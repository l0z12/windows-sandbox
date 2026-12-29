// Binary: vmuidevices.dll
// Group:  VMBusPipeIO.c
// Functions: 25

// ==================== 0x180007520: VMBusPipeIO::OnCompletion(int,ulong,unsigned __int64,_OVERLAPPED *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::OnCompletion(VMBusPipeIO *this, int a2, int a3, int a4, _OVERLAPPED *a5)
{
  struct _RTL_CRITICAL_SECTION *v9; // rbx
  int v10; // eax
  _OVERLAPPED *v11; // rax
  VMBusPipeIO **v12; // rdx
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  const unsigned __int16 *v16; // [rsp+40h] [rbp-48h] BYREF
  const unsigned __int16 *v17; // [rsp+48h] [rbp-40h] BYREF
  char *v18; // [rsp+50h] [rbp-38h] BYREF
  __int128 v19; // [rsp+58h] [rbp-30h]

  v19 = 0;
  v9 = *((struct _RTL_CRITICAL_SECTION **)this + 11);
  *(_QWORD *)&v19 = &Vml::VmAutoLock::`vftable';
  *((_QWORD *)&v19 + 1) = v9;
  if ( v9 != nullptr )
    EnterCriticalSection(v9);
  v10 = 0;
  if ( a2 == 0 )
    v10 = a3;
  HIDWORD(a5[2].Internal) = v10;
  LODWORD(a5[2].Internal) = a4;
  a5[1].OffsetHigh = 2;
  v11 = a5 + 1;
  v12 = *((VMBusPipeIO ***)this + 15);
  if ( *v12 != (VMBusPipeIO *)((char *)this + 112) )
    __fastfail(3u);
  v11->Internal = (ULONG_PTR)this + 112;
  a5[1].InternalHigh = (ULONG_PTR)v12;
  *v12 = (VMBusPipeIO *)v11;
  *((_QWORD *)this + 15) = v11;
  if ( (unsigned int)dword_1800822F8 > 5 )
  {
    v16 = IVMBusTransportTypeToString((enum IVMBusTransport::JobType)a5[1].Offset);
    v17 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VMBusPipeIO *)((char *)this + 336));
    v18 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v13,
      &unk_180075EA7,
      v14,
      v15,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapSz<unsigned short> *)&v17,
      (const struct _tlgWrapSz<unsigned short> *)&v16);
  }
  VMBusPipeIO::HandleCompletions(this);
  if ( v9 != nullptr )
    LeaveCriticalSection(v9);
}

// ==================== 0x180007670: VMBusPipeIO::HandleCompletions(void) ====================
void __fastcall VMBusPipeIO::HandleCompletions(VMBusPipeIO *this)
{
  _QWORD *v2; // rdi

  *((_BYTE *)this + 104) = 1;
  v2 = (_QWORD *)((char *)this + 112);
  while ( (_QWORD *)*v2 != v2 )
  {
    VMBusPipeIO::ProcessCompletionList(this);
    if ( (unsigned int)(*((_DWORD *)this + 178) - 9) > 1 )
    {
      LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
    }
  }
  *((_BYTE *)this + 104) = 0;
  WakeAllConditionVariable((PCONDITION_VARIABLE)this + 12);
}

// ==================== 0x18000818c: VMBusPipeIO::PipeSendMessage(void *,ulong) ====================
__int64 __fastcall VMBusPipeIO::PipeSendMessage(VMBusPipeIO *this, void *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *((_DWORD *)this + 178) )
  {
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
      return 1;
    case 3:
      v7 = *((_QWORD *)this + 18);
      v5 = 0;
      if ( *(_DWORD *)(v7 + 52) == 0 )
      {
        memcpy_0((void *)(v7 + 72), a2, a3);
        *(_DWORD *)(*((_QWORD *)this + 18) + 64LL) = a3;
        *(_DWORD *)(*((_QWORD *)this + 18) + 16LL) = 0;
        *(_DWORD *)(*((_QWORD *)this + 18) + 20LL) = 0;
        VMBusPipeIO::IssueIoJob(this, *((struct IO_JOB **)this + 18));
        return v5;
      }
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DEu) != 0 )
        VmlDebugTrace(49374, L"Attempt to send when write job is already in use.\n");
      return 1;
    default:
      break;
  }
  if ( (unsigned int)(*((_DWORD *)this + 178) - 7) < 2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x40B,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)0x8000FFFFLL,
      v8);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
      VmlDebugTraceEx(0, &off_18005C950);
    return 1;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
    VmlDebugTrace(16606, L"Attempt to send message on invalid or terminated pipe.\n");
  return (unsigned int)-2147418113;
}

// ==================== 0x1800082c8: VMBusPipeIO::ProcessCompletionList(void) ====================
void __fastcall VMBusPipeIO::ProcessCompletionList(VMBusPipeIO *this)
{
  _QWORD *v2; // rsi
  unsigned int v3; // ebp
  _QWORD *v4; // rbx
  __int64 v5; // rax
  int v6; // ecx
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  int v10; // ecx
  const unsigned __int16 *v11; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v12; // [rsp+68h] [rbp+10h] BYREF
  char *v13; // [rsp+70h] [rbp+18h] BYREF

  v2 = (_QWORD *)((char *)this + 112);
  v3 = 0;
  while ( 1 )
  {
    v4 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
      break;
    if ( v3 >= 0x80 )
      goto LABEL_19;
    if ( (_QWORD *)v4[1] != v2 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *v2 = v5;
    *(_QWORD *)(v5 + 8) = v2;
    if ( (unsigned int)dword_1800822F8 > 5 )
    {
      v11 = IVMBusTransportTypeToString((enum IVMBusTransport::JobType)*((_DWORD *)v4 + 4));
      v12 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VMBusPipeIO *)((char *)this + 336));
      v13 = (char *)this + 320;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v7,
        &unk_180075C8C,
        v8,
        v9,
        (const struct _tlgWrapperByRef<16> *)&v13,
        (const struct _tlgWrapSz<unsigned short> *)&v12,
        (const struct _tlgWrapSz<unsigned short> *)&v11);
    }
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 6) = 0;
    *((_BYTE *)v4 + 28) = 0;
    if ( *((_DWORD *)this + 178) != 9 )
    {
      v6 = *((_DWORD *)v4 + 4);
      if ( v6 != 0 )
      {
        v10 = v6 - 1;
        if ( v10 != 0 )
        {
          if ( v10 == 1 )
            VMBusPipeIO::OnConnectCompletion(this, (char *)*((unsigned int *)v4 + 9));
        }
        else
        {
          VMBusPipeIO::OnWriteCompletion(this, *((_DWORD *)v4 + 9), *((_DWORD *)v4 + 8));
        }
      }
      else
      {
        VMBusPipeIO::OnReadCompletion(this, *((_DWORD *)v4 + 9), *((_DWORD *)v4 + 8));
        ++v3;
      }
    }
    VMBusPipeIO::RetireIo(this);
  }
  if ( v3 < 0x80 )
    return;
LABEL_19:
  ++*((_QWORD *)this + 29);
}

// ==================== 0x180008408: VMBusPipeIO::RetireIo(void) ====================
char __fastcall VMBusPipeIO::RetireIo(VMBusPipeIO *this)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_DWORD *)this + 76))-- == 1 )
  {
    v3 = *((_DWORD *)this + 178) - 1;
    if ( v3 == 0 )
      return 1;
    v4 = v3 - 1;
    if ( v4 == 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 8LL))(*((_QWORD *)this + 92));
      if ( *((_DWORD *)this + 178) == 2 )
      {
        VMBusPipeIO::SetState(this, 1);
        VMBusPipeIO::IssueIoJob(this, *((struct IO_JOB **)this + 20));
      }
      return 1;
    }
    v5 = v4 - 1;
    if ( v5 == 0 )
      return 1;
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 1;
      if ( v7 != 0 )
      {
        v8 = v7 - 1;
        if ( v8 != 0 )
        {
          if ( v8 == 3 )
          {
            SubmitThreadpoolWork(*((PTP_WORK *)this + 90));
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x8E9,
              (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
              (const char *)0x8000FFFFLL,
              v11);
            if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
              VmlDebugTraceEx(0, &off_18005C8F8);
          }
          return 1;
        }
        v9 = 8;
        goto LABEL_13;
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 8LL))(*((_QWORD *)this + 92));
      if ( *((_DWORD *)this + 178) != 5 )
        goto LABEL_14;
    }
    v9 = 7;
LABEL_13:
    VMBusPipeIO::SetState(this, v9);
LABEL_14:
    WakeAllConditionVariable((PCONDITION_VARIABLE)this + 39);
    return 1;
  }
  return 0;
}

// ==================== 0x18000853c: VMBusPipeIO::OnReadCompletion(ulong,ulong) ====================
void __fastcall VMBusPipeIO::OnReadCompletion(VMBusPipeIO *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  int v6; // eax
  int v7; // edi
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  if ( a2 == 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 19) + 56LL) = *((_DWORD *)this + 72);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 92) + 24LL))(
           *((_QWORD *)this + 92),
           *((_QWORD *)this + 19) + 72LL,
           a3,
           *((_QWORD *)this + 19) + 56LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1468;
    }
    else
    {
      if ( v6 != 1 || (*((_BYTE *)this + 716) & 2) == 0 )
      {
LABEL_4:
        if ( *((_DWORD *)this + 178) == 3 && v7 >= 0 )
        {
          if ( *((_QWORD *)this + 23) == 0 )
            *(_DWORD *)(*((_QWORD *)this + 19) + 56LL) = 0;
          VMBusPipeIO::QueueReceiveJob(this);
        }
        return;
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 18) + 52LL) != 0 )
      {
        *((_DWORD *)this + 34) = v3;
        v7 = -2147024875;
        goto LABEL_4;
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 92) + 24LL))(
             *((_QWORD *)this + 92),
             *((_QWORD *)this + 19) + 72LL,
             v3,
             *((_QWORD *)this + 19) + 56LL);
      v7 = v6;
      if ( v6 >= 0 )
        goto LABEL_4;
      v8 = 1492;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)(unsigned int)v6,
      v12);
    goto LABEL_4;
  }
  if ( a2 == 109 )
  {
    v9 = *((_DWORD *)this + 178);
    if ( v9 == 3 )
    {
      v10 = 2;
    }
    else
    {
      if ( v9 != 6 )
        return;
      v10 = 5;
    }
    VMBusPipeIO::SetState(this, v10);
    return;
  }
  if ( a2 != 995 || (unsigned int)(*((_DWORD *)this + 178) - 2) <= 1 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
      VmlDebugTrace(16606, L"Unsuccessful send attempt detected.\n");
    wil::details::in1diag3::Log_Win32(retaddr, (void *)0x60C, v11, (const char *)v4, v12);
    if ( (int)v4 > 0 )
      v4 = (unsigned __int16)v4 | 0x80070000;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 40LL))(*((_QWORD *)this + 92), v4);
  }
}

// ==================== 0x1800086fc: VMBusPipeIO::IssueIoJob(IO_JOB *) ====================
void __fastcall VMBusPipeIO::IssueIoJob(VMBusPipeIO *this, struct IO_JOB *a2)
{
  enum IVMBusTransport::JobType *v2; // rsi
  std::_String_val<struct std::_Simple_types<unsigned short>> *v3; // r14
  const unsigned __int16 *v4; // r15
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  __int64 v10; // rcx
  int v11; // eax
  VMBusPipeIO *v12; // rdi
  VMBusPipeIO **v13; // rcx
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const unsigned __int16 *v17; // [rsp+40h] [rbp-30h] BYREF
  const unsigned __int16 *v18; // [rsp+48h] [rbp-28h] BYREF
  const unsigned __int16 *v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+58h] [rbp-18h] BYREF

  ++*((_DWORD *)this + 76);
  v2 = (enum IVMBusTransport::JobType *)((char *)a2 + 48);
  *((_DWORD *)a2 + 13) = 1;
  v3 = (VMBusPipeIO *)((char *)this + 336);
  v4 = (const unsigned __int16 *)((char *)this + 320);
  if ( (unsigned int)dword_1800822F8 > 5 )
  {
    v17 = IVMBusTransportTypeToString(*v2);
    v18 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v3);
    v19 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v7,
      &unk_180075DA7,
      v8,
      v9,
      (const struct _tlgWrapperByRef<16> *)&v19,
      (const struct _tlgWrapSz<unsigned short> *)&v18,
      (const struct _tlgWrapSz<unsigned short> *)&v17);
  }
  v10 = *((_QWORD *)this + 91);
  v20 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, _QWORD, int *, struct IO_JOB *))(*(_QWORD *)v10 + 48LL))(
          v10,
          *(unsigned int *)v2,
          (char *)a2 + 72,
          *((unsigned int *)a2 + 16),
          &v20,
          a2);
  if ( v11 == 997 )
  {
    ++*((_QWORD *)this + 31);
  }
  else
  {
    ++*((_QWORD *)this + 30);
    *((_DWORD *)a2 + 17) = v11;
    *((_DWORD *)a2 + 16) = v20;
    *((_DWORD *)a2 + 13) = 2;
    v12 = (struct IO_JOB *)((char *)a2 + 32);
    v13 = *((VMBusPipeIO ***)this + 15);
    if ( *v13 != (VMBusPipeIO *)((char *)this + 112) )
      __fastfail(3u);
    *(_QWORD *)v12 = (char *)this + 112;
    *((_QWORD *)v12 + 1) = v13;
    *v13 = v12;
    *((_QWORD *)this + 15) = v12;
    if ( (unsigned int)dword_1800822F8 > 5 )
    {
      v19 = IVMBusTransportTypeToString(*v2);
      v18 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v3);
      v17 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v14,
        &unk_180075EA7,
        v15,
        v16,
        (const struct _tlgWrapperByRef<16> *)&v17,
        (const struct _tlgWrapSz<unsigned short> *)&v18,
        (const struct _tlgWrapSz<unsigned short> *)&v19);
    }
    if ( *((_BYTE *)this + 104) == 0 )
      Vml::VmDelegateInterface<void,>::Dispatch((VMBusPipeIO *)((char *)this + 584));
  }
}

// ==================== 0x180008a28: VMBusPipeIO::OnWriteCompletion(ulong,ulong) ====================
void __fastcall VMBusPipeIO::OnWriteCompletion(VMBusPipeIO *this, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // edi
  int v5; // eax
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( a2 != 0 )
  {
    if ( a2 == 232 )
    {
      v7 = *((_DWORD *)this + 178);
      if ( v7 == 3 )
      {
        v8 = 2;
      }
      else
      {
        if ( v7 != 6 )
          goto LABEL_22;
        v8 = 5;
      }
      VMBusPipeIO::SetState(this, v8);
    }
    else if ( a2 != 995 || (v9 = *((_DWORD *)this + 178)) == 2 || v9 == 3 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
        VmlDebugTrace(16606, L"Unsuccessful send attempt detected.\n");
      wil::details::in1diag3::Log_Win32(retaddr, (void *)0x578, v10, (const char *)v3, v13);
      if ( (int)v3 > 0 )
        v3 = (unsigned __int16)v3 | 0x80070000;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 40LL))(*((_QWORD *)this + 92), v3);
    }
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 92) + 32LL))(
           *((_QWORD *)this + 92),
           *((_QWORD *)this + 18) + 72LL,
           a3);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x54D,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)(unsigned int)v5,
        v13);
    if ( *((_DWORD *)this + 178) == 3 && v6 >= 0 && *(_DWORD *)(*((_QWORD *)this + 18) + 52LL) == 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 16LL))(*((_QWORD *)this + 92));
  }
LABEL_22:
  v11 = *((_DWORD *)this + 34);
  if ( v11 != 0 )
  {
    v12 = *((_DWORD *)this + 178);
    *((_DWORD *)this + 34) = 0;
    if ( (unsigned int)(v12 - 9) > 1 )
      VMBusPipeIO::OnReadCompletion(this, 0, v11);
  }
}

// ==================== 0x180008b88: VMBusPipeIO::QueueReceiveJob(void) ====================
char __fastcall VMBusPipeIO::QueueReceiveJob(VMBusPipeIO *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rdi
  unsigned __int64 v3; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // si
  __int64 v8; // r9
  unsigned __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  unsigned __int64 v14; // [rsp+68h] [rbp-9h] BYREF
  __int64 v15; // [rsp+70h] [rbp-1h] BYREF
  __int64 v16; // [rsp+78h] [rbp+7h] BYREF
  __int64 v17; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+88h] [rbp+17h] BYREF
  char *v19; // [rsp+90h] [rbp+1Fh] BYREF
  char *v20; // [rsp+98h] [rbp+27h] BYREF
  char *v21; // [rsp+A0h] [rbp+2Fh] BYREF
  unsigned __int64 v22; // [rsp+A8h] [rbp+37h] BYREF
  struct _FILETIME pftDueTime; // [rsp+B0h] [rbp+3Fh] BYREF

  v1 = *((_QWORD *)this + 19);
  v2 = (_QWORD *)((char *)this + 296);
  v3 = 0;
  v22 = 0;
  v5 = *(unsigned int *)(v1 + 56);
  if ( (_DWORD)v5 != 0 && *v2 >= (unsigned __int64)*((unsigned int *)this + 73) )
  {
    v6 = *((_QWORD *)this + 23);
    v7 = 1;
    if ( v6 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, unsigned __int64 *))(*((_QWORD *)this + 22) + 48LL))(v6, v5, &v22);
      v3 = v22;
    }
  }
  else
  {
    v7 = 0;
  }
  v8 = *((_QWORD *)this + 19);
  if ( *(_BYTE *)(v8 + 60) == 0 )
  {
    if ( v7 != 0 )
    {
      if ( v3 != 0 )
        ++*((_QWORD *)this + 25);
      else
        ++*((_QWORD *)this + 24);
      *((_QWORD *)this + 27) += *(unsigned int *)(v8 + 56);
    }
    else
    {
      ++*((_QWORD *)this + 26);
      ++*v2;
    }
  }
  if ( v3 == 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2119304504>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_2119304504> *)&`wil::Feature<__WilFeatureTraits_Feature_2119304504>::GetImpl'::`2'::impl) )
      *(_BYTE *)(*((_QWORD *)this + 19) + 60LL) = 0;
    *(_DWORD *)(*((_QWORD *)this + 19) + 64LL) = *((_DWORD *)this + 32);
    VMBusPipeIO::IssueIoJob(this, *((struct IO_JOB **)this + 19));
    v8 = *((_QWORD *)this + 19);
    if ( *(_BYTE *)(v8 + 60) == 0 )
      return 1;
    v3 = v22;
  }
  v10 = 160000 * ((10000000 * v3 / *((_QWORD *)this + 21) + 319999) / 0x27100);
  *((_QWORD *)this + 28) += v10;
  v22 = v10;
  *(_BYTE *)(v8 + 60) = 1;
  pftDueTime = (struct _FILETIME)-(__int64)v22;
  SetThreadpoolTimer(*((PTP_TIMER *)this + 35), &pftDueTime, 0, 0);
  if ( (unsigned int)dword_1800822F8 > 5 )
  {
    v14 = v22;
    v15 = *((_QWORD *)this + 28);
    v16 = *((_QWORD *)this + 26);
    v17 = *((_QWORD *)this + 25);
    v18 = *((_QWORD *)this + 24);
    v19 = (char *)this + 412;
    v20 = (char *)this + 396;
    v21 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v11,
      &unk_180075DE8,
      v12,
      v13,
      (const struct _tlgWrapperByRef<16> *)&v21,
      (const struct _tlgWrapperByRef<16> *)&v20,
      (const struct _tlgWrapperByRef<16> *)&v19,
      (const struct _tlgWrapperByVal<8> *)&v18,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v16,
      (const struct _tlgWrapperByVal<8> *)&v15,
      (const struct _tlgWrapperByVal<8> *)&v14);
  }
  return 0;
}

