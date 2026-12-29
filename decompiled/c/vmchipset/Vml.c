// Binary: vmchipset.dll
// Group:  Vml.c
// Functions: 2

// ==================== 0x18006c1f8: Vml::CreateComObject<GuestStateAccess,Vml::VmReferencePtr<IGuestStateFile,Vml::VmUserReferenceTraits>>(Vml::VmReferencePtr<IGuestStateFile,Vml::VmUserReferenceTraits> &&) ====================
// Hidden C++ exception states: #wind=2
GuestStateAccess **__fastcall Vml::CreateComObject<GuestStateAccess,Vml::VmReferencePtr<IGuestStateFile,Vml::VmUserReferenceTraits>>(
        GuestStateAccess **a1,
        struct Vml::VmReferencePtr<class IGuestStateFile, class Vml::VmUserReferenceTraits> *a2)
{
  GuestStateAccess *v4; // rax
  GuestStateAccess *v5; // rbx
  Vml::VmSharableObject *v6; // rcx
  GuestStateAccess *v7; // rcx
  void *v9; // [rsp+50h] [rbp+18h]

  *a1 = nullptr;
  *a1 = nullptr;
  v9 = operator new(0xB0u);
  memset_0(v9, 0, 0xB0u);
  v4 = GuestStateAccess::GuestStateAccess((GuestStateAccess *)v9, a2);
  v5 = v4;
  if ( v4 != nullptr )
    v6 = (GuestStateAccess *)((char *)v4 + *(int *)(*((_QWORD *)v4 + 1) + 4LL) + 8);
  else
    v6 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v6);
  v7 = *a1;
  *a1 = v5;
  if ( v7 != nullptr )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v7 + 4) + 16LL))((__int64)v7 + 32);
  return a1;
}

// ==================== 0x180095698: Vml::CreateSharableObjectWithUser<GuestStateFile,GuestStateAccessFormat &>(GuestStateAccessFormat &) ====================
// Hidden C++ exception states: #wind=1
GuestStateFile **__fastcall Vml::CreateSharableObjectWithUser<GuestStateFile,enum GuestStateAccessFormat &>(
        GuestStateFile **a1,
        GuestStateAccessFormat *a2)
{
  GuestStateFile *v4; // rbx
  void *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(0x130u);
  memset_0(v6, 0, 0x130u);
  v4 = GuestStateFile::GuestStateFile((GuestStateFile *)v6, *a2);
  Vml::VmSharableObject::IncrementUserCount((GuestStateFile *)((char *)v4 + *(int *)(*((_QWORD *)v4 + 1) + 4LL) + 8));
  *a1 = v4;
  return a1;
}

