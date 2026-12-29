// rdpbase: total=4913, matched=186

// ==================== 0x180016150: CRdpUdpStream::AllocBuffer(long,IRDPENCNetStreamBuffer * *) ====================
__int64 __fastcall CRdpUdpStream::AllocBuffer(
        CRdpUdpStream *this,
        signed int a2,
        struct IRDPENCNetStreamBuffer **a3,
        const _GUID *a4)
{
  volatile signed __int32 *v7; // rsi
  __int64 *v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  BSTR v12; // rax
  unsigned int v13; // ebx
  signed __int32 v14; // edx
  CRDPENCCONStreamBuffer *v16; // rax
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  CRDPENCCONStreamBuffer *v20; // rdi
  BSTR v21; // rax
  __int64 v22; // rcx
  const char *v23; // [rsp+58h] [rbp-28h] BYREF
  const char *v24; // [rsp+60h] [rbp-20h] BYREF
  const char *v25; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v26[2]; // [rsp+70h] [rbp-10h] BYREF
  int v27; // [rsp+D0h] [rbp+50h] BYREF
  const char *v28; // [rsp+D8h] [rbp+58h] BYREF

  if ( a3 != nullptr )
  {
    v7 = (volatile signed __int32 *)((char *)this + 544);
    CTSReaderWriterLock::WriteLock((CRdpUdpStream *)((char *)this + 544));
    v8 = *((__int64 **)this + 66);
    if ( v8 != (__int64 *)((char *)this + 528) )
    {
      v9 = (__int64 *)v8[1];
      v10 = (unsigned __int64)(v8 - 7) & -(__int64)(v8 != nullptr);
      v11 = *v8;
      *v9 = *v8;
      *(_QWORD *)(v11 + 8) = v9;
      if ( *(_DWORD *)(v10 + 0x50) >= a2 )
      {
LABEL_6:
        *(_QWORD *)(v10 + 84) = 0;
        v13 = 0;
        *a3 = (struct IRDPENCNetStreamBuffer *)((v10 + 48) & -(__int64)(v10 != 0));
        goto LABEL_7;
      }
      SysFreeString(*(BSTR *)(((unsigned __int64)(v8 - 7) & -(__int64)(v8 != nullptr)) + 0x48));
      v12 = SysAllocStringByteLen(nullptr, a2);
      *(_QWORD *)(v10 + 72) = v12;
      if ( v12 != nullptr )
      {
        *(_DWORD *)(v10 + 80) = a2;
        goto LABEL_6;
      }
      v13 = 0x8007000E;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 32) + 16LL))(*(_QWORD *)(v10 + 32));
