// Binary: vmchipset.dll
// Group:  UefiConfigBuilder/UefiConfigStructure.c
// Functions: 3

// ==================== 0x180022c28: UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(UefiStructureType,uint) ====================
// Hidden C++ exception states: #wind=1
std::vector<unsigned char, class std::allocator<unsigned char>> *__fastcall UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
        std::vector<unsigned char, class std::allocator<unsigned char>> *a1,
        int a2,
        int a3,
        const char *a4)
{
  unsigned int v6; // edi
  _DWORD *v7; // rcx
  unsigned __int8 v9[4]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+24h] [rbp-14h]
  std::vector<unsigned char, class std::allocator<unsigned char>> *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v11 = a1;
  v6 = (a3 + 7) & 0xFFFFFFF8;
  *(_QWORD *)a1 = 0;
  *((_QWORD *)a1 + 1) = 0;
  *((_QWORD *)a1 + 2) = 0;
  v10 = 1;
  v9[0] = 0;
  if ( v6 != 0 )
    std::vector<unsigned char>::_Resize_reallocate<unsigned char>(a1, (a3 + 7) & 0xFFFFFFF8, v9);
  v7 = *(_DWORD **)a1;
  if ( *((_QWORD *)a1 + 1) - *(_QWORD *)a1 < 8u )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\inc\\UefiConfigBuilder.h",
      a4);
  *v7 = a2;
  v7[1] = v6;
  return a1;
}

// ==================== 0x180024704: UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(void) ====================
gsl::details::extent_type<-1> *__fastcall UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(
        _QWORD *a1,
        gsl::details::extent_type<-1> *a2)
{
  __int64 v3; // rcx
  bool v4; // zf
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v6,
    *a1,
    a1[1] - *a1);
  if ( v6[0] < 8u
    || (gsl::details::extent_type<-1>::extent_type<-1>(a2, v6[0] - 8LL),
        v4 = *(_QWORD *)a2 == -1,
        *((_QWORD *)a2 + 1) = v6[1] + 8LL,
        v4) )
  {
    _o_terminate(v3);
    __debugbreak();
  }
  return a2;
}

// ==================== 0x1800265b8: UefiConfigBuilder::UefiConfigStructure::~UefiConfigStructure(void) ====================
// attributes: thunk
void __fastcall UefiConfigBuilder::UefiConfigStructure::~UefiConfigStructure(
        UefiConfigBuilder::UefiConfigStructure *this)
{
  std::vector<unsigned char>::_Tidy(this);
}

