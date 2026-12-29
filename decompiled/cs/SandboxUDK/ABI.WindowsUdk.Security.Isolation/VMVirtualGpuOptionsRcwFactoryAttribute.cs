using System.ComponentModel;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

[EditorBrowsable(EditorBrowsableState.Never)]
internal sealed class VMVirtualGpuOptionsRcwFactoryAttribute : WinRTImplementationTypeRcwFactoryAttribute
{
	public override object CreateInstance(IInspectable inspectable)
	{
		return new global::WindowsUdk.Security.Isolation.VMVirtualGpuOptions(inspectable.ObjRef);
	}
}