LABEL_7:
      if ( *((_DWORD *)v7 + 2) == 1 )
      {
        if ( v7 != (volatile signed __int32 *)-4LL )
          _InterlockedCompareExchange(v7 + 1, 0, *((_DWORD *)v7 + 1));
        if ( v7 != (volatile signed __int32 *)-8LL )
          _InterlockedDecrement(v7 + 2);
        do
          v14 = *v7;
        while ( v14 != _InterlockedCompareExchange(v7, (v14 - 0x10000) & 0xFFFF0000, v14) );
      }
      else
      {
        PAL_System_AtomicDecrement();
      }
      return v13;
    }
    v13 = 0x8007000E;
    v16 = (CRDPENCCONStreamBuffer *)operator new(0x68u);
    if ( v16 != nullptr )
    {
      v20 = CRDPENCCONStreamBuffer::CRDPENCCONStreamBuffer(v16);
      if ( v20 != nullptr )
      {
        v21 = SysAllocStringByteLen(nullptr, a2);
        *((_QWORD *)v20 + 9) = v21;
        if ( v21 != nullptr )
        {
          *((_DWORD *)v20 + 7) |= 2u;
          v22 = *((_QWORD *)v20 + 4);
          *((_DWORD *)v20 + 20) = a2;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
          v13 = 0;
          *a3 = (CRDPENCCONStreamBuffer *)((char *)v20 + 48);
          goto LABEL_7;
        }
        CRDPENCCONStreamBuffer::`vector deleting destructor'(v20, 1u);
      }
    }
    if ( (unsigned int)dword_1801B0008 > 3 )
    {
      v27 = -2147024882;
      v28 = "AllocBuffer";
      v26[0] = "Failed to create a buffer instance";
      v25 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v17,
        &unk_18019D87E,
        v18,
        v19,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<char> *)v26,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v28);
    }
    goto LABEL_7;
  }
  v13 = 0x80004003;
  if ( (unsigned int)dword_1801B0008 > 2 )
  {
    v27 = 1352;
    v23 = "ppBuffer is NULL";
    LODWORD(v28) = -2147467261;
    v24 = "AllocBuffer";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\udptransport\\rdpudpstream.cpp";
    v26[0] = "Error condition failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      this,
      &unk_18019BEF3,
      nullptr,
      a4,
      (const struct _tlgWrapSz<char> *)v26,
      (const struct _tlgWrapperByVal<4> *)&v28,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapSz<char> *)&v24,
      (const struct _tlgWrapSz<char> *)&v23);
  }
  return v13;
}

// ==================== 0x180017380: CRDPTunnelFilterStream::AllocBuffer(long,IRDPENCNetStreamBuffer * *) ====================
__int64 __fastcall CRDPTunnelFilterStream::AllocBuffer(
        CRDPTunnelFilterStream *this,
        unsigned int a2,
        struct IRDPENCNetStreamBuffer **a3)
{
  CTSReaderWriterLock *v3; // rdi
  __int64 v7; // rbx
  int v8; // eax
  char v9; // di
  PVOID *v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  int v13; // esi
  __int64 v14; // rcx
  unsigned int v16; // eax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  unsigned int v18; // eax
  unsigned int v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v19 = 0;
  v3 = (CRDPTunnelFilterStream *)((char *)this + 132);
  v20 = 0;
  v7 = 0;
  CTSReaderWriterLock::WriteLock((CRDPTunnelFilterStream *)((char *)this + 132));
  if ( *((_DWORD *)this + 39) == 0 )
  {
    if ( *((_QWORD *)this + 10) != 0 )
    {
      v7 = *((_QWORD *)this + 10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    CTSReaderWriterLock::WriteUnlock(v3);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 12) + 88LL))(
           *((_QWORD *)this + 12),
           a2,
           &v19);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_6;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        52,
        (unsigned int)&WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Failed to get autodetect header size",
        v9);
    }
    v10 = (PVOID *)WPP_GLOBAL_Control;
LABEL_6:
    v11 = v19 + 4;
    v19 = v11;
    v12 = v11 + a2;
    if ( v11 + a2 < v11 || (unsigned int)v12 < a2 )
    {
      if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) != 0 )
        WPP_SF_(v10[2], 53, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids);
      v13 = -2147024809;
    }
    else
    {
      *((_DWORD *)this + 26) = v11;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, struct IRDPENCNetStreamBuffer **))(*(_QWORD *)v7 + 24LL))(
              v7,
              v12,
              a3);
      if ( v13 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v18 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            54,
            (unsigned int)&WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
            v18,
            (__int64)"Failed to retrieve a buffer.",
            v13);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a3 + 56LL))(*a3, &v20);
        v14 = (__int64)*a3;
        v20 += v19;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 64LL))(v14);
      }
    }
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    return (unsigned int)v13;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 51, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids, v16);
  }
  v13 = -2147467260;
  CTSReaderWriterLock::WriteUnlock(v3);
  return (unsigned int)v13;
}

// ==================== 0x180018240: CRdpUdpStream::WriteBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRdpUdpStream::WriteBuffer(CRdpUdpStream *this, struct IRDPENCNetStreamBuffer *a2)
{
  GUID v2; // xmm0
  const struct _tlgProvider_t *v5; // rcx
  struct _RDPUDPSTREAM_INTERNAL_BUFFER *v6; // rbx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  int v11; // edx
  const struct _tlgProvider_t *v12; // rcx
  struct IRDPENCNetStreamBuffer *v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  const struct _tlgProvider_t *v16; // rcx
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  struct _RTL_CRITICAL_SECTION *v20; // rcx
  struct _RDPUDPSTREAM_INTERNAL_BUFFER **v21; // rax
  struct _RTL_CRITICAL_SECTION *v22; // rcx
  int v23; // esi
  signed __int32 v24; // edx
  CRdpUdpStream *v25; // rcx
  int v27; // [rsp+60h] [rbp-29h] BYREF
  int v28; // [rsp+64h] [rbp-25h] BYREF
  int v29; // [rsp+68h] [rbp-21h] BYREF
  int v30; // [rsp+6Ch] [rbp-1Dh] BYREF
  int v31; // [rsp+70h] [rbp-19h] BYREF
  int v32; // [rsp+74h] [rbp-15h] BYREF
  const char *v33; // [rsp+78h] [rbp-11h] BYREF
  const char *v34; // [rsp+80h] [rbp-9h] BYREF
  const char *v35; // [rsp+88h] [rbp-1h] BYREF
  int v36; // [rsp+90h] [rbp+7h] BYREF
  int v37; // [rsp+94h] [rbp+Bh] BYREF
  const char *v38; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v39; // [rsp+A0h] [rbp+17h] BYREF
  GUID ActivityId; // [rsp+A8h] [rbp+1Fh] BYREF

  v2 = *(GUID *)((char *)this + 580);
  v36 = 0;
  v27 = 0;
  v30 = 0;
  v37 = 0;
  v39 = 0;
  ActivityId = v2;
  EventActivityIdControl(4u, &ActivityId);
  v6 = CRdpUdpStream::AllocIntBuffer((CRdpUdpStream *)((char *)this - 48));
  if ( v6 == nullptr )
  {
    v23 = -2147024882;
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v29 = 1525;
      v35 = "WriteBuffer";
      v28 = -2147024882;
      v34 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\udptransport\\rdpudpstream.cpp";
      v33 = "Failed to allocate internal buffer";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v5,
        &unk_18019D9DD,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<char> *)&v35);
    }
    goto LABEL_30;
  }
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v39);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v36);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v27);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v30);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v37);
  v11 = v30;
  v12 = (const struct _tlgProvider_t *)(unsigned int)(v30 + v27);
  if ( (int)v12 < v27 || (int)v12 < v30 || (int)v12 > v36 || v30 < 0 )
  {
    v23 = -2147024809;
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v29 = 1519;
      v35 = "WriteBuffer";
      v28 = -2147024809;
      v34 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\udptransport\\rdpudpstream.cpp";
      v33 = "Buffer overflow detected";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v12,
        &unk_18019D9DD,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<char> *)&v35);
    }
  }
  else
  {
    v13 = *((struct IRDPENCNetStreamBuffer **)v6 + 2);
    if ( a2 != v13 )
    {
      if ( v13 != nullptr )
      {
        *((_QWORD *)v6 + 2) = 0;
        (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      *((_QWORD *)v6 + 2) = a2;
      (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *))(*(_QWORD *)a2 + 8LL))(a2);
      v11 = v30;
    }
    *((_QWORD *)v6 + 6) = v39 + v11;
    *((_DWORD *)v6 + 7) = v27;
    *((_DWORD *)v6 + 6) = v27;
    *((_QWORD *)v6 + 5) = CRdpUdpTimer::GetTickCount(*((CRdpUdpTimer **)this + 35));
    *((_DWORD *)v6 + 8) = v37;
    *((_QWORD *)v6 + 7) = v39;
    v16 = (const struct _tlgProvider_t *)(unsigned int)dword_1801B0008;
    if ( (unsigned int)dword_1801B0008 > 5 )
    {
      v31 = v27;
      v32 = *((_DWORD *)this + 36);
      v38 = "UDP stream bytes written";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)(unsigned int)dword_1801B0008,
        &unk_18019E109,
        v14,
        v15,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v31);
      v16 = (const struct _tlgProvider_t *)(unsigned int)dword_1801B0008;
    }
    if ( *((_DWORD *)this + 38) == 0 && v27 > *((_DWORD *)this + 48) - 34 )
    {
      v23 = -2147221497;
      if ( (unsigned int)v16 > 2 )
      {
        v32 = *((_DWORD *)this + 48) - 34;
        LODWORD(v38) = *((_DWORD *)this + 36);
        v33 = "WriteBuffer";
        v34 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\udptransport\\rdpudpstream.cpp";
        v35 = "UDP can't handle write";
        v31 = v27;
        v28 = 1489;
        v29 = -2147221497;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v16,
          &unk_18019D8E7,
          v14,
          v15,
          (const struct _tlgWrapSz<char> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v38,
          (const struct _tlgWrapperByVal<4> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v32);
      }
LABEL_30:
      v25 = (CRdpUdpStream *)((char *)this - 48);
      goto LABEL_31;
    }
    CTSReaderWriterLock::ReadLock((CRdpUdpStream *)((char *)this + 108));
    if ( *((_DWORD *)this + 26) != 0 )
    {
      if ( *((_DWORD *)this + 112) != 0 )
      {
        v20 = *((struct _RTL_CRITICAL_SECTION **)this + 55);
        if ( v20 != nullptr )
          EnterCriticalSection(v20);
      }
      v21 = *((struct _RDPUDPSTREAM_INTERNAL_BUFFER ***)this + 54);
      *(_QWORD *)v6 = (char *)this + 424;
      *((_QWORD *)v6 + 1) = v21;
      *v21 = v6;
      *((_DWORD *)this + 114) += v27;
      *((_QWORD *)this + 54) = v6;
      if ( *((_DWORD *)this + 112) != 0 )
      {
        v22 = *((struct _RTL_CRITICAL_SECTION **)this + 55);
        if ( v22 != nullptr )
          LeaveCriticalSection(v22);
      }
      v6 = nullptr;
      v23 = 0;
    }
    else
    {
      v23 = -2147467260;
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v29 = 1512;
        v35 = "WriteBuffer";
        v28 = -2147467260;
        v34 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\udptransport\\rdpudpstream.cpp";
        v33 = "Failing write on closed stream";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v17,
          &unk_18019D9DD,
          v18,
          v19,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v35);
      }
    }
    do
      v24 = *((_DWORD *)this + 27);
    while ( v24 != _InterlockedCompareExchange((volatile signed __int32 *)this + 27, v24 - 1, v24) );
  }
  v25 = (CRdpUdpStream *)((char *)this - 48);
  if ( v23 >= 0 )
  {
    v23 = CRdpUdpStream::CompleteBufferWrite(v25, nullptr);
    goto LABEL_24;
  }
LABEL_31:
  if ( *((_DWORD *)this + 52) != 0 )
    CRdpUdpStream::LogUDPClientStateTransition(
      v25,
      (enum RdpClientUdpState)6,
      (enum RdpClientUdpState)8,
      (enum RdpClientUdpEvent)15,
      v23);
  else
    CRdpUdpStream::LogUDPStateTransition(
      v25,
      (enum RDPUDPConnectionState)7,
      (enum RDPUDPConnectionState)8,
      (enum RDPUDPConnectionEvent)10,
      v23);
  CRdpUdpStream::CloseStream((CRdpUdpStream *)((char *)this - 48), v23);
LABEL_24:
  if ( v6 != nullptr )
  {
    if ( *((_QWORD *)v6 + 2) != 0 )
    {
      TCntPtr<IXMLDOMNodeList>::SafeRelease((struct _RDPUDPSTREAM_INTERNAL_BUFFER *)((char *)v6 + 16));
      *((_QWORD *)v6 + 2) = 0;
      TCntPtr<ITSAsyncCallback>::SafeAddRef((struct _RDPUDPSTREAM_INTERNAL_BUFFER *)((char *)v6 + 16));
    }
    CRdpUdpStream::FreeIntBuffer((CRdpUdpStream *)((char *)this - 48), v6);
  }
  CAutoSetThreadActivityId::~CAutoSetThreadActivityId(&ActivityId);
  return (unsigned int)v23;
}

// ==================== 0x1800198f8: CRDPENCCONSecurityFilterStream::HandleReadBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRDPENCCONSecurityFilterStream::HandleReadBuffer(
        struct _RDPSTREAM_INTERNAL_BUFFER ***this,
        struct IRDPENCNetStreamBuffer *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  struct _RDPSTREAM_INTERNAL_BUFFER *v5; // rbx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  int v8; // edx
  struct _RDPSTREAM_INTERNAL_BUFFER **v9; // rax
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  int v13; // r14d
  const char **v15; // rax
  struct _tlgWrapperByVal<4> *v16; // [rsp+28h] [rbp-31h]
  struct _tlgWrapperByVal<4> *v17; // [rsp+38h] [rbp-21h]
  struct _tlgWrapSz<char> *v18; // [rsp+40h] [rbp-19h]
  int v19; // [rsp+50h] [rbp-9h] BYREF
  int v20; // [rsp+54h] [rbp-5h] BYREF
  int v21; // [rsp+58h] [rbp-1h] BYREF
  int v22; // [rsp+5Ch] [rbp+3h] BYREF
  const char *v23; // [rsp+60h] [rbp+7h] BYREF
  const char *v24; // [rsp+68h] [rbp+Fh] BYREF
  const char *v25; // [rsp+70h] [rbp+17h] BYREF
  __int64 v26; // [rsp+78h] [rbp+1Fh] BYREF
  const char *v27; // [rsp+80h] [rbp+27h] BYREF
  int v28; // [rsp+D0h] [rbp+77h] BYREF
  unsigned int v29; // [rsp+D8h] [rbp+7Fh] BYREF

  v21 = 0;
  v28 = 0;
  v29 = 0;
  v22 = 0;
  v26 = 0;
  v5 = CRDPENCCONSecurityFilterStream::AllocIntBuffer((CRDPENCCONSecurityFilterStream *)this);
  if ( v5 == nullptr )
  {
    if ( (unsigned int)dword_1801B0008 <= 2 )
      goto LABEL_8;
    v25 = "HandleReadBuffer";
    v23 = "Failed to allocate a buffer tracking structure";
    v20 = 1282;
    v18 = (struct _tlgWrapSz<char> *)&v25;
    v17 = (struct _tlgWrapperByVal<4> *)&v20;
    v16 = (struct _tlgWrapperByVal<4> *)&v19;
    v15 = &v23;
    v19 = -2147024882;
    goto LABEL_13;
  }
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v26);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v21);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v28);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v29);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v22);
  v4 = (const struct _tlgProvider_t *)v29;
  v8 = v29 + v28;
  if ( (int)(v29 + v28) < v28 || v8 < (int)v29 || v8 > v21 )
  {
    if ( (unsigned int)dword_1801B0008 <= 2 )
      goto LABEL_8;
    v23 = "HandleReadBuffer";
    v25 = "Buffer overflow detected";
    v19 = 1278;
    v18 = (struct _tlgWrapSz<char> *)&v23;
    v17 = (struct _tlgWrapperByVal<4> *)&v19;
    v16 = (struct _tlgWrapperByVal<4> *)&v20;
    v15 = &v25;
    v20 = -2147024809;
LABEL_13:
    v24 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_18019BA2E,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)v15,
      v16,
      (const struct _tlgWrapSz<char> *)&v24,
      v17,
      v18);
    goto LABEL_8;
  }
  if ( a2 != *((struct IRDPENCNetStreamBuffer **)v5 + 2) )
  {
    TCntPtr<IXMLDOMNodeList>::SafeRelease((struct _RDPSTREAM_INTERNAL_BUFFER *)((char *)v5 + 16));
    *((_QWORD *)v5 + 2) = a2;
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *))(*(_QWORD *)a2 + 8LL))(a2);
    LODWORD(v4) = v29;
  }
  *((_QWORD *)v5 + 5) = v26 + (int)v4;
  *((_DWORD *)v5 + 7) = v28;
  *((_DWORD *)v5 + 6) = v28;
  *((_DWORD *)v5 + 8) = v22;
  v9 = *(this + 20);
  *(_QWORD *)v5 = this + 19;
  *((_QWORD *)v5 + 1) = v9;
  *v9 = v5;
  *(this + 20) = (struct _RDPSTREAM_INTERNAL_BUFFER **)v5;
  v5 = nullptr;
LABEL_8:
  v13 = CRDPENCCONSecurityFilterStream::CheckAndCompleteReads(this);
  if ( v13 < 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v24 = "HandleReadBuffer";
      v25 = "Failed to dispatch reads";
      v20 = 1289;
      v27 = "Error HResult failed";
      v23 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v19 = v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v10,
        &unk_18019B9B0,
        v11,
        v12,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<char> *)&v25);
    }
  }
  else if ( v5 != nullptr )
  {
    if ( *((_QWORD *)v5 + 2) != 0 )
    {
      TCntPtr<IXMLDOMNodeList>::SafeRelease((struct _RDPSTREAM_INTERNAL_BUFFER *)((char *)v5 + 16));
      *((_QWORD *)v5 + 2) = 0;
      TCntPtr<ITSAsyncCallback>::SafeAddRef((struct _RDPSTREAM_INTERNAL_BUFFER *)((char *)v5 + 16));
    }
    CRDPENCCONSecurityFilterStream::FreeIntBuffer((CRDPENCCONSecurityFilterStream *)this, v5);
  }
  return (unsigned int)v13;
}

// ==================== 0x18001b300: CRdpUdpStream::ReadBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRdpUdpStream::ReadBuffer(CRdpUdpStream *this, struct IRDPENCNetStreamBuffer *a2)
{
  CRdpUdpStream *v2; // r14
  const struct _tlgProvider_t *v5; // rcx
  struct _RDPUDPSTREAM_INTERNAL_BUFFER *v6; // rdi
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  int v12; // edx
  volatile signed __int32 *v13; // r15
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  struct _RDPUDPSTREAM_INTERNAL_BUFFER **v17; // rax
  int v18; // ebx
  signed __int32 v19; // edx
  int v21; // [rsp+50h] [rbp-9h] BYREF
  int v22; // [rsp+54h] [rbp-5h] BYREF
  int v23; // [rsp+58h] [rbp-1h] BYREF
  int v24; // [rsp+5Ch] [rbp+3h] BYREF
  const char *v25; // [rsp+60h] [rbp+7h] BYREF
  const char *v26; // [rsp+68h] [rbp+Fh] BYREF
  const char *v27; // [rsp+70h] [rbp+17h] BYREF
  int v28; // [rsp+78h] [rbp+1Fh] BYREF
  int v29; // [rsp+7Ch] [rbp+23h] BYREF
  __int64 v30; // [rsp+80h] [rbp+27h] BYREF
  const char *v31; // [rsp+88h] [rbp+2Fh] BYREF
  int v32; // [rsp+C0h] [rbp+67h] BYREF
  struct _tlgProvider_t *v33; // [rsp+D0h] [rbp+77h] BYREF
  int v34; // [rsp+D8h] [rbp+7Fh] BYREF

  v34 = 0;
  v2 = (CRdpUdpStream *)((char *)this - 48);
  v32 = 0;
  LODWORD(v33) = 0;
  v24 = 0;
  v30 = 0;
  v6 = CRdpUdpStream::AllocIntBuffer((CRdpUdpStream *)((char *)this - 48));
  if ( v6 != nullptr )
  {
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v30);
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v34);
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v32);
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, struct _tlgProvider_t **))(*(_QWORD *)a2 + 56LL))(a2, &v33);
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v24);
    v11 = (const struct _tlgProvider_t *)(unsigned int)v33;
    v12 = (_DWORD)v33 + v32;
    if ( (int)v33 + v32 < v32 || v12 < (int)v33 || v12 > v34 || (int)v33 < 0 )
    {
      v18 = -2147024809;
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v22 = *((_DWORD *)this + 36);
        v27 = "ReadBuffer";
        v26 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\udptransport\\rdpudpstream.cpp";
        v25 = "Buffer overflow detected";
        v21 = 1651;
        v23 = -2147024809;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (const struct _tlgProvider_t *)(unsigned int)v33,
          &unk_18019DB02,
          v9,
          v10,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v22);
      }
    }
    else
    {
      if ( a2 != *((struct IRDPENCNetStreamBuffer **)v6 + 2) )
      {
        TCntPtr<IXMLDOMNodeList>::SafeRelease((struct _RDPUDPSTREAM_INTERNAL_BUFFER *)((char *)v6 + 16));
        *((_QWORD *)v6 + 2) = a2;
        TCntPtr<ITSAsyncCallback>::SafeAddRef((struct _RDPUDPSTREAM_INTERNAL_BUFFER *)((char *)v6 + 16));
        v11 = (const struct _tlgProvider_t *)(unsigned int)v33;
      }
      *((_QWORD *)v6 + 6) = v30 + (int)v11;
      *((_DWORD *)v6 + 7) = v32;
      *((_DWORD *)v6 + 6) = v32;
      *((_DWORD *)v6 + 8) = v24;
      if ( (unsigned int)dword_1801B0008 > 5 )
      {
        v28 = v32;
        v29 = *((_DWORD *)this + 36);
        v31 = "UDP stream read requested bytes";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v11,
          &unk_18019E109,
          v9,
          v10,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v28);
      }
      v13 = (volatile signed __int32 *)((char *)this + 108);
      CTSReaderWriterLock::ReadLock((CRdpUdpStream *)((char *)this + 108));
      if ( *((_DWORD *)this + 26) != 0 )
      {
        CTSCriticalSection::Lock((CRdpUdpStream *)((char *)this + 480));
        v17 = *((struct _RDPUDPSTREAM_INTERNAL_BUFFER ***)this + 59);
        *(_QWORD *)v6 = (char *)this + 464;
        *((_QWORD *)v6 + 1) = v17;
        *v17 = v6;
        *((_QWORD *)this + 59) = v6;
        CTSCriticalSection::UnLock((CRdpUdpStream *)((char *)this + 480));
        v6 = nullptr;
        v18 = 0;
      }
      else
      {
        v18 = -2147467260;
        if ( (unsigned int)dword_1801B0008 > 2 )
        {
          v23 = *((_DWORD *)this + 36);
          v25 = "ReadBuffer";
          v26 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\udptransport\\rdpudpstream.cpp";
          v27 = "Failing read on closed stream";
          v21 = 1644;
          v22 = -2147467260;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v14,
            &unk_18019DB02,
            v15,
            v16,
            (const struct _tlgWrapSz<char> *)&v27,
            (const struct _tlgWrapperByVal<4> *)&v22,
            (const struct _tlgWrapSz<char> *)&v26,
            (const struct _tlgWrapperByVal<4> *)&v21,
            (const struct _tlgWrapSz<char> *)&v25,
            (const struct _tlgWrapperByVal<4> *)&v23);
        }
      }
      do
        v19 = *v13;
      while ( v19 != _InterlockedCompareExchange(v13, v19 - 1, v19) );
    }
    if ( v18 >= 0 )
    {
      v18 = CRdpUdpStream::CompleteBufferRead(v2, 1);
      goto LABEL_15;
    }
  }
  else
  {
    v18 = -2147024882;
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v22 = 1657;
      v27 = "ReadBuffer";
      v21 = -2147024882;
      v26 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\udptransport\\rdpudpstream.cpp";
      v25 = "Failed to allocate internal buffer";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v5,
        &unk_18019D9DD,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v27);
    }
  }
  if ( *((_DWORD *)this + 52) != 0 )
    CRdpUdpStream::LogUDPClientStateTransition(
      v2,
      (enum RdpClientUdpState)6,
      (enum RdpClientUdpState)8,
      (enum RdpClientUdpEvent)16,
      v18);
  else
    CRdpUdpStream::LogUDPStateTransition(
      v2,
      (enum RDPUDPConnectionState)7,
      (enum RDPUDPConnectionState)8,
      (enum RDPUDPConnectionEvent)11,
      v18);
  CRdpUdpStream::CloseStream(v2, v18);
LABEL_15:
  if ( v6 != nullptr )
  {
    if ( *((_QWORD *)v6 + 2) != 0 )
    {
      TCntPtr<IXMLDOMNodeList>::SafeRelease((struct _RDPUDPSTREAM_INTERNAL_BUFFER *)((char *)v6 + 16));
      *((_QWORD *)v6 + 2) = 0;
      TCntPtr<ITSAsyncCallback>::SafeAddRef((struct _RDPUDPSTREAM_INTERNAL_BUFFER *)((char *)v6 + 16));
    }
    CRdpUdpStream::FreeIntBuffer(v2, v6);
  }
  return (unsigned int)v18;
}

// ==================== 0x18001c510: CRDPENCCONStream::ReadBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRDPENCCONStream::ReadBuffer(CRDPENCCONStream *this, struct IRDPENCNetStreamBuffer *a2)
{
  __int64 v2; // rax
  int v5; // edx
  LPCRITICAL_SECTION *v6; // rax
  unsigned __int64 v7; // rbx
  struct _RTL_CRITICAL_SECTION *v8; // rcx
  __int64 v9; // r14
  _QWORD *v10; // rax
  CRDPSecFilterContext *v11; // r14
  __int64 v12; // rcx
  _QWORD *v13; // rax
  signed int v14; // r15d
  struct _RTL_CRITICAL_SECTION *v15; // rcx
  LPCRITICAL_SECTION *v16; // rbx
  char *v17; // rsi
  __int64 v18; // rdi
  unsigned __int64 v19; // rdi
  __int64 v20; // rdx
  int v21; // ecx
  SOCKET v22; // rcx
  CRdpEncIoContext *v24; // r8
  CRDPSecFilterContext *v25; // rax
  _QWORD *v26; // rax
  unsigned int v27; // eax
  int v28; // ebx
  int v29; // edi
  int v30; // esi
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  int v34; // ebx
  unsigned int v35; // eax
  int v36; // ebx
  __int64 v37; // rcx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  unsigned int v39; // eax
  int lpOverlapped; // [rsp+28h] [rbp-58h]
  int v41; // [rsp+50h] [rbp-30h] BYREF
  int v42; // [rsp+54h] [rbp-2Ch] BYREF
  DWORD Flags; // [rsp+58h] [rbp-28h] BYREF
  int v44; // [rsp+5Ch] [rbp-24h]
  char *v45; // [rsp+60h] [rbp-20h] BYREF
  char *v46; // [rsp+68h] [rbp-18h] BYREF
  char *v47; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int8 v48; // [rsp+C8h] [rbp+48h]
  int Error; // [rsp+D0h] [rbp+50h]
  int v50; // [rsp+D8h] [rbp+58h] BYREF

  v2 = *(_QWORD *)a2;
  v42 = 0;
  v41 = 0;
  v50 = 0;
  v48 = 1;
  Error = 0;
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(v2 + 32))(a2, &v42);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v41);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v50);
  v5 = v50 + v41;
  if ( v50 + v41 >= v41 && v5 >= v50 && v5 <= v42 && v50 >= 0 )
  {
    v6 = (LPCRITICAL_SECTION *)((char *)this + 40);
    v45 = (char *)this + 40;
    if ( *((_DWORD *)this + 12) != 0 && *v6 != nullptr )
      EnterCriticalSection(*v6);
    if ( *((_QWORD *)this + 7) == -1 || *((_DWORD *)this + 16) == 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          50,
          &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
          CurrentThreadActivityIdPrefix);
      }
      v14 = -2147467260;
      goto LABEL_50;
    }
    v7 = *((_QWORD *)this + 15);
    if ( *(_DWORD *)(v7 + 112) != 0 )
      PAL_System_SemaphoreAcquire(*(_QWORD *)(v7 + 64));
    if ( *(_DWORD *)(v7 + 128) != 0 )
    {
      v8 = *(struct _RTL_CRITICAL_SECTION **)(v7 + 120);
      if ( v8 != nullptr )
        EnterCriticalSection(v8);
    }
    v9 = *(_QWORD *)(v7 + 80);
    if ( v9 != v7 + 80 )
    {
      v10 = *(_QWORD **)(v9 + 8);
      v11 = (CRDPSecFilterContext *)(v9 - 48);
      v12 = *((_QWORD *)v11 + 6);
      *v10 = v12;
      *(_QWORD *)(v12 + 8) = v10;
      v13 = *(_QWORD **)(v7 + 104);
      *((_QWORD *)v11 + 6) = v7 + 96;
      *((_QWORD *)v11 + 7) = v13;
      *v13 = (char *)v11 + 48;
      --*(_DWORD *)(v7 + 56);
      *(_QWORD *)(v7 + 104) = (char *)v11 + 48;
      ++*(_DWORD *)(v7 + 72);
      *((_DWORD *)v11 + 18) = 1;
      CRDPSecFilterContext::AddRef(v11);
      if ( v11 != nullptr )
        goto LABEL_17;
    }
    v24 = (CRdpEncIoContext *)operator new(0x188u);
    if ( v24 != nullptr )
    {
      v25 = CRdpEncIoContext::CRdpEncIoContext(
              v24,
              (struct ITSObjectPool *)((v7 + 48) & ((unsigned __int128)-(__int128)v7 >> 64)));
      v11 = v25;
      if ( v25 != nullptr )
      {
        CRDPSecFilterContext::AddRef(v25);
        v14 = (*(__int64 (__fastcall **)(unsigned __int64, CRDPSecFilterContext *))(*(_QWORD *)v7 + 24LL))(v7, v11);
        if ( v14 >= 0 )
        {
          *((_DWORD *)v11 + 18) = 1;
          CRDPSecFilterContext::AddRef(v11);
          v26 = *(_QWORD **)(v7 + 104);
          *((_QWORD *)v11 + 6) = v7 + 96;
          *((_QWORD *)v11 + 7) = v26;
          *v26 = (char *)v11 + 48;
          ++*(_DWORD *)(v7 + 72);
          *(_QWORD *)(v7 + 104) = (char *)v11 + 48;
LABEL_17:
          v14 = 0;
          goto LABEL_18;
        }
        CTSUnknown::NonDelegatingRelease(v11);
        v11 = nullptr;
LABEL_18:
        if ( *(_DWORD *)(v7 + 128) != 0 )
        {
          v15 = *(struct _RTL_CRITICAL_SECTION **)(v7 + 120);
          if ( v15 != nullptr )
            LeaveCriticalSection(v15);
        }
        if ( v14 >= 0 )
        {
          v16 = (LPCRITICAL_SECTION *)((char *)v11 + 136);
          v46 = (char *)v11 + 136;
          if ( *((_DWORD *)v11 + 36) != 0 && *v16 != nullptr )
            EnterCriticalSection(*v16);
          v17 = (char *)v11 + 128;
          if ( a2 != *((struct IRDPENCNetStreamBuffer **)v11 + 16) )
          {
            TCntPtr<CTSCoreEventSource>::SafeRelease((CRDPSecFilterContext *)((char *)v11 + 128));
            *(_QWORD *)v17 = a2;
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 5) + 8LL))(*((_QWORD *)a2 + 5));
          }
          v18 = *(_QWORD *)v17;
          if ( v11 != *(CRDPSecFilterContext **)(*(_QWORD *)v17 + 120LL) )
          {
            TCntPtr<SlidingStats<double,5,1>>::SafeRelease((TCntPtr<class SlidingStats<double, 5, 1>> *)(v18 + 120));
            *(_QWORD *)(v18 + 120) = v11;
            CRDPSecFilterContext::AddRef(v11);
          }
          CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v46);
          v47 = (char *)v11 + 136;
          v19 = ((unsigned __int64)this + 16) & -(__int64)(this != (CRDPENCCONStream *)48);
          if ( *((_DWORD *)v11 + 36) != 0 && *v16 != nullptr )
            EnterCriticalSection(*v16);
          v20 = *(_QWORD *)v17;
          if ( *(_QWORD *)v17 != 0 )
          {
            v21 = *(_DWORD *)(v20 + 108);
            *((_DWORD *)v11 + 52) = *(_DWORD *)(v20 + 96);
            *((_QWORD *)v11 + 27) = *(_QWORD *)(v20 + 88);
            if ( (v21 & 1) != 0 )
              *((_DWORD *)v11 + 52) = *(_DWORD *)(v20 + 104);
            *((_DWORD *)v11 + 28) = 2;
            if ( v19 != *((_QWORD *)v11 + 15) )
            {
              TCntPtr<IXMLDOMNodeList>::SafeRelease((CRDPSecFilterContext *)((char *)v11 + 120));
              *((_QWORD *)v11 + 15) = v19;
              TCntPtr<ITSAsyncCallback>::SafeAddRef((CRDPSecFilterContext *)((char *)v11 + 120));
            }
          }
          CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v47);
          CRdpEncTransportWorker::StartThreadpoolIo(*((CRdpEncTransportWorker **)this + 20));
          v22 = *((_QWORD *)this + 7);
          Flags = 0;
          v44 = WSARecv(v22, (LPWSABUF)v11 + 13, 1u, nullptr, &Flags, (LPWSAOVERLAPPED)((char *)v11 + 80), nullptr);
          if ( v44 == -1 && (Error = WSAGetLastError()) != 997 )
          {
            v48 = 0;
            CRdpEncTransportWorker::CancelThreadpoolIo(*((CRdpEncTransportWorker **)this + 20));
          }
          else
          {
            _InterlockedIncrement((volatile signed __int32 *)this + 19);
          }
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v28 = *((_DWORD *)this + 19);
            v29 = *((_DWORD *)v11 + 52);
            v30 = *((_DWORD *)this + 14);
            v31 = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_Ddddqdd(*((_QWORD *)WPP_GLOBAL_Control + 2), v32, v33, v31, v30, v44, v29, v11, v28, v48);
          }
          CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v45);
          if ( v48 == 0 )
          {
            CRdpEncIoContext::ReleaseStreamBuffer(v11);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 4) + 16LL))(*((_QWORD *)v11 + 4));
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              v36 = Error;
            }
            else
            {
              v34 = *((_DWORD *)this + 14);
              v35 = RdpWppGetCurrentThreadActivityIdPrefix();
              lpOverlapped = v34;
              v36 = Error;
              WPP_SF_DLD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                53,
                &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
                v35,
                Error,
                lpOverlapped);
            }
            v37 = *((_QWORD *)this + 3);
            if ( v37 != 0 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 128LL))(v37, (unsigned int)v36);
            if ( v36 > 0 )
              v14 = (unsigned __int16)v36 | 0x80070000;
            else
              v14 = v36;
            CRDPENCCONStream::CloseStream((CRDPENCCONStream *)((char *)this - 48), v14, 1, 0);
          }
          return (unsigned int)v14;
        }
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v27 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            51,
            (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
            v27,
            (__int64)"Failed to allocate from stream buffer pool - fatal error",
            v14);
        }
LABEL_50:
        CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v45);
        return (unsigned int)v14;
      }
    }
    else
    {
      v11 = nullptr;
    }
    v14 = -2147024882;
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v39 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 54, &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids, v39);
  }
  return (unsigned int)-2147024809;
}

// ==================== 0x18001ce60: CRDPENCCONStream::WriteBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRDPENCCONStream::WriteBuffer(CRDPENCCONStream *this, struct IRDPENCNetStreamBuffer *a2)
{
  __int64 v2; // rax
  int v5; // edx
  LPCRITICAL_SECTION *v6; // rax
  bool v7; // zf
  int v8; // ebx
  CRDPENCCONStream *v9; // rcx
  unsigned int v11; // eax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  char *v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF
  int v16; // [rsp+68h] [rbp+20h] BYREF

  v2 = *(_QWORD *)a2;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(v2 + 32))(a2, &v16);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v14);
  v5 = v14 + v15;
  if ( v14 + v15 < v15 || v5 < v14 || v5 > v16 || v14 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        49,
        &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    v8 = -2147024809;
    v9 = (CRDPENCCONStream *)((char *)this - 48);
    goto LABEL_15;
  }
  v6 = (LPCRITICAL_SECTION *)((char *)this + 40);
  v7 = *((_DWORD *)this + 12) == 0;
  v13 = (char *)this + 40;
  if ( !v7 && *v6 != nullptr )
    EnterCriticalSection(*v6);
  if ( *((_DWORD *)this + 16) != 0 )
  {
    v8 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 48, &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids, v11);
    }
    v8 = -2147467260;
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v13);
  v9 = (CRDPENCCONStream *)((char *)this - 48);
  if ( v8 < 0 )
  {
LABEL_15:
    CRDPENCCONStream::CloseStream(v9, v8, 1, 0);
    return (unsigned int)v8;
  }
  return (unsigned int)CRDPENCCONStream::CompleteBufferWrite(v9, a2);
}

// ==================== 0x18001d044: CRDPENCCONStream::CompleteBufferWrite(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRDPENCCONStream::CompleteBufferWrite(CRDPENCCONStream *this, struct IRDPENCNetStreamBuffer *a2)
{
  LPCRITICAL_SECTION *v2; // rax
  unsigned __int64 v5; // rbx
  struct _RTL_CRITICAL_SECTION *v6; // rcx
  __int64 *v7; // rdi
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 **v10; // rax
  CTSUnknown *v11; // rcx
  void (*v12)(void); // rax
  CRdpEncIoContext *v13; // r14
  signed int v14; // r12d
  struct _RTL_CRITICAL_SECTION *v15; // rcx
  LPCRITICAL_SECTION *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rbx
  CRdpEncIoContext *v19; // rcx
  CTSUnknown *v20; // rcx
  void (*v21)(void); // rax
  unsigned __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned int *v27; // rsi
  CRdpEncIoContext *v29; // r8
  CRdpEncIoContext *v30; // rax
  CTSUnknown *v31; // rcx
  void (*v32)(void); // rax
  _QWORD *v33; // rax
  enum _XResult32 v34; // eax
  unsigned int v35; // eax
  int v36; // edx
  const char *v37; // rcx
  int v38; // ebx
  int v39; // edi
  unsigned int v40; // esi
  int v41; // ebp
  unsigned int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // r8
  int v45; // ebx
  unsigned int v46; // eax
  int v47; // ebx
  __int64 v48; // rcx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int lpOverlapped; // [rsp+28h] [rbp-90h]
  char *v51; // [rsp+60h] [rbp-58h] BYREF
  char *v52; // [rsp+68h] [rbp-50h] BYREF
  char *v53; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int8 v54; // [rsp+C0h] [rbp+8h]
  int Error; // [rsp+D0h] [rbp+18h]
  int v56; // [rsp+D8h] [rbp+20h]

  v2 = (LPCRITICAL_SECTION *)((char *)this + 88);
  v54 = 1;
  Error = 0;
  v51 = (char *)this + 88;
  if ( *((_DWORD *)this + 24) != 0 && *v2 != nullptr )
    EnterCriticalSection(*v2);
  if ( *((_QWORD *)this + 13) == -1 || *((_DWORD *)this + 28) == 0 )
  {
    v14 = -2147467260;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        55,
        &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    goto LABEL_57;
  }
  v5 = *((_QWORD *)this + 21);
  if ( *(_DWORD *)(v5 + 112) != 0 )
    PAL_System_SemaphoreAcquire(*(_QWORD *)(v5 + 64));
  if ( *(_DWORD *)(v5 + 128) != 0 )
  {
    v6 = *(struct _RTL_CRITICAL_SECTION **)(v5 + 120);
    if ( v6 != nullptr )
      EnterCriticalSection(v6);
  }
  v7 = *(__int64 **)(v5 + 80);
  if ( v7 != (__int64 *)(v5 + 80) )
  {
    v8 = (__int64 *)v7[1];
    v9 = *v7;
    *v8 = *v7;
    *(_QWORD *)(v9 + 8) = v8;
    v10 = *(__int64 ***)(v5 + 104);
    *v7 = v5 + 96;
    v7[1] = (__int64)v10;
    *v10 = v7;
    --*(_DWORD *)(v5 + 56);
    *(_QWORD *)(v5 + 104) = v7;
    ++*(_DWORD *)(v5 + 72);
    *((_DWORD *)v7 + 6) = 1;
    v11 = (CTSUnknown *)*(v7 - 2);
    v12 = *(void (**)(void))(*(_QWORD *)v11 + 8LL);
    if ( (char *)v12 == (char *)CTSUnknown::NonDelegatingAddRef )
      CTSUnknown::NonDelegatingAddRef(v11);
    else
      v12();
    v13 = (CRdpEncIoContext *)(v7 - 6);
    if ( v7 != (__int64 *)48 )
    {
LABEL_15:
      v14 = 0;
LABEL_16:
      if ( *(_DWORD *)(v5 + 128) != 0 )
      {
        v15 = *(struct _RTL_CRITICAL_SECTION **)(v5 + 120);
        if ( v15 != nullptr )
          LeaveCriticalSection(v15);
      }
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_57;
        }
        v35 = RdpWppGetCurrentThreadActivityIdPrefix();
        v36 = 56;
        v37 = "Failed to allocate from stream buffer pool - fatal error";
        goto LABEL_65;
      }
      v16 = (LPCRITICAL_SECTION *)((char *)v13 + 136);
      v52 = (char *)v13 + 136;
      if ( *((_DWORD *)v13 + 36) != 0 && *v16 != nullptr )
        EnterCriticalSection(*v16);
      v17 = *((_QWORD *)v13 + 16);
      if ( a2 != (struct IRDPENCNetStreamBuffer *)v17 )
      {
        if ( v17 != 0 )
        {
          *((_QWORD *)v13 + 16) = 0;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v17 + 40) + 16LL))(*(_QWORD *)(v17 + 40));
        }
        *((_QWORD *)v13 + 16) = a2;
        if ( a2 != nullptr )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 5) + 8LL))(*((_QWORD *)a2 + 5));
      }
      v18 = *((_QWORD *)v13 + 16);
      v19 = *(CRdpEncIoContext **)(v18 + 120);
      if ( v13 != v19 )
      {
        if ( v19 != nullptr )
        {
          *(_QWORD *)(v18 + 120) = 0;
          (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v19 + 4) + 16LL))(*((_QWORD **)v19 + 4));
        }
        *(_QWORD *)(v18 + 120) = v13;
        v20 = *((CTSUnknown **)v13 + 4);
        v21 = *(void (**)(void))(*(_QWORD *)v20 + 8LL);
        if ( (char *)v21 == (char *)CTSUnknown::NonDelegatingAddRef )
          CTSUnknown::NonDelegatingAddRef(v20);
        else
          v21();
      }
      CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v52);
      v53 = (char *)v13 + 136;
      v22 = ((unsigned __int64)this + 64) & -(__int64)(this != nullptr);
      if ( *((_DWORD *)v13 + 36) != 0 && *v16 != nullptr )
        EnterCriticalSection(*v16);
      v23 = *((_QWORD *)v13 + 16);
      if ( v23 != 0 )
      {
        *((_DWORD *)v13 + 40) = 128;
        *((_QWORD *)v13 + 19) = (char *)v13 + 224;
        *((_QWORD *)v13 + 21) = (char *)v13 + 208;
        *((_QWORD *)v13 + 24) = (char *)v13 + 352;
        *((_DWORD *)v13 + 44) = 1;
        *((_DWORD *)v13 + 50) = 0;
        *((_DWORD *)v13 + 46) = 40;
        v24 = *(int *)(v23 + 100);
        *((_DWORD *)v13 + 52) = *(_DWORD *)(v23 + 104);
        *((_QWORD *)v13 + 27) = *(_QWORD *)(v23 + 88) + v24;
        *((_DWORD *)v13 + 28) = 3;
        v25 = *((_QWORD *)v13 + 15);
        if ( v22 != v25 )
        {
          if ( v25 != 0 )
          {
            *((_QWORD *)v13 + 15) = 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
          *((_QWORD *)v13 + 15) = v22;
          if ( v22 != 0 )
            (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v22 + 8LL))(((unsigned __int64)this + 64) & -(__int64)(this != nullptr));
        }
      }
      CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v53);
      CRdpEncTransportWorker::StartThreadpoolIo(*((CRdpEncTransportWorker **)this + 26));
      v26 = *((_QWORD *)this + 32);
      if ( v26 != 0 )
      {
        v34 = (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 8LL))(
                v26,
                *((_QWORD *)v13 + 27),
                *((unsigned int *)v13 + 52));
        v14 = MapXResultToHR(v34);
        if ( v14 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v35 = RdpWppGetCurrentThreadActivityIdPrefix();
            v36 = 57;
            v37 = "TLSLogger detected bad output data in CRDPENCCONStream.";
LABEL_65:
            WPP_SF_DsD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              v36,
              (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
              v35,
              (__int64)v37,
              v14);
          }
LABEL_57:
          CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v51);
          return (unsigned int)v14;
        }
      }
      v27 = (unsigned int *)((char *)v13 + 208);
      v56 = WSASend(
              *((_QWORD *)this + 13),
              (LPWSABUF)v13 + 13,
              1u,
              nullptr,
              0,
              (LPWSAOVERLAPPED)((char *)v13 + 80),
              nullptr);
      if ( v56 == -1 && (Error = WSAGetLastError()) != 997 )
      {
        v54 = 0;
        CRdpEncTransportWorker::CancelThreadpoolIo(*((CRdpEncTransportWorker **)this + 26));
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)this + 31, 1u);
        _InterlockedAdd((volatile signed __int32 *)this + 34, *v27);
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v38 = *((_DWORD *)this + 34);
        v39 = *((_DWORD *)this + 31);
        v40 = *v27;
        v41 = *((_DWORD *)this + 26);
        v42 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Ddddqddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v43, v44, v42, v41, v56, v40, v13, v39, v54, v38);
      }
      CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v51);
      if ( v54 == 0 )
      {
        CRdpEncIoContext::ReleaseStreamBuffer(v13);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 4) + 16LL))(*((_QWORD *)v13 + 4));
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          v47 = Error;
        }
        else
        {
          v45 = *((_DWORD *)this + 26);
          v46 = RdpWppGetCurrentThreadActivityIdPrefix();
          lpOverlapped = v45;
          v47 = Error;
          WPP_SF_DLD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            59,
            &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
            v46,
            Error,
            lpOverlapped);
        }
        v48 = *((_QWORD *)this + 9);
        if ( v48 != 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v48 + 136LL))(v48, (unsigned int)v47);
        if ( v47 > 0 )
          v14 = (unsigned __int16)v47 | 0x80070000;
        else
          v14 = v47;
        CRDPENCCONStream::CloseStream(this, v14, 1, 0);
      }
      return (unsigned int)v14;
    }
  }
  v29 = (CRdpEncIoContext *)operator new(0x188u);
  if ( v29 != nullptr )
  {
    v30 = CRdpEncIoContext::CRdpEncIoContext(
            v29,
            (struct ITSObjectPool *)((v5 + 48) & ((unsigned __int128)-(__int128)v5 >> 64)));
    v13 = v30;
    if ( v30 != nullptr )
    {
      v31 = *((CTSUnknown **)v30 + 4);
      v32 = *(void (**)(void))(*(_QWORD *)v31 + 8LL);
      if ( (char *)v32 == (char *)CTSUnknown::NonDelegatingAddRef )
        CTSUnknown::NonDelegatingAddRef(v31);
      else
        v32();
      v14 = (*(__int64 (__fastcall **)(unsigned __int64, CRdpEncIoContext *))(*(_QWORD *)v5 + 24LL))(v5, v13);
      if ( v14 < 0 )
      {
        CTSUnknown::NonDelegatingRelease(v13);
        v13 = nullptr;
        goto LABEL_16;
      }
      *((_DWORD *)v13 + 18) = 1;
      CRDPSecFilterContext::AddRef(v13);
      v33 = *(_QWORD **)(v5 + 104);
      *((_QWORD *)v13 + 6) = v5 + 96;
      *((_QWORD *)v13 + 7) = v33;
      *v33 = (char *)v13 + 48;
      ++*(_DWORD *)(v5 + 72);
      *(_QWORD *)(v5 + 104) = (char *)v13 + 48;
      goto LABEL_15;
    }
  }
  else
  {
    v13 = nullptr;
  }
  v14 = -2147024882;
  goto LABEL_16;
}

// ==================== 0x18001e388: ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::~ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>(void) ====================
void __fastcall ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::~ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>(
        ComCrossModuleSmartPtr<struct IRDPENCNetStreamEvents> *this)
{
  ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::ModuleSafeRelease(this);
  TCntPtr<IXMLDOMNodeList>::SafeRelease(this);
}

// ==================== 0x18001e420: ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::ModuleSafeRelease(void) ====================
void __fastcall ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::ModuleSafeRelease(
        int (__fastcall ****this)(__int64, GUID *, __int64 *))
{
  int (__fastcall ***v1)(__int64, GUID *, __int64 *); // rbx
  int (__fastcall **v2)(__int64, GUID *, __int64 *); // rax
  bool v3; // sf
  int (__fastcall *v4)(__int64, GUID *, __int64 *); // rax
  HMODULE v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *this;
  if ( *this != nullptr )
  {
    *this = nullptr;
    v2 = *v1;
    v6 = 0;
    v3 = (*v2)((__int64)v1, &IID_IRDPCrossModuleLifetime, &v6) < 0;
    v4 = (*v1)[2];
    if ( v3 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))v4)(v1);
    }
    else
    {
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))v4)(v1);
      v5 = (HMODULE)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      if ( v5 != nullptr )
        FreeLibrary(v5);
    }
  }
}

// ==================== 0x18001ea70: CRDPENCPlatformContextWrapper::~CRDPENCPlatformContextWrapper(void) ====================
void __fastcall CRDPENCPlatformContextWrapper::~CRDPENCPlatformContextWrapper(CRDPENCPlatformContextWrapper *this)
{
  *(_QWORD *)this = &CRDPENCPlatformContextWrapper::`vftable';
  *((_QWORD *)this + 1) = &CRDPENCPlatformContextWrapper::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 2) = &CRDPENCPlatformContextWrapper::`vftable'{for `CTSObject'};
  *((_DWORD *)this + 9) |= 4u;
  CTSCriticalSection::Terminate((CRDPENCPlatformContextWrapper *)((char *)this + 80));
  TCntPtr<IXMLDOMNodeList>::SafeRelease((CRDPENCPlatformContextWrapper *)((char *)this + 72));
  TCntPtr<IXMLDOMNodeList>::SafeRelease((CRDPENCPlatformContextWrapper *)((char *)this + 64));
  TCntPtr<IXMLDOMNodeList>::SafeRelease((CRDPENCPlatformContextWrapper *)((char *)this + 56));
  *((_QWORD *)this + 1) = &CTSUnknown::`vftable'{for `INonDelegatingUnknown'};
  *((_DWORD *)this + 9) |= 8u;
  *((_QWORD *)this + 2) = &CTSObject::`vftable';
}

// ==================== 0x18001ec90: CRDPENCCONStream::AllocBuffer(long,IRDPENCNetStreamBuffer * *) ====================
__int64 __fastcall CRDPENCCONStream::AllocBuffer(
        CRDPENCCONStream *this,
        signed int a2,
        struct IRDPENCNetStreamBuffer **a3)
{
  CRDPENCCONStreamBufferPoolObject *v3; // rbx
  unsigned __int64 v6; // rsi
  struct _RTL_CRITICAL_SECTION *v7; // rcx
  __int64 *v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 **v11; // rax
  int PooledObject; // edi
  struct _RTL_CRITICAL_SECTION *v13; // rcx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v16; // edx
  const char *v17; // rcx
  CRDPENCCONStreamBufferPoolObject *v18; // r8
  _QWORD *v19; // rax
  BSTR v20; // rax
  unsigned int v21; // eax
  CRDPENCCONStreamBufferPoolObject *v22; // [rsp+68h] [rbp+20h] BYREF

  v3 = nullptr;
  v22 = nullptr;
  if ( a2 < 10240 )
  {
    v6 = *((_QWORD *)this + 16);
    if ( *(_DWORD *)(v6 + 112) != 0 )
      PAL_System_SemaphoreAcquire(*(_QWORD *)(v6 + 64));
    if ( *(_DWORD *)(v6 + 128) != 0 )
    {
      v7 = *(struct _RTL_CRITICAL_SECTION **)(v6 + 120);
      if ( v7 != nullptr )
        EnterCriticalSection(v7);
    }
    v8 = *(__int64 **)(v6 + 80);
    if ( v8 != (__int64 *)(v6 + 80) )
    {
      v9 = (__int64 *)v8[1];
      v3 = (CRDPENCCONStreamBufferPoolObject *)(v8 - 7);
      v10 = *v8;
      *v9 = *v8;
      *(_QWORD *)(v10 + 8) = v9;
      v11 = *(__int64 ***)(v6 + 104);
      *v8 = v6 + 96;
      v8[1] = (__int64)v11;
      *v11 = v8;
      --*(_DWORD *)(v6 + 56);
      *(_QWORD *)(v6 + 104) = v8;
      ++*(_DWORD *)(v6 + 72);
      *((_DWORD *)v8 + 6) = 1;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*(v8 - 2) + 8LL))(*(v8 - 2));
    }
    if ( v3 != nullptr )
      goto LABEL_10;
    v18 = (CRDPENCCONStreamBufferPoolObject *)operator new(0x80u);
    if ( v18 != nullptr )
      v3 = CRDPENCCONStreamBufferPoolObject::CRDPENCCONStreamBufferPoolObject(
             v18,
             (struct ITSObjectPool *)((v6 + 48) & ((unsigned __int128)-(__int128)v6 >> 64)));
    else
      v3 = nullptr;
    if ( v3 != nullptr )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 5) + 8LL))(*((_QWORD *)v3 + 5));
      PooledObject = (*(__int64 (__fastcall **)(unsigned __int64, CRDPENCCONStreamBufferPoolObject *))(*(_QWORD *)v6 + 24LL))(
                       v6,
                       v3);
      if ( PooledObject >= 0 )
      {
        *((_DWORD *)v3 + 20) = 1;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 5) + 8LL))(*((_QWORD *)v3 + 5));
        v19 = *(_QWORD **)(v6 + 104);
        *((_QWORD *)v3 + 7) = v6 + 96;
        *((_QWORD *)v3 + 8) = v19;
        *v19 = (char *)v3 + 56;
        ++*(_DWORD *)(v6 + 72);
        *(_QWORD *)(v6 + 104) = (char *)v3 + 56;
LABEL_10:
        PooledObject = 0;
        goto LABEL_11;
      }
      CTSUnknown::NonDelegatingRelease((CRDPENCCONStreamBufferPoolObject *)((char *)v3 + 8));
      v3 = nullptr;
    }
    else
    {
      PooledObject = -2147024882;
    }
LABEL_11:
    if ( *(_DWORD *)(v6 + 128) != 0 )
    {
      v13 = *(struct _RTL_CRITICAL_SECTION **)(v6 + 120);
      if ( v13 != nullptr )
        LeaveCriticalSection(v13);
    }
    if ( PooledObject >= 0 )
      goto LABEL_15;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)PooledObject;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 45;
    v17 = "Failed to allocate from small stream buffer pool - fatal error";
LABEL_34:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v16,
      (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)v17,
      PooledObject);
    return (unsigned int)PooledObject;
  }
  PooledObject = CTSObjectPool<CRDPENCCONStreamBufferPoolObject>::GetPooledObject(
                   *((CTSObjectPool<CRDPENCCONStreamBufferPoolObject> **)this + 17),
                   &v22,
                   (int)a3);
  if ( PooledObject < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)PooledObject;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 46;
    v17 = "Failed to allocate from large stream buffer pool - fatal error";
    goto LABEL_34;
  }
  v3 = v22;
LABEL_15:
  if ( *((_DWORD *)v3 + 24) >= a2 )
  {
LABEL_16:
    PooledObject = 0;
    *a3 = v3;
    return (unsigned int)PooledObject;
  }
  SysFreeString(*((BSTR *)v3 + 11));
  v20 = SysAllocStringByteLen(nullptr, a2);
  *((_QWORD *)v3 + 11) = v20;
  if ( v20 != nullptr )
  {
    *((_DWORD *)v3 + 24) = a2;
    goto LABEL_16;
  }
  PooledObject = -2147024882;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v21 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      47,
      (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
      v21,
      (__int64)"Failed to resize buffer - fatal error",
      14);
  }
  return (unsigned int)PooledObject;
}

// ==================== 0x18001f22c: CRDPENCPlatformContextWrapper::`vector deleting destructor'(uint) ====================
CRDPENCPlatformContextWrapper *__fastcall CRDPENCPlatformContextWrapper::`vector deleting destructor'(
        CRDPENCPlatformContextWrapper *this,
        char a2)
{
  CRDPENCPlatformContextWrapper::~CRDPENCPlatformContextWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

// ==================== 0x1800210e0: CRDPENCCONStream::Open(IRDPENCNetStreamEvents *) ====================
__int64 __fastcall CRDPENCCONStream::Open(CRDPENCCONStream *this, struct IRDPENCNetStreamEvents *a2)
{
  unsigned int v4; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  unsigned int v6; // eax
  char *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = (char *)this + 40;
  CTSCriticalSection::Lock((CRDPENCCONStream *)((char *)this + 40));
  v4 = 0;
  if ( *((_DWORD *)this + 17) != 0 )
  {
    v4 = 0x80004004;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        38,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Aborting open because stream already closed",
        4);
    }
  }
  else if ( *((_QWORD *)this + 7) == -1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39,
        &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v6,
        -2147467260);
    }
    v4 = 0x80004004;
  }
  else
  {
    if ( a2 != *((struct IRDPENCNetStreamEvents **)this + 13) )
    {
      TCntPtr<IXMLDOMNodeList>::SafeRelease((CRDPENCCONStream *)((char *)this + 104));
      *((_QWORD *)this + 13) = a2;
      TCntPtr<ITSAsyncCallback>::SafeAddRef((CRDPENCCONStream *)((char *)this + 104));
    }
    *((_DWORD *)this + 16) = 1;
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v8);
  return v4;
}

// ==================== 0x18002d8c0: CRDPENCCONSecurityFilterStream::InitializeInstance(IRDPENCNetStream *,RDPENC_SECFILTER_SETTINGS *) ====================
__int64 __fastcall CRDPENCCONSecurityFilterStream::InitializeInstance(
        CRDPENCCONSecurityFilterStream *this,
        struct IRDPENCNetStream *a2,
        struct RDPENC_SECFILTER_SETTINGS *a3)
{
  unsigned int v6; // edx
  const struct _tlgProvider_t *v7; // rcx
  signed int InstanceOfRDPSecFilterEvent; // ebx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const char *v14; // rax
  const void *v15; // rdx
  unsigned __int16 *v16; // rcx
  size_t v17; // r11
  unsigned __int64 v18; // rbx
  size_t v19; // rax
  unsigned __int16 *v20; // rax
  __int64 v21; // rbx
  const CERT_CONTEXT *v22; // rcx
  size_t v23; // rcx
  void *v24; // rax
  const unsigned __int16 *v25; // rcx
  unsigned __int64 v26; // rbx
  unsigned __int16 *v27; // rax
  void *v28; // rax
  signed int LastError; // eax
  const WCHAR *v30; // rcx
  _DWORD *v31; // rbx
  int v32; // eax
  const struct _tlgProvider_t *v33; // rcx
  const _GUID *v34; // r8
  const _GUID *v35; // r9
  enum _XResult32 TLSLoggerInstance; // eax
  enum _XResult32 v37; // eax
  __int64 v38; // rcx
  unsigned __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  const char *v42; // [rsp+60h] [rbp-A0h] BYREF
  const char *v43; // [rsp+68h] [rbp-98h] BYREF
  const char *v44; // [rsp+70h] [rbp-90h] BYREF
  const char *v45; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR Terminator[2]; // [rsp+80h] [rbp-80h] BYREF
  struct in_addr Addr[4]; // [rsp+90h] [rbp-70h] BYREF

  v40 = 0;
  v41 = 0;
  Terminator[0] = nullptr;
  memset_0(Addr, 0, 0x80u);
  if ( a2 != *((struct IRDPENCNetStream **)this + 31) )
  {
    TCntPtr<IXMLDOMNodeList>::SafeRelease((CRDPENCCONSecurityFilterStream *)((char *)this + 248));
    *((_QWORD *)this + 31) = a2;
    TCntPtr<ITSAsyncCallback>::SafeAddRef((CRDPENCCONSecurityFilterStream *)((char *)this + 248));
  }
  *((_DWORD *)this + 59) = 0;
  CRDPENCCONSecurityFilterStream::SetAndLogState(
    (CRDPENCCONSecurityFilterStream *)((char *)this - 80),
    (CRDPENCCONSecurityFilterStream::SecFilterState)0,
    (CRDPENCCONSecurityFilterStream::SecFilterEvent)0);
  InstanceOfRDPSecFilterEvent = CRDPSecFilterEvent::GetInstanceOfRDPSecFilterEvent((CRDPSecFilterEvent **)this + 53);
  if ( InstanceOfRDPSecFilterEvent < 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      LODWORD(v41) = 173;
      v45 = "Failed to create LastSendCompletedEvent";
      v42 = "InitializeInstance";
      v43 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      LODWORD(v40) = InstanceOfRDPSecFilterEvent;
      v44 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v7,
        &unk_18019B9B0,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v44,
        (const struct _tlgWrapperByVal<4> *)&v40,
        (const struct _tlgWrapSz<char> *)&v43,
        (const struct _tlgWrapperByVal<4> *)&v41,
        (const struct _tlgWrapSz<char> *)&v42,
        (const struct _tlgWrapSz<char> *)&v45);
    }
    goto LABEL_86;
  }
  InstanceOfRDPSecFilterEvent = CTSObjectPool<CRDPSecFilterContext>::CreateInstance(
                                  (unsigned int)v7,
                                  v6,
                                  (struct CTSObjectPool<CRDPSecFilterContext> **)this + 47,
                                  (int)v10);
  if ( InstanceOfRDPSecFilterEvent < 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v14 = "Failed to create Context Pool";
      LODWORD(v40) = 176;
      v15 = &unk_18019B9B0;
LABEL_85:
      v44 = v14;
      v42 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v45 = "Error HResult failed";
      v43 = "InitializeInstance";
      LODWORD(v41) = InstanceOfRDPSecFilterEvent;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        v15,
        v12,
        v13,
        (const struct _tlgWrapSz<char> *)&v45,
        (const struct _tlgWrapperByVal<4> *)&v41,
        (const struct _tlgWrapSz<char> *)&v42,
        (const struct _tlgWrapperByVal<4> *)&v40,
        (const struct _tlgWrapSz<char> *)&v43,
        (const struct _tlgWrapSz<char> *)&v44);
      goto LABEL_86;
    }
    goto LABEL_86;
  }
  v16 = (unsigned __int16 *)((char *)this + 112);
  if ( *(_QWORD *)a3 != 0 )
  {
    InstanceOfRDPSecFilterEvent = StringCbCopyW(v16, 0x42u, *(const unsigned __int16 **)a3);
    if ( InstanceOfRDPSecFilterEvent < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v14 = "StringCbCopy failed";
        LODWORD(v40) = 180;
        v15 = &unk_18019B9B0;
        goto LABEL_85;
      }
LABEL_86:
      CRDPENCCONSecurityFilterStream::Terminate((CRDPENCCONSecurityFilterStream *)((char *)this - 72));
      return (unsigned int)InstanceOfRDPSecFilterEvent;
    }
  }
  else
  {
    InstanceOfRDPSecFilterEvent = StringCbCopyW(v16, 0x42u, L"DefaultListener");
    if ( InstanceOfRDPSecFilterEvent < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v14 = "StringCbCopy failed";
        LODWORD(v40) = 184;
        v15 = &unk_18019B9B0;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
  }
  v11 = *((const struct _tlgProvider_t **)a3 + 2);
  if ( v11 != nullptr )
  {
    InstanceOfRDPSecFilterEvent = StringCchLengthW((const unsigned __int16 *)v11, 0x104u, &v40);
    if ( InstanceOfRDPSecFilterEvent < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v14 = "StringCchLength failed";
        LODWORD(v40) = 190;
        v15 = &unk_18019B9B0;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
    v18 = v40 + 1;
    v19 = 2 * (v40 + 1);
    if ( !is_mul_ok(v40 + 1, 2u) )
      v19 = v17;
    v20 = (unsigned __int16 *)operator new(v19);
    *((_QWORD *)this + 23) = v20;
    if ( v20 == nullptr )
    {
LABEL_23:
      InstanceOfRDPSecFilterEvent = -2147024882;
      goto LABEL_86;
    }
    InstanceOfRDPSecFilterEvent = StringCchCopyW(v20, v18, *((const unsigned __int16 **)a3 + 2));
    if ( InstanceOfRDPSecFilterEvent < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v14 = "StringCchCopy failed";
        LODWORD(v40) = 201;
        v15 = &unk_18019B9B0;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
  }
  v21 = *((_QWORD *)a3 + 3);
  if ( v21 != *((_QWORD *)this + 36) )
  {
    TCntPtr<IXMLDOMNodeList>::SafeRelease((CRDPENCCONSecurityFilterStream *)((char *)this + 288));
    *((_QWORD *)this + 36) = v21;
    if ( v21 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  }
  *((_DWORD *)this + 48) = *((_DWORD *)a3 + 8);
  *((_BYTE *)this + 196) = *((_BYTE *)a3 + 36);
  *((_BYTE *)this + 197) = *((_BYTE *)a3 + 37);
  InstanceOfRDPSecFilterEvent = CRDPENCCONSecurityFilterStream::AdjustEncryptionLevel(
                                  v11,
                                  (unsigned __int8 *)this + 197);
  if ( InstanceOfRDPSecFilterEvent < 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v14 = "AdjustEncryptionLevel failed";
      LODWORD(v40) = 211;
      v15 = &unk_18019B9B0;
      goto LABEL_85;
    }
    goto LABEL_86;
  }
  v22 = *((const CERT_CONTEXT **)a3 + 6);
  if ( v22 != nullptr )
    *((_QWORD *)this + 25) = CertDuplicateCertificateContext(v22);
  if ( *((_QWORD *)this + 25) != 0 )
  {
    *((_DWORD *)this + 54) = 20;
    v28 = operator new(0x14u);
    *((_QWORD *)this + 26) = v28;
    if ( v28 == nullptr )
      goto LABEL_23;
    if ( !CertGetCertificateContextProperty(*((PCCERT_CONTEXT *)this + 25), 3u, v28, (DWORD *)this + 54) )
    {
      LastError = GetLastError();
      InstanceOfRDPSecFilterEvent = LastError;
      if ( LastError > 0 )
        InstanceOfRDPSecFilterEvent = (unsigned __int16)LastError | 0x80070000;
      if ( InstanceOfRDPSecFilterEvent < 0 )
      {
        if ( (unsigned int)dword_1801B0008 > 2 )
        {
          v14 = "CertGetCertificateContextProperty failed";
          LODWORD(v40) = 271;
          v15 = &unk_18019B9B0;
          goto LABEL_85;
        }
        goto LABEL_86;
      }
    }
  }
  else
  {
    if ( *((_QWORD *)a3 + 7) != 0 && *((_DWORD *)a3 + 16) != 0 )
    {
      v23 = *((unsigned int *)a3 + 16);
      *((_DWORD *)this + 54) = v23;
      v24 = operator new(v23);
      *((_QWORD *)this + 26) = v24;
      if ( v24 == nullptr )
        goto LABEL_23;
      memcpy_0(v24, *((const void **)a3 + 7), *((unsigned int *)this + 54));
    }
    v25 = *((const unsigned __int16 **)a3 + 9);
    if ( v25 != nullptr )
    {
      InstanceOfRDPSecFilterEvent = StringCchLengthW(v25, 0x104u, &v41);
      if ( InstanceOfRDPSecFilterEvent < 0 )
      {
        if ( (unsigned int)dword_1801B0008 > 2 )
        {
          v14 = "StringCchLength failed";
          LODWORD(v40) = 238;
          v15 = &unk_18019B9B0;
          goto LABEL_85;
        }
        goto LABEL_86;
      }
      v26 = v41 + 1;
      v27 = (unsigned __int16 *)operator new(saturated_mul(v41 + 1, 2u));
      *((_QWORD *)this + 28) = v27;
      if ( v27 == nullptr )
        goto LABEL_23;
      InstanceOfRDPSecFilterEvent = StringCchCopyW(v27, v26, *((const unsigned __int16 **)a3 + 9));
      if ( InstanceOfRDPSecFilterEvent < 0 )
      {
        if ( (unsigned int)dword_1801B0008 > 2 )
        {
          v14 = "StringCchCopy failed";
          LODWORD(v40) = 249;
          v15 = &unk_18019B9B0;
          goto LABEL_85;
        }
        goto LABEL_86;
      }
    }
  }
  if ( *((_DWORD *)a3 + 3) != 0 )
  {
    *((_DWORD *)this + 58) = 1;
    InstanceOfRDPSecFilterEvent = CRDPENCCONSecurityFilterStream::ActivateInternal((CRDPENCCONSecurityFilterStream *)((char *)this - 80));
    if ( InstanceOfRDPSecFilterEvent < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v14 = "ActivateInternal failed";
        LODWORD(v40) = 280;
        v15 = &unk_18019B9B0;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
  }
  v30 = *((const WCHAR **)a3 + 11);
  if ( v30 != nullptr )
  {
    v31 = (_DWORD *)((char *)this + 448);
    if ( RtlIpv4StringToAddressW(v30, 1u, Terminator, Addr) != 0 )
    {
      if ( RtlIpv6StringToAddressW(*((PCWSTR *)a3 + 11), Terminator, (struct in6_addr *)Addr) != 0 )
      {
        memset_0((char *)this + 448, 0, 0x80u);
      }
      else
      {
        *(_OWORD *)((char *)this + 456) = *(_OWORD *)&Addr[0].S_un.S_un_b.s_b1;
        *v31 = 23;
        *((_DWORD *)this + 111) = 28;
      }
    }
    else
    {
      *((struct in_addr *)this + 113) = Addr[0];
      *v31 = 2;
      *((_DWORD *)this + 111) = 16;
    }
  }
  v32 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 31))(
          *((_QWORD *)this + 31),
          &IID_IRDPENCTcpEndpointInfo,
          (char *)this + 264);
  if ( v32 < 0 && (unsigned int)dword_1801B0008 > 3 )
  {
    LODWORD(v40) = v32;
    v44 = "InitializeInstance";
    v43 = "TcpEndpointInfo interface not present on the underlying stream. Continuing without it.";
    v42 = "HResult failed but continue";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v33,
      &unk_18019BABB,
      v34,
      v35,
      (const struct _tlgWrapSz<char> *)&v42,
      (const struct _tlgWrapSz<char> *)&v43,
      (const struct _tlgWrapperByVal<4> *)&v40,
      (const struct _tlgWrapSz<char> *)&v44);
  }
  InstanceOfRDPSecFilterEvent = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 31))(
                                  *((_QWORD *)this + 31),
                                  &IID_IRDPENCNetStreamEx,
                                  (char *)this + 256);
  if ( InstanceOfRDPSecFilterEvent < 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v14 = "Failed to query for NetStreamEx interface!";
      LODWORD(v40) = 314;
      v15 = &unk_18019B9B0;
      goto LABEL_85;
    }
    goto LABEL_86;
  }
  if ( IsTLSLoggerEnabled(
         HKEY_LOCAL_MACHINE,
         (const unsigned __int16 *)"S\x00Y\x00S\x00T\x00E\x00M\x00\\\x00C\x00u\x00r\x00r\x00e\x00n\x00t\x00C\x00o\x00n\x00t\x00r\x00o\x00l\x00S\x00e\x00t\x00\\\x00C\x00o\x00n\x00t\x00r\x00o\x00l\x00\\\x00T\x00e\x00r\x00m\x00i\x00n\x00a\x00l\x00 \x00S\x00e\x00r\x00v\x00e\x00r\x00\\\x00W\x00i\x00n\x00S\x00t\x00a\x00t\x00i\x00o\x00n\x00s") == 1 )
  {
    TLSLoggerInstance = CreateTLSLoggerInstance((RdpXPlatTLSLoggerType)1, (RdpXPlatTLSLogger **)this + 72);
    InstanceOfRDPSecFilterEvent = MapXResultToHR(TLSLoggerInstance);
    if ( InstanceOfRDPSecFilterEvent < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v14 = "Failed to initialize TLSLogger in CRDPENCCONSecurityFilterStream!";
        LODWORD(v40) = 319;
        v15 = &unk_18019B9B0;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
    v37 = CreateTLSLoggerInstance((RdpXPlatTLSLoggerType)1, (RdpXPlatTLSLogger **)this + 73);
    InstanceOfRDPSecFilterEvent = MapXResultToHR(v37);
    if ( InstanceOfRDPSecFilterEvent < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v14 = "Failed to initialize TLSLogger in CRDPENCCONSecurityFilterStream!";
        LODWORD(v40) = 322;
        v15 = &unk_18019B9B0;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
  }
  v38 = *((_QWORD *)this + 34);
  if ( v38 != 0 )
  {
    InstanceOfRDPSecFilterEvent = (*(__int64 (__fastcall **)(__int64, void (__fastcall *)(void *), _QWORD, char *))(*(_QWORD *)v38 + 56LL))(
                                    v38,
                                    CRDPENCCONSecurityFilterStream::STATIC_OnReadCompletedCallbackThreadProc,
                                    *((_QWORD *)this + 34),
                                    (char *)this + 64);
    if ( InstanceOfRDPSecFilterEvent < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v14 = "Failed to create the read completion sync thread";
        LODWORD(v40) = 332;
        v15 = &unk_18019BEF3;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
    InstanceOfRDPSecFilterEvent = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 32LL))(
                                    *((_QWORD *)this + 8),
                                    0);
    if ( InstanceOfRDPSecFilterEvent < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v14 = "Failed to start the read completion sync thread";
        LODWORD(v40) = 335;
        v15 = &unk_18019BEF3;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
  }
  return (unsigned int)InstanceOfRDPSecFilterEvent;
}

// ==================== 0x180038130: CRDPENCPlatformContext::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRDPENCPlatformContext::NonDelegatingQueryInterface(
        CRDPENCPlatformContext *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v9; // rax
  __int64 v10; // rax

  v3 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v3 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  v5 = 0;
  if ( v3 == 0 )
  {
    CNamedPipeDirectConnector::Decoupled_OnConnectionCompletedAsyncCallback::QueryInterface(this, a2, a3);
    return v5;
  }
  v6 = *(_QWORD *)&a2->Data1 - 0x4208000EFB332AE7LL;
  if ( a2->Data1 == 0xFB332AE7 && a2->Data2 == 0xEu && a2->Data3 == 0x4208u )
    v6 = *(_QWORD *)a2->Data4 - 0x2B38A80C4120B792LL;
  if ( v6 == 0 )
    goto LABEL_7;
  v9 = *(_QWORD *)&a2->Data1 - 0x4783FDC5F167E0FELL;
  if ( a2->Data1 == 0xF167E0FE && a2->Data2 == 0xFDC5u && a2->Data3 == 0x4783u )
    v9 = *(_QWORD *)a2->Data4 - 0x5CD0C23C83DAD695LL;
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)&a2->Data1 - 0x4783F3C59168E0FELL;
    if ( a2->Data1 == 0x9168E0FE && a2->Data2 == 0xF3C5u && a2->Data3 == 0x4783u )
      v10 = *(_QWORD *)a2->Data4 - 0x5CC0C23D83DAE695LL;
    if ( v10 != 0 )
      return (unsigned int)-2147467262;
    a2 = CONTAINING_RECORD(this, const _GUID, Data4);
    *a3 = (void *)(((unsigned __int64)this - 8) & -(__int64)(this != (CRDPENCPlatformContext *)16));
    v7 = *((_QWORD *)this + 4);
  }
  else
  {
LABEL_7:
    *a3 = (char *)this - 16;
    v7 = *((_QWORD *)this + 4);
  }
  (*(void (__fastcall **)(__int64, const _GUID *, void **, CRDPENCPlatformContext *))(*(_QWORD *)v7 + 8LL))(
    v7,
    a2,
    a3,
    this);
  return v5;
}

// ==================== 0x1800383c0: CNamedPipeDirectConnector::Decoupled_OnConnectionCompletedAsyncCallback::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CNamedPipeDirectConnector::Decoupled_OnConnectionCompletedAsyncCallback::QueryInterface(
        CNamedPipeDirectConnector::Decoupled_OnConnectionCompletedAsyncCallback *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v3 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v3 != 0 )
  {
    *a3 = nullptr;
    return 2147500034LL;
  }
  else
  {
    *a3 = this;
    (*(void (__fastcall **)(CNamedPipeDirectConnector::Decoupled_OnConnectionCompletedAsyncCallback *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
}

// ==================== 0x18003b270: CRDPENCCONSecurityFilterStream::OnWriteCompleted(IRDPENCNetStreamBuffer *) ====================
void __fastcall CRDPENCCONSecurityFilterStream::OnWriteCompleted(
        CRDPENCCONSecurityFilterStream *this,
        struct IRDPENCNetStreamBuffer *a2)
{
  __int64 v2; // rax
  int (__fastcall ***v5)(__int64, GUID *, const char **); // rbx
  __int64 v6; // rdi
  const _GUID *v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int (__fastcall **v12)(__int64, GUID *, const char **); // rax
  bool v13; // sf
  int (__fastcall *v14)(__int64, GUID *, const char **); // rax
  HMODULE v15; // rax
  int v16; // [rsp+68h] [rbp+38h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  const char *v18; // [rsp+78h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a2;
  v16 = 0;
  v5 = nullptr;
  v17 = 0;
  v6 = 0;
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(v2 + 72))(a2, &v16);
  if ( (v16 & 8) != 0 && (unsigned int)dword_1801B0008 > 3 )
  {
    v18 = "Write operation failed: freeing the write buffer.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)&dword_1801B0008,
      &unk_18019BE1E,
      nullptr,
      v7,
      (const struct _tlgWrapSz<char> *)&v18);
  }
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v17);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)a2 + 96LL))(a2, 0);
  if ( v17 == 0 )
    goto LABEL_13;
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)a2 + 48LL))(
    a2,
    *(unsigned int *)(v17 + 80));
  v8 = v17;
  v5 = *(int (__fastcall ****)(__int64, GUID *, const char **))(v17 + 88);
  if ( v5 != nullptr )
  {
    ((void (__fastcall *)(_QWORD))(*v5)[1])(*(_QWORD *)(v17 + 88));
    v8 = v17;
  }
  v6 = *(_QWORD *)(v8 + 96);
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v8 + 96));
    v8 = v17;
  }
  v9 = *(_QWORD *)(v8 + 96);
  if ( v9 != 0 )
  {
    *(_QWORD *)(v8 + 96) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    *(_QWORD *)(v8 + 96) = 0;
    v8 = v17;
  }
  v10 = *(_QWORD *)(v8 + 104);
  if ( v10 != 0 )
    SetEvent(*(HANDLE *)(v10 + 48));
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v6);
  if ( v5 != nullptr )
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, const char **), struct IRDPENCNetStreamBuffer *))(*v5)[3])(
      v5,
      a2);
  else
LABEL_13:
    (*(void (__fastcall **)(_QWORD, struct IRDPENCNetStreamBuffer *))(**((_QWORD **)this + 32) + 32LL))(
      *((_QWORD *)this + 32),
      a2);
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v11 = v17;
  if ( v17 != 0 )
  {
    v17 = 0;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 32) + 16LL))(*(_QWORD *)(v11 + 32));
  }
  if ( v5 != nullptr )
  {
    v12 = *v5;
    v18 = nullptr;
    v13 = (*v12)((__int64)v5, &IID_IRDPCrossModuleLifetime, &v18) < 0;
    v14 = (*v5)[2];
    if ( v13 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, const char **)))v14)(v5);
    }
    else
    {
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, const char **)))v14)(v5);
      v15 = (HMODULE)(*(__int64 (__fastcall **)(const char *))(*(_QWORD *)v18 + 24LL))(v18);
      if ( v15 != nullptr )
        FreeLibrary(v15);
    }
  }
}

// ==================== 0x18003c170: CRDPENCCONSecurityFilterStream::OnReadCompleted(IRDPENCNetStreamBuffer *) ====================
void __fastcall CRDPENCCONSecurityFilterStream::OnReadCompleted(
        CRDPENCCONSecurityFilterStream *this,
        struct IRDPENCNetStreamBuffer *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  unsigned int v6; // r13d
  char *v7; // r15
  __int64 v8; // rax
  const _GUID *v9; // r9
  int v10; // eax
  int v11; // ebx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  const char **v15; // rax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  const char *v22; // rax
  int v23; // eax
  CRDPENCCONSecurityFilterStream *v24; // rcx
  int v25; // eax
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r8
  const _GUID *v28; // r9
  RTL_SRWLOCK *v29; // rcx
  int v30; // eax
  const struct _tlgProvider_t *v31; // rcx
  const _GUID *v32; // r8
  const _GUID *v33; // r9
  struct _tlgWrapSz<char> *v34; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v35; // [rsp+40h] [rbp-40h]
  struct _tlgWrapSz<char> *v36; // [rsp+48h] [rbp-38h]
  const char *v37; // [rsp+50h] [rbp-30h] BYREF
  const char *v38; // [rsp+58h] [rbp-28h] BYREF
  const char *v39; // [rsp+60h] [rbp-20h] BYREF
  const char *v40; // [rsp+68h] [rbp-18h] BYREF
  int v41; // [rsp+70h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp-8h]
  int v43; // [rsp+C0h] [rbp+40h] BYREF
  const char *v44; // [rsp+D0h] [rbp+50h] BYREF
  const char *v45; // [rsp+D8h] [rbp+58h] BYREF

  LODWORD(v44) = 0;
  v43 = 0;
  v6 = 0;
  if ( *((_DWORD *)this + 61) != 1 )
  {
    if ( (unsigned int)dword_1801B0008 > 3 )
    {
      LODWORD(v44) = -2147019873;
      v45 = "OnReadCompleted";
      v37 = "state check failed.";
      v38 = "Warning HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        this,
        &unk_18019BABB,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapSz<char> *)&v37,
        (const struct _tlgWrapperByVal<4> *)&v44,
        (const struct _tlgWrapSz<char> *)&v45);
    }
    return;
  }
  v7 = (char *)this + 40;
  if ( *((_DWORD *)this + 62) == 0 )
  {
    v44 = nullptr;
    CAutoReadLock<CTSThreadPoolSafeReaderWriterLock>::CAutoReadLock<CTSThreadPoolSafeReaderWriterLock>(
      (CAutoReadLock<class CTSThreadPoolSafeReaderWriterLock> *)&v41,
      (CRDPENCCONSecurityFilterStream *)((char *)this + 40),
      (int)a3);
    ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::operator=(
      (ComCrossModuleSmartPtr<struct IRDPENCNetStreamEvents> *)&v44,
      *((struct IRDPENCNetStreamEvents **)this + 43));
    if ( v41 != 0 )
      ReleaseSRWLockShared(SRWLock);
    if ( v44 != nullptr )
      (*(void (__fastcall **)(const char *, struct IRDPENCNetStreamBuffer *))(*(_QWORD *)v44 + 32LL))(v44, a2);
    ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::~ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>((ComCrossModuleSmartPtr<struct IRDPENCNetStreamEvents> *)&v44);
    return;
  }
  SRWLock = (PSRWLOCK)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *((_DWORD *)v7 + 2) = 1;
  v8 = *(_QWORD *)a2;
  v41 = 1;
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(v8 + 72))(a2, &v43);
  if ( (v43 & 8) != 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 3 )
    {
      v44 = "Read operation failed: freeing the read buffer.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&dword_1801B0008,
        &unk_18019BE1E,
        nullptr,
        v9,
        (const struct _tlgWrapSz<char> *)&v44);
    }
    CRDPENCCONSecurityFilterStream::FreeBuffer((CRDPENCCONSecurityFilterStream *)((char *)this - 24), a2);
    CAutoWriteLock<CTSThreadPoolSafeReaderWriterLock>::Unlock((CAutoWriteLock<class CTSThreadPoolSafeReaderWriterLock> *)&v41);
    return;
  }
  if ( (unsigned int)(*((_DWORD *)this + 62) - 1) <= 1 )
  {
    v10 = CRDPENCCONSecurityFilterStream::DoHandshake((CRDPENCCONSecurityFilterStream *)((char *)this - 72), a2);
    v11 = v10;
    if ( v10 < 0 )
    {
      CRDPENCCONSecurityFilterStream::SetAndLogErrorState(
        (CRDPENCCONSecurityFilterStream *)((char *)this - 72),
        (CRDPENCCONSecurityFilterStream::SecFilterState)9,
        (CRDPENCCONSecurityFilterStream::SecFilterEvent)10,
        v10);
      if ( (unsigned int)dword_1801B0008 <= 2 )
      {
LABEL_19:
        CAutoWriteLock<CTSThreadPoolSafeReaderWriterLock>::Unlock((CAutoWriteLock<class CTSThreadPoolSafeReaderWriterLock> *)&v41);
LABEL_54:
        CRDPENCCONSecurityFilterStream::OnStreamClosed(this, v11);
        CRDPENCCONSecurityFilterStream::Close((CRDPENCCONSecurityFilterStream *)((char *)this - 24));
        return;
      }
      LODWORD(v44) = 1119;
      v38 = "DoHandshake failed";
      v37 = "OnReadCompleted";
      v39 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v40 = "Error HResult failed";
      v36 = (struct _tlgWrapSz<char> *)&v38;
      v35 = (struct _tlgWrapSz<char> *)&v37;
      v34 = (struct _tlgWrapSz<char> *)&v39;
      v15 = &v40;
LABEL_18:
      LODWORD(v45) = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v12,
        &unk_18019B9B0,
        v13,
        v14,
        (const struct _tlgWrapSz<char> *)v15,
        (const struct _tlgWrapperByVal<4> *)&v45,
        v34,
        (const struct _tlgWrapperByVal<4> *)&v44,
        v35,
        v36);
      goto LABEL_19;
    }
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0);
  }
  if ( *((_DWORD *)this + 62) == 4 )
  {
    v16 = CRDPENCCONSecurityFilterStream::ProcessRDSTLSCreds((CRDPENCCONSecurityFilterStream *)((char *)this - 72), a2);
    v11 = v16;
    if ( v16 < 0 )
    {
      CRDPENCCONSecurityFilterStream::SetAndLogErrorState(
        (CRDPENCCONSecurityFilterStream *)((char *)this - 72),
        (CRDPENCCONSecurityFilterStream::SecFilterState)9,
        (CRDPENCCONSecurityFilterStream::SecFilterEvent)14,
        v16);
      if ( (unsigned int)dword_1801B0008 <= 2 )
        goto LABEL_19;
      LODWORD(v44) = 1131;
      v40 = "Failed to process redirected credentials";
      v39 = "OnReadCompleted";
      v38 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v37 = "Error HResult failed";
      v36 = (struct _tlgWrapSz<char> *)&v40;
      v35 = (struct _tlgWrapSz<char> *)&v39;
      v34 = (struct _tlgWrapSz<char> *)&v38;
      v15 = &v37;
      goto LABEL_18;
    }
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0);
  }
  if ( *((_DWORD *)this + 62) == 3 )
  {
    v17 = CRDPENCCONSecurityFilterStream::SendRDSTLSCapabilities((CRDPENCCONSecurityFilterStream *)((char *)this - 72));
    v11 = v17;
    if ( v17 < 0 )
    {
      CRDPENCCONSecurityFilterStream::SetAndLogErrorState(
        (CRDPENCCONSecurityFilterStream *)((char *)this - 72),
        (CRDPENCCONSecurityFilterStream::SecFilterState)9,
        (CRDPENCCONSecurityFilterStream::SecFilterEvent)15,
        v17);
      if ( (unsigned int)dword_1801B0008 <= 2 )
        goto LABEL_19;
      LODWORD(v44) = 1143;
      v40 = "Failed to send RDSTLS capabilities packet to the client";
      v39 = "OnReadCompleted";
      v38 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v37 = "Error HResult failed";
      v36 = (struct _tlgWrapSz<char> *)&v40;
      v35 = (struct _tlgWrapSz<char> *)&v39;
      v34 = (struct _tlgWrapSz<char> *)&v38;
      v15 = &v37;
      goto LABEL_18;
    }
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0);
  }
  if ( *((_DWORD *)this + 62) == 10 )
  {
    v18 = CRDPENCCONSecurityFilterStream::DoRdsAadHandshake((CRDPENCCONSecurityFilterStream *)((char *)this - 72), a2);
    v11 = v18;
    if ( v18 < 0 )
    {
      CRDPENCCONSecurityFilterStream::SetAndLogErrorState(
        (CRDPENCCONSecurityFilterStream *)((char *)this - 72),
        (CRDPENCCONSecurityFilterStream::SecFilterState)9,
        (CRDPENCCONSecurityFilterStream::SecFilterEvent)20,
        v18);
      if ( (unsigned int)dword_1801B0008 <= 2 )
      {
LABEL_36:
        *((_DWORD *)v7 + 2) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v7);
        goto LABEL_54;
      }
      v22 = "RDS AAD Auth handshake failed";
      LODWORD(v44) = 1155;
LABEL_35:
      v40 = v22;
      v39 = "OnReadCompleted";
      v38 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v37 = "Error HResult failed";
      LODWORD(v45) = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v19,
        &unk_18019B9B0,
        v20,
        v21,
        (const struct _tlgWrapSz<char> *)&v37,
        (const struct _tlgWrapperByVal<4> *)&v45,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v44,
        (const struct _tlgWrapSz<char> *)&v39,
        (const struct _tlgWrapSz<char> *)&v40);
      goto LABEL_36;
    }
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0);
  }
  if ( *((_DWORD *)this + 62) == 8 )
  {
    v23 = CRDPENCCONSecurityFilterStream::ProcessRecvdData((CRDPENCCONSecurityFilterStream *)((char *)this - 72), a2, 1);
    v11 = v23;
    v24 = (CRDPENCCONSecurityFilterStream *)((char *)this - 72);
    if ( v23 < 0 )
    {
      CRDPENCCONSecurityFilterStream::SetAndLogErrorState(
        v24,
        (CRDPENCCONSecurityFilterStream::SecFilterState)9,
        (CRDPENCCONSecurityFilterStream::SecFilterEvent)16,
        v23);
      if ( (unsigned int)dword_1801B0008 <= 2 )
        goto LABEL_19;
      LODWORD(v44) = 1171;
      v40 = "Failed to process recvd data";
      v39 = "OnReadCompleted";
      v38 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v37 = "Error HResult failed";
      v36 = (struct _tlgWrapSz<char> *)&v40;
      v35 = (struct _tlgWrapSz<char> *)&v39;
      v34 = (struct _tlgWrapSz<char> *)&v38;
      v15 = &v37;
      goto LABEL_18;
    }
    v25 = CRDPENCCONSecurityFilterStream::CheckAndCompleteReads(v24);
    v11 = v25;
    if ( v25 < 0 )
    {
      CRDPENCCONSecurityFilterStream::SetAndLogErrorState(
        (CRDPENCCONSecurityFilterStream *)((char *)this - 72),
        (CRDPENCCONSecurityFilterStream::SecFilterState)9,
        (CRDPENCCONSecurityFilterStream::SecFilterEvent)17,
        v25);
      if ( (unsigned int)dword_1801B0008 <= 2 )
        goto LABEL_36;
      v22 = "Failed to dispatch reads";
      LODWORD(v44) = 1182;
      goto LABEL_35;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( (unsigned int)CRDPENCCONSecurityFilterStream::NeedToPostReceive((CRDPENCCONSecurityFilterStream *)((char *)this - 72)) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 24);
    v6 = *((_DWORD *)this + 94);
    LODWORD(v44) = 1;
  }
  else if ( (unsigned int)dword_1801B0008 > 5 )
  {
    LODWORD(v45) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 96LL))(*((_QWORD *)this + 44));
    LODWORD(v37) = *((_DWORD *)this + 24);
    v40 = "Not posting a receive on the transport, one already exists.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v26,
      &unk_18019BE86,
      v27,
      v28,
      (const struct _tlgWrapSz<char> *)&v40,
      (const struct _tlgWrapperByVal<4> *)&v37,
      (const struct _tlgWrapperByVal<4> *)&v45);
  }
  CRDPENCCONSecurityFilterStream::FreeBuffer((CRDPENCCONSecurityFilterStream *)((char *)this - 24), a2);
  v29 = SRWLock;
  LODWORD(SRWLock[1].Ptr) = 0;
  ReleaseSRWLockExclusive(v29);
  if ( (_DWORD)v44 != 0 )
  {
    v30 = CRDPENCCONSecurityFilterStream::PostReceive((CRDPENCCONSecurityFilterStream *)((char *)this - 72), v6);
    v11 = v30;
    if ( v30 < 0 )
    {
      CRDPENCCONSecurityFilterStream::SetAndLogErrorState(
        (CRDPENCCONSecurityFilterStream *)((char *)this - 72),
        (CRDPENCCONSecurityFilterStream::SecFilterState)9,
        (CRDPENCCONSecurityFilterStream::SecFilterEvent)18,
        v30);
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        LODWORD(v44) = 1223;
        v40 = "Failed to post receive";
        LODWORD(v45) = v11;
        v39 = "OnReadCompleted";
        v38 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
        v37 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v31,
          &unk_18019B9B0,
          v32,
          v33,
          (const struct _tlgWrapSz<char> *)&v37,
          (const struct _tlgWrapperByVal<4> *)&v45,
          (const struct _tlgWrapSz<char> *)&v38,
          (const struct _tlgWrapperByVal<4> *)&v44,
          (const struct _tlgWrapSz<char> *)&v39,
          (const struct _tlgWrapSz<char> *)&v40);
      }
      goto LABEL_54;
    }
  }
}

// ==================== 0x18003ca80: CRDPENCCONSecurityFilterStream::Open(IRDPENCNetStreamEvents *) ====================
__int64 __fastcall CRDPENCCONSecurityFilterStream::Open(RTL_SRWLOCK *this, struct IRDPENCNetStreamEvents *a2)
{
  char *v2; // rsi
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  bool v8; // zf
  ComCrossModuleSmartPtr<struct IRDPENCNetStreamEvents> *v9; // r14
  int v10; // eax
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  unsigned int v14; // edi
  const char *v16; // [rsp+50h] [rbp-30h] BYREF
  const char *v17; // [rsp+58h] [rbp-28h] BYREF
  const char *v18; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+68h] [rbp-18h] BYREF
  int v21; // [rsp+B0h] [rbp+30h] BYREF
  int v22; // [rsp+C0h] [rbp+40h] BYREF
  const char *v23; // [rsp+C8h] [rbp+48h] BYREF

  v2 = (char *)(this + 8);
  AcquireSRWLockExclusive(this + 8);
  *((_DWORD *)v2 + 2) = 1;
  v8 = *((_DWORD *)this + 67) == 2;
  v19 = 1;
  if ( v8 )
  {
    v14 = 0x80004004;
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v21 = 564;
      v23 = "Aborting open because stream already closed";
      v22 = -2147467260;
      v16 = "Open";
      v17 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v18 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v5,
        &unk_18019B9B0,
        v6,
        v7,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<char> *)&v23);
    }
    CAutoWriteLock<CTSThreadPoolSafeReaderWriterLock>::Unlock((CAutoWriteLock<class CTSThreadPoolSafeReaderWriterLock> *)&v19);
    v9 = (ComCrossModuleSmartPtr<struct IRDPENCNetStreamEvents> *)(this + 46);
  }
  else
  {
    v9 = (ComCrossModuleSmartPtr<struct IRDPENCNetStreamEvents> *)(this + 46);
    ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::operator=(
      (ComCrossModuleSmartPtr<struct IRDPENCNetStreamEvents> *)(this + 46),
      a2);
    *((_DWORD *)this + 67) = 1;
    *((_DWORD *)v2 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
    v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 35) + 56LL))(
            *((_QWORD *)this + 35),
            (unsigned __int64)(this + 3) & -(__int64)(this != (RTL_SRWLOCK *)48));
    v14 = v10;
    if ( v10 >= 0 )
      return v14;
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v21 = 579;
      v23 = "Unable to start next stream.";
      v22 = v10;
      v18 = "Open";
      v17 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v16 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        &unk_18019B9B0,
        v12,
        v13,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<char> *)&v23);
    }
  }
  CAutoWriteLock<CTSThreadPoolSafeReaderWriterLock>::CAutoWriteLock<CTSThreadPoolSafeReaderWriterLock>(
    (CAutoWriteLock<class CTSThreadPoolSafeReaderWriterLock> *)&v19,
    (struct CTSThreadPoolSafeReaderWriterLock *)v2,
    (int)v12);
  ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::operator=(v9, nullptr);
  if ( *((_DWORD *)this + 67) != 2 )
    *((_DWORD *)this + 67) = 0;
  CAutoWriteLock<CTSThreadPoolSafeReaderWriterLock>::Unlock((CAutoWriteLock<class CTSThreadPoolSafeReaderWriterLock> *)&v19);
  return v14;
}

// ==================== 0x18003d4d4: ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::operator=(IRDPENCNetStreamEvents *) ====================
int (__fastcall ***__fastcall ComCrossModuleSmartPtr<IRDPENCNetStreamEvents>::operator=(
        int (__fastcall ****this)(__int64, GUID *, __int64 *),
        int (__fastcall ***a2)(__int64, GUID *, __int64 *)))(__int64, GUID *, __int64 *)
{
  int (__fastcall ***v2)(__int64, GUID *, __int64 *); // rbx
  int (__fastcall **v5)(__int64, GUID *, __int64 *); // rax
  bool v6; // sf
  int (__fastcall *v7)(__int64, GUID *, __int64 *); // rax
  HMODULE v9; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  if ( a2 == *this )
    return *this;
  if ( v2 != nullptr )
  {
    *this = nullptr;
    v5 = *v2;
    v10 = 0;
    v6 = (*v5)((__int64)v2, &IID_IRDPCrossModuleLifetime, &v10) < 0;
    v7 = (*v2)[2];
    if ( v6 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))v7)(v2);
    }
    else
    {
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))v7)(v2);
      v9 = (HMODULE)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
      if ( v9 != nullptr )
        FreeLibrary(v9);
    }
  }
  *this = a2;
  if ( a2 != nullptr )
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*a2)[1])(a2);
  return *this;
}

// ==================== 0x18003d598: CRDPENCCONSecurityFilterStream::DoRdsAadHandshake(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRDPENCCONSecurityFilterStream::DoRdsAadHandshake(
        CRDPENCCONSecurityFilterStream *this,
        struct IRDPENCNetStreamBuffer *a2)
{
  IRdsAadAuthServer **v2; // rsi
  _GUID v4; // xmm0
  const struct _tlgProvider_t *v5; // rcx
  int InstanceOfCloudAPHelper; // ebx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v12; // eax
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  const char *v19; // rax
  enum _XResult32 v20; // eax
  int v21; // eax
  const struct _tlgProvider_t *v22; // rcx
  const _GUID *v23; // r8
  const _GUID *v24; // r9
  int v25; // eax
  _BYTE v27[4]; // [rsp+50h] [rbp-29h] BYREF
  int v28; // [rsp+54h] [rbp-25h] BYREF
  int v29; // [rsp+58h] [rbp-21h] BYREF
  const char *v30; // [rsp+60h] [rbp-19h] BYREF
  const char *v31; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v32; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v33; // [rsp+74h] [rbp-5h] BYREF
  const char *v34; // [rsp+78h] [rbp-1h] BYREF
  ICloudAPHelper *v35; // [rsp+80h] [rbp+7h] BYREF
  void *Block; // [rsp+88h] [rbp+Fh] BYREF
  void *v37; // [rsp+90h] [rbp+17h] BYREF
  _GUID v38; // [rsp+98h] [rbp+1Fh] BYREF

  v2 = (IRdsAadAuthServer **)((char *)this + 432);
  v37 = nullptr;
  v32 = 0;
  Block = nullptr;
  v33 = 0;
  v27[0] = 0;
  if ( *((_QWORD *)this + 54) != 0 )
  {
    InstanceOfCloudAPHelper = CRDPENCCONSecurityFilterStream::ProcessRecvdData(this, a2, 0);
    if ( InstanceOfCloudAPHelper >= 0 )
    {
      v20 = (*(unsigned int (__fastcall **)(_QWORD, void **, unsigned int *))(**((_QWORD **)this + 53) + 128LL))(
              *((_QWORD *)this + 53),
              &v37,
              &v32);
      InstanceOfCloudAPHelper = MapXResultToHR(v20);
      if ( InstanceOfCloudAPHelper >= 0 )
      {
        if ( v37 != nullptr && v32 != 0 )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 53) + 136LL))(*((_QWORD *)this + 53));
          v21 = (*(__int64 (__fastcall **)(IRdsAadAuthServer *, void *, _QWORD, void **, unsigned int *, _BYTE *))(*(_QWORD *)*v2 + 32LL))(
                  *v2,
                  v37,
                  v32,
                  &Block,
                  &v33,
                  v27);
          InstanceOfCloudAPHelper = v21;
          if ( v21 < 0 )
          {
            if ( (unsigned int)dword_1801B0008 > 3 )
            {
              v28 = v21;
              *(_QWORD *)&v38.Data1 = "DoRdsAadHandshake";
              v31 = "m_spRdsAadAuthServer->DoHandshake failed";
              v30 = "HResult failed but continue";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                v22,
                &unk_18019BABB,
                v23,
                v24,
                (const struct _tlgWrapSz<char> *)&v30,
                (const struct _tlgWrapSz<char> *)&v31,
                (const struct _tlgWrapperByVal<4> *)&v28,
                (const struct _tlgWrapSz<char> *)&v38);
            }
            InstanceOfCloudAPHelper = CRDPENCCONSecurityFilterStream::LogDiagnosticsFailure(
                                        this,
                                        (CRDPENCCONSecurityFilterStream::SecFilterEvent)20,
                                        InstanceOfCloudAPHelper,
                                        0,
                                        (enum ARCResult)0);
          }
        }
        goto LABEL_28;
      }
      if ( (unsigned int)dword_1801B0008 <= 2 )
        goto LABEL_38;
      v19 = "m_spSecFilter->GetProcessedBuffer failed.";
      v28 = 1768;
    }
    else
    {
      if ( (unsigned int)dword_1801B0008 <= 2 )
        goto LABEL_38;
      v19 = "ProcessRecvdData failed.";
      v28 = 1764;
    }
    v29 = InstanceOfCloudAPHelper;
LABEL_18:
    *(_QWORD *)&v38.Data1 = v19;
    v30 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
    v34 = "Error HResult failed";
    v31 = "DoRdsAadHandshake";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v16,
      &unk_18019B9B0,
      v17,
      v18,
      (const struct _tlgWrapSz<char> *)&v34,
      (const struct _tlgWrapperByVal<4> *)&v29,
      (const struct _tlgWrapSz<char> *)&v30,
      (const struct _tlgWrapperByVal<4> *)&v28,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapSz<char> *)&v38);
    goto LABEL_38;
  }
  v4 = *(_GUID *)((char *)this + 488);
  v35 = nullptr;
  v38 = v4;
  InstanceOfCloudAPHelper = GetInstanceOfCloudAPHelper(&v38, &v35);
  if ( InstanceOfCloudAPHelper < 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v30 = "DoRdsAadHandshake";
      v34 = "GetInstanceOfCloudAPHelper failed";
      v29 = 1741;
      v31 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      *(_QWORD *)&v38.Data1 = "Error HResult failed";
      v28 = InstanceOfCloudAPHelper;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v5,
        &unk_18019B9B0,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapSz<char> *)&v34);
    }
LABEL_5:
    TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v35);
    goto LABEL_38;
  }
  InstanceOfCloudAPHelper = GetInstanceOfRdsAadAuthServer(
                              (const unsigned __int16 *)v5,
                              v35,
                              (CRDPENCCONSecurityFilterStream *)((char *)this + 96),
                              (CRDPENCCONSecurityFilterStream *)((char *)this + 88),
                              *((_DWORD *)this + 112),
                              v2);
  if ( InstanceOfCloudAPHelper < 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v31 = "DoRdsAadHandshake";
      *(_QWORD *)&v38.Data1 = "GetInstanceOfRdsAadAuthServer failed";
      v28 = 1748;
      v30 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v34 = "Error HResult failed";
      v29 = InstanceOfCloudAPHelper;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v9,
        &unk_18019B9B0,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapSz<char> *)&v38);
    }
    goto LABEL_5;
  }
  v12 = (*(__int64 (__fastcall **)(IRdsAadAuthServer *, _QWORD, _QWORD, void **, unsigned int *, _BYTE *))(*(_QWORD *)*v2 + 32LL))(
          *v2,
          0,
          0,
          &Block,
          &v33,
          v27);
  InstanceOfCloudAPHelper = v12;
  if ( v12 < 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 3 )
    {
      v28 = v12;
      *(_QWORD *)&v38.Data1 = "DoRdsAadHandshake";
      v31 = "m_spRdsAadAuthServer->DoHandshake failed";
      v30 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v13,
        &unk_18019BABB,
        v14,
        v15,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<char> *)&v38);
    }
    InstanceOfCloudAPHelper = CRDPENCCONSecurityFilterStream::LogDiagnosticsFailure(
                                this,
                                (CRDPENCCONSecurityFilterStream::SecFilterEvent)20,
                                InstanceOfCloudAPHelper,
                                0,
                                (enum ARCResult)0);
    goto LABEL_5;
  }
  TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v35);
LABEL_28:
  if ( Block != nullptr
    && v33 != 0
    && (v25 = CRDPENCCONSecurityFilterStream::SendRdsAadHandshakeToken(
                this,
                (unsigned __int8 *)Block,
                v33,
                (unsigned int)InstanceOfCloudAPHelper >> 31),
        v16 = (const struct _tlgProvider_t *)(unsigned int)v25,
        v25 < 0) )
  {
    if ( InstanceOfCloudAPHelper >= 0 )
      InstanceOfCloudAPHelper = v25;
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v19 = "this->SendRdsAadHandshakeToken failed";
      v28 = 1799;
      v29 = (int)v16;
      goto LABEL_18;
    }
  }
  else if ( v27[0] != 0 && InstanceOfCloudAPHelper >= 0 )
  {
    CRDPENCCONSecurityFilterStream::SetAndLogState(
      this,
      (CRDPENCCONSecurityFilterStream::SecFilterState)8,
      (CRDPENCCONSecurityFilterStream::SecFilterEvent)21);
  }
LABEL_38:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSRC99039>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_MSRC99039> *)&`wil::Feature<__WilFeatureTraits_Feature_MSRC99039>::GetImpl'::`2'::impl)
    && v37 != nullptr
    && v32 != 0 )
  {
    memset(v37, 0, v32);
  }
  if ( Block != nullptr )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSRC99039>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_MSRC99039> *)&`wil::Feature<__WilFeatureTraits_Feature_MSRC99039>::GetImpl'::`2'::impl) )
      memset(Block, 0, v33);
    operator delete(Block);
  }
  return (unsigned int)InstanceOfCloudAPHelper;
}

