// Binary: vmuidevices.dll
// Group:  VMBusPipeIOStats.c
// Functions: 1

// ==================== 0x180050290: VMBusPipeIOStats::VMBusPipeIOStats(void) ====================
VMBusPipeIOStats *__fastcall VMBusPipeIOStats::VMBusPipeIOStats(VMBusPipeIOStats *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *((_QWORD *)this + 1) = &VMBusPipeIOStats::`vbtable';
  Vml::VmSharableObject::VmSharableObject((VMBusPipeIOStats *)((char *)this + 40));
  *(_QWORD *)this = &Vml::VmPerfCounterSet<VMBusPipeIOStats>::`vftable'{for `IStatisticsRegistrar'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmPerfCounterSet<VMBusPipeIOStats>::`vftable'{for `Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>'};
  v2 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v2 + 4) = v2 - 32;
  *((_QWORD *)this + 3) = -1;
  *((_QWORD *)this + 2) = &VMBusPipeIOCounterSetInfo;
  *(_QWORD *)this = &VMBusPipeIOStats::`vftable'{for `IStatisticsRegistrar'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &VMBusPipeIOStats::`vftable'{for `Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 32;
  return this;
}

