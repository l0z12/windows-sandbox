// Binary: rdpcorets.dll
// Group:  EncoderWorkItem.c
// Functions: 6

// ==================== 0x18012be78: EncoderWorkItem::~EncoderWorkItem(void) ====================
void __fastcall EncoderWorkItem::~EncoderWorkItem(EncoderWorkItem *this)
{
  *(_QWORD *)this = &EncoderWorkItem::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 1) = &EncoderWorkItem::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 6) = &EncoderWorkItem::`vftable';
  TCntPtr<IRdpSQMLogger>::SafeRelease((EncoderWorkItem *)((char *)this + 104));
  TCntPtr<IRdpSQMLogger>::SafeRelease((EncoderWorkItem *)((char *)this + 96));
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_DWORD *)this + 7) |= 8u;
  *((_QWORD *)this + 1) = &CTSObject::`vftable';
}

// ==================== 0x18012bf30: EncoderWorkItem::Flush(void) ====================
__int64 __fastcall EncoderWorkItem::Flush(EncoderWorkItem *this, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int ActivityIdPrefix; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  int v15; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v4 = *((_DWORD *)this + 2);
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(this, a2, a3);
    WPP_SF_DSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25,
      (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
      ActivityIdPrefix,
      (__int64)L"EncoderWorkItem::Flush",
      v4);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  if ( *((_DWORD *)this + 10) == 2 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    CEncoder::ExecPayload(*((CEncoder **)this + 3), *((EncoderPayload **)this + 4));
    *((_QWORD *)this + 4) = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    *((_DWORD *)this + 10) = 1;
    WakeAllConditionVariable((PCONDITION_VARIABLE)this + 14);
    SetEvent(*((HANDLE *)this + 2));
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v9 = *((_DWORD *)this + 2);
    v10 = RdpX_GetActivityIdPrefix(v7, v6, v8);
    WPP_SF_DSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      26,
      (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
      v10,
      (__int64)L"EncoderWorkItem::Flush",
      v9);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v14 = *((_DWORD *)this + 2);
    v15 = RdpX_GetActivityIdPrefix(v12, v11, v13);
    WPP_SF_DSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      27,
      (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
      v15,
      (__int64)L"EncoderWorkItem::Flush",
      v14);
  }
  return 1;
}

// ==================== 0x18012c104: EncoderWorkItem::Initialize(int,CEncoder *,ComPlainSmartPtr<IRdpScheduler>) ====================
__int64 __fastcall EncoderWorkItem::Initialize(__int64 a1, __int64 a2, __int64 a3, TCntPtr<class IRdpSQMLogger> *a4)
{
  int v6; // ebp
  PVOID *v8; // rax
  int v9; // ebx
  int ActivityIdPrefix; // eax
  int v11; // eax
  int v12; // edx
  const char *v13; // rcx
  int v14; // edi
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rbx
  HANDLE EventW; // rax
  int v19; // eax
  int v20; // eax
  int v21; // ebx
  int v22; // eax
  int v23; // r8d

  v6 = a2;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v9 = *(_DWORD *)(a1 + 56);
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(a1, a2, a3);
    WPP_SF_DSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
      ActivityIdPrefix,
      (__int64)L"EncoderWorkItem::Initialize",
      v9);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a3 == 0 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      v11 = RdpX_GetActivityIdPrefix(a1, a2, a3);
      v12 = 11;
      v13 = "pEncoder";