// ==================== 0x18000e604: VMBusPipeIO::VMBusPipeIO(void) ====================
// Hidden C++ exception states: #wind=7
VMBusPipeIO *__fastcall VMBusPipeIO::VMBusPipeIO(char *pv)
{
  Vml::VmSharableObject *v2; // r15
  _TP_WORK **v3; // r14
  const type_info *v4; // r8
  bool v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  VMBusPipeIOTracer *v8; // rdi
  char *v9; // rsi
  Vml::VmSharableObject *v10; // rcx
  PTP_WORK ThreadpoolWork; // rdi
  const char *v12; // r9
  _TP_WORK *v13; // rsi
  struct VMBusPipeIOTracer *v15[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v16[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v16[1] = pv;
  *(_QWORD *)pv = &IVMBusTransportClient::`vftable';
  v2 = (Vml::VmSharableObject *)(pv + 8);
  Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(pv + 8));
  *(_QWORD *)pv = &VMBusPipeIO::`vftable'{for `IVMBusTransportClient'};
  *(_QWORD *)v2 = &VMBusPipeIO::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)pv + 11) = 0;
  InitializeConditionVariable((PCONDITION_VARIABLE)pv + 12);
  pv[104] = 0;
  *((_OWORD *)pv + 7) = 0;
  *((_QWORD *)pv + 16) = 0;
  *((_DWORD *)pv + 34) = 0;
  *((_QWORD *)pv + 18) = 0;
  *((_QWORD *)pv + 19) = 0;
  *((_QWORD *)pv + 20) = 0;
  *((_QWORD *)pv + 21) = 0;
  *((_QWORD *)pv + 22) = 0;
  *((_QWORD *)pv + 23) = 0;
  memset_0(pv + 192, 0, 0x40u);
  *((_QWORD *)pv + 32) = 0;
  *((_QWORD *)pv + 33) = 0;
  *((_QWORD *)pv + 34) = 0;
  *((_QWORD *)pv + 35) = 0;
  *((_QWORD *)pv + 36) = 0;
  *((_QWORD *)pv + 37) = 0;
  *((_DWORD *)pv + 76) = 0;
  InitializeConditionVariable((PCONDITION_VARIABLE)pv + 39);
  *((_OWORD *)pv + 20) = 0;
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(pv + 336));
  memset_0(pv + 368, 0, 0xC8u);
  *((_QWORD *)pv + 71) = 0;
  *((_QWORD *)pv + 72) = 0;
  Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(pv + 584));
  *((_DWORD *)pv + 166) = 0;
  *((_DWORD *)pv + 167) = 0;
  *((_QWORD *)pv + 84) = 0;
  *((_QWORD *)pv + 73) = &Vml::VmMethodDelegate<VMBusPipeIO,void,>::`vftable';
  *((_QWORD *)pv + 86) = 0;
  v15[0] = nullptr;
  LODWORD(v15[1]) = 0;
  *(_OWORD *)(pv + 696) = *(_OWORD *)v15;
  *((_QWORD *)pv + 89) = 0;
  v3 = (_TP_WORK **)(pv + 720);
  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(pv + 720);
  *((_QWORD *)pv + 91) = 0;
  *((_QWORD *)pv + 92) = 0;
  if ( pv > pv + 584 || (v5 = true, pv + 584 > pv + 744) )
    v5 = false;
  Vml::VmSharableObject::ComposeWithInternal((Vml::VmSharableObject *)(pv + 584), v2, v4, v5);
  v15[0] = (struct VMBusPipeIOTracer *)VMBusPipeIO::CompletionDispatcher;
  LODWORD(v15[1]) = 0;
  *((_QWORD *)pv + 86) = pv;
  *(_OWORD *)(pv + 696) = *(_OWORD *)v15;
  *((_DWORD *)pv + 166) = 1;
  *((_QWORD *)pv + 15) = pv + 112;
  *((_QWORD *)pv + 14) = pv + 112;
  *((_QWORD *)pv + 21) = IoShaperRtlTimerFrequency(v7, v6);
  EnterCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonLock);
  v15[0] = nullptr;
  if ( Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::TryOpenSharedInternal(v15) != 0 )
    v8 = v15[0];
  else
    v8 = Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::OpenSharedInternal();
  LeaveCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonLock);
  if ( v8 != nullptr )
    v9 = (char *)v8 + *(int *)(*(_QWORD *)v8 + 4LL);
  else
    v9 = nullptr;
  v10 = *((Vml::VmSharableObject **)pv + 71);
  *((_QWORD *)pv + 71) = 0;
  if ( v10 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v10);
  *((_QWORD *)pv + 71) = v9;
  ThreadpoolWork = CreateThreadpoolWork(VMBusPipeIO::TerminateWorkCallback, pv, nullptr);
  v13 = *v3;
  if ( *v3 != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)v16);
    wil::details::DestroyThreadPoolWork<0>::Destroy(v13);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v16);
  }
  *v3 = ThreadpoolWork;
  if ( ThreadpoolWork == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x19A,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      v12);
  return (VMBusPipeIO *)pv;
}

// ==================== 0x1800117e8: VMBusPipeIO::SetState(VMBusPipeIO::State) ====================
void __fastcall VMBusPipeIO::SetState(VMBusPipeIO *this, __int64 a2)
{
  __int64 v2; // r8
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r9
  VMBusPipeIO *v6; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *v7; // [rsp+60h] [rbp+18h] BYREF
  const _GUID *v8; // [rsp+68h] [rbp+20h] BYREF

  *((_DWORD *)this + 178) = a2;
  if ( (unsigned int)dword_1800822F8 > 4 )
  {
    v6 = this;
    v6 = (VMBusPipeIO *)<lambda_effd15eb8108693a1d49e5ec0f816319>::operator()(&v6, a2, this);
    v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)(v2 + 336));
    v8 = v3 + 20;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v4,
      &unk_180075F9E,
      v3,
      v5,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapSz<unsigned short> *)&v7,
      (const struct _tlgWrapSz<unsigned short> *)&v6);
  }
}

// ==================== 0x180050354: VMBusPipeIO::~VMBusPipeIO(void) ====================
void __fastcall VMBusPipeIO::~VMBusPipeIO(VMBusPipeIO *this)
{
  *(_QWORD *)this = &VMBusPipeIO::`vftable'{for `IVMBusTransportClient'};
  *((_QWORD *)this + 1) = &VMBusPipeIO::`vftable'{for `Vml::VmSharableObject'};
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((VMBusPipeIO *)((char *)this + 728));
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>((VMBusPipeIO *)((char *)this + 720));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 73);
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>((Vml::VmSharableObject **)this + 72);
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>((Vml::VmSharableObject **)this + 71);
  std::wstring::_Tidy_deallocate((VMBusPipeIO *)((char *)this + 336));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 1);
}

