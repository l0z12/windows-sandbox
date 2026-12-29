using System.ComponentModel;
using WinRT;
using WindowsUdk.Security.Isolation;

namespace ABI.WindowsUdk.Security.Isolation;

[EditorBrowsable(EditorBrowsableState.Never)]
internal sealed class VMUnshareFolderResultRcwFactoryAttribute : WinRTImplementationTypeRcwFactoryAttribute
{
	public override object CreateInstance(IInspectable inspectable)
	{
		return new global::WindowsUdk.Security.Isolation.VMUnshareFolderResult(inspectable.ObjRef);
	}
}
