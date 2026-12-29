
// ==================== 0x14002909c: VmbComRdpServices::~VmbComRdpServices(void) ====================
void __fastcall VmbComRdpServices::~VmbComRdpServices(VmbComRdpServices *this)
{
  WorkerModule *v1; // rbx

  v1 = (VmbComRdpServices *)((char *)this + 24);
  *(_QWORD *)this = &VmbComRdpServices::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &VmbComRdpServices::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &VmbComRdpServices::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmReferencePtr<IVirtualMachineGuestState,Vml::VmWeakReferenceTraits>::~VmReferencePtr<IVirtualMachineGuestState,Vml::VmWeakReferenceTraits>((VmbComRdpServices *)((char *)this + 32));
  WorkerModule::CleanUpFromRunSelf(v1);
}

// ==================== 0x14002916c: VirtualMachine::IsEnhancedModeAvailable(int *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualMachine::IsEnhancedModeAvailable(VirtualMachine *this, unsigned int *a2)
{
  unsigned int v4; // esi
  VirtualMachine *v5; // rbx
  const char *v6; // r9
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0x80041001;
  if ( a2 != nullptr )
  {
    *a2 = 0;
    v5 = nullptr;
    if ( !Vml::VmSharableObject::TryIncrementWeakUserCount(
            (VirtualMachine *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8),
            a2) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x35BA,
        (unsigned int)"onecore\\vm\\worker\\wpcore\\virtualmachine.cpp",
        v6);
    if ( (*(unsigned int (__fastcall **)(VirtualMachine *, _QWORD))(*(_QWORD *)this + 8LL))(this, 0) != 0 )
      v5 = this;
    else
      Vml::VmSharableObject::DecrementWeakUserCount((VirtualMachine *)((char *)this
                                                                     + *(int *)(*((_QWORD *)this + 1) + 4LL)
                                                                     + 8));
    if ( v5 != nullptr )
    {
      v7 = *((_QWORD *)this + 177);
      if ( v7 != 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 32LL))(v7, a2);
    }
    if ( v5 != nullptr )
    {
      (*(void (__fastcall **)(VirtualMachine *))(*(_QWORD *)v5 + 16LL))(v5);
      Vml::VmSharableObject::DecrementWeakUserCount((VirtualMachine *)((char *)v5
                                                                     + *(int *)(*((_QWORD *)v5 + 1) + 4LL)
                                                                     + 8));
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}

// ==================== 0x14002e1b0: MemoryManager::RestoreDirectMapGpaSpace(uchar,unsigned __int64,unsigned __int64) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall MemoryManager::RestoreDirectMapGpaSpace(
        MemoryManager *this,
        char a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned __int16 *v7; // rdi
  bool v8; // zf
  struct _RTL_CRITICAL_SECTION *v9; // rcx
  unsigned int v10; // esi
  wil *v11; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rax
  unsigned int v15; // edx
  const _GUID *v16; // r8
  const unsigned __int16 *v17; // r9
  unsigned __int16 *v19; // [rsp+68h] [rbp-120h] BYREF
  unsigned __int16 *v20; // [rsp+70h] [rbp-118h] BYREF
  unsigned __int16 *v21; // [rsp+78h] [rbp-110h] BYREF
  unsigned __int16 *v22; // [rsp+80h] [rbp-108h] BYREF
  unsigned __int16 *v23; // [rsp+88h] [rbp-100h] BYREF
  _BYTE v24[32]; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v25[32]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE v26[32]; // [rsp+D0h] [rbp-B8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+F0h] [rbp-98h]
  unsigned __int16 v28[16]; // [rsp+100h] [rbp-88h] BYREF
  unsigned __int16 v29[16]; // [rsp+120h] [rbp-68h] BYREF

  v7 = (unsigned __int16 *)this;
  v19 = (unsigned __int16 *)this;
  v23 = (unsigned __int16 *)this;
  v20 = a3;
  v21 = a4;
  lpCriticalSection[0] = (LPCRITICAL_SECTION)&Vml::VmAutoLock::`vftable';
  v8 = (MemoryManager *)((char *)this + 384) == nullptr;
  v9 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 384);
  lpCriticalSection[1] = v9;
  if ( !v8 )
    EnterCriticalSection(v9);
  if ( *((_QWORD *)v7 + 47) == 0 )
  {
    v10 = 0x80070422;
    goto LABEL_10;
  }
  if ( a2 != *((_BYTE *)v7 + 432) )
  {
    v10 = 0x80070057;
    goto LABEL_10;
  }
  try
  {
    GpaSpaceBestFitAllocator::Restore(
      *((GpaSpaceBestFitAllocator **)v7 + 53),
      (unsigned __int64)a3,
      (unsigned __int64)a4);
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::ResultFromCaughtException(v11);
    if ( (int)v22 >= 0 )
    {
      v7 = v19;
      goto LABEL_12;
    }
    v10 = (unsigned int)v22;
    if ( (_DWORD)v22 != -2147024882 || *((_BYTE *)v23 + 433) == 0 )
    {
      v7 = v19;
LABEL_10:
      _snwprintf_s<16>((unsigned __int16 (*)[16])v29, 0x10u, L"%%%%%u", v10 & 0xEFFFFFFF);
      _snwprintf_s<16>((unsigned __int16 (*)[16])v28, 0x10u, L"0x%08X", v10 & 0xEFFFFFFF);
      v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
      v23 = (unsigned __int16 *)std::wstring::c_str(v12);
      v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
      v21 = (unsigned __int16 *)std::wstring::c_str(v13);
      v14 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
      v20 = (unsigned __int16 *)std::wstring::c_str(v14);
      v19 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)v7 + 4) + 16LL) + 8LL))(*((_QWORD *)v7 + 4) + 16LL);
      v22 = (unsigned __int16 *)(**(__int64 (__fastcall ***)(__int64))(*((_QWORD *)v7 + 4) + 16LL))(*((_QWORD *)v7 + 4) + 16LL);
      VmEventWriteAndReport<unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16],unsigned short const *,unsigned short const *,unsigned short const *>(
        &MSVML_MM_DIRECT_MAP_RESTORE_ERROR,
        v15,
        v16,
        v17,
        (const unsigned __int16 **)&v22,
        (const unsigned __int16 **)&v19,
        (unsigned __int16 (*)[16])v29,
        (unsigned __int16 (*)[16])v28,
        (const unsigned __int16 **)&v20,
        (const unsigned __int16 **)&v21,
        (const unsigned __int16 **)&v23);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
      if ( v10 == -2147024882 )
        *((_BYTE *)v7 + 433) = 1;
    }
LABEL_13:
    if ( lpCriticalSection[1] != nullptr )
      LeaveCriticalSection(lpCriticalSection[1]);
    return v10;
  }
LABEL_12:
  *((_BYTE *)v7 + 433) = 0;
  v10 = 0;
  goto LABEL_13;
}

// ==================== 0x14002e9f0: MemoryManager::FreeDirectMapGpaSpace(unsigned __int64) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall MemoryManager::FreeDirectMapGpaSpace(MemoryManager *this, unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rdi
  struct _RTL_CRITICAL_SECTION *v4; // rsi
  wil *v5; // rcx
  int v6; // r14d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  unsigned int v9; // edx
  const _GUID *v10; // r8
  const unsigned __int16 *v11; // r9
  unsigned __int16 *v12; // [rsp+50h] [rbp-A8h] BYREF
  unsigned __int16 *v13; // [rsp+58h] [rbp-A0h] BYREF
  unsigned __int16 *v14; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v15[5]; // [rsp+68h] [rbp-90h] BYREF
  struct _RTL_CRITICAL_SECTION *v16; // [rsp+90h] [rbp-68h]
  unsigned __int16 v17[16]; // [rsp+98h] [rbp-60h] BYREF
  unsigned __int16 v18[16]; // [rsp+B8h] [rbp-40h] BYREF

  v3 = (unsigned __int16 *)this;
  v12 = (unsigned __int16 *)this;
  v13 = a2;
  v15[4] = &Vml::VmAutoLock::`vftable';
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 384);
  v16 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 384);
  if ( this != (MemoryManager *)-384LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 384));
  if ( *((_QWORD *)v3 + 47) == 0 )
  {
    v6 = -2147023838;
LABEL_11:
    _snwprintf_s<16>((unsigned __int16 (*)[16])v18, 0x10u, L"%%%%%u", v6 & 0xEFFFFFFF);
    _snwprintf_s<16>((unsigned __int16 (*)[16])v17, 0x10u, L"0x%08X", v6 & 0xEFFFFFFF);
    v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    v13 = (unsigned __int16 *)std::wstring::c_str(v8);
    v12 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)v3 + 4) + 16LL) + 8LL))(*((_QWORD *)v3 + 4) + 16LL);
    v14 = (unsigned __int16 *)(**(__int64 (__fastcall ***)(__int64))(*((_QWORD *)v3 + 4) + 16LL))(*((_QWORD *)v3 + 4) + 16LL);
    VmEventWriteAndReport<unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16],unsigned short const *>(
      &MSVML_MM_DIRECT_MAP_FREE_ERROR,
      v9,
      v10,
      v11,
      (const unsigned __int16 **)&v14,
      (const unsigned __int16 **)&v12,
      (unsigned __int16 (*)[16])v18,
      (unsigned __int16 (*)[16])v17,
      (const unsigned __int16 **)&v13);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    goto LABEL_7;
  }
  try
  {
    GpaSpaceBestFitAllocator::Free(*((GpaSpaceBestFitAllocator **)v3 + 53), (unsigned __int64)a2);
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::ResultFromCaughtException(v5);
    if ( (int)v14 < 0 )
    {
      v6 = (int)v14;
      v4 = v16;
      v3 = v12;
      goto LABEL_6;
    }
    v4 = v16;
    v3 = v12;
  }
  *((_BYTE *)v3 + 433) = 0;
  v6 = 0;
