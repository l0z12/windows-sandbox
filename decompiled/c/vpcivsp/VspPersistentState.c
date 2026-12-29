// Binary: vpcivsp.sys
// Group:  VspPersistentState.c
// Functions: 9

// ==================== 0x14000b250: VspPersistentState::AcquireProxyState(_LUID) ====================
struct VspPersistentState::PROXY_STATE *__fastcall VspPersistentState::AcquireProxyState(
        VspPersistentState *this,
        _LUID a2)
{
  unsigned int LowPart; // ebx
  unsigned int v4; // edx
  unsigned int v5; // r9d
  struct VspPersistentState::PROXY_STATE *result; // rax
  int HighPart; // [rsp+3Ch] [rbp+14h]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)this,
    0);
  v4 = 0;
  v5 = *(_DWORD *)(*((_QWORD *)this + 3) + 12LL);
  if ( v5 != 0 )
  {
    while ( 1 )
    {
      result = (struct VspPersistentState::PROXY_STATE *)(*((_QWORD *)this + 4) + 16LL * v4);
      if ( *(_QWORD *)result == __PAIR64__(HighPart, LowPart) )
        break;
      if ( ++v4 >= v5 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, *(_QWORD *)this);
    return nullptr;
  }
  return result;
}

// ==================== 0x14000b2e8: VspPersistentState::ClaimPersistedState(void) ====================
__int64 __fastcall VspPersistentState::ClaimPersistedState(VspPersistentState *this)
{
  __int64 result; // rax
  unsigned __int16 *Pool2; // rbx
  signed int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdi
  int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  unsigned int v17; // [rsp+78h] [rbp+38h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF

  v18 = 0;
  KsrEnumeratePersistedMemory(&VPCIVSP_KSR_APPLICATION_ID, VspPersistentState::KsrBlockEnumerationCallback, &v18);
  if ( v18 == 0 )
    return 0;
  v17 = 0;
  result = KsrClaimPersistedMemory(&VPCIVSP_KSR_APPLICATION_ID, v18, 0, 0, 0, &v17);
  if ( (_DWORD)result == -1073741789 )
  {
    Pool2 = ExAllocatePool2(64, 8LL * v17, 1229148246);
    if ( Pool2 == nullptr )
      return VpciTraceErrorMsg("VspPersistentState::ClaimPersistedState", 311, nullptr, 0xC000009A, "!runs");
    v4 = KsrClaimPersistedMemory(&VPCIVSP_KSR_APPLICATION_ID, v18, Pool2, v17, 1, &v17);
    if ( v4 < 0 )
    {
      v5 = VpciTraceError("VspPersistentState::ClaimPersistedState", 319, nullptr, v4);
LABEL_7:
      ExFreePoolWithTag(Pool2, 0x49435056u);
      return v5;
    }
    VspMemoryBlock::VspMemoryBlock((VspMemoryBlock *)&v15, v17, (struct _KSR_MEMORY_RUN *)Pool2);
    v6 = v16;
    if ( v16 != 0 )
    {
      if ( *(_WORD *)v16 == 1 )
      {
        v7 = v15 != 0 ? *(_DWORD *)(v15 + 40) : 0;
        v8 = *(_DWORD *)(v16 + 4);
        if ( v8 == v7 )
        {
          v9 = *(_DWORD *)(v16 + 8);
          if ( v9 != 0 && v9 <= v8 )
          {
            v10 = *(_DWORD *)(v16 + 12);
            if ( v10 != 0 && v10 <= (v8 - v9) >> 4 )
            {
              VspMemoryBlock::operator=((VspPersistentState *)((char *)this + 48), (VspMemoryBlock *)&v15);
              *((_QWORD *)this + 8) = v6;
              v11 = 0;
              v12 = *(unsigned int *)(v6 + 8);
              *((_DWORD *)this + 20) = 0;
              v13 = v6 + v12;
              for ( *((_QWORD *)this + 9) = v13; v11 < *(_DWORD *)(v6 + 12); ++v11 )
              {
                if ( *(_QWORD *)(v13 + 16LL * v11) != 0 )
                  ++*((_DWORD *)this + 20);
              }
              if ( *((_DWORD *)this + 20) == 0 )
              {
                VspMemoryBlock::Free((VspPersistentState *)((char *)this + 48), false);
                *((_QWORD *)this + 8) = 0;
                *((_DWORD *)this + 20) = 0;
                *((_QWORD *)this + 9) = 0;
              }
              VspMemoryBlock::Free((VspMemoryBlock *)&v15, false);
              ExFreePoolWithTag(Pool2, 0x49435056u);
              return 0;
            }
          }
        }
      }
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v14 = VpciTraceErrorMsg(
              "VspPersistentState::ClaimPersistedState",
              340,
              nullptr,
              0xC0000184,
              "previousState == nullptr");
    }
    else
    {
      v14 = VpciTraceErrorMsg(
              "VspPersistentState::ClaimPersistedState",
              322,
              nullptr,
              0xC000009A,
              "!previousStateBlock");
    }
    v5 = v14;
    VspMemoryBlock::Free((VspMemoryBlock *)&v15, false);
    goto LABEL_7;
  }
  if ( (_DWORD)result == -1073741275 || (_DWORD)result == 0 )
    return 0;
  if ( (int)result < 0 )
    return VpciTraceError("VspPersistentState::ClaimPersistedState", 307, nullptr, result);
  return result;
}

