// Binary: vmuidevices.dll
// Group:  RdpSslNetStreamConnection.c
// Functions: 12

// ==================== 0x1800046c0: RdpSslNetStreamConnection::HandleSendIoCompletion(int,ulong,unsigned __int64,void *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall RdpSslNetStreamConnection::HandleSendIoCompletion(
        RdpSslNetStreamConnection *this,
        int a2,
        int a3,
        __int64 a4)
{
  signed int v5; // ebp
  __int64 v7; // rbx
  __int64 v8; // rdi
  struct _RTL_CRITICAL_SECTION *v9; // rsi
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  _QWORD v14[2]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v7 = 0;
  v12 = 0;
  v8 = 0;
  v13 = 0;
  if ( a2 == 0 )
  {
    if ( a3 > 0 )
      v5 = (unsigned __int16)a3 | 0x80070000;
    goto LABEL_26;
  }
  v14[0] = &Vml::VmAutoLock::`vftable';
  v9 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  v14[1] = (char *)this + 8;
  if ( this != (RdpSslNetStreamConnection *)-8LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v7 = *((_QWORD *)this + 26);
  if ( v7 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this + 26));
  v12 = v7;
  v10 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0;
  if ( v10 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( *((_DWORD *)this + 12) != 0 )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v14);
  }
  else
  {
    v8 = *((_QWORD *)this + 8);
    if ( v8 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)this + 8));
    v13 = v8;
    if ( v9 != nullptr )
      LeaveCriticalSection(v9);
    v11 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 40LL))(v7, &v11);
    if ( v5 < 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
        VmlDebugTrace(16602, L"SynthRdpDevice: Failed to get upstream buffer payload size (0x%x).\n", (unsigned int)v5);
      goto LABEL_26;
    }
    if ( a4 == v11 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, 0x4000);
      if ( v5 < 0 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
          VmlDebugTrace(
            16602,
            L"SynthRdpDevice: Failed to set upstream buffer payload size (0x%x).\n",
            (unsigned int)v5);
      }
      else
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, 0);
        if ( v5 < 0 )
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
            VmlDebugTrace(
              16602,
              L"SynthRdpDevice: Failed to set upstream buffer payload offset (0x%x).\n",
              (unsigned int)v5);
        }
        else
        {
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 80LL))(v7, 0);
          if ( v5 < 0 )
          {
            if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
              VmlDebugTrace(16602, L"SynthRdpDevice: Failed to set upstream buffer flags (0x%x).\n", (unsigned int)v5);
          }
          else
          {
            v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 48LL))(v8, v7);
            if ( v5 >= 0 )
              goto LABEL_19;
            if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
              VmlDebugTrace(16602, L"SynthRdpDevice: Failed to read from upstream (0x%x).\n", (unsigned int)v5);
          }
        }
      }
LABEL_26:
      if ( v5 >= 0 )
        goto LABEL_19;
      goto LABEL_27;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: Failed to send upstream data.\n");
  }
LABEL_27:
  RdpSslNetStreamConnection::Close((RdpSslNetStreamConnection *)((char *)this - 32));
LABEL_19:
  Vml::VmSharableObject::DecrementUserCount((RdpSslNetStreamConnection *)((char *)this
                                                                        + *(int *)(*((_QWORD *)this - 3) + 4LL)
                                                                        - 24));
  if ( v8 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
}

// ==================== 0x180004990: RdpSslNetStreamConnection::HandleReceiveIoCompletion(int,ulong,unsigned __int64,void *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall RdpSslNetStreamConnection::HandleReceiveIoCompletion(
        RdpSslNetStreamConnection *this,
        int a2,
        int a3,
        unsigned int a4)
{
  signed int v5; // esi
  __int64 v7; // rbx
  __int64 v8; // rdi
  struct _RTL_CRITICAL_SECTION *v9; // rsi
  __int64 v10; // rcx

  v5 = a3;
  v7 = 0;
  v8 = 0;
  if ( a2 == 0 )
  {
    if ( a3 > 0 )
      v5 = (unsigned __int16)a3 | 0x80070000;
    goto LABEL_23;
  }
  v9 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  if ( this != (RdpSslNetStreamConnection *)-8LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v7 = *((_QWORD *)this + 27);
  if ( v7 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this + 27));
  v10 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0;
  if ( v10 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( *((_DWORD *)this + 12) == 0 )
  {
    v8 = *((_QWORD *)this + 8);
    if ( v8 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)this + 8));
    if ( v9 != nullptr )
      LeaveCriticalSection(v9);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a4);
    if ( v5 < 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
        VmlDebugTrace(
          16602,
          L"SynthRdpDevice: Failed to set downstream buffer payload size (0x%x).\n",
          (unsigned int)v5);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 80LL))(v7, 0);
      if ( v5 < 0 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
          VmlDebugTrace(16602, L"SynthRdpDevice: Failed to set downstream buffer flags (0x%x).\n", (unsigned int)v5);
      }
      else
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, v7);
        if ( v5 >= 0 )
          goto LABEL_16;
        if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
          VmlDebugTrace(16602, L"SynthRdpDevice: Failed to write to downstream (0x%x).\n", (unsigned int)v5);
      }
    }
LABEL_23:
    if ( v5 >= 0 )
      goto LABEL_16;
    goto LABEL_27;
  }
  if ( v9 != nullptr )
    LeaveCriticalSection(v9);
LABEL_27:
  RdpSslNetStreamConnection::Close((RdpSslNetStreamConnection *)((char *)this - 32));
LABEL_16:
  Vml::VmSharableObject::DecrementUserCount((RdpSslNetStreamConnection *)((char *)this
                                                                        + *(int *)(*((_QWORD *)this - 3) + 4LL)
                                                                        - 24));
  if ( v8 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
}

// ==================== 0x180004ba0: RdpSslNetStreamConnection::OnWriteCompleted(IRDPENCNetStreamBuffer *) ====================
void __fastcall RdpSslNetStreamConnection::OnWriteCompleted(
        RdpSslNetStreamConnection *this,
        struct IRDPENCNetStreamBuffer *a2)
{
  __int64 v2; // rax
  __int64 v5; // rbx
  Vml::VmSharableObject *v6; // r15
  int v7; // r12d
  int v8; // r12d
  int v9; // r12d
  int v10; // r12d
  __int64 v11; // rcx
  int v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-10h] BYREF

  v2 = *(_QWORD *)a2;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  v5 = 0;
  v6 = nullptr;
  v7 = (*(__int64 (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(v2 + 24))(a2, &v13);
  if ( v7 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: Failed to get downstream buffer (0x%x).\n", (unsigned int)v7);
    goto LABEL_22;
  }
  v8 = (*(__int64 (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v12);
  if ( v8 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(
        16602,
        L"SynthRdpDevice: Failed to get downstream buffer payload offset (0x%x).\n",
        (unsigned int)v8);
    goto LABEL_22;
  }
  v9 = (*(__int64 (__fastcall **)(struct IRDPENCNetStreamBuffer *, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v14);
  if ( v9 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: Failed to get downstream buffer payload size (0x%x).\n", (unsigned int)v9);
    goto LABEL_22;
  }
  if ( v14 == 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: Downstream write I/O failed.\n");
    goto LABEL_22;
  }
  if ( this != (RdpSslNetStreamConnection *)-16LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 14) != 0 )
  {
    if ( this != (RdpSslNetStreamConnection *)-16LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    goto LABEL_22;
  }
  v5 = *((_QWORD *)this + 9);
  if ( v5 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*((_QWORD *)this + 9));
  v6 = *((Vml::VmSharableObject **)this + 10);
  Vml::VmSharableObject::IncrementUserCount(v6);
  if ( this != (RdpSslNetStreamConnection *)-16LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v10 = (*(__int64 (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)a2 + 64LL))(
          a2,
          *((unsigned int *)this + 58));
  if ( v10 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(
        16602,
        L"SynthRdpDevice: Failed to set downstream buffer payload offset (0x%x).\n",
        (unsigned int)v10);
LABEL_22:
    RdpSslNetStreamConnection::Close((RdpSslNetStreamConnection *)((char *)this - 24));
    goto LABEL_23;
  }
  v12 = *((_DWORD *)this + 58);
  v14 = 0x4000;
  if ( this != (RdpSslNetStreamConnection *)-16LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *))(*(_QWORD *)a2 + 8LL))(a2);
  v11 = *((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = a2;
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( this != (RdpSslNetStreamConnection *)-16LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  Vml::VmSharableObject::IncrementUserCount((RdpSslNetStreamConnection *)((char *)this
                                                                        + *(int *)(*((_QWORD *)this - 2) + 4LL)
                                                                        - 16));
  SynthRdpServerConnection::StartReceive(v6, (unsigned __int8 *)(v13 + v12), v14, (char *)this - 24);
LABEL_23:
  if ( v6 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v6);
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}

// ==================== 0x180005330: RdpSslNetStreamConnection::OnReadCompleted(IRDPENCNetStreamBuffer *) ====================
void __fastcall RdpSslNetStreamConnection::OnReadCompleted(
        RdpSslNetStreamConnection *this,
        struct IRDPENCNetStreamBuffer *a2)
{
  __int64 v2; // rax
  Vml::VmSharableObject *v3; // r13
  __int64 (__fastcall *v6)(struct IRDPENCNetStreamBuffer *, __int64 *); // rax
  __int64 v7; // rbx
  SynthRdpServerConnection *v8; // r14
  int v9; // esi
  __int64 v10; // rcx
  struct _RTL_CRITICAL_SECTION *v11; // rdi
  __int64 v12; // rsi
  int v13; // r12d
  Vml::VmSharableObject *v14; // rax
  __int64 v15; // rcx
  Vml::VmSharableObject *v16; // [rsp+20h] [rbp-60h]
  SynthRdpServerConnection *v17; // [rsp+28h] [rbp-58h] BYREF
  int v18; // [rsp+30h] [rbp-50h] BYREF
  void *v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  int v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h] BYREF
  __int128 v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h] BYREF

  v2 = *(_QWORD *)a2;
  v3 = nullptr;
  v19 = (void *)-1LL;
  v25 = 0;
  v23 = 0;
  v6 = *(__int64 (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(v2 + 24);
  v7 = 0;
  v17 = nullptr;
  v8 = nullptr;
  v20 = 0;
  v21 = 0;
  v18 = 0;
  v22 = 0;
  v16 = nullptr;
  v9 = v6(a2, &v21);
  if ( v9 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: Failed to get upstream buffer (0x%x).\n", (unsigned int)v9);
    goto LABEL_47;
  }
  v9 = (*(__int64 (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v18);
  if ( v9 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice:  Failed to get upstream buffer payload offset (0x%x).\n", (unsigned int)v9);
    goto LABEL_47;
  }
  v9 = (*(__int64 (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v22);
  if ( v9 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: Failed to get upstream buffer payload size (0x%x).\n", (unsigned int)v9);
    goto LABEL_47;
  }
  if ( v22 == 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: Upstream read I/O failed. \n");
    v9 = -2147467259;
    goto LABEL_47;
  }
  if ( this != (RdpSslNetStreamConnection *)-16LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 14) != 0 )
  {
    v9 = -2147467259;
    if ( this != (RdpSslNetStreamConnection *)-16LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
LABEL_47:
    v3 = nullptr;
    goto LABEL_31;
  }
  v7 = *((_QWORD *)this + 9);
  if ( v7 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this + 9));
  if ( *((_QWORD *)this + 10) != 0 )
  {
    v8 = *((SynthRdpServerConnection **)this + 10);
    v17 = v8;
    Vml::VmSharableObject::IncrementUserCount(v8);
  }
  if ( this != (RdpSslNetStreamConnection *)-16LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( v8 != nullptr )
    goto LABEL_15;
  if ( *((_BYTE *)this + 60) == 0 )
    goto LABEL_69;
  v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7)(v7, &IID_IRDPENCNetSecurityStream, &v25);
  if ( v9 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: QI for net security stream failed (0x%x).\n", (unsigned int)v9);
    goto LABEL_31;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v25 + 24LL))(v25, &v19);
  if ( v9 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: Failed to get user token (0x%x).\n", (unsigned int)v9);
  }
  else
  {
LABEL_69:
    v24 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v24, (RdpSslNetStreamConnection *)((char *)this + 16));
    if ( *((_DWORD *)this + 14) != 0 )
    {
      v9 = -2147467259;
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v24);
    }
    else
    {
      v3 = *((Vml::VmSharableObject **)this + 8);
      v16 = v3;
      Vml::VmSharableObject::IncrementUserCount(v3);
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v24);
      v9 = SynthRdpDataChannel::CreateRdpDataConnection(v3, v19, &v17);
      if ( v9 >= 0 )
      {
        v8 = v17;
        Vml::VmSharableObject::IncrementUserCount(v17);
        v24 = 0;
        Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v24, (RdpSslNetStreamConnection *)((char *)this + 16));
        if ( *((_DWORD *)this + 14) != 0 )
        {
          v9 = -2147467259;
          Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v24);
        }
        else
        {
          *((_QWORD *)this + 10) = v8;
          v14 = Vml::VmSharableObject::OnUnprepared(v8);
          if ( !Vml::VmSharableObject::IsUnprepared(v14) )
            Vml::VmAsyncEventBase::AddDelegate(
              (Vml::VmAsyncEventBase *)(v15 + 80),
              (RdpSslNetStreamConnection *)((char *)this + 88));
          Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v24);
          v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, 0x4000, &v23);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 24LL))(v23, &v20);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v23 + 56LL))(v23, (char *)this + 232);
              if ( v9 < 0 )
              {
                if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
                  VmlDebugTrace(
                    16602,
                    L"SynthRdpDevice: Failed to get downstream buffer payload offset (0x%x).\n",
                    (unsigned int)v9);
                goto LABEL_30;
              }
              v24 = 0;
              Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v24, (RdpSslNetStreamConnection *)((char *)this + 16));
              Vml::VmComPtr<IRDPENCNetStreamBuffer>::operator=(
                (RdpSslNetStreamConnection *)((char *)this + 224),
                (const struct Vml::VmComPtr<struct IRDPENCNetStreamBuffer> *)&v23);
              Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v24);
              Vml::VmSharableObject::IncrementUserCount((RdpSslNetStreamConnection *)((char *)this
                                                                                    + *(int *)(*((_QWORD *)this - 2)
                                                                                             + 4LL)
                                                                                    - 16));
              SynthRdpServerConnection::StartReceive(
                v8,
                (unsigned __int8 *)(v20 + *((int *)this + 58)),
                0x4000,
                (char *)this - 24);
LABEL_15:
              if ( this != (RdpSslNetStreamConnection *)-16LL )
                EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
              (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *))(*(_QWORD *)a2 + 8LL))(a2);
              v10 = *((_QWORD *)this + 27);
              *((_QWORD *)this + 27) = a2;
              if ( v10 != 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              if ( this != (RdpSslNetStreamConnection *)-16LL )
                LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
              Vml::VmSharableObject::IncrementUserCount((RdpSslNetStreamConnection *)((char *)this
                                                                                    + *(int *)(*((_QWORD *)this - 2)
                                                                                             + 4LL)
                                                                                    - 16));
              v11 = (struct _RTL_CRITICAL_SECTION *)((char *)v8 + 80);
              v12 = v21 + v18;
              v13 = v22;
              if ( v8 != (SynthRdpServerConnection *)-80LL )
                EnterCriticalSection(v11);
              if ( *((_DWORD *)v8 + 148) != 0 )
              {
                if ( v8 != (SynthRdpServerConnection *)-80LL )
                  LeaveCriticalSection(v11);
                v9 = -2147483638;
                Vml::VmSharableObject::DecrementUserCount((RdpSslNetStreamConnection *)((char *)this
                                                                                      + *(int *)(*((_QWORD *)this - 2)
                                                                                               + 4LL)
                                                                                      - 16));
                if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
                  VmlDebugTrace(16602, L"SynthRdpDevice: Failed to send upstream data (0x%x).\n", 2147483658LL);
              }
              else
              {
                *((_QWORD *)v8 + 75) = v12;
                *((_DWORD *)v8 + 152) = v13;
                *((_QWORD *)v8 + 81) = (char *)this - 24;
                *(_OWORD *)((char *)v8 + 616) = 0;
                *(_OWORD *)((char *)v8 + 632) = 0;
                *((_DWORD *)v8 + 148) = 995;
                Vml::VmSharableObject::IncrementWeakUserCount(v8);
                if ( *((_DWORD *)v8 + 113) != 0 && *((_DWORD *)v8 + 114) != 0 )
                  SynthRdpServerConnection::KickSend(v8);
                if ( v8 != (SynthRdpServerConnection *)-80LL )
                  LeaveCriticalSection(v11);
                v9 = 0;
              }
LABEL_30:
              v3 = v16;
              goto LABEL_31;
            }
            if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
              VmlDebugTrace(16602, L"SynthRdpDevice: Failed to get downstream buffer (0x%x).\n", (unsigned int)v9);
          }
          else if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
          {
            VmlDebugTrace(16602, L"SynthRdpDevice: Failed to allocate downstream buffer (0x%x).\n", (unsigned int)v9);
          }
        }
      }
      else
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
          VmlDebugTrace(16602, L"SynthRdpDevice: Failed to create VMBus RDP connection (0x%x).\n", (unsigned int)v9);
        v8 = v17;
      }
    }
  }
LABEL_31:
  if ( v19 != (void *)-1LL )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 40LL))(v25);
  if ( v9 < 0 )
  {
    if ( *((_QWORD *)this + 10) == 0 && v8 != nullptr )
    {
      Vml::VmSharableObject::ForceToUnprepare(v8);
      Vml::VmSharableObject::DecrementUserCount(v8);
    }
    RdpSslNetStreamConnection::Close((RdpSslNetStreamConnection *)((char *)this - 24));
  }
  if ( v8 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v8);
  if ( v3 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v3);
  if ( v23 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v25 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
}

// ==================== 0x18000ac40: RdpSslNetStreamConnection::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall RdpSslNetStreamConnection::QueryInterface(
        RdpSslNetStreamConnection *this,
        const _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  RdpSslNetStreamConnection *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (RdpSslNetStreamConnection *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return RdpSslNetStreamConnection::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x18000ac70: RdpSslNetStreamConnection::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall RdpSslNetStreamConnection::InnerQueryInterface(
        RdpSslNetStreamConnection *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v3 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v3 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)&a2->Data1 - 0x4E40F5AFEA81C254LL;
    if ( a2->Data1 == 0xEA81C254 && a2->Data2 == 0xF5AFu && a2->Data3 == 0x4E40u )
      v4 = *(_QWORD *)a2->Data4 - 0x765259BB633E2E98LL;
    if ( v4 != 0 )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (RdpSslNetStreamConnection *)(((unsigned __int64)this + 24) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(RdpSslNetStreamConnection *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x18003de9c: RdpSslNetStreamConnection::RdpSslNetStreamConnection(void) ====================
RdpSslNetStreamConnection *__fastcall RdpSslNetStreamConnection::RdpSslNetStreamConnection(
        RdpSslNetStreamConnection *this)
{
  unsigned __int8 v2; // si
  const type_info *v3; // r8

  *((_QWORD *)this + 1) = &RdpSslNetStreamConnection::`vbtable';
  Vml::VmSharableObject::VmSharableObject((RdpSslNetStreamConnection *)((char *)this + 264));
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((RdpSslNetStreamConnection *)((char *)this + 24));
  *(_QWORD *)this = &RdpSslNetStreamConnection::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &RdpSslNetStreamConnection::`vftable'{for `IRDPENCNetStreamEvents'};
  *((_QWORD *)this + 4) = &RdpSslNetStreamConnection::`vftable'{for `SynthRdpConnection'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &RdpSslNetStreamConnection::`vftable'{for `Vml::VmSharableObject'};
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 1);
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0;
  v2 = 1;
  *((_BYTE *)this + 84) = 1;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  Vml::VmSharableObject::VmSharableObject((RdpSslNetStreamConnection *)((char *)this + 112));
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 14) = &Vml::VmMethodDelegate<RdpSslNetStreamConnection,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::`vftable';
  *((_DWORD *)this + 49) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  if ( this > (RdpSslNetStreamConnection *)((char *)this + 112) || (char *)this + 112 > (char *)this + 344 )
    v2 = 0;
  Vml::VmSharableObject::ComposeWithInternal(
    (RdpSslNetStreamConnection *)((char *)this + 112),
    (RdpSslNetStreamConnection *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8),
    v3,
    v2);
  *((_QWORD *)this + 27) = this;
  *((_QWORD *)this + 28) = &RdpSslNetStreamConnection::OnRdpDataConnectionPostFunctional;
  *((_QWORD *)this + 29) = 0;
  return this;
}

// ==================== 0x18003dfd8: RdpSslNetStreamConnection::~RdpSslNetStreamConnection(void) ====================
void __fastcall RdpSslNetStreamConnection::~RdpSslNetStreamConnection(RdpSslNetStreamConnection *this)
{
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RdpSslNetStreamConnection *)((char *)this + 248));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RdpSslNetStreamConnection *)((char *)this + 240));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 14);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RdpSslNetStreamConnection *)((char *)this + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>((RdpSslNetStreamConnection *)((char *)this + 24));
}

