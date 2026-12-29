// Binary: CmService.dll
// Group:  StagingControls/GovernedFeaturesTable.c
// Functions: 1

// ==================== 0x18011656c: StagingControls::GovernedFeaturesTable::~GovernedFeaturesTable(void) ====================
void __fastcall StagingControls::GovernedFeaturesTable::~GovernedFeaturesTable(
        StagingControls::GovernedFeaturesTable *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx

  std::vector<std::shared_ptr<StagingControls::GovernedFeature>>::_Tidy((StagingControls::GovernedFeaturesTable *)((char *)this + 48));
  v2 = *((volatile signed __int32 **)this + 3);
  if ( v2 != nullptr && _InterlockedDecrement(v2 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedDecrement(v2 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v3 = *((volatile signed __int32 **)this + 1);
  if ( v3 != nullptr && _InterlockedDecrement(v3 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedDecrement(v3 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
}

