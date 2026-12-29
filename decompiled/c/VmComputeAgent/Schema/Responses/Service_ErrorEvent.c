// Binary: VmComputeAgent.exe
// Group:  Schema/Responses/Service_ErrorEvent.c
// Functions: 4

// ==================== 0x14002aba4: Schema::Responses::Service::ErrorEvent::ErrorEvent(Schema::Responses::Service::ErrorEvent const &) ====================
// Hidden C++ exception states: #wind=5
Schema::Responses::Service::ErrorEvent *__fastcall Schema::Responses::Service::ErrorEvent::ErrorEvent(
        Schema::Responses::Service::ErrorEvent *this,
        const Schema::Responses::Service::ErrorEvent *a2)
{
  unsigned __int64 v4; // rdx
  _DWORD *v5; // rbx
  _DWORD *v6; // r14
  _DWORD *i; // rdi

  std::wstring::wstring(this, a2);
  std::wstring::wstring(
    (Schema::Responses::Service::ErrorEvent *)((char *)this + 32),
    (const Schema::Responses::Service::ErrorEvent *)((char *)a2 + 32));
  *((__m128i *)this + 4) = *((__m128i *)a2 + 4);
  *((_WORD *)this + 40) = *((_WORD *)a2 + 40);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 21);
  std::wstring::wstring(
    (Schema::Responses::Service::ErrorEvent *)((char *)this + 88),
    (const Schema::Responses::Service::ErrorEvent *)((char *)a2 + 88));
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 16) - *((_QWORD *)a2 + 15)) >> 3);
  if ( v4 != 0 )
  {
    if ( v4 > 0x666666666666666LL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    std::vector<Schema::Responses::Service::EventData>::_Buy_raw(
      (Schema::Responses::Service::ErrorEvent *)((char *)this + 120),
      v4);
    v5 = *((_DWORD **)this + 15);
    v6 = *((_DWORD **)a2 + 16);
    for ( i = *((_DWORD **)a2 + 15); i != v6; i += 10 )
    {
      *v5 = *i;
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v5 + 2),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(i + 2));
      v5 += 10;
    }
    *((_QWORD *)this + 16) = v5;
  }
  return this;
}

// ==================== 0x14002e528: Schema::Responses::Service::ErrorEvent::~ErrorEvent(void) ====================
void __fastcall Schema::Responses::Service::ErrorEvent::~ErrorEvent(Schema::Responses::Service::ErrorEvent *this)
{
  std::vector<Schema::Responses::Service::EventData>::_Tidy((Schema::Responses::Service::ErrorEvent *)((char *)this + 120));
  std::wstring::~wstring((Schema::Responses::Service::ErrorEvent *)((char *)this + 88));
  std::wstring::~wstring((Schema::Responses::Service::ErrorEvent *)((char *)this + 32));
  std::wstring::~wstring(this);
}

// ==================== 0x140040fc0: Schema::Responses::Service::ErrorEvent::ErrorEvent(Schema::Responses::Service::ErrorEvent &&) ====================
struct Schema::Responses::Service::ErrorEvent *__fastcall Schema::Responses::Service::ErrorEvent::ErrorEvent(
        Schema::Responses::Service::ErrorEvent *this,
        struct Schema::Responses::Service::ErrorEvent *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_QWORD *)a2 + 6) = 0;
  *((_QWORD *)a2 + 7) = 7;
  *((_WORD *)a2 + 16) = 0;
  *((__m128i *)this + 4) = *((__m128i *)a2 + 4);
  *((_WORD *)this + 40) = *((_WORD *)a2 + 40);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 21);
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)a2 + 88);
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)a2 + 104);
  *((_QWORD *)a2 + 13) = 0;
  *((_QWORD *)a2 + 14) = 7;
  *((_WORD *)a2 + 44) = 0;
  v4 = *((_QWORD *)a2 + 15);
  v5 = *((_QWORD *)a2 + 17);
  v6 = *((_QWORD *)a2 + 16);
  *((_QWORD *)a2 + 17) = 0;
  *((_QWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 15) = 0;
  *((_QWORD *)this + 15) = v4;
  *((_QWORD *)this + 16) = v6;
  *((_QWORD *)this + 17) = v5;
  return this;
}

// ==================== 0x1400b5004: Schema::Responses::Service::ErrorEvent::operator=(Schema::Responses::Service::ErrorEvent const &) ====================
Schema::Responses::Service::ErrorEvent *__fastcall Schema::Responses::Service::ErrorEvent::operator=(
        Schema::Responses::Service::ErrorEvent *this,
        const Schema::Responses::Service::ErrorEvent *a2)
{
  const Schema::Responses::Service::ErrorEvent *v2; // rbx
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // rdx

  v2 = a2;
  if ( this != a2 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const Schema::Responses::Service::ErrorEvent **)a2;
    std::wstring::assign(this, (const unsigned __int16 *const)a2, *((_QWORD *)v2 + 2));
  }
  v4 = (const unsigned __int16 *)((char *)v2 + 32);
  if ( (char *)this + 32 != (char *)v2 + 32 )
  {
    if ( *((_QWORD *)v2 + 7) > 7u )
      v4 = *(const unsigned __int16 **)v4;
    std::wstring::assign((Schema::Responses::Service::ErrorEvent *)((char *)this + 32), v4, *((_QWORD *)v2 + 6));
  }
  v5 = (const unsigned __int16 *)((char *)v2 + 88);
  *((__m128i *)this + 4) = *((__m128i *)v2 + 4);
  *((_WORD *)this + 40) = *((_WORD *)v2 + 40);
  *((_DWORD *)this + 21) = *((_DWORD *)v2 + 21);
  if ( (char *)this + 88 != (char *)v2 + 88 )
  {
    if ( *((_QWORD *)v2 + 14) > 7u )
      v5 = *(const unsigned __int16 **)v5;
    std::wstring::assign((Schema::Responses::Service::ErrorEvent *)((char *)this + 88), v5, *((_QWORD *)v2 + 13));
  }
  if ( (char *)this + 120 != (char *)v2 + 120 )
    std::vector<Schema::Responses::Service::EventData>::_Assign_counted_range<Schema::Responses::Service::EventData *>(
      (Schema::Responses::Service::ErrorEvent *)((char *)this + 120),
      *((struct Schema::Responses::Service::EventData **)v2 + 15),
      0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v2 + 16) - *((_QWORD *)v2 + 15)) >> 3));
  return this;
}