// ==================== 0x1800508e0: VMBusPipeIO::CompletionDispatcher(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::CompletionDispatcher(struct _RTL_CRITICAL_SECTION **this)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v2, *(this + 11));
  *((_DWORD *)this + 167) = 0;
  VMBusPipeIO::HandleCompletions((VMBusPipeIO *)this);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v2);
}

// ==================== 0x180050950: VMBusPipeIO::DelayedReceiveThunk(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::DelayedReceiveThunk(
        PTP_CALLBACK_INSTANCE Instance,
        struct _RTL_CRITICAL_SECTION **Context,
        PTP_TIMER Timer)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, Context[11]);
  *((_BYTE *)Context + 104) = 1;
  if ( *((_DWORD *)Context + 178) == 3 && Context[19][1].RecursionCount == 0 )
    VMBusPipeIO::QueueReceiveJob((VMBusPipeIO *)Context);
  VMBusPipeIO::HandleCompletions((VMBusPipeIO *)Context);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
}

// ==================== 0x180050d10: VMBusPipeIO::Initialize(VMBusPipeIO::Configuration const &) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall VMBusPipeIO::Initialize(VMBusPipeIO *this, const VMBusPipeIO::Configuration *a2)
{
  char *v4; // r14
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  std::_String_val<struct std::_Simple_types<unsigned short>> *v7; // rsi
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  struct IO_JOB *v11; // rax
  const char *v12; // r9
  struct IO_JOB *v13; // rax
  const char *v14; // r9
  struct IO_JOB *v15; // rax
  const char *v16; // r9
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rsi
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v26; // [rsp+20h] [rbp-68h]
  int v27; // [rsp+20h] [rbp-68h]
  const unsigned __int16 *v28; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v29[2]; // [rsp+38h] [rbp-50h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v29[1] = this;
  PerformanceCount.QuadPart = 0;
  if ( *((_QWORD *)a2 + 32) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D0,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)0x80070057LL,
      v26);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 69);
  *((_DWORD *)this + 33) = *((_DWORD *)a2 + 70);
  *((_QWORD *)this + 92) = *(_QWORD *)a2;
  *((_DWORD *)this + 179) = *((_DWORD *)a2 + 71);
  *((_QWORD *)this + 33) = *((_QWORD *)a2 + 1);
  v4 = (char *)this + 320;
  *((__m128i *)this + 20) = *(__m128i *)((char *)a2 + 40);
  v5 = *((const unsigned __int16 **)a2 + 32);
  v6 = -1;
  do
    ++v6;
  while ( v5[v6] != 0 );
  v7 = (VMBusPipeIO *)((char *)this + 336);
  std::wstring::assign((VMBusPipeIO *)((char *)this + 336), v5, v6);
  if ( (unsigned int)dword_1800822F8 > 4 )
  {
    v28 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v7);
    v29[0] = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v8,
      &unk_180075FDD,
      v9,
      v10,
      (const struct _tlgWrapperByRef<16> *)v29,
      (const struct _tlgWrapSz<unsigned short> *)&v28);
  }
  VMBusPipeIO::SetState(this, 7);
  memset_0((char *)this + 192, 0, 0x40u);
  QueryPerformanceCounter(&PerformanceCount);
  *((LARGE_INTEGER *)this + 34) = PerformanceCount;
  v11 = IO_JOB::Allocate((IVMBusTransport::JobType)1, *((_DWORD *)a2 + 70));
  *((_QWORD *)this + 18) = v11;
  if ( v11 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x1EF,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      v12);
  v13 = IO_JOB::Allocate((IVMBusTransport::JobType)0, *((_DWORD *)a2 + 69));
  *((_QWORD *)this + 19) = v13;
  if ( v13 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x1F2,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      v14);
  v15 = IO_JOB::Allocate((IVMBusTransport::JobType)2, 0);
  *((_QWORD *)this + 20) = v15;
  if ( v15 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x1F5,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      v16);
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)VMBusPipeIO::DelayedReceiveThunk, this, nullptr);
  *((_QWORD *)this + 35) = ThreadpoolTimer;
  if ( ThreadpoolTimer == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1F8,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      v18);
  v19 = *((_QWORD *)a2 + 2);
  v20 = *((_QWORD *)this + 91);
  *((_QWORD *)this + 91) = v19;
  if ( v19 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
  if ( v20 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  *((_OWORD *)this + 23) = *(_OWORD *)((char *)a2 + 72);
  *((_OWORD *)this + 24) = *(_OWORD *)((char *)a2 + 88);
  *((_OWORD *)this + 25) = *(_OWORD *)((char *)a2 + 104);
  *((_OWORD *)this + 26) = *(_OWORD *)((char *)a2 + 120);
  *((_OWORD *)this + 27) = *(_OWORD *)((char *)a2 + 136);
  *((_OWORD *)this + 28) = *(_OWORD *)((char *)a2 + 152);
  *((_OWORD *)this + 29) = *(_OWORD *)((char *)a2 + 168);
  *((_OWORD *)this + 30) = *(_OWORD *)((char *)a2 + 184);
  *((_OWORD *)this + 31) = *(_OWORD *)((char *)a2 + 200);
  *((_OWORD *)this + 32) = *(_OWORD *)((char *)a2 + 216);
  *((_OWORD *)this + 33) = *(_OWORD *)((char *)a2 + 232);
  *((_OWORD *)this + 34) = *(_OWORD *)((char *)a2 + 248);
  *((_DWORD *)this + 140) = 4 * (*((_DWORD *)this + 179) & 1) + 4;
  v21 = (*(__int64 (__fastcall **)(_QWORD, char *, VMBusPipeIO *))(**((_QWORD **)this + 91) + 24LL))(
          *((_QWORD *)this + 91),
          (char *)this + 368,
          this);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x205,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)(unsigned int)v21,
      v26);
  v28 = nullptr;
  v22 = TokenBucketConstructor(&v28);
  *((_QWORD *)this + 22) = v28;
  if ( v22 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x20A,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)(unsigned int)v22,
      v26);
  v23 = VMBusPipeIO::ReceiveQosConfigure(this, a2);
  if ( v23 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20C,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)(unsigned int)v23,
      v26);
  v24 = VMBusPipeIO::InitializePerformanceCounters(
          this,
          *((const unsigned __int16 **)a2 + 4),
          (const _GUID *)((char *)a2 + 40),
          *((const unsigned __int16 **)this + 69),
          (const _GUID *)((char *)this + 412));
  if ( v24 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x211,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)(unsigned int)v24,
      v27);
  return 0;
}

