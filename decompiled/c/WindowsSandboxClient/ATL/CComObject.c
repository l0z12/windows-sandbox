// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComObject.c
// Functions: 12

// ==================== 0x14000aa34: ATL::CComObject<ATL::CAxFrameWindow>::~CComObject<ATL::CAxFrameWindow>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ATL::CComObject<ATL::CAxFrameWindow>::~CComObject<ATL::CAxFrameWindow>(
        ATL::CComObject<ATL::CAxFrameWindow> *this)
{
  __int64 v2; // rcx
  HWND v3; // rcx
  __int64 v4; // rcx
  AtlThunkData_t *v5; // rcx

  *(_QWORD *)this = &ATL::CComObject<ATL::CAxFrameWindow>::`vftable'{for `ATL::CWindowImpl<ATL::CAxFrameWindow,ATL::CWindow,ATL::CWinTraits<1442840576,0>>'};
  *((_QWORD *)this + 9) = &ATL::CComObject<ATL::CAxFrameWindow>::`vftable'{for `IOleInPlaceFrame'};
  *((_DWORD *)this + 20) = -1073741823;
  v2 = *((_QWORD *)this + 11);
  if ( v2 != 0 )
  {
    *((_QWORD *)this + 11) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((HWND *)this + 1);
  if ( v3 != nullptr )
    DestroyWindow(v3);
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  v4 = *((_QWORD *)this + 11);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((AtlThunkData_t **)this + 5);
  if ( v5 != nullptr )
    AtlThunk_FreeData(v5);
}

// ==================== 0x14000aad0: ATL::CComObject<ATL::CAxUIWindow>::~CComObject<ATL::CAxUIWindow>(void) ====================
void __fastcall ATL::CComObject<ATL::CAxUIWindow>::~CComObject<ATL::CAxUIWindow>(
        ATL::CComObject<ATL::CAxUIWindow> *this)
{
  __int64 v2; // rcx
  HWND v3; // rcx
  __int64 v4; // rcx
  AtlThunkData_t *v5; // rcx

  *(_QWORD *)this = &ATL::CComObject<ATL::CAxUIWindow>::`vftable'{for `ATL::CWindowImpl<ATL::CAxUIWindow,ATL::CWindow,ATL::CWinTraits<1442840576,0>>'};
  *((_QWORD *)this + 9) = &ATL::CComObject<ATL::CAxUIWindow>::`vftable'{for `IOleInPlaceUIWindow'};
  *((_DWORD *)this + 20) = -1073741823;
  v2 = *((_QWORD *)this + 11);
  if ( v2 != 0 )
  {
    *((_QWORD *)this + 11) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((HWND *)this + 1);
  if ( v3 != nullptr )
    DestroyWindow(v3);
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  v4 = *((_QWORD *)this + 11);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((AtlThunkData_t **)this + 5);
  if ( v5 != nullptr )
    AtlThunk_FreeData(v5);
}

// ==================== 0x14000bf20: ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::AddRef(void) ====================
__int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::AddRef(
        ATL::CComObject<class ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel>> *this)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *((_DWORD *)this + 12);
  result = 0x7FFFFFFF;
  if ( v1 != 0x7FFFFFFF )
  {
    result = (unsigned int)(v1 + 1);
    *((_DWORD *)this + 12) = result;
  }
  return result;
}

// ==================== 0x14000bf40: ATL::CComObject<ATL::CAxUIWindow>::AddRef(void) ====================
__int64 __fastcall ATL::CComObject<ATL::CAxUIWindow>::AddRef(ATL::CComObject<class ATL::CAxUIWindow> *this)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *((_DWORD *)this + 2);
  result = 0x7FFFFFFF;
  if ( v1 != 0x7FFFFFFF )
  {
    result = (unsigned int)(v1 + 1);
    *((_DWORD *)this + 2) = result;
  }
  return result;
}

// ==================== 0x14000e850: ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::CreateInstance(ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>> * *) ====================
static __int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::CreateInstance(
        ATL::CComObject<class ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel>> **a1)
{
  ATL::CComObject<class ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel>> **v1; // rsi
  _QWORD *v3; // rdi
  unsigned int v4; // r14d
  _QWORD *v6; // [rsp+50h] [rbp+18h]

  v1 = a1;
  if ( a1 == nullptr )
    return 2147500035LL;
  try
  {
    *a1 = nullptr;
    v4 = 0x8007000E;
    v3 = operator new(0x40u);
    v3[1] = 0;
    v3[4] = 0;
    v3[3] = 0;
    v3[2] = 0;
    *((_DWORD *)v3 + 10) = 0;
    *((_DWORD *)v3 + 12) = 0;
    *v3 = &ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::`vftable';
    (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    v6 = v3;
  }
  catch ( ... )
  {
    v1 = a1;
    v4 = 0x8007000E;
    v3 = v6;
  }
  if ( v3 != nullptr )
    v4 = 0;
  *v1 = (ATL::CComObject<class ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel>> *)v3;
  return v4;
}

// ==================== 0x14000e900: ATL::CComObject<ATL::CAxFrameWindow>::CreateInstance(ATL::CComObject<ATL::CAxFrameWindow> * *) ====================
static __int64 __fastcall ATL::CComObject<ATL::CAxFrameWindow>::CreateInstance(
        ATL::CComObject<ATL::CAxFrameWindow> **a1)
{
  ATL::CComObject<ATL::CAxFrameWindow> **v1; // rdi
  _DWORD *v3; // rsi
  unsigned int v4; // r14d
  _DWORD *v6; // [rsp+50h] [rbp+18h]

  v1 = a1;
  if ( a1 == nullptr )
    return 2147500035LL;
  try
  {
    *a1 = nullptr;
    v4 = 0x8007000E;
    v3 = operator new(0x60u);
    v3[20] = 0;
    *((_QWORD *)v3 + 1) = 0;
    *((_QWORD *)v3 + 5) = 0;
    *((_QWORD *)v3 + 6) = 0;
    v3[14] = 0;
    *((_QWORD *)v3 + 8) = DefWindowProcW;
    *((_QWORD *)v3 + 11) = 0;
    *(_QWORD *)v3 = &ATL::CComObject<ATL::CAxFrameWindow>::`vftable'{for `ATL::CWindowImpl<ATL::CAxFrameWindow,ATL::CWindow,ATL::CWinTraits<1442840576,0>>'};
    *((_QWORD *)v3 + 9) = &ATL::CComObject<ATL::CAxFrameWindow>::`vftable'{for `IOleInPlaceFrame'};
    (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    v6 = v3;
  }
  catch ( ... )
  {
    v1 = a1;
    v4 = 0x8007000E;
    v3 = v6;
  }
  if ( v3 != nullptr )
    v4 = 0;
  *v1 = (ATL::CComObject<ATL::CAxFrameWindow> *)v3;
  return v4;
}

