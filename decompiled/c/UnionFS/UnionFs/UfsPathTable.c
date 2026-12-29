// Binary: UnionFS.sys
// Group:  UnionFs/UfsPathTable.c
// Functions: 7

// ==================== 0x1400067ec: UnionFs::UfsPathTable::EmptyAndRunDownTable(void) ====================
void __fastcall UnionFs::UfsPathTable::EmptyAndRunDownTable(PEX_RUNDOWN_REF_CACHE_AWARE *this)
{
  __int64 **v2; // rsi
  __int64 *v3; // rbx
  __int64 *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  utl::_RefCountBase *v7; // rcx
  PERESOURCE Resource; // [rsp+30h] [rbp+8h] BYREF

  FsFltWil::AcquireResourceExclusive(&Resource, this + 4);
  if ( *((_BYTE *)this + 144) == 0 )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(this + 17));
    ExRundownCompletedCacheAware(*(this + 17));
    v2 = (__int64 **)(this + 1);
    while ( 1 )
    {
      v3 = *v2;
      if ( *v2 == (__int64 *)v2 )
        break;
      v4 = (__int64 *)v3[1];
      v5 = *v3;
      *v4 = *v3;
      *(_QWORD *)(v5 + 8) = v4;
      v6 = (void *)v3[5];
      v3[5] = 0;
      if ( v6 != nullptr )
        FltReleaseContext(v6);
      utl::unique_ptr<UnionFs::UfsPathTierNode,utl::default_delete<UnionFs::UfsPathTierNode>>::~unique_ptr<UnionFs::UfsPathTierNode,utl::default_delete<UnionFs::UfsPathTierNode>>((utl::unique_ptr<UnionFs::UfsPathTierNode, struct utl::default_delete<UnionFs::UfsPathTierNode>> *)(v3 + 4));
      v7 = (utl::_RefCountBase *)v3[3];
      if ( v7 != nullptr )
        utl::_RefCountBase::_DecStrong(v7);
      ExFreePoolWithTag(v3, 0);
    }
    *(this + 3) = nullptr;
    *((_BYTE *)this + 144) = 1;
  }
  if ( Resource != nullptr )
  {
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
  }
}

// ==================== 0x140026938: UnionFs::UfsPathTable::UfsPathTable(UnionFs::PATH_TABLE_CONFIGURATION) ====================
struct UnionFs::UfsPathTable *__fastcall UnionFs::UfsPathTable::UfsPathTable(
        UnionFs::UfsPathTable *this,
        enum UnionFs::PATH_TABLE_CONFIGURATION a2)
{
  *(_DWORD *)this = a2;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 1) = (char *)this + 8;
  *((_QWORD *)this + 2) = (char *)this + 8;
  memset((char *)this + 32, 0, 0x68u);
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 17) = 0;
  ExInitializeResourceLite((PERESOURCE)((char *)this + 32));
  return this;
}