LABEL_6:
  if ( v6 < 0 )
    goto LABEL_11;
LABEL_7:
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return (unsigned int)v6;
}

// ==================== 0x140030dc0: MemoryManager::PrefetchDirectMapRanges(uint,unsigned __int64 *,unsigned __int64 *,ulong * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall MemoryManager::PrefetchDirectMapRanges(
        MemoryManager *this,
        unsigned int a2,
        char *a3,
        unsigned __int64 *a4,
        unsigned int **a5)
{
  ULONG **v5; // rdi
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int64 v9; // rcx
  ULONG *v10; // rdx
  __int64 v11; // rbx
  unsigned __int64 v12; // r14
  ULONG v13; // r12d
  __int64 v14; // r15
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r13
  struct _DEVICE_MEMORY_INFO *v17; // rbx
  const char *v18; // r9
  unsigned int v19; // ebx
  const char *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-A8h]
  unsigned __int64 *v24; // [rsp+28h] [rbp-A0h]
  unsigned __int64 v25; // [rsp+30h] [rbp-98h]
  __int64 v26; // [rsp+38h] [rbp-90h]
  __int64 v27; // [rsp+40h] [rbp-88h]
  MemoryManager *v28; // [rsp+48h] [rbp-80h]
  _QWORD v29[2]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp-68h] BYREF
  struct _DEVICE_MEMORY_INFO *v31[2]; // [rsp+70h] [rbp-58h] BYREF
  struct _DEVICE_MEMORY_INFO *v32; // [rsp+80h] [rbp-48h]
  struct _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v28 = this;
  v5 = a5;
  v6 = 0;
  *(__m128i *)v31 = 0;
  v32 = nullptr;
  if ( a2 != 0 )
  {
    v7 = a3 - (char *)a5;
    v23 = a3 - (char *)a5;
    a4 = (unsigned __int64 *)((char *)a4 - (__int64)a5);
    v24 = a4;
    v8 = a2;
    v27 = a2;
    do
    {
      v9 = *(unsigned __int64 *)((char *)v5 + v7);
      v10 = *v5;
      if ( *v5 != nullptr )
      {
        v25 = *(unsigned __int64 *)((char *)v5 + (_QWORD)a4);
        v11 = 0;
        v12 = v9;
        BitMapHeader = 0;
        RtlInitializeBitMap(&BitMapHeader, v10, v25);
        v13 = 0;
        if ( v25 != 0 )
        {
          v14 = 0;
          v15 = v25;
          v16 = v12;
          do
          {
            v25 = v12;
            v26 = v11;
            if ( RtlTestBit(&BitMapHeader, v13) != 0 )
            {
              ++v11;
              v12 = v14 + v16;
              if ( v26 != 0 )
                v12 = v25;
            }
            else if ( v11 != 0 )
            {
              v29[0] = v12;
              v29[1] = v11;
              if ( v31[1] == v32 )
                std::vector<_DEVICE_MEMORY_INFO>::_Emplace_reallocate<_DEVICE_MEMORY_INFO const &>(
                  (std::vector<struct _DEVICE_MEMORY_INFO, class std::allocator<struct _DEVICE_MEMORY_INFO>> *)v31,
                  v31[1],
                  (const struct _DEVICE_MEMORY_INFO *)v29);
              else
                std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::_Emplace_back_with_unused_capacity<Schema::Responses::System::GuestPhysicalAddressRange const &>(
                  (std::vector<struct Schema::Responses::System::GuestPhysicalAddressRange, class std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange>> *)v31,
                  (const struct Schema::Responses::System::GuestPhysicalAddressRange *)v29);
              v11 = 0;
            }
            v14 = ++v13;
          }
          while ( v13 < v15 );
          v8 = v27;
          if ( v11 != 0 )
          {
            v30[0] = v12;
            v30[1] = v11;
            if ( v31[1] == v32 )
              std::vector<_DEVICE_MEMORY_INFO>::_Emplace_reallocate<_DEVICE_MEMORY_INFO const &>(
                (std::vector<struct _DEVICE_MEMORY_INFO, class std::allocator<struct _DEVICE_MEMORY_INFO>> *)v31,
                v31[1],
                (const struct _DEVICE_MEMORY_INFO *)v30);
            else
              std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::_Emplace_back_with_unused_capacity<Schema::Responses::System::GuestPhysicalAddressRange const &>(
                (std::vector<struct Schema::Responses::System::GuestPhysicalAddressRange, class std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange>> *)v31,
                (const struct Schema::Responses::System::GuestPhysicalAddressRange *)v30);
          }
        }
        a4 = v24;
        v7 = v23;
      }
      ++v5;
      v27 = --v8;
    }
    while ( v8 != 0 );
    v6 = 0;
    this = v28;
  }
  v17 = v31[0];
  if ( v31[0] != v31[1]
    && (unsigned int)VidPrefetchDirectMapRanges(*((_QWORD *)this + 2), (v31[1] - v31[0]) >> 4, v31[0], a4) == 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x20EA,
        (unsigned int)"onecore\\vm\\worker\\memory\\memorymanager.cpp",
        v18);
    }
    catch ( ... )
    {
      *(_DWORD *)(v22 + 32) = wil::details::in1diag3::Log_CaughtException(
                                retaddr,
                                (void *)0x20EC,
                                (unsigned int)"onecore\\vm\\worker\\memory\\memorymanager.cpp",
                                v21);
      v6 = v23;
      if ( (int)v23 < 0 )
      {
        v19 = 16416;
        if ( (unsigned int)VmlIsDebugTraceEnabled(16416) != 0 )
          VmlDebugTrace(v19, L"Failed to prefetch direct mapped ranges. HR=%d.\n", v6);
      }
      v17 = v31[0];
    }
  }
  if ( v17 != nullptr )
    std::_Deallocate<16,0>(v17, (v32 - v17) & 0xFFFFFFFFFFFFFFF0uLL);
  return v6;
}

