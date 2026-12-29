// Binary: WindowsSandboxClient.exe
// Group:  ATL/CDialogImplBaseT.c
// Functions: 3

// ==================== 0x14000eed8: ATL::CDialogImplBaseT<ATL::CWindow>::DialogProc(HWND__ *,uint,unsigned __int64,__int64) ====================
static __int64 __fastcall ATL::CDialogImplBaseT<ATL::CWindow>::DialogProc(
        HWND a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 (__fastcall **v8)(HWND, __int64, _QWORD, __int64, __int64, LONG_PTR *, _DWORD); // rax
  __int64 (__fastcall *v9)(HWND, __int64, _QWORD, __int64, __int64, LONG_PTR *, _DWORD); // rax
  int v10; // eax
  int v11; // r14d
  bool v17; // zf
  int v22; // eax
  __int64 v23; // rdx
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-38h]
  __int64 v27; // [rsp+50h] [rbp-30h]
  __int64 v28; // [rsp+58h] [rbp-28h]
  int v29; // [rsp+60h] [rbp-20h]
  int v30; // [rsp+64h] [rbp-1Ch]
  int v31; // [rsp+68h] [rbp-18h]
  int v32; // [rsp+70h] [rbp-10h]
  int v33; // [rsp+74h] [rbp-Ch]
  LONG_PTR dwNewLong; // [rsp+A0h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a1 + 6);
  v6 = *((_QWORD *)a1 + 1);
  v29 = 0;
  v31 = 0;
  v30 = 0;
  dwNewLong = 0;
  *((_QWORD *)a1 + 6) = &v25;
  v8 = *(__int64 (__fastcall ***)(HWND, __int64, _QWORD, __int64, __int64, LONG_PTR *, _DWORD))a1;
  v28 = a4;
  v9 = *v8;
  v27 = a3;
  v32 = 56;
  v33 = 1;
  v25 = v6;
  v26 = a2;
  v10 = v9(a1, v6, a2, a3, a4, &dwNewLong, 0);
  *((_QWORD *)a1 + 6) = v4;
  v11 = v10;
  if ( v10 != 0 )
  {
    if ( a2 > 0x133 )
    {
      switch ( a2 )
      {
        case 0x134u:
        case 0x135u:
        case 0x136u:
          goto LABEL_17;
        default:
          break;
      }
      if ( a2 == 311 )
        goto LABEL_17;
      v17 = a2 == 312;
    }
    else
    {
      switch ( a2 )
      {
        case 0x2Eu:
        case 0x2Fu:
        case 0x133u:
          goto LABEL_17;
        default:
          break;
      }
      switch ( a2 )
      {
        case 0x37u:
        case 0x39u:
        case 0x110u:
          goto LABEL_17;
        default:
          break;
      }
      v17 = a2 == 306;
    }
    if ( !v17 )
    {
      SetWindowLongPtrW(*((HWND *)a1 + 1), 0, dwNewLong);
      goto LABEL_20;
    }
LABEL_17:
    v11 = dwNewLong;
    goto LABEL_20;
  }
  if ( a2 == 130 )
    *((_DWORD *)a1 + 14) |= 1u;
LABEL_20:
  v22 = *((_DWORD *)a1 + 14);
  if ( (v22 & 1) != 0 && *((_QWORD *)a1 + 6) == 0 )
  {
    v23 = *((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = 0;
    *((_DWORD *)a1 + 14) = v22 & 0xFFFFFFFE;
    (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)a1 + 24LL))(a1, v23);
  }
  return v11;
}

// ==================== 0x14000f17c: ATL::CDialogImplBaseT<ATL::CWindow>::ExecuteDlgInit(int) ====================
__int64 __fastcall ATL::CDialogImplBaseT<ATL::CWindow>::ExecuteDlgInit(HWND *this)
{
  HMODULE v1; // rbx
  unsigned int v3; // edi
  HRSRC ResourceW; // rax
  HGLOBAL Resource; // rax
  const CHAR *v6; // rbx
  int v7; // esi
  unsigned __int16 v8; // ax
  __int64 v9; // r14
  const CHAR *v10; // rbx
  LRESULT v11; // rax
  unsigned int v12; // ecx
  LPARAM v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C0h]
  __int128 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  LPARAM lParam; // [rsp+70h] [rbp-90h] BYREF
  char v19; // [rsp+78h] [rbp-88h] BYREF
  void *Block; // [rsp+180h] [rbp+80h] BYREF
  char v21; // [rsp+188h] [rbp+88h] BYREF

  v1 = hModule;
  v3 = 1;
  ResourceW = FindResourceW(hModule, (LPCWSTR)0x66, (LPCWSTR)0xF0);
  if ( ResourceW != nullptr )
  {
    Resource = LoadResource(v1, ResourceW);
    if ( Resource != nullptr )
    {
      v6 = (const CHAR *)LockResource(Resource);
      if ( v6 != nullptr )
      {
        do
        {
          v7 = *(unsigned __int16 *)v6;
          if ( (_WORD)v7 == 0 )
            break;
          v8 = *((_WORD *)v6 + 1);
          v9 = *((unsigned int *)v6 + 1);
          v10 = v6 + 8;
          if ( v8 == 1027 )
          {
            ATL::CA2WEX<128>::CA2WEX<128>((wchar_t **)&lParam, v10);
            v11 = SendDlgItemMessageW(*(this + 1), v7, 0x143u, 0, lParam);
            v12 = 0;
            if ( v11 != -1 )
              v12 = v3;
            v3 = v12;
            if ( (char *)lParam != &v19 )
              free((void *)lParam);
          }
          else if ( v8 == 4660 )
          {
            v14[1] = -1;
            v14[0] = 1;
            v15 = 0;
            v17 = 0;
            v16 = 0;
            *(_QWORD *)&v15 = *ATL::CA2WEX<128>::CA2WEX<128>((wchar_t **)&Block, v10);
            if ( Block != &v21 )
              free(Block);
            if ( SendDlgItemMessageW(*(this + 1), v7, 0x40Bu, 0, (LPARAM)v14) == -1 )
              v3 = 0;
          }
          v6 = &v10[v9];
        }
        while ( v3 != 0 );
      }
    }
  }
  return v3;
}

// ==================== 0x140022e00: ATL::CDialogImplBaseT<ATL::CWindow>::StartDialogProc(HWND__ *,uint,unsigned __int64,__int64) ====================
_QWORD *__fastcall ATL::CDialogImplBaseT<ATL::CWindow>::StartDialogProc(
        ATL::CAtlWinModule *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax
  size_t v9; // rbx
  void *v10; // rsi
  AtlThunkData_t *Data; // rax
  WNDPROC v12; // rbx

  result = ATL::CAtlWinModule::ExtractCreateWndData(a1);
  v9 = (size_t)result;
  if ( result != nullptr )
  {
    result[1] = a1;
    v10 = (void *)(*(__int64 (__fastcall **)(_QWORD *))(*result + 16LL))(result);
    Data = *(AtlThunkData_t **)(v9 + 40);
    if ( Data != nullptr || (Data = AtlThunk_AllocateData(), *(_QWORD *)(v9 + 40) = Data, Data != nullptr) )
      AtlThunk_InitData(Data, v10, v9);
    v12 = AtlThunk_DataToCode(*(AtlThunkData_t **)(v9 + 40));
    SetWindowLongPtrW((HWND)a1, 8, (LONG_PTR)v12);
    return (_QWORD *)((INT_PTR (__fastcall *)(ATL::CAtlWinModule *, _QWORD, __int64, __int64))v12)(a1, a2, a3, a4);
  }
  return result;
}

