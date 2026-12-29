// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComTypeInfoHolder.c
// Functions: 4

// ==================== 0x14000d600: ATL::CComTypeInfoHolder::Cleanup(unsigned __int64) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall ATL::CComTypeInfoHolder::Cleanup(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rcx
  char *v4; // rbx

  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)(a1 + 24) = 0;
    v3 = *(char **)(a1 + 40);
    if ( v3 != nullptr )
    {
      v4 = v3 - 8;
      `eh vector destructor iterator'(v3, 0x10u, *((_QWORD *)v3 - 1), (void (*)(void *))ATL::CComBSTR::~CComBSTR);
      operator delete[](v4, 16LL * *(_QWORD *)v4 + 8);
    }
    *(_QWORD *)(a1 + 40) = 0;
  }
}

// ==================== 0x14000fe04: ATL::CComTypeInfoHolder::GetIDsOfNames(_GUID const &,wchar_t * *,uint,ulong,long *) ====================
__int64 __fastcall ATL::CComTypeInfoHolder::GetIDsOfNames(
        ATL::CComTypeInfoHolder *this,
        const _GUID *a2,
        wchar_t **a3,
        unsigned int a4,
        LCID lcid,
        int *a6)
{
  __int64 result; // rax
  __int64 v10; // rax
  _WORD *v11; // r15
  __int64 v12; // rbp
  int v13; // ebx
  __int64 v14; // r14
  __int64 i; // rdi

  result = 0;
  if ( *((_QWORD *)this + 3) == 0 || *((_QWORD *)this + 5) == 0 )
    result = ATL::CComTypeInfoHolder::GetTI(this, lcid);
  if ( *((_QWORD *)this + 3) != 0 )
  {
    v10 = *((_QWORD *)this + 5);
    if ( v10 == 0 || a4 != 1 )
      return (*(__int64 (__fastcall **)(_QWORD, wchar_t **, _QWORD, int *))(**((_QWORD **)this + 3) + 80LL))(
               *((_QWORD *)this + 3),
               a3,
               a4,
               a6);
    v11 = *a3;
    if ( *a3 != nullptr )
    {
      v12 = -1;
      do
        ++v12;
      while ( v11[v12] != 0 );
    }
    else
    {
      LODWORD(v12) = 0;
    }
    v13 = *((_DWORD *)this + 12) - 1;
    if ( v13 >= 0 )
    {
      v14 = v13;
      for ( i = v10 + 16LL * v13;
            (_DWORD)v12 != *(_DWORD *)(i + 8) || memcmp_0(*(const void **)i, v11, 2LL * *(int *)(i + 8)) != 0;
            i -= 16 )
      {
        --v13;
        if ( --v14 < 0 )
          return (*(__int64 (__fastcall **)(_QWORD, wchar_t **, _QWORD, int *))(**((_QWORD **)this + 3) + 80LL))(
                   *((_QWORD *)this + 3),
                   a3,
                   a4,
                   a6);
      }
      *a6 = *(_DWORD *)(*((_QWORD *)this + 5) + 16LL * v13 + 12);
      return 0;
    }
    else
    {
      return (*(__int64 (__fastcall **)(_QWORD, wchar_t **, _QWORD, int *))(**((_QWORD **)this + 3) + 80LL))(
               *((_QWORD *)this + 3),
               a3,
               a4,
               a6);
    }
  }
  return result;
}

// ==================== 0x140010100: ATL::CComTypeInfoHolder::GetTI(ulong) ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall ATL::CComTypeInfoHolder::GetTI(ATL::CComTypeInfoHolder *this, LCID lcid)
{
  struct _RTL_CRITICAL_SECTION *v5; // rsi
  int NameCache; // edi
  __int64 v7; // rcx
  DWORD ModuleFileNameW; // eax
  HRESULT v9; // eax
  int (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // rcx
  int (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rax
  ITypeInfo *v12; // rdx
  int (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-D0h] BYREF
  ITypeLib *pptlib; // [rsp+38h] [rbp-C8h] BYREF
  int (__fastcall ***v15)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-B8h] BYREF
  char v17; // [rsp+58h] [rbp-A8h]
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( *((_QWORD *)this + 3) != 0 && *((_QWORD *)this + 5) != 0 )
    return 0;
  v5 = (struct _RTL_CRITICAL_SECTION *)((char *)ATL::_pAtlModule + 24);
  v16[1] = (char *)ATL::_pAtlModule + 24;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)ATL::_pAtlModule + 24));
  v17 = 1;
  NameCache = -2147467259;
  if ( *((_QWORD *)this + 3) != 0 )
  {
    NameCache = 0;
  }
  else
  {
    pptlib = nullptr;
    v7 = *((_QWORD *)this + 1);
    if ( ATL::CAtlModule::m_libid.Data1 != *(_DWORD *)v7
      || *(_DWORD *)&ATL::CAtlModule::m_libid.Data2 != *(_DWORD *)(v7 + 4)
      || *(_DWORD *)ATL::CAtlModule::m_libid.Data4 != *(_DWORD *)(v7 + 8)
      || *(_DWORD *)&ATL::CAtlModule::m_libid.Data4[4] != *(_DWORD *)(v7 + 12)
      || *((_WORD *)this + 8) != 0xFFFF
      || *((_WORD *)this + 9) != 0xFFFF )
    {
      v9 = LoadRegTypeLib((const GUID *const)v7, *((_WORD *)this + 8), *((_WORD *)this + 9), lcid, &pptlib);
LABEL_15:
      NameCache = v9;
      if ( v9 >= 0 )
      {
        v15 = nullptr;
        NameCache = ((__int64 (__fastcall *)(ITypeLib *, _QWORD, _QWORD))pptlib->lpVtbl->GetTypeInfoOfGuid)(
                      pptlib,
                      *(_QWORD *)this,
                      &v15);
        if ( NameCache >= 0 )
        {
          v10 = v15;
          v13 = v15;
          if ( v15 != nullptr )
          {
            ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v15)[1])(v15);
            v10 = v15;
          }
          v16[0] = 0;
          if ( (**v10)(v10, &GUID_00020412_0000_0000_c000_000000000046, v16) >= 0 )
            ATL::CComPtr<ITypeInfo>::operator=<ITypeInfo2>(
              (ATL::CComPtr<ITypeInfo> *)&v13,
              (const struct ATL::CComPtr<ITypeInfo2> *)v16);
          v11 = v13;
          v13 = nullptr;
          *((_QWORD *)this + 3) = v11;
          ATL::AtlModuleAddTermFunc(
            (struct ATL::_ATL_MODULE70 *)(((unsigned __int128)-(__int128)(unsigned __int64)ATL::_pAtlModule >> 64)
                                        & ((unsigned __int64)ATL::_pAtlModule + 8)),
            (void (*)(unsigned __int64))((unsigned __int128)-(__int128)(unsigned __int64)ATL::_pAtlModule >> 64),
            (__int64)this);
          if ( v16[0] != 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
          if ( v13 != nullptr )
            ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v13)[2])(v13);
        }
        ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
        if ( v15 != nullptr )
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v15)[2])(v15);
      }
      goto LABEL_29;
    }
    ModuleFileNameW = GetModuleFileNameW(hInstance, Filename, 0x104u);
    if ( ModuleFileNameW != 0 && ModuleFileNameW != 260 )
    {
      v9 = LoadTypeLib(Filename, &pptlib);
      goto LABEL_15;
    }
  }
LABEL_29:
  v12 = *((ITypeInfo **)this + 3);
  if ( v12 != nullptr && *((_QWORD *)this + 5) == 0 )
    NameCache = ATL::CComTypeInfoHolder::LoadNameCache(this, v12);
  LeaveCriticalSection(v5);
  return (unsigned int)NameCache;
}

// ==================== 0x140011478: ATL::CComTypeInfoHolder::LoadNameCache(ITypeInfo *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComTypeInfoHolder::LoadNameCache(ATL::CComTypeInfoHolder *this, ITypeInfo *a2)
{
  ITypeInfo *v2; // rdi
  BSTR v4; // rsi
  unsigned __int64 v5; // rcx
  int *v6; // r15
  BSTR *v7; // r13
  __int64 v8; // r14
  __int64 v9; // rax
  bool v10; // cf
  unsigned __int64 v11; // rax
  int v13; // r12d
  BSTR v14; // r14
  OLECHAR *v15; // rcx
  int *v16; // [rsp+40h] [rbp-48h]
  BSTR pbstr; // [rsp+48h] [rbp-40h]
  _QWORD *v18; // [rsp+58h] [rbp-30h]
  ITypeInfo *v19; // [rsp+98h] [rbp+10h] BYREF
  BSTR bstrString; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+20h] BYREF

  v19 = a2;
  v2 = a2;
  v21 = 0;
  if ( ((int (__fastcall *)(ITypeInfo *, __int64 *))a2->lpVtbl->GetTypeAttr)(a2, &v21) >= 0 )
  {
    v4 = nullptr;
    bstrString = nullptr;
    v5 = *(unsigned __int16 *)(v21 + 48);
    v6 = (int *)((char *)this + 48);
    v16 = (int *)((char *)this + 48);
    *((_DWORD *)this + 12) = v5;
    v7 = (BSTR *)((char *)this + 40);
    *v7 = nullptr;
    if ( (_DWORD)v5 != 0 )
    {
      v8 = (unsigned int)v5;
      v9 = 16 * v5;
      if ( !is_mul_ok(v5, 0x10u) )
        v9 = -1;
      v10 = __CFADD__(v9, 8);
      v11 = v9 + 8;
      if ( v10 )
        v11 = -1;
      try
      {
        v18 = operator new[](v11);
        *v18 = v8;
        v4 = (BSTR)(v18 + 1);
        `eh vector constructor iterator'(
          v18 + 1,
          0x10u,
          (unsigned int)v8,
          (void (*)(void *))ATL::CComTypeInfoHolder::stringdispid::stringdispid,
          (void (*)(void *))ATL::CComBSTR::~CComBSTR);
        bstrString = (BSTR)(v18 + 1);
      }
      catch ( ... )
      {
        v2 = v19;
        v4 = bstrString;
        v6 = v16;
      }
      if ( v4 == nullptr )
      {
        ((void (__fastcall *)(ITypeInfo *, __int64))v2->lpVtbl->ReleaseTypeAttr)(v2, v21);
        return 2147942414LL;
      }
    }
    v13 = 0;
    if ( *v6 > 0 )
    {
      v14 = v4;
      do
      {
        v19 = nullptr;
        *((_DWORD *)v14 + 2) = 0;
        *((_DWORD *)v14 + 3) = 0;
        if ( ((int (__fastcall *)(ITypeInfo *, _QWORD, ITypeInfo **))v2->lpVtbl->GetFuncDesc)(
               v2,
               (unsigned int)v13,
               &v19) >= 0 )
        {
          bstrString = nullptr;
          if ( ((int (__fastcall *)(ITypeInfo *, _QWORD, BSTR *, _QWORD, _QWORD, _QWORD))v2->lpVtbl->GetDocumentation)(
                 v2,
                 LODWORD(v19->lpVtbl),
                 &bstrString,
                 0,
                 0,
                 0) >= 0 )
          {
            pbstr = bstrString;
            bstrString = nullptr;
            v15 = *(OLECHAR **)v14;
            if ( *(BSTR *)v14 != pbstr )
            {
              SysFreeString(v15);
              v15 = pbstr;
              *(_QWORD *)v14 = pbstr;
            }
            *((_DWORD *)v14 + 2) = SysStringLen(v15);
            *((_DWORD *)v14 + 3) = v19->lpVtbl;
          }
          ((void (__fastcall *)(ITypeInfo *))v2->lpVtbl->ReleaseFuncDesc)(v2);
          SysFreeString(bstrString);
        }
        ++v13;
        v14 += 8;
      }
      while ( v13 < *v6 );
    }
    *v7 = v4;
    ((void (__fastcall *)(ITypeInfo *, __int64))v2->lpVtbl->ReleaseTypeAttr)(v2, v21);
  }
  return 0;
}

