// Binary: vmickrnl.dll
// Group:  VDevVmbusChannel.c
// Functions: 7

// ==================== 0x18000e4c0: VDevVmbusChannel::VDevVmbusChannel(void *,IVDevVmbusChannelCallbacks *,_GUID,_TP_POOL *) ====================
// Hidden C++ exception states: #wind=5
VDevVmbusChannel *__fastcall VDevVmbusChannel::VDevVmbusChannel(
        VDevVmbusChannel *this,
        void *a2,
        struct IVDevVmbusChannelCallbacks *a3,
        __m128i *a4,
        _TP_POOL *a5)
{
  __int64 v6; // rbx
  _DWORD *v7; // rax
  _TP_WAIT *v8; // rax
  const char *v9; // r9
  __int128 v11; // [rsp+40h] [rbp-C0h]
  __int128 v12; // [rsp+70h] [rbp-90h]
  struct _TP_CALLBACK_ENVIRON_V3 pcbe; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v14; // [rsp+100h] [rbp+0h]
  __m128i v15; // [rsp+110h] [rbp+10h]
  _BYTE v16[144]; // [rsp+120h] [rbp+20h] BYREF
  GUID v17; // [rsp+1B0h] [rbp+B0h]
  GUID v18; // [rsp+1C0h] [rbp+C0h]
  _BYTE v19[144]; // [rsp+1D0h] [rbp+D0h]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *(_QWORD *)this = a3;
  *(__m128i *)((char *)this + 8) = *a4;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 26) = 0;
  *((_QWORD *)this + 4) = 0;
  memset_0((char *)this + 64, 0, 0xC0u);
  memset_0(v16, 0, sizeof(v16));
  v14 = (__m128i)GUID_KERNELINT_CHANNEL_TYPE;
  v15 = (__m128i)GUID_KERNELINT_CHANNEL_TYPE;
  v17 = GUID_KERNELINT_CHANNEL_TYPE;
  v18 = GUID_KERNELINT_CHANNEL_TYPE;
  qmemcpy(v19, v16, sizeof(v19));
  VMBus::Channel::Channel((char *)this + 256);
  *(_QWORD *)&v11 = 3;
  *(_QWORD *)&v12 = 0;
  *((_QWORD *)&v12 + 1) = 0x100000000LL;
  *((_QWORD *)&v11 + 1) = a5;
  v6 = *((_QWORD *)this + 66);
  *(_OWORD *)&pcbe.Version = v11;
  memset(&pcbe.CleanupGroup, 0, 32);
  *(_OWORD *)&pcbe.FinalizationCallback = v12;
  *(_QWORD *)&pcbe.Size = 72;
  v7 = operator new(0x18u);
  *(_OWORD *)v7 = 0;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<<lambda_00677d3eac670c1c00a5e986af5e54d9>>::`vftable';
  *((_QWORD *)v7 + 2) = this;
  *((_QWORD *)this + 70) = v6;
  *((_QWORD *)this + 71) = v7 + 4;
  *((_QWORD *)this + 72) = v7;
  *((_QWORD *)this + 73) = 0;
  v8 = CreateThreadpoolWait(
         (PTP_WAIT_CALLBACK)VMBus::InterruptHandler::WaitCallback<<lambda_00677d3eac670c1c00a5e986af5e54d9> >,
         v7 + 4,
         &pcbe);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (VDevVmbusChannel *)((char *)this + 584),
    v8);
  if ( *((_QWORD *)this + 73) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x18,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\interrupthandler.cpp",
      v9);
  return this;
}

// ==================== 0x18000e908: VDevVmbusChannel::~VDevVmbusChannel(void) ====================
void __fastcall VDevVmbusChannel::~VDevVmbusChannel(VDevVmbusChannel *this)
{
  VMBus::InterruptHandler::~InterruptHandler((VDevVmbusChannel *)((char *)this + 560));
  VMBus::Channel::~Channel((VDevVmbusChannel *)((char *)this + 256));
}

// ==================== 0x18000ebb4: VDevVmbusChannel::Cleanup(void) ====================
void __fastcall VDevVmbusChannel::Cleanup(VDevVmbusChannel *this)
{
  RTL_SRWLOCK *v1; // rdi
  bool v3; // zf

  v1 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v3 = *((_BYTE *)this + 24) == 0;
  *((_BYTE *)this + 26) = 1;
  if ( !v3 )
    CancelIoEx(*((HANDLE *)this + 68), (LPOVERLAPPED)((char *)this + 400));
  if ( v1 != nullptr )
    ReleaseSRWLockExclusive(v1);
}

// ==================== 0x18000ec20: VDevVmbusChannel::Initialize(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VDevVmbusChannel::Initialize(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  _QWORD v3[8]; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v4[9]; // [rsp+68h] [rbp-1h] BYREF

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v4[8] = v2;
  v3[0] = &std::_Func_impl_no_alloc<<lambda_d3c05d6ad5455864af1e64aaebef9250>,void,>::`vftable';
  v3[1] = this;
  v3[7] = v3;
  v4[0] = &std::_Func_impl_no_alloc<<lambda_3b89b9ed2073aeb234f0c43106215d31>,void,bool>::`vftable';
  v4[1] = this;
  v4[7] = v4;
  VMBus::Channel::Open(this + 32, v4, v3);
  *((_BYTE *)this + 24) = 1;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}

// ==================== 0x18000ece4: VDevVmbusChannel::InterruptArrived(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VDevVmbusChannel::InterruptArrived(__int64 **this)
{
  RTL_SRWLOCK *v2; // rdi
  int ReceiveBuffer; // eax
  unsigned int v4; // ebx
  _WORD *v5; // rax
  _WORD *v6; // r14
  int v7; // eax
  unsigned __int64 v8; // rdx
  gsl::details *v9; // rcx
  int v10; // eax
  unsigned int v11; // r15d
  char *v12; // r12
  DWORD LastError; // ebx
  RTL_SRWLOCK v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned int v17; // [rsp+30h] [rbp-50h] BYREF
  void *Src; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-30h] BYREF
  size_t Size; // [rsp+60h] [rbp-20h] BYREF
  RTL_SRWLOCK *i; // [rsp+68h] [rbp-18h]

  v2 = (RTL_SRWLOCK *)(this + 4);
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  for ( i = v2; *((_BYTE *)this + 25) != 0; i = v2 )
  {
    if ( *((_BYTE *)this + 26) != 0 )
      break;
    Src = nullptr;
    LODWORD(Size) = 0;
    v17 = *((_DWORD *)this + 33);
    ReceiveBuffer = PkGetReceiveBuffer(
                      (int)this + 64,
                      (unsigned int)&v17,
                      (unsigned int)&Src,
                      (unsigned int)&Size,
                      (__int64)v20);
    if ( ReceiveBuffer == -1073741807 )
      break;
    if ( ReceiveBuffer < 0 )
      goto LABEL_25;
    v4 = Size;
    v5 = operator new[]((unsigned int)Size, (const std::nothrow_t *)&std::nothrow);
    v6 = v5;
    Size = (size_t)v5;
    if ( v5 == nullptr )
      goto LABEL_25;
    memcpy_0(v5, Src, v4);
    v6[2] = v4 >> 3;
    v7 = PkCompleteRemoval(this + 8, v17);
    if ( v7 == 532 )
    {
      VMBus::Channel::SendInterrupt((VMBus::Channel *)(this + 32));
    }
    else if ( v7 < 0 )
    {
      goto LABEL_28;
    }
    if ( *v6 == 6 )
    {
      v9 = (gsl::details *)(unsigned __int16)v6[2];
      if ( v6[1] > (unsigned __int16)v9 )
      {
LABEL_28:
        operator delete(v6, v8);
        goto LABEL_25;
      }
      v10 = (unsigned __int16)v6[1];
      v11 = 8 * ((_DWORD)v9 - v10);
      v12 = (char *)v6 + (unsigned int)(8 * v10);
      if ( v2 != nullptr )
      {
        LastError = GetLastError();
        ReleaseSRWLockExclusive(v2);
        SetLastError(LastError);
      }
      i = nullptr;
      if ( v12 == nullptr && v11 != 0 )
      {
        gsl::details::terminate(v9);
        JUMPOUT(0x18000EF56LL);
      }
      v14.Ptr = *this;
      v15 = **this;
      v19[0] = v11;
      v19[1] = v12;
      (*(void (__fastcall **)(RTL_SRWLOCK, _WORD *, _QWORD *))(v15 + 16))(v14, v6, v19);
      operator delete(v6, v16);
    }
    else
    {
      operator delete(v6, v8);
      if ( v2 != nullptr )
        ReleaseSRWLockExclusive(v2);
    }
    AcquireSRWLockExclusive(v2);
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  AcquireSRWLockExclusive(v2);
  if ( *((_BYTE *)this + 25) != 0 && *((_BYTE *)this + 26) == 0 )
    SetThreadpoolWait((PTP_WAIT)*(this + 73), *(this + 70), nullptr);
LABEL_25:
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}

// ==================== 0x18000ef60: VDevVmbusChannel::SendCompletionPacket(void *,void *,uint) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VDevVmbusChannel::SendCompletionPacket(RTL_SRWLOCK *this, _QWORD *a2, void *a3, unsigned int a4)
{
  size_t v4; // r15
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // r9
  __int64 v9; // r13
  __int64 v10; // rsi
  int SendBuffer; // eax
  unsigned int v12; // r12d
  unsigned int v13; // r8d
  _DWORD *v14; // rcx
  unsigned int v15; // eax
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-78h]
  int v18; // [rsp+30h] [rbp-68h] BYREF
  _DWORD *v19; // [rsp+38h] [rbp-60h] BYREF
  void *Src; // [rsp+40h] [rbp-58h]
  RTL_SRWLOCK *v21; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = a4;
  Src = a3;
  v7 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  try
  {
    v21 = v7;
    v9 = a2[1];
    v19 = nullptr;
    v18 = 0;
    v10 = (unsigned int)(v4 + 16);
    if ( (unsigned int)v10 > 0x7FFF8 )
    {
      SendBuffer = -1073741811;
      goto LABEL_4;
    }
    v12 = *((_DWORD *)this + 48);
    SendBuffer = PkGetSendBufferEx((int)this + 64, v12, v10, (unsigned int)&v19, (__int64)&v18);
    v13 = 0;
    if ( SendBuffer >= 0 )
    {
      v14 = v19;
      *v19 = 131083;
      v14[1] = (unsigned __int16)((unsigned __int64)(v10 + 7) >> 3);
      *((_QWORD *)v14 + 1) = v9;
      memcpy_0(v14 + 4, Src, v4);
      v15 = PkWritePacketFooter(this + 8, v12, (unsigned int)v10);
      SendBuffer = PkCompleteInsertion(this + 8, v15);
    }
    if ( SendBuffer == 532 )
    {
      VMBus::Channel::SendInterrupt((VMBus::Channel *)(this + 32));
    }
    else
    {
      v8 = 2147483653LL;
      if ( SendBuffer != -2147483643 )
      {
LABEL_4:
        if ( SendBuffer < 0 )
          wil::details::in1diag3::_Throw_NtStatus(
            retaddr,
            (void *)0x18F,
            (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevvmbuschannel.cpp",
            (const char *)(unsigned int)SendBuffer,
            v17);
        goto LABEL_12;
      }
      wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x18B, v13, (const char *)0x80000005LL, v17);
    }
LABEL_12:
    if ( v7 != nullptr )
      ReleaseSRWLockExclusive(v7);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x194,
                           (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevvmbuschannel.cpp",
                           (const char *)v8);
  }
  return result;
}

// ==================== 0x18000f0e4: VDevVmbusChannel::SendPacket(void *,uint) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VDevVmbusChannel::SendPacket(RTL_SRWLOCK *this, void *a2, unsigned int a3)
{
  size_t v3; // r15
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rsi
  int SendBuffer; // eax
  unsigned int v10; // r12d
  unsigned int v11; // r8d
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 result; // rax
  int v15; // [rsp+20h] [rbp-68h]
  int v16; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = a3;
  v6 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  try
  {
    v17[1] = v6;
    v17[0] = 0;
    v16 = 0;
    v8 = (unsigned int)(v3 + 16);
    if ( (unsigned int)v8 > 0x7FFF8 )
    {
      SendBuffer = -1073741811;
      goto LABEL_4;
    }
    v10 = *((_DWORD *)this + 48);
    SendBuffer = PkGetSendBufferEx((int)this + 64, v10, v8, (unsigned int)v17, (__int64)&v16);
    v11 = 0;
    if ( SendBuffer >= 0 )
    {
      v12 = v17[0];
      *(_DWORD *)v17[0] = 131078;
      *(_DWORD *)(v12 + 4) = (unsigned __int16)((unsigned __int64)(v8 + 7) >> 3);
      *(_QWORD *)(v12 + 8) = 0;
      memcpy_0((void *)(v12 + 16), a2, v3);
      v13 = PkWritePacketFooter(this + 8, v10, (unsigned int)v8);
      SendBuffer = PkCompleteInsertion(this + 8, v13);
    }
    if ( SendBuffer == 532 )
    {
      VMBus::Channel::SendInterrupt((VMBus::Channel *)(this + 32));
    }
    else
    {
      v7 = 2147483653LL;
      if ( SendBuffer != -2147483643 )
      {
LABEL_4:
        if ( SendBuffer < 0 )
          wil::details::in1diag3::_Throw_NtStatus(
            retaddr,
            (void *)0x154,
            (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevvmbuschannel.cpp",
            (const char *)(unsigned int)SendBuffer,
            v15);
        goto LABEL_12;
      }
      wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x150, v11, (const char *)0x80000005LL, v15);
    }
LABEL_12:
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x159,
                           (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevvmbuschannel.cpp",
                           (const char *)v7);
  }
  return result;
}

