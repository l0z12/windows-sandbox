// Binary: hostnetsvc.dll
// Group:  VfpSnatPortManagerSingleton.c
// Functions: 1

// ==================== 0x180289dd4: VfpSnatPortManagerSingleton::SingletonInstance(void) ====================
// Hidden C++ exception states: #wind=3
_QWORD *__fastcall VfpSnatPortManagerSingleton::SingletonInstance(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v4; // rax
  __int128 v5; // 0:rbx.8,8:^50.8

  if ( ?$TSS0_?1??SingletonInstance_VfpSnatPortManagerSingleton__CA?AV?$shared_ptr_VVfpSnatPortManagerSingleton___std__XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&?$TSS0_?1??SingletonInstance_VfpSnatPortManagerSingleton__CA?AV?$shared_ptr_VVfpSnatPortManagerSingleton___std__XZ_4HA);
    if ( ?$TSS0_?1??SingletonInstance_VfpSnatPortManagerSingleton__CA?AV?$shared_ptr_VVfpSnatPortManagerSingleton___std__XZ_4HA == -1 )
    {
      *(_QWORD *)&v5 = operator new(0x10u);
      *(_QWORD *)v5 = 0;
      *(_QWORD *)(v5 + 8) = 0;
      v4 = operator new(0x50u);
      *v4 = v4;
      v4[1] = v4;
      v4[2] = v4;
      *((_WORD *)v4 + 12) = 257;
      *(_QWORD *)v5 = v4;
      `VfpSnatPortManagerSingleton::SingletonInstance'::`2'::m_instance = 0;
      *((_QWORD *)&v5 + 1) = operator new(0x18u);
      **((_OWORD **)&v5 + 1) = 0;
      *(_DWORD *)(*((_QWORD *)&v5 + 1) + 8LL) = 1;
      *(_DWORD *)(*((_QWORD *)&v5 + 1) + 12LL) = 1;
      **((_QWORD **)&v5 + 1) = &std::_Ref_count<VfpSnatPortManagerSingleton>::`vftable';
      *(_QWORD *)(*((_QWORD *)&v5 + 1) + 16LL) = v5;
      `VfpSnatPortManagerSingleton::SingletonInstance'::`2'::m_instance = v5;
      atexit(`VfpSnatPortManagerSingleton::SingletonInstance'::`2'::`dynamic atexit destructor for 'm_instance'');
      Init_thread_footer(&?$TSS0_?1??SingletonInstance_VfpSnatPortManagerSingleton__CA?AV?$shared_ptr_VVfpSnatPortManagerSingleton___std__XZ_4HA);
    }
  }
  *a1 = 0;
  a1[1] = 0;
  v2 = *((_QWORD *)&`VfpSnatPortManagerSingleton::SingletonInstance'::`2'::m_instance + 1);
  if ( *((_QWORD *)&`VfpSnatPortManagerSingleton::SingletonInstance'::`2'::m_instance + 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&`VfpSnatPortManagerSingleton::SingletonInstance'::`2'::m_instance
                                                      + 1)
                                                    + 8LL));
    v2 = *((_QWORD *)&`VfpSnatPortManagerSingleton::SingletonInstance'::`2'::m_instance + 1);
  }
  *a1 = `VfpSnatPortManagerSingleton::SingletonInstance'::`2'::m_instance;
  a1[1] = v2;
  return a1;
}