// ==================== 0x14002f260: UnionFs::UfsPathTable::Delete(_FLT_INSTANCE const &,_UNICODE_STRING const &,UnionFs::StackEventTracer &,UnionFs::PathTableOptions,UnionFs::UfsUnionCtx const *) ====================
__int64 __fastcall UnionFs::UfsPathTable::Delete(
        UnionFs::UfsPathTable *this,
        const struct _FLT_INSTANCE *a2,
        const _UNICODE_STRING *a3,
        UnionFs::StackEventTracer *a4,
        UnionFs::PathTableOptions a5,
        const UnionFs::UfsUnionCtx *a6)
{
  struct _ERESOURCE *v6; // rbx
  PWSTR Buffer; // rax
  int v11; // r12d
  char v12; // r14
  char *v13; // rcx
  char *i; // rdi
  char v15; // si
  UnionFs::UfsPathTierNode *v16; // r15
  unsigned __int16 v17; // r9
  struct FsFltWil::Details::RundownRefCacheAware *v18; // rdx
  PVOID v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rax
  unsigned __int64 *v23; // rdx
  volatile signed __int32 *v24; // rsi
  FsFltWil::Details *v25; // rax
  volatile signed __int32 *v26; // rsi
  volatile signed __int32 *v27; // rax
  struct FsFltWil::Details::RundownRefCacheAware *v28; // rdx
  PVOID v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rax
  unsigned __int64 *v32; // rdx
  volatile signed __int32 *v33; // rsi
  struct UnionFs::UfsUnionCtx *v34; // r14
  bool v35; // r14
  PVOID v36; // rcx
  _QWORD *v37; // rdx
  __int64 v38; // rax
  UnionFs::UfsPathTree **v39; // rcx
  const _GUID *v40; // r8
  const _GUID *v41; // r9
  const struct _tlgProvider_t **v42; // rax
  const struct _tlgProvider_t *v43; // rcx
  struct FsFltWil::Details::RundownRefCacheAware *v44; // rdx
  PVOID v45; // rcx
  _QWORD *v46; // rdx
  __int64 v47; // rax
  volatile signed __int32 *v48; // rdi
  UnionFs::UfsPathTree *v49; // rcx
  int v50; // r14d
  struct FsFltWil::Details::RundownRefCacheAware *v51; // rdx
  PVOID v52; // rcx
  _QWORD *v53; // rdx
  __int64 v54; // rax
  struct FsFltWil::Details::RundownRefCacheAware *v55; // rdx
  PVOID v56; // rcx
  _QWORD *v57; // rdx
  __int64 v58; // rax
  unsigned __int64 *v59; // rdx
  volatile signed __int32 *v60; // rsi
  utl::_RefCountBase *v61; // rax
  utl::_RefCountBase *v62; // rcx
  UnionFs::UfsPathTree **v63; // rcx
  const _GUID *v64; // r8
  const _GUID *v65; // r9
  FsFltWil::Details **v66; // rax
  FsFltWil::Details *v67; // rcx
  PVOID v68; // rcx
  _QWORD *v69; // rdx
  __int64 v70; // rax
  int v71; // eax
  PVOID v72; // rcx
  _QWORD *v73; // rdx
  __int64 v74; // rax
  volatile signed __int32 *v75; // r14
  UnionFs::UfsPathTree *v76; // rsi
  bool v77; // al
  __int64 v78; // rdx
  __int64 v79; // rcx
  struct UnionFs::UfsPathTierNode *Node; // rax
  const _GUID *v81; // r9
  struct UnionFs::UfsPathTierNode *v82; // rsi
  utl::_RefCountBase **OwningUnion; // rax
  _DWORD *v84; // rax
  volatile signed __int32 *v85; // rdx
  utl::_RefCountBase *v86; // rax
  int v87; // eax
  __int64 v88; // r8
  volatile signed __int32 *v89; // rax
  utl::_RefCountBase *v90; // rcx
  __int64 v91; // rax
  utl::_RefCountBase *v92; // rcx
  utl::_RefCountBase *v93; // rdx
  utl::_RefCountBase *v94; // rcx
  unsigned int v95; // eax
  _UNICODE_STRING *v96; // rax
  int v97; // eax
  const _GUID *v98; // r8
  const _GUID *v99; // r9
  struct FsFltWil::Details::RundownRefCacheAware *v100; // rdx
  PVOID v101; // rcx
  _QWORD *v102; // rdx
  __int64 v103; // rax
  __int16 v104; // r12
  volatile signed __int32 *v105; // r13
  UnionFs::UfsPathTree *v106; // rcx
  unsigned __int64 v107; // rcx
  __int64 v108; // rax
  volatile signed __int32 *v109; // rax
  volatile signed __int32 *v110; // r15
  FsFltWil::Details **v111; // rax
  FsFltWil::Details *v112; // rcx
  UnionFs::UfsPathTierNode *v113; // rdi
  FsFltWil::Details *v114; // rsi
  PVOID v115; // rcx
  _QWORD *v116; // rdx
  __int64 v117; // rax
  PVOID v118; // rcx
  _QWORD *v119; // rdx
  __int64 v120; // rax
  PVOID v121; // rcx
  _QWORD *v122; // rdx
  __int64 v123; // rax
  PVOID v124; // rcx
  _QWORD *v125; // rdx
  __int64 v126; // rax
  char v127; // r12
  const _GUID *v128; // r9
  volatile signed __int32 *v129; // rdx
  const _GUID *v130; // r8
  utl::_RefCountBase *v131; // rax
  __int32 v132; // eax
  char v133; // r12
  PVOID v134; // rcx
  _QWORD *v135; // rdx
  __int64 v136; // rax
  unsigned __int64 *v137; // rdx
  volatile signed __int32 *v138; // rax
  int v139; // eax
  PVOID v140; // rcx
  _QWORD *v141; // rdx
  __int64 v142; // rax
  UnionFs::UfsPathTierNode *v143; // rcx
  utl::_RefCountBase *v144; // rcx
  char v145; // r12
  volatile signed __int32 *v146; // r13
  UnionFs::UfsPathTree *v147; // rcx
  unsigned __int64 v148; // rcx
  unsigned __int64 v149; // rcx
  int v150; // eax
  PVOID v151; // rcx
  _QWORD *v152; // rdx
  __int64 v153; // rax
  volatile signed __int32 *v154; // rsi
  volatile signed __int32 *v155; // rax
  char v156; // r15
  const struct _tlgProvider_t **v157; // rax
  const struct _tlgProvider_t *v158; // rcx
  UnionFs::UfsPathTierNode *v159; // rdi
  FsFltWil::Details *v160; // rsi
  PVOID v161; // rcx
  _QWORD *v162; // rdx
  __int64 v163; // rax
  PVOID v164; // rcx
  _QWORD *v165; // rdx
  __int64 v166; // rax
  PVOID v167; // rcx
  _QWORD *v168; // rdx
  __int64 v169; // rax
  PVOID v170; // rcx
  _QWORD *v171; // rdx
  __int64 v172; // rax
  struct FsFltWil::Details::RundownRefCacheAware *v173; // rdx
  char *v174; // [rsp+28h] [rbp-D8h]
  bool v175; // [rsp+50h] [rbp-B0h]
  char v176; // [rsp+50h] [rbp-B0h]
  char v177; // [rsp+50h] [rbp-B0h]
  char v178; // [rsp+50h] [rbp-B0h]
  char v179; // [rsp+51h] [rbp-AFh]
  bool v180; // [rsp+52h] [rbp-AEh] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v182; // [rsp+68h] [rbp-98h]
  utl::_RefCountBase *v183[2]; // [rsp+70h] [rbp-90h] BYREF
  UnionFs::UfsPathTree *v184; // [rsp+80h] [rbp-80h]
  volatile signed __int32 *v185; // [rsp+88h] [rbp-78h]
  PCUNICODE_STRING String1; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v187; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v188[2]; // [rsp+A0h] [rbp-60h] BYREF
  UnionFs::UfsPathTable *v189; // [rsp+B0h] [rbp-50h] BYREF
  const char *v190; // [rsp+B8h] [rbp-48h] BYREF
  const char *v191; // [rsp+C0h] [rbp-40h] BYREF
  FsFltWil::Details *v192; // [rsp+C8h] [rbp-38h] BYREF
  utl::_RefCountBase *v193; // [rsp+D0h] [rbp-30h]
  FsFltWil::Details *v194; // [rsp+D8h] [rbp-28h] BYREF
  utl::_RefCountBase *v195; // [rsp+E0h] [rbp-20h]
  FsFltWil::Details *v196; // [rsp+E8h] [rbp-18h] BYREF
  FsFltWil::Details *v197; // [rsp+F0h] [rbp-10h] BYREF
  struct UnionFs::UfsUnionCtx *v198; // [rsp+F8h] [rbp-8h] BYREF
  int v199; // [rsp+100h] [rbp+0h] BYREF
  const char *v200; // [rsp+108h] [rbp+8h] BYREF
  UnionFs::UfsPathTierNode *v201; // [rsp+110h] [rbp+10h] BYREF
  FsFltWil::Details *v202; // [rsp+118h] [rbp+18h] BYREF
  FsFltWil::Details *v203; // [rsp+120h] [rbp+20h] BYREF
  _UNICODE_STRING v204; // [rsp+128h] [rbp+28h] BYREF
  const char *v205; // [rsp+138h] [rbp+38h] BYREF
  FsFltWil::Details *v206; // [rsp+140h] [rbp+40h] BYREF
  const char *v207; // [rsp+148h] [rbp+48h] BYREF
  FsFltWil::Details *v208; // [rsp+150h] [rbp+50h] BYREF
  const char *v209; // [rsp+158h] [rbp+58h] BYREF
  __int64 v210; // [rsp+160h] [rbp+60h] BYREF
  __int64 v211; // [rsp+168h] [rbp+68h] BYREF
  _UNICODE_STRING *v212; // [rsp+170h] [rbp+70h] BYREF
  PVOID *v213; // [rsp+178h] [rbp+78h] BYREF
  UnionFs::PathTableOptions v214; // [rsp+180h] [rbp+80h]
  struct UnionFs::UfsUnionCtx *v215; // [rsp+188h] [rbp+88h]
  _QWORD v216[2]; // [rsp+190h] [rbp+90h] BYREF
  UnionFs::PathTableOptions v217; // [rsp+1A0h] [rbp+A0h] BYREF
  struct UnionFs::UfsUnionCtx **v218; // [rsp+1A8h] [rbp+A8h]
  utl::_RefCountBase **v219; // [rsp+1B0h] [rbp+B0h]
  UnionFs::UfsPathTable *v220; // [rsp+1B8h] [rbp+B8h]
  UnionFs::PathTableOptions v221; // [rsp+1C0h] [rbp+C0h] BYREF
  struct UnionFs::UfsUnionCtx **v222; // [rsp+1C8h] [rbp+C8h]
  __int64 *v223; // [rsp+1D0h] [rbp+D0h]
  char *v224; // [rsp+1D8h] [rbp+D8h]
  UnionFs::StackEventTracer *v225; // [rsp+1E0h] [rbp+E0h]
  PVOID *v226; // [rsp+1E8h] [rbp+E8h]
  bool *v227; // [rsp+1F0h] [rbp+F0h]
  char v228[8]; // [rsp+1F8h] [rbp+F8h] BYREF
  utl::_RefCountBase *v229; // [rsp+200h] [rbp+100h]
  char v230[8]; // [rsp+208h] [rbp+108h] BYREF
  utl::_RefCountBase *v231; // [rsp+210h] [rbp+110h]
  _QWORD v232[2]; // [rsp+218h] [rbp+118h] BYREF
  __m128i v233; // [rsp+228h] [rbp+128h]
  __int64 *v234; // [rsp+238h] [rbp+138h]
  int v235; // [rsp+240h] [rbp+140h]
  char v236; // [rsp+248h] [rbp+148h] BYREF
  _QWORD v237[13]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD *v238; // [rsp+2B8h] [rbp+1B8h]
  char v239[32]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 *v240; // [rsp+2E0h] [rbp+1E0h]
  __int64 v241; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v242; // [rsp+2F0h] [rbp+1F0h]
  __int64 v243; // [rsp+2F8h] [rbp+1F8h]

  v6 = nullptr;
  v198 = a6;
  v199 = 0;
  Buffer = a3->Buffer;
  String1 = a3;
  v11 = 0;
  v189 = this;
  if ( *Buffer != 92 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  v12 = 1;
  v196 = (FsFltWil::Details *)1;
  if ( (a5 & 1) == 0 )
  {
    FsFltWil::AcquireResourceExclusive(&v190, (char *)this + 32);
    v6 = (struct _ERESOURCE *)v190;
  }
  FsFltWil::AcquireRundownReference(v188, *((_QWORD *)this + 17));
  if ( v188[0] == 0 )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0ED000ALL,
      a4,
      (UnionFs::StackEventTracer *)0x1BB000D05F0LL,
      (unsigned __int64)"UnionFs::UfsPathTable::Delete",
      "ORIGIN: Table already run down",
      v174);
    FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v188, v173);
    if ( v6 != nullptr )
    {
      ExReleaseResourceLite(v6);
      KeLeaveCriticalRegion();
    }
    return 3236757514LL;
  }
  v13 = (char *)this + 8;
  v187 = nullptr;
  for ( i = *((char **)this + 1); ; i = *(char **)i )
  {
    if ( i == v13 )
      goto LABEL_372;
    if ( **((const struct _FLT_INSTANCE ***)i + 5) == a2 )
      break;
  }
  v187 = (__int64 *)(i + 16);
  if ( i == (char *)-16LL )
  {
LABEL_372:
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000225LL,
      a4,
      (UnionFs::StackEventTracer *)0x317000D0602LL,
      (unsigned __int64)"UnionFs::UfsPathTable::Delete",
      "ORIGIN: Instance tier node not found.",
      v174);
