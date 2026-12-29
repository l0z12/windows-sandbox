// Binary: vmsmb.dll
// Group:  Vml/VmPerfCounterSet.c
// Functions: 6

// ==================== 0x180038190: [thunk]:Vml::VmPerfCounterSet<VMBusPipeIOStats>::PrepareSelf`vtordisp{4294967292,0}' (void) ====================
void __fastcall Vml::VmPerfCounterSet<VMBusPipeIOStats>::PrepareSelf(__int64 a1)
{
  Vml::VmPerfCounterSet<VMBusPipeIOStats>::PrepareSelf((Vml::VmPerfCounterSet<class VMBusPipeIOStats> *)(a1 - *(int *)(a1 - 4)));
}

// ==================== 0x1800381a4: Vml::VmPerfCounterSet<VMBusPipeIOStats>::PrepareSelf(void) ====================
void __fastcall Vml::VmPerfCounterSet<VMBusPipeIOStats>::PrepareSelf(
        Vml::VmPerfCounterSet<class VMBusPipeIOStats> *this)
{
  ULONG started; // eax
  ULONG v3; // eax
  unsigned int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  started = PerfStartProvider((LPGUID)(*((_QWORD *)this - 3) + 16LL), nullptr, (HANDLE *)this - 2);
  if ( started != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xA0,
      (unsigned int)"onecore\\vm\\common\\vml\\VmPerfCounterSet.h",
      (const char *)started,
      v4);
  v3 = PerfSetCounterSetInfo(
         *((HANDLE *)this - 2),
         *((PPERF_COUNTERSET_INFO *)this - 3),
         32 * *(_DWORD *)(*((_QWORD *)this - 3) + 32LL) + 40);
  if ( v3 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmPerfCounterSet.h",
      (const char *)v3,
      v4);
}

// ==================== 0x180038e00: Vml::VmPerfCounterSet<VMBusPipeIOStats>::RegisterInstance(ushort const *,ushort const *,uint,IStatisticsRegistrar::StatisticsDescriptor const *,uint,InstanceHandle_ * &) ====================
__int64 __fastcall Vml::VmPerfCounterSet<VMBusPipeIOStats>::RegisterInstance(
        Vml::VmPerfCounterSet<class VMBusPipeIOStats> *this,
        wchar_t *a2,
        const unsigned __int16 *a3,
        ULONG a4,
        const struct IStatisticsRegistrar::StatisticsDescriptor *a5,
        unsigned int a6,
        struct InstanceHandle_ **a7)
{
  __int64 result; // rax
  PPERF_COUNTERSET_INSTANCE *v9; // rdi
  __int64 v10; // rsi
  _QWORD *v11; // rbx
  PPERF_COUNTERSET_INSTANCE *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = nullptr;
  result = VmPerfCreateInstance2(*((HANDLE *)this + 3), *((LPCGUID *)this + 2), a2, a4, (__int64)&v12);
  if ( (_DWORD)result != 0 )
  {
    if ( (int)result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v9 = v12;
    if ( a6 != 0 )
    {
      v10 = a6;
      v11 = (_QWORD *)((char *)a5 + 8);
      do
      {
        if ( v9 != nullptr )
          PerfSetCounterRefValue(
            *((HANDLE *)this + 3),
            *v9,
            *((_DWORD *)v11 - 2),
            (PVOID)(*v11 + *((unsigned int *)v11 - 1)));
        v11 += 2;
        --v10;
      }
      while ( v10 != 0 );
    }
    *a7 = (struct InstanceHandle_ *)v9;
    return 0;
  }
  return result;
}

// ==================== 0x180039990: [thunk]:Vml::VmPerfCounterSet<VMBusPipeIOStats>::UnprepareSelf`vtordisp{4294967292,0}' (void) ====================
void __fastcall Vml::VmPerfCounterSet<VMBusPipeIOStats>::UnprepareSelf(__int64 a1)
{
  Vml::VmPerfCounterSet<VMBusPipeIOStats>::UnprepareSelf((Vml::VmPerfCounterSet<class VMBusPipeIOStats> *)(a1 - *(int *)(a1 - 4)));
}

// ==================== 0x1800399a4: Vml::VmPerfCounterSet<VMBusPipeIOStats>::UnprepareSelf(void) ====================
void __fastcall Vml::VmPerfCounterSet<VMBusPipeIOStats>::UnprepareSelf(
        Vml::VmPerfCounterSet<class VMBusPipeIOStats> *this)
{
  HANDLE *v1; // rbx

  v1 = (HANDLE *)((char *)this - 16);
  if ( *((_QWORD *)this - 2) != -1 )
  {
    PerfStopProvider(*v1);
    *v1 = (HANDLE)-1LL;
  }
  Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::UnprepareSelf((Vml::VmSingletonObject<class VMBusPipeIOStats, class VMBusPipeIOStats> *)v1);
}

// ==================== 0x180039ba0: Vml::VmPerfCounterSet<VMBusPipeIOStats>::UnregisterInstance(InstanceHandle_ *) ====================
__int64 __fastcall Vml::VmPerfCounterSet<VMBusPipeIOStats>::UnregisterInstance(
        Vml::VmPerfCounterSet<class VMBusPipeIOStats> *this,
        struct InstanceHandle_ *a2)
{
  __int64 result; // rax

  result = VmPerfDeleteInstance(*((_QWORD *)this + 3), a2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

