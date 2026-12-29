// Binary: CmService.dll
// Group:  Schema/Responses/Service_ResultError.c
// Functions: 1

// ==================== 0x18017ff20: Schema::Responses::Service::ResultError::operator=(Schema::Responses::Service::ResultError &&) ====================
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

