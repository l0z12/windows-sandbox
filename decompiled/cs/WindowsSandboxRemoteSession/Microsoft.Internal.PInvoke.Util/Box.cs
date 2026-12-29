namespace Microsoft.Internal.PInvoke.Util;

internal class Box<T> where T : struct
{
	public T Value;

	public Box()
		: this(default(T))
	{
	}

	public Box(T value)
	{
		Value = value;
	}
}
