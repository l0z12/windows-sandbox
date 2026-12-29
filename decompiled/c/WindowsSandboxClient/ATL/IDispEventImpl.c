// Binary: WindowsSandboxClient.exe
// Group:  ATL/IDispEventImpl.c
// Functions: 4

// ==================== 0x14000fbb0: ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::GetFuncInfoFromId(_GUID const &,long,ulong,ATL::_ATL_FUNC_INFO &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::GetFuncInfoFromId(
        ATL::IDispEventImpl<1001, Sandbox::Client::RemoteSession, &_GUID const GUID_NULL, &_GUID const GUID_NULL, 0, 0, ATL::CComTypeInfoHolder> *this,
        const _GUID *a2,
        int a3,
        __int64 a4,
        struct ATL::_ATL_FUNC_INFO *a5)
{
  const _GUID *v6; // rdx
  int TI; // edi
  ITypeInfo *v8; // rbx

  v6 = off_14003D360;
  if ( off_14003D360->Data1 == 0
    && off_14003D360->Data2 == 0u
    && off_14003D360->Data3 == 0u
    && *(_DWORD *)off_14003D360->Data4 == 0
    && *(_DWORD *)&off_14003D360->Data4[4] == 0 )
  {
    ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::m_InnerLibid = *(GUID *)((char *)this + 8);
    ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::m_InnerIid = *(GUID *)((char *)this + 24);
    off_14003D360 = &ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::m_InnerLibid;
    ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::_tih = &ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::m_InnerIid;
    word_14003D368 = *((_WORD *)this + 20);
    word_14003D36A = *((_WORD *)this + 21);
  }
  TI = 0;
  v8 = qword_14003D370;
  if ( qword_14003D370 == nullptr )
  {
    TI = ATL::CComTypeInfoHolder::GetTI(
           (ATL::CComTypeInfoHolder *)&ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::_tih,
           a4);
    v8 = qword_14003D370;
  }
  if ( v8 != nullptr )
  {
    ((void (__fastcall *)(ITypeInfo *))v8->lpVtbl->AddRef)(v8);
  }
  else if ( TI < 0 )
  {
    return (unsigned int)TI;
  }
  TI = ATL::AtlGetFuncInfoFromId(v8, v6, a3, a4, a5);
  if ( v8 != nullptr )
    ((void (__fastcall *)(ITypeInfo *))v8->lpVtbl->Release)(v8);
  return (unsigned int)TI;
}

// ==================== 0x14000fdd0: ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::GetIDsOfNames(_GUID const &,wchar_t * *,uint,ulong,long *) ====================
__int64 __fastcall ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::GetIDsOfNames(
        ATL::IDispEventImpl<1001, Sandbox::Client::RemoteSession, &_GUID const GUID_NULL, &_GUID const GUID_NULL, 0, 0, ATL::CComTypeInfoHolder> *this,
        const _GUID *a2,
        wchar_t **a3,
        unsigned int a4,
        LCID a5,
        int *a6)
{
  return ATL::CComTypeInfoHolder::GetIDsOfNames(
           (ATL::CComTypeInfoHolder *)&ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::_tih,
           a2,
           a3,
           a4,
           a5,
           a6);
}

// ==================== 0x1400103a0: ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::GetTypeInfo(uint,ulong,ITypeInfo * *) ====================
__int64 __fastcall ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::GetTypeInfo(
        ATL::IDispEventImpl<1001, Sandbox::Client::RemoteSession, &_GUID const GUID_NULL, &_GUID const GUID_NULL, 0, 0, ATL::CComTypeInfoHolder> *this,
        int a2,
        LCID a3,
        ITypeInfo **a4)
{
  __int64 result; // rax
  ITypeInfo *v6; // rcx

  if ( a2 != 0 )
    return 2147614731LL;
  if ( a4 == nullptr )
    return 2147500035LL;
  v6 = qword_14003D370;
  result = 0;
  if ( qword_14003D370 == nullptr )
  {
    result = ATL::CComTypeInfoHolder::GetTI(
               (ATL::CComTypeInfoHolder *)&ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::_tih,
               a3);
    v6 = qword_14003D370;
  }
  *a4 = v6;
  if ( qword_14003D370 != nullptr )
  {
    ((void (__fastcall *)(ITypeInfo *))qword_14003D370->lpVtbl->AddRef)(qword_14003D370);
    return 0;
  }
  return result;
}

// ==================== 0x140010480: ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::GetTypeInfoCount(uint *) ====================
__int64 __fastcall ATL::IDispEventImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL,&_GUID const GUID_NULL,0,0,ATL::CComTypeInfoHolder>::GetTypeInfoCount(
        ATL::IDispEventImpl<1001, class Sandbox::Client::RemoteSession, &_GUID const GUID_NULL, &_GUID const GUID_NULL, 0, 0, class ATL::CComTypeInfoHolder> *this,
        unsigned int *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = 1;
  return 0;
}