// ==================== 0x18003e098: RdpSslNetStreamConnection::Close(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall RdpSslNetStreamConnection::Close(struct _RTL_CRITICAL_SECTION *this)
{
  __int64 v2; // rbx
  Vml::VmSharableObject *v3; // r14
  SynthRdpDataChannel *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Vml::VmAsyncEvent<class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v12 = 0;
  v3 = nullptr;
  v4 = nullptr;
  v13 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v13, this + 1);
  if ( *((_DWORD *)this + 20) != 0 )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v13);
  }
  else
  {
    *((_DWORD *)this + 20) = 1;
    if ( *((_QWORD *)this + 12) != 0 )
    {
      Vml::VmComPtr<IRDPENCNetStreamBuffer>::operator=(
        (Vml::VmComPtr<struct IRDPENCNetStreamBuffer> *)&v12,
        (const struct Vml::VmComPtr<struct IRDPENCNetStreamBuffer> *)((char *)this + 96));
      Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)((char *)this + 96), nullptr);
      v2 = v12;
    }
    if ( *((_QWORD *)this + 13) != 0 )
    {
      v3 = *((Vml::VmSharableObject **)this + 13);
      *((_QWORD *)this + 13) = 0;
    }
    if ( *((_QWORD *)this + 11) != 0 )
    {
      v4 = *((SynthRdpDataChannel **)this + 11);
      *((_QWORD *)this + 11) = 0;
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v13);
    if ( v2 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
      Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)&v12, nullptr);
    }
    if ( v3 != nullptr )
    {
      v8 = Vml::VmSharableObject::OnUnprepared(v3, v5, v6, v7);
      Vml::VmAsyncEventBase::RemoveDelegate((PSRWLOCK)v8 + 10, (Vml::VmDelegate *)((char *)this + 112));
      Vml::VmSharableObject::ForceToUnprepare(v3, v9, v10, v11);
      Vml::VmSharableObject::DecrementUserCount(v3);
    }
    if ( v4 != nullptr )
    {
      SynthRdpDataChannel::OnRdpSslNetStreamConnectionPostFunctional(v4);
      Vml::VmSharableObject::DecrementUserCount(v4);
    }
  }
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v12);
}

