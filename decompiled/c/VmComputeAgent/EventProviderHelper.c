// Binary: VmComputeAgent.exe
// Group:  EventProviderHelper.c
// Functions: 2

// ==================== 0x1400b4f94: EventProviderHelper::~EventProviderHelper(void) ====================
void __fastcall EventProviderHelper::~EventProviderHelper(char **this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)(this + 3));
  v2 = *this;
  if ( *this != nullptr )
  {
    v3 = *(this + 2) - v2;
    if ( v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 += 39LL;
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
}

// ==================== 0x1400b605c: EventProviderHelper::LogWarning(long) ====================
void __fastcall EventProviderHelper::LogWarning(const _GUID **this, DWORD a2, unsigned __int16 a3)
{
  const _GUID *v3; // rbx
  unsigned __int16 v5[40]; // [rsp+30h] [rbp-68h] BYREF

  v3 = *this;
  Vml::VmGuid::ToStringInternal(*this, v5, a3);
  v5[36] = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x8000u) != 0 )
    VmlDebugTraceWithError(
      0x8000u,
      (__int64)&`EventProviderHelper::LogWarning'::`7'::traceParameters,
      a2,
      LOWORD(v3[2].Data1),
      v5);
}