// ==================== 0x180051100: VMBusPipeIO::InitializePerformanceCounters(ushort const *,_GUID const &,ushort const *,_GUID const &) ====================
__int64 __fastcall VMBusPipeIO::InitializePerformanceCounters(
        VMBusPipeIO *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        const _GUID *a5)
{
  unsigned __int16 *v6; // rdi
  VMBusPipeIOStats *v7; // rbx
  const std::nothrow_t *v8; // rdx
  HRESULT v9; // ebx
  Vml::VmSharableObject *v10; // rcx
  __int64 v11; // rdi
  char *v12; // rdi
  __int64 v13; // r12
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  unsigned int Data1; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v18; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v19; // [rsp+88h] [rbp-78h]
  _QWORD v22[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C4h] [rbp-3Ch]
  int v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D4h] [rbp-2Ch]
  int v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+E4h] [rbp-1Ch]
  int v32; // [rsp+F0h] [rbp-10h]
  int v33; // [rsp+F4h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v18 = a4;
  v6 = nullptr;
  v22[0] = 1;
  v23 = 2;
  v22[1] = (char *)this + 192;
  v24 = 8;
  v26 = 3;
  v27 = 16;
  v29 = 4;
  v30 = 32;
  v32 = 5;
  v33 = 40;
  if ( *((_QWORD *)this + 33) == 0 )
  {
    EnterCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonLock);
    if ( (unsigned __int64)Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance - 1 <= 0xFFFFFFFFFFFFFFFDuLL
      && Vml::VmSharableObject::TryIncrementUserCount(
           (VMBusPipeIOStats *)((char *)Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance
                              + *(int *)(*((_QWORD *)Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance
                                         + 1)
                                       + 4LL)
                              + 8),
           nullptr) != 0 )
    {
      v7 = Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance;
    }
    else
    {
      v7 = Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::OpenSharedInternal();
    }
    LeaveCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonLock);
    if ( v7 == nullptr )
    {
      v9 = -2147024882;
      goto LABEL_21;
    }
    v10 = *((Vml::VmSharableObject **)this + 72);
    v11 = *(int *)(*((_QWORD *)v7 + 1) + 4LL) + 8LL;
    *((_QWORD *)this + 72) = 0;
    v12 = (char *)v7 + v11;
    if ( v10 != nullptr )
      Vml::VmSharableObject::DecrementUserCount(v10);
    a4 = v18;
    *((_QWORD *)this + 72) = v12;
    *((_QWORD *)this + 33) = v7;
  }
  v13 = -1;
  do
    ++v13;
  while ( a4[v13] != 0 );
  v14 = v13 + 40;
  v15 = 2 * v14;
  if ( !is_mul_ok(v14, 2u) )
    v15 = -1;
  v19 = (unsigned __int16 *)operator new[](v15, (const std::nothrow_t *)&std::nothrow);
  if ( v19 != nullptr )
  {
    v6 = v19;
    Data1 = a5->Data1;
    v9 = StringCchPrintfW(v19, v14, (size_t *)L"%s-{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}", v18);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, const unsigned __int16 *, _QWORD, _QWORD *, int, char *))(**((_QWORD **)this + 33) + 8LL))(
             *((_QWORD *)this + 33),
             v19,
             a2,
             a3->Data1,
             v22,
             5,
             (char *)this + 256);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x4FB,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)0x8000FFFFLL,
        Data1);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
        VmlDebugTraceEx(0, (__int64)&off_18005C938);
    }
  }
  else
  {
    v9 = -2147024882;
    v6 = nullptr;
  }
