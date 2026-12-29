// Binary: vmicrdv.dll
// Group:  Vml/VmReferencePtr.c
// Functions: 1

// ==================== 0x18000af04: Vml::VmReferencePtr<RdvVDevServerRpc,Vml::VmUserReferenceTraits>::operator=(RdvVDevServerRpc *) ====================
Vml::VmSharableObject **__fastcall Vml::VmReferencePtr<RdvVDevServerRpc,Vml::VmUserReferenceTraits>::operator=(
        Vml::VmSharableObject **this,
        RdvVDevServerRpc *a2)
{
  Vml::VmSharableObject *v2; // rsi

  v2 = *this;
  if ( a2 != nullptr )
    Vml::VmSharableObject::AddUserInternal(a2, a2);
  *this = a2;
  if ( v2 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v2);
  return this;
}

