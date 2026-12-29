// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd.c
// Functions: 3

// ==================== 0x180025bf0: RdVhd::Uvhd::IDirectoryHelper_CreateInstance(RdVhd::Uvhd::IDirectoryHelper * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::IDirectoryHelper_CreateInstance(RdVhd::Uvhd *this, RdVhd::Uvhd::IDirectoryHelper **a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // eax

  if ( this != nullptr )
  {
    *(_QWORD *)this = 0;
    v4 = operator new(0x30u);
    v5 = v4;
    if ( v4 != nullptr )
    {
      *v4 = &RdVhd::Uvhd::CDirectoryHelper::`vftable';
      *((_DWORD *)v4 + 5) = 128;
      v4[4] = 0;
      *((_DWORD *)v4 + 7) = 0;
      *((_DWORD *)v4 + 6) = 0;
      *((_DWORD *)v4 + 10) = 0x8000000;
      *((_DWORD *)v4 + 4) = 0;
      v4[1] = &CPathString::`vftable';
      v6 = RdVhd::Uvhd::CDirectoryHelper::Initialize((RdVhd::Uvhd::CDirectoryHelper *)v4);
      v3 = v6;
      if ( v6 >= 0 )
      {
        *(_QWORD *)this = v5;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v6, (char *)L"Initialize()");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v3);
        }
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)(v5 + 1));
        *v5 = &RdVhd::Uvhd::IDirectoryHelper::`vftable';
        operator delete(v5);
      }
    }
    else
    {
      v3 = 0x8007000E;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -2147024882,
        (char *)L"new CDirectoryHelper");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
          2147942414LL);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, L"ppInstance");
    }
    return (unsigned int)-2147024809;
  }
  return v3;
}

// ==================== 0x180025d94: RdVhd::Uvhd::IDirectoryIterator_CreateInstance(ushort const *,ulong,RdVhd::Uvhd::IDirectoryIterator * *) ====================
__int64 __fastcall RdVhd::Uvhd::IDirectoryIterator_CreateInstance(
        RdVhd::Uvhd *this,
        const unsigned __int16 *a2,
        RdVhd::Uvhd::CDirectoryIterator **a3,
        RdVhd::Uvhd::IDirectoryIterator **a4)
{
  RdVhd::Uvhd::CDirectoryIterator *v6; // rax
  unsigned int v7; // r8d
  RdVhd::Uvhd::CDirectoryIterator *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi

  *a3 = nullptr;
  v6 = (RdVhd::Uvhd::CDirectoryIterator *)operator new(0x270u);
  v8 = v6;
  if ( v6 != nullptr )
  {
    *((_QWORD *)v6 + 1) = 0;
    *((_QWORD *)v6 + 76) = -1;
    *(_QWORD *)v6 = &RdVhd::Uvhd::CDirectoryIterator::`vftable';
    v9 = RdVhd::Uvhd::CDirectoryIterator::Initialize(v6, (const unsigned __int16 *)this, v7);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *a3 = v8;
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v9, (char *)L"Initialize");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 185, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v10);
      }
      RdVhd::Uvhd::CDirectoryIterator::~CDirectoryIterator(v8);
      operator delete(v8);
    }
  }
  else
  {
    v10 = 0x8007000E;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -2147024882,
      (char *)L"new CDirectoryIterator");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 184, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, 2147942414LL);
    }
  }
  return v10;
}

// ==================== 0x180025ecc: RdVhd::Uvhd::IUvhdDiskManager_CreateInstance(RdVhd::Uvhd::IUvhdDiskManager * *) ====================
__int64 __fastcall RdVhd::Uvhd::IUvhdDiskManager_CreateInstance(RdVhd::Uvhd *this, RdVhd::Uvhd::IUvhdDiskManager **a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax
  RdVhd::Uvhd::IDirectoryHelper **v5; // rdx
  RdVhd::Uvhd::CUvhdDiskManager *v6; // rbx
  int Instance; // eax

  if ( this != nullptr )
  {
    *(_QWORD *)this = 0;
    v4 = operator new(0x18u);
    v6 = (RdVhd::Uvhd::CUvhdDiskManager *)v4;
    if ( v4 != nullptr )
    {
      v4[2] = 0;
      *v4 = &RdVhd::Uvhd::CUvhdDiskManager::`vftable';
      v4[1] = &RdVhd::Util::CVhdHelper::`vftable';
      Instance = RdVhd::Uvhd::IDirectoryHelper_CreateInstance((RdVhd::Uvhd *)(v4 + 2), v5);
      v3 = Instance;
      if ( Instance >= 0 )
      {
        *(_QWORD *)this = v6;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          Instance,
          (char *)L"CDirectoryHelper::CreateInstance()");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v3);
        }
        RdVhd::Uvhd::CUvhdDiskManager::~CUvhdDiskManager(v6);
        operator delete(v6);
      }
    }
    else
    {
      v3 = 0x8007000E;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
          2147942414LL);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, L"ppInstance");
    }
    return (unsigned int)-2147024809;
  }
  return v3;
}

