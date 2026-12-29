using System;
using Microsoft.UI.Xaml.Data;
using SandboxCommon.Config.Serialization;
using WinRT;
using WinRT.WindowsSandboxRemoteSessionVtableClasses;

namespace SandboxRdp.Converters;

[WinRTRuntimeClassName("Microsoft.UI.Xaml.Data.IValueConverter")]
[WinRTExposedType(typeof(SandboxRdp_Converters_SerializebleBoolToBoolConverterWinRTTypeDetails))]
internal sealed class SerializebleBoolToBoolConverter : IValueConverter
{
	public object Convert(object value, Type targetType, object parameter, string language)
	{
		if (value is SerializableBool serializableBool)
		{
			return serializableBool.Value;
		}
		return false;
	}

	public object ConvertBack(object value, Type targetType, object parameter, string language)
	{
		if (value is bool value2)
		{
			return new SerializableBool(value2);
		}
		return new SerializableBool(value: false);
	}
}
