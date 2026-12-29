// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd/CRemappedPath.c
// Functions: 1

// ==================== 0x180037294: RdVhd::Uvhd::CRemappedPath::CreateInstance(ushort const *,RdVhd::Uvhd::CRemappedPath::PathType::Type,RdVhd::Uvhd::CRemappedPath * *) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall RdVhd::Uvhd::CRemappedPath::CreateInstance(
        const unsigned __int16 *Src,
        enum RdVhd::Uvhd::CRemappedPath::PathType::Type a2,
        struct RdVhd::Uvhd::CRemappedPath **a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // edi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // r8
  int v13; // eax

  if ( Src == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 11;
      v8 = L"szPath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_f33f9f3d02953db7b1e4642e662815a3_Traceguids, v8);
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v7 = 12;
    v8 = L"ppInstance";
    goto LABEL_6;
  }
  *a3 = nullptr;
  v10 = operator new(0x38u);
  v11 = v10;
  if ( v10 != nullptr )
  {
    *(_QWORD *)((char *)v10 + 12) = 128;
    v10[3] = 0;
    *((_DWORD *)v10 + 5) = 0;
    *((_DWORD *)v10 + 8) = 0x8000000;
    *((_DWORD *)v10 + 2) = 0;
    *v10 = &CPathString::`vftable';
    *((_DWORD *)v10 + 10) = 0;
    v10[6] = 0;
    *((_DWORD *)v10 + 4) = 0;
    *((_DWORD *)v10 + 2) = 0;
    v12 = -1;
    do
      ++v12;
    while ( Src[v12] != 0 );
    v13 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)v10, Src, v12);
    v9 = v13;
    if ( v13 >= 0 )
    {
      *((_DWORD *)v11 + 10) = a2;
      *a3 = (struct RdVhd::Uvhd::CRemappedPath *)v11;
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v13, (char *)L"strPath.Set(szPath)");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14, &WPP_f33f9f3d02953db7b1e4642e662815a3_Traceguids, v9);
      }
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)v11);
      operator delete(v11);
    }
  }
  else
  {
    v9 = 0x8007000E;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, -2147024882, (char *)L"new CRemappedPath");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_f33f9f3d02953db7b1e4642e662815a3_Traceguids, 2147942414LL);
    }
  }
  return v9;
}

