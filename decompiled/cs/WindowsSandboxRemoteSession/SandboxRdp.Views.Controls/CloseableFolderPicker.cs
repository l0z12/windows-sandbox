using System;
using System.Threading;
using System.Threading.Tasks;
using SandboxCommon.Extensions;
using SandboxRdp.Views.Windows;
using WinRT.Interop;
using Windows.Foundation;
using Windows.Storage;
using Windows.Storage.Pickers;

namespace SandboxRdp.Views.Controls;

internal sealed class CloseableFolderPicker : IDisposable
{
	private FolderPicker folderPicker;

	private IAsyncOperation<StorageFolder> asyncOperation;

	private ReaderWriterLockSlim lockSlim;

	public PickerViewMode ViewMode
	{
		get
		{
			return folderPicker.ViewMode;
		}
		set
		{
			folderPicker.ViewMode = value;
		}
	}

	public CloseableFolderPicker(MainWindow parentWindow)
	{
		lockSlim = new ReaderWriterLockSlim();
		folderPicker = new FolderPicker();
		InitializeWithWindow.Initialize(folderPicker, (nint)parentWindow.Handle);
	}

	public Task<StorageFolder> PickSingleFolderAsync()
	{
		using (lockSlim.LockExclusive())
		{
			TaskCompletionSource<StorageFolder> tcs = new TaskCompletionSource<StorageFolder>();
			this.asyncOperation = folderPicker.PickSingleFolderAsync();
			IAsyncOperation<StorageFolder> asyncOperation = this.asyncOperation;
			asyncOperation.Completed = (AsyncOperationCompletedHandler<StorageFolder>)Delegate.Combine(asyncOperation.Completed, (AsyncOperationCompletedHandler<StorageFolder>)((IAsyncOperation<StorageFolder> operation, AsyncStatus status) =>
			{
				if (status == AsyncStatus.Completed)
				{
					tcs.TrySetResult(operation.GetResults());
				}
				else
				{
					tcs.TrySetResult(null);
				}
			}));
			return tcs.Task;
		}
	}

	public void Close()
	{
		if (asyncOperation != null && asyncOperation.Status == AsyncStatus.Started)
		{
			asyncOperation.Cancel();
		}
	}

	public void Dispose()
	{
		GC.SuppressFinalize(this);
		Close();
		lockSlim.Dispose();
	}
}
