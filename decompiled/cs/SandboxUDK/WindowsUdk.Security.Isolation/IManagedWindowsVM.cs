using System;
using System.Runtime.InteropServices;
using ABI.WindowsUdk.Security.Isolation;
using WinRT;
using Windows.Foundation;
using Windows.Foundation.Metadata;

namespace WindowsUdk.Security.Isolation;

[WindowsRuntimeType("windowsudk")]
[System.Runtime.InteropServices.Guid("D65A81B9-DC23-51F5-8FBE-A1597657E5A7")]
[WindowsRuntimeHelperType(typeof(ABI.WindowsUdk.Security.Isolation.IManagedWindowsVM))]
[ContractVersion(typeof(IsolationContract), 131072u)]
internal interface IManagedWindowsVM
{
	Guid Id { get; }

	VMTerminatedReason TerminatedReason { get; }

	event EventHandler<object> TerminatedReasonChanged;

	[Overload("CreateRunningReference")]
	VMRunningReference CreateRunningReference();

	[Overload("CreateRunningReferenceWithPriority")]
	VMRunningReference CreateRunningReference(VMRunningReferencePriority priority);

	[Overload("CreateRunningReferenceAsync")]
	IAsyncOperation<VMRunningReference> CreateRunningReferenceAsync();

	[Overload("CreateRunningReferenceWithPriorityAsync")]
	IAsyncOperation<VMRunningReference> CreateRunningReferenceAsync(VMRunningReferencePriority priority);

	VMShareFolderResult ShareFolder(VMRunningReference runningReference, string hostFolder, string guestFolder, VMShareFolderOptions options);

	VMUnshareFolderResult UnshareFolder(VMRunningReference runningReference, string guestFolder);

	VMCreateProcessResult CreateProcessInVM(VMRunningReference runningReference, string commandLine, VMCreateProcessOptions options);

	VMNetworkInformation GetNetworkInformation(VMRunningReference runningReference);

	void Terminate();

	IAsyncAction TerminateAsync();
}
