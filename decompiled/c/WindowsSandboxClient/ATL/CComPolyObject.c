// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComPolyObject.c
// Functions: 3

// ==================== 0x14000a10c: ATL::CComPolyObject<ATL::CAxHostWindow>::CComPolyObject<ATL::CAxHostWindow>(void *) ====================
struct ATL::CComPolyObject<ATL::CAxHostWindow> *__fastcall ATL::CComPolyObject<ATL::CAxHostWindow>::CComPolyObject<ATL::CAxHostWindow>(
        ATL::CComPolyObject<ATL::CAxHostWindow> *this,
        void *a2)
{
  int v3; // eax
  DWORD SysColor; // eax
  ATL::CAtlModule *v5; // rcx
  unsigned int v6; // eax

  *(_QWORD *)this = &ATL::CComPolyObject<ATL::CAxHostWindow>::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 10) = DefWindowProcW;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 49) = 0;
  v3 = *((_DWORD *)this + 88);
  *((_DWORD *)this + 74) &= 0xFFFFFFC0;
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 88) = v3 & 0xFFFFFFF8 | 3;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 89) = 0;
  SysColor = GetSysColor(8);
  v5 = ATL::_pAtlModule;
  *((_DWORD *)this + 74) &= ~0x40u;
  *((_DWORD *)this + 90) = SysColor;
  v6 = *((_DWORD *)this + 88) & 0xFFFFFFAF;
  *((_DWORD *)this + 91) = 1024;
  *((_DWORD *)this + 73) = -842150451;
  *((_DWORD *)this + 88) = v6 | 0x28;
  *((_QWORD *)this + 2) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `ATL::CWindowImpl<ATL::CAxHostWindow,ATL::CWindow,ATL::CWinTraits<1442840576,0>>'};
  *((_QWORD *)this + 11) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `IAxWinHostWindowLic'};
  *((_QWORD *)this + 12) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `IOleClientSite'};
  *((_QWORD *)this + 13) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `IOleInPlaceSiteWindowless'};
  *((_QWORD *)this + 14) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `IOleControlSite'};
  *((_QWORD *)this + 15) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `IOleContainer'};
  *((_QWORD *)this + 16) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `ATL::IObjectWithSiteImpl<ATL::CAxHostWindow>'};
  *((_QWORD *)this + 18) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 19) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `IAdviseSink'};
  *((_QWORD *)this + 20) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `IDocHostUIHandler'};
  *((_QWORD *)this + 21) = &ATL::CComContainedObject<ATL::CAxHostWindow>::`vftable'{for `ATL::IDispatchImpl<IAxWinAmbientDispatchEx,&__s_GUID const _GUID_b2d0778b_ac99_4c58_a5c8_e7724e5316b5,&public: static _GUID ATL::CAtlModule::m_libid,65535,65535,ATL::CComTypeInfoHolder>'};
  *((_QWORD *)this + 48) = 4;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 200) = 1;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 22) = this;
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)v5 + 8LL))(v5);
  return this;
}

// ==================== 0x140013490: ATL::CComPolyObject<ATL::CAxHostWindow>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComPolyObject<ATL::CAxHostWindow>::QueryInterface(
        ATL::CComPolyObject<ATL::CAxHostWindow> *this,
        const _GUID *a2,
        char **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a3 == nullptr )
    return 2147500035LL;
  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120 )
  {
    *a3 = (char *)this;
    (*(void (__fastcall **)(ATL::CComPolyObject<ATL::CAxHostWindow> *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    return (unsigned int)ATL::CComObjectRootBase::InternalQueryInterface(
                           (char *)this + 16,
                           (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CAxHostWindow::_GetEntries'::`2'::_entries,
                           a2,
                           a3);
  }
  return v3;
}

// ==================== 0x1400141f0: ATL::CComPolyObject<ATL::CAxHostWindow>::Release(void) ====================
__int64 __fastcall ATL::CComPolyObject<ATL::CAxHostWindow>::Release(ATL::CComPolyObject<ATL::CAxHostWindow> *this)
{
  int v1; // ebx
  unsigned int v3; // ebx

  v1 = *((_DWORD *)this + 2);
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v3 = v1 - 1;
    *((_DWORD *)this + 2) = v3;
    if ( v3 == 0 )
    {
      (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
      if ( this != nullptr )
        (*(void (__fastcall **)(ATL::CComPolyObject<ATL::CAxHostWindow> *, __int64))(*(_QWORD *)this + 24LL))(this, 1);
      (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
    }
  }
  return v3;
}