LABEL_373:
    FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v188, v55);
    if ( v6 != nullptr )
    {
      ExReleaseResourceLite(v6);
      KeLeaveCriticalRegion();
    }
    return 3221226021LL;
  }
  v15 = a5;
  P[0] = P;
  v180 = false;
  P[1] = P;
  v213 = P;
  v194 = v198;
  v215 = v198;
  v218 = &v198;
  v219 = v183;
  v220 = v189;
  v237[0] = off_140053748;
  v237[1] = &v187;
  v238 = v237;
  *(__m128i *)v183 = 0;
  v182 = 0;
  v16 = *((UnionFs::UfsPathTierNode **)i + 4);
  v195 = nullptr;
  v193 = nullptr;
  v214 = a5;
  v217 = a5;
  if ( v16 != nullptr || (v16 = nullptr, RtlEqualUnicodeString(String1, &UnionFs::g_RootName, 0) != 0) )
  {
    if ( RtlEqualUnicodeString(String1, &UnionFs::g_RootName, 0) != 0 )
    {
      if ( (a5 & 2) == 0 )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC00000E5LL,
          a4,
          (UnionFs::StackEventTracer *)0x481000D06A9LL,
          (unsigned __int64)"UnionFs::UfsPathTable::Delete",
          "ORIGIN: Non-recursive delete of volume root node.",
          v174);
        if ( v238 != nullptr )
          (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
        while ( 1 )
        {
          v19 = P[0];
          if ( P[0] == P )
            break;
          v20 = *((_QWORD **)P[0] + 1);
          v21 = *(_QWORD *)P[0];
          *v20 = *(_QWORD *)P[0];
          *(_QWORD *)(v21 + 8) = v20;
          ExFreePoolWithTag(v19, 0);
        }
        v182 = 0;
        if ( v183[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v183[1]);
        FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v188, v18);
        if ( v6 != nullptr )
        {
          ExReleaseResourceLite(v6);
          KeLeaveCriticalRegion();
        }
        return 3221225701LL;
      }
      if ( v16 != nullptr )
      {
        FsFltWil::AcquirePushLockShared(&v194, (char *)v16 + 128);
        v24 = *((volatile signed __int32 **)v16 + 11);
        v25 = *((FsFltWil::Details **)v16 + 10);
        v196 = v25;
        if ( v24 != nullptr )
          _InterlockedIncrement(v24 + 2);
        if ( v194 != nullptr )
        {
          FsFltWil::Details::ReleasePushLockShared(v194, v23);
          v25 = v196;
        }
        LOBYTE(v11) = 1;
        if ( v25 != nullptr )
          goto LABEL_33;
      }
      else
      {
        v24 = (volatile signed __int32 *)v197;
      }
      MicrosoftTelemetryAssertTriggeredMsgKM("Recursive delete at table root that is not a union root");
LABEL_33:
      if ( (v11 & 1) != 0 )
      {
        LOBYTE(v11) = v11 & 0xFE;
        if ( v24 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v24);
      }
      if ( v16 != nullptr )
      {
        LOBYTE(v11) = v11 | 2;
        FsFltWil::AcquirePushLockShared(&v196, (char *)v16 + 128);
        v26 = *((volatile signed __int32 **)v16 + 11);
        v27 = *((volatile signed __int32 **)v16 + 10);
        v185 = v27;
        if ( v26 != nullptr )
          _InterlockedIncrement(v26 + 2);
        if ( v196 != nullptr )
        {
          FsFltWil::Details::ReleasePushLockShared(v196, nullptr);
          v27 = v185;
        }
        if ( v27 != nullptr )
          v12 = 0;
      }
      else
      {
        v26 = (volatile signed __int32 *)v197;
      }
      if ( (v11 & 2) != 0 && v26 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v26);
      if ( v12 != 0 )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000000DLL,
          a4,
          (UnionFs::StackEventTracer *)0x491000D06B4LL,
          (unsigned __int64)"UnionFs::UfsPathTable::Delete",
          "ORIGIN: Recursive delete requested for \\, but it is not a union root",
          v174);
        if ( v238 != nullptr )
          (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
        while ( 1 )
        {
          v29 = P[0];
          if ( P[0] == P )
            break;
          v30 = *((_QWORD **)P[0] + 1);
          v31 = *(_QWORD *)P[0];
          *v30 = *(_QWORD *)P[0];
          *(_QWORD *)(v31 + 8) = v30;
          ExFreePoolWithTag(v29, 0);
        }
LABEL_52:
        v182 = 0;
        goto LABEL_260;
      }
      FsFltWil::AcquirePushLockShared(&v208, (char *)v16 + 128);
      v33 = *((volatile signed __int32 **)v16 + 11);
      v34 = *((struct UnionFs::UfsUnionCtx **)v16 + 10);
      if ( v33 != nullptr )
        _InterlockedIncrement(v33 + 2);
      if ( v208 != nullptr )
        FsFltWil::Details::ReleasePushLockShared(v208, v32);
      v35 = v34 != v198;
      if ( v33 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v33);
      if ( v35 )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000000DLL,
          a4,
          (UnionFs::StackEventTracer *)0x496000D06BCLL,
          (unsigned __int64)"UnionFs::UfsPathTable::Delete",
          "ORIGIN: Root mapping doesn't belong to OwningUnion",
          v174);
        if ( v238 != nullptr )
          (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
        while ( 1 )
        {
          v36 = P[0];
          if ( P[0] == P )
            break;
          v37 = *((_QWORD **)P[0] + 1);
          v38 = *(_QWORD *)P[0];
          *v37 = *(_QWORD *)P[0];
          *(_QWORD *)(v38 + 8) = v37;
          ExFreePoolWithTag(v36, 0);
        }
        goto LABEL_52;
      }
      if ( *((_QWORD *)v16 + 15) == 0 )
      {
        v39 = (UnionFs::UfsPathTree **)v187;
        if ( v187[2] != 0 )
        {
          utl::unique_ptr<UnionFs::UfsPathTierNode,utl::default_delete<UnionFs::UfsPathTierNode>>::reset(
            (utl::unique_ptr<UnionFs::UfsPathTierNode, struct utl::default_delete<UnionFs::UfsPathTierNode>> *)(v187 + 2),
            nullptr);
          v39 = (UnionFs::UfsPathTree **)v187;
        }
        UnionFs::UfsPathTree::EmptyTree(*v39);
        if ( (unsigned int)dword_140066168 > 4
          && (qword_140066178 & 0x10) != 0
          && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x10) == qword_140066180 )
        {
          v42 = *((const struct _tlgProvider_t ***)i + 5);
          v191 = "UnionFs::UfsPathTable::Delete";
          v43 = *v42;
          v194 = (FsFltWil::Details *)"onecore\\base\\fs\\unionfs\\sys\\pathtable.cpp";
          v192 = (FsFltWil::Details *)"Removing instance tier node: no dependent unions on delete of root";
          v190 = (const char *)v43;
          LODWORD(String1) = 1735;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v43,
            &unk_140062391,
            v40,
            v41,
            (const struct _tlgWrapSz<char> *)&v192,
            (const struct _tlgWrapSz<char> *)&v191,
            (const struct _tlgWrapSz<char> *)&v194,
            (const struct _tlgWrapperByVal<4> *)&String1,
            (const struct _tlgWrapperByVal<8> *)&v190);
        }
        utl::list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>::erase(
          (char *)v189 + 8,
          &v200,
          i);