LABEL_10:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v12,
        (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
        v11,
        (__int64)v13);
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
LABEL_11:
    v14 = -2147467261;
    goto LABEL_42;
  }
  if ( *(_QWORD *)a4 == 0 )
  {
    if ( v8 == &WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 8) == 0 || *((_BYTE *)v8 + 25) < 2u )
      goto LABEL_11;
    v11 = RdpX_GetActivityIdPrefix(a1, a2, a3);
    v12 = 12;
    v13 = "spScheduler";
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a1 + 88) == 0 )
  {
    if ( *(_DWORD *)(a1 + 152) != 0 )
    {
      v14 = -2147467259;
      if ( v8 == &WPP_GLOBAL_Control )
        goto LABEL_46;
      if ( (*((_BYTE *)v8 + 28) & 8) == 0 || *((_BYTE *)v8 + 25) < 2u )
        goto LABEL_42;
      v16 = RdpX_GetActivityIdPrefix(a1, a2, a3);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14,
        (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
        v16,
        (__int64)"EncoderWorkItem: CriticalSection is already initialized",
        5);
    }
    else
    {
      *(_DWORD *)(a1 + 88) = 3;
      v17 = (_QWORD *)(a1 + 96);
      *(_DWORD *)(a1 + 56) = v6;
      *(_QWORD *)(a1 + 72) = a3;
      if ( *(_QWORD *)a4 != *(_QWORD *)(a1 + 96) )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)(a1 + 96));
        *v17 = *(_QWORD *)a4;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)(a1 + 96));
      }
      EventW = CreateEventW(nullptr, false, false, nullptr);
      *(_QWORD *)(a1 + 64) = EventW;
      if ( EventW != nullptr )
      {
        InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
        *(_DWORD *)(a1 + 152) = 1;
        InitializeConditionVariable((PCONDITION_VARIABLE)(a1 + 160));
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v17 + 40LL))(
                *v17,
                (a1 + 48) & -(__int64)(a1 != 0),
                a1 + 104);
        if ( v14 >= 0 )
        {
          *(_DWORD *)(a1 + 28) |= 2u;
          v14 = 0;
          *(_DWORD *)(a1 + 88) = 1;
        }
        else
        {
          v8 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
            goto LABEL_46;
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            goto LABEL_42;
          v20 = RdpX_GetActivityIdPrefix(a1, a2, a3);
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            16,
            (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
            v20,
            (__int64)"Unable to register worker with RDP8 scheduler",
            v14);
        }
      }
      else
      {
        v14 = -2147024882;
        v8 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
          goto LABEL_46;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          goto LABEL_42;
        v19 = RdpX_GetActivityIdPrefix(a1, a2, a3);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          15,
          (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
          v19,
          (__int64)"Unable to Create Event for completion",
          14);
      }
    }
    goto LABEL_41;
  }
  v14 = -2147418113;
  if ( v8 != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)v8 + 28) & 8) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      v15 = RdpX_GetActivityIdPrefix(a1, a2, a3);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13,
        (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
        v15,
        (__int64)"EncoderWorkItem is already initialized",
        255);
LABEL_41:
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
LABEL_42:
    if ( v8 != &WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x100) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    {
      v21 = *(_DWORD *)(a1 + 56);
      v22 = RdpX_GetActivityIdPrefix(a1, a2, a3);
      WPP_SF_DSdd(*((_QWORD *)WPP_GLOBAL_Control + 2), 18, v23, v22, (__int64)L"EncoderWorkItem::Initialize", v21, v14);
    }
  }
LABEL_46:
  TCntPtr<IRdpSQMLogger>::SafeRelease(a4);
  return (unsigned int)v14;
}

// ==================== 0x18012c4a0: EncoderWorkItem::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall EncoderWorkItem::NonDelegatingQueryInterface(EncoderWorkItem *this, const _GUID *a2, void **a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 v5; // rax

  v3 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v3 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  v4 = 0;
  if ( v3 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x4208002EFB332AE7LL;
    if ( a2->Data1 == 0xFB332AE7 && a2->Data2 == 0x2Eu && a2->Data3 == 0x4208u )
      v5 = *(_QWORD *)a2->Data4 - 0x2B38A80C4120B792LL;
    if ( v5 != 0 )
    {
      return (unsigned int)-2147467262;
    }
    else
    {
      *a3 = (void *)(((unsigned __int64)this + 48) & -(__int64)(this != nullptr));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
    }
  }
  else
  {
    CPipeVC::AsyncReadFromPipeAsyncCallback::QueryInterface(this, a2, a3);
  }
  return v4;
}