// ==================== 0x18003dae0: CRDPENCCONSecurityFilterStream::FreeBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRDPENCCONSecurityFilterStream::FreeBuffer(
        CRDPENCCONSecurityFilterStream *this,
        struct IRDPENCNetStreamBuffer *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IRDPENCNetStreamBuffer *))(**((_QWORD **)this + 35) + 32LL))(
           *((_QWORD *)this + 35),
           a2);
}

// ==================== 0x18003dafc: CRDPENCCONSecurityFilterStream::ProcessRecvdData(IRDPENCNetStreamBuffer *,int) ====================
__int64 __fastcall CRDPENCCONSecurityFilterStream::ProcessRecvdData(
        CRDPENCCONSecurityFilterStream *this,
        struct IRDPENCNetStreamBuffer *a2,
        int a3)
{
  __int64 v3; // rax
  signed int v4; // edi
  void (__fastcall *v7)(struct IRDPENCNetStreamBuffer *, __int64 *); // rax
  __int64 v9; // rcx
  enum _XResult32 v10; // eax
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const char **v14; // rax
  enum _XResult32 v15; // eax
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  enum _XResult32 v19; // ebx
  __int64 v20; // rcx
  int v21; // eax
  const struct _tlgProvider_t *v22; // rcx
  const _GUID *v23; // r8
  const _GUID *v24; // r9
  __int64 v25; // rcx
  enum _XResult32 v26; // eax
  const struct _tlgProvider_t *v27; // rcx
  const _GUID *v28; // r8
  const _GUID *v29; // r9
  int IsPreRDPConnectRequest; // eax
  struct _tlgWrapSz<char> *v32; // [rsp+30h] [rbp-39h]
  struct _tlgWrapperByVal<4> *v33; // [rsp+38h] [rbp-31h]
  struct _tlgWrapSz<char> *v34; // [rsp+40h] [rbp-29h]
  struct _tlgWrapSz<char> *v35; // [rsp+48h] [rbp-21h]
  int v36; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v37; // [rsp+54h] [rbp-15h] BYREF
  const char *v38; // [rsp+58h] [rbp-11h] BYREF
  const char *v39; // [rsp+60h] [rbp-9h] BYREF
  const char *v40; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int8 *v41; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v42; // [rsp+78h] [rbp+Fh] BYREF
  int v43; // [rsp+7Ch] [rbp+13h] BYREF
  int v44; // [rsp+80h] [rbp+17h] BYREF
  __int64 v45; // [rsp+88h] [rbp+1Fh] BYREF
  const char *v46; // [rsp+90h] [rbp+27h] BYREF
  const char *v47; // [rsp+98h] [rbp+2Fh] BYREF
  void *v48; // [rsp+A0h] [rbp+37h] BYREF
  size_t Size; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v50; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)a2;
  v4 = 0;
  v45 = 0;
  v48 = nullptr;
  v44 = 0;
  v7 = *(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(v3 + 24);
  v42 = 0;
  v43 = 0;
  v50 = 0;
  LODWORD(Size) = 0;
  v7(a2, &v45);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v50);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, size_t *))(*(_QWORD *)a2 + 40LL))(a2, &Size);
  if ( (_DWORD)Size != 0 )
  {
    v9 = *((_QWORD *)this + 82);
    if ( v9 != 0 )
    {
      v10 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v45 + v50);
      v4 = MapXResultToHR(v10);
      if ( v4 < 0 )
      {
        if ( (unsigned int)dword_1801B0008 > 2 )
        {
          v37 = 1645;
          v41 = "TLSLogger detected bad input data in CRDPENCCONSecurityFilterStream.";
          v38 = "ProcessRecvdData";
          v39 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
          v40 = "Error HResult failed";
          v35 = (struct _tlgWrapSz<char> *)&v41;
          v34 = (struct _tlgWrapSz<char> *)&v38;
          v33 = (struct _tlgWrapperByVal<4> *)&v37;
          v32 = (struct _tlgWrapSz<char> *)&v39;
          v14 = &v40;
LABEL_30:
          v36 = v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v11,
            &unk_18019B9B0,
            v12,
            v13,
            (const struct _tlgWrapSz<char> *)v14,
            (const struct _tlgWrapperByVal<4> *)&v36,
            v32,
            v33,
            v34,
            v35);
          return (unsigned int)v4;
        }
        return (unsigned int)v4;
      }
    }
    v15 = (*(unsigned int (__fastcall **)(_QWORD, void **, unsigned int *))(**((_QWORD **)this + 53) + 112LL))(
            *((_QWORD *)this + 53),
            &v48,
            &v42);
    v4 = MapXResultToHR(v15);
    if ( v4 < 0 )
    {
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v36 = 1653;
        v40 = "Failed to get input buffer";
        v37 = v4;
        v39 = "ProcessRecvdData";
        v41 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
        v38 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v16,
          &unk_18019B9B0,
          v17,
          v18,
          (const struct _tlgWrapSz<char> *)&v38,
          (const struct _tlgWrapperByVal<4> *)&v37,
          (const struct _tlgWrapSz<char> *)&v41,
          (const struct _tlgWrapperByVal<4> *)&v36,
          (const struct _tlgWrapSz<char> *)&v39,
          (const struct _tlgWrapSz<char> *)&v40);
      }
      return (unsigned int)v4;
    }
    if ( v42 < (unsigned int)Size )
      return (unsigned int)-2147418113;
    memcpy_0(v48, (const void *)(v45 + v50), (unsigned int)Size);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 53) + 120LL))(
      *((_QWORD *)this + 53),
      (unsigned int)Size);
    v19 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, int *))(**((_QWORD **)this + 53) + 32LL))(
            *((_QWORD *)this + 53),
            0,
            0,
            &v44,
            &v43);
    if ( v19 != 0 )
    {
      v20 = *((_QWORD *)this + 82);
      if ( v20 != 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, (unsigned int)v19);
    }
    v21 = MapXResultToHR(v19);
    v4 = v21;
    if ( v21 < 0 )
    {
      CRDPENCCONSecurityFilterStream::LogError(this, v21);
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v36 = 1681;
        v40 = "m_spSecFilter->FilterIncomingData failed.";
        v37 = v4;
        v39 = "ProcessRecvdData";
        v41 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
        v38 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v22,
          &unk_18019B9B0,
          v23,
          v24,
          (const struct _tlgWrapSz<char> *)&v38,
          (const struct _tlgWrapperByVal<4> *)&v37,
          (const struct _tlgWrapSz<char> *)&v41,
          (const struct _tlgWrapperByVal<4> *)&v36,
          (const struct _tlgWrapSz<char> *)&v39,
          (const struct _tlgWrapSz<char> *)&v40);
      }
      return (unsigned int)v4;
    }
  }
  if ( a3 != 0 && *((_DWORD *)this + 68) == 2 && *((_DWORD *)this + 129) == 0 && *((_DWORD *)this + 128) == 0 )
  {
    v25 = *((_QWORD *)this + 53);
    v41 = nullptr;
    v37 = 0;
    v26 = (*(unsigned int (__fastcall **)(__int64, unsigned __int8 **, unsigned int *))(*(_QWORD *)v25 + 128LL))(
            v25,
            &v41,
            &v37);
    v4 = MapXResultToHR(v26);
    if ( v4 >= 0 )
    {
      if ( v41 != nullptr && v37 != 0 )
      {
        IsPreRDPConnectRequest = CRDPENCCONSecurityFilterStream::IsPreRDPConnectRequest(this, v41, v37);
        *((_DWORD *)this + 128) = IsPreRDPConnectRequest;
        if ( IsPreRDPConnectRequest == 0 )
        {
          v4 = CRDPENCCONSecurityFilterStream::AuthorizeClientInternal(this, nullptr);
          if ( v4 < 0 && (unsigned int)dword_1801B0008 > 2 )
          {
            LODWORD(v38) = 1710;
            v47 = "AuthorizeClient failed.";
            v46 = "ProcessRecvdData";
            v40 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
            v39 = "Error HResult failed";
            v35 = (struct _tlgWrapSz<char> *)&v47;
            v34 = (struct _tlgWrapSz<char> *)&v46;
            v33 = (struct _tlgWrapperByVal<4> *)&v38;
            v32 = (struct _tlgWrapSz<char> *)&v40;
            v14 = &v39;
            goto LABEL_30;
          }
        }
      }
    }
    else if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v36 = 1697;
      v40 = "m_spSecFilter->GetProcessedBuffer failed.";
      LODWORD(v38) = v4;
      v39 = "ProcessRecvdData";
      v46 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v47 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v27,
        &unk_18019B9B0,
        v28,
        v29,
        (const struct _tlgWrapSz<char> *)&v47,
        (const struct _tlgWrapperByVal<4> *)&v38,
        (const struct _tlgWrapSz<char> *)&v46,
        (const struct _tlgWrapperByVal<4> *)&v36,
        (const struct _tlgWrapSz<char> *)&v39,
        (const struct _tlgWrapSz<char> *)&v40);
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x18003ecbc: CRDPENCCONSecurityFilterStream::AllocBufferInternal(int,long,IRDPENCNetStreamBuffer * *) ====================
__int64 __fastcall CRDPENCCONSecurityFilterStream::AllocBufferInternal(
        RTL_SRWLOCK *this,
        int a2,
        unsigned int a3,
        struct IRDPENCNetStreamBuffer **a4)
{
  int v8; // esi
  int v9; // eax
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v16; // [rsp+50h] [rbp-30h] BYREF
  const char *v17; // [rsp+58h] [rbp-28h] BYREF
  const char *v18; // [rsp+60h] [rbp-20h] BYREF
  const char *v19; // [rsp+68h] [rbp-18h] BYREF
  const char *v20; // [rsp+70h] [rbp-10h] BYREF
  int v21; // [rsp+B0h] [rbp+30h] BYREF
  int v22; // [rsp+B8h] [rbp+38h] BYREF

