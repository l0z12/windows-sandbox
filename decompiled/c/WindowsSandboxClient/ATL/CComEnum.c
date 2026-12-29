// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComEnum.c
// Functions: 4

// ==================== 0x14000d680: ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::Clone(IEnumUnknown * *) ====================
// attributes: thunk
__int64 __fastcall ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::Clone(
        IUnknown *this,
        IEnumUnknown **a2)
{
  return ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Clone(
           this,
           a2);
}

// ==================== 0x140011810: ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::Next(ulong,IUnknown * *,ulong *) ====================
// attributes: thunk
__int64 __fastcall ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::Next(
        ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel> *this,
        unsigned int a2,
        IUnknown **a3,
        unsigned int *a4)
{
  return ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Next(
           this,
           a2,
           a3,
           a4);
}

// ==================== 0x140014a60: ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::Reset(void) ====================
__int64 __fastcall ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::Reset(
        ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel> *this)
{
  *((_QWORD *)this + 4) = *((_QWORD *)this + 2);
  return 0;
}

// ==================== 0x140014ec0: ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::Skip(ulong) ====================
// attributes: thunk
__int64 __fastcall ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::Skip(
        ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel> *this,
        unsigned int a2)
{
  return ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Skip(
           this,
           a2);
}