// ==================== 0x14000b5a8: VspPersistentState::Cleanup(void) ====================
void __fastcall VspPersistentState::Cleanup(VspPersistentState *this)
{
  __int64 v2; // rdx

  VspMemoryBlock::Free((VspPersistentState *)((char *)this + 48), false);
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 9) = 0;
  VspMemoryBlock::Free((VspPersistentState *)((char *)this + 8), *((_QWORD *)this + 11) != 0);
  v2 = *(_QWORD *)this;
  *((_QWORD *)this + 3) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 4) = 0;
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)this = 0;
  }
}

// ==================== 0x14000b61c: VspPersistentState::CreateProxyState(_LUID) ====================
__int64 __fastcall VspPersistentState::CreateProxyState(VspPersistentState *this, _LUID a2)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  unsigned int v7; // esi
  __int64 v8; // rax
  unsigned int v9; // ecx
  _DWORD *v10; // rax
  __int64 v11; // r8
  unsigned int v12; // r10d
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // r10d
  unsigned int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int128 v20; // xmm0
  __int64 v21; // rax
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  char v23; // [rsp+38h] [rbp-18h]
  void *v24[2]; // [rsp+40h] [rbp-10h] BYREF
  int HighPart; // [rsp+7Ch] [rbp+2Ch]

  HighPart = a2.HighPart;
  VpciAcquireLock((__int64)&v22, this);
  v4 = *((_QWORD *)this + 3);
  if ( *((_DWORD *)this + 10) == *(_DWORD *)(v4 + 12) )
  {
    if ( *((_QWORD *)this + 11) != 0 )
    {
      v5 = VpciTraceErrorMsg("VspPersistentState::CreateProxyState", 421, nullptr, 0xC0000184, "m_KsrBlockId != 0");
LABEL_4:
      if ( v23 != 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v22);
      return v5;
    }
    v7 = *(_DWORD *)(v4 + 4) + 0x2000;
    VspMemoryBlock::VspMemoryBlock((VspMemoryBlock *)v24, v7);
    if ( v24[1] == nullptr )
    {
      v5 = VpciTraceErrorMsg("VspPersistentState::CreateProxyState", 425, nullptr, 0xC000009A, "!newStateBlock");
      VspMemoryBlock::Free((VspMemoryBlock *)v24, false);
      goto LABEL_4;
    }
    v8 = *((_QWORD *)this + 1);
    if ( v8 != 0 )
      v9 = *(_DWORD *)(v8 + 40);
    else
      v9 = 0;
    memmove(v24[1], *((const void **)this + 2), v9);
    VspMemoryBlock::operator=((VspPersistentState *)((char *)this + 8), (VspMemoryBlock *)v24);
    v10 = v24[1];
    *((void **)this + 3) = v24[1];
    v10[1] = v7;
    *(_DWORD *)(*((_QWORD *)this + 3) + 12LL) = (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 3) + 4LL)
                                                             - *(_DWORD *)(*((_QWORD *)this + 3) + 8LL)) >> 4;
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3) + *(unsigned int *)(*((_QWORD *)this + 3) + 8LL);
    VspMemoryBlock::Free((VspMemoryBlock *)v24, false);
  }
  v11 = 0;
  v12 = *(_DWORD *)(*((_QWORD *)this + 3) + 12LL);
  if ( v12 != 0 )
  {
    v13 = *((_QWORD *)this + 4);
    while ( 1 )
    {
      v14 = 16LL * (unsigned int)v11;
      if ( *(_QWORD *)(v14 + v13) == 0 )
        break;
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 >= v12 )
        goto LABEL_19;
    }
    v24[1] = nullptr;
    v24[0] = nullptr;
    *(_OWORD *)(v14 + v13) = 0u;
    *(_LUID *)(v14 + *((_QWORD *)this + 4)) = a2;
    ++*((_DWORD *)this + 10);
  }
