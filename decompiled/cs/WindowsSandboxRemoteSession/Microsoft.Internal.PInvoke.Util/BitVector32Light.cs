using System;
using System.Text;

namespace Microsoft.Internal.PInvoke.Util;

internal struct BitVector32Light
{
	public struct Section
	{
		private readonly short mask;

		private readonly short offset;

		public short Mask => mask;

		public short Offset => offset;

		internal Section(short mask, short offset)
		{
			this.mask = mask;
			this.offset = offset;
		}

		public static bool operator ==(Section a, Section b)
		{
			return a.Equals(b);
		}

		public static bool operator !=(Section a, Section b)
		{
			return !(a == b);
		}

		public static string ToString(Section value)
		{
			return "Section{0x" + Convert.ToString(value.Mask, 16) + ", 0x" + Convert.ToString(value.Offset, 16) + "}";
		}

		public override bool Equals(object o)
		{
			if (!(o is Section))
			{
				return false;
			}
			return Equals((Section)o);
		}

		public bool Equals(Section obj)
		{
			if (obj.mask != mask)
			{
				return false;
			}
			return obj.offset == offset;
		}

		public override int GetHashCode()
		{
			return GetHashCode();
		}

		public override string ToString()
		{
			return ToString(this);
		}
	}

	private uint data;

	public int Data => (int)data;

	public bool this[int bit]
	{
		get
		{
			return (data & bit) == bit;
		}
		set
		{
			if (value)
			{
				data |= (uint)bit;
			}
			else
			{
				data &= (uint)(~bit);
			}
		}
	}

	public int this[Section section]
	{
		get
		{
			return (int)((data & (section.Mask << (section.Offset & 0x1F))) >> (section.Offset & 0x1F));
		}
		set
		{
			value <<= section.Offset & 0x1F;
			int num = (0xFFFF & section.Mask) << (section.Offset & 0x1F);
			data = (uint)((uint)((int)data & ~num) | (value & (uint)num));
		}
	}

	public BitVector32Light(int data)
	{
		this.data = (uint)data;
	}

	public BitVector32Light(BitVector32Light value)
	{
		data = value.data;
	}

	public static int CreateMask()
	{
		return CreateMask(0);
	}

	public static int CreateMask(int previous)
	{
		return previous switch
		{
			0 => 1, 
			int.MinValue => throw new InvalidOperationException("BitVectorFull"), 
			_ => previous << 1, 
		};
	}

	public static Section CreateSection(short maxValue)
	{
		return CreateSectionHelper(maxValue, 0, 0);
	}

	public static Section CreateSection(short maxValue, Section previous)
	{
		return CreateSectionHelper(maxValue, previous.Mask, previous.Offset);
	}

	public static string ToString(BitVector32Light value)
	{
		StringBuilder stringBuilder = new StringBuilder(45);
		stringBuilder.Append("BitVector32Light{");
		int num = (int)value.data;
		for (int i = 0; i < 32; i++)
		{
			if (((ulong)num & 0xFFFFFFFF80000000uL) == 0L)
			{
				stringBuilder.Append('0');
			}
			else
			{
				stringBuilder.Append('1');
			}
			num <<= 1;
		}
		stringBuilder.Append('}');
		return stringBuilder.ToString();
	}

	public override bool Equals(object o)
	{
		if (!(o is BitVector32Light))
		{
			return false;
		}
		return data == ((BitVector32Light)o).data;
	}

	public override int GetHashCode()
	{
		return GetHashCode();
	}

	public override string ToString()
	{
		return ToString(this);
	}

	private static short CountBitsSet(short mask)
	{
		short num = 0;
		while ((mask & 1) != 0)
		{
			num++;
			mask >>= 1;
		}
		return num;
	}

	private static short CreateMaskFromHighValue(short highValue)
	{
		short num = 16;
		while ((highValue & 0x8000) == 0)
		{
			num--;
			highValue <<= 1;
		}
		ushort num2 = 0;
		while (num > 0)
		{
			num--;
			num2 <<= 1;
			num2 |= 1;
		}
		return (short)num2;
	}

	private static Section CreateSectionHelper(short maxValue, short priorMask, short priorOffset)
	{
		if (maxValue < 1)
		{
			throw new ArgumentException("maxValue is too small", "maxValue");
		}
		short num = (short)(priorOffset + CountBitsSet(priorMask));
		if (num >= 32)
		{
			throw new InvalidOperationException("BitVectorFull");
		}
		return new Section(CreateMaskFromHighValue(maxValue), num);
	}
}