LABEL_72:
        if ( v238 != nullptr )
          (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
        while ( 1 )
        {
          v45 = P[0];
          if ( P[0] == P )
            break;
          v46 = *((_QWORD **)P[0] + 1);
          v47 = *(_QWORD *)P[0];
          *v46 = *(_QWORD *)P[0];
          *(_QWORD *)(v47 + 8) = v46;
          ExFreePoolWithTag(v45, 0);
        }
LABEL_344:
        v182 = 0;
LABEL_345:
        if ( v183[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v183[1]);
        FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v188, v44);
        if ( v6 != nullptr )
        {
          ExReleaseResourceLite(v6);
          KeLeaveCriticalRegion();
        }
        return 0;
      }
      v232[1] = a4;
      v232[0] = &v236;
      v233 = 0;
      v234 = v187;
      v235 = 0;
      v48 = (volatile signed __int32 *)v187[1];
      v49 = (UnionFs::UfsPathTree *)*v187;
      if ( v48 != nullptr )
        _InterlockedIncrement(v48 + 2);
      v50 = UnionFs::UfsPathTree::WalkTree(v49, (struct UnionFs::UFS_TABLE_TRAVERSE_CTX *)v232, v16);
      if ( v48 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v48);
      if ( v50 >= 0 )
        goto LABEL_72;
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v50,
        a4,
        (UnionFs::StackEventTracer *)0x498000D06D4LL,
        (unsigned __int64)"UnionFs::UfsPathTable::Delete",
        "PUSH: Starting recursive delete from root",
        v174);
      if ( v238 != nullptr )
        (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
      while ( 1 )
      {
        v52 = P[0];
        if ( P[0] == P )
          break;
        v53 = *((_QWORD **)P[0] + 1);
        v54 = *(_QWORD *)P[0];
        *v53 = *(_QWORD *)P[0];
        *(_QWORD *)(v54 + 8) = v53;
        ExFreePoolWithTag(v52, 0);
      }
      v182 = 0;
LABEL_86:
      if ( v183[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v183[1]);
      FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v188, v51);
      if ( v6 != nullptr )
      {
        ExReleaseResourceLite(v6);
        KeLeaveCriticalRegion();
      }
      return (unsigned int)v50;
    }
    if ( (*(_DWORD *)v189 & 2) == 0 )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0000225LL,
        a4,
        (UnionFs::StackEventTracer *)0x330000D06E6LL,
        (unsigned __int64)"UnionFs::UfsPathTable::Delete",
        "ORIGIN: Nested paths not enabled.",
        v174);
      if ( v238 != nullptr )
        (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
      while ( 1 )
      {
        v56 = P[0];
        if ( P[0] == P )
          break;
        v57 = *((_QWORD **)P[0] + 1);
        v58 = *(_QWORD *)P[0];
        *v57 = *(_QWORD *)P[0];
        *(_QWORD *)(v58 + 8) = v57;
        ExFreePoolWithTag(v56, 0);
      }
LABEL_96:
      v182 = 0;
      if ( v183[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v183[1]);
      goto LABEL_373;
    }
    if ( <lambda_5e5f1ca0a8ae2b41318f02c1e2dca1ef>::operator()((__int64)&v217, v16) )
    {
      v195 = v16;
      FsFltWil::AcquirePushLockShared(&v192, (char *)v16 + 128);
      v60 = *((volatile signed __int32 **)v16 + 11);
      v61 = *((utl::_RefCountBase **)v16 + 10);
      v191 = (const char *)v61;
      if ( v60 != nullptr )
        _InterlockedIncrement(v60 + 2);
      if ( v192 != nullptr )
      {
        FsFltWil::Details::ReleasePushLockShared(v192, v59);
        v61 = (utl::_RefCountBase *)v191;
      }
      v62 = v183[1];
      v183[0] = v61;
      v183[1] = (utl::_RefCountBase *)v60;
      if ( v62 != nullptr )
        utl::_RefCountBase::_DecStrong(v62);
      v15 = a5;
      v180 = true;
    }
    if ( (v15 & 2) != 0
      && *((_QWORD *)v16 + 15) != 0
      && UnionFs::UfsPathTierNode::OnlyDependentUnion(v16, v198) != 0
      && v195 == nullptr )
    {
      v63 = (UnionFs::UfsPathTree **)v187;
      if ( v187[2] != 0 )
      {
        utl::unique_ptr<UnionFs::UfsPathTierNode,utl::default_delete<UnionFs::UfsPathTierNode>>::reset(
          (utl::unique_ptr<UnionFs::UfsPathTierNode, struct utl::default_delete<UnionFs::UfsPathTierNode>> *)(v187 + 2),
          nullptr);
        v63 = (UnionFs::UfsPathTree **)v187;
      }
      UnionFs::UfsPathTree::EmptyTree(*v63);
      if ( (unsigned int)dword_140066168 > 4
        && (qword_140066178 & 0x10) != 0
        && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x10) == qword_140066180 )
      {
        v66 = *((FsFltWil::Details ***)i + 5);
        v190 = "UnionFs::UfsPathTable::Delete";
        v67 = *v66;
        v191 = "onecore\\base\\fs\\unionfs\\sys\\pathtable.cpp";
        v194 = (FsFltWil::Details *)"Removing instance tier node: no root mapping and removing last union root node";
        v192 = v67;
        LODWORD(String1) = 1794;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v67,
          &unk_140062391,
          v64,
          v65,
          (const struct _tlgWrapSz<char> *)&v194,
          (const struct _tlgWrapSz<char> *)&v190,
          (const struct _tlgWrapSz<char> *)&v191,
          (const struct _tlgWrapperByVal<4> *)&String1,
          (const struct _tlgWrapperByVal<8> *)&v192);
      }
      utl::list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>::erase(
        (char *)v189 + 8,
        &v200,
        i);
      if ( v238 != nullptr )
        (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
      while ( 1 )
      {
        v68 = P[0];
        if ( P[0] == P )
          break;
        v69 = *((_QWORD **)P[0] + 1);
        v70 = *(_QWORD *)P[0];
        *v69 = *(_QWORD *)P[0];
        *(_QWORD *)(v70 + 8) = v69;
        ExFreePoolWithTag(v68, 0);
      }
      v182 = 0;
      goto LABEL_345;
    }
    v71 = <lambda_2415cd067be6410a9ce9a2da0d0b12f1>::operator()((__int64 *)&v213, v16, a4);
    v50 = v71;
    if ( v71 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v71,
        a4,
        (UnionFs::StackEventTracer *)0x48F000D070ELL,
        (unsigned __int64)"UnionFs::UfsPathTable::Delete",
        "PUSH: Updating intermediateNodes",
        v174);
      if ( v238 != nullptr )
        (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
      while ( 1 )
      {
        v72 = P[0];
        if ( P[0] == P )
          break;
        v73 = *((_QWORD **)P[0] + 1);
        v74 = *(_QWORD *)P[0];
        *v73 = *(_QWORD *)P[0];
        *(_QWORD *)(v74 + 8) = v73;
        ExFreePoolWithTag(v72, 0);
      }
      v182 = 0;
      goto LABEL_86;
    }
  }
  v204 = 0;
  v75 = (volatile signed __int32 *)v187[1];
  v76 = (UnionFs::UfsPathTree *)*v187;
  if ( v75 != nullptr )
    _InterlockedIncrement(v75 + 2);
  v201 = nullptr;
  v221 = a5;
  v222 = &v198;
  v223 = (__int64 *)&v187;
  v224 = &v236;
  v226 = P;
  v227 = &v180;
  v179 = 1;
  v225 = a4;
  while ( 1 )
  {
    v77 = UnionFs::Utils::WalkPath((UnionFs::Utils *)String1, &v204, nullptr, v17);
    v79 = 0;
    v175 = v77;
    if ( v204.Length == 0 )
    {
      if ( v77 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(0, v78);
      if ( v16 != nullptr )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v79, v78);
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0000225LL,
        a4,
        (UnionFs::StackEventTracer *)0x331000D0797LL,
        (unsigned __int64)"UnionFs::UfsPathTable::Delete",
        "ORIGIN: Payload not found for root.",
        v174);
      if ( v75 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
      if ( v238 != nullptr )
        (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
      while ( 1 )
      {
        v170 = P[0];
        if ( P[0] == P )
          break;
        v171 = *((_QWORD **)P[0] + 1);
        v172 = *(_QWORD *)P[0];
        *v171 = *(_QWORD *)P[0];
        *(_QWORD *)(v172 + 8) = v171;
        ExFreePoolWithTag(v170, 0);
      }
      goto LABEL_96;
    }
    v216[1] = 0;
    v216[0] = &v204;
    Node = UnionFs::UfsPathTree::FindNode(v76, (const struct UnionFs::UFS_COMPARE_KEY *)v216);
    v82 = Node;
    if ( Node == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0000225LL,
        a4,
        (UnionFs::StackEventTracer *)0x332000D07A2LL,
        (unsigned __int64)"UnionFs::UfsPathTable::Delete",
        "ORIGIN: Node not found in lookup.",
        v174);
      if ( v75 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
      if ( v238 != nullptr )
        (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
      while ( 1 )
      {
        v167 = P[0];
        if ( P[0] == P )
          break;
        v168 = *((_QWORD **)P[0] + 1);
        v169 = *(_QWORD *)P[0];
        *v168 = *(_QWORD *)P[0];
        *(_QWORD *)(v169 + 8) = v168;
        ExFreePoolWithTag(v167, 0);
      }
      goto LABEL_96;
    }
    if ( v193 != nullptr )
    {
      if ( (*((_DWORD *)Node + 6) & 1) != 0 || *((_QWORD *)Node + 17) == 0 )
      {
        v195 = v193;
        v179 = 1;
      }
      v193 = nullptr;
    }
    if ( v179 != 0 )
    {
      v201 = Node;
      v179 = 0;
    }
    if ( !v175 )
      break;
    if ( *((_QWORD *)Node + 8) == 0 && *((_QWORD *)Node + 6) == 0 )
    {
      v95 = dword_140066168;
      if ( (unsigned int)dword_140066168 > 2 )
      {
        v96 = &v204;
        v199 = 2074;
        if ( v204.Buffer == nullptr )
          v96 = (_UNICODE_STRING *)&FsTlEmptyUnicodeString;
        v207 = "onecore\\base\\fs\\unionfs\\sys\\pathtable.cpp";
        v212 = v96;
        v205 = "UnionFs::UfsPathTable::Delete";
        v209 = "Delete found a node with no payload and no descendant tree";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
          (const struct _tlgProvider_t *)"onecore\\base\\fs\\unionfs\\sys\\pathtable.cpp",
          &unk_140062525,
          nullptr,
          v81,
          (const struct _tlgWrapSz<char> *)&v209,
          (const struct _tlgWrapSz<char> *)&v205,
          (const struct _tlgWrapSz<char> *)&v207,
          (const struct _tlgWrapperByVal<4> *)&v199,
          (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v212);
        v95 = dword_140066168;
      }
      if ( v95 > 5
        && (qword_140066178 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140066180 & 0x400000000000LL) == qword_140066180 )
      {
        v210 = 1;
        v242 = &v210;
        v211 = 0x1000000;
        v240 = &v211;
        v243 = 8;
        v241 = 8;
        tlgWriteAgg((unsigned int)&dword_140066168, (unsigned int)&unk_1400624E8, 0, 4, (__int64)v239);
      }
      v97 = <lambda_74ef00246ed4f39f4b3952b432c6c5e8>::operator()((__int64)&v221, (__int64)v195, &v201);
      v44 = nullptr;
      LODWORD(v184) = v97;
      if ( v97 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v97,
          a4,
          (UnionFs::StackEventTracer *)0x43B000D0825LL,
          (unsigned __int64)"UnionFs::UfsPathTable::Delete",
          "PUSH: Deleting invalid node",
          v174);
        if ( v75 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
        if ( v238 != nullptr )
          (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
        while ( 1 )
        {
          v101 = P[0];
          if ( P[0] == P )
            break;
          v102 = *((_QWORD **)P[0] + 1);
          v103 = *(_QWORD *)P[0];
          *v102 = *(_QWORD *)P[0];
          *(_QWORD *)(v103 + 8) = v102;
          ExFreePoolWithTag(v101, 0);
        }
        goto LABEL_289;
      }
      v104 = v11 | 0x80;
      v105 = (volatile signed __int32 *)v187[1];
      v106 = (UnionFs::UfsPathTree *)*v187;
      if ( v105 != nullptr )
        _InterlockedIncrement(v105 + 2);
      v107 = (unsigned __int64)v106 + 8;
      v108 = *(_QWORD *)v107;
      if ( (*(_BYTE *)(v107 + 8) & 1) != 0 )
      {
        if ( v108 != 0 )
        {
          v108 ^= v107;
          goto LABEL_191;
        }
LABEL_192:
        if ( v16 != nullptr )
        {
          v104 |= 0x100u;
          FsFltWil::AcquirePushLockShared(&v202, (char *)v16 + 128);
          v109 = *((volatile signed __int32 **)v16 + 10);
          v44 = nullptr;
          v110 = *((volatile signed __int32 **)v16 + 11);
          v185 = v109;
          if ( v110 != nullptr )
            _InterlockedIncrement(v110 + 2);
          if ( v202 != nullptr )
          {
            FsFltWil::Details::ReleasePushLockShared(v202, nullptr);
            v109 = v185;
            v44 = nullptr;
          }
          if ( v109 == nullptr )
            goto LABEL_202;
LABEL_201:
          LOBYTE(v196) = 0;
        }
        else
        {
          v110 = (volatile signed __int32 *)v202;
        }
LABEL_202:
        if ( (v104 & 0x100) != 0 && v110 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v110);
        if ( v105 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v105);
        if ( (_BYTE)v196 != 0 )
        {
          if ( (unsigned int)dword_140066168 > 4
            && (qword_140066178 & 0x10) != 0
            && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x10) == qword_140066180 )
          {
            v111 = *((FsFltWil::Details ***)i + 5);
            v190 = "UnionFs::UfsPathTable::Delete";
            v112 = *v111;
            v191 = "onecore\\base\\fs\\unionfs\\sys\\pathtable.cpp";
            v200 = "Removing instance tier node: removed last path";
            v192 = v112;
            LODWORD(String1) = 2095;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v112,
              &unk_140062391,
              v98,
              v99,
              (const struct _tlgWrapSz<char> *)&v200,
              (const struct _tlgWrapSz<char> *)&v190,
              (const struct _tlgWrapSz<char> *)&v191,
              (const struct _tlgWrapperByVal<4> *)&String1,
              (const struct _tlgWrapperByVal<8> *)&v192);
          }
          utl::list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>::erase(
            (char *)v189 + 8,
            &v189,
            i);
        }
        v113 = (UnionFs::UfsPathTierNode *)P[0];
        v114 = v194;
        while ( v113 != (UnionFs::UfsPathTierNode *)P )
        {
          UnionFs::UfsPathTierNode::RemoveDependentUnion(*((UnionFs::UfsPathTierNode **)v113 + 2), v114);
          v113 = *(UnionFs::UfsPathTierNode **)v113;
        }
        if ( v75 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
        if ( v238 != nullptr )
          (*(void (__fastcall **)(_QWORD *, struct FsFltWil::Details::RundownRefCacheAware *))(*v238 + 24LL))(v238, v44);
        while ( 1 )
        {
          v115 = P[0];
          if ( P[0] == P )
            break;
          v116 = *((_QWORD **)P[0] + 1);
          v117 = *(_QWORD *)P[0];
          *v116 = *(_QWORD *)P[0];
          *(_QWORD *)(v117 + 8) = v116;
          ExFreePoolWithTag(v115, 0);
        }
        v182 = 0;
        goto LABEL_345;
      }
LABEL_191:
      if ( v108 == 0 )
        goto LABEL_192;
      v110 = (volatile signed __int32 *)v202;
      goto LABEL_201;
    }
    if ( <lambda_5e5f1ca0a8ae2b41318f02c1e2dca1ef>::operator()((__int64)&v217, Node) )
    {
      v195 = v82;
      v179 = 1;
      OwningUnion = (utl::_RefCountBase **)UnionFs::UfsPathTierNode::GetOwningUnion(v82, v228, 0);
      v180 = *OwningUnion != v183[0];
      if ( v229 != nullptr )
        utl::_RefCountBase::_DecStrong(v229);
      goto LABEL_159;
    }
    if ( (*(_DWORD *)v189 & 1) != 0 && (v84 = *((_DWORD **)v82 + 6)) != nullptr )
    {
      v85 = *((volatile signed __int32 **)v82 + 7);
      v11 |= 0x200u;
      v185 = v85;
      if ( v85 != nullptr )
        _InterlockedIncrement(v85 + 2);
      if ( *v84 == 2 )
      {
        v176 = 1;
        goto LABEL_153;
      }
    }
    else
    {
      v85 = v185;
    }
    v176 = 0;
LABEL_153:
    if ( (v11 & 0x200) != 0 )
    {
      v11 &= ~0x200u;
      if ( v85 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v85);
    }
    v86 = v193;
    if ( v176 != 0 )
      v86 = v82;
    v193 = v86;
LABEL_159:
    if ( *((_QWORD *)v82 + 8) != 0 && (*(_DWORD *)v189 & 2) == 0 )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0000225LL,
        a4,
        (UnionFs::StackEventTracer *)0x334000D0850LL,
        (unsigned __int64)"UnionFs::UfsPathTable::Delete",
        "ORIGIN: Nested paths not enabled.",
        v174);
      if ( v75 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
      if ( v238 != nullptr )
        (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
      while ( 1 )
      {
        v118 = P[0];
        if ( P[0] == P )
          break;
        v119 = *((_QWORD **)P[0] + 1);
        v120 = *(_QWORD *)P[0];
        *v119 = *(_QWORD *)P[0];
        *(_QWORD *)(v120 + 8) = v119;
        ExFreePoolWithTag(v118, 0);
      }
      goto LABEL_96;
    }
    if ( *((_QWORD *)v82 + 6) == 0 )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0000225LL,
        a4,
        (UnionFs::StackEventTracer *)0x335000D0868LL,
        (unsigned __int64)"UnionFs::UfsPathTable::Delete",
        "ORIGIN: Node not found.",
        v174);
      if ( v75 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
      if ( v238 != nullptr )
        (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
      while ( 1 )
      {
        v124 = P[0];
        if ( P[0] == P )
          break;
        v125 = *((_QWORD **)P[0] + 1);
        v126 = *(_QWORD *)P[0];
        *v125 = *(_QWORD *)P[0];
        *(_QWORD *)(v126 + 8) = v125;
        ExFreePoolWithTag(v124, 0);
      }
      goto LABEL_96;
    }
    v87 = <lambda_2415cd067be6410a9ce9a2da0d0b12f1>::operator()((__int64 *)&v213, v82, a4);
    LODWORD(v184) = v87;
    if ( v87 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v87,
        a4,
        (UnionFs::StackEventTracer *)0x490000D085FLL,
        (unsigned __int64)"UnionFs::UfsPathTable::Delete",
        "PUSH: Updating intermediateNodes",
        v174);
      if ( v75 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
      if ( v238 != nullptr )
        (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
      while ( 1 )
      {
        v121 = P[0];
        if ( P[0] == P )
          break;
        v122 = *((_QWORD **)P[0] + 1);
        v123 = *(_QWORD *)P[0];
        *v122 = *(_QWORD *)P[0];
        *(_QWORD *)(v123 + 8) = v122;
        ExFreePoolWithTag(v121, 0);
      }
LABEL_289:
      v182 = 0;
      if ( v183[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v183[1]);
      FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v188, v100);
      if ( v6 != nullptr )
      {
        ExReleaseResourceLite(v6);
        KeLeaveCriticalRegion();
      }
      return (unsigned int)v184;
    }
    v184 = *((UnionFs::UfsPathTree **)v82 + 6);
    v89 = *((volatile signed __int32 **)v82 + 7);
    if ( v89 != nullptr )
      _InterlockedIncrement(v89 + 2);
    v90 = (utl::_RefCountBase *)v75;
    v75 = v89;
    if ( v90 != nullptr )
      utl::_RefCountBase::_DecStrong(v90);
    v91 = UnionFs::UfsPathTierNode::GetOwningUnion(v82, v230, v88);
    v92 = *(utl::_RefCountBase **)v91;
    v93 = *(utl::_RefCountBase **)(v91 + 8);
    *(_QWORD *)v91 = 0;
    *(_QWORD *)(v91 + 8) = 0;
    v183[0] = v92;
    v94 = v183[1];
    v183[1] = v93;
    if ( v94 != nullptr )
      utl::_RefCountBase::_DecStrong(v94);
    v76 = v184;
    if ( v231 != nullptr )
      utl::_RefCountBase::_DecStrong(v231);
  }
  v127 = v11 | 8;
  FsFltWil::AcquirePushLockShared(&v206, (char *)Node + 128);
  v129 = *((volatile signed __int32 **)v82 + 11);
  v130 = nullptr;
  v131 = *((utl::_RefCountBase **)v82 + 10);
  v193 = v131;
  v185 = v129;
  if ( v129 != nullptr )
    _InterlockedIncrement(v129 + 2);
  if ( v206 != nullptr )
  {
    FsFltWil::Details::ReleasePushLockShared(v206, (unsigned __int64 *)v129);
    v129 = v185;
    v130 = nullptr;
    v131 = v193;
  }
  if ( v131 == v183[0] )
  {
    v132 = a5 & 2;
    LODWORD(v184) = v132;
    if ( (a5 & 2) != 0 )
    {
      v177 = 1;
      goto LABEL_250;
    }
  }
  else
  {
    v132 = a5 & 2;
  }
  v177 = 0;
  LODWORD(v184) = v132;
LABEL_250:
  v133 = v127 & 0xF7;
  if ( v129 != nullptr )
  {
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v129);
    v132 = (int)v184;
    v130 = nullptr;
  }
  if ( v177 == 0 )
  {
    if ( v132 != 0 )
    {
      v138 = (volatile signed __int32 *)v203;
    }
    else
    {
      if ( *((_QWORD *)v82 + 8) == 0 )
      {
        v138 = (volatile signed __int32 *)v203;
LABEL_274:
        v178 = 0;
LABEL_277:
        if ( (v133 & 0x10) != 0 )
        {
          v133 &= ~0x10u;
          if ( v138 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v138);
        }
        v44 = nullptr;
        if ( v178 == 0 )
        {
          UnionFs::ProcessReturnIfFailedOrigin(
            (UnionFs *)0xC0000225LL,
            a4,
            (UnionFs::StackEventTracer *)0x333000D080DLL,
            (unsigned __int64)"UnionFs::UfsPathTable::Delete",
            "ORIGIN: Found node does not have payload.",
            v174);
          if ( v75 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
          if ( v238 != nullptr )
            (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
          while ( 1 )
          {
            v164 = P[0];
            if ( P[0] == P )
              break;
            v165 = *((_QWORD **)P[0] + 1);
            v166 = *(_QWORD *)P[0];
            *v165 = *(_QWORD *)P[0];
            *(_QWORD *)(v166 + 8) = v165;
            ExFreePoolWithTag(v164, 0);
          }
          goto LABEL_96;
        }
        if ( *((_QWORD *)v82 + 6) != 0 )
        {
          if ( (a5 & 2) != 0 )
          {
            v150 = <lambda_74ef00246ed4f39f4b3952b432c6c5e8>::operator()((__int64)&v221, (__int64)v195, &v201);
            v44 = nullptr;
            LODWORD(v184) = v150;
            if ( v150 < 0 )
            {
              UnionFs::ProcessReturnIfFailedPush(
                (UnionFs *)(unsigned int)v150,
                a4,
                (UnionFs::StackEventTracer *)0x408000D07F3LL,
                (unsigned __int64)"UnionFs::UfsPathTable::Delete",
                "PUSH: Pruning from inner node",
                v174);
              if ( v75 != nullptr )
                utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
              if ( v238 != nullptr )
                (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
              while ( 1 )
              {
                v151 = P[0];
                if ( P[0] == P )
                  break;
                v152 = *((_QWORD **)P[0] + 1);
                v153 = *(_QWORD *)P[0];
                *v152 = *(_QWORD *)P[0];
                *(_QWORD *)(v153 + 8) = v152;
                ExFreePoolWithTag(v151, 0);
              }
              goto LABEL_289;
            }
          }
          else
          {
            v143 = *((UnionFs::UfsPathTierNode **)v82 + 17);
            if ( v143 != nullptr )
            {
              UnionFs::UfsPathTierNode::ClearPayload(v143);
              v44 = nullptr;
            }
            v144 = *((utl::_RefCountBase **)v82 + 9);
            *((_QWORD *)v82 + 8) = 0;
            *((_QWORD *)v82 + 9) = 0;
            if ( v144 != nullptr )
            {
              utl::_RefCountBase::_DecStrong(v144);
              v44 = nullptr;
            }
          }
        }
        else
        {
          v139 = <lambda_74ef00246ed4f39f4b3952b432c6c5e8>::operator()((__int64)&v221, (__int64)v195, &v201);
          v44 = nullptr;
          LODWORD(v184) = v139;
          if ( v139 < 0 )
          {
            UnionFs::ProcessReturnIfFailedPush(
              (UnionFs *)(unsigned int)v139,
              a4,
              (UnionFs::StackEventTracer *)0x407000D07E4LL,
              (unsigned __int64)"UnionFs::UfsPathTable::Delete",
              "PUSH: Pruning from leaf",
              v174);
            if ( v75 != nullptr )
              utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
            if ( v238 != nullptr )
              (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
            while ( 1 )
            {
              v140 = P[0];
              if ( P[0] == P )
                break;
              v141 = *((_QWORD **)P[0] + 1);
              v142 = *(_QWORD *)P[0];
              *v141 = *(_QWORD *)P[0];
              *(_QWORD *)(v142 + 8) = v141;
              ExFreePoolWithTag(v140, 0);
            }
            goto LABEL_289;
          }
        }
        v145 = v133 | 0x20;
        v146 = (volatile signed __int32 *)v187[1];
        v147 = (UnionFs::UfsPathTree *)*v187;
        if ( v146 != nullptr )
          _InterlockedIncrement(v146 + 2);
        v148 = (unsigned __int64)v147 + 8;
        if ( (*(_BYTE *)(v148 + 8) & 1) != 0 )
        {
          if ( *(_QWORD *)v148 == 0 )
            goto LABEL_313;
          v149 = *(_QWORD *)v148 ^ v148;
        }
        else
        {
          v149 = *(_QWORD *)v148;
        }
        if ( v149 != 0 )
        {
          v154 = (volatile signed __int32 *)v197;
          goto LABEL_323;
        }
LABEL_313:
        if ( v16 == nullptr )
        {
          v154 = (volatile signed __int32 *)v197;
LABEL_321:
          v156 = 1;
          goto LABEL_324;
        }
        v145 |= 0x40u;
        FsFltWil::AcquirePushLockShared(&v197, (char *)v16 + 128);
        v154 = *((volatile signed __int32 **)v16 + 11);
        v44 = nullptr;
        v155 = *((volatile signed __int32 **)v16 + 10);
        v185 = v155;
        if ( v154 != nullptr )
          _InterlockedIncrement(v154 + 2);
        if ( v197 != nullptr )
        {
          FsFltWil::Details::ReleasePushLockShared(v197, nullptr);
          v155 = v185;
          v44 = nullptr;
        }
        if ( v155 == nullptr )
          goto LABEL_321;
LABEL_323:
        v156 = 0;
LABEL_324:
        if ( (v145 & 0x40) != 0 && v154 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v154);
        if ( v146 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v146);
        if ( v156 != 0 )
        {
          if ( (unsigned int)dword_140066168 > 4
            && (qword_140066178 & 0x10) != 0
            && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x10) == qword_140066180 )
          {
            v157 = *((const struct _tlgProvider_t ***)i + 5);
            v191 = "UnionFs::UfsPathTable::Delete";
            v158 = *v157;
            v192 = (FsFltWil::Details *)"onecore\\base\\fs\\unionfs\\sys\\pathtable.cpp";
            v190 = "Removing instance tier node: removed last path";
            v200 = (const char *)v158;
            LODWORD(String1) = 2047;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v158,
              &unk_140062391,
              v130,
              v128,
              (const struct _tlgWrapSz<char> *)&v190,
              (const struct _tlgWrapSz<char> *)&v191,
              (const struct _tlgWrapSz<char> *)&v192,
              (const struct _tlgWrapperByVal<4> *)&String1,
              (const struct _tlgWrapperByVal<8> *)&v200);
          }
          utl::list<UnionFs::UfsInstanceTierNode,utl::allocator<UnionFs::UfsInstanceTierNode>>::erase(
            (char *)v189 + 8,
            &v189,
            i);
        }
        v159 = (UnionFs::UfsPathTierNode *)P[0];
        v160 = v194;
        while ( v159 != (UnionFs::UfsPathTierNode *)P )
        {
          UnionFs::UfsPathTierNode::RemoveDependentUnion(*((UnionFs::UfsPathTierNode **)v159 + 2), v160);
          v159 = *(UnionFs::UfsPathTierNode **)v159;
        }
        if ( v75 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
        if ( v238 != nullptr )
          (*(void (__fastcall **)(_QWORD *, struct FsFltWil::Details::RundownRefCacheAware *))(*v238 + 24LL))(v238, v44);
        while ( 1 )
        {
          v161 = P[0];
          if ( P[0] == P )
            break;
          v162 = *((_QWORD **)P[0] + 1);
          v163 = *(_QWORD *)P[0];
          *v162 = *(_QWORD *)P[0];
          *(_QWORD *)(v163 + 8) = v162;
          ExFreePoolWithTag(v161, 0);
        }
        goto LABEL_344;
      }
      v133 |= 0x10u;
      FsFltWil::AcquirePushLockShared(&v203, (char *)v82 + 128);
      v130 = nullptr;
      v193 = *((utl::_RefCountBase **)v82 + 10);
      v138 = *((volatile signed __int32 **)v82 + 11);
      v185 = v138;
      if ( v138 != nullptr )
        _InterlockedIncrement(v138 + 2);
      if ( v203 != nullptr )
      {
        FsFltWil::Details::ReleasePushLockShared(v203, v137);
        v138 = v185;
        v130 = nullptr;
      }
      if ( v193 != v183[0] )
        goto LABEL_274;
    }
    v178 = 1;
    goto LABEL_277;
  }
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)0xC000000DLL,
    a4,
    (UnionFs::StackEventTracer *)0x48C000D07D0LL,
    (unsigned __int64)"UnionFs::UfsPathTable::Delete",
    "ORIGIN: Recursive delete on non-root node",
    v174);
  if ( v75 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v75);
  if ( v238 != nullptr )
    (*(void (__fastcall **)(_QWORD *))(*v238 + 24LL))(v238);
  while ( 1 )
  {
    v134 = P[0];
    if ( P[0] == P )
      break;
    v135 = *((_QWORD **)P[0] + 1);
    v136 = *(_QWORD *)P[0];
    *v135 = *(_QWORD *)P[0];
    *(_QWORD *)(v136 + 8) = v135;
    ExFreePoolWithTag(v134, 0);
  }
  v182 = 0;
LABEL_260:
  if ( v183[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v183[1]);
  FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)v188, v28);
  if ( v6 != nullptr )
  {
    ExReleaseResourceLite(v6);
    KeLeaveCriticalRegion();
  }
  return 3221225485LL;
}

// ==================== 0x140030cfc: UnionFs::UfsPathTable::InitializeRundown(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathTable::InitializeRundown(UnionFs::UfsPathTable *this, UnionFs::StackEventTracer *a2)
{
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx
  PEX_RUNDOWN_REF_CACHE_AWARE v6; // rbx
  char *v8; // [rsp+28h] [rbp-10h]

  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x61704655u);
  v5 = *((struct _EX_RUNDOWN_REF_CACHE_AWARE **)this + 17);
  v6 = CacheAwareRundownProtection;
  if ( v5 != nullptr )
    ExFreeCacheAwareRundownProtection(v5);
  *((_QWORD *)this + 17) = v6;
  if ( v6 != nullptr )
    return 0;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)0xC000009ALL,
    a2,
    (UnionFs::StackEventTracer *)0x455000D0C66LL,
    (unsigned __int64)"UnionFs::UfsPathTable::InitializeRundown",
    "ORIGIN: Allocating rundown",
    v8);
  return 3221225626LL;
}

