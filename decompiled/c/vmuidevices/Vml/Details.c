// Binary: vmuidevices.dll
// Group:  Vml/Details.c
// Functions: 3

// ==================== 0x180006b38: Vml::Details::TryAddUserOn<Vml::VmOrderedThreadpoolDispatcher>(Vml::VmOrderedThreadpoolDispatcher *,Vml::VmReferencePtr<Vml::VmOrderedThreadpoolDispatcher,Vml::VmUserReferenceTraits> &) ====================
__int64 __fastcall Vml::Details::TryAddUserOn<Vml::VmOrderedThreadpoolDispatcher>(
        Vml::Details *this,
        Vml::VmOrderedThreadpoolDispatcher *a2,
        struct Vml::VmReferencePtr<Vml::VmOrderedThreadpoolDispatcher, class Vml::VmUserReferenceTraits> *a3)
{
  __int64 v5; // r8

  if ( !Vml::VmSharableObject::TryIncrementUserCount(
          (Vml::Details *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8),
          nullptr) )
    return 0;
  v5 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0;
  if ( v5 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v5 + 8 + *(int *)(*(_QWORD *)(v5 + 8) + 4LL)));
  *(_QWORD *)a2 = this;
  return 1;
}

// ==================== 0x18000f004: Vml::Details::TryAddUserOn<VideoMonitorDevice>(VideoMonitorDevice *,Vml::VmReferencePtr<VideoMonitorDevice,Vml::VmUserReferenceTraits> &) ====================
__int64 __fastcall Vml::Details::TryAddUserOn<VideoMonitorDevice>(
        Vml::Details *this,
        VideoMonitorDevice *a2,
        struct Vml::VmReferencePtr<VideoMonitorDevice, class Vml::VmUserReferenceTraits> *a3)
{
  __int64 v5; // r8

  if ( Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::Details *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8),
         nullptr) == 0 )
    return 0;
  v5 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0;
  if ( v5 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v5 + 8 + *(int *)(*(_QWORD *)(v5 + 8) + 4LL)));
  *(_QWORD *)a2 = this;
  return 1;
}

// ==================== 0x180023b6c: Vml::Details::TryAddUserOn<SynthMouseDevice>(SynthMouseDevice *,Vml::VmReferencePtr<SynthMouseDevice,Vml::VmUserReferenceTraits> &) ====================
__int64 __fastcall Vml::Details::TryAddUserOn<SynthMouseDevice>(
        Vml::Details *this,
        SynthMouseDevice *a2,
        struct Vml::VmReferencePtr<SynthMouseDevice, class Vml::VmUserReferenceTraits> *a3)
{
  __int64 v5; // r8

  if ( Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::Details *)((char *)this + *(int *)(*((_QWORD *)this + 33) + 4LL) + 264),
         nullptr) == 0 )
    return 0;
  v5 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0;
  if ( v5 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v5 + 264 + *(int *)(*(_QWORD *)(v5 + 264) + 4LL)));
  *(_QWORD *)a2 = this;
  return 1;
}

