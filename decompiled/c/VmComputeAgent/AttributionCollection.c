// Binary: VmComputeAgent.exe
// Group:  AttributionCollection.c
// Functions: 6

// ==================== 0x14002dd98: AttributionCollection::~AttributionCollection(void) ====================
// attributes: thunk
void __fastcall AttributionCollection::~AttributionCollection(AttributionCollection *this)
{
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy(this);
}

// ==================== 0x1400746bc: AttributionCollection::AttributionCollection(void) ====================
AttributionCollection *__fastcall AttributionCollection::AttributionCollection(AttributionCollection *this)
{
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  return this;
}

// ==================== 0x14007b6cc: AttributionCollection::OriginateOperationFailure(Schema::Responses::Attribution::OperationFailureDetail) ====================
// Hidden C++ exception states: #wind=1
void __fastcall AttributionCollection::OriginateOperationFailure(
        Schema::Responses::Attribution::AttributionRecord **this,
        enum Schema::Responses::Attribution::OperationFailureDetail a2)
{
  const char *v4; // r9
  _BYTE v5[24]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v6[52]; // [rsp+38h] [rbp-B0h] BYREF
  enum Schema::Responses::Attribution::OperationFailureDetail v7; // [rsp+6Ch] [rbp-7Ch]
  char v8; // [rsp+70h] [rbp-78h]
  _BYTE v9[72]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  Schema::Responses::Attribution::AttributionRecord::AttributionRecord((Schema::Responses::Attribution::AttributionRecord *)v5);
  try
  {
    v7 = a2;
    v8 = 1;
    if ( *(this + 1) == *(this + 2) )
    {
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Emplace_reallocate<Schema::Responses::Attribution::AttributionRecord>(
        (std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)this,
        *(this + 1),
        (Schema::Responses::Attribution::AttributionRecord *)v5);
    }
    else
    {
      Schema::Responses::Attribution::AttributionRecord::AttributionRecord(
        *(this + 1),
        (Schema::Responses::Attribution::AttributionRecord *)v5);
      *(this + 1) = (Schema::Responses::Attribution::AttributionRecord *)((char *)*(this + 1) + 176);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5E,
      (unsigned int)"onecore\\vm\\compute\\common\\compute\\attribution.h",
      v4);
  }
}

// ==================== 0x14007b778: AttributionCollection::OriginateSystemExit(Schema::Responses::Attribution::SystemExitDetail,Schema::Responses::Attribution::ExitInitiator) ====================
// Hidden C++ exception states: #wind=1
void __fastcall AttributionCollection::OriginateSystemExit(
        Schema::Responses::Attribution::AttributionRecord **this,
        enum Schema::Responses::Attribution::SystemExitDetail a2,
        enum Schema::Responses::Attribution::ExitInitiator a3)
{
  const char *v6; // r9
  _BYTE v7[24]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v8[60]; // [rsp+38h] [rbp-B0h] BYREF
  enum Schema::Responses::Attribution::SystemExitDetail v9; // [rsp+74h] [rbp-74h]
  enum Schema::Responses::Attribution::ExitInitiator v10; // [rsp+78h] [rbp-70h]
  char v11; // [rsp+7Ch] [rbp-6Ch]
  _BYTE v12[72]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  Schema::Responses::Attribution::AttributionRecord::AttributionRecord((Schema::Responses::Attribution::AttributionRecord *)v7);
  try
  {
    v9 = a2;
    v10 = a3;
    v11 = 1;
    if ( *(this + 1) == *(this + 2) )
    {
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Emplace_reallocate<Schema::Responses::Attribution::AttributionRecord>(
        (std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)this,
        *(this + 1),
        (Schema::Responses::Attribution::AttributionRecord *)v7);
    }
    else
    {
      Schema::Responses::Attribution::AttributionRecord::AttributionRecord(
        *(this + 1),
        (Schema::Responses::Attribution::AttributionRecord *)v7);
      *(this + 1) = (Schema::Responses::Attribution::AttributionRecord *)((char *)*(this + 1) + 176);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2E,
      (unsigned int)"onecore\\vm\\compute\\common\\compute\\attribution.h",
      v6);
  }
}

// ==================== 0x14007d10c: AttributionCollection::__autoclassinit2(unsigned __int64) ====================
void __fastcall AttributionCollection::__autoclassinit2(AttributionCollection *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
}

// ==================== 0x14007d170: AttributionCollection::release(void) ====================
_QWORD *__fastcall AttributionCollection::release(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8

  v2 = *a1;
  v3 = a1[2];
  v4 = a1[1];
  a1[2] = 0;
  a1[1] = 0;
  *a1 = 0;
  *a2 = v2;
  a2[1] = v4;
  a2[2] = v3;
  return a2;
}