// ==================== 0x140035320: UnionFs::UfsPathTable::InsertPrivCallout(UnionFs::UFS_CALLOUT_PARAMETERS *) ====================
void __fastcall UnionFs::UfsPathTable::InsertPrivCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 20) = UnionFs::UfsPathTable::InsertPriv(
                                  *(UnionFs::UfsPathTable **)Parameter,
                                  *((const struct _FLT_INSTANCE **)Parameter + 1),
                                  *((const UnionFs::CONTAINER_ROOT_ID **)Parameter + 2),
                                  *((struct UnionFs::InsertResults **)Parameter + 3),
                                  *((struct utl::shared_ptr<UnionFs::UfsTablePayload> **)Parameter + 4),
                                  *((UnionFs::StackEventTracer **)Parameter + 5),
                                  *((UnionFs::PathTableOptions *)Parameter + 12),
                                  *((struct utl::pair<class utl::shared_ptr<UnionFs::UfsPathTree>, unsigned short> **)Parameter
                                  + 7),
                                  *((wistd::function<long (class utl::shared_ptr<UnionFs::UfsTablePayload>, bool *, struct utl::pair<class wistd::unique_ptr<_ERESOURCE, struct wil::function_deleter<void (*)(_ERESOURCE *), &void FsFltWil::Details::ReleaseResource(_ERESOURCE *)>> &, class wistd::unique_ptr<_ERESOURCE, struct wil::function_deleter<void (*)(_ERESOURCE *), &void FsFltWil::Details::ReleaseResource(_ERESOURCE *)>> &> &, UnionFs::StackEventTracer &)> **)Parameter
                                  + 8),
                                  *((const struct utl::shared_ptr<UnionFs::UfsUnionCtx> **)Parameter + 9));
}