// ==================== 0x1400465f0: VmbComMemoryManagement::AllocateDirectMapGpaSpace(unsigned __int64,uchar *,unsigned __int64 *) ====================
__int64 __fastcall VmbComMemoryManagement::AllocateDirectMapGpaSpace(
        VmbComMemoryManagement *this,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int8 *, unsigned __int64 *))(**((_QWORD **)this + 1)
                                                                                           + 184LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4);
}

// ==================== 0x14004b3e0: ComVirtualMachine::IsEnhancedModeAvailable(int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ComVirtualMachine::IsEnhancedModeAvailable(ComVirtualMachine *this, unsigned int *a2)
{
  const char *v3; // r9
  __int64 result; // rax
  int IsEnhancedModeAvailable; // eax
  VirtualMachine *v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB0D,
        (unsigned int)"onecore\\vm\\worker\\com\\comvirtualmachine.cpp",
        (const char *)0x80004003LL,
        (int)v6);
    v6 = nullptr;
    ComVirtualMachine::GetInitializedWorkerProcess(retaddr, &v6);
    if ( v6 != nullptr )
    {
      IsEnhancedModeAvailable = VirtualMachine::IsEnhancedModeAvailable(v6, a2);
      if ( IsEnhancedModeAvailable < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB12,
          (unsigned int)"onecore\\vm\\worker\\com\\comvirtualmachine.cpp",
          (const char *)(unsigned int)IsEnhancedModeAvailable,
          (int)v6);
      Vml::VmReferencePtr<IMemoryContentsFileSizeChangeCallback,Vml::VmUserReferenceTraits>::~VmReferencePtr<IMemoryContentsFileSizeChangeCallback,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<struct IMemoryContentsFileSizeChangeCallback, class Vml::VmUserReferenceTraits> *)&v6);
      result = 0;
    }
    else
    {
      Vml::VmReferencePtr<IMemoryContentsFileSizeChangeCallback,Vml::VmUserReferenceTraits>::~VmReferencePtr<IMemoryContentsFileSizeChangeCallback,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<struct IMemoryContentsFileSizeChangeCallback, class Vml::VmUserReferenceTraits> *)&v6);
      result = 2147749889LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB16,
                           (unsigned int)"onecore\\vm\\worker\\com\\comvirtualmachine.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x14005edd0: VmbComMemoryManagement::FreeDirectMapGpaSpace(unsigned __int64) ====================
