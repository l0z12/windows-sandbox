// Binary: WindowsSandbox.exe
// Group:  ATL.c
// Functions: 3

// ==================== 0x14000d848: ATL::AtlThrowImpl(long) ====================
void __fastcall __noreturn ATL::AtlThrowImpl(int a1)
{
  char pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  ATL::CAtlException::CAtlException((ATL::CAtlException *)&pExceptionObject, a1);
  throw (ATL::CAtlException *)&pExceptionObject;
}

// ==================== 0x1400152d8: ATL::_AtlGetStringResourceImage(HINSTANCE__ *,HRSRC__ *,uint) ====================
const struct ATL::ATLSTRINGRESOURCEIMAGE *__fastcall ATL::_AtlGetStringResourceImage(
        HINSTANCE hModule,
        HRSRC hResInfo,
        char a3)
{
  HGLOBAL Resource; // rax
  unsigned __int64 v7; // rbx
  char *v8; // rcx
  int v9; // edi

  Resource = LoadResource(hModule, hResInfo);
  if ( Resource != nullptr )
  {
    v7 = (unsigned __int64)LockResource(Resource);
    if ( v7 != 0 )
    {
      v8 = (char *)(v7 + SizeofResource(hModule, hResInfo));
      v9 = a3 & 0xF;
      if ( v9 != 0 )
      {
        while ( v7 < (unsigned __int64)v8 )
        {
          v7 += 2LL * *(unsigned __int16 *)v7 + 2;
          if ( --v9 == 0 )
            goto LABEL_6;
        }
      }
      else
      {
LABEL_6:
        if ( v7 < (unsigned __int64)v8 )
          return (const struct ATL::ATLSTRINGRESOURCEIMAGE *)(v7 & -(__int64)(*(_WORD *)v7 != 0));
      }
    }
  }
  return nullptr;
}

// ==================== 0x14001b250: ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>(ATL::_ATL_BASE_MODULE70 *,ATL::_ATL_WIN_MODULE70 *,ATL::_ATL_WNDCLASSINFOW *,__int64 (**)(HWND__ *,uint,unsigned __int64,__int64),ATL::AtlModuleRegisterWndClassInfoParamW) ====================
__int64 __fastcall ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rdi
  __int64 v7; // rsi
  const WCHAR *v8; // rdx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  HINSTANCE v14; // rcx
  HINSTANCE v15; // rax
  const WCHAR *v16; // rdi
  HINSTANCE v17; // rcx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int16 ClassInfo; // ax
  ATOM v23; // ax
  int v24; // ecx
  ATOM v25; // si
  unsigned int v26; // edi
  __int64 v27; // rax
  __int64 v28; // rdx
  ATOM *v29; // r8
  struct tagWNDCLASSEXW wcx; // [rsp+28h] [rbp-61h] BYREF
  struct tagWNDCLASSEXW v31; // [rsp+78h] [rbp-11h] BYREF

  if ( a3 == 0 || a4 == nullptr )
    return 0;
  if ( *(_WORD *)(a3 + 108) == 0 )
  {
    EnterCriticalSection(&stru_14004FBA8);
    if ( *(_WORD *)(a3 + 108) != 0 )
      goto LABEL_29;
    if ( *(_QWORD *)(a3 + 80) != 0 )
    {
      v6 = *(_QWORD *)(a3 + 64);
      v7 = *(_QWORD *)(a3 + 8);
      memset_0(&wcx, 0, sizeof(wcx));
      v8 = *(const WCHAR **)(a3 + 80);
      wcx.cbSize = 80;
      if ( !GetClassInfoExW(nullptr, v8, &wcx) && !GetClassInfoExW(hInstance, *(LPCWSTR *)(a3 + 80), &wcx) )
      {
        LeaveCriticalSection(&stru_14004FBA8);
        return 0;
      }
      v10 = *(_OWORD *)&wcx.cbClsExtra;
      *(_OWORD *)a3 = *(_OWORD *)&wcx.cbSize;
      v11 = *(_OWORD *)&wcx.hIcon;
      *(_OWORD *)(a3 + 16) = v10;
      v12 = *(_OWORD *)&wcx.hbrBackground;
      *(_OWORD *)(a3 + 32) = v11;
      v13 = *(_OWORD *)&wcx.lpszClassName;
      *(_OWORD *)(a3 + 48) = v12;
      *(_OWORD *)(a3 + 64) = v13;
      *(_QWORD *)(a3 + 88) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(a3 + 64) = v6;
      *(_QWORD *)(a3 + 8) = v7;
    }
    else
    {
      v14 = off_14004F7B0;
      if ( *(_DWORD *)(a3 + 104) != 0 )
        v14 = nullptr;
      *(_QWORD *)(a3 + 40) = LoadCursorW(v14, *(LPCWSTR *)(a3 + 96));
    }
    v15 = hInstance;
    *(_DWORD *)(a3 + 4) &= ~0x4000u;
    v16 = *(const WCHAR **)(a3 + 64);
    *(_QWORD *)(a3 + 24) = v15;
    if ( v16 == nullptr )
    {
      v16 = (const WCHAR *)(a3 + 110);
      swprintf_s((wchar_t *const)(a3 + 110), 0x45u, L"ATL:%p", a3);
      *(_QWORD *)(a3 + 64) = a3 + 110;
    }
    v17 = *(HINSTANCE *)(a3 + 24);
    v18 = *(_OWORD *)(a3 + 16);
    *(_OWORD *)&v31.cbSize = *(_OWORD *)a3;
    v19 = *(_OWORD *)(a3 + 32);
    *(_OWORD *)&v31.cbClsExtra = v18;
    v20 = *(_OWORD *)(a3 + 48);
    *(_OWORD *)&v31.hIcon = v19;
    v21 = *(_OWORD *)(a3 + 64);
    *(_OWORD *)&v31.hbrBackground = v20;
    *(_OWORD *)&v31.lpszClassName = v21;
    ClassInfo = GetClassInfoExW(v17, v16, &v31);
    *(_WORD *)(a3 + 108) = ClassInfo;
    if ( ClassInfo != 0 )
      goto LABEL_29;
    v23 = RegisterClassExW((const WNDCLASSEXW *)a3);
    v24 = dword_14004FBE0;
    v25 = v23;
    if ( dword_14004FBE0 != dword_14004FBE4 )
    {
      v28 = qword_14004FBD8;
      goto LABEL_25;
    }
    if ( dword_14004FBE4 != 0 )
    {
      v26 = 2 * dword_14004FBE0;
      if ( (dword_14004FBE0 & 0x40000000) != 0 )
        goto LABEL_28;
    }
    else
    {
      v26 = 1;
    }
    if ( v26 <= 0x3FFFFFFFuLL )
    {
      v27 = _o__recalloc(qword_14004FBD8, v26, 2);
      v28 = v27;
      if ( v27 != 0 )
      {
        v24 = dword_14004FBE0;
        dword_14004FBE4 = v26;
        qword_14004FBD8 = v27;
LABEL_25:
        v29 = (ATOM *)(v28 + 2LL * v24);
        if ( v29 != nullptr )
        {
          *v29 = v25;
          v24 = dword_14004FBE0;
        }
        dword_14004FBE0 = v24 + 1;
      }
    }
LABEL_28:
    *(_WORD *)(a3 + 108) = v25;
LABEL_29:
    LeaveCriticalSection(&stru_14004FBA8);
  }
  if ( *(_QWORD *)(a3 + 80) != 0 )
    *a4 = *(_QWORD *)(a3 + 88);
  return *(unsigned __int16 *)(a3 + 108);
}