  v22 = 0;
  if ( a2 != 0 )
    AcquireSRWLockShared(this + 14);
  v8 = *((_DWORD *)this + 110);
  if ( v8 != 0 )
    a3 += v8 + *((_DWORD *)this + 111);
  if ( a2 != 0 )
    ReleaseSRWLockShared(this + 14);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IRDPENCNetStreamBuffer **))(**((_QWORD **)this + 41) + 24LL))(
         *((_QWORD *)this + 41),
         a3,
         a4);
  v13 = v9;
  if ( v9 < 0 )
  {
    if ( (unsigned int)dword_1801B0008 > 2 )
    {
      v21 = 722;
      v17 = "Failed to retrieve a buffer.";
      v16 = v9;
      v18 = "AllocBufferInternal";
      v19 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\rdpencsecfilter.cpp";
      v20 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v10,
        &unk_18019B9B0,
        v11,
        v12,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<char> *)&v17);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a4 + 56LL))(*a4, &v22);
    v14 = (__int64)*a4;
    v22 += v8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 64LL))(v14);
  }
  return v13;
}

// ==================== 0x180040110: CRDPTunnelFilterStream::WriteBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRDPTunnelFilterStream::WriteBuffer(CRDPTunnelFilterStream *this, struct IRDPENCNetStreamBuffer *a2)
{
  CTSReaderWriterLock *v2; // rdi
  __int64 v5; // rbx
  int v6; // ecx
  unsigned int v7; // edx
  __int64 v8; // r8
  int v9; // r14d
  unsigned int v11; // eax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v13; // edx
  const char *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+30h] BYREF
  signed int v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+88h] [rbp+48h] BYREF

  v15 = 0;
  v2 = (CRDPTunnelFilterStream *)((char *)this + 132);
  v17 = 0;
  v16 = 0;
  v18 = 0;
  v5 = 0;
  CTSReaderWriterLock::WriteLock((CRDPTunnelFilterStream *)((char *)this + 132));
  if ( *((_DWORD *)this + 39) == 0 )
  {
    if ( *((_QWORD *)this + 10) != 0 )
    {
      v5 = *((_QWORD *)this + 10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    CTSReaderWriterLock::WriteUnlock(v2);
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v15);
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v16);
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, signed int *))(*(_QWORD *)a2 + 56LL))(a2, &v17);
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v18);
    v6 = v16 + v17;
    if ( (int)(v16 + v17) < (int)v16 || v6 < v17 || v6 > v18 || v17 < *((_DWORD *)this + 26) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids);
      }
      v9 = -2147024809;
      goto LABEL_10;
    }
    v7 = *((_DWORD *)this + 26) + v16;
    v17 -= *((_DWORD *)this + 26);
    v16 = v7;
    v8 = v15 + v17;
    *(_BYTE *)v8 = 2;
    *(_BYTE *)(v8 + 3) = *((_BYTE *)this + 104);
    *(_WORD *)(v8 + 1) = v16 - *((_WORD *)this + 52);
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 12) + 96LL))(
           *((_QWORD *)this + 12),
           (unsigned int)(*((_DWORD *)this + 26) - 4),
           v8 + 4);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v13 = 59;
        v14 = "Failed to add autodetect header on data packet!";