// ==================== 0x1400368c0: UnionFs::UfsPathTable::LookupPrivCallout(UnionFs::UFS_CALLOUT_PARAMETERS *) ====================
void __fastcall UnionFs::UfsPathTable::LookupPrivCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 20) = UnionFs::UfsPathTable::LookupPriv(
                                  *(UnionFs::UfsPathTable **)Parameter,
                                  *((const struct _FLT_INSTANCE **)Parameter + 1),
                                  *((const _UNICODE_STRING **)Parameter + 2),
                                  (UnionFs::LookupFlags)*((_DWORD *)Parameter + 6),
                                  *((struct UnionFs::LookupResults **)Parameter + 4),
                                  *((UnionFs::StackEventTracer **)Parameter + 5),
                                  (enum UnionFs::PathTableOptions)*((_DWORD *)Parameter + 12),
                                  *((struct wistd::function<long (UnionFs::UfsPathTierNode const &, bool *, struct utl::pair<class wistd::unique_ptr<_ERESOURCE, struct wil::function_deleter<void (*)(_ERESOURCE *), &void FsFltWil::Details::ReleaseResource(_ERESOURCE *)>> &, class wistd::unique_ptr<_ERESOURCE, struct wil::function_deleter<void (*)(_ERESOURCE *), &void FsFltWil::Details::ReleaseResource(_ERESOURCE *)>> &> &, UnionFs::StackEventTracer &)> **)Parameter
                                  + 7));
}

