// Binary: WindowsSandboxClient.exe
// Group:  ATL/IObjectWithSiteImpl.c
// Functions: 1

// ==================== 0x1400100c0: ATL::IObjectWithSiteImpl<ATL::CAxHostWindow>::GetSite(_GUID const &,void * *) ====================
__int64 __fastcall ATL::IObjectWithSiteImpl<ATL::CAxHostWindow>::GetSite(
        ATL::IObjectWithSiteImpl<ATL::CAxHostWindow> *this,
        const _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  __int64 v4; // rax

  result = 2147500035LL;
  if ( a3 != nullptr )
  {
    v4 = (__int64)this + 8;
    if ( this == nullptr )
      v4 = 120;
    if ( *(_QWORD *)v4 != 0 )
    {
      return (***(__int64 (__fastcall ****)(_QWORD, const _GUID *))v4)(*(_QWORD *)v4, a2);
    }
    else
    {
      *a3 = nullptr;
      return 2147500037LL;
    }
  }
  return result;
}