LABEL_21:
  operator delete(v6, v8);
  return (unsigned int)v9;
}

// ==================== 0x1800513f8: VMBusPipeIO::OnConnectCompletion(ulong) ====================
void __fastcall VMBusPipeIO::OnConnectCompletion(VMBusPipeIO *this, char *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // esi
  unsigned int v5; // r8d
  __int64 v6; // rdx
  unsigned int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int)a2;
  if ( (_DWORD)a2 == 0 || (_DWORD)a2 == 535 )
  {
    v6 = 3;
    if ( *((_DWORD *)this + 178) != 1 )
      v6 = 6;
    VMBusPipeIO::SetState(this, v6);
    (***((void (__fastcall ****)(_QWORD))this + 92))(*((_QWORD *)this + 92));
    if ( *((_DWORD *)this + 178) == 3 )
    {
      VMBusPipeIO::QueueReceiveJob(this);
      if ( *(_DWORD *)(*((_QWORD *)this + 18) + 52LL) == 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 16LL))(*((_QWORD *)this + 92));
    }
  }
  else if ( (_DWORD)a2 != 995 || *((_DWORD *)this + 178) == 1 )
  {
    if ( (int)a2 > 0 )
      v4 = (unsigned __int16)a2 | 0x80070000;
    else
      v4 = (unsigned int)a2;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
      VmlDebugTrace(0x40DEu, L"Unexpected error during connection attempt: 0x%x\n", v4);
    wil::details::in1diag3::Log_Win32(retaddr, (void *)0x664, v5, (const char *)v2, v7);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 40LL))(*((_QWORD *)this + 92), v4);
  }
}