// ==================== 0x140036910: UnionFs::UfsPathTable::MoveSubtree(_FLT_INSTANCE const &,UnionFs::CONTAINER_ROOT_ID const &,UnionFs::CONTAINER_ROOT_ID &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathTable::MoveSubtree(
        UnionFs::UfsPathTable *this,
        const struct _FLT_INSTANCE *a2,
        const UnionFs::CONTAINER_ROOT_ID *a3,
        UnionFs::CONTAINER_ROOT_ID *a4,
        UnionFs::StackEventTracer *a5)
{
  char v9; // r8
  int v10; // r8d
  __int64 v11; // rdi
  PWSTR *v12; // rdx
  USHORT Length; // cx
  USHORT v14; // r8
  PWSTR *p_Buffer; // rax
  _UNICODE_STRING *v16; // rdx
  int inserted; // edi
  _UNICODE_STRING *v18; // rdx
  struct _ERESOURCE *v19; // rcx
  char *v21; // rax
  __int64 v22; // r8
  _UNICODE_STRING *v23; // rdx
  struct _ERESOURCE *v24; // rcx
  __int16 v25; // dx
  int v26; // edi
  int v27; // r11d
  volatile signed __int32 *v28; // rax
  ERESOURCE_THREAD OwnerThread; // rcx
  struct _ERESOURCE *v30; // rcx
  PERESOURCE v31; // rax
  utl::_RefCountBase *v32; // rcx
  struct _ERESOURCE *v33; // rcx
  struct _ERESOURCE *v34; // rcx
  char *v35; // [rsp+28h] [rbp-D8h]
  char *v36; // [rsp+28h] [rbp-D8h]
  PERESOURCE v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h] BYREF
  PERESOURCE v40; // [rsp+68h] [rbp-98h]
  char v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+71h] [rbp-8Fh]
  __int16 v43; // [rsp+75h] [rbp-8Bh]
  char v44; // [rsp+77h] [rbp-89h]
  __m128i v45; // [rsp+80h] [rbp-80h] BYREF
  utl::_RefCountBase *v46[2]; // [rsp+90h] [rbp-70h] BYREF
  PERESOURCE Resource[2]; // [rsp+A0h] [rbp-60h]
  __int64 v48; // [rsp+B0h] [rbp-50h]
  __int128 v49; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v50; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v51; // [rsp+E0h] [rbp-20h] BYREF
  ERESOURCE_THREAD v52; // [rsp+F0h] [rbp-10h] BYREF
  utl::_RefCountBase *v53; // [rsp+F8h] [rbp-8h]
  __int16 v54; // [rsp+100h] [rbp+0h]
  _BYTE v55[32]; // [rsp+110h] [rbp+10h] BYREF
  const char *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  const char *v58; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]
  const char *v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]
  int *v62; // [rsp+160h] [rbp+60h]
  __int64 v63; // [rsp+168h] [rbp+68h]
  _DWORD *v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  PWSTR v66; // [rsp+180h] [rbp+80h]
  _DWORD v67[2]; // [rsp+188h] [rbp+88h] BYREF
  _DWORD *v68; // [rsp+190h] [rbp+90h]
  __int64 v69; // [rsp+198h] [rbp+98h]
  PWSTR v70; // [rsp+1A0h] [rbp+A0h]
  _DWORD v71[2]; // [rsp+1A8h] [rbp+A8h] BYREF

  FsFltWil::AcquireResourceExclusive(&v37, (char *)this + 32);
  UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(a3, &v50, 0);
  UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(a4, &v51, v9);
  v11 = (unsigned int)(v10 + 2);
  if ( (unsigned int)dword_140066168 > 5
    && (qword_140066178 & 0x10) != 0
    && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x10) == qword_140066180 )
  {
    v12 = (PWSTR *)&off_140053950;
    Length = FsTlEmptyUnicodeString.Length;
    if ( v51.Buffer != nullptr )
    {
      v14 = v51.Length;
      p_Buffer = &v51.Buffer;
    }
    else
    {
      v14 = FsTlEmptyUnicodeString.Length;
      p_Buffer = (PWSTR *)&off_140053950;
    }
    if ( v50.Buffer != nullptr )
    {
      Length = v50.Length;
      v12 = &v50.Buffer;
    }
    v38 = 3094;
    v68 = v71;
    v69 = v11;
    v70 = *p_Buffer;
    v71[0] = v14;
    v64 = v67;
    v71[1] = 0;
    v65 = v11;
    v66 = *v12;
    v67[0] = Length;
    v62 = &v38;
    v60 = "onecore\\base\\fs\\unionfs\\sys\\pathtable.cpp";
    v56 = "MoveSubtree";
    v67[1] = 0;
    v63 = 4;
    v61 = 42;
    v58 = "UnionFs::UfsPathTable::MoveSubtree";
    v59 = 35;
    v57 = 12;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140066168, &unk_140062495, 0, 0, 10, v55);
  }
  v45 = 0;
  v45.m128i_i32[0] = v11 | _mm_cvtsi128_si32((__m128i)0LL);
  *(__m128i *)v46 = 0;
  *(__m128i *)Resource = 0;
  v48 = 0;
  v49 = 0;
  inserted = UnionFs::UfsPathTable::Lookup(
               this,
               a2,
               &v50,
               (UnionFs::LookupFlags)0,
               (struct UnionFs::LookupResults *)&v45,
               a5,
               (UnionFs::PathTableOptions)1,
               nullptr);
  if ( inserted < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)inserted,
      a5,
      (UnionFs::StackEventTracer *)0x318000D0C23LL,
      (unsigned __int64)"UnionFs::UfsPathTable::MoveSubtree",
      "PUSH: Looking up subtree",
      v35);
