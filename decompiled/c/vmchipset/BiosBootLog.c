// Binary: vmchipset.dll
// Group:  BiosBootLog.c
// Functions: 5

// ==================== 0x18004e678: BiosBootLog::~BiosBootLog(void) ====================
void __fastcall BiosBootLog::~BiosBootLog(BiosBootLog *this)
{
  struct std::allocator<BiosBootLog::BOOT_EVENT_INFO> *v2; // r8
  void *v3; // rcx
  BiosBootLog::BOOT_EVENT_INFO *v4; // rcx

  std::vector<enum Schema::VirtualMachines::Resources::BootDevice>::_Tidy((BiosBootLog *)((char *)this + 56));
  v3 = *((void **)this + 4);
  if ( v3 != nullptr )
  {
    std::_Deallocate<16,0>(v3, (*((_QWORD *)this + 6) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 4) = 0;
    *((_QWORD *)this + 5) = 0;
    *((_QWORD *)this + 6) = 0;
  }
  v4 = *((BiosBootLog::BOOT_EVENT_INFO **)this + 1);
  if ( v4 != nullptr )
  {
    std::_Destroy_range<std::allocator<BiosBootLog::BOOT_EVENT_INFO>>(
      v4,
      *((BiosBootLog::BOOT_EVENT_INFO *const *)this + 2),
      v2);
    std::_Deallocate<16,0>(*((void **)this + 1), 8 * ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) >> 3));
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
    *((_QWORD *)this + 3) = 0;
  }
  *(_QWORD *)this = &BiosEventChannel::`vftable';
}

// ==================== 0x180058ec0: BiosBootLog::Flush(void) ====================
void __fastcall BiosBootLog::Flush(BiosBootLog *this, __int64 a2, const _GUID *a3)
{
  unsigned int *v3; // r14
  std::vector<_EVENT_DATA_DESCRIPTOR, class std::allocator<_EVENT_DATA_DESCRIPTOR>> *v5; // rsi
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 *v9; // rcx
  char v10; // al
  const unsigned int *v11; // [rsp+28h] [rbp-10h]

  v3 = (unsigned int *)((char *)this + 80);
  v5 = (BiosBootLog *)((char *)this + 32);
  v6 = 0;
  *((_DWORD *)this + 20) = -991146299 * ((__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 3);
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 4);
  *(_DWORD *)(v7 + 8) = 8;
  *(_DWORD *)(v8 + 44) = 0;
  *(_QWORD *)(v8 + 32) = v3;
  for ( *(_DWORD *)(v8 + 40) = 4; v6 < *v3; ++v6 )
    BiosBootLog::BOOT_EVENT_INFO::CreateEventDescriptors(
      (BiosBootLog::BOOT_EVENT_INFO *)(*((_QWORD *)this + 1) + 104LL * v6),
      v5,
      (BiosBootLog *)((char *)this + 56));
  if ( *((_BYTE *)this + 86) != 0 )
  {
    v9 = &MSVM_BOOT_RESULTS_FAILURE_NO_DEVICES;
  }
  else
  {
    v10 = *((_BYTE *)this + 85);
    if ( *((_BYTE *)this + 84) != 0 )
    {
      v9 = &MSVM_BOOT_RESULTS_SUCCESS_SECURE_BOOT_FAILURES;
      if ( v10 == 0 )
        v9 = &MSVM_BOOT_RESULTS_SUCCESS;
    }
    else
    {
      v9 = &MSVM_BOOT_RESULTS_FAILURE_SECURE_BOOT_FAILURES;
      a3 = (const _GUID *)&MSVM_BOOT_RESULTS_FAILURE;
      if ( v10 == 0 )
        v9 = (__int128 *)&MSVM_BOOT_RESULTS_FAILURE;
    }
  }
  VmEventWriteCommon(
    (PCEVENT_DESCRIPTOR)v9,
    1u,
    a3,
    (__int64)(*((_QWORD *)this + 5) - *(_QWORD *)v5) >> 4,
    *(const _EVENT_DATA_DESCRIPTOR **)v5,
    v11);
}

// ==================== 0x180058fd0: BiosBootLog::ParseEvent(EFI_EVENT_DESCRIPTOR const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall BiosBootLog::ParseEvent(BiosBootLog *this, const struct EFI_EVENT_DESCRIPTOR *a2)
{
  int v4; // esi
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r9
  _DWORD *v8; // rbx
  const unsigned __int8 *v9; // rdx
  __int64 v10; // rcx
  std::vector<BiosBootLog::BOOT_EVENT_INFO, class std::allocator<BiosBootLog::BOOT_EVENT_INFO>> *v11; // rcx
  BiosBootLog::BOOT_EVENT_INFO *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // [rsp+38h] [rbp-61h]
  unsigned int v18; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v19[3]; // [rsp+50h] [rbp-49h] BYREF
  enum BootSourceType v20[4]; // [rsp+5Ch] [rbp-3Dh] BYREF
  _BYTE v21[2]; // [rsp+6Ch] [rbp-2Dh] BYREF
  unsigned __int16 v22[5]; // [rsp+6Eh] [rbp-2Bh] BYREF
  __int128 v23; // [rsp+78h] [rbp-21h] BYREF
  __int64 v24; // [rsp+88h] [rbp-11h]
  __int64 v25; // [rsp+90h] [rbp-9h]
  __int128 v26; // [rsp+98h] [rbp-1h]
  __int64 v27; // [rsp+A8h] [rbp+Fh]
  __int64 v28; // [rsp+B0h] [rbp+17h]

  *(__m128i *)v20 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 7;
  LOWORD(v23) = 0;
  v26 = 0;
  v27 = 0;
  v28 = 7;
  LOWORD(v26) = 0;
  v18 = 0;
  v4 = 0;
  if ( *((_DWORD *)a2 + 12) != 1 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
      VmlDebugTraceEx(49344, &off_1800BD270, *((unsigned int *)a2 + 12), v5);
    goto LABEL_41;
  }
  if ( *((_DWORD *)a2 + 15) < 0x18u )
  {
    v6 = 0;
    if ( g_BreakOnChildAssert == 0 )
      v6 = 0x4000;
    if ( (unsigned int)VmlIsDebugTraceEnabled(v6) != 0 )
    {
      v7 = 178;
LABEL_9:
      VmlDebugTrace(
        g_BreakOnChildAssert == 0 ? 0x4000 : 0,
        L"%hs(%u) : assertion failed : %hs\n",
        "onecore\\vm\\dv\\chipset\\bios\\biosbootlog.cpp",
        v7,
        "FALSE");
    }
LABEL_10:
    v4 = -2147024883;
    goto LABEL_41;
  }
  v8 = (_DWORD *)((char *)a2 + *((unsigned int *)a2 + 14));
  v9 = (const unsigned __int8 *)(unsigned int)v8[5];
  if ( *((unsigned int *)a2 + 15) < (unsigned __int64)(v9 + 24) )
  {
    v10 = 0;
    if ( g_BreakOnChildAssert == 0 )
      v10 = 0x4000;
    if ( (unsigned int)VmlIsDebugTraceEnabled(v10) == 0 )
      goto LABEL_10;
    v7 = 192;
    goto LABEL_9;
  }
  v4 = BiosUtilities::ParseDevicePath(
         (BiosUtilities *)(v8 + 6),
         v9,
         (unsigned int)&v18,
         v20,
         (Vml::VmGuid *)v21,
         v22,
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23,
         v17);
  if ( v4 >= 0 )
  {
    v19[2] = v18;
    v19[1] = v8[2];
    v19[0] = *v8;
    v11 = (BiosBootLog *)((char *)this + 8);
    v12 = *((BiosBootLog::BOOT_EVENT_INFO **)this + 2);
    if ( v12 == *((BiosBootLog::BOOT_EVENT_INFO **)this + 3) )
    {
      std::vector<BiosBootLog::BOOT_EVENT_INFO>::_Emplace_reallocate<BiosBootLog::BOOT_EVENT_INFO const &>(
        v11,
        v12,
        (const BiosBootLog::BOOT_EVENT_INFO *)v19);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<BiosBootLog::BOOT_EVENT_INFO>>::construct<BiosBootLog::BOOT_EVENT_INFO,BiosBootLog::BOOT_EVENT_INFO const &>(
        v11,
        v12,
        v19);
      *((_QWORD *)this + 2) += 104LL;
    }
    if ( v19[0] == 65541 )
    {
      if ( *((_BYTE *)this + 84) != 0 )
      {
        v13 = 0;
        if ( g_BreakOnChildAssert == 0 )
          v13 = 0x4000;
        if ( (unsigned int)VmlIsDebugTraceEnabled(v13) != 0 )
          VmlDebugTrace(
            g_BreakOnChildAssert == 0 ? 0x4000 : 0,
            L"%hs(%u) : assertion failed : %hs\n",
            "onecore\\vm\\dv\\chipset\\bios\\biosbootlog.cpp",
            225,
            "m_BootSucceeded == false");
      }
      *((_BYTE *)this + 84) = 1;
    }
    else if ( v19[0] == 65542 )
    {
      if ( *((_BYTE *)this + 86) != 0 )
      {
        v14 = 0;
        if ( g_BreakOnChildAssert == 0 )
          v14 = 0x4000;
        if ( (unsigned int)VmlIsDebugTraceEnabled(v14) != 0 )
          VmlDebugTrace(
            g_BreakOnChildAssert == 0 ? 0x4000 : 0,
            L"%hs(%u) : assertion failed : %hs\n",
            "onecore\\vm\\dv\\chipset\\bios\\biosbootlog.cpp",
            230,
            "m_NoBootDevices == false");
      }
      if ( *((_BYTE *)this + 84) != 0 )
      {
        v15 = 0;
        if ( g_BreakOnChildAssert == 0 )
          v15 = 0x4000;
        if ( (unsigned int)VmlIsDebugTraceEnabled(v15) != 0 )
          VmlDebugTrace(
            g_BreakOnChildAssert == 0 ? 0x4000 : 0,
            L"%hs(%u) : assertion failed : %hs\n",
            "onecore\\vm\\dv\\chipset\\bios\\biosbootlog.cpp",
            231,
            "m_BootSucceeded == false");
      }
      *((_BYTE *)this + 86) = 1;
    }
    else if ( (v19[0] & 0xFFFF0000) == 0x20000 )
    {
      *((_BYTE *)this + 85) = 1;
    }
  }
LABEL_41:
  BiosBootLog::BOOT_EVENT_INFO::~BOOT_EVENT_INFO((BiosBootLog::BOOT_EVENT_INFO *)v19);
  return (unsigned int)v4;
}

// ==================== 0x1800592d0: BiosBootLog::ParseFinish(void) ====================
void __fastcall BiosBootLog::ParseFinish(BiosBootLog *this)
{
  __int64 v2; // rax
  __int64 v3; // rax

  std::vector<BiosBootLog::BOOT_EVENT_INFO>::clear((BiosBootLog *)((char *)this + 8));
  v2 = *((_QWORD *)this + 4);
  if ( v2 != *((_QWORD *)this + 5) )
    *((_QWORD *)this + 5) = v2;
  v3 = *((_QWORD *)this + 7);
  if ( v3 != *((_QWORD *)this + 8) )
    *((_QWORD *)this + 8) = v3;
}

// ==================== 0x180059310: BiosBootLog::ParseStart(BiosEventCollection const *) ====================
__int64 __fastcall BiosBootLog::ParseStart(BiosBootLog *this, const BiosEventCollection *a2)
{
  std::vector<struct _VM_MEMORY_RANGE, class std::allocator<struct _VM_MEMORY_RANGE>> *v4; // rdi
  __int64 v5; // rax
  std::vector<unsigned int, class std::allocator<unsigned int>> *v6; // rbx
  __int64 v7; // rax
  _DWORD *v8; // rsi
  __int64 v9; // rdx
  int v10; // eax
  struct _VM_MEMORY_RANGE *v11; // rdx
  unsigned int *v12; // rdx
  const unsigned __int16 *v13; // rax
  struct _VM_MEMORY_RANGE *v14; // rdx
  unsigned int *v15; // rdx
  struct _VM_MEMORY_RANGE *v16; // rdx
  unsigned int *v17; // rdx
  unsigned int v19; // [rsp+20h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+28h] [rbp-18h] BYREF

  std::vector<BiosBootLog::BOOT_EVENT_INFO>::clear((BiosBootLog *)((char *)this + 8));
  v4 = (BiosBootLog *)((char *)this + 32);
  v5 = *((_QWORD *)this + 4);
  if ( v5 != *((_QWORD *)this + 5) )
    *((_QWORD *)this + 5) = v5;
  v6 = (BiosBootLog *)((char *)this + 56);
  v7 = *((_QWORD *)this + 7);
  if ( v7 != *((_QWORD *)this + 8) )
    *((_QWORD *)this + 8) = v7;
  *((_WORD *)this + 42) = 0;
  *((_BYTE *)this + 86) = 0;
  v8 = (_DWORD *)((char *)this + 80);
  v19 = 1;
  *v8 = 0;
  v20.Reserved = 0;
  v20.Ptr = (ULONGLONG)std::wstring::c_str((const BiosEventCollection *)((char *)a2 + 152));
  v10 = *(_DWORD *)(v9 + 16);
  v11 = *((struct _VM_MEMORY_RANGE **)v4 + 1);
  v20.Size = 2 * v10 + 2;
  if ( v11 == *((struct _VM_MEMORY_RANGE **)v4 + 2) )
    std::vector<_VM_MEMORY_RANGE>::_Emplace_reallocate<_VM_MEMORY_RANGE const &>(
      v4,
      v11,
      (const struct _VM_MEMORY_RANGE *)&v20);
  else
    std::vector<_EVENT_DATA_DESCRIPTOR>::_Emplace_back_with_unused_capacity<_EVENT_DATA_DESCRIPTOR const &>(v4, &v20);
  v12 = *((unsigned int **)v6 + 1);
  if ( v12 == *((unsigned int **)v6 + 2) )
  {
    std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>(v6, v12, &v19);
  }
  else
  {
    *v12 = 1;
    *((_QWORD *)v6 + 1) += 4LL;
  }
  v19 = 1;
  v13 = std::wstring::c_str((const BiosEventCollection *)((char *)a2 + 120));
  v20.Reserved = 0;
  v14 = *((struct _VM_MEMORY_RANGE **)v4 + 1);
  v20.Ptr = (ULONGLONG)v13;
  v20.Size = 2 * *((_DWORD *)a2 + 34) + 2;
  if ( v14 == *((struct _VM_MEMORY_RANGE **)v4 + 2) )
    std::vector<_VM_MEMORY_RANGE>::_Emplace_reallocate<_VM_MEMORY_RANGE const &>(
      v4,
      v14,
      (const struct _VM_MEMORY_RANGE *)&v20);
  else
    std::vector<_EVENT_DATA_DESCRIPTOR>::_Emplace_back_with_unused_capacity<_EVENT_DATA_DESCRIPTOR const &>(v4, &v20);
  v15 = *((unsigned int **)v6 + 1);
  if ( v15 == *((unsigned int **)v6 + 2) )
  {
    std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>(v6, v15, &v19);
  }
  else
  {
    *v15 = 1;
    *((_QWORD *)v6 + 1) += 4LL;
  }
  v20.Reserved = 0;
  v16 = *((struct _VM_MEMORY_RANGE **)v4 + 1);
  v19 = 8;
  v20.Ptr = (ULONGLONG)v8;
  v20.Size = 4;
  if ( v16 == *((struct _VM_MEMORY_RANGE **)v4 + 2) )
    std::vector<_VM_MEMORY_RANGE>::_Emplace_reallocate<_VM_MEMORY_RANGE const &>(
      v4,
      v16,
      (const struct _VM_MEMORY_RANGE *)&v20);
  else
    std::vector<_EVENT_DATA_DESCRIPTOR>::_Emplace_back_with_unused_capacity<_EVENT_DATA_DESCRIPTOR const &>(v4, &v20);
  v17 = *((unsigned int **)v6 + 1);
  if ( v17 == *((unsigned int **)v6 + 2) )
  {
    std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>(v6, v17, &v19);
  }
  else
  {
    *v17 = 8;
    *((_QWORD *)v6 + 1) += 4LL;
  }
  return 0;
}

