// Binary: vmchipset.dll
// Group:  Vml/VmReferencePtr.c
// Functions: 3

// ==================== 0x180009a04: Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>::~VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>::~VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>(
        Vml::VmSharableObject **this)
{
  Vml::VmSharableObject *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v1);
}

// ==================== 0x180024318: Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>::operator=(Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits> const &) ====================
const Vml::VmReferencePtr<BiosNvramVariable, class Vml::VmUserReferenceTraits> *__fastcall Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>::operator=(
        Vml::VmReferencePtr<BiosNvramVariable, class Vml::VmUserReferenceTraits> *this,
        BiosEventCollection **a2)
{
  Vml::VmReferencePtr<BiosEventCollection,Vml::VmUserReferenceTraits>::Reset(this, *a2);
  return this;
}

// ==================== 0x18004e41c: Vml::VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>::~VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>::~VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>(
        Vml::VmReferencePtr<GuestStateFile, class Vml::VmUserReferenceTraits> *this)
{
  if ( *(_QWORD *)this != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(*(_QWORD *)this
                                                                      + 8LL
                                                                      + *(int *)(*(_QWORD *)(*(_QWORD *)this + 8LL) + 4LL)));
}

