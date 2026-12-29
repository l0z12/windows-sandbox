// Binary: CmService.dll
// Group:  StagingControls/GovernedFeature.c
// Functions: 1

// ==================== 0x18011ac68: StagingControls::GovernedFeature::~GovernedFeature(void) ====================
void __fastcall StagingControls::GovernedFeature::~GovernedFeature(StagingControls::GovernedFeature *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rbx

  v1 = *((volatile signed __int32 **)this + 11);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *((volatile signed __int32 **)this + 9);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  std::vector<StagingControls::GovernedFeatureAssociation>::~vector<StagingControls::GovernedFeatureAssociation>((StagingControls::GovernedFeature *)((char *)this + 40));
  std::vector<StagingControls::GovernedFeatureAssociation>::~vector<StagingControls::GovernedFeatureAssociation>((StagingControls::GovernedFeature *)((char *)this + 16));
}

