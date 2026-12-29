using System;
using System.IO;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Microsoft.Internal.PInvoke.Util;

namespace Microsoft.Internal.PInvoke;

internal static class Win32
{
	private static class NativeHelper
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		internal static T GetFunction<T>(string module, LOAD_LIBRARY_EX_FLAGS moduleLoadFlags, string function) where T : class
		{
			if (module == null)
			{
				throw new ArgumentNullException("module");
			}
			if (function == null)
			{
				throw new ArgumentNullException("function");
			}
			if (string.IsNullOrEmpty(module))
			{
				throw new ArgumentException(string.Empty, "module");
			}
			if (string.IsNullOrEmpty(function))
			{
				throw new ArgumentException(string.Empty, "function");
			}
			try
			{
				if (!typeof(Delegate).IsAssignableFrom(typeof(T)))
				{
					throw new ArgumentException(typeof(T).FullName);
				}
			}
			catch (Exception ex) when (!(ex is ArgumentException))
			{
				throw new ArgumentException(typeof(T).FullName);
			}
			Kernel32.SafeLibraryHandle safeLibraryHandle = Kernel32.LoadLibraryEx(module, moduleLoadFlags);
			try
			{
				if (!safeLibraryHandle.IsInvalid)
				{
					nint procAddress = Kernel32.GetProcAddress(safeLibraryHandle, function);
					if (procAddress != IntPtr.Zero)
					{
						return Marshal.GetDelegateForFunctionPointer<T>(procAddress);
					}
				}
			}
			catch (Win32Error)
			{
			}
			if (!safeLibraryHandle.IsInvalid)
			{
				safeLibraryHandle.Dispose();
			}
			return null;
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		internal static T GetFunction<T>(string module, LOAD_LIBRARY_EX_FLAGS moduleLoadFlags, string function, T fallback) where T : class
		{
			try
			{
				if (fallback == null)
				{
					throw new ArgumentNullException("fallback");
				}
				if (!typeof(Delegate).IsAssignableFrom(typeof(T)))
				{
					throw new ArgumentException(string.Empty, "fallback");
				}
				return GetFunction<T>(module, moduleLoadFlags, function) ?? fallback;
			}
			catch (Exception ex) when (!(ex is ArgumentException))
			{
				return null;
			}
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		internal static T GetFunction<T>(string module, string function) where T : class
		{
			try
			{
				if (!typeof(Delegate).IsAssignableFrom(typeof(T)))
				{
					throw new ArgumentException(typeof(T).FullName);
				}
				return GetFunction<T>(module, LOAD_LIBRARY_EX_FLAGS.NONE, function);
			}
			catch (Exception ex) when (!(ex is ArgumentException))
			{
				return null;
			}
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		internal static T GetFunction<T>(string module, string function, T fallback) where T : class
		{
			try
			{
				if (!typeof(Delegate).IsAssignableFrom(typeof(T)))
				{
					throw new ArgumentException(string.Empty, "fallback");
				}
				return GetFunction<T>(module, function) ?? fallback;
			}
			catch (Exception ex) when (!(ex is ArgumentException))
			{
				return fallback;
			}
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		internal static T GetWindowsFunction<T>(string module, string function) where T : class
		{
			try
			{
				if (!typeof(Delegate).IsAssignableFrom(typeof(T)))
				{
					throw new ArgumentException(typeof(T).FullName);
				}
				LOAD_LIBRARY_EX_FLAGS moduleLoadFlags = ((!string.Equals(Path.GetFileNameWithoutExtension(module), "Kernel32", StringComparison.OrdinalIgnoreCase) || !string.Equals(function, "AddDllDirectory", StringComparison.OrdinalIgnoreCase)) ? LOAD_LIBRARY_EX_FLAGS.LOAD_LIBRARY_SEARCH_SYSTEM32 : LOAD_LIBRARY_EX_FLAGS.NONE);
				return GetFunction<T>(module, moduleLoadFlags, function);
			}
			catch (Exception ex) when (!(ex is ArgumentException))
			{
				return null;
			}
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		internal static T GetWindowsFunction<T>(string module, string function, T fallback) where T : class
		{
			try
			{
				if (fallback == null)
				{
					throw new ArgumentNullException("fallback");
				}
				if (!typeof(Delegate).IsAssignableFrom(typeof(T)))
				{
					throw new ArgumentException(string.Empty, "fallback");
				}
				return GetWindowsFunction<T>(module, function) ?? fallback;
			}
			catch (Exception ex) when (!(ex is ArgumentException))
			{
				return fallback;
			}
		}
	}

	internal static class Kernel32
	{
		internal sealed class SafeLibraryHandle : SafeHandle
		{
			public override bool IsInvalid
			{
				get
				{
					if (handle != IntPtr.Zero)
					{
						return handle == new IntPtr(-1);
					}
					return true;
				}
			}

			[MethodImpl(MethodImplOptions.AggressiveInlining)]
			internal SafeLibraryHandle()
				: base(IntPtr.Zero, ownsHandle: true)
			{
			}

			[MethodImpl(MethodImplOptions.AggressiveInlining)]
			protected override bool ReleaseHandle()
			{
				return NativeMethods.FreeLibrary(handle);
			}
		}

		private static class NativeMethods
		{
			[DllImport("Kernel32", CharSet = CharSet.Unicode, ExactSpelling = true, SetLastError = true)]
			[MethodImpl(MethodImplOptions.AggressiveInlining)]
			[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
			internal static extern SafeLibraryHandle LoadLibraryExW(string lpLibFileName, nint hFile, LOAD_LIBRARY_EX_FLAGS dwFlags);

			[DllImport("Kernel32", CharSet = CharSet.Unicode, SetLastError = true)]
			[MethodImpl(MethodImplOptions.AggressiveInlining)]
			[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
			[return: MarshalAs(UnmanagedType.Bool)]
			internal static extern bool FreeLibrary(nint hModule);

			[DllImport("Kernel32", BestFitMapping = false, CharSet = CharSet.Ansi, ExactSpelling = true, SetLastError = true, ThrowOnUnmappableChar = true)]
			[MethodImpl(MethodImplOptions.AggressiveInlining)]
			[DefaultDllImportSearchPaths(DllImportSearchPath.System32)]
			internal static extern nint GetProcAddress(SafeLibraryHandle hModule, string lpProcName);
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		internal static SafeLibraryHandle LoadLibraryEx(string lpLibFileName, LOAD_LIBRARY_EX_FLAGS dwFlags)
		{
			SafeLibraryHandle safeLibraryHandle = NativeMethods.LoadLibraryExW(lpLibFileName, IntPtr.Zero, dwFlags);
			if (safeLibraryHandle.IsInvalid)
			{
				throw new Win32Error();
			}
			return safeLibraryHandle;
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		internal static nint GetProcAddress(SafeLibraryHandle hModule, string lpProcName)
		{
			if (hModule == null || hModule.DangerousGetHandle() == IntPtr.Zero)
			{
				throw new ArgumentNullException("hModule");
			}
			if (lpProcName == null)
			{
				throw new ArgumentNullException("lpProcName");
			}
			if (string.IsNullOrEmpty(lpProcName))
			{
				throw new ArgumentException(string.Empty, "lpProcName");
			}
			nint procAddress = NativeMethods.GetProcAddress(hModule, lpProcName);
			if (procAddress == IntPtr.Zero)
			{
				throw new Win32Error();
			}
			return procAddress;
		}
	}

	internal static class ShCore
	{
		private static class NativeMethods
		{
			[UnmanagedFunctionPointer(CallingConvention.Winapi, CharSet = CharSet.Unicode)]
			internal delegate FEATURE_ENABLED_STATE GetFeatureEnabledStateFn(uint featureId, FEATURE_CHANGE_TIME changeTime);

			private const string Api_Ms_Win_Core_FeatureStaging_l1_1_0 = "Api-ms-win-core-featurestaging-l1-1-0";

			private static readonly GetFeatureEnabledStateFn GetFeatureEnabledStateFnValue;

			internal static GetFeatureEnabledStateFn GetFeatureEnabledState
			{
				[MethodImpl(MethodImplOptions.AggressiveInlining)]
				get
				{
					return GetFeatureEnabledStateFnValue;
				}
			}

			static NativeMethods()
			{
				GetFeatureEnabledStateFnValue = NativeHelper.GetWindowsFunction<GetFeatureEnabledStateFn>("Api-ms-win-core-featurestaging-l1-1-0", "GetFeatureEnabledState", GetFeatureEnabledStateFallback);
			}
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		internal static FEATURE_ENABLED_STATE GetFeatureEnabledState(uint featureId, FEATURE_CHANGE_TIME changeTime)
		{
			return NativeMethods.GetFeatureEnabledState(featureId, changeTime);
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		private static FEATURE_ENABLED_STATE GetFeatureEnabledStateFallback(uint featureId, FEATURE_CHANGE_TIME changeTime)
		{
			return FEATURE_ENABLED_STATE.FEATURE_ENABLED_STATE_DEFAULT;
		}
	}

	internal enum NTSTATUS
	{
		STATUS_SUCCESS = 0,
		STATUS_NOT_FOUND = -1073741275,
		STATUS_NO_DATA_DETECTED = -2147483614,
		STATUS_INVALID_PARAMETER = -1073741811,
		STATUS_BUFFER_ALL_ZEROS = 279,
		STATUS_BUFFER_OVERFLOW = -2147483643,
		STATUS_ENTRYPOINT_NOT_FOUND = -1073741511,
		STATUS_ACCESS_VIOLATION = -1073741819,
		STATUS_ACCESS_DENIED = -1073741790,
		STATUS_OBJECT_NAME_NOT_FOUND = -1073741772,
		STATUS_BUFFER_TOO_SMALL = -1073741789
	}

	[Flags]
	internal enum FEATURE_ENABLED_STATE
	{
		FEATURE_ENABLED_STATE_DEFAULT = 0,
		FEATURE_ENABLED_STATE_DISABLED = 1,
		FEATURE_ENABLED_STATE_ENABLED = 2,
		FEATURE_ENABLED_STATE_HAS_NOTIFICATION = 0x80,
		FEATURE_ENABLED_STATE_HAS_VARIANT_CONFIGURATION = 0x40
	}

	[Flags]
	internal enum FEATURE_CHANGE_TIME
	{
		FEATURE_CHANGE_TIME_READ = 0,
		FEATURE_CHANGE_TIME_MODULE_RELOAD = 1,
		FEATURE_CHANGE_TIME_SESSION = 2,
		FEATURE_CHANGE_TIME_REBOOT = FEATURE_CHANGE_TIME_MODULE_RELOAD | FEATURE_CHANGE_TIME_SESSION,
		FEATURE_CHANGE_TIME_USER_FLAG = 0x80
	}

	[Flags]
	internal enum LOAD_LIBRARY_EX_FLAGS
	{
		NONE = 0,
		DONT_RESOLVE_DLL_REFERENCES = 1,
		LOAD_IGNORE_CODE_AUTHZ_LEVEL = 0x10,
		LOAD_LIBRARY_AS_DATAFILE = 2,
		LOAD_LIBRARY_AS_DATAFILE_EXCLUSIVE = 0x40,
		LOAD_LIBRARY_AS_IMAGE_RESOURCE = 0x20,
		LOAD_LIBRARY_SEARCH_APPLICATION_DIR = 0x200,
		LOAD_LIBRARY_SEARCH_DEFAULT_DIRS = 0x1000,
		LOAD_LIBRARY_SEARCH_DLL_LOAD_DIR = 0x100,
		LOAD_LIBRARY_SEARCH_SYSTEM32 = 0x800,
		LOAD_LIBRARY_SEARCH_USER_DIRS = 0x400,
		LOAD_WITH_ALTERED_SEARCH_PATH = 8
	}

	internal struct RTL_FEATURE_ID(uint featureId)
	{
		public readonly uint FeatureId = featureId;

		public static implicit operator uint(RTL_FEATURE_ID featureId)
		{
			return featureId.FeatureId;
		}

		public static implicit operator RTL_FEATURE_ID(uint featureId)
		{
			return new RTL_FEATURE_ID(featureId);
		}
	}

	internal struct RTL_FEATURE_CHANGE_STAMP(ulong changeStamp)
	{
		public readonly ulong ChangeStamp = changeStamp;

		public static implicit operator ulong(RTL_FEATURE_CHANGE_STAMP changeStamp)
		{
			return changeStamp.ChangeStamp;
		}

		public static implicit operator RTL_FEATURE_CHANGE_STAMP(ulong changeStamp)
		{
			return new RTL_FEATURE_CHANGE_STAMP(changeStamp);
		}
	}
}