LABEL_19:
  v15 = *((_QWORD *)this + 8);
  if ( v15 != 0 )
  {
    v16 = *(_DWORD *)(v15 + 12);
    v17 = 0;
    if ( v16 != 0 )
    {
      v18 = *((_QWORD *)this + 9);
      while ( 1 )
      {
        v19 = 2LL * v17;
        if ( *(_DWORD *)(v18 + 16LL * v17) == a2.LowPart && *(_DWORD *)(v18 + 16LL * v17 + 4) == HighPart )
          break;
        if ( ++v17 >= v16 )
          goto LABEL_27;
      }
      v20 = *(_OWORD *)(v18 + 16LL * v17);
      v21 = *((_QWORD *)this + 4);
      v24[1] = nullptr;
      *(__int128 *)(v21 + 16LL * (unsigned int)v11) = v20;
      v24[0] = nullptr;
      *(_OWORD *)(*((_QWORD *)this + 9) + 8 * v19) = *(_OWORD *)v24;
      --*((_DWORD *)this + 20);
    }
LABEL_27:
    if ( *((_DWORD *)this + 20) == 0 )
    {
      VspMemoryBlock::Free((VspPersistentState *)((char *)this + 48), false);
      *((_QWORD *)this + 8) = 0;
      *((_DWORD *)this + 20) = 0;
      *((_QWORD *)this + 9) = 0;
    }
  }
  if ( v23 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      v22,
      v11);
  return 0;
}

// ==================== 0x14000b88c: VspPersistentState::DeleteProxyState(_LUID) ====================
char __fastcall VspPersistentState::DeleteProxyState(VspPersistentState *this, _LUID a2)
{
  unsigned int LowPart; // ebx
  unsigned int v4; // ecx
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  __int128 v10; // [rsp+30h] [rbp-18h]
  int HighPart; // [rsp+5Ch] [rbp+14h]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  VpciAcquireLock((__int64)&v8, this);
  v4 = 0;
  v5 = *(_DWORD *)(*((_QWORD *)this + 3) + 12LL);
  if ( v5 != 0 )
  {
    v6 = *((_QWORD *)this + 4);
    while ( *(_QWORD *)(v6 + 16LL * v4) != __PAIR64__(HighPart, LowPart) )
    {
      if ( ++v4 >= v5 )
        goto LABEL_5;
    }
    v10 = 0u;
    *(_OWORD *)(v6 + 16LL * v4) = 0u;
    --*((_DWORD *)this + 10);
    if ( v9 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v8);
    return 1;
  }
  else
  {
LABEL_5:
    if ( v9 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v8);
    return 0;
  }
}