// ==================== 0x180051700: VMBusPipeIO::PipePause(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::PipePause(VMBusPipeIO *this)
{
  const struct _tlgProvider_t *v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v7; // [rsp+30h] [rbp-38h] BYREF
  char *v8; // [rsp+38h] [rbp-30h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_OWORD *)lpCriticalSection = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)lpCriticalSection, *((struct _RTL_CRITICAL_SECTION **)this + 11));
  if ( (unsigned int)dword_1800822F8 > 4 )
  {
    v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VMBusPipeIO *)((char *)this + 336));
    v8 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v2,
      &unk_180075EF8,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapSz<unsigned short> *)&v7);
  }
  switch ( *((_DWORD *)this + 178) )
  {
    case 1:
      v5 = 7;
      if ( *((_DWORD *)this + 76) != 0 )
        v5 = 4;
      goto LABEL_15;
    case 2:
      v5 = 5;
      goto LABEL_15;
    case 3:
      v5 = *((_DWORD *)this + 76) != 0 ? 6 : 8;
LABEL_15:
      VMBusPipeIO::SetState(this, v5);
      break;
    case 9:
      SleepConditionVariableCS((PCONDITION_VARIABLE)this + 39, *((PCRITICAL_SECTION *)this + 11), 0xFFFFFFFF);
      break;
    case 0xA:
LABEL_23:
      break;
    default:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x329,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)0x8000FFFFLL,
        v6);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
        VmlDebugTraceEx(0, (__int64)&off_18005C910);
      goto LABEL_23;
  }
  if ( *((_DWORD *)this + 76) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 91) + 40LL))(*((_QWORD *)this + 91));
    while ( *((_DWORD *)this + 76) != 0 )
      SleepConditionVariableCS((PCONDITION_VARIABLE)this + 39, *((PCRITICAL_SECTION *)this + 11), 0xFFFFFFFF);
  }
  SetThreadpoolTimer(*((PTP_TIMER *)this + 35), nullptr, 0, 0);
  LeaveCriticalSection(lpCriticalSection[1]);
  WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 35), true);
  lpCriticalSection[1] = *((LPCRITICAL_SECTION *)this + 11);
  EnterCriticalSection(lpCriticalSection[1]);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)lpCriticalSection);
}

