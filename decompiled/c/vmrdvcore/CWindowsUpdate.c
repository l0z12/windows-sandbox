// Binary: vmrdvcore.dll
// Group:  CWindowsUpdate.c
// Functions: 22

// ==================== 0x18004d1b4: CWindowsUpdate::~CWindowsUpdate(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CWindowsUpdate::~CWindowsUpdate(CWindowsUpdate *this)
{
  __int64 v2; // rcx
  SAFEARRAY *v3; // rcx

  *(_QWORD *)this = &CWindowsUpdate::`vftable';
  v2 = *((_QWORD *)this + 4);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((SAFEARRAY **)this + 3);
  if ( v3 != nullptr && SafeArrayUnlock(v3) >= 0 && SafeArrayDestroy(*((SAFEARRAY **)this + 3)) >= 0 )
    *((_QWORD *)this + 3) = 0;
}

// ==================== 0x18004d260: CWindowsUpdate::ApplyUpdates(IUpdateSession *,IUpdateCollection *) ====================
// Hidden C++ exception states: #wind=11
__int64 __fastcall CWindowsUpdate::ApplyUpdates(CWindowsUpdate *this, IUpdateSession *a2, IUpdateCollection *a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  CWindowsUpdate *v14; // [rsp+60h] [rbp+20h] BYREF
  int v15; // [rsp+68h] [rbp+28h] BYREF
  int v16; // [rsp+78h] [rbp+38h] BYREF

  v14 = this;
  v11 = 0;
  v13 = 0;
  v12 = 0;
  v15 = 0;
  v16 = 0;
  LOWORD(v14) = 0;
  v5 = ((__int64 (__fastcall *)(IUpdateSession *, __int64 *))a2->lpVtbl->CreateUpdateInstaller)(a2, &v11);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, IUpdateCollection *))(*(_QWORD *)v11 + 128LL))(v11, a3);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 208LL))(v11, 0);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v11)(v11, &IID_IUpdateInstaller2, &v13);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 232LL))(v13, 0xFFFFFFFFLL);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 168LL))(v11, &v12);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 56LL))(v12, &v15);
              if ( v5 >= 0 )
              {
                v5 = v15;
                if ( v15 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 72LL))(v12, &v16);
                  if ( v5 >= 0 )
                  {
                    if ( v16 == 2 )
                    {
                      v5 = (*(__int64 (__fastcall **)(__int64, CWindowsUpdate **))(*(_QWORD *)v12 + 64LL))(v12, &v14);
                      if ( v5 >= 0 )
                      {
                        if ( (_WORD)v14 == 0xFFFF )
                          v5 = 1;
                      }
                      else
                      {
                        v8 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          v9 = 48;
                          goto LABEL_6;
                        }
                      }
                    }
                    else
                    {
                      if ( v16 == 3 || (v5 = -2147023673, v16 != 5) )
                        v5 = -2147467259;
                      v7 = (unsigned int)v5;
                      v8 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        v9 = 47;
                        goto LABEL_7;
                      }
                    }
                  }
                  else
                  {
                    v8 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v9 = 46;
                      goto LABEL_6;
                    }
                  }
                }
                else
                {
                  v8 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v9 = 45;
                    goto LABEL_6;
                  }
                }
              }
              else
              {
                v8 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v9 = 44;
                  goto LABEL_6;
                }
              }
            }
            else
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v9 = 43;
                goto LABEL_6;
              }
            }
          }
          else
          {
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v9 = 42;
              goto LABEL_6;
            }
          }
        }
        else
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 41;
            goto LABEL_6;
          }
        }
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 40;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 39;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 38;
LABEL_6:
      v7 = (unsigned int)v5;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v7);
    }
  }
  if ( v12 != 0 )
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v12 + 16LL))(v12, v4, v6, v7);
  if ( v13 != 0 )
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v13 + 16LL))(v13, v4, v6, v7);
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v11 + 16LL))(v11, v4, v6, v7);
  return (unsigned int)v5;
}

// ==================== 0x18004d664: CWindowsUpdate::DownloadUpdates(ISearchResult *,IUpdateCollection *) ====================
// Hidden C++ exception states: #wind=10
__int64 __fastcall CWindowsUpdate::DownloadUpdates(CWindowsUpdate *this, ISearchResult *a2, IUpdateCollection *a3)
{
  __int64 v4; // rdx
  HRESULT v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, OLECHAR *); // rdi
  OLECHAR *v12; // rsi
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF
  int v16; // [rsp+74h] [rbp+34h]
  ISearchResult *v17; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF

  v17 = a2;
  v16 = HIDWORD(this);
  ppv = nullptr;
  v14 = 0;
  v15 = 0;
  v5 = CoCreateInstance(&CLSID_UpdateDownloader, nullptr, 1u, &IID_IUpdateDownloader, &ppv);
  if ( v5 >= 0 )
  {
    v10 = ppv;
    v11 = *(__int64 (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 64LL);
    v12 = SysAllocString(L"RDV WU");
    v17 = (ISearchResult *)v12;
    v5 = v11(v10, v12);
    SysFreeString(v12);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, IUpdateCollection *))(*(_QWORD *)ppv + 112LL))(ppv, a3);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 128LL))(ppv, &v14);
        if ( v5 >= 0 )
        {
          if ( v14 != 0 )
          {
            LODWORD(v17) = 0;
            v5 = (*(__int64 (__fastcall **)(__int64, ISearchResult **))(*(_QWORD *)v14 + 56LL))(v14, &v17);
            if ( v5 >= 0 )
            {
              v5 = (int)v17;
              if ( (int)v17 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 64LL))(v14, &v15);
                if ( v5 >= 0 )
                {
                  if ( v15 == 2 )
                  {
                    v5 = 0;
                  }
                  else
                  {
                    if ( v15 == 3 || (v5 = -2147023673, v15 != 5) )
                      v5 = -2147467259;
                    v7 = (unsigned int)v5;
                    v8 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v9 = 37;
                      goto LABEL_7;
                    }
                  }
                }
                else
                {
                  v8 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v9 = 36;
                    goto LABEL_6;
                  }
                }
              }
              else
              {
                v8 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v9 = 35;
                  goto LABEL_6;
                }
              }
            }
            else
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v9 = 34;
                goto LABEL_6;
              }
            }
          }
        }
        else
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 33;
            goto LABEL_6;
          }
        }
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 32;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 31;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 30;
LABEL_6:
      v7 = (unsigned int)v5;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v7);
    }
  }
  if ( v14 != 0 )
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v14 + 16LL))(v14, v4, v6, v7);
  if ( ppv != nullptr )
    (*(void (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)ppv + 16LL))(ppv, v4, v6, v7);
  return (unsigned int)v5;
}

// ==================== 0x18004d988: CWindowsUpdate::GenerateIdentifierForSchedule(ushort * *) ====================
__int64 __fastcall CWindowsUpdate::GenerateIdentifierForSchedule(CWindowsUpdate *this, unsigned __int16 **a2)
{
  HRESULT v3; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  unsigned __int16 *v6; // rax
  GUID pguid; // [rsp+28h] [rbp-19h] BYREF
  OLECHAR sz[40]; // [rsp+38h] [rbp-9h] BYREF

  *(_DWORD *)&pguid.Data4[1] = 0;
  pguid.Data1 = 0u;
  pguid.Data2 = 0u;
  pguid.Data3 = 0u;
  pguid.Data4[0] = 0;
  *(_WORD *)&pguid.Data4[5] = 0;
  pguid.Data4[7] = 0;
  memset_0(sz, 0, sizeof(sz));
  v3 = CoCreateGuid(&pguid);
  if ( v3 >= 0 )
  {
    StringFromGUID2(&pguid, sz, 40);
    v6 = SysAllocString(sz);
    *a2 = v6;
    if ( v6 == nullptr )
    {
      v3 = -2147024882;
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 92;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 91;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, (unsigned int)v3);
    }
  }
  return (unsigned int)v3;
}

// ==================== 0x18004dab0: CWindowsUpdate::GetCurrentTaskIdentifier(ushort * *) ====================
__int64 __fastcall CWindowsUpdate::GetCurrentTaskIdentifier(CWindowsUpdate *this, unsigned __int16 **a2)
{
  LSTATUS ValueW; // eax
  unsigned int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-78h] BYREF
  OLECHAR psz[40]; // [rsp+50h] [rbp-68h] BYREF

  memset_0(psz, 0, sizeof(psz));
  pcbData[0] = 80;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\Task\\WindowsUpdate\\TaskInfo",
             L"Identifier",
             2u,
             nullptr,
             psz,
             pcbData);
  v4 = ValueW;
  if ( ValueW == 0 )
    goto LABEL_10;
  if ( ValueW > 0 )
    v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 86;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v4);
    }
  }
  else
  {
LABEL_10:
    v7 = SysAllocString(psz);
    *a2 = v7;
    if ( v7 != nullptr )
      return 0;
    v4 = 0x8007000E;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 87;
      goto LABEL_9;
    }
  }
  return v4;
}

// ==================== 0x18004dbe8: CWindowsUpdate::GetRebootRegKey(int *,ushort * *) ====================
__int64 __fastcall CWindowsUpdate::GetRebootRegKey(CWindowsUpdate *this, int *a2, unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  HLOCAL v6; // rdi
  LSTATUS v7; // eax
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  LSTATUS ValueW; // eax
  LSTATUS v12; // eax
  LSTATUS v13; // eax
  unsigned __int16 *v14; // rax
  HKEY hkey; // [rsp+40h] [rbp-10h] BYREF
  DWORD v17; // [rsp+80h] [rbp+30h] BYREF
  int v18; // [rsp+84h] [rbp+34h]
  DWORD pcbData; // [rsp+98h] [rbp+48h] BYREF

  v18 = HIDWORD(this);
  hkey = nullptr;
  pcbData = 0;
  v3 = 0;
  v17 = 0;
  v6 = nullptr;
  v7 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\Task\\WindowsUpdate",
         0,
         1u,
         &hkey);
  if ( v7 != 0 )
  {
    if ( v7 > 0 )
      v3 = (unsigned __int16)v7 | 0x80070000;
    else
      v3 = v7;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 49;
LABEL_9:
      v10 = v3;
LABEL_45:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v10);
    }
  }
  else
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, nullptr, L"Rebooting", 0x18u, nullptr, a2, &pcbData);
    if ( ValueW != 0 )
    {
      if ( ValueW > 0 )
        v3 = (unsigned __int16)ValueW | 0x80070000;
      else
        v3 = ValueW;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 50;
        goto LABEL_9;
      }
    }
    else
    {
      v12 = RegGetValueW(hkey, nullptr, L"Identifier", 2u, nullptr, nullptr, &v17);
      if ( v12 == 234 || (v12 > 0 ? (v3 = (unsigned __int16)v12 | 0x80070000) : (v3 = v12), (v3 & 0x80000000) == 0) )
      {
        v6 = LocalAlloc(0x40u, v17);
        if ( v6 != nullptr )
        {
          v13 = RegGetValueW(hkey, nullptr, L"Identifier", 2u, nullptr, v6, &v17);
          if ( v13 != 0 )
          {
            if ( v13 > 0 )
              v3 = (unsigned __int16)v13 | 0x80070000;
            else
              v3 = v13;
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v9 = 53;
              goto LABEL_9;
            }
          }
          else
          {
            v14 = SysAllocString((const OLECHAR *)v6);
            *a3 = v14;
            if ( v14 == nullptr )
            {
              v10 = 2147942414LL;
              v3 = 0x8007000E;
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v9 = 54;
                goto LABEL_45;
              }
            }
          }
        }
        else
        {
          v10 = 2147942414LL;
          v3 = 0x8007000E;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 52;
            goto LABEL_45;
          }
        }
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 51;
          goto LABEL_9;
        }
      }
    }
  }
  if ( hkey != nullptr )
    RegCloseKey(hkey);
  if ( v6 != nullptr )
    LocalFree(v6);
  return v3;
}

// ==================== 0x18004df00: CWindowsUpdate::Initialize(IRDVTaskPluginNotifySink *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowsUpdate::Initialize(struct _RTL_CRITICAL_SECTION *this, struct IRDVTaskPluginNotifySink *a2)
{
  CWindowsUpdate *SpinCount; // rcx
  int RebootRegKey; // eax
  CWindowsUpdate *v6; // rcx
  OLECHAR *v7; // rbx
  int ScheduleIfNeeded; // eax
  unsigned int v9; // edi
  int v11; // [rsp+30h] [rbp+8h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  bstrString = nullptr;
  InitializeCriticalSection(this + 1);
  if ( (struct IRDVTaskPluginNotifySink *)this->SpinCount != a2 )
  {
    if ( a2 != nullptr )
      (*(void (__fastcall **)(struct IRDVTaskPluginNotifySink *))(*(_QWORD *)a2 + 8LL))(a2);
    SpinCount = (CWindowsUpdate *)this->SpinCount;
    if ( SpinCount != nullptr )
      (*(void (__fastcall **)(CWindowsUpdate *))(*(_QWORD *)SpinCount + 16LL))(SpinCount);
    this->SpinCount = (ULONG_PTR)a2;
  }
  RebootRegKey = CWindowsUpdate::GetRebootRegKey(SpinCount, &v11, &bstrString);
  v7 = bstrString;
  if ( RebootRegKey < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskWinUpdate",
      1,
      RebootRegKey,
      (char *)L"GetRebootRegKey.");
  }
  else if ( v11 != 0 )
  {
    CWindowsUpdate::SetRebootRegKey(v6, 0, nullptr);
    (*(void (__fastcall **)(ULONG_PTR, OLECHAR *, __int64))(*(_QWORD *)this->SpinCount + 40LL))(this->SpinCount, v7, 5);
    (*(void (__fastcall **)(ULONG_PTR, OLECHAR *, __int64))(*(_QWORD *)this->SpinCount + 40LL))(this->SpinCount, v7, 6);
    ScheduleIfNeeded = CWindowsUpdate::SetNextScheduleIfNeeded((CWindowsUpdate *)this, v7);
    goto LABEL_12;
  }
  ScheduleIfNeeded = CWindowsUpdate::SetNextScheduleIfNeeded((CWindowsUpdate *)this);
LABEL_12:
  v9 = ScheduleIfNeeded;
  if ( ScheduleIfNeeded < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskWinUpdate",
      1,
      ScheduleIfNeeded,
      (char *)L"SetNextScheduleIfNeeded.");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v9);
    }
    v9 = 0;
  }
  SysFreeString(v7);
  return v9;
}

// ==================== 0x18004e068: CWindowsUpdate::ModifyPrivilege(ushort *,int) ====================
__int64 __fastcall CWindowsUpdate::ModifyPrivilege(CWindowsUpdate *this, unsigned __int16 *a2)
{
  signed int v2; // ebx
  HANDLE CurrentThread; // rax
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  signed int v8; // eax
  signed int v9; // eax
  HANDLE TokenHandle; // [rsp+30h] [rbp-30h] BYREF
  struct _LUID Luid; // [rsp+38h] [rbp-28h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  Luid = 0;
  TokenHandle = nullptr;
  NewState = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 0x28u, false, &TokenHandle) )
    goto LABEL_13;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
    goto LABEL_13;
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
  if ( v2 >= 0 )
  {
LABEL_13:
    if ( LookupPrivilegeValueW(nullptr, L"SeShutdownPrivilege", &Luid) )
      goto LABEL_18;
    v8 = GetLastError();
    v2 = v8;
    if ( v8 > 0 )
      v2 = (unsigned __int16)v8 | 0x80070000;
    if ( v2 >= 0 )
    {
LABEL_18:
      NewState.Privileges[0].Luid = Luid;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Attributes = 2;
      if ( !AdjustTokenPrivileges(TokenHandle, false, &NewState, 0, nullptr, nullptr) )
      {
        v9 = GetLastError();
        v2 = v9;
        if ( v9 > 0 )
          v2 = (unsigned __int16)v9 | 0x80070000;
        if ( v2 < 0 )
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 99;
            goto LABEL_26;
          }
        }
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 98;
        goto LABEL_26;
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 97;
LABEL_26:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, (unsigned int)v2);
    }
  }
  if ( TokenHandle != nullptr )
    CloseHandle(TokenHandle);
  return (unsigned int)v2;
}

// ==================== 0x18004e274: CWindowsUpdate::OrcToHresult(tagOperationResultCode,IUpdateExceptionCollection *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowsUpdate::OrcToHresult(
        CWindowsUpdate *this,
        tagOperationResultCode a2,
        IUpdateExceptionCollection *a3)
{
  int v4; // ebx
  unsigned int v7; // edi
  CWindowsUpdate *v9; // [rsp+40h] [rbp+20h] BYREF
  int v10; // [rsp+48h] [rbp+28h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  v9 = this;
  v4 = 0;
  if ( a2 != orcSucceeded )
  {
    if ( a2 != orcSucceededWithErrors )
    {
      if ( a2 == orcAborted )
        return (unsigned int)-2147023673;
      return (unsigned int)-2147467259;
    }
    if ( a3 == nullptr )
      return (unsigned int)-2147467259;
    v10 = 0;
    v4 = ((__int64 (__fastcall *)(IUpdateExceptionCollection *, int *))a3->lpVtbl->get_Count)(a3, &v10);
    if ( v4 >= 0 )
    {
      v7 = 0;
      if ( v10 <= 0 )
        return (unsigned int)-2147467259;
      while ( 1 )
      {
        LODWORD(v9) = 0;
        v11 = 0;
        v4 = ((__int64 (__fastcall *)(IUpdateExceptionCollection *, _QWORD, __int64 *))a3->lpVtbl->get_Item)(
               a3,
               v7,
               &v11);
        if ( v4 < 0 )
          break;
        v4 = (*(__int64 (__fastcall **)(__int64, CWindowsUpdate **))(*(_QWORD *)v11 + 64LL))(v11, &v9);
        if ( v4 < 0 )
        {
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              95,
              &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids,
              (unsigned int)v4);
          }
          if ( v11 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          return (unsigned int)v4;
        }
        if ( (_DWORD)v9 == -2145116137 )
        {
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              96,
              &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids,
              2149851159LL);
          }
          if ( v11 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          return (unsigned int)-2145116137;
        }
        if ( v11 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( (int)++v7 >= v10 )
          return (unsigned int)-2147467259;
      }
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          94,
          &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids,
          (unsigned int)v4);
      }
      if ( v11 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        93,
        &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids,
        (unsigned int)v4);
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x18004e4b0: CWindowsUpdate::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CWindowsUpdate::QueryInterface(CWindowsUpdate *this, const _GUID *a2, void **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a3 != nullptr )
  {
    if ( a2->Data1 == 0xA3CD98DF
      && a2->Data2 == 0xD5C2u
      && a2->Data3 == 0x4508u
      && *(_QWORD *)a2->Data4 == 0xCDAB3F93405837ADuLL
      || a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u && *(_QWORD *)a2->Data4 == 0x46000000000000C0LL )
    {
      *a3 = this;
      (*(void (__fastcall **)(CWindowsUpdate *))(*(_QWORD *)this + 8LL))(this);
    }
    else
    {
      *a3 = nullptr;
      return (unsigned int)-2147467262;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}

// ==================== 0x18004e520: CWindowsUpdate::Reboot(void) ====================
__int64 __fastcall CWindowsUpdate::Reboot(CWindowsUpdate *this, unsigned __int16 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  signed int v6; // eax

  v2 = CWindowsUpdate::ModifyPrivilege(this, a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v6 = InitiateShutdownW(nullptr, nullptr, 0, 0xC5u, 0x84020003);
    v3 = v6;
    if ( v6 > 0 )
      v3 = (unsigned __int16)v6 | 0x80070000;
    if ( (v3 & 0x80000000) != 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"PDTaskWinUpdate",
        1,
        v3,
        (char *)L"InitiateShutdown.");
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 59;
        goto LABEL_13;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskWinUpdate", 1, v2, (char *)L"ModifyPrivilege.");
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 58;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v3);
    }
  }
  return v3;
}

// ==================== 0x18004e614: CWindowsUpdate::RecordScheduledTask(_FILETIME,ushort *) ====================
__int64 __fastcall CWindowsUpdate::RecordScheduledTask(CWindowsUpdate *this, _FILETIME a2, unsigned __int16 *a3)
{
  DWORD dwLowDateTime; // ebx
  LSTATUS v5; // eax
  signed int v6; // edi
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  UINT v9; // eax
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF
  _FILETIME v14; // [rsp+78h] [rbp+10h]
  unsigned __int64 Data; // [rsp+88h] [rbp+20h] BYREF

  v14 = a2;
  hKey = nullptr;
  Data = 0;
  dwLowDateTime = a2.dwLowDateTime;
  v5 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\Task\\WindowsUpdate\\TaskInfo",
         0,
         nullptr,
         0,
         0x20006u,
         nullptr,
         &hKey,
         nullptr);
  v6 = v5;
  if ( v5 == 0 )
    goto LABEL_10;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 88;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, (unsigned int)v6);
    }
  }
  else
  {
LABEL_10:
    v9 = SysStringLen(a3);
    v10 = RegSetValueExW(hKey, L"Identifier", 0, 1u, (const BYTE *)a3, 2 * v9 + 2);
    v6 = v10;
    if ( v10 == 0 )
      goto LABEL_18;
    if ( v10 > 0 )
      v6 = (unsigned __int16)v10 | 0x80070000;
    if ( v6 < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 89;
        goto LABEL_9;
      }
    }
    else
    {
LABEL_18:
      Data = __PAIR64__(v14.dwHighDateTime, dwLowDateTime);
      v11 = RegSetValueExW(hKey, L"StartTime", 0, 0xBu, (const BYTE *)&Data, 8u);
      v6 = v11;
      if ( v11 == 0 )
        goto LABEL_26;
      if ( v11 > 0 )
        v6 = (unsigned __int16)v11 | 0x80070000;
      if ( v6 < 0 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 90;
          goto LABEL_9;
        }
      }
      else
      {
LABEL_26:
        v6 = 0;
      }
    }
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return (unsigned int)v6;
}

// ==================== 0x18004e810: CWindowsUpdate::Release(void) ====================
__int64 __fastcall CWindowsUpdate::Release(CWindowsUpdate *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v1 == 0 && this != nullptr )
    (*(void (__fastcall **)(CWindowsUpdate *, __int64))(*(_QWORD *)this + 56LL))(this, 1);
  return v1;
}

// ==================== 0x18004e848: CWindowsUpdate::SearchForUpdates(IUpdateSession *,ISearchResult * *,IUpdateCollection * *) ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall CWindowsUpdate::SearchForUpdates(
        CWindowsUpdate *this,
        IUpdateSession *a2,
        ISearchResult **a3,
        IUpdateCollection **a4)
{
  int v6; // r14d
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, OLECHAR *, ISearchResult **); // rdi
  CWindowsUpdate *v11; // rcx
  IUpdateExceptionCollection *v12; // rbx
  char v13; // r15
  IUpdateExceptionCollection *v14; // r8
  IUpdateExceptionCollection *v15; // rdi
  int v17; // [rsp+20h] [rbp-20h] BYREF
  IUpdateExceptionCollection *v18; // [rsp+28h] [rbp-18h] BYREF
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  IUpdateExceptionCollection *v20; // [rsp+38h] [rbp-8h]
  OLECHAR *v21; // [rsp+80h] [rbp+40h]
  tagOperationResultCode v22; // [rsp+88h] [rbp+48h] BYREF

  v22 = orcNotStarted;
  v19 = 0;
  v18 = nullptr;
  v17 = 0;
  v6 = ((__int64 (__fastcall *)(IUpdateSession *, __int64 *))a2->lpVtbl->CreateUpdateSearcher)(a2, &v19);
  if ( v6 >= 0 )
  {
    v9 = v19;
    v10 = *(__int64 (__fastcall **)(__int64, OLECHAR *, ISearchResult **))(*(_QWORD *)v19 + 152LL);
    v21 = SysAllocString(L"( IsInstalled=0 and IsHidden=0 and IsAssigned=1 )");
    v6 = v10(v9, v21, a3);
    SysFreeString(v21);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD, tagOperationResultCode *))(*a3)->lpVtbl->get_ResultCode)(*a3, &v22);
      if ( v6 >= 0 )
      {
        if ( ((int (__fastcall *)(_QWORD, IUpdateExceptionCollection **))(*a3)->lpVtbl->get_Warnings)(*a3, &v18) < 0 )
        {
          v15 = nullptr;
          v20 = nullptr;
          v13 = 2;
          v14 = nullptr;
          v12 = nullptr;
        }
        else
        {
          v12 = v18;
          v20 = v18;
          if ( v18 != nullptr )
            ((void (__fastcall *)(IUpdateExceptionCollection *))v18->lpVtbl->AddRef)(v18);
          v13 = 1;
          v14 = v12;
          v15 = v20;
        }
        v6 = CWindowsUpdate::OrcToHresult(v11, v22, v14);
        if ( (v13 & 2) != 0 )
        {
          v13 &= ~2u;
          if ( v15 != nullptr )
            ((void (__fastcall *)(IUpdateExceptionCollection *))v15->lpVtbl->Release)(v15);
        }
        if ( (v13 & 1) != 0 && v12 != nullptr )
          ((void (__fastcall *)(IUpdateExceptionCollection *))v12->lpVtbl->Release)(v12);
        if ( v6 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(_QWORD, IUpdateCollection **))(*a3)->lpVtbl->get_Updates)(*a3, a4);
          if ( v6 >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(_QWORD, int *))(*a4)->lpVtbl->get_Count)(*a4, &v17);
            if ( v6 >= 0 )
            {
              if ( v17 <= 0 )
                v6 = 1;
            }
            else
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v8 = 29;
                goto LABEL_6;
              }
            }
          }
          else
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 28;
              goto LABEL_6;
            }
          }
        }
        else
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 27;
            goto LABEL_6;
          }
        }
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 26;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 25;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 24;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, (unsigned int)v6);
    }
  }
  if ( v18 != nullptr )
    ((void (__fastcall *)(IUpdateExceptionCollection *))v18->lpVtbl->Release)(v18);
  if ( v19 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return (unsigned int)v6;
}

// ==================== 0x18004eb7c: CWindowsUpdate::SetNextScheduleIfNeeded(ushort *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowsUpdate::SetNextScheduleIfNeeded(CWindowsUpdate *this, BSTR bstrLeft)
{
  signed int CurrentTaskIdentifier; // eax
  signed int ScheduleIfNeeded; // edi
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  LSTATUS v8; // eax
  BSTR bstrRight; // [rsp+40h] [rbp+18h] BYREF

  bstrRight = nullptr;
  CurrentTaskIdentifier = CWindowsUpdate::GetCurrentTaskIdentifier(this, &bstrRight);
  ScheduleIfNeeded = 0;
  if ( CurrentTaskIdentifier != -2147024894 )
    ScheduleIfNeeded = CurrentTaskIdentifier;
  if ( ScheduleIfNeeded >= 0 )
  {
    if ( bstrLeft == nullptr )
      goto LABEL_19;
    if ( bstrRight == nullptr )
      goto LABEL_19;
    if ( VarBstrCmp(bstrLeft, bstrRight, 0x800u, 1u) != 1 )
      goto LABEL_19;
    v8 = RegDeleteKeyW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\Task\\WindowsUpdate\\TaskInfo");
    ScheduleIfNeeded = v8;
    if ( (v8 & 0xFFFFFFFD) == 0 )
      goto LABEL_19;
    if ( v8 > 0 )
      ScheduleIfNeeded = (unsigned __int16)v8 | 0x80070000;
    if ( ScheduleIfNeeded < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 64;
        goto LABEL_24;
      }
    }
    else
    {
LABEL_19:
      ScheduleIfNeeded = CWindowsUpdate::SetNextScheduleIfNeeded(this);
      if ( ScheduleIfNeeded < 0 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 65;
          goto LABEL_24;
        }
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 63;
LABEL_24:
      WPP_SF_d(
        *((_QWORD *)v6 + 2),
        v7,
        &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids,
        (unsigned int)ScheduleIfNeeded);
    }
  }
  SysFreeString(bstrRight);
  return (unsigned int)ScheduleIfNeeded;
}

// ==================== 0x18004ece4: CWindowsUpdate::SetNextScheduleIfNeeded(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowsUpdate::SetNextScheduleIfNeeded(CWindowsUpdate *this)
{
  LSTATUS ValueW; // eax
  CWindowsUpdate *v3; // rcx
  unsigned int v4; // ebx
  int v5; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  DWORD v11; // ebx
  CWindowsUpdate *v12; // rcx
  int CurrentTaskIdentifier; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  ULONGLONG v16; // rax
  ULONGLONG v17; // rax
  int ScheduleWin8; // eax
  BSTR bstrString; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 pvData; // [rsp+58h] [rbp-B0h] BYREF
  struct _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A8h] BYREF
  struct _OSVERSIONINFOEXW VersionInformation; // [rsp+68h] [rbp-A0h] BYREF

  bstrString = nullptr;
  pcbData[0] = 8;
  pvData = 0;
  SystemTimeAsFileTime = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\Task\\WindowsUpdate\\TaskInfo",
             L"StartTime",
             0x48u,
             nullptr,
             &pvData,
             pcbData);
  v4 = ValueW;
  if ( ValueW != 2 )
  {
    if ( ValueW != 0 )
    {
      if ( ValueW > 0 )
        v4 = (unsigned __int16)ValueW | 0x80070000;
      v7 = v4;
      if ( (v4 & 0x80000000) != 0 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
          goto LABEL_45;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          goto LABEL_25;
        v9 = 84;
        v10 = v4;
LABEL_24:
        WPP_SF_d(*((_QWORD *)v6 + 2), v9, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v10);
        v6 = WPP_GLOBAL_Control;
        goto LABEL_25;
      }
    }
    v11 = HIDWORD(pvData);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( SystemTimeAsFileTime.dwHighDateTime <= v11 || SystemTimeAsFileTime.dwHighDateTime - v11 <= 0xCA )
    {
      v8 = 0;
      bstrString = nullptr;
      v7 = 0;
    }
    else
    {
      CurrentTaskIdentifier = CWindowsUpdate::GetCurrentTaskIdentifier(v12, &bstrString);
      v4 = CurrentTaskIdentifier;
      v7 = CurrentTaskIdentifier;
      if ( CurrentTaskIdentifier < 0 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
          goto LABEL_45;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          goto LABEL_25;
        v9 = 85;
        v10 = (unsigned int)CurrentTaskIdentifier;
        goto LABEL_24;
      }
      v8 = 1;
    }
LABEL_31:
    if ( v8 == 0 )
      goto LABEL_45;
    memset_0(&VersionInformation.dwBuildNumber, 0, 0x110u);
    VersionInformation.dwOSVersionInfoSize = 284;
    VersionInformation.dwMajorVersion = 6;
    VersionInformation.dwMinorVersion = 2;
    v16 = VerSetConditionMask(0, 2u, 3u);
    v17 = VerSetConditionMask(v16, 1u, 3u);
    if ( VerifyVersionInfoW(&VersionInformation, 3u, v17) )
    {
      ScheduleWin8 = CWindowsUpdate::SetNextScheduleWin8(this, bstrString);
      v7 = ScheduleWin8;
      if ( ScheduleWin8 >= 0 )
        goto LABEL_45;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_45;
      }
      v14 = 61;
    }
    else
    {
      ScheduleWin8 = CWindowsUpdate::SetNextScheduleWin7(this, bstrString);
      v7 = ScheduleWin8;
      if ( ScheduleWin8 >= 0 )
        goto LABEL_45;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_45;
      }
      v14 = 62;
    }
    v15 = (unsigned int)ScheduleWin8;
    goto LABEL_44;
  }
  v5 = CWindowsUpdate::GenerateIdentifierForSchedule(v3, &bstrString);
  v4 = v5;
  if ( v5 >= 0 )
  {
    v8 = 1;
    v7 = v4;
    goto LABEL_31;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      83,
      &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids,
      (unsigned int)v5);
    v6 = WPP_GLOBAL_Control;
  }
  v7 = v4;
LABEL_25:
  if ( v6 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v6 + 28) & 1) != 0
    && *((_BYTE *)v6 + 25) >= 2u )
  {
    v14 = 60;
    v15 = v4;
LABEL_44:
    WPP_SF_d(*((_QWORD *)v6 + 2), v14, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v15);
  }
LABEL_45:
  SysFreeString(bstrString);
  return v7;
}

// ==================== 0x18004f01c: CWindowsUpdate::SetNextScheduleWin7(ushort *) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall CWindowsUpdate::SetNextScheduleWin7(CWindowsUpdate *this, unsigned __int16 *a2)
{
  int v4; // edi
  int Instance; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  signed int LastError; // eax
  signed int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 (__fastcall *v13)(__int64, struct _FILETIME, _QWORD, struct _FILETIME, BSTR, unsigned __int16 *, __int64); // rsi
  __int64 v14; // rbx
  BSTR v15; // rdi
  CWindowsUpdate *v16; // rcx
  struct _FILETIME FileTime; // [rsp+40h] [rbp-29h] BYREF
  int v19; // [rsp+48h] [rbp-21h] BYREF
  int v20; // [rsp+4Ch] [rbp-1Dh] BYREF
  __int64 v21; // [rsp+50h] [rbp-19h] BYREF
  LPVOID ppv[2]; // [rsp+58h] [rbp-11h] BYREF
  struct _SYSTEMTIME SystemTime; // [rsp+68h] [rbp-1h] BYREF
  struct _SYSTEMTIME UniversalTime; // [rsp+78h] [rbp+Fh] BYREF

  ppv[0] = nullptr;
  v21 = 0;
  v20 = 0;
  v19 = 0;
  v4 = 0;
  SystemTime = 0;
  UniversalTime = 0;
  FileTime = 0;
  Instance = CoCreateInstance(&CLSID_AutomaticUpdates, nullptr, 1u, &IID_IAutomaticUpdates, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 88LL))(ppv[0], &v21);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 88LL))(v21, &v20);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 104LL))(v21, &v19);
        if ( Instance >= 0 )
        {
          GetLocalTime(&SystemTime);
          if ( v20 == 0 || v20 == SystemTime.wDayOfWeek + 1 )
          {
            if ( v19 <= SystemTime.wHour )
              v4 = v20 != 0 ? 7 : 1;
          }
          else
          {
            v4 = v20 - 1 - SystemTime.wDayOfWeek;
            if ( v20 - 1 < SystemTime.wDayOfWeek )
              v4 += 7;
          }
          SystemTime.wHour = v19;
          SystemTime.wMinute = 0u;
          SystemTime.wSecond = 0u;
          SystemTime.wMilliseconds = 0;
          if ( TzSpecificLocalTimeToSystemTime(nullptr, &SystemTime, &UniversalTime) )
            goto LABEL_38;
          LastError = GetLastError();
          Instance = LastError;
          if ( LastError > 0 )
            Instance = (unsigned __int16)LastError | 0x80070000;
          if ( Instance >= 0 )
          {
LABEL_38:
            if ( SystemTimeToFileTime(&UniversalTime, &FileTime) )
              goto LABEL_43;
            v9 = GetLastError();
            Instance = v9;
            if ( v9 > 0 )
              Instance = (unsigned __int16)v9 | 0x80070000;
            if ( Instance >= 0 )
            {
LABEL_43:
              if ( v4 != 0 )
              {
                v10 = 864000000000LL * v4;
                v11 = v10 + *(_QWORD *)&FileTime;
                FileTime.dwLowDateTime += v10;
                FileTime.dwHighDateTime = HIDWORD(v11);
              }
              v12 = *((_QWORD *)this + 4);
              v13 = *(__int64 (__fastcall **)(__int64, struct _FILETIME, _QWORD, struct _FILETIME, BSTR, unsigned __int16 *, __int64))(*(_QWORD *)v12 + 24LL);
              v14 = *((_QWORD *)this + 3);
              v15 = SysAllocString(L"RDV Windows Update");
              ppv[1] = v15;
              Instance = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v13)(
                           v12,
                           FileTime,
                           *(_QWORD *)((char *)this + 12),
                           FileTime,
                           v15,
                           a2,
                           v14);
              SysFreeString(v15);
              if ( Instance >= 0 )
              {
                Instance = CWindowsUpdate::RecordScheduledTask(v16, FileTime, a2);
                if ( Instance < 0 )
                {
                  v6 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v7 = 73;
                    goto LABEL_55;
                  }
                }
              }
              else
              {
                v6 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v7 = 72;
                  goto LABEL_55;
                }
              }
            }
            else
            {
              v6 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v7 = 71;
                goto LABEL_55;
              }
            }
          }
          else
          {
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 70;
              goto LABEL_55;
            }
          }
        }
        else
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 69;
            goto LABEL_55;
          }
        }
      }
      else
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 68;
          goto LABEL_55;
        }
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 67;
        goto LABEL_55;
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 66;
LABEL_55:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, (unsigned int)Instance);
    }
  }
  if ( v21 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( ppv[0] != nullptr )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  return (unsigned int)Instance;
}

// ==================== 0x18004f44c: CWindowsUpdate::SetNextScheduleWin8(ushort *) ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall CWindowsUpdate::SetNextScheduleWin8(CWindowsUpdate *this, unsigned __int16 *a2)
{
  int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *); // rdi
  __int128 v9; // xmm11
  IRecordInfo *pRecInfo; // xmm10_8
  __int128 v11; // xmm9
  IRecordInfo *v12; // xmm8_8
  __int128 v13; // xmm7
  __int64 v14; // xmm6_8
  signed int LastError; // eax
  signed int v16; // eax
  __int64 v17; // r14
  __int64 (__fastcall *v18)(__int64, struct _FILETIME, _QWORD, struct _FILETIME, OLECHAR *, unsigned __int16 *, __int64); // rsi
  __int64 v19; // rbx
  OLECHAR *v20; // rdi
  CWindowsUpdate *v21; // rcx
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  struct _FILETIME FileTime; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  VARIANTARG v26; // [rsp+60h] [rbp-A8h] BYREF
  VARIANTARG v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+90h] [rbp-78h]
  VARIANTARG v29; // [rsp+98h] [rbp-70h] BYREF
  VARIANTARG pvarg; // [rsp+B0h] [rbp-58h] BYREF
  OLECHAR *v31; // [rsp+C8h] [rbp-40h]
  __int128 v32; // [rsp+D8h] [rbp-30h] BYREF
  IRecordInfo *v33; // [rsp+E8h] [rbp-20h]
  __int128 v34; // [rsp+F8h] [rbp-10h] BYREF
  IRecordInfo *v35; // [rsp+108h] [rbp+0h]
  __int128 v36; // [rsp+118h] [rbp+10h] BYREF
  __int64 v37; // [rsp+128h] [rbp+20h]
  __int128 v38; // [rsp+138h] [rbp+30h] BYREF
  __int64 v39; // [rsp+148h] [rbp+40h]
  struct _SYSTEMTIME SystemTime; // [rsp+158h] [rbp+50h] BYREF
  struct _SYSTEMTIME UniversalTime; // [rsp+168h] [rbp+60h] BYREF

  ppv = nullptr;
  v25 = 0;
  v26.vt = 0u;
  v26.wReserved1 = 0u;
  v26.wReserved2 = 0u;
  v26.wReserved3 = 0u;
  SystemTime = 0;
  UniversalTime = 0;
  FileTime = 0;
  v4 = CoCreateInstance(&CLSID_TaskScheduler, nullptr, 1u, &IID_ITaskService, &ppv);
  if ( v4 >= 0 )
  {
    v7 = ppv;
    v8 = *(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *))(*(_QWORD *)ppv + 80LL);
    VariantInit(&pvarg);
    v9 = *(_OWORD *)&pvarg.vt;
    pRecInfo = pvarg.pRecInfo;
    VariantInit(&v29);
    v11 = *(_OWORD *)&v29.vt;
    v12 = v29.pRecInfo;
    VariantInit((VARIANTARG *)&v27.decVal.8);
    v13 = *(_OWORD *)&v27.decVal.Lo32;
    v14 = v28;
    VariantInit((VARIANTARG *)&v26.decVal.8);
    v32 = v9;
    v33 = pRecInfo;
    v34 = v11;
    v35 = v12;
    v36 = v13;
    v37 = v14;
    v38 = *(_OWORD *)&v26.decVal.Lo32;
    v39 = *(_QWORD *)&v27.vt;
    v4 = v8(v7, &v38, &v36, &v34, &v32);
    VariantClear((VARIANTARG *)&v26.decVal.8);
    VariantClear((VARIANTARG *)&v27.decVal.8);
    VariantClear(&v29);
    VariantClear(&pvarg);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &IID_IMaintenanceScheduler, &v25);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v25 + 152LL))(v25, &v26);
        if ( v4 >= 0 )
        {
          if ( VariantTimeToSystemTime(*(DOUBLE *)&v26.vt, &SystemTime) != 0 )
          {
            if ( TzSpecificLocalTimeToSystemTime(nullptr, &SystemTime, &UniversalTime) )
              goto LABEL_37;
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
            if ( v4 >= 0 )
            {
LABEL_37:
              if ( SystemTimeToFileTime(&UniversalTime, &FileTime) )
                goto LABEL_42;
              v16 = GetLastError();
              v4 = v16;
              if ( v16 > 0 )
                v4 = (unsigned __int16)v16 | 0x80070000;
              if ( v4 >= 0 )
              {
LABEL_42:
                v17 = *((_QWORD *)this + 4);
                v18 = *(__int64 (__fastcall **)(__int64, struct _FILETIME, _QWORD, struct _FILETIME, OLECHAR *, unsigned __int16 *, __int64))(*(_QWORD *)v17 + 24LL);
                v19 = *((_QWORD *)this + 3);
                v20 = SysAllocString(L"RDV Windows Update");
                v31 = v20;
                v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v18)(
                       v17,
                       FileTime,
                       *(_QWORD *)((char *)this + 12),
                       FileTime,
                       v20,
                       a2,
                       v19);
                SysFreeString(v20);
                if ( v4 >= 0 )
                {
                  v4 = CWindowsUpdate::RecordScheduledTask(v21, FileTime, a2);
                  if ( v4 < 0 )
                  {
                    v5 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v6 = 82;
                      goto LABEL_52;
                    }
                  }
                }
                else
                {
                  v5 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v6 = 81;
                    goto LABEL_52;
                  }
                }
              }
              else
              {
                v5 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v6 = 80;
                  goto LABEL_52;
                }
              }
            }
            else
            {
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v6 = 79;
                goto LABEL_52;
              }
            }
          }
          else
          {
            v4 = -2147467259;
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v6 = 78;
              goto LABEL_52;
            }
          }
        }
        else
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v6 = 77;
            goto LABEL_52;
          }
        }
      }
      else
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 76;
          goto LABEL_52;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 75;
        goto LABEL_52;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 74;
LABEL_52:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, (unsigned int)v4);
    }
  }
  if ( v25 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  if ( ppv != nullptr )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v4;
}

// ==================== 0x18004f99c: CWindowsUpdate::SetRebootRegKey(int,ushort *) ====================
__int64 __fastcall CWindowsUpdate::SetRebootRegKey(CWindowsUpdate *this, int a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  LSTATUS v5; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  UINT samDesired; // [rsp+28h] [rbp-30h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  int Data; // [rsp+68h] [rbp+10h] BYREF

  Data = a2;
  hKey = nullptr;
  v3 = 0;
  v5 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\Task\\WindowsUpdate",
         0,
         nullptr,
         0,
         2u,
         nullptr,
         &hKey,
         nullptr);
  if ( v5 != 0 )
  {
    if ( v5 > 0 )
      v3 = (unsigned __int16)v5 | 0x80070000;
    else
      v3 = v5;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v7 = 55;
  }
  else
  {
    v8 = RegSetValueExW(hKey, L"Rebooting", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v8 != 0 )
    {
      if ( v8 > 0 )
        v3 = (unsigned __int16)v8 | 0x80070000;
      else
        v3 = v8;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_29;
      }
      v7 = 56;
    }
    else
    {
      if ( a3 != nullptr )
      {
        samDesired = SysStringByteLen(a3);
        v9 = RegSetValueExW(hKey, L"Identifier", 0, 1u, (const BYTE *)a3, samDesired);
      }
      else
      {
        v9 = RegSetValueExW(hKey, L"Identifier", 0, 1u, (const BYTE *)&LocaleName, 2u);
      }
      if ( v9 == 0 )
        goto LABEL_29;
      v3 = v9 > 0 ? (unsigned __int16)v9 | 0x80070000 : v9;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_29;
      }
      v7 = 57;
    }
  }
  WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v3);
LABEL_29:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return v3;
}

// ==================== 0x18004fb90: CWindowsUpdate::StartTask(ushort *,ushort *,tagSAFEARRAY *) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall CWindowsUpdate::StartTask(
        struct _RTL_CRITICAL_SECTION *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        tagSAFEARRAY *a4)
{
  struct _RTL_CRITICAL_SECTION *v6; // rdi
  HRESULT Instance; // eax
  int v8; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  int ScheduleIfNeeded; // eax
  IUpdateSession *v13; // rbx
  HRESULT (__stdcall *put_ClientApplicationID)(IUpdateSession *, BSTR); // rsi
  int v15; // eax
  CWindowsUpdate *v16; // rcx
  int v17; // eax
  int v18; // eax
  ISearchResult *v19; // rdx
  CWindowsUpdate *v20; // rcx
  int v21; // eax
  int v22; // eax
  CWindowsUpdate *v23; // rcx
  int v24; // eax
  CWindowsUpdate *v25; // rcx
  unsigned __int16 *v26; // rdx
  CWindowsUpdate *v27; // rcx
  wchar_t *v28; // r9
  IUpdateCollection *v29; // [rsp+30h] [rbp-20h] BYREF
  ISearchResult *v30[2]; // [rsp+38h] [rbp-18h] BYREF
  BSTR v31; // [rsp+48h] [rbp-8h]
  IUpdateSession *ppv; // [rsp+80h] [rbp+30h] BYREF

  ppv = nullptr;
  v30[0] = nullptr;
  v29 = nullptr;
  v6 = this + 1;
  v30[1] = (ISearchResult *)(this + 1);
  EnterCriticalSection(this + 1);
  Instance = CoCreateInstance(
               &GUID_4cb43d7f_7eee_4906_8698_60da1c38f2fe,
               nullptr,
               1u,
               &GUID_816858a4_260d_4260_933a_2585f1abc76b,
               (LPVOID *)&ppv);
  v8 = Instance;
  if ( Instance < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskWinUpdate",
      1,
      Instance,
      (char *)L"Failed to get IUpdateSession interface.");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 19;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, (unsigned int)v8);
      goto LABEL_7;
    }
    goto LABEL_7;
  }
  v13 = ppv;
  put_ClientApplicationID = ppv->lpVtbl->put_ClientApplicationID;
  v31 = SysAllocString(L"RDV WU");
  v8 = ((__int64 (__fastcall *)(IUpdateSession *, BSTR))put_ClientApplicationID)(v13, v31);
  SysFreeString(v31);
  if ( v8 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskWinUpdate",
      1,
      v8,
      (char *)L"put_ClientApplicationID.");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 20;
      goto LABEL_6;
    }
LABEL_7:
    (*(void (__fastcall **)(ULONG_PTR, unsigned __int16 *, _QWORD))(*(_QWORD *)this->SpinCount + 40LL))(
      this->SpinCount,
      a3,
      ((v8 >> 31) & 1u) + 6);
    if ( v8 >= 0 )
    {
      ScheduleIfNeeded = CWindowsUpdate::SetNextScheduleIfNeeded((CWindowsUpdate *)this, a3);
      v8 = ScheduleIfNeeded;
      if ( ScheduleIfNeeded < 0 )
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"PDTaskWinUpdate",
          1,
          ScheduleIfNeeded,
          (char *)L"SetNextScheduleIfNeeded.");
    }
    goto LABEL_10;
  }
  v15 = (*(__int64 (__fastcall **)(ULONG_PTR, unsigned __int16 *, __int64))(*(_QWORD *)this->SpinCount + 40LL))(
          this->SpinCount,
          a3,
          1);
  if ( v15 < 0 )
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskWinUpdate",
      1,
      v15,
      (char *)L"OnTaskStateChange.");
  v17 = CWindowsUpdate::SearchForUpdates(v16, ppv, v30, &v29);
  v8 = v17;
  if ( v17 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskWinUpdate",
      1,
      v17,
      (char *)L"SearchForUpdates.");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 21;
      goto LABEL_6;
    }
    goto LABEL_7;
  }
  if ( v17 == 1 )
  {
    v8 = 0;
    goto LABEL_7;
  }
  v18 = (*(__int64 (__fastcall **)(ULONG_PTR, unsigned __int16 *, __int64))(*(_QWORD *)this->SpinCount + 40LL))(
          this->SpinCount,
          a3,
          2);
  if ( v18 < 0 )
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskWinUpdate",
      1,
      v18,
      (char *)L"OnTaskStateChange.");
  v21 = CWindowsUpdate::DownloadUpdates(v20, v19, v29);
  v8 = v21;
  if ( v21 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskWinUpdate",
      1,
      v21,
      (char *)L"DownloadUpdates.");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 22;
      goto LABEL_6;
    }
    goto LABEL_7;
  }
  v22 = (*(__int64 (__fastcall **)(ULONG_PTR, unsigned __int16 *, __int64))(*(_QWORD *)this->SpinCount + 40LL))(
          this->SpinCount,
          a3,
          3);
  if ( v22 < 0 )
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"PDTaskWinUpdate",
      1,
      v22,
      (char *)L"OnTaskStateChange.");
  v24 = CWindowsUpdate::ApplyUpdates(v23, ppv, v29);
  v8 = v24;
  if ( v24 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskWinUpdate", 1, v24, (char *)L"ApplyUpdates.");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 23;
      goto LABEL_6;
    }
    goto LABEL_7;
  }
  if ( v24 != 1 )
    goto LABEL_7;
  (*(void (__fastcall **)(ULONG_PTR, unsigned __int16 *, __int64))(*(_QWORD *)this->SpinCount + 40LL))(
    this->SpinCount,
    a3,
    4);
  v8 = CWindowsUpdate::SetRebootRegKey(v25, 1, a3);
  if ( v8 >= 0 )
  {
    v8 = CWindowsUpdate::Reboot(v27, v26);
    if ( v8 >= 0 )
      goto LABEL_10;
    v28 = L"Reboot.";
  }
  else
  {
    v28 = L"SetRebootRegKey.";
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"PDTaskWinUpdate", 1, v8, (char *)v28);
  (*(void (__fastcall **)(ULONG_PTR, unsigned __int16 *, __int64))(*(_QWORD *)this->SpinCount + 40LL))(
    this->SpinCount,
    a3,
    7);
LABEL_10:
  LeaveCriticalSection(v6);
  if ( v29 != nullptr )
    ((void (__fastcall *)(IUpdateCollection *))v29->lpVtbl->Release)(v29);
  if ( v30[0] != nullptr )
    ((void (__fastcall *)(ISearchResult *))v30[0]->lpVtbl->Release)(v30[0]);
  if ( ppv != nullptr )
    ((void (__fastcall *)(IUpdateSession *))ppv->lpVtbl->Release)(ppv);
  return (unsigned int)v8;
}

// ==================== 0x180050000: CWindowsUpdate::Terminate(long) ====================
__int64 __fastcall CWindowsUpdate::Terminate(struct _RTL_CRITICAL_SECTION *this, unsigned int a2)
{
  DeleteCriticalSection(this + 1);
  return a2;
}

// ==================== 0x180050030: CWindowsUpdate::get_PluginName(ushort * *) ====================
__int64 __fastcall CWindowsUpdate::get_PluginName(CWindowsUpdate *this, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int16 *v7; // rax

  v2 = 0;
  if ( a2 != nullptr )
  {
    v7 = SysAllocString(L"RDV Windows Update Task Plugin");
    *a2 = v7;
    if ( v7 == nullptr )
    {
      v6 = 2147942414LL;
      v2 = 0x8007000E;
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 18;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v2 = 0x80070057;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 17;
      v6 = 2147942487LL;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_adaa3e3c6b0e39481a162fa7cd1887e3_Traceguids, v6);
    }
  }
  return v2;
}