// ==================== 0x18003e2a4: RdpSslNetStreamConnection::Initialize(SynthRdpDataChannel *,IRDPENCNetStream *,bool) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall RdpSslNetStreamConnection::Initialize(
        struct _RTL_CRITICAL_SECTION *this,
        SynthRdpDataChannel *a2,
        struct IRDPENCNetStream *a3,
        char a4)
{
  int v8; // edi
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF

  v8 = -2147467259;
  v10 = 0;
  v11 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v11, this + 1);
  if ( *((_DWORD *)this + 20) != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"SynthRdpDevice: RdpSslNetStreamConnection is already post-functional\n");
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v11);
LABEL_8:
    RdpSslNetStreamConnection::Close(this);
    goto LABEL_25;
  }
  Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)((char *)this + 96), a3);
  *((_QWORD *)this + 11) = a2;
  Vml::VmSharableObject::IncrementUserCount(a2);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v11);
  v8 = (*(__int64 (__fastcall **)(struct IRDPENCNetStream *, unsigned __int64))(*(_QWORD *)a3 + 56LL))(
         a3,
         (unsigned __int64)&this->LockSemaphore & -(__int64)(this != nullptr));
  if ( v8 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to open RDP SSL net stream (0x%x).\n", (unsigned int)v8);
    goto LABEL_8;
  }
  v8 = (*(__int64 (__fastcall **)(struct IRDPENCNetStream *, __int64, __int64 *))(*(_QWORD *)a3 + 24LL))(
         a3,
         0x4000,
         &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 48LL))(v10, 0x4000);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 64LL))(v10, 0);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, 0);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(struct IRDPENCNetStream *, __int64))(*(_QWORD *)a3 + 48LL))(a3, v10);
          if ( v8 >= 0 )
          {
            *((_BYTE *)this + 84) = a4;
            v8 = 0;
            goto LABEL_27;
          }
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
            VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to read from upstream (0x%x).\n", (unsigned int)v8);
        }
        else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        {
          VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to set flags to upstream buffer (0x%x).\n", (unsigned int)v8);
        }
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      {
        VmlDebugTrace(
          0x40DAu,
          L"SynthRdpDevice: Failed to set payload offset to upstream buffer (0x%x).\n",
          (unsigned int)v8);
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    {
      VmlDebugTrace(
        0x40DAu,
        L"SynthRdpDevice: Failed to set payload size to upstream buffer (0x%x).\n",
        (unsigned int)v8);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
  {
    VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to allocate upstream buffer (0x%x).\n", (unsigned int)v8);
  }
  (*(void (__fastcall **)(struct IRDPENCNetStream *))(*(_QWORD *)a3 + 64LL))(a3);
LABEL_25:
  RdpSslNetStreamConnection::Close(this);
LABEL_27:
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v10);
  return (unsigned int)v8;
}

// ==================== 0x18003e510: RdpSslNetStreamConnection::OnRdpDataConnectionPostFunctional(Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>) ====================
// Hidden C++ exception states: #wind=1
void __fastcall RdpSslNetStreamConnection::OnRdpDataConnectionPostFunctional(
        struct _RTL_CRITICAL_SECTION *a1,
        Vml::VmSharableObject **a2)
{
  RdpSslNetStreamConnection::Close(a1);
  Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>(a2);
}

// ==================== 0x18003e540: RdpSslNetStreamConnection::OnStreamClosed(long) ====================
void __fastcall RdpSslNetStreamConnection::OnStreamClosed(RdpSslNetStreamConnection *this)
{
  RdpSslNetStreamConnection::Close((struct _RTL_CRITICAL_SECTION *)((char *)this - 24));
}