// ==================== 0x14000b9a8: VspPersistentState::Initialize(bool) ====================
__int64 __fastcall VspPersistentState::Initialize(PVOID *this, char a2)
{
  signed int v4; // eax
  __int16 v5; // dx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  _WORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  PVOID v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, PVOID *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0,
         this);
  if ( v4 < 0 )
  {
    v5 = 186;
    return VpciTraceError("VspPersistentState::Initialize", v5, nullptr, v4);
  }
  if ( a2 != 0 )
  {
    v4 = VspPersistentState::ClaimPersistedState((VspPersistentState *)this);
    if ( v4 < 0 )
    {
      v5 = 190;
      return VpciTraceError("VspPersistentState::Initialize", v5, nullptr, v4);
    }
  }
  v7 = (__int64)*(this + 8);
  if ( v7 != 0 )
    VpciTraceInfoMsg(
      "VspPersistentState::Initialize",
      (void *)0xC5,
      nullptr,
      "Persisted state available, size = %u, proxy state count = %u",
      *(_DWORD *)(v7 + 4),
      *((_DWORD *)this + 20));
  if ( *(this + 8) == nullptr || (v8 = (16 * *((_DWORD *)this + 20) + 4111) & 0xFFFFF000) < 0x2000 )
    v8 = 0x2000;
  VspMemoryBlock::VspMemoryBlock((VspMemoryBlock *)v13, v8);
  if ( v13[1] != nullptr )
  {
    VspMemoryBlock::operator=((VspMemoryBlock *)(this + 1), (VspMemoryBlock *)v13);
    v10 = *(this + 2);
    *(this + 3) = v10;
    *v10 = 1;
    *((_DWORD *)*(this + 3) + 1) = v8;
    *((_DWORD *)*(this + 3) + 2) = 16;
    *((_DWORD *)*(this + 3) + 3) = (unsigned int)(*((_DWORD *)*(this + 3) + 1) - *((_DWORD *)*(this + 3) + 2)) >> 4;
    v11 = (__int64)*(this + 3);
    v12 = *(unsigned int *)(v11 + 8);
    *((_DWORD *)this + 10) = 0;
    *(this + 4) = (PVOID)(v11 + v12);
    VspMemoryBlock::Free(v13, 0);
    return 0;
  }
  else
  {
    v9 = VpciTraceErrorMsg("VspPersistentState::Initialize", 215, nullptr, 0xC000009A, "!stateBlock");
    VspMemoryBlock::Free(v13, 0);
    VspMemoryBlock::Free(this + 6, 0);
    *(this + 8) = nullptr;
    *((_DWORD *)this + 20) = 0;
    *(this + 9) = nullptr;
    return v9;
  }
}

// ==================== 0x14000bb40: VspPersistentState::KsrBlockEnumerationCallback(_GUID const *,unsigned __int64,void *) ====================
static __int64 __fastcall VspPersistentState::KsrBlockEnumerationCallback(const _GUID *a1, __int64 a2, _QWORD *a3)
{
  *a3 = a2;
  return 0;
}

// ==================== 0x14000bb50: VspPersistentState::Persist(void) ====================
__int64 __fastcall VspPersistentState::Persist(VspPersistentState *this)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rcx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v7; // rbx
  signed int v8; // eax
  __int16 v9; // dx
  unsigned int v10; // edi
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  char v12; // [rsp+38h] [rbp-8h]
  unsigned int v13; // [rsp+50h] [rbp+10h] BYREF

  VpciAcquireLock((__int64)&v11, this);
  if ( *((_QWORD *)this + 11) != 0 )
  {
    v2 = VpciTraceErrorMsg("VspPersistentState::Persist", 371, nullptr, 0xC0000184, "m_KsrBlockId != 0");
LABEL_3:
    v3 = v2;
    if ( v12 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v11);
    return v3;
  }
  v5 = *((_QWORD *)this + 1);
  v13 = 0;
  KsrMdlToMemoryRuns(v5, 0, 0, &v13);
  if ( v13 == 0 )
  {
    v2 = VpciTraceErrorMsg("VspPersistentState::Persist", 375, nullptr, 0xC0000001, "runCount == 0");
    goto LABEL_3;
  }
  Pool2 = ExAllocatePool2(64, 8LL * v13, 1229148246);
  v7 = Pool2;
  if ( Pool2 == nullptr )
  {
    v2 = VpciTraceErrorMsg("VspPersistentState::Persist", 378, nullptr, 0xC000009A, "!runs");
    goto LABEL_3;
  }
  v8 = KsrMdlToMemoryRuns(*((_QWORD *)this + 1), Pool2, v13, &v13);
  if ( v8 < 0 )
  {
    v9 = 380;
LABEL_12:
    v10 = VpciTraceError("VspPersistentState::Persist", v9, nullptr, v8);
    ExFreePoolWithTag(v7, 0x49435056u);
    if ( v12 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v11);
    return v10;
  }
  v8 = KsrPersistMemory(&VPCIVSP_KSR_APPLICATION_ID, v7, v13, (char *)this + 88);
  if ( v8 < 0 )
  {
    v9 = 385;
    goto LABEL_12;
  }
  ExFreePoolWithTag(v7, 0x49435056u);
  if ( v12 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v11);
  return 0;
}

// ==================== 0x14000bd38: VspPersistentState::ReleaseProxyState(VspPersistentState::PROXY_STATE const *) ====================
void __fastcall VspPersistentState::ReleaseProxyState(
        VspPersistentState *this,
        const struct VspPersistentState::PROXY_STATE *a2)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, *(_QWORD *)this);
}