LABEL_24:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v13,
          (unsigned int)&WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
          CurrentThreadActivityIdPrefix,
          (__int64)v14,
          v9);
      }
    }
    else
    {
      (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, v16);
      (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, (unsigned int)v17);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 120LL))(*((_QWORD *)this + 12), v16);
      v9 = (*(__int64 (__fastcall **)(__int64, struct IRDPENCNetStreamBuffer *))(*(_QWORD *)v5 + 40LL))(v5, a2);
      if ( v9 < 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 120LL))(*((_QWORD *)this + 12), -v16);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
          v13 = 60;
          v14 = "Failed to write buffer on Next Stream";
          goto LABEL_24;
        }
      }
    }
LABEL_10:
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return (unsigned int)v9;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 57, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids, v11);
  }
  v9 = -2147467260;
  CTSReaderWriterLock::WriteUnlock(v2);
  return (unsigned int)v9;
}

// ==================== 0x180040420: CRDPTunnelFilterStream::OnReadCompleted(IRDPENCNetStreamBuffer *) ====================
void __fastcall CRDPTunnelFilterStream::OnReadCompleted(
        CRDPTunnelFilterStream *this,
        struct IRDPENCNetStreamBuffer *a2)
{
  CTSReaderWriterLock *v2; // r14
  __int64 v5; // rsi
  struct IRDPENCNetStreamBuffer *v6; // rdi
  int v7; // edx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // r8d
  int v11; // eax
  int v12; // eax
  __int64 v13; // r15
  int v14; // ecx
  unsigned __int8 *v15; // r14
  int v16; // eax
  char v17; // r15
  unsigned __int8 *v18; // r14
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned __int8 *v22; // rdx
  PVOID *v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rdx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // [rsp+30h] [rbp-30h] BYREF
  int v32; // [rsp+34h] [rbp-2Ch] BYREF
  int v33; // [rsp+38h] [rbp-28h]
  void *v34; // [rsp+40h] [rbp-20h] BYREF
  void *Src; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 *v36; // [rsp+50h] [rbp-10h]
  int v37; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v38; // [rsp+A0h] [rbp+40h] BYREF
  int v39; // [rsp+A8h] [rbp+48h]

