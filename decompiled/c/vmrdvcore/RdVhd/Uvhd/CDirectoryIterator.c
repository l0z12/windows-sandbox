// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd/CDirectoryIterator.c
// Functions: 6

// ==================== 0x180027460: RdVhd::Uvhd::CDirectoryIterator::~CDirectoryIterator(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall RdVhd::Uvhd::CDirectoryIterator::~CDirectoryIterator(RdVhd::Uvhd::CDirectoryIterator *this)
{
  void *v2; // rdi
  void *v3; // rcx

  *(_QWORD *)this = &RdVhd::Uvhd::CDirectoryIterator::`vftable';
  v2 = *((void **)this + 1);
  if ( v2 != nullptr )
  {
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>(*((CBaseStringT<unsigned short> **)this + 1));
    operator delete(v2);
  }
  v3 = *((void **)this + 76);
  if ( v3 != (void *)-1LL )
    FindClose(v3);
  *(_QWORD *)this = &RdVhd::Uvhd::IDirectoryIterator::`vftable';
}

// ==================== 0x18002a1d4: RdVhd::Uvhd::CDirectoryIterator::FindFirstFileW(ushort const *,_WIN32_FIND_DATAW *) ====================
// Hidden C++ exception states: #wind=1
HANDLE __fastcall RdVhd::Uvhd::CDirectoryIterator::FindFirstFileW(
        RdVhd::Uvhd::CDirectoryIterator *this,
        const unsigned __int16 *a2,
        _WIN32_FIND_DATAW *a3)
{
  HANDLE FirstFileW; // rbx
  signed int LastError; // eax
  const WCHAR *v7; // rax
  void **v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]

  FirstFileW = FindFirstFileW(a2, a3);
  if ( FirstFileW == (HANDLE)-1LL && GetLastError() == 3 )
  {
    *(_QWORD *)((char *)&v10 + 4) = 128;
    v11 = 0;
    HIDWORD(v10) = 0;
    LODWORD(v12) = 0x8000000;
    LODWORD(v10) = 0;
    v9 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x50320000;
    }
    _TraceNrmRdvVmEx(
      (char *)L"UVHD",
      LastError,
      L"FindFirstFileW failed for path '%s'. Trying with long path",
      a2,
      v9,
      v10,
      v11,
      v12);
    v7 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v9);
    FirstFileW = FindFirstFileW(v7, a3);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v9);
  }
  return FirstFileW;
}

// ==================== 0x18002a2e0: RdVhd::Uvhd::CDirectoryIterator::GetCurrent(void) ====================
struct RdVhd::Uvhd::FSObject *__fastcall RdVhd::Uvhd::CDirectoryIterator::GetCurrent(
        RdVhd::Uvhd::CDirectoryIterator *this)
{
  return *((struct RdVhd::Uvhd::FSObject **)this + 1);
}