// ==================== 0x18012c524: EncoderWorkItem::StartWork(EncoderPayload *) ====================
__int64 __fastcall EncoderWorkItem::StartWork(EncoderWorkItem *this, EncoderPayload *a2, __int64 a3)
{
  int v5; // ebx
  int ActivityIdPrefix; // eax
  struct _RTL_CRITICAL_SECTION *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // esi
  PVOID *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // edi
  int v17; // eax
  int v18; // r8d

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v5 = *((_DWORD *)this + 14);
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(this, a2, a3);
    WPP_SF_DSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19,
      (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
      ActivityIdPrefix,
      (__int64)L"EncoderWorkItem::StartWork",
      v5);
  }
  v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 112);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  if ( *((_DWORD *)this + 22) == 1 )
  {
    v14 = *((_QWORD *)this + 13);
    *((_DWORD *)this + 22) = 3;
    *((_QWORD *)this + 10) = a2;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, 0, 0);
    if ( v11 >= 0 )
    {
      *((_DWORD *)this + 22) = 2;
    }
    else
    {
      v12 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_22;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        goto LABEL_18;
      v15 = RdpX_GetActivityIdPrefix(v9, v8, v10);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        21,
        (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
        v15,
        (__int64)"EncoderWorkItem: Fire event failed",
        v11);
    }
    goto LABEL_17;
  }
  v11 = -2147418113;
  v12 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = RdpX_GetActivityIdPrefix(v9, v8, v10);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20,
        (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
        v13,
        (__int64)"EncoderWorkItem is not in initial state",
        255);
LABEL_17:
      v12 = (PVOID *)WPP_GLOBAL_Control;
    }
LABEL_18:
    if ( v12 != &WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x100) != 0 && *((_BYTE *)v12 + 25) >= 5u )
    {
      v16 = *((_DWORD *)this + 14);
      v17 = RdpX_GetActivityIdPrefix(v9, v8, v10);
      WPP_SF_DSdd(*((_QWORD *)WPP_GLOBAL_Control + 2), 22, v18, v17, (__int64)L"EncoderWorkItem::StartWork", v16, v11);
    }
  }
LABEL_22:
  LeaveCriticalSection(v7);
  return (unsigned int)v11;
}

// ==================== 0x18012c720: EncoderWorkItem::Terminate(void) ====================
__int64 __fastcall EncoderWorkItem::Terminate(EncoderWorkItem *this, __int64 a2, __int64 a3)
{
  PVOID *v4; // rax
  int v5; // ebx
  int ActivityIdPrefix; // eax
  void *v7; // rcx
  char *v8; // rcx
  _QWORD *v9; // rsi
  int v10; // ebx
  int v11; // eax

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v5 = *((_DWORD *)this + 12);
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(this, a2, a3);
    WPP_SF_DSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23,
      (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
      ActivityIdPrefix,
      (__int64)L"EncoderWorkItem::Terminate",
      v5);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 36) != 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
    if ( *((_DWORD *)this + 20) != 0 )
    {
      while ( *((_DWORD *)this + 20) == 2 )
        SleepConditionVariableCS((PCONDITION_VARIABLE)this + 19, (PCRITICAL_SECTION)((char *)this + 104), 0xFFFFFFFF);
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
      v7 = *((void **)this + 7);
      if ( v7 != nullptr )
      {
        SetEvent(v7);
        v8 = *((char **)this + 7);
        if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(v8);
          *((_QWORD *)this + 7) = 0;
        }
      }
      v9 = (_QWORD *)((char *)this + 96);
      if ( *((_QWORD *)this + 12) != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 48LL))(*((_QWORD *)this + 11));
        if ( *v9 != 0 )
        {
          TCntPtr<IRdpSQMLogger>::SafeRelease((EncoderWorkItem *)((char *)this + 96));
          *v9 = 0;
        }
      }
      *((_DWORD *)this + 5) |= 4u;
      *((_DWORD *)this + 20) = 0;
      *((_QWORD *)this + 8) = 0;
      *((_QWORD *)this + 9) = 0;
      DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
      *((_DWORD *)this + 36) = 0;
    }
    else
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
    }
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v4 != &WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x100) != 0 && *((_BYTE *)v4 + 25) >= 5u )
  {
    v10 = *((_DWORD *)this + 12);
    v11 = RdpX_GetActivityIdPrefix(this, a2, a3);
    WPP_SF_DSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24,
      (unsigned int)&WPP_8367e28867c53ac09f374451e226c5e8_Traceguids,
      v11,
      (__int64)L"EncoderWorkItem::Terminate",
      v10);
  }
  return 0;
}