  Src = nullptr;
  v2 = (CRDPTunnelFilterStream *)((char *)this + 124);
  v31 = 0;
  v37 = 0;
  v32 = 0;
  v34 = nullptr;
  v5 = 0;
  v38 = 0;
  CTSReaderWriterLock::WriteLock((CRDPTunnelFilterStream *)((char *)this + 124));
  if ( *((_DWORD *)this + 37) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        67,
        &WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    CTSReaderWriterLock::WriteUnlock(v2);
    return;
  }
  if ( *((_QWORD *)this + 9) != 0 )
  {
    v5 = *((_QWORD *)this + 9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *((struct IRDPENCNetStreamBuffer **)this + 13);
  if ( v6 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v30 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 68, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids, v30);
    }
    CTSReaderWriterLock::WriteUnlock(v2);
    v6 = nullptr;
    goto LABEL_43;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*((_QWORD *)this + 13));
  CTSReaderWriterLock::WriteUnlock(v2);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, void **))(*(_QWORD *)a2 + 24LL))(a2, &Src);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v37);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v31);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v32);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, void **))(*(_QWORD *)v6 + 24LL))(v6, &v34);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, unsigned int *))(*(_QWORD *)v6 + 32LL))(v6, &v38);
  v7 = v37;
  v8 = v37 + v31;
  if ( v37 + v31 >= v37 && v8 >= v31 && v8 <= v32 )
  {
    Src = (char *)Src + v31;
    v9 = *((unsigned int *)this + 28);
    v36 = (unsigned __int8 *)v34;
    v10 = v38 - v9;
    v34 = (char *)v34 + v9;
    while ( 2 )
    {
      v39 = v10;
      do
      {
        while ( 1 )
        {
          do
          {
            if ( v7 <= 0 )
            {
              CRDPTunnelFilterStream::CheckAndIssueReads((CRDPTunnelFilterStream *)((char *)this - 56));
              goto LABEL_25;
            }
            v11 = 4;
            if ( *((_DWORD *)this + 28) >= 4u )
              v11 = *((_DWORD *)this + 29);
            v12 = v11 - *((_DWORD *)this + 28);
            v33 = v12;
            if ( v12 <= 0 || v12 > v10 )
            {
              v23 = (PVOID *)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
                goto LABEL_24;
              if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
              {
                v25 = 70;
                goto LABEL_67;
              }
              goto LABEL_44;
            }
            if ( v12 < v7 )
              v7 = v12;
            v13 = v7;
            memcpy_0(v34, Src, v7);
            v10 = v39 - v13;
            v14 = v13 + *((_DWORD *)this + 28);
            v34 = (char *)v34 + v13;
            v7 = v37 - v13;
            Src = (char *)Src + v13;
            v39 -= v13;
            *((_DWORD *)this + 28) = v14;
            v37 = v7;
          }
          while ( (int)v13 < v33 );
          if ( v14 != 4 )
            break;
          v18 = v36;
          v19 = *(unsigned __int16 *)(v36 + 1);
          *((_DWORD *)this + 29) = v19;
          v20 = v18[3];
          v21 = v20 + v19;
          if ( v20 + v19 < v19 || v21 < v20 || v21 > v38 )
          {
            v23 = (PVOID *)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
              goto LABEL_24;
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
            {
              v25 = 71;
              goto LABEL_67;
            }
            goto LABEL_44;
          }
          if ( (unsigned __int8)v20 < 4u )
          {
            v23 = (PVOID *)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
              goto LABEL_24;
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
            {
              v25 = 72;
              goto LABEL_67;
            }
            goto LABEL_44;
          }
          *((_DWORD *)this + 29) = v21;
          (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, v21 - v18[3]);
          (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, v18[3]);
          v7 = v37;
          v10 = v39;
        }
      }
      while ( v14 != *((_DWORD *)this + 29) );
      v15 = v36;
      if ( v36[3] > 4u )
      {
        v22 = v36 + 4;
        if ( v36[4] > (unsigned __int64)v36[3] - 4 )
        {
          v23 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
            goto LABEL_24;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v28 = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 73, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids, v28);
            goto LABEL_43;
          }
          goto LABEL_44;
        }
        if ( *v22 < 2u )
          goto LABEL_43;
        if ( v36[5] == 1 )
        {
          (*(void (__fastcall **)(_QWORD, unsigned __int8 *, _QWORD))(**((_QWORD **)this + 11) + 56LL))(
            *((_QWORD *)this + 11),
            v22,
            *v22);
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v27 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 75, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids, v27);
        }
      }
      v16 = CRDPTunnelFilterStream::ProcessPayload(
              (CRDPTunnelFilterStream *)((char *)this - 56),
              v6,
              v15,
              *((_DWORD *)this + 29));
      v17 = v16;
      if ( v16 >= 0 )
      {
        *((_DWORD *)this + 28) = 0;
        *((_DWORD *)this + 29) = 0;
        (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, 0);
        (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, 0);
        (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, void **))(*(_QWORD *)v6 + 24LL))(v6, &v34);
        v10 = v38;
        v7 = v37;
        continue;
      }
      break;
    }
    v23 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_24;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v29 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        76,
        (unsigned int)&WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
        v29,
        (__int64)"ProcessPayload Failed. Disconnecting.",
        v17);
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  v23 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) == 0 )
    {
LABEL_44:
      if ( v23 != &WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 1) != 0 && *((_BYTE *)v23 + 25) >= 2u )
      {
        v24 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 77, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids, v24);
      }
      goto LABEL_24;
    }
    v25 = 69;
LABEL_67:
    WPP_SF_(v23[2], v25, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids);
LABEL_43:
    v23 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_44;
  }
LABEL_24:
  CRDPTunnelFilterStream::Close((CRDPTunnelFilterStream *)((char *)this - 8));
  if ( v6 != nullptr )
LABEL_25:
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}

// ==================== 0x180040a98: CRDPTunnelFilterStream::ProcessPayload(IRDPENCNetStreamBuffer *,uchar *,ulong) ====================
__int64 __fastcall CRDPTunnelFilterStream::ProcessPayload(
        CRDPTunnelFilterStream *this,
        struct IRDPENCNetStreamBuffer *a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  int v6; // esi
  __int64 v7; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64, unsigned __int8 *, _QWORD, unsigned __int64, int *, unsigned int *); // r10
  unsigned int v17; // eax
  int v18; // edx
  const char *v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // rax
  PVOID *v23; // rax
  int v24; // edi
  unsigned int v25; // esi
  unsigned int v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned __int64 v31; // rdx
  int v32; // [rsp+40h] [rbp-30h] BYREF
  int v33; // [rsp+44h] [rbp-2Ch] BYREF
  int v34; // [rsp+48h] [rbp-28h] BYREF
  __int64 v35; // [rsp+50h] [rbp-20h] BYREF
  __int64 v36; // [rsp+58h] [rbp-18h] BYREF
  __int64 v37; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v38; // [rsp+68h] [rbp-8h]
  unsigned int v39; // [rsp+B8h] [rbp+48h] BYREF

  v4 = 0;
  v33 = 0;
  v39 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v34 = 0;
  v32 = 0;
  if ( a4 < 4 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) == 0 )
    {
      goto LABEL_14;
    }
    v11 = 78;
    goto LABEL_89;
  }
  if ( (*a3 & 0xF) == 0 )
  {
    if ( *(_WORD *)(a3 + 1) == 24 && a3[3] == 4 )
    {
      v13 = *((_DWORD *)this + 49);
      if ( v13 != 2 )
      {
        if ( v13 == 3 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              81,
              &WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
              CurrentThreadActivityIdPrefix);
          }
          goto LABEL_7;
        }
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) == 0 )
        {
          goto LABEL_16;
        }
        v12 = 80;
        goto LABEL_36;
      }
      v15 = *((_QWORD *)this + 14);
      v16 = *(__int64 (__fastcall **)(__int64, unsigned __int8 *, _QWORD, unsigned __int64, int *, unsigned int *))(*(_QWORD *)v15 + 24LL);
      v38 = ((unsigned __int64)this + 48) & -(__int64)(this != nullptr);
      v6 = v16(v15, a3, a4, v38, &v33, &v39);
      if ( v6 >= 0 )
      {
        if ( v33 == 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v20 = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 83, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids, v20);
          }
          v6 = -2147418113;
          goto LABEL_8;
        }
        CTSReaderWriterLock::WriteLock((CRDPTunnelFilterStream *)((char *)this + 180));
        if ( *((_DWORD *)this + 51) != 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v21 = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 84, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids, v21);
          }
          v6 = 0;
          CTSReaderWriterLock::WriteUnlock((CRDPTunnelFilterStream *)((char *)this + 180));
          goto LABEL_8;
        }
        if ( *((_QWORD *)this + 16) != 0 )
        {
          TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v36);
          v4 = *((_QWORD *)this + 16);
          v36 = v4;
          TCntPtr<ITSAsyncCallback>::SafeAddRef((TCntPtr<class ITSAsyncCallback> *)&v36);
        }
        CTSReaderWriterLock::WriteUnlock((CRDPTunnelFilterStream *)((char *)this + 180));
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, 8, &v35);
        if ( v6 >= 0 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 56LL))(v35, &v34);
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 24LL))(v35, &v37);
          v22 = v37 + v34;
          *(_BYTE *)v22 = 1;
          *(_BYTE *)(v22 + 3) = 4;
          *(_WORD *)(v22 + 1) = 4;
          *(_DWORD *)(v22 + 4) = 0;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 48LL))(v35, 8);
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 72LL))(v35, &v32);
          v32 |= 4u;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 80LL))(v35);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 18) + 120LL))(*((_QWORD *)this + 18), 8);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, v35);
          if ( v6 >= 0 )
          {
            *((_DWORD *)this + 49) = 3;
            v23 = (PVOID *)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
            {
              if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                v24 = v33;
                v25 = v39;
                v26 = RdpWppGetCurrentThreadActivityIdPrefix();
                WPP_SF_DLD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  87,
                  &WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
                  v26,
                  v25,
                  v24);
                v23 = (PVOID *)WPP_GLOBAL_Control;
              }
              if ( v23 != &WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x800) != 0 && *((_BYTE *)v23 + 25) >= 4u )
              {
                v27 = v39;
                v28 = RdpWppGetCurrentThreadActivityIdPrefix();
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  88,
                  &WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
                  v28,
                  v27);
              }
            }
            v29 = *((_QWORD *)this + 14);
            v30 = v39;
            v31 = v38;
            *((_DWORD *)this + 54) = 0;
            v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v29 + 32LL))(v29, v31, v30);
            if ( v6 >= 0 )
              goto LABEL_7;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_8;
            }
            v17 = RdpWppGetCurrentThreadActivityIdPrefix();
            v18 = 89;
            v19 = "OnTunnelStreamReady failed";
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 18) + 120LL))(
              *((_QWORD *)this + 18),
              4294967288LL);
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_8;
            }
            v17 = RdpWppGetCurrentThreadActivityIdPrefix();
            v18 = 86;
            v19 = "Failed Write Buffer Call sending Tunnel Create Response.";
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_8;
          }
          v17 = RdpWppGetCurrentThreadActivityIdPrefix();
          v18 = 85;
          v19 = "Failed to allocate the Tunnel Create Response Stream buffer";
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_8;
        }
        v17 = RdpWppGetCurrentThreadActivityIdPrefix();
        v18 = 82;
        v19 = "OnHandshakeCompleted Failed";
      }
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v18,
        (unsigned int)&WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
        v17,
        (__int64)v19,
        v6);
      goto LABEL_8;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) == 0 )
    {
LABEL_14:
      v6 = -2147024809;
      goto LABEL_8;
    }
    v11 = 79;
LABEL_89:
    WPP_SF_(v9[2], v11, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids);
    goto LABEL_14;
  }
  if ( (*a3 & 0xF) == 2 )
  {
    if ( *((_DWORD *)this + 49) == 3 )
    {
      if ( *(_WORD *)(a3 + 1) != 0 )
        (*(void (__fastcall **)(_QWORD, struct IRDPENCNetStreamBuffer *))(**((_QWORD **)this + 15) + 32LL))(
          *((_QWORD *)this + 15),
          a2);
LABEL_7:
      v6 = 0;
      goto LABEL_8;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
    {
      v12 = 90;
LABEL_36:
      WPP_SF_(v10[2], v12, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids);
    }
LABEL_16:
    v6 = -2147019873;
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 91, &WPP_46c2ef5baa783024967bc3119e516304_Traceguids);
  }
  v6 = -2147467259;
LABEL_8:
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, struct IRDPENCNetStreamBuffer *))(*(_QWORD *)v4 + 16LL))(v4, a2);
  v7 = v35;
  if ( v35 != 0 )
  {
    v35 = 0;
    (*(void (__fastcall **)(__int64, struct IRDPENCNetStreamBuffer *))(*(_QWORD *)v7 + 16LL))(v7, a2);
  }
  return (unsigned int)v6;
}

// ==================== 0x180043a98: CRDPENCCONStream::CreateInstance(IRDPENCPlatformContext *,IRDPENCConnectorEndpoint *,unsigned __int64,ulong,ulong,ulong,ulong,IRDPENCNetStream * *) ====================
static __int64 __fastcall CRDPENCCONStream::CreateInstance(
        struct IRDPENCPlatformContext *a1,
        struct IRDPENCConnectorEndpoint *a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        struct IRDPENCNetStream **a8)
{
  CRDPENCCONStream *v12; // rax
  CRDPENCCONStream *v13; // rax
  CRDPENCCONStream *v14; // rbx
  int v15; // edi
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v18; // edx
  const char *v19; // rcx
  unsigned int v20; // eax

  v12 = (CRDPENCCONStream *)operator new(0x108u);
  if ( v12 != nullptr )
  {
    v13 = CRDPENCCONStream::CRDPENCCONStream(v12);
    v14 = v13;
    if ( v13 != nullptr )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 4) + 8LL))(*((_QWORD *)v13 + 4));
      v15 = CRDPENCCONStream::Initialize(v14, a1, a2, a3, a4, a5, 1u, 5u);
      if ( v15 < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_5;
        }
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v18 = 13;
        v19 = "Failed to initialize the stream";
      }
      else
      {
        v15 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IRDPENCNetStream **))v14 + 4))(
                *((_QWORD *)v14 + 4),
                &IID_IRDPENCNetStream,
                a8);
        if ( v15 >= 0
          || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_5;
        }
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v18 = 14;
        v19 = "QI Failed";
      }
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v18,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)v19,
        v15);
LABEL_5:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 4) + 16LL))(*((_QWORD *)v14 + 4));
      return (unsigned int)v15;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v20 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12,
      (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
      v20,
      (__int64)"\"CRDPENCCONStream\"");
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x180043df0: CRDPENCCONStream::Initialize(IRDPENCPlatformContext *,IRDPENCConnectorEndpoint *,unsigned __int64,ulong,ulong,ulong,ulong) ====================
__int64 __fastcall CRDPENCCONStream::Initialize(
        CRDPENCCONStream *this,
        struct IRDPENCPlatformContext *a2,
        struct IRDPENCConnectorEndpoint *a3,
        SOCKET a4,
        unsigned int a5,
        unsigned int a6)
{
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  signed int Instance; // esi
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v15; // edx
  const char *v16; // rcx
  PVOID *v17; // rax
  unsigned int v18; // eax
  int v19; // eax
  char v20; // bl
  unsigned int v21; // eax
  int v22; // eax
  char v23; // bl
  unsigned int v24; // eax
  int v25; // eax
  char v26; // bl
  unsigned int v27; // eax
  unsigned int v28; // eax
  HANDLE EventW; // rax
  unsigned int v30; // edx
  unsigned int v31; // ecx
  int v32; // r9d
  signed int LastError; // ebx
  unsigned int v34; // eax
  bool v35; // sf
  unsigned int v36; // edx
  unsigned int v37; // ecx
  int v38; // r9d
  unsigned int v39; // eax
  unsigned int v40; // edx
  unsigned int v41; // ecx
  int v42; // r9d
  unsigned int v43; // eax
  unsigned int v44; // eax
  int v45; // eax
  unsigned int v46; // eax
  SOCKET v47; // rsi
  SOCKET v48; // rcx
  int Error; // ebx
  unsigned int v50; // eax
  unsigned int v51; // eax
  __int64 v52; // rsi
  unsigned int v53; // eax
  const wchar_t *bstrVal; // rbx
  int v55; // eax
  char v56; // bl
  PVOID *v57; // rcx
  unsigned int v58; // eax
  __int64 v59; // rbx
  int v60; // edi
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned int v63; // eax
  int v64; // ebx
  int v65; // edi
  unsigned int v66; // eax
  enum _XResult32 TLSLoggerInstance; // eax
  enum _XResult32 v68; // eax
  void *v69; // rcx
  char optval[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v72; // [rsp+54h] [rbp-ACh]
  __int64 v73; // [rsp+58h] [rbp-A8h] BYREF
  void *v74; // [rsp+60h] [rbp-A0h] BYREF
  SOCKET s; // [rsp+68h] [rbp-98h] BYREF
  VARIANTARG pvarg; // [rsp+70h] [rbp-90h] BYREF
  __int64 v77; // [rsp+88h] [rbp-78h]
  CRDPENCCONStream *v78; // [rsp+90h] [rbp-70h]
  GUID ActivityId; // [rsp+98h] [rbp-68h] BYREF
  __int64 vInBuffer; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v81; // [rsp+B0h] [rbp-50h]
  __int128 v82; // [rsp+B8h] [rbp-48h] BYREF
  struct WSAData WSAData; // [rsp+D0h] [rbp-30h] BYREF

  s = a4;
  vInBuffer = 0;
  v81 = 0;
  *(_DWORD *)optval = 0;
  v74 = nullptr;
  v73 = 0;
  v82 = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  memset_0(&WSAData, 0, sizeof(WSAData));
  VariantInit(&pvarg);
  v9 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(*(_QWORD *)a3 + 104LL))(a3);
  v10 = *(_QWORD *)a3;
  v72 = v9;
  v11 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(v10 + 80))(a3);
  *((_DWORD *)this + 7) |= 2u;
  v12 = *(_QWORD *)a3;
  v77 = v11;
  v78 = (CRDPENCCONStream *)((char *)this + 8);
  Instance = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *, __int128 *))(v12 + 112))(a3, &v82);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_132;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v15 = 16;
    v16 = "Failed to retrieve the connection UUID";
    goto LABEL_131;
  }
  v17 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v18 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DLD(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids, v18, a5, a6);
    v17 = (PVOID *)WPP_GLOBAL_Control;
  }
  Instance = -2147467259;
  if ( a2 != nullptr )
  {
    v19 = (**(__int64 (__fastcall ***)(struct IRDPENCPlatformContext *, GUID *, __int64 *))a2)(
            a2,
            &IID_IRDPCollection,
            &v73);
    v20 = v19;
    if ( v19 >= 0 )
      goto LABEL_18;
    v17 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v20 = 5;
  }
  if ( v17 != &WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 8) != 0 && *((_BYTE *)v17 + 25) >= 2u )
  {
    v21 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18,
      (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
      v21,
      (__int64)"Failed to QI for IRDPENCPlatformContext",
      v20);
  }
