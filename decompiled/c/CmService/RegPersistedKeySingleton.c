// Binary: CmService.dll
// Group:  RegPersistedKeySingleton.c
// Functions: 1

// ==================== 0x18011cf1c: RegPersistedKeySingleton::KeyFeatureManagement(void) ====================
static RegPersistedKey *__fastcall RegPersistedKeySingleton::KeyFeatureManagement()
{
  const unsigned __int16 *v1; // rdx

  if ( ?$TSS0_?1??KeyFeatureManagement_RegPersistedKeySingleton__SAAEAVRegPersistedKey__XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??KeyFeatureManagement_RegPersistedKeySingleton__SAAEAVRegPersistedKey__XZ_4HA);
    if ( ?$TSS0_?1??KeyFeatureManagement_RegPersistedKeySingleton__SAAEAVRegPersistedKey__XZ_4HA == -1 )
    {
      RegPersistedKey::RegPersistedKey(
        (RegPersistedKey *)&`RegPersistedKeySingleton::KeyFeatureManagement'::`2'::singleton,
        v1,
        L"SYSTEM\\CurrentControlSet\\Control\\FeatureManagement");
      Init_thread_footer(&?$TSS0_?1??KeyFeatureManagement_RegPersistedKeySingleton__SAAEAVRegPersistedKey__XZ_4HA);
    }
  }
  return (RegPersistedKey *)&`RegPersistedKeySingleton::KeyFeatureManagement'::`2'::singleton;
}

