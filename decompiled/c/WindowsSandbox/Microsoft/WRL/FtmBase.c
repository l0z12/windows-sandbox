// Binary: WindowsSandbox.exe
// Group:  Microsoft/WRL/FtmBase.c
// Functions: 6

// ==================== 0x14001e6a0: Microsoft::WRL::FtmBase::DisconnectObject(ulong) ====================
__int64 __fastcall Microsoft::WRL::FtmBase::DisconnectObject(Microsoft::WRL::FtmBase *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 3);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  else
    return 2147942414LL;
}

// ==================== 0x14001e7d0: Microsoft::WRL::FtmBase::GetMarshalSizeMax(_GUID const &,void *,ulong,void *,ulong,ulong *) ====================
__int64 __fastcall Microsoft::WRL::FtmBase::GetMarshalSizeMax(
        Microsoft::WRL::FtmBase *this,
        const _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, void *, _QWORD, void *, unsigned int, unsigned int *))(*(_QWORD *)v7 + 32LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}

// ==================== 0x14001e830: Microsoft::WRL::FtmBase::GetUnmarshalClass(_GUID const &,void *,ulong,void *,ulong,_GUID *) ====================
__int64 __fastcall Microsoft::WRL::FtmBase::GetUnmarshalClass(
        Microsoft::WRL::FtmBase *this,
        const _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        _GUID *a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, void *, _QWORD, void *, unsigned int, _GUID *))(*(_QWORD *)v7 + 24LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}

// ==================== 0x14001fab0: Microsoft::WRL::FtmBase::MarshalInterface(IStream *,_GUID const &,void *,ulong,void *,ulong) ====================
__int64 __fastcall Microsoft::WRL::FtmBase::MarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *a2,
        const _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *, const _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}

// ==================== 0x14001fd70: Microsoft::WRL::FtmBase::ReleaseMarshalData(IStream *) ====================
__int64 __fastcall Microsoft::WRL::FtmBase::ReleaseMarshalData(Microsoft::WRL::FtmBase *this, IStream *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v2 + 56LL))(v2, a2);
  else
    return 2147942414LL;
}

// ==================== 0x140020370: Microsoft::WRL::FtmBase::UnmarshalInterface(IStream *,_GUID const &,void * *) ====================
__int64 __fastcall Microsoft::WRL::FtmBase::UnmarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *a2,
        const _GUID *a3,
        void **a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *, const _GUID *, void **))(*(_QWORD *)v4 + 48LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 2147942414LL;
}