// ==================== 0x1800518e4: VMBusPipeIO::PipeReset(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VMBusPipeIO::PipeReset(struct _RTL_CRITICAL_SECTION **this)
{
  const struct _tlgProvider_t *v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  int v5; // edi
  int v7; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v8; // [rsp+30h] [rbp-38h] BYREF
  char *v9; // [rsp+38h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v10, *(this + 11));
  if ( (unsigned int)dword_1800822F8 > 4 )
  {
    v8 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)(this + 42));
    v9 = (char *)(this + 40);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v2,
      &unk_180075C21,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapSz<unsigned short> *)&v8);
  }
  switch ( *((_DWORD *)this + 178) )
  {
    case 7:
      goto LABEL_12;
    case 8:
      ((void (__fastcall *)(_QWORD))(*(this + 92))->DebugInfo->CriticalSection)(*(this + 92));
LABEL_11:
      VMBusPipeIO::SetState((VMBusPipeIO *)this, 7);
LABEL_12:
      v5 = 0;
      goto LABEL_13;
    case 0xA:
      v5 = ((__int64 (__fastcall *)(_QWORD, char *, struct _RTL_CRITICAL_SECTION **))(*(this + 91))->DebugInfo->ProcessLocksList.Blink)(
             *(this + 91),
             (char *)this + 368,
             this);
      if ( v5 < 0 )
        goto LABEL_13;
      goto LABEL_11;
    default:
      break;
  }
  v5 = -2147418113;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x3D3,
    (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
    (const char *)0x8000FFFFLL,
    v7);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
    VmlDebugTraceEx(0, (__int64)&off_18005C8E0);
LABEL_13:
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
  return (unsigned int)v5;
}

// ==================== 0x180051a24: VMBusPipeIO::PipeResume(void) ====================
void __fastcall VMBusPipeIO::PipeResume(VMBusPipeIO *this)
{
  const struct _tlgProvider_t *v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  int v5; // eax
  const unsigned __int16 *v6; // [rsp+40h] [rbp+8h] BYREF
  char *v7; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1800822F8 > 4 )
  {
    v6 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VMBusPipeIO *)((char *)this + 336));
    v7 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v2,
      &unk_180075C56,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)&v7,
      (const struct _tlgWrapSz<unsigned short> *)&v6);
  }
  v5 = *((_DWORD *)this + 178);
  if ( v5 == 7 )
  {
    VMBusPipeIO::SetState(this, 1);
    VMBusPipeIO::IssueIoJob(this, *((struct IO_JOB **)this + 20));
  }
  else if ( v5 == 8 )
  {
    VMBusPipeIO::SetState(this, 3);
    VMBusPipeIO::QueueReceiveJob(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 16LL))(*((_QWORD *)this + 92));
  }
}

// ==================== 0x180051cc4: VMBusPipeIO::ReceiveQosConfigure(VMBusPipeIO::Configuration const &) ====================
int __fastcall VMBusPipeIO::ReceiveQosConfigure(VMBusPipeIO *this, const Configuration *a2)
{
  _QWORD *v5; // rsi
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+38h] [rbp-30h]

  if ( (*((_BYTE *)a2 + 284) & 4) == 0 || *((_QWORD *)a2 + 33) == 0 )
  {
    *((_DWORD *)this + 72) = 0;
    return 0;
  }
  if ( *((_DWORD *)a2 + 68) != 0 )
  {
    v5 = (_QWORD *)((char *)this + 184);
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(*((_QWORD *)this + 22) + 16LL))(
           *((_QWORD *)this + 22),
           (char *)this + 184);
    if ( v6 < 0 )
      return v6 | 0x10000000;
    v7 = *((_QWORD *)a2 + 33);
    v10[0] = 0;
    v13 = 0;
    v8 = *v5;
    v12 = v7;
    v11 = v7;
    v9 = *((_QWORD *)this + 22);
    v10[1] = 2097153;
    (*(void (__fastcall **)(__int64, _DWORD *))(v9 + 32))(v8, v10);
    (*(void (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 22) + 40LL))(*v5, 1);
    *((_DWORD *)this + 72) = *((_DWORD *)a2 + 68);
    *((_DWORD *)this + 73) = *((_DWORD *)a2 + 72);
    *((_QWORD *)this + 37) = *((_QWORD *)a2 + 37);
    return 0;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
    VmlDebugTrace(0x40DEu, L"Receive QoS Default Cost must be non-zero when Receive QoS is enabled.\n");
  return -2147024809;
}

