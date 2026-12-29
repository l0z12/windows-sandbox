// Binary: vmchipset.dll
// Group:  BiosNvramVariable.c
// Functions: 4

// ==================== 0x180020bb0: BiosNvramVariable::LoadFromRepository(BiosNvramStore *,IBiosNvramRepository *,BiosUtilities::NvramVariable const &) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall BiosNvramVariable::LoadFromRepository(
        __int64 a1,
        BiosNvramStore *a2,
        struct IBiosNvramRepository *a3,
        const BiosUtilities::NvramVariable *a4)
{
  struct BiosNvramVariable *v8; // rbx
  void *v10; // [rsp+30h] [rbp-38h]

  *(_QWORD *)a1 = 0;
  v10 = operator new(0xB8u);
  memset_0(v10, 0, 0xB8u);
  v8 = BiosNvramVariable::BiosNvramVariable((BiosNvramVariable *)v10, a2, a4);
  Vml::VmSharableObject::IncrementUserCount(v8);
  *(_QWORD *)a1 = v8;
  BiosUtilities::NvramVariable::LoadData((struct BiosNvramVariable *)((char *)v8 + 80), a3);
  *((_QWORD *)a2 + 2) += (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 160LL) - *(_DWORD *)(*(_QWORD *)a1 + 152LL));
  return a1;
}

// ==================== 0x180020c50: BiosNvramVariable::BiosNvramVariable(BiosNvramStore *,BiosUtilities::NvramVariable const &) ====================
// Hidden C++ exception states: #wind=2
BiosNvramVariable *__fastcall BiosNvramVariable::BiosNvramVariable(
        BiosNvramVariable *this,
        BiosNvramStore *a2,
        const BiosUtilities::NvramVariable *a3)
{
  Vml::VmSharableObject::VmSharableObject(this);
  *(_QWORD *)this = &BiosNvramVariable::`vftable';
  std::wstring::wstring((BiosNvramVariable *)((char *)this + 80), a3);
  *((__m128i *)this + 7) = *((__m128i *)a3 + 2);
  *((_DWORD *)this + 32) = *((_DWORD *)a3 + 12);
  *(__m128i *)((char *)this + 132) = *(__m128i *)((char *)a3 + 52);
  std::vector<enum gsl::byte>::vector<enum gsl::byte>(
    (BiosNvramVariable *)((char *)this + 152),
    (const BiosUtilities::NvramVariable *)((char *)a3 + 72));
  *((_QWORD *)this + 22) = a2;
  if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    VmlDebugTrace(49344, L"BiosNvramVariable: constructor\n");
  return this;
}

// ==================== 0x180024768: BiosNvramVariable::GetDataSpan(void) ====================
_QWORD *__fastcall BiosNvramVariable::GetDataSpan(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v6,
    *(_QWORD *)(a1 + 152),
    *(_QWORD *)(a1 + 160) - *(_QWORD *)(a1 + 152));
  v3 = v6[0];
  if ( v6[0] == -1 || (v4 = v6[1], *a2 = v6[0], a2[1] = v4, v4 == 0) && v3 != 0 )
  {
    _o_terminate(v3);
    __debugbreak();
  }
  return a2;
}

// ==================== 0x1800521d4: BiosNvramVariable::~BiosNvramVariable(void) ====================
void __fastcall BiosNvramVariable::~BiosNvramVariable(BiosNvramVariable *this)
{
  BiosUtilities::NvramVariable::~NvramVariable((BiosNvramVariable *)((char *)this + 80));
  Vml::VmSharableObject::~VmSharableObject(this);
}

