using System;
using System.Globalization;
using Microsoft.UI.Xaml.Data;
using SandboxCommon.Config.Serialization;

namespace SandboxRdp.Converters;

public class SerializableUIntToDoubleConverter : IValueConverter
{
	public object Convert(object value, Type targetType, object parameter, string language)
	{
		try
		{
			return System.Convert.ToDouble(((Serializable<uint>)value).Value, CultureInfo.InvariantCulture);
		}
		catch
		{
			return 0;
		}
	}

	public object ConvertBack(object value, Type targetType, object parameter, string language)
	{
		try
		{
			return new Serializable<uint>(System.Convert.ToUInt32(value, CultureInfo.InvariantCulture));
		}
		catch
		{
			return new Serializable<uint>(0u);
		}
	}
}