// ==================== 0x180052100: VMBusPipeIO::Teardown(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::Teardown(VMBusPipeIO *this)
{
  unsigned __int64 v2; // rdx
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  __int64 v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  struct _TP_TIMER *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  const unsigned __int16 *v17; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-1h] BYREF
  __int64 v19; // [rsp+70h] [rbp+7h] BYREF
  __int64 v20; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+80h] [rbp+17h] BYREF
  char *v22; // [rsp+88h] [rbp+1Fh] BYREF
  char *v23; // [rsp+90h] [rbp+27h] BYREF
  char *v24; // [rsp+98h] [rbp+2Fh] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp+37h] BYREF
  __int128 v26; // [rsp+A8h] [rbp+3Fh] BYREF

  v26 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v26, *((struct _RTL_CRITICAL_SECTION **)this + 11));
  PerformanceCount.QuadPart = 0;
  if ( (unsigned int)dword_1800822F8 > 4 )
  {
    v17 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VMBusPipeIO *)((char *)this + 336));
    v18 = (unsigned __int64)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v3,
      &unk_180075F2D,
      v4,
      v5,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapSz<unsigned short> *)&v17);
  }
  if ( *((_DWORD *)this + 178) != 0 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v2 = (unsigned __int64)(1000 * (PerformanceCount.QuadPart - *((_QWORD *)this + 34))) % *((_QWORD *)this + 21);
    if ( (unsigned int)dword_1800822F8 > 5 )
    {
      v18 = (unsigned __int64)(1000 * (PerformanceCount.QuadPart - *((_QWORD *)this + 34))) / *((_QWORD *)this + 21);
      v17 = *((const unsigned __int16 **)this + 28);
      v19 = *((_QWORD *)this + 26);
      v20 = *((_QWORD *)this + 25);
      v21 = *((_QWORD *)this + 24);
      v22 = (char *)this + 412;
      v23 = (char *)this + 396;
      v24 = (char *)this + 320;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v6,
        &unk_180075CDD,
        v7,
        v8,
        (const struct _tlgWrapperByRef<16> *)&v24,
        (const struct _tlgWrapperByRef<16> *)&v23,
        (const struct _tlgWrapperByRef<16> *)&v22,
        (const struct _tlgWrapperByVal<8> *)&v21,
        (const struct _tlgWrapperByVal<8> *)&v20,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<8> *)&v18);
    }
  }
  while ( *((_BYTE *)this + 104) != 0 )
    SleepConditionVariableCS((PCONDITION_VARIABLE)this + 12, *((PCRITICAL_SECTION *)this + 11), 0xFFFFFFFF);
  v9 = *((_QWORD *)this + 91);
  if ( v9 != 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 32LL))(v9, v2);
    wil::com_ptr_t<IRDP4VPCNamedPipeListener,wil::err_exception_policy>::reset((VMBusPipeIO *)((char *)this + 728));
  }
  v10 = *((void **)this + 19);
  if ( v10 != nullptr )
  {
    operator delete(v10, (const std::nothrow_t *)v2);
    *((_QWORD *)this + 19) = 0;
  }
  v11 = *((void **)this + 18);
  if ( v11 != nullptr )
  {
    operator delete(v11, (const std::nothrow_t *)v2);
    *((_QWORD *)this + 18) = 0;
  }
  v12 = *((void **)this + 20);
  if ( v12 != nullptr )
  {
    operator delete(v12, (const std::nothrow_t *)v2);
    *((_QWORD *)this + 20) = 0;
  }
  v13 = *((struct _TP_TIMER **)this + 35);
  if ( v13 != nullptr )
  {
    CloseThreadpoolTimer(v13);
    *((_QWORD *)this + 35) = 0;
  }
  v14 = *((_QWORD *)this + 22);
  if ( v14 != 0 )
  {
    v15 = *((_QWORD *)this + 23);
    if ( v15 != 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(v14 + 24))(v15, v2);
      *((_QWORD *)this + 23) = 0;
    }
    v16 = *((_QWORD *)this + 22);
    if ( v16 != 0 )
    {
      (*(void (__fastcall **)(_QWORD, unsigned __int64))(v16 + 8))(*((_QWORD *)this + 22), v2);
      IoShaperRtlFree(*(LPVOID *)(v16 + 56));
      IoShaperRtlFree((LPVOID)v16);
    }
    *((_QWORD *)this + 22) = 0;
  }
  if ( *((_QWORD *)this + 32) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 16LL))(*((_QWORD *)this + 33));
    *((_QWORD *)this + 32) = 0;
  }
  VMBusPipeIO::SetState(this, 0);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v26);
}

// ==================== 0x1800523d4: VMBusPipeIO::Terminate(void) ====================
void __fastcall VMBusPipeIO::Terminate(VMBusPipeIO *this)
{
  const struct _tlgProvider_t *v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  void (*v5)(void); // rax
  const unsigned __int16 *v6; // [rsp+40h] [rbp+8h] BYREF
  char *v7; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1800822F8 > 4 )
  {
    v6 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VMBusPipeIO *)((char *)this + 336));
    v7 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v2,
      &unk_180075F65,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)&v7,
      (const struct _tlgWrapSz<unsigned short> *)&v6);
  }
  if ( (unsigned int)(*((_DWORD *)this + 178) - 9) > 1 )
  {
    if ( *((_DWORD *)this + 76) != 0 )
    {
      VMBusPipeIO::SetState(this, 9);
      v5 = *(void (**)(void))(**((_QWORD **)this + 91) + 40LL);
    }
    else
    {
      VMBusPipeIO::SetState(this, 10);
      v5 = *(void (**)(void))(**((_QWORD **)this + 91) + 32LL);
    }
    v5();
  }
  *((_QWORD *)this + 37) = 0;
}

// ==================== 0x180052488: VMBusPipeIO::TerminateWork(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::TerminateWork(VMBusPipeIO *this)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v2, *((struct _RTL_CRITICAL_SECTION **)this + 11));
  VMBusPipeIO::SetState(this, 10);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 91) + 32LL))(*((_QWORD *)this + 91));
  WakeAllConditionVariable((PCONDITION_VARIABLE)this + 39);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v2);
}

// ==================== 0x180052510: VMBusPipeIO::TerminateWorkCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall VMBusPipeIO::TerminateWorkCallback(PTP_CALLBACK_INSTANCE Instance, VMBusPipeIO *Context, PTP_WORK Work)
{
  VMBusPipeIO::TerminateWork(Context);
}

