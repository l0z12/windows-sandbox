// Binary: vmsmb.dll
// Group:  Vml/VmReferencePtr.c
// Functions: 2

// ==================== 0x180035c3c: Vml::VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>::~VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>::~VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>(
        Vml::VmReferencePtr<VMBusPipeIO, class Vml::VmUserReferenceTraits> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v1 + 8));
}

// ==================== 0x180035c60: Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmUserReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmUserReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmUserReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmUserReferenceTraits>(
        Vml::VmSharableObject **this)
{
  Vml::VmSharableObject *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v1);
}