LABEL_12:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v49, v18);
    v19 = Resource[0];
    Resource[0] = nullptr;
    if ( v19 != nullptr )
    {
      ExReleaseResourceLite(v19);
      KeLeaveCriticalRegion();
    }
    if ( v46[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v46[1]);
    if ( v37 != nullptr )
    {
      ExReleaseResourceLite(v37);
      KeLeaveCriticalRegion();
    }
    return (unsigned int)inserted;
  }
  if ( (_DWORD)v48 == 1 )
  {
    if ( Resource[1][1].OwnerTable != nullptr )
    {
      v21 = "ORIGIN: Dependent union count > 0";
      v22 = 0x474000D0C2DLL;
LABEL_24:
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0ED000BLL,
        a5,
        (UnionFs::StackEventTracer *)v22,
        (unsigned __int64)"UnionFs::UfsPathTable::MoveSubtree",
        v21,
        v35);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v49, v23);
      v24 = Resource[0];
      Resource[0] = nullptr;
      if ( v24 != nullptr )
      {
        ExReleaseResourceLite(v24);
        KeLeaveCriticalRegion();
      }
      if ( v46[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v46[1]);
      if ( v37 != nullptr )
      {
        ExReleaseResourceLite(v37);
        KeLeaveCriticalRegion();
      }
      return 3236757515LL;
    }
    if ( (v45.m128i_i8[8] & 8) != 0 )
    {
      v21 = "ORIGIN: Subtree to move starts at root node";
      v22 = 0x48D000D0C34LL;
      goto LABEL_24;
    }
    v25 = 0;
    v26 = *((unsigned __int16 *)a4 + 1);
    v27 = *((unsigned __int16 *)a3 + 1);
    if ( *((unsigned __int16 *)a4 + 2) - v26 > *((unsigned __int16 *)a3 + 2) - v27 )
      v25 = *((_WORD *)a4 + 2) + v27 - *((_WORD *)a3 + 2) - v26;
    v28 = *(volatile signed __int32 **)&Resource[1]->OwnerEntry.0;
    OwnerThread = Resource[1]->OwnerEntry.OwnerThread;
    if ( v28 != nullptr )
      _InterlockedIncrement(v28 + 2);
    v53 = (utl::_RefCountBase *)v28;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v52 = OwnerThread;
    v54 = v25;
    v39 = 0;
    v40 = nullptr;
    v41 = 0;
    inserted = UnionFs::UfsPathTable::InsertPriv(
                 this,
                 a2,
                 a4,
                 (struct UnionFs::InsertResults *)&v39,
                 (struct utl::shared_ptr<UnionFs::UfsTablePayload> *)v46,
                 a5,
                 (UnionFs::PathTableOptions)1,
                 (struct utl::pair<class utl::shared_ptr<UnionFs::UfsPathTree>, unsigned short> *)&v52,
                 nullptr,
                 nullptr);
    if ( inserted < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inserted,
        a5,
        (UnionFs::StackEventTracer *)0x319000D0C52LL,
        (unsigned __int64)"UnionFs::UfsPathTable::MoveSubtree",
        "PUSH: Failed to insert payload",
        v36);
      v30 = v40;
      v40 = nullptr;
      if ( v30 != nullptr )
      {
        ExReleaseResourceLite(v30);
        KeLeaveCriticalRegion();
      }
      if ( v53 != nullptr )
        utl::_RefCountBase::_DecStrong(v53);
      goto LABEL_12;
    }
    v31 = Resource[1];
    if ( Resource[1]->OwnerEntry.OwnerThread != 0 )
    {
      v32 = *(utl::_RefCountBase **)&Resource[1]->OwnerEntry.0;
      Resource[1]->OwnerEntry.OwnerThread = 0;
      *(_QWORD *)&v31->OwnerEntry.0 = 0;
      if ( v32 != nullptr )
        utl::_RefCountBase::_DecStrong(v32);
    }
    v33 = v40;
    v40 = nullptr;
    if ( v33 != nullptr )
    {
      ExReleaseResourceLite(v33);
      KeLeaveCriticalRegion();
    }
    if ( v53 != nullptr )
      utl::_RefCountBase::_DecStrong(v53);
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v49, v16);
  v34 = Resource[0];
  Resource[0] = nullptr;
  if ( v34 != nullptr )
  {
    ExReleaseResourceLite(v34);
    KeLeaveCriticalRegion();
  }
  if ( v46[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v46[1]);
  if ( v37 != nullptr )
  {
    ExReleaseResourceLite(v37);
    KeLeaveCriticalRegion();
  }
  return 0;
}