LABEL_18:
  if ( v73 != 0 )
  {
    v22 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, GUID *, char *))(*(_QWORD *)v73 + 48LL))(
            v73,
            L"RDP::EventLog::Session",
            &IID_IRdpTransportEventLogCallbacks,
            (char *)this + 72);
    v23 = v22;
    if ( v22 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v24 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v24,
        (__int64)"The eventlog session does not exsit",
        v23);
    }
    v25 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, GUID *, char *))(*(_QWORD *)v73 + 48LL))(
            v73,
            L"RDP::EventLog::Session",
            &IID_IRdpStateTransitionEventLogCallbacks,
            (char *)this + 80);
    v26 = v25;
    if ( v25 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v27 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v27,
        (__int64)"The state transition eventlog session does not exist",
        v26);
    }
  }
  ActivityId = *(GUID *)((char *)this + 216);
  EventActivityIdControl(4u, &ActivityId);
  if ( (unsigned int)CTSCriticalSection::Initialize((CRDPENCCONStream *)((char *)this + 88)) == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v28 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        21,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v28,
        (__int64)"Encoder failed to initialize lock",
        5);
    }
LABEL_34:
    CAutoSetThreadActivityId::~CAutoSetThreadActivityId(&ActivityId);
LABEL_132:
    CRDPENCCONStream::Terminate(v78);
    goto LABEL_133;
  }
  EventW = CreateEventW(nullptr, true, false, nullptr);
  *((_QWORD *)this + 16) = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v34 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        22,
        &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v34,
        LastError);
    }
    v35 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v35 = LastError < 0;
    }
    if ( !v35 )
      LastError = -2147467259;
    Instance = LastError;
    goto LABEL_34;
  }
  Instance = CTSObjectPool<CRdpEncIoContext>::CreateInstance(
               v31,
               v30,
               (CTSObjectPool<CRdpEncIoContext> **)this + 21,
               v32);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v39 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v39,
        (__int64)"Failed to create IO Context pool",
        Instance);
    }
    goto LABEL_34;
  }
  Instance = CTSObjectPool<CRDPENCCONStreamBufferPoolObject>::CreateInstance(
               v37,
               v36,
               (CTSObjectPool<CRDPENCCONStreamBufferPoolObject> **)this + 22,
               v38);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v43 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        24,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v43,
        (__int64)"Failed to create Small StreamBuffer pool",
        Instance);
    }
    goto LABEL_34;
  }
  Instance = CTSObjectPool<CRDPENCCONStreamBufferPoolObject>::CreateInstance(
               v41,
               v40,
               (CTSObjectPool<CRDPENCCONStreamBufferPoolObject> **)this + 23,
               v42);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v44 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v44,
        (__int64)"Failed to create Large StreamBuffer pool",
        Instance);
    }
    goto LABEL_34;
  }
  v45 = WSAStartup(2u, &WSAData);
  Instance = v45;
  if ( v45 > 0 )
    Instance = (unsigned __int16)v45 | 0x80070000;
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v46 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v46,
        (__int64)"WSAStartup failed",
        Instance);
    }
    goto LABEL_34;
  }
  v47 = s;
  v48 = s;
  *((_DWORD *)this + 30) = 1;
  *(_DWORD *)optval = 1;
  if ( setsockopt(v48, 6, 1, optval, 4) == -1
    || (*(_DWORD *)optval = 0, setsockopt(v47, 0xFFFF, -129, optval, 4) == -1)
    || (*(_DWORD *)optval = 1, setsockopt(v47, 0xFFFF, 8, optval, 4) == -1) )
  {
    Instance = RDPENCHLPWSErr2Hr();
    CAutoSetThreadActivityId::~CAutoSetThreadActivityId(&ActivityId);
    if ( Instance >= 0 )
      goto LABEL_133;
    goto LABEL_132;
  }
  if ( a5 != 0 )
  {
    LODWORD(s) = 0;
    HIDWORD(vInBuffer) = a5;
    v81 = a6;
    LODWORD(vInBuffer) = 1;
    if ( WSAIoctl(v47, 0x98000004, &vInBuffer, 0xCu, nullptr, 0, (LPDWORD)&s, nullptr, nullptr) == -1 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        Error = WSAGetLastError();
        v50 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 27, &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids, v50, Error);
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v51 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 28, &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids, v51);
    }
  }
  *((_QWORD *)this + 13) = v47;
  v52 = v77;
  if ( v77 != *((_QWORD *)this + 20) )
  {
    TCntPtr<IXMLDOMNodeList>::SafeRelease((CRDPENCCONStream *)((char *)this + 160));
    *((_QWORD *)this + 20) = v52;
    TCntPtr<ITSAsyncCallback>::SafeAddRef((CRDPENCCONStream *)((char *)this + 160));
  }
  *((_DWORD *)this + 49) = v72;
  if ( (int)RDPAPI_GetGlobalObject(&CLSID_RDPPlatformPerfMonLogger, &IID_IRdpPerfMonLogger, &v74) >= 0 )
  {
    bstrVal = L"RDP-tcp";
    if ( a2 != nullptr
      && (*(int (__fastcall **)(struct IRDPENCPlatformContext *, const wchar_t *, VARIANTARG *))(*(_QWORD *)a2 + 24LL))(
           a2,
           L"RDP::TerminalName",
           &pvarg) >= 0
      && pvarg.vt == 8 )
    {
      bstrVal = pvarg.bstrVal;
    }
    v55 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, char *))(*(_QWORD *)v74 + 32LL))(
            v74,
            *((unsigned int *)this + 49),
            bstrVal,
            (char *)this + 200);
    v56 = v55;
    if ( v55 < 0 )
    {
      v57 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      {
LABEL_103:
        *((_DWORD *)this + 60) = GetTickCount();
        goto LABEL_104;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_99:
        if ( v57 != &WPP_GLOBAL_Control && (*((_DWORD *)v57 + 7) & 0x800) != 0 && *((_BYTE *)v57 + 25) >= 5u )
        {
          v59 = *((_QWORD *)this + 25);
          v60 = *((_DWORD *)this + 49);
          v61 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_Ddg(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            31,
            &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
            v61,
            v60,
            v59);
        }
        goto LABEL_103;
      }
      v58 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v58,
        (__int64)"GetTransportPerfMonSession failed. Perfmon counter sill not be available",
        v56);
    }
    v57 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_99;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    v53 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29, &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids, v53);
  }
LABEL_104:
  Instance = CRdpEncTransportWorker::CreateInstance((CRdpEncTransportWorker **)this + 26);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v62 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        32,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v62,
        (__int64)"Failed to initialize the transport worker",
        Instance);
    }
    goto LABEL_34;
  }
  Instance = CRdpEncTransportWorker::AssociateSocketWithIOPort(*((PVOID *)this + 26), *((HANDLE *)this + 13));
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v63 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33,
        (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
        v63,
        (__int64)"Failed to associate sock with IO completion port.",
        Instance);
    }
    goto LABEL_34;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v64 = *((_DWORD *)this + 26);
    v65 = *((_DWORD *)this + 49);
    v66 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DLD(*((_QWORD *)WPP_GLOBAL_Control + 2), 34, &WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids, v66, v65, v64);
  }
  CAutoSetThreadActivityId::~CAutoSetThreadActivityId(&ActivityId);
  if ( *((_QWORD *)this + 9) != 0 && IsTLSLoggerEnabled((enum RdpXPlatTLSLoggerType)1) == 1 )
  {
    TLSLoggerInstance = CreateTLSLoggerInstance((RdpXPlatTLSLoggerType)1, (RdpXPlatTLSLogger **)this + 31);
    Instance = MapXResultToHR(TLSLoggerInstance);
    if ( Instance >= 0 )
    {
      v68 = CreateTLSLoggerInstance((RdpXPlatTLSLoggerType)1, (RdpXPlatTLSLogger **)this + 32);
      Instance = MapXResultToHR(v68);
      if ( Instance >= 0 )
        goto LABEL_133;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_132;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v15 = 36;
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_132;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v15 = 35;
    }
    v16 = "Failed to initialize TLSLogger in CRDPENCCONStream!";
LABEL_131:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v15,
      (unsigned int)&WPP_c2bf2f543ca332c7069d5f3b56e12da2_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)v16,
      Instance);
    goto LABEL_132;
  }
LABEL_133:
  VariantClear(&pvarg);
  TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v73);
  v69 = v74;
  if ( v74 != nullptr )
  {
    v74 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v69 + 16LL))(v69);
  }
  return (unsigned int)Instance;
}

// ==================== 0x1800448c0: CRDPENCCONStreamWorker::CreateStreamFromEndpoint(IRDPENCConnectorEndpoint *,RDPENC_SECFILTER_SETTINGS *,IRDPENCNetStream * *) ====================
int __fastcall CRDPENCCONStreamWorker::CreateStreamFromEndpoint(
        CRDPENCCONStreamWorker *this,
        struct IRDPENCConnectorEndpoint *a2,
        struct RDPENC_SECFILTER_SETTINGS *a3,
        struct IRDPENCNetStream **a4)
{
  return CRDPENCCONStreamWorker::CreateStreamFromEndpointEx(this, a2, nullptr, a3, a4);
}

// ==================== 0x1800448e0: CRDPENCCONStreamWorker::CreateStreamFromEndpointEx(IRDPENCConnectorEndpoint *,RDPENC_TUNNELFILTER_SETTINGS *,RDPENC_SECFILTER_SETTINGS *,IRDPENCNetStream * *) ====================
__int64 __fastcall CRDPENCCONStreamWorker::CreateStreamFromEndpointEx(
        CRDPENCCONStreamWorker *this,
        struct IRDPENCConnectorEndpoint *a2,
        struct RDPENC_TUNNELFILTER_SETTINGS *a3,
        struct RDPENC_SECFILTER_SETTINGS *a4,
        struct IRDPENCNetStream **a5)
{
  GUID *v5; // rbx
  __int64 v6; // rax
  CRDPENCCONStreamWorker *v8; // rsi
  void (__fastcall *v9)(struct IRDPENCConnectorEndpoint *, char *); // rax
  CTSUnknown *v10; // rdi
  ULONG v11; // ecx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int Instance; // ebx
  unsigned int v14; // eax
  int v15; // edx
  const char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  CTSUnknown *v20; // rax
  int KeepAliveValues; // eax
  unsigned int v22; // r14d
  unsigned int v23; // ebx
  unsigned int v24; // eax
  IUnknown *v25; // rcx
  unsigned int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 (__fastcall **v29)(CTSUnknown *, GUID *, unsigned int *); // rax
  unsigned int v30; // eax
  int v31; // edx
  const char *v32; // rcx
  __int64 v33; // rax
  bool v34; // zf
  int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // rsi
  __int64 (__fastcall *v38)(__int64, unsigned __int64, __int64, __int64, _DWORD *); // r14
  __int64 v39; // rax
  __int64 v40; // rsi
  __int64 (__fastcall *v41)(__int64, const wchar_t *, bool); // rbx
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rcx
  struct RDPENC_TUNNELFILTER_SETTINGS *v45; // r14
  unsigned int v46; // eax
  int v47; // edx
  const char *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  struct IRDPENCNetStream *v51; // rcx
  struct IRDPENCNetStream *v52; // rcx
  struct RDPENC_SECFILTER_SETTINGS *v54; // r14
  struct IRDPENCNetStream *v55; // rax
  unsigned int v56; // [rsp+28h] [rbp-A9h]
  char v57; // [rsp+28h] [rbp-A9h]
  unsigned int v58; // [rsp+30h] [rbp-A1h]
  __int64 v59; // [rsp+40h] [rbp-91h] BYREF
  unsigned int v60[2]; // [rsp+48h] [rbp-89h] BYREF
  struct IRDPENCNetStream *v61; // [rsp+50h] [rbp-81h] BYREF
  struct IRDPENCNetStream *v62; // [rsp+58h] [rbp-79h] BYREF
  unsigned int v63; // [rsp+60h] [rbp-71h] BYREF
  unsigned __int64 v64; // [rsp+68h] [rbp-69h] BYREF
  void *v65; // [rsp+70h] [rbp-61h] BYREF
  void *v66; // [rsp+78h] [rbp-59h] BYREF
  CRDPENCCONStreamWorker *v67; // [rsp+80h] [rbp-51h]
  struct IRDPENCNetStream **v68; // [rsp+88h] [rbp-49h]
  struct RDPENC_SECFILTER_SETTINGS *v69; // [rsp+90h] [rbp-41h]
  struct RDPENC_TUNNELFILTER_SETTINGS *v70; // [rsp+98h] [rbp-39h]
  CTSCriticalSection *v71; // [rsp+A0h] [rbp-31h]
  GUID ActivityId; // [rsp+A8h] [rbp-29h] BYREF
  _DWORD v73[8]; // [rsp+B8h] [rbp-19h] BYREF

  v5 = (GUID *)((char *)this + 672);
  v68 = a5;
  v6 = *(_QWORD *)a2;
  v8 = this;
  v67 = this;
  v69 = a4;
  v70 = a3;
  v9 = *(void (__fastcall **)(struct IRDPENCConnectorEndpoint *, char *))(v6 + 112);
  v10 = nullptr;
  v61 = nullptr;
  v62 = nullptr;
  v66 = nullptr;
  v65 = nullptr;
  v60[0] = 0;
  v63 = 0;
  v9(a2, (char *)this + 672);
  if ( v5 != nullptr )
  {
    v11 = 4;
    ActivityId = *v5;
  }
  else
  {
    v11 = 1;
  }
  EventActivityIdControl(v11, &ActivityId);
  v71 = (CRDPENCCONStreamWorker *)((char *)v8 + 624);
  CTSCriticalSection::Lock((CRDPENCCONStreamWorker *)((char *)v8 + 624));
  if ( (*((_BYTE *)v8 - 20) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26,
        &WPP_9575f2e2922637258337f53adf5680ee_Traceguids,
        CurrentThreadActivityIdPrefix,
        -2147418113);
    }
    Instance = -2147418113;
    goto LABEL_79;
  }
  Instance = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(*(_QWORD *)a2 + 64LL))(a2);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_79;
    }
    v14 = RdpWppGetCurrentThreadActivityIdPrefix();
    v15 = 27;
    v57 = Instance;
    v16 = "Failed to complete connection creation";
    goto LABEL_15;
  }
  v17 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(*(_QWORD *)a2 + 40LL))(a2);
  v18 = *(_QWORD *)a2;
  v19 = v17;
  v64 = v17;
  v20 = (CTSUnknown *)(*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(v18 + 72))(a2);
  if ( v20 != nullptr )
  {
    v10 = v20;
    if ( *(unsigned int (__fastcall **)(CTSUnknown *__hidden))(*(_QWORD *)v20 + 8LL) == CTSUnknown::NonDelegatingAddRef )
      CTSUnknown::NonDelegatingAddRef(v20);
    else
      (*(void (__fastcall **)(CTSUnknown *))(*(_QWORD *)v20 + 8LL))(v20);
  }
  if ( v19 != -1 )
  {
    KeepAliveValues = CRDPENCCONStreamWorker::GetKeepAliveValues((CRDPENCCONStreamWorker *)((char *)v8 - 48), v60, &v63);
    LODWORD(v59) = KeepAliveValues;
    v22 = v60[0];
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v23 = v63;
      v24 = RdpWppGetCurrentThreadActivityIdPrefix();
      v58 = v23;
      v56 = v22;
      WPP_SF_DDDd(*((_QWORD *)WPP_GLOBAL_Control + 2), 28, &WPP_9575f2e2922637258337f53adf5680ee_Traceguids, v24, v59);
      KeepAliveValues = v59;
      v19 = v64;
    }
    if ( KeepAliveValues < 0 )
      v22 = 0;
    Instance = CRDPENCCONStream::CreateInstance(
                 *((struct IRDPENCPlatformContext **)v8 + 80),
                 a2,
                 v19,
                 v22,
                 v63,
                 v56,
                 v58,
                 &v61);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_79;
      }
      v14 = RdpWppGetCurrentThreadActivityIdPrefix();
      v15 = 29;
      v16 = "Failed to create the TCP stream object";
      goto LABEL_32;
    }
LABEL_71:
    (*(void (__fastcall **)(struct IRDPENCConnectorEndpoint *))(*(_QWORD *)a2 + 32LL))(a2);
    v45 = v70;
    if ( v70 != nullptr && *(_DWORD *)v70 != 0 )
    {
      Instance = RDPLOCAL_CreateInstance(
                   *((IUnknown **)v8 + 80),
                   &CLSID_IRdpTunnelFilterStream,
                   &IID_IRDPTunnelFilterStream,
                   &v65);
      if ( Instance < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v46 = RdpWppGetCurrentThreadActivityIdPrefix();
        v47 = 36;
        v48 = "Failed to create Tunnel Filter Stream";
        goto LABEL_78;
      }
      Instance = (*(__int64 (__fastcall **)(void *, struct IRDPENCNetStream *, struct RDPENC_TUNNELFILTER_SETTINGS *, struct RDPENC_SECFILTER_SETTINGS *))(*(_QWORD *)v65 + 24LL))(
                   v65,
                   v61,
                   v45,
                   v69);
      if ( Instance < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v14 = RdpWppGetCurrentThreadActivityIdPrefix();
        v15 = 37;
        v16 = "Failed to initialize instance tunnel stream filter object";
        goto LABEL_32;
      }
      Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IRDPENCNetStream **))v65)(
                   v65,
                   &IID_IRDPENCNetStream,
                   &v62);
      if ( Instance < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v14 = RdpWppGetCurrentThreadActivityIdPrefix();
        v15 = 38;
LABEL_100:
        v16 = "Failed to QI for IRDPENCNetStream";
LABEL_32:
        v57 = Instance;
        goto LABEL_15;
      }
    }
    else
    {
      v54 = v69;
      if ( v69 == nullptr || *((_DWORD *)v69 + 2) == 0 )
      {
        v55 = v61;
        v61 = nullptr;
        goto LABEL_119;
      }
      Instance = RDPLOCAL_CreateInstance(
                   *((IUnknown **)v8 + 80),
                   &CLSID_RdpEncConSecurityFilterStream,
                   &IID_IRDPENCCONSecurityFilterStream,
                   &v66);
      if ( Instance < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v46 = RdpWppGetCurrentThreadActivityIdPrefix();
        v47 = 39;
        v48 = "Failed to create Security Filter Stream";
LABEL_78:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v47,
          (unsigned int)&WPP_9575f2e2922637258337f53adf5680ee_Traceguids,
          v46,
          (__int64)v48,
          Instance);
        goto LABEL_79;
      }
      Instance = (*(__int64 (__fastcall **)(void *, struct IRDPENCNetStream *, struct RDPENC_SECFILTER_SETTINGS *))(*(_QWORD *)v66 + 24LL))(
                   v66,
                   v61,
                   v54);
      if ( Instance < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v14 = RdpWppGetCurrentThreadActivityIdPrefix();
        v15 = 40;
        v16 = "Failed to initialize instance security stream filter object";
        goto LABEL_32;
      }
      Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IRDPENCNetStream **))v66)(
                   v66,
                   &IID_IRDPENCNetStream,
                   &v62);
      if ( Instance < 0 )
      {
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v14 = RdpWppGetCurrentThreadActivityIdPrefix();
        v15 = 41;
        goto LABEL_100;
      }
    }
    v55 = v62;
    v62 = nullptr;
LABEL_119:
    *v68 = v55;
    goto LABEL_79;
  }
  if ( v10 == nullptr )
  {
    Instance = -2147418113;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_79;
    }
    v14 = RdpWppGetCurrentThreadActivityIdPrefix();
    v15 = 35;
    v57 = -1;
    v16 = "No valid endpoint is available";
LABEL_15:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v15,
      (unsigned int)&WPP_9575f2e2922637258337f53adf5680ee_Traceguids,
      v14,
      (__int64)v16,
      v57);
    goto LABEL_79;
  }
  v25 = *((IUnknown **)v8 + 81);
  v59 = 0;
  v64 = 0;
  Instance = RDPLOCAL_CreateInstance(v25, &CLSID_RdpUdpStream, &IID_IRDPENCNetStream, (void **)&v61);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v26 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30,
        (unsigned int)&WPP_9575f2e2922637258337f53adf5680ee_Traceguids,
        v26,
        (__int64)"Failed to create the UDP stream object",
        Instance);
    }
    TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v64);
    goto LABEL_79;
  }
  Instance = (**(__int64 (__fastcall ***)(struct IRDPENCNetStream *, GUID *, __int64 *))v61)(
               v61,
               &IID_IRdpUdpStream,
               &v59);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v27 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        31,
        (unsigned int)&WPP_9575f2e2922637258337f53adf5680ee_Traceguids,
        v27,
        (__int64)"Failed to query the UDP stream interface",
        Instance);
    }
    goto LABEL_45;
  }
  v29 = *(__int64 (__fastcall ***)(CTSUnknown *, GUID *, unsigned int *))v10;
  *(_QWORD *)v60 = 0;
  Instance = (*v29)(v10, &IID_IRdpUdpConnection, v60);
  if ( Instance >= 0 )
  {
    v33 = *(_QWORD *)a2;
    memset(v73, 0, sizeof(v73));
    v34 = ((*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(v33 + 88))(a2) & 1) == 0;
    v35 = v73[0];
    if ( !v34 )
      v35 = 1;
    v73[0] = v35;
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)v60 + 48LL))(*(_QWORD *)v60, v73);
    v36 = v59;
    v37 = *(_QWORD *)v60;
    v38 = *(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, __int64, _DWORD *))(*(_QWORD *)v59 + 24LL);
    v39 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(*(_QWORD *)a2 + 80LL))(a2);
    Instance = v38(v36, -(__int64)(v67 != (CRDPENCCONStreamWorker *)48) & ((unsigned __int64)v67 + 8), v39, v37, v73);
    if ( Instance >= 0 )
    {
      v40 = *((_QWORD *)v67 + 80);
      v41 = *(__int64 (__fastcall **)(__int64, const wchar_t *, bool))(*(_QWORD *)v40 + 64LL);
      v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 32LL))(v59);
      Instance = v41(v40, L"Udp:UseURCP", v42 == 257);
      if ( Instance >= 0 )
      {
        v43 = *(_QWORD *)v60;
        if ( *(_QWORD *)v60 != 0 )
        {
          *(_QWORD *)v60 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
        }
        v44 = v59;
        if ( v59 != 0 )
        {
          v59 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
        }
        v8 = v67;
        goto LABEL_71;
      }
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v30 = RdpWppGetCurrentThreadActivityIdPrefix();
      v31 = 34;
      v32 = "Failed to set URCP property";
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v30 = RdpWppGetCurrentThreadActivityIdPrefix();
      v31 = 33;
      v32 = "Failed to initialize the UDP stream object";
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_53;
    }
    v30 = RdpWppGetCurrentThreadActivityIdPrefix();
    v31 = 32;
    v32 = "Failed to query the UDP socket interface";
  }
  WPP_SF_DsD(
    *((_QWORD *)WPP_GLOBAL_Control + 2),
    v31,
    (unsigned int)&WPP_9575f2e2922637258337f53adf5680ee_Traceguids,
    v30,
    (__int64)v32,
    Instance);
LABEL_53:
  TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)v60);
