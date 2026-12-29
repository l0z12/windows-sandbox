// Binary: VmComputeAgent.exe
// Group:  Schema/Responses/Service_ResultError.c
// Functions: 4

// ==================== 0x14002e94c: Schema::Responses::Service::ResultError::~ResultError(void) ====================
void __fastcall Schema::Responses::Service::ResultError::~ResultError(Schema::Responses::Service::ResultError *this)
{
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((Schema::Responses::Service::ResultError *)((char *)this + 64));
  std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((Schema::Responses::Service::ResultError *)((char *)this + 40));
  std::wstring::~wstring((Schema::Responses::Service::ResultError *)((char *)this + 8));
}

// ==================== 0x140079be4: Schema::Responses::Service::ResultError::operator=(Schema::Responses::Service::ResultError &&) ====================
struct Schema::Responses::Service::ResultError *__fastcall Schema::Responses::Service::ResultError::operator=(
        Schema::Responses::Service::ResultError *this,
        struct Schema::Responses::Service::ResultError *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx

  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::operator=(
    (Schema::Responses::Service::ResultError *)((char *)this + 8),
    (struct Schema::Responses::Service::ResultError *)((char *)a2 + 8));
  v4 = (_QWORD *)((char *)a2 + 40);
  if ( (char *)this + 40 != (char *)a2 + 40 )
  {
    std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((Schema::Responses::Service::ResultError *)((char *)this + 40));
    *((_QWORD *)this + 5) = *v4;
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    *v4 = 0;
    *((_QWORD *)a2 + 6) = 0;
    *((_QWORD *)a2 + 7) = 0;
  }
  v5 = (_QWORD *)((char *)a2 + 64);
  if ( (char *)this + 64 != (char *)a2 + 64 )
  {
    std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((Schema::Responses::Service::ResultError *)((char *)this + 64));
    *((_QWORD *)this + 8) = *v5;
    *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
    *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
    *v5 = 0;
    *((_QWORD *)a2 + 9) = 0;
    *((_QWORD *)a2 + 10) = 0;
  }
  return this;
}

// ==================== 0x1400b850c: Schema::Responses::Service::ResultError::ResultError(Schema::Responses::Service::ResultError const &) ====================
// Hidden C++ exception states: #wind=4
Schema::Responses::Service::ResultError *__fastcall Schema::Responses::Service::ResultError::ResultError(
        Schema::Responses::Service::ResultError *this,
        const Schema::Responses::Service::ResultError *a2)
{
  unsigned __int64 v4; // rdx
  Schema::Responses::Service::ErrorEvent *v5; // rbx
  const Schema::Responses::Service::ErrorEvent *v6; // rbp
  const Schema::Responses::Service::ErrorEvent *i; // rdi

  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring(
    (Schema::Responses::Service::ResultError *)((char *)this + 8),
    (const Schema::Responses::Service::ResultError *)((char *)a2 + 8));
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  v4 = 0x8E38E38E38E38E39uLL * ((__int64)(*((_QWORD *)a2 + 6) - *((_QWORD *)a2 + 5)) >> 4);
  if ( v4 != 0 )
  {
    if ( v4 > 0x1C71C71C71C71C7LL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    std::vector<Schema::Responses::Service::ErrorEvent>::_Buy_raw(
      (Schema::Responses::Service::ResultError *)((char *)this + 40),
      v4);
    v5 = *((Schema::Responses::Service::ErrorEvent **)this + 5);
    v6 = *((const Schema::Responses::Service::ErrorEvent **)a2 + 6);
    for ( i = *((const Schema::Responses::Service::ErrorEvent **)a2 + 5);
          i != v6;
          i = (const Schema::Responses::Service::ErrorEvent *)((char *)i + 144) )
    {
      Schema::Responses::Service::ErrorEvent::ErrorEvent(v5, i);
      v5 = (Schema::Responses::Service::ErrorEvent *)((char *)v5 + 144);
    }
    *((_QWORD *)this + 6) = v5;
  }
  std::vector<Schema::Responses::Attribution::AttributionRecord>::vector<Schema::Responses::Attribution::AttributionRecord>(
    (Schema::Responses::Service::ResultError *)((char *)this + 64),
    (const Schema::Responses::Service::ResultError *)((char *)a2 + 64));
  return this;
}

// ==================== 0x1400b95d0: Schema::Responses::Service::ResultError::operator=(Schema::Responses::Service::ResultError const &) ====================
Schema::Responses::Service::ResultError *__fastcall Schema::Responses::Service::ResultError::operator=(
        Schema::Responses::Service::ResultError *this,
        Schema::Responses::Service::ErrorEvent **a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rdx
  unsigned __int64 v6; // r8

  *(_DWORD *)this = *(_DWORD *)a2;
  v4 = (Schema::Responses::Service::ResultError *)((char *)this + 8);
  v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 1);
  if ( v4 != v5 )
  {
    v6 = *((_QWORD *)v5 + 2);
    if ( *((_QWORD *)v5 + 3) > 7u )
      v5 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
    std::wstring::assign(v4, (const unsigned __int16 *const)v5, v6);
  }
  if ( (Schema::Responses::Service::ErrorEvent **)((char *)this + 40) != a2 + 5 )
    std::vector<Schema::Responses::Service::ErrorEvent>::_Assign_counted_range<Schema::Responses::Service::ErrorEvent *>(
      (Schema::Responses::Service::ResultError *)((char *)this + 40),
      a2[5],
      0x8E38E38E38E38E39uLL * ((a2[6] - a2[5]) >> 4));
  if ( (Schema::Responses::Service::ErrorEvent **)((char *)this + 64) != a2 + 8 )
    std::vector<Schema::Responses::Attribution::AttributionRecord>::_Assign_counted_range<Schema::Responses::Attribution::AttributionRecord *>(
      (Schema::Responses::Service::ResultError *)((char *)this + 64),
      a2[8],
      0x2E8BA2E8BA2E8BA3LL * ((a2[9] - a2[8]) >> 4));
  return this;
}