__int64 __fastcall VmbComMemoryManagement::FreeDirectMapGpaSpace(VmbComMemoryManagement *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 200LL))(*((_QWORD *)this + 1));
}

// ==================== 0x14007b430: ComVirtualMachine::IndicateEnhancedModeStateChange(void) ====================
__int64 __fastcall ComVirtualMachine::IndicateEnhancedModeStateChange(ComVirtualMachine *this)
{
  return ComVirtualMachine::IndicateEvent<IVmVirtualMachineEvents,>(
           (char *)this - 280,
           L"IVmVirtualMachineEvents::OnRdpEnhanceModeChange)",
            IVmLiveMigrationSourceEvents::`vcall'{32,{flat}});
}

// ==================== 0x14009b680: VirtualizationSettings::GetEnhancedMode(void) ====================
__int64 __fastcall VirtualizationSettings::GetEnhancedMode(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v2; // ebx
  int IsOsServerVersion; // eax
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v2 = 0;
  v6 = 0;
  if ( ISettingsStore::QueryValue(v1, L"EnhancedMode", &v6) )
  {
    v4 = v6;
  }
  else
  {
    IsOsServerVersion = Vml::VmOsVersion::IsOsServerVersion();
    v4 = v6;
    if ( IsOsServerVersion == 0 )
      v4 = 1;
  }
  LOBYTE(v2) = v4 == 1;
  return v2;
}

// ==================== 0x14009d380: VirtualMachine::IndicateRdpEnhancedModeStateChange(void) ====================
void __fastcall VirtualMachine::IndicateRdpEnhancedModeStateChange(VirtualMachine *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 170) + 96LL))(*((_QWORD *)this + 170));
}

// ==================== 0x1400a9290: VirtualizationSettings::SetEnhancedMode(int) ====================
void __fastcall VirtualizationSettings::SetEnhancedMode(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"EnhancedMode",
    a2 != 0);
}

// ==================== 0x140110450: VmbComMemoryManagement::GetDirectMapLimits(_VM_DIRECT_MAP_LIMITS *) ====================
__int64 __fastcall VmbComMemoryManagement::GetDirectMapLimits(
        VmbComMemoryManagement *this,
        struct _VM_DIRECT_MAP_LIMITS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct _VM_DIRECT_MAP_LIMITS *))(**((_QWORD **)this + 1) + 136LL))(
           *((_QWORD *)this + 1),
           a2);
}

// ==================== 0x14017c6a0: MemoryManager::AllocateDirectMapGpaSpace(unsigned __int64,uchar *,unsigned __int64 *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall MemoryManager::AllocateDirectMapGpaSpace(
        MemoryManager *this,
        unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned __int64 *a4)
{
  unsigned __int8 *v5; // rbx
  unsigned __int16 *v7; // rdi
  unsigned int v8; // esi
  _BYTE *v9; // r14
  wil *v10; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  unsigned int v12; // edx
  const _GUID *v13; // r8
  const unsigned __int16 *v14; // r9
  unsigned __int16 *v16; // [rsp+50h] [rbp-C8h] BYREF
  int v17; // [rsp+58h] [rbp-C0h]
  unsigned __int16 *v18; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int16 *v19; // [rsp+68h] [rbp-B0h] BYREF
  unsigned __int8 *v20; // [rsp+70h] [rbp-A8h]
  _BYTE v21[32]; // [rsp+78h] [rbp-A0h] BYREF
  __int128 v22; // [rsp+98h] [rbp-80h] BYREF
  unsigned __int16 v23[16]; // [rsp+A8h] [rbp-70h] BYREF
  unsigned __int16 v24[16]; // [rsp+C8h] [rbp-50h] BYREF

  v5 = a3;
  v7 = (unsigned __int16 *)this;
  v16 = (unsigned __int16 *)this;
  v18 = (unsigned __int16 *)this;
  v19 = a2;
  v20 = a3;
  v22 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v22, (MemoryManager *)((char *)this + 384));
  if ( *((_QWORD *)v7 + 47) == 0 )
  {
    v8 = 0x80070422;
    v9 = (char *)v7 + 433;
    goto LABEL_6;
  }
  try
  {
    *a4 = GpaSpaceBestFitAllocator::Allocate(*((GpaSpaceBestFitAllocator **)v7 + 53), (unsigned __int64)a2);
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException(v10);
    if ( v17 >= 0 )
    {
      v7 = v16;
      v5 = v20;
      goto LABEL_8;
    }
    v9 = (char *)v18 + 433;
    v8 = v17;
    if ( v17 != -2147024882 || (v9 = (char *)v18 + 433, *((_BYTE *)v18 + 433) == 0) )
    {
      v7 = v16;
LABEL_6:
      _snwprintf_s<16>((unsigned __int16 (*)[16])v24, 0x10u, L"%%%%%u", v8 & 0xEFFFFFFF);
      _snwprintf_s<16>((unsigned __int16 (*)[16])v23, 0x10u, L"0x%08X", v8 & 0xEFFFFFFF);
      v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
      v19 = (unsigned __int16 *)std::wstring::c_str(v11);
      v18 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)v7 + 4) + 16LL) + 8LL))(*((_QWORD *)v7 + 4) + 16LL);
      v16 = (unsigned __int16 *)(**(__int64 (__fastcall ***)(__int64))(*((_QWORD *)v7 + 4) + 16LL))(*((_QWORD *)v7 + 4) + 16LL);
      VmEventWriteAndReport<unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16],unsigned short const *>(
        &MSVML_MM_DIRECT_MAP_ALLOCATE_ERROR,
        v12,
        v13,
        v14,
        (const unsigned __int16 **)&v16,
        (const unsigned __int16 **)&v18,
        (unsigned __int16 (*)[16])v24,
        (unsigned __int16 (*)[16])v23,
        (const unsigned __int16 **)&v19);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
      if ( v8 == -2147024882 )
        *v9 = 1;
    }
LABEL_9:
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v22);
    return v8;
  }
LABEL_8:
  *v5 = *((_BYTE *)v7 + 432);
  *((_BYTE *)v7 + 433) = 0;
  v8 = 0;
  goto LABEL_9;
}

// ==================== 0x140181b00: MemoryManager::GetDirectMapLimits(_VM_DIRECT_MAP_LIMITS *) ====================
__int64 __fastcall MemoryManager::GetDirectMapLimits(MemoryManager *this, __m128i *a2)
{
  *a2 = *(__m128i *)((char *)this + 360);
  return 0;
}

// ==================== 0x140187838: MemoryManager::RestoreCloneTemplateId(VmRepository *) ====================
// Hidden C++ exception states: #wind=2
__m128i *__fastcall MemoryManager::RestoreCloneTemplateId(__int64 a1, __m128i *a2, VmRepository *a3)
{
  int v5; // eax
  const unsigned __int16 *v6; // rax
  char *v8[2]; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v9[2]; // [rsp+30h] [rbp-40h] BYREF
  __m128i v10; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( *(_QWORD *)(a1 + 80) == 2 && *(_DWORD *)(a1 + 112) >= 0x700u )
  {
    *(_OWORD *)v8 = 0;
    VmRepositoryAutoLock::VmRepositoryAutoLock((VmRepositoryAutoLock *)v8, a3, (VmRepositoryLockFlags)0);
    if ( SLODWORD(v8[1]) < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C3D,
        (unsigned int)"onecore\\vm\\worker\\memory\\memorymanager.cpp",
        (const char *)LODWORD(v8[1]),
        (int)v8[0]);
    v9[0] = 0;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    v5 = (*(__int64 (__fastcall **)(VmRepository *, const unsigned __int16 *, _OWORD *))(*(_QWORD *)a3 + 104LL))(
           a3,
           L"/savedVM/clone_template",
           v9);
    if ( v5 == -2147024894 || v5 == -2147188715 )
    {
      a2[1].m128i_i8[0] = 0;
    }
    else
    {
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C45,
          (unsigned int)"onecore\\vm\\worker\\memory\\memorymanager.cpp",
          (const char *)(unsigned int)v5,
          (int)v8[0]);
      v10 = 0;
      v6 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
      Vml::VmGuid::Assign((Vml::VmGuid *)&v10, v6);
      *a2 = v10;
      a2[1].m128i_i8[0] = 1;
    }
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    VmRepositoryAutoLock::~VmRepositoryAutoLock((VmRepositoryAutoLock *)v8);
  }
  else
  {
    a2[1].m128i_i8[0] = 0;
  }
  return a2;
}

// ==================== 0x140189438: MemoryManager::SaveCloneTemplateId(VmRepository *,_GUID const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall MemoryManager::SaveCloneTemplateId(MemoryManager *this, VmRepository *a2, _GUID *a3)
{
  const unsigned __int16 *v5; // rax
  __int64 (__fastcall *v6)(VmRepository *, const unsigned __int16 *, const unsigned __int16 *); // r9
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-68h]
  int v10; // [rsp+20h] [rbp-68h]
  char *v11; // [rsp+30h] [rbp-58h]
  char *v12[2]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( *((_QWORD *)this + 10) != 2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C0B,
      (unsigned int)"onecore\\vm\\worker\\memory\\memorymanager.cpp",
      (const char *)0x8007139FLL,
      v9);
  LODWORD(v11) = *((_DWORD *)this + 28);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1C11,
    (unsigned int)"onecore\\vm\\worker\\memory\\memorymanager.cpp",
    (const char *)0x80048016LL,
    (unsigned int)v11 < 0x700,
    (bool)"VM version %x does not support clone template.",
    v11);
  Vml::GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    a3);
  *(_OWORD *)v12 = 0;
  VmRepositoryAutoLock::VmRepositoryAutoLock((VmRepositoryAutoLock *)v12, a2, (VmRepositoryLockFlags)1);
  if ( SLODWORD(v12[1]) < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C16,
      (unsigned int)"onecore\\vm\\worker\\memory\\memorymanager.cpp",
      (const char *)LODWORD(v12[1]),
      v10);
  v5 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  v7 = v6(a2, L"/savedVM/clone_template", v5);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C18,
      (unsigned int)"onecore\\vm\\worker\\memory\\memorymanager.cpp",
      (const char *)(unsigned int)v7,
      v10);
  v8 = (*(__int64 (__fastcall **)(VmRepository *))(*(_QWORD *)a2 + 56LL))(a2);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C1A,
      (unsigned int)"onecore\\vm\\worker\\memory\\memorymanager.cpp",
      (const char *)(unsigned int)v8,
      v10);
  VmRepositoryAutoLock::~VmRepositoryAutoLock((VmRepositoryAutoLock *)v12);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
}

// ==================== 0x140225dbc: VmbComRdpServices::VmbComRdpServices(IGuestCallback *) ====================
VmbComRdpServices *__fastcall VmbComRdpServices::VmbComRdpServices(VmbComRdpServices *this, struct IGuestCallback *a2)
{
  *((_QWORD *)this + 1) = &VmbComTimeSource::`vbtable';
  Vml::VmSharableObject::VmSharableObject((VmbComRdpServices *)((char *)this + 48));
  Vml::VmComMultiInstanceObject<VmbComTimer>::VmComMultiInstanceObject<VmbComTimer>(this);
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((VmbComRdpServices *)((char *)this + 24));
  *(_QWORD *)this = &VmbComRdpServices::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &VmbComRdpServices::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &VmbComRdpServices::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmReferencePtr<IVirtualMachineProperties,Vml::VmWeakReferenceTraits>::VmReferencePtr<IVirtualMachineProperties,Vml::VmWeakReferenceTraits>(
    (VmbComRdpServices *)((char *)this + 32),
    a2);
  *((_DWORD *)this + 10) = 0;
  return this;
}

// ==================== 0x140226730: [thunk]:VmbComRdpServices::`vector deleting destructor'`adjustor{48}' (uint) ====================
void *__fastcall VmbComRdpServices::`vector deleting destructor'(__int64 a1, unsigned int a2)
{
  return VmbComRdpServices::`scalar deleting destructor'((VmbComRdpServices *)(a1 - 48), a2);
}