LABEL_45:
  TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v64);
  v28 = v59;
  if ( v59 != 0 )
  {
    v59 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
LABEL_79:
  CTSCriticalSection::UnLock(v71);
  CAutoSetThreadActivityId::~CAutoSetThreadActivityId(&ActivityId);
  if ( v10 != nullptr )
    (*(void (__fastcall **)(CTSUnknown *))(*(_QWORD *)v10 + 16LL))(v10);
  v49 = v65;
  if ( v65 != nullptr )
  {
    v65 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v49 + 16LL))(v49);
  }
  v50 = v66;
  if ( v66 != nullptr )
  {
    v66 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v50 + 16LL))(v50);
  }
  v51 = v62;
  if ( v62 != nullptr )
  {
    v62 = nullptr;
    (*(void (__fastcall **)(struct IRDPENCNetStream *))(*(_QWORD *)v51 + 16LL))(v51);
  }
  v52 = v61;
  if ( v61 != nullptr )
  {
    v61 = nullptr;
    (*(void (__fastcall **)(struct IRDPENCNetStream *))(*(_QWORD *)v52 + 16LL))(v52);
  }
  return (unsigned int)Instance;
}

// ==================== 0x180048090: CNamedPipeStream::ReadBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CNamedPipeStream::ReadBuffer(_DWORD *pv, struct IRDPENCNetStreamBuffer *a2)
{
  __int64 v2; // rax
  void (__fastcall *v5)(struct IRDPENCNetStreamBuffer *, int *); // rax
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  int v10; // eax
  const struct _tlgProvider_t *v11; // rcx
  int v12; // edi
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  int v16; // [rsp+50h] [rbp-9h] BYREF
  const char *v17; // [rsp+58h] [rbp-1h] BYREF
  __int64 v18; // [rsp+60h] [rbp+7h] BYREF
  const char *v19; // [rsp+68h] [rbp+Fh] BYREF
  const char *v20; // [rsp+70h] [rbp+17h] BYREF
  const char *v21; // [rsp+78h] [rbp+1Fh] BYREF
  char *v22; // [rsp+80h] [rbp+27h] BYREF
  int v23; // [rsp+C0h] [rbp+67h] BYREF
  int v24; // [rsp+C8h] [rbp+6Fh] BYREF
  int v25; // [rsp+D0h] [rbp+77h] BYREF
  int v26; // [rsp+D8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a2;
  v18 = 0;
  v23 = 0;
  v24 = 0;
  v5 = *(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(v2 + 56);
  v26 = 0;
  v25 = 0;
  v5(a2, &v24);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v23);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v25);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v18);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v26);
  v22 = (char *)(pv + 20);
  CTSCriticalSection::Lock((CTSCriticalSection *)(pv + 20));
  if ( pv[24] != 0 )
  {
    v9 = (const struct _tlgProvider_t *)(unsigned int)(v23 + v24);
    if ( (int)v9 > v25 )
    {
      v12 = -2147024809;
      if ( (unsigned int)dword_1801B0008 > 2 )
      {
        v16 = 592;
        v20 = "ReadBuffer";
        LODWORD(v17) = -2147024809;
        v19 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
        v21 = "Buffer overflow detected";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v9,
          &unk_18019C409,
          v7,
          v8,
          (const struct _tlgWrapSz<char> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v16,
          (const struct _tlgWrapSz<char> *)&v20);
      }
    }
    else
    {
      v10 = v23;
      pv[46] = 0;
      pv[47] = v10;
      pv[48] = v26;
      *((_QWORD *)pv + 22) = v18 + v24;
      if ( a2 != *((struct IRDPENCNetStreamBuffer **)pv + 21) )
      {
        TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)(pv + 42));
        *((_QWORD *)pv + 21) = a2;
        TCntPtr<ITSAsyncCallback>::SafeAddRef((TCntPtr<class ITSAsyncCallback> *)(pv + 42));
      }
      v12 = CNamedPipeStream::PostReceive((CNamedPipeStream *)pv);
      if ( v12 < 0 && (unsigned int)dword_1801B0008 > 3 )
      {
        LODWORD(v17) = v12;
        v21 = "ReadBuffer";
        v20 = "Failed to post another receive after reading data";
        v19 = "Warning HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v11,
          &unk_18019C44F,
          v13,
          v14,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v21);
      }
    }
  }
  else
  {
    v12 = -2147467259;
    if ( (unsigned int)dword_1801B0008 > 3 )
    {
      v16 = -2147467259;
      v17 = "ReadBuffer";
      v19 = "Read failed on a closed stream";
      v20 = "Warning HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_18019C44F,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v17);
    }
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v22);
  if ( v12 < 0 )
  {
    CNamedPipeStream::CloseStream(pv, v12);
    if ( *((_QWORD *)pv + 20) != 0 )
    {
      TCntPtr<CTSCoreEventSource>::SafeRelease((TCntPtr<CTSCoreEventSource> *)(pv + 40));
      *((_QWORD *)pv + 20) = 0;
      TCntPtr<CNamedPipeStream>::SafeAddRef((TCntPtr<CNamedPipeStream> *)(pv + 40));
    }
    if ( *((_QWORD *)pv + 21) != 0 )
    {
      TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)(pv + 42));
      *((_QWORD *)pv + 21) = 0;
      TCntPtr<ITSAsyncCallback>::SafeAddRef((TCntPtr<class ITSAsyncCallback> *)(pv + 42));
    }
  }
  return (unsigned int)v12;
}

// ==================== 0x180048510: CNamedPipeStream::WriteBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CNamedPipeStream::WriteBuffer(char *pv, struct IRDPENCNetStreamBuffer *a2)
{
  struct _OVERLAPPED *lpOverlapped; // rdi
  ULONGLONG TickCount64; // rbx
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  int v10; // ebx
  struct _OVERLAPPED *v11; // rax
  _QWORD *p_InternalHigh; // r14
  signed int LastError; // r14d
  const char **v15; // rax
  const char *v16; // rax
  unsigned int v17; // edx
  struct _tlgWrapSz<char> *v18; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v19; // [rsp+40h] [rbp-40h]
  struct _tlgWrapSz<char> *v20; // [rsp+48h] [rbp-38h]
  int v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  const char *v23; // [rsp+60h] [rbp-20h] BYREF
  const char *v24; // [rsp+68h] [rbp-18h] BYREF
  const char *v25; // [rsp+70h] [rbp-10h] BYREF
  const char *v26; // [rsp+78h] [rbp-8h] BYREF
  int v27; // [rsp+C0h] [rbp+40h] BYREF
  DWORD nNumberOfBytesToWrite; // [rsp+C8h] [rbp+48h] BYREF
  int v29; // [rsp+D0h] [rbp+50h] BYREF
  int v30; // [rsp+D8h] [rbp+58h] BYREF

  v22 = 0;
  nNumberOfBytesToWrite = 0;
  v27 = 0;
  lpOverlapped = nullptr;
  v29 = 0;
  TickCount64 = GetTickCount64();
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v27);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, DWORD *))(*(_QWORD *)a2 + 40LL))(a2, &nNumberOfBytesToWrite);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v22);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v29);
  CTSCriticalSection::Lock((CTSCriticalSection *)(pv + 80));
  if ( *((_DWORD *)pv + 24) == 0 )
  {
    v10 = -2147467259;
    if ( (unsigned int)dword_1801B0008 <= 2 )
      goto LABEL_11;
    v30 = 474;
    v23 = "SendBuffer: Stream closed";
    v24 = "WriteBuffer";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v26 = "Error condition failed";
    v20 = (struct _tlgWrapSz<char> *)&v23;
    v19 = (struct _tlgWrapSz<char> *)&v24;
    v18 = (struct _tlgWrapSz<char> *)&v25;
    v15 = &v26;
LABEL_29:
    v21 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v6,
      &unk_18019C4AD,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)v15,
      (const struct _tlgWrapperByVal<4> *)&v21,
      v18,
      (const struct _tlgWrapperByVal<4> *)&v30,
      v19,
      v20);
    goto LABEL_11;
  }
  v9 = (const struct _tlgProvider_t *)(nNumberOfBytesToWrite + v27);
  if ( (int)v9 > v29 )
  {
    v10 = -2147024809;
    if ( (unsigned int)dword_1801B0008 <= 2 )
      goto LABEL_11;
    v30 = 478;
    v26 = "WriteBuffer";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v16 = "Buffer overflow detected";
LABEL_20:
    v24 = v16;
    v21 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v9,
      &unk_18019C409,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)&v24,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v30,
      (const struct _tlgWrapSz<char> *)&v26);
    goto LABEL_11;
  }
  if ( *((_DWORD *)pv + 26) > 0x3E8u && TickCount64 - *((_QWORD *)pv + 14) > 0xEA60 )
  {
    v10 = -2147014836;
    if ( (unsigned int)dword_1801B0008 <= 2 )
      goto LABEL_11;
    v30 = 495;
    v26 = "WriteBuffer";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v16 = "Too many pending writes to a named pipe. Aborting the write.";
    goto LABEL_20;
  }
  v10 = 1;
  ++*((_DWORD *)pv + 26);
  v11 = (struct _OVERLAPPED *)operator new(0x38u);
  lpOverlapped = v11;
  if ( v11 == nullptr )
  {
    lpOverlapped = nullptr;
    v10 = -2147024882;
    if ( (unsigned int)dword_1801B0008 <= 2 )
      goto LABEL_11;
    v30 = 509;
    v26 = "NP_OVERLAPPED_CONTEXT allocation failed";
    v25 = "WriteBuffer";
    v24 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v23 = "Error condition failed";
    v20 = (struct _tlgWrapSz<char> *)&v26;
    v19 = (struct _tlgWrapSz<char> *)&v25;
    v18 = (struct _tlgWrapSz<char> *)&v24;
    v15 = &v23;
    goto LABEL_29;
  }
  v11[1].InternalHigh = 0;
  p_InternalHigh = &v11[1].InternalHigh;
  v11[1].Pointer = nullptr;
  *(_OWORD *)&v11->Internal = 0;
  *(_OWORD *)&v11->Offset = 0;
  *(_OWORD *)&v11[1].Internal = 0;
  v11[1].Pointer = nullptr;
  LODWORD(v11[1].Internal) = 0;
  if ( pv != (char *)v11[1].InternalHigh )
  {
    TCntPtr<CTSCoreEventSource>::SafeRelease((TCntPtr<CTSCoreEventSource> *)&v11[1].InternalHigh);
    *p_InternalHigh = pv;
    TCntPtr<CNamedPipeStream>::SafeAddRef((TCntPtr<CNamedPipeStream> *)&lpOverlapped[1].InternalHigh);
  }
  if ( a2 != lpOverlapped[1].Pointer )
  {
    TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&lpOverlapped[1].16);
    lpOverlapped[1].Pointer = a2;
    TCntPtr<ITSAsyncCallback>::SafeAddRef((TCntPtr<class ITSAsyncCallback> *)&lpOverlapped[1].16);
  }
  CNamedPipeStream::StartThreadpoolIo((CNamedPipeStream *)pv);
  if ( !WriteFile(*((HANDLE *)pv + 7), (LPCVOID)(v22 + v27), nNumberOfBytesToWrite, nullptr, lpOverlapped) )
  {
    LastError = GetLastError();
    if ( LastError == 997 )
      goto LABEL_11;
    --*((_DWORD *)pv + 26);
    CNamedPipeStream::CancelThreadpoolIo((CNamedPipeStream *)pv);
    v10 = LastError > 0 ? (unsigned __int16)LastError | 0x80070000 : LastError;
    if ( (unsigned int)dword_1801B0008 <= 2 )
      goto LABEL_11;
    v30 = 541;
    v26 = "WriteBuffer";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v16 = "Failed to post a send. Disconnecting stream.";
    goto LABEL_20;
  }
  v10 = 0;
LABEL_11:
  CTSCriticalSection::UnLock((CTSCriticalSection *)(pv + 80));
  if ( v10 < 0 )
  {
    CNamedPipeStream::CloseStream(pv, v10);
    if ( lpOverlapped != nullptr )
      CNamedPipeStream::NP_OVERLAPPED_CONTEXT::`scalar deleting destructor'(
        (CNamedPipeStream::NP_OVERLAPPED_CONTEXT *)lpOverlapped,
        v17);
  }
  return (unsigned int)v10;
}

// ==================== 0x18004a2e0: CRdpUdpStream::FreeBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRdpUdpStream::FreeBuffer(CRdpUdpStream *this, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 *v8; // r8
  __int64 v9; // rcx
  signed __int32 v10; // edx

  v2 = a2 - 48;
  v4 = -a2;
  v5 = v2 & -(__int64)(v4 != 0);
  v6 = *(_QWORD *)(v5 + 0x60);
  if ( v6 != 0 )
  {
    *(_QWORD *)((v2 & -(__int64)(v4 != 0)) + 0x60) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    *(_QWORD *)(v5 + 96) = 0;
  }
  v7 = (volatile signed __int32 *)((char *)this + 544);
  CTSReaderWriterLock::WriteLock((CRdpUdpStream *)((char *)this + 544));
  v8 = *((__int64 **)this + 67);
  *(_QWORD *)(v5 + 56) = (char *)this + 528;
  *(_QWORD *)(v5 + 64) = v8;
  v9 = (v5 + 56) & -(__int64)(v5 != 0);
  *v8 = v9;
  *((_QWORD *)this + 67) = v9;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 32) + 8LL))(*(_QWORD *)(v5 + 32));
  if ( *((_DWORD *)this + 138) == 1 )
  {
    if ( this != (CRdpUdpStream *)-548LL )
      _InterlockedCompareExchange((volatile signed __int32 *)this + 137, 0, *((_DWORD *)this + 137));
    if ( this != (CRdpUdpStream *)-552LL )
      _InterlockedDecrement((volatile signed __int32 *)this + 138);
    do
      v10 = *v7;
    while ( v10 != _InterlockedCompareExchange(v7, (v10 - 0x10000) & 0xFFFF0000, v10) );
  }
  else
  {
    PAL_System_AtomicDecrement();
  }
  return 0;
}

// ==================== 0x18004e300: CRDPTunnelFilterStream::OnWriteCompleted(IRDPENCNetStreamBuffer *) ====================
void __fastcall CRDPTunnelFilterStream::OnWriteCompleted(
        CRDPTunnelFilterStream *this,
        struct IRDPENCNetStreamBuffer *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v7; // rdi
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  v9 = 0;
  v10 = 0;
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v9);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 11) + 120LL))(*((_QWORD *)this + 11), (unsigned int)-v9);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v8);
  if ( (v8 & 4) != 0 )
  {
    v5 = *(_QWORD *)a2;
    v8 &= ~4u;
    (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *))(v5 + 80))(a2);
    CTSReaderWriterLock::WriteLock((CRDPTunnelFilterStream *)((char *)this + 124));
    if ( *((_DWORD *)this + 37) != 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          66,
          &WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
          CurrentThreadActivityIdPrefix);
      }
      CTSReaderWriterLock::WriteUnlock((CRDPTunnelFilterStream *)((char *)this + 124));
    }
    else
    {
      v7 = 0;
      if ( *((_QWORD *)this + 9) != 0 )
      {
        TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v10);
        v7 = *((_QWORD *)this + 9);
        v10 = v7;
        TCntPtr<ITSAsyncCallback>::SafeAddRef((TCntPtr<class ITSAsyncCallback> *)&v10);
      }
      CTSReaderWriterLock::WriteUnlock((CRDPTunnelFilterStream *)((char *)this + 124));
      (*(void (__fastcall **)(__int64, struct IRDPENCNetStreamBuffer *))(*(_QWORD *)v7 + 32LL))(v7, a2);
      if ( v7 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v4 = *((_QWORD *)this + 8);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64, struct IRDPENCNetStreamBuffer *))(*(_QWORD *)v4 + 24LL))(v4, a2);
  }
}

// ==================== 0x18004ea10: CNamedPipeStream::AllocBuffer(long,IRDPENCNetStreamBuffer * *) ====================
__int64 __fastcall CNamedPipeStream::AllocBuffer(CNamedPipeStream *this, UINT a2, struct IRDPENCNetStreamBuffer **a3)
{
  int Instance; // eax
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  unsigned int v7; // ebx
  const char *v9; // [rsp+40h] [rbp-28h] BYREF
  const char *v10; // [rsp+48h] [rbp-20h] BYREF
  const char *v11; // [rsp+50h] [rbp-18h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  Instance = CRDPENCCONStreamBuffer::CreateInstance(a2, a3);
  v7 = Instance;
  if ( Instance < 0 && (unsigned int)dword_1801B0008 > 3 )
  {
    v12 = Instance;
    v9 = "AllocBuffer";
    v10 = "Failed to create a buffer instance";
    v11 = "HResult failed but continue";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_18019C44F,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapSz<char> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapSz<char> *)&v9);
  }
  return v7;
}

// ==================== 0x18004eaa4: CRDPENCCONStreamBuffer::CreateInstance(long,IRDPENCNetStreamBuffer * *) ====================
static __int64 __fastcall CRDPENCCONStreamBuffer::CreateInstance(UINT len, struct IRDPENCNetStreamBuffer **a2)
{
  unsigned int v4; // edi
  CRDPENCCONStreamBuffer *v5; // rax
  CRDPENCCONStreamBuffer *v6; // rbx
  BSTR v7; // rax
  __int64 v8; // rcx

  v4 = 0x8007000E;
  v5 = (CRDPENCCONStreamBuffer *)operator new(0x68u);
  if ( v5 != nullptr )
  {
    v6 = CRDPENCCONStreamBuffer::CRDPENCCONStreamBuffer(v5);
    if ( v6 != nullptr )
    {
      v7 = SysAllocStringByteLen(nullptr, len);
      *((_QWORD *)v6 + 9) = v7;
      if ( v7 != nullptr )
      {
        *((_DWORD *)v6 + 7) |= 2u;
        v4 = 0;
        v8 = *((_QWORD *)v6 + 4);
        *((_DWORD *)v6 + 20) = len;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        *a2 = (CRDPENCCONStreamBuffer *)((char *)v6 + 48);
      }
      else
      {
        CRDPENCCONStreamBuffer::`vector deleting destructor'(v6, 1u);
      }
    }
  }
  return v4;
}

// ==================== 0x18004ec20: CRDPTunnelFilterStream::FreeBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CRDPTunnelFilterStream::FreeBuffer(CRDPTunnelFilterStream *this, struct IRDPENCNetStreamBuffer *a2)
{
  CTSReaderWriterLock *v2; // rdi
  __int64 v5; // rbx
  int v6; // esi
  unsigned int CurrentThreadActivityIdPrefix; // eax
  unsigned int v9; // eax

  v2 = (CRDPTunnelFilterStream *)((char *)this + 132);
  v5 = 0;
  CTSReaderWriterLock::WriteLock((CRDPTunnelFilterStream *)((char *)this + 132));
  if ( *((_DWORD *)this + 39) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        55,
        &WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    v6 = -2147467260;
    CTSReaderWriterLock::WriteUnlock(v2);
  }
  else
  {
    if ( *((_QWORD *)this + 10) != 0 )
    {
      v5 = *((_QWORD *)this + 10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    CTSReaderWriterLock::WriteUnlock(v2);
    v6 = (*(__int64 (__fastcall **)(__int64, struct IRDPENCNetStreamBuffer *))(*(_QWORD *)v5 + 32LL))(v5, a2);
    if ( v6 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56,
        (unsigned int)&WPP_46c2ef5baa783024967bc3119e516304_Traceguids,
        v9,
        (__int64)"Free Buffer on next stream Failed.",
        v6);
    }
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v6;
}

// ==================== 0x180055500: CRDPENCPlatformContextWrapper::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRDPENCPlatformContextWrapper::NonDelegatingQueryInterface(
        CRDPENCPlatformContextWrapper *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v9; // rax

  v3 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v3 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  v4 = 0;
  v5 = v3 == 0;
  v6 = *(_QWORD *)&a2->Data1;
  if ( v5 )
  {
    if ( v6 == 0 )
      v6 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v6 != 0 )
    {
      *a3 = nullptr;
      return v4;
    }
    *a3 = this;
  }
  else
  {
    v7 = v6 - 0x4208000EFB332AE7LL;
    if ( v7 == 0 )
      v7 = *(_QWORD *)a2->Data4 - 0x2B38A80C4120B792LL;
    if ( v7 != 0 )
    {
      v9 = *(_QWORD *)&a2->Data1 - 0x4783FDC5F167E0FELL;
      if ( a2->Data1 == 0xF167E0FE && a2->Data2 == 0xFDC5u && a2->Data3 == 0x4783u )
        v9 = *(_QWORD *)a2->Data4 - 0x5CD0C23C83DAD695LL;
      if ( v9 != 0 )
        return (unsigned int)-2147467262;
    }
    *a3 = (char *)this - 8;
    this = *((CRDPENCPlatformContextWrapper **)this + 4);
  }
  (*(void (__fastcall **)(CRDPENCPlatformContextWrapper *, const _GUID *, void **, __int64))(*(_QWORD *)this + 8LL))(
    this,
    a2,
    a3,
    0x46000000000000C0LL);
  return v4;
}

// ==================== 0x180056420: CRDPENCPlatformContextWrapper::GetProperty(ushort const *,tagVARIANT *) ====================
__int64 __fastcall CRDPENCPlatformContextWrapper::GetProperty(
        CRDPENCPlatformContextWrapper *this,
        const unsigned __int16 *a2,
        tagVARIANT *a3)
{
  CRDPENCPlatformContextWrapper *v3; // rbx
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v7 = (char *)this + 80;
  CTSCriticalSection::Lock((CRDPENCPlatformContextWrapper *)((char *)this + 80));
  LODWORD(v3) = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, tagVARIANT *))(**((_QWORD **)v3 + 7) + 24LL))(
                  *((_QWORD *)v3 + 7),
                  a2,
                  a3);
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v7);
  return (unsigned int)v3;
}

// ==================== 0x180056610: CRDPENCCONSecurityFilterStream::AllocBuffer(long,IRDPENCNetStreamBuffer * *) ====================
__int64 __fastcall CRDPENCCONSecurityFilterStream::AllocBuffer(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct IRDPENCNetStreamBuffer **a3)
{
  return CRDPENCCONSecurityFilterStream::AllocBufferInternal(this - 6, 1, a2, a3);
}

// ==================== 0x180056e60: CRDPENCPlatformContextWrapper::GetPropertyInterface(ushort const *,_GUID const &,void * *) ====================
__int64 __fastcall CRDPENCPlatformContextWrapper::GetPropertyInterface(
        CRDPENCPlatformContextWrapper *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        void **a4)
{
  CRDPENCPlatformContextWrapper *v4; // rbx
  char *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = this;
  v9 = (char *)this + 80;
  CTSCriticalSection::Lock((CRDPENCPlatformContextWrapper *)((char *)this + 80));
  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const _GUID *, void **))(**((_QWORD **)v4 + 7) + 48LL))(
                  *((_QWORD *)v4 + 7),
                  a2,
                  a3,
                  a4);
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v9);
  return (unsigned int)v4;
}

// ==================== 0x180058890: CRDPENCPlatformContextWrapper::GetPropertyUnsignedLong(ushort const *,ulong *) ====================
__int64 __fastcall CRDPENCPlatformContextWrapper::GetPropertyUnsignedLong(
        CRDPENCPlatformContextWrapper *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  CRDPENCPlatformContextWrapper *v3; // rbx
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v7 = (char *)this + 80;
  CTSCriticalSection::Lock((CRDPENCPlatformContextWrapper *)((char *)this + 80));
  LODWORD(v3) = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)v3 + 7)
                                                                                            + 40LL))(
                  *((_QWORD *)v3 + 7),
                  a2,
                  a3);
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v7);
  return (unsigned int)v3;
}

// ==================== 0x1800596e0: CRDPENCPlatformContextWrapper::SetPropertyUnsignedLong(ushort const *,ulong) ====================
__int64 __fastcall CRDPENCPlatformContextWrapper::SetPropertyUnsignedLong(
        CRDPENCPlatformContextWrapper *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  CRDPENCPlatformContextWrapper *v3; // rbx
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v7 = (char *)this + 80;
  CTSCriticalSection::Lock((CRDPENCPlatformContextWrapper *)((char *)this + 80));
  LODWORD(v3) = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(**((_QWORD **)v3 + 7) + 72LL))(
                  *((_QWORD *)v3 + 7),
                  a2,
                  a3);
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v7);
  return (unsigned int)v3;
}