// ==================== 0x14000e9cc: ATL::CComObject<ATL::CAxUIWindow>::CreateInstance(ATL::CComObject<ATL::CAxUIWindow> * *) ====================
static __int64 __fastcall ATL::CComObject<ATL::CAxUIWindow>::CreateInstance(ATL::CComObject<ATL::CAxUIWindow> **a1)
{
  unsigned int v3; // r14d
  _DWORD *v4; // rsi

  if ( a1 == nullptr )
    return 2147500035LL;
  *a1 = nullptr;
  v3 = 0x8007000E;
  v4 = operator new(0x60u);
  v4[20] = 0;
  *((_QWORD *)v4 + 1) = 0;
  *((_QWORD *)v4 + 5) = 0;
  *((_QWORD *)v4 + 6) = 0;
  v4[14] = 0;
  *((_QWORD *)v4 + 8) = DefWindowProcW;
  *((_QWORD *)v4 + 11) = 0;
  *(_QWORD *)v4 = &ATL::CComObject<ATL::CAxUIWindow>::`vftable'{for `ATL::CWindowImpl<ATL::CAxUIWindow,ATL::CWindow,ATL::CWinTraits<1442840576,0>>'};
  *((_QWORD *)v4 + 9) = &ATL::CComObject<ATL::CAxUIWindow>::`vftable'{for `IOleInPlaceUIWindow'};
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  if ( v4 != nullptr )
    v3 = 0;
  *a1 = (ATL::CComObject<ATL::CAxUIWindow> *)v4;
  return v3;
}

// ==================== 0x140013420: ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::QueryInterface(
        ATL::CComObject<class ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel>> *this,
        const _GUID *a2,
        char **a3)
{
  return ATL::CComObjectRootBase::InternalQueryInterface(
           (char *)this,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::_GetEntries'::`2'::_entries,
           a2,
           a3);
}

// ==================== 0x140013440: ATL::CComObject<ATL::CAxFrameWindow>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComObject<ATL::CAxFrameWindow>::QueryInterface(
        ATL::CComObject<ATL::CAxFrameWindow> *this,
        const _GUID *a2,
        char **a3)
{
  return ATL::CComObjectRootBase::InternalQueryInterface(
           (char *)this - 72,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CAxFrameWindow::_GetEntries'::`2'::_entries,
           a2,
           a3);
}

// ==================== 0x140013460: ATL::CComObject<ATL::CAxUIWindow>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComObject<ATL::CAxUIWindow>::QueryInterface(
        ATL::CComObject<ATL::CAxUIWindow> *this,
        const _GUID *a2,
        char **a3)
{
  return ATL::CComObjectRootBase::InternalQueryInterface(
           (char *)this - 72,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CAxUIWindow::_GetEntries'::`2'::_entries,
           a2,
           a3);
}

// ==================== 0x1400140f0: ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::Release(void) ====================
__int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::Release(
        ATL::CComObject<class ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel>> *this)
{
  int v1; // ebx
  unsigned int v3; // ebx

  v1 = *((_DWORD *)this + 12);
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v3 = v1 - 1;
    *((_DWORD *)this + 12) = v3;
    if ( v3 == 0 )
    {
      (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
      if ( this != nullptr )
        (*(void (__fastcall **)(ATL::CComObject<class ATL::CComEnum<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>, class ATL::CComSingleThreadModel>> *, __int64))(*(_QWORD *)this + 56LL))(
          this,
          1);
      (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
    }
  }
  return v3;
}

// ==================== 0x140014170: ATL::CComObject<ATL::CAxUIWindow>::Release(void) ====================
__int64 __fastcall ATL::CComObject<ATL::CAxUIWindow>::Release(ATL::CComObject<ATL::CAxUIWindow> *this)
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
      if ( this != (ATL::CComObject<ATL::CAxUIWindow> *)72 )
        (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this - 9) + 8LL))((char *)this - 72, 1);
      (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
    }
  }
  return v3;
}

