// Binary: WindowsSandboxClient.exe
// Group:  ATL/CStringT.c
// Functions: 4

// ==================== 0x1400187f0: ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(wchar_t const *) ====================
// Hidden C++ exception states: #wind=1
ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *__fastcall ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
        ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *this,
        const wchar_t *Source)
{
  *(_QWORD *)this = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  if ( (unsigned __int64)Source - 1 > 0xFFFE )
    ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::operator=(this, Source);
  else
    ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::LoadStringW(
      this,
      (unsigned __int16)Source);
  return this;
}

// ==================== 0x140018b00: ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::operator=(wchar_t const *) ====================
// Hidden C++ exception states: #wind=1
struct ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *__fastcall ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::operator=(
        ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *this,
        const wchar_t *Source)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r14
  char *v7; // rcx
  __int64 v8; // rsi
  char *v9; // rdx
  __int64 v10; // rax
  volatile signed __int32 *v11; // rdx
  __int64 v12; // rbx

  if ( Source == nullptr )
    goto LABEL_17;
  v4 = -1;
  do
    ++v4;
  while ( Source[v4] != 0 );
  if ( (_DWORD)v4 != 0 )
  {
    v5 = *(unsigned int *)(*(_QWORD *)this - 16LL);
    v6 = ((__int64)Source - *(_QWORD *)this) >> 1;
    if ( (int)((*(_DWORD *)(*(_QWORD *)this - 12LL) - v4) | (1 - *(_DWORD *)(*(_QWORD *)this - 8LL))) < 0 )
      ATL::CSimpleStringT<wchar_t,0>::PrepareWrite2(this, v4);
    v7 = *(char **)this;
    v8 = 2LL * (int)v4;
    if ( v6 > v5 )
    {
      memcpy_s_0(v7, 2LL * (int)v4, Source, 2LL * (int)v4);
    }
    else
    {
      v9 = &v7[2 * v6];
      if ( v8 != 0 )
      {
        if ( v7 != nullptr && v9 != nullptr )
        {
          memmove_0(v7, v9, 2LL * (int)v4);
        }
        else
        {
          *(_DWORD *)_o__errno(v7, v9) = 22;
          invalid_parameter_noinfo();
        }
      }
    }
    if ( (int)v4 < 0 || (int)v4 > *(_DWORD *)(*(_QWORD *)this - 12LL) )
      ATL::AtlThrowImpl(-2147024809);
    *(_DWORD *)(*(_QWORD *)this - 16LL) = v4;
    *(_WORD *)(v8 + *(_QWORD *)this) = 0;
  }
  else
  {
LABEL_17:
    v10 = *(_QWORD *)this;
    v11 = (volatile signed __int32 *)(*(_QWORD *)this - 24LL);
    v12 = *(_QWORD *)v11;
    if ( *((_DWORD *)v11 + 2) != 0 )
    {
      if ( *((int *)v11 + 4) >= 0 )
      {
        if ( _InterlockedDecrement(v11 + 4) <= 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 8LL))(*(_QWORD *)v11);
        *(_QWORD *)this = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) + 24;
      }
      else
      {
        if ( *(int *)(v10 - 12) < 0 )
          ATL::AtlThrowImpl(-2147024809);
        *(_DWORD *)(v10 - 16) = 0;
        **(_WORD **)this = 0;
      }
    }
  }
  return this;
}

// ==================== 0x140019600: ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::LoadStringW(uint) ====================
__int64 __fastcall ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::LoadStringW(
        ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *this,
        unsigned int a2)
{
  HMODULE HInstanceAt; // rbx
  int v5; // esi
  HRSRC Resource; // rax
  ATL::CAtlBaseModule *v7; // rcx
  int v8; // edx

  HInstanceAt = ATL::CAtlBaseModule::GetHInstanceAt(this, 0);
  v5 = 1;
  if ( HInstanceAt == nullptr )
    return 0;
  while ( 1 )
  {
    Resource = FindResourceExW(HInstanceAt, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
    if ( Resource != nullptr && ATL::_AtlGetStringResourceImage(HInstanceAt, Resource, a2) != nullptr )
      break;
    v8 = v5++;
    HInstanceAt = ATL::CAtlBaseModule::GetHInstanceAt(v7, v8);
    if ( HInstanceAt == nullptr )
      return 0;
  }
  return ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::LoadStringW(this, HInstanceAt, a2);
}

// ==================== 0x1400196bc: ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::LoadStringW(HINSTANCE__ *,uint) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::LoadStringW(
        ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *this,
        HINSTANCE hModule,
        unsigned int a3)
{
  HRSRC Resource; // rax
  const struct ATL::ATLSTRINGRESOURCEIMAGE *StringResourceImage; // rax
  const struct ATL::ATLSTRINGRESOURCEIMAGE *v8; // rsi
  rsize_t v9; // rbx
  errno_t v10; // eax

  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a3 >> 4) + 1), 0);
  if ( Resource == nullptr )
    return 0;
  StringResourceImage = ATL::_AtlGetStringResourceImage(hModule, Resource, a3);
  v8 = StringResourceImage;
  if ( StringResourceImage == nullptr )
    return 0;
  v9 = *(unsigned __int16 *)StringResourceImage;
  if ( ((1 - *(_DWORD *)(*(_QWORD *)this - 8LL)) | (*(_DWORD *)(*(_QWORD *)this - 12LL) - (int)v9)) < 0 )
    ATL::CSimpleStringT<wchar_t,0>::PrepareWrite2(this, v9);
  v10 = o_wmemcpy_s_0(*(wchar_t **)this, v9, (const wchar_t *)v8 + 1, *(unsigned __int16 *)v8);
  if ( v10 != 0 )
  {
    if ( v10 == 12 )
      ATL::AtlThrowImpl(-2147024882);
    if ( v10 == 22 || v10 == 34 )
      ATL::AtlThrowImpl(-2147024809);
    if ( v10 != 80 )
      ATL::AtlThrowImpl(-2147467259);
  }
  if ( (int)v9 > *(_DWORD *)(*(_QWORD *)this - 12LL) )
    ATL::AtlThrowImpl(-2147024809);
  *(_DWORD *)(*(_QWORD *)this - 16LL) = v9;
  *(_WORD *)(*(_QWORD *)this + 2 * v9) = 0;
  return 1;
}

