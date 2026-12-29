// Binary: vmrdvcore.dll
// Group:  Singleton/CTSingletonBase.c
// Functions: 3

// ==================== 0x180005060: Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock(void) ====================
static struct _RTL_CRITICAL_SECTION *__fastcall Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock()
{
  if ( ?$TSS0_?1??GetLock_?$CTSingletonBase_VCGuestRpcServer__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??GetLock_?$CTSingletonBase_VCGuestRpcServer__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA);
    if ( ?$TSS0_?1??GetLock_?$CTSingletonBase_VCGuestRpcServer__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA == -1 )
    {
      InitializeCriticalSection(&`Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock'::`2'::cs);
      atexit(`Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock'::`2'::`dynamic atexit destructor for 'cs'');
      Init_thread_footer(&?$TSS0_?1??GetLock_?$CTSingletonBase_VCGuestRpcServer__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA);
    }
  }
  return &`Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock'::`2'::cs;
}

// ==================== 0x1800050f0: Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock(void) ====================
static struct _RTL_CRITICAL_SECTION *__fastcall Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock()
{
  if ( ?$TSS0_?1??GetLock_?$CTSingletonBase_VCRdvVmTraceGuest_RdvVmTraceChannel__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??GetLock_?$CTSingletonBase_VCRdvVmTraceGuest_RdvVmTraceChannel__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA);
    if ( ?$TSS0_?1??GetLock_?$CTSingletonBase_VCRdvVmTraceGuest_RdvVmTraceChannel__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA == -1 )
    {
      InitializeCriticalSection(&`Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock'::`2'::cs);
      atexit(`Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock'::`2'::`dynamic atexit destructor for 'cs'');
      Init_thread_footer(&?$TSS0_?1??GetLock_?$CTSingletonBase_VCRdvVmTraceGuest_RdvVmTraceChannel__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA);
    }
  }
  return &`Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock'::`2'::cs;
}

// ==================== 0x180005180: Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock(void) ====================
static struct _RTL_CRITICAL_SECTION *__fastcall Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock()
{
  if ( ?$TSS0_?1??GetLock_?$CTSingletonBase_VCUvhdControlGuest_UvhdControlChannel__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??GetLock_?$CTSingletonBase_VCUvhdControlGuest_UvhdControlChannel__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA);
    if ( ?$TSS0_?1??GetLock_?$CTSingletonBase_VCUvhdControlGuest_UvhdControlChannel__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA == -1 )
    {
      InitializeCriticalSection(&`Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock'::`2'::cs);
      atexit(`Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock'::`2'::`dynamic atexit destructor for 'cs'');
      Init_thread_footer(&?$TSS0_?1??GetLock_?$CTSingletonBase_VCUvhdControlGuest_UvhdControlChannel__$0A__Singleton__KAAEAVCCriticalSection_Sync__XZ_4HA);
    }
  }
  return &`Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock'::`2'::cs;
}