// ==================== 0x18002aa48: RdVhd::Uvhd::CDirectoryIterator::Initialize(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryIterator::Initialize(
        RdVhd::Uvhd::CDirectoryIterator *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const unsigned __int16 *v8; // rdx
  HANDLE FirstFileW; // rax
  int v10; // eax
  void **v12; // [rsp+20h] [rbp-30h] BYREF
  int v13; // [rsp+28h] [rbp-28h]
  int v14; // [rsp+2Ch] [rbp-24h]
  int v15; // [rsp+30h] [rbp-20h]
  int v16; // [rsp+34h] [rbp-1Ch]
  const unsigned __int16 *v17; // [rsp+38h] [rbp-18h]
  int v18; // [rsp+40h] [rbp-10h]

  v14 = 128;
  v17 = nullptr;
  v16 = 0;
  v15 = 0;
  v18 = 0x8000000;
  v13 = 0;
  v12 = &CPathString::`vftable';
  *((_DWORD *)this + 154) = 0;
  v3 = CPathString::BuildPath((CPathString *)&v12, a2, L"*");
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = (unsigned int)v13;
    if ( v13 < 0 )
      goto LABEL_13;
    v8 = v17;
    if ( v17 != nullptr )
    {
      if ( *(_DWORD *)&v17[v16] != -272716322 )
        v7 = 2147942423LL;
      v13 = v7;
    }
    if ( (int)v7 < 0 || v15 == 0 )
LABEL_13:
      v8 = &CBaseStringT<unsigned short>::m_EmptyString;
    FirstFileW = RdVhd::Uvhd::CDirectoryIterator::FindFirstFileW(
                   (RdVhd::Uvhd::CDirectoryIterator *)v7,
                   v8,
                   (_WIN32_FIND_DATAW *)((char *)this + 16));
    *((_QWORD *)this + 76) = FirstFileW;
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v10 = RdVhd::Uvhd::CDirectoryIterator::SkipDotsAndSetCurrent(this);
      v4 = v10;
      if ( v10 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v10, (char *)L"Skip dots");
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 170;
          goto LABEL_20;
        }
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v3,
      (char *)L"Build directory search string");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 169;
LABEL_20:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v4);
    }
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v12);
  return v4;
}

// ==================== 0x18002b5c0: RdVhd::Uvhd::CDirectoryIterator::MoveNext(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryIterator::MoveNext(RdVhd::Uvhd::CDirectoryIterator *this)
{
  void *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  signed int LastError; // eax

  v2 = *((void **)this + 1);
  if ( v2 != nullptr )
  {
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>(*((CBaseStringT<unsigned short> **)this + 1));
    operator delete(v2);
  }
  *((_QWORD *)this + 1) = 0;
  if ( FindNextFileW(*((HANDLE *)this + 76), (LPWIN32_FIND_DATAW)((char *)this + 16)) )
  {
    v3 = RdVhd::Uvhd::CDirectoryIterator::SkipDotsAndSetCurrent(this);
    v4 = v3;
    if ( v3 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v3,
        (char *)L"Skip dots and set current item");
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 180;
LABEL_21:
        WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v4);
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError == 18 )
    {
      return 1;
    }
    else
    {
      if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
      {
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
        v4 = v4 & 0x8000FFFF | 0x50250000;
      }
      if ( (v4 & 0x80000000) != 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v4, (char *)L"FindNextFile");
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 181;
          goto LABEL_21;
        }
      }
    }
  }
  return v4;
}

// ==================== 0x18002c83c: RdVhd::Uvhd::CDirectoryIterator::SkipDotsAndSetCurrent(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryIterator::SkipDotsAndSetCurrent(RdVhd::Uvhd::CDirectoryIterator *this)
{
  signed int v2; // ebx
  __int64 v3; // rbp
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  void *v6; // rsi
  _WORD *v7; // rsi
  signed int LastError; // eax
  char *v9; // rax
  int v10; // eax

  v2 = 0;
  v3 = -1;
  if ( *((_QWORD *)this + 76) == -1 )
  {
    v2 = -797114362;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -797114362,
      (char *)L"FindFile handle is INVALID_HANDLE_VALUE");
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 173;
LABEL_46:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)v2);
    }
  }
  else
  {
    v6 = *((void **)this + 1);
    if ( v6 != nullptr )
    {
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>(*((CBaseStringT<unsigned short> **)this + 1));
      operator delete(v6);
    }
    *((_QWORD *)this + 1) = 0;
    v7 = (_WORD *)((char *)this + 60);
    if ( (*((_BYTE *)this + 16) & 0x10) != 0 )
    {
      while ( 1 )
      {
        if ( *v7 != 46
          || *((_WORD *)this + 31) != 0 && (*v7 != 46 || *((_WORD *)this + 31) != 46 || *((_WORD *)this + 32) != 0) )
        {
LABEL_23:
          if ( v2 != 0 )
            return (unsigned int)v2;
          goto LABEL_24;
        }
        if ( !FindNextFileW(*((HANDLE *)this + 76), (LPWIN32_FIND_DATAW)((char *)this + 16)) )
        {
          LastError = GetLastError();
          v2 = LastError;
          if ( LastError == 18 )
            return 1;
          if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
          {
            if ( LastError > 0 )
              v2 = (unsigned __int16)LastError | 0x80070000;
            v2 = v2 & 0x8000FFFF | 0x50240000;
          }
          if ( v2 < 0 )
            break;
        }
        if ( (*((_BYTE *)this + 16) & 0x10) == 0 )
          goto LABEL_23;
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v2, (char *)L"FindNextFile");
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 174;
        goto LABEL_46;
      }
    }
    else
    {
LABEL_24:
      v9 = (char *)operator new(0x30u);
      if ( v9 != nullptr )
      {
        *(_QWORD *)(v9 + 36) = 0;
        *((_DWORD *)v9 + 11) = 0;
        *(_QWORD *)(v9 + 12) = 128;
        *((_QWORD *)v9 + 3) = 0;
        *((_DWORD *)v9 + 5) = 0;
        *((_DWORD *)v9 + 8) = 0x8000000;
        *(_QWORD *)v9 = &CPathString::`vftable';
        *((_QWORD *)this + 1) = v9;
        *((_DWORD *)v9 + 4) = 0;
        *((_DWORD *)v9 + 2) = 0;
        if ( this == (RdVhd::Uvhd::CDirectoryIterator *)-60LL )
          goto LABEL_37;
        do
          ++v3;
        while ( v7[v3] != 0 );
        v10 = CBaseStringT<unsigned short>::Append(
                (CBaseStringT<unsigned short> *)v9,
                (const unsigned __int16 *)this + 30,
                v3);
        v2 = v10;
        if ( v10 >= 0 )
        {
LABEL_37:
          *(_DWORD *)(*((_QWORD *)this + 1) + 40LL) = *((_DWORD *)this + 4);
          v2 = *(_DWORD *)(*((_QWORD *)this + 1) + 40LL);
          if ( v2 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v2, (char *)L"Save attributes");
            v4 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v5 = 177;
              goto LABEL_46;
            }
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v10, (char *)L"Set current path");
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v5 = 176;
            goto LABEL_46;
          }
        }
      }
      else
      {
        *((_QWORD *)this + 1) = 0;
        v2 = -2147024882;
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v5 = 175;
          goto LABEL_46;
        }
      }
    }
  }
  return (unsigned int)v2;
}

