// Binary: p9rdr.sys
// Group:  p9rdr.c
// Functions: 288

// ==================== 0x1400010d0: <lambda_6147e7f0ea888d6333dcffafecd83788>::<lambda_invoker_cdecl><_RTL_BALANCED_NODE *,void *> ====================
bool __fastcall <lambda_6147e7f0ea888d6333dcffafecd83788>::<lambda_invoker_cdecl><_RTL_BALANCED_NODE *,void *>(
        __int64 a1)
{
  return p9fs::ConnectionTarget::ReleaseReference((p9fs::ConnectionTarget *)(a1 - 32));
}


// ==================== 0x1400010f0: <lambda_cd394d8ecd56021729833a0b47c31c76>::<lambda_invoker_cdecl><_RX_CONTEXT *> ====================
__int64 __fastcall <lambda_cd394d8ecd56021729833a0b47c31c76>::<lambda_invoker_cdecl><_RX_CONTEXT *>(
        PRX_CONTEXT RxContext)
{
  void *v1; // rbx

  v1 = (void *)_InterlockedExchange64((volatile __int64 *)&RxContext->MRxContext[2], 0);
  if ( v1 != nullptr )
  {
    p9fs::UserCallback::RemoveWaiter(v1, (struct p9fs::WaitRxContext *)&RxContext->MRxContext[2]);
    p9fs::UserCallback::ReleaseReference(v1);
  }
  return 0;
}


// ==================== 0x140001130: <lambda_dc7efe792c9d9606d3444dbabbc62522>::<lambda_invoker_cdecl><void *,long,bool> ====================
void __fastcall <lambda_dc7efe792c9d9606d3444dbabbc62522>::<lambda_invoker_cdecl><void *,long,bool>(
        _MRX_CREATENETROOT_CONTEXT *a1,
        int a2,
        bool a3)
{
  struct _LIST_ENTRY *Blink; // rbx
  PRDBSS_DEVICE_OBJECT pDeviceObject; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  Blink = a1->FinishEvent.Header.WaitListHead.Blink;
  RxClearMinirdrCancelRoutine(Blink);
  Blink[13] = 0;
  Blink[14] = 0;
  if ( a2 >= 0 )
  {
    p9fs::Device::CreateNetRootAndVNetRoot((p9fs::Device *)&p9fs::GlobalDevice, a1, a3);
  }
  else
  {
    v8[2] = 559;
    v8[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v8[1] = "p9fs::Device::CallUserCallback::<lambda_dc7efe792c9d9606d3444dbabbc62522>::operator ()";
    v8[3] = "P9: Failed user mode callback: 0x%x\n";
    p9fs::TraceLog((p9fs *)v8, (const struct ErrorSite *)0xC0000001LL, a2);
    pDeviceObject = a1[2].WorkQueueItem.pDeviceObject;
    HIDWORD(a1[2].Callback) = a2;
    ((void (__fastcall *)(_MRX_CREATENETROOT_CONTEXT *))pDeviceObject)(a1);
  }
}


// ==================== 0x1400011f8: ??$ReinterpretSpan@GW4byte@gsl@@@p9fs@@YA?AV?$span@G$0?0@gsl@@V?$span@W4byte@gsl@@$0?0@2@@Z ====================
gsl::details *__fastcall p9fs::ReinterpretSpan<unsigned short,enum gsl::byte>(gsl::details *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8

  v2 = a2[1];
  v3 = *a2 >> 1;
  *(_QWORD *)a1 = v3;
  *((_QWORD *)a1 + 1) = v2;
  if ( v2 == 0 && v3 != 0 )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x140001225LL);
  }
  return a1;
}


// ==================== 0x14000122c: ??$copy@$$CBW4byte@gsl@@$0?0W412@$0?0@gsl@@YAXV?$span@$$CBW4byte@gsl@@$0?0@0@V?$span@W4byte@gsl@@$0?0@0@@Z ====================
void *__fastcall gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rax
  size_t v3; // r8
  const void *v4; // r10
  void *Src[2]; // [rsp+20h] [rbp-18h]
  void *Srca[2]; // [rsp+20h] [rbp-18h]

  v2 = *a1;
  if ( *a2 < *a1
    || (*(_OWORD *)Src = *(_OWORD *)a1, v3 = *a1, *a1 == -1)
    || (v4 = (const void *)a1[1], Src[1] == nullptr) && Src[0] != nullptr
    || (*(_OWORD *)Srca = *(_OWORD *)a2, *a2 == -1)
    || (a1 = (unsigned __int64 *)a2[1], Srca[1] == nullptr) && Srca[0] != nullptr
    || (void *)v2 > Srca[0]
    || v2 == -1
    || Srca[1] == nullptr && v2 != 0 )
  {
    gsl::details::terminate((gsl::details *)a1);
    JUMPOUT(0x1400012A4LL);
  }
  return memmove(Srca[1], v4, v3);
}


// ==================== 0x1400012ac: ??$copy@$$CBG$0?0G$0?0@gsl@@YAXV?$span@$$CBG$0?0@0@V?$span@G$0?0@0@@Z ====================
void *__fastcall gsl::copy<unsigned short const,-1,unsigned short,-1>(gsl::details *a1, __m128i *a2)
{
  unsigned __int64 v2; // r9
  const void *v3; // r10
  size_t v4; // r8
  gsl::details *v5; // xmm0_8
  unsigned __int64 v6; // rax

  v2 = *(_QWORD *)a1;
  if ( a2->m128i_i64[0] < *(_QWORD *)a1
    || (v3 = (const void *)_mm_srli_si128(*(__m128i *)a1, 8).m128i_u64[0], v4 = 2LL * *(_QWORD *)a1, v3 == nullptr)
    && v4 != 0
    || (v5 = (gsl::details *)_mm_srli_si128(*a2, 8).m128i_u64[0], a1 = v5, v6 = 2 * a2->m128i_i64[0], v5 == nullptr)
    && v6 != 0
    || v2 > v6
    || v2 == -1
    || v5 == nullptr && v2 != 0 )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x14000131FLL);
  }
  return memmove(v5, v3, v4);
}


// ==================== 0x1400013a4: ?AddConnectionTarget@Device@p9fs@@AEAAJAEBU_P9RDR_ADD_CONNECTION_TARGET_INPUT@@U_LUID@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
__int64 __fastcall p9fs::Device::AddConnectionTarget(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r15
  char *v8; // rax
  char *v9; // rdi
  gsl::details *v10; // rcx
  int *v11; // r12
  gsl::details *v12; // rcx
  __int64 v13; // r15
  int v14; // r8d
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int128 v21; // xmm4
  __int128 v22; // xmm5
  __int128 v23; // xmm6
  __int128 v24; // xmm7
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // r9
  int v30; // r8d
  __int64 v31; // r9
  int v32; // r8d
  int v33; // [rsp+28h] [rbp-59h]
  __m128i v34; // [rsp+48h] [rbp-39h] BYREF
  __m128i v35; // [rsp+58h] [rbp-29h] BYREF
  const char *v36; // [rsp+68h] [rbp-19h] BYREF
  const char *v37; // [rsp+70h] [rbp-11h]
  __int64 v38; // [rsp+78h] [rbp-9h]
  const char *v39; // [rsp+80h] [rbp-1h]

  v4 = *a4;
  v7 = *a4 + 232;
  v8 = (char *)operator new(v7);
  v9 = v8;
  if ( v8 == nullptr )
    return 3221225626LL;
  memset(v8, 0, v7);
  v11 = (int *)(v9 + 8);
  *((_QWORD *)v9 + 1) = 0;
  *((_QWORD *)v9 + 2) = 0;
  *((_QWORD *)v9 + 23) = 0;
  *((_QWORD *)v9 + 24) = 0;
  *((_QWORD *)v9 + 25) = 0;
  *((_QWORD *)v9 + 26) = 0;
  *((_QWORD *)v9 + 28) = 1;
  if ( v7 == -1 || v7 < 0xE8 || v4 == -1 )
    goto LABEL_30;
  v34.m128i_i64[0] = v4;
  v34.m128i_i64[1] = (__int64)(v9 + 232);
  v35 = *(__m128i *)a4;
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>((unsigned __int64 *)&v35, (unsigned __int64 *)&v34);
  if ( v4 < *(unsigned __int16 *)(a2 + 140)
    || (v34.m128i_i64[0] = *(unsigned __int16 *)(a2 + 140),
        v34.m128i_i64[1] = (__int64)(v9 + 232),
        v35 = v34,
        v34 = *(__m128i *)p9fs::ReinterpretSpan<unsigned short,enum gsl::byte>((gsl::details *)&v36, &v35),
        v13 = v34.m128i_i64[0],
        v34.m128i_i64[0] == -1)
    || v34.m128i_i64[1] == 0 && v34.m128i_i64[0] != 0 )
  {
    gsl::details::terminate(v12);
    JUMPOUT(0x140001799LL);
  }
  if ( (unsigned int)Feature_3466560825__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v35.m128i_i64[1] = v34.m128i_i64[1];
    v35.m128i_i64[0] = v13;
    if ( (unsigned __int8)p9fs::IsValidDistributionName(&v35) == 0 )
    {
      v38 = 514;
      v39 = "P9: Invalid share name in connection target.\n";
      v36 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
      v37 = "p9fs::Device::AddConnectionTarget";
      p9fs::TraceLog((p9fs *)&v36, (const struct ErrorSite *)0xC0000001LL, v14);
      p9fs::ConnectionTarget::ReleaseReference((p9fs::ConnectionTarget *)v9);
      return 3221225485LL;
    }
  }
  v35.m128i_i64[1] = v34.m128i_i64[1];
  v35.m128i_i64[0] = v13;
  v16 = (_OWORD *)p9fs::ConnectionTargetKey::ConnectionTargetKey(&v36, a3, &v35);
  v17 = v16[1];
  *(_OWORD *)v9 = *v16;
  *((_OWORD *)v9 + 1) = v17;
  v18 = *(_OWORD *)(a2 + 16);
  v19 = *(_OWORD *)(a2 + 32);
  v20 = *(_OWORD *)(a2 + 48);
  v21 = *(_OWORD *)(a2 + 64);
  v22 = *(_OWORD *)(a2 + 80);
  v23 = *(_OWORD *)(a2 + 96);
  v24 = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(v9 + 56) = *(_OWORD *)a2;
  *(_OWORD *)(v9 + 72) = v18;
  *(_OWORD *)(v9 + 88) = v19;
  *(_OWORD *)(v9 + 104) = v20;
  *(_OWORD *)(v9 + 120) = v21;
  *(_OWORD *)(v9 + 136) = v22;
  *(_OWORD *)(v9 + 152) = v23;
  *(_OWORD *)(v9 + 168) = v24;
  v25 = *(unsigned __int16 *)(a2 + 140);
  if ( v4 < v25 )
    goto LABEL_30;
  v26 = v4 - v25;
  if ( v26 == -1 )
    goto LABEL_30;
  v10 = (gsl::details *)&v9[v25 + 232];
  v27 = *(unsigned __int16 *)(a2 + 142);
  if ( v26 < v27 || v10 == nullptr && *(_WORD *)(a2 + 142) != 0 )
    goto LABEL_30;
  v35.m128i_i64[0] = *(unsigned __int16 *)(a2 + 142);
  v35.m128i_i64[1] = (__int64)v10;
  if ( v10 == nullptr && v27 != 0 )
    goto LABEL_30;
  *(__m128i *)(v9 + 200) = v35;
  *((_DWORD *)v9 + 54) = *(_DWORD *)(a2 + 128);
  if ( *((_WORD *)v9 + 28) == 1 )
  {
    v28 = *(unsigned __int16 *)(a2 + 142);
    if ( v26 >= v28 )
    {
      v35.m128i_i64[0] = v26 - v28;
      if ( v26 - v28 != -1 )
      {
        v35.m128i_i64[1] = (__int64)v10 + v28;
        v34 = *(__m128i *)p9fs::ReinterpretSpan<unsigned short,enum gsl::byte>((gsl::details *)&v36, &v35);
        v35.m128i_i64[0] = v34.m128i_i64[0];
        if ( v34.m128i_i64[0] == -1
          || (v35.m128i_i64[1] = v34.m128i_i64[1], v34.m128i_i64[1] == 0) && v34.m128i_i64[0] != 0 )
        {
          gsl::details::terminate((gsl::details *)v34.m128i_i64[0]);
          __debugbreak();
        }
        *(__m128i *)(v9 + 184) = v35;
        goto LABEL_26;
      }
    }
LABEL_30:
    gsl::details::terminate(v10);
    __debugbreak();
  }
LABEL_26:
  v29 = *((_QWORD *)v9 + 2);
  v30 = *v11;
  v39 = "P9: Adding connection target for \"%.*S\" using address family %d\n";
  v33 = *((unsigned __int16 *)v9 + 28);
  v36 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
  v37 = "p9fs::Device::AddConnectionTarget";
  v38 = 531;
  p9fs::TraceLog((p9fs *)&v36, nullptr, v30, v29, v33);
  if ( p9fs::ConnectionTargetTree::Insert(
         (p9fs::ConnectionTargetTree *)&unk_14001A340,
         (struct p9fs::ConnectionTarget *)v9) )
  {
    p9fs::ConnectionTarget::ReleaseReference((p9fs::ConnectionTarget *)v9);
    return 0;
  }
  else
  {
    v31 = *((_QWORD *)v9 + 2);
    v32 = *v11;
    v39 = "P9: Connection target \"%.*S\" already exists.\n";
    v36 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v37 = "p9fs::Device::AddConnectionTarget";
    v38 = 537;
    p9fs::TraceLog((p9fs *)&v36, (const struct ErrorSite *)0xC0000001LL, v32, v31);
    p9fs::ConnectionTarget::ReleaseReference((p9fs::ConnectionTarget *)v9);
    return 3221225525LL;
  }
}


// ==================== 0x1400017a0: ?AddConnectionTarget@Device@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Device::AddConnectionTarget(p9fs::Device *this, _RX_CONTEXT *a2)
{
  int v3; // ebx
  int v4; // r8d
  unsigned __int64 v6; // rcx
  const char *v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r10
  int v10; // r9d
  unsigned __int64 v11; // rax
  unsigned __int64 v12[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  const char *v14; // [rsp+38h] [rbp-8h]

  v3 = p9fs::Device::CheckIoctlAccess(this);
  if ( v3 < 0 )
  {
    v13 = 132;
LABEL_3:
    v14 = nullptr;
    v12[0] = (unsigned __int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v12[1] = (unsigned __int64)"p9fs::Device::AddConnectionTarget";
    p9fs::TraceLog((p9fs *)v12, (const struct ErrorSite *)(unsigned int)v3, v4);
    return (unsigned int)v3;
  }
  v6 = *((unsigned int *)&a2->9 + 38);
  if ( (unsigned int)v6 < 0x90 )
  {
    v13 = 138;
LABEL_6:
    v7 = "P9: Invalid buffer for P9RDR_ADD_CONNECTION_TARGET_INPUT.";
LABEL_27:
    v14 = v7;
    v12[0] = (unsigned __int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v12[1] = (unsigned __int64)"p9fs::Device::AddConnectionTarget";
    p9fs::TraceLog((p9fs *)v12, (const struct ErrorSite *)0xC0000001LL, v4);
    return 3221225485LL;
  }
  v8 = *((_QWORD *)&a2->9 + 17);
  v9 = *((unsigned int *)&a2->9 + 38);
  v4 = *(unsigned __int16 *)(v8 + 140);
  v10 = v4 + *(unsigned __int16 *)(v8 + 142);
  if ( v6 < (unsigned __int64)(unsigned int)v10 + 144 )
  {
    v13 = 148;
    goto LABEL_6;
  }
  if ( (v4 & 1) != 0 || (_WORD)v4 == 0 )
  {
    v13 = 155;
    v7 = "P9: Invalid share name in P9RDR_ADD_CONNECTION_TARGET_INPUT.";
    goto LABEL_27;
  }
  if ( *(_WORD *)v8 == 1 )
  {
    v6 = (unsigned int)(v6 - v10);
    v4 = v6 - 144;
    if ( (((_BYTE)v6 + 112) & 1) != 0 || (unsigned __int64)(unsigned int)v6 - 145 > 0xFFFE )
    {
      v13 = 167;
      v7 = "P9: Invalid AF_UNIX path in P9RDR_ADD_CONNECTION_TARGET_INPUT.";
      goto LABEL_27;
    }
    v10 += v4;
  }
  if ( v9 < 0x90 )
    goto LABEL_28;
  v11 = v9 - 144;
  if ( v10 != -1 )
  {
    if ( v11 < v10 )
      goto LABEL_28;
    v11 = v10;
  }
  v6 = v8 + 144;
  v12[0] = v11;
  v12[1] = v8 + 144;
  if ( v8 == -144 && v11 != 0 )
  {
LABEL_28:
    gsl::details::terminate((gsl::details *)v6);
    JUMPOUT(0x14000196FLL);
  }
  v3 = p9fs::Device::AddConnectionTarget(v6, v8, *(_QWORD *)(v8 + 132), v12);
  if ( v3 < 0 )
  {
    v13 = 178;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x140001978: ?CallUserCallback@Device@p9fs@@AEAAJPEAU_MRX_CREATENETROOT_CONTEXT@@V?$basic_string_view@G@std@@@Z ====================
__int64 __fastcall p9fs::Device::CallUserCallback(__int64 a1, __int64 a2, __m128i *a3)
{
  struct _RX_CONTEXT *v4; // rcx
  PVOID *v7; // rsi
  NTSTATUS v8; // ebx
  int v9; // r8d
  __int64 v11; // rdx
  __m128i v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+38h] [rbp-10h]

  v4 = *(struct _RX_CONTEXT **)(a2 + 32);
  v7 = &v4->MRxContext[2];
  v4->WriteOnlyOpenRetryContext = (PVOID)a2;
  v4->MRxContext[3] = <lambda_dc7efe792c9d9606d3444dbabbc62522>::<lambda_invoker_cdecl><void *,long,bool>;
  v8 = RxSetMinirdrCancelRoutine(
         v4,
         (PMRX_CALLDOWN)<lambda_cd394d8ecd56021729833a0b47c31c76>::<lambda_invoker_cdecl><_RX_CONTEXT *>);
  if ( v8 >= 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a2 + 264) + 72LL);
    v12 = *a3;
    return ((__int64 (__fastcall *)(__int64, __int64, PVOID *, __m128i *))p9fs::UserCallbackManager::CallUserCallback)(
             a1 + 792,
             v11,
             v7,
             &v12);
  }
  else
  {
    v14 = 0;
    v12.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v13 = 576;
    v12.m128i_i64[1] = (__int64)"p9fs::Device::CallUserCallback";
    p9fs::TraceLog((p9fs *)&v12, (const struct ErrorSite *)(unsigned int)v8, v9);
    return (unsigned int)v8;
  }
}


// ==================== 0x140001a50: ?CheckIoctlAccess@Device@p9fs@@AEAAJXZ ====================
__int64 __fastcall p9fs::Device::CheckIoctlAccess(p9fs::Device *this)
{
  unsigned int v1; // ebx
  struct _GENERIC_MAPPING *GenericMapping; // rax
  int v3; // r8d
  _QWORD v5[4]; // [rsp+50h] [rbp+17h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp+37h] BYREF
  int AccessStatus; // [rsp+A0h] [rbp+67h] BYREF
  int v8; // [rsp+A4h] [rbp+6Bh]
  DWORD GrantedAccess; // [rsp+A8h] [rbp+6Fh] BYREF

  v8 = HIDWORD(this);
  v1 = 0;
  AccessStatus = 0;
  GrantedAccess = 0;
  SeCaptureSubjectContext(&SubjectContext);
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( SeAccessCheck(
         &unk_14001A380,
         &SubjectContext,
         0,
         0x1F01FFu,
         0,
         nullptr,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus) == 0 )
  {
    v5[2] = 589;
    v5[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v5[1] = "p9fs::Device::CheckIoctlAccess";
    v5[3] = "P9: Ioctl access check failed.";
    p9fs::TraceLog((p9fs *)v5, (const struct ErrorSite *)0xC0000001LL, v3);
    v1 = AccessStatus;
  }
  SeReleaseSubjectContext(&SubjectContext);
  return v1;
}


// ==================== 0x140001b38: ?Clear@ConnectionTargetTree@p9fs@@QEAAXXZ ====================
void __fastcall p9fs::ConnectionTargetTree::Clear(unsigned __int64 this)
{
  char *v2; // r14
  __int64 v3; // rcx
  int v4; // ebp
  _QWORD *v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rbx
  char v9; // al

  v2 = (char *)(this + 16);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v3 = *(_QWORD *)this;
  v4 = *(_BYTE *)(this + 8) & 1;
  if ( (*(_BYTE *)(this + 8) & 1) != 0 )
  {
    if ( v3 == 0 )
    {
      v5 = (_QWORD *)(this + 8);
      goto LABEL_19;
    }
    v3 ^= this;
  }
  v5 = (_QWORD *)(this + 8);
  if ( v3 == 0 )
    goto LABEL_19;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)v3;
      if ( *(_QWORD *)v3 != 0 )
      {
        v7 = (_QWORD *)v3;
        goto LABEL_9;
      }
      v7 = (_QWORD *)(v3 + 8);
      v6 = *(_QWORD *)(v3 + 8);
      if ( v6 == 0 )
        break;
LABEL_9:
      if ( v4 != 0 )
        v3 ^= v6;
      else
        v3 = v6;
      *v7 = 0;
    }
    v8 = *(_QWORD *)(v3 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v4 != 0 && v8 != 0 )
      v8 ^= v3;
    <lambda_6147e7f0ea888d6333dcffafecd83788>::<lambda_invoker_cdecl><_RTL_BALANCED_NODE *,void *>(v3);
    if ( v8 == 0 )
      break;
    v3 = v8;
  }
  v5 = (_QWORD *)(this + 8);
LABEL_19:
  v9 = *(_BYTE *)(this + 8);
  *(_QWORD *)this = 0;
  *v5 = 0;
  if ( (v9 & 1) != 0 )
    *(_BYTE *)v5 = 1;
  if ( this != -16 )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
}


// ==================== 0x140001c40: ?CompareNode@ConnectionTargetTree@p9fs@@CAJPEAXPEAU_RTL_BALANCED_NODE@@@Z ====================
static LONG __fastcall p9fs::ConnectionTargetTree::CompareNode(_DWORD *a1, _RTL_BALANCED_NODE *a2)
{
  unsigned int v3; // eax
  WCHAR *v4; // xmm0_8
  WCHAR *v5; // xmm1_8
  struct _RTL_BALANCED_NODE *v6; // rax
  UNICODE_STRING v7; // xmm0
  UNICODE_STRING String2; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-10h] BYREF

  if ( *(_QWORD *)a1 < a2[-2].ParentValue )
    return -1;
  if ( *(_QWORD *)a1 > a2[-2].ParentValue )
    return 1;
  v3 = a1[6];
  if ( v3 < *(_DWORD *)&a2[-1].16 )
    return -1;
  if ( v3 > *(_DWORD *)&a2[-1].16 )
    return 1;
  v4 = *((WCHAR **)a1 + 2);
  v5 = (WCHAR *)a2[-1].Children[1];
  String2.Length = 2 * *((_QWORD *)a1 + 1);
  String2.MaximumLength = String2.Length;
  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  v6 = a2[-1].Children[0];
  String2.Buffer = v4;
  v7 = String2;
  String2.Length = 2 * (_WORD)v6;
  String2.MaximumLength = 2 * (_WORD)v6;
  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  String2.Buffer = v5;
  String1 = v7;
  return RtlCompareUnicodeString(&String1, &String2, 1u);
}


// ==================== 0x140001ce0: ?CreateAcl@Device@p9fs@@CA?AV?$BasicExpected@V?$unique_ptr@U_ACL@@U?$default_delete@U_ACL@@@wistd@@@wistd@@J@util@@V?$span@PEAX$0?0@gsl@@@Z ====================
__int64 __fastcall p9fs::Device::CreateAcl(__int64 a1, _QWORD *a2)
{
  PSID *v2; // rdi
  ULONG v4; // r15d
  PSID *v5; // rsi
  PSID *v6; // r14
  ULONG v7; // eax
  struct _ACL *Pool2; // rax
  struct _ACL *v9; // rsi
  int v10; // r8d
  NTSTATUS Acl; // r15d
  _QWORD v13[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+38h] [rbp-8h]

  v2 = (PSID *)a2[1];
  v4 = 8;
  v5 = v2;
  v6 = &v2[*a2];
  if ( v2 != v6 )
  {
    do
    {
      v7 = RtlLengthSid(*v5++);
      v4 += v7 + 8;
    }
    while ( v5 != v6 );
  }
  Pool2 = (struct _ACL *)ExAllocatePool2(256, v4, 2018654544);
  v9 = Pool2;
  if ( Pool2 != nullptr )
  {
    Acl = RtlCreateAcl(Pool2, v4, 2u);
    if ( Acl >= 0 )
    {
      while ( 1 )
      {
        if ( v2 == v6 )
        {
          *(_BYTE *)a1 = 1;
          *(_QWORD *)(a1 + 8) = v9;
          return a1;
        }
        Acl = RtlAddAccessAllowedAce(v9, 2u, 0x1F01FFu, *v2);
        if ( Acl < 0 )
          break;
        ++v2;
      }
      v14 = 615;
    }
    else
    {
      v14 = 611;
    }
    v15 = 0;
    v13[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v13[1] = "p9fs::Device::CreateAcl";
    p9fs::TraceLog((p9fs *)v13, (const struct ErrorSite *)(unsigned int)Acl, v10);
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 8) = Acl;
    ExFreePoolWithTag(v9, 0);
  }
  else
  {
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 8) = -1073741670;
  }
  return a1;
}


// ==================== 0x140001e34: ?CreateNetRootAndVNetRoot@Device@p9fs@@QEAAXPEAU_MRX_CREATENETROOT_CONTEXT@@_N@Z ====================
void __fastcall p9fs::Device::CreateNetRootAndVNetRoot(p9fs::Device *this, _MRX_CREATENETROOT_CONTEXT *a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r8
  unsigned __int64 v7; // rax
  __m128i v8; // xmm6
  _QWORD *Parameter; // rdx
  volatile signed __int64 *v10; // rbx
  int IsSupportedUser; // eax
  p9fs::Session *v12; // rax
  struct p9fs::Session *v13; // rax
  p9fs::Session *v14; // rsi
  PRX_MID_ATLAS MidAtlas; // rax
  PRDBSS_DEVICE_OBJECT pDeviceObject; // rax
  _QWORD *v17; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-59h] BYREF
  __m128i v19; // [rsp+38h] [rbp-49h]
  __m128i v20; // [rsp+48h] [rbp-39h]
  __m128i v21; // [rsp+58h] [rbp-29h] BYREF
  const char *v22; // [rsp+68h] [rbp-19h] BYREF
  const char *v23; // [rsp+70h] [rbp-11h]
  __int64 v24; // [rsp+78h] [rbp-9h]
  const char *v25; // [rsp+80h] [rbp-1h]
  _BYTE v26[48]; // [rsp+88h] [rbp+7h] BYREF
  p9fs::ConnectionTarget *v27; // [rsp+E8h] [rbp+67h] BYREF
  volatile signed __int64 *v28; // [rsp+F0h] [rbp+6Fh] BYREF

  v27 = this;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  v5 = *((_QWORD *)a2[2].WorkQueueItem.Parameter + 4);
  p9fs::Device::ExtractNetRootName(
    *(_UNICODE_STRING **)(v5 + 88),
    *(_MRX_SRV_CALL_ **)(v5 + 32),
    &DestinationString,
    nullptr);
  v6 = *(_QWORD *)(v5 + 88);
  v25 = "P9: Create V_NET_ROOT: %wZ\n";
  v22 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
  v23 = "p9fs::Device::CreateNetRootAndVNetRoot";
  v24 = 239;
  p9fs::TraceLog((p9fs *)&v22, nullptr, v6);
  v7 = (unsigned __int64)DestinationString.Length >> 1;
  v19.m128i_i64[0] = v7;
  v19.m128i_i64[1] = (__int64)DestinationString.Buffer;
  if ( DestinationString.Buffer == nullptr )
  {
    if ( v7 != 0 )
    {
      gsl::details::terminate(nullptr);
      JUMPOUT(0x140002129LL);
    }
    goto LABEL_3;
  }
  if ( v7 == 0 || *DestinationString.Buffer != 92 )
  {
LABEL_3:
    v8 = v19;
    goto LABEL_4;
  }
  v20.m128i_i64[0] = v7 - 1;
  v20.m128i_i64[1] = (__int64)(DestinationString.Buffer + 1);
  v8 = v20;
LABEL_4:
  Parameter = a2[2].WorkQueueItem.Parameter;
  v21 = v8;
  p9fs::ConnectionTargetKey::ConnectionTargetKey(v26, Parameter[9], &v21);
  p9fs::ConnectionTargetTree::Find(&unk_14001A340, &v27, v26);
  v10 = (volatile signed __int64 *)v27;
  if ( v27 == nullptr )
  {
    if ( a3 != 0 )
    {
      v21 = v8;
      if ( (unsigned __int8)p9fs::IsValidDistributionName(&v21) != 0 )
      {
        IsSupportedUser = p9fs::Device::IsSupportedUser(
                            (p9fs::Device *)&p9fs::GlobalDevice,
                            *(_SECURITY_SUBJECT_CONTEXT **)&a2->VirtualNetRootStatus);
        if ( IsSupportedUser >= 0 )
        {
          v21 = v8;
          IsSupportedUser = p9fs::Device::CallUserCallback((__int64)&p9fs::GlobalDevice, (__int64)a2, &v21);
          if ( IsSupportedUser >= 0 )
            goto LABEL_26;
        }
        v22 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
        v25 = "P9: Failed user mode callback: 0x%x\n";
        v23 = "p9fs::Device::CreateNetRootAndVNetRoot";
        v24 = 269;
        p9fs::TraceLog((p9fs *)&v22, (const struct ErrorSite *)0xC0000001LL, IsSupportedUser);
      }
    }
    HIDWORD(a2[2].Callback) = -1073741620;
    goto LABEL_25;
  }
  *(_DWORD *)(v5 + 80) = 7;
  *(_BYTE *)(v5 + 77) = 0;
  HIDWORD(a2[2].Callback) = 0;
  v12 = (p9fs::Session *)operator new(0x108u);
  if ( v12 == nullptr || (v13 = p9fs::Session::Session(v12, &stru_14001A330), v14 = v13, v13 == nullptr) )
  {
    LODWORD(a2[2].Callback) = -1073741670;
LABEL_25:
    ((void (__fastcall *)(_MRX_CREATENETROOT_CONTEXT *))a2[2].WorkQueueItem.pDeviceObject)(a2);
    goto LABEL_26;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v13 + 9);
  MidAtlas = RxCreateMidAtlas(0x400u, 0x80u);
  *((_QWORD *)v14 + 8) = MidAtlas;
  if ( MidAtlas != nullptr )
  {
    v17 = a2[2].WorkQueueItem.Parameter;
    v28 = v10;
    v17[5] = v14;
    if ( v10 != nullptr )
    {
      if ( _InterlockedIncrement64(v10 + 28) <= 1 )
        __fastfail(0xEu);
      v10 = (volatile signed __int64 *)v27;
    }
    p9fs::Session::Connect(v14, a2, &v28);
  }
  else
  {
    pDeviceObject = a2[2].WorkQueueItem.pDeviceObject;
    LODWORD(a2[2].Callback) = -1073741801;
    ((void (__fastcall *)(_MRX_CREATENETROOT_CONTEXT *))pDeviceObject)(a2);
    p9fs::Session::~Session(v14);
    ExFreePoolWithTag(v14, 0);
  }
LABEL_26:
  if ( v10 != nullptr )
    p9fs::ConnectionTarget::ReleaseReference((p9fs::ConnectionTarget *)v10);
}


// ==================== 0x140002130: ?CreateSecurityDescriptor@Device@p9fs@@CAJPEAXPEAU_ACL@@@Z ====================
static __int64 __fastcall p9fs::Device::CreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, PACL Dacl)
{
  NTSTATUS v4; // ebx
  int v5; // r8d
  _QWORD v7[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]

  v4 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( v4 < 0 )
  {
    v8 = 623;
LABEL_3:
    v9 = 0;
    v7[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v7[1] = "p9fs::Device::CreateSecurityDescriptor";
    p9fs::TraceLog((p9fs *)v7, (const struct ErrorSite *)(unsigned int)v4, v5);
    return (unsigned int)v4;
  }
  v4 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, Dacl, 0);
  if ( v4 < 0 )
  {
    v8 = 624;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x1400021dc: ?EnumerateConnections@Device@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Device::EnumerateConnections(p9fs::Device *this, _RX_CONTEXT *a2)
{
  gsl::details *v2; // rcx
  unsigned __int64 v3; // rax
  _RX_CONTEXT *v4; // rsi
  unsigned int v5; // r14d
  unsigned int RequestorSessionId; // ebx
  char *v8; // rax
  IRP *CurrentIrp; // rcx
  unsigned int v10; // r13d
  int v11; // r8d
  LARGE_INTEGER CacheWriteBytesRequested; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 Object; // r15
  unsigned __int64 v16; // rsi
  __int64 v17; // r9
  int v18; // r8d
  int v19; // eax
  unsigned int v20; // ecx
  unsigned __int64 v21; // r12
  __int64 v22; // rbx
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  __int64 v25; // rax
  unsigned __int64 v26; // r13
  __int64 v27; // rax
  unsigned __int64 v28; // r13
  unsigned __int64 v29; // rbx
  wint_t *v30; // r13
  __int64 v31; // rax
  wint_t v32; // cx
  wint_t v33; // ax
  _RX_PREFIX_TABLE *v34; // rdx
  _RX_PREFIX_TABLE *v35; // rdx
  __m128i v36; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v37; // [rsp+48h] [rbp-99h]
  _QWORD v38[3]; // [rsp+50h] [rbp-91h]
  __m128i v39; // [rsp+68h] [rbp-79h] BYREF
  __m128i v40; // [rsp+78h] [rbp-69h]
  __m128i v41; // [rsp+88h] [rbp-59h]
  _QWORD v42[2]; // [rsp+98h] [rbp-49h] BYREF
  __m128i v43; // [rsp+A8h] [rbp-39h]
  __m128i v44; // [rsp+B8h] [rbp-29h]
  __int128 v45; // [rsp+C8h] [rbp-19h]
  _QWORD v46[12]; // [rsp+D8h] [rbp-9h] BYREF
  p9fs::Device *pSessionId; // [rsp+148h] [rbp+67h] BYREF
  _RX_CONTEXT *v48; // [rsp+150h] [rbp+6Fh]
  unsigned __int16 *v49; // [rsp+158h] [rbp+77h]

  v48 = a2;
  pSessionId = this;
  v2 = *((gsl::details **)&a2->9 + 18);
  v3 = *((unsigned int *)&a2->9 + 39);
  v4 = a2;
  if ( v2 == nullptr )
  {
    if ( *((_DWORD *)&a2->9 + 39) != 0 )
    {
LABEL_48:
      gsl::details::terminate(v2);
      JUMPOUT(0x14000267ELL);
    }
    goto LABEL_5;
  }
  v5 = 4;
  if ( v3 < 4 )
  {
LABEL_5:
    v37 = 403;
    v36.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    RequestorSessionId = 0xC0000023;
    v36.m128i_i64[1] = (__int64)"p9fs::Device::EnumerateConnections";
    v38[0] = "%s";
    p9fs::TraceLog(
      (p9fs *)&v36,
      (const struct ErrorSite *)0xC0000023LL,
      (int)"outputBuffer.size() < sizeof(P9RDR_ENUMERATE_CONNECTIONS_OUTPUT)");
    return RequestorSessionId;
  }
  v38[1] = v3 - 4;
  v8 = (char *)v2 + 4;
  LODWORD(pSessionId) = 0;
  CurrentIrp = a2->CurrentIrp;
  v38[2] = v8;
  v10 = 4;
  RequestorSessionId = IoGetRequestorSessionId(CurrentIrp, (PULONG)&pSessionId);
  if ( (RequestorSessionId & 0x80000000) != 0 )
  {
    v37 = 408;
    v36.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v38[0] = 0;
    v36.m128i_i64[1] = (__int64)"p9fs::Device::EnumerateConnections";
    p9fs::TraceLog((p9fs *)&v36, (const struct ErrorSite *)RequestorSessionId, v11);
    return RequestorSessionId;
  }
  CacheWriteBytesRequested = p9fs::GlobalDevice->CacheWriteBytesRequested;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(CacheWriteBytesRequested.QuadPart + 24), 1u);
  memset(v46, 0, 48);
  Object = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))RxPrefixTableLookupFirstObject)(
             (LARGE_INTEGER)p9fs::GlobalDevice->CacheWriteBytesRequested.QuadPart,
             0,
             0,
             60178,
             v46);
  if ( Object == 0 )
  {
LABEL_39:
    **((_DWORD **)&v4->9 + 18) = v5;
    v4->InformationToReturn = v10;
    RxPrefixTableEndLookup(v46);
    if ( v5 <= v10 )
    {
      if ( CacheWriteBytesRequested.QuadPart != 0 )
        p9fs::details::ReleasePrefixTableLock((p9fs::details *)CacheWriteBytesRequested.QuadPart, v34);
      return 0;
    }
    else
    {
      if ( CacheWriteBytesRequested.QuadPart != 0 )
        p9fs::details::ReleasePrefixTableLock((p9fs::details *)CacheWriteBytesRequested.QuadPart, v34);
      return 2147483653LL;
    }
  }
  v16 = v38[1];
  while ( 1 )
  {
    v17 = v5;
    if ( *(_DWORD *)(Object + 204) == 3
      && *(_DWORD *)(Object + 88) == (_DWORD)pSessionId
      && *(_BYTE *)(Object + 192) != 0 )
    {
      break;
    }
LABEL_37:
    Object = RxPrefixTableLookupNextObject(v46, v13, v14, v17);
    if ( Object == 0 )
    {
      v4 = v48;
      goto LABEL_39;
    }
  }
  v49 = (unsigned __int16 *)(*(_QWORD *)(Object + 32) + 216LL);
  v13 = *v49;
  v18 = v13 + 4;
  if ( *(_WORD *)(*(_QWORD *)(Object + 232) + 4LL) == 58 )
    v18 = *v49;
  v19 = -1;
  v14 = (unsigned int)(v18 + 6);
  v20 = v14 + v5;
  if ( (unsigned int)v14 + v5 >= v5 )
    v19 = v14 + v5;
  v5 = v19;
  RequestorSessionId = v20 < (unsigned int)v17 ? 0xC0000095 : 0;
  if ( v20 >= (unsigned int)v17 )
  {
    v21 = (unsigned int)v14;
    if ( (unsigned int)v14 <= v16 )
    {
      v40.m128i_i64[1] = v38[2];
      v40.m128i_i64[0] = (unsigned int)v14;
      v36 = v40;
      p9fs::ReinterpretSpan<unsigned short,enum gsl::byte>((gsl::details *)&v39, &v36);
      v22 = v39.m128i_i64[0];
      if ( v39.m128i_i64[0] == 0 )
        goto LABEL_48;
      v23 = v39.m128i_i64[1];
      *(_WORD *)v39.m128i_i64[1] = 92;
      v24 = v22 - 1;
      v41.m128i_i64[0] = v24;
      if ( v24 == -1 )
        goto LABEL_48;
      v41.m128i_i64[1] = v23 + 2;
      v25 = *((_QWORD *)v49 + 1);
      v26 = (unsigned __int64)*v49 >> 1;
      if ( v25 == 0 && v26 != 0 )
        goto LABEL_48;
      v36 = v41;
      v42[0] = v26;
      v42[1] = v25;
      gsl::copy<unsigned short const,-1,unsigned short,-1>((gsl::details *)v42, &v36);
      if ( v26 >= v24 )
        goto LABEL_48;
      v27 = v39.m128i_i64[1];
      v2 = nullptr;
      *(_WORD *)(v39.m128i_i64[1] + 2 * v26 + 2) = 0;
      v28 = v26 + 1;
      if ( v24 < v28 )
        goto LABEL_48;
      v29 = v24 - v28;
      v43.m128i_i64[0] = v29;
      if ( v29 == -1 )
        goto LABEL_48;
      v30 = (wint_t *)(v27 + 2 + 2 * v28);
      v31 = *(_QWORD *)(Object + 232);
      v43.m128i_i64[1] = (__int64)v30;
      v39 = v43;
      v32 = *(_WORD *)(v31 + 4);
      if ( v32 == 58 )
      {
        v2 = nullptr;
      }
      else
      {
        v33 = towupper(v32);
        v2 = nullptr;
        if ( v29 == 0 )
          goto LABEL_48;
        *v30 = v33;
        if ( v29 <= 1 )
          goto LABEL_48;
        v30[1] = 58;
        v29 -= 2LL;
        v44.m128i_i64[0] = v29;
        if ( v29 == -1 )
          goto LABEL_48;
        v44.m128i_i64[1] = (__int64)(v30 + 2);
        v39 = v44;
      }
      if ( v29 == 0 )
        goto LABEL_48;
      *(_WORD *)v39.m128i_i64[1] = 0;
      if ( v16 < v21 )
        goto LABEL_48;
      *(_QWORD *)&v45 = v16 - v21;
      if ( v16 - v21 == -1 )
        goto LABEL_48;
      v10 = v5;
      *((_QWORD *)&v45 + 1) = v21 + v38[2];
      *(_OWORD *)&v38[1] = v45;
      v16 = v45;
    }
    goto LABEL_37;
  }
  v37 = 439;
  v36.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
  v38[0] = 0;
  v36.m128i_i64[1] = (__int64)"p9fs::Device::EnumerateConnections";
  p9fs::TraceLog((p9fs *)&v36, (const struct ErrorSite *)RequestorSessionId, v14);
  RxPrefixTableEndLookup(v46);
  if ( CacheWriteBytesRequested.QuadPart != 0 )
    p9fs::details::ReleasePrefixTableLock((p9fs::details *)CacheWriteBytesRequested.QuadPart, v35);
  return RequestorSessionId;
}


// ==================== 0x140002688: ?ExtractNetRootName@Device@p9fs@@SAXPEAU_UNICODE_STRING@@PEAU_MRX_SRV_CALL_@@00@Z ====================
static void __fastcall p9fs::Device::ExtractNetRootName(
        unsigned __int64 a1,
        _MRX_SRV_CALL_ *a2,
        _UNICODE_STRING *a3,
        _UNICODE_STRING *a4)
{
  unsigned __int16 *v4; // rax
  unsigned __int64 v7; // rdx
  PWSTR v8; // r8
  unsigned __int64 v9; // rax
  _UNICODE_STRING *v10; // rax
  WCHAR *v11; // r9
  __int16 v12; // dx
  unsigned __int64 v13; // r8
  __m128i v14; // xmm2
  _UNICODE_STRING v15; // [rsp+20h] [rbp-20h]
  _UNICODE_STRING v16; // [rsp+20h] [rbp-20h]
  __int16 v17; // [rsp+30h] [rbp-10h]
  __m128i v18; // [rsp+30h] [rbp-10h]
  WCHAR *v19; // [rsp+38h] [rbp-8h]

  v4 = *(unsigned __int16 **)&a2->Status;
  v7 = (unsigned __int64)*v4 >> 1;
  if ( *((_QWORD *)v4 + 1) == 0 && v7 != 0 )
    goto LABEL_21;
  v8 = *(PWSTR *)(a1 + 8);
  v9 = (unsigned __int64)*(unsigned __int16 *)a1 >> 1;
  if ( v8 == nullptr && v9 != 0 )
    goto LABEL_21;
  if ( v9 < v7 )
    goto LABEL_21;
  v10 = (_UNICODE_STRING *)(v9 - v7);
  v17 = (__int16)v10;
  if ( v10 == (_UNICODE_STRING *)-1LL )
    goto LABEL_21;
  a1 = 0;
  v11 = &v8[v7];
  v19 = v11;
  if ( v10 != nullptr )
    a1 = *v11 == 92;
  v12 = 0;
  v13 = 0;
  while ( a1 < (unsigned __int64)v10 && v11[a1] != 92 )
    ++a1;
  if ( (_UNICODE_STRING *)a1 != v10 && a1 != -1 )
  {
    if ( (unsigned __int64)v10 >= a1 && (_UNICODE_STRING *)((char *)v10 - a1) != (_UNICODE_STRING *)-1LL )
    {
      v18.m128i_i64[1] = (__int64)&v11[a1];
      v18.m128i_i64[0] = (__int64)v10 - a1;
      v14 = v18;
      v17 = a1;
      v19 = v11;
      v12 = v14.m128i_i16[0];
      v13 = _mm_srli_si128(v14, 8).m128i_u64[0];
      goto LABEL_18;
    }
LABEL_21:
    gsl::details::terminate((gsl::details *)a1);
    JUMPOUT(0x1400027CELL);
  }
LABEL_18:
  v15.Length = 2 * v17;
  v15.MaximumLength = 2 * v17;
  *(_DWORD *)(&v15.MaximumLength + 1) = 0;
  v15.Buffer = v19;
  *a3 = v15;
  if ( a4 != nullptr )
  {
    v16.Buffer = (PWSTR)v13;
    v16.Length = 2 * v12;
    *(&v16.MaximumLength + 2) = 0;
    *(_DWORD *)&v16.MaximumLength = (unsigned __int16)(2 * v12);
    *a4 = v16;
  }
}


// ==================== 0x1400027d8: ?Find@ConnectionTargetTree@p9fs@@QEAA?AV?$SharedPtr@VConnectionTarget@p9fs@@@2@AEBVConnectionTargetKey@2@@Z ====================
_QWORD *__fastcall p9fs::ConnectionTargetTree::Find(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v4; // rdi
  unsigned __int64 v7; // rbx
  int v8; // ebp
  LONG v9; // eax
  unsigned __int64 v10; // rax

  v4 = a1 + 16;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v4, 0);
  v7 = *(_QWORD *)a1;
  v8 = *(_BYTE *)(a1 + 8) & 1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    if ( v7 != 0 )
    {
      v7 ^= a1;
      goto LABEL_12;
    }
LABEL_14:
    *a2 = 0;
    goto LABEL_17;
  }
LABEL_12:
  while ( v7 != 0 )
  {
    v9 = p9fs::ConnectionTargetTree::CompareNode(a3, (_RTL_BALANCED_NODE *)v7);
    if ( v9 >= 0 )
    {
      if ( v9 <= 0 )
        break;
      v10 = *(_QWORD *)(v7 + 8);
    }
    else
    {
      v10 = *(_QWORD *)v7;
    }
    if ( v8 != 0 && v10 != 0 )
      v7 ^= v10;
    else
      v7 = v10;
  }
  if ( v7 == 0 )
    goto LABEL_14;
  *a2 = v7 - 32;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 - 32 + 224)) <= 1 )
    __fastfail(0xEu);
LABEL_17:
  if ( a1 != -16 )
  {
    ExReleasePushLockSharedEx(v4, 0);
    KeLeaveCriticalRegion();
  }
  return a2;
}


// ==================== 0x1400028dc: ?Insert@ConnectionTargetTree@p9fs@@QEAA_NAEAVConnectionTarget@2@@Z ====================
char __fastcall p9fs::ConnectionTargetTree::Insert(unsigned __int64 this, struct p9fs::ConnectionTarget *a2)
{
  char *v3; // rbp
  __int64 v5; // r8
  _RTL_BALANCED_NODE *v6; // rbx
  int v7; // r14d
  _BYTE *v8; // rdx
  LONG v9; // eax
  _RTL_BALANCED_NODE *v10; // rax
  _RTL_BALANCED_NODE *v12; // rbx
  int v13; // esi
  _RTL_BALANCED_NODE *v14; // rax

  v3 = (char *)(this + 16);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v6 = *(_RTL_BALANCED_NODE **)this;
  v7 = *(_BYTE *)(this + 8) & 1;
  if ( (*(_BYTE *)(this + 8) & 1) != 0 )
  {
    if ( v6 == nullptr )
    {
      v8 = (_BYTE *)(this + 8);
      goto LABEL_20;
    }
    v6 = (_RTL_BALANCED_NODE *)(this ^ (unsigned __int64)v6);
  }
  v8 = (_BYTE *)(this + 8);
  if ( v6 != nullptr )
  {
    do
    {
      v9 = p9fs::ConnectionTargetTree::CompareNode(a2, v6);
      if ( v9 >= 0 )
      {
        if ( v9 <= 0 )
          break;
        v10 = v6->Children[1];
      }
      else
      {
        v10 = v6->Children[0];
      }
      if ( v7 != 0 && v10 != nullptr )
        v6 = (_RTL_BALANCED_NODE *)((unsigned __int64)v10 ^ (unsigned __int64)v6);
      else
        v6 = v10;
    }
    while ( v6 != nullptr );
    if ( v6 != nullptr )
    {
      if ( this != -16 )
      {
        ExReleasePushLockExclusiveEx(v3, 0);
        KeLeaveCriticalRegion();
      }
      return 0;
    }
    v8 = (_BYTE *)(this + 8);
  }
LABEL_20:
  if ( _InterlockedIncrement64((volatile signed __int64 *)a2 + 28) <= 1 )
    __fastfail(0xEu);
  v12 = *(_RTL_BALANCED_NODE **)this;
  v13 = *(_BYTE *)(this + 8) & 1;
  if ( (*v8 & 1) == 0 )
  {
LABEL_25:
    LOBYTE(v5) = 0;
    if ( v12 == nullptr )
      goto LABEL_38;
    while ( 1 )
    {
      if ( p9fs::ConnectionTargetTree::CompareNode(a2, v12) < 0 )
      {
        v14 = v12->Children[0];
        if ( v13 != 0 )
        {
          if ( v14 == nullptr )
            goto LABEL_37;
          v14 = (_RTL_BALANCED_NODE *)((unsigned __int64)v12 ^ (unsigned __int64)v14);
        }
        if ( v14 == nullptr )
          goto LABEL_37;
      }
      else
      {
        v14 = v12->Children[1];
        if ( v13 != 0 )
        {
          if ( v14 == nullptr )
            goto LABEL_31;
          v14 = (_RTL_BALANCED_NODE *)((unsigned __int64)v12 ^ (unsigned __int64)v14);
        }
        if ( v14 == nullptr )
        {
LABEL_31:
          LOBYTE(v5) = 1;
          goto LABEL_38;
        }
      }
      v12 = v14;
    }
  }
  if ( v12 != nullptr )
  {
    v12 = (_RTL_BALANCED_NODE *)(this ^ (unsigned __int64)v12);
    goto LABEL_25;
  }
LABEL_37:
  LOBYTE(v5) = 0;
LABEL_38:
  RtlRbInsertNodeEx(this, v12, v5, (char *)a2 + 32);
  if ( this != -16 )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
  }
  return 1;
}


// ==================== 0x140002a84: ?IsSupportedUser@Device@p9fs@@AEAAJPEAU_SECURITY_SUBJECT_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Device::IsSupportedUser(p9fs::Device *this, _SECURITY_SUBJECT_CONTEXT *a2)
{
  struct _GENERIC_MAPPING *GenericMapping; // rax
  _QWORD v6[4]; // [rsp+50h] [rbp-20h] BYREF
  int AccessStatus; // [rsp+88h] [rbp+18h] BYREF
  DWORD GrantedAccess; // [rsp+90h] [rbp+20h] BYREF

  if ( a2 == nullptr )
    return 0;
  AccessStatus = 0;
  GrantedAccess = 0;
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( SeAccessCheck(
         (char *)this + 872,
         a2,
         1u,
         0x1F01FFu,
         0,
         nullptr,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus) != 0 )
    return 0;
  v6[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
  v6[2] = 642;
  v6[1] = "p9fs::Device::IsSupportedUser";
  v6[3] = "P9: failed interactive user check 0x%x\n";
  p9fs::TraceLog((p9fs *)v6, (const struct ErrorSite *)0xC0000001LL, AccessStatus);
  return (unsigned int)AccessStatus;
}


// ==================== 0x140002b60: ?OnStop@Device@p9fs@@QEAAXXZ ====================
void __fastcall p9fs::Device::OnStop(p9fs::Device *this)
{
  struct _LIST_ENTRY *i; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *v4; // rsi
  _LIST_ENTRY *v5; // rcx
  _LIST_ENTRY v6; // [rsp+20h] [rbp-10h] BYREF

  v6.Blink = nullptr;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&unk_14001A368, 0);
  if ( stru_14001A358.Flink == &stru_14001A358 )
  {
    v6.Blink = &v6;
    v6.Flink = &v6;
  }
  else
  {
    v6 = stru_14001A358;
    stru_14001A358.Flink->Blink = &v6;
    v6.Blink->Flink = &v6;
    stru_14001A358.Blink = &stru_14001A358;
    stru_14001A358.Flink = &stru_14001A358;
  }
  if ( (unsigned int)Feature_1724279097__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    for ( i = v6.Flink; i != &v6; i = i->Flink )
      BYTE1(i[3].Flink) = 0;
  }
  ExReleasePushLockExclusiveEx(&unk_14001A368, 0);
  KeLeaveCriticalRegion();
  IsEnabledDeviceUsageNoInline = Feature_1724279097__private_IsEnabledDeviceUsageNoInline();
  Flink = v6.Flink;
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    if ( v6.Flink != &v6 )
    {
      do
      {
        v4 = Flink->Flink;
        if ( Flink[-2].Blink != nullptr )
          p9fs::UserCallback::CompleteRequest((p9fs::UserCallback *)&Flink[-2], -1073741536, 0);
        p9fs::UserCallback::CancelWaiters(&Flink[-2]);
        v5 = Flink - 2;
        Flink = v4;
        p9fs::UserCallback::ReleaseReference(v5);
      }
      while ( v4 != &v6 );
    }
  }
  else
  {
    while ( Flink != &v6 )
    {
      if ( Flink[-2].Blink != nullptr )
        p9fs::UserCallback::CompleteRequest((p9fs::UserCallback *)&Flink[-2], -1073741536, 0);
      p9fs::UserCallback::CancelWaiters(&Flink[-2]);
      p9fs::UserCallback::ReleaseReference(&Flink[-2]);
      Flink = Flink->Flink;
    }
  }
  p9fs::ConnectionTargetTree::Clear((unsigned __int64)&unk_14001A340);
  WskReleaseProviderNPI(&WskRegistration);
  WskDeregister(&WskRegistration);
}


// ==================== 0x140002d10: ?Register@Device@p9fs@@QEAAJPEAU_DRIVER_OBJECT@@AEBU_MINIRDR_DISPATCH@@@Z ====================
__int64 __fastcall p9fs::Device::Register(p9fs::Device *this, _DRIVER_OBJECT *a2, const _MINIRDR_DISPATCH *a3)
{
  int v5; // r8d
  unsigned int v6; // ebx
  int v7; // r8d
  int SecurityDescriptor; // edi
  int v9; // r8d
  PVOID v10; // rcx
  PVOID v11; // rcx
  __int64 v13; // rcx
  struct _MINIRDR_DISPATCH *v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  PVOID v26; // rcx
  PVOID v27; // rcx
  _BYTE v28[8]; // [rsp+48h] [rbp-19h] BYREF
  PVOID v29; // [rsp+50h] [rbp-11h]
  PVOID P[2]; // [rsp+58h] [rbp-9h] BYREF
  __int128 v31; // [rsp+68h] [rbp+7h] BYREF
  __m128i v32; // [rsp+78h] [rbp+17h] BYREF
  __int64 v33; // [rsp+88h] [rbp+27h]
  __int64 v34; // [rsp+90h] [rbp+2Fh]
  struct _UNICODE_STRING DestinationString; // [rsp+98h] [rbp+37h] BYREF
  p9fs::Device *SeInteractiveSid; // [rsp+C8h] [rbp+67h] BYREF

  SeInteractiveSid = this;
  v31 = *(_OWORD *)&SeExports->SeLocalSystemSid;
  P[1] = &v31;
  P[0] = (PVOID)2;
  v32 = *(__m128i *)P;
  p9fs::Device::CreateAcl((__int64)v28, &v32);
  if ( v28[0] == 0 )
  {
    v6 = (unsigned int)v29;
    v32.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v33 = 22;
    v32.m128i_i64[1] = (__int64)"p9fs::Device::Register";
    v34 = 0;
    p9fs::TraceLog((p9fs *)&v32, (const struct ErrorSite *)(unsigned int)v29, v5);
LABEL_22:
    if ( v28[0] != 0 )
    {
      v27 = v29;
      v29 = nullptr;
      if ( v27 != nullptr )
        ExFreePoolWithTag(v27, 0);
    }
    return v6;
  }
  v32.m128i_i64[0] = 1;
  SeInteractiveSid = (p9fs::Device *)SeExports->SeInteractiveSid;
  v32.m128i_i64[1] = (__int64)&SeInteractiveSid;
  p9fs::Device::CreateAcl((__int64)P, &v32);
  if ( LOBYTE(P[0]) == 0 )
  {
    v6 = (unsigned int)P[1];
    v32.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v33 = 27;
    v32.m128i_i64[1] = (__int64)"p9fs::Device::Register";
    v34 = 0;
    p9fs::TraceLog((p9fs *)&v32, (const struct ErrorSite *)LODWORD(P[1]), v7);
    goto LABEL_19;
  }
  SecurityDescriptor = p9fs::Device::CreateSecurityDescriptor(&unk_14001A380, (PACL)v29);
  if ( SecurityDescriptor >= 0 )
  {
    SecurityDescriptor = p9fs::Device::CreateSecurityDescriptor(&unk_14001A3A8, (PACL)P[1]);
    if ( SecurityDescriptor >= 0 )
    {
      v13 = 5;
      ::P = v29;
      qword_14001A378 = P[1];
      v14 = &MrdrDispatch;
      v29 = nullptr;
      P[1] = nullptr;
      do
      {
        v15 = *(_OWORD *)&a3->MRxVNetRootSize;
        *(_OWORD *)&v14->NodeTypeCode = *(_OWORD *)&a3->NodeTypeCode;
        v16 = *(_OWORD *)&a3->MRxStart;
        *(_OWORD *)&v14->MRxVNetRootSize = v15;
        v17 = *(_OWORD *)&a3->MRxCancel;
        *(_OWORD *)&v14->MRxStart = v16;
        v18 = *(_OWORD *)&a3->MRxCollapseOpen;
        *(_OWORD *)&v14->MRxCancel = v17;
        v19 = *(_OWORD *)&a3->MRxFlush;
        *(_OWORD *)&v14->MRxCollapseOpen = v18;
        v20 = *(_OWORD *)&a3->MRxTruncate;
        *(_OWORD *)&v14->MRxFlush = v19;
        v21 = *(_OWORD *)&a3->MRxCloseSrvOpen;
        a3 = (const _MINIRDR_DISPATCH *)((char *)a3 + 128);
        *(_OWORD *)&v14->MRxTruncate = v20;
        v14 = (struct _MINIRDR_DISPATCH *)((char *)v14 + 128);
        *(_OWORD *)&v14[-1].MRxGetConnectionId = v21;
        --v13;
      }
      while ( v13 != 0 );
      v22 = *(_OWORD *)&a3->MRxVNetRootSize;
      *(_OWORD *)&v14->NodeTypeCode = *(_OWORD *)&a3->NodeTypeCode;
      v23 = *(_OWORD *)&a3->MRxStart;
      *(_OWORD *)&v14->MRxVNetRootSize = v22;
      v24 = *(_OWORD *)&a3->MRxCancel;
      *(_OWORD *)&v14->MRxStart = v23;
      v25 = *(_OWORD *)&a3->MRxCollapseOpen;
      *(_OWORD *)&v14->MRxCancel = v24;
      *(_OWORD *)&v14->MRxCollapseOpen = v25;
      DestinationString = 0;
      RtlInitUnicodeString(&DestinationString, L"\\Device\\P9Rdr");
      v6 = RxRegisterMinirdr(&p9fs::GlobalDevice, a2, &MrdrDispatch, 0xC2u, &DestinationString, 0, 0x14u, 0x10u);
LABEL_19:
      if ( LOBYTE(P[0]) != 0 )
      {
        v26 = P[1];
        P[1] = nullptr;
        if ( v26 != nullptr )
          ExFreePoolWithTag(v26, 0);
      }
      goto LABEL_22;
    }
    v33 = 33;
  }
  else
  {
    v33 = 30;
  }
  v34 = 0;
  v32.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
  v32.m128i_i64[1] = (__int64)"p9fs::Device::Register";
  p9fs::TraceLog((p9fs *)&v32, (const struct ErrorSite *)(unsigned int)SecurityDescriptor, v9);
  if ( LOBYTE(P[0]) != 0 )
  {
    v10 = P[1];
    P[1] = nullptr;
    if ( v10 != nullptr )
      ExFreePoolWithTag(v10, 0);
  }
  if ( v28[0] != 0 )
  {
    v11 = v29;
    v29 = nullptr;
    if ( v11 != nullptr )
      ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)SecurityDescriptor;
}


// ==================== 0x140003040: ?ReleasePrefixTableLock@details@p9fs@@YAXPEAU_RX_PREFIX_TABLE@@@Z ====================
void __fastcall p9fs::details::ReleasePrefixTableLock(p9fs::details *this, _RX_PREFIX_TABLE *a2)
{
  ExReleaseResourceLite((PERESOURCE)((char *)this + 24));
  KeLeaveCriticalRegion();
}


// ==================== 0x14000306c: ?ReleaseReference@ConnectionTarget@p9fs@@QEAA_NXZ ====================
char __fastcall p9fs::ConnectionTarget::ReleaseReference(p9fs::ConnectionTarget *this)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax
  char v4; // bl

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)this + 28, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( !v2 )
    return 0;
  if ( v3 != 0 )
    __fastfail(0xEu);
  v4 = 1;
  if ( this != nullptr )
    ExFreePoolWithTag(this, 0);
  return v4;
}


// ==================== 0x1400030bc: ?Remove@ConnectionTargetTree@p9fs@@QEAA_NAEBVConnectionTargetKey@2@@Z ====================
char __fastcall p9fs::ConnectionTargetTree::Remove(unsigned __int64 this, const struct p9fs::ConnectionTargetKey *a2)
{
  char *v3; // rdi
  unsigned __int64 v5; // rbx
  int v6; // ebp
  LONG v7; // eax
  unsigned __int64 v8; // rax

  v3 = (char *)(this + 16);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = *(_QWORD *)this;
  v6 = *(_BYTE *)(this + 8) & 1;
  if ( (*(_BYTE *)(this + 8) & 1) != 0 )
  {
    if ( v5 != 0 )
    {
      v5 ^= this;
      goto LABEL_12;
    }
LABEL_14:
    if ( this != -16 )
    {
      ExReleasePushLockExclusiveEx(v3, 0);
      KeLeaveCriticalRegion();
    }
    return 0;
  }
LABEL_12:
  while ( v5 != 0 )
  {
    v7 = p9fs::ConnectionTargetTree::CompareNode(a2, (_RTL_BALANCED_NODE *)v5);
    if ( v7 >= 0 )
    {
      if ( v7 <= 0 )
        break;
      v8 = *(_QWORD *)(v5 + 8);
    }
    else
    {
      v8 = *(_QWORD *)v5;
    }
    if ( v6 != 0 && v8 != 0 )
      v5 ^= v8;
    else
      v5 = v8;
  }
  if ( v5 == 0 )
    goto LABEL_14;
  RtlRbRemoveNode(this, v5);
  p9fs::ConnectionTarget::ReleaseReference((p9fs::ConnectionTarget *)(v5 - 32));
  if ( this != -16 )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
  }
  return 1;
}


// ==================== 0x1400031d4: ?RemoveConnectionTarget@Device@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Device::RemoveConnectionTarget(p9fs::Device *this, _RX_CONTEXT *a2)
{
  int v3; // eax
  gsl::details *v4; // rcx
  int v5; // r8d
  unsigned int v6; // esi
  __int64 v8; // rax
  __int64 *v9; // r15
  __int64 v10; // rax
  int v11; // r14d
  gsl::details *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __m128i v15; // [rsp+20h] [rbp-50h] BYREF
  __m128i v16; // [rsp+40h] [rbp-30h] BYREF
  const char *v17; // [rsp+50h] [rbp-20h] BYREF
  const char *v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  const char *v20; // [rsp+68h] [rbp-8h]

  v3 = p9fs::Device::CheckIoctlAccess(this);
  v6 = v3;
  if ( v3 < 0 )
  {
    v20 = nullptr;
    v17 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v18 = "p9fs::Device::RemoveConnectionTarget";
    v19 = 185;
    p9fs::TraceLog((p9fs *)&v17, (const struct ErrorSite *)(unsigned int)v3, v5);
    return v6;
  }
  v8 = *((unsigned int *)&a2->9 + 38);
  if ( (unsigned int)v8 < 8 )
    return 3221225485LL;
  v9 = *((__int64 **)&a2->9 + 17);
  if ( v9 == nullptr || (v10 = v8 - 8) == -1 )
  {
    gsl::details::terminate(v4);
    __debugbreak();
  }
  if ( (v10 & 1) != 0 )
  {
    v19 = 200;
    v20 = "P9: Invalid share name in P9RDR_REMOVE_CONNECTION_TARGET_INPUT.";
    v17 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
    v18 = "p9fs::Device::RemoveConnectionTarget";
    p9fs::TraceLog((p9fs *)&v17, (const struct ErrorSite *)0xC0000001LL, v5);
    return 3221225485LL;
  }
  v15.m128i_i64[1] = (__int64)(v9 + 1);
  v15.m128i_i64[0] = v10;
  v16 = *(__m128i *)p9fs::ReinterpretSpan<unsigned short,enum gsl::byte>((gsl::details *)&v17, &v15);
  v11 = v16.m128i_i32[0];
  v15.m128i_i64[0] = v16.m128i_i64[0];
  if ( v16.m128i_i64[0] == -1
    || (v13 = v16.m128i_i64[1], v15.m128i_i64[1] = v16.m128i_i64[1], v16.m128i_i64[1] == 0) && v16.m128i_i64[0] != 0 )
  {
    gsl::details::terminate(v12);
    JUMPOUT(0x1400033BALL);
  }
  v19 = 206;
  v20 = "P9: Removing connection target for \"%.*S\"\n";
  v17 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
  v18 = "p9fs::Device::RemoveConnectionTarget";
  p9fs::TraceLog((p9fs *)&v17, nullptr, v16.m128i_i32[0], v16.m128i_i64[1], v15.m128i_i64[0]);
  v14 = *v9;
  v16 = v15;
  p9fs::ConnectionTargetKey::ConnectionTargetKey(&v15, v14, &v16);
  if ( p9fs::ConnectionTargetTree::Remove(
         (unsigned __int64)&unk_14001A340,
         (const struct p9fs::ConnectionTargetKey *)&v15) != 0 )
    return 0;
  v17 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
  v20 = "P9: Connection target \"%.*S\" does not exist.\n";
  v18 = "p9fs::Device::RemoveConnectionTarget";
  v19 = 210;
  p9fs::TraceLog((p9fs *)&v17, (const struct ErrorSite *)0xC0000001LL, v11, v13);
  return 3221225524LL;
}


// ==================== 0x1400033d0: ?default_terminate_handler@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::default_terminate_handler(gsl::details *this)
{
  __fastfail(0);
}


// ==================== 0x1400033dc: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall gsl::details::terminate(gsl::details *this)
{
  `gsl::details::get_terminate_handler'::`2'::handler(this);
}


// ==================== 0x1400033f8: Feature_3466560825__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3466560825__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3466560825__private_featureState & 0x10) != 0 )
    return Feature_3466560825__private_featureState & 1;
  else
    return Feature_3466560825__private_IsEnabledFallback((unsigned int)Feature_3466560825__private_featureState, 3);
}


// ==================== 0x140003430: Feature_3466560825__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3466560825__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}


// ==================== 0x14000344c: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  int v7; // r8d
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  signed __int32 v12; // eax
  int v13; // ebx
  char v14; // r9
  signed __int32 v15; // r8d
  signed __int32 v16; // ett
  signed __int32 v17; // eax
  BOOL v18; // edi
  unsigned int v19; // ecx
  char v20; // r9
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // edx
  signed __int32 v25; // ett
  signed __int32 v26; // eax
  BOOL v27; // ebp
  unsigned int v28; // ecx
  char v29; // di
  int v30; // r9d
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  signed __int32 v33; // ett

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
      goto LABEL_32;
    if ( a3 == 2 || a3 == 3 )
      goto LABEL_17;
    if ( a3 != 4 )
    {
      if ( a3 == 5 )
      {
LABEL_32:
        v17 = *a2;
        v18 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v19 = v17 | 1;
          v20 = v17;
          if ( ((v17 & 0x400000) != 0) != v18 )
          {
            if ( ((v19 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v19 >> 15) & 0x7F;
              v21 = 5;
              if ( a3 != 1 )
                v21 = 1;
              v19 = v17 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v21;
            }
            v22 = 0;
            if ( a3 == 5 )
              v22 = 0x400000;
            v19 = v19 & 0xFFBFFFFF | v22;
          }
          v23 = (v19 >> 15) & 0x7F;
          v24 = v23 + 1;
          if ( v23 + 1 > 0x7F || v24 < v23 )
          {
            v24 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v23;
          }
          v25 = v17;
          v17 = _InterlockedCompareExchange(a2, (v19 ^ (v24 << 15)) & 0x3F8000 ^ v19, v17);
        }
        while ( v25 != v17 );
        *(_DWORD *)a1 = (v20 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( v7 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          *(_DWORD *)(a1 + 16) = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v11 = 2;
          break;
        case 3:
          v11 = 8;
          break;
        case 6:
          v11 = 4;
          break;
        default:
          v11 = 16;
          break;
      }
      v12 = *a2;
      v13 = 1;
      do
      {
        v14 = v12;
        *(_DWORD *)(a1 + 16) = (v12 | v11) == v12;
        v15 = v12 | v11 | 1;
        if ( (v12 | v11) == v12 )
          v15 = v12 | v11;
        v16 = v12;
        v12 = _InterlockedCompareExchange(a2, v15, v12);
      }
      while ( v16 != v12 );
      if ( (v15 & 1) == 0 || (v14 & 1) != 0 )
        v13 = 0;
      *(_DWORD *)a1 = v13;
      return a1;
    }
  }
  v26 = *a2;
  v27 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v28 = v26 | 1;
    v29 = v26;
    if ( ((v26 & 0x4000) != 0) != v27 )
    {
      if ( ((v28 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v28 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v28 = v26 & 0xFFFFC01E | 1;
      }
      v30 = 0;
      if ( a3 == 4 )
        v30 = 0x4000;
      v28 = v28 & 0xFFFFBFFF | v30;
    }
    v31 = (v28 >> 5) & 0x1FF;
    v32 = v31 + 1;
    if ( v31 + 1 > 0x1FF || v32 < v31 )
    {
      LOWORD(v32) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v31;
    }
    v33 = v26;
    v26 = _InterlockedCompareExchange(a2, ((unsigned __int16)v28 ^ (unsigned __int16)(32 * v32)) & 0x3FE0 ^ v28, v26);
  }
  while ( v33 != v26 );
  *(_DWORD *)a1 = (v29 & 1) == 0;
  goto LABEL_58;
}


// ==================== 0x140003738: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  __int64 v5; // r8
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 & 1;
  if ( a3 != 0 )
  {
    switch ( a3 )
    {
      case 1:
        v5 = 4 * (unsigned int)!(a2 & 1);
        goto LABEL_17;
      case 2:
        v5 = 4 * (unsigned int)!(a2 & 1) + 1;
        goto LABEL_17;
      case 3:
        v5 = 4 * (unsigned int)!(a2 & 1) + 2;
        goto LABEL_17;
      case 4:
        v5 = 4 * (unsigned int)!(a2 & 1) + 3;
        goto LABEL_17;
      case 5:
        v5 = 2 * (unsigned int)!(a2 & 1) + 8;
        goto LABEL_17;
      case 6:
        v5 = 2 * (unsigned int)!(a2 & 1) + 9;
        goto LABEL_17;
      default:
        break;
    }
    if ( (unsigned __int8)(a3 - 100) <= 0x31u )
    {
      v5 = (unsigned __int8)(a3 - 100) + ((a2 & 1) != 0 ? 100 : 150);
      goto LABEL_17;
    }
  }
  v5 = 255;
LABEL_17:
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v3, &v7, 0, 0, 1);
  }
  return result;
}


// ==================== 0x140003860: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  __int16 v3; // bx
  __int64 v6; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h]
  _BYTE v11[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v11,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v7 = 0;
  v12 = *(_OWORD *)v6;
  v13 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), a3, 1, *(_QWORD *)(a1 + 8), &v12);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v10 = (unsigned __int16)a3;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v10) |= 1u;
    RtlNotifyFeatureUsage(&v9);
  }
  LOBYTE(v7) = (_DWORD)v13 == 0;
  return v7;
}


// ==================== 0x140003950: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r15
  signed __int32 v4; // ebx
  char v5; // cl
  BOOL v6; // r14d
  bool v7; // cf
  bool v8; // zf
  __int64 v9; // rcx
  int v10; // edi
  int v11; // edx
  int v12; // edx
  int v13; // ecx
  BOOL v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // edi
  int v18; // r8d
  int v19; // esi
  int v20; // eax
  int v21; // r13d
  unsigned int ***v22; // r15
  BOOL v23; // edi
  unsigned int **v24; // rcx
  char v25; // al
  int v26; // eax
  unsigned int v27; // esi
  signed __int32 v28; // eax
  char i; // cl
  signed __int32 v30; // edi
  signed __int32 v31; // eax
  unsigned int v33; // [rsp+20h] [rbp-60h]
  __int64 v34; // [rsp+28h] [rbp-58h]
  __int64 v35; // [rsp+30h] [rbp-50h]
  __int64 v38; // [rsp+48h] [rbp-38h] BYREF
  __int128 v39; // [rsp+50h] [rbp-30h]
  __int64 v40; // [rsp+60h] [rbp-20h]
  __int64 v41; // [rsp+68h] [rbp-18h] BYREF
  int v42; // [rsp+70h] [rbp-10h]

  v33 = 0;
  v3 = a3;
  v4 = a2;
  HIDWORD(v34) = HIDWORD(a2);
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v33 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  v5 = *(_BYTE *)(v3 + 28) - 2;
  v39 = 0;
  v6 = true;
  v7 = v5 == 0;
  v8 = v5 == 1;
  v9 = *(unsigned int *)(v3 + 24);
  v38 = 0;
  v10 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v11 = RtlQueryFeatureConfiguration(v9, !v7 && !v8, &v38, &v41);
  if ( v11 != 0 )
  {
    v13 = 0;
    v14 = false;
    v8 = v11 == 279;
    v12 = v39;
    if ( v8 )
    {
      v10 = 1;
      v15 = ((v41 & 0x8000000000LL) != 0) << 10;
      goto LABEL_9;
    }
  }
  else
  {
    v10 = 1;
    v12 = (HIDWORD(v41) >> 4) & 3;
    v13 = (v41 & 0x8000000000LL) != 0;
    LODWORD(v39) = v12;
    v14 = (v41 & 0x4000000000LL) != 0;
  }
  v15 = v13 << 10;
  if ( v14 )
  {
    v16 = 2048;
    goto LABEL_10;
  }
LABEL_9:
  v16 = 0;
LABEL_10:
  v17 = -v10;
  v18 = v16 | v15 | (((unsigned __int8)v12 & (unsigned __int8)-(v17 != 0) & 3) << 7);
  if ( ((unsigned __int8)v12 & (unsigned __int8)-(v17 != 0) & 3) != 0 )
  {
    v20 = 0;
    if ( v12 == 2 )
      v20 = 64;
    v19 = v20 | v18;
  }
  else
  {
    v19 = v18 | (*(_BYTE *)(v3 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v19 & 0xC00) == 0xC00 )
  {
    v21 = 1;
  }
  else
  {
    v21 = 0;
    if ( (v19 & 0x40) == 0 )
      goto LABEL_36;
  }
  v22 = *(unsigned int ****)(v3 + 32);
  v23 = true;
  if ( v22 != nullptr )
  {
    while ( 1 )
    {
      v24 = *v22;
      if ( *v22 == nullptr )
        break;
      if ( *((_BYTE *)v24 + 30) != 0 || *((_BYTE *)v24 + 29) != 0 )
      {
        if ( *((_BYTE *)v24 + 31) == 0 )
        {
          v23 = false;
          break;
        }
        v23 = true;
        ++v22;
      }
      else
      {
        v35 = **v24;
        if ( (v35 & 2) != 0 )
          v25 = **v24;
        else
          v25 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v24, v35, v24);
        v23 = (v25 & 1) != 0;
        ++v22;
        if ( (v25 & 1) == 0 )
          break;
      }
    }
  }
  v3 = a3;
  if ( v21 != 0 && !v23 )
    v19 &= ~0x400u;
  if ( (v19 & 0x40) != 0 && v23 )
  {
    v26 = 1;
    goto LABEL_37;
  }
LABEL_36:
  v26 = 0;
LABEL_37:
  v27 = v26 | v19 & 0xFFFFFFFE;
  if ( *(_BYTE *)(v3 + 28) == 0 )
    v6 = v33 != 0;
  v28 = v4;
  for ( i = v4; ; i = v28 )
  {
    LODWORD(v34) = v28;
    v30 = v28;
    if ( v6 )
    {
      LODWORD(v34) = v28;
      if ( (i & 2) == 0 )
      {
        v30 = v28 ^ (v28 ^ v27) & 0x9C1 | 0x40002;
        LODWORD(v34) = v30;
      }
    }
    v31 = v30;
    if ( (v4 & 4) == 0 )
    {
      v30 = v30 ^ ((unsigned __int16)v30 ^ (unsigned __int16)v27) & 0x400 | 4;
      LODWORD(v34) = v31 ^ ((unsigned __int16)v31 ^ (unsigned __int16)v27) & 0x400 | 4;
    }
    v28 = _InterlockedCompareExchange(a1, v30, v4);
    if ( v4 == v28 )
      break;
    v4 = v28;
  }
  if ( (v4 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v33);
  if ( !v6 )
    LODWORD(v34) = v30 ^ (v27 ^ v30) & 0x9C1;
  return v34;
}


// ==================== 0x140003c08: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}


// ==================== 0x140003c6c: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}


// ==================== 0x140003d00: <lambda_9e1816bf46d92e332471f74ea94ec544>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_9e1816bf46d92e332471f74ea94ec544>::<lambda_invoker_cdecl><void *>(p9fs::Session *Context)
{
  p9fs::Session::Disconnect(Context);
  if ( Context != nullptr )
  {
    p9fs::Session::~Session(Context);
    ExFreePoolWithTag(Context, 0);
  }
}


// ==================== 0x140003db0: ?DriverUnload@p9fs@@YAXPEAU_DRIVER_OBJECT@@@Z ====================
void __fastcall p9fs::DriverUnload(p9fs *this, _DRIVER_OBJECT *a2)
{
  PRX_CONTEXT RxContext; // rbx
  REGHANDLE v3; // rcx

  RxContext = RxCreateRxContext(nullptr, p9fs::GlobalDevice, 0x200u);
  if ( RxContext != nullptr )
  {
    KeEnterCriticalRegion();
    RxStopMinirdr(RxContext, (PBOOLEAN)&RxContext->RealDevice + 3);
    KeLeaveCriticalRegion();
    RxDereferenceAndDeleteRxContext_Real(RxContext);
  }
  if ( p9fs::GlobalDevice != nullptr )
  {
    RxUnregisterMinirdr(p9fs::GlobalDevice);
    p9fs::GlobalDevice = nullptr;
  }
  if ( P != nullptr )
  {
    ExFreePoolWithTag(P, 0);
    P = nullptr;
  }
  if ( qword_14001A378 != nullptr )
  {
    ExFreePoolWithTag(qword_14001A378, 0);
    qword_14001A378 = nullptr;
  }
  p9fs::ConnectionTargetTree::Clear((unsigned __int64)&unk_14001A340);
  v3 = RegHandle;
  RegHandle = 0;
  dword_14001A008 = 0;
  EtwUnregister(v3);
  if ( g_wil_details_featureChangeNotification != 0 )
  {
    RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
}


// ==================== 0x140003efc: ?InitializeDispatchTable@p9fs@@YA?AU_MINIRDR_DISPATCH@@XZ ====================
_MINIRDR_DISPATCH *__fastcall p9fs::InitializeDispatchTable(p9fs *this, _MINIRDR_DISPATCH *__return_ptr retstr)
{
  memset(this, 0, 0x2D0u);
  *(_DWORD *)this = 47246335;
  *((_DWORD *)this + 1) = 7;
  *((_QWORD *)this + 3) = p9fs::P9Start;
  *((_QWORD *)this + 4) = p9fs::P9Stop;
  *((_QWORD *)this + 70) = p9fs::P9DevFcbXXXControlFile;
  *((_QWORD *)this + 67) = p9fs::P9CreateSrvCall;
  *((_QWORD *)this + 52) = p9fs::P9CreateVNetRoot;
  *((_QWORD *)this + 61) = p9fs::P9ExtractNetRootName;
  *((_QWORD *)this + 69) = p9fs::P9FinalizeSrvCall;
  *((_QWORD *)this + 59) = p9fs::P9FinalizeSrvCall;
  *((_QWORD *)this + 58) = p9fs::P9FinalizeVNetRoot;
  *((_QWORD *)this + 7) = p9fs::P9Create;
  *((_QWORD *)this + 9) = p9fs::P9CheckForCollapsibleOpen;
  *((_QWORD *)this + 13) = p9fs::P9CleanupFobx;
  *((_QWORD *)this + 14) = p9fs::P9CloseSrvOpen;
  *((_QWORD *)this + 20) = p9fs::P9ForceClosed;
  *((_QWORD *)this + 16) = p9fs::P9FinalizeSrvCall;
  *((_QWORD *)this + 18) = p9fs::P9FinalizeSrvCall;
  *((_QWORD *)this + 17) = p9fs::P9FinalizeSrvCall;
  *((_QWORD *)this + 49) = p9fs::P9ExtendFile;
  *((_QWORD *)this + 50) = p9fs::P9ExtendFile;
  *((_QWORD *)this + 11) = p9fs::P9Flush;
  *((_QWORD *)this + 24) = p9fs::P9QueryDirectoryInfo;
  *((_QWORD *)this + 34) = p9fs::P9QueryVolumeInfo;
  *((_QWORD *)this + 25) = p9fs::P9QueryFileInfo;
  *((_QWORD *)this + 26) = p9fs::P9SetFileInfo;
  *((_QWORD *)this + 36) = p9fs::P9IsValidDirectory;
  *((_QWORD *)this + 38) = p9fs::P9Read;
  *((_QWORD *)this + 39) = p9fs::P9Write;
  *((_QWORD *)this + 35) = p9fs::P9NotImplemented;
  *((_QWORD *)this + 30) = p9fs::P9NotImplemented;
  *((_QWORD *)this + 27) = p9fs::P9NotImplemented;
  *((_QWORD *)this + 40) = p9fs::P9NotImplemented;
  *((_QWORD *)this + 41) = p9fs::P9NotImplemented;
  *((_QWORD *)this + 42) = p9fs::P9NotImplemented;
  *((_QWORD *)this + 43) = p9fs::P9NotImplemented;
  *((_QWORD *)this + 44) = p9fs::P9NotImplemented;
  *((_QWORD *)this + 45) = p9fs::P9NotImplemented;
  *((_QWORD *)this + 46) = p9fs::P9NotImplemented;
  return (_MINIRDR_DISPATCH *)this;
}


// ==================== 0x1400040f0: ?P9CheckForCollapsibleOpen@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9CheckForCollapsibleOpen(p9fs *this, _RX_CONTEXT *a2)
{
  return 3221226021LL;
}


// ==================== 0x140004100: ?P9CleanupFobx@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9CleanupFobx(p9fs *this, _RX_CONTEXT *a2)
{
  __int64 v2; // rax
  void *v4; // rbx

  v2 = *((_QWORD *)this + 8);
  v4 = *(void **)(v2 + 56);
  if ( v4 != nullptr )
  {
    p9fs::DirectoryEnumerator::~DirectoryEnumerator(*(p9fs::DirectoryEnumerator **)(v2 + 56));
    ExFreePoolWithTag(v4, 0);
  }
  *(_QWORD *)(*((_QWORD *)this + 8) + 56LL) = 0;
  return 0;
}


// ==================== 0x140004150: ?P9CloseSrvOpen@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9CloseSrvOpen(p9fs *this, _RX_CONTEXT *a2)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  unsigned int v5; // r14d
  __int64 v6; // r15
  __int64 v7; // rax
  NTSTATUS v8; // edi
  int v9; // eax
  int v10; // r8d
  unsigned int v11; // r14d
  const char *v13; // [rsp+20h] [rbp-40h] BYREF
  const char *v14; // [rsp+28h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-30h]
  const char *v16; // [rsp+38h] [rbp-28h]
  const char *v17; // [rsp+40h] [rbp-20h] BYREF
  const char *v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  const char *v20; // [rsp+58h] [rbp-8h]

  v2 = *((_QWORD *)this + 9);
  v3 = 0;
  v5 = *(_DWORD *)(v2 + 48);
  v6 = *(_QWORD *)(*(_QWORD *)(v2 + 40) + 40LL);
  if ( v5 != -1 )
  {
    v7 = *((_QWORD *)this + 7);
    v8 = 0;
    if ( *(_DWORD *)(v7 + 192) == 0 && (*(_DWORD *)(v7 + 156) & 1) != 0 )
    {
      v8 = RxSetMinirdrCancelRoutine((PRX_CONTEXT)this, p9fs::Session::CancelRxContext);
      if ( v8 >= 0 )
      {
        v14 = (const char *)this;
        v13 = (const char *)&p9fs::Session::ContextCancellationManager::`vftable';
        v8 = p9fs::P9Client::Remove((p9fs::P9Client *)(v6 + 80), v5, (struct p9fs::ICancellationManager *)&v13);
        if ( v8 < 0 )
        {
          v17 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
          v20 = "P9: Failed to delete file: 0x%x\n";
          v18 = "p9fs::Session::CloseSrvOpen";
          v19 = 574;
          p9fs::TraceLog((p9fs *)&v17, (const struct ErrorSite *)0xC0000001LL, v8);
        }
        v13 = (const char *)&p9fs::Session::ContextCancellationManager::`vftable';
      }
      else
      {
        v13 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
        v16 = "P9: Failed to set cancellation routine for delete: 0x%x\n";
        v14 = "p9fs::Session::CloseSrvOpen";
        v15 = 566;
        p9fs::TraceLog((p9fs *)&v13, (const struct ErrorSite *)0xC0000001LL, v8);
      }
    }
    v17 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v20 = "P9: Close fid = %d\n";
    v18 = "p9fs::Session::CloseSrvOpen";
    v19 = 580;
    p9fs::TraceLog((p9fs *)&v17, nullptr, v5);
    v9 = p9fs::P9Client::Clunk((p9fs::P9Client *)(v6 + 80), v5);
    v11 = v9;
    if ( v9 >= 0 )
    {
      v3 = v8;
      *(_QWORD *)(*((_QWORD *)this + 9) + 48LL) = 0xFFFFFFFFLL;
    }
    else
    {
      v17 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
      v18 = "p9fs::Session::CloseSrvOpen";
      v19 = 581;
      v20 = nullptr;
      p9fs::TraceLog((p9fs *)&v17, (const struct ErrorSite *)(unsigned int)v9, v10);
      return v11;
    }
  }
  return v3;
}


// ==================== 0x140004300: ?P9Create@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
int __fastcall p9fs::P9Create(_RX_CONTEXT *this, _RX_CONTEXT *a2)
{
  return p9fs::Session::Create((p9fs::Session *)this->pRelevantSrvOpen->ShadowContext->DispatchRoutine, this);
}


// ==================== 0x140004330: ?P9CreateSrvCall@p9fs@@YAJPEAU_MRX_SRV_CALL_@@PEAU_MRX_SRVCALL_CALLBACK_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9CreateSrvCall(p9fs *this, _MRX_SRV_CALL_ *a2, _MRX_SRVCALL_CALLBACK_CONTEXT *a3)
{
  NTSTATUS v5; // ebx

  v5 = 0;
  if ( RtlEqualUnicodeString(*((PCUNICODE_STRING *)this + 8), &String2, 1u) != 0
    || RtlEqualUnicodeString(*((PCUNICODE_STRING *)this + 8), &stru_140016060, 1u) != 0 )
  {
    *((_DWORD *)this + 24) = 6;
  }
  else
  {
    v5 = -1073741634;
  }
  a2[3].Status = v5;
  (*(void (__fastcall **)(_MRX_SRV_CALL_ *))&a2[3].Flags)(a2);
  return 259;
}


// ==================== 0x1400043d0: ?P9CreateVNetRoot@p9fs@@YAJPEAU_MRX_CREATENETROOT_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9CreateVNetRoot(_MRX_CREATENETROOT_CONTEXT *this, _MRX_CREATENETROOT_CONTEXT *a2)
{
  p9fs::Device::CreateNetRootAndVNetRoot((p9fs::Device *)this, this, 1);
  return 259;
}


// ==================== 0x1400043f0: ?P9FinalizeSrvCall@p9fs@@YAJPEAU_MRX_SRV_CALL_@@E@Z ====================
__int64 __fastcall p9fs::P9FinalizeSrvCall(p9fs *this, _MRX_SRV_CALL_ *a2)
{
  return 0;
}


// ==================== 0x140004400: ?P9DevFcbXXXControlFile@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
NTSTATUS __fastcall p9fs::P9DevFcbXXXControlFile(_RX_CONTEXT *this, _RX_CONTEXT *a2)
{
  NTSTATUS started; // ebx
  int v4; // r8d
  int updated; // r8d
  PMRX_SRV_OPEN pRelevantSrvOpen; // rdx
  LOGICAL v7; // r8d
  const char *v8; // [rsp+40h] [rbp-20h] BYREF
  const char *v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  const char *v11; // [rsp+58h] [rbp-8h]

  if ( LOBYTE(this->RealDevice) != 13 )
  {
    if ( LOBYTE(this->RealDevice) == 14 )
    {
      switch ( this->Create.SdLength )
      {
        case 0x220007u:
          started = RxStartMinirdr(this, (PBOOLEAN)&this->RealDevice + 3);
          if ( started != -1069481981 )
          {
            updated = ZwUpdateWnfStateData(&WNF_9P_REDIRECTOR_STARTED, 0, 0, 0, 0, 0, 0);
            if ( updated < 0 )
            {
              v10 = 102;
              v8 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
              v9 = "p9fs::Device::Start";
              v11 = "P9: Failed to publish start notification: 0x%x\n";
              p9fs::TraceLog((p9fs *)&v8, (const struct ErrorSite *)0xC0000001LL, updated);
            }
          }
          break;
        case 0x220008u:
          return p9fs::Device::AddConnectionTarget((p9fs::Device *)this, this);
        case 0x22000Cu:
          return p9fs::Device::RemoveConnectionTarget((p9fs::Device *)this, this);
        case 0x220013u:
          started = p9fs::Device::CheckIoctlAccess((p9fs::Device *)this);
          if ( started >= 0 )
          {
            p9fs::ConnectionTargetTree::Clear((unsigned __int64)&unk_14001A340);
            return 0;
          }
          else
          {
            v11 = nullptr;
            v8 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\device.cpp";
            v10 = 226;
            v9 = "p9fs::Device::ClearConnectionTargets";
            p9fs::TraceLog((p9fs *)&v8, (const struct ErrorSite *)(unsigned int)started, v4);
          }
          break;
        case 0x220014u:
          return p9fs::UserCallbackManager::RegisterUserCallback(&stru_14001A358, this);
        case 0x220018u:
          return p9fs::Device::EnumerateConnections((p9fs::Device *)this, this);
        default:
          return -1073741808;
      }
      return started;
    }
    return -1073741808;
  }
  if ( this->Create.SdLength == 1310727 )
  {
    if ( ((__int64)this->RdbssDbgExtension & 2) != 0 )
    {
      pRelevantSrvOpen = this->pRelevantSrvOpen;
      if ( pRelevantSrvOpen == nullptr )
        return -1073741808;
      v7 = 255;
      return RxFinalizeConnection(
               (PNET_ROOT)pRelevantSrvOpen->ShadowContext->FastIoWrite,
               (PV_NET_ROOT)pRelevantSrvOpen->ShadowContext,
               v7);
    }
LABEL_26:
    BYTE3(this->RealDevice) = 1;
    return -1069481981;
  }
  if ( this->Create.SdLength != 1310731 )
    return -1073741808;
  if ( ((__int64)this->RdbssDbgExtension & 2) == 0 )
    goto LABEL_26;
  pRelevantSrvOpen = this->pRelevantSrvOpen;
  if ( pRelevantSrvOpen == nullptr )
    return -1073741808;
  v7 = 1;
  return RxFinalizeConnection(
           (PNET_ROOT)pRelevantSrvOpen->ShadowContext->FastIoWrite,
           (PV_NET_ROOT)pRelevantSrvOpen->ShadowContext,
           v7);
}


// ==================== 0x1400045f0: ?P9ExtendFile@p9fs@@YAJPEAU_RX_CONTEXT@@PEAT_LARGE_INTEGER@@1@Z ====================
__int64 __fastcall p9fs::P9ExtendFile(p9fs *this, _RX_CONTEXT *a2, _LARGE_INTEGER *a3, _LARGE_INTEGER *a4)
{
  *a3 = *(_LARGE_INTEGER *)&a2->NodeTypeCode;
  return 0;
}


// ==================== 0x140004600: ?P9ExtractNetRootName@p9fs@@YAXPEAU_UNICODE_STRING@@PEAU_MRX_SRV_CALL_@@00@Z ====================
void __fastcall p9fs::P9ExtractNetRootName(p9fs *this, _MRX_SRV_CALL_ *a2, _UNICODE_STRING *a3, _UNICODE_STRING *a4)
{
  p9fs::Device::ExtractNetRootName((unsigned __int64)this, a2, a3, a4);
}


// ==================== 0x140004620: ?P9FinalizeVNetRoot@p9fs@@YAJPEAU_MRX_V_NET_ROOT_@@PEAE@Z ====================
__int64 __fastcall p9fs::P9FinalizeVNetRoot(p9fs *this, _MRX_V_NET_ROOT_ *a2, unsigned __int8 *a3)
{
  void *v3; // rbx
  NTSTATUS v4; // eax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((void **)this + 5);
  if ( v3 != nullptr )
  {
    *((_QWORD *)this + 5) = 0;
    v4 = RxDispatchToWorkerThread(
           p9fs::GlobalDevice,
           BackgroundWorkQueue,
           (PRX_WORKERTHREAD_ROUTINE)<lambda_9e1816bf46d92e332471f74ea94ec544>::<lambda_invoker_cdecl><void *>,
           v3);
    if ( v4 < 0 )
    {
      v6[2] = 350;
      v6[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\p9rdr.cpp";
      v6[1] = "p9fs::P9FinalizeVNetRoot";
      v6[3] = "P9: Could not dispatch for graceful disconnect: 0x%x\n";
      p9fs::TraceLog((p9fs *)v6, (const struct ErrorSite *)0xC0000001LL, v4);
      p9fs::Session::~Session((p9fs::Session *)v3);
      ExFreePoolWithTag(v3, 0);
    }
  }
  return 0;
}


// ==================== 0x1400046d0: ?P9Flush@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9Flush(p9fs *this, _RX_CONTEXT *a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // edx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 9);
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 40) + 40LL);
  v4 = *((_DWORD *)this + 30);
  if ( (v4 & 0x1000) == 0 )
    goto LABEL_4;
  if ( (v4 & 2) != 0 )
  {
    *((_DWORD *)this + 30) = v4 & 0xFFFFEFFF;
LABEL_4:
    v5 = *(_DWORD *)(v2 + 48);
    v7[1] = this;
    v7[0] = &p9fs::Session::ContextCancellationManager::`vftable';
    return p9fs::P9Client::Fsync((p9fs::P9Client *)(v3 + 80), v5, (struct p9fs::ICancellationManager *)v7);
  }
  *((_BYTE *)this + 35) = 1;
  return 3225485315LL;
}


// ==================== 0x140004730: ?P9ForceClosed@p9fs@@YAJPEAU_MRX_SRV_OPEN_@@@Z ====================
__int64 __fastcall p9fs::P9ForceClosed(p9fs *this, _MRX_SRV_OPEN_ *a2)
{
  return 3221225474LL;
}


// ==================== 0x140004740: ?P9IsValidDirectory@p9fs@@YAJPEAU_RX_CONTEXT@@PEAU_UNICODE_STRING@@@Z ====================
__int64 __fastcall p9fs::P9IsValidDirectory(p9fs *this, _RX_CONTEXT *a2, _UNICODE_STRING *a3)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v4[2] = 372;
  v4[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\p9rdr.cpp";
  v4[1] = "p9fs::P9IsValidDirectory";
  v4[3] = "P9: P9IsValidDirectory not implemented\n";
  p9fs::TraceLog((p9fs *)v4, (const struct ErrorSite *)0xC0000001LL, (int)a3);
  return 3221225474LL;
}


// ==================== 0x140004790: ?P9NotImplemented@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9NotImplemented(p9fs *this, _RX_CONTEXT *a2)
{
  int v2; // r8d
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((unsigned __int8 *)this + 32);
  v4[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\p9rdr.cpp";
  v4[2] = 379;
  v4[1] = "p9fs::P9NotImplemented";
  v4[3] = "P9: Not implemented: %d\n";
  p9fs::TraceLog((p9fs *)v4, (const struct ErrorSite *)0xC0000001LL, v2);
  return 3221225474LL;
}


// ==================== 0x1400047f0: ?P9QueryDirectoryInfo@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
int __fastcall p9fs::P9QueryDirectoryInfo(_RX_CONTEXT *this, _RX_CONTEXT *a2)
{
  int result; // eax

  result = p9fs::Session::QueryDirectoryInfo(
             (p9fs::Session *)this->pRelevantSrvOpen->ShadowContext->DispatchRoutine,
             this);
  if ( result == -2147483642 && (*((_BYTE *)&this->9 + 103) != 0 || *((_BYTE *)&this->9 + 100) != 0) )
    return -1073741809;
  return result;
}


// ==================== 0x140004840: ?P9QueryFileInfo@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
int __fastcall p9fs::P9QueryFileInfo(_RX_CONTEXT *this, _RX_CONTEXT *a2)
{
  return p9fs::Session::QueryFileInfo((p9fs::Session *)this->pRelevantSrvOpen->ShadowContext->DispatchRoutine, this);
}


// ==================== 0x140004870: ?P9QueryVolumeInfo@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
int __fastcall p9fs::P9QueryVolumeInfo(_RX_CONTEXT *this, _RX_CONTEXT *a2)
{
  return p9fs::Session::QueryVolumeInfo((p9fs::Session *)this->pRelevantSrvOpen->ShadowContext->DispatchRoutine, this);
}


// ==================== 0x1400048a0: ?P9Read@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9Read(_RX_CONTEXT *this, _RX_CONTEXT *a2)
{
  p9fs::Session *DispatchRoutine; // rsi
  NTSTATUS v4; // ebx
  int v5; // r8d
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  DispatchRoutine = (p9fs::Session *)this->pRelevantSrvOpen->ShadowContext->DispatchRoutine;
  v4 = RxSetMinirdrCancelRoutine(this, p9fs::Session::CancelRxContext);
  if ( v4 >= 0 )
  {
    LODWORD(this->MRxContext[3]) = 0;
    return (unsigned int)p9fs::Session::ReadWorker(DispatchRoutine, this);
  }
  else
  {
    v7[3] = 0;
    v7[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v7[2] = 361;
    v7[1] = "p9fs::Session::Read";
    p9fs::TraceLog((p9fs *)v7, (const struct ErrorSite *)(unsigned int)v4, v5);
  }
  return (unsigned int)v4;
}


// ==================== 0x140004940: ?P9SetFileInfo@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9SetFileInfo(_RX_CONTEXT *this, _RX_CONTEXT *a2)
{
  return p9fs::Session::SetFileInfo((p9fs::Session *)this->pRelevantSrvOpen->ShadowContext->DispatchRoutine, this);
}


// ==================== 0x140004970: ?P9Start@p9fs@@YAJPEAU_RX_CONTEXT@@PEAU_RDBSS_DEVICE_OBJECT@@@Z ====================
__int64 __fastcall p9fs::P9Start(p9fs *this, _RX_CONTEXT *a2, _RDBSS_DEVICE_OBJECT *a3)
{
  NTSTATUS v3; // ebx
  int v4; // r8d
  struct _WSK_CLIENT_NPI WskClientNpi; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF

  WskClientNpi.ClientContext = nullptr;
  WskClientNpi.Dispatch = (const WSK_CLIENT_DISPATCH *)&p9fs::WskRegistration::s_Dispatch;
  v3 = WskRegister(&WskClientNpi, &WskRegistration);
  if ( v3 >= 0 )
  {
    return (unsigned int)WskCaptureProviderNPI(&WskRegistration, 0xFFFFFFFF, &stru_14001A330);
  }
  else
  {
    v7[3] = 0;
    v7[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
    v7[2] = 116;
    v7[1] = "p9fs::WskRegistration::Register";
    p9fs::TraceLog((p9fs *)v7, (const struct ErrorSite *)(unsigned int)v3, v4);
  }
  return (unsigned int)v3;
}


// ==================== 0x140004a10: ?P9Stop@p9fs@@YAJPEAU_RX_CONTEXT@@PEAU_RDBSS_DEVICE_OBJECT@@@Z ====================
__int64 __fastcall p9fs::P9Stop(p9fs *this, _RX_CONTEXT *a2, _RDBSS_DEVICE_OBJECT *a3)
{
  p9fs::Device::OnStop(this);
  return 0;
}


// ==================== 0x140004a30: ?P9Write@p9fs@@YAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::P9Write(_RX_CONTEXT *this, _RX_CONTEXT *a2)
{
  p9fs::Session *DispatchRoutine; // rsi
  NTSTATUS v4; // ebx
  int v5; // r8d
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  DispatchRoutine = (p9fs::Session *)this->pRelevantSrvOpen->ShadowContext->DispatchRoutine;
  v4 = RxSetMinirdrCancelRoutine(this, p9fs::Session::CancelRxContext);
  if ( v4 >= 0 )
  {
    LODWORD(this->MRxContext[3]) = 0;
    return (unsigned int)p9fs::Session::WriteWorker(DispatchRoutine, this);
  }
  else
  {
    v7[3] = 0;
    v7[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v7[2] = 458;
    v7[1] = "p9fs::Session::Write";
    p9fs::TraceLog((p9fs *)v7, (const struct ErrorSite *)(unsigned int)v4, v5);
  }
  return (unsigned int)v4;
}


// ==================== 0x140004acc: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v3; // rbx
  _MINIRDR_DISPATCH *v4; // rdx
  _MINIRDR_DISPATCH *v5; // rax
  _MINIRDR_DISPATCH *v6; // rcx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  NTSTATUS v18; // ebx
  _MINIRDR_DISPATCH v20; // [rsp+20h] [rbp-5C8h] BYREF
  _BYTE v21[720]; // [rsp+2F0h] [rbp-2F8h] BYREF
  GUID ProviderId; // [rsp+5C0h] [rbp-28h] BYREF

  v3 = 5;
  ProviderId = *((GUID *)EventInformation - 1);
  if ( RegHandle != 0 )
    __fastfail(5u);
  xmmword_14001A030 = 0;
  if ( EtwRegister(&ProviderId, tlgEnableCallback, &dword_14001A008, &RegHandle) == 0 )
    EtwSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  wil_InitializeFeatureStaging();
  v5 = p9fs::InitializeDispatchTable((p9fs *)v21, v4);
  v6 = &v20;
  do
  {
    v7 = *(_OWORD *)&v5->MRxVNetRootSize;
    *(_OWORD *)&v6->NodeTypeCode = *(_OWORD *)&v5->NodeTypeCode;
    v8 = *(_OWORD *)&v5->MRxStart;
    *(_OWORD *)&v6->MRxVNetRootSize = v7;
    v9 = *(_OWORD *)&v5->MRxCancel;
    *(_OWORD *)&v6->MRxStart = v8;
    v10 = *(_OWORD *)&v5->MRxCollapseOpen;
    *(_OWORD *)&v6->MRxCancel = v9;
    v11 = *(_OWORD *)&v5->MRxFlush;
    *(_OWORD *)&v6->MRxCollapseOpen = v10;
    v12 = *(_OWORD *)&v5->MRxTruncate;
    *(_OWORD *)&v6->MRxFlush = v11;
    v13 = *(_OWORD *)&v5->MRxCloseSrvOpen;
    v5 = (_MINIRDR_DISPATCH *)((char *)v5 + 128);
    *(_OWORD *)&v6->MRxTruncate = v12;
    v6 = (_MINIRDR_DISPATCH *)((char *)v6 + 128);
    *(_OWORD *)&v6[-1].MRxGetConnectionId = v13;
    --v3;
  }
  while ( v3 != 0 );
  v14 = *(_OWORD *)&v5->MRxVNetRootSize;
  *(_OWORD *)&v6->NodeTypeCode = *(_OWORD *)&v5->NodeTypeCode;
  v15 = *(_OWORD *)&v5->MRxStart;
  *(_OWORD *)&v6->MRxVNetRootSize = v14;
  v16 = *(_OWORD *)&v5->MRxCancel;
  *(_OWORD *)&v6->MRxStart = v15;
  v17 = *(_OWORD *)&v5->MRxCollapseOpen;
  *(_OWORD *)&v6->MRxCancel = v16;
  *(_OWORD *)&v6->MRxCollapseOpen = v17;
  v18 = p9fs::Device::Register((p9fs::Device *)v6, DriverObject, &v20);
  if ( v18 < 0 )
  {
    if ( g_wil_details_featureChangeNotification != 0 )
    {
      RtlUnregisterFeatureConfigurationChangeNotification();
      g_wil_details_featureChangeNotification = 0;
    }
    if ( g_wil_details_featureUsageProvider != 0 )
    {
      RtlUnregisterFeatureUsageProvider();
      g_wil_details_featureUsageProvider = 0;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
  }
  else
  {
    DriverObject->DriverUnload = (PDRIVER_UNLOAD)p9fs::DriverUnload;
  }
  return v18;
}


// ==================== 0x140004c98: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)wil_details_RecordFeatureUsageCallback(v12, v11);
  return result;
}


// ==================== 0x140004df0: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}


// ==================== 0x140004ed0: ?Close@WskTransport@p9fs@@UEAAJXZ ====================
__int64 __fastcall p9fs::WskTransport::Close(struct _EX_RUNDOWN_REF *this)
{
  __int64 v2; // rbx
  int v4; // r8d
  unsigned int v5; // ebx
  unsigned int v6; // eax
  int v7; // r9d
  IRP *v8; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-50h] BYREF
  PIRP pIrp; // [rsp+28h] [rbp-48h]
  struct _KEVENT Event; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v12[5]; // [rsp+48h] [rbp-28h] BYREF

  ExWaitForRundownProtectionRelease(this + 2);
  ExRundownCompleted(this + 2);
  v2 = _InterlockedExchange64((volatile __int64 *)this + 3, 0);
  if ( v2 == 0 )
    return 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  p9fs::CreateSynchronousIrp(v9, &Event);
  if ( v9[0] != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, PIRP))(*(_QWORD *)v2 + 8LL))(v2, pIrp);
    v5 = p9fs::WaitForIrp(pIrp, &Event, (struct p9fs::AutoResetEvent *)v6, v7);
  }
  else
  {
    v5 = (unsigned int)pIrp;
    v12[3] = 0;
    v12[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
    v12[2] = 359;
    v12[1] = "p9fs::WskTransport::Close";
    p9fs::TraceLog((p9fs *)v12, (const struct ErrorSite *)(unsigned int)pIrp, v4);
  }
  if ( v9[0] != 0 )
  {
    v8 = pIrp;
    pIrp = nullptr;
    if ( v8 != nullptr )
      RxCeFreeIrp(v8);
  }
  return v5;
}


// ==================== 0x140004fe0: ?Connect@WskTransport@p9fs@@UEAAJPEAUsockaddr@@P6AXJPEAX@Z1@Z ====================
__int64 __fastcall p9fs::WskTransport::Connect(
        struct _IO_SECURITY_CONTEXT *this,
        sockaddr *a2,
        struct _UNICODE_STRING *a3,
        LARGE_INTEGER a4)
{
  __int64 sa_family; // r8
  unsigned int v10; // ebx
  int v11; // r8d
  PIRP v12; // r15
  int v13; // edi
  int v14; // r8d
  struct _KEVENT *p_Event; // rcx
  int v16; // r8d
  unsigned int v17; // eax
  int v18; // r9d
  IRP *v19; // rcx
  PIRP IrpWithMDL; // rax
  PIRP v21; // r9
  struct _IO_STACK_LOCATION *v22; // rax
  struct _IO_STACK_LOCATION::$3F40624FA6BA75D391A2F4D7FEA8ACCF::$D24474CE3B68EBF89E5A61C71CBC75EE *p_Parameters; // r8
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v25[8]; // [rsp+30h] [rbp-D0h] BYREF
  PIRP pIrp; // [rsp+38h] [rbp-C8h]
  const char *v27; // [rsp+40h] [rbp-C0h] BYREF
  const char *v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  _QWORD v34[14]; // [rsp+90h] [rbp-70h] BYREF

  if ( *((_QWORD *)this + 3) != 0 )
    return 3221226768LL;
  memset(v34, 0, sizeof(v34));
  sa_family = a2->sa_family;
  switch ( a2->sa_family )
  {
    case 1u:
      LOWORD(v34[0]) = 1;
      v10 = 0;
      break;
    case 2u:
      v34[0] = 2;
      v10 = 6;
      break;
    case 0x22u:
      LOWORD(v34[0]) = 34;
      v10 = 1;
      break;
    default:
      return 3221225485LL;
  }
  p9fs::WskTransport::CreateSocket(this, v25, sa_family, v10);
  if ( v25[0] == 0 )
  {
    Event.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)"p9fs::WskTransport::Connect";
    *(_QWORD *)&Event.Header.Lock = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
    Event.Header.WaitListHead.Blink = (struct _LIST_ENTRY *)183;
    v33 = 0;
    p9fs::TraceLog((p9fs *)&Event, (const struct ErrorSite *)(unsigned int)pIrp, v11);
    return (unsigned int)pIrp;
  }
  v12 = pIrp;
  *((_QWORD *)this + 3) = pIrp;
  if ( a2->sa_family == 34 )
  {
    v31 = 1;
    v13 = p9fs::WskTransport::SetSocketOption((p9fs::WskTransport *)this, v10, 4u, &v31, 4u);
    if ( v13 < 0 )
    {
      v33 = 0;
      *(_QWORD *)&Event.Header.Lock = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
      Event.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)"p9fs::WskTransport::Connect";
      p_Event = &Event;
      Event.Header.WaitListHead.Blink = (struct _LIST_ENTRY *)190;
LABEL_15:
      p9fs::TraceLog((p9fs *)p_Event, (const struct ErrorSite *)(unsigned int)v13, v14);
      return (unsigned int)v13;
    }
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  p9fs::CreateSynchronousIrp(v25, &Event);
  if ( v25[0] != 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD, PIRP))(**((_QWORD **)this + 3) + 16LL))(
            *((_QWORD *)this + 3),
            v34,
            0,
            pIrp);
    v13 = p9fs::WaitForIrp(pIrp, &Event, (struct p9fs::AutoResetEvent *)v17, v18);
  }
  else
  {
    v13 = (int)pIrp;
    v30 = 0;
    v27 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
    v28 = "p9fs::WskTransport::Bind";
    v29 = 411;
    p9fs::TraceLog((p9fs *)&v27, (const struct ErrorSite *)(unsigned int)pIrp, v16);
  }
  if ( v25[0] != 0 )
  {
    v19 = pIrp;
    pIrp = nullptr;
    if ( v19 != nullptr )
      RxCeFreeIrp(v19);
  }
  if ( v13 < 0 )
  {
    v29 = 194;
LABEL_24:
    v30 = 0;
    v28 = "p9fs::WskTransport::Connect";
    p_Event = (struct _KEVENT *)&v27;
    v27 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
    goto LABEL_15;
  }
  if ( a2->sa_family == 1 )
  {
    v13 = p9fs::WskTransport::SetSocketAfUnixPath((p9fs::WskTransport *)this);
    if ( v13 < 0 )
    {
      v29 = 200;
      goto LABEL_24;
    }
  }
  IrpWithMDL = RxCeAllocateIrpWithMDL(2, 0, nullptr);
  v21 = IrpWithMDL;
  if ( IrpWithMDL == nullptr )
    return 3221225626LL;
  --IrpWithMDL->CurrentLocation;
  v22 = IrpWithMDL->Tail.Overlay.CurrentStackLocation - 1;
  v21->Tail.Overlay.CurrentStackLocation = v22;
  p_Parameters = (struct _IO_STACK_LOCATION::$3F40624FA6BA75D391A2F4D7FEA8ACCF::$D24474CE3B68EBF89E5A61C71CBC75EE *)&v22->Parameters;
  v22->Parameters.Create.SecurityContext = this;
  v22->Parameters.QueryDirectory.FileName = a3;
  v22->Parameters.Read.ByteOffset = a4;
  CurrentStackLocation = v21->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)p9fs::WskTransport::ConnectComplete;
  CurrentStackLocation[-1].Context = p_Parameters;
  CurrentStackLocation[-1].Control = 0xE0u;
  (*(void (__fastcall **)(PIRP, sockaddr *, _QWORD))(**((_QWORD **)this + 3) + 32LL))(v12, a2, 0);
  return 259;
}


// ==================== 0x140005300: ?ConnectComplete@WskTransport@p9fs@@CAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z ====================
static __int64 __fastcall p9fs::WskTransport::ConnectComplete(
        _DEVICE_OBJECT *a1,
        _IRP *a2,
        struct _EX_RUNDOWN_REF **a3)
{
  struct _EX_RUNDOWN_REF *v4; // rdi
  struct _EX_RUNDOWN_REF *v6; // rbx

  v4 = *a3 + 2;
  v6 = (struct _EX_RUNDOWN_REF *)((unsigned __int64)v4 & -(__int64)(ExAcquireRundownProtection(v4) != 0));
  if ( v6 != nullptr )
  {
    ((void (__fastcall *)(_QWORD, struct _EX_RUNDOWN_REF *))a3[1])((unsigned int)a2->IoStatus.Status, a3[2]);
    ExReleaseRundownProtection(v6);
  }
  if ( a2 != nullptr )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    RxCeFreeIrp(a2);
  }
  return 3221225494LL;
}


// ==================== 0x14000539c: ?CreateSocket@WskTransport@p9fs@@AEAA?AV?$BasicExpected@PEAU_WSK_SOCKET@@J@util@@GK@Z ====================
__int64 __fastcall p9fs::WskTransport::CreateSocket(__int64 a1, __int64 a2, unsigned __int16 a3, unsigned int a4)
{
  int v8; // r8d
  int v9; // ebx
  IRP *v10; // rcx
  unsigned int v11; // eax
  int v12; // r9d
  _BYTE v14[8]; // [rsp+68h] [rbp-9h] BYREF
  PIRP pIrp; // [rsp+70h] [rbp-1h]
  struct _KEVENT Event; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v17[2]; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+A0h] [rbp+2Fh]
  __int64 v19; // [rsp+A8h] [rbp+37h]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  p9fs::CreateSynchronousIrp(v14, &Event);
  if ( v14[0] != 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, PIRP))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 8LL))(
            **(_QWORD **)(a1 + 8),
            a3,
            1,
            a4,
            8,
            0,
            0,
            0,
            0,
            0,
            pIrp);
    v9 = p9fs::WaitForIrp(pIrp, &Event, (struct p9fs::AutoResetEvent *)v11, v12);
    if ( v9 >= 0 )
    {
      v10 = pIrp;
      *(_QWORD *)(a2 + 8) = pIrp->IoStatus.Information;
      *(_BYTE *)a2 = 1;
      if ( v14[0] == 0 )
        return a2;
      goto LABEL_8;
    }
    v18 = 402;
  }
  else
  {
    v9 = (int)pIrp;
    v18 = 398;
  }
  v19 = 0;
  v17[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
  v17[1] = "p9fs::WskTransport::CreateSocket";
  p9fs::TraceLog((p9fs *)v17, (const struct ErrorSite *)(unsigned int)v9, v8);
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 8) = v9;
  if ( v14[0] == 0 )
    return a2;
  v10 = pIrp;
LABEL_8:
  pIrp = nullptr;
  if ( v10 != nullptr )
    RxCeFreeIrp(v10);
  return a2;
}


// ==================== 0x140005500: ?CreateSynchronousIrp@p9fs@@YA?AV?$BasicExpected@V?$unique_ptr@U_IRP@@V?$IrpDeleter@$0A@@p9fs@@@wistd@@J@util@@AEAVAutoResetEvent@1@@Z ====================
__int64 __fastcall p9fs::CreateSynchronousIrp(__int64 a1, void *a2)
{
  PIRP IrpWithMDL; // rax
  PIRP v5; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax

  IrpWithMDL = RxCeAllocateIrpWithMDL(1, 0, nullptr);
  v5 = IrpWithMDL;
  if ( IrpWithMDL != nullptr )
  {
    CurrentStackLocation = IrpWithMDL->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)p9fs::SynchronousWskComplete;
    CurrentStackLocation[-1].Context = a2;
    CurrentStackLocation[-1].Control = 0xE0u;
    *(_BYTE *)a1 = 1;
    *(_QWORD *)(a1 + 8) = v5;
  }
  else
  {
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 8) = -1073741670;
  }
  return a1;
}


// ==================== 0x140005570: ?Receive@WskTransport@p9fs@@UEAAJV?$span@W4byte@gsl@@$0?0@gsl@@P6AXJKPEAX@Z1@Z ====================
__int64 __fastcall p9fs::WskTransport::Receive(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  struct _EX_RUNDOWN_REF *v8; // rdi
  PIRP IrpWithMDL; // rax
  PIRP v10; // r14
  ULONG v12; // edx
  __int64 v13; // rax
  void *v14; // rcx
  _QWORD *v15; // rsi
  struct _MDL *Mdl; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v18; // rcx
  struct _MDL *v19; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+38h] [rbp-40h]
  int v21; // [rsp+3Ch] [rbp-3Ch]
  __int64 v22; // [rsp+40h] [rbp-38h]

  v8 = (struct _EX_RUNDOWN_REF *)((a1 + 16) & -(__int64)(ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 16)) != 0));
  if ( v8 == nullptr )
    return 3221225996LL;
  if ( *(_BYTE *)(a1 + 32) != 0 || *(_QWORD *)(a1 + 24) == 0 )
  {
    ExReleaseRundownProtection(v8);
    return 3221225996LL;
  }
  IrpWithMDL = RxCeAllocateIrpWithMDL(2, 0, nullptr);
  v10 = IrpWithMDL;
  if ( IrpWithMDL != nullptr )
  {
    --IrpWithMDL->CurrentLocation;
    v12 = *(_DWORD *)a2;
    v13 = (__int64)&IrpWithMDL->Tail.Overlay.CurrentStackLocation[-1];
    v14 = (void *)a2[1];
    v10->Tail.Overlay.CurrentStackLocation = (struct _IO_STACK_LOCATION *)v13;
    v15 = (_QWORD *)(v13 + 8);
    Mdl = IoAllocateMdl(v14, v12, 0, 0, nullptr);
    MmBuildMdlForNonPagedPool(Mdl);
    *v15 = a1;
    v15[1] = a3;
    v15[2] = a4;
    v15[3] = Mdl;
    CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)p9fs::WskTransport::SendReceiveComplete;
    CurrentStackLocation[-1].Context = v15;
    CurrentStackLocation[-1].Control = 0xE0u;
    v20 = 0;
    v18 = *(_QWORD *)(a1 + 24);
    v21 = 0;
    v22 = *a2;
    v19 = Mdl;
    (*(void (__fastcall **)(__int64, struct _MDL **, _QWORD, PIRP))(*(_QWORD *)v18 + 56LL))(v18, &v19, 0, v10);
    ExReleaseRundownProtection(v8);
    return 259;
  }
  else
  {
    ExReleaseRundownProtection(v8);
    return 3221225626LL;
  }
}


// ==================== 0x1400056f8: ?Reset@?$DynamicArray@W4byte@gsl@@@util@@QEAAJ_K0@Z ====================
__int64 __fastcall util::DynamicArray<enum gsl::byte>::Reset(util::DynamicArray<enum gsl::byte> *this, size_t a2)
{
  void *v4; // rdi
  void *Pool2; // rax
  int v6; // r8d
  void *v7; // rcx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 != 0 )
  {
    Pool2 = (void *)ExAllocatePool2(64, a2, 2018654544);
    v4 = Pool2;
    if ( Pool2 == nullptr )
    {
      v9[3] = 0;
      v9[0] = "onecore\\vm\\inc\\DynamicArray.h";
      v9[2] = 61;
      v9[1] = "util::DynamicArray<enum gsl::byte>::Reset";
      p9fs::TraceLog((p9fs *)v9, (const struct ErrorSite *)0xC000009ALL, v6);
      return 3221225626LL;
    }
    memset(Pool2, 0, a2);
  }
  else
  {
    v4 = nullptr;
  }
  v7 = *(void **)this;
  *(_QWORD *)this = v4;
  if ( v7 != nullptr )
    ExFreePoolWithTag(v7, 0);
  *((_QWORD *)this + 1) = a2;
  return 0;
}


// ==================== 0x1400057c0: ?Send@WskTransport@p9fs@@UEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@P6AXJKPEAX@Z1@Z ====================
__int64 __fastcall p9fs::WskTransport::Send(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  char v9; // al
  struct _EX_RUNDOWN_REF *v10; // rdi
  PIRP IrpWithMDL; // rax
  IRP *v12; // rbx
  ULONG v14; // edx
  __int64 v15; // rax
  void *v16; // rcx
  _QWORD *v17; // r15
  struct _MDL *Mdl; // rax
  struct _MDL *v19; // rsi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v21; // rcx
  struct _MDL *v22; // [rsp+30h] [rbp-48h] BYREF
  int v23; // [rsp+38h] [rbp-40h]
  int v24; // [rsp+3Ch] [rbp-3Ch]
  __int64 v25; // [rsp+40h] [rbp-38h]

  v4 = a1 + 16;
  v9 = -ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 16));
  v10 = (struct _EX_RUNDOWN_REF *)(v4 & -(__int64)(v9 != 0));
  if ( v10 == nullptr )
    return 3221225996LL;
  if ( *(_BYTE *)(a1 + 32) != 0 || *(_QWORD *)(a1 + 24) == 0 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v4 & -(__int64)(v9 != 0)));
    return 3221225996LL;
  }
  IrpWithMDL = RxCeAllocateIrpWithMDL(2, 0, nullptr);
  v12 = IrpWithMDL;
  if ( IrpWithMDL == nullptr )
  {
LABEL_5:
    ExReleaseRundownProtection(v10);
    return 3221225626LL;
  }
  --IrpWithMDL->CurrentLocation;
  v14 = *(_DWORD *)a2;
  v15 = (__int64)&IrpWithMDL->Tail.Overlay.CurrentStackLocation[-1];
  v16 = (void *)a2[1];
  v12->Tail.Overlay.CurrentStackLocation = (struct _IO_STACK_LOCATION *)v15;
  v17 = (_QWORD *)(v15 + 8);
  Mdl = IoAllocateMdl(v16, v14, 0, 0, nullptr);
  v19 = Mdl;
  if ( Mdl == nullptr )
  {
    ++v12->CurrentLocation;
    ++v12->Tail.Overlay.CurrentStackLocation;
    RxCeFreeIrp(v12);
    goto LABEL_5;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *v17 = a1;
  v17[1] = a3;
  v17[2] = a4;
  v17[3] = v19;
  CurrentStackLocation = v12->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)p9fs::WskTransport::SendReceiveComplete;
  CurrentStackLocation[-1].Context = v17;
  CurrentStackLocation[-1].Control = 0xE0u;
  v23 = 0;
  v21 = *(_QWORD *)(a1 + 24);
  v24 = 0;
  v25 = *a2;
  v22 = v19;
  (*(void (__fastcall **)(__int64, struct _MDL **, _QWORD, IRP *))(*(_QWORD *)v21 + 48LL))(v21, &v22, 0, v12);
  ExReleaseRundownProtection(v10);
  return 259;
}


// ==================== 0x140005970: ?SendReceiveComplete@WskTransport@p9fs@@CAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z ====================
static __int64 __fastcall p9fs::WskTransport::SendReceiveComplete(_DEVICE_OBJECT *a1, _IRP *a2, PMDL *a3)
{
  struct _EX_RUNDOWN_REF *p_Process; // rdi
  struct _EX_RUNDOWN_REF *v6; // rbx
  __int64 Status; // rcx
  ULONG_PTR *p_Information; // rdx

  IoFreeMdl(a3[3]);
  p_Process = (struct _EX_RUNDOWN_REF *)&(*a3)->Process;
  v6 = (struct _EX_RUNDOWN_REF *)((unsigned __int64)p_Process & -(__int64)(ExAcquireRundownProtection(p_Process) != 0));
  if ( v6 != nullptr )
  {
    Status = (unsigned int)a2->IoStatus.Status;
    p_Information = &a2->IoStatus.Information;
    if ( (int)Status >= 0 && *p_Information == 0 )
      Status = 3221225996LL;
    ((void (__fastcall *)(__int64, _QWORD, PMDL))a3[1])(Status, *(unsigned int *)p_Information, a3[2]);
    ExReleaseRundownProtection(v6);
  }
  if ( a2 != nullptr )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    RxCeFreeIrp(a2);
  }
  return 3221225494LL;
}


// ==================== 0x140005a30: ?SetSocketAfUnixPath@WskTransport@p9fs@@AEAAJXZ ====================
__int64 __fastcall p9fs::WskTransport::SetSocketAfUnixPath(p9fs::WskTransport *this)
{
  __int64 v1; // rax
  size_t v3; // r14
  int v4; // ebx
  int v5; // r8d
  PVOID v6; // rcx
  char *v8; // rdi
  gsl::details *v9; // rcx
  PVOID P[2]; // [rsp+30h] [rbp-40h] BYREF
  __m128i v11; // [rsp+40h] [rbp-30h] BYREF
  __m128i v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  __int64 v14; // [rsp+68h] [rbp-8h]

  v1 = *((_QWORD *)this + 5);
  P[0] = nullptr;
  P[1] = nullptr;
  v3 = 2 * v1 + 8;
  v4 = util::DynamicArray<enum gsl::byte>::Reset((util::DynamicArray<enum gsl::byte> *)P, v3);
  if ( v4 >= 0 )
  {
    v8 = (char *)P[0];
    v9 = (gsl::details *)P[1];
    *(_QWORD *)P[0] = 0;
    if ( (unsigned __int64)v9 - 1 > 0xFFFFFFFFFFFFFFFDuLL
      || (unsigned __int64)v9 < 8
      || (P[0] = (char *)v9 - 8,
          (P[1] = v8 + 8,
           p9fs::ReinterpretSpan<unsigned short,enum gsl::byte>((gsl::details *)&v12, P),
           v11 = *(__m128i *)((char *)this + 40),
           v9 = (gsl::details *)v11.m128i_i64[0],
           P[0] = (PVOID)v11.m128i_i64[0],
           v11.m128i_i64[0] == -1)
       || (P[1] = (PVOID)v11.m128i_i64[1], v11.m128i_i64[1] == 0) && v11.m128i_i64[0] != 0) )
    {
      gsl::details::terminate(v9);
      JUMPOUT(0x140005B9ELL);
    }
    v11 = *(__m128i *)P;
    gsl::copy<unsigned short const,-1,unsigned short,-1>((gsl::details *)&v11, &v12);
    v4 = p9fs::WskTransport::SetSocketOption(this, 0xFFFFu, 0x98000000, v8, v3);
    v6 = v8;
    goto LABEL_3;
  }
  v14 = 0;
  v12.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
  v13 = 435;
  v12.m128i_i64[1] = (__int64)"p9fs::WskTransport::SetSocketAfUnixPath";
  p9fs::TraceLog((p9fs *)&v12, (const struct ErrorSite *)(unsigned int)v4, v5);
  v6 = P[0];
  if ( P[0] != nullptr )
LABEL_3:
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)v4;
}


// ==================== 0x140005ba8: ?SetSocketOption@WskTransport@p9fs@@AEAAJKKPEAX_K@Z ====================
__int64 __fastcall p9fs::WskTransport::SetSocketOption(
        p9fs::WskTransport *this,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned __int64 a5)
{
  int v9; // r8d
  unsigned int v10; // ebx
  unsigned int v11; // eax
  int v12; // r9d
  IRP *v13; // rcx
  _BYTE v15[8]; // [rsp+68h] [rbp-1h] BYREF
  PIRP pIrp; // [rsp+70h] [rbp+7h]
  struct _KEVENT Event; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v18[5]; // [rsp+90h] [rbp+27h] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  p9fs::CreateSynchronousIrp((__int64)v15, &Event);
  if ( v15[0] != 0 )
  {
    v11 = (***((__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned __int64, void *, _QWORD, _QWORD, _QWORD, PIRP))this
             + 3))(
            *((_QWORD *)this + 3),
            0,
            a3,
            a2,
            a5,
            a4,
            0,
            0,
            0,
            pIrp);
    v10 = p9fs::WaitForIrp(pIrp, &Event, (struct p9fs::AutoResetEvent *)v11, v12);
  }
  else
  {
    v10 = (unsigned int)pIrp;
    v18[3] = 0;
    v18[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
    v18[2] = 422;
    v18[1] = "p9fs::WskTransport::SetSocketOption";
    p9fs::TraceLog((p9fs *)v18, (const struct ErrorSite *)(unsigned int)pIrp, v9);
  }
  if ( v15[0] != 0 )
  {
    v13 = pIrp;
    pIrp = nullptr;
    if ( v13 != nullptr )
      RxCeFreeIrp(v13);
  }
  return v10;
}


// ==================== 0x140005cd0: ?Stop@WskTransport@p9fs@@UEAAJXZ ====================
__int64 __fastcall p9fs::WskTransport::Stop(p9fs::WskTransport *this)
{
  *((_BYTE *)this + 32) = 1;
  return 0;
}


// ==================== 0x140005ce0: ?SynchronousWskComplete@p9fs@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z ====================
__int64 __fastcall p9fs::SynchronousWskComplete(p9fs *this, _DEVICE_OBJECT *a2, _IRP *a3, void *a4)
{
  KeSetEvent((PRKEVENT)a3, 0, 0);
  return 3221225494LL;
}


// ==================== 0x140005d0c: ?WaitForIrp@p9fs@@YAJPEAU_IRP@@AEAVAutoResetEvent@1@J@Z ====================
__int64 __fastcall p9fs::WaitForIrp(PIRP Irp, PVOID Object, struct p9fs::AutoResetEvent *a3)
{
  NTSTATUS v5; // eax
  int v6; // r8d
  const char *v8; // [rsp+30h] [rbp-20h] BYREF
  const char *v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  const char *v11; // [rsp+48h] [rbp-8h]
  union _LARGE_INTEGER Timeout; // [rsp+88h] [rbp+38h] BYREF

  if ( (_DWORD)a3 != 259 )
    return (unsigned int)a3;
  Timeout.QuadPart = -100000000;
  v5 = KeWaitForSingleObject(Object, UserRequest, 0, 0, &Timeout);
  if ( v5 != 0 )
  {
    v10 = 94;
    v11 = "P9: Wait for synchronous IRP completion failed: 0x%x\n";
    v8 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
    v9 = "p9fs::WaitForIrp";
    p9fs::TraceLog((p9fs *)&v8, (const struct ErrorSite *)0xC0000001LL, v5);
    if ( IoCancelIrp(Irp) == 0 )
    {
      v8 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
      v11 = "P9: Could not cancel IRP.\n";
      v9 = "p9fs::WaitForIrp";
      v10 = 97;
      p9fs::TraceLog((p9fs *)&v8, (const struct ErrorSite *)0xC0000001LL, v6);
    }
    KeWaitForSingleObject(Object, UserRequest, 0, 0, nullptr);
  }
  return (unsigned int)Irp->IoStatus.Status;
}


// ==================== 0x140005e20: <lambda_bcf30decff36993d57a95fb6b08fa600>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_bcf30decff36993d57a95fb6b08fa600>::<lambda_invoker_cdecl><void *>(PVOID Context)
{
  RxDestroyMidAtlas(*(PRX_MID_ATLAS *)Context, *((PCONTEXT_DESTRUCTOR *)Context + 1));
  ExFreePoolWithTag(Context, 0);
}


// ==================== 0x140005eec: ?CleanupMidAtlas@p9fs@@YAXPEAU_RX_MID_ATLAS@@@Z ====================
void __fastcall p9fs::CleanupMidAtlas(struct _RX_MID_ATLAS *this, _RX_MID_ATLAS *a2)
{
  RxDestroyMidAtlas(this, guard_check_icall_nop);
}


// ==================== 0x140005f10: ?FindAndRemove@MidExchangeManager@p9fs@@UEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@G@Z ====================
__int64 __fastcall p9fs::MidExchangeManager::FindAndRemove(__int64 a1, __int64 a2, USHORT a3)
{
  __int64 v3; // rdi
  KIRQL v7; // al
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // zf
  struct _RX_MID_ATLAS *v11; // rcx
  NTSTATUS v12; // esi
  int v13; // r8d
  PVOID v14; // rax
  _QWORD v16[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v17[4]; // [rsp+30h] [rbp-20h] BYREF
  PVOID ContextPointer; // [rsp+70h] [rbp+20h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v3 = a1 + 16;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  v10 = *(_QWORD *)(a1 + 8) == 0;
  LOBYTE(v16[1]) = v7;
  v16[0] = v3;
  if ( v10 )
  {
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = -1073741300;
    goto LABEL_10;
  }
  if ( (unsigned int)Feature_3244697913__private_IsEnabledDeviceUsageNoInline(v9, v8) != 0
    && RxMapMidToContext(*(PRX_MID_ATLAS *)(a1 + 8), a3) == nullptr )
  {
    goto LABEL_5;
  }
  v11 = *(struct _RX_MID_ATLAS **)(a1 + 8);
  ContextPointer = nullptr;
  v12 = RxMapAndDissociateMidFromContext(v11, a3, &ContextPointer);
  if ( v12 >= 0 )
  {
    v14 = ContextPointer;
    if ( ContextPointer == nullptr )
    {
LABEL_5:
      *(_BYTE *)a2 = 0;
      *(_DWORD *)(a2 + 8) = -1073741275;
      goto LABEL_10;
    }
    v19 = 0;
    *(_BYTE *)a2 = 1;
    *(_QWORD *)(a2 + 8) = v14;
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v19);
  }
  else
  {
    v17[3] = 0;
    v17[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\midexchange.cpp";
    v17[2] = 110;
    v17[1] = "p9fs::MidExchangeManager::FindAndRemove";
    p9fs::TraceLog((p9fs *)v17, (const struct ErrorSite *)(unsigned int)v12, v13);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v12;
  }
LABEL_10:
  if ( a1 != -16 )
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v16);
  return a2;
}


// ==================== 0x140006050: ?RegisterExchange@MidExchangeManager@p9fs@@UEAAJV?$SharedPtr@VExchange@p9fs@@@2@@Z ====================
__int64 __fastcall p9fs::MidExchangeManager::RegisterExchange(__int64 a1, PVOID *a2)
{
  KSPIN_LOCK *v2; // rsi
  struct _RX_MID_ATLAS *v5; // rbx
  KIRQL v6; // al
  struct _RX_MID_ATLAS *v7; // rcx
  __m128i v8; // xmm6
  NTSTATUS v9; // edi
  PRX_MID_ATLAS MidAtlas; // rdi
  KIRQL v11; // al
  _RX_MID_ATLAS *v12; // rdx
  int v13; // r8d
  _RX_MID_ATLAS *v14; // rdx
  __m128i v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h]
  __int64 v18; // [rsp+38h] [rbp-18h]

  v2 = (KSPIN_LOCK *)(a1 + 16);
  v5 = nullptr;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  v7 = *(struct _RX_MID_ATLAS **)(a1 + 8);
  v16.m128i_i8[8] = v6;
  v16.m128i_i64[0] = (__int64)v2;
  v8 = v16;
  if ( v7 == nullptr )
  {
    v16.m128i_i64[0] = 0;
    v16.m128i_i8[8] = 0;
    if ( a1 != -16 )
    {
      v16 = v8;
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v16);
    }
    if ( KeGetCurrentIrql() >= 2u )
    {
      v9 = -1073741300;
      goto LABEL_20;
    }
    MidAtlas = RxCreateMidAtlas(0x400u, 0x80u);
    v5 = MidAtlas;
    if ( MidAtlas == nullptr )
    {
      v9 = -1073741670;
      goto LABEL_20;
    }
    v11 = KeAcquireSpinLockRaiseToDpc(v2);
    v7 = *(struct _RX_MID_ATLAS **)(a1 + 8);
    v16.m128i_i8[8] = v11;
    v16.m128i_i64[0] = (__int64)v2;
    v8 = v16;
    if ( v7 == nullptr )
    {
      v5 = nullptr;
      *(_QWORD *)(a1 + 8) = MidAtlas;
      v7 = MidAtlas;
    }
  }
  v9 = RxAssociateContextWithMid(v7, *a2, (PUSHORT)*a2 + 13);
  if ( v9 >= 0 )
  {
    *a2 = nullptr;
    if ( v8.m128i_i64[0] != 0 )
    {
      v16 = v8;
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v16);
    }
    if ( v5 != nullptr )
      p9fs::CleanupMidAtlas(v5, v12);
    v9 = 0;
  }
  else
  {
    v18 = 0;
    v16.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\midexchange.cpp";
    v17 = 81;
    v16.m128i_i64[1] = (__int64)"p9fs::MidExchangeManager::RegisterExchange";
    p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)(unsigned int)v9, v13);
    if ( v8.m128i_i64[0] != 0 )
    {
      v16 = v8;
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v16);
    }
    if ( v5 != nullptr )
      p9fs::CleanupMidAtlas(v5, v14);
  }
LABEL_20:
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)a2);
  return (unsigned int)v9;
}


// ==================== 0x1400061f8: ?Release@kspin_lock_saved_irql@details@wil@@SAXAEBU123@@Z ====================
static void __fastcall wil::details::kspin_lock_saved_irql::Release(
        const struct wil::details::kspin_lock_saved_irql *a1)
{
  KeReleaseSpinLock(*(PKSPIN_LOCK *)a1, *((_BYTE *)a1 + 8));
}


// ==================== 0x140006220: ?Stop@MidExchangeManager@p9fs@@UEAAXP6AXPEAX@Z@Z ====================
void __fastcall p9fs::MidExchangeManager::Stop(KSPIN_LOCK *this, struct _RX_MID_ATLAS *a2)
{
  char *v4; // rdi
  KIRQL v5; // al
  struct _RX_MID_ATLAS *v6; // rsi
  struct _RX_MID_ATLAS **v7; // rax
  int v8; // r8d
  struct _RX_MID_ATLAS **v9; // rbx
  __int128 v10; // rdi
  int v11; // r8d
  __int128 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  const char *v14; // [rsp+38h] [rbp-8h]

  if ( *(this + 1) != 0 )
  {
    v4 = (char *)(this + 2);
    v5 = KeAcquireSpinLockRaiseToDpc(this + 2);
    v6 = (struct _RX_MID_ATLAS *)*(this + 1);
    BYTE8(v12) = v5;
    *(_QWORD *)&v12 = v4;
    if ( v6 != nullptr )
    {
      *(this + 1) = 0;
      if ( v4 != nullptr )
        wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v12);
      if ( KeGetCurrentIrql() >= 2u )
      {
        v7 = (struct _RX_MID_ATLAS **)operator new(0x10u);
        v9 = v7;
        if ( v7 != nullptr )
        {
          *v7 = v6;
          v7[1] = a2;
        }
        else
        {
          v9 = nullptr;
        }
        *(_QWORD *)&v10 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\midexchange.cpp";
        *((_QWORD *)&v10 + 1) = "p9fs::MidExchangeManager::Stop";
        if ( v9 == nullptr )
        {
          v12 = v10;
          v14 = "P9: Failed to destroy mid atlas: out of memory.\n";
          v13 = 164;
          p9fs::TraceLog((p9fs *)&v12, (const struct ErrorSite *)0xC0000001LL, v8);
        }
        if ( RxDispatchToWorkerThread(
               p9fs::GlobalDevice,
               DelayedWorkQueue,
               (PRX_WORKERTHREAD_ROUTINE)<lambda_bcf30decff36993d57a95fb6b08fa600>::<lambda_invoker_cdecl><void *>,
               v9) < 0 )
        {
          v12 = v10;
          v14 = "P9: Failed to destroy mid atlas.\n";
          v13 = 178;
          p9fs::TraceLog((p9fs *)&v12, (const struct ErrorSite *)0xC0000001LL, v11);
          if ( v9 != nullptr )
            ExFreePoolWithTag(v9, 0);
        }
      }
      else
      {
        RxDestroyMidAtlas(v6, (PCONTEXT_DESTRUCTOR)a2);
      }
    }
    else if ( v4 != nullptr )
    {
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v12);
    }
  }
}


// ==================== 0x1400063c8: Feature_3244697913__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3244697913__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3244697913__private_featureState & 0x10) != 0 )
    return Feature_3244697913__private_featureState & 1;
  else
    return Feature_3244697913__private_IsEnabledFallback((unsigned int)Feature_3244697913__private_featureState, 3);
}


// ==================== 0x140006400: Feature_3244697913__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3244697913__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3244697913__private_descriptor);
}


// ==================== 0x140006420: <lambda_8804cf93af8d009258c5b36c41b58831>::<lambda_invoker_cdecl><unsigned int,void *> ====================
void __fastcall <lambda_8804cf93af8d009258c5b36c41b58831>::<lambda_invoker_cdecl><unsigned int,void *>(
        int a1,
        volatile __int64 *pContext)
{
  void *v4; // r9
  unsigned int v5; // eax
  unsigned int v6; // edi
  unsigned __int64 v7; // r8
  int v8; // edx
  int v9; // eax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = _InterlockedExchange64(pContext + 26, 0);
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v11);
  v5 = *((_DWORD *)pContext + 138);
  v6 = a1 + *((_DWORD *)pContext + 54);
  if ( v6 <= v5 )
  {
    if ( v6 >= v5 )
    {
      v8 = 0;
    }
    else
    {
      *((_DWORD *)pContext + 54) = v6;
      v9 = p9fs::DispatchIfNecessary(
             NormalWorkQueue,
             (PRX_WORKERTHREAD_ROUTINE)<lambda_a8cbd45afd2471e75b8ecf91e825f2f0>::<lambda_invoker_cdecl><void *>,
             (PVOID)pContext,
             v4);
      if ( v9 >= 0 )
        return;
      v8 = v9;
    }
    v7 = v6;
  }
  else
  {
    v10[2] = 490;
    v10[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v10[1] = "p9fs::Session::WriteWorker::<lambda_8804cf93af8d009258c5b36c41b58831>::operator ()";
    v10[3] = "P9: Server claimed to write %u bytes, more than %u\n";
    p9fs::TraceLog((p9fs *)v10, (const struct ErrorSite *)0xC0000001LL, a1, v5);
    v7 = 0;
    v8 = -1073741434;
  }
  p9fs::Session::CompleteRxContext((PRX_CONTEXT)pContext, v8, v7);
}


// ==================== 0x140006500: <lambda_b3638c863a088673b8e5d9abfa4c3fac>::<lambda_invoker_cdecl><unsigned int,p9fs::Qid,void *> ====================
void __fastcall <lambda_b3638c863a088673b8e5d9abfa4c3fac>::<lambda_invoker_cdecl><unsigned int,p9fs::Qid,void *>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  a3[15] = *a2;
  p9fs::P9Client::FinishReconnect((p9fs::P9Client *)&a3[5], 0);
}


// ==================== 0x140006530: <lambda_ed524fdfd70bbebc8b2de28b7f45f083>::<lambda_invoker_cdecl><unsigned int,p9fs::Qid,void *> ====================
__int64 __fastcall <lambda_ed524fdfd70bbebc8b2de28b7f45f083>::<lambda_invoker_cdecl><unsigned int,p9fs::Qid,void *>(
        int a1,
        __int128 *a2,
        __int64 a3,
        void *a4)
{
  __int128 v4; // xmm0
  __int64 v5; // rdx

  v4 = *a2;
  v5 = *(_QWORD *)(*(_QWORD *)(a3 + 264) + 40LL);
  *(_DWORD *)(v5 + 232) = a1;
  *(__int128 *)(v5 + 240) = v4;
  *(_DWORD *)(a3 + 280) = 0;
  return p9fs::DispatchIfNecessary(
           DelayedWorkQueue,
           <lambda_a272816bb16cd9cb6687a6cf4df9bec5>::<lambda_invoker_cdecl><void *>,
           (PVOID)a3,
           a4);
}


// ==================== 0x140006580: <lambda_03050e333895841c5623010b92b7b52d>::<lambda_invoker_cdecl><long,void *> ====================
void __fastcall <lambda_03050e333895841c5623010b92b7b52d>::<lambda_invoker_cdecl><long,void *>(int a1, __int64 a2)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v4[2] = 263;
  v4[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
  v4[1] = "p9fs::Session::Reconnect::<lambda_03050e333895841c5623010b92b7b52d>::operator ()";
  v4[3] = "P9: Reconnect failed 0x%x\n";
  p9fs::TraceLog((p9fs *)v4, (const struct ErrorSite *)0xC0000001LL, a1);
  p9fs::P9Client::FinishReconnect((p9fs::P9Client *)(a2 + 80), a1);
}


// ==================== 0x1400065f0: <lambda_4a1100e556cc0c5790cecb8615841cd3>::<lambda_invoker_cdecl><long,void *> ====================
void __fastcall <lambda_4a1100e556cc0c5790cecb8615841cd3>::<lambda_invoker_cdecl><long,void *>(
        _MRX_CREATENETROOT_CONTEXT *a1,
        PVOID pContext,
        int a3)
{
  p9fs::FinalizeVNetRoot(pContext, (_MRX_CREATENETROOT_CONTEXT *)(unsigned int)a1, a3);
}


// ==================== 0x140006610: <lambda_ac6e3dfe5313820cec630216c13a3357>::<lambda_invoker_cdecl><long,void *> ====================
void __fastcall <lambda_ac6e3dfe5313820cec630216c13a3357>::<lambda_invoker_cdecl><long,void *>(int a1, __int64 a2)
{
  p9fs::P9Client::FinishReconnect((p9fs::P9Client *)(a2 + 80), a1);
}


// ==================== 0x140006630: <lambda_23b9756acbd054bcd311d2b60eae7fdc>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_23b9756acbd054bcd311d2b60eae7fdc>::<lambda_invoker_cdecl><void *>(p9fs::Session *Context)
{
  if ( Context != nullptr )
  {
    p9fs::Session::~Session(Context);
    ExFreePoolWithTag(Context, 0);
  }
}


// ==================== 0x140006660: <lambda_29e28994f96b9e1fb9850352512e0e1f>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_29e28994f96b9e1fb9850352512e0e1f>::<lambda_invoker_cdecl><void *>(_QWORD *a1)
{
  __int64 v1; // rax
  p9fs::P9Client *v2; // rbx
  int v3; // r8d
  int v4; // edx
  __m128i v5; // xmm0
  p9fs::P9Client *v6; // rcx
  int v7; // edx
  int v8; // eax
  struct p9fs::Exchange *v9[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i v10; // [rsp+60h] [rbp-20h] BYREF
  int v11[4]; // [rsp+70h] [rbp-10h] BYREF

  v1 = a1[28];
  v2 = (p9fs::P9Client *)(a1 + 10);
  v3 = *((_DWORD *)a1 + 58);
  v4 = *(_DWORD *)(v1 + 216);
  v5 = *(__m128i *)(v1 + 200);
  v9[0] = nullptr;
  v9[1] = nullptr;
  v10 = v5;
  *(__m128i *)v11 = (__m128i)0;
  p9fs::P9Client::Reattach(
    (_DWORD)a1 + 80,
    (int)v9,
    v3,
    (int)v11,
    &v10,
    v4,
    (__int64)<lambda_b3638c863a088673b8e5d9abfa4c3fac>::<lambda_invoker_cdecl><unsigned int,p9fs::Qid,void *>,
    (__int64)<lambda_ac6e3dfe5313820cec630216c13a3357>::<lambda_invoker_cdecl><long,void *>,
    (__int64)a1);
  v6 = v2;
  if ( LOBYTE(v9[0]) != 0 )
  {
    v8 = p9fs::P9Client::SendExchange(v2, v9[1], true);
    if ( v8 >= 0 )
      goto LABEL_6;
    v7 = v8;
    v6 = v2;
  }
  else
  {
    v7 = (int)v9[1];
  }
  p9fs::P9Client::FinishReconnect(v6, v7);
LABEL_6:
  if ( LOBYTE(v9[0]) != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v9[1]);
}


// ==================== 0x140006730: <lambda_64ac325a1dbb1a2c9a536140b95bfdf4>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_64ac325a1dbb1a2c9a536140b95bfdf4>::<lambda_invoker_cdecl><void *>(_QWORD *pContext)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  p9fs::P9Client *v4; // rdi
  int v5; // r8d
  __m128i v6; // xmm0
  int v7; // r8d
  unsigned __int64 v8; // rdx
  int v9; // eax
  struct p9fs::Exchange *v10[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v11; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int128 v12; // [rsp+60h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(pContext[33] + 40LL);
  *((_DWORD *)pContext + 71) = 0;
  v3 = *(_QWORD *)(v2 + 224);
  v4 = (p9fs::P9Client *)(v2 + 80);
  v5 = *(_DWORD *)(v3 + 216);
  v6 = *(__m128i *)(v3 + 200);
  v10[0] = nullptr;
  v10[1] = nullptr;
  v11 = v6;
  v12 = 0;
  p9fs::P9Client::Attach(
    v2 + 80,
    (unsigned int)v10,
    (unsigned int)&v12,
    (unsigned int)&v11,
    v5,
    (__int64)<lambda_ed524fdfd70bbebc8b2de28b7f45f083>::<lambda_invoker_cdecl><unsigned int,p9fs::Qid,void *>,
    (__int64)<lambda_4a1100e556cc0c5790cecb8615841cd3>::<lambda_invoker_cdecl><long,void *>,
    (__int64)pContext);
  if ( LOBYTE(v10[0]) != 0 )
  {
    v9 = p9fs::P9Client::SendExchange(v4, v10[1], true);
    if ( v9 >= 0 )
      goto LABEL_6;
    v8 = (unsigned int)v9;
  }
  else
  {
    v8 = LODWORD(v10[1]);
  }
  p9fs::FinalizeVNetRoot(pContext, (_MRX_CREATENETROOT_CONTEXT *)v8, v7);
LABEL_6:
  if ( LOBYTE(v10[0]) != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v10[1]);
}


// ==================== 0x140006810: <lambda_933469331779dd6d6184cf3716107e2a>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_933469331779dd6d6184cf3716107e2a>::<lambda_invoker_cdecl><void *>(_RX_CONTEXT *a1)
{
  int Worker; // eax

  Worker = p9fs::Session::ReadWorker((p9fs::Session *)a1->pRelevantSrvOpen->ShadowContext->DispatchRoutine, a1);
  if ( Worker != 259 )
    p9fs::Session::CompleteRxContext(a1, Worker, LODWORD(a1->MRxContext[3]));
}


// ==================== 0x140006860: <lambda_a272816bb16cd9cb6687a6cf4df9bec5>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_a272816bb16cd9cb6687a6cf4df9bec5>::<lambda_invoker_cdecl><void *>(_QWORD *Context)
{
  __int64 v1; // r9
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((unsigned int *)Context + 70);
  v3[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
  v3[2] = 96;
  v3[1] = "p9fs::FinalizeVNetRoot::<lambda_a272816bb16cd9cb6687a6cf4df9bec5>::operator ()";
  v3[3] = "P9: Create V_NET_ROOT (%wZ) status: 0x%x.\n";
  p9fs::TraceLog((p9fs *)v3, nullptr, *(_QWORD *)(*(_QWORD *)(Context[33] + 32LL) + 88LL), v1);
  ((void (__fastcall *)(_QWORD *))Context[34])(Context);
}


// ==================== 0x1400068e0: <lambda_a8cbd45afd2471e75b8ecf91e825f2f0>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_a8cbd45afd2471e75b8ecf91e825f2f0>::<lambda_invoker_cdecl><void *>(_RX_CONTEXT *a1)
{
  int v2; // eax

  v2 = p9fs::Session::WriteWorker((p9fs::Session *)a1->pRelevantSrvOpen->ShadowContext->DispatchRoutine, a1);
  if ( v2 != 259 )
    p9fs::Session::CompleteRxContext(a1, v2, LODWORD(a1->MRxContext[3]));
}


// ==================== 0x140006930: <lambda_acf277aeafc9bc3b9cfb30dfc01ea4b2>::<lambda_invoker_cdecl><void *,long,bool> ====================
void __fastcall <lambda_acf277aeafc9bc3b9cfb30dfc01ea4b2>::<lambda_invoker_cdecl><void *,long,bool>(
        _QWORD *P,
        int a2,
        bool a3)
{
  __int64 v4; // rcx
  struct _EX_RUNDOWN_REF *v5; // rcx

  v4 = P[4];
  if ( a2 >= 0 )
    p9fs::Session::Reconnect((p9fs::Session *)v4, a3);
  else
    p9fs::P9Client::FinishReconnect((p9fs::P9Client *)(v4 + 80), a2);
  if ( P != nullptr )
  {
    v5 = (struct _EX_RUNDOWN_REF *)P[5];
    if ( v5 != nullptr )
      ExReleaseRundownProtection(v5);
    ExFreePoolWithTag(P, 0);
  }
}


// ==================== 0x140006990: <lambda_3fb1c450e0f042f5dc40e1c0009fe329>::<lambda_invoker_cdecl><gsl::span<enum gsl::byte const ,-1>,void *> ====================
void __fastcall <lambda_3fb1c450e0f042f5dc40e1c0009fe329>::<lambda_invoker_cdecl><gsl::span<enum gsl::byte const ,-1>,void *>(
        __m128i *a1,
        __int64 a2)
{
  __m128i v3; // xmm6
  gsl::details *v4; // rsi
  unsigned int v5; // edi
  unsigned __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rcx
  PVOID v9; // rax
  gsl::details *v10; // rcx
  unsigned __int64 v11; // rdx
  void *v12; // r9
  int v13; // eax
  unsigned __int64 v14[2]; // [rsp+30h] [rbp-40h] BYREF
  __m128i v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h]
  const char *v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+80h] [rbp+10h] BYREF

  v3 = *a1;
  v18 = _InterlockedExchange64((volatile __int64 *)(a2 + 208), 0);
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v18);
  v4 = (gsl::details *)*(unsigned int *)(a2 + 552);
  v5 = v3.m128i_i32[0] + *(_DWORD *)(a2 + 216);
  if ( v5 > (unsigned int)v4 )
  {
    v16 = 390;
    v15.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v15.m128i_i64[1] = (__int64)"p9fs::Session::ReadWorker::<lambda_3fb1c450e0f042f5dc40e1c0009fe329>::operator ()";
    v17 = "P9: Server returned %u bytes, more than %u\n";
    p9fs::TraceLog((p9fs *)&v15, (const struct ErrorSite *)0xC0000001LL, v5, (unsigned int)v4);
    v6 = 0;
    v7 = -1073741434;
LABEL_3:
    p9fs::Session::CompleteRxContext((PRX_CONTEXT)a2, v7, v6);
    return;
  }
  if ( v3.m128i_i64[0] == 0 )
  {
    v6 = v5;
    v7 = v5 == 0 ? 0xC0000011 : 0;
    goto LABEL_3;
  }
  v8 = *(_QWORD *)(a2 + 528);
  if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
    v9 = *(PVOID *)(v8 + 24);
  else
    v9 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, nullptr, 0, 0x40000010u);
  v10 = v4;
  if ( v9 == nullptr && (_DWORD)v4 != 0
    || (v11 = *(unsigned int *)(a2 + 216), (unsigned __int64)v4 < v11)
    || (v10 = (gsl::details *)((char *)v4 - v11), (gsl::details *)((char *)v4 - v11) == (gsl::details *)-1LL) )
  {
    gsl::details::terminate(v10);
    JUMPOUT(0x140006B0ELL);
  }
  v14[0] = (unsigned __int64)v4 - v11;
  v14[1] = (unsigned __int64)v9 + v11;
  v15 = v3;
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>((unsigned __int64 *)&v15, v14);
  if ( v5 >= (unsigned int)v4 )
  {
    v6 = v5;
    v7 = 0;
    goto LABEL_3;
  }
  *(_DWORD *)(a2 + 216) = v5;
  v13 = p9fs::DispatchIfNecessary(
          NormalWorkQueue,
          (PRX_WORKERTHREAD_ROUTINE)<lambda_933469331779dd6d6184cf3716107e2a>::<lambda_invoker_cdecl><void *>,
          (PVOID)a2,
          v12);
  if ( v13 < 0 )
  {
    v6 = v5;
    v7 = v13;
    goto LABEL_3;
  }
}


// ==================== 0x140006ca8: ?CallUserCallbackForReconnect@Session@p9fs@@AEAAJXZ ====================
__int64 __fastcall p9fs::Session::CallUserCallbackForReconnect(struct _EX_RUNDOWN_REF *this)
{
  PEX_RUNDOWN_REF *v2; // rax
  PEX_RUNDOWN_REF *v3; // rbx
  struct _EX_RUNDOWN_REF *v4; // rdi
  PEX_RUNDOWN_REF *v5; // rsi
  __int64 *v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // edi
  struct _EX_RUNDOWN_REF *v9; // rcx
  _QWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v12; // [rsp+30h] [rbp-18h] BYREF

  v2 = (PEX_RUNDOWN_REF *)operator new(0x30u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    *v2 = nullptr;
    v2[1] = nullptr;
    v2[2] = nullptr;
    v2[3] = nullptr;
    v2[5] = nullptr;
  }
  else
  {
    v3 = nullptr;
  }
  v3[4] = this;
  v4 = (struct _EX_RUNDOWN_REF *)((unsigned __int64)(this + 32) & -(__int64)(ExAcquireRundownProtection(this + 32) != 0));
  v5 = v3 + 5;
  if ( v3 + 5 == v11 )
  {
    if ( v4 != nullptr )
      ExReleaseRundownProtection(v4);
  }
  else
  {
    if ( *v5 != nullptr )
      ExReleaseRundownProtection(*v5);
    *v5 = v4;
  }
  v3[1] = (PEX_RUNDOWN_REF)<lambda_acf277aeafc9bc3b9cfb30dfc01ea4b2>::<lambda_invoker_cdecl><void *,long,bool>;
  v3[2] = (PEX_RUNDOWN_REF)v3;
  v6 = *((__int64 **)this + 28);
  v7 = *v6;
  v12 = *(__m128i *)(v6 + 1);
  v8 = p9fs::UserCallbackManager::CallUserCallback(&stru_14001A358, v7, v3, &v12, v11[0], v11[1]);
  if ( v8 != 259 && v3 != nullptr )
  {
    v9 = v3[5];
    if ( v9 != nullptr )
      ExReleaseRundownProtection(v9);
    ExFreePoolWithTag(v3, 0);
  }
  return v8;
}


// ==================== 0x140006de0: ?CancelRxContext@Session@p9fs@@SAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Session::CancelRxContext(PRX_CONTEXT RxContext)
{
  __int64 v1; // rdx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = _InterlockedExchange64((volatile __int64 *)&RxContext->MRxContext[2], 0);
  v3 = v1;
  if ( v1 != 0
    && *(_BYTE *)(v1 + 24) != 104
    && *(_BYTE *)(v1 + 24) != 110
    && *(_BYTE *)(v1 + 24) != 120
    && *(unsigned __int8 *)(v1 + 24) != 132
    && _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 96), -1073741536, 259) == 259 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(v3 + 56))(3221225760LL, *(_QWORD *)(v3 + 64));
  }
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v3);
  return 0;
}


// ==================== 0x140006e50: ?CancelWaitIrp@ContextCancellationManager@Session@p9fs@@UEBAPEAU_IRP@@XZ ====================
_IRP *__fastcall p9fs::Session::ContextCancellationManager::CancelWaitIrp(
        p9fs::Session::ContextCancellationManager *this)
{
  return *(_IRP **)(*((_QWORD *)this + 1) + 40LL);
}


// ==================== 0x140006e60: ?Cleanup@ContextCancellationManager@Session@p9fs@@UEAAXXZ ====================
void __fastcall p9fs::Session::ContextCancellationManager::Cleanup(p9fs::Session::ContextCancellationManager *this)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = _InterlockedExchange64((volatile __int64 *)(*((_QWORD *)this + 1) + 208LL), 0);
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v1);
}


// ==================== 0x140006e8c: ?CompleteRxContext@Session@p9fs@@CAXPEAU_RX_CONTEXT@@J_K@Z ====================
static void __fastcall p9fs::Session::CompleteRxContext(PRX_CONTEXT RxContext, NTSTATUS a2, ULONG_PTR a3)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  RxContext->StoredStatus = a2;
  RxContext->InformationToReturn = a3;
  v4 = _InterlockedExchange64((volatile __int64 *)&RxContext->MRxContext[2], 0);
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v4);
  RxLowIoCompletion(RxContext);
}


// ==================== 0x140006ed8: ?Connect@Session@p9fs@@QEAAXPEAU_MRX_CREATENETROOT_CONTEXT@@V?$SharedPtr@VConnectionTarget@p9fs@@@2@@Z ====================
void __fastcall p9fs::Session::Connect(__int64 a1, void *a2, p9fs::ConnectionTarget **a3)
{
  p9fs::ConnectionTarget *v3; // rdi
  p9fs::ConnectionTarget *v5; // rcx
  unsigned int v8; // eax
  int v9; // r8d

  v3 = *a3;
  v5 = *(p9fs::ConnectionTarget **)(a1 + 224);
  if ( v5 != nullptr )
    p9fs::ConnectionTarget::ReleaseReference(v5);
  *(_QWORD *)(a1 + 224) = v3;
  if ( v3 != nullptr && _InterlockedIncrement64((volatile signed __int64 *)v3 + 28) <= 1 )
    __fastfail(0xEu);
  if ( *((_WORD *)*a3 + 28) == 1 )
    *(__m128i *)(a1 + 40) = *(__m128i *)((char *)*a3 + 184);
  v8 = p9fs::P9Client::Connect(
         (p9fs::P9Client *)(a1 + 80),
         (sockaddr *)((char *)*a3 + 56),
         (void (*)(void *))<lambda_64ac325a1dbb1a2c9a536140b95bfdf4>::<lambda_invoker_cdecl><void *>,
         (void (*)(int, void *))<lambda_4a1100e556cc0c5790cecb8615841cd3>::<lambda_invoker_cdecl><long,void *>,
         a2);
  if ( v8 != 259 )
    p9fs::FinalizeVNetRoot(a2, (_MRX_CREATENETROOT_CONTEXT *)v8, v9);
  if ( *a3 != nullptr )
    p9fs::ConnectionTarget::ReleaseReference(*a3);
  *a3 = nullptr;
}


// ==================== 0x140006fa8: ?DetermineIfDirectoryEmpty@Session@p9fs@@QEAAJIAEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::Session::DetermineIfDirectoryEmpty(
        p9fs::Session *this,
        __int64 a2,
        struct p9fs::ICancellationManager *a3)
{
  p9fs::P9Client *v4; // rdi
  int v5; // r8d
  int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rax
  gsl::details *v9; // rcx
  int v10; // ebx
  int v11; // r8d
  size_t v12; // rax
  size_t v13; // rbx
  size_t v14; // rax
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  unsigned __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  char v22; // [rsp+70h] [rbp-90h]
  struct ErrorSite *v23; // [rsp+78h] [rbp-88h]
  char v24; // [rsp+90h] [rbp-70h]
  struct ErrorSite *v25; // [rsp+98h] [rbp-68h]
  _BYTE v26[112]; // [rsp+B0h] [rbp-50h] BYREF
  size_t Size; // [rsp+120h] [rbp+20h]
  void *Buf1; // [rsp+128h] [rbp+28h]

  v16 = 0u;
  v4 = (p9fs::Session *)((char *)this + 80);
  v19 = 0;
  p9fs::P9Client::WalkPath((p9fs::Session *)((char *)this + 80), 92);
  if ( v22 != 0 )
  {
    *(_QWORD *)&v19 = v4;
    DWORD2(v19) = (_DWORD)v23;
    p9fs::P9Client::Open(v4, nullptr);
    if ( v24 != 0 )
    {
      p9fs::DirectoryEnumerator::DirectoryEnumerator(
        (p9fs::DirectoryEnumerator *)v26,
        v4,
        (unsigned int)v23,
        (enum p9fs::DirectoryEnumeratorFlags)0);
      v8 = 0;
      v9 = (gsl::details *)L"*";
      do
        ++v8;
      while ( asc_14001709C[v8] != 0 );
      if ( v8 == -1 )
      {
LABEL_28:
        gsl::details::terminate(v9);
        JUMPOUT(0x14000724CLL);
      }
      *((_QWORD *)&v16 + 1) = L"*";
      *(_QWORD *)&v16 = v8;
      LOBYTE(v7) = 1;
      v10 = p9fs::DirectoryEnumerator::Initialize(v26, 1024, &v16, v7);
      if ( v10 >= 0 )
      {
        v10 = p9fs::DirectoryEnumerator::Next((p9fs::DirectoryEnumerator *)v26, a3);
        if ( v10 < 0 )
        {
LABEL_22:
          p9fs::DirectoryEnumerator::~DirectoryEnumerator((p9fs::DirectoryEnumerator *)v26);
          if ( v10 == -2147483642 )
            v10 = 0;
        }
        else
        {
          while ( 1 )
          {
            v12 = 0;
            do
              ++v12;
            while ( asc_1400170A0[v12] != 0 );
            if ( v12 == -1 )
              goto LABEL_28;
            v13 = Size;
            if ( Size < v12 || Size > v12 || memcmp(Buf1, ".", Size) != 0 )
            {
              v14 = 0;
              do
                ++v14;
              while ( asc_1400170A4[v14] != 0 );
              if ( v14 == -1 )
                goto LABEL_28;
              if ( v13 < v14 || v13 > v14 || memcmp(Buf1, "..", v13) != 0 )
                break;
            }
            v10 = p9fs::DirectoryEnumerator::Next((p9fs::DirectoryEnumerator *)v26, a3);
            if ( v10 < 0 )
              goto LABEL_22;
          }
          p9fs::DirectoryEnumerator::~DirectoryEnumerator((p9fs::DirectoryEnumerator *)v26);
          v10 = -1073741567;
        }
      }
      else
      {
        v17 = 625;
        *(_QWORD *)&v16 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
        v18 = 0;
        *((_QWORD *)&v16 + 1) = "p9fs::Session::DetermineIfDirectoryEmpty";
        p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)(unsigned int)v10, v11);
        p9fs::DirectoryEnumerator::~DirectoryEnumerator((p9fs::DirectoryEnumerator *)v26);
      }
    }
    else
    {
      *(_QWORD *)&v16 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
      v17 = 621;
      *((_QWORD *)&v16 + 1) = "p9fs::Session::DetermineIfDirectoryEmpty";
      v18 = 0;
      p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)(unsigned int)v25, v6);
      v10 = (int)v25;
    }
    p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v19, 0xFFFFFFFF);
    return (unsigned int)v10;
  }
  else
  {
    *(_QWORD *)&v19 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v20 = 616;
    *((_QWORD *)&v19 + 1) = "p9fs::Session::DetermineIfDirectoryEmpty";
    v21 = 0;
    p9fs::TraceLog((p9fs *)&v19, (const struct ErrorSite *)(unsigned int)v23, v5);
    return (unsigned int)v23;
  }
}


// ==================== 0x140007254: ?Disconnect@Session@p9fs@@QEAAXXZ ====================
void __fastcall p9fs::Session::Disconnect(p9fs::Session *this)
{
  int v1; // r8d
  int v3; // eax
  int v4; // r8d
  char v5; // al
  struct _EX_RUNDOWN_REF *v6; // rbx
  int v7; // r8d
  int v8; // edi
  IRP *v9; // rcx
  unsigned int v10; // eax
  int v11; // eax
  _BYTE v12[8]; // [rsp+30h] [rbp-50h] BYREF
  PIRP pIrp; // [rsp+38h] [rbp-48h]
  struct _KEVENT Event; // [rsp+40h] [rbp-40h] BYREF
  const char *v15; // [rsp+58h] [rbp-28h]
  const char *v16; // [rsp+60h] [rbp-20h] BYREF
  const char *v17; // [rsp+68h] [rbp-18h]
  __int64 v18; // [rsp+70h] [rbp-10h]
  const char *v19; // [rsp+78h] [rbp-8h]

  v1 = *((_DWORD *)this + 58);
  if ( v1 != -1 )
  {
    *(_QWORD *)&Event.Header.Lock = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v15 = "P9: Finalize VNetRoot fid = %d\n";
    Event.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)"p9fs::Session::ClunkRootFid";
    Event.Header.WaitListHead.Blink = (struct _LIST_ENTRY *)597;
    p9fs::TraceLog((p9fs *)&Event, nullptr, v1);
    v3 = p9fs::P9Client::Clunk((p9fs::Session *)((char *)this + 80), *((_DWORD *)this + 58));
    if ( v3 < 0 )
    {
      v4 = *((_DWORD *)this + 58);
      v15 = "P9: Clunk fid %d failed: 0x%x\n";
      *(_QWORD *)&Event.Header.Lock = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
      Event.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)"p9fs::Session::ClunkRootFid";
      Event.Header.WaitListHead.Blink = (struct _LIST_ENTRY *)601;
      p9fs::TraceLog((p9fs *)&Event, (const struct ErrorSite *)0xC0000001LL, v4, (unsigned int)v3);
    }
    *((_DWORD *)this + 58) = -1;
  }
  v5 = -ExAcquireRundownProtection((PEX_RUNDOWN_REF)this + 2);
  v6 = (struct _EX_RUNDOWN_REF *)(((unsigned __int64)this + 16) & -(__int64)(v5 != 0));
  if ( v6 == nullptr )
    goto LABEL_16;
  if ( *((_BYTE *)this + 32) != 0 || *((_QWORD *)this + 3) == 0 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(((unsigned __int64)this + 16) & -(__int64)(v5 != 0)));
LABEL_16:
    v8 = 0;
    goto LABEL_17;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  p9fs::CreateSynchronousIrp((__int64)v12, &Event);
  if ( v12[0] != 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, PIRP))(**((_QWORD **)this + 3) + 64LL))(
            *((_QWORD *)this + 3),
            0,
            0,
            pIrp);
    v8 = p9fs::WaitForIrp(pIrp, &Event, (struct p9fs::AutoResetEvent *)v10);
  }
  else
  {
    v8 = (int)pIrp;
    v19 = nullptr;
    v16 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
    v18 = 331;
    v17 = "p9fs::WskTransport::Disconnect";
    p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)(unsigned int)pIrp, v7);
  }
  if ( v12[0] != 0 )
  {
    v9 = pIrp;
    pIrp = nullptr;
    if ( v9 != nullptr )
      RxCeFreeIrp(v9);
  }
  ExReleaseRundownProtection(v6);
LABEL_17:
  if ( v8 < 0 )
  {
    v16 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v19 = "P9: Disconnect failed: 0x%x\n";
    v17 = "p9fs::Session::Disconnect";
    v18 = 669;
    p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)0xC0000001LL, v8);
  }
  v11 = p9fs::WskTransport::Close((struct _EX_RUNDOWN_REF *)this);
  if ( v11 < 0 )
  {
    v16 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v19 = "P9: Close socket failed: 0x%x\n";
    v17 = "p9fs::Session::Disconnect";
    v18 = 675;
    p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)0xC0000001LL, v11);
  }
}


// ==================== 0x1400074a0: ?ErrorCallback@Session@p9fs@@CAXJPEAX@Z ====================
static void __fastcall p9fs::Session::ErrorCallback(NTSTATUS a1, PRX_CONTEXT RxContext)
{
  p9fs::Session::CompleteRxContext(RxContext, a1, 0);
}


// ==================== 0x1400074c0: ?FinalizeVNetRoot@p9fs@@YAXPEAU_MRX_CREATENETROOT_CONTEXT@@J@Z ====================
void __fastcall p9fs::FinalizeVNetRoot(_QWORD *pContext, _MRX_CREATENETROOT_CONTEXT *a2, __int64 a3, void *a4)
{
  int v4; // edi
  __int64 v6; // rax

  v4 = (int)a2;
  if ( (int)a2 < 0 )
  {
    v6 = pContext[33];
    a4 = *(void **)(v6 + 40);
    if ( a4 != nullptr )
    {
      *(_QWORD *)(v6 + 40) = 0;
      RxDispatchToWorkerThread(
        p9fs::GlobalDevice,
        NormalWorkQueue,
        (PRX_WORKERTHREAD_ROUTINE)<lambda_23b9756acbd054bcd311d2b60eae7fdc>::<lambda_invoker_cdecl><void *>,
        a4);
    }
  }
  *((_DWORD *)pContext + 70) = v4;
  p9fs::DispatchIfNecessary(
    DelayedWorkQueue,
    (PRX_WORKERTHREAD_ROUTINE)<lambda_a272816bb16cd9cb6687a6cf4df9bec5>::<lambda_invoker_cdecl><void *>,
    pContext,
    a4);
}


// ==================== 0x140007534: ?ReadWorker@Session@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Session::ReadWorker(p9fs::Session *this, _RX_CONTEXT *a2)
{
  p9fs::P9Client *v2; // rdi
  int v4; // r8d
  unsigned int v5; // ebx
  struct ErrorSite *v6; // rdx
  void *v8; // [rsp+30h] [rbp-40h]
  int v9; // [rsp+40h] [rbp-30h] BYREF
  struct ErrorSite *v10; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-20h] BYREF

  v2 = (p9fs::Session *)((char *)this + 80);
  p9fs::P9Client::Read(
    (_DWORD)this + 80,
    (int)&v9,
    a2->pRelevantSrvOpen->Flags,
    *((_DWORD *)&a2->9 + 36) + LODWORD(a2->MRxContext[3]),
    *((_DWORD *)&a2->9 + 38) - LODWORD(a2->MRxContext[3]),
    (__int64)<lambda_3fb1c450e0f042f5dc40e1c0009fe329>::<lambda_invoker_cdecl><gsl::span<enum gsl::byte const ,-1>,void *>,
    v8,
    (__int64)a2);
  if ( (_BYTE)v9 != 0 )
  {
    v6 = v10;
    if ( _InterlockedIncrement64((volatile signed __int64 *)v10 + 14) <= 1 )
      __fastfail(0xEu);
    a2->MRxContext[2] = v6;
    v5 = p9fs::P9Client::SendExchange(v2, v10, true);
  }
  else
  {
    v5 = (unsigned int)v10;
    v11[3] = 0;
    v11[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v11[2] = 445;
    v11[1] = "p9fs::Session::ReadWorker";
    p9fs::TraceLog((p9fs *)v11, (const struct ErrorSite *)(unsigned int)v10, v4);
  }
  if ( (_BYTE)v9 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v10);
  return v5;
}


// ==================== 0x140007628: ?Reconnect@Session@p9fs@@AEAAX_N@Z ====================
void __fastcall p9fs::Session::Reconnect(p9fs::Session *this, char a2, int a3)
{
  int v3; // edi
  int v6; // ebx
  int v7; // r8d
  __int64 *v8; // rax
  __int64 v9; // rdx
  volatile signed __int64 *v10; // rbx
  int v11; // eax
  int v12; // edx
  p9fs::ConnectionTarget *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __m128i v16; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-29h] BYREF
  const char *v18; // [rsp+60h] [rbp-9h] BYREF
  const char *v19; // [rsp+68h] [rbp-1h]
  __int64 v20; // [rsp+70h] [rbp+7h]
  const char *v21; // [rsp+78h] [rbp+Fh]
  _DWORD v22[8]; // [rsp+80h] [rbp+17h] BYREF
  p9fs::ConnectionTarget *v23; // [rsp+D0h] [rbp+67h] BYREF

  v3 = 0;
  if ( *((_BYTE *)this + 32) != 0 )
  {
    *((_BYTE *)this + 32) = 0;
    v6 = p9fs::WskTransport::Close((struct _EX_RUNDOWN_REF *)this);
    if ( v6 < 0 )
    {
      v17[2] = 388;
      v17[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\wsktransport.cpp";
      v17[3] = 0;
      v17[1] = "p9fs::WskTransport::Reinitialize";
      p9fs::TraceLog((p9fs *)v17, (const struct ErrorSite *)(unsigned int)v6, v7);
      v3 = v6;
LABEL_6:
      p9fs::P9Client::FinishReconnect((p9fs::Session *)((char *)this + 80), v3);
      return;
    }
    ExReInitializeRundownProtection((PEX_RUNDOWN_REF)this + 2);
  }
  else if ( *((_QWORD *)this + 3) != 0 )
  {
    goto LABEL_6;
  }
  v20 = 225;
  v21 = "P9: Attempting to reconnect.\n";
  v18 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
  v19 = "p9fs::Session::Reconnect";
  p9fs::TraceLog((p9fs *)&v18, nullptr, a3);
  v8 = *((__int64 **)this + 28);
  v9 = *v8;
  v16 = *(__m128i *)(v8 + 1);
  p9fs::ConnectionTargetKey::ConnectionTargetKey(v22, v9, &v16);
  p9fs::ConnectionTargetTree::Find((__int64)&unk_14001A340, &v23, v22);
  v10 = (volatile signed __int64 *)v23;
  if ( v23 != nullptr )
  {
    v13 = *((p9fs::ConnectionTarget **)this + 28);
    if ( v13 != nullptr )
      p9fs::ConnectionTarget::ReleaseReference(v13);
    *((_QWORD *)this + 28) = v10;
    if ( v10 != nullptr )
    {
      if ( _InterlockedIncrement64(v10 + 28) <= 1 )
        __fastfail(0xEu);
      v10 = (volatile signed __int64 *)v23;
    }
    v14 = *((_QWORD *)this + 28);
    if ( *(_WORD *)(v14 + 56) == 1 )
      *(__m128i *)((char *)this + 40) = *(__m128i *)(v14 + 184);
    v15 = p9fs::P9Client::Connect(
            (p9fs::Session *)((char *)this + 80),
            (sockaddr *)(v14 + 56),
            (void (*)(void *))<lambda_29e28994f96b9e1fb9850352512e0e1f>::<lambda_invoker_cdecl><void *>,
            (void (*)(int, void *))<lambda_03050e333895841c5623010b92b7b52d>::<lambda_invoker_cdecl><long,void *>,
            this);
    if ( v15 == 259 )
      goto LABEL_24;
    v12 = v15;
  }
  else
  {
    if ( a2 != 0 )
    {
      v11 = p9fs::Session::CallUserCallbackForReconnect((struct _EX_RUNDOWN_REF *)this);
      if ( v11 >= 0 )
        goto LABEL_24;
      v18 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
      v21 = "P9: User callback failed 0x%x\n";
      v19 = "p9fs::Session::Reconnect";
      v20 = 240;
      p9fs::TraceLog((p9fs *)&v18, (const struct ErrorSite *)0xC0000001LL, v11);
    }
    v12 = -1073741620;
  }
  p9fs::P9Client::FinishReconnect((p9fs::Session *)((char *)this + 80), v12);
LABEL_24:
  if ( v10 != nullptr )
    p9fs::ConnectionTarget::ReleaseReference((p9fs::ConnectionTarget *)v10);
}


// ==================== 0x140007840: ?ReconnectCallback@Session@p9fs@@CAXPEAX@Z ====================
static void __fastcall p9fs::Session::ReconnectCallback(p9fs::Session *a1, __int64 a2, int a3)
{
  p9fs::Session::Reconnect(a1, 1, a3);
}


// ==================== 0x140007860: ?RegisterExchange@ContextCancellationManager@Session@p9fs@@UEAAJAEAVExchange@3@@Z ====================
__int64 __fastcall p9fs::Session::ContextCancellationManager::RegisterExchange(
        p9fs::Session::ContextCancellationManager *this,
        struct p9fs::Exchange *a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 128) & 2) != 0 )
    return 3221225760LL;
  if ( _InterlockedIncrement64((volatile signed __int64 *)a2 + 14) <= 1 )
    __fastfail(0xEu);
  *(_QWORD *)(v2 + 208) = a2;
  return 0;
}


// ==================== 0x1400078a4: ?Reset@UniqueFid@p9fs@@QEAAJI@Z ====================
__int64 __fastcall p9fs::UniqueFid::Reset(p9fs::UniqueFid *this, int a2)
{
  unsigned int v4; // edx
  unsigned int v5; // edi
  int v6; // r8d
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *((_DWORD *)this + 2);
  if ( v4 == -1 || ((v5 = p9fs::P9Client::Clunk(*(p9fs::P9Client **)this, v4)) & 0x80000000) == 0 )
  {
    *((_DWORD *)this + 2) = a2;
    return 0;
  }
  else
  {
    v8[3] = 0;
    v8[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.h";
    v8[2] = 250;
    v8[1] = "p9fs::UniqueFid::Reset";
    p9fs::TraceLog((p9fs *)v8, (const struct ErrorSite *)v5, v6);
    return v5;
  }
}


// ==================== 0x140007924: ?WriteWorker@Session@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Session::WriteWorker(p9fs::Session *this, _RX_CONTEXT *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rsi
  ULONG Flags; // r15d
  gsl::details *v7; // rdi
  char *v8; // rax
  gsl::details *v9; // rcx
  unsigned __int64 v10; // rdx
  int v11; // r8d
  unsigned int v12; // ebx
  struct ErrorSite *v14; // rdx
  int v15; // [rsp+30h] [rbp-40h]
  int v16; // [rsp+40h] [rbp-30h] BYREF
  struct ErrorSite *v17; // [rsp+48h] [rbp-28h] BYREF
  const char *v18; // [rsp+50h] [rbp-20h] BYREF
  const char *v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  __int64 v21; // [rsp+68h] [rbp-8h]

  v3 = *((_QWORD *)&a2->9 + 16);
  v5 = *((_QWORD *)&a2->9 + 18) + LODWORD(a2->MRxContext[3]);
  Flags = a2->pRelevantSrvOpen->Flags;
  v7 = (gsl::details *)*((unsigned int *)&a2->9 + 38);
  if ( (*(_BYTE *)(v3 + 10) & 5) != 0 )
    v8 = *(char **)(v3 + 24);
  else
    v8 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v3, 0, MmCached, nullptr, 0, 0x40000010u);
  v9 = v7;
  if ( v8 == nullptr && (_DWORD)v7 != 0
    || (v10 = LODWORD(a2->MRxContext[3]), (unsigned __int64)v7 < v10)
    || (v9 = (gsl::details *)((char *)v7 - v10), (gsl::details *)((char *)v7 - v10) == (gsl::details *)-1LL) )
  {
    gsl::details::terminate(v9);
    JUMPOUT(0x140007A9CLL);
  }
  v19 = &v8[v10];
  v18 = (char *)v7 - v10;
  p9fs::P9Client::Write(
    (_DWORD)this + 80,
    (int)&v16,
    Flags,
    v5,
    &v18,
    (__int64)<lambda_8804cf93af8d009258c5b36c41b58831>::<lambda_invoker_cdecl><unsigned int,void *>,
    v15,
    (__int64)a2);
  if ( (_BYTE)v16 != 0 )
  {
    v14 = v17;
    if ( _InterlockedIncrement64((volatile signed __int64 *)v17 + 14) <= 1 )
      __fastfail(0xEu);
    a2->MRxContext[2] = v14;
    v12 = p9fs::P9Client::SendExchange((p9fs::Session *)((char *)this + 80), v17, true);
  }
  else
  {
    v12 = (unsigned int)v17;
    v21 = 0;
    v18 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\session.cpp";
    v20 = 527;
    v19 = "p9fs::Session::WriteWorker";
    p9fs::TraceLog((p9fs *)&v18, (const struct ErrorSite *)(unsigned int)v17, v11);
  }
  if ( (_BYTE)v16 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v17);
  return v12;
}


// ==================== 0x140007aa4: ??2@YAPEAX_K@Z ====================
__int64 __fastcall operator new(__int64 a1)
{
  return ExAllocatePool2(64, a1, 2018654544);
}


// ==================== 0x140007ad0: ?ConvertFileAttributes@p9fs@@YAKAEBUStatResult@1@PEAK@Z ====================
__int64 __fastcall p9fs::ConvertFileAttributes(p9fs *this, const struct p9fs::StatResult *a2, unsigned int *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // r8d
  _DWORD *v7; // r9

  v3 = *(unsigned int *)this;
  v4 = 16;
  if ( (v3 & 0xF000) != 0x4000 )
    v4 = 0;
  v5 = LxUtilFsFileModeToReparseTag(v3, a2, v4, a2);
  if ( v5 != 0 )
  {
    v6 |= 0x400u;
    if ( v7 != nullptr )
      *v7 = v5;
  }
  if ( v6 == 0 )
    return 128;
  return v6;
}


// ==================== 0x140007b24: ?ConvertFileSize@p9fs@@YAXAEBUStatResult@1@AEAT_LARGE_INTEGER@@1@Z ====================
void __fastcall p9fs::ConvertFileSize(
        p9fs *this,
        const struct p9fs::StatResult *a2,
        _LARGE_INTEGER *a3,
        _LARGE_INTEGER *a4)
{
  LONGLONG v4; // r9
  __int64 v5; // rax

  if ( (*(_DWORD *)this & 0xF000) == 0x4000 )
  {
    *(_QWORD *)a2 = 0;
    a3->QuadPart = 0;
  }
  else
  {
    v4 = *((_QWORD *)this + 4);
    *(_QWORD *)a2 = v4;
    v5 = *((_QWORD *)this + 6);
    if ( v5 != 0 )
      a3->QuadPart = v5 << 9;
    else
      a3->QuadPart = v4;
  }
}


// ==================== 0x140007b60: ?ConvertFileTimes@p9fs@@YAXAEBUStatResult@1@AEAT_LARGE_INTEGER@@111@Z ====================
void __fastcall p9fs::ConvertFileTimes(
        p9fs *this,
        const struct p9fs::StatResult *a2,
        _LARGE_INTEGER *a3,
        _LARGE_INTEGER *a4,
        _LARGE_INTEGER *a5)
{
  LONGLONG QuadPart; // rcx
  LONGLONG v10; // rax
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v11 = *((_QWORD *)this + 11);
  v12 = *((_QWORD *)this + 12);
  LxUtilTimespecToNtTime(a5, &v11);
  v11 = *((_QWORD *)this + 7);
  v12 = *((_QWORD *)this + 8);
  LxUtilTimespecToNtTime(a3, &v11);
  v11 = *((_QWORD *)this + 9);
  v12 = *((_QWORD *)this + 10);
  LxUtilTimespecToNtTime(a4, &v11);
  QuadPart = a5->QuadPart;
  if ( a5->QuadPart >= a3->QuadPart )
    QuadPart = a3->QuadPart;
  v10 = a4->QuadPart;
  if ( QuadPart < a4->QuadPart )
    v10 = QuadPart;
  *(_QWORD *)a2 = v10;
}


// ==================== 0x140007c20: ?DereferenceObject@details@p9fs@@YAXPEAX@Z ====================
void __fastcall p9fs::details::DereferenceObject(p9fs::details *this, void *a2)
{
  ObfDereferenceObject(this);
}


// ==================== 0x140007c3c: ?DispatchIfNecessary@p9fs@@YAJW4_RX_WORK_QUEUE_TYPE@@P6AXPEAX@Z1@Z ====================
NTSTATUS __fastcall p9fs::DispatchIfNecessary(
        WORK_QUEUE_TYPE WorkQueueType,
        PRX_WORKERTHREAD_ROUTINE Routine,
        PVOID pContext,
        void *a4)
{
  if ( KeGetCurrentIrql() >= 2u )
    return RxDispatchToWorkerThread(p9fs::GlobalDevice, WorkQueueType, Routine, pContext);
  ((void (__fastcall *)(PVOID))Routine)(pContext);
  return 0;
}


// ==================== 0x140007ca4: ?GetLogonInformation@p9fs@@YA?AULogonInformation@1@PEAU_SECURITY_SUBJECT_CONTEXT@@@Z ====================
_OWORD *__fastcall p9fs::GetLogonInformation(_OWORD *a1, struct _SECURITY_SUBJECT_CONTEXT *a2)
{
  PACCESS_TOKEN ClientToken; // rcx
  PACCESS_TOKEN PrimaryToken; // rdi
  NTSTATUS v6; // eax
  int v7; // r8d
  PVOID v8; // rcx
  int LinkedToken; // eax
  int v10; // r8d
  void *v11; // rdx
  void *v12; // rdx
  struct _LUID v13; // rdi
  PACCESS_TOKEN Token; // [rsp+20h] [rbp-50h] BYREF
  PVOID TokenInformation; // [rsp+28h] [rbp-48h] BYREF
  const char *v17; // [rsp+30h] [rbp-40h] BYREF
  const char *v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  struct _LUID v21; // [rsp+50h] [rbp-20h] BYREF
  struct _LUID AuthenticationId[2]; // [rsp+58h] [rbp-18h] BYREF

  SeLockSubjectContext(a2);
  ClientToken = a2->ClientToken;
  *(_OWORD *)&AuthenticationId[0].LowPart = 0;
  if ( ClientToken == nullptr )
    ClientToken = a2->PrimaryToken;
  SeQueryAuthenticationIdToken(ClientToken, AuthenticationId);
  PrimaryToken = a2->ClientToken;
  if ( a2->ClientToken == nullptr )
    PrimaryToken = a2->PrimaryToken;
  TokenInformation = nullptr;
  v6 = SeQueryInformationToken(PrimaryToken, TokenElevationType, &TokenInformation);
  if ( v6 < 0 )
  {
    v20 = 0;
    v17 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\util.cpp";
    v19 = 185;
    v18 = "p9fs::GetLinkedLogonId";
    p9fs::TraceLog((p9fs *)&v17, (const struct ErrorSite *)(unsigned int)v6, v7);
    goto LABEL_15;
  }
  Token = nullptr;
  v8 = TokenInformation;
  if ( *(_DWORD *)TokenInformation == 2 )
  {
    LinkedToken = SeGetLinkedToken(3, PrimaryToken, &Token);
    if ( LinkedToken < 0 )
    {
      v19 = 194;
LABEL_13:
      v20 = 0;
      v17 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\util.cpp";
      v18 = "p9fs::GetLinkedLogonId";
      p9fs::TraceLog((p9fs *)&v17, (const struct ErrorSite *)(unsigned int)LinkedToken, v10);
      if ( Token != nullptr )
        p9fs::details::DereferenceObject((p9fs::details *)Token, v11);
LABEL_15:
      v8 = TokenInformation;
      if ( TokenInformation == nullptr )
      {
LABEL_17:
        AuthenticationId[1] = AuthenticationId[0];
        goto LABEL_23;
      }
LABEL_16:
      ExFreePool(v8);
      goto LABEL_17;
    }
  }
  else
  {
    if ( *(_DWORD *)TokenInformation != 3 )
      goto LABEL_16;
    LinkedToken = SeGetLinkedToken(2, PrimaryToken, &Token);
    if ( LinkedToken < 0 )
    {
      v19 = 190;
      goto LABEL_13;
    }
  }
  v21 = 0;
  SeQueryAuthenticationIdToken(Token, &v21);
  v13 = v21;
  if ( Token != nullptr )
    p9fs::details::DereferenceObject((p9fs::details *)Token, v12);
  if ( TokenInformation != nullptr )
    ExFreePool(TokenInformation);
  AuthenticationId[1] = v13;
LABEL_23:
  *a1 = *(_OWORD *)&AuthenticationId[0].LowPart;
  if ( a2 != nullptr )
    SeUnlockSubjectContext(a2);
  return a1;
}


// ==================== 0x140007ea8: ?IsValidDistributionName@p9fs@@YA_NV?$basic_string_view@G@std@@@Z ====================
char __fastcall p9fs::IsValidDistributionName(unsigned __int64 *a1)
{
  unsigned __int64 v1; // r8
  __int64 v3; // rdx
  unsigned __int16 v4; // cx
  bool v5; // cc
  bool v7; // cc

  v1 = *a1;
  if ( *a1 > 0x100 )
    return 0;
  v3 = 0;
  if ( v1 != 0 )
  {
    while ( 1 )
    {
      v4 = *(_WORD *)(a1[1] + 2 * v3);
      if ( v4 >= 0x61u )
        break;
      if ( v4 < 0x41u )
      {
        if ( v4 >= 0x30u )
        {
          v5 = v4 <= 0x39u;
LABEL_5:
          if ( !v5 )
            return 0;
          goto LABEL_14;
        }
        v7 = (unsigned __int16)(v4 - 45) <= 1u;
      }
      else
      {
        v7 = v4 <= 0x5Au;
      }
      if ( !v7 && v4 != 95 )
        return 0;
LABEL_14:
      if ( ++v3 >= v1 )
        return 1;
    }
    v5 = v4 <= 0x7Au;
    goto LABEL_5;
  }
  return 1;
}


// ==================== 0x140007f28: ?NtPathUnescape@p9fs@@YA?AV?$BasicExpected@VUnescapedPath@p9fs@@J@util@@V?$basic_string_view@G@std@@@Z ====================
__int64 __fastcall p9fs::NtPathUnescape(__int64 a1, __m128i *a2)
{
  __m128i v2; // xmm0
  int v4; // edi
  int v5; // r8d
  gsl::details *v6; // rcx
  __m128i v7; // xmm0
  __int64 v8; // rax
  __m128i v10; // [rsp+20h] [rbp-30h] BYREF
  __m128i v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]
  __int64 v14; // [rsp+68h] [rbp+18h] BYREF

  v2 = *a2;
  v10.m128i_i16[0] = (__int16)(2 * *a2);
  v10.m128i_i16[1] = v10.m128i_i16[0];
  v10.m128i_i64[1] = _mm_srli_si128(v2, 8).m128i_u64[0];
  v14 = 0;
  v10.m128i_i32[1] = 0;
  v11 = v10;
  v10 = 0;
  v4 = LxUtilNtPathUnescape(&v11, &v10, &v14);
  if ( v4 >= 0 )
  {
    v6 = (gsl::details *)((unsigned __int64)v10.m128i_u16[0] >> 1);
    v11.m128i_i64[0] = (__int64)v6;
    v11.m128i_i64[1] = v10.m128i_i64[1];
    if ( v10.m128i_i64[1] == 0 && v6 != nullptr )
    {
      gsl::details::terminate(v6);
      JUMPOUT(0x14000800ALL);
    }
    v7 = v11;
    v8 = v14;
    *(_BYTE *)a1 = 1;
    *(__m128i *)(a1 + 8) = v7;
    *(_QWORD *)(a1 + 24) = v8;
  }
  else
  {
    v13 = 0;
    v11.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\util.cpp";
    v12 = 249;
    v11.m128i_i64[1] = (__int64)"p9fs::NtPathUnescape";
    p9fs::TraceLog((p9fs *)&v11, (const struct ErrorSite *)(unsigned int)v4, v5);
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 8) = v4;
  }
  return a1;
}


// ==================== 0x140008014: ?TraceLog@p9fs@@YAXAEBUErrorSite@@JZZ ====================
void p9fs::TraceLog(p9fs *this, const struct ErrorSite *a2, __int64 a3, ...)
{
  __int64 v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  TraceLogHelper(this, (int)a2, (char *)&v3);
}


// ==================== 0x14000803c: ?TraceLogHelper@@YAXAEBUErrorSite@@JPEAD@Z ====================
void __fastcall TraceLogHelper(const char **a1, int a2, va_list a3)
{
  const char *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  const char *v9; // rcx
  int v10; // eax
  void *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v18[32]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+7Ch] [rbp-84h]
  int *v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  char *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  char *v26; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+ACh] [rbp-54h]
  char Dest[512]; // [rsp+B0h] [rbp-50h] BYREF

  if ( dword_14001A008 != 0 || p9fs::P9DebugOutputEnabled )
  {
    v6 = a1[3];
    Dest[0] = 0;
    if ( v6 != nullptr && (unsigned int)_vsnprintf(Dest, 0x1FFu, v6, a3) > 0x1FE )
      Dest[511] = 0;
    if ( a2 >= 0 )
    {
      if ( (unsigned int)dword_14001A008 <= 4 )
        goto LABEL_24;
      v16 = *((_DWORD *)a1 + 4);
      v12 = -1;
      v13 = -1;
      do
        ++v13;
      while ( Dest[v13] != 0 );
      v25 = (unsigned int)(v13 + 1);
      v24 = Dest;
      v22 = &v16;
      v9 = *a1;
      v23 = 4;
      if ( v9 != nullptr )
      {
        do
          ++v12;
        while ( v9[v12] != 0 );
        v14 = v12 + 1;
      }
      else
      {
        v9 = (const char *)&unk_140017175;
        v14 = 1;
      }
      v20 = v14;
      v11 = &unk_140018311;
      v15 = 5;
    }
    else
    {
      if ( (unsigned int)dword_14001A008 <= 2 )
        goto LABEL_24;
      v16 = *((_DWORD *)a1 + 4);
      v7 = -1;
      v8 = -1;
      v17 = a2;
      do
        ++v8;
      while ( Dest[v8] != 0 );
      v28 = 0;
      v26 = Dest;
      v24 = (char *)&v17;
      v22 = &v16;
      v9 = *a1;
      v25 = 4;
      v23 = 4;
      if ( v9 != nullptr )
      {
        do
          ++v7;
        while ( v9[v7] != 0 );
        v10 = v7 + 1;
      }
      else
      {
        v9 = (const char *)&unk_140017175;
        v10 = 1;
      }
      v20 = v10;
      v11 = &unk_140018344;
      v15 = 6;
    }
    v19 = v9;
    v21 = 0;
    tlgWriteTransfer_EtwWriteTransfer(&dword_14001A008, v11, 0, 0, v15, v18);
LABEL_24:
    if ( p9fs::P9DebugOutputEnabled )
      DbgPrintEx(0, 0, "(%s:%d): %x: %s", *a1, *((_DWORD *)a1 + 4), a2, Dest);
  }
}


// ==================== 0x140008264: ?QueryFileInfo@Session@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Session::QueryFileInfo(p9fs::Session *this, _RX_CONTEXT *a2)
{
  PLOWIO_LOCK_LIST LockList; // rsi
  __int64 ResourceThreadId_low; // r8
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  unsigned int v15; // eax
  unsigned int v16; // ebx
  const char *v17; // rax
  __int64 v18; // r14
  unsigned int v19; // eax
  unsigned int v20; // eax
  PMRX_FCB pFcb; // rcx
  int RdbssDbgExtension; // eax
  __int64 v23; // r8
  NTSTATUS v24; // r15d
  _LARGE_INTEGER *v25; // r9
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int *v28; // r8
  unsigned int v29; // eax
  __int64 v30; // r10
  unsigned int pNotificationBuffer; // eax
  unsigned int *v32; // r8
  const char *v33; // [rsp+38h] [rbp-89h] BYREF
  const char *v34; // [rsp+40h] [rbp-81h]
  __int64 v35; // [rsp+48h] [rbp-79h]
  const char *v36; // [rsp+50h] [rbp-71h]
  _QWORD v37[2]; // [rsp+58h] [rbp-69h] BYREF
  char v38; // [rsp+68h] [rbp-59h]
  struct ErrorSite *v39; // [rsp+70h] [rbp-51h]
  _DWORD v40[28]; // [rsp+88h] [rbp-39h] BYREF

  LockList = a2->LowIoContext.ParamsFor.Locks.LockList;
  ResourceThreadId_low = LODWORD(a2->LowIoContext.ResourceThreadId);
  v6 = LODWORD(a2->LowIoContext.ResourceThreadId) - 4;
  if ( v6 == 0 )
  {
    v18 = 225;
LABEL_27:
    RdbssDbgExtension = (int)a2->RdbssDbgExtension;
    if ( (RdbssDbgExtension & 0x1000) != 0 )
    {
      if ( (RdbssDbgExtension & 2) == 0 )
      {
        BYTE3(a2->RealDevice) = 1;
        return 3225485315LL;
      }
      LODWORD(a2->RdbssDbgExtension) = RdbssDbgExtension & 0xFFFFEFFF;
    }
    v16 = 0;
    v24 = RxSetMinirdrCancelRoutine(a2, (PMRX_CALLDOWN)p9fs::Session::CancelRxContext);
    if ( v24 < 0 )
    {
      v35 = 316;
      v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
      v36 = nullptr;
      v34 = "p9fs::Session::QueryFileInfo";
      p9fs::TraceLog((p9fs *)&v33, (const struct ErrorSite *)(unsigned int)v24, v23);
      return (unsigned int)v24;
    }
    v37[0] = &p9fs::Session::ContextCancellationManager::`vftable';
    v37[1] = a2;
    p9fs::P9Client::GetAttr((p9fs::Session *)((char *)this + 80), (struct p9fs::ICancellationManager *)v37);
    if ( v38 == 0 )
    {
      v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
      v35 = 322;
      v34 = "p9fs::Session::QueryFileInfo";
      v36 = nullptr;
      p9fs::TraceLog((p9fs *)&v33, (const struct ErrorSite *)(unsigned int)v39, ResourceThreadId_low);
      return (unsigned int)v39;
    }
    if ( (v18 & (unsigned __int64)v39) != v18 )
      return 3221225862LL;
    switch ( LODWORD(a2->LowIoContext.ResourceThreadId) )
    {
      case 4:
        pNotificationBuffer = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
        if ( pNotificationBuffer >= 0x28 )
        {
          LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = pNotificationBuffer - 40;
          p9fs::ConvertFileTimes(
            (p9fs *)v40,
            (const struct p9fs::StatResult *)LockList,
            (_LARGE_INTEGER *)&LockList->LockNumber,
            (_LARGE_INTEGER *)&LockList->ByteOffset,
            (_LARGE_INTEGER *)&LockList->Length);
          *(_DWORD *)&LockList->ExclusiveLock = p9fs::ConvertFileAttributes((p9fs *)v40, nullptr, v32);
          return v16;
        }
        v35 = 12;
        v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
        v17 = "p9fs::FillBasicInfo";
        break;
      case 5:
        v29 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
        if ( v29 >= 0x18 )
        {
          LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v29 - 24;
          BYTE5(LockList->ByteOffset) = (v40[0] & 0xF000) == 0x4000;
          p9fs::ConvertFileSize(
            (p9fs *)v40,
            (const struct p9fs::StatResult *)&LockList->LockNumber,
            (_LARGE_INTEGER *)LockList,
            v25);
          LODWORD(LockList->ByteOffset) = v40[4];
          BYTE4(LockList->ByteOffset) = *(_BYTE *)(v30 + 156) & 1;
          return v16;
        }
        v35 = 54;
        v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
        v17 = "p9fs::FillStandardInfo";
        break;
      case 0x22:
        v27 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
        if ( v27 >= 0x38 )
        {
          LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v27 - 56;
          p9fs::ConvertFileSize(
            (p9fs *)v40,
            (const struct p9fs::StatResult *)&LockList[1],
            (_LARGE_INTEGER *)&LockList->ExclusiveLock,
            v25);
          p9fs::ConvertFileTimes(
            (p9fs *)v40,
            (const struct p9fs::StatResult *)LockList,
            (_LARGE_INTEGER *)&LockList->LockNumber,
            (_LARGE_INTEGER *)&LockList->ByteOffset,
            (_LARGE_INTEGER *)&LockList->Length);
          LockList[1].LockNumber = p9fs::ConvertFileAttributes((p9fs *)v40, nullptr, v28);
          return v16;
        }
        v35 = 29;
        v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
        v17 = "p9fs::FillNetworkOpenInfo";
        break;
      case 0x23:
        v26 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
        if ( v26 >= 8 )
        {
          LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v26 - 8;
          LODWORD(LockList->Next) = p9fs::ConvertFileAttributes(
                                      (p9fs *)v40,
                                      (const struct p9fs::StatResult *)((char *)&LockList->Next + 4),
                                      (unsigned int *)ResourceThreadId_low);
          return v16;
        }
        v35 = 83;
        v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
        v17 = "p9fs::FillAttributeTagInfo";
        break;
      default:
        return 3221225659LL;
    }
    goto LABEL_53;
  }
  v7 = v6 - 1;
  if ( v7 == 0 )
  {
    v18 = 1539;
    goto LABEL_27;
  }
  v8 = v7 - 1;
  if ( v8 == 0 )
  {
    v20 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
    pFcb = a2->pFcb;
    if ( v20 >= 8 )
    {
      LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v20 - 8;
      LockList->Next = (struct _LOWIO_LOCK_LIST *)pFcb[1].Header.FilterContexts.Blink;
      return 0;
    }
    v35 = 21;
    v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
    v17 = "p9fs::FillInternalInfo";
LABEL_53:
    v36 = nullptr;
    v16 = 0x80000005;
    v34 = v17;
    p9fs::TraceLog((p9fs *)&v33, (const struct ErrorSite *)0x80000005LL, ResourceThreadId_low);
    return v16;
  }
  v9 = v8 - 1;
  if ( v9 == 0 )
  {
    v19 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
    if ( v19 >= 4 )
    {
      v16 = 0;
      LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v19 - 4;
      LODWORD(LockList->Next) = 0;
      return v16;
    }
    v35 = 73;
    v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
    v17 = "p9fs::FillEaInfo";
    goto LABEL_53;
  }
  v10 = v9 - 15;
  if ( v10 == 0 )
    return 3221225659LL;
  v11 = v10 - 12;
  if ( v11 == 0 )
  {
    v18 = 1761;
    goto LABEL_27;
  }
  v12 = v11 - 1;
  if ( v12 == 0 )
  {
    v18 = 1;
    goto LABEL_27;
  }
  v13 = v12 - 13;
  if ( v13 == 0 )
    return 3221225659LL;
  if ( v13 != 7 )
  {
    v35 = 308;
    v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
    v34 = "p9fs::Session::QueryFileInfo";
    v36 = "P9: Unsupported file info class: %d\n";
    p9fs::TraceLog((p9fs *)&v33, (const struct ErrorSite *)0xC0000001LL, ResourceThreadId_low);
    return 3221225659LL;
  }
  v15 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
  if ( v15 < 0x74 )
  {
    v35 = 39;
    v33 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
    v17 = "p9fs::FillRemoteProtocolInfo";
    goto LABEL_53;
  }
  LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v15 - 116;
  memset(&LockList->LockNumber + 1, 0, 0x68u);
  LODWORD(LockList->Next) = 7602177;
  HIDWORD(LockList->Next) = 4718592;
  LockList->LockNumber = 1;
  return 0;
}


// ==================== 0x140008724: ?SetFileInfo@Session@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Session::SetFileInfo(p9fs::Session *this, _RX_CONTEXT *a2)
{
  PLOWIO_LOCK_LIST LockList; // r14
  unsigned int v3; // ebx
  unsigned int v6; // esi
  __int64 ResourceThreadId_low; // r8
  int RdbssDbgExtension; // eax
  __int64 v10; // r8
  NTSTATUS v11; // r15d
  unsigned int v12; // ecx
  __int64 Flags; // rdx
  int ResourceThreadId; // eax
  _FILE_RENAME_INFORMATION v15; // [rsp+38h] [rbp-59h] BYREF
  const char *v16; // [rsp+50h] [rbp-41h]
  __int64 v17; // [rsp+58h] [rbp-39h]
  const char *v18; // [rsp+60h] [rbp-31h]
  _QWORD v19[14]; // [rsp+68h] [rbp-29h] BYREF

  LockList = a2->LowIoContext.ParamsFor.Locks.LockList;
  v3 = 0;
  v6 = 0;
  memset(v19, 0, 0x68u);
  ResourceThreadId_low = LODWORD(a2->LowIoContext.ResourceThreadId);
  if ( LODWORD(a2->LowIoContext.ResourceThreadId) == 4 )
  {
    if ( LockList->ByteOffset > 0 )
    {
      *(_OWORD *)&v15.ReplaceIfExists = 0;
      v6 = 288;
      LxUtilNtTimeToTimespec(&v15, LockList->ByteOffset);
      v19[10] = v15.RootDirectory;
      v19[9] = *(_QWORD *)&v15.ReplaceIfExists;
    }
    if ( *(__int64 *)&LockList->LockNumber > 0 )
    {
      *(_OWORD *)&v15.ReplaceIfExists = 0;
      v6 |= 0x90u;
      LxUtilNtTimeToTimespec(&v15, *(_QWORD *)&LockList->LockNumber);
      v19[8] = v15.RootDirectory;
      v19[7] = *(_QWORD *)&v15.ReplaceIfExists;
    }
    v12 = v6;
    v6 |= 0x40u;
    if ( LockList->Length <= 0 )
      v6 = v12;
    if ( v6 == 0 )
      return 0;
  }
  else if ( LODWORD(a2->LowIoContext.ResourceThreadId) != 10 && LODWORD(a2->LowIoContext.ResourceThreadId) != 13 )
  {
    if ( (unsigned int)(LODWORD(a2->LowIoContext.ResourceThreadId) - 19) >= 2 )
    {
      v17 = 381;
      *(_QWORD *)&v15.FileNameLength = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
      v16 = "p9fs::Session::SetFileInfo";
      v18 = "P9: Unsupported set file info class: %d\n";
      p9fs::TraceLog((p9fs *)&v15.FileNameLength, (const struct ErrorSite *)0xC0000001LL, ResourceThreadId_low);
      return 3221225659LL;
    }
    v6 = 8;
    v19[4] = LockList->Next;
  }
  RdbssDbgExtension = (int)a2->RdbssDbgExtension;
  if ( (RdbssDbgExtension & 0x1000) != 0 )
  {
    if ( (RdbssDbgExtension & 2) == 0 )
    {
      BYTE3(a2->RealDevice) = 1;
      return 3225485315LL;
    }
    LODWORD(a2->RdbssDbgExtension) = RdbssDbgExtension & 0xFFFFEFFF;
  }
  v11 = RxSetMinirdrCancelRoutine(a2, (PMRX_CALLDOWN)p9fs::Session::CancelRxContext);
  if ( v11 >= 0 )
  {
    v15.RootDirectory = a2;
    *(_QWORD *)&v15.ReplaceIfExists = &p9fs::Session::ContextCancellationManager::`vftable';
    Flags = a2->pRelevantSrvOpen->Flags;
    if ( v6 != 0 )
    {
      return p9fs::P9Client::SetAttr(
               (p9fs::Session *)((char *)this + 80),
               Flags,
               v6,
               (const struct p9fs::StatResult *)v19,
               (struct p9fs::ICancellationManager *)&v15);
    }
    else
    {
      ResourceThreadId = a2->LowIoContext.ResourceThreadId;
      if ( ResourceThreadId == 10 )
      {
        return p9fs::SetRenameInfo(
                 (p9fs::Session *)((char *)this + 80),
                 (p9fs::P9Client *)*((unsigned int *)this + 58),
                 Flags,
                 (unsigned int)a2,
                 (_RX_CONTEXT *)LockList,
                 &v15,
                 *(struct p9fs::ICancellationManager **)&v15.ReplaceIfExists);
      }
      else
      {
        if ( ResourceThreadId != 13 )
          return 3221225659LL;
        if ( LOBYTE(LockList->Next) != 0 && a2->pFcb->Header.NodeTypeCode == -5087 )
          return (unsigned int)p9fs::Session::DetermineIfDirectoryEmpty(
                                 this,
                                 Flags,
                                 (struct p9fs::ICancellationManager *)&v15);
        return v3;
      }
    }
  }
  else
  {
    v17 = 389;
    *(_QWORD *)&v15.FileNameLength = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
    v18 = nullptr;
    v16 = "p9fs::Session::SetFileInfo";
    p9fs::TraceLog((p9fs *)&v15.FileNameLength, (const struct ErrorSite *)(unsigned int)v11, v10);
    return (unsigned int)v11;
  }
}


// ==================== 0x140008990: ?SetRenameInfo@p9fs@@YAJAEAVP9Client@1@IIPEAU_RX_CONTEXT@@AEAU_FILE_RENAME_INFORMATION@@AEAVICancellationManager@1@@Z ====================
__int64 __fastcall p9fs::SetRenameInfo(
        p9fs *this,
        p9fs::P9Client *a2,
        int a3,
        __int64 a4,
        _RX_CONTEXT *a5,
        _FILE_RENAME_INFORMATION *a6)
{
  int v8; // esi
  p9fs::P9Client *v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  __m128i *v12; // rax
  __m128i v13; // xmm7
  __m128i v14; // xmm1
  __m128i *v15; // rax
  __int64 v16; // r8
  int v17; // ebx
  __m128i v18; // xmm6
  __int64 v19; // r8
  __m128i v20; // xmm7
  _WORD *v21; // xmm0_8
  __int16 v22; // bx
  __int64 v23; // r8
  __int64 v25; // r8
  __m128i v26; // [rsp+38h] [rbp-89h] BYREF
  __int64 v27; // [rsp+48h] [rbp-79h]
  __int64 v28; // [rsp+50h] [rbp-71h]
  __m128i v29; // [rsp+58h] [rbp-69h] BYREF
  char v30[8]; // [rsp+68h] [rbp-59h] BYREF
  struct ErrorSite *v31[2]; // [rsp+70h] [rbp-51h]
  PVOID P; // [rsp+80h] [rbp-41h]
  char v33[8]; // [rsp+88h] [rbp-39h] BYREF
  struct ErrorSite *v34[2]; // [rsp+90h] [rbp-31h]
  PVOID v35; // [rsp+A0h] [rbp-21h]
  char v36[8]; // [rsp+A8h] [rbp-19h] BYREF
  struct ErrorSite *v37; // [rsp+B0h] [rbp-11h]
  __m128i v38; // [rsp+B8h] [rbp-9h]

  v29.m128i_i64[1] = 0;
  v8 = (int)a2;
  v9 = this;
  v10 = (unsigned __int64)LODWORD(a5->ContextListEntry.Blink) >> 1;
  if ( a5 == (_RX_CONTEXT *)-20LL && v10 != 0 )
    goto LABEL_47;
  if ( *(_BYTE *)(a4 + 463) != 0 )
  {
    this = *(p9fs **)(*(_QWORD *)(a4 + 72) + 80LL);
    v11 = (unsigned __int64)*(unsigned __int16 *)this >> 1;
    if ( *((_QWORD *)this + 1) != 0 || v11 == 0 )
    {
      v26.m128i_i64[1] = *((_QWORD *)this + 1);
      v26.m128i_i64[0] = v11;
      v12 = (__m128i *)p9fs::PathDissectLast(v36, &v26, 92);
      v29.m128i_i64[0] = v10;
      v29.m128i_i64[1] = (__int64)&a5->ContextListEntry.Blink + 4;
      v13 = v29;
      v14 = *v12;
      v38 = v12[1];
      goto LABEL_8;
    }
LABEL_47:
    gsl::details::terminate(this);
    JUMPOUT(0x140008DD1LL);
  }
  v26.m128i_i64[0] = (unsigned __int64)LODWORD(a5->ContextListEntry.Blink) >> 1;
  v26.m128i_i64[1] = (__int64)&a5->ContextListEntry.Blink + 4;
  v15 = (__m128i *)p9fs::PathDissectLast(v36, &v26, 92);
  v14 = *v15;
  v13 = v15[1];
LABEL_8:
  v26 = v14;
  p9fs::NtPathUnescape((__int64)v33, &v26);
  if ( v33[0] == 0 )
  {
    v17 = (int)v34[0];
    v26.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
    v27 = 181;
    v26.m128i_i64[1] = (__int64)"p9fs::SetRenameInfo";
    v28 = 0;
    p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)LODWORD(v34[0]), v16);
LABEL_34:
    if ( v33[0] != 0 && v35 != nullptr )
      ExFreePoolWithTag(v35, 0);
    return (unsigned int)v17;
  }
  v18 = *(__m128i *)v34;
  v26 = v13;
  p9fs::NtPathUnescape((__int64)v30, &v26);
  if ( v30[0] == 0 )
  {
    v17 = (int)v31[0];
    v26.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
    v27 = 184;
    v26.m128i_i64[1] = (__int64)"p9fs::SetRenameInfo";
    v28 = 0;
    p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)LODWORD(v31[0]), v19);
LABEL_31:
    if ( v30[0] != 0 && P != nullptr )
    {
      ExFreePoolWithTag(P, 0);
      P = nullptr;
    }
    goto LABEL_34;
  }
  v20 = *(__m128i *)v31;
  v29.m128i_i64[0] = (__int64)v9;
  v29.m128i_i32[2] = -1;
  if ( v18.m128i_i64[0] != 0 )
  {
    v21 = (_WORD *)_mm_srli_si128(v18, 8).m128i_u64[0];
    if ( *v21 == 92 )
    {
      v26.m128i_i64[0] = v18.m128i_i64[0] - 1;
      v26.m128i_i64[1] = (__int64)(v21 + 1);
      v18 = v26;
    }
    v26 = v18;
    v22 = v35 != nullptr ? 47 : 92;
    p9fs::P9Client::WalkPath(v9, v22);
    if ( v36[0] == 0 )
    {
      v26.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
      v27 = 205;
      v26.m128i_i64[1] = (__int64)"p9fs::SetRenameInfo";
      v28 = 0;
      p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)(unsigned int)v37, v23);
      goto LABEL_17;
    }
    v8 = (int)v37;
    p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v29, (int)v37);
  }
  else
  {
    v22 = v35 != nullptr ? 47 : 92;
  }
  if ( *(_BYTE *)(a4 + 460) != 0 )
    goto LABEL_29;
  v26 = v20;
  p9fs::P9Client::WalkPath(v9, v22);
  if ( v36[0] == 0 )
  {
    if ( (_DWORD)v37 != -1073741772 )
    {
LABEL_17:
      p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v29, -1);
      if ( v30[0] != 0 && P != nullptr )
      {
        ExFreePoolWithTag(P, 0);
        P = nullptr;
      }
      if ( v33[0] != 0 && v35 != nullptr )
        ExFreePoolWithTag(v35, 0);
      return (unsigned int)v37;
    }
LABEL_29:
    v26 = v20;
    v17 = p9fs::P9Client::Rename((int)v9, a3, v8, (struct p9fs::ICancellationManager *)a6);
LABEL_30:
    p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v29, -1);
    goto LABEL_31;
  }
  v17 = p9fs::P9Client::Clunk(v9, (unsigned int)v37);
  if ( v17 < 0 )
  {
    v27 = 225;
    v26.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\fileinfo.cpp";
    v28 = 0;
    v26.m128i_i64[1] = (__int64)"p9fs::SetRenameInfo";
    p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)(unsigned int)v17, v25);
    goto LABEL_30;
  }
  p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v29, -1);
  if ( v30[0] != 0 && P != nullptr )
  {
    ExFreePoolWithTag(P, 0);
    P = nullptr;
  }
  if ( v33[0] != 0 && v35 != nullptr )
    ExFreePoolWithTag(v35, 0);
  return 3221225525LL;
}


// ==================== 0x140008dd8: ?FillDirectoryInfo@p9fs@@YAXW4_FILE_INFORMATION_CLASS@@PEAXAEBUExtendedDirectoryEntry@DirectoryEnumerator@1@K@Z ====================
void __fastcall p9fs::FillDirectoryInfo(
        p9fs *this,
        __int64 a2,
        _FILE_FULL_DIR_INFORMATION *a3,
        const struct p9fs::DirectoryEnumerator::ExtendedDirectoryEntry *a4)
{
  int v4; // esi
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  p9fs *p_EaSize; // rbx
  _LARGE_INTEGER *v12; // r9
  p9fs *v13; // rcx
  unsigned int *v14; // r8

  v4 = (int)a4;
  v7 = (_DWORD)this - 1;
  if ( v7 != 0 )
  {
    v8 = v7 - 1;
    if ( v8 != 0 )
    {
      v9 = v8 - 1;
      if ( v9 != 0 )
      {
        v10 = v9 - 9;
        if ( v10 != 0 )
        {
          if ( v10 == 25 )
          {
            p9fs::FillFullDirectoryInfo(
              (p9fs *)a2,
              a3,
              (const struct p9fs::DirectoryEnumerator::ExtendedDirectoryEntry *)(unsigned int)a4,
              (unsigned int)a4);
            *(_BYTE *)(a2 + 68) = 0;
            *(_QWORD *)(a2 + 96) = a3->AllocationSize.QuadPart;
          }
          else
          {
            p9fs::FillFullDirectoryInfo(
              (p9fs *)a2,
              a3,
              (const struct p9fs::DirectoryEnumerator::ExtendedDirectoryEntry *)(unsigned int)a4,
              (unsigned int)a4);
            *(_QWORD *)(a2 + 72) = a3->AllocationSize.QuadPart;
          }
        }
        else
        {
          *(_DWORD *)(a2 + 8) = (_DWORD)a4;
        }
      }
      else
      {
        p9fs::FillFullDirectoryInfo(
          (p9fs *)a2,
          a3,
          (const struct p9fs::DirectoryEnumerator::ExtendedDirectoryEntry *)(unsigned int)a4,
          (unsigned int)a4);
        *(_BYTE *)(a2 + 68) = 0;
      }
    }
    else
    {
      p9fs::FillFullDirectoryInfo(
        (p9fs *)a2,
        a3,
        (const struct p9fs::DirectoryEnumerator::ExtendedDirectoryEntry *)(unsigned int)a4,
        (unsigned int)a4);
    }
  }
  else
  {
    p_EaSize = (p9fs *)&a3->EaSize;
    p9fs::ConvertFileTimes(
      (p9fs *)&a3->EaSize,
      (const struct p9fs::StatResult *)(a2 + 8),
      (_LARGE_INTEGER *)(a2 + 16),
      (_LARGE_INTEGER *)(a2 + 24),
      (_LARGE_INTEGER *)(a2 + 32));
    p9fs::ConvertFileSize(p_EaSize, (const struct p9fs::StatResult *)(a2 + 40), (_LARGE_INTEGER *)(a2 + 48), v12);
    *(_DWORD *)(a2 + 56) = p9fs::ConvertFileAttributes(v13, nullptr, v14);
    *(_DWORD *)(a2 + 60) = v4;
  }
}


// ==================== 0x140008eb4: ?FillFullDirectoryInfo@p9fs@@YAXPEAU_FILE_FULL_DIR_INFORMATION@@AEBUExtendedDirectoryEntry@DirectoryEnumerator@1@K@Z ====================
void __fastcall p9fs::FillFullDirectoryInfo(
        _LARGE_INTEGER *this,
        _FILE_FULL_DIR_INFORMATION *a2,
        const struct p9fs::DirectoryEnumerator::ExtendedDirectoryEntry *a3)
{
  ULONG *p_EaSize; // rbx
  int v4; // esi
  _LARGE_INTEGER *v6; // r9
  p9fs *v7; // rcx
  unsigned int *v8; // r8
  int v9; // eax

  p_EaSize = &a2->EaSize;
  v4 = (int)a3;
  p9fs::ConvertFileTimes((p9fs *)&a2->EaSize, (const struct p9fs::StatResult *)(this + 1), this + 2, this + 3, this + 4);
  p9fs::ConvertFileSize((p9fs *)p_EaSize, (const struct p9fs::StatResult *)(this + 5), this + 6, v6);
  v9 = p9fs::ConvertFileAttributes(v7, (const struct p9fs::StatResult *)(this + 8), v8);
  *((_DWORD *)this + 15) = v4;
  *((_DWORD *)this + 14) = v9;
}


// ==================== 0x140008f20: ?QueryDirectoryInfo@Session@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Session::QueryDirectoryInfo(p9fs::Session *this, _RX_CONTEXT *a2)
{
  unsigned int ResourceThreadId; // edx
  unsigned int v4; // edi
  size_t v6; // r14
  int RdbssDbgExtension; // eax
  gsl::details *v9; // rcx
  NTSTATUS v10; // ebx
  __int64 v11; // r8
  PMRX_FOBX pFobx; // rbx
  char *Buffer; // r15
  int v14; // r12d
  ULONG Flags; // r15d
  p9fs::DirectoryEnumerator *v16; // rax
  p9fs::DirectoryEnumerator *v17; // rax
  __int64 v18; // r9
  unsigned __int64 pSrvOpen_low; // rcx
  __int64 v20; // rdx
  bool v21; // zf
  PFILE_OBJECT AssociatedFileObject; // rax
  PLOWIO_LOCK_LIST LockList; // rax
  char v24; // bl
  unsigned __int64 pNotificationBuffer_low; // r13
  __m128i v26; // xmm7
  __int32 v27; // r12d
  __m128i v28; // xmm6
  int v29; // edx
  void *v30; // r12
  unsigned int v31; // ebx
  int v32; // eax
  __int64 v33; // rax
  __m128i v34; // [rsp+28h] [rbp-B9h] BYREF
  __int64 v35; // [rsp+38h] [rbp-A9h]
  const char *v36; // [rsp+40h] [rbp-A1h]
  __m128i v37; // [rsp+48h] [rbp-99h]
  _FILE_INFORMATION_CLASS v38[2]; // [rsp+58h] [rbp-89h]
  __m128i v39; // [rsp+68h] [rbp-79h] BYREF
  __m128i v40; // [rsp+78h] [rbp-69h] BYREF
  unsigned int *v41; // [rsp+88h] [rbp-59h]
  __m128i v42; // [rsp+98h] [rbp-49h] BYREF
  __m128i v43; // [rsp+A8h] [rbp-39h]
  __m128i v44; // [rsp+B8h] [rbp-29h]
  _QWORD v45[2]; // [rsp+C8h] [rbp-19h] BYREF
  __m128i v46; // [rsp+D8h] [rbp-9h]
  char v47; // [rsp+150h] [rbp+6Fh]
  unsigned int v48; // [rsp+158h] [rbp+77h]
  int v49; // [rsp+160h] [rbp+7Fh]

  ResourceThreadId = a2->LowIoContext.ResourceThreadId;
  v4 = 0;
  switch ( ResourceThreadId )
  {
    case 1u:
      v6 = 64;
      break;
    case 2u:
      v6 = 68;
      break;
    case 3u:
      v6 = 94;
      break;
    case 0xCu:
      v6 = 12;
      break;
    case 0x25u:
      v6 = 104;
      break;
    case 0x26u:
      v6 = 80;
      break;
    default:
      v6 = 0;
      break;
  }
  if ( v6 == 0 )
  {
    v35 = 133;
    v34.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\dirinfo.cpp";
    v34.m128i_i64[1] = (__int64)"p9fs::Session::QueryDirectoryInfo";
    v36 = "P9: Unsupported dir info class: %d\n";
    p9fs::TraceLog((p9fs *)&v34, (const struct ErrorSite *)0xC0000001LL, ResourceThreadId);
    return 3221225475LL;
  }
  if ( *((_BYTE *)&a2->9 + 102) != 0 )
    return 3221225474LL;
  RdbssDbgExtension = (int)a2->RdbssDbgExtension;
  if ( (RdbssDbgExtension & 0x1000) != 0 )
  {
    if ( (RdbssDbgExtension & 2) == 0 )
    {
      BYTE3(a2->RealDevice) = 1;
      return 3225485315LL;
    }
    LODWORD(a2->RdbssDbgExtension) = RdbssDbgExtension & 0xFFFFEFFF;
  }
  v10 = RxSetMinirdrCancelRoutine(a2, (PMRX_CALLDOWN)p9fs::Session::CancelRxContext);
  if ( v10 < 0 )
  {
    v35 = 147;
LABEL_23:
    v36 = nullptr;
    v34.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\dirinfo.cpp";
    v34.m128i_i64[1] = (__int64)"p9fs::Session::QueryDirectoryInfo";
    p9fs::TraceLog((p9fs *)&v34, (const struct ErrorSite *)(unsigned int)v10, v11);
    return (unsigned int)v10;
  }
  pFobx = a2->pFobx;
  v45[0] = &p9fs::Session::ContextCancellationManager::`vftable';
  v45[1] = a2;
  Buffer = (char *)pFobx->UnicodeQueryTemplate.Buffer;
  if ( Buffer == nullptr )
  {
    v14 = a2->LowIoContext.ResourceThreadId;
    Flags = a2->pRelevantSrvOpen->Flags;
    v16 = (p9fs::DirectoryEnumerator *)operator new(784);
    if ( v16 == nullptr )
      return 3221225626LL;
    v17 = p9fs::DirectoryEnumerator::DirectoryEnumerator(
            v16,
            (p9fs::Session *)((char *)this + 80),
            Flags,
            (enum p9fs::DirectoryEnumeratorFlags)((v14 != 12) + 2));
    Buffer = (char *)v17;
    if ( v17 == nullptr )
      return 3221225626LL;
    pFobx->UnicodeQueryTemplate.Buffer = (PWSTR)v17;
    pSrvOpen_low = LOWORD(pFobx[1].pSrvOpen);
    v20 = *((_QWORD *)this + 13) - 24LL;
    v21 = *((_BYTE *)&a2->9 + 104) == 0;
    v37.m128i_i64[1] = (__int64)pFobx[1].AssociatedFileObject;
    v9 = (gsl::details *)(pSrvOpen_low >> 1);
    v37.m128i_i64[0] = (__int64)v9;
    if ( v37.m128i_i64[1] != 0 || v9 == nullptr )
    {
      v40 = v37;
      LOBYTE(v18) = !v21;
      v10 = p9fs::DirectoryEnumerator::Initialize(v17, v20, &v40, v18);
      if ( v10 < 0 )
      {
        v35 = 173;
        goto LABEL_23;
      }
      v10 = p9fs::DirectoryEnumerator::Next(
              (p9fs::DirectoryEnumerator *)Buffer,
              (struct p9fs::ICancellationManager *)v45);
      if ( v10 < 0 )
      {
        v35 = 176;
        goto LABEL_23;
      }
      goto LABEL_44;
    }
LABEL_77:
    gsl::details::terminate(v9);
    JUMPOUT(0x140009468LL);
  }
  if ( *((_BYTE *)&a2->9 + 100) != 0 )
  {
    AssociatedFileObject = pFobx[1].AssociatedFileObject;
    LOBYTE(v11) = *((_BYTE *)&a2->9 + 104) != 0;
    v9 = (gsl::details *)((unsigned __int64)LOWORD(pFobx[1].pSrvOpen) >> 1);
    v37.m128i_i64[0] = (__int64)v9;
    v37.m128i_i64[1] = (__int64)AssociatedFileObject;
    if ( AssociatedFileObject != nullptr || v9 == nullptr )
    {
      v40 = v37;
      v10 = p9fs::DirectoryEnumerator::Restart(Buffer, &v40, v11);
      if ( v10 < 0 )
      {
        v35 = 182;
        goto LABEL_23;
      }
      v10 = p9fs::DirectoryEnumerator::Next(
              (p9fs::DirectoryEnumerator *)Buffer,
              (struct p9fs::ICancellationManager *)v45);
      if ( v10 < 0 )
      {
        v35 = 185;
        goto LABEL_23;
      }
      goto LABEL_44;
    }
    goto LABEL_77;
  }
  if ( (Buffer[780] & 1) != 0 )
    return 2147483654LL;
LABEL_44:
  LockList = a2->LowIoContext.ParamsFor.Locks.LockList;
  v24 = 1;
  pNotificationBuffer_low = LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer);
  v48 = 0;
  v49 = 0;
  v41 = nullptr;
  *(_QWORD *)v38 = LockList;
  if ( LockList == nullptr && pNotificationBuffer_low != 0 )
    goto LABEL_77;
  if ( pNotificationBuffer_low < v6 )
    return 0;
  v9 = (gsl::details *)pNotificationBuffer_low;
  while ( 1 )
  {
    v9 = (gsl::details *)((char *)v9 - v6);
    v46.m128i_i64[0] = (__int64)v9;
    v26 = *(__m128i *)(Buffer + 248);
    v39 = v26;
    if ( v9 == (gsl::details *)-1LL )
      goto LABEL_77;
    v46.m128i_i64[1] = (__int64)LockList + v6;
    v34 = v46;
    p9fs::ReinterpretSpan<unsigned short,enum gsl::byte>((gsl::details *)&v42, &v34);
    v27 = v42.m128i_i32[0];
    v47 = 0;
    if ( v42.m128i_i64[0] >= (unsigned __int64)v26.m128i_i64[0] )
    {
      if ( v26.m128i_i64[0] == -1 )
      {
        v44.m128i_i64[0] = v42.m128i_i64[0];
        if ( v42.m128i_i64[0] == -1 )
          goto LABEL_77;
      }
      else
      {
        v44.m128i_i64[0] = v26.m128i_i64[0];
      }
      v44.m128i_i64[1] = v42.m128i_i64[1];
      v28 = v44;
      v42 = v44;
      v27 = v44.m128i_i32[0];
    }
    else
    {
      if ( v24 == 0 )
        return 0;
      if ( v42.m128i_i64[0] == -1 )
      {
        v43.m128i_i64[0] = v26.m128i_i64[0];
        if ( v26.m128i_i64[0] == -1 )
          goto LABEL_77;
      }
      else
      {
        if ( v26.m128i_i64[0] < (unsigned __int64)v42.m128i_i64[0] )
          goto LABEL_77;
        v43.m128i_i64[0] = v42.m128i_i64[0];
      }
      v28 = v42;
      v43.m128i_i64[1] = v39.m128i_i64[1];
      v26 = v43;
      v47 = 1;
    }
    memset(*(void **)v38, 0, v6);
    p9fs::FillDirectoryInfo(
      (p9fs *)LODWORD(a2->LowIoContext.ResourceThreadId),
      *(__int64 *)v38,
      (_FILE_FULL_DIR_INFORMATION *)(Buffer + 80),
      (const struct p9fs::DirectoryEnumerator::ExtendedDirectoryEntry *)(unsigned int)(2 * v27));
    v34 = v28;
    v39 = v26;
    gsl::copy<unsigned short const,-1,unsigned short,-1>((gsl::details *)&v39, &v34);
    v37.m128i_i16[3] = 0;
    v37.m128i_i16[0] = 2 * v27;
    *(__int32 *)((char *)v37.m128i_i32 + 2) = (unsigned __int16)(2 * v27);
    v37.m128i_i64[1] = _mm_srli_si128(v28, 8).m128i_u64[0];
    v34 = v37;
    LxUtilNtFileNameEscapeInPlace(&v34);
    v29 = v6 + 2 * v27;
    LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) -= v29 + v49;
    if ( v47 != 0 )
      return 2147483653LL;
    if ( v41 != nullptr )
      *v41 = v48;
    v30 = *(void **)v38;
    v31 = (v29 + 7) & 0xFFFFFFF8;
    v41 = *(unsigned int **)v38;
    v48 = v31;
    v49 = v31 - v29;
    v32 = p9fs::DirectoryEnumerator::Next((p9fs::DirectoryEnumerator *)Buffer, (struct p9fs::ICancellationManager *)v45);
    if ( v32 < 0 )
      break;
    if ( v31 >= pNotificationBuffer_low || *((_BYTE *)&a2->9 + 101) != 0 )
      return 0;
    if ( pNotificationBuffer_low < v31 )
      goto LABEL_77;
    v9 = (gsl::details *)(pNotificationBuffer_low - v31);
    v40.m128i_i64[0] = (__int64)v9;
    if ( v9 == (gsl::details *)-1LL )
      goto LABEL_77;
    v33 = (__int64)v30 + v31;
    v24 = 0;
    v40.m128i_i64[1] = v33;
    v39 = v40;
    if ( (unsigned __int64)v9 < v6 )
      return 0;
    LockList = (PLOWIO_LOCK_LIST)v39.m128i_i64[1];
    *(_QWORD *)v38 = v39.m128i_i64[1];
    pNotificationBuffer_low = v39.m128i_i64[0];
  }
  if ( v32 != -2147483642 )
    return (unsigned int)v32;
  return v4;
}


// ==================== 0x140009470: ?QueryVolumeInfo@Session@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Session::QueryVolumeInfo(p9fs::Session *this, _RX_CONTEXT *a2)
{
  __int64 ResourceThreadId_low; // r8
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  PLOWIO_LOCK_LIST v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // rax
  int RdbssDbgExtension; // eax
  NTSTATUS v15; // esi
  __int64 v16; // r8
  int ResourceThreadId; // eax
  unsigned int v18; // eax
  PLOWIO_LOCK_LIST v19; // rcx
  unsigned int v20; // eax
  PLOWIO_LOCK_LIST v21; // rcx
  unsigned int v22; // eax
  PLOWIO_LOCK_LIST v23; // rcx
  unsigned int pNotificationBuffer; // eax
  PLOWIO_LOCK_LIST LockList; // rcx
  const char *v26; // [rsp+38h] [rbp-19h] BYREF
  const char *v27; // [rsp+40h] [rbp-11h]
  __int64 v28; // [rsp+48h] [rbp-9h]
  const char *v29; // [rsp+50h] [rbp-1h]
  char v30; // [rsp+58h] [rbp+7h]
  unsigned int v31; // [rsp+60h] [rbp+Fh]
  unsigned int v32; // [rsp+64h] [rbp+13h]
  struct _LOWIO_LOCK_LIST *v33; // [rsp+68h] [rbp+17h]
  RXVBO v34; // [rsp+70h] [rbp+1Fh]
  __int64 v35; // [rsp+78h] [rbp+27h]
  int v36; // [rsp+98h] [rbp+47h]

  ResourceThreadId_low = LODWORD(a2->LowIoContext.ResourceThreadId);
  v5 = LODWORD(a2->LowIoContext.ResourceThreadId) - 1;
  if ( v5 == 0 )
  {
    pNotificationBuffer = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
    LockList = a2->LowIoContext.ParamsFor.Locks.LockList;
    if ( pNotificationBuffer >= 0x18 )
    {
      v12 = 0;
      LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = pNotificationBuffer - 24;
      LockList->Next = nullptr;
      *(_QWORD *)&LockList->LockNumber = 0;
      LOBYTE(LockList->ByteOffset) = 0;
      return v12;
    }
    v28 = 41;
    v26 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\volinfo.cpp";
    v13 = "p9fs::FillFsVolumeInfo";
    goto LABEL_34;
  }
  v6 = v5 - 2;
  if ( v6 == 0 )
  {
LABEL_11:
    RdbssDbgExtension = (int)a2->RdbssDbgExtension;
    if ( (RdbssDbgExtension & 0x1000) != 0 )
    {
      if ( (RdbssDbgExtension & 2) == 0 )
      {
        BYTE3(a2->RealDevice) = 1;
        return 3225485315LL;
      }
      LODWORD(a2->RdbssDbgExtension) = RdbssDbgExtension & 0xFFFFEFFF;
    }
    v12 = 0;
    v15 = RxSetMinirdrCancelRoutine(a2, (PMRX_CALLDOWN)p9fs::Session::CancelRxContext);
    if ( v15 < 0 )
    {
      v28 = 104;
      v26 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\volinfo.cpp";
      v29 = nullptr;
      v27 = "p9fs::Session::QueryVolumeInfo";
      p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)(unsigned int)v15, v16);
      return (unsigned int)v15;
    }
    p9fs::P9Client::StatFs((p9fs::Session *)((char *)this + 80));
    if ( v30 == 0 )
    {
      v26 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\volinfo.cpp";
      v28 = 110;
      v27 = "p9fs::Session::QueryVolumeInfo";
      v29 = nullptr;
      p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)v31, ResourceThreadId_low);
      return v31;
    }
    ResourceThreadId = a2->LowIoContext.ResourceThreadId;
    switch ( ResourceThreadId )
    {
      case 3:
        v22 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
        v23 = a2->LowIoContext.ParamsFor.Locks.LockList;
        if ( v22 >= 0x18 )
        {
          LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v22 - 24;
          v23->Next = v33;
          *(_QWORD *)&v23->LockNumber = v34;
          LODWORD(v23->ByteOffset) = v32 >> 9;
          HIDWORD(v23->ByteOffset) = 512;
          return v12;
        }
        v28 = 52;
        v26 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\volinfo.cpp";
        v13 = "p9fs::FillFsSizeInfo";
        break;
      case 5:
        v20 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
        v21 = a2->LowIoContext.ParamsFor.Locks.LockList;
        if ( v20 >= 0x10 )
        {
          LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v20 - 16;
          HIDWORD(v21->Next) = v36;
          LODWORD(v21->Next) = 4194307;
          v21->LockNumber = 4;
          *(&v21->LockNumber + 1) = 5242937;
          return v12;
        }
        v28 = 24;
        v26 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\volinfo.cpp";
        v13 = "p9fs::FillFsAttributeInfo";
        break;
      case 7:
        v18 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
        v19 = a2->LowIoContext.ParamsFor.Locks.LockList;
        if ( v18 >= 0x20 )
        {
          LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v18 - 32;
          v19->Next = v33;
          *(_QWORD *)&v19->LockNumber = v35;
          v19->ByteOffset = v34;
          LODWORD(v19->Length) = v32 >> 9;
          HIDWORD(v19->Length) = 512;
          return v12;
        }
        v28 = 66;
        v26 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\volinfo.cpp";
        v13 = "p9fs::FillFsFullSizeInfo";
        break;
      default:
        return 3221225659LL;
    }
LABEL_34:
    v29 = nullptr;
    v12 = 0x80000005;
    v27 = v13;
    p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)0x80000005LL, ResourceThreadId_low);
    return v12;
  }
  v7 = v6 - 1;
  if ( v7 != 0 )
  {
    v8 = v7 - 1;
    if ( v8 != 0 && v8 != 2 )
    {
      v28 = 96;
      v26 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\volinfo.cpp";
      v27 = "p9fs::Session::QueryVolumeInfo";
      v29 = "P9: Unsupported volume info class: %d\n";
      p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)0xC0000001LL, ResourceThreadId_low);
      return 3221225659LL;
    }
    goto LABEL_11;
  }
  v10 = a2->LowIoContext.ParamsFor.Locks.LockList;
  v11 = (unsigned int)a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer;
  ResourceThreadId_low = (__int64)a2->pRelevantSrvOpen->ShadowContext->FastIoWrite;
  if ( v11 < 8 )
  {
    v28 = 15;
    v26 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\volinfo.cpp";
    v13 = "p9fs::FillFsDeviceInfo";
    goto LABEL_34;
  }
  LODWORD(a2->LowIoContext.ParamsFor.NotifyChangeDirectory.pNotificationBuffer) = v11 - 8;
  v12 = 0;
  HIDWORD(v10->Next) = 16;
  LODWORD(v10->Next) = *(_DWORD *)(ResourceThreadId_low + 80);
  return v12;
}


// ==================== 0x1400097f4: ?Create@Session@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::Session::Create(p9fs::Session *this, _RX_CONTEXT *a2)
{
  PMRX_SRV_OPEN pRelevantSrvOpen; // rbx
  PMRX_NET_ROOT *p_pNetRoot; // r12
  p9fs::Session *v4; // r15
  __int64 SdLength; // r8
  unsigned __int16 *v8; // rbx
  __int64 v9; // rax
  gsl::details *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r8
  __int128 v13; // xmm6
  bool v14; // bl
  char v15; // al
  __int64 v16; // r8
  bool v17; // cf
  char v18; // bl
  p9fs::P9Client *v19; // r12
  unsigned int WOpen; // eax
  bool v21; // zf
  unsigned int v22; // ebx
  NTSTATUS v23; // eax
  __int64 v24; // r8
  unsigned int v25; // r14d
  bool v26; // zf
  unsigned int v27; // r14d
  unsigned int v28; // ecx
  int NewItem; // eax
  int v30; // r15d
  __int64 v31; // r8
  __int64 v32; // r8
  ULONG v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // r8
  struct p9fs::UniqueFid *v36; // [rsp+28h] [rbp-E0h]
  struct ErrorSite *v37; // [rsp+58h] [rbp-B0h] BYREF
  const char *v38; // [rsp+60h] [rbp-A8h]
  __int64 v39; // [rsp+68h] [rbp-A0h]
  _QWORD v40[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v41[8]; // [rsp+88h] [rbp-80h] BYREF
  struct ErrorSite *v42[2]; // [rsp+90h] [rbp-78h]
  PVOID P; // [rsp+A0h] [rbp-68h]
  char *v44; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v45; // [rsp+B0h] [rbp-58h]
  _QWORD v46[2]; // [rsp+B8h] [rbp-50h] BYREF
  char *v47; // [rsp+C8h] [rbp-40h] BYREF
  int v48; // [rsp+D0h] [rbp-38h]
  _QWORD v49[3]; // [rsp+D8h] [rbp-30h] BYREF
  const char *v50; // [rsp+F0h] [rbp-18h]
  _BYTE v51[4]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v52; // [rsp+FCh] [rbp-Ch]
  char v53; // [rsp+108h] [rbp+0h]
  struct ErrorSite *v54; // [rsp+110h] [rbp+8h]
  _BYTE v55[104]; // [rsp+128h] [rbp+20h] BYREF
  char v57; // [rsp+200h] [rbp+F8h]
  unsigned int v58; // [rsp+208h] [rbp+100h]
  int v59; // [rsp+210h] [rbp+108h] BYREF
  unsigned int v60; // [rsp+214h] [rbp+10Ch]

  pRelevantSrvOpen = a2->pRelevantSrvOpen;
  p_pNetRoot = &a2->Create.pNetRoot;
  v37 = (struct ErrorSite *)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
  v4 = this;
  LODWORD(pRelevantSrvOpen->Key) |= 0x203u;
  *(_QWORD *)&pRelevantSrvOpen->Flags = 0xFFFFFFFFLL;
  SdLength = a2->Create.SdLength;
  v38 = "p9fs::Session::Create";
  if ( (SdLength & 0x2000) != 0 )
  {
    v39 = 485;
    v40[0] = "P9: Unsupported create options: 0x%x\n";
    p9fs::TraceLog((p9fs *)&v37, (const struct ErrorSite *)0xC0000001LL, SdLength);
    return 3221225659LL;
  }
  v8 = *(unsigned __int16 **)&pRelevantSrvOpen->DesiredAccess;
  v39 = 490;
  v40[0] = "P9: Create: %wZ\n";
  p9fs::TraceLog((p9fs *)&v37, nullptr, (__int64)v8);
  v9 = *((_QWORD *)v8 + 1);
  v10 = (gsl::details *)((unsigned __int64)*v8 >> 1);
  v40[1] = v10;
  v40[2] = v9;
  if ( v9 == 0 && v10 != nullptr )
  {
    gsl::details::terminate(v10);
    JUMPOUT(0x14000A14ELL);
  }
  p9fs::NtPathUnescape((__int64)v41, (__m128i *)&v40[1]);
  if ( v41[0] == 0 )
  {
    v22 = (unsigned int)v42[0];
    v37 = (struct ErrorSite *)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
    v38 = "p9fs::Session::Create";
    v39 = 494;
    v40[0] = 0;
    p9fs::TraceLog((p9fs *)&v37, (const struct ErrorSite *)LODWORD(v42[0]), v11);
    v21 = v41[0] == 0;
    goto LABEL_99;
  }
  v12 = 92;
  v13 = *(_OWORD *)v42;
  v14 = P != nullptr;
  if ( v42[0] != nullptr )
  {
    v12 = (__int64)v42[1];
    if ( *(unsigned __int16 *)v42[1] == (P != nullptr ? 47 : 92) )
    {
      v40[1] = (char *)v42[0] - 1;
      v40[2] = (char *)v42[1] + 2;
      v13 = *(_OWORD *)&v40[1];
    }
  }
  v15 = (_QWORD)v13 == 0 || (*((_DWORD *)p_pNetRoot + 7) & 1) != 0;
  LOBYTE(v12) = v15;
  v57 = v15;
  p9fs::DetermineCreateMethod(&v37, p_pNetRoot, v12);
  if ( (_BYTE)v37 == 0 )
  {
    v49[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
    v49[1] = "p9fs::Session::Create";
    v49[2] = 513;
    v50 = nullptr;
    p9fs::TraceLog((p9fs *)v49, (const struct ErrorSite *)HIDWORD(v37), v16);
    if ( v41[0] != 0 && P != nullptr )
      ExFreePoolWithTag(P, 0);
    return HIDWORD(v37);
  }
  v17 = v14;
  v18 = v39;
  WORD2(v38) = v17 ? 47 : 92;
  if ( (_QWORD)v13 == 0 )
  {
    if ( (v39 & 8) == 0 )
    {
      *((_QWORD *)&a2->9 + 23) = 4;
      if ( v41[0] != 0 && P != nullptr )
        ExFreePoolWithTag(P, 0);
      return 3221225525LL;
    }
    v18 = v39 & 0xFA;
    LODWORD(v39) = v39 & 0xFFFFFFFA;
  }
  v19 = (p9fs::Session *)((char *)v4 + 80);
  v58 = *((_DWORD *)v4 + 58);
  if ( *((_BYTE *)v4 + 216) != 0 )
  {
    *(__int128 *)&v40[1] = v13;
    WOpen = p9fs::CreateWOpen((p9fs::Session *)((char *)v4 + 80), (p9fs *)a2, (__int64)&v37 + 4);
    v21 = v41[0] == 0;
    v22 = WOpen;
    goto LABEL_99;
  }
  v47 = (char *)v4 + 80;
  v48 = -1;
  *(_OWORD *)&v40[1] = v13;
  v23 = RxSetMinirdrCancelRoutine(a2, (PMRX_CALLDOWN)p9fs::Session::CancelRxContext);
  v25 = v23;
  if ( v23 < 0 )
  {
    v40[0] = 0;
    v37 = (struct ErrorSite *)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
    v38 = "p9fs::Session::Create";
    v39 = 544;
    p9fs::TraceLog((p9fs *)&v37, (const struct ErrorSite *)(unsigned int)v23, v24);
    p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, -1);
    v26 = v41[0] == 0;
LABEL_25:
    if ( !v26 && P != nullptr )
      ExFreePoolWithTag(P, 0);
    return v25;
  }
  v46[1] = a2;
  v46[0] = &p9fs::Session::ContextCancellationManager::`vftable';
  if ( (v18 & 1) == 0 )
    goto LABEL_34;
  p9fs::LookupParent(&v59, (char *)v4 + 80, *((unsigned int *)v4 + 58), &v40[1], (char *)&v37 + 4);
  if ( (_BYTE)v59 == 0 )
  {
    v37 = (struct ErrorSite *)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
    v38 = "p9fs::Session::Create";
    v39 = 552;
    v40[0] = 0;
    p9fs::TraceLog((p9fs *)&v37, (const struct ErrorSite *)v60, v24);
    p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, -1);
    if ( v41[0] != 0 && P != nullptr )
      ExFreePoolWithTag(P, 0);
    return v60;
  }
  v27 = v60;
  if ( v60 == -1 )
  {
    v13 = *(_OWORD *)&v40[1];
LABEL_34:
    v28 = v58;
    goto LABEL_35;
  }
  p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, v60);
  v13 = *(_OWORD *)&v40[1];
  v28 = v27;
  v58 = v27;
LABEL_35:
  v44 = (char *)v4 + 80;
  v45 = 0xFFFFFFFF;
  v25 = 0xC0000035;
  v59 = 0;
  while ( 1 )
  {
    *(__m128i *)&v40[1] = *((__m128i *)v4 + 15);
    if ( (v18 & 2) != 0 )
    {
      *(__int128 *)v49 = v13;
      p9fs::LookupItem(v51, v19, v28, v49, &v40[1], (char *)&v37 + 4, a2);
      if ( v51[0] != 0 )
      {
        p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v44, v52);
        v18 = v39;
      }
      else if ( v52 != -1073741772 || (v18 = v39, (v39 & 4) == 0) )
      {
        p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v44, -1);
        v46[0] = &p9fs::Session::ContextCancellationManager::`vftable';
        p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, -1);
        if ( v41[0] != 0 && P != nullptr )
          ExFreePoolWithTag(P, 0);
        return v52;
      }
    }
    if ( (v18 & 4) == 0 )
      break;
    *(__int128 *)v49 = v13;
    NewItem = p9fs::CreateNewItem(
                v19,
                (__int64)&v40[1],
                (struct p9fs::ICancellationManager *)v46,
                (__int64)&v37 + 4,
                v57,
                (__int64)a2);
    v18 = v39;
    v30 = NewItem;
    if ( NewItem >= 0 )
      break;
    if ( NewItem != -1073741267 && (NewItem != -1073741771 || (v39 & 2) == 0) )
      goto LABEL_56;
    if ( ++v59 >= 3 )
      break;
    v4 = this;
    v28 = v58;
  }
  if ( v59 == 3 )
  {
    p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v44, -1);
    v46[0] = &p9fs::Session::ContextCancellationManager::`vftable';
    p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, -1);
    if ( v41[0] != 0 && P != nullptr )
      ExFreePoolWithTag(P, 0);
    return 3221225861LL;
  }
  if ( (*((_DWORD *)&a2->9 + 24) & 0x10000) == 0
    || (*((_BYTE *)v19 + 136) == 0
      ? (v49[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp",
         v49[1] = "p9fs::CheckDeleteAccess",
         v49[2] = 330,
         v50 = "P9: Can't check for delete access with 9P2000.L\n",
         p9fs::TraceLog((p9fs *)v49, (const struct ErrorSite *)0xC0000001LL, v24),
         v30 = 0)
      : (v30 = p9fs::P9Client::Access(v19, v45, (p9fs::AccessFlags)v24, (struct p9fs::ICancellationManager *)v46)),
        v30 >= 0) )
  {
    if ( (v18 & 8) != 0 && (((unsigned __int8)v38 & 3) != 3 || (v18 & 0x10) != 0) )
    {
      p9fs::P9Client::Open(v19, (struct p9fs::ICancellationManager *)v46);
      if ( LOBYTE(v49[0]) == 0 )
      {
        v37 = (struct ErrorSite *)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
        v38 = "p9fs::Session::Create";
        v39 = 641;
        v40[0] = 0;
        p9fs::TraceLog((p9fs *)&v37, (const struct ErrorSite *)LODWORD(v49[1]), v32);
        p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v44, -1);
        v46[0] = &p9fs::Session::ContextCancellationManager::`vftable';
        p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, -1);
        if ( v41[0] != 0 && P != nullptr )
          ExFreePoolWithTag(P, 0);
        return LODWORD(v49[1]);
      }
      if ( v40[1] != v49[1] )
      {
        v33 = a2->Create.SdLength;
        *(__m128i *)&v40[1] = *(__m128i *)&v49[1];
        v34 = HIDWORD(_mm_srli_si128(*(__m128i *)&v49[1], 8).m128i_u64[0]);
        if ( (v33 & 1) != 0 )
        {
          if ( (v34 & 0x80u) == 0LL )
          {
            v25 = 0xC0000103;
LABEL_83:
            v37 = (struct ErrorSite *)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
            v38 = "p9fs::Session::Create";
            v39 = 649;
            v40[0] = 0;
            p9fs::TraceLog((p9fs *)&v37, (const struct ErrorSite *)v25, v32);
            p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v44, -1);
            v46[0] = &p9fs::Session::ContextCancellationManager::`vftable';
            p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, -1);
            v26 = v41[0] == 0;
            goto LABEL_25;
          }
          goto LABEL_80;
        }
        if ( (v34 & 0x80u) != 0LL )
        {
LABEL_80:
          if ( (v33 & 0x40) != 0 )
          {
            v25 = 0xC00000BA;
            goto LABEL_83;
          }
          if ( (v18 & 0x20) == 0 )
            goto LABEL_83;
        }
      }
    }
    p9fs::P9Client::GetAttr(v19, (struct p9fs::ICancellationManager *)v46);
    if ( v53 == 0 )
    {
      v37 = (struct ErrorSite *)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
      v38 = "p9fs::Session::Create";
      v39 = 657;
      v40[0] = 0;
      p9fs::TraceLog((p9fs *)&v37, (const struct ErrorSite *)(unsigned int)v54, v35);
      p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v44, -1);
      v46[0] = &p9fs::Session::ContextCancellationManager::`vftable';
      p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, -1);
      if ( v41[0] != 0 && P != nullptr )
        ExFreePoolWithTag(P, 0);
      return (unsigned int)v54;
    }
    v22 = p9fs::FinalizeCreate(
            (p9fs *)a2,
            (_RX_CONTEXT *)&v40[1],
            (struct p9fs::Qid *)v55,
            (struct p9fs::StatResult *)&v44,
            v36);
    p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v44, -1);
    v46[0] = &p9fs::Session::ContextCancellationManager::`vftable';
    p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, -1);
    v21 = v41[0] == 0;
LABEL_99:
    if ( !v21 && P != nullptr )
      ExFreePoolWithTag(P, 0);
    return v22;
  }
  v40[0] = 0;
  v37 = (struct ErrorSite *)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
  v38 = "p9fs::Session::Create";
  v39 = 619;
  p9fs::TraceLog((p9fs *)&v37, (const struct ErrorSite *)(unsigned int)v30, v31);
LABEL_56:
  p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v44, -1);
  v46[0] = &p9fs::Session::ContextCancellationManager::`vftable';
  p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v47, -1);
  if ( v41[0] != 0 && P != nullptr )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v30;
}


// ==================== 0x14000a158: ?CreateNewItem@p9fs@@YAJAEAVP9Client@1@AEAVUniqueFid@1@1V?$basic_string_view@G@std@@AEAUQid@1@AEAVICancellationManager@1@AEAUCreateMethod@1@_NPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::CreateNewItem(
        p9fs::P9Client *this,
        __int64 a2,
        p9fs::UniqueFid *a3,
        __m128i *a4,
        _OWORD *a5,
        struct p9fs::ICancellationManager *a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  int v10; // edx
  __int64 v14; // r8
  p9fs *v15; // rcx
  __int128 v17; // xmm0
  __int64 v18; // r8
  int v19; // [rsp+28h] [rbp-61h]
  __int16 v20; // [rsp+28h] [rbp-61h]
  int v21; // [rsp+30h] [rbp-59h]
  int v22; // [rsp+38h] [rbp-51h]
  __m128i v23; // [rsp+48h] [rbp-41h] BYREF
  __int64 v24; // [rsp+58h] [rbp-31h]
  __int64 v25; // [rsp+60h] [rbp-29h]
  const char *v26; // [rsp+68h] [rbp-21h] BYREF
  struct ErrorSite *v27[2]; // [rsp+70h] [rbp-19h]
  __int64 v28; // [rsp+80h] [rbp-9h]
  const char *v29; // [rsp+88h] [rbp-1h] BYREF
  struct ErrorSite *v30; // [rsp+90h] [rbp+7h]
  __int64 v31; // [rsp+98h] [rbp+Fh]
  __int64 v32; // [rsp+A0h] [rbp+17h]

  v10 = *(_DWORD *)(a2 + 8);
  if ( a8 != 0 )
  {
    v23 = *a4;
    p9fs::P9Client::MkDir(this, v19, v21, a6);
    if ( (_BYTE)v26 == 0 )
    {
      v25 = 0;
      v23.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
      v15 = (p9fs *)&v23;
      v24 = 288;
      v23.m128i_i64[1] = (__int64)"p9fs::CreateNewItem";
LABEL_4:
      p9fs::TraceLog(v15, (const struct ErrorSite *)LODWORD(v27[0]), v14);
      return LODWORD(v27[0]);
    }
    v17 = *(_OWORD *)v27;
    *(_QWORD *)(a9 + 584) = 2;
    *a5 = v17;
    v20 = *(_WORD *)(a7 + 8);
    v23 = *a4;
    p9fs::P9Client::WalkPath(this, v20);
    if ( (_BYTE)v29 == 0 )
    {
      v28 = 0;
      v26 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
      v27[1] = (struct ErrorSite *)294;
      v27[0] = (struct ErrorSite *)"p9fs::CreateNewItem";
      p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)(unsigned int)v30, v18);
      return (unsigned int)v30;
    }
    p9fs::UniqueFid::Reset(a3, (int)v30);
    if ( v31 != *(_QWORD *)a5 )
      return 3221226029LL;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = -1;
    p9fs::UniqueFid::Reset(a3, v10);
    v23 = *a4;
    p9fs::P9Client::Create(this, *(_DWORD *)(a7 + 4) | 0xC0, v21, v22, a6);
    if ( (_BYTE)v26 == 0 )
    {
      v32 = 0;
      v29 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
      v15 = (p9fs *)&v29;
      v31 = 309;
      v30 = (struct ErrorSite *)"p9fs::CreateNewItem";
      goto LABEL_4;
    }
    *a5 = *(_OWORD *)v27;
    *(_QWORD *)(a9 + 584) = 2;
    *(_DWORD *)(a7 + 12) &= ~8u;
  }
  return 0;
}


// ==================== 0x14000a34c: ?CreateWOpen@p9fs@@YAJAEAVP9Client@1@PEAU_RX_CONTEXT@@IV?$basic_string_view@G@std@@AEAUCreateMethod@1@@Z ====================
__int64 __fastcall p9fs::CreateWOpen(p9fs::P9Client *this, p9fs *a2, __int64 a3, __m128i *a4, unsigned int *a5)
{
  int v6; // edx
  int v7; // r10d
  int v9; // r11d
  int v10; // ecx
  int v11; // r8d
  unsigned int v12; // ecx
  int v13; // eax
  __int64 v14; // r8
  char v15; // dl
  unsigned int v16; // ebx
  PVOID v17; // rcx
  PVOID v19; // rcx
  PVOID v20; // rcx
  __int16 v21; // [rsp+28h] [rbp-E0h]
  struct p9fs::UniqueFid *v22; // [rsp+28h] [rbp-E0h]
  int v23; // [rsp+30h] [rbp-D8h]
  __m128i v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  const char *v26; // [rsp+70h] [rbp-98h]
  __int64 v27; // [rsp+78h] [rbp-90h]
  unsigned __int32 v28; // [rsp+80h] [rbp-88h]
  char v29; // [rsp+84h] [rbp-84h]
  _BYTE v30[16]; // [rsp+90h] [rbp-78h] BYREF
  PVOID P; // [rsp+A0h] [rbp-68h]
  _BYTE v32[104]; // [rsp+B0h] [rbp-58h] BYREF

  v6 = *((_DWORD *)a2 + 131);
  v7 = 0;
  v9 = 438;
  if ( (v6 & 1) != 0 )
  {
    a5[1] |= 0x10000u;
    v9 = 511;
    v6 = *((_DWORD *)a2 + 131);
  }
  else if ( (v6 & 0x40) != 0 )
  {
    v7 = 2;
  }
  v10 = v7 | 1;
  if ( (*((_DWORD *)a2 + 124) & 0x10000) == 0 )
    v10 = v7;
  v11 = v10 | 4;
  if ( (v6 & 0x200000) == 0 )
    v11 = v10;
  v12 = a5[3];
  if ( (v12 & 4) != 0 )
  {
    v13 = a5[1] | 0x40;
    a5[1] = v13;
    if ( (v12 & 2) == 0 )
      a5[1] = v13 | 0x80;
  }
  v23 = a5[1];
  v21 = *((_WORD *)a5 + 4);
  v24 = *a4;
  p9fs::P9Client::WOpen(this, v21, v23, v11, v9);
  v15 = v27;
  if ( (_BYTE)v27 == 0 )
  {
    v16 = v28;
    v26 = nullptr;
    v24.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
    v25 = 426;
    v24.m128i_i64[1] = (__int64)"p9fs::CreateWOpen";
    p9fs::TraceLog((p9fs *)&v24, (const struct ErrorSite *)v28, v14);
LABEL_31:
    if ( (_BYTE)v27 != 0 )
    {
      v20 = P;
      P = nullptr;
      if ( v20 != nullptr )
        ExFreePoolWithTag(v20, 0);
    }
    return v16;
  }
  switch ( v29 )
  {
    case 0:
      *((_QWORD *)a2 + 73) = *a5;
      goto LABEL_30;
    case 1:
      *((_QWORD *)a2 + 73) = 2;
      goto LABEL_30;
    case 2:
LABEL_22:
      v17 = P;
      P = nullptr;
      if ( v17 != nullptr )
        ExFreePoolWithTag(v17, 0);
      return 3221225530LL;
    case 3:
      v19 = P;
      P = nullptr;
      if ( v19 != nullptr )
        ExFreePoolWithTag(v19, 0);
      return 3221225524LL;
    case 4:
      if ( (v30[12] & 2) != 0 )
      {
        v24.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
        v25 = 449;
        v24.m128i_i64[1] = (__int64)"p9fs::CreateWOpen";
        v26 = "P9: Encountered symlink, target: %s\n";
        p9fs::TraceLog((p9fs *)&v24, nullptr, (__int64)P);
        v15 = v27;
      }
      if ( v15 == 0 )
        return 3221225530LL;
      goto LABEL_22;
    default:
LABEL_30:
      v24.m128i_i32[2] = v28;
      v24.m128i_i64[0] = (__int64)this;
      v16 = p9fs::FinalizeCreate(a2, (_RX_CONTEXT *)v30, (struct p9fs::Qid *)v32, (struct p9fs::StatResult *)&v24, v22);
      p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v24, -1);
      goto LABEL_31;
  }
}


// ==================== 0x14000a5b8: ?DetermineCreateMethod@p9fs@@YA?AV?$BasicExpected@UCreateMethod@p9fs@@J@util@@AEBU_NT_CREATE_PARAMETERS@@_N@Z ====================
__int64 __fastcall p9fs::DetermineCreateMethod(__int64 a1, int *a2, char a3)
{
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // edx
  int v8; // eax
  __int128 v9; // xmm0
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  const char *v13; // [rsp+38h] [rbp-18h]

  v4 = *a2;
  v5 = *a2 & 0x21;
  v11 = 0;
  LODWORD(v11) = 1;
  if ( (v4 & 2) != 0 )
  {
    v6 = (v5 != 0) + 1;
  }
  else if ( (v4 & 4) != 0 )
  {
    v6 = (v5 != 0) + 1025;
  }
  else
  {
    v6 = v5 == 0 ? 3 : 0;
  }
  v7 = a2[6];
  DWORD1(v11) = v6;
  switch ( v7 )
  {
    case 0u:
      if ( a3 != 0 )
        goto LABEL_13;
      HIDWORD(v11) |= 0x1Fu;
      v8 = v6 | 0x200;
      LODWORD(v11) = 0;
      goto LABEL_24;
    case 1u:
      HIDWORD(v11) |= 0x2Bu;
      goto LABEL_25;
    case 2u:
      HIDWORD(v11) |= 5u;
      goto LABEL_25;
    case 3u:
      HIDWORD(v11) |= 0x2Fu;
LABEL_25:
      v9 = v11;
      *(_BYTE *)a1 = 1;
      *(__int128 *)(a1 + 4) = v9;
      return a1;
    case 4u:
      if ( a3 != 0 )
        goto LABEL_13;
      HIDWORD(v11) |= 0x1Au;
LABEL_16:
      v8 = v6 | 0x200;
      LODWORD(v11) = 3;
LABEL_24:
      DWORD1(v11) = v8;
      goto LABEL_25;
    case 5u:
      if ( a3 != 0 )
        goto LABEL_13;
      HIDWORD(v11) |= 0x1Fu;
      goto LABEL_16;
    default:
      break;
  }
  v12 = 182;
  *(_QWORD *)&v11 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
  *((_QWORD *)&v11 + 1) = "p9fs::DetermineCreateMethod";
  v13 = "P9: Invalid create disposition: %d\n";
  p9fs::TraceLog((p9fs *)&v11, (const struct ErrorSite *)0xC0000001LL, v7, 3);
LABEL_13:
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 4) = -1073741811;
  return a1;
}


// ==================== 0x14000a700: ?FinalizeCreate@p9fs@@YAJPEAU_RX_CONTEXT@@AEAUQid@1@AEAUStatResult@1@$$QEAVUniqueFid@1@@Z ====================
__int64 __fastcall p9fs::FinalizeCreate(
        struct _RX_CONTEXT *this,
        _RX_CONTEXT *a2,
        struct p9fs::Qid *a3,
        struct p9fs::StatResult *a4)
{
  PMRX_FOBX NetFobx; // rax
  int v10; // eax
  _LARGE_INTEGER *v11; // r9
  int v12; // edx
  struct _MRX_FCB_ *pFcb; // rcx
  __int64 v14; // rcx
  PMRX_SRV_OPEN pRelevantSrvOpen; // rax
  PMRX_SRV_OPEN v16; // r8
  int v17; // [rsp+30h] [rbp-69h] BYREF
  __int64 v18; // [rsp+38h] [rbp-61h] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h] BYREF
  _LARGE_INTEGER v20; // [rsp+48h] [rbp-51h] BYREF
  _LARGE_INTEGER v21; // [rsp+50h] [rbp-49h] BYREF
  _LARGE_INTEGER v22; // [rsp+58h] [rbp-41h] BYREF
  _LARGE_INTEGER v23; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v24[5]; // [rsp+68h] [rbp-31h] BYREF
  struct _FCB_INIT_PACKET InitPacket; // [rsp+90h] [rbp-9h] BYREF
  __int64 *v26; // [rsp+D8h] [rbp+3Fh]
  int v27; // [rsp+100h] [rbp+67h] BYREF

  NetFobx = RxCreateNetFobx(this, this->pRelevantSrvOpen);
  this->pFobx = NetFobx;
  if ( NetFobx == nullptr )
    return 3221225626LL;
  this->pFcb[1].Header.FilterContexts.Blink = *(struct _LIST_ENTRY **)&a2->NodeTypeCode;
  v10 = *((_DWORD *)a3 + 4);
  v27 = 0;
  v19 = 0;
  v20.QuadPart = 0;
  v21.QuadPart = 0;
  v22.QuadPart = 0;
  v17 = v10;
  p9fs::ConvertFileTimes(a3, (const struct p9fs::StatResult *)&v19, &v20, &v21, &v22);
  v23.QuadPart = 0;
  v18 = 0;
  p9fs::ConvertFileSize(a3, (const struct p9fs::StatResult *)&v18, &v23, v11);
  v12 = SBYTE4(a2->ContextListEntry.Flink);
  pFcb = this->pFcb;
  InitPacket.pAttributes = nullptr;
  InitPacket.pNumLinks = (PULONG)&v27;
  InitPacket.pCreationTime = (PLARGE_INTEGER)&v17;
  InitPacket.pLastAccessTime = (PLARGE_INTEGER)&v19;
  InitPacket.pLastWriteTime = &v20;
  InitPacket.pLastChangeTime = &v21;
  InitPacket.pAllocationSize = &v22;
  InitPacket.pFileSize = &v23;
  InitPacket.pValidDataLength = (PLARGE_INTEGER)&v18;
  v26 = &v18;
  RxFinishFcbInitialization(pFcb, (RX_FILE_TYPE)((v12 >> 7) + 60450), &InitPacket);
  v14 = *((unsigned int *)a4 + 2);
  *((_DWORD *)a4 + 2) = -1;
  pRelevantSrvOpen = this->pRelevantSrvOpen;
  v24[2] = 378;
  *(_QWORD *)&pRelevantSrvOpen->Flags = v14;
  v16 = this->pRelevantSrvOpen;
  v24[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
  v24[1] = "p9fs::FinalizeCreate";
  v24[3] = "P9: Create: %wZ succeeded; fid = %d\n";
  p9fs::TraceLog((p9fs *)v24, nullptr, *(_QWORD *)&v16->DesiredAccess, v16->Flags);
  return 0;
}


// ==================== 0x14000a890: ?LookupItem@p9fs@@YA?AV?$BasicExpected@IJ@util@@AEAVP9Client@1@IV?$basic_string_view@G@std@@AEAUQid@1@AEAUCreateMethod@1@PEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::LookupItem(
        __int64 a1,
        p9fs::P9Client *a2,
        __int64 a3,
        __m128i *a4,
        __int64 a5,
        unsigned int *a6,
        __int64 a7)
{
  __int64 v10; // r8
  int v11; // ebx
  bool v12; // zf
  __int64 v13; // r8
  char v14; // cl
  int v15; // edx
  int v16; // ebx
  __m128i v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  const char *v21; // [rsp+50h] [rbp-20h] BYREF
  struct ErrorSite *v22; // [rsp+58h] [rbp-18h]
  __int128 v23; // [rsp+60h] [rbp-10h]

  v18 = *a4;
  p9fs::P9Client::WalkPath(a2, *((_WORD *)a6 + 4));
  if ( (_BYTE)v21 == 0 )
  {
    v11 = (int)v22;
    v20 = 0;
    v18.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
    v19 = 256;
    v18.m128i_i64[1] = (__int64)"p9fs::LookupItem";
    p9fs::TraceLog((p9fs *)&v18, (const struct ErrorSite *)(unsigned int)v22, v10);
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 4) = v11;
    return a1;
  }
  v12 = a4->m128i_i64[0] == 0;
  v13 = (unsigned int)v22;
  v18.m128i_i32[2] = (int)v22;
  v18.m128i_i64[0] = (__int64)a2;
  if ( !v12 )
    *(_OWORD *)a5 = v23;
  v14 = *(_BYTE *)(a5 + 12);
  v15 = *(_DWORD *)(a7 + 524);
  if ( (v15 & 1) != 0 )
  {
    if ( v14 >= 0 )
    {
      v16 = -1073741565;
      goto LABEL_15;
    }
    a6[1] |= 0x10000u;
  }
  else if ( v14 >= 0 )
  {
    v16 = 0;
    goto LABEL_15;
  }
  if ( (v15 & 0x40) != 0 )
  {
    v16 = -1073741638;
  }
  else if ( (a6[3] & 0x20) != 0 )
  {
    v16 = 0;
  }
  else
  {
    v16 = -1073741771;
  }
LABEL_15:
  if ( v16 >= 0 )
  {
    *(_QWORD *)(a7 + 584) = *a6;
    a6[3] &= ~4u;
    *(_BYTE *)a1 = 1;
    v18.m128i_i32[2] = -1;
    *(_DWORD *)(a1 + 4) = v13;
  }
  else
  {
    v21 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\create.cpp";
    v23 = 0x10Bu;
    v22 = (struct ErrorSite *)"p9fs::LookupItem";
    p9fs::TraceLog((p9fs *)&v21, (const struct ErrorSite *)(unsigned int)v16, v13);
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 4) = v16;
  }
  p9fs::UniqueFid::Reset((p9fs::UniqueFid *)&v18, -1);
  return a1;
}


// ==================== 0x14000aa04: ?LookupParent@p9fs@@YA?AV?$BasicExpected@IJ@util@@AEAVP9Client@1@IAEAV?$basic_string_view@G@std@@AEAUCreateMethod@1@@Z ====================
__int64 __fastcall p9fs::LookupParent(__int64 a1, p9fs::P9Client *a2, __int64 a3, __m128i *a4, __int64 a5)
{
  __int64 v8; // r8
  __int64 v9; // rax
  __m128i v10; // xmm6
  __int16 v12; // [rsp+20h] [rbp-58h]
  __m128i v13; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+48h] [rbp-30h]

  v8 = *(unsigned __int16 *)(a5 + 8);
  v13 = *a4;
  v9 = p9fs::PathDissectLast(v14, &v13, v8);
  v10 = *(__m128i *)(v9 + 16);
  if ( *(_QWORD *)v9 == 0 && (*(_DWORD *)(a5 + 12) & 4) == 0 )
  {
    *(_DWORD *)(a1 + 4) = -1;
LABEL_9:
    *(_BYTE *)a1 = 1;
    return a1;
  }
  v12 = *(_WORD *)(a5 + 8);
  v13 = *(__m128i *)v9;
  p9fs::P9Client::WalkPath(a2, v12);
  if ( v14[0] != 0 )
  {
    *(_DWORD *)(a1 + 4) = v15;
    *a4 = v10;
    goto LABEL_9;
  }
  *(_BYTE *)a1 = 0;
  if ( v15 == -1073741772 )
    *(_DWORD *)(a1 + 4) = -1073741766;
  else
    *(_DWORD *)(a1 + 4) = v15;
  return a1;
}


// ==================== 0x14000aaf0: <lambda_db9de5964e1bd3f2ba08d009c80347e5>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_db9de5964e1bd3f2ba08d009c80347e5>::<lambda_invoker_cdecl><void *>(PVOID Context)
{
  p9fs::UserCallback::CancelWaiters(Context);
  if ( Context != nullptr )
    p9fs::UserCallback::ReleaseReference(Context);
}


// ==================== 0x14000ab9c: ?AddWaiter@UserCallback@p9fs@@QEAA?AV?$BasicExpected@_NJ@util@@AEAVWaitRxContext@2@@Z ====================
_BYTE *__fastcall p9fs::UserCallback::AddWaiter(p9fs::UserCallback *this, _BYTE *a2, _QWORD *a3)
{
  char *v4; // rsi
  __int64 v7; // rdx
  bool v8; // bp

  v4 = (char *)this + 48;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v7 = *((_QWORD *)this + 7);
  v8 = v7 == 0;
  if ( *((_QWORD *)this + 1) != 0 || v7 != 0 )
  {
    *a3 = this;
    if ( _InterlockedIncrement64((volatile signed __int64 *)this) <= 1 )
      __fastfail(0xEu);
    if ( v7 != 0 )
      *(_QWORD *)(*((_QWORD *)this + 8) + 24LL) = a3;
    else
      *((_QWORD *)this + 7) = a3;
    *((_QWORD *)this + 8) = a3;
    if ( v7 == 0 )
      p9fs::UserCallback::SetCallbackTimeout(this);
    *a2 = 1;
    a2[4] = v8;
  }
  else
  {
    *a2 = 0;
    *((_DWORD *)a2 + 1) = -1073741275;
  }
  if ( v4 != nullptr )
  {
    ExReleasePushLockExclusiveEx(v4, 0);
    KeLeaveCriticalRegion();
  }
  return a2;
}


// ==================== 0x14000ac90: ?CallUserCallback@UserCallbackManager@p9fs@@QEAAJU_LUID@@AEAVWaitRxContext@2@V?$basic_string_view@G@std@@@Z ====================
__int64 __fastcall p9fs::UserCallbackManager::CallUserCallback(
        _LIST_ENTRY *a1,
        _LUID a2,
        struct p9fs::WaitRxContext *a3,
        __m128i *a4)
{
  struct p9fs::WaitRxContext *v5; // rsi
  _LIST_ENTRY *v7; // r14
  __int64 v8; // r8
  int v9; // r13d
  unsigned __int64 v11; // rbx
  __int64 v12; // r8
  PVOID v13; // rbx
  char v14; // r14
  volatile signed __int64 *v15; // rsi
  unsigned int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // r9
  __int64 v19; // r8
  gsl::details *v20; // rcx
  __int64 v21; // rax
  void *v22; // r14
  unsigned __int64 v23; // rdi
  __int64 v24; // rbx
  gsl::details *v25; // rax
  gsl::details *v26; // rcx
  PVOID P[2]; // [rsp+38h] [rbp-89h] BYREF
  const char *v28; // [rsp+48h] [rbp-79h] BYREF
  const char *v29; // [rsp+50h] [rbp-71h]
  __int64 v30; // [rsp+58h] [rbp-69h]
  const char *v31; // [rsp+60h] [rbp-61h]
  struct ErrorSite *v32[2]; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v33[3]; // [rsp+78h] [rbp-49h] BYREF
  volatile signed __int64 *v34; // [rsp+90h] [rbp-31h]
  __m128i v35; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v36[4]; // [rsp+A8h] [rbp-19h] BYREF
  _QWORD v37[10]; // [rsp+C8h] [rbp+7h] BYREF

  v5 = a3;
  v7 = a1;
  if ( (unsigned int)Feature_3466560825__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v35 = *a4;
    v9 = 0;
    if ( p9fs::IsValidDistributionName((unsigned __int64 *)&v35) == 0 )
    {
      v36[2] = 600;
      v36[3] = "P9: Invalid instance name for callback.\n";
      v36[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
      v36[1] = "p9fs::UserCallbackManager::CallUserCallback";
      p9fs::TraceLog((p9fs *)v36, (const struct ErrorSite *)0xC0000001LL, v8);
      return 3221225485LL;
    }
  }
  else
  {
    v9 = 0;
  }
  v11 = (unsigned __int64)&v7[1];
  v33[0] = (unsigned __int64)&v7[1];
  while ( 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v11, 0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))p9fs::UserCallbackManager::FindCallbackWithLockHeld)(v7, P, a2);
    if ( v11 != 0 )
    {
      ExReleasePushLockSharedEx(v11, 0);
      KeLeaveCriticalRegion();
    }
    v13 = P[0];
    if ( P[0] == nullptr )
    {
      v16 = 0xC0000225;
      v14 = 0;
      LODWORD(v34) = -1073741275;
      v17 = 0xC0000225;
      P[0] = nullptr;
      v9 = -1073741275;
LABEL_18:
      v15 = v34;
      goto LABEL_19;
    }
    p9fs::UserCallback::AddWaiter((p9fs::UserCallback *)P[0], v32, v5);
    if ( LOBYTE(v32[0]) == 0 )
    {
      v37[3] = 0;
      v9 = HIDWORD(v32[0]);
      v37[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
      v37[1] = "p9fs::UserCallbackManager::FindCallbackAndAddWaiter";
      v37[2] = 824;
      p9fs::TraceLog((p9fs *)v37, (const struct ErrorSite *)HIDWORD(v32[0]), v12);
      v14 = 0;
      v16 = v9;
      LODWORD(v34) = v9;
      if ( v13 != nullptr )
      {
        p9fs::UserCallback::ReleaseReference(v13);
        v16 = v9;
      }
      P[0] = nullptr;
      v17 = v9;
      goto LABEL_18;
    }
    v14 = 1;
    if ( BYTE4(v32[0]) != 0 )
      break;
    v15 = nullptr;
    v34 = nullptr;
    if ( v13 != nullptr )
    {
      p9fs::UserCallback::ReleaseReference(v13);
      v9 = 0;
    }
    P[0] = nullptr;
    v16 = 0;
    v17 = 0;
LABEL_19:
    if ( v14 != 0 )
      goto LABEL_24;
    v28 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    v29 = "p9fs::UserCallbackManager::CallUserCallback";
    if ( v9 != -1073741275 )
    {
      v31 = nullptr;
      v30 = 613;
      p9fs::TraceLog((p9fs *)&v28, (const struct ErrorSite *)v16, v12);
      return v17;
    }
    v30 = 616;
    v31 = "P9: Waiting for callback to be registered.\n";
    p9fs::TraceLog((p9fs *)&v28, nullptr, v12);
    v17 = p9fs::UserCallbackManager::NotifyUserProcess(a1, a2, a3);
    if ( v17 != -1073741267 )
      return v17;
    v11 = v33[0];
    v9 = 0;
    v7 = a1;
    v5 = a3;
  }
  v15 = (volatile signed __int64 *)v13;
LABEL_24:
  if ( v15 != nullptr && _InterlockedIncrement64(v15) <= 1 )
    __fastfail(0xEu);
  if ( v15 != nullptr )
  {
    p9fs::UserCallback::ReleaseReference((PVOID)v15);
    v28 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    v29 = "p9fs::UserCallbackManager::CallUserCallback";
    v30 = 642;
    v18 = a4->m128i_i64[1];
    v19 = a4->m128i_u32[0];
    v31 = "P9: Invoking user-mode callback for instance %.*S.\n";
    p9fs::TraceLog((p9fs *)&v28, nullptr, v19, v18);
    if ( (unsigned int)Feature_4077019448__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v35 = *a4;
      p9fs::UserCallback::InvokeRequest(v15, &v35);
    }
    else
    {
      v21 = *((_QWORD *)v15 + 1);
      v22 = *(void **)(v21 + 544);
      v23 = *(unsigned int *)(v21 + 556);
      if ( v22 == nullptr && *(_DWORD *)(v21 + 556) != 0
        || (v35 = *a4, v35.m128i_i64[0] == -1)
        || (v20 = (gsl::details *)v35.m128i_i64[1], v35.m128i_i64[1] == 0) && v35.m128i_i64[0] != 0
        || (v24 = 2 * v35.m128i_i64[0], v35.m128i_i64[1] == 0) && v24 != 0 )
      {
        gsl::details::terminate(v20);
        __debugbreak();
      }
      v32[1] = (struct ErrorSite *)v35.m128i_i64[1];
      v33[0] = v23;
      v33[1] = (unsigned __int64)v22;
      v32[0] = (struct ErrorSite *)(2 * v35.m128i_i64[0]);
      gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>((unsigned __int64 *)v32, v33);
      P[0] = (PVOID)v23;
      P[1] = v22;
      v25 = p9fs::ReinterpretSpan<unsigned short,enum gsl::byte>((gsl::details *)v36, P);
      v26 = (gsl::details *)a4->m128i_i64[0];
      if ( a4->m128i_i64[0] >= *(_QWORD *)v25 )
      {
        gsl::details::terminate(v26);
        JUMPOUT(0x14000B0CFLL);
      }
      *(_WORD *)(*((_QWORD *)v25 + 1) + 2LL * (_QWORD)v26) = 0;
      p9fs::UserCallback::CompleteRequest((p9fs::UserCallback *)v15, 0, v24 + 2);
    }
    p9fs::UserCallback::ReleaseReference((PVOID)v15);
  }
  else
  {
    v28 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    v31 = "P9: Waiting for existing callback.\n";
    v29 = "p9fs::UserCallbackManager::CallUserCallback";
    v30 = 636;
    p9fs::TraceLog((p9fs *)&v28, nullptr, v12);
  }
  return 259;
}


// ==================== 0x14000b0d8: ?CancelCallback@UserCallbackManager@p9fs@@AEAAXAEAVUserCallback@2@@Z ====================
void __fastcall p9fs::UserCallbackManager::CancelCallback(p9fs::UserCallbackManager *this, p9fs::UserCallback *a2)
{
  char *v3; // rdi
  char v4; // si
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  v3 = (char *)this + 16;
  if ( (unsigned int)Feature_1724279097__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3, 0);
    if ( *((_BYTE *)a2 + 81) != 0 )
    {
      v5 = *((_QWORD *)a2 + 4);
      if ( *(p9fs::UserCallback **)(v5 + 8) != (p9fs::UserCallback *)((char *)a2 + 32)
        || (p9fs::UserCallback *)*(v6 = *((_QWORD **)a2 + 5)) != (p9fs::UserCallback *)((char *)a2 + 32) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      v4 = 1;
      *(_QWORD *)(v5 + 8) = v6;
      *((_BYTE *)a2 + 81) = 0;
    }
    else
    {
      v4 = 0;
    }
    if ( v3 != nullptr )
    {
      ExReleasePushLockExclusiveEx(v3, 0);
      KeLeaveCriticalRegion();
    }
    p9fs::UserCallback::CancelWaiters(a2);
    if ( *((_QWORD *)a2 + 1) != 0 )
      p9fs::UserCallback::CompleteRequest(a2, -1073741536, 0);
    if ( v4 != 0 )
      p9fs::UserCallback::ReleaseReference(a2);
  }
  else
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3, 0);
    p9fs::UserCallback::RemoveFromList(a2);
    p9fs::UserCallback::ReleaseReference(a2);
    if ( v3 != nullptr )
    {
      ExReleasePushLockExclusiveEx(v3, 0);
      KeLeaveCriticalRegion();
    }
    p9fs::UserCallback::CancelWaiters(a2);
    if ( *((_QWORD *)a2 + 1) != 0 )
      p9fs::UserCallback::CompleteRequest(a2, -1073741536, 0);
  }
}


// ==================== 0x14000b230: ?CancelRxContext@UserCallbackManager@p9fs@@CAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::UserCallbackManager::CancelRxContext(PRX_CONTEXT RxContext)
{
  p9fs::UserCallback *v1; // rbx

  v1 = (p9fs::UserCallback *)_InterlockedExchange64((volatile __int64 *)&RxContext->MRxContext[3], 0);
  if ( v1 != nullptr )
  {
    p9fs::UserCallbackManager::CancelCallback((p9fs::UserCallbackManager *)RxContext->MRxContext[2], v1);
    p9fs::UserCallback::ReleaseReference(v1);
  }
  return 0;
}


// ==================== 0x14000b26c: ?CancelTimer@UserCallback@p9fs@@AEAAXXZ ====================
void __fastcall p9fs::UserCallback::CancelTimer(_QWORD *P)
{
  __int64 v2; // rcx

  v2 = P[9];
  if ( v2 != 0 && (unsigned __int8)ExCancelTimer(v2, 0) != 0 )
    p9fs::UserCallback::ReleaseReference(P);
}


// ==================== 0x14000b2a8: ?CancelWaiters@UserCallback@p9fs@@QEAAXXZ ====================
void __fastcall p9fs::UserCallback::CancelWaiters(_QWORD *P)
{
  char *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rsi
  void *v5; // rbx

  v2 = (char *)(P + 6);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v3 = P[7];
  P[7] = 0;
  P[8] = 0;
  p9fs::UserCallback::CancelTimer(P);
  if ( v2 != nullptr )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
  if ( v3 != 0 )
  {
    do
    {
      v4 = *(_QWORD *)(v3 + 24);
      v5 = (void *)_InterlockedExchange64((volatile __int64 *)v3, 0);
      if ( v5 != nullptr )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v3 + 8))(*(_QWORD *)(v3 + 16), 3221225676LL, 0);
        p9fs::UserCallback::ReleaseReference(v5);
      }
      v3 = v4;
    }
    while ( v4 != 0 );
  }
}


// ==================== 0x14000b364: ?CompleteRequest@UserCallback@p9fs@@CAXPEAU_RX_CONTEXT@@J_K@Z ====================
static void __fastcall p9fs::UserCallback::CompleteRequest(_RX_CONTEXT *a1, unsigned int a2, ULONG_PTR a3)
{
  void *v6; // rcx

  v6 = (void *)_InterlockedExchange64((volatile __int64 *)&a1->MRxContext[3], 0);
  if ( v6 != nullptr )
    p9fs::UserCallback::ReleaseReference(v6);
  a1->CurrentIrp->IoStatus.Status = a2;
  a1->CurrentIrp->IoStatus.Information = a3;
  RxCompleteRequestEx(a1, a1->CurrentIrp, a2);
}


// ==================== 0x14000b3cc: ?CompleteRequest@UserCallback@p9fs@@QEAAXJ_K@Z ====================
void __fastcall p9fs::UserCallback::CompleteRequest(p9fs::UserCallback *this, unsigned int a2, ULONG_PTR a3)
{
  __int64 v6; // r8
  _RX_CONTEXT *v7; // rbx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)Feature_4077019448__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((char *)this + 48, 0);
    v7 = (_RX_CONTEXT *)_InterlockedExchange64((volatile __int64 *)this + 1, 0);
    if ( this != (p9fs::UserCallback *)-48LL )
    {
      ExReleasePushLockExclusiveEx((char *)this + 48, 0);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    v7 = (_RX_CONTEXT *)_InterlockedExchange64((volatile __int64 *)this + 1, 0);
  }
  if ( v7 != nullptr )
  {
    p9fs::UserCallback::CompleteRequest(v7, a2, a3);
  }
  else
  {
    v8[2] = 135;
    v8[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    v8[1] = "p9fs::UserCallback::CompleteRequest";
    v8[3] = "P9: Invalid attempt to invoke a user-mode callback.\n";
    p9fs::TraceLog((p9fs *)v8, (const struct ErrorSite *)0xC0000001LL, v6);
  }
}


// ==================== 0x14000b4bc: ?DeleteTimer@details@p9fs@@YAXPEAU_EX_TIMER@@@Z ====================
void __fastcall p9fs::details::DeleteTimer(p9fs::details *this, struct _EX_TIMER *a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  ExDeleteTimer(this, a2, a3, 0);
}


// ==================== 0x14000b4e4: ?FindCallbackWithLockHeld@UserCallbackManager@p9fs@@AEBA?AV?$SharedPtr@VUserCallback@p9fs@@@2@U_LUID@@@Z ====================
volatile signed __int64 **__fastcall p9fs::UserCallbackManager::FindCallbackWithLockHeld(
        _QWORD **a1,
        volatile signed __int64 **a2,
        __int64 a3)
{
  _QWORD *v3; // rax
  volatile signed __int64 *v4; // r9

  v3 = *a1;
  if ( *a1 == a1 )
  {
LABEL_5:
    *a2 = nullptr;
  }
  else
  {
    while ( 1 )
    {
      v4 = v3 - 4;
      if ( a3 == *(v3 - 2) || a3 == *((_QWORD *)v4 + 3) )
        break;
      v3 = (_QWORD *)*v3;
      if ( v3 == a1 )
        goto LABEL_5;
    }
    *a2 = v4;
    if ( _InterlockedIncrement64(v4) <= 1 )
      __fastfail(0xEu);
  }
  return a2;
}


// ==================== 0x14000b548: ?FindOrInsertCallbackWithLockHeld@UserCallbackManager@p9fs@@AEAA?AV?$SharedPtr@VUserCallback@p9fs@@@2@U_LUID@@@Z ====================
_QWORD *__fastcall p9fs::UserCallbackManager::FindOrInsertCallbackWithLockHeld(_LIST_ENTRY *a1, _QWORD *a2, __int64 a3)
{
  p9fs::UserCallback *v6; // rax
  p9fs::UserCallback *v7; // rax
  p9fs::UserCallback *v8; // rdi
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  p9fs::UserCallbackManager::FindCallbackWithLockHeld(a1, (volatile signed __int64 **)&P, a3);
  if ( P != nullptr )
  {
    *a2 = P;
    return a2;
  }
  v6 = (p9fs::UserCallback *)operator new(88);
  if ( v6 == nullptr || (v7 = p9fs::UserCallback::UserCallback(v6, nullptr, (_LUID)a3, 0, a1), v8 = v7, v7 == nullptr) )
  {
LABEL_7:
    *a2 = 0;
    return a2;
  }
  if ( (int)p9fs::UserCallback::Initialize(v7) < 0 )
  {
    p9fs::UserCallback::RemoveFromList(v8);
    p9fs::UserCallback::ReleaseReference(v8);
    goto LABEL_7;
  }
  *a2 = v8;
  if ( _InterlockedIncrement64((volatile signed __int64 *)v8) <= 1 )
    __fastfail(0xEu);
  if ( P != nullptr )
    p9fs::UserCallback::ReleaseReference(P);
  return a2;
}


// ==================== 0x14000b620: ?Initialize@UserCallback@p9fs@@QEAAJXZ ====================
__int64 __fastcall p9fs::UserCallback::Initialize(p9fs::UserCallback *this)
{
  __int64 Timer; // rax
  struct _EX_TIMER *v3; // rdx
  __int64 v4; // r8
  p9fs::details *v5; // rcx
  __int64 v6; // rdi
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 9) != 0 )
    return 0;
  Timer = ExAllocateTimer(p9fs::UserCallback::TimerCallback, this, 0);
  v5 = *((p9fs::details **)this + 9);
  v6 = Timer;
  if ( v5 != nullptr )
    p9fs::details::DeleteTimer(v5, v3, v4);
  *((_QWORD *)this + 9) = v6;
  if ( v6 != 0 )
    return 0;
  v8[3] = 0;
  v8[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
  v8[2] = 96;
  v8[1] = "p9fs::UserCallback::Initialize";
  p9fs::TraceLog((p9fs *)v8, (const struct ErrorSite *)0xC000009ALL, v4);
  return 3221225626LL;
}


// ==================== 0x14000b6b8: ?InvokeRequest@UserCallback@p9fs@@QEAAXV?$basic_string_view@G@std@@@Z ====================
void __fastcall p9fs::UserCallback::InvokeRequest(__int64 a1, __int128 *a2)
{
  __int64 v3; // rsi
  gsl::details *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r14
  __int64 v10; // rbx
  gsl::details *v11; // rax
  gsl::details *v12; // rcx
  unsigned __int64 v13[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v14[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v16; // [rsp+50h] [rbp-30h]
  _QWORD v17[4]; // [rsp+60h] [rbp-20h] BYREF

  v3 = a1 + 48;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v7 = _InterlockedExchange64((volatile __int64 *)(a1 + 8), 0);
  if ( v7 != 0 )
  {
    v8 = *(_QWORD *)(v7 + 544);
    v9 = *(unsigned int *)(v7 + 556);
    if ( v8 == 0 && *(_DWORD *)(v7 + 556) != 0
      || (_QWORD)(v16 = *a2) == -1
      || *((_QWORD *)&v16 + 1) == 0 && (_QWORD)v16 != 0
      || (v10 = 2 * v16, *((_QWORD *)&v16 + 1) == 0) && v10 != 0 )
    {
      gsl::details::terminate(v5);
      JUMPOUT(0x14000B862LL);
    }
    v13[0] = v9;
    v13[1] = v8;
    v14[0] = 2 * v16;
    v14[1] = *((_QWORD *)&v16 + 1);
    gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(v14, v13);
    v15[0] = v9;
    v15[1] = v8;
    v11 = p9fs::ReinterpretSpan<unsigned short,enum gsl::byte>((gsl::details *)v17, v15);
    v12 = *(gsl::details **)a2;
    if ( *(_QWORD *)a2 >= *(_QWORD *)v11 )
    {
      gsl::details::terminate(v12);
      __debugbreak();
    }
    *(_WORD *)(*((_QWORD *)v11 + 1) + 2LL * (_QWORD)v12) = 0;
    if ( a1 != -48 )
    {
      ExReleasePushLockExclusiveEx(v3, 0);
      KeLeaveCriticalRegion();
    }
    p9fs::UserCallback::CompleteRequest((_RX_CONTEXT *)v7, 0, v10 + 2);
  }
  else
  {
    v17[2] = 171;
    v17[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    v17[1] = "p9fs::UserCallback::InvokeRequest";
    v17[3] = "P9: Invalid attempt to invoke a user-mode callback.\n";
    p9fs::TraceLog((p9fs *)v17, (const struct ErrorSite *)0xC0000001LL, v6);
    if ( a1 != -48 )
    {
      ExReleasePushLockExclusiveEx(v3, 0);
      KeLeaveCriticalRegion();
    }
  }
}


// ==================== 0x14000b86c: ?NotifyUserProcess@UserCallbackManager@p9fs@@AEAAJU_LUID@@AEAVWaitRxContext@2@@Z ====================
__int64 __fastcall p9fs::UserCallbackManager::NotifyUserProcess(
        _LIST_ENTRY *this,
        _LUID a2,
        struct p9fs::WaitRxContext *a3)
{
  int updated; // eax
  __int64 v7; // r8
  unsigned int v8; // edi
  volatile signed __int64 *v10; // rax
  PVOID v11; // rbx
  _QWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // esi
  const char *v16; // [rsp+40h] [rbp-20h] BYREF
  const char *v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  PVOID P; // [rsp+98h] [rbp+38h] BYREF

  updated = ZwUpdateWnfStateData(&WNF_9P_UNKNOWN_DISTRO_NAME, 0, 0, 0, 0, 0, 0);
  v8 = updated;
  if ( updated >= 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(this + 1, 0);
    p9fs::UserCallbackManager::FindOrInsertCallbackWithLockHeld(this, &P, *(_QWORD *)&a2);
    v10 = (volatile signed __int64 *)P;
    if ( P != nullptr )
    {
      if ( *((_QWORD *)P + 1) != 0 || *((_QWORD *)P + 7) != 0 )
      {
        p9fs::UserCallback::ReleaseReference(P);
        if ( this != (_LIST_ENTRY *)-16LL )
        {
          ExReleasePushLockExclusiveEx(this + 1, 0);
          KeLeaveCriticalRegion();
        }
        return 3221226029LL;
      }
      else
      {
        *(_QWORD *)a3 = P;
        if ( _InterlockedIncrement64(v10) <= 1 )
          __fastfail(0xEu);
        v11 = P;
        v12 = P;
        *((_QWORD *)v10 + 7) = a3;
        v12[8] = a3;
        *((_BYTE *)v12 + 80) = 1;
        v13 = p9fs::UserCallback::SetCallbackTimeout((p9fs::UserCallback *)v12);
        v15 = v13;
        if ( v13 >= 0 )
        {
          p9fs::UserCallback::ReleaseReference(v11);
          if ( this != (_LIST_ENTRY *)-16LL )
          {
            ExReleasePushLockExclusiveEx(this + 1, 0);
            KeLeaveCriticalRegion();
          }
          return 259;
        }
        else
        {
          v19 = 0;
          v16 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
          v18 = 919;
          v17 = "p9fs::UserCallbackManager::NotifyUserProcess";
          p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)(unsigned int)v13, v14);
          p9fs::UserCallback::ReleaseReference(v11);
          if ( this != (_LIST_ENTRY *)-16LL )
          {
            ExReleasePushLockExclusiveEx(this + 1, 0);
            KeLeaveCriticalRegion();
          }
          return v15;
        }
      }
    }
    else
    {
      if ( this != (_LIST_ENTRY *)-16LL )
      {
        ExReleasePushLockExclusiveEx(this + 1, 0);
        KeLeaveCriticalRegion();
      }
      return 3221225626LL;
    }
  }
  else
  {
    v19 = 0;
    v16 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    v18 = 899;
    v17 = "p9fs::UserCallbackManager::NotifyUserProcess";
    p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)(unsigned int)updated, v7);
    return v8;
  }
}


// ==================== 0x14000ba7c: ?RegisterUserCallback@UserCallbackManager@p9fs@@QEAAJPEAU_RX_CONTEXT@@@Z ====================
__int64 __fastcall p9fs::UserCallbackManager::RegisterUserCallback(_LIST_ENTRY *this, _RX_CONTEXT *a2)
{
  __int64 v4; // r8
  PVOID v6; // rbx
  bool v7; // zf
  volatile signed __int64 **CallbackWithLockHeld; // rax
  __int64 v9; // r8
  p9fs::UserCallback *v10; // rsi
  char v11; // bl
  p9fs::UserCallback *v12; // rax
  p9fs::UserCallback *v13; // rax
  int v14; // r12d
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD v17[3]; // [rsp+38h] [rbp-59h]
  __m128i v18[2]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v19; // [rsp+78h] [rbp-19h] BYREF
  __int64 v20; // [rsp+88h] [rbp-9h]
  const char *v21; // [rsp+90h] [rbp-1h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp+7h] BYREF
  PVOID v23; // [rsp+F8h] [rbp+67h] BYREF
  PVOID P; // [rsp+100h] [rbp+6Fh] BYREF

  SeCaptureSubjectContext(&SubjectContext);
  *(_OWORD *)v17 = *p9fs::GetLogonInformation(&v19, &SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  v18[1] = *(__m128i *)v17;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(this + 1, 0);
  v4 = *((unsigned int *)&a2->9 + 39);
  v18[0] = 0;
  if ( (unsigned int)v4 < 0x202 )
  {
    v20 = 508;
    *(_QWORD *)&v19 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    *((_QWORD *)&v19 + 1) = "p9fs::UserCallbackManager::RegisterUserCallback";
    v21 = "P9: User callback buffer too small: %lu bytes.\n";
    p9fs::TraceLog((p9fs *)&v19, (const struct ErrorSite *)0xC0000001LL, v4);
    if ( this != (_LIST_ENTRY *)-16LL )
    {
      ExReleasePushLockExclusiveEx(this + 1, 0);
      KeLeaveCriticalRegion();
    }
    return 3221225507LL;
  }
  p9fs::UserCallbackManager::FindCallbackWithLockHeld(this, (volatile signed __int64 **)&v23, v17[0]);
  v6 = v23;
  v7 = v23 == nullptr;
  if ( v23 == nullptr )
  {
    CallbackWithLockHeld = p9fs::UserCallbackManager::FindCallbackWithLockHeld(
                             this,
                             (volatile signed __int64 **)&P,
                             v17[1]);
    v6 = (PVOID)*CallbackWithLockHeld;
    *CallbackWithLockHeld = nullptr;
    v23 = v6;
    if ( P != nullptr )
      p9fs::UserCallback::ReleaseReference(P);
    v7 = v6 == nullptr;
  }
  if ( !v7 )
  {
    p9fs::UserCallback::ReplyCallback(v6);
    if ( LOBYTE(v17[0]) == 0 )
    {
      v21 = nullptr;
      *(_QWORD *)&v19 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
      *((_QWORD *)&v19 + 1) = "p9fs::UserCallbackManager::RegisterUserCallback";
      v20 = 525;
      p9fs::TraceLog((p9fs *)&v19, (const struct ErrorSite *)LODWORD(v17[1]), v9);
      if ( v6 != nullptr )
        p9fs::UserCallback::ReleaseReference(v6);
      if ( this != (_LIST_ENTRY *)-16LL )
      {
        ExReleasePushLockExclusiveEx(this + 1, 0);
        KeLeaveCriticalRegion();
      }
      return LODWORD(v17[1]);
    }
    v10 = (p9fs::UserCallback *)v6;
    v18[0] = *(__m128i *)&v17[1];
LABEL_17:
    v11 = 1;
    a2->MRxContext[2] = this;
    a2->MRxContext[3] = v10;
    if ( _InterlockedIncrement64((volatile signed __int64 *)v10) <= 1 )
      __fastfail(0xEu);
    if ( RxSetMinirdrCancelRoutine(a2, (PMRX_CALLDOWN)p9fs::UserCallbackManager::CancelRxContext) >= 0 )
      goto LABEL_39;
    if ( (unsigned int)Feature_1724279097__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( *((_BYTE *)v10 + 81) != 0 )
      {
        v15 = *((_QWORD *)v10 + 4);
        if ( *(p9fs::UserCallback **)(v15 + 8) != (p9fs::UserCallback *)((char *)v10 + 32)
          || (p9fs::UserCallback *)*(v16 = *((_QWORD **)v10 + 5)) != (p9fs::UserCallback *)((char *)v10 + 32) )
        {
          __fastfail(3u);
        }
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        *((_BYTE *)v10 + 81) = 0;
      }
      else
      {
        v11 = 0;
      }
      p9fs::UserCallback::CompleteRequest(v10, 0xC0000120, 0);
      if ( v11 == 0 )
        goto LABEL_39;
    }
    else
    {
      p9fs::UserCallback::RemoveFromList(v10);
      p9fs::UserCallback::CompleteRequest(v10, 0xC0000120, 0);
    }
    p9fs::UserCallback::ReleaseReference(v10);
LABEL_39:
    if ( this != (_LIST_ENTRY *)-16LL )
    {
      ExReleasePushLockExclusiveEx(this + 1, 0);
      KeLeaveCriticalRegion();
    }
    if ( v18[0].m128i_i64[0] != 0 )
      p9fs::UserCallbackManager::ResumeWaiters((const struct p9fs::WaiterList *)v18);
    if ( v23 != nullptr )
      p9fs::UserCallback::ReleaseReference(v23);
    return 259;
  }
  v12 = (p9fs::UserCallback *)operator new(88);
  if ( v12 != nullptr
    && (v13 = p9fs::UserCallback::UserCallback(v12, a2, (_LUID)v17[0], (_LUID)v17[1], this), v10 = v13, v13 != nullptr) )
  {
    v14 = p9fs::UserCallback::Initialize(v13);
    if ( v14 >= 0 )
      goto LABEL_17;
    p9fs::UserCallback::RemoveFromList(v10);
    p9fs::UserCallback::ReleaseReference(v10);
    if ( v6 != nullptr )
      p9fs::UserCallback::ReleaseReference(v6);
    if ( this != (_LIST_ENTRY *)-16LL )
    {
      ExReleasePushLockExclusiveEx(this + 1, 0);
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v14;
  }
  else
  {
    if ( v6 != nullptr )
      p9fs::UserCallback::ReleaseReference(v6);
    if ( this != (_LIST_ENTRY *)-16LL )
    {
      ExReleasePushLockExclusiveEx(this + 1, 0);
      KeLeaveCriticalRegion();
    }
    return 3221225626LL;
  }
}


// ==================== 0x14000be4c: ?ReleaseReference@UserCallback@p9fs@@QEAA_NXZ ====================
char __fastcall p9fs::UserCallback::ReleaseReference(volatile signed __int64 *P, struct _EX_TIMER *a2, __int64 a3)
{
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  char v7; // di
  p9fs::details *v9; // rcx

  v4 = _InterlockedExchangeAdd64(P, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  v6 = v4 - 1;
  if ( !v5 )
    return 0;
  if ( v6 != 0 )
    __fastfail(0xEu);
  v7 = 1;
  if ( P != nullptr )
  {
    v9 = *((p9fs::details **)P + 9);
    if ( v9 != nullptr )
      p9fs::details::DeleteTimer(v9, a2, a3);
    ExFreePoolWithTag((PVOID)P, 0);
  }
  return v7;
}


// ==================== 0x14000beb8: ?RemoveFromList@UserCallback@p9fs@@QEAAXXZ ====================
void __fastcall p9fs::UserCallback::RemoveFromList(p9fs::UserCallback *this)
{
  __int64 v1; // r8
  _QWORD *v2; // rdx

  v1 = *((_QWORD *)this + 4);
  if ( *(p9fs::UserCallback **)(v1 + 8) != (p9fs::UserCallback *)((char *)this + 32)
    || (p9fs::UserCallback *)*(v2 = *((_QWORD **)this + 5)) != (p9fs::UserCallback *)((char *)this + 32) )
  {
    __fastfail(3u);
  }
  *v2 = v1;
  *(_QWORD *)(v1 + 8) = v2;
  p9fs::UserCallback::CancelTimer(this);
}


// ==================== 0x14000bef4: ?RemoveWaiter@UserCallback@p9fs@@AEAAXPEAVWaitRxContext@2@@Z ====================
void __fastcall p9fs::UserCallback::RemoveWaiter(_QWORD *P, struct p9fs::WaitRxContext *a2)
{
  char *v3; // rbx
  __int64 v5; // r8
  struct p9fs::WaitRxContext *v6; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (char *)(P + 6);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = P[7];
  if ( (struct p9fs::WaitRxContext *)v5 == a2 )
  {
    P[7] = *((_QWORD *)a2 + 3);
    if ( (struct p9fs::WaitRxContext *)P[8] == a2 )
      P[8] = 0;
    p9fs::UserCallback::CancelTimer(P);
  }
  else
  {
    if ( v5 == 0 )
      goto LABEL_11;
    do
    {
      v6 = *(struct p9fs::WaitRxContext **)(v5 + 24);
      if ( v6 == a2 )
        break;
      v5 = *(_QWORD *)(v5 + 24);
    }
    while ( v6 != nullptr );
    if ( v5 != 0 )
    {
      *(_QWORD *)(v5 + 24) = *((_QWORD *)a2 + 3);
      *((_QWORD *)a2 + 3) = 0;
      if ( a2 == (struct p9fs::WaitRxContext *)P[8] )
        P[8] = v5;
    }
    else
    {
LABEL_11:
      v7[2] = 437;
      v7[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
      v7[1] = "p9fs::UserCallback::RemoveWaiter";
      v7[3] = "P9: Attempt to remove waiter that is not in the list.\n";
      p9fs::TraceLog((p9fs *)v7, (const struct ErrorSite *)0xC0000001LL, v5);
    }
  }
  if ( v3 != nullptr )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
  }
}


// ==================== 0x14000bffc: ?ReplyCallback@UserCallback@p9fs@@QEAA?AV?$BasicExpected@UWaiterList@p9fs@@J@util@@PEAU_RX_CONTEXT@@AEBULogonInformation@2@@Z ====================
__int64 __fastcall p9fs::UserCallback::ReplyCallback(_DWORD *P, __int64 a2, __int64 a3, _DWORD *a4)
{
  char *v4; // r14
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  const char *v17; // [rsp+38h] [rbp-28h]
  const char *v18; // [rsp+40h] [rbp-20h] BYREF
  const char *v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  const char *v21; // [rsp+58h] [rbp-8h]

  *((_QWORD *)&v15 + 1) = 0;
  v4 = (char *)(P + 12);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  if ( *((_QWORD *)P + 1) != 0 )
  {
    v16 = 205;
    v17 = "P9: Received reply to callback that's not waiting.\n";
    *(_QWORD *)&v15 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    *((_QWORD *)&v15 + 1) = "p9fs::UserCallback::ReplyCallback";
    p9fs::TraceLog((p9fs *)&v15, (const struct ErrorSite *)0xC0000001LL, v9);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = -1073700861;
  }
  else
  {
    if ( *((_BYTE *)P + 80) != 0 )
    {
      if ( P[4] == *a4 && P[5] == a4[1] )
        a4 += 2;
      *((_QWORD *)P + 3) = *(_QWORD *)a4;
      v21 = "P9: Received callback registration after trigger-start.\n";
      BYTE8(v15) = 1;
      *((_BYTE *)P + 80) = 0;
      v20 = 227;
    }
    else
    {
      v20 = 233;
      v21 = "P9: Received callback reply.\n";
    }
    v18 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    v19 = "p9fs::UserCallback::ReplyCallback";
    p9fs::TraceLog((p9fs *)&v18, nullptr, v9);
    *((_QWORD *)P + 1) = a3;
    v21 = "P9: Received callback reply.\n";
    v18 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
    v19 = "p9fs::UserCallback::ReplyCallback";
    v20 = 237;
    p9fs::TraceLog((p9fs *)&v18, nullptr, v10);
    *(_DWORD *)(*((_QWORD *)P + 1) + 176LL) = 259;
    v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 1) + 40LL) + 184LL);
    *(_BYTE *)(v11 + 3) |= 1u;
    v12 = *((_QWORD *)P + 7);
    *((_QWORD *)P + 7) = 0;
    *((_QWORD *)P + 8) = 0;
    *(_QWORD *)&v15 = v12;
    p9fs::UserCallback::CancelTimer(P);
    v13 = v15;
    *(_BYTE *)a2 = 1;
    *(__int128 *)(a2 + 8) = v13;
  }
  if ( v4 != nullptr )
  {
    ExReleasePushLockExclusiveEx(v4, 0);
    KeLeaveCriticalRegion();
  }
  return a2;
}


// ==================== 0x14000c1cc: ?ResumeWaiters@UserCallbackManager@p9fs@@CAXAEBUWaiterList@2@@Z ====================
static void __fastcall p9fs::UserCallbackManager::ResumeWaiters(
        const struct p9fs::WaiterList *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rbp
  volatile signed __int64 *v6; // rbx
  struct _EX_TIMER *v7; // rdx
  __int64 v8; // r8
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a1;
  v4 = *((_BYTE *)a1 + 8);
  if ( *(_QWORD *)a1 != 0 )
  {
    do
    {
      v5 = *(_QWORD *)(v3 + 24);
      v9[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
      v9[2] = 741;
      v9[1] = "p9fs::UserCallbackManager::ResumeWaiters";
      v9[3] = "P9: Retrying create.\n";
      p9fs::TraceLog((p9fs *)v9, nullptr, a3);
      v6 = (volatile signed __int64 *)_InterlockedExchange64((volatile __int64 *)v3, 0);
      if ( v6 != nullptr )
      {
        LOBYTE(a3) = v4;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v3 + 8))(*(_QWORD *)(v3 + 16), 0, a3);
        v4 = 1;
        p9fs::UserCallback::ReleaseReference(v6, v7, v8);
      }
      else
      {
        v4 = 1;
      }
      v3 = v5;
    }
    while ( v5 != 0 );
  }
}


// ==================== 0x14000c27c: ?SetCallbackTimeout@UserCallback@p9fs@@AEAAJXZ ====================
__int64 __fastcall p9fs::UserCallback::SetCallbackTimeout(p9fs::UserCallback *this)
{
  if ( _InterlockedIncrement64((volatile signed __int64 *)this) <= 1 )
    __fastfail(0xEu);
  ExSetTimer(*((_QWORD *)this + 9), -200000000, 0, 0);
  return 0;
}


// ==================== 0x14000c2d0: ?TimerCallback@UserCallback@p9fs@@CAXPEAU_EX_TIMER@@PEAX@Z ====================
static void __fastcall p9fs::UserCallback::TimerCallback(struct _EX_TIMER *a1, void *a2, __int64 a3)
{
  NTSTATUS v4; // eax
  struct _EX_TIMER *v5; // rdx
  __int64 v6; // r8
  volatile signed __int64 *v7; // rcx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v8[2] = 471;
  v8[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\sys\\usercallback.cpp";
  v8[1] = "p9fs::UserCallback::TimerCallback";
  v8[3] = "P9: User callback timed out.\n";
  p9fs::TraceLog((p9fs *)v8, nullptr, a3);
  v4 = RxDispatchToWorkerThread(
         p9fs::GlobalDevice,
         NormalWorkQueue,
         (PRX_WORKERTHREAD_ROUTINE)<lambda_db9de5964e1bd3f2ba08d009c80347e5>::<lambda_invoker_cdecl><void *>,
         a2);
  v7 = nullptr;
  if ( v4 < 0 )
    v7 = (volatile signed __int64 *)a2;
  if ( v7 != nullptr )
    p9fs::UserCallback::ReleaseReference(v7, v5, v6);
}


// ==================== 0x14000c350: Feature_1724279097__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1724279097__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1724279097__private_featureState & 0x10) != 0 )
    return Feature_1724279097__private_featureState & 1;
  else
    return Feature_1724279097__private_IsEnabledFallback((unsigned int)Feature_1724279097__private_featureState, 3);
}


// ==================== 0x14000c388: Feature_1724279097__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1724279097__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1724279097__private_descriptor);
}


// ==================== 0x14000c3a4: Feature_4077019448__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_4077019448__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4077019448__private_featureState & 0x10) != 0 )
    return Feature_4077019448__private_featureState & 1;
  else
    return Feature_4077019448__private_IsEnabledFallback((unsigned int)Feature_4077019448__private_featureState, 3);
}


// ==================== 0x14000c3dc: Feature_4077019448__private_IsEnabledFallback ====================
__int64 __fastcall Feature_4077019448__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4077019448__private_descriptor);
}


// ==================== 0x14000c4f0: ?GetNewFid@FidProvider@p9fs@@QEAA?AV?$BasicExpected@VFidLease@p9fs@@J@util@@XZ ====================
__int64 __fastcall p9fs::FidProvider::GetNewFid(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  ULONG ClearBitsAndSet; // eax
  __m128i v7; // [rsp+20h] [rbp-20h]
  __m128i v8; // [rsp+30h] [rbp-10h] BYREF

  v2 = a1 + 32;
  v7.m128i_i8[8] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 32));
  v7.m128i_i64[0] = v2;
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 16), 1u, *(_DWORD *)(a1 + 40));
  if ( ClearBitsAndSet == -1 )
  {
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = -1073741670;
  }
  else
  {
    v8.m128i_i64[0] = a1;
    *(_DWORD *)(a1 + 40) = ClearBitsAndSet + 1;
    *(_DWORD *)(a2 + 16) = ClearBitsAndSet;
    *(_BYTE *)a2 = 1;
    *(_QWORD *)(a2 + 8) = a1;
    v8.m128i_i32[2] = -1;
    p9fs::FidLease::~FidLease((p9fs::FidLease *)&v8);
  }
  if ( a1 != -32 )
  {
    v8 = v7;
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v8);
  }
  return a2;
}


// ==================== 0x14000c5c0: <lambda_22d39e197da456b3d32f68b152e2332a>::<lambda_invoker_cdecl><p9fs::StatFsResult const &,void *> ====================
LONG __fastcall <lambda_22d39e197da456b3d32f68b152e2332a>::<lambda_invoker_cdecl><p9fs::StatFsResult const &,void *>(
        _OWORD *a1,
        __int64 a2)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm2
  __int128 v4; // xmm3

  v2 = a1[1];
  v3 = a1[2];
  v4 = a1[3];
  *(_OWORD *)(a2 + 32) = *a1;
  *(_OWORD *)(a2 + 48) = v2;
  *(_OWORD *)(a2 + 64) = v3;
  *(_OWORD *)(a2 + 80) = v4;
  return KeSetEvent((PRKEVENT)a2, 0, 0);
}


// ==================== 0x14000c610: <lambda_edb110ea19d8f19021e8b0574b5db902>::<lambda_invoker_cdecl><unsigned int,unsigned short,gsl::span<enum gsl::byte const ,-1>,void *> ====================
LONG __fastcall <lambda_edb110ea19d8f19021e8b0574b5db902>::<lambda_invoker_cdecl><unsigned int,unsigned short,gsl::span<enum gsl::byte const ,-1>,void *>(
        gsl::details *a1,
        unsigned __int16 a2,
        __m128i *a3,
        __int64 a4)
{
  __m128i v4; // xmm0
  unsigned __int64 v6; // rdx
  __m128i v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h]
  __m128i v10; // [rsp+40h] [rbp-18h] BYREF

  v4 = *a3;
  *(_DWORD *)(a4 + 32) = (_DWORD)a1;
  v8 = v4;
  if ( a2 != 0 )
  {
    v6 = 13 * (unsigned int)a2 - 13;
    if ( v8.m128i_i64[0] < v6 || (v10.m128i_i64[0] = v8.m128i_i64[0] - v6, v8.m128i_i64[0] - v6 == -1) )
    {
      gsl::details::terminate(a1);
      JUMPOUT(0x14000C6A4LL);
    }
    v9 = 0;
    v10.m128i_i64[1] = v6 + v8.m128i_i64[1];
    v8 = v10;
    *(__m128i *)(a4 + 40) = *(__m128i *)p9fs::SpanReader::Qid(&v8, &v10);
  }
  return KeSetEvent((PRKEVENT)a4, 0, 0);
}


// ==================== 0x14000c6b0: <lambda_a9925a96b5dba09fd9b9e575892a499b>::<lambda_invoker_cdecl><unsigned int,enum p9fs::WOpenStatus,unsigned int,p9fs::Qid,std::basic_string_view<char>,unsigned int,p9fs::StatResult const &,void *> ====================
LONG __fastcall <lambda_a9925a96b5dba09fd9b9e575892a499b>::<lambda_invoker_cdecl><unsigned int,enum p9fs::WOpenStatus,unsigned int,p9fs::Qid,std::basic_string_view<char>,unsigned int,p9fs::StatResult const &,void *>(
        int a1,
        char a2,
        int a3,
        __int128 *a4,
        __int128 *a5,
        LONG a6,
        __int64 a7,
        PRKEVENT Event)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm4
  __int128 v10; // xmm5
  LIST_ENTRY v11; // xmm6
  __int128 v12; // xmm7
  __int128 v13; // xmm8
  struct _LIST_ENTRY *v14; // xmm1_8
  __int128 v15; // xmm2
  __int128 v16; // kr00_16
  unsigned __int64 v17; // rsi
  struct _LIST_ENTRY *v18; // rax
  gsl::details *v19; // rcx
  struct _LIST_ENTRY *v20; // r14
  struct _LIST_ENTRY *Blink; // rcx

  v8 = *a4;
  v9 = *(_OWORD *)(a7 + 16);
  v10 = *(_OWORD *)(a7 + 32);
  v11 = *(LIST_ENTRY *)(a7 + 48);
  v12 = *(_OWORD *)(a7 + 64);
  v13 = *(_OWORD *)(a7 + 80);
  v14 = *(struct _LIST_ENTRY **)(a7 + 96);
  Event[3].Header.WaitListHead = *(LIST_ENTRY *)a7;
  LODWORD(Event[1].Header.WaitListHead.Flink) = a1;
  *(_OWORD *)&Event[4].Header.Lock = v9;
  BYTE4(Event[1].Header.WaitListHead.Flink) = a2;
  v15 = *a5;
  *(_OWORD *)&Event[4].Header.WaitListHead.Blink = v10;
  LODWORD(Event[1].Header.WaitListHead.Blink) = a3;
  Event[5].Header.WaitListHead = v11;
  Event[3].Header.LockNV = a6;
  *(_OWORD *)&Event[6].Header.Lock = v12;
  v16 = v15;
  *(_OWORD *)&Event[6].Header.WaitListHead.Blink = v13;
  *(__int128 *)&Event[2].Header.Lock = v8;
  v17 = v15 + 1;
  Event[7].Header.WaitListHead.Flink = v14;
  v18 = (struct _LIST_ENTRY *)operator new(v15 + 1);
  v20 = v18;
  if ( v18 != nullptr )
  {
    if ( v17 == -1
      || (_QWORD)v16 == -1
      || *((_QWORD *)&v16 + 1) == 0 && (_QWORD)v16 != 0
      || v17 < (unsigned __int64)v16
      || *((_QWORD *)&v16 + 1) == 0 && (_QWORD)v16 != 0
      || (unsigned __int64)v16 > v17
      || (memmove(v18, *((const void **)&v16 + 1), v16), (unsigned __int64)v16 >= v17) )
    {
      gsl::details::terminate(v19);
      JUMPOUT(0x14000C831LL);
    }
    *((_BYTE *)&v20->Flink + v16) = 0;
    Blink = Event[2].Header.WaitListHead.Blink;
    Event[2].Header.WaitListHead.Blink = v20;
    if ( Blink != nullptr )
      ExFreePoolWithTag(Blink, 0);
  }
  else
  {
    Event[1].Header.LockNV = -1073741670;
  }
  return KeSetEvent(Event, 0, 0);
}


// ==================== 0x14000c840: <lambda_30cf6f079ea55f4a40fdd58abaac4824>::<lambda_invoker_cdecl><long,void *> ====================
void __fastcall <lambda_30cf6f079ea55f4a40fdd58abaac4824>::<lambda_invoker_cdecl><long,void *>(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // r8d
  p9fs::P9Client *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  char v8; // [rsp+40h] [rbp-20h] BYREF
  struct p9fs::Exchange *v9; // [rsp+48h] [rbp-18h] BYREF
  __m128i v10; // [rsp+50h] [rbp-10h] BYREF

  if ( (int)a1 < 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(a2 + 16))(a1, *(_QWORD *)(a2 + 24));
LABEL_3:
    ExFreePoolWithTag((PVOID)a2, 0);
    return;
  }
  v3 = p9fs::P9Client::FillData(*(p9fs::P9Client **)a2);
  if ( v3 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 16))((unsigned int)v3, *(_QWORD *)(a2 + 24));
    goto LABEL_3;
  }
  *(_BYTE *)(*(_QWORD *)a2 + 136LL) = 1;
  v5 = *(p9fs::P9Client **)a2;
  v10 = unk_140016080;
  p9fs::P9Client::Negotiate(
    (_DWORD)v5,
    (unsigned int)&v8,
    v4,
    (unsigned int)&v10,
    (__int64)<lambda_c933fc9062ce2667756562a26b0fdb68>::<lambda_invoker_cdecl><void *>,
    (__int64)<lambda_8faea8a631605488efaf5d06e1103da2>::<lambda_invoker_cdecl><long,void *>,
    a2);
  if ( v8 == 0 )
  {
    v6 = (unsigned int)v9;
    goto LABEL_9;
  }
  v7 = p9fs::P9Client::SendExchange(*(p9fs::P9Client **)a2, v9, true);
  v6 = (unsigned int)v7;
  if ( v7 < 0 )
  {
LABEL_9:
    (*(void (__fastcall **)(__int64, _QWORD))(a2 + 16))(v6, *(_QWORD *)(a2 + 24));
    if ( v8 != 0 )
      p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v9);
    goto LABEL_3;
  }
  if ( v8 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v9);
}


// ==================== 0x14000c940: <lambda_8faea8a631605488efaf5d06e1103da2>::<lambda_invoker_cdecl><long,void *> ====================
void __fastcall <lambda_8faea8a631605488efaf5d06e1103da2>::<lambda_invoker_cdecl><long,void *>(
        unsigned int a1,
        p9fs::P9Client **P)
{
  int v4; // r8d
  p9fs::P9Client *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-50h]
  __int64 v9; // [rsp+28h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-40h]
  char v11; // [rsp+40h] [rbp-30h] BYREF
  struct p9fs::Exchange *v12; // [rsp+48h] [rbp-28h] BYREF
  __m128i v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]
  const char *v15; // [rsp+68h] [rbp-8h]

  v14 = 154;
  v13.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
  v13.m128i_i64[1] = (__int64)"p9fs::P9Client::Connect::<lambda_30cf6f079ea55f4a40fdd58abaac4824>::()::<lambda_8faea8a631"
                              "605488efaf5d06e1103da2>::operator ()";
  v15 = "Negotiate() failed with 0x%x";
  p9fs::TraceLog((p9fs *)&v13, (const struct ErrorSite *)0xC0000001LL, a1);
  if ( a1 != -1073740701 )
  {
    ((void (__fastcall *)(_QWORD, p9fs::P9Client *))P[2])(a1, P[3]);
    goto LABEL_9;
  }
  *((_BYTE *)*P + 136) = 0;
  v5 = *P;
  v10 = (__int64)P[3];
  v9 = (__int64)P[2];
  v8 = (__int64)P[1];
  v13 = unk_140016090;
  p9fs::P9Client::Negotiate((_DWORD)v5, (unsigned int)&v11, v4, (unsigned int)&v13, v8, v9, v10);
  if ( v11 != 0 )
  {
    v7 = p9fs::P9Client::SendExchange(*P, v12, true);
    v6 = (unsigned int)v7;
    if ( v7 >= 0 )
      goto LABEL_6;
  }
  else
  {
    v6 = (unsigned int)v12;
  }
  ((void (__fastcall *)(__int64, p9fs::P9Client *))P[2])(v6, P[3]);
LABEL_6:
  if ( v11 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v12);
LABEL_9:
  ExFreePoolWithTag(P, 0);
}


// ==================== 0x14000ca60: <lambda_c933fc9062ce2667756562a26b0fdb68>::<lambda_invoker_cdecl><void *> ====================
void __fastcall <lambda_c933fc9062ce2667756562a26b0fdb68>::<lambda_invoker_cdecl><void *>(
        void (__fastcall **P)(_QWORD))
{
  P[1](P[3]);
  ExFreePoolWithTag(P, 0);
}


// ==================== 0x14000caa0: <lambda_eca00b9f7bec20695cca93b88e62ba91>::<lambda_invoker_cdecl><p9fs::Qid,unsigned int,void *> ====================
LONG __fastcall <lambda_eca00b9f7bec20695cca93b88e62ba91>::<lambda_invoker_cdecl><p9fs::Qid,unsigned int,void *>(
        __int128 *a1,
        int a2,
        __int64 a3)
{
  __int128 v3; // xmm0

  v3 = *a1;
  *(_DWORD *)(a3 + 48) = a2;
  *(__int128 *)(a3 + 32) = v3;
  return KeSetEvent((PRKEVENT)a3, 0, 0);
}


// ==================== 0x14000cae0: <lambda_cb63b31bc136f3dc874582943a742327>::<lambda_invoker_cdecl><p9fs::Qid,void *> ====================
LONG __fastcall <lambda_cb63b31bc136f3dc874582943a742327>::<lambda_invoker_cdecl><p9fs::Qid,void *>(
        __m128i *a1,
        __int64 a2)
{
  *(__m128i *)(a2 + 32) = *a1;
  return KeSetEvent((PRKEVENT)a2, 0, 0);
}


// ==================== 0x14000cb10: <lambda_f2b2459de070180cb9d191c0493c3427>::<lambda_invoker_cdecl><gsl::span<enum gsl::byte const ,-1>,void *> ====================
LONG __fastcall <lambda_f2b2459de070180cb9d191c0493c3427>::<lambda_invoker_cdecl><gsl::span<enum gsl::byte const ,-1>,void *>(
        unsigned __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v3; // rdi
  __m128i v5; // xmm0
  gsl::details *v6; // rcx
  unsigned __int64 v7; // rax
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF
  __m128i v9; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a1;
  if ( *a1 <= *(_QWORD *)(a2 + 32) )
  {
    v5 = *(__m128i *)(a2 + 32);
    v9 = *(__m128i *)a1;
    v8 = v5;
    gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>((unsigned __int64 *)&v9, (unsigned __int64 *)&v8);
    v7 = *(_QWORD *)(a2 + 32);
    if ( v3 == -1 )
    {
      v8.m128i_i64[0] = *(_QWORD *)(a2 + 32);
      if ( v7 != -1 )
        goto LABEL_9;
    }
    else if ( v7 >= v3 )
    {
      v8.m128i_i64[0] = v3;
LABEL_9:
      v8.m128i_i64[1] = *(_QWORD *)(a2 + 40);
      *(__m128i *)(a2 + 32) = v8;
      return KeSetEvent((PRKEVENT)a2, 0, 0);
    }
    gsl::details::terminate(v6);
    JUMPOUT(0x14000CBABLL);
  }
  *(_DWORD *)(a2 + 24) = -1073741434;
  return KeSetEvent((PRKEVENT)a2, 0, 0);
}


// ==================== 0x14000cbc0: <lambda_0edc01e6e64b501bbf8dc1ae09b4c941>::<lambda_invoker_cdecl><unsigned __int64,p9fs::Qid,p9fs::StatResult const &,void *> ====================
LONG __fastcall <lambda_0edc01e6e64b501bbf8dc1ae09b4c941>::<lambda_invoker_cdecl><unsigned __int64,p9fs::Qid,p9fs::StatResult const &,void *>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int128 v4; // xmm3
  __int128 v5; // xmm4
  __int128 v6; // xmm5
  __int64 v7; // xmm0_8
  __int128 v8; // xmm1
  __int128 v9; // xmm6
  __int128 v10; // xmm7
  __int128 v11; // xmm8

  v4 = *a3;
  v5 = a3[1];
  v6 = a3[2];
  v7 = *((_QWORD *)a3 + 12);
  v8 = *a2;
  v9 = a3[3];
  v10 = a3[4];
  v11 = a3[5];
  *(_QWORD *)(a4 + 32) = a1;
  *(_OWORD *)(a4 + 56) = v4;
  *(_OWORD *)(a4 + 72) = v5;
  *(_OWORD *)(a4 + 88) = v6;
  *(_OWORD *)(a4 + 104) = v9;
  *(_OWORD *)(a4 + 120) = v10;
  *(_OWORD *)(a4 + 136) = v11;
  *(_QWORD *)(a4 + 152) = v7;
  *(__int128 *)(a4 + 40) = v8;
  return KeSetEvent((PRKEVENT)a4, 0, 0);
}


// ==================== 0x14000ccc4: ?Access@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IW4AccessFlags@2@P6AXPEAX@ZP6AXJ1@Z1@Z ====================
__int64 __fastcall p9fs::P9Client::Access(int a1, __int64 a2, int a3, __int64 a4, PVOID a5, int a6, __int64 a7)
{
  __int64 v8; // rdi
  __int64 v10; // r8
  int v11; // r9d
  int v12; // ebx
  PVOID v13; // rcx
  gsl::details *v15; // rcx
  char *v16; // rdx
  PVOID v17; // rax
  __m128i v18; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-1h] BYREF
  PVOID P; // [rsp+70h] [rbp+7h]
  gsl::details *v21; // [rsp+78h] [rbp+Fh]
  __m128i v22; // [rsp+80h] [rbp+17h] BYREF
  __int64 v23; // [rsp+90h] [rbp+27h]
  __int64 v24; // [rsp+98h] [rbp+2Fh]

  v8 = a2;
  LOBYTE(a2) = 0x80;
  p9fs::P9Client::AllocateBuffer(v19, a2, 0);
  if ( v19[0] == 0 )
  {
    v12 = (int)P;
    v24 = 0;
    v22.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v23 = 716;
    v22.m128i_i64[1] = (__int64)"p9fs::P9Client::Access";
    p9fs::TraceLog((p9fs *)&v22, (const struct ErrorSite *)(unsigned int)P, v10);
    *(_BYTE *)v8 = 0;
    *(_DWORD *)(v8 + 8) = v12;
    goto LABEL_3;
  }
  v15 = v21;
  if ( v21 != nullptr )
  {
    v18.m128i_i64[0] = (__int64)v21;
    if ( v21 == (gsl::details *)-1LL || (v16 = (char *)P, v18.m128i_i64[1] = (__int64)P, P == nullptr) )
    {
LABEL_17:
      gsl::details::terminate(v15);
      JUMPOUT(0x14000CE7FLL);
    }
  }
  else
  {
    v16 = nullptr;
    v18 = 0u;
  }
  v22 = v18;
  if ( (unsigned __int64)v21 < 7 )
    goto LABEL_17;
  if ( (unsigned __int64)v21 - 7 < 4 )
    goto LABEL_17;
  *(_DWORD *)(v16 + 7) = a3;
  if ( (unsigned __int64)v15 < 0xB || (unsigned __int64)v15 - 11 < 4 )
    goto LABEL_17;
  v18.m128i_i64[0] = 0;
  LOBYTE(v11) = 0x80;
  v18.m128i_i64[1] = 0xFFFFFFFFLL;
  *(_DWORD *)(v16 + 11) = 8;
  v17 = P;
  P = nullptr;
  a5 = v17;
  v23 = 15;
  p9fs::P9Client::CreateExchange(
    a1,
    v8,
    (unsigned int)&v22,
    v11,
    (__int64)&v18,
    (__int64)&a5,
    (__int64)p9fs::P9Client::SyncContextGenericCallback,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    a7);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v18);
  if ( a5 != nullptr )
    ExFreePoolWithTag(a5, 0);
LABEL_3:
  if ( v19[0] != 0 )
  {
    v13 = P;
    P = nullptr;
    if ( v13 != nullptr )
      ExFreePoolWithTag(v13, 0);
  }
  return v8;
}


// ==================== 0x14000ce88: ?Access@P9Client@p9fs@@QEAAJIW4AccessFlags@2@PEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::Access(
        p9fs::P9Client *this,
        int a2,
        p9fs::AccessFlags a3,
        struct p9fs::ICancellationManager *a4)
{
  __int64 v7; // r9
  __int64 v8; // r8
  unsigned int v9; // ebx
  void *v11; // [rsp+28h] [rbp-19h]
  int v12; // [rsp+30h] [rbp-11h]
  int v13; // [rsp+48h] [rbp+7h] BYREF
  struct ErrorSite *v14; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD v15[4]; // [rsp+58h] [rbp+17h] BYREF
  struct _KEVENT Event; // [rsp+78h] [rbp+37h] BYREF
  int v17; // [rsp+90h] [rbp+4Fh]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v17 = 0;
  p9fs::P9Client::Access((int)this, (__int64)&v13, a2, v7, v11, v12, (__int64)&Event);
  if ( (_BYTE)v13 != 0 )
  {
    v9 = p9fs::P9Client::WaitWithCancellation(this, &Event, v14, a4);
  }
  else
  {
    v9 = (unsigned int)v14;
    v15[3] = 0;
    v15[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v15[2] = 730;
    v15[1] = "p9fs::P9Client::Access";
    p9fs::TraceLog((p9fs *)v15, (const struct ErrorSite *)(unsigned int)v14, v8);
  }
  if ( (_BYTE)v13 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v14);
  return v9;
}


// ==================== 0x14000cf60: ?AllocateBuffer@P9Client@p9fs@@CA?AV?$BasicExpected@V?$DynamicArray@W4byte@gsl@@@util@@J@util@@W4MessageType@2@_K@Z ====================
p9fs *__fastcall p9fs::P9Client::AllocateBuffer(p9fs *a1, enum p9fs::MessageType a2)
{
  p9fs *v2; // rbx
  unsigned int MessageSize; // eax
  int v4; // r8d
  int v5; // eax
  PVOID v6; // rcx
  PVOID P; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  P = nullptr;
  v2 = a1;
  v9 = 0;
  LOBYTE(a1) = a2;
  MessageSize = p9fs::GetMessageSize(a1, a2);
  v5 = util::DynamicArray<enum gsl::byte>::Reset((util::DynamicArray<enum gsl::byte> *)&P, v4 + MessageSize);
  if ( v5 >= 0 )
  {
    *((_QWORD *)v2 + 1) = P;
    *((_QWORD *)v2 + 2) = v9;
    *(_BYTE *)v2 = 1;
  }
  else
  {
    v6 = P;
    *(_BYTE *)v2 = 0;
    *((_DWORD *)v2 + 2) = v5;
    if ( v6 != nullptr )
      ExFreePoolWithTag(v6, 0);
  }
  return v2;
}


// ==================== 0x14000cfd4: ?Attach@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@V?$basic_string_view@D@std@@0IP6AXIUQid@2@PEAX@ZP6AXJ2@Z2@Z ====================
__int64 __fastcall p9fs::P9Client::Attach(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rdi
  gsl::details *v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  unsigned __int64 v15; // rbx
  char *v16; // rsi
  __int64 v17; // r8
  int v18; // ebx
  PVOID v19; // rcx
  __m128i v21; // xmm0
  int v22; // r9d
  _DWORD *v23; // rcx
  __m128i v24; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v25[8]; // [rsp+68h] [rbp-39h] BYREF
  PVOID P; // [rsp+70h] [rbp-31h]
  __int64 v27; // [rsp+78h] [rbp-29h]
  __m128i v28; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int64 v29; // [rsp+90h] [rbp-11h]
  __int64 v30; // [rsp+98h] [rbp-9h]
  _BYTE v31[8]; // [rsp+A0h] [rbp-1h] BYREF
  struct ErrorSite *v32; // [rsp+A8h] [rbp+7h] BYREF
  int v33; // [rsp+B0h] [rbp+Fh]
  PVOID v34; // [rsp+F8h] [rbp+57h] BYREF

  v9 = a2;
  LOBYTE(a2) = 104;
  p9fs::P9Client::AllocateBuffer((p9fs *)v25, (enum p9fs::MessageType)a2);
  if ( v25[0] == 0 )
  {
    v14 = (int)P;
    v28.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v29 = 218;
    v28.m128i_i64[1] = (__int64)"p9fs::P9Client::Attach";
    v30 = 0;
    p9fs::TraceLog((p9fs *)&v28, (const struct ErrorSite *)(unsigned int)P, v13);
    *(_BYTE *)v9 = 0;
    *(_DWORD *)(v9 + 8) = v14;
    goto LABEL_12;
  }
  v15 = v27;
  if ( v27 != 0 )
  {
    v24.m128i_i64[0] = v27;
    if ( v27 == -1 )
      goto LABEL_23;
    v16 = (char *)P;
    v24.m128i_i64[1] = (__int64)P;
    if ( P == nullptr )
      goto LABEL_23;
  }
  else
  {
    v15 = 0;
    v24 = 0u;
    v16 = nullptr;
  }
  v28 = v24;
  if ( v15 < 7 )
    goto LABEL_23;
  p9fs::FidProvider::GetNewFid(a1 + 48, (__int64)v31);
  if ( v31[0] != 0 )
  {
    if ( v15 - 7 >= 4 )
    {
      *(_DWORD *)(v16 + 7) = v33;
      if ( v15 - 11 >= 4 )
      {
        v21 = *a3;
        *(_DWORD *)(v16 + 11) = -1;
        v24 = v21;
        v29 = 15;
        p9fs::SpanWriter::String(&v28, &v24);
        v24 = *a4;
        p9fs::SpanWriter::String(&v28, &v24);
        if ( v28.m128i_i64[0] >= v29 && v28.m128i_i64[0] - v29 >= 4 )
        {
          v23 = (_DWORD *)(v29 + v28.m128i_i64[1]);
          LOBYTE(v22) = 104;
          v29 += 4LL;
          *v23 = a5;
          v34 = P;
          P = nullptr;
          p9fs::P9Client::CreateExchange(a1, v9, (unsigned int)&v28, v22, (__int64)&v32, (__int64)&v34, a6, a7, a8);
          if ( v34 != nullptr )
            ExFreePoolWithTag(v34, 0);
          goto LABEL_10;
        }
      }
    }
LABEL_23:
    gsl::details::terminate(v12);
    JUMPOUT(0x14000D249LL);
  }
  v18 = (int)v32;
  v28.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
  v29 = 222;
  v28.m128i_i64[1] = (__int64)"p9fs::P9Client::Attach";
  v30 = 0;
  p9fs::TraceLog((p9fs *)&v28, (const struct ErrorSite *)(unsigned int)v32, v17);
  *(_BYTE *)v9 = 0;
  *(_DWORD *)(v9 + 8) = v18;
LABEL_10:
  if ( v31[0] != 0 )
    p9fs::FidLease::~FidLease((p9fs::FidLease *)&v32);
LABEL_12:
  if ( v25[0] != 0 )
  {
    v19 = P;
    P = nullptr;
    if ( v19 != nullptr )
      ExFreePoolWithTag(v19, 0);
  }
  return v9;
}


// ==================== 0x14000d250: ?AttemptReconnect@P9Client@p9fs@@AEAAXAEAVExchange@2@@Z ====================
void __fastcall p9fs::P9Client::AttemptReconnect(KSPIN_LOCK *this, struct p9fs::Exchange *a2)
{
  char *v2; // rbp
  KIRQL v5; // al
  char *v6; // rdi
  char *v7; // r14
  p9fs::P9Client *v8; // rbx
  p9fs::P9Client **v9; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (char *)(this + 14);
  v5 = KeAcquireSpinLockRaiseToDpc(this + 14);
  v6 = (char *)(this + 15);
  v10[0] = v2;
  v7 = (char *)*(this + 15);
  v8 = (struct p9fs::Exchange *)((char *)a2 + 80);
  LOBYTE(v10[1]) = v5;
  v9 = (p9fs::P9Client **)*(this + 16);
  if ( *v9 != (p9fs::P9Client *)(this + 15) )
    __fastfail(3u);
  *(_QWORD *)v8 = v6;
  *((_QWORD *)v8 + 1) = v9;
  *v9 = v8;
  *(this + 16) = (KSPIN_LOCK)v8;
  if ( v2 != nullptr )
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v10);
  if ( v7 == v6 )
    ((void (__fastcall *)(_QWORD))*(this + 12))(*(this + 13));
}


// ==================== 0x14000d31c: ?CancelExchange@P9Client@p9fs@@SAXAEAVExchange@2@J@Z ====================
static void __fastcall p9fs::P9Client::CancelExchange(struct p9fs::Exchange *a1, unsigned __int32 a2)
{
  unsigned __int32 v2; // r9d

  v2 = 0xC0000120;
  if ( a2 != -1073741536
    || *((_BYTE *)a1 + 24) != 104
    && *((_BYTE *)a1 + 24) != 110
    && *((_BYTE *)a1 + 24) != 120
    && *((unsigned __int8 *)a1 + 24) != 132 )
  {
    if ( a2 != 258 )
      v2 = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 24, v2, 259) == 259 )
      (*((void (__fastcall **)(_QWORD, _QWORD))a1 + 7))(v2, *((_QWORD *)a1 + 8));
  }
}


// ==================== 0x14000d380: ?CleanupExchange@P9Client@p9fs@@CAXPEAX@Z ====================
static void __fastcall p9fs::P9Client::CleanupExchange(volatile signed __int32 *a1)
{
  volatile signed __int32 *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  if ( _InterlockedCompareExchange(a1 + 24, -1073741300, 259) == 259 )
    (*((void (__fastcall **)(__int64, _QWORD))a1 + 7))(3221225996LL, *((_QWORD *)a1 + 8));
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v1);
}


// ==================== 0x14000d3c4: ?Clunk@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IP6AXPEAX@ZP6AXJ0@Z0@Z ====================
__int64 __fastcall p9fs::P9Client::Clunk(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdi
  char *v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  int v13; // ebx
  PVOID v14; // rcx
  PVOID v16; // rax
  PVOID v17[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v18; // [rsp+68h] [rbp-9h] BYREF
  int v19; // [rsp+70h] [rbp-1h]
  char v20[8]; // [rsp+78h] [rbp+7h] BYREF
  PVOID P; // [rsp+80h] [rbp+Fh]
  char *v22; // [rsp+88h] [rbp+17h]
  __m128i v23; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+A0h] [rbp+2Fh]
  __int64 v25; // [rsp+A8h] [rbp+37h]

  v7 = a2;
  LOBYTE(a2) = 120;
  p9fs::P9Client::AllocateBuffer((p9fs *)v20, (enum p9fs::MessageType)a2);
  if ( v20[0] == 0 )
  {
    v13 = (int)P;
    v25 = 0;
    v23.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v24 = 805;
    v23.m128i_i64[1] = (__int64)"p9fs::P9Client::Clunk";
    p9fs::TraceLog((p9fs *)&v23, (const struct ErrorSite *)(unsigned int)P, v11);
    *(_BYTE *)v7 = 0;
    *(_DWORD *)(v7 + 8) = v13;
    goto LABEL_3;
  }
  if ( v22 != nullptr )
  {
    v17[0] = v22;
    if ( v22 == (char *)-1LL || (v10 = (char *)P, v17[1] = P, P == nullptr) )
    {
LABEL_15:
      gsl::details::terminate((gsl::details *)v10);
      JUMPOUT(0x14000D55FLL);
    }
  }
  else
  {
    v10 = nullptr;
    v17[0] = nullptr;
    v17[1] = nullptr;
  }
  v23 = *(__m128i *)v17;
  if ( (unsigned __int64)v22 < 7 || (unsigned __int64)(v22 - 7) < 4 )
    goto LABEL_15;
  *(_DWORD *)(v10 + 7) = a3;
  v16 = P;
  LOBYTE(v12) = 120;
  P = nullptr;
  v17[0] = v16;
  v24 = 11;
  v18 = a1 + 48;
  v19 = a3;
  p9fs::P9Client::CreateExchange(a1, v7, (unsigned int)&v23, v12, (__int64)&v18, (__int64)v17, a4, a5, a6);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v18);
  if ( v17[0] != nullptr )
    ExFreePoolWithTag(v17[0], 0);
LABEL_3:
  if ( v20[0] != 0 )
  {
    v14 = P;
    P = nullptr;
    if ( v14 != nullptr )
      ExFreePoolWithTag(v14, 0);
  }
  return v7;
}


// ==================== 0x14000d568: ?Clunk@P9Client@p9fs@@QEAAJI@Z ====================
__int64 __fastcall p9fs::P9Client::Clunk(p9fs::P9Client *this, int a2)
{
  __int64 v4; // r8
  int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-50h] BYREF
  struct ErrorSite *v8; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  int v13; // [rsp+78h] [rbp-8h]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v13 = 0;
  p9fs::P9Client::Clunk(
    (__int64)this,
    (__int64)v7,
    a2,
    (__int64)p9fs::P9Client::SyncContextGenericCallback,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    (__int64)&Event);
  if ( v7[0] == 0 )
  {
    v5 = (int)v8;
    v10 = 821;
LABEL_3:
    v11 = 0;
    v9[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v9[1] = "p9fs::P9Client::Clunk";
    p9fs::TraceLog((p9fs *)v9, (const struct ErrorSite *)(unsigned int)v5, v4);
    goto LABEL_7;
  }
  v5 = p9fs::P9Client::SendExchange(this, v8, false);
  if ( v5 < 0 )
  {
    v10 = 822;
    goto LABEL_3;
  }
  v5 = p9fs::P9Client::Wait(&Event, v8, nullptr);
LABEL_7:
  if ( v7[0] != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v8);
  return (unsigned int)v5;
}


// ==================== 0x14000d660: ?ClunkAsync@P9Client@p9fs@@QEAAJI@Z ====================
__int64 __fastcall p9fs::P9Client::ClunkAsync(p9fs::P9Client *this, int a2)
{
  __int64 v3; // r8
  int v4; // ebx
  _BYTE v6[8]; // [rsp+30h] [rbp-30h] BYREF
  struct ErrorSite *v7; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h]
  __int64 v10; // [rsp+58h] [rbp-8h]

  p9fs::P9Client::Clunk(
    (__int64)this,
    (__int64)v6,
    a2,
    (__int64)guard_check_icall_nop,
    (__int64)guard_check_icall_nop,
    0);
  if ( v6[0] == 0 )
  {
    v4 = (int)v7;
    v9 = 831;
LABEL_3:
    v10 = 0;
    v8[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v8[1] = "p9fs::P9Client::ClunkAsync";
    p9fs::TraceLog((p9fs *)v8, (const struct ErrorSite *)(unsigned int)v4, v3);
    if ( v6[0] != 0 )
      p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v7);
    return (unsigned int)v4;
  }
  v4 = p9fs::P9Client::SendExchange(this, v7, false);
  if ( v4 < 0 )
  {
    v9 = 832;
    goto LABEL_3;
  }
  if ( v6[0] != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v7);
  return 0;
}


// ==================== 0x14000d724: ?Connect@P9Client@p9fs@@QEAAJPEAUsockaddr@@P6AXPEAX@ZP6AXJ1@Z1@Z ====================
__int64 __fastcall p9fs::P9Client::Connect(
        p9fs::P9Client *this,
        sockaddr *a2,
        void (*a3)(void *),
        void (*a4)(int, void *),
        void *a5)
{
  void *Pool2; // rax
  __int64 v10; // r8
  void *v11; // rdi
  void *v12; // rcx
  int v13; // edi
  __int64 v14; // r8
  int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // r8
  gsl::details *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rax
  void *v22; // rdi
  __int128 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+48h] [rbp-8h]

  if ( *((_QWORD *)this + 6) == 0 )
  {
    Pool2 = (void *)ExAllocatePool2(64, 0x4000, 2018654544);
    v11 = Pool2;
    if ( Pool2 == nullptr )
    {
      v25 = 0;
      *(_QWORD *)&v23 = "onecore\\vm\\inc\\DynamicArray.h";
      v24 = 61;
      v16 = -1073741670;
      *((_QWORD *)&v23 + 1) = "util::DynamicArray<unsigned long>::Reset";
      p9fs::TraceLog((p9fs *)&v23, (const struct ErrorSite *)0xC000009ALL, v10);
      v25 = 0;
      *(_QWORD *)&v23 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\fid.cpp";
      v24 = 26;
      *((_QWORD *)&v23 + 1) = "p9fs::FidProvider::Initialize";
      p9fs::TraceLog((p9fs *)&v23, (const struct ErrorSite *)0xC000009ALL, v17);
      v25 = 0;
      *(_QWORD *)&v23 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
      v24 = 113;
      *((_QWORD *)&v23 + 1) = "p9fs::P9Client::Connect";
      p9fs::TraceLog((p9fs *)&v23, (const struct ErrorSite *)0xC000009ALL, v18);
      return (unsigned int)v16;
    }
    memset(Pool2, 0, 0x4000u);
    v12 = *((void **)this + 6);
    *((_QWORD *)this + 6) = v11;
    if ( v12 != nullptr )
      ExFreePoolWithTag(v12, 0);
    *((_QWORD *)this + 7) = 4096;
    RtlInitializeBitMap((PRTL_BITMAP)this + 4, *((PULONG *)this + 6), 0x20000u);
  }
  v13 = util::DynamicArray<enum gsl::byte>::Reset((p9fs::P9Client *)((char *)this + 16), 0x10000u);
  if ( v13 < 0 )
  {
    v25 = 0;
    *(_QWORD *)&v23 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v24 = 116;
    *((_QWORD *)&v23 + 1) = "p9fs::P9Client::Connect";
    p9fs::TraceLog((p9fs *)&v23, (const struct ErrorSite *)(unsigned int)v13, v14);
    return (unsigned int)v13;
  }
  v19 = *((gsl::details **)this + 3);
  if ( v19 != nullptr )
  {
    v20 = *((_QWORD *)this + 2);
    if ( v19 == (gsl::details *)-1LL || v20 == 0 )
    {
      gsl::details::terminate(v19);
      JUMPOUT(0x14000D961LL);
    }
  }
  else
  {
    v20 = 0;
  }
  *(_QWORD *)&v23 = 0;
  *((_QWORD *)&v23 + 1) = v20;
  *((_OWORD *)this + 2) = v23;
  v21 = (_QWORD *)operator new(32);
  v22 = v21;
  if ( v21 != nullptr )
  {
    v21[3] = a5;
    *v21 = this;
    v21[1] = a3;
    v21[2] = a4;
    v16 = (*(__int64 (__fastcall **)(_QWORD, sockaddr *, void (__fastcall *)(__int64, __int64), _QWORD *))(**(_QWORD **)this + 8LL))(
            *(_QWORD *)this,
            a2,
            <lambda_30cf6f079ea55f4a40fdd58abaac4824>::<lambda_invoker_cdecl><long,void *>,
            v21);
    if ( v16 < 0 )
      ExFreePoolWithTag(v22, 0);
    return (unsigned int)v16;
  }
  return 3221225626LL;
}


// ==================== 0x14000d968: ?CountWalkPath@P9Client@p9fs@@CA?AV?$BasicExpected@UCountWalkPathResult@P9Client@p9fs@@J@util@@V?$basic_string_view@G@std@@G@Z ====================
__int64 __fastcall p9fs::P9Client::CountWalkPath(__int64 a1, __m128i *a2, unsigned __int16 a3)
{
  bool v3; // zf
  __int128 v4; // xmm0
  __m128i v7; // xmm6
  __int16 v8; // bx
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r8
  int v13; // ebx
  _BYTE v14[4]; // [rsp+28h] [rbp-49h] BYREF
  struct ErrorSite *v15; // [rsp+2Ch] [rbp-45h]
  __m128i v16; // [rsp+38h] [rbp-39h] BYREF
  __int64 v17; // [rsp+48h] [rbp-29h]
  __int64 v18; // [rsp+50h] [rbp-21h]
  _BYTE v19[32]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v20; // [rsp+78h] [rbp+7h]

  v3 = a2->m128i_i64[0] == 0;
  v4 = 0;
  v20 = 0;
  if ( v3 )
  {
LABEL_6:
    *(_BYTE *)a1 = 1;
    *(__int128 *)(a1 + 8) = v4;
  }
  else
  {
    v7 = *a2;
    v8 = WORD4(v20);
    v9 = v20;
    while ( 1 )
    {
      v16 = v7;
      v10 = p9fs::PathDissectFirst(v19, &v16, a3);
      v7 = *(__m128i *)(v10 + 16);
      v16 = *(__m128i *)v10;
      p9fs::StringUnicodeToUtf8Length(v14, &v16);
      if ( v14[0] == 0 )
        break;
      WORD4(v20) = ++v8;
      v9 += (unsigned int)v15 + 2LL;
      *(_QWORD *)&v20 = v9;
      if ( v7.m128i_i64[0] == 0 )
      {
        v4 = v20;
        goto LABEL_6;
      }
    }
    v13 = (int)v15;
    v18 = 0;
    v16.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v17 = 1676;
    v16.m128i_i64[1] = (__int64)"p9fs::P9Client::CountWalkPath";
    p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)(unsigned int)v15, v11);
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 8) = v13;
  }
  return a1;
}


// ==================== 0x14000da74: ?Create@P9Client@p9fs@@QEAA?AV?$BasicExpected@UOpenResult@P9Client@p9fs@@J@util@@IV?$basic_string_view@G@std@@W4OpenFlags@2@KKPEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::Create(
        p9fs::P9Client *this,
        __int64 a2,
        int a3,
        __m128i *a4,
        int a5,
        int a6,
        int a7,
        struct p9fs::ICancellationManager *a8)
{
  __int64 v12; // r8
  int v13; // ebx
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  char v17; // [rsp+50h] [rbp-59h] BYREF
  struct ErrorSite *v18; // [rsp+58h] [rbp-51h] BYREF
  __m128i v19; // [rsp+60h] [rbp-49h] BYREF
  __int64 v20; // [rsp+70h] [rbp-39h]
  __int64 v21; // [rsp+78h] [rbp-31h]
  struct _KEVENT Event; // [rsp+80h] [rbp-29h] BYREF
  int v23; // [rsp+98h] [rbp-11h]
  __int128 v24; // [rsp+A0h] [rbp-9h]
  __int64 v25; // [rsp+B0h] [rbp+7h]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v23 = 0;
  v25 = 0;
  v24 = 0;
  v19 = *a4;
  p9fs::P9Client::Create((_DWORD)this, (unsigned int)&v17, a3, (unsigned int)&v19, a5);
  if ( v17 == 0 )
  {
    v13 = (int)v18;
    v20 = 457;
LABEL_3:
    v21 = 0;
    v19.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v19.m128i_i64[1] = (__int64)"p9fs::P9Client::Create";
    p9fs::TraceLog((p9fs *)&v19, (const struct ErrorSite *)(unsigned int)v13, v12);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v13;
    goto LABEL_7;
  }
  v13 = p9fs::P9Client::WaitWithCancellation(this, &Event, v18, a8);
  if ( v13 < 0 )
  {
    v20 = 458;
    goto LABEL_3;
  }
  v14 = v24;
  *(_BYTE *)a2 = 1;
  v15 = v25;
  *(_OWORD *)(a2 + 8) = v14;
  *(_QWORD *)(a2 + 24) = v15;
LABEL_7:
  if ( v17 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v18);
  return a2;
}


// ==================== 0x14000dbc0: ?Create@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IV?$basic_string_view@G@std@@W4OpenFlags@2@KKP6AXUQid@2@IPEAX@ZP6AXJ3@Z3@Z ====================
__int64 __fastcall p9fs::P9Client::Create(
        int a1,
        __int64 a2,
        int a3,
        __m128i *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  enum p9fs::MessageType v14; // edx
  __int64 v15; // r8
  int v16; // ebx
  char *v18; // rcx
  __int64 v19; // r8
  int v20; // ebx
  PVOID v21; // rcx
  unsigned __int64 v22; // rax
  __m128i v23; // xmm0
  unsigned __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r8
  __m128i v28; // [rsp+58h] [rbp-39h] BYREF
  char v29[8]; // [rsp+68h] [rbp-29h] BYREF
  PVOID P; // [rsp+70h] [rbp-21h]
  __int64 v31; // [rsp+78h] [rbp-19h]
  __m128i v32; // [rsp+80h] [rbp-11h] BYREF
  unsigned __int64 v33; // [rsp+90h] [rbp-1h]
  __int64 v34; // [rsp+98h] [rbp+7h]
  PVOID v35; // [rsp+E0h] [rbp+4Fh] BYREF

  v28 = *a4;
  p9fs::StringUnicodeToUtf8Length(&v35, &v28);
  if ( (_BYTE)v35 == 0 )
  {
    v16 = HIDWORD(v35);
    v32.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v33 = 430;
    v32.m128i_i64[1] = (__int64)"p9fs::P9Client::Create";
    v34 = 0;
    p9fs::TraceLog((p9fs *)&v32, (const struct ErrorSite *)HIDWORD(v35), v15);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v16;
    return a2;
  }
  LOBYTE(v14) = 14;
  p9fs::P9Client::AllocateBuffer((p9fs *)v29, v14);
  if ( v29[0] != 0 )
  {
    v22 = v31;
    if ( v31 != 0 )
    {
      v28.m128i_i64[0] = v31;
      if ( v31 == -1 )
        goto LABEL_23;
      v18 = (char *)P;
      v28.m128i_i64[1] = (__int64)P;
      if ( P == nullptr )
        goto LABEL_23;
    }
    else
    {
      v22 = 0;
      v18 = nullptr;
      v28 = 0u;
    }
    v32 = v28;
    if ( v22 >= 7 && v22 - 7 >= 4 )
    {
      v23 = *a4;
      *(_DWORD *)(v18 + 7) = a3;
      v28 = v23;
      v33 = 11;
      p9fs::SpanWriterWriteUnicodeString(&v32, &v28);
      v18 = (char *)v32.m128i_i64[0];
      v24 = v33;
      if ( v32.m128i_i64[0] >= v33 && v32.m128i_i64[0] - v33 >= 4 )
      {
        v25 = v32.m128i_i64[1];
        v26 = v33 + 4;
        *(_DWORD *)(v32.m128i_i64[1] + v33) = a5;
        if ( (unsigned __int64)v18 >= v24 + 4 && (unsigned __int64)&v18[-v26] >= 4 )
        {
          v27 = v24 + 8;
          *(_DWORD *)(v26 + v25) = 438;
          if ( (unsigned __int64)v18 >= v26 + 4 )
          {
            v18 -= v27;
            if ( (unsigned __int64)v18 >= 4 )
            {
              v28.m128i_i32[2] = -1;
              v33 = v26 + 8;
              *(_DWORD *)(v25 + v27) = 0;
              v35 = P;
              LOBYTE(v25) = 14;
              P = nullptr;
              v28.m128i_i32[3] = 0;
              v28.m128i_i64[0] = 0;
              p9fs::P9Client::CreateExchange(
                a1,
                a2,
                (unsigned int)&v32,
                v25,
                (__int64)&v28,
                (__int64)&v35,
                a8,
                (__int64)p9fs::P9Client::SyncContextErrorCallback,
                a10);
              p9fs::FidLease::~FidLease((p9fs::FidLease *)&v28);
              if ( v35 != nullptr )
                ExFreePoolWithTag(v35, 0);
              goto LABEL_6;
            }
          }
        }
      }
    }
LABEL_23:
    gsl::details::terminate((gsl::details *)v18);
    JUMPOUT(0x14000DE4BLL);
  }
  v20 = (int)P;
  v32.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
  v33 = 432;
  v32.m128i_i64[1] = (__int64)"p9fs::P9Client::Create";
  v34 = 0;
  p9fs::TraceLog((p9fs *)&v32, (const struct ErrorSite *)(unsigned int)P, v19);
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 8) = v20;
LABEL_6:
  if ( v29[0] != 0 )
  {
    v21 = P;
    P = nullptr;
    if ( v21 != nullptr )
      ExFreePoolWithTag(v21, 0);
  }
  return a2;
}


// ==================== 0x14000de54: ?CreateExchange@P9Client@p9fs@@AEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@AEAVSpanWriter@2@W4MessageType@2@$$QEAVFidLease@2@$$QEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@wistd@@@wistd@@PEAXP6AXJ4@Z4@Z ====================
__int64 __fastcall p9fs::P9Client::CreateExchange(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        char a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  gsl::details *v13; // rcx
  __int64 v14; // rsi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int128 v17; // xmm0
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, __int128 *); // r8
  __int64 (__fastcall **v20)(_QWORD, __int128 *); // rax
  __int64 (__fastcall *v21)(_QWORD, __int128 *); // rax
  __int64 v22; // r8
  int v23; // r14d
  __int16 v24; // dx
  unsigned __int64 v25; // rcx
  int v26; // eax
  __int64 v28; // [rsp+20h] [rbp-30h] BYREF
  __int128 v29; // [rsp+28h] [rbp-28h] BYREF
  __int64 v30; // [rsp+38h] [rbp-18h]
  __int64 v31; // [rsp+40h] [rbp-10h]

  v14 = operator new(120);
  if ( v14 == 0 )
  {
    v28 = 0;
    *(_DWORD *)(a2 + 8) = -1073741670;
    goto LABEL_14;
  }
  v15 = a3[2];
  v16 = *a3;
  if ( v15 == -1 )
  {
    *(_QWORD *)&v29 = *a3;
    if ( v16 == -1 )
      goto LABEL_16;
  }
  else
  {
    if ( v16 < v15 )
      goto LABEL_16;
    *(_QWORD *)&v29 = a3[2];
  }
  *((_QWORD *)&v29 + 1) = a3[1];
  v17 = v29;
  *(_QWORD *)(v14 + 16) = a1;
  *(_BYTE *)(v14 + 24) = a4;
  *(__int128 *)v14 = v17;
  *(_WORD *)(v14 + 26) = 0;
  *(_QWORD *)(v14 + 32) = *(_QWORD *)a5;
  *(_DWORD *)(v14 + 40) = *(_DWORD *)(a5 + 8);
  *(_DWORD *)(a5 + 8) = -1;
  *(_QWORD *)(v14 + 48) = a7;
  *(_QWORD *)(v14 + 56) = a8;
  *(_QWORD *)(v14 + 64) = a9;
  *(_DWORD *)(v14 + 72) = 0;
  *(_OWORD *)(v14 + 80) = 0;
  *(_DWORD *)(v14 + 96) = 259;
  v18 = *a6;
  *a6 = 0;
  *(_QWORD *)(v14 + 104) = v18;
  *(_QWORD *)(v14 + 112) = 1;
  v19 = *(__int64 (__fastcall ****)(_QWORD, __int128 *))(a1 + 8);
  v28 = v14;
  v20 = *v19;
  *(_QWORD *)&v29 = v14;
  v21 = *v20;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 112)) <= 1 )
    __fastfail(0xEu);
  v23 = v21(v19, &v29);
  if ( v23 < 0 )
  {
    v30 = 938;
    *(_QWORD *)&v29 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v31 = 0;
    *((_QWORD *)&v29 + 1) = "p9fs::P9Client::CreateExchange";
    p9fs::TraceLog((p9fs *)&v29, (const struct ErrorSite *)(unsigned int)v23, v22);
    *(_DWORD *)(a2 + 8) = v23;
LABEL_14:
    *(_BYTE *)a2 = 0;
    goto LABEL_15;
  }
  v24 = *(_WORD *)(v14 + 26);
  if ( *a3 < 7 )
  {
LABEL_16:
    gsl::details::terminate(v13);
    JUMPOUT(0x14000E00DLL);
  }
  v25 = a3[1];
  v26 = *((_DWORD *)a3 + 4);
  v28 = 0;
  *(_DWORD *)v25 = v26;
  *(_BYTE *)(v25 + 4) = a4;
  *(_WORD *)(v25 + 5) = v24;
  *(_BYTE *)a2 = 1;
  *(_QWORD *)(a2 + 8) = v14;
LABEL_15:
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v28);
  return a2;
}


// ==================== 0x14000e014: ?FillData@P9Client@p9fs@@AEAAJXZ ====================
__int64 __fastcall p9fs::P9Client::FillData(p9fs::P9Client *this)
{
  size_t v1; // rsi
  size_t v2; // rbx
  const void *v4; // rdx
  void *v5; // rcx
  size_t v6; // rax
  gsl::details *v7; // rcx
  __int64 v8; // r10
  __int64 (__fastcall *v9)(__int64, __int128 *, void (*)(int, unsigned int, void *), p9fs::P9Client *); // r11
  __int64 v10; // rax
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 4);
  v2 = 0;
  if ( v1 != 0 )
  {
    v4 = *((const void **)this + 5);
    v5 = *((void **)this + 2);
    if ( v4 != v5 )
    {
      memmove(v5, v4, v1);
      v6 = *((_QWORD *)this + 3);
      if ( v6 != 0 )
      {
        v7 = *((gsl::details **)this + 2);
        if ( v6 == -1 || v7 == nullptr )
          goto LABEL_21;
      }
      else
      {
        v7 = nullptr;
        v6 = 0;
      }
      if ( v1 == -1 )
      {
        *(_QWORD *)&v12 = v6;
      }
      else
      {
        if ( v6 < v1 )
          goto LABEL_21;
        *(_QWORD *)&v12 = v1;
      }
      *((_QWORD *)&v12 + 1) = v7;
      *((_OWORD *)this + 2) = v12;
    }
  }
  v8 = *(_QWORD *)this;
  v9 = *(__int64 (__fastcall **)(__int64, __int128 *, void (*)(int, unsigned int, void *), p9fs::P9Client *))(**(_QWORD **)this + 24LL);
  v10 = *((_QWORD *)this + 3);
  if ( v10 != 0 )
  {
    v7 = *((gsl::details **)this + 2);
    if ( v10 != -1 && v7 != nullptr )
    {
      v2 = *((_QWORD *)this + 3);
      goto LABEL_18;
    }
LABEL_21:
    gsl::details::terminate(v7);
    JUMPOUT(0x14000E120LL);
  }
  v7 = nullptr;
LABEL_18:
  if ( v2 < v1 )
    goto LABEL_21;
  *(_QWORD *)&v12 = v2 - v1;
  if ( v2 - v1 == -1 )
    goto LABEL_21;
  *((_QWORD *)&v12 + 1) = (char *)v7 + v1;
  return v9(v8, &v12, p9fs::P9Client::ReceiveCallback, this);
}


// ==================== 0x14000e128: ?FinishReconnect@P9Client@p9fs@@QEAAXJ@Z ====================
void __fastcall p9fs::P9Client::FinishReconnect(KSPIN_LOCK *this, signed __int32 a2)
{
  KIRQL v4; // al
  __int128 *v5; // rcx
  __int128 *v6; // rbx
  __int128 *v7; // r14
  __int128 *v8; // rdx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-10h] BYREF
  __int128 *v13; // [rsp+60h] [rbp+20h] BYREF

  v11 = 0;
  if ( a2 < 0 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)*this + 32LL))(*this);
  v4 = KeAcquireSpinLockRaiseToDpc(this + 14);
  v5 = (__int128 *)(this + 15);
  v12[0] = this + 14;
  LOBYTE(v12[1]) = v4;
  if ( *(__int128 **)v5 == v5 )
  {
    *((_QWORD *)&v11 + 1) = &v11;
    *(_QWORD *)&v11 = &v11;
  }
  else
  {
    v11 = *v5;
    *(_QWORD *)(v11 + 8) = &v11;
    **((_QWORD **)&v11 + 1) = &v11;
    *(this + 16) = (KSPIN_LOCK)(this + 15);
    *(_QWORD *)v5 = v5;
  }
  if ( this != (KSPIN_LOCK *)-112LL )
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v12);
  v6 = (__int128 *)v11;
  if ( (__int128 *)v11 != &v11 )
  {
    while ( 1 )
    {
      v7 = *(__int128 **)v6;
      v8 = v6 - 5;
      v13 = v6 - 5;
      if ( a2 >= 0 )
        break;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)v6 + 4, a2, 259) == 259 )
      {
        v10 = (unsigned int)a2;
LABEL_16:
        (*((void (__fastcall **)(__int64, _QWORD))v6 - 3))(v10, *((_QWORD *)v6 - 2));
      }
LABEL_17:
      p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v13);
      v6 = v7;
      if ( v7 == &v11 )
        return;
    }
    if ( *((_DWORD *)v8 + 24) != 259 )
      goto LABEL_17;
    v9 = p9fs::P9Client::SendExchange((p9fs::P9Client *)this, (struct p9fs::Exchange *)v8, false);
    v10 = (unsigned int)v9;
    if ( v9 >= 0 || _InterlockedCompareExchange((volatile signed __int32 *)v6 + 4, v9, 259) != 259 )
      goto LABEL_17;
    goto LABEL_16;
  }
}


// ==================== 0x14000e270: ?Fsync@P9Client@p9fs@@QEAAJIPEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::Fsync(p9fs::P9Client *this, int a2, struct p9fs::ICancellationManager *a3)
{
  enum p9fs::MessageType v6; // edx
  char *v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  PVOID v12; // rcx
  unsigned int v13; // ebx
  _BYTE v15[8]; // [rsp+50h] [rbp-49h] BYREF
  struct ErrorSite *v16; // [rsp+58h] [rbp-41h] BYREF
  __m128i v17; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v18[8]; // [rsp+70h] [rbp-29h] BYREF
  PVOID v19; // [rsp+78h] [rbp-21h]
  unsigned __int64 v20; // [rsp+80h] [rbp-19h]
  __m128i v21; // [rsp+88h] [rbp-11h] BYREF
  __int64 v22; // [rsp+98h] [rbp-1h]
  __int64 v23; // [rsp+A0h] [rbp+7h]
  struct _KEVENT Event; // [rsp+A8h] [rbp+Fh] BYREF
  int v25; // [rsp+C0h] [rbp+27h]
  PVOID P; // [rsp+118h] [rbp+7Fh] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v25 = 0;
  LOBYTE(v6) = 50;
  p9fs::P9Client::AllocateBuffer((p9fs *)v18, v6);
  if ( v18[0] == 0 )
  {
    v9 = (int)v19;
    v21.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v21.m128i_i64[1] = (__int64)"p9fs::P9Client::Fsync";
    v22 = 695;
    v23 = 0;
    p9fs::TraceLog((p9fs *)&v21, (const struct ErrorSite *)(unsigned int)v19, v8);
    v15[0] = 0;
    LODWORD(v16) = v9;
    if ( v18[0] == 0 )
    {
LABEL_16:
      v13 = (unsigned int)v16;
      v21.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
      v21.m128i_i64[1] = (__int64)"p9fs::P9Client::Fsync";
      v22 = 707;
      v23 = 0;
      p9fs::TraceLog((p9fs *)&v21, (const struct ErrorSite *)(unsigned int)v16, v10);
      goto LABEL_17;
    }
    goto LABEL_13;
  }
  v11 = v20;
  if ( v20 != 0 )
  {
    v17.m128i_i64[0] = v20;
    if ( v20 == -1 || (v7 = (char *)v19, v17.m128i_i64[1] = (__int64)v19, v19 == nullptr) )
    {
LABEL_21:
      gsl::details::terminate((gsl::details *)v7);
      JUMPOUT(0x14000E484LL);
    }
  }
  else
  {
    v11 = 0;
    v7 = nullptr;
    v17 = 0u;
  }
  v21 = v17;
  if ( v11 < 7 || v11 - 7 < 4 )
    goto LABEL_21;
  v17.m128i_i32[2] = -1;
  *(_DWORD *)(v7 + 7) = a2;
  P = v19;
  v22 = 11;
  v19 = nullptr;
  v17.m128i_i32[3] = 0;
  v17.m128i_i64[0] = 0;
  p9fs::P9Client::CreateExchange(
    (__int64)this,
    (__int64)v15,
    (unsigned __int64 *)&v21,
    50,
    (__int64)&v17,
    (__int64 *)&P,
    (__int64)p9fs::P9Client::SyncContextGenericCallback,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    (__int64)&Event);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v17);
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0);
  if ( v18[0] != 0 )
  {
LABEL_13:
    v12 = v19;
    v19 = nullptr;
    if ( v12 != nullptr )
      ExFreePoolWithTag(v12, 0);
  }
  if ( v15[0] == 0 )
    goto LABEL_16;
  v13 = p9fs::P9Client::WaitWithCancellation(this, &Event, v16, a3);
LABEL_17:
  if ( v15[0] != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v16);
  return v13;
}


// ==================== 0x14000e48c: ?GetAttr@P9Client@p9fs@@QEAA?AV?$BasicExpected@UGetAttrResult@P9Client@p9fs@@J@util@@I_KPEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::GetAttr(
        p9fs::P9Client *this,
        __int64 a2,
        int a3,
        int a4,
        struct p9fs::ICancellationManager *a5)
{
  __int64 v9; // r8
  int v10; // ebx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  void *v19; // [rsp+28h] [rbp-D8h]
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  struct ErrorSite *v21; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  struct _KEVENT Event; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+88h] [rbp-78h]
  _OWORD v27[8]; // [rsp+90h] [rbp-70h] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v26 = 0;
  memset(v27, 0, sizeof(v27));
  p9fs::P9Client::GetAttr(
    (int)this,
    (int)&v20,
    a3,
    a4,
    (__int64)<lambda_0edc01e6e64b501bbf8dc1ae09b4c941>::<lambda_invoker_cdecl><unsigned __int64,p9fs::Qid,p9fs::StatResult const &,void *>,
    v19,
    (__int64)&Event);
  if ( (_BYTE)v20 == 0 )
  {
    v10 = (int)v21;
    v23 = 598;
LABEL_3:
    v24 = 0;
    v22[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v22[1] = "p9fs::P9Client::GetAttr";
    p9fs::TraceLog((p9fs *)v22, (const struct ErrorSite *)(unsigned int)v10, v9);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v10;
    goto LABEL_7;
  }
  v10 = p9fs::P9Client::WaitWithCancellation(this, &Event, v21, a5);
  if ( v10 < 0 )
  {
    v23 = 599;
    goto LABEL_3;
  }
  v11 = v27[1];
  *(_OWORD *)(a2 + 8) = v27[0];
  *(_BYTE *)a2 = 1;
  v12 = v27[2];
  *(_OWORD *)(a2 + 24) = v11;
  v13 = v27[3];
  *(_OWORD *)(a2 + 40) = v12;
  v14 = v27[4];
  *(_OWORD *)(a2 + 56) = v13;
  v15 = v27[5];
  *(_OWORD *)(a2 + 72) = v14;
  v16 = v27[6];
  *(_OWORD *)(a2 + 88) = v15;
  v17 = v27[7];
  *(_OWORD *)(a2 + 104) = v16;
  *(_OWORD *)(a2 + 120) = v17;
LABEL_7:
  if ( (_BYTE)v20 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v21);
  return a2;
}


// ==================== 0x14000e608: ?GetAttr@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@I_KP6AX0UQid@2@AEBUStatResult@2@PEAX@ZP6AXJ3@Z3@Z ====================
__int64 __fastcall p9fs::P9Client::GetAttr(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        PVOID a6,
        __int64 a7)
{
  __int64 v8; // rdi
  __int64 v11; // r8
  int v12; // ebx
  PVOID v13; // rcx
  gsl::details *v15; // rcx
  char *v16; // rdx
  PVOID v17; // rax
  __m128i v18; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-1h] BYREF
  PVOID P; // [rsp+70h] [rbp+7h]
  gsl::details *v21; // [rsp+78h] [rbp+Fh]
  __m128i v22; // [rsp+80h] [rbp+17h] BYREF
  __int64 v23; // [rsp+90h] [rbp+27h]
  __int64 v24; // [rsp+98h] [rbp+2Fh]

  v8 = a2;
  LOBYTE(a2) = 24;
  p9fs::P9Client::AllocateBuffer((p9fs *)v19, (enum p9fs::MessageType)a2);
  if ( v19[0] == 0 )
  {
    v12 = (int)P;
    v24 = 0;
    v22.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v23 = 576;
    v22.m128i_i64[1] = (__int64)"p9fs::P9Client::GetAttr";
    p9fs::TraceLog((p9fs *)&v22, (const struct ErrorSite *)(unsigned int)P, v11);
    *(_BYTE *)v8 = 0;
    *(_DWORD *)(v8 + 8) = v12;
    goto LABEL_3;
  }
  v15 = v21;
  if ( v21 != nullptr )
  {
    v18.m128i_i64[0] = (__int64)v21;
    if ( v21 == (gsl::details *)-1LL || (v16 = (char *)P, v18.m128i_i64[1] = (__int64)P, P == nullptr) )
    {
LABEL_17:
      gsl::details::terminate(v15);
      JUMPOUT(0x14000E7C8LL);
    }
  }
  else
  {
    v16 = nullptr;
    v18 = 0u;
  }
  v22 = v18;
  if ( (unsigned __int64)v21 < 7 )
    goto LABEL_17;
  if ( (unsigned __int64)v21 - 7 < 4 )
    goto LABEL_17;
  *(_DWORD *)(v16 + 7) = a3;
  if ( (unsigned __int64)v15 < 0xB || (unsigned __int64)v15 - 11 < 8 )
    goto LABEL_17;
  v18.m128i_i64[0] = 0;
  v18.m128i_i64[1] = 0xFFFFFFFFLL;
  *(_QWORD *)(v16 + 11) = a4;
  v17 = P;
  P = nullptr;
  a6 = v17;
  v23 = 19;
  p9fs::P9Client::CreateExchange(
    a1,
    v8,
    (unsigned __int64 *)&v22,
    24,
    (__int64)&v18,
    (__int64 *)&a6,
    a5,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    a7);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v18);
  if ( a6 != nullptr )
    ExFreePoolWithTag(a6, 0);
LABEL_3:
  if ( v19[0] != 0 )
  {
    v13 = P;
    P = nullptr;
    if ( v13 != nullptr )
      ExFreePoolWithTag(v13, 0);
  }
  return v8;
}


// ==================== 0x14000e7d0: ?GetMessageSize@p9fs@@YAIW4MessageType@1@@Z ====================
__int64 __fastcall p9fs::GetMessageSize(p9fs *this, enum p9fs::MessageType a2)
{
  int v3; // edx

  if ( (unsigned __int8)this > 0x46u )
  {
    if ( (unsigned __int8)this > 0x6Eu )
    {
      if ( (unsigned __int8)this > 0x7Au )
      {
        switch ( (unsigned __int8)this )
        {
          case 0x7Bu:
          case 0x81u:
            return 7;
          case 0x80u:
            return 15;
          case 0x82u:
            return 23;
          case 0x83u:
            return 11;
          case 0x84u:
            return 41;
          case 0x85u:
            return 161;
          default:
            return 0;
        }
      }
      switch ( (unsigned __int8)this )
      {
        case 'u':
        case 'w':
        case 'z':
          return 11;
        case 'o':
          return 9;
        case 't':
        case 'v':
          return 23;
        default:
          break;
      }
      v3 = (unsigned __int8)this - 120;
      if ( (unsigned __int8)this == 120 )
        return 11;
    }
    else
    {
      if ( (unsigned __int8)this == 110 )
        return 17;
      if ( (unsigned __int8)this <= 0x64u )
      {
        if ( (unsigned __int8)this != 100 )
        {
          switch ( (unsigned __int8)this )
          {
            case 'G':
            case 'K':
              return 7;
            case 'H':
              return 21;
            case 'I':
              return 20;
            case 'J':
              return 19;
            default:
              break;
          }
          v3 = (unsigned __int8)this - 76;
          if ( (unsigned __int8)this == 76 )
            return 17;
          goto LABEL_76;
        }
        return 13;
      }
      switch ( (unsigned __int8)this )
      {
        case 'e':
          return 13;
        case 'f':
          return 19;
        case 'g':
        case 'i':
          return 20;
        case 'h':
          return 23;
        default:
          break;
      }
      v3 = (unsigned __int8)this - 108;
      if ( (unsigned __int8)this == 108 )
        return 9;
    }
LABEL_76:
    if ( v3 != 1 )
      return 0;
    return 7;
  }
  if ( (unsigned __int8)this == 70 )
    return 17;
  if ( (unsigned __int8)this <= 0x18u )
  {
    if ( (unsigned __int8)this == 24 )
      return 19;
    if ( (unsigned __int8)this <= 0x10u )
    {
      switch ( (unsigned __int8)this )
      {
        case 7u:
        case 8u:
          return 11;
        case 9u:
          return 67;
        case 0xCu:
          return 15;
        case 0xDu:
        case 0xFu:
          return 24;
        case 0xEu:
          return 25;
        case 0x10u:
          return 19;
        default:
          return 0;
      }
    }
    if ( (unsigned __int8)this != 17 )
    {
      if ( (unsigned __int8)this == 18 )
        return 29;
      if ( (unsigned __int8)this != 19 )
      {
        switch ( (unsigned __int8)this )
        {
          case 0x14u:
            return 17;
          case 0x15u:
            return 7;
          case 0x16u:
            return 11;
          case 0x17u:
            return 9;
          default:
            return 0;
        }
      }
    }
    return 20;
  }
  if ( (unsigned __int8)this > 0x28u )
  {
    switch ( (unsigned __int8)this )
    {
      case ')':
      case '2':
        return 11;
      case '3':
        return 7;
      case '4':
        return 38;
      case '5':
        return 8;
      case '6':
        return 34;
      case '7':
        return 30;
      default:
        return 0;
    }
  }
  switch ( (unsigned __int8)this )
  {
    case 0x28u:
      return 23;
    case 0x19u:
      return 160;
    case 0x1Au:
      return 67;
    case 0x1Bu:
      return 7;
    case 0x1Eu:
      return 17;
    default:
      break;
  }
  if ( (unsigned __int8)this != 31 )
  {
    v3 = (unsigned __int8)this - 32;
    if ( (unsigned __int8)this == 32 )
      return 25;
    goto LABEL_76;
  }
  return 15;
}


// ==================== 0x14000ea24: ?HandleIoError@P9Client@p9fs@@AEAAXXZ ====================
void __fastcall p9fs::P9Client::HandleIoError(p9fs::P9Client *this)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
  (*(void (__fastcall **)(_QWORD, void (__fastcall *)(volatile signed __int32 *)))(**((_QWORD **)this + 1) + 16LL))(
    *((_QWORD *)this + 1),
    p9fs::P9Client::CleanupExchange);
}


// ==================== 0x14000ea60: ?HandleReply@P9Client@p9fs@@AEAAXXZ ====================
void __fastcall p9fs::P9Client::HandleReply(p9fs::P9Client *this)
{
  gsl::details *i; // rcx
  __int64 v3; // rax
  unsigned __int64 v4; // rsi
  char v5; // r14
  unsigned __int64 v6; // rdx
  unsigned __int16 v7; // r8
  __int64 v8; // r9
  __m128i v9; // [rsp+28h] [rbp-39h] BYREF
  __int64 v10; // [rsp+38h] [rbp-29h]
  __m128i v11; // [rsp+40h] [rbp-21h]
  __m128i v12; // [rsp+50h] [rbp-11h]
  __int128 v13; // [rsp+60h] [rbp-1h]
  _BYTE v14[8]; // [rsp+70h] [rbp+Fh] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+17h]
  _BYTE v16[8]; // [rsp+80h] [rbp+1Fh] BYREF
  char *v17; // [rsp+88h] [rbp+27h]
  _BYTE v18[8]; // [rsp+90h] [rbp+2Fh] BYREF
  unsigned __int16 *v19; // [rsp+98h] [rbp+37h]
  __m128i v20; // [rsp+A0h] [rbp+3Fh] BYREF
  __int64 v21; // [rsp+B0h] [rbp+4Fh]

  for ( i = *((gsl::details **)this + 4); (unsigned __int64)i >= 7; i = *((gsl::details **)this + 4) )
  {
    if ( i == (gsl::details *)-1LL )
      goto LABEL_17;
    v3 = *((_QWORD *)this + 5);
    v11.m128i_i64[0] = (__int64)i;
    v11.m128i_i64[1] = v3;
    if ( v3 == 0 )
      goto LABEL_17;
    v10 = 0;
    v9 = v11;
    p9fs::SpanReader::Read(&v9, v14, 4);
    v4 = *v15;
    if ( v4 > *((_QWORD *)this + 3) )
      goto LABEL_15;
    if ( *((_QWORD *)this + 4) < v4 )
      break;
    p9fs::SpanReader::Read(&v9, v16, 1);
    v5 = *v17;
    p9fs::SpanReader::Read(&v9, v18, 2);
    v6 = (unsigned int)(v4 - 7);
    i = *((gsl::details **)this + 4);
    v7 = *v19;
    if ( (unsigned __int64)i < 7
      || (unsigned __int64)i - 7 < v6
      || (v8 = *((_QWORD *)this + 5), v12.m128i_i64[0] = (unsigned int)(v4 - 7), v12.m128i_i64[1] = v8 + 7, v8 == -7)
      && (_DWORD)v4 != 7
      || (v21 = 0, v20 = v12, (unsigned __int64)i < v4)
      || (i = (gsl::details *)((char *)i - v4), *(_QWORD *)&v13 = i, i == (gsl::details *)-1LL) )
    {
LABEL_17:
      gsl::details::terminate(i);
      JUMPOUT(0x14000EBE0LL);
    }
    LOBYTE(v6) = v5;
    *((_QWORD *)&v13 + 1) = v8 + v4;
    *((_OWORD *)this + 2) = v13;
    p9fs::P9Client::ProcessReply(this, (p9fs::MessageType)v6, v7, (struct p9fs::SpanReader *)&v20);
  }
  if ( (int)p9fs::P9Client::FillData(this) < 0 )
LABEL_15:
    p9fs::P9Client::HandleIoError(this);
}


// ==================== 0x14000ebe8: ?MkDir@P9Client@p9fs@@QEAA?AV?$BasicExpected@UQid@p9fs@@J@util@@IV?$basic_string_view@G@std@@KKPEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::MkDir(
        p9fs::P9Client *this,
        __int64 a2,
        int a3,
        __m128i *a4,
        int a5,
        int a6,
        struct p9fs::ICancellationManager *a7)
{
  __m128i v11; // xmm1
  __int64 v12; // r8
  int v13; // ebx
  __int128 v14; // xmm0
  char v16; // [rsp+50h] [rbp-51h] BYREF
  struct ErrorSite *v17; // [rsp+58h] [rbp-49h] BYREF
  __m128i v18; // [rsp+60h] [rbp-41h] BYREF
  __int64 v19; // [rsp+70h] [rbp-31h]
  __int64 v20; // [rsp+78h] [rbp-29h]
  struct _KEVENT Event; // [rsp+80h] [rbp-21h] BYREF
  int v22; // [rsp+98h] [rbp-9h]
  __int128 v23; // [rsp+A0h] [rbp-1h]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v11 = *a4;
  v22 = 0;
  v18 = v11;
  v23 = 0;
  p9fs::P9Client::MkDir((_DWORD)this, (unsigned int)&v16, a3, (unsigned int)&v18);
  if ( v16 == 0 )
  {
    v13 = (int)v17;
    v19 = 492;
LABEL_3:
    v20 = 0;
    v18.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v18.m128i_i64[1] = (__int64)"p9fs::P9Client::MkDir";
    p9fs::TraceLog((p9fs *)&v18, (const struct ErrorSite *)(unsigned int)v13, v12);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v13;
    goto LABEL_7;
  }
  v13 = p9fs::P9Client::WaitWithCancellation(this, &Event, v17, a7);
  if ( v13 < 0 )
  {
    v19 = 493;
    goto LABEL_3;
  }
  v14 = v23;
  *(_BYTE *)a2 = 1;
  *(__int128 *)(a2 + 8) = v14;
LABEL_7:
  if ( v16 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v17);
  return a2;
}


// ==================== 0x14000ed1c: ?MkDir@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IV?$basic_string_view@G@std@@KKP6AXUQid@2@PEAX@ZP6AXJ2@Z2@Z ====================
__int64 __fastcall p9fs::P9Client::MkDir(
        __int64 a1,
        __int64 a2,
        int a3,
        __m128i *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  enum p9fs::MessageType v13; // edx
  __int64 v14; // r8
  int v15; // ebx
  char *v17; // rcx
  __int64 v18; // r8
  int v19; // ebx
  PVOID v20; // rcx
  unsigned __int64 v21; // rax
  __m128i v22; // xmm0
  unsigned __int64 v23; // rdx
  __int64 v24; // r9
  unsigned __int64 v25; // r8
  __m128i v26; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v27[8]; // [rsp+68h] [rbp-21h] BYREF
  PVOID P; // [rsp+70h] [rbp-19h]
  __int64 v29; // [rsp+78h] [rbp-11h]
  __m128i v30; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp+7h]
  __int64 v32; // [rsp+98h] [rbp+Fh]
  PVOID v33; // [rsp+E0h] [rbp+57h] BYREF

  v26 = *a4;
  p9fs::StringUnicodeToUtf8Length(&v33, &v26);
  if ( (_BYTE)v33 == 0 )
  {
    v15 = HIDWORD(v33);
    v30.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v31 = 467;
    v30.m128i_i64[1] = (__int64)"p9fs::P9Client::MkDir";
    v32 = 0;
    p9fs::TraceLog((p9fs *)&v30, (const struct ErrorSite *)HIDWORD(v33), v14);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v15;
    return a2;
  }
  LOBYTE(v13) = 72;
  p9fs::P9Client::AllocateBuffer((p9fs *)v27, v13);
  if ( v27[0] != 0 )
  {
    v21 = v29;
    if ( v29 != 0 )
    {
      v26.m128i_i64[0] = v29;
      if ( v29 == -1 )
        goto LABEL_21;
      v17 = (char *)P;
      v26.m128i_i64[1] = (__int64)P;
      if ( P == nullptr )
        goto LABEL_21;
    }
    else
    {
      v21 = 0;
      v17 = nullptr;
      v26 = 0u;
    }
    v30 = v26;
    if ( v21 >= 7 && v21 - 7 >= 4 )
    {
      v22 = *a4;
      *(_DWORD *)(v17 + 7) = a3;
      v26 = v22;
      v31 = 11;
      p9fs::SpanWriterWriteUnicodeString(&v30, &v26);
      v17 = (char *)v30.m128i_i64[0];
      v23 = v31;
      if ( v30.m128i_i64[0] >= v31 && v30.m128i_i64[0] - v31 >= 4 )
      {
        v24 = v30.m128i_i64[1];
        v25 = v31 + 4;
        *(_DWORD *)(v30.m128i_i64[1] + v31) = 511;
        if ( (unsigned __int64)v17 >= v23 + 4 )
        {
          v17 -= v25;
          if ( (unsigned __int64)v17 >= 4 )
          {
            v26.m128i_i32[2] = -1;
            v31 = v23 + 8;
            *(_DWORD *)(v25 + v24) = 0;
            v33 = P;
            P = nullptr;
            v26.m128i_i32[3] = 0;
            v26.m128i_i64[0] = 0;
            p9fs::P9Client::CreateExchange(
              a1,
              a2,
              (unsigned __int64 *)&v30,
              72,
              (__int64)&v26,
              (__int64 *)&v33,
              a7,
              (__int64)p9fs::P9Client::SyncContextErrorCallback,
              a9);
            p9fs::FidLease::~FidLease((p9fs::FidLease *)&v26);
            if ( v33 != nullptr )
              ExFreePoolWithTag(v33, 0);
            goto LABEL_6;
          }
        }
      }
    }
LABEL_21:
    gsl::details::terminate((gsl::details *)v17);
    JUMPOUT(0x14000EF83LL);
  }
  v19 = (int)P;
  v30.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
  v31 = 469;
  v30.m128i_i64[1] = (__int64)"p9fs::P9Client::MkDir";
  v32 = 0;
  p9fs::TraceLog((p9fs *)&v30, (const struct ErrorSite *)(unsigned int)P, v18);
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 8) = v19;
LABEL_6:
  if ( v27[0] != 0 )
  {
    v20 = P;
    P = nullptr;
    if ( v20 != nullptr )
      ExFreePoolWithTag(v20, 0);
  }
  return a2;
}


// ==================== 0x14000ef8c: ?Negotiate@P9Client@p9fs@@AEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IV?$basic_string_view@D@std@@P6AXPEAX@ZP6AXJ1@Z1@Z ====================
__int64 __fastcall p9fs::P9Client::Negotiate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  char *v10; // rcx
  __int64 v11; // r8
  int v12; // ebx
  PVOID v13; // rcx
  __m128i v15; // xmm0
  PVOID v16; // rax
  __m128i v17; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-1h] BYREF
  PVOID P; // [rsp+70h] [rbp+7h]
  unsigned __int64 v20; // [rsp+78h] [rbp+Fh]
  __m128i v21; // [rsp+80h] [rbp+17h] BYREF
  __int64 v22; // [rsp+90h] [rbp+27h]
  __int64 v23; // [rsp+98h] [rbp+2Fh]
  PVOID v24; // [rsp+D0h] [rbp+67h] BYREF

  v7 = a2;
  LOBYTE(a2) = 100;
  p9fs::P9Client::AllocateBuffer((p9fs *)v18, (enum p9fs::MessageType)a2);
  if ( v18[0] == 0 )
  {
    v12 = (int)P;
    v23 = 0;
    v21.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v22 = 977;
    v21.m128i_i64[1] = (__int64)"p9fs::P9Client::Negotiate";
    p9fs::TraceLog((p9fs *)&v21, (const struct ErrorSite *)(unsigned int)P, v11);
    *(_BYTE *)v7 = 0;
    *(_DWORD *)(v7 + 8) = v12;
    goto LABEL_3;
  }
  if ( v20 != 0 )
  {
    v17.m128i_i64[0] = v20;
    if ( v20 == -1 || (v10 = (char *)P, v17.m128i_i64[1] = (__int64)P, P == nullptr) )
    {
LABEL_15:
      gsl::details::terminate((gsl::details *)v10);
      JUMPOUT(0x14000F13BLL);
    }
  }
  else
  {
    v10 = nullptr;
    v17 = 0u;
  }
  v21 = v17;
  if ( v20 < 7 || v20 - 7 < 4 )
    goto LABEL_15;
  v15 = *a4;
  *(_DWORD *)(v10 + 7) = 0x10000;
  v17 = v15;
  v22 = 11;
  p9fs::SpanWriter::String(&v21, &v17);
  v16 = P;
  P = nullptr;
  v17.m128i_i64[0] = 0;
  v17.m128i_i64[1] = 0xFFFFFFFFLL;
  v24 = v16;
  p9fs::P9Client::CreateExchange(a1, v7, (unsigned __int64 *)&v21, 100, (__int64)&v17, (__int64 *)&v24, a5, a6, a7);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v17);
  if ( v24 != nullptr )
    ExFreePoolWithTag(v24, 0);
LABEL_3:
  if ( v18[0] != 0 )
  {
    v13 = P;
    P = nullptr;
    if ( v13 != nullptr )
      ExFreePoolWithTag(v13, 0);
  }
  return v7;
}


// ==================== 0x14000f144: ?Open@P9Client@p9fs@@QEAA?AV?$BasicExpected@UOpenResult@P9Client@p9fs@@J@util@@IW4OpenFlags@2@PEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::Open(
        p9fs::P9Client *this,
        __int64 a2,
        int a3,
        int a4,
        struct p9fs::ICancellationManager *a5)
{
  __int64 v9; // r8
  int v10; // ebx
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  void *v14; // [rsp+28h] [rbp-59h]
  int v15; // [rsp+40h] [rbp-41h] BYREF
  struct ErrorSite *v16; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v18; // [rsp+60h] [rbp-21h]
  __int64 v19; // [rsp+68h] [rbp-19h]
  struct _KEVENT Event; // [rsp+70h] [rbp-11h] BYREF
  int v21; // [rsp+88h] [rbp+7h]
  __int128 v22; // [rsp+90h] [rbp+Fh]
  __int64 v23; // [rsp+A0h] [rbp+1Fh]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v21 = 0;
  v23 = 0;
  v22 = 0;
  p9fs::P9Client::Open(
    (int)this,
    (int)&v15,
    a3,
    a4,
    (__int64)<lambda_eca00b9f7bec20695cca93b88e62ba91>::<lambda_invoker_cdecl><p9fs::Qid,unsigned int,void *>,
    v14,
    (__int64)&Event);
  if ( (_BYTE)v15 == 0 )
  {
    v10 = (int)v16;
    v18 = 420;
LABEL_3:
    v19 = 0;
    v17[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v17[1] = "p9fs::P9Client::Open";
    p9fs::TraceLog((p9fs *)v17, (const struct ErrorSite *)(unsigned int)v10, v9);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v10;
    goto LABEL_7;
  }
  v10 = p9fs::P9Client::WaitWithCancellation(this, &Event, v16, a5);
  if ( v10 < 0 )
  {
    v18 = 421;
    goto LABEL_3;
  }
  v11 = v22;
  *(_BYTE *)a2 = 1;
  v12 = v23;
  *(_OWORD *)(a2 + 8) = v11;
  *(_QWORD *)(a2 + 24) = v12;
LABEL_7:
  if ( (_BYTE)v15 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v16);
  return a2;
}


// ==================== 0x14000f280: ?Open@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IW4OpenFlags@2@P6AXUQid@2@IPEAX@ZP6AXJ2@Z2@Z ====================
__int64 __fastcall p9fs::P9Client::Open(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, PVOID a6, __int64 a7)
{
  __int64 v8; // rdi
  __int64 v11; // r8
  int v12; // ebx
  PVOID v13; // rcx
  gsl::details *v15; // rcx
  char *v16; // rdx
  PVOID v17; // rax
  __m128i v18; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-1h] BYREF
  PVOID P; // [rsp+70h] [rbp+7h]
  gsl::details *v21; // [rsp+78h] [rbp+Fh]
  __m128i v22; // [rsp+80h] [rbp+17h] BYREF
  __int64 v23; // [rsp+90h] [rbp+27h]
  __int64 v24; // [rsp+98h] [rbp+2Fh]

  v8 = a2;
  LOBYTE(a2) = 12;
  p9fs::P9Client::AllocateBuffer((p9fs *)v19, (enum p9fs::MessageType)a2);
  if ( v19[0] == 0 )
  {
    v12 = (int)P;
    v24 = 0;
    v22.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v23 = 399;
    v22.m128i_i64[1] = (__int64)"p9fs::P9Client::Open";
    p9fs::TraceLog((p9fs *)&v22, (const struct ErrorSite *)(unsigned int)P, v11);
    *(_BYTE *)v8 = 0;
    *(_DWORD *)(v8 + 8) = v12;
    goto LABEL_3;
  }
  v15 = v21;
  if ( v21 != nullptr )
  {
    v18.m128i_i64[0] = (__int64)v21;
    if ( v21 == (gsl::details *)-1LL || (v16 = (char *)P, v18.m128i_i64[1] = (__int64)P, P == nullptr) )
    {
LABEL_17:
      gsl::details::terminate(v15);
      JUMPOUT(0x14000F43FLL);
    }
  }
  else
  {
    v16 = nullptr;
    v18 = 0u;
  }
  v22 = v18;
  if ( (unsigned __int64)v21 < 7 )
    goto LABEL_17;
  if ( (unsigned __int64)v21 - 7 < 4 )
    goto LABEL_17;
  *(_DWORD *)(v16 + 7) = a3;
  if ( (unsigned __int64)v15 < 0xB || (unsigned __int64)v15 - 11 < 4 )
    goto LABEL_17;
  v18.m128i_i64[0] = 0;
  v18.m128i_i64[1] = 0xFFFFFFFFLL;
  *(_DWORD *)(v16 + 11) = a4;
  v17 = P;
  P = nullptr;
  a6 = v17;
  v23 = 15;
  p9fs::P9Client::CreateExchange(
    a1,
    v8,
    (unsigned __int64 *)&v22,
    12,
    (__int64)&v18,
    (__int64 *)&a6,
    a5,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    a7);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v18);
  if ( a6 != nullptr )
    ExFreePoolWithTag(a6, 0);
LABEL_3:
  if ( v19[0] != 0 )
  {
    v13 = P;
    P = nullptr;
    if ( v13 != nullptr )
      ExFreePoolWithTag(v13, 0);
  }
  return v8;
}


// ==================== 0x14000f448: ?ProcessGetAttrReply@P9Client@p9fs@@AEAAXAEAVExchange@2@AEAVSpanReader@2@@Z ====================
void __fastcall p9fs::P9Client::ProcessGetAttrReply(
        p9fs::P9Client *this,
        struct p9fs::Exchange *a2,
        struct p9fs::SpanReader *a3)
{
  __int64 v5; // rbx
  __int128 v6; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v7[112]; // [rsp+40h] [rbp-88h] BYREF

  p9fs::SpanReader::Read(a3, &v6, 8);
  v5 = **((_QWORD **)&v6 + 1);
  p9fs::SpanReader::Qid(a3, &v6);
  p9fs::SpanReader::ReadStatResult(a3, v7);
  (*((void (__fastcall **)(__int64, __int128 *, _BYTE *, _QWORD))a2 + 6))(v5, &v6, v7, *((_QWORD *)a2 + 8));
}


// ==================== 0x14000f4f8: ?ProcessReadReply@P9Client@p9fs@@AEAAXAEAVExchange@2@AEAVSpanReader@2@@Z ====================
void __fastcall p9fs::P9Client::ProcessReadReply(p9fs::P9Client *this, struct p9fs::Exchange *a2, gsl::details **a3)
{
  gsl::details *v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  char v8; // al
  char *v9; // rcx
  __int64 v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-10h]
  int v13; // [rsp+31h] [rbp-Fh]
  __int16 v14; // [rsp+35h] [rbp-Bh]
  char v15; // [rsp+37h] [rbp-9h]

  p9fs::SpanReader::Read(a3, &v11, 4);
  v5 = *a3;
  v6 = (unsigned __int64)a3[2];
  v7 = (unsigned int)**((_DWORD **)&v11 + 1);
  if ( (unsigned __int64)*a3 - v6 >= v7 )
  {
    if ( (unsigned __int64)v5 < v6 )
    {
      gsl::details::terminate(v5);
      JUMPOUT(0x14000F5C6LL);
    }
    v9 = (char *)a3[1] + v6;
    a3[2] = (gsl::details *)(v7 + v6);
    *((_QWORD *)&v11 + 1) = v9;
    v8 = 1;
    *(_QWORD *)&v11 = v7;
    v13 = 0;
    v14 = 0;
    v15 = 0;
  }
  else
  {
    v8 = 0;
    v11 = 0u;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
  }
  v10 = *((_QWORD *)a2 + 8);
  if ( v8 != 0 )
    (*((void (__fastcall **)(__int128 *, __int64))a2 + 6))(&v11, v10);
  else
    (*((void (__fastcall **)(__int64, __int64))a2 + 7))(3221225862LL, v10);
}


// ==================== 0x14000f5d0: ?ProcessReply@P9Client@p9fs@@AEAAXW4MessageType@2@GAEAVSpanReader@2@@Z ====================
void __fastcall p9fs::P9Client::ProcessReply(
        p9fs::P9Client *this,
        p9fs::MessageType a2,
        unsigned __int16 a3,
        struct p9fs::SpanReader *a4)
{
  unsigned int v5; // ebx
  int v6; // r14d
  enum p9fs::MessageType v8; // edx
  p9fs *v9; // rcx
  __int64 v10; // rdi
  int v11; // edx
  unsigned __int8 v12; // r8
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  __int64 v14; // rdx
  unsigned int v15; // edx
  p9fs::P9Client *v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  __int64 v26; // rcx
  void (__fastcall *v27)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v28; // r8
  __int64 v29; // rcx
  __m128i v30; // xmm0
  struct p9fs::Exchange *v31; // [rsp+20h] [rbp-50h] BYREF
  char v32[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v33; // [rsp+30h] [rbp-40h] BYREF
  __int128 v34; // [rsp+40h] [rbp-30h] BYREF
  __m128i v35; // [rsp+50h] [rbp-20h] BYREF
  __int64 v36; // [rsp+60h] [rbp-10h]
  const char *v37; // [rsp+68h] [rbp-8h]
  unsigned int v38; // [rsp+A0h] [rbp+30h] BYREF

  v5 = a3;
  v6 = (unsigned __int8)a2;
  (*(void (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 1) + 8LL))(*((_QWORD *)this + 1), &v32, a3);
  if ( v32 == 0 )
  {
    v36 = 1044;
    v35.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v35.m128i_i64[1] = (__int64)"p9fs::P9Client::ProcessReply";
    v37 = "P9: Server responded to unknown tag %d.\n";
    p9fs::TraceLog((p9fs *)&v35, (const struct ErrorSite *)0xC0000001LL, v5);
    goto LABEL_57;
  }
  v10 = v33;
  v31 = (struct p9fs::Exchange *)v33;
  if ( v33 != 0 && _InterlockedIncrement64((volatile signed __int64 *)(v33 + 112)) <= 1 )
    __fastfail(0xEu);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 96), 0, 259) != 259 )
  {
    if ( *((_DWORD *)v31 + 10) != -1 && *((_BYTE *)v31 + 24) != 120 && (unsigned __int8)(v6 - 6) > 1u )
    {
      v11 = *((_DWORD *)v31 + 10);
      *((_DWORD *)v31 + 10) = -1;
      p9fs::P9Client::ClunkAsync(this, v11);
    }
    goto LABEL_56;
  }
  LOBYTE(v9) = v6;
  if ( (unsigned int)p9fs::GetMessageSize(v9, v8) > (unsigned __int64)(*(_QWORD *)a4 + 7LL) )
  {
    v13 = *((void (__fastcall **)(_QWORD, _QWORD))v31 + 7);
    v14 = *((_QWORD *)v31 + 8);
LABEL_46:
    v26 = 3221225862LL;
LABEL_52:
    v13(v26, v14);
    goto LABEL_56;
  }
  v15 = *((unsigned __int8 *)v31 + 24);
  v16 = (p9fs::P9Client *)(v15 + 1);
  if ( (_DWORD)v16 != v6 )
  {
    if ( (unsigned __int8)(v6 - 6) <= v12 )
    {
      p9fs::SpanReader::Read(a4, &v34, 4);
      v38 = 0;
      if ( **((_DWORD **)&v34 + 1) == 95 )
      {
        v17 = 3221226595LL;
      }
      else
      {
        LxUtilLxErrorToNtStatus((unsigned int)-**((_DWORD **)&v34 + 1), &v38);
        v17 = v38;
      }
    }
    else
    {
      v17 = 3221225862LL;
    }
    (*((void (__fastcall **)(__int64, _QWORD))v31 + 7))(v17, *((_QWORD *)v31 + 8));
    goto LABEL_56;
  }
  if ( v15 > 0x64 )
  {
    v18 = v15 - 104;
    if ( v18 == 0 )
    {
      p9fs::SpanReader::Qid(a4, &v35);
      v27 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v10 + 48);
      v28 = *(_QWORD *)(v10 + 64);
      v29 = *(unsigned int *)(v10 + 40);
      v30 = v35;
      *(_DWORD *)(v10 + 40) = -1;
      v35 = v30;
      v27(v29, &v35, v28);
      goto LABEL_56;
    }
    v19 = v18 - 6;
    if ( v19 == 0 )
    {
      p9fs::P9Client::ProcessWalkReply(v16, v31, a4);
      goto LABEL_56;
    }
    v20 = v19 - 6;
    if ( v20 != 0 )
    {
      v21 = v20 - 2;
      if ( v21 == 0 )
      {
        p9fs::SpanReader::Read(a4, &v35, 4);
        v13 = *(void (__fastcall **)(_QWORD, _QWORD))(v10 + 48);
        v14 = *(_QWORD *)(v10 + 64);
        v26 = *(unsigned int *)v35.m128i_i64[1];
        goto LABEL_52;
      }
      v22 = v21 - 2;
      if ( v22 == 0 || (v23 = v22 - 2) == 0 || (v24 = v23 - 6) == 0 )
      {
        (*(void (__fastcall **)(_QWORD))(v10 + 48))(*(_QWORD *)(v10 + 64));
        goto LABEL_56;
      }
      v25 = v24 - 2;
      if ( v25 != 0 )
      {
        if ( v25 == 2 )
        {
          p9fs::P9Client::ProcessWOpenReply(v16, v31, a4);
          goto LABEL_56;
        }
LABEL_45:
        v13 = *((void (__fastcall **)(_QWORD, _QWORD))v31 + 7);
        v14 = *((_QWORD *)v31 + 8);
        goto LABEL_46;
      }
    }
    goto LABEL_48;
  }
  if ( v15 == 100 )
  {
    p9fs::P9Client::ProcessVersionReply(this, v31, a4);
    goto LABEL_56;
  }
  if ( v15 == 8 )
  {
    p9fs::P9Client::ProcessStatFsReply(v16, v31, a4);
    goto LABEL_56;
  }
  if ( ((v15 - 12) & 0xFFFFFFFD) == 0 )
  {
    p9fs::SpanReader::Qid(a4, &v34);
    p9fs::SpanReader::Read(a4, &v35, 4);
    (*((void (__fastcall **)(__int128 *, _QWORD, _QWORD))v31 + 6))(
      &v34,
      *(unsigned int *)v35.m128i_i64[1],
      *((_QWORD *)v31 + 8));
    goto LABEL_56;
  }
  switch ( v15 )
  {
    case 0x14u:
    case 0x1Au:
    case 0x32u:
      (*((void (__fastcall **)(_QWORD))v31 + 6))(*((_QWORD *)v31 + 8));
      goto LABEL_56;
    case 0x18u:
      p9fs::P9Client::ProcessGetAttrReply(v16, v31, a4);
      goto LABEL_56;
    case 0x28u:
LABEL_48:
      p9fs::P9Client::ProcessReadReply(v16, v31, (gsl::details **)a4);
      goto LABEL_56;
    case 0x48u:
      p9fs::SpanReader::Qid(a4, &v34);
      (*((void (__fastcall **)(__int128 *, _QWORD))v31 + 6))(&v34, *((_QWORD *)v31 + 8));
LABEL_56:
      p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v31);
LABEL_57:
      if ( v32 != 0 )
        p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v33);
      break;
    default:
      goto LABEL_45;
  }
}


// ==================== 0x14000f950: ?ProcessStatFsReply@P9Client@p9fs@@AEAAXAEAVExchange@2@AEAVSpanReader@2@@Z ====================
void __fastcall p9fs::P9Client::ProcessStatFsReply(
        p9fs::P9Client *this,
        struct p9fs::Exchange *a2,
        struct p9fs::SpanReader *a3)
{
  __int64 v5; // rdx
  void (__fastcall *v6)(_DWORD *, __int64); // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-60h] BYREF
  _DWORD *v8; // [rsp+28h] [rbp-58h]
  _DWORD v9[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  __int64 v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+6Ch] [rbp-14h]

  v17 = 0;
  p9fs::SpanReader::Read(a3, v7, 4);
  v9[0] = *v8;
  p9fs::SpanReader::Read(a3, v7, 4);
  v9[1] = *v8;
  p9fs::SpanReader::Read(a3, v7, 8);
  v10 = *(_QWORD *)v8;
  p9fs::SpanReader::Read(a3, v7, 8);
  v11 = *(_QWORD *)v8;
  p9fs::SpanReader::Read(a3, v7, 8);
  v12 = *(_QWORD *)v8;
  p9fs::SpanReader::Read(a3, v7, 8);
  v13 = *(_QWORD *)v8;
  p9fs::SpanReader::Read(a3, v7, 8);
  v14 = *(_QWORD *)v8;
  p9fs::SpanReader::Read(a3, v7, 8);
  v15 = *(_QWORD *)v8;
  p9fs::SpanReader::Read(a3, v7, 4);
  v5 = *((_QWORD *)a2 + 8);
  v6 = *((void (__fastcall **)(_DWORD *, __int64))a2 + 6);
  v16 = *v8;
  v6(v9, v5);
}


// ==================== 0x14000faa4: ?ProcessVersionReply@P9Client@p9fs@@AEAAXAEAVExchange@2@AEAVSpanReader@2@@Z ====================
void __fastcall p9fs::P9Client::ProcessVersionReply(
        p9fs::P9Client *this,
        struct p9fs::Exchange *a2,
        struct p9fs::SpanReader *a3)
{
  const char *v6; // r14
  size_t v7; // rbp
  size_t v8; // rdx
  size_t Size; // [rsp+20h] [rbp-28h] BYREF
  void *Buf1; // [rsp+28h] [rbp-20h]
  char v11; // [rsp+30h] [rbp-18h]

  p9fs::SpanReader::Read(a3, &Size, 4);
  v6 = "9P2000.L";
  if ( *((_BYTE *)this + 136) != 0 )
    v6 = "9P2000.W";
  v7 = *(unsigned int *)Buf1;
  p9fs::SpanReader::TryString(a3, &Size);
  if ( v11 != 0
    && Size == 8
    && memcmp(Buf1, v6, 8u) == 0
    && ((unsigned int)Feature_4072558906__private_IsEnabledDeviceUsageNoInline() == 0 || (unsigned int)v7 > 0x18) )
  {
    v8 = v7;
    if ( v7 < *((_QWORD *)this + 3) )
    {
      util::DynamicArray<enum gsl::byte>::Reset((p9fs::P9Client *)((char *)this + 16), v7);
      if ( (unsigned int)Feature_3126754618__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        *((_QWORD *)this + 4) = 0;
        *((_QWORD *)this + 5) = 0;
      }
    }
    (*((void (__fastcall **)(_QWORD, size_t))a2 + 6))(*((_QWORD *)a2 + 8), v8);
  }
  else
  {
    (*((void (__fastcall **)(__int64, _QWORD))a2 + 7))(3221225862LL, *((_QWORD *)a2 + 8));
  }
}


// ==================== 0x14000fb9c: ?ProcessWOpenReply@P9Client@p9fs@@AEAAXAEAVExchange@2@AEAVSpanReader@2@@Z ====================
void __fastcall p9fs::P9Client::ProcessWOpenReply(
        p9fs::P9Client *this,
        struct p9fs::Exchange *a2,
        struct p9fs::SpanReader *a3)
{
  unsigned __int8 v5; // r14
  unsigned int v6; // r15d
  unsigned __int64 v7; // rdx
  gsl::details *v8; // rcx
  char v9; // al
  int *v10; // r8
  char v11; // al
  int v12; // esi
  __int64 v13; // rdx
  char v14; // al
  unsigned int v15; // r10d
  unsigned int v16; // eax
  gsl::details **v17; // rcx
  gsl::details *v18; // rax
  unsigned int v19; // eax
  __int64 v20; // [rsp+38h] [rbp-C8h]
  gsl::details *v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+90h] [rbp-70h] BYREF
  char v26; // [rsp+A0h] [rbp-60h]
  _BYTE v27[112]; // [rsp+B0h] [rbp-50h] BYREF

  p9fs::SpanReader::Read(a3, &v22, 1);
  v5 = **((_BYTE **)&v22 + 1);
  p9fs::SpanReader::Read(a3, &v22, 2);
  v6 = (unsigned __int16)**((_WORD **)&v22 + 1);
  p9fs::SpanReader::Qid(a3, &v22);
  if ( (unsigned int)Feature_69701945__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    p9fs::SpanReader::Read(a3, v21, 2);
    p9fs::SpanReader::Read(a3, v21, *(unsigned __int16 *)v21[1]);
    if ( v21[0] != (gsl::details *)-1LL && (v21[1] != nullptr || v21[0] == nullptr) )
    {
      v18 = nullptr;
      if ( v21[0] != nullptr )
      {
        do
        {
          if ( *((_BYTE *)v21[1] + (unsigned __int64)v18) == 0 )
            break;
          v18 = (gsl::details *)((char *)v18 + 1);
        }
        while ( v18 < v21[0] );
        if ( v18 == (gsl::details *)-1LL )
          goto LABEL_29;
      }
      if ( v21[0] >= v18 )
      {
        v21[0] = v18;
LABEL_29:
        p9fs::SpanReader::Read(a3, &v23, 4);
        v12 = *(_DWORD *)v23.m128i_i64[1];
        p9fs::SpanReader::ReadStatResult(a3, v27);
        v15 = 0xFFFFFFFF;
        if ( v5 <= 1u )
        {
          v19 = *((_DWORD *)a2 + 10);
          *((_DWORD *)a2 + 10) = -1;
          v15 = v19;
        }
        v13 = *((_QWORD *)a2 + 8);
        v20 = v13;
        v17 = (gsl::details **)&v23;
        v23 = *(__m128i *)v21;
        goto LABEL_19;
      }
    }
    gsl::details::terminate(v21[0]);
    __debugbreak();
  }
  p9fs::SpanReader::TryString(a3, &v25);
  if ( v26 == 0 )
    goto LABEL_3;
  v7 = *(_QWORD *)a3;
  v8 = *((gsl::details **)a3 + 2);
  if ( *(_QWORD *)a3 - (_QWORD)v8 >= 4u )
  {
    if ( v7 < (unsigned __int64)v8 )
    {
      gsl::details::terminate(v8);
      JUMPOUT(0x14000FE5DLL);
    }
    v9 = 1;
    v10 = (int *)((char *)v8 + *((_QWORD *)a3 + 1));
    v8 = (gsl::details *)((char *)v8 + 4);
    *((_QWORD *)a3 + 2) = v8;
  }
  else
  {
    v9 = 0;
    v24 = 0;
    v10 = nullptr;
  }
  if ( v9 != 0 )
  {
    v12 = *v10;
    v11 = 1;
    *(_WORD *)((char *)v21 + 5) = 0;
    HIBYTE(v21[0]) = 0;
  }
  else
  {
    v11 = 0;
    v21[0] = nullptr;
    v12 = 0;
  }
  if ( v11 == 0
    || (v7 - (unsigned __int64)v8 >= 0x64
      ? (p9fs::SpanReader::ReadStatResult(a3, v27),
         v14 = 1,
         v27[104] = 1,
         *(_DWORD *)&v27[105] = 0,
         *(_WORD *)&v27[109] = 0,
         v27[111] = 0)
      : (memset(v27, 0, sizeof(v27)), v14 = v27[104]),
        v14 == 0) )
  {
LABEL_3:
    (*((void (__fastcall **)(__int64, _QWORD))a2 + 7))(3221225862LL, *((_QWORD *)a2 + 8));
    return;
  }
  v15 = 0xFFFFFFFF;
  if ( v5 <= 1u )
  {
    v16 = *((_DWORD *)a2 + 10);
    *((_DWORD *)a2 + 10) = -1;
    v15 = v16;
  }
  v20 = *((_QWORD *)a2 + 8);
  v17 = v21;
  *(__int128 *)v21 = v25;
LABEL_19:
  LOBYTE(v13) = v5;
  (*((void (__fastcall **)(_QWORD, __int64, _QWORD, __int128 *, gsl::details **, int, _BYTE *, __int64))a2 + 6))(
    v15,
    v13,
    v6,
    &v22,
    v17,
    v12,
    v27,
    v20);
}


// ==================== 0x14000fe64: ?ProcessWalkReply@P9Client@p9fs@@AEAAXAEAVExchange@2@AEAVSpanReader@2@@Z ====================
void __fastcall p9fs::P9Client::ProcessWalkReply(p9fs::P9Client *this, struct p9fs::Exchange *a2, gsl::details **a3)
{
  unsigned __int16 *v5; // rax
  __int64 v6; // r10
  gsl::details *v7; // rcx
  unsigned __int64 v8; // rdx
  char v9; // al
  __int64 v10; // rcx
  __m128i v11; // xmm0
  void (__fastcall *v12)(__int64, _QWORD, __m128i *, __int64); // rax
  __int64 v13; // r9
  __int64 v14; // rcx
  __m128i v15; // [rsp+30h] [rbp-20h] BYREF
  char v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+41h] [rbp-Fh]
  __int16 v18; // [rsp+45h] [rbp-Bh]
  char v19; // [rsp+47h] [rbp-9h]

  p9fs::SpanReader::Read(a3, &v15, 2);
  v5 = (unsigned __int16 *)v15.m128i_i64[1];
  v15 = 0u;
  v6 = *v5;
  if ( (_WORD)v6 != 0 )
  {
    v7 = *a3;
    v8 = (unsigned __int64)a3[2];
    if ( (unsigned __int64)*a3 - v8 >= 13 * v6 )
    {
      if ( (unsigned __int64)v7 < v8 )
      {
        gsl::details::terminate(v7);
        JUMPOUT(0x14000FF5DLL);
      }
      v10 = (__int64)a3[1] + v8;
      a3[2] = (gsl::details *)(13 * v6 + v8);
      v15.m128i_i64[1] = v10;
      v9 = 1;
      v15.m128i_i64[0] = 13 * v6;
      v17 = 0;
      v18 = 0;
      v19 = 0;
    }
    else
    {
      v9 = 0;
      v15 = 0u;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
    }
    if ( v9 == 0 )
    {
      (*((void (__fastcall **)(__int64, _QWORD))a2 + 7))(3221225862LL, *((_QWORD *)a2 + 8));
      return;
    }
    v11 = v15;
  }
  else
  {
    v11 = v15;
  }
  v12 = *((void (__fastcall **)(__int64, _QWORD, __m128i *, __int64))a2 + 6);
  v13 = *((_QWORD *)a2 + 8);
  v14 = *((unsigned int *)a2 + 10);
  *((_DWORD *)a2 + 10) = -1;
  v15 = v11;
  v12(v14, (unsigned __int16)v6, &v15, v13);
}


// ==================== 0x14000ff64: ?Qid@SpanReader@p9fs@@QEAA?AU02@XZ ====================
__int64 __fastcall p9fs::SpanReader::Qid(__int64 a1, __int64 a2)
{
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  _BYTE *v6; // [rsp+28h] [rbp-10h]

  *(_OWORD *)a2 = 0;
  p9fs::SpanReader::Read(a1, v5, 1);
  *(_BYTE *)(a2 + 12) = *v6;
  p9fs::SpanReader::Read(a1, v5, 4);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)v6;
  p9fs::SpanReader::Read(a1, v5, 8);
  *(_QWORD *)a2 = *(_QWORD *)v6;
  return a2;
}


// ==================== 0x14000ffe8: ?Read@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@I_KIP6AXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@PEAX@ZP6AXJ2@Z2@Z ====================
__int64 __fastcall p9fs::P9Client::Read(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        PVOID a7,
        __int64 a8)
{
  __int64 v9; // rdi
  __int64 v12; // r8
  int v13; // ebx
  PVOID v14; // rcx
  gsl::details *v16; // rcx
  char *v17; // rdx
  int v18; // r8d
  PVOID v19; // rax
  __m128i v20; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp-9h] BYREF
  PVOID P; // [rsp+70h] [rbp-1h]
  gsl::details *v23; // [rsp+78h] [rbp+7h]
  __m128i v24; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+90h] [rbp+1Fh]
  __int64 v26; // [rsp+98h] [rbp+27h]

  v9 = a2;
  LOBYTE(a2) = 116;
  p9fs::P9Client::AllocateBuffer((p9fs *)v21, (enum p9fs::MessageType)a2);
  if ( v21[0] == 0 )
  {
    v13 = (int)P;
    v26 = 0;
    v24.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v25 = 529;
    v24.m128i_i64[1] = (__int64)"p9fs::P9Client::Read";
    p9fs::TraceLog((p9fs *)&v24, (const struct ErrorSite *)(unsigned int)P, v12);
    *(_BYTE *)v9 = 0;
    *(_DWORD *)(v9 + 8) = v13;
    goto LABEL_3;
  }
  v16 = v23;
  if ( v23 != nullptr )
  {
    v20.m128i_i64[0] = (__int64)v23;
    if ( v23 == (gsl::details *)-1LL )
      goto LABEL_20;
    v17 = (char *)P;
    v20.m128i_i64[1] = (__int64)P;
    if ( P == nullptr )
      goto LABEL_20;
  }
  else
  {
    v17 = nullptr;
    v20 = 0u;
  }
  v24 = v20;
  if ( (unsigned __int64)v23 < 7 )
    goto LABEL_20;
  if ( (unsigned __int64)v23 - 7 < 4 )
    goto LABEL_20;
  *(_DWORD *)(v17 + 7) = a3;
  if ( (unsigned __int64)v16 < 0xB || (unsigned __int64)v16 - 11 < 8 )
    goto LABEL_20;
  v18 = a5;
  *(_QWORD *)(v17 + 11) = a4;
  if ( a5 > *(_DWORD *)(a1 + 24) - 24 )
    v18 = *(_DWORD *)(a1 + 24) - 24;
  if ( (unsigned __int64)v16 - 19 < 4 )
  {
LABEL_20:
    gsl::details::terminate(v16);
    JUMPOUT(0x1400101D5LL);
  }
  v20.m128i_i64[0] = 0;
  v20.m128i_i64[1] = 0xFFFFFFFFLL;
  *(_DWORD *)(v17 + 19) = v18;
  v19 = P;
  P = nullptr;
  a7 = v19;
  v25 = 23;
  p9fs::P9Client::CreateExchange(
    a1,
    v9,
    (unsigned __int64 *)&v24,
    116,
    (__int64)&v20,
    (__int64 *)&a7,
    a6,
    (__int64)p9fs::Session::ErrorCallback,
    a8);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v20);
  if ( a7 != nullptr )
    ExFreePoolWithTag(a7, 0);
LABEL_3:
  if ( v21[0] != 0 )
  {
    v14 = P;
    P = nullptr;
    if ( v14 != nullptr )
      ExFreePoolWithTag(v14, 0);
  }
  return v9;
}


// ==================== 0x1400101dc: ?Read@SpanReader@p9fs@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@I@Z ====================
_QWORD *__fastcall p9fs::SpanReader::Read(gsl::details *a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_QWORD *)a1 + 2);
  if ( *(_QWORD *)a1 - v3 < (unsigned int)a3 )
  {
    v6[3] = 0;
    v6[0] = "onecore\\vm\\dv\\storage\\plan9\\inc\\p9protohelpers.h";
    v6[2] = 41;
    v6[1] = "p9fs::SpanReader::Read";
    p9fs::TraceLog((p9fs *)v6, (const struct ErrorSite *)0xC0000001LL, a3);
    __fastfail(5u);
  }
  if ( *(_QWORD *)a1 < v3 )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x140010257LL);
  }
  v4 = v3 + *((_QWORD *)a1 + 1);
  *a2 = (unsigned int)a3;
  a2[1] = v4;
  *((_QWORD *)a1 + 2) += (unsigned int)a3;
  return a2;
}


// ==================== 0x140010260: ?ReadDirHelper@P9Client@p9fs@@AEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@W4MessageType@2@I_KIP6AXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@PEAX@ZP6AXJ3@Z3@Z ====================
__int64 __fastcall p9fs::P9Client::ReadDirHelper(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        PVOID a8,
        __int64 a9)
{
  __int64 v10; // rdi
  __int64 v13; // r8
  int v14; // ebx
  PVOID v15; // rcx
  gsl::details *v17; // rcx
  char *v18; // rdx
  PVOID v19; // rax
  __m128i v20; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp-11h] BYREF
  PVOID P; // [rsp+70h] [rbp-9h]
  gsl::details *v23; // [rsp+78h] [rbp-1h]
  __m128i v24; // [rsp+80h] [rbp+7h] BYREF
  __int64 v25; // [rsp+90h] [rbp+17h]
  __int64 v26; // [rsp+98h] [rbp+1Fh]

  v10 = a2;
  LOBYTE(a2) = a3;
  p9fs::P9Client::AllocateBuffer((p9fs *)v21, (enum p9fs::MessageType)a2);
  if ( v21[0] == 0 )
  {
    v14 = (int)P;
    v26 = 0;
    v24.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v25 = 1622;
    v24.m128i_i64[1] = (__int64)"p9fs::P9Client::ReadDirHelper";
    p9fs::TraceLog((p9fs *)&v24, (const struct ErrorSite *)(unsigned int)P, v13);
    *(_BYTE *)v10 = 0;
    *(_DWORD *)(v10 + 8) = v14;
    goto LABEL_3;
  }
  v17 = v23;
  if ( v23 != nullptr )
  {
    v20.m128i_i64[0] = (__int64)v23;
    if ( v23 == (gsl::details *)-1LL || (v18 = (char *)P, v20.m128i_i64[1] = (__int64)P, P == nullptr) )
    {
LABEL_19:
      gsl::details::terminate(v17);
      JUMPOUT(0x140010443LL);
    }
  }
  else
  {
    v18 = nullptr;
    v20 = 0u;
  }
  v24 = v20;
  if ( (unsigned __int64)v23 < 7 )
    goto LABEL_19;
  if ( (unsigned __int64)v23 - 7 < 4 )
    goto LABEL_19;
  *(_DWORD *)(v18 + 7) = a4;
  if ( (unsigned __int64)v17 < 0xB )
    goto LABEL_19;
  if ( (unsigned __int64)v17 - 11 < 8 )
    goto LABEL_19;
  *(_QWORD *)(v18 + 11) = a5;
  if ( (unsigned __int64)v17 - 19 < 4 )
    goto LABEL_19;
  v20.m128i_i64[0] = 0;
  v20.m128i_i64[1] = 0xFFFFFFFFLL;
  *(_DWORD *)(v18 + 19) = a6;
  v19 = P;
  P = nullptr;
  a8 = v19;
  v25 = 23;
  p9fs::P9Client::CreateExchange(
    a1,
    v10,
    (unsigned __int64 *)&v24,
    a3,
    (__int64)&v20,
    (__int64 *)&a8,
    a7,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    a9);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v20);
  if ( a8 != nullptr )
    ExFreePoolWithTag(a8, 0);
LABEL_3:
  if ( v21[0] != 0 )
  {
    v15 = P;
    P = nullptr;
    if ( v15 != nullptr )
      ExFreePoolWithTag(v15, 0);
  }
  return v10;
}


// ==================== 0x14001044c: ?ReadDirHelper@P9Client@p9fs@@AEAAJW4MessageType@2@I_KAEAV?$span@W4byte@gsl@@$0?0@gsl@@PEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::ReadDirHelper(
        p9fs::P9Client *this,
        p9fs::MessageType a2,
        int a3,
        __int64 a4,
        struct gsl::span<enum gsl::byte, -1> *a5,
        struct p9fs::ICancellationManager *a6)
{
  char v7; // si
  __int64 v10; // r8
  int v11; // ebx
  bool v13; // zf
  void *v14; // [rsp+40h] [rbp-41h]
  int v15; // [rsp+58h] [rbp-29h] BYREF
  struct ErrorSite *v16; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v17[2]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v18; // [rsp+78h] [rbp-9h]
  __int64 v19; // [rsp+80h] [rbp-1h]
  struct _KEVENT Event; // [rsp+88h] [rbp+7h] BYREF
  int v21; // [rsp+A0h] [rbp+1Fh]
  __m128i v22; // [rsp+A8h] [rbp+27h]

  v7 = a2;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v21 = 0;
  v22 = *(__m128i *)a5;
  p9fs::P9Client::ReadDirHelper(
    (__int64)this,
    (__int64)&v15,
    v7,
    a3,
    a4,
    v22.m128i_i32[0],
    (__int64)<lambda_f2b2459de070180cb9d191c0493c3427>::<lambda_invoker_cdecl><gsl::span<enum gsl::byte const ,-1>,void *>,
    v14,
    (__int64)&Event);
  if ( (_BYTE)v15 == 0 )
  {
    v11 = (int)v16;
    v18 = 1657;
LABEL_3:
    v19 = 0;
    v17[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v17[1] = "p9fs::P9Client::ReadDirHelper";
    p9fs::TraceLog((p9fs *)v17, (const struct ErrorSite *)(unsigned int)v11, v10);
    if ( (_BYTE)v15 != 0 )
      p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v16);
    return (unsigned int)v11;
  }
  v11 = p9fs::P9Client::WaitWithCancellation(this, &Event, v16, a6);
  if ( v11 < 0 )
  {
    v18 = 1658;
    goto LABEL_3;
  }
  v13 = (_BYTE)v15 == 0;
  *(__m128i *)a5 = v22;
  if ( !v13 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v16);
  return 0;
}


// ==================== 0x140010580: ?ReadStatResult@SpanReader@p9fs@@QEAA?AUStatResult@2@XZ ====================
_DWORD *__fastcall p9fs::SpanReader::ReadStatResult(gsl::details *a1, _DWORD *a2)
{
  __int64 v5; // [rsp+20h] [rbp-10h] BYREF
  _DWORD *v6; // [rsp+28h] [rbp-8h]

  memset(a2, 0, 0x68u);
  p9fs::SpanReader::Read(a1, &v5, 4);
  *a2 = *v6;
  p9fs::SpanReader::Read(a1, &v5, 4);
  a2[1] = *v6;
  p9fs::SpanReader::Read(a1, &v5, 4);
  a2[2] = *v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 2) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 3) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 4) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 5) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 6) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 7) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 8) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 9) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 10) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 11) = *(_QWORD *)v6;
  p9fs::SpanReader::Read(a1, &v5, 8);
  *((_QWORD *)a2 + 12) = *(_QWORD *)v6;
  return a2;
}


// ==================== 0x14001073c: ?Reattach@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IV?$basic_string_view@D@std@@0IP6AXIUQid@2@PEAX@ZP6AXJ2@Z2@Z ====================
__int64 __fastcall p9fs::P9Client::Reattach(
        __int64 a1,
        __int64 a2,
        int a3,
        __m128i *a4,
        __m128i *a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __m128i *v9; // rsi
  __int64 v11; // rdi
  __int64 v14; // r8
  int v15; // ebx
  PVOID v16; // rcx
  gsl::details *v18; // rcx
  char *v19; // rdx
  __m128i v20; // xmm0
  _DWORD *v21; // rcx
  __m128i *v22; // rax
  __m128i v23; // [rsp+58h] [rbp-31h] BYREF
  char v24[8]; // [rsp+68h] [rbp-21h] BYREF
  PVOID P; // [rsp+70h] [rbp-19h]
  gsl::details *v26; // [rsp+78h] [rbp-11h]
  __m128i v27; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int64 v28; // [rsp+90h] [rbp+7h]
  __int64 v29; // [rsp+98h] [rbp+Fh]

  v9 = a5;
  v11 = a2;
  LOBYTE(a2) = 104;
  p9fs::P9Client::AllocateBuffer((p9fs *)v24, (enum p9fs::MessageType)a2);
  if ( v24[0] == 0 )
  {
    v15 = (int)P;
    v29 = 0;
    v27.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v28 = 241;
    v27.m128i_i64[1] = (__int64)"p9fs::P9Client::Reattach";
    p9fs::TraceLog((p9fs *)&v27, (const struct ErrorSite *)(unsigned int)P, v14);
    *(_BYTE *)v11 = 0;
    *(_DWORD *)(v11 + 8) = v15;
    goto LABEL_3;
  }
  v18 = v26;
  if ( v26 != nullptr )
  {
    v23.m128i_i64[0] = (__int64)v26;
    if ( v26 == (gsl::details *)-1LL || (v19 = (char *)P, v23.m128i_i64[1] = (__int64)P, P == nullptr) )
    {
LABEL_19:
      gsl::details::terminate(v18);
      JUMPOUT(0x140010961LL);
    }
  }
  else
  {
    v19 = nullptr;
    v23 = 0u;
  }
  v27 = v23;
  if ( (unsigned __int64)v26 < 7 )
    goto LABEL_19;
  if ( (unsigned __int64)v26 - 7 < 4 )
    goto LABEL_19;
  *(_DWORD *)(v19 + 7) = a3;
  if ( (unsigned __int64)v18 < 0xB )
    goto LABEL_19;
  if ( (unsigned __int64)v18 - 11 < 4 )
    goto LABEL_19;
  v20 = *a4;
  v28 = 15;
  *(_DWORD *)(v19 + 11) = -1;
  v23 = v20;
  p9fs::SpanWriter::String(&v27, &v23);
  v23 = *v9;
  p9fs::SpanWriter::String(&v27, &v23);
  if ( v27.m128i_i64[0] < v28 || v27.m128i_i64[0] - v28 < 4 )
    goto LABEL_19;
  v21 = (_DWORD *)(v28 + v27.m128i_i64[1]);
  v23.m128i_i32[3] = 0;
  v23.m128i_i64[0] = 0;
  v28 += 4LL;
  *v21 = a6;
  v22 = (__m128i *)P;
  P = nullptr;
  a5 = v22;
  v23.m128i_i32[2] = -1;
  p9fs::P9Client::CreateExchange(a1, v11, (unsigned __int64 *)&v27, 104, (__int64)&v23, (__int64 *)&a5, a7, a8, a9);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v23);
  if ( a5 != nullptr )
    ExFreePoolWithTag(a5, 0);
LABEL_3:
  if ( v24[0] != 0 )
  {
    v16 = P;
    P = nullptr;
    if ( v16 != nullptr )
      ExFreePoolWithTag(v16, 0);
  }
  return v11;
}


// ==================== 0x140010970: ?ReceiveCallback@P9Client@p9fs@@CAXJKPEAX@Z ====================
static void __fastcall p9fs::P9Client::ReceiveCallback(int a1, unsigned int a2, p9fs::P9Client *a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  gsl::details *v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( a1 < 0 )
  {
    p9fs::P9Client::HandleIoError(a3);
    return;
  }
  v4 = *((_QWORD *)a3 + 3);
  v5 = *((_QWORD *)a3 + 4) + a2;
  if ( v4 != 0 )
  {
    v6 = *((gsl::details **)a3 + 2);
    if ( v4 == -1 || v6 == nullptr )
      goto LABEL_14;
    v3 = *((_QWORD *)a3 + 3);
  }
  else
  {
    v6 = nullptr;
  }
  if ( v5 == -1 )
  {
    *(_QWORD *)&v7 = v3;
    if ( v3 != -1 )
      goto LABEL_13;
LABEL_14:
    gsl::details::terminate(v6);
    JUMPOUT(0x1400109E9LL);
  }
  if ( v3 < v5 )
    goto LABEL_14;
  *(_QWORD *)&v7 = v5;
LABEL_13:
  *((_QWORD *)&v7 + 1) = v6;
  *((_OWORD *)a3 + 2) = v7;
  p9fs::P9Client::HandleReply(a3);
}


// ==================== 0x1400109f0: ?Remove@P9Client@p9fs@@QEAAJIPEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::Remove(p9fs::P9Client *this, int a2, struct p9fs::ICancellationManager *a3)
{
  enum p9fs::MessageType v6; // edx
  char *v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  PVOID v12; // rcx
  unsigned int v13; // ebx
  _BYTE v15[8]; // [rsp+50h] [rbp-49h] BYREF
  struct ErrorSite *v16; // [rsp+58h] [rbp-41h] BYREF
  __m128i v17; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v18[8]; // [rsp+70h] [rbp-29h] BYREF
  PVOID v19; // [rsp+78h] [rbp-21h]
  unsigned __int64 v20; // [rsp+80h] [rbp-19h]
  __m128i v21; // [rsp+88h] [rbp-11h] BYREF
  __int64 v22; // [rsp+98h] [rbp-1h]
  __int64 v23; // [rsp+A0h] [rbp+7h]
  struct _KEVENT Event; // [rsp+A8h] [rbp+Fh] BYREF
  int v25; // [rsp+C0h] [rbp+27h]
  PVOID P; // [rsp+118h] [rbp+7Fh] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v25 = 0;
  LOBYTE(v6) = 122;
  p9fs::P9Client::AllocateBuffer((p9fs *)v18, v6);
  if ( v18[0] == 0 )
  {
    v9 = (int)v19;
    v21.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v21.m128i_i64[1] = (__int64)"p9fs::P9Client::Remove";
    v22 = 644;
    v23 = 0;
    p9fs::TraceLog((p9fs *)&v21, (const struct ErrorSite *)(unsigned int)v19, v8);
    v15[0] = 0;
    LODWORD(v16) = v9;
    if ( v18[0] == 0 )
    {
LABEL_16:
      v13 = (unsigned int)v16;
      v21.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
      v21.m128i_i64[1] = (__int64)"p9fs::P9Client::Remove";
      v22 = 659;
      v23 = 0;
      p9fs::TraceLog((p9fs *)&v21, (const struct ErrorSite *)(unsigned int)v16, v10);
      goto LABEL_17;
    }
    goto LABEL_13;
  }
  v11 = v20;
  if ( v20 != 0 )
  {
    v17.m128i_i64[0] = v20;
    if ( v20 == -1 || (v7 = (char *)v19, v17.m128i_i64[1] = (__int64)v19, v19 == nullptr) )
    {
LABEL_21:
      gsl::details::terminate((gsl::details *)v7);
      JUMPOUT(0x140010C04LL);
    }
  }
  else
  {
    v11 = 0;
    v7 = nullptr;
    v17 = 0u;
  }
  v21 = v17;
  if ( v11 < 7 || v11 - 7 < 4 )
    goto LABEL_21;
  v17.m128i_i32[2] = -1;
  *(_DWORD *)(v7 + 7) = a2;
  P = v19;
  v22 = 11;
  v19 = nullptr;
  v17.m128i_i32[3] = 0;
  v17.m128i_i64[0] = 0;
  p9fs::P9Client::CreateExchange(
    (__int64)this,
    (__int64)v15,
    (unsigned __int64 *)&v21,
    122,
    (__int64)&v17,
    (__int64 *)&P,
    (__int64)p9fs::P9Client::SyncContextGenericCallback,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    (__int64)&Event);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v17);
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0);
  if ( v18[0] != 0 )
  {
LABEL_13:
    v12 = v19;
    v19 = nullptr;
    if ( v12 != nullptr )
      ExFreePoolWithTag(v12, 0);
  }
  if ( v15[0] == 0 )
    goto LABEL_16;
  v13 = p9fs::P9Client::WaitWithCancellation(this, &Event, v16, a3);
LABEL_17:
  if ( v15[0] != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v16);
  return v13;
}


// ==================== 0x140010c0c: ?Rename@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IIV?$basic_string_view@G@std@@P6AXPEAX@ZP6AXJ1@Z1@Z ====================
__int64 __fastcall p9fs::P9Client::Rename(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __m128i *a5,
        int a6,
        int a7,
        __int64 a8)
{
  __m128i *v8; // rsi
  enum p9fs::MessageType v13; // edx
  __int64 v14; // r8
  int v15; // ebx
  __int64 v17; // r8
  int v18; // ebx
  PVOID v19; // rcx
  gsl::details *v20; // rcx
  char *v21; // rdx
  __m128i v22; // xmm0
  __m128i v23; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v24[8]; // [rsp+68h] [rbp-19h] BYREF
  PVOID P; // [rsp+70h] [rbp-11h]
  gsl::details *v26; // [rsp+78h] [rbp-9h]
  __m128i v27; // [rsp+80h] [rbp-1h] BYREF
  __int64 v28; // [rsp+90h] [rbp+Fh]
  __int64 v29; // [rsp+98h] [rbp+17h]

  v8 = a5;
  v23 = *a5;
  p9fs::StringUnicodeToUtf8Length(&a5, &v23);
  if ( (_BYTE)a5 == 0 )
  {
    v15 = HIDWORD(a5);
    v27.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v28 = 669;
    v27.m128i_i64[1] = (__int64)"p9fs::P9Client::Rename";
    v29 = 0;
    p9fs::TraceLog((p9fs *)&v27, (const struct ErrorSite *)HIDWORD(a5), v14);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v15;
    return a2;
  }
  LOBYTE(v13) = 20;
  p9fs::P9Client::AllocateBuffer((p9fs *)v24, v13);
  if ( v24[0] != 0 )
  {
    v20 = v26;
    if ( v26 != nullptr )
    {
      v23.m128i_i64[0] = (__int64)v26;
      if ( v26 == (gsl::details *)-1LL )
        goto LABEL_19;
      v21 = (char *)P;
      v23.m128i_i64[1] = (__int64)P;
      if ( P == nullptr )
        goto LABEL_19;
    }
    else
    {
      v20 = nullptr;
      v21 = nullptr;
      v23 = 0u;
    }
    v27 = v23;
    if ( (unsigned __int64)v20 >= 7 && (unsigned __int64)v20 - 7 >= 4 )
    {
      *(_DWORD *)(v21 + 7) = a3;
      if ( (unsigned __int64)v20 - 11 >= 4 )
      {
        v22 = *v8;
        *(_DWORD *)(v21 + 11) = a4;
        v23 = v22;
        v28 = 15;
        p9fs::SpanWriterWriteUnicodeString(&v27, &v23);
        v23.m128i_i64[1] = 0xFFFFFFFFLL;
        a5 = (__m128i *)P;
        P = nullptr;
        v23.m128i_i64[0] = 0;
        p9fs::P9Client::CreateExchange(
          a1,
          a2,
          (unsigned __int64 *)&v27,
          20,
          (__int64)&v23,
          (__int64 *)&a5,
          (__int64)p9fs::P9Client::SyncContextGenericCallback,
          (__int64)p9fs::P9Client::SyncContextErrorCallback,
          a8);
        p9fs::FidLease::~FidLease((p9fs::FidLease *)&v23);
        if ( a5 != nullptr )
          ExFreePoolWithTag(a5, 0);
        goto LABEL_6;
      }
    }
LABEL_19:
    gsl::details::terminate(v20);
    JUMPOUT(0x140010E4ELL);
  }
  v18 = (int)P;
  v27.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
  v28 = 671;
  v27.m128i_i64[1] = (__int64)"p9fs::P9Client::Rename";
  v29 = 0;
  p9fs::TraceLog((p9fs *)&v27, (const struct ErrorSite *)(unsigned int)P, v17);
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 8) = v18;
LABEL_6:
  if ( v24[0] != 0 )
  {
    v19 = P;
    P = nullptr;
    if ( v19 != nullptr )
      ExFreePoolWithTag(v19, 0);
  }
  return a2;
}


// ==================== 0x140010e58: ?Rename@P9Client@p9fs@@QEAAJIIV?$basic_string_view@G@std@@PEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::Rename(
        p9fs::P9Client *a1,
        int a2,
        int a3,
        __m128i *a4,
        struct p9fs::ICancellationManager *a5)
{
  __m128i v9; // xmm0
  __int64 v10; // r8
  unsigned int v11; // ebx
  int v13; // [rsp+30h] [rbp-19h]
  int v14; // [rsp+38h] [rbp-11h]
  int v15; // [rsp+48h] [rbp-1h] BYREF
  struct ErrorSite *v16; // [rsp+50h] [rbp+7h] BYREF
  __m128i v17; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+68h] [rbp+1Fh]
  __int64 v19; // [rsp+70h] [rbp+27h]
  struct _KEVENT Event; // [rsp+78h] [rbp+2Fh] BYREF
  int v21; // [rsp+90h] [rbp+47h]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v9 = *a4;
  v21 = 0;
  v17 = v9;
  p9fs::P9Client::Rename((__int64)a1, (__int64)&v15, a2, a3, &v17, v13, v14, (__int64)&Event);
  if ( (_BYTE)v15 != 0 )
  {
    v11 = p9fs::P9Client::WaitWithCancellation(a1, &Event, v16, a5);
  }
  else
  {
    v11 = (unsigned int)v16;
    v19 = 0;
    v17.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v18 = 687;
    v17.m128i_i64[1] = (__int64)"p9fs::P9Client::Rename";
    p9fs::TraceLog((p9fs *)&v17, (const struct ErrorSite *)(unsigned int)v16, v10);
  }
  if ( (_BYTE)v15 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v16);
  return v11;
}


// ==================== 0x140010f50: ?SendCallback@P9Client@p9fs@@CAXJKPEAX@Z ====================
static void __fastcall p9fs::P9Client::SendCallback(signed __int32 a1, int a2, unsigned int *a3)
{
  unsigned __int64 v5; // r8
  gsl::details *v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // r10
  void (__fastcall *v9)(__int64, unsigned __int64 *, void (__fastcall *)(int, unsigned int, void *), unsigned int *); // r11
  __int64 v10; // rdx
  void *v11; // rcx
  unsigned __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  char *v13; // [rsp+38h] [rbp-10h] BYREF
  unsigned int *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  if ( a1 >= 0 )
  {
    v5 = *(_QWORD *)a3;
    a3[18] += a2;
    v6 = (gsl::details *)a3[18];
    if ( (unsigned __int64)v6 >= v5 )
    {
      v11 = *((void **)a3 + 13);
      *((_QWORD *)a3 + 13) = 0;
      if ( v11 != nullptr )
        ExFreePoolWithTag(v11, 0);
      *(_QWORD *)a3 = 0;
      *((_QWORD *)a3 + 1) = 0;
    }
    else
    {
      v7 = v5 - (_QWORD)v6;
      v8 = **((_QWORD **)a3 + 2);
      v9 = *(void (__fastcall **)(__int64, unsigned __int64 *, void (__fastcall *)(int, unsigned int, void *), unsigned int *))(*(_QWORD *)v8 + 16LL);
      if ( v7 == -1
        || (v10 = *((_QWORD *)a3 + 1), v12 = v7, v13 = (char *)v6 + v10, (gsl::details *)((char *)v6 + v10) == nullptr)
        && v7 != 0 )
      {
        gsl::details::terminate(v6);
        JUMPOUT(0x140011060LL);
      }
      v9(v8, &v12, p9fs::P9Client::SendCallback, a3);
    }
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)a3 + 24, a1, 259) == 259 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned __int64 *, _QWORD))(**(_QWORD **)(*((_QWORD *)a3 + 2) + 8LL) + 8LL))(
      *(_QWORD *)(*((_QWORD *)a3 + 2) + 8LL),
      &v12,
      *((unsigned __int16 *)a3 + 13));
    if ( (_BYTE)v12 != 0 )
      p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v13);
    (*((void (__fastcall **)(_QWORD, _QWORD))a3 + 7))((unsigned int)a1, *((_QWORD *)a3 + 8));
  }
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v14);
}


// ==================== 0x140011068: ?SendExchange@P9Client@p9fs@@QEAAJAEAVExchange@2@_N@Z ====================
__int64 __fastcall p9fs::P9Client::SendExchange(KSPIN_LOCK *this, struct p9fs::Exchange *a2, char a3)
{
  gsl::details *v6; // rcx
  volatile signed __int64 v7; // rdx
  __int64 (__fastcall *v8)(gsl::details *, _QWORD *, void (__fastcall *)(signed __int32, int, unsigned int *), struct p9fs::Exchange *); // r10
  __int64 v9; // rax
  unsigned int v10; // esi
  _QWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-10h] BYREF
  struct p9fs::Exchange *v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = a2;
  if ( _InterlockedIncrement64((volatile signed __int64 *)a2 + 14) <= 1 )
    __fastfail(0xEu);
  v6 = (gsl::details *)*this;
  v7 = *(_QWORD *)a2;
  v8 = *(__int64 (__fastcall **)(gsl::details *, _QWORD *, void (__fastcall *)(signed __int32, int, unsigned int *), struct p9fs::Exchange *))(*(_QWORD *)*this + 16LL);
  if ( v7 == -1 || (v9 = *((_QWORD *)a2 + 1), v12[0] = v7, v12[1] = v9, v9 == 0) && v7 != 0 )
  {
    gsl::details::terminate(v6);
    JUMPOUT(0x140011192LL);
  }
  v10 = v8(v6, v12, p9fs::P9Client::SendCallback, a2);
  if ( v10 == 259 )
  {
    v15 = nullptr;
  }
  else
  {
    if ( v10 == -1073741300 && a3 != 0 && *(this + 12) != 0 )
    {
      p9fs::P9Client::AttemptReconnect(this, a2);
      v15 = nullptr;
      p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v15);
      return 259;
    }
    (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(*(_QWORD *)*(this + 1) + 8LL))(
      *(this + 1),
      v13,
      *((unsigned __int16 *)a2 + 13));
    if ( v13[0] != 0 )
      p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)v14);
  }
  p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v15);
  return v10;
}


// ==================== 0x14001119c: ?SetAttr@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IIAEBUStatResult@2@P6AXPEAX@ZP6AXJ1@Z1@Z ====================
__int64 __fastcall p9fs::P9Client::SetAttr(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        PVOID a6,
        int a7,
        __int64 a8)
{
  __int64 v9; // rdi
  __int64 v12; // r8
  int v13; // ebx
  PVOID v14; // rcx
  gsl::details *v16; // rcx
  char *v17; // rdx
  __int64 v18; // rax
  PVOID v19; // rax
  __m128i v20; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp-9h] BYREF
  PVOID P; // [rsp+70h] [rbp-1h]
  gsl::details *v23; // [rsp+78h] [rbp+7h]
  __m128i v24; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+90h] [rbp+1Fh]
  __int64 v26; // [rsp+98h] [rbp+27h]

  v9 = a2;
  LOBYTE(a2) = 26;
  p9fs::P9Client::AllocateBuffer((p9fs *)v21, (enum p9fs::MessageType)a2);
  if ( v21[0] == 0 )
  {
    v13 = (int)P;
    v26 = 0;
    v24.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v25 = 610;
    v24.m128i_i64[1] = (__int64)"p9fs::P9Client::SetAttr";
    p9fs::TraceLog((p9fs *)&v24, (const struct ErrorSite *)(unsigned int)P, v12);
    *(_BYTE *)v9 = 0;
    *(_DWORD *)(v9 + 8) = v13;
    goto LABEL_3;
  }
  v16 = v23;
  if ( v23 != nullptr )
  {
    v20.m128i_i64[0] = (__int64)v23;
    if ( v23 == (gsl::details *)-1LL || (v17 = (char *)P, v20.m128i_i64[1] = (__int64)P, P == nullptr) )
    {
LABEL_33:
      gsl::details::terminate(v16);
      JUMPOUT(0x14001145ELL);
    }
  }
  else
  {
    v17 = nullptr;
    v20 = 0u;
  }
  v24 = v20;
  if ( (unsigned __int64)v23 < 7 )
    goto LABEL_33;
  if ( (unsigned __int64)v23 - 7 < 4 )
    goto LABEL_33;
  *(_DWORD *)(v17 + 7) = a3;
  if ( (unsigned __int64)v16 < 0xB )
    goto LABEL_33;
  if ( (unsigned __int64)v16 - 11 < 4 )
    goto LABEL_33;
  *(_DWORD *)(v17 + 11) = a4;
  if ( (unsigned __int64)v16 - 15 < 4 )
    goto LABEL_33;
  *(_DWORD *)(v17 + 15) = *(_DWORD *)a5;
  if ( (unsigned __int64)v16 - 19 < 4 )
    goto LABEL_33;
  *(_DWORD *)(v17 + 19) = *(_DWORD *)(a5 + 4);
  if ( (unsigned __int64)v16 - 23 < 4 )
    goto LABEL_33;
  *(_DWORD *)(v17 + 23) = *(_DWORD *)(a5 + 8);
  if ( (unsigned __int64)v16 - 27 < 8 )
    goto LABEL_33;
  *(_QWORD *)(v17 + 27) = *(_QWORD *)(a5 + 32);
  if ( (unsigned __int64)v16 - 35 < 8 )
    goto LABEL_33;
  *(_QWORD *)(v17 + 35) = *(_QWORD *)(a5 + 56);
  if ( (unsigned __int64)v16 - 43 < 8 )
    goto LABEL_33;
  *(_QWORD *)(v17 + 43) = *(_QWORD *)(a5 + 64);
  if ( (unsigned __int64)v16 - 51 < 8 )
    goto LABEL_33;
  *(_QWORD *)(v17 + 51) = *(_QWORD *)(a5 + 72);
  if ( (unsigned __int64)v16 - 59 < 8 )
    goto LABEL_33;
  v18 = *(_QWORD *)(a5 + 80);
  v20.m128i_i64[0] = 0;
  v20.m128i_i64[1] = 0xFFFFFFFFLL;
  *(_QWORD *)(v17 + 59) = v18;
  v19 = P;
  P = nullptr;
  a6 = v19;
  v25 = 67;
  p9fs::P9Client::CreateExchange(
    a1,
    v9,
    (unsigned __int64 *)&v24,
    26,
    (__int64)&v20,
    (__int64 *)&a6,
    (__int64)p9fs::P9Client::SyncContextGenericCallback,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    a8);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v20);
  if ( a6 != nullptr )
    ExFreePoolWithTag(a6, 0);
LABEL_3:
  if ( v21[0] != 0 )
  {
    v14 = P;
    P = nullptr;
    if ( v14 != nullptr )
      ExFreePoolWithTag(v14, 0);
  }
  return v9;
}


// ==================== 0x140011468: ?SetAttr@P9Client@p9fs@@QEAAJIIAEBUStatResult@2@PEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::SetAttr(
        p9fs::P9Client *this,
        int a2,
        int a3,
        const struct p9fs::StatResult *a4,
        struct p9fs::ICancellationManager *a5)
{
  __int64 v9; // r8
  unsigned int v10; // ebx
  void *v12; // [rsp+30h] [rbp-19h]
  int v13; // [rsp+38h] [rbp-11h]
  int v14; // [rsp+48h] [rbp-1h] BYREF
  struct ErrorSite *v15; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v16[4]; // [rsp+58h] [rbp+Fh] BYREF
  struct _KEVENT Event; // [rsp+78h] [rbp+2Fh] BYREF
  int v18; // [rsp+90h] [rbp+47h]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v18 = 0;
  p9fs::P9Client::SetAttr((__int64)this, (__int64)&v14, a2, a3, (__int64)a4, v12, v13, (__int64)&Event);
  if ( (_BYTE)v14 != 0 )
  {
    v10 = p9fs::P9Client::WaitWithCancellation(this, &Event, v15, a5);
  }
  else
  {
    v10 = (unsigned int)v15;
    v16[3] = 0;
    v16[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v16[2] = 633;
    v16[1] = "p9fs::P9Client::SetAttr";
    p9fs::TraceLog((p9fs *)v16, (const struct ErrorSite *)(unsigned int)v15, v9);
  }
  if ( (_BYTE)v14 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v15);
  return v10;
}


// ==================== 0x140011554: ?StatFs@P9Client@p9fs@@QEAA?AV?$BasicExpected@UStatFsResult@p9fs@@J@util@@IPEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::StatFs(
        p9fs::P9Client *this,
        __int64 a2,
        int a3,
        struct p9fs::ICancellationManager *a4)
{
  enum p9fs::MessageType v8; // edx
  char *v9; // rcx
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  PVOID v14; // rcx
  int v15; // ebx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _BYTE v20[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct ErrorSite *v21; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  _BYTE v25[8]; // [rsp+80h] [rbp-80h] BYREF
  PVOID v26; // [rsp+88h] [rbp-78h]
  void *v27; // [rsp+90h] [rbp-70h]
  PVOID P[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-58h] BYREF
  int v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+B4h] [rbp-4Ch]
  struct _KEVENT Event; // [rsp+C0h] [rbp-40h] BYREF
  int v33; // [rsp+D8h] [rbp-28h]
  _OWORD v34[4]; // [rsp+E0h] [rbp-20h] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v33 = 0;
  memset(v34, 0, sizeof(v34));
  LOBYTE(v8) = 8;
  p9fs::P9Client::AllocateBuffer((p9fs *)v25, v8);
  if ( v25[0] == 0 )
  {
    v11 = (int)v26;
    v22.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v22.m128i_i64[1] = (__int64)"p9fs::P9Client::StatFs";
    v23 = 260;
    v24 = 0;
    p9fs::TraceLog((p9fs *)&v22, (const struct ErrorSite *)(unsigned int)v26, v10);
    v20[0] = 0;
    LODWORD(v21) = v11;
    if ( v25[0] == 0 )
    {
LABEL_16:
      v15 = (int)v21;
      v23 = 280;
LABEL_19:
      v22.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
      v22.m128i_i64[1] = (__int64)"p9fs::P9Client::StatFs";
      v24 = 0;
      p9fs::TraceLog((p9fs *)&v22, (const struct ErrorSite *)(unsigned int)v15, v12);
      *(_DWORD *)(a2 + 8) = v15;
      *(_BYTE *)a2 = 0;
      goto LABEL_20;
    }
    goto LABEL_13;
  }
  v13 = (unsigned __int64)v27;
  if ( v27 != nullptr )
  {
    P[0] = v27;
    if ( v27 == (void *)-1LL || (v9 = (char *)v26, P[1] = v26, v26 == nullptr) )
    {
LABEL_24:
      gsl::details::terminate((gsl::details *)v9);
      JUMPOUT(0x1400117E0LL);
    }
  }
  else
  {
    v13 = 0;
    v9 = nullptr;
    P[0] = nullptr;
    P[1] = nullptr;
  }
  v22 = *(__m128i *)P;
  if ( v13 < 7 || v13 - 7 < 4 )
    goto LABEL_24;
  v30 = -1;
  *(_DWORD *)(v9 + 7) = a3;
  P[0] = v26;
  v23 = 11;
  v26 = nullptr;
  v31 = 0;
  v29 = 0;
  p9fs::P9Client::CreateExchange(
    (__int64)this,
    (__int64)v20,
    (unsigned __int64 *)&v22,
    8,
    (__int64)&v29,
    (__int64 *)P,
    (__int64)<lambda_22d39e197da456b3d32f68b152e2332a>::<lambda_invoker_cdecl><p9fs::StatFsResult const &,void *>,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    (__int64)&Event);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)&v29);
  if ( P[0] != nullptr )
    ExFreePoolWithTag(P[0], 0);
  if ( v25[0] != 0 )
  {
LABEL_13:
    v14 = v26;
    v26 = nullptr;
    if ( v14 != nullptr )
      ExFreePoolWithTag(v14, 0);
  }
  if ( v20[0] == 0 )
    goto LABEL_16;
  v15 = p9fs::P9Client::WaitWithCancellation(this, &Event, v21, a4);
  if ( v15 < 0 )
  {
    v23 = 281;
    goto LABEL_19;
  }
  v17 = v34[1];
  *(_OWORD *)(a2 + 8) = v34[0];
  *(_BYTE *)a2 = 1;
  v18 = v34[2];
  *(_OWORD *)(a2 + 24) = v17;
  v19 = v34[3];
  *(_OWORD *)(a2 + 40) = v18;
  *(_OWORD *)(a2 + 56) = v19;
LABEL_20:
  if ( v20[0] != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v21);
  return a2;
}


// ==================== 0x1400117e8: ?String@SpanWriter@p9fs@@QEAAXV?$basic_string_view@D@std@@@Z ====================
void *__fastcall p9fs::SpanWriter::String(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 *v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  const char *v7; // rdx
  unsigned __int64 v9[2]; // [rsp+20h] [rbp-30h] BYREF
  const char *v10; // [rsp+30h] [rbp-20h] BYREF
  const char *v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]

  v2 = *a2;
  v4 = a1;
  if ( *a2 > 0xFFFF )
  {
    v13 = 0;
    v10 = "onecore\\vm\\dv\\storage\\plan9\\inc\\p9protohelpers.h";
    v12 = 268;
    v11 = "p9fs::SpanWriter::String";
    p9fs::TraceLog((p9fs *)&v10, (const struct ErrorSite *)0xC0000001LL, v2, a1);
    __fastfail(5u);
  }
  v5 = a1[2];
  if ( *a1 < v5
    || *a1 - v5 < 2
    || (a1 = (unsigned __int64 *)a1[1], v4[2] = v5 + 2, *(_WORD *)((char *)a1 + v5) = *(_WORD *)a2, v6 = v4[2], *v4 < v6)
    || *v4 - v6 < v2
    || (a1 = (unsigned __int64 *)(v6 + v4[1]), v4[2] = v6 + v2, (v7 = (const char *)a2[1]) == nullptr) && v2 != 0 )
  {
    gsl::details::terminate((gsl::details *)a1);
    JUMPOUT(0x1400118C1LL);
  }
  v9[1] = (unsigned __int64)a1;
  v11 = v7;
  v9[0] = v2;
  v10 = (const char *)v2;
  return gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>((unsigned __int64 *)&v10, v9);
}


// ==================== 0x1400118d0: ?SyncContextErrorCallback@P9Client@p9fs@@CAXJPEAX@Z ====================
static void __fastcall p9fs::P9Client::SyncContextErrorCallback(LONG a1, struct _KEVENT *a2)
{
  a2[1].Header.LockNV = a1;
  KeSetEvent(a2, 0, 0);
}


// ==================== 0x140011900: ?SyncContextGenericCallback@P9Client@p9fs@@CAXPEAX@Z ====================
static void __fastcall p9fs::P9Client::SyncContextGenericCallback(struct _KEVENT *a1)
{
  KeSetEvent(a1, 0, 0);
}


// ==================== 0x140011924: ?TryString@SpanReader@p9fs@@QEAA?AU?$ReadResult@V?$basic_string_view@D@std@@@2@XZ ====================
__int64 __fastcall p9fs::SpanReader::TryString(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r8
  char v5; // al
  char v6; // al
  char v8; // al
  __int64 v9; // r9
  __int64 v10; // r9
  unsigned __int64 v11; // rax
  __int128 v12; // [rsp+20h] [rbp-20h]

  v2 = *(_QWORD *)a1;
  v3 = a1;
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)a1 - v4 >= 2 )
  {
    if ( v2 < v4 )
      goto LABEL_26;
    v5 = 1;
    a1 = v4 + *(_QWORD *)(a1 + 8);
    v4 += 2LL;
    *(_QWORD *)(v3 + 16) = v4;
  }
  else
  {
    v5 = 0;
    a1 = 0;
  }
  if ( v5 != 0 )
  {
    LOWORD(a1) = *(_WORD *)a1;
    v6 = 1;
  }
  else
  {
    v6 = 0;
    LOWORD(a1) = 0;
  }
  if ( v6 == 0 )
    goto LABEL_9;
  a1 = (unsigned __int16)a1;
  if ( v2 - v4 >= (unsigned __int16)a1 )
  {
    if ( v2 < v4 )
      goto LABEL_26;
    v10 = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 16) = (unsigned __int16)a1 + v4;
    v9 = v4 + v10;
    v8 = 1;
  }
  else
  {
    v8 = 0;
    a1 = 0;
    v9 = 0;
  }
  if ( v8 != 0 )
  {
    if ( v9 != 0 || a1 == 0 )
    {
      v11 = 0;
      if ( a1 != 0 )
      {
        do
        {
          if ( *(_BYTE *)(v9 + v11) == 0 )
            break;
          ++v11;
        }
        while ( v11 < a1 );
        if ( v11 == -1 )
        {
          *(_QWORD *)&v12 = a1;
LABEL_25:
          *((_QWORD *)&v12 + 1) = v9;
          *(_OWORD *)a2 = v12;
          *(_BYTE *)(a2 + 16) = 1;
          goto LABEL_10;
        }
      }
      if ( a1 >= v11 )
      {
        *(_QWORD *)&v12 = v11;
        goto LABEL_25;
      }
    }
LABEL_26:
    gsl::details::terminate((gsl::details *)a1);
    JUMPOUT(0x140011A34LL);
  }
LABEL_9:
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0;
LABEL_10:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}


// ==================== 0x140011a3c: ?WOpen@P9Client@p9fs@@QEAA?AV?$BasicExpected@UWOpenResult@P9Client@p9fs@@J@util@@IV?$basic_string_view@G@std@@GW4OpenFlags@2@W4WOpenFlags@2@KK_K@Z ====================
__int64 __fastcall p9fs::P9Client::WOpen(
        KSPIN_LOCK *this,
        __int64 a2,
        int a3,
        __m128i *a4,
        __int16 a5,
        int a6,
        int a7,
        int a8)
{
  __int64 v12; // r8
  int v13; // ebx
  PVOID v14; // rcx
  int v15; // eax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // eax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  char v25; // [rsp+70h] [rbp-90h] BYREF
  struct ErrorSite *v26; // [rsp+78h] [rbp-88h] BYREF
  __m128i v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  struct _KEVENT Event; // [rsp+A0h] [rbp-60h] BYREF
  int v31; // [rsp+B8h] [rbp-48h]
  __int128 v32; // [rsp+C0h] [rbp-40h]
  __int128 v33; // [rsp+D0h] [rbp-30h]
  PVOID P; // [rsp+E0h] [rbp-20h]
  _QWORD v35[14]; // [rsp+E8h] [rbp-18h] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v31 = 0;
  memset(v35, 0, sizeof(v35));
  P = nullptr;
  HIDWORD(v35[0]) = 0;
  v32 = 0;
  v33 = 0;
  v27 = *a4;
  p9fs::P9Client::WOpen((_DWORD)this, (unsigned int)&v25, a3, (unsigned int)&v27, a5, a6, a7, a8);
  if ( v25 != 0 )
  {
    v13 = p9fs::P9Client::SendExchange(this, v26, 1);
    if ( v13 >= 0 )
    {
      v13 = p9fs::P9Client::Wait(&Event, v26, nullptr);
      if ( v13 >= 0 )
      {
        v14 = nullptr;
        v15 = v32;
        v16 = v33;
        v17 = *(_OWORD *)&v35[3];
        *(_BYTE *)a2 = 1;
        *(_DWORD *)(a2 + 8) = v15;
        LOBYTE(v15) = BYTE4(v32);
        *(__int128 *)(a2 + 24) = v16;
        *(_BYTE *)(a2 + 12) = v15;
        v18 = *(_OWORD *)&v35[1];
        *(_DWORD *)(a2 + 16) = DWORD2(v32);
        *(_QWORD *)(a2 + 40) = P;
        v19 = v35[0];
        *(_OWORD *)(a2 + 56) = v18;
        P = nullptr;
        v20 = *(_OWORD *)&v35[5];
        *(_OWORD *)(a2 + 72) = v17;
        *(_DWORD *)(a2 + 48) = v19;
        v21 = *(_OWORD *)&v35[7];
        *(_OWORD *)(a2 + 88) = v20;
        v22 = *(_OWORD *)&v35[9];
        *(_OWORD *)(a2 + 104) = v21;
        v23 = *(_OWORD *)&v35[11];
        *(_OWORD *)(a2 + 120) = v22;
        *(_QWORD *)&v22 = v35[13];
        *(_OWORD *)(a2 + 136) = v23;
        *(_QWORD *)(a2 + 152) = v22;
        if ( v25 == 0 )
          goto LABEL_12;
        goto LABEL_10;
      }
      v28 = 797;
    }
    else
    {
      v28 = 796;
    }
  }
  else
  {
    v13 = (int)v26;
    v28 = 795;
  }
  v29 = 0;
  v27.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
  v27.m128i_i64[1] = (__int64)"p9fs::P9Client::WOpen";
  p9fs::TraceLog((p9fs *)&v27, (const struct ErrorSite *)(unsigned int)v13, v12);
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 8) = v13;
  if ( v25 != 0 )
LABEL_10:
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v26);
  v14 = P;
LABEL_12:
  P = nullptr;
  if ( v14 != nullptr )
    ExFreePoolWithTag(v14, 0);
  return a2;
}


// ==================== 0x140011c68: ?WOpen@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IV?$basic_string_view@G@std@@GW4OpenFlags@2@W4WOpenFlags@2@KK_KP6AXIW4WOpenStatus@2@IUQid@2@V?$basic_string_view@D@6@IAEBUStatResult@2@PEAX@ZP6AXJ8@Z8@Z ====================
__int64 __fastcall p9fs::P9Client::WOpen(
        __int64 a1,
        __int64 a2,
        int a3,
        __m128i *a4,
        unsigned __int16 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  enum p9fs::MessageType v17; // edx
  __int64 v18; // r8
  int v19; // ebx
  gsl::details *v21; // rcx
  __int64 v22; // r8
  int v23; // ebx
  unsigned __int64 v24; // rbx
  char *v25; // rdi
  __int64 v26; // r8
  int v27; // ebx
  PVOID v28; // rcx
  __m128i v29; // xmm0
  __int64 v30; // rdx
  __m128i v31; // [rsp+58h] [rbp-79h] BYREF
  __int64 v32; // [rsp+68h] [rbp-69h]
  __int64 v33; // [rsp+70h] [rbp-61h]
  _BYTE v34[8]; // [rsp+78h] [rbp-59h] BYREF
  PVOID P; // [rsp+80h] [rbp-51h]
  __int64 v36; // [rsp+88h] [rbp-49h]
  __m128i v37; // [rsp+98h] [rbp-39h] BYREF
  _BYTE v38[8]; // [rsp+A8h] [rbp-29h] BYREF
  struct ErrorSite *v39; // [rsp+B0h] [rbp-21h] BYREF
  int v40; // [rsp+B8h] [rbp-19h]
  _BYTE v41[8]; // [rsp+C0h] [rbp-11h] BYREF
  struct ErrorSite *v42; // [rsp+C8h] [rbp-9h]
  __int16 v43; // [rsp+D0h] [rbp-1h]
  PVOID v44; // [rsp+120h] [rbp+4Fh] BYREF

  v37 = *a4;
  p9fs::P9Client::CountWalkPath((__int64)v41, &v37, a5);
  if ( v41[0] == 0 )
  {
    v19 = (int)v42;
    v31.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v32 = 741;
    v31.m128i_i64[1] = (__int64)"p9fs::P9Client::WOpen";
    v33 = 0;
    p9fs::TraceLog((p9fs *)&v31, (const struct ErrorSite *)(unsigned int)v42, v18);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v19;
    return a2;
  }
  LOBYTE(v17) = -124;
  p9fs::P9Client::AllocateBuffer((p9fs *)v34, v17);
  if ( v34[0] != 0 )
  {
    v24 = v36;
    if ( v36 != 0 )
    {
      v37.m128i_i64[0] = v36;
      if ( v36 == -1 )
        goto LABEL_35;
      v25 = (char *)P;
      v37.m128i_i64[1] = (__int64)P;
      if ( P == nullptr )
        goto LABEL_35;
    }
    else
    {
      v24 = 0;
      v37 = 0u;
      v25 = nullptr;
    }
    v31 = v37;
    if ( v24 >= 7 )
    {
      p9fs::FidProvider::GetNewFid(a1 + 48, (__int64)v38);
      if ( v38[0] == 0 )
      {
        v27 = (int)v39;
        v31.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
        v32 = 748;
        v31.m128i_i64[1] = (__int64)"p9fs::P9Client::WOpen";
        v33 = 0;
        p9fs::TraceLog((p9fs *)&v31, (const struct ErrorSite *)(unsigned int)v39, v26);
        *(_BYTE *)a2 = 0;
        *(_DWORD *)(a2 + 8) = v27;
LABEL_13:
        if ( v38[0] != 0 )
          p9fs::FidLease::~FidLease((p9fs::FidLease *)&v39);
        goto LABEL_15;
      }
      if ( v24 - 7 >= 4 )
      {
        *(_DWORD *)(v25 + 7) = a3;
        if ( v24 - 11 >= 4 )
        {
          *(_DWORD *)(v25 + 11) = v40;
          if ( v24 - 15 >= 4 )
          {
            *(_DWORD *)(v25 + 15) = a6;
            if ( v24 - 19 >= 4 )
            {
              *(_DWORD *)(v25 + 19) = a7;
              if ( v24 - 23 >= 4 )
              {
                *(_DWORD *)(v25 + 23) = a8;
                if ( v24 - 27 >= 4 )
                {
                  *(_DWORD *)(v25 + 27) = 0;
                  if ( v24 - 31 >= 8 )
                  {
                    *(_QWORD *)(v25 + 31) = 1762;
                    if ( v24 - 39 >= 2 )
                    {
                      v29 = *a4;
                      v30 = a5;
                      *(_WORD *)(v25 + 39) = v43;
                      v37 = v29;
                      v32 = 41;
                      p9fs::P9Client::WriteWalkPath(&v37, v30, &v31);
                      v44 = P;
                      P = nullptr;
                      p9fs::P9Client::CreateExchange(
                        a1,
                        a2,
                        (unsigned __int64 *)&v31,
                        132,
                        (__int64)&v39,
                        (__int64 *)&v44,
                        a11,
                        (__int64)p9fs::P9Client::SyncContextErrorCallback,
                        a13);
                      if ( v44 != nullptr )
                        ExFreePoolWithTag(v44, 0);
                      goto LABEL_13;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_35:
    gsl::details::terminate(v21);
    JUMPOUT(0x140011FBCLL);
  }
  v23 = (int)P;
  v31.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
  v32 = 744;
  v31.m128i_i64[1] = (__int64)"p9fs::P9Client::WOpen";
  v33 = 0;
  p9fs::TraceLog((p9fs *)&v31, (const struct ErrorSite *)(unsigned int)P, v22);
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 8) = v23;
LABEL_15:
  if ( v34[0] != 0 )
  {
    v28 = P;
    P = nullptr;
    if ( v28 != nullptr )
      ExFreePoolWithTag(v28, 0);
  }
  return a2;
}


// ==================== 0x140011fc4: ?Wait@P9Client@p9fs@@CAJAEAUSyncContextHeader@2@AEAVExchange@2@PEAVICancellationManager@2@@Z ====================
static __int64 __fastcall p9fs::P9Client::Wait(
        unsigned int *Object,
        struct p9fs::Exchange *a2,
        struct p9fs::ICancellationManager *a3)
{
  IRP *v3; // rbp
  NTSTATUS v7; // eax
  union _LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  v3 = nullptr;
  Timeout.QuadPart = -100000000;
  if ( a3 != nullptr && KeGetCurrentIrql() == 0 )
    v3 = (IRP *)(*(__int64 (__fastcall **)(struct p9fs::ICancellationManager *))(*(_QWORD *)a3 + 16LL))(a3);
  v7 = FsRtlCancellableWaitForSingleObject(Object, &Timeout, v3);
  if ( v7 == 0 )
    return Object[6];
  p9fs::P9Client::CancelExchange(a2, v7);
  if ( KeWaitForSingleObject(Object, UserRequest, 0, 0, &Timeout) == 0 )
    return Object[6];
  if ( _InterlockedCompareExchange((volatile signed __int32 *)a2 + 24, -1073741536, 259) == 259 )
    (*((void (__fastcall **)(__int64, _QWORD))a2 + 7))(3221225760LL, *((_QWORD *)a2 + 8));
  return 3221225760LL;
}


// ==================== 0x1400120a4: ?WaitWithCancellation@P9Client@p9fs@@AEAAJAEAUSyncContextHeader@2@AEAVExchange@2@PEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::P9Client::WaitWithCancellation(
        KSPIN_LOCK *this,
        unsigned int *Object,
        struct p9fs::Exchange *a3,
        struct p9fs::ICancellationManager *a4)
{
  int v8; // edi
  _QWORD v10[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+38h] [rbp-8h]

  if ( a4 != nullptr )
    v8 = (**(__int64 (__fastcall ***)(struct p9fs::ICancellationManager *, struct p9fs::Exchange *))a4)(a4, a3);
  else
    v8 = 0;
  if ( v8 < 0 )
  {
    v11 = 1576;
    goto LABEL_6;
  }
  v8 = p9fs::P9Client::SendExchange(this, a3, 1);
  if ( v8 < 0 )
  {
    v11 = 1577;
LABEL_6:
    v12 = 0;
    v10[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v10[1] = "p9fs::P9Client::WaitWithCancellation";
    p9fs::TraceLog((p9fs *)v10, (const struct ErrorSite *)(unsigned int)v8, (__int64)a3);
    if ( a4 != nullptr )
      goto LABEL_11;
    return (unsigned int)v8;
  }
  v8 = p9fs::P9Client::Wait(Object, a3, a4);
  if ( a4 != nullptr )
LABEL_11:
    (*(void (__fastcall **)(struct p9fs::ICancellationManager *))(*(_QWORD *)a4 + 8LL))(a4);
  return (unsigned int)v8;
}


// ==================== 0x14001218c: ?Walk@P9Client@p9fs@@QEAA?AV?$BasicExpected@UWalkResult@P9Client@p9fs@@J@util@@IV?$basic_string_view@D@std@@@Z ====================
__int64 __fastcall p9fs::P9Client::Walk(KSPIN_LOCK *this, __int64 a2, int a3, __m128i *a4)
{
  __m128i v8; // xmm0
  __int64 v9; // r8
  int v10; // ebx
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  char v14; // [rsp+40h] [rbp-39h] BYREF
  struct ErrorSite *v15; // [rsp+48h] [rbp-31h] BYREF
  __m128i v16; // [rsp+50h] [rbp-29h] BYREF
  __int64 v17; // [rsp+60h] [rbp-19h]
  __int64 v18; // [rsp+68h] [rbp-11h]
  struct _KEVENT Event; // [rsp+70h] [rbp-9h] BYREF
  int v20; // [rsp+88h] [rbp+Fh]
  __int128 v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+A0h] [rbp+27h]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v22 = 0;
  v21 = 0;
  v8 = *a4;
  v20 = 0;
  v16 = v8;
  p9fs::P9Client::Walk(
    (_DWORD)this,
    (unsigned int)&v14,
    a3,
    (unsigned int)&v16,
    (__int64)<lambda_edb110ea19d8f19021e8b0574b5db902>::<lambda_invoker_cdecl><unsigned int,unsigned short,gsl::span<enum gsl::byte const ,-1>,void *>);
  if ( v14 == 0 )
  {
    v10 = (int)v15;
    v17 = 332;
LABEL_3:
    v18 = 0;
    v16.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v16.m128i_i64[1] = (__int64)"p9fs::P9Client::Walk";
    p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)(unsigned int)v10, v9);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v10;
    goto LABEL_9;
  }
  v10 = p9fs::P9Client::SendExchange(this, v15, 1);
  if ( v10 < 0 )
  {
    v17 = 333;
    goto LABEL_3;
  }
  v10 = p9fs::P9Client::Wait((unsigned int *)&Event, v15, nullptr);
  if ( v10 < 0 )
  {
    v17 = 334;
    goto LABEL_3;
  }
  v11 = v21;
  *(_BYTE *)a2 = 1;
  v12 = v22;
  *(_OWORD *)(a2 + 8) = v11;
  *(_QWORD *)(a2 + 24) = v12;
LABEL_9:
  if ( v14 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v15);
  return a2;
}


// ==================== 0x1400122e8: ?Walk@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IV?$basic_string_view@D@std@@P6AXIGV?$span@$$CBW4byte@gsl@@$0?0@gsl@@PEAX@ZP6AXJ2@Z2@Z ====================
__int64 __fastcall p9fs::P9Client::Walk(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 v9; // rsi
  gsl::details *v12; // rcx
  __int64 v13; // r8
  char *v14; // rdi
  int v15; // ebx
  unsigned __int64 v16; // rbx
  __int64 v17; // r8
  int v18; // ebx
  PVOID v19; // rcx
  unsigned __int64 v21; // rax
  __m128i v22; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v23[8]; // [rsp+68h] [rbp-31h] BYREF
  PVOID P; // [rsp+70h] [rbp-29h]
  __int64 v25; // [rsp+78h] [rbp-21h]
  _BYTE v26[8]; // [rsp+80h] [rbp-19h] BYREF
  struct ErrorSite *v27; // [rsp+88h] [rbp-11h] BYREF
  int v28; // [rsp+90h] [rbp-9h]
  __m128i v29; // [rsp+98h] [rbp-1h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+Fh]
  __int64 v31; // [rsp+B0h] [rbp+17h]
  PVOID v32; // [rsp+100h] [rbp+67h] BYREF

  v7 = *a4;
  v9 = a2;
  LOBYTE(a2) = 110;
  p9fs::P9Client::AllocateBuffer((p9fs *)v23, (enum p9fs::MessageType)a2);
  v14 = nullptr;
  if ( v23[0] == 0 )
  {
    v15 = (int)P;
    v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v30 = 291;
    v29.m128i_i64[1] = (__int64)"p9fs::P9Client::Walk";
    v31 = 0;
    p9fs::TraceLog((p9fs *)&v29, (const struct ErrorSite *)(unsigned int)P, v13);
    *(_BYTE *)v9 = 0;
    *(_DWORD *)(v9 + 8) = v15;
LABEL_11:
    if ( v23[0] == 0 )
      return v9;
    v19 = P;
    P = nullptr;
    goto LABEL_13;
  }
  v16 = v25;
  if ( v25 != 0 )
  {
    v22.m128i_i64[0] = v25;
    if ( v25 == -1 )
      goto LABEL_31;
    v14 = (char *)P;
    v22.m128i_i64[1] = (__int64)P;
    if ( P == nullptr )
      goto LABEL_31;
  }
  else
  {
    v16 = 0;
    v22 = 0u;
  }
  v29 = v22;
  if ( v16 < 7 )
    goto LABEL_31;
  p9fs::FidProvider::GetNewFid(a1 + 48, (__int64)v26);
  if ( v26[0] == 0 )
  {
    v18 = (int)v27;
    v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v30 = 295;
    v29.m128i_i64[1] = (__int64)"p9fs::P9Client::Walk";
    v31 = 0;
    p9fs::TraceLog((p9fs *)&v29, (const struct ErrorSite *)(unsigned int)v27, v17);
    *(_BYTE *)v9 = 0;
    *(_DWORD *)(v9 + 8) = v18;
    if ( v26[0] != 0 )
      p9fs::FidLease::~FidLease((p9fs::FidLease *)&v27);
    goto LABEL_11;
  }
  if ( v16 - 7 < 4 || (*(_DWORD *)(v14 + 7) = a3, v16 - 11 < 4) )
  {
LABEL_31:
    gsl::details::terminate(v12);
    JUMPOUT(0x140012578LL);
  }
  *(_DWORD *)(v14 + 11) = v28;
  v21 = v16 - 15;
  if ( v7 != 0 )
  {
    if ( v21 >= 2 )
    {
      v22 = *(__m128i *)a4;
      v30 = 17;
      *(_WORD *)(v14 + 15) = 1;
      p9fs::SpanWriter::String((unsigned __int64 *)&v29, (unsigned __int64 *)&v22);
      goto LABEL_25;
    }
    goto LABEL_31;
  }
  if ( v21 < 2 )
    goto LABEL_31;
  v30 = 17;
  *(_WORD *)(v14 + 15) = 0;
LABEL_25:
  v32 = P;
  P = nullptr;
  p9fs::P9Client::CreateExchange(
    a1,
    v9,
    (unsigned __int64 *)&v29,
    110,
    (__int64)&v27,
    (__int64 *)&v32,
    a5,
    (__int64)p9fs::P9Client::SyncContextErrorCallback,
    a7);
  if ( v32 != nullptr )
    ExFreePoolWithTag(v32, 0);
  if ( v26[0] != 0 )
    p9fs::FidLease::~FidLease((p9fs::FidLease *)&v27);
  if ( v23[0] != 0 )
  {
    v19 = P;
    P = nullptr;
LABEL_13:
    if ( v19 != nullptr )
      ExFreePoolWithTag(v19, 0);
  }
  return v9;
}


// ==================== 0x140012580: ?WalkPath@P9Client@p9fs@@QEAA?AV?$BasicExpected@UWalkResult@P9Client@p9fs@@J@util@@IV?$basic_string_view@G@std@@G@Z ====================
__int64 __fastcall p9fs::P9Client::WalkPath(KSPIN_LOCK *this, __int64 a2, int a3, __m128i *a4, __int16 a5)
{
  __int64 v9; // r8
  int v10; // ebx
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  char v14; // [rsp+40h] [rbp-41h] BYREF
  struct ErrorSite *v15; // [rsp+48h] [rbp-39h] BYREF
  __m128i v16; // [rsp+50h] [rbp-31h] BYREF
  __int64 v17; // [rsp+60h] [rbp-21h]
  __int64 v18; // [rsp+68h] [rbp-19h]
  struct _KEVENT Event; // [rsp+70h] [rbp-11h] BYREF
  int v20; // [rsp+88h] [rbp+7h]
  __int128 v21; // [rsp+90h] [rbp+Fh]
  __int64 v22; // [rsp+A0h] [rbp+1Fh]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v22 = 0;
  v20 = 0;
  v21 = 0;
  v16 = *a4;
  p9fs::P9Client::WalkPath(
    (_DWORD)this,
    (unsigned int)&v14,
    a3,
    (unsigned int)&v16,
    a5,
    (__int64)<lambda_edb110ea19d8f19021e8b0574b5db902>::<lambda_invoker_cdecl><unsigned int,unsigned short,gsl::span<enum gsl::byte const ,-1>,void *>);
  if ( v14 == 0 )
  {
    v10 = (int)v15;
    v17 = 388;
LABEL_3:
    v18 = 0;
    v16.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v16.m128i_i64[1] = (__int64)"p9fs::P9Client::WalkPath";
    p9fs::TraceLog((p9fs *)&v16, (const struct ErrorSite *)(unsigned int)v10, v9);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v10;
    goto LABEL_9;
  }
  v10 = p9fs::P9Client::SendExchange(this, v15, 1);
  if ( v10 < 0 )
  {
    v17 = 389;
    goto LABEL_3;
  }
  v10 = p9fs::P9Client::Wait((unsigned int *)&Event, v15, nullptr);
  if ( v10 < 0 )
  {
    v17 = 390;
    goto LABEL_3;
  }
  v11 = v21;
  *(_BYTE *)a2 = 1;
  v12 = v22;
  *(_OWORD *)(a2 + 8) = v11;
  *(_QWORD *)(a2 + 24) = v12;
LABEL_9:
  if ( v14 != 0 )
    p9fs::SharedPtr<p9fs::Exchange>::~SharedPtr<p9fs::Exchange>((p9fs::SharedPtr<class p9fs::Exchange> *)&v15);
  return a2;
}


// ==================== 0x1400126e8: ?WalkPath@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@IV?$basic_string_view@G@std@@GP6AXIGV?$span@$$CBW4byte@gsl@@$0?0@gsl@@PEAX@ZP6AXJ2@Z2@Z ====================
__int64 __fastcall p9fs::P9Client::WalkPath(
        __int64 a1,
        __int64 a2,
        int a3,
        __m128i *a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  enum p9fs::MessageType v12; // edx
  __int64 v13; // r8
  int v14; // ebx
  gsl::details *v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  unsigned __int64 v19; // rbx
  char *v20; // rsi
  __int64 v21; // r8
  int v22; // ebx
  PVOID v23; // rcx
  __m128i v24; // xmm0
  __int64 v25; // rdx
  __m128i v26; // [rsp+58h] [rbp-69h] BYREF
  __int64 v27; // [rsp+68h] [rbp-59h]
  __int64 v28; // [rsp+70h] [rbp-51h]
  _BYTE v29[8]; // [rsp+78h] [rbp-49h] BYREF
  PVOID P; // [rsp+80h] [rbp-41h]
  __int64 v31; // [rsp+88h] [rbp-39h]
  __m128i v32; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v33[8]; // [rsp+A8h] [rbp-19h] BYREF
  struct ErrorSite *v34; // [rsp+B0h] [rbp-11h] BYREF
  int v35; // [rsp+B8h] [rbp-9h]
  _BYTE v36[8]; // [rsp+C0h] [rbp-1h] BYREF
  struct ErrorSite *v37; // [rsp+C8h] [rbp+7h]
  __int16 v38; // [rsp+D0h] [rbp+Fh]
  PVOID v39; // [rsp+120h] [rbp+5Fh] BYREF

  v32 = *a4;
  p9fs::P9Client::CountWalkPath((__int64)v36, &v32, a5);
  if ( v36[0] == 0 )
  {
    v14 = (int)v37;
    v26.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v27 = 347;
    v26.m128i_i64[1] = (__int64)"p9fs::P9Client::WalkPath";
    v28 = 0;
    p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)(unsigned int)v37, v13);
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 8) = v14;
    return a2;
  }
  LOBYTE(v12) = 110;
  p9fs::P9Client::AllocateBuffer((p9fs *)v29, v12);
  if ( v29[0] != 0 )
  {
    v19 = v31;
    if ( v31 != 0 )
    {
      v32.m128i_i64[0] = v31;
      if ( v31 == -1 )
        goto LABEL_25;
      v20 = (char *)P;
      v32.m128i_i64[1] = (__int64)P;
      if ( P == nullptr )
        goto LABEL_25;
    }
    else
    {
      v19 = 0;
      v32 = 0u;
      v20 = nullptr;
    }
    v26 = v32;
    if ( v19 >= 7 )
    {
      p9fs::FidProvider::GetNewFid(a1 + 48, (__int64)v33);
      if ( v33[0] == 0 )
      {
        v22 = (int)v34;
        v26.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
        v27 = 354;
        v26.m128i_i64[1] = (__int64)"p9fs::P9Client::WalkPath";
        v28 = 0;
        p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)(unsigned int)v34, v21);
        *(_BYTE *)a2 = 0;
        *(_DWORD *)(a2 + 8) = v22;
LABEL_13:
        if ( v33[0] != 0 )
          p9fs::FidLease::~FidLease((p9fs::FidLease *)&v34);
        goto LABEL_15;
      }
      if ( v19 - 7 >= 4 )
      {
        *(_DWORD *)(v20 + 7) = a3;
        if ( v19 - 11 >= 4 )
        {
          *(_DWORD *)(v20 + 11) = v35;
          if ( v19 - 15 >= 2 )
          {
            v24 = *a4;
            v25 = a5;
            *(_WORD *)(v20 + 15) = v38;
            v32 = v24;
            v27 = 17;
            p9fs::P9Client::WriteWalkPath(&v32, v25, &v26);
            v39 = P;
            P = nullptr;
            p9fs::P9Client::CreateExchange(
              a1,
              a2,
              (unsigned __int64 *)&v26,
              110,
              (__int64)&v34,
              (__int64 *)&v39,
              a6,
              (__int64)p9fs::P9Client::SyncContextErrorCallback,
              a8);
            if ( v39 != nullptr )
              ExFreePoolWithTag(v39, 0);
            goto LABEL_13;
          }
        }
      }
    }
LABEL_25:
    gsl::details::terminate(v16);
    JUMPOUT(0x1400129A0LL);
  }
  v18 = (int)P;
  v26.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
  v27 = 350;
  v26.m128i_i64[1] = (__int64)"p9fs::P9Client::WalkPath";
  v28 = 0;
  p9fs::TraceLog((p9fs *)&v26, (const struct ErrorSite *)(unsigned int)P, v17);
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 8) = v18;
LABEL_15:
  if ( v29[0] != 0 )
  {
    v23 = P;
    P = nullptr;
    if ( v23 != nullptr )
      ExFreePoolWithTag(v23, 0);
  }
  return a2;
}


// ==================== 0x1400129a8: ?Write@P9Client@p9fs@@QEAA?AV?$BasicExpected@V?$SharedPtr@VExchange@p9fs@@@p9fs@@J@util@@I_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@P6AXIPEAX@ZP6AXJ2@Z2@Z ====================
__int64 __fastcall p9fs::P9Client::Write(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  _QWORD *v8; // rsi
  __int64 v10; // rdi
  unsigned __int64 v13; // rbx
  __int64 v14; // r8
  int v15; // ebx
  PVOID v16; // rcx
  gsl::details *v18; // rcx
  char *v19; // rdx
  unsigned __int64 v20; // r8
  _QWORD *v21; // rax
  __m128i v22; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int64 v23[2]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v24[8]; // [rsp+78h] [rbp-19h] BYREF
  PVOID P; // [rsp+80h] [rbp-11h]
  gsl::details *v26; // [rsp+88h] [rbp-9h]
  __m128i v27; // [rsp+90h] [rbp-1h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+Fh]
  __int64 v29; // [rsp+A8h] [rbp+17h]

  v8 = a5;
  v10 = a2;
  LOBYTE(a2) = 118;
  v13 = *a5;
  p9fs::P9Client::AllocateBuffer((p9fs *)v24, (enum p9fs::MessageType)a2);
  if ( v24[0] == 0 )
  {
    v15 = (int)P;
    v29 = 0;
    v27.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9client.cpp";
    v28 = 552;
    v27.m128i_i64[1] = (__int64)"p9fs::P9Client::Write";
    p9fs::TraceLog((p9fs *)&v27, (const struct ErrorSite *)(unsigned int)P, v14);
    *(_BYTE *)v10 = 0;
    *(_DWORD *)(v10 + 8) = v15;
    goto LABEL_3;
  }
  v18 = v26;
  if ( v26 != nullptr )
  {
    v22.m128i_i64[0] = (__int64)v26;
    if ( v26 == (gsl::details *)-1LL )
      goto LABEL_26;
    v19 = (char *)P;
    v22.m128i_i64[1] = (__int64)P;
    if ( P == nullptr )
      goto LABEL_26;
  }
  else
  {
    v19 = nullptr;
    v22 = 0u;
  }
  v27 = v22;
  if ( (unsigned __int64)v26 < 7 )
    goto LABEL_26;
  if ( (unsigned __int64)v26 - 7 < 4 )
    goto LABEL_26;
  *(_DWORD *)(v19 + 7) = a3;
  if ( (unsigned __int64)v18 < 0xB || (unsigned __int64)v18 - 11 < 8 )
    goto LABEL_26;
  *(_QWORD *)(v19 + 11) = a4;
  v20 = *(_QWORD *)(a1 + 24) - 24LL;
  if ( v13 <= v20 )
    v20 = v13;
  if ( (unsigned __int64)v18 - 19 < 4 )
  {
LABEL_26:
    gsl::details::terminate(v18);
    JUMPOUT(0x140012C27LL);
  }
  *(_DWORD *)(v19 + 19) = v20;
  if ( v20 != -1 )
  {
    if ( v13 >= v20 )
    {
      v13 = v20;
      v23[0] = v20;
      goto LABEL_23;
    }
    goto LABEL_26;
  }
  v23[0] = v13;
  if ( v13 == -1 )
    goto LABEL_26;
LABEL_23:
  v23[1] = v8[1];
  if ( (unsigned __int64)v18 - 23 < v13 )
    goto LABEL_26;
  v22.m128i_i64[0] = v13;
  v22.m128i_i64[1] = (__int64)(v19 + 23);
  v28 = v13 + 23;
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(v23, (unsigned __int64 *)&v22);
  v21 = P;
  P = nullptr;
  v23[0] = 0;
  v23[1] = 0xFFFFFFFFLL;
  a5 = v21;
  p9fs::P9Client::CreateExchange(
    a1,
    v10,
    (unsigned __int64 *)&v27,
    118,
    (__int64)v23,
    (__int64 *)&a5,
    a6,
    (__int64)p9fs::Session::ErrorCallback,
    a8);
  p9fs::FidLease::~FidLease((p9fs::FidLease *)v23);
  if ( a5 != nullptr )
    ExFreePoolWithTag(a5, 0);
LABEL_3:
  if ( v24[0] != 0 )
  {
    v16 = P;
    P = nullptr;
    if ( v16 != nullptr )
      ExFreePoolWithTag(v16, 0);
  }
  return v10;
}


// ==================== 0x140012c30: ?WriteWalkPath@P9Client@p9fs@@CAXV?$basic_string_view@G@std@@GAEAVSpanWriter@2@@Z ====================
void __fastcall p9fs::P9Client::WriteWalkPath(__m128i *a1, unsigned __int16 a2, __int64 a3)
{
  __m128i v5; // xmm6
  __int64 v6; // rax
  __m128i v7; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( a1->m128i_i64[0] != 0 )
  {
    v5 = *a1;
    do
    {
      v7 = v5;
      v6 = p9fs::PathDissectFirst(v8, &v7, a2);
      v5 = *(__m128i *)(v6 + 16);
      v7 = *(__m128i *)v6;
      p9fs::SpanWriterWriteUnicodeString(a3, &v7);
    }
    while ( v5.m128i_i64[0] != 0 );
  }
}


// ==================== 0x140012ca4: Feature_3126754618__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3126754618__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3126754618__private_featureState & 0x10) != 0 )
    return Feature_3126754618__private_featureState & 1;
  else
    return Feature_3126754618__private_IsEnabledFallback((unsigned int)Feature_3126754618__private_featureState, 3);
}


// ==================== 0x140012cdc: Feature_3126754618__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3126754618__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3126754618__private_descriptor);
}


// ==================== 0x140012cf8: Feature_4072558906__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_4072558906__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4072558906__private_featureState & 0x10) != 0 )
    return Feature_4072558906__private_featureState & 1;
  else
    return Feature_4072558906__private_IsEnabledFallback((unsigned int)Feature_4072558906__private_featureState, 3);
}


// ==================== 0x140012d30: Feature_4072558906__private_IsEnabledFallback ====================
__int64 __fastcall Feature_4072558906__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4072558906__private_descriptor);
}


// ==================== 0x140012d4c: Feature_69701945__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_69701945__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_69701945__private_featureState & 0x10) != 0 )
    return Feature_69701945__private_featureState & 1;
  else
    return Feature_69701945__private_IsEnabledFallback((unsigned int)Feature_69701945__private_featureState, 3);
}


// ==================== 0x140012d84: Feature_69701945__private_IsEnabledFallback ====================
__int64 __fastcall Feature_69701945__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_69701945__private_descriptor);
}


// ==================== 0x140012e74: ?HandleSingleFileQuery@DirectoryEnumerator@p9fs@@AEAAJPEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::DirectoryEnumerator::HandleSingleFileQuery(
        p9fs::DirectoryEnumerator *this,
        struct p9fs::ICancellationManager *a2)
{
  __int128 v2; // rdi
  __int64 result; // rax
  unsigned int v5; // eax
  __m128i v6; // xmm0
  int v7; // eax
  __m128i v8; // xmm1
  __int64 v9; // r8
  __int128 v10; // [rsp+20h] [rbp-50h] BYREF
  __m128i v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  _BYTE v14[8]; // [rsp+50h] [rbp-20h] BYREF
  struct ErrorSite *v15[2]; // [rsp+58h] [rbp-18h]

  *(_QWORD *)&v2 = *((_QWORD *)this + 4);
  if ( (_QWORD)v2 != 0 )
  {
    *((_QWORD *)&v2 + 1) = *((_QWORD *)this + 3);
    if ( (_QWORD)v2 == -1 || *((_QWORD *)&v2 + 1) == 0 )
    {
      gsl::details::terminate(this);
      JUMPOUT(0x140012FB1LL);
    }
  }
  else
  {
    v2 = 0u;
  }
  v10 = v2;
  result = p9fs::DirectoryEnumerator::Stat(this, &v10, a2);
  if ( (int)result >= 0 )
  {
    *((_OWORD *)this + 7) = v2;
    v5 = *((_DWORD *)this + 36);
    v6 = *((__m128i *)this + 8);
    *((_QWORD *)this + 12) = 0;
    *((_BYTE *)this + 104) = (v5 >> 12) & 0xF;
    v7 = *((_DWORD *)this + 195);
    *((__m128i *)this + 5) = v6;
    if ( (v7 & 8) != 0 )
    {
      v8 = *((__m128i *)this + 7);
      *(_QWORD *)&v10 = 256;
      *((_QWORD *)&v10 + 1) = (char *)this + 264;
      v11 = v8;
      p9fs::StringUtf8ToUnicode(v14, &v11, &v10);
      if ( v14[0] == 0 )
      {
        v13 = 0;
        v11.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
        v11.m128i_i64[1] = (__int64)"p9fs::DirectoryEnumerator::HandleSingleFileQuery";
        v12 = 273;
        p9fs::TraceLog((p9fs *)&v11, (const struct ErrorSite *)LODWORD(v15[0]), v9);
        return LODWORD(v15[0]);
      }
      *(_OWORD *)((char *)this + 248) = *(_OWORD *)v15;
    }
    *((_DWORD *)this + 195) |= 1u;
    return 0;
  }
  else if ( (_DWORD)result == -1073741772 )
  {
    return 3221225487LL;
  }
  return result;
}


// ==================== 0x140012fb8: ?Initialize@DirectoryEnumerator@p9fs@@QEAAJ_KV?$basic_string_view@G@std@@_N@Z ====================
__int64 __fastcall p9fs::DirectoryEnumerator::Initialize(__int64 a1, size_t a2, __m128i *a3, char a4)
{
  __m128i v4; // xmm0
  int v7; // ebx
  __int64 v8; // r8
  __m128i v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+38h] [rbp-10h]

  v4 = *a3;
  LOBYTE(a3) = a4;
  v10 = v4;
  v7 = p9fs::DirectoryEnumerator::Restart(a1, &v10, a3);
  if ( v7 >= 0 )
    return util::DynamicArray<enum gsl::byte>::Reset((util::DynamicArray<enum gsl::byte> *)(a1 + 8), a2);
  v12 = 0;
  v10.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
  v11 = 33;
  v10.m128i_i64[1] = (__int64)"p9fs::DirectoryEnumerator::Initialize";
  p9fs::TraceLog((p9fs *)&v10, (const struct ErrorSite *)(unsigned int)v7, v8);
  return (unsigned int)v7;
}


// ==================== 0x140013044: ?Next@DirectoryEnumerator@p9fs@@QEAAJPEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::DirectoryEnumerator::Next(
        p9fs::DirectoryEnumerator *this,
        struct p9fs::ICancellationManager *a2)
{
  int v2; // eax
  struct p9fs::ICancellationManager *v3; // r14
  gsl::details *v6; // rsi
  __int64 v7; // rax
  gsl::details *v8; // rcx
  int DirHelper; // edi
  __int64 v10; // r8
  __m128i v11; // xmm6
  __m128i v12; // xmm8
  char v13; // al
  __int128 v14; // xmm7
  char v15; // al
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  int v21; // eax
  __int64 v22; // r8
  gsl::details *v23; // rcx
  __int64 v24; // rax
  WCHAR *v25; // xmm1_8
  int v26; // eax
  int v27; // eax
  __int128 v28; // xmm1
  bool v29; // sf
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  _QWORD v34[3]; // [rsp+38h] [rbp-D0h] BYREF
  const char *v35; // [rsp+50h] [rbp-B8h]
  __int128 v36; // [rsp+58h] [rbp-B0h] BYREF
  struct _UNICODE_STRING Expression_8; // [rsp+68h] [rbp-A0h] BYREF
  void *Buf1_8[2]; // [rsp+78h] [rbp-90h]
  struct _UNICODE_STRING v39; // [rsp+88h] [rbp-80h]
  __int128 v40; // [rsp+98h] [rbp-70h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-58h]
  _QWORD v43[4]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v44; // [rsp+D8h] [rbp-30h]
  _QWORD v45[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v46[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v47; // [rsp+108h] [rbp+0h] BYREF
  __m128i v48; // [rsp+118h] [rbp+10h] BYREF
  struct _UNICODE_STRING Name; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v50[16]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v51; // [rsp+1B8h] [rbp+B0h]

  v2 = *((_DWORD *)this + 195);
  v3 = a2;
  if ( (v2 & 1) != 0 )
    return 2147483654LL;
  if ( (v2 & 2) == 0 )
    return p9fs::DirectoryEnumerator::HandleSingleFileQuery(this, a2);
  v6 = (p9fs::DirectoryEnumerator *)((char *)this + 56);
  while ( *(_QWORD *)v6 != 0 && *((_QWORD *)this + 9) != *(_QWORD *)v6 )
  {
LABEL_24:
    if ( *(_QWORD *)v6 - *((_QWORD *)v6 + 2) >= 0x18u
      && (v11 = *(__m128i *)p9fs::SpanReader::Qid((__int64)v6, (__int64)v43),
          p9fs::SpanReader::Read(v6, v45, 8),
          *(_QWORD *)&v51 = *(_QWORD *)v45[1],
          p9fs::SpanReader::Read(v6, v46, 1),
          BYTE8(v51) = *(_BYTE *)v46[1],
          p9fs::SpanReader::TryString((unsigned __int64)v6, (__int64)v34),
          LOBYTE(v34[2]) != 0) )
    {
      v12 = *(__m128i *)v34;
      v13 = 1;
      v14 = v51;
      *(_DWORD *)((char *)&v50[6] + 1) = 0;
      *(_WORD *)((char *)&v50[6] + 5) = 0;
      HIBYTE(v50[6]) = 0;
    }
    else
    {
      v13 = 0;
      v11 = 0;
      memset(&v50[4], 0, 24);
      v14 = 0;
      v12 = 0u;
      *(_DWORD *)((char *)&v50[3] + 1) = 0;
      *(_WORD *)((char *)&v50[3] + 5) = 0;
      HIBYTE(v50[3]) = 0;
    }
    if ( v13 == 0 )
      return 3221225862LL;
    if ( (*((_DWORD *)this + 195) & 4) != 0 && *(_BYTE *)(*(_QWORD *)this + 136LL) != 0 )
    {
      if ( *(_QWORD *)v6 - *((_QWORD *)v6 + 2) >= 0x64u )
      {
        p9fs::SpanReader::ReadStatResult(v6, v50);
        v15 = 1;
        *(_DWORD *)((char *)&v50[13] + 1) = 0;
        *(_WORD *)((char *)&v50[13] + 5) = 0;
        HIBYTE(v50[13]) = 0;
      }
      else
      {
        memset(v50, 0, 0x70u);
        v15 = v50[13];
      }
      if ( v15 == 0 )
        return 3221225862LL;
      v16 = *(_OWORD *)&v50[2];
      *((_OWORD *)this + 9) = *(_OWORD *)v50;
      v17 = *(_OWORD *)&v50[4];
      *((_OWORD *)this + 10) = v16;
      v18 = *(_OWORD *)&v50[6];
      *((_OWORD *)this + 11) = v17;
      v19 = *(_OWORD *)&v50[8];
      *((_OWORD *)this + 12) = v18;
      v20 = *(_OWORD *)&v50[10];
      *((_OWORD *)this + 13) = v19;
      *(_QWORD *)&v19 = v50[12];
      *((_OWORD *)this + 14) = v20;
      *((_QWORD *)this + 30) = v19;
      *((__m128i *)this + 8) = v11;
    }
    v21 = *((_DWORD *)this + 195);
    *((__m128i *)this + 5) = v11;
    *((_OWORD *)this + 6) = v14;
    *((__m128i *)this + 7) = v12;
    if ( (v21 & 8) != 0 || *((_QWORD *)this + 5) != 0 )
    {
      v44.m128i_i64[0] = 256;
      v44.m128i_i64[1] = (__int64)this + 264;
      v47 = v44;
      v48 = v12;
      p9fs::StringUtf8ToUnicode(v34, &v48, &v47);
      if ( LOBYTE(v34[0]) == 0 )
      {
        v43[1] = "p9fs::DirectoryEnumerator::Next";
        v43[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
        v43[2] = 90;
        v43[3] = 0;
        p9fs::TraceLog((p9fs *)v43, (const struct ErrorSite *)LODWORD(v34[1]), v22);
        return LODWORD(v34[1]);
      }
      *(_OWORD *)((char *)this + 248) = *(_OWORD *)&v34[1];
    }
    v23 = *((gsl::details **)this + 5);
    if ( v23 != nullptr )
    {
      v24 = *((_QWORD *)this + 6);
      if ( v24 != 0 )
      {
        if ( v24 == -1 )
        {
          gsl::details::terminate(v23);
          JUMPOUT(0x140013675LL);
        }
      }
      else
      {
        LOWORD(v24) = 0;
        v23 = nullptr;
      }
      v25 = *((WCHAR **)this + 32);
      Buf1_8[1] = v23;
      LOWORD(Buf1_8[0]) = 2 * v24;
      WORD1(Buf1_8[0]) = 2 * v24;
      v39.Buffer = v25;
      HIDWORD(Buf1_8[0]) = 0;
      v39.Length = 2 * *((_QWORD *)this + 31);
      v39.MaximumLength = v39.Length;
      *(_DWORD *)(&v39.MaximumLength + 1) = 0;
      Expression_8 = *(struct _UNICODE_STRING *)Buf1_8;
      Name = v39;
      if ( FsRtlIsNameInExpression(&Expression_8, &Name, 0, nullptr) == 0 )
        continue;
    }
    if ( (*((_DWORD *)this + 195) & 4) == 0 || *(_BYTE *)(*(_QWORD *)this + 136LL) != 0 )
    {
      Expression_8 = *((struct _UNICODE_STRING *)this + 7);
      if ( *(_QWORD *)&Expression_8.Length == 2 && memcmp(Expression_8.Buffer, "..", 2u) == 0 )
        *((_QWORD *)this + 16) = 0;
    }
    else
    {
      Expression_8 = *((struct _UNICODE_STRING *)this + 7);
      v26 = p9fs::DirectoryEnumerator::Stat(this, &Expression_8, v3);
      if ( v26 < 0 )
      {
        v34[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
        v34[1] = "p9fs::DirectoryEnumerator::Next";
        v34[2] = 102;
        v35 = "P9: Stat failed during directory read 0x%x\n";
        p9fs::TraceLog((p9fs *)v34, (const struct ErrorSite *)0xC0000001LL, (unsigned int)v26);
        *((__m128i *)this + 8) = *((__m128i *)this + 5);
        memset(v50, 0, 0x68u);
        v27 = 0x8000;
        v28 = *(_OWORD *)&v50[2];
        v29 = *((char *)this + 140) < 0;
        *((_OWORD *)this + 9) = *(_OWORD *)v50;
        if ( v29 )
          v27 = 0x4000;
        v30 = *(_OWORD *)&v50[4];
        *((_OWORD *)this + 10) = v28;
        v31 = *(_OWORD *)&v50[6];
        *((_OWORD *)this + 11) = v30;
        v32 = *(_OWORD *)&v50[8];
        *((_OWORD *)this + 12) = v31;
        v33 = *(_OWORD *)&v50[10];
        *((_OWORD *)this + 13) = v32;
        *(_QWORD *)&v32 = v50[12];
        *((_OWORD *)this + 14) = v33;
        *((_QWORD *)this + 30) = v32;
        *((_DWORD *)this + 36) = v27;
      }
    }
    return 0;
  }
  v7 = *((_QWORD *)this + 2);
  if ( v7 != 0 )
  {
    v8 = *((gsl::details **)this + 1);
    *(_QWORD *)&v36 = *((_QWORD *)this + 2);
    if ( v7 == -1 || (*((_QWORD *)&v36 + 1) = v8, v8 == nullptr) )
    {
LABEL_59:
      gsl::details::terminate(v8);
      __debugbreak();
    }
  }
  else
  {
    v36 = 0u;
  }
  if ( (*((_DWORD *)this + 195) & 4) != 0 && *(_BYTE *)(*(_QWORD *)this + 136LL) != 0 )
  {
    LOBYTE(a2) = -126;
    DirHelper = p9fs::P9Client::ReadDirHelper(
                  *(p9fs::P9Client **)this,
                  (p9fs::MessageType)a2,
                  *((_DWORD *)this + 194),
                  *((_QWORD *)this + 12),
                  (struct gsl::span<enum gsl::byte, -1> *)&v36,
                  v3);
    if ( DirHelper < 0 )
    {
      v34[2] = 183;
LABEL_16:
      v34[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
      v34[1] = "p9fs::DirectoryEnumerator::FillBuffer";
      v35 = nullptr;
      p9fs::TraceLog((p9fs *)v34, (const struct ErrorSite *)(unsigned int)DirHelper, v10);
LABEL_23:
      if ( DirHelper < 0 )
        goto LABEL_58;
      goto LABEL_24;
    }
  }
  else
  {
    LOBYTE(a2) = 40;
    DirHelper = p9fs::P9Client::ReadDirHelper(
                  *(p9fs::P9Client **)this,
                  (p9fs::MessageType)a2,
                  *((_DWORD *)this + 194),
                  *((_QWORD *)this + 12),
                  (struct gsl::span<enum gsl::byte, -1> *)&v36,
                  v3);
    if ( DirHelper < 0 )
    {
      v34[2] = 187;
      goto LABEL_16;
    }
  }
  if ( (_QWORD)v36 != 0 )
  {
    if ( (_QWORD)v36 == -1 )
      goto LABEL_59;
    v40 = v36;
    if ( *((_QWORD *)&v36 + 1) == 0 )
      goto LABEL_59;
    v34[2] = 0;
    DirHelper = 0;
    *(_OWORD *)v6 = v40;
    *((_QWORD *)v6 + 2) = v34[2];
    goto LABEL_23;
  }
  *((_DWORD *)this + 195) |= 1u;
  DirHelper = -2147483642;
LABEL_58:
  *(_QWORD *)&v40 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
  *((_QWORD *)&v40 + 1) = "p9fs::DirectoryEnumerator::Next";
  v41 = 57;
  v42 = 0;
  p9fs::TraceLog((p9fs *)&v40, (const struct ErrorSite *)(unsigned int)DirHelper, v10);
  return (unsigned int)DirHelper;
}


// ==================== 0x14001367c: ?Reset@?$DynamicArray@G@util@@QEAAJ_K0@Z ====================
__int64 __fastcall util::DynamicArray<unsigned short>::Reset(
        util::DynamicArray<unsigned short> *this,
        unsigned __int64 a2)
{
  void *v4; // rdi
  size_t v5; // rbp
  void *Pool2; // rax
  __int64 v7; // r8
  void *v8; // rcx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 != 0 )
  {
    v5 = 2 * a2;
    if ( !is_mul_ok(a2, 2u) )
      v5 = -1;
    Pool2 = (void *)ExAllocatePool2(64, v5, 2018654544);
    v4 = Pool2;
    if ( Pool2 == nullptr )
    {
      v10[3] = 0;
      v10[0] = "onecore\\vm\\inc\\DynamicArray.h";
      v10[2] = 61;
      v10[1] = "util::DynamicArray<unsigned short>::Reset";
      p9fs::TraceLog((p9fs *)v10, (const struct ErrorSite *)0xC000009ALL, v7);
      return 3221225626LL;
    }
    memset(Pool2, 0, v5);
  }
  else
  {
    v4 = nullptr;
  }
  v8 = *(void **)this;
  *(_QWORD *)this = v4;
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  *((_QWORD *)this + 1) = a2;
  return 0;
}


// ==================== 0x14001375c: ?Restart@DirectoryEnumerator@p9fs@@QEAAJV?$basic_string_view@G@std@@_N@Z ====================
__int64 __fastcall p9fs::DirectoryEnumerator::Restart(__int64 a1, unsigned __int64 *a2, char a3)
{
  util::DynamicArray<unsigned short> *v3; // rdi
  void *v6; // rcx
  void *v8; // rax
  void *v9; // rax
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // esi
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned int v16; // ebx
  void *v17; // rcx
  void *v18; // rax
  void *v19; // rcx
  __int64 v20; // rdx
  __m128i v21; // [rsp+20h] [rbp-50h]
  void *Buf1[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h]
  __m128i v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h]
  __int64 v26; // [rsp+68h] [rbp-8h]

  v3 = (util::DynamicArray<unsigned short> *)(a1 + 40);
  v6 = *(void **)(a1 + 40);
  *(_QWORD *)v3 = 0;
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  *((_QWORD *)v3 + 1) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 780) &= ~1u;
  if ( a3 != 0 )
  {
    v8 = nullptr;
    do
      v8 = (char *)v8 + 1;
    while ( asc_14001709C[(_QWORD)v8] != 0 );
    if ( v8 != (void *)-1LL )
    {
      *(_OWORD *)Buf1 = *(_OWORD *)a2;
      if ( Buf1[0] >= v8 && Buf1[0] <= v8 && memcmp(Buf1[1], L"*", (unsigned __int64)Buf1[0] >> 1) == 0 )
        goto LABEL_26;
      v9 = nullptr;
      do
        v9 = (char *)v9 + 1;
      while ( asc_140018060[(_QWORD)v9] != 0 );
      if ( v9 != (void *)-1LL )
      {
        *(_OWORD *)Buf1 = *(_OWORD *)a2;
        if ( Buf1[0] >= v9 && Buf1[0] <= v9 && memcmp(Buf1[1], L"*.*", (unsigned __int64)Buf1[0] >> 1) == 0 )
          goto LABEL_26;
        v10 = util::DynamicArray<unsigned short>::Reset(v3, *a2);
        v12 = v10;
        if ( v10 < 0 )
        {
          v25 = 150;
          v24.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
          v26 = 0;
          v24.m128i_i64[1] = (__int64)"p9fs::DirectoryEnumerator::Restart";
          p9fs::TraceLog((p9fs *)&v24, (const struct ErrorSite *)(unsigned int)v10, v11);
          return v12;
        }
        v14 = *((_QWORD *)v3 + 1);
        if ( v14 != 0 )
        {
          v6 = *(void **)v3;
          v21.m128i_i64[0] = *((_QWORD *)v3 + 1);
          if ( v14 == -1 )
            goto LABEL_35;
          v21.m128i_i64[1] = *(_QWORD *)v3;
          if ( v6 == nullptr )
            goto LABEL_35;
        }
        else
        {
          v21 = 0u;
        }
        v24 = *(__m128i *)a2;
        v6 = (void *)v24.m128i_i64[0];
        Buf1[0] = (void *)v24.m128i_i64[0];
        if ( v24.m128i_i64[0] != -1 )
        {
          Buf1[1] = (void *)v24.m128i_i64[1];
          if ( v24.m128i_i64[1] != 0 || v24.m128i_i64[0] == 0 )
          {
            v24 = v21;
            gsl::copy<unsigned short const,-1,unsigned short,-1>((gsl::details *)Buf1, &v24);
LABEL_26:
            *(_DWORD *)(a1 + 780) |= 2u;
            return 0;
          }
        }
      }
    }
LABEL_35:
    gsl::details::terminate((gsl::details *)v6);
    JUMPOUT(0x1400139F0LL);
  }
  v24 = *(__m128i *)a2;
  p9fs::StringUnicodeToUtf8(Buf1, &v24);
  if ( LOBYTE(Buf1[0]) != 0 )
  {
    v18 = Buf1[1];
    v19 = *(void **)(a1 + 24);
    v20 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 780) &= ~2u;
    *(_QWORD *)(a1 + 24) = v18;
    *(_QWORD *)(a1 + 32) = v23;
    v23 = v20;
    Buf1[1] = nullptr;
    if ( v19 != nullptr )
      ExFreePoolWithTag(v19, 0);
    return 0;
  }
  v16 = (unsigned int)Buf1[1];
  v24.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
  v25 = 160;
  v24.m128i_i64[1] = (__int64)"p9fs::DirectoryEnumerator::Restart";
  v26 = 0;
  p9fs::TraceLog((p9fs *)&v24, (const struct ErrorSite *)LODWORD(Buf1[1]), v15);
  if ( LOBYTE(Buf1[0]) != 0 )
  {
    v17 = Buf1[1];
    Buf1[1] = nullptr;
    if ( v17 != nullptr )
      ExFreePoolWithTag(v17, 0);
  }
  return v16;
}


// ==================== 0x1400139f8: ?Stat@DirectoryEnumerator@p9fs@@AEAAJV?$basic_string_view@D@std@@PEAVICancellationManager@2@@Z ====================
__int64 __fastcall p9fs::DirectoryEnumerator::Stat(__int64 a1, __m128i *a2, struct p9fs::ICancellationManager *a3)
{
  __m128i v3; // xmm0
  p9fs::P9Client *v5; // r15
  char v6; // si
  int v9; // edi
  int v10; // eax
  __int64 v11; // r8
  int v12; // ebx
  __int64 v13; // r8
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __m128i v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h]
  __int64 v22; // [rsp+50h] [rbp-B8h]
  _QWORD v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v24; // [rsp+68h] [rbp-A0h] BYREF
  struct ErrorSite *v25; // [rsp+70h] [rbp-98h]
  _BYTE v26[8]; // [rsp+88h] [rbp-80h] BYREF
  struct ErrorSite *v27; // [rsp+90h] [rbp-78h]
  __int128 v28; // [rsp+98h] [rbp-70h]
  __int128 v29; // [rsp+A8h] [rbp-60h]
  __int128 v30; // [rsp+B8h] [rbp-50h]
  __int128 v31; // [rsp+C8h] [rbp-40h]
  __int128 v32; // [rsp+D8h] [rbp-30h]
  __int128 v33; // [rsp+E8h] [rbp-20h]
  __int128 v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+108h] [rbp+0h]

  v3 = *a2;
  LODWORD(v23[1]) = -1;
  v5 = *(p9fs::P9Client **)a1;
  v6 = 0;
  v23[0] = *(_QWORD *)a1;
  v20 = v3;
  if ( v3.m128i_i64[0] == 1 && memcmp((const void *)v20.m128i_i64[1], ".", 1u) == 0 )
  {
    v9 = *(_DWORD *)(a1 + 776);
  }
  else
  {
    v20 = *a2;
    if ( v20.m128i_i64[0] >= 2uLL )
    {
      if ( v20.m128i_i64[0] <= 2uLL )
        v10 = memcmp((const void *)v20.m128i_i64[1], "..", v20.m128i_u64[0]);
      else
        v10 = 1;
    }
    else
    {
      v10 = -1;
    }
    v9 = *(_DWORD *)(a1 + 776);
    if ( v10 != 0 )
    {
      v20 = *a2;
      p9fs::P9Client::Walk((KSPIN_LOCK *)v5, (__int64)&v24, v9, &v20);
      if ( (_BYTE)v24 == 0 )
      {
        v12 = (int)v25;
        v21 = 224;
LABEL_20:
        v22 = 0;
        v20.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
        v20.m128i_i64[1] = (__int64)"p9fs::DirectoryEnumerator::Stat";
        p9fs::TraceLog((p9fs *)&v20, (const struct ErrorSite *)(unsigned int)v12, v11);
        goto LABEL_22;
      }
      v9 = (int)v25;
      p9fs::UniqueFid::Reset((p9fs::UniqueFid *)v23, (int)v25);
    }
    else
    {
      v6 = 1;
    }
  }
  p9fs::P9Client::GetAttr(*(p9fs::P9Client **)a1, (__int64)v26, v9, -1, a3);
  if ( v26[0] != 0 )
  {
    *(_OWORD *)(a1 + 128) = v28;
    if ( v6 != 0 )
      *(_QWORD *)(a1 + 128) = 0;
    v14 = v30;
    *(_OWORD *)(a1 + 144) = v29;
    v15 = v31;
    *(_OWORD *)(a1 + 160) = v14;
    v16 = v32;
    *(_OWORD *)(a1 + 176) = v15;
    v17 = v33;
    *(_OWORD *)(a1 + 192) = v16;
    v18 = v34;
    *(_OWORD *)(a1 + 208) = v17;
    *(_QWORD *)&v17 = v35;
    *(_OWORD *)(a1 + 224) = v18;
    *(_QWORD *)(a1 + 240) = v17;
    v12 = p9fs::UniqueFid::Reset((p9fs::UniqueFid *)v23, -1);
    if ( v12 >= 0 )
    {
      v12 = 0;
      goto LABEL_22;
    }
    v21 = 239;
    goto LABEL_20;
  }
  v22 = 0;
  v20.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9readdir.cpp";
  v20.m128i_i64[1] = (__int64)"p9fs::DirectoryEnumerator::Stat";
  v21 = 231;
  p9fs::TraceLog((p9fs *)&v20, (const struct ErrorSite *)(unsigned int)v27, v13);
  v12 = (int)v27;
LABEL_22:
  p9fs::UniqueFid::Reset((p9fs::UniqueFid *)v23, -1);
  return (unsigned int)v12;
}


// ==================== 0x140013c34: ?PathDissectFirst@p9fs@@YA?AUPathSplitResult@1@V?$basic_string_view@G@std@@G@Z ====================
__int64 __fastcall p9fs::PathDissectFirst(__int64 a1, __m128i *a2, __int16 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-18h]
  __int128 v10; // [rsp+20h] [rbp-18h]

  v3 = a2->m128i_i64[0];
  if ( a2->m128i_i64[0] != 0 )
  {
    v6 = 0;
    do
    {
      if ( *(_WORD *)(a2->m128i_i64[1] + 2 * v6) == a3 )
        goto LABEL_9;
      ++v6;
    }
    while ( v6 < v3 );
    if ( v6 != v3 )
    {
LABEL_9:
      if ( v6 != -1 )
      {
        if ( v3 < v6
          || (v7 = a2->m128i_i64[1],
              *(_QWORD *)&v9 = v6,
              v8 = v6 + 1,
              *((_QWORD *)&v9 + 1) = v7,
              *(_OWORD *)a1 = v9,
              v3 < v8)
          || v3 - v8 == -1 )
        {
          gsl::details::terminate((gsl::details *)a1);
          JUMPOUT(0x140013CE5LL);
        }
        *((_QWORD *)&v10 + 1) = v7 + 2 * v8;
        *(_QWORD *)&v10 = v3 - v8;
        *(_OWORD *)(a1 + 16) = v10;
        return a1;
      }
    }
    *(__m128i *)a1 = *a2;
    goto LABEL_3;
  }
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
LABEL_3:
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  return a1;
}


// ==================== 0x140013cec: ?PathDissectLast@p9fs@@YA?AUPathSplitResult@1@V?$basic_string_view@G@std@@G@Z ====================
__int64 __fastcall p9fs::PathDissectLast(__int64 a1, unsigned __int64 *a2, __int16 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int128 v10; // xmm0
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int128 v13; // [rsp+20h] [rbp-18h]
  __int128 v14; // [rsp+20h] [rbp-18h]

  v3 = *a2;
  if ( *a2 != 0 )
  {
    v7 = *a2;
    v8 = v3 - 1;
    do
    {
      if ( v8 >= v3 )
        goto LABEL_17;
      if ( *(_WORD *)(a2[1] + 2 * v8) == a3 )
        break;
      --v8;
      --v7;
    }
    while ( v7 != 0 );
    v9 = -1;
    if ( v7 != 0 )
      v9 = v7 - 1;
    if ( v9 == -1 )
    {
      *(_QWORD *)a1 = 0;
      *(_QWORD *)(a1 + 8) = 0;
      v10 = *(_OWORD *)a2;
    }
    else
    {
      if ( v3 < v9
        || (v11 = a2[1], *(_QWORD *)&v13 = v9, v12 = v9 + 1, *((_QWORD *)&v13 + 1) = v11, *(_OWORD *)a1 = v13, v3 < v12)
        || v3 - v12 == -1 )
      {
LABEL_17:
        gsl::details::terminate((gsl::details *)a1);
        JUMPOUT(0x140013DABLL);
      }
      *((_QWORD *)&v14 + 1) = v11 + 2 * v12;
      *(_QWORD *)&v14 = v3 - v12;
      v10 = v14;
    }
    *(__int128 *)(a1 + 16) = v10;
  }
  else
  {
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
  }
  return a1;
}


// ==================== 0x140013db4: ?SpanWriterWriteUnicodeString@p9fs@@YAXAEAVSpanWriter@1@V?$basic_string_view@G@std@@@Z ====================
char *__fastcall p9fs::SpanWriterWriteUnicodeString(__int64 a1, __m128i *a2)
{
  unsigned __int64 v3; // rdi
  gsl::details *v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __m128i v7; // xmm0
  unsigned int v8; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v11; // [rsp+30h] [rbp-18h] BYREF
  char v12; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+5Ch] [rbp+14h]

  if ( a2->m128i_i64[0] <= 0xFFFFuLL )
  {
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *(gsl::details **)a1;
    if ( (unsigned __int64)v4 < v3
      || (unsigned __int64)v4 - v3 < 2
      || (v5 = *(_QWORD *)(a1 + 8), v6 = v3 + 2, *(_QWORD *)(a1 + 16) = v3 + 2, (unsigned __int64)v4 < v3 + 2)
      || (v4 = (gsl::details *)((char *)v4 - v6)) == (gsl::details *)-1LL
      || v5 + v6 == 0 && v4 != nullptr )
    {
LABEL_14:
      gsl::details::terminate(v4);
      JUMPOUT(0x140013E9BLL);
    }
    v7 = *a2;
    v10[0] = v4;
    v10[1] = v5 + v6;
    v11 = v7;
    p9fs::StringUnicodeToUtf8(&v12, &v11, v10);
    if ( v12 != 0 )
    {
      v8 = v13;
      if ( v13 <= 0xFFFF )
      {
        *(_WORD *)(v5 + v3) = v13;
        v4 = *(gsl::details **)(a1 + 16);
        if ( *(_QWORD *)a1 < (unsigned __int64)v4 || *(_QWORD *)a1 - (_QWORD)v4 < (unsigned __int64)v8 )
          goto LABEL_14;
        *(_QWORD *)(a1 + 16) = (char *)v4 + v8;
        return (char *)v4 + v8;
      }
    }
  }
  __fastfail(5u);
}


// ==================== 0x140013ea4: ?StringUnicodeToUtf8@p9fs@@YA?AV?$BasicExpected@KJ@util@@V?$basic_string_view@G@std@@V?$span@D$0?0@gsl@@@Z ====================
__int64 __fastcall p9fs::StringUnicodeToUtf8(__int64 a1, int *a2, __int64 a3)
{
  int v3; // eax
  const WCHAR *v4; // r9
  NTSTATUS v6; // edi
  __int64 v7; // r8
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = *((const WCHAR **)a2 + 1);
  UTF8StringActualByteCount = 0;
  v6 = RtlUnicodeToUTF8N(*(PCHAR *)(a3 + 8), *(_DWORD *)a3, &UTF8StringActualByteCount, v4, 2 * v3);
  if ( v6 >= 0 )
  {
    *(_DWORD *)(a1 + 4) = UTF8StringActualByteCount;
    *(_BYTE *)a1 = 1;
  }
  else
  {
    v9[3] = 0;
    v9[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9util.cpp";
    v9[2] = 26;
    v9[1] = "p9fs::StringUnicodeToUtf8";
    p9fs::TraceLog((p9fs *)v9, (const struct ErrorSite *)(unsigned int)v6, v7);
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 4) = v6;
  }
  return a1;
}


// ==================== 0x140013f40: ?StringUnicodeToUtf8@p9fs@@YA?AV?$BasicExpected@V?$DynamicArray@D@util@@J@util@@V?$basic_string_view@G@std@@@Z ====================
__int64 __fastcall p9fs::StringUnicodeToUtf8(__int64 a1, __m128i *a2)
{
  gsl::details *v4; // rcx
  __int64 v5; // r8
  int v6; // ebx
  __int64 v8; // r14
  void *v9; // rsi
  __int64 v10; // rbx
  void *Pool2; // rax
  __int64 v12; // r8
  void *v13; // r15
  int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned int v17; // ebx
  __m128i v18; // [rsp+20h] [rbp-30h] BYREF
  __m128i v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  __int64 v21; // [rsp+48h] [rbp-8h]
  char v22; // [rsp+88h] [rbp+38h] BYREF
  size_t Size; // [rsp+8Ch] [rbp+3Ch]

  v18 = *a2;
  p9fs::StringUnicodeToUtf8Length(&v22, &v18);
  if ( v22 == 0 )
  {
    v6 = Size;
    v21 = 0;
    v19.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9util.cpp";
    v20 = 35;
    v19.m128i_i64[1] = (__int64)"p9fs::StringUnicodeToUtf8";
    p9fs::TraceLog((p9fs *)&v19, (const struct ErrorSite *)(unsigned int)Size, v5);
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 8) = v6;
    return a1;
  }
  v8 = (unsigned int)Size;
  v9 = nullptr;
  v10 = 0;
  if ( (_DWORD)Size != 0 )
  {
    Pool2 = (void *)ExAllocatePool2(64, (unsigned int)Size, 2018654544);
    v13 = Pool2;
    if ( Pool2 == nullptr )
    {
      v21 = 0;
      v19.m128i_i64[0] = (__int64)"onecore\\vm\\inc\\DynamicArray.h";
      v20 = 61;
      v14 = -1073741670;
      v19.m128i_i64[1] = (__int64)"util::DynamicArray<char>::Reset";
      p9fs::TraceLog((p9fs *)&v19, (const struct ErrorSite *)0xC000009ALL, v12);
      goto LABEL_9;
    }
    memset(Pool2, 0, (unsigned int)v8);
    v9 = v13;
  }
  v10 = v8;
  v14 = 0;
LABEL_9:
  if ( v14 >= 0 )
  {
    if ( v10 != 0 )
    {
      v18.m128i_i64[0] = v10;
      v18.m128i_i64[1] = (__int64)v9;
      if ( v9 == nullptr )
      {
        gsl::details::terminate(v4);
        JUMPOUT(0x140014135LL);
      }
    }
    else
    {
      v18 = 0u;
    }
    v19 = *a2;
    v15 = p9fs::StringUnicodeToUtf8((__int64)&v22, v19.m128i_i32, (__int64)&v18);
    if ( *(_BYTE *)v15 != 0 )
    {
      *(_BYTE *)a1 = 1;
      *(_QWORD *)(a1 + 8) = v9;
      *(_QWORD *)(a1 + 16) = v10;
      return a1;
    }
    v17 = *(_DWORD *)(v15 + 4);
    v21 = 0;
    v19.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9util.cpp";
    v20 = 38;
    v19.m128i_i64[1] = (__int64)"p9fs::StringUnicodeToUtf8";
    p9fs::TraceLog((p9fs *)&v19, (const struct ErrorSite *)v17, v16);
    *(_DWORD *)(a1 + 8) = v17;
  }
  else
  {
    v21 = 0;
    v19.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9util.cpp";
    v20 = 37;
    v19.m128i_i64[1] = (__int64)"p9fs::StringUnicodeToUtf8";
    p9fs::TraceLog((p9fs *)&v19, (const struct ErrorSite *)(unsigned int)v14, v5);
    *(_DWORD *)(a1 + 8) = v14;
  }
  *(_BYTE *)a1 = 0;
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0);
  return a1;
}


// ==================== 0x14001413c: ?StringUnicodeToUtf8Length@p9fs@@YA?AV?$BasicExpected@KJ@util@@V?$basic_string_view@G@std@@@Z ====================
__int64 __fastcall p9fs::StringUnicodeToUtf8Length(__int64 a1, __int64 a2)
{
  const WCHAR *v2; // r9
  ULONG UnicodeStringByteCount; // eax
  NTSTATUS v5; // edi
  __int64 v6; // r8
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(const WCHAR **)(a2 + 8);
  UnicodeStringByteCount = 2 * *(_DWORD *)a2;
  UTF8StringActualByteCount = 0;
  v5 = RtlUnicodeToUTF8N(nullptr, 0, &UTF8StringActualByteCount, v2, UnicodeStringByteCount);
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a1 + 4) = UTF8StringActualByteCount;
    *(_BYTE *)a1 = 1;
  }
  else
  {
    v8[3] = 0;
    v8[0] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9util.cpp";
    v8[2] = 47;
    v8[1] = "p9fs::StringUnicodeToUtf8Length";
    p9fs::TraceLog((p9fs *)v8, (const struct ErrorSite *)(unsigned int)v5, v6);
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 4) = v5;
  }
  return a1;
}


// ==================== 0x1400141d0: ?StringUtf8ToUnicode@p9fs@@YA?AV?$BasicExpected@V?$span@G$0?0@gsl@@J@util@@V?$basic_string_view@D@std@@V?$span@G$0?0@gsl@@@Z ====================
__int64 __fastcall p9fs::StringUtf8ToUnicode(__int64 a1, __int64 a2, int *a3)
{
  WCHAR *v3; // rbp
  int v5; // edx
  gsl::details *v8; // rcx
  NTSTATUS v9; // edi
  __int64 v10; // r8
  __int128 v12; // xmm0
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]
  __int64 v15; // [rsp+48h] [rbp-10h]
  ULONG UnicodeStringActualByteCount; // [rsp+68h] [rbp+10h] BYREF

  v3 = *((WCHAR **)a3 + 1);
  v5 = *a3;
  UnicodeStringActualByteCount = 0;
  v9 = RtlUTF8ToUnicodeN(v3, 2 * v5, &UnicodeStringActualByteCount, *(PCCH *)(a2 + 8), *(_DWORD *)a2);
  if ( v9 >= 0 )
  {
    if ( *(_QWORD *)a3 < (unsigned __int64)UnicodeStringActualByteCount >> 1 )
    {
      gsl::details::terminate(v8);
      JUMPOUT(0x14001429BLL);
    }
    *(_QWORD *)&v13 = (unsigned __int64)UnicodeStringActualByteCount >> 1;
    *((_QWORD *)&v13 + 1) = v3;
    v12 = v13;
    *(_BYTE *)a1 = 1;
    *(__int128 *)(a1 + 8) = v12;
  }
  else
  {
    v15 = 0;
    *(_QWORD *)&v13 = "onecore\\vm\\dv\\storage\\plan9\\rdr\\lib\\p9util.cpp";
    v14 = 57;
    *((_QWORD *)&v13 + 1) = "p9fs::StringUtf8ToUnicode";
    p9fs::TraceLog((p9fs *)&v13, (const struct ErrorSite *)(unsigned int)v9, v10);
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 8) = v9;
  }
  return a1;
}


// ==================== 0x1400142a4: LxUtilLxErrorToNtStatus ====================
char __fastcall LxUtilLxErrorToNtStatus(int a1, _DWORD *a2)
{
  char v2; // r8

  v2 = 1;
  if ( a1 <= -23 )
  {
    if ( a1 != -23 )
    {
      if ( a1 <= -39 )
      {
        if ( a1 == -39 )
        {
          *a2 = -1073741567;
          return v2;
        }
        if ( a1 == -516 || (unsigned int)(a1 + 514) <= 2 )
        {
LABEL_40:
          *a2 = -1073741536;
          return v2;
        }
        switch ( a1 )
        {
          case -124:
            *a2 = -1073741804;
            return v2;
          case -123:
            *a2 = -1073741805;
            return v2;
          case -75:
            *a2 = -1073741789;
            return v2;
          case -40:
LABEL_27:
            *a2 = -1073741184;
            return v2;
          default:
            goto LABEL_11;
        }
      }
      switch ( a1 )
      {
        case -36:
          *a2 = -1073741773;
          return v2;
        case -34:
          *a2 = -1073741675;
          return v2;
        case -32:
          *a2 = -1073741300;
          return v2;
        case -31:
          goto LABEL_27;
        case -30:
          *a2 = -1073741662;
          return v2;
        default:
          break;
      }
      if ( (unsigned int)(a1 + 28) <= 1 )
      {
        *a2 = -1073741697;
        return v2;
      }
      if ( a1 != -24 )
      {
LABEL_11:
        v2 = 0;
        *a2 = -1073741823;
        return v2;
      }
    }
LABEL_24:
    *a2 = -1073741670;
    return v2;
  }
  switch ( a1 )
  {
    case -22:
      *a2 = -1073741811;
      break;
    case -21:
      *a2 = -1073741638;
      break;
    case -20:
      *a2 = -1073741565;
      break;
    case -19:
      *a2 = -1073741667;
      break;
    case -17:
      *a2 = -1073741771;
      break;
    case -14:
      *a2 = -1073741819;
      break;
    case -13:
      *a2 = -1073741790;
      break;
    case -12:
      goto LABEL_24;
    case -11:
      *a2 = -1073741267;
      break;
    case -9:
      *a2 = -1073741816;
      break;
    case -6:
      *a2 = -1073741810;
      break;
    case -5:
      *a2 = -1073741435;
      break;
    case -4:
      goto LABEL_40;
    case -3:
      *a2 = -1073741072;
      break;
    case -2:
      *a2 = -1073741772;
      break;
    case -1:
      *a2 = -1073741637;
      break;
    case 0:
      *a2 = 0;
      break;
    default:
      goto LABEL_11;
  }
  return v2;
}


// ==================== 0x140014500: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}


// ==================== 0x1400146a0: memcmp ====================
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( Size >> 3 == 0 )
  {
LABEL_6:
    if ( Size == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( --Size == 0 )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( --v6 == 0 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( Size >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( --v8 == 0 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}


// ==================== 0x140014c00: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}


// ==================== 0x140014c80: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x140014d00: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x140014e40: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x140014ec0: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}


// ==================== 0x14001e08c: wil_details_EvaluateFeatureDependencies ====================
__int64 wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rbx
  volatile signed __int32 **v1; // rcx
  unsigned int v2; // r9d
  __int64 result; // rax
  volatile signed __int32 v4; // edx
  int v5; // r8d
  __int64 v6; // [rsp+30h] [rbp+8h]

  v0 = &wil_details_featureDescriptors_a;
  v1 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (int **)&wil_details_featureDescriptors_z )
  {
    while ( *v1 == nullptr )
    {
      if ( ++v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
        goto LABEL_21;
    }
    if ( v1 == nullptr )
      goto LABEL_21;
    v2 = 0;
    do
    {
      result = (__int64)*v1;
      v4 = **v1;
      if ( (v4 & 0x200) != 0 )
      {
        v5 = 0;
        if ( (v4 & 0x180) != 0 )
          LOBYTE(v5) = (**v1 & 0x180) == 256;
        else
          LOBYTE(v5) = *((_BYTE *)v1 + 31) != 0;
        v2 = v2 & 0xFFFFFFBF | (v5 << 6) ^ **v1 & 0x40;
        result = (__int64)*v1;
        _InterlockedXor(*v1, v2);
      }
      for ( v1 += 7; ; ++v1 )
      {
        if ( v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
          goto LABEL_21;
        if ( *v1 != nullptr )
          break;
      }
    }
    while ( v1 != nullptr );
LABEL_21:
    while ( v0 < (int **)&wil_details_featureDescriptors_z )
    {
      if ( *v0 != nullptr )
      {
LABEL_30:
        if ( v0 != nullptr )
        {
          v6 = (unsigned int)**v0;
          result = (unsigned int)v6;
          if ( (v6 & 0x200) != 0 )
            result = wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(*v0, v6, v0);
          for ( v0 += 7; v0 < (int **)&wil_details_featureDescriptors_z; ++v0 )
          {
            if ( *v0 != nullptr )
              goto LABEL_30;
          }
        }
        return result;
      }
      ++v0;
    }
  }
  return result;
}


// ==================== 0x14001e1a4: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x14001e1dc: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}


// ==================== 0x14001e2f0: wil_details_OnFeatureUsageProviderFlushNotification ====================
unsigned __int64 __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  unsigned __int64 result; // rax
  int **i; // rbx

  if ( a1 == 1 )
  {
    result = (unsigned int)_InterlockedExchange(&g_wil_details_featureUsageCached, 0);
    if ( (_DWORD)result != 0 )
    {
      for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
        {
LABEL_15:
          if ( i != nullptr )
          {
            result = (unsigned int)*i[1];
            if ( (result & 1) != 0 )
              result = (unsigned __int64)wil_details_RecordCachedUsage(*((_DWORD *)i + 6), (unsigned __int32 *)i[1]);
            for ( i += 7; i < (int **)&wil_details_featureDescriptors_z; ++i )
            {
              if ( *i != nullptr )
                goto LABEL_15;
            }
          }
          return result;
        }
      }
    }
  }
  return result;
}


// ==================== 0x14001e370: wil_details_RecordFeatureUsageCallback ====================
__int64 __fastcall wil_details_RecordFeatureUsageCallback(__int64 a1, __int64 a2)
{
  return RtlRecordFeatureUsage(a1, a2);
}


// ==================== 0x14001e390: wil_details_ReevaluateOnFeatureConfigurationChange ====================
__int64 wil_details_ReevaluateOnFeatureConfigurationChange()
{
  int **i; // rbx
  __int64 v1; // rcx
  int v2; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
  {
    if ( *i != nullptr )
    {
LABEL_23:
      if ( i == nullptr )
        return wil_details_EvaluateFeatureDependencies();
      if ( *((_BYTE *)i + 29) == 0 && *((_BYTE *)i + 30) == 0 && *((_BYTE *)i + 28) == 0 )
      {
        v1 = *((unsigned int *)i + 6);
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v2 = RtlQueryFeatureConfiguration(v1, 1, &v6, &v7);
        if ( v2 == -2147483614 || v2 == -1073741275 )
          goto LABEL_16;
        if ( v2 != 0 )
        {
          if ( v2 == 279 )
          {
            v3 = BYTE4(v7) & 0x80;
            goto LABEL_15;
          }
LABEL_16:
          v4 = 518;
        }
        else
        {
          v3 = BYTE4(v7) & 0xB0 | (4 * (BYTE4(v7) & 0x40));
LABEL_15:
          v4 = (8 * v3) | 0x206;
        }
        _InterlockedXor(*i, ((unsigned __int16)v4 ^ (unsigned __int16)**i) & 0xF80);
      }
      for ( i += 7; i < (int **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
          goto LABEL_23;
      }
      return wil_details_EvaluateFeatureDependencies();
    }
  }
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x14001e4bc: LxUtilFsFileModeToReparseTag ====================
__int64 __fastcall LxUtilFsFileModeToReparseTag(__int16 a1)
{
  int v1; // ecx
  __int64 result; // rax

  v1 = a1 & 0xF000;
  switch ( v1 )
  {
    case 4096:
      return 2147483684LL;
    case 8192:
      return 2147483685LL;
    case 24576:
      return 2147483686LL;
    case 40960:
      return 2684354589LL;
    default:
      break;
  }
  result = 2147483683LL;
  if ( v1 != 49152 )
    return 0;
  return result;
}


// ==================== 0x14001e518: LxUtilNtFileNameEscapeInPlace ====================
__int16 __fastcall LxUtilNtFileNameEscapeInPlace(__int64 a1)
{
  __int16 result; // ax
  unsigned __int16 *v2; // r9
  _WORD *v3; // r9
  __int16 v4; // r10
  __int64 v5; // r11

  result = *(_WORD *)a1 >> 1;
  if ( result != 0 )
  {
    v2 = *(unsigned __int16 **)(a1 + 8);
    do
    {
      result = LxUtilpNtPathCharNeedsEscape(*v2);
      if ( (_BYTE)result != 0 )
      {
        result = 4096;
        *v3 = v4 - 4096;
      }
      v2 = v3 + 1;
    }
    while ( v5 != 1 );
  }
  return result;
}


// ==================== 0x14001e568: LxUtilNtPathUnescape ====================
__int64 __fastcall LxUtilNtPathUnescape(__int128 *a1, __int64 a2, __int64 *a3)
{
  unsigned __int16 v3; // bp
  unsigned int v4; // ebx
  unsigned __int16 v5; // di
  __int64 v9; // r8
  unsigned __int16 v10; // r9
  __int16 v11; // r11
  __int64 v12; // r10
  __int64 v13; // rcx
  __int128 v14; // xmm0
  __int64 Pool2; // rax
  __int64 v16; // r10
  __int16 *v17; // r9
  __int64 v18; // r14
  __int64 v19; // rbp
  unsigned __int16 v20; // r10
  __int16 v21; // si
  __int16 v22; // r11
  __int16 *v23; // rax
  __int64 v25; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_WORD *)a1;
  v4 = 0;
  LODWORD(v25) = 0;
  v5 = v3 >> 1;
  v9 = 47;
  v10 = 0;
  v11 = 1;
  if ( v3 >> 1 != 0 )
  {
    v12 = *((_QWORD *)a1 + 1);
    do
    {
      v13 = *(unsigned __int16 *)(v12 + 2LL * v10);
      if ( (unsigned __int16)(v13 + 4096) <= 0xFFu )
      {
        LOWORD(v13) = v13 + 4096;
        if ( (_WORD)v13 != 47 )
        {
          if ( (unsigned __int8)LxUtilpNtPathCharNeedsEscape(v13) != 0 )
            break;
          v9 = 47;
        }
      }
      v10 += v11;
    }
    while ( v10 < v5 );
  }
  if ( v10 == v5 )
  {
    v14 = *a1;
    *a3 = 0;
    *(__int128 *)a2 = v14;
  }
  else if ( (unsigned __int16)(v3 + 2) < v3 )
  {
    LxUtilNtStatusToLxError(3221225621LL, &v25, v9);
    return (unsigned int)v25;
  }
  else
  {
    Pool2 = ExAllocatePool2(256, (unsigned __int16)(v3 + 2), 1951758412);
    v25 = Pool2;
    v16 = Pool2;
    if ( Pool2 != 0 )
    {
      *a3 = Pool2;
      *(_QWORD *)(a2 + 8) = Pool2;
      *(_WORD *)(a2 + 2) = v3 + 2;
      *(_WORD *)a2 = v3;
      if ( v5 != 0 )
      {
        v17 = (__int16 *)Pool2;
        v18 = *((_QWORD *)a1 + 1) - Pool2;
        v19 = v5;
        v20 = 255;
        do
        {
          v21 = *(__int16 *)((char *)v17 + v18);
          if ( (unsigned __int16)(v21 + 4096) > v20
            || v21 == -4049
            || (unsigned __int8)LxUtilpNtPathCharNeedsEscape((unsigned __int16)(v21 + 4096)) == 0 )
          {
            if ( v21 == 92 )
              v22 = 47;
            else
              v22 = v21;
          }
          v23 = v17++;
          *v23 = v22;
          --v19;
        }
        while ( v19 != 0 );
        v16 = v25;
      }
      *(_WORD *)(v16 + 2LL * v5) = 0;
    }
    else
    {
      return (unsigned int)-12;
    }
  }
  return v4;
}


// ==================== 0x14001e714: LxUtilNtStatusToLxError ====================
char __fastcall LxUtilNtStatusToLxError(int a1, _DWORD *a2)
{
  char v2; // r8

  v2 = 1;
  if ( a1 > -1073741584 )
  {
    if ( a1 <= -1073741538 )
    {
      if ( a1 == -1073741538 )
      {
        *a2 = -8;
        return v2;
      }
      if ( a1 <= -1073741577 )
      {
        if ( (unsigned int)(a1 + 1073741583) <= 6 )
          goto LABEL_15;
        goto LABEL_14;
      }
      if ( (unsigned int)(a1 + 1073741576) <= 2 )
        goto LABEL_15;
      if ( a1 == -1073741567 )
      {
        *a2 = -39;
        return v2;
      }
      if ( a1 == -1073741565 )
      {
        *a2 = -20;
        return v2;
      }
      goto LABEL_136;
    }
    if ( a1 > -1073741130 )
    {
      if ( a1 <= -1071775468 )
      {
        switch ( a1 )
        {
          case -1071775468:
            goto LABEL_125;
          case -1073741072:
            *a2 = -3;
            return v2;
          case -1073740690:
          case -1071775735:
            goto LABEL_23;
          default:
            break;
        }
        if ( a1 != -1071775488 )
        {
          if ( a1 == -1071775486 )
          {
            *a2 = -115;
            return v2;
          }
          if ( (unsigned int)(a1 + 1071775470) > 1 )
            goto LABEL_14;
          goto LABEL_125;
        }
LABEL_32:
        *a2 = -12;
        return v2;
      }
      switch ( a1 )
      {
        case -1071775467:
          goto LABEL_125;
        case -1071775466:
        case -1071775232:
          goto LABEL_23;
        case -1071579136:
          goto LABEL_50;
        case 0:
LABEL_137:
          *a2 = 0;
          return v2;
        default:
          break;
      }
      if ( a1 != 258 )
      {
        if ( a1 == 0x40000000 )
          goto LABEL_138;
        goto LABEL_136;
      }
    }
    else
    {
      if ( a1 == -1073741130 )
        goto LABEL_23;
      if ( a1 <= -1073741270 )
      {
        switch ( a1 )
        {
          case -1073741536:
            *a2 = -4;
            return v2;
          case -1073741535:
            goto LABEL_24;
          case -1073741523:
            goto LABEL_32;
          case -1073741471:
            goto LABEL_15;
          case -1073741302:
            *a2 = -98;
            return v2;
          case -1073741300:
            *a2 = -32;
            return v2;
          case -1073741299:
            *a2 = -104;
            return v2;
          case -1073741275:
            goto LABEL_100;
          case -1073741270:
            goto LABEL_138;
          default:
            goto LABEL_136;
        }
      }
      if ( a1 == -1073741269 )
        goto LABEL_138;
      if ( a1 != -1073741267 )
      {
        switch ( a1 )
        {
          case -1073741258:
            *a2 = -111;
            return v2;
          case -1073741252:
            *a2 = -101;
            return v2;
          case -1073741251:
            *a2 = -113;
            return v2;
          case -1073741247:
            *a2 = -103;
            return v2;
          case -1073741191:
            *a2 = -6;
            return v2;
          default:
            goto LABEL_136;
        }
      }
    }
LABEL_139:
    *a2 = -11;
    return v2;
  }
  if ( a1 == -1073741584 )
    goto LABEL_15;
  if ( a1 > -1073741772 )
  {
    if ( a1 <= -1073741674 )
    {
      if ( a1 == -1073741674 )
        goto LABEL_67;
      if ( a1 <= -1073741745 )
      {
        switch ( a1 )
        {
          case -1073741771:
LABEL_138:
            *a2 = -17;
            return v2;
          case -1073741767:
            goto LABEL_15;
          case -1073741766:
            goto LABEL_100;
          case -1073741765:
            goto LABEL_125;
          case -1073741757:
            goto LABEL_50;
          case -1073741745:
            goto LABEL_51;
          default:
            goto LABEL_14;
        }
      }
      switch ( a1 )
      {
        case -1073741742:
          goto LABEL_59;
        case -1073741738:
LABEL_100:
          *a2 = -2;
          return v2;
        case -1073741727:
LABEL_67:
          *a2 = -1;
          return v2;
        case -1073741697:
          *a2 = -28;
          return v2;
        case -1073741675:
          goto LABEL_57;
        default:
          goto LABEL_136;
      }
    }
    if ( a1 > -1073741634 )
    {
      switch ( a1 )
      {
        case -1073741628:
          *a2 = -107;
          return v2;
        case -1073741620:
          goto LABEL_100;
        case -1073741595:
          goto LABEL_24;
        case -1073741585:
          goto LABEL_15;
        default:
          goto LABEL_14;
      }
    }
    switch ( a1 )
    {
      case -1073741670:
        goto LABEL_32;
      case -1073741662:
        *a2 = -30;
        return v2;
      case -1073741643:
        goto LABEL_139;
      case -1073741638:
        *a2 = -21;
        return v2;
      case -1073741637:
        goto LABEL_67;
      case -1073741634:
        *a2 = -112;
        return v2;
      default:
LABEL_136:
        v2 = 0;
        if ( a1 < 0 )
          goto LABEL_15;
        goto LABEL_137;
    }
  }
  switch ( a1 )
  {
    case -2147483643:
    case -1073741820:
    case -1073741789:
LABEL_57:
      *a2 = -75;
      return v2;
    case -2147483630:
LABEL_59:
      *a2 = -61;
      return v2;
    case -1073741822:
      *a2 = -38;
      return v2;
    case -1073741821:
    case -1073741811:
LABEL_15:
      *a2 = -22;
      return v2;
    case -1073741819:
      *a2 = -14;
      return v2;
    case -1073741818:
    case -1073741806:
LABEL_24:
      *a2 = -5;
      return v2;
    case -1073741817:
    case -1073741801:
      goto LABEL_32;
    case -1073741816:
LABEL_125:
      *a2 = -9;
      return v2;
    case -1073741810:
LABEL_23:
      *a2 = -19;
      return v2;
    case -1073741809:
    case -1073741773:
    case -1073741772:
      goto LABEL_100;
    case -1073741808:
    case -1073741795:
LABEL_51:
      *a2 = -95;
      return v2;
    case -1073741805:
      *a2 = -123;
      return v2;
    case -1073741804:
      *a2 = -124;
      return v2;
    case -1073741790:
LABEL_50:
      *a2 = -13;
      return v2;
    case -1073741788:
      *a2 = -91;
      return v2;
    default:
LABEL_14:
      v2 = 0;
      goto LABEL_15;
  }
}


// ==================== 0x14001ec48: LxUtilNtTimeToTimespec ====================
__int64 __fastcall LxUtilNtTimeToTimespec(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  if ( a2 <= 116444736000000000LL )
    v2 = 0;
  else
    v2 = a2 - 116444736000000000LL;
  *a1 = v2 / 10000000;
  result = 100 * (v2 % 10000000);
  a1[1] = result;
  return result;
}


// ==================== 0x14001ec9c: LxUtilTimespecToNtTime ====================
__int64 __fastcall LxUtilTimespecToNtTime(_QWORD *a1, __int64 *a2)
{
  __int128 v3; // rax
  int v4; // r9d
  bool v6; // zf
  __int64 v7; // rcx
  unsigned __int64 v8; // r8

  v3 = *a2 * (__int128)10000000LL;
  v4 = 0;
  if ( (__int64)v3 >= 0 )
    v6 = *((_QWORD *)&v3 + 1) == 0;
  else
    v6 = *((_QWORD *)&v3 + 1) == -1;
  if ( !v6
    || (*((_QWORD *)&v3 + 1) = (a2[1] + 99) / 100,
        v7 = v3 + *((_QWORD *)&v3 + 1),
        v8 = (unsigned __int64)v3 >> 63,
        (unsigned __int64)v3 >> 63 == *((_QWORD *)&v3 + 1) >> 63)
    && (*(_QWORD *)&v3 = (unsigned __int64)v7 > 0x7FFFFFFFFFFFFFFFLL, (_DWORD)v8 != (_DWORD)v3)
    || (*((_QWORD *)&v3 + 1) = v7 + 116444736000000000LL, *(_QWORD *)&v3 = 0, v7 >= 0)
    && (LOBYTE(v4) = *((_QWORD *)&v3 + 1) > 0x7FFFFFFFFFFFFFFFuLL, v4 != 0) )
  {
    *a1 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    *a1 = *((_QWORD *)&v3 + 1);
  }
  return v3;
}


// ==================== 0x14001ed4c: LxUtilpNtPathCharNeedsEscape ====================
char __fastcall LxUtilpNtPathCharNeedsEscape(unsigned __int16 a1)
{
  char v1; // r8

  v1 = 0;
  if ( a1 <= 0xFFu && (a1 == 58 || (a1 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + a1) & 4) == 0) )
    return 1;
  return v1;
}


// ==================== 0x14001f010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x14001f078: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // edi
  __int64 v1; // rcx
  int **v2; // rbx
  int **v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+44h] [rbp-1Ch]
  int v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+54h] [rbp-Ch]

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v5 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates(v1);
  wil_details_EvaluateFeatureDependencies();
  v2 = &wil_details_featureDescriptors_a;
  v3 = &wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (int **)&wil_details_featureDescriptors_z )
  {
    while ( *v3 == nullptr )
    {
      if ( ++v3 >= (int **)&wil_details_featureDescriptors_z )
        goto LABEL_19;
    }
LABEL_14:
    if ( v3 != nullptr )
    {
      if ( *((_BYTE *)v3 + 29) != 0 || *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 28) != 0 )
      {
        for ( v3 += 7; v3 < (int **)&wil_details_featureDescriptors_z; ++v3 )
        {
          if ( *v3 != nullptr )
            goto LABEL_14;
        }
      }
      else if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                                wil_details_ReevaluateOnFeatureConfigurationChange,
                                0,
                                &v5,
                                &g_wil_details_featureChangeNotification) != 0 )
      {
        g_wil_details_featureChangeNotification = 0;
      }
      else
      {
        v0 = 1;
      }
    }
  }
LABEL_19:
  v8 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  while ( v2 < (int **)&wil_details_featureDescriptors_z )
  {
    if ( *v2 != nullptr )
      goto LABEL_24;
    ++v2;
  }
  v2 = nullptr;
LABEL_24:
  v6[0] = v2;
  v6[1] = &wil_details_featureDescriptors_z;
  v6[2] = 0;
  v7 = 1;
  v9 = 56;
  v10 = 8;
  v11 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v6,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result == 0 )
    return 0;
  g_wil_details_featureUsageProvider = 0;
  if ( v0 != 0 )
    return 0;
  return result;
}


// ==================== 0x14001f208: wil_details_PopulateInitialConfiguredFeatureStates ====================
void wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **i; // rbx
  int v1; // eax
  _QWORD *v2; // rcx
  int *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; ; ++i )
  {
    if ( i >= (int **)&wil_details_featureDescriptors_z )
      return;
    if ( *i != nullptr )
      break;
  }
LABEL_20:
  if ( i == nullptr )
    return;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( *((_BYTE *)i + 29) != 0 || *((_BYTE *)i + 30) != 0 )
    goto LABEL_14;
  v1 = RtlQueryFeatureConfiguration(*((unsigned int *)i + 6), (unsigned __int8)(*((_BYTE *)i + 28) - 2) > 1u, &v4, &v5);
  if ( v1 != -2147483614 )
  {
    if ( v1 != -1073741275 )
    {
      if ( v1 == 0 )
      {
        v4 = (8 * (BYTE4(v5) & 0xB0 | (4 * (BYTE4(v5) & 0x40u)))) | 0x40206LL;
        goto LABEL_15;
      }
      if ( v1 == 279 )
      {
        v4 = (8 * (BYTE4(v5) & 0x80u)) | 0x40206LL;
        goto LABEL_15;
      }
    }
LABEL_14:
    v4 = 262662;
LABEL_15:
    v2 = *i;
    i += 7;
    *v2 = v4;
    while ( i < (int **)&wil_details_featureDescriptors_z )
    {
      if ( *i != nullptr )
        goto LABEL_20;
      ++i;
    }
    return;
  }
  v4 = 262662;
LABEL_23:
  v3 = *i;
  i += 7;
  *(_QWORD *)v3 = 262662;
  while ( i < (int **)&wil_details_featureDescriptors_z )
  {
    if ( *i != nullptr )
    {
      if ( i != nullptr )
        goto LABEL_23;
      return;
    }
    ++i;
  }
}

