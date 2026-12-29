// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/DestructInfo.c
// Functions: 2

// ==================== 0x14002e494: ComputeService::Management::DestructInfo::~DestructInfo(void) ====================
void __fastcall ComputeService::Management::DestructInfo::~DestructInfo(ComputeService::Management::DestructInfo *this)
{
  std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((ComputeService::Management::DestructInfo *)((char *)this + 40));
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::DestructInfo *)((char *)this + 16));
}

// ==================== 0x1400b9510: ComputeService::Management::DestructInfo::operator=(ComputeService::Management::DestructInfo &&) ====================
struct ComputeService::Management::DestructInfo *__fastcall ComputeService::Management::DestructInfo::operator=(
        ComputeService::Management::DestructInfo *this,
        struct ComputeService::Management::DestructInfo *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r14
  _QWORD *v6; // rbx

  v2 = (_QWORD *)((char *)a2 + 16);
  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (_QWORD *)((char *)this + 16);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  if ( (char *)this + 16 != (char *)a2 + 16 )
  {
    std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::DestructInfo *)((char *)this + 16));
    *v3 = *v2;
    v3[1] = v2[1];
    v3[2] = v2[2];
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
  }
  v6 = (_QWORD *)((char *)a2 + 40);
  if ( (char *)this + 40 != (char *)a2 + 40 )
  {
    std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((ComputeService::Management::DestructInfo *)((char *)this + 40));
    *((_QWORD *)this + 5) = *v6;
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    *v6 = 0;
    *((_QWORD *)a2 + 6) = 0;
    *((_QWORD *)a2 + 7) = 0;
  }
  return this;
}