// ==================== 0x140227830: VmbComRdpServices::GetSecurityInfo(IAfSecurityInfo * *) ====================
__int64 __fastcall VmbComRdpServices::GetSecurityInfo(VmbComRdpServices *this, struct IAfSecurityInfo **a2)
{
  if ( a2 != nullptr )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
  else
    return 2147500035LL;
}

// ==================== 0x140227b40: VmbComRdpServices::IndicateEnhancedModeStateChange(void) ====================
__int64 __fastcall VmbComRdpServices::IndicateEnhancedModeStateChange(VmbComRdpServices *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1));
  return 0;
}

// ==================== 0x1402285f0: VmbComRdpServices::IsRemoteFXEnabled(int *) ====================
__int64 __fastcall VmbComRdpServices::IsRemoteFXEnabled(VmbComRdpServices *this, int *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 4);
  return 0;
}

// ==================== 0x140228d40: VmbComRdpServices::RemoteFXIsEnabled(void) ====================
__int64 __fastcall VmbComRdpServices::RemoteFXIsEnabled(VmbComRdpServices *this)
{
  *((_DWORD *)this + 4) = 1;
  return 0;
}

// ==================== 0x14022d130: VmbComMemoryManagement::RestoreDirectMapGpaSpace(uchar,unsigned __int64,unsigned __int64) ====================
__int64 __fastcall VmbComMemoryManagement::RestoreDirectMapGpaSpace(VmbComMemoryManagement *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1));
}

// ==================== 0x14022d2e0: VmbComVidMemoryManagement::PrefetchDirectMapRanges(uint,unsigned __int64 *,unsigned __int64 *,ulong * *) ====================
__int64 __fastcall VmbComVidMemoryManagement::PrefetchDirectMapRanges(
        VmbComVidMemoryManagement *this,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned int **a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64 *, unsigned __int64 *, unsigned int **))(**((_QWORD **)this + 1) + 120LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4,
           a5);
}
