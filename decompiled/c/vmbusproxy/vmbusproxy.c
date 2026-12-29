// Binary: vmbusproxy.sys
// Group:  vmbusproxy.c
// Functions: 155

// ==================== 0x1c00010f0: __cpu_features_init ====================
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


// ==================== 0x1c00011b8: ??$copy@$$CBW4byte@gsl@@$0?0W412@$0?0@gsl@@YAXV?$span@$$CBW4byte@gsl@@$0?0@0@V?$span@W4byte@gsl@@$0?0@0@@Z ====================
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
    JUMPOUT(0x1C0001230LL);
  }
  return memmove(Srca[1], v4, v3);
}


// ==================== 0x1c0001390: ?AddGpadl@GpadlSet@@QEAAJV?$unique_ptr@UGpadl@@U?$default_delete@UGpadl@@@wistd@@@wistd@@@Z ====================
__int64 __fastcall GpadlSet::AddGpadl(KSPIN_LOCK *this, Gpadl **a2)
{
  KIRQL v4; // al
  Gpadl *v5; // rdi
  unsigned int v6; // r14d
  Gpadl *v7; // rdi
  GpadlSet **v9; // rcx
  Gpadl *v10; // rdi
  _QWORD v11[2]; // [rsp+20h] [rbp-30h] BYREF
  const char *v12; // [rsp+30h] [rbp-20h] BYREF
  const char *v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  const char *v15; // [rsp+48h] [rbp-8h]

  v4 = KeAcquireSpinLockRaiseToDpc(this);
  v5 = *a2;
  v13 = nullptr;
  v14 = 0;
  LOBYTE(v11[1]) = v4;
  v6 = *((_DWORD *)v5 + 4);
  v11[0] = this;
  LODWORD(v12) = v6;
  if ( GpadlSet::FindGpadl((GpadlSet *)this, (const struct GpadlKey *)&v12) != nullptr )
  {
    v14 = 142;
    v12 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v13 = "GpadlSet::AddGpadl";
    v15 = "%u";
    OnFailure((const struct ErrorSite *)&v12, -1073740024, v6);
    if ( this != nullptr )
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v11);
    v7 = *a2;
    *a2 = nullptr;
    if ( v7 != nullptr )
    {
      Gpadl::~Gpadl(v7);
      ExFreePoolWithTag(v7, 0);
    }
    return 3221227272LL;
  }
  else
  {
    *a2 = nullptr;
    v9 = (GpadlSet **)*(this + 2);
    if ( *v9 != (GpadlSet *)(this + 1) )
      __fastfail(3u);
    *(_QWORD *)v5 = this + 1;
    *((_QWORD *)v5 + 1) = v9;
    *v9 = v5;
    *(this + 2) = (KSPIN_LOCK)v5;
    if ( this != nullptr )
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v11);
    v10 = *a2;
    *a2 = nullptr;
    if ( v10 != nullptr )
    {
      Gpadl::~Gpadl(v10);
      ExFreePoolWithTag(v10, 0);
    }
    return 0;
  }
}


// ==================== 0x1c0001504: ?CommitMapping@LockedGpadl@@QEAAJAEAVCompletedIrps@@@Z ====================
__int64 __fastcall LockedGpadl::CommitMapping(GpadlSet **this, CompletedIrps *a2)
{
  bool v3; // al
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = GpadlSet::UnlockGpadl(*this, *(this + 1), a2);
  *(this + 1) = nullptr;
  if ( v3 )
    return 0;
  v5[3] = 0;
  v5[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
  v5[2] = 295;
  v5[1] = "LockedGpadl::CommitMapping";
  OnFailure((const struct ErrorSite *)v5, -1073741436);
  return 3221225860LL;
}


// ==================== 0x1c0001570: ?Create@Gpadl@@SAJIIV?$span@$$CBW4byte@gsl@@$0?0@gsl@@PEAV?$unique_ptr@UGpadl@@U?$default_delete@UGpadl@@@wistd@@@wistd@@@Z ====================
__int64 __fastcall Gpadl::Create(int a1, unsigned int a2, unsigned __int64 *a3, Gpadl **a4)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  unsigned int *v9; // rdi
  _QWORD *v11; // rsi
  __m128i v12; // xmm1
  unsigned int *v13; // r13
  unsigned int v14; // r14d
  _QWORD *v15; // r11
  gsl::details *v16; // rcx
  unsigned int *v17; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // r9
  char *v23; // rax
  Gpadl *v24; // rbx
  void *v25; // rcx
  void *v26; // rcx
  Gpadl *v27; // rdi
  __m128i v28; // [rsp+30h] [rbp-30h] BYREF
  __m128i v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  const char *v31; // [rsp+58h] [rbp-8h]

  v4 = a2;
  if ( a2 == 0 )
  {
    v30 = 8;
    v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v31 = nullptr;
    v29.m128i_i64[1] = (__int64)"Gpadl::Create";
    OnFailure((const struct ErrorSite *)&v29, -1073741811);
    return 3221225485LL;
  }
  v7 = *a3;
  if ( (v7 & 7) != 0 || v7 > 0xFFFFFFFF )
  {
    v30 = 14;
    v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v29.m128i_i64[1] = (__int64)"Gpadl::Create";
    v31 = "%zu";
    OnFailure((const struct ErrorSite *)&v29, -1073741811);
    return 3221225485LL;
  }
  v8 = (unsigned int)(v7 >> 3);
  v9 = (unsigned int *)operator new(8 * v8);
  if ( v9 == nullptr )
  {
    v30 = 21;
    v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v31 = nullptr;
    v29.m128i_i64[1] = (__int64)"Gpadl::Create";
    OnFailure((const struct ErrorSite *)&v29, -1073741670);
    return 3221225626LL;
  }
  v11 = operator new(saturated_mul(v4, 8u));
  if ( v11 == nullptr )
  {
    v30 = 27;
    v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v31 = nullptr;
    v29.m128i_i64[1] = (__int64)"Gpadl::Create";
    OnFailure((const struct ErrorSite *)&v29, -1073741670);
LABEL_37:
    ExFreePoolWithTag(v9, 0);
    return 3221225626LL;
  }
  v12 = *(__m128i *)a3;
  v13 = v9;
  if ( (*a3 & 7) != 0 )
  {
    v31 = nullptr;
    v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\util.h";
    v30 = 162;
    v29.m128i_i64[1] = (__int64)"CopyBytes";
    OnFailure((const struct ErrorSite *)&v29, -1073741823);
    __fastfail(5u);
  }
  v28.m128i_i64[1] = (__int64)v9;
  v28.m128i_i64[0] = 8 * v8;
  v29 = v28;
  v28 = v12;
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>((unsigned __int64 *)&v28, (unsigned __int64 *)&v29);
  v14 = 0;
  if ( (_DWORD)v4 != 0 )
  {
    v15 = v11;
    v16 = (gsl::details *)v8;
    v17 = v9;
    while ( v16 != nullptr )
    {
      if ( v8 == 0 || (v18 = v8 - 1) == -1 )
      {
LABEL_43:
        gsl::details::terminate(v16);
        JUMPOUT(0x1C00019F4LL);
      }
      v19 = v17[1];
      v20 = v18 << 12;
      if ( (unsigned int)v19 >= 0x1000 || (_DWORD)(v21 = *v13) == 0 || v20 < v21 || v20 - (unsigned int)v21 < v19 )
      {
        v22 = *v17;
        v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
        v29.m128i_i64[1] = (__int64)"Gpadl::Create";
        v30 = 47;
        v31 = "%u %u %zu";
        OnFailure((const struct ErrorSite *)&v29, -1073741811, v19, v22, v18 << 12);
        goto LABEL_40;
      }
      v16 = (gsl::details *)((unsigned __int64)(unsigned int)(v19 + v21 + 4095) >> 12);
      if ( v18 < (unsigned __int64)v16 )
        goto LABEL_43;
      v8 = v18 - (_QWORD)v16;
      v28.m128i_i64[0] = v8;
      if ( v8 == -1 )
        goto LABEL_43;
      *v15 = v17;
      ++v14;
      ++v15;
      v17 += 2 * ((_QWORD)v16 + 1);
      v16 = (gsl::details *)v8;
      v28.m128i_i64[1] = (__int64)v17;
      v29 = v28;
      if ( v14 >= (unsigned int)v4 )
        goto LABEL_27;
      v13 = (unsigned int *)v29.m128i_i64[1];
      v8 = v29.m128i_i64[0];
    }
    v31 = nullptr;
    v30 = 36;
    goto LABEL_39;
  }
LABEL_27:
  if ( v8 != 0 )
  {
    v30 = 57;
    v31 = nullptr;
LABEL_39:
    v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v29.m128i_i64[1] = (__int64)"Gpadl::Create";
    OnFailure((const struct ErrorSite *)&v29, -1073741811);
LABEL_40:
    ExFreePoolWithTag(v11, 0);
    ExFreePoolWithTag(v9, 0);
    return 3221225485LL;
  }
  v23 = (char *)operator new(0x40u);
  v24 = (Gpadl *)v23;
  if ( v23 == nullptr )
  {
    v30 = 63;
    v29.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v31 = nullptr;
    v29.m128i_i64[1] = (__int64)"Gpadl::Create";
    OnFailure((const struct ErrorSite *)&v29, -1073741670);
    ExFreePoolWithTag(v11, 0);
    goto LABEL_37;
  }
  *(_QWORD *)v23 = 0;
  *((_QWORD *)v23 + 1) = 0;
  *(_DWORD *)(v23 + 50) = 0;
  *((_WORD *)v23 + 27) = 0;
  *((_QWORD *)v23 + 2) = 0;
  *((_QWORD *)v23 + 3) = 0;
  *((_QWORD *)v23 + 4) = 0;
  *((_QWORD *)v23 + 5) = 0;
  *((_WORD *)v23 + 24) = 0;
  *((_QWORD *)v23 + 7) = 0;
  *((_DWORD *)v23 + 4) = a1;
  *((_DWORD *)v23 + 5) = v4;
  v25 = *((void **)v23 + 3);
  *((_QWORD *)v23 + 3) = v9;
  if ( v25 != nullptr )
    ExFreePoolWithTag(v25, 0);
  v26 = *((void **)v24 + 4);
  *((_QWORD *)v24 + 4) = v11;
  if ( v26 != nullptr )
    ExFreePoolWithTag(v26, 0);
  v27 = *a4;
  *a4 = v24;
  if ( v27 != nullptr )
  {
    Gpadl::~Gpadl(v27);
    ExFreePoolWithTag(v27, 0);
  }
  return 0;
}


// ==================== 0x1c00019fc: ?DeleteGpadl@GpadlSet@@QEAAJIPEAU_IRP@@AEAVCompletedIrps@@@Z ====================
__int64 __fastcall GpadlSet::DeleteGpadl(KSPIN_LOCK *this, unsigned int a2, _IRP *a3, CompletedIrps *a4)
{
  struct Gpadl *Gpadl; // rax
  GpadlSet *v9; // rcx
  struct Gpadl *v10; // rbx
  int v11; // ebx
  _BOOL8 v13; // r9
  __int128 v14; // [rsp+20h] [rbp-30h] BYREF
  const char *v15; // [rsp+30h] [rbp-20h] BYREF
  const char *v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  const char *v18; // [rsp+48h] [rbp-8h]

  v16 = nullptr;
  v17 = 0;
  BYTE8(v14) = KeAcquireSpinLockRaiseToDpc(this);
  *(_QWORD *)&v14 = this;
  LODWORD(v15) = a2;
  Gpadl = GpadlSet::FindGpadl((GpadlSet *)this, (const struct GpadlKey *)&v15);
  v10 = Gpadl;
  if ( Gpadl == nullptr || *((_BYTE *)Gpadl + 49) != 0 )
  {
    v17 = 158;
    v15 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v16 = "GpadlSet::DeleteGpadl";
    v18 = "%u, %d";
    v13 = Gpadl != nullptr && *((_BYTE *)Gpadl + 49) != 0;
    v11 = -1073741275;
    OnFailure((const struct ErrorSite *)&v15, -1073741275, a2, v13, v14);
    goto LABEL_17;
  }
  *((_BYTE *)Gpadl + 49) = 1;
  if ( GpadlSet::RemoveGpadlIfUnreferenced(v9, Gpadl, a4) )
  {
    if ( this != nullptr )
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v14);
    Gpadl::~Gpadl(v10);
    ExFreePoolWithTag(v10, 0);
    return 0;
  }
  else
  {
    v11 = CancellableIrp::Set((struct Gpadl *)((char *)v10 + 40), a3);
    if ( v11 < 0 )
    {
      v18 = nullptr;
      v15 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
      v17 = 164;
      v16 = "GpadlSet::DeleteGpadl";
      OnFailure((const struct ErrorSite *)&v15, v11);
LABEL_17:
      if ( this != nullptr )
        wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v14);
      return (unsigned int)v11;
    }
    if ( this != nullptr )
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v14);
    return 259;
  }
}


// ==================== 0x1c0001bb4: ?FindGpadl@GpadlSet@@AEAAPEAUGpadl@@AEBUGpadlKey@@@Z ====================
struct Gpadl *__fastcall GpadlSet::FindGpadl(GpadlSet *this, const struct GpadlKey *a2)
{
  char *v2; // r9
  char *v3; // rcx
  __int64 v4; // r11
  char *v5; // r8
  __int64 v6; // rax
  __int64 v7; // r10
  bool v8; // zf

  v2 = (char *)this + 8;
  v3 = *((char **)this + 1);
  if ( v3 == v2 )
    return nullptr;
  v4 = *((_QWORD *)a2 + 1);
  while ( 1 )
  {
    v5 = v3;
    v3 = *(char **)v3;
    if ( v4 != 0 )
    {
      v6 = *((_QWORD *)v5 + 7);
      if ( v6 == 0 )
        goto LABEL_11;
      v7 = *(_QWORD *)(v6 + 48);
      if ( v4 != v7 )
        goto LABEL_11;
      if ( v7 != 0 )
        LODWORD(v7) = *(_DWORD *)(*(_QWORD *)(v6 + 40) + 40LL);
      v8 = *((_QWORD *)a2 + 2) == (unsigned int)v7;
    }
    else
    {
      v8 = *((_DWORD *)v5 + 4) == *(_DWORD *)a2;
    }
    if ( v8 )
      return (struct Gpadl *)v5;
LABEL_11:
    if ( v3 == v2 )
      return nullptr;
  }
}


// ==================== 0x1c0001c14: ?LockGpadl@GpadlSet@@QEAAJAEBUGpadlKey@@PEAVLockedGpadl@@@Z ====================
__int64 __fastcall GpadlSet::LockGpadl(KSPIN_LOCK *this, const struct GpadlKey *a2, LockedGpadl *a3)
{
  KIRQL v6; // al
  bool v7; // zf
  unsigned int v8; // ebx
  struct Gpadl *Gpadl; // rax
  __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v13; // r8
  _QWORD v14[2]; // [rsp+30h] [rbp-40h] BYREF
  __m128i v15; // [rsp+40h] [rbp-30h] BYREF
  const char *v16; // [rsp+50h] [rbp-20h] BYREF
  const char *v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  const char *v19; // [rsp+68h] [rbp-8h]

  v6 = KeAcquireSpinLockRaiseToDpc(this);
  v7 = *((_BYTE *)this + 24) == 0;
  LOBYTE(v14[1]) = v6;
  v14[0] = this;
  if ( v7 )
  {
    v18 = 265;
    v8 = 0xC0000184;
LABEL_3:
    v19 = nullptr;
    v16 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v17 = "GpadlSet::LockGpadl";
    OnFailure((const struct ErrorSite *)&v16, v8);
LABEL_4:
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v14);
    return v8;
  }
  Gpadl = GpadlSet::FindGpadl((GpadlSet *)this, a2);
  v11 = (__int64)Gpadl;
  if ( Gpadl == nullptr )
  {
    v12 = *((_QWORD *)a2 + 1);
    v13 = *(unsigned int *)a2;
    v16 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\gpadl.cpp";
    v8 = 0xC0000225;
    v18 = 271;
    v17 = "GpadlSet::LockGpadl";
    v19 = "%u %p %#zx";
    OnFailure((const struct ErrorSite *)&v16, -1073741275, v13, v12, *((_QWORD *)a2 + 2));
    goto LABEL_4;
  }
  if ( *((_BYTE *)Gpadl + 48) != 0 )
  {
    v18 = 276;
    v8 = 0xC0000708;
    goto LABEL_3;
  }
  *((_BYTE *)Gpadl + 48) = 1;
  wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v14);
  v15.m128i_i64[0] = (__int64)this;
  v15.m128i_i64[1] = v11;
  if ( a3 != (LockedGpadl *)&v15 )
  {
    LockedGpadl::reset(a3);
    *(_QWORD *)a3 = this;
    v15 = 0;
    *((_QWORD *)a3 + 1) = v11;
  }
  LockedGpadl::reset((LockedGpadl *)&v15);
  return 0;
}


// ==================== 0x1c0001d94: ?Release@kspin_lock_saved_irql@details@wil@@SAXAEBU123@@Z ====================
static void __fastcall wil::details::kspin_lock_saved_irql::Release(
        const struct wil::details::kspin_lock_saved_irql *a1)
{
  KeReleaseSpinLock(*(PKSPIN_LOCK *)a1, *((_BYTE *)a1 + 8));
}


// ==================== 0x1c0001db8: ?RemoveGpadlIfUnreferenced@GpadlSet@@AEAA_NAEAUGpadl@@AEAVCompletedIrps@@@Z ====================
char __fastcall GpadlSet::RemoveGpadlIfUnreferenced(GpadlSet *this, struct Gpadl *a2, CompletedIrps *a3)
{
  _IRP *v3; // rax
  int v4; // r8d
  _QWORD *v5; // r9
  CompletedIrps *v6; // r10
  __int64 v7; // rcx
  _QWORD *v8; // rax

  if ( *((_BYTE *)a2 + 48) != 0 || *((_BYTE *)a2 + 49) == 0 || *((_QWORD *)a2 + 7) != 0 )
    return 0;
  v3 = CancellableIrp::Take((struct Gpadl *)((char *)a2 + 40));
  if ( v3 != nullptr )
    CompletedIrps::Push(v6, v3, v4);
  v7 = *v5;
  if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*(v8 = (_QWORD *)v5[1]) != v5 )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  return 1;
}


// ==================== 0x1c0001e24: ?UnlockGpadl@GpadlSet@@AEAA_NAEAUGpadl@@AEAVCompletedIrps@@@Z ====================
char __fastcall GpadlSet::UnlockGpadl(KSPIN_LOCK *this, unsigned __int64 a2, CompletedIrps *a3)
{
  _QWORD *v6; // rbx
  GpadlSet *v7; // rcx
  char v8; // al
  Gpadl *v9; // rdi
  char v10; // si
  struct _MDL *v11; // rcx
  char v13[24]; // [rsp+20h] [rbp-18h] BYREF
  char v14; // [rsp+2Fh] [rbp-9h]

  v6 = nullptr;
  v13[8] = KeAcquireSpinLockRaiseToDpc(this);
  v8 = v14;
  *(_BYTE *)(a2 + 48) = 0;
  v14 = v8;
  *(_QWORD *)v13 = this;
  if ( *((_BYTE *)this + 24) == 0 )
  {
    v6 = *(_QWORD **)(a2 + 56);
    *(_QWORD *)(a2 + 56) = 0;
  }
  v9 = (Gpadl *)(a2 & -(__int64)(GpadlSet::RemoveGpadlIfUnreferenced(v7, (struct Gpadl *)a2, a3) != 0));
  v10 = *((_BYTE *)this + 24);
  wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v13);
  if ( v6 != nullptr )
  {
    MdlMapping::~MdlMapping((MdlMapping *)(v6 + 4));
    v11 = (struct _MDL *)v6[3];
    v6[3] = 0;
    if ( v11 != nullptr )
      IoFreeMdl(v11);
    wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)(v6 + 2));
    ExFreePoolWithTag(v6, 0);
  }
  if ( v9 != nullptr )
  {
    Gpadl::~Gpadl(v9);
    ExFreePoolWithTag(v9, 0);
  }
  return v10;
}


// ==================== 0x1c0001f30: ?UnmapAllGpadls@GpadlSet@@QEAAXAEAVCompletedIrps@@@Z ====================
void __fastcall GpadlSet::UnmapAllGpadls(KSPIN_LOCK *this, CompletedIrps *a2)
{
  KIRQL v4; // al
  GpadlSet *v5; // rcx
  struct Gpadl *v6; // rdi
  char v7; // al
  struct Gpadl *v8; // rbx
  struct Gpadl *v9; // r11
  PVOID **v10; // rax
  PVOID **v11; // r11
  PVOID *v12; // rax
  PVOID *v13; // rdi
  PVOID *v14; // rbx
  struct _MDL *v15; // rcx
  PVOID *v16; // rbx
  PVOID *v17; // rax
  Gpadl *v18; // rdi
  PVOID P; // [rsp+20h] [rbp-40h] BYREF
  GpadlSet *p_P; // [rsp+28h] [rbp-38h]
  PVOID v21; // [rsp+30h] [rbp-30h] BYREF
  PVOID *v22; // [rsp+38h] [rbp-28h]
  const char *v23; // [rsp+40h] [rbp-20h] BYREF
  const char *v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h]
  __int64 v26; // [rsp+58h] [rbp-8h]

  v22 = &v21;
  v21 = &v21;
  p_P = (GpadlSet *)&P;
  P = &P;
  v4 = KeAcquireSpinLockRaiseToDpc(this);
  v6 = (struct Gpadl *)(this + 1);
  v23 = (const char *)this;
  LOBYTE(v24) = v4;
  v7 = HIBYTE(v24);
  *((_BYTE *)this + 24) = 0;
  v8 = (struct Gpadl *)*(this + 1);
  HIBYTE(v24) = v7;
  while ( v8 != v6 )
  {
    v9 = v8;
    v8 = *(struct Gpadl **)v8;
    if ( *((_BYTE *)v9 + 48) == 0 )
    {
      v10 = *((PVOID ***)v9 + 7);
      if ( v10 != nullptr )
      {
        *((_QWORD *)v9 + 7) = 0;
        v5 = p_P;
        if ( *(PVOID **)p_P != &P )
          goto LABEL_11;
        v10[1] = (PVOID *)p_P;
        *v10 = &P;
        *(_QWORD *)v5 = v10;
        p_P = (GpadlSet *)v10;
      }
      if ( GpadlSet::RemoveGpadlIfUnreferenced(v5, v9, a2) != 0 )
      {
        v12 = v22;
        if ( *v22 != &v21 )
LABEL_11:
          __fastfail(3u);
        v11[1] = v22;
        v5 = (GpadlSet *)&v21;
        *v11 = &v21;
        *v12 = v11;
        v22 = (PVOID *)v11;
      }
    }
  }
  wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v23);
  v13 = (PVOID *)P;
  while ( v13 != &P )
  {
    v14 = v13;
    v13 = (PVOID *)*v13;
    if ( v14 != nullptr )
    {
      MdlMapping::~MdlMapping((MdlMapping *)(v14 + 4));
      v15 = (struct _MDL *)v14[3];
      v14[3] = nullptr;
      if ( v15 != nullptr )
        IoFreeMdl(v15);
      wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)(v14 + 2));
      ExFreePoolWithTag(v14, 0);
    }
  }
  v16 = (PVOID *)v21;
  p_P = (GpadlSet *)&P;
  v17 = &P;
  P = &P;
  if ( v21 != &v21 )
  {
    do
    {
      v18 = (Gpadl *)v16;
      v16 = (PVOID *)*v16;
      if ( v18 != nullptr )
      {
        Gpadl::~Gpadl(v18);
        ExFreePoolWithTag(v18, 0);
      }
    }
    while ( v16 != &v21 );
    v17 = (PVOID *)P;
  }
  v22 = &v21;
  v21 = &v21;
  if ( v17 != &P )
  {
    v26 = 0;
    v23 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\util.h";
    v25 = 64;
    v24 = "ListHead::~ListHead";
    OnFailure((const struct ErrorSite *)&v23, -1073741823);
    __fastfail(5u);
  }
}


// ==================== 0x1c0002140: ?default_terminate_handler@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::default_terminate_handler(gsl::details *this)
{
  __fastfail(0);
}


// ==================== 0x1c000214c: ?reset@LockedGpadl@@QEAAXXZ ====================
void __fastcall LockedGpadl::reset(LockedGpadl *this)
{
  unsigned __int64 v1; // rdx
  KSPIN_LOCK *v3; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  if ( v1 != 0 )
  {
    v3 = *(KSPIN_LOCK **)this;
    v4[1] = v4;
    v4[0] = v4;
    GpadlSet::UnlockGpadl(v3, v1, (CompletedIrps *)v4);
    *((_QWORD *)this + 1) = 0;
    CompletedIrps::~CompletedIrps((CompletedIrps *)v4);
  }
}


// ==================== 0x1c0002198: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall gsl::details::terminate(gsl::details *this)
{
  `gsl::details::get_terminate_handler'::`2'::handler(this);
}


// ==================== 0x1c00021b4: ??$?0$00X@?$unique_ptr@U_MDL@@U?$function_deleter@P6AXPEAU_MDL@@@Z$1?UnlockAndFreeMdl@@YAX0@Z@wil@@@wistd@@QEAA@XZ ====================
wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> *__fastcall wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>>::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>>(
        wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> *this)
{
  *(_QWORD *)this = 0;
  return this;
}


// ==================== 0x1c00021c4: <lambda_305d4803163db7a4809cf44b16b40368>::operator()<NoType,VMBUS_PROXY_NEXT_ACTION_OUTPUT *> ====================
__int64 __fastcall <lambda_305d4803163db7a4809cf44b16b40368>::operator()<NoType,VMBUS_PROXY_NEXT_ACTION_OUTPUT *>(
        _QWORD **a1,
        __int64 a2,
        struct VMBUS_PROXY_NEXT_ACTION_OUTPUT *a3)
{
  _BYTE *v3; // rsi
  _BYTE *v6; // rdi
  bool v7; // zf
  _IRP *v8; // rbx
  int v9; // ebx
  _QWORD v11[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+38h] [rbp-8h]
  __int64 v14; // [rsp+68h] [rbp+28h] BYREF

  v14 = a2;
  v3 = *a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v6 = *a1;
  v7 = *((_BYTE *)*a1 + 24) == 0;
  v8 = (_IRP *)*a1[1];
  if ( !v7 )
  {
    v12 = 548;
    v9 = -1073741436;
LABEL_3:
    v13 = 0;
    v11[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v11[1] = "VirtualMachine::VmmIoctlNextAction";
    OnFailure((const struct ErrorSite *)v11, v9);
    goto LABEL_9;
  }
  LODWORD(v14) = 0;
  if ( VirtualMachine::FillNextActionIrp((VirtualMachine *)(v6 + 8), a3, (int *)&v14) )
  {
    v9 = v14;
  }
  else
  {
    v9 = CancellableIrp::Set((CancellableIrp *)(v6 + 40), v8);
    if ( v9 < 0 )
    {
      v12 = 554;
      goto LABEL_3;
    }
    v9 = 259;
  }
LABEL_9:
  if ( v3 != nullptr )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v9;
}


// ==================== 0x1c00022c8: <lambda_e079101f3cc2ee249c4adfbda6baa925>::operator()<NoType,_VMBUS_GET_NUMA_NODE_MAP_OUTPUT_PARAMETERS *,gsl::span<unsigned int,-1>,unsigned __int64 *> ====================
__int64 __fastcall <lambda_e079101f3cc2ee249c4adfbda6baa925>::operator()<NoType,_VMBUS_GET_NUMA_NODE_MAP_OUTPUT_PARAMETERS *,gsl::span<unsigned int,-1>,unsigned __int64 *>(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3,
        __m128i *a4,
        _QWORD *a5)
{
  __int64 v5; // rbp
  unsigned __int64 v9; // xmm6_8
  __int64 v10; // rcx
  unsigned int Topology; // eax
  unsigned int v12; // ebx
  __m128i v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]

  v5 = *a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v5, 0);
  v10 = *a1;
  v14 = *a4;
  v9 = v14.m128i_u64[0];
  Topology = DeviceGetTopology(v10, &v14, a3 + 1);
  *a3 = Topology;
  *a5 = 8;
  if ( Topology <= v9 )
  {
    v12 = 0;
    *a5 = 4LL * Topology + 8;
  }
  else
  {
    v16 = 0;
    v14.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v15 = 416;
    v12 = 0x80000005;
    v14.m128i_i64[1] = (__int64)"DeviceIoctlGetNumaNodeMap";
    OnFailure((const struct ErrorSite *)&v14, -2147483643);
  }
  if ( v5 != 0 )
  {
    ExReleasePushLockSharedEx(v5, 0);
    KeLeaveCriticalRegion();
  }
  return v12;
}


// ==================== 0x1c00023cc: <lambda_4501a69042029aa06c84f308c71f00ba>::operator()<NoType,_VMBUS_GET_VM_NAME_OUTPUT_PARAMETERS *,gsl::span<unsigned short,-1>,unsigned __int64 *> ====================
__int64 __fastcall <lambda_4501a69042029aa06c84f308c71f00ba>::operator()<NoType,_VMBUS_GET_VM_NAME_OUTPUT_PARAMETERS *,gsl::span<unsigned short,-1>,unsigned __int64 *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        _QWORD *a5)
{
  __int64 v5; // rbp
  __int64 v9; // rbx
  unsigned __int64 v10; // r9
  __int128 v11; // xmm0
  unsigned __int16 v12; // ax
  unsigned int v13; // ebx
  const void *v14; // rdx
  size_t v15; // r8
  unsigned __int64 v16; // r9
  void *v18[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-18h]
  __int64 v20; // [rsp+38h] [rbp-10h]

  v5 = *a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v5, 0);
  v9 = *a1;
  *(_OWORD *)v18 = *a4;
  v10 = (unsigned __int64)v18[0];
  v11 = *(_OWORD *)(v9 + 64);
  *a5 = 20;
  *(__int128 *)a3 = v11;
  v12 = *(_WORD *)(v9 + 48) >> 1;
  *(_WORD *)(a3 + 16) = v12;
  if ( v12 <= v10 )
  {
    v14 = *(const void **)(v9 + 56);
    if ( v14 == nullptr && v12 != 0
      || v10 < v12
      || (v15 = 2LL * v12, v14 == nullptr) && v15 != 0
      || (v16 = 2 * v10, v18[1] == nullptr) && v16 != 0
      || v12 > v16
      || v18[1] == nullptr && v12 != 0 )
    {
      gsl::details::terminate((gsl::details *)v12);
      JUMPOUT(0x1C0002514LL);
    }
    memmove(v18[1], v14, v15);
    *a5 = *(unsigned __int16 *)(v9 + 48) + 20LL;
    v13 = 0;
  }
  else
  {
    v20 = 0;
    v18[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v19 = 500;
    v13 = 0x80000005;
    v18[1] = "VirtualMachine::DeviceIoctlGetVmName";
    OnFailure((const struct ErrorSite *)v18, -2147483643);
  }
  if ( v5 != 0 )
  {
    ExReleasePushLockSharedEx(v5, 0);
    KeLeaveCriticalRegion();
  }
  return v13;
}


// ==================== 0x1c000251c: <lambda_d37032be05a81cbc0febac5b1628d321>::operator()<NoType,_VMBUS_QUERY_SERVER_OPEN_CHANNEL_OUTPUT_PARAMETERS *> ====================
__int64 __fastcall <lambda_d37032be05a81cbc0febac5b1628d321>::operator()<NoType,_VMBUS_QUERY_SERVER_OPEN_CHANNEL_OUTPUT_PARAMETERS *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // r9
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ebx
  int v11; // eax
  const char *v13; // [rsp+20h] [rbp-20h] BYREF
  const char *v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  const char *v16; // [rsp+38h] [rbp-8h]

  v3 = *a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v6 = *(_QWORD *)a1[2];
  v7 = (__int64 *)a1[1];
  v8 = *v7;
  v9 = *(unsigned int *)(*v7 + 32);
  if ( (_DWORD)v9 == 0 )
  {
LABEL_11:
    v15 = 396;
    v13 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v10 = -1073741436;
    v14 = "VirtualMachine::DeviceIoctlWaitForOpenChannel";
    v16 = "%d";
    OnFailure((const struct ErrorSite *)&v13, -1073741436, v9, v6);
    goto LABEL_12;
  }
  if ( (_DWORD)v9 != 1 && (_DWORD)v9 != 2 )
  {
    if ( (_DWORD)v9 == 3 )
    {
      v10 = 0;
      v11 = *(_DWORD *)(v8 + 288);
      *(_QWORD *)a3 = *(_QWORD *)(v8 + 280);
      *(_DWORD *)(a3 + 8) = v11;
      goto LABEL_12;
    }
    if ( (unsigned int)(v9 - 4) >= 2 )
    {
      v15 = 401;
      v13 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v14 = "VirtualMachine::DeviceIoctlWaitForOpenChannel";
      v16 = "%d";
      OnFailure((const struct ErrorSite *)&v13, -1073741823, v9, v6);
      __fastfail(5u);
    }
    goto LABEL_11;
  }
  v10 = CancellableIrp::Set((CancellableIrp *)(v8 + 96), *(_IRP **)a1[2]);
  if ( v10 >= 0 )
  {
    v10 = 259;
  }
  else
  {
    v16 = nullptr;
    v13 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v15 = 386;
    v14 = "VirtualMachine::DeviceIoctlWaitForOpenChannel";
    OnFailure((const struct ErrorSite *)&v13, v10);
  }
LABEL_12:
  if ( v3 != 0 )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v10;
}


// ==================== 0x1c00026b4: <lambda_5cd53e81c4e19984027c507a00544d2d>::operator()<NoType,_VMBUS_WAIT_FOR_ACTION_OUTPUT_PARAMETERS *> ====================
__int64 __fastcall <lambda_5cd53e81c4e19984027c507a00544d2d>::operator()<NoType,_VMBUS_WAIT_FOR_ACTION_OUTPUT_PARAMETERS *>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v3; // rsi
  __int64 v6; // r8
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ebx
  const char *v14; // [rsp+20h] [rbp-20h] BYREF
  const char *v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  const char *v17; // [rsp+38h] [rbp-8h]

  v3 = *a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v6 = *(_QWORD *)a1[1];
  if ( *(_QWORD *)(v6 + 88) != 0 )
  {
    v16 = 277;
LABEL_17:
    v12 = -1073741436;
    goto LABEL_18;
  }
  v7 = *(_DWORD *)(v6 + 32);
  if ( v7 == 0 )
  {
    v16 = 283;
    goto LABEL_17;
  }
  v8 = v7 - 1;
  if ( v8 != 0 )
  {
    v9 = v8 - 1;
    if ( v9 != 0 )
    {
      v10 = v9 - 1;
      if ( v10 == 0 )
      {
        *a3 = 1;
LABEL_12:
        v12 = 0;
        goto LABEL_19;
      }
      v11 = v10 - 1;
      if ( v11 != 0 )
      {
        if ( v11 != 1 )
        {
          v16 = 302;
          v14 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
          v15 = "VirtualMachine::DeviceIoctlWaitForAction";
          v17 = "%d";
          OnFailure((const struct ErrorSite *)&v14, -1073741823);
          __fastfail(5u);
        }
        *a3 = 3;
        goto LABEL_12;
      }
    }
  }
  v12 = CancellableIrp::Set((CancellableIrp *)(v6 + 88), *(_IRP **)a1[2]);
  if ( v12 >= 0 )
  {
    v12 = 259;
    goto LABEL_19;
  }
  v16 = 288;
LABEL_18:
  v17 = nullptr;
  v14 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
  v15 = "VirtualMachine::DeviceIoctlWaitForAction";
  OnFailure((const struct ErrorSite *)&v14, v12);
LABEL_19:
  if ( v3 != 0 )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v12;
}


// ==================== 0x1c0002824: <lambda_2534b7c851bf1eb982eb495919bcf656>::operator()<VMBUS_PROXY_CLOSE_CHANNEL_INPUT,NoType *> ====================
__int64 __fastcall <lambda_2534b7c851bf1eb982eb495919bcf656>::operator()<VMBUS_PROXY_CLOSE_CHANNEL_INPUT,NoType *>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rdi
  _QWORD **v5; // rcx
  CompletedIrps *v6; // rdx
  _IRP *v7; // r14
  int v8; // ebx
  __int64 v9; // r8
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  VirtualMachine *v17; // rcx
  int v18; // ecx
  const char *v19; // [rsp+20h] [rbp-20h] BYREF
  const char *v20; // [rsp+28h] [rbp-18h]
  __int64 v21; // [rsp+30h] [rbp-10h]
  const char *v22; // [rsp+38h] [rbp-8h]

  v2 = *a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v5 = (_QWORD **)(*a1 + 8);
  v6 = (CompletedIrps *)a1[2];
  v7 = *(_IRP **)a1[1];
  if ( *(_BYTE *)(*a1 + 24) != 0 )
  {
    v21 = 663;
    v8 = -1073741436;
LABEL_3:
    v22 = nullptr;
    v19 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v20 = "VirtualMachine::VmmIoctlCloseChannel";
    OnFailure((const struct ErrorSite *)&v19, v8);
    goto LABEL_8;
  }
  v9 = *a2;
  v10 = *v5;
  do
  {
    if ( v10 == v5 )
    {
      v21 = 667;
      v19 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v8 = -1073741275;
      v20 = "VirtualMachine::VmmIoctlCloseChannel";
      v22 = "%lld";
      OnFailure((const struct ErrorSite *)&v19, -1073741275, v9);
      goto LABEL_8;
    }
    v11 = v10;
    v10 = (_QWORD *)*v10;
  }
  while ( v11[2] != v9 );
  v13 = *((_DWORD *)v11 + 8);
  if ( v13 == 0 )
    goto LABEL_23;
  v14 = v13 - 1;
  if ( v14 == 0 )
    goto LABEL_23;
  v15 = v14 - 1;
  if ( v15 == 0 )
    goto LABEL_23;
  v16 = v15 - 1;
  if ( v16 == 0 )
    goto LABEL_23;
  v17 = (VirtualMachine *)(unsigned int)(v16 - 1);
  if ( (_DWORD)v17 != 0 )
  {
    v18 = (_DWORD)v17 - 1;
    if ( v18 != 0 )
    {
      if ( (unsigned int)(v18 - 1) >= 2 )
      {
        v21 = 689;
        v19 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
        v20 = "VirtualMachine::VmmIoctlCloseChannel";
        v22 = "%d";
        OnFailure((const struct ErrorSite *)&v19, -1073741823);
        __fastfail(5u);
      }
      v8 = 0;
      goto LABEL_8;
    }
LABEL_23:
    v21 = 675;
    v19 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v8 = -1073741436;
    v20 = "VirtualMachine::VmmIoctlCloseChannel";
    v22 = "%d";
    OnFailure((const struct ErrorSite *)&v19, -1073741436);
    goto LABEL_8;
  }
  VirtualMachine::VmmCloseChannel(v17, (Channel *)v11, v6);
  v8 = CancellableIrp::Set((CancellableIrp *)(v11 + 10), v7);
  if ( v8 < 0 )
  {
    v21 = 695;
    goto LABEL_3;
  }
  v8 = 259;
LABEL_8:
  if ( v2 != 0 )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v8;
}


// ==================== 0x1c0002a44: <lambda_534c481228def1137ccbf02780086789>::operator()<VMBUS_PROXY_DELETE_GPADL_INPUT,NoType *> ====================
__int64 __fastcall <lambda_534c481228def1137ccbf02780086789>::operator()<VMBUS_PROXY_DELETE_GPADL_INPUT,NoType *>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r8
  _QWORD **v6; // rcx
  CompletedIrps *v7; // r9
  int v8; // ebx
  __int64 v9; // r8
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  const char *v13; // [rsp+20h] [rbp-20h] BYREF
  const char *v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  const char *v16; // [rsp+38h] [rbp-8h]

  v2 = *a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v6 = (_QWORD **)(*a1 + 8);
  v7 = (CompletedIrps *)a1[2];
  if ( *(_BYTE *)(*a1 + 24) != 0 )
  {
    v15 = 777;
    v8 = -1073741436;
LABEL_3:
    v16 = nullptr;
    v13 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v14 = "VirtualMachine::VmmIoctlDeleteGpadl";
    OnFailure((const struct ErrorSite *)&v13, v8, v5, v7);
    goto LABEL_8;
  }
  v9 = *a2;
  v10 = *v6;
  do
  {
    if ( v10 == v6 )
    {
      v15 = 781;
      v13 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v8 = -1073741275;
      v14 = "VirtualMachine::VmmIoctlDeleteGpadl";
      v16 = "%lld";
      OnFailure((const struct ErrorSite *)&v13, -1073741275, v9, v7);
      goto LABEL_8;
    }
    v11 = v10;
    v10 = (_QWORD *)*v10;
  }
  while ( v11[2] != v9 );
  v8 = GpadlSet::DeleteGpadl(v11 + 5, *((_DWORD *)a2 + 2), *(_IRP **)a1[1], v7);
  if ( v8 < 0 )
  {
    v15 = 785;
    goto LABEL_3;
  }
LABEL_8:
  if ( v2 != 0 )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v8;
}


// ==================== 0x1c0002b84: <lambda_708f653bac9273f243cdb8e8799c810c>::operator()<VMBUS_PROXY_RELEASE_CHANNEL_INPUT,NoType *> ====================
__int64 __fastcall <lambda_708f653bac9273f243cdb8e8799c810c>::operator()<VMBUS_PROXY_RELEASE_CHANNEL_INPUT,NoType *>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v5; // r8
  VirtualMachine *v6; // rcx
  VirtualMachine *v7; // rax
  VirtualMachine *v8; // rdx
  unsigned int v9; // ebx
  const char *v11; // [rsp+20h] [rbp-20h] BYREF
  const char *v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  const char *v14; // [rsp+38h] [rbp-8h]

  v2 = *a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v5 = *a2;
  v6 = (VirtualMachine *)(*a1 + 8LL);
  v7 = *(VirtualMachine **)v6;
  do
  {
    if ( v7 == v6 )
    {
      v13 = 703;
      v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v9 = 0xC0000225;
      v12 = "VirtualMachine::VmmIoctlReleaseChannel";
      v14 = "%lld";
      OnFailure((const struct ErrorSite *)&v11, -1073741275, v5);
      goto LABEL_5;
    }
    v8 = v7;
    v7 = *(VirtualMachine **)v7;
  }
  while ( *((_QWORD *)v8 + 2) != v5 );
  if ( *((_DWORD *)v8 + 8) == 7 )
  {
    VirtualMachine::DeleteChannel(v6, v8);
    v9 = 0;
  }
  else
  {
    v13 = 706;
    v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v9 = 0xC0000184;
    v12 = "VirtualMachine::VmmIoctlReleaseChannel";
    v14 = "%d";
    OnFailure((const struct ErrorSite *)&v11, -1073741436);
  }
LABEL_5:
  if ( v2 != 0 )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
  return v9;
}


// ==================== 0x1c0002cac: <lambda_c12b423d71a5f7bb004a4b40fec0c8b9>::operator()<VMBUS_PROXY_SET_MEMORY_INPUT,NoType *> ====================
__int64 __fastcall <lambda_c12b423d71a5f7bb004a4b40fec0c8b9>::operator()<VMBUS_PROXY_SET_MEMORY_INPUT,NoType *>(
        _QWORD *a1,
        _QWORD *a2,
        void *a3)
{
  __int64 v5; // r8
  __int64 v7; // rbx
  __int64 CurrentProcess; // rax
  __int64 *v9; // rax
  PVOID v10; // rcx
  _QWORD *v11; // rdx
  void *v12; // rcx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF
  char v15; // [rsp+68h] [rbp+20h] BYREF

  Object = a3;
  v5 = a2[1];
  if ( v5 != 0 && (*a2 & 0xFFFLL) != 0 )
    ExRaiseDatatypeMisalignment();
  if ( (v5 & 0xFFF) != 0 )
  {
    v13[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v13[1] = "HandleIrpIoctl::<lambda_c12b423d71a5f7bb004a4b40fec0c8b9>::operator ()";
    v13[2] = 681;
    v13[3] = 0;
    OnFailure((const struct ErrorSite *)v13, -1073741811);
    return 3221225485LL;
  }
  else
  {
    v7 = 0;
    if ( v5 != 0 )
    {
      CurrentProcess = PsGetCurrentProcess();
      v9 = (__int64 *)ReferenceObObject<_EPROCESS>(&Object, CurrentProcess);
      v7 = *v9;
      *v9 = 0;
      v10 = Object;
      Object = nullptr;
      if ( v10 != nullptr )
        ObfDereferenceObject(v10);
    }
    util::AcquireExclusiveLock(&v15, *a1 + 88LL);
    v11 = (_QWORD *)*a1;
    v11[13] = *a2;
    v11[14] = a2[1];
    v12 = (void *)v11[12];
    v11[12] = v7;
    if ( v12 != nullptr )
      ObfDereferenceObject(v12);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EX_PUSH_LOCK *,void (*)(_EX_PUSH_LOCK *),&void util::ReleaseExclusiveLock(_EX_PUSH_LOCK *),wistd::integral_constant<unsigned __int64,2>,_EX_PUSH_LOCK *,_EX_PUSH_LOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EX_PUSH_LOCK *,void (*)(_EX_PUSH_LOCK *),&void util::ReleaseExclusiveLock(_EX_PUSH_LOCK *),wistd::integral_constant<unsigned __int64,2>,_EX_PUSH_LOCK *,_EX_PUSH_LOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _EX_PUSH_LOCK *, void (*)(struct _EX_PUSH_LOCK *), &void util::ReleaseExclusiveLock(struct _EX_PUSH_LOCK *), struct wistd::integral_constant<unsigned __int64, 2>, struct _EX_PUSH_LOCK *, struct _EX_PUSH_LOCK *, 0, std::nullptr_t>>> *)&v15);
    return 0;
  }
}


// ==================== 0x1c0002e24: <lambda_c5b71ad1e55191db30ad3e5708db9c67>::operator()<VMBUS_PROXY_SET_TOPOLOGY_INPUT,NoType *> ====================
__int64 __fastcall <lambda_c5b71ad1e55191db30ad3e5708db9c67>::operator()<VMBUS_PROXY_SET_TOPOLOGY_INPUT,NoType *>(
        __int64 *a1,
        unsigned int *a2)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // r13
  void *v5; // rax
  unsigned int v6; // esi
  void *v7; // rbx
  gsl::details *v8; // rcx
  unsigned __int64 v9; // rdx
  KIRQL v10; // al
  void *v11; // r15
  __m128i v13; // [rsp+20h] [rbp-30h] BYREF
  __m128i v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]

  v3 = a2[2];
  v4 = *a1;
  v13 = *(__m128i *)a1[1];
  if ( v13.m128i_i64[0] < v3 || (v13.m128i_i64[0] - v3) >> 2 < *a2 )
  {
    v15 = 363;
    v16 = 0;
    v6 = 0xC000000D;
    goto LABEL_12;
  }
  v5 = operator new(4LL * *a2);
  v6 = 0;
  v7 = v5;
  if ( v5 == nullptr )
  {
    v16 = 0;
    v6 = 0xC000009A;
    v15 = 369;
LABEL_12:
    v14.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v14.m128i_i64[1] = (__int64)"VmmIoctlSetTopology";
    OnFailure((const struct ErrorSite *)&v14, v6);
    return v6;
  }
  v8 = (gsl::details *)a2[2];
  v9 = 4LL * *a2;
  if ( v13.m128i_i64[0] < (unsigned __int64)v8 || v13.m128i_i64[0] - (__int64)v8 < v9 )
  {
    gsl::details::terminate(v8);
    JUMPOUT(0x1C0002FE3LL);
  }
  v14.m128i_i64[1] = (__int64)v8 + v13.m128i_i64[1];
  v14.m128i_i64[0] = v9;
  v13.m128i_i64[0] = v9;
  v13.m128i_i64[1] = (__int64)v5;
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>((unsigned __int64 *)&v14, (unsigned __int64 *)&v13);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 120));
  v11 = *(void **)(v4 + 136);
  v13.m128i_i8[8] = v10;
  *(__int32 *)((char *)&v13.m128i_i32[2] + 1) = *(__int32 *)((char *)&v14.m128i_i32[2] + 1);
  *(__int16 *)((char *)&v13.m128i_i16[6] + 1) = *(__int16 *)((char *)&v14.m128i_i16[6] + 1);
  v13.m128i_i8[15] = v14.m128i_i8[15];
  *(_DWORD *)(v4 + 128) = a2[1];
  *(_DWORD *)(v4 + 132) = *a2;
  v13.m128i_i64[0] = v4 + 120;
  *(_QWORD *)(v4 + 136) = v7;
  if ( v4 != -120 )
  {
    v14 = v13;
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v14);
  }
  if ( v11 != nullptr )
    ExFreePoolWithTag(v11, 0);
  return v6;
}


// ==================== 0x1c0002fec: HandleIoctl<NoType,VMBUS_PROXY_NEXT_ACTION_OUTPUT,<lambda_305d4803163db7a4809cf44b16b40368> > ====================
__int64 __fastcall HandleIoctl<NoType,VMBUS_PROXY_NEXT_ACTION_OUTPUT,<lambda_305d4803163db7a4809cf44b16b40368> >(
        __int64 a1,
        _QWORD **a2)
{
  __int64 v5; // rdx
  unsigned int v6; // edx
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+30h] [rbp-E8h]
  __int64 v20; // [rsp+38h] [rbp-E0h]
  _OWORD v21[13]; // [rsp+40h] [rbp-D8h] BYREF

  if ( *(_QWORD *)(a1 + 16) >= 0xD0u )
  {
    memset(v21, 0, sizeof(v21));
    v6 = <lambda_305d4803163db7a4809cf44b16b40368>::operator()<NoType,VMBUS_PROXY_NEXT_ACTION_OUTPUT *>(
           a2,
           v5,
           (struct VMBUS_PROXY_NEXT_ACTION_OUTPUT *)v21);
    if ( (v6 & 0xC0000000) != 0xC0000000 )
    {
      v18 = *(_OWORD *)(a1 + 16);
      if ( (unsigned __int64)v18 < 0xD0 )
      {
        gsl::details::terminate((gsl::details *)v18);
        JUMPOUT(0x1C0003132LL);
      }
      v7 = *((_OWORD **)&v18 + 1);
      v8 = v21[1];
      **((_OWORD **)&v18 + 1) = v21[0];
      v9 = v21[2];
      v7[1] = v8;
      v10 = v21[3];
      v7[2] = v9;
      v11 = v21[4];
      v7[3] = v10;
      v12 = v21[5];
      v7[4] = v11;
      v13 = v21[6];
      v7[5] = v12;
      v7[6] = v13;
      v7 += 8;
      *(v7 - 1) = v21[7];
      v14 = v21[9];
      *v7 = v21[8];
      v15 = v21[10];
      v7[1] = v14;
      v16 = v21[11];
      v7[2] = v15;
      v17 = v21[12];
      v7[3] = v16;
      v7[4] = v17;
      **(_QWORD **)(a1 + 32) = 208;
    }
    return v6;
  }
  else
  {
    v20 = 0;
    *(_QWORD *)&v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v19 = 449;
    *((_QWORD *)&v18 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v18, -1073741789);
    return 3221225507LL;
  }
}


// ==================== 0x1c000313c: HandleIoctl<NoType,_VMBUS_GET_NUMA_NODE_MAP_OUTPUT_PARAMETERS,unsigned int,8,<lambda_e079101f3cc2ee249c4adfbda6baa925> > ====================
__int64 __fastcall HandleIoctl<NoType,_VMBUS_GET_NUMA_NODE_MAP_OUTPUT_PARAMETERS,unsigned int,8,<lambda_e079101f3cc2ee249c4adfbda6baa925> >(
        __int64 a1,
        __int64 *a2)
{
  unsigned __int64 v3; // rcx
  __int64 result; // rax
  __int128 v5; // xmm0
  __m128i v6; // [rsp+30h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h]
  __int64 v9; // [rsp+58h] [rbp-8h]
  __int64 v10; // [rsp+70h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 >= 8 )
  {
    v5 = *(_OWORD *)(a1 + 16);
    v10 = 0;
    v7 = v5;
    if ( (unsigned __int64)v5 < 8 || (v3 -= 8LL, v3 == -1) || (v3 >>= 2, *(_QWORD *)(a1 + 24) == -8) && v3 != 0 )
    {
      gsl::details::terminate((gsl::details *)v3);
      JUMPOUT(0x1C000320CLL);
    }
    v6.m128i_i64[1] = *(_QWORD *)(a1 + 24) + 8LL;
    v6.m128i_i64[0] = v3;
    result = <lambda_e079101f3cc2ee249c4adfbda6baa925>::operator()<NoType,_VMBUS_GET_NUMA_NODE_MAP_OUTPUT_PARAMETERS *,gsl::span<unsigned int,-1>,unsigned __int64 *>(
               a2,
               (__int64)a2,
               *((unsigned int **)&v7 + 1),
               &v6,
               &v10);
    if ( (result & 0xC0000000) != 0xC0000000 )
      **(_QWORD **)(a1 + 32) = v10;
  }
  else
  {
    v9 = 0;
    *(_QWORD *)&v7 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v8 = 489;
    *((_QWORD *)&v7 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v7, -1073741789);
    return 3221225507LL;
  }
  return result;
}


// ==================== 0x1c0003214: HandleIoctl<NoType,_VMBUS_GET_VM_NAME_OUTPUT_PARAMETERS,unsigned short,20,<lambda_4501a69042029aa06c84f308c71f00ba> > ====================
__int64 __fastcall HandleIoctl<NoType,_VMBUS_GET_VM_NAME_OUTPUT_PARAMETERS,unsigned short,20,<lambda_4501a69042029aa06c84f308c71f00ba> >(
        __int64 a1,
        __int64 *a2)
{
  unsigned __int64 v3; // rcx
  __int64 result; // rax
  __int128 v5; // xmm0
  __int128 v6; // [rsp+30h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h]
  __int64 v9; // [rsp+58h] [rbp-8h]
  __int64 v10; // [rsp+70h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 >= 0x14 )
  {
    v5 = *(_OWORD *)(a1 + 16);
    v10 = 0;
    v7 = v5;
    if ( (unsigned __int64)v5 < 0x14 || (v3 -= 20LL, v3 == -1) || (v3 >>= 1, *(_QWORD *)(a1 + 24) == -20) && v3 != 0 )
    {
      gsl::details::terminate((gsl::details *)v3);
      JUMPOUT(0x1C00032E3LL);
    }
    *((_QWORD *)&v6 + 1) = *(_QWORD *)(a1 + 24) + 20LL;
    *(_QWORD *)&v6 = v3;
    result = <lambda_4501a69042029aa06c84f308c71f00ba>::operator()<NoType,_VMBUS_GET_VM_NAME_OUTPUT_PARAMETERS *,gsl::span<unsigned short,-1>,unsigned __int64 *>(
               a2,
               (__int64)a2,
               *((__int64 *)&v7 + 1),
               &v6,
               &v10);
    if ( (result & 0xC0000000) != 0xC0000000 )
      **(_QWORD **)(a1 + 32) = v10;
  }
  else
  {
    v9 = 0;
    *(_QWORD *)&v7 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v8 = 489;
    *((_QWORD *)&v7 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v7, -1073741789);
    return 3221225507LL;
  }
  return result;
}


// ==================== 0x1c00032ec: HandleIoctl<NoType,_VMBUS_QUERY_SERVER_OPEN_CHANNEL_OUTPUT_PARAMETERS,<lambda_d37032be05a81cbc0febac5b1628d321> > ====================
__int64 __fastcall HandleIoctl<NoType,_VMBUS_QUERY_SERVER_OPEN_CHANNEL_OUTPUT_PARAMETERS,<lambda_d37032be05a81cbc0febac5b1628d321> >(
        __int64 a1,
        __int64 *a2)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h]
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 16) >= 0xCu )
  {
    v7 = 0;
    v8 = 0;
    v4 = <lambda_d37032be05a81cbc0febac5b1628d321>::operator()<NoType,_VMBUS_QUERY_SERVER_OPEN_CHANNEL_OUTPUT_PARAMETERS *>(
           a2,
           (__int64)a2,
           (__int64)&v7);
    if ( (v4 & 0xC0000000) != 0xC0000000 )
    {
      v9 = *(_OWORD *)(a1 + 16);
      if ( (unsigned __int64)v9 < 0xC )
      {
        gsl::details::terminate((gsl::details *)v9);
        JUMPOUT(0x1C000339FLL);
      }
      v5 = *((_QWORD *)&v9 + 1);
      v6 = v8;
      **((_QWORD **)&v9 + 1) = v7;
      *(_DWORD *)(v5 + 8) = v6;
      **(_QWORD **)(a1 + 32) = 12;
    }
    return v4;
  }
  else
  {
    v11 = 0;
    *(_QWORD *)&v9 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v10 = 449;
    *((_QWORD *)&v9 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v9, -1073741789);
    return 3221225507LL;
  }
}


// ==================== 0x1c00033a8: HandleIoctl<VMBUS_PROXY_CREATE_GPADL_INPUT,NoType,<lambda_37a5d9f66724ef97eeae3c943e8c43d2> > ====================
__int64 __fastcall HandleIoctl<VMBUS_PROXY_CREATE_GPADL_INPUT,NoType,<lambda_37a5d9f66724ef97eeae3c943e8c43d2> >(
        __m128i *a1,
        __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // xmm1_8
  __int64 v5; // rcx
  unsigned int v6; // edi
  __m128i v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-10h]

  v8 = *a1;
  if ( v8.m128i_i64[0] >= 0x18uLL && v8.m128i_i64[1] != 0 )
  {
    v3 = *a2;
    v4 = *(_QWORD *)(v8.m128i_i64[1] + 16);
    v9 = *(_OWORD *)v8.m128i_i64[1];
    v10 = v4;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3, 0);
    v5 = *a2 + 8;
    v8 = *(__m128i *)a2[1];
    v6 = VirtualMachine::VmmIoctlCreateGpadl(v5, &v9, &v8);
    if ( v3 != 0 )
    {
      ExReleasePushLockExclusiveEx(v3, 0);
      KeLeaveCriticalRegion();
    }
    return v6;
  }
  else
  {
    v11 = 0;
    *(_QWORD *)&v9 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v10 = 459;
    *((_QWORD *)&v9 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v9, -1073741811);
    return 3221225485LL;
  }
}


// ==================== 0x1c00034a0: HandleIoctl<VMBUS_PROXY_OPEN_CHANNEL_INPUT,VMBUS_PROXY_OPEN_CHANNEL_OUTPUT,<lambda_4ea790c742a4f2601e266a1c389fc768> > ====================
__int64 __fastcall HandleIoctl<VMBUS_PROXY_OPEN_CHANNEL_INPUT,VMBUS_PROXY_OPEN_CHANNEL_OUTPUT,<lambda_4ea790c742a4f2601e266a1c389fc768> >(
        __int128 *a1,
        __int64 *a2)
{
  unsigned int v4; // ebx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 v7; // rsi
  unsigned int v8; // edi
  gsl::details *v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+60h] [rbp+10h] BYREF

  if ( *((_QWORD *)a1 + 2) < 4u )
  {
    *(_QWORD *)&v12 = 449;
    v4 = 0xC0000023;
LABEL_12:
    *((_QWORD *)&v12 + 1) = 0;
    *(_QWORD *)&v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    *((_QWORD *)&v11 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v11, v4);
    return v4;
  }
  v11 = *a1;
  if ( (unsigned __int64)v11 < 0x20 || *((_QWORD *)&v11 + 1) == 0 )
  {
    *(_QWORD *)&v12 = 459;
    v4 = 0xC000000D;
    goto LABEL_12;
  }
  v5 = **((_OWORD **)&v11 + 1);
  v13 = 0;
  v6 = *(_OWORD *)(*((_QWORD *)&v11 + 1) + 16LL);
  v7 = *a2;
  v11 = v5;
  v12 = v6;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v7, 0);
  v8 = VirtualMachine::VmmIoctlOpenChannel(
         (VirtualMachine *)(*a2 + 8),
         *(_IRP **)a2[1],
         (const struct VMBUS_PROXY_OPEN_CHANNEL_INPUT *)&v11,
         (struct VMBUS_PROXY_OPEN_CHANNEL_OUTPUT *)&v13,
         (CompletedIrps *)a2[2]);
  if ( v7 != 0 )
  {
    ExReleasePushLockExclusiveEx(v7, 0);
    KeLeaveCriticalRegion();
  }
  v9 = (gsl::details *)(v8 & 0xC0000000);
  if ( (_DWORD)v9 != -1073741824 )
  {
    v11 = a1[1];
    if ( (unsigned __int64)v11 < 4 )
    {
      gsl::details::terminate(v9);
      JUMPOUT(0x1C00035FCLL);
    }
    **((_DWORD **)&v11 + 1) = v13;
    **((_QWORD **)a1 + 4) = 4;
  }
  return v8;
}


// ==================== 0x1c0003604: HandleIoctl<VMBUS_PROXY_RUN_CHANNEL_INPUT,NoType,<lambda_da8b075cbd03c62461b6f689aff894a4> > ====================
__int64 __fastcall HandleIoctl<VMBUS_PROXY_RUN_CHANNEL_INPUT,NoType,<lambda_da8b075cbd03c62461b6f689aff894a4> >(
        __int128 *a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  __int64 v5; // rsi
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  volatile signed __int64 *v9; // rbx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]

  v2 = 0;
  v11 = *a1;
  if ( (unsigned __int64)v11 >= 8 && *((_QWORD *)&v11 + 1) != 0 )
  {
    v4 = **((_QWORD **)&v11 + 1);
    v5 = *a2;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v5, 0);
    v6 = (_QWORD **)(*a2 + 8LL);
    v7 = *v6;
    do
    {
      if ( v7 == v6 )
      {
        v9 = nullptr;
        goto LABEL_7;
      }
      v8 = v7;
      v7 = (_QWORD *)*v7;
    }
    while ( v8[2] != v4 );
    v9 = (volatile signed __int64 *)v8[39];
    if ( _InterlockedIncrement64(v9) <= 1 )
      __fastfail(0xEu);
LABEL_7:
    if ( v5 != 0 )
    {
      ExReleasePushLockExclusiveEx(v5, 0);
      KeLeaveCriticalRegion();
    }
    if ( v9 != nullptr )
    {
      v2 = WorkQueue::Run((WorkQueue *)v9);
      WorkQueue::Dereference((struct WorkQueue *)v9);
    }
    return v2;
  }
  else
  {
    v12 = 459;
    *(_QWORD *)&v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v13 = 0;
    *((_QWORD *)&v11 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v11, -1073741811);
    return 3221225485LL;
  }
}


// ==================== 0x1c000373c: HandleIoctl<VMBUS_PROXY_SET_VM_NAME_INPUT,NoType,<lambda_8630579025adb04943fa9b7c0f223baf> > ====================
__int64 __fastcall HandleIoctl<VMBUS_PROXY_SET_VM_NAME_INPUT,NoType,<lambda_8630579025adb04943fa9b7c0f223baf> >(
        __m128i *a1,
        __int64 *a2)
{
  int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // edi
  __m128i v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-10h]

  v8 = *a1;
  if ( v8.m128i_i64[0] >= 0x14uLL && v8.m128i_i64[1] != 0 )
  {
    v3 = *(_DWORD *)(v8.m128i_i64[1] + 16);
    v4 = *a2;
    v9 = *(_OWORD *)v8.m128i_i64[1];
    LODWORD(v10) = v3;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v4, 0);
    v5 = *a2 + 8;
    v8 = *(__m128i *)a2[1];
    v6 = VirtualMachine::VmmIoctlSetVmName(v5, &v9, &v8);
    if ( v4 != 0 )
    {
      ExReleasePushLockExclusiveEx(v4, 0);
      KeLeaveCriticalRegion();
    }
    return v6;
  }
  else
  {
    v11 = 0;
    *(_QWORD *)&v9 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v10 = 459;
    *((_QWORD *)&v9 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v9, -1073741811);
    return 3221225485LL;
  }
}


// ==================== 0x1c0003830: HandleIoctl<_VMBUS_COMPLETE_OPEN_INPUT_PARAMETERS,NoType,<lambda_266c19f7299a8c70ad99e567673af273> > ====================
__int64 __fastcall HandleIoctl<_VMBUS_COMPLETE_OPEN_INPUT_PARAMETERS,NoType,<lambda_266c19f7299a8c70ad99e567673af273> >(
        __int128 *a1,
        __int64 *a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  v7 = *a1;
  if ( (unsigned __int64)v7 >= 4 && *((_QWORD *)&v7 + 1) != 0 )
  {
    v3 = **((_DWORD **)&v7 + 1);
    v4 = *a2;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v4, 0);
    v5 = VirtualMachine::DeviceCompleteOpen((VirtualMachine *)(*a2 + 8), *(Channel **)a2[1], v3, (CompletedIrps *)a2[2]);
    if ( v4 != 0 )
    {
      ExReleasePushLockExclusiveEx(v4, 0);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    v9 = 0;
    *(_QWORD *)&v7 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v8 = 459;
    v5 = 0xC000000D;
    *((_QWORD *)&v7 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v7, -1073741811);
  }
  return v5;
}


// ==================== 0x1c0003914: HandleIoctl<_VMBUS_MAP_GPADL_VIEW_INPUT_PARAMS,_VMBUS_MAP_GPADL_VIEW_OUTPUT_PARAMS,<lambda_0fa6f7ba3f2f0cb0949b870cfcf3bb61> > ====================
__int64 __fastcall HandleIoctl<_VMBUS_MAP_GPADL_VIEW_INPUT_PARAMS,_VMBUS_MAP_GPADL_VIEW_OUTPUT_PARAMS,<lambda_0fa6f7ba3f2f0cb0949b870cfcf3bb61> >(
        __int128 *a1,
        __int64 a2)
{
  unsigned int v4; // ebx
  __int64 *v5; // rax
  Channel **v6; // rdx
  struct VirtualMachineFile *v7; // rcx
  __int64 v8; // r8
  Channel *v9; // rdx
  unsigned int v10; // edx
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]

  if ( *((_QWORD *)a1 + 2) < 0x10u )
  {
    v14 = 449;
    v4 = 0xC0000023;
LABEL_10:
    v15 = 0;
    *(_QWORD *)&v13 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    *((_QWORD *)&v13 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v13, v4);
    return v4;
  }
  v12 = *a1;
  if ( (unsigned __int64)v12 < 0x10 || *((_QWORD *)&v12 + 1) == 0 )
  {
    v14 = 459;
    v4 = 0xC000000D;
    goto LABEL_10;
  }
  v5 = *(__int64 **)(a2 + 16);
  v6 = *(Channel ***)(a2 + 8);
  v7 = *(struct VirtualMachineFile **)a2;
  v13 = *(_OWORD *)*((_QWORD *)&v12 + 1);
  v8 = *v5;
  v9 = *v6;
  v12 = 0;
  v10 = DeviceIoctlMapGpadl(
          v7,
          v9,
          *(_BYTE *)(v8 + 64),
          (const struct _VMBUS_MAP_GPADL_VIEW_INPUT_PARAMS *)&v13,
          (struct _VMBUS_MAP_GPADL_VIEW_OUTPUT_PARAMS *)&v12);
  if ( (v10 & 0xC0000000) != 0xC0000000 )
  {
    v13 = a1[1];
    if ( (unsigned __int64)v13 < 0x10 )
    {
      gsl::details::terminate((gsl::details *)v13);
      JUMPOUT(0x1C0003A14LL);
    }
    **((_OWORD **)&v13 + 1) = v12;
    **((_QWORD **)a1 + 4) = 16;
  }
  return v10;
}


// ==================== 0x1c0003a1c: HandleIoctl<_VMBUS_OFFER_CHANNEL_INPUT_PARAMETERS,NoType,<lambda_a534ac22b97e81815e4ec8c29d7e7ce5> > ====================
__int64 __fastcall HandleIoctl<_VMBUS_OFFER_CHANNEL_INPUT_PARAMETERS,NoType,<lambda_a534ac22b97e81815e4ec8c29d7e7ce5> >(
        __int128 *a1,
        __int64 *a2)
{
  __int64 v3; // rdi
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  unsigned int v13; // ebx
  __int128 v15; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-D8h]
  __int64 v17; // [rsp+48h] [rbp-D0h]
  _OWORD v18[12]; // [rsp+50h] [rbp-C8h] BYREF

  v15 = *a1;
  if ( (unsigned __int64)v15 >= 0xC0 && *((_QWORD *)&v15 + 1) != 0 )
  {
    v3 = *a2;
    v4 = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 16LL);
    v18[0] = **((_OWORD **)&v15 + 1);
    v5 = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 32LL);
    v18[1] = v4;
    v6 = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 48LL);
    v18[2] = v5;
    v7 = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 64LL);
    v18[3] = v6;
    v8 = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 80LL);
    v18[4] = v7;
    v9 = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 96LL);
    v18[5] = v8;
    v18[6] = v9;
    v18[7] = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 112LL);
    v10 = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 144LL);
    v18[8] = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 128LL);
    v11 = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 160LL);
    v18[9] = v10;
    v12 = *(_OWORD *)(*((_QWORD *)&v15 + 1) + 176LL);
    v18[10] = v11;
    v18[11] = v12;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3, 0);
    v13 = VirtualMachine::DeviceIoctlOffer(
            (VirtualMachine *)(*a2 + 8),
            *(Channel **)a2[1],
            *(_IRP **)a2[2],
            (const struct _VMBUS_OFFER_CHANNEL_INPUT_PARAMETERS *)v18,
            (CompletedIrps *)a2[3]);
    if ( v3 != 0 )
    {
      ExReleasePushLockExclusiveEx(v3, 0);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    v17 = 0;
    *(_QWORD *)&v15 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v16 = 459;
    v13 = 0xC000000D;
    *((_QWORD *)&v15 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v15, -1073741811);
  }
  return v13;
}


// ==================== 0x1c0003b80: HandleIoctl<_VMBUS_SET_INTERRUPT_PREFERRED_PROCESSOR_INPUT_PARAMETERS,NoType,<lambda_a997a0f262bd63ad5f730d7aa05bd13c> > ====================
__int64 __fastcall HandleIoctl<_VMBUS_SET_INTERRUPT_PREFERRED_PROCESSOR_INPUT_PARAMETERS,NoType,<lambda_a997a0f262bd63ad5f730d7aa05bd13c> >(
        __int128 *a1,
        __int64 *a2)
{
  __int128 v3; // xmm6
  __int64 v4; // rdi
  VirtualMachine *v5; // rcx
  CompletedIrps *v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+38h] [rbp-18h]

  v10 = *a1;
  if ( (unsigned __int64)v10 >= 0x10 && *((_QWORD *)&v10 + 1) != 0 )
  {
    v3 = **((_OWORD **)&v10 + 1);
    v4 = *a2;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v4, 0);
    v5 = (VirtualMachine *)(*a2 + 8);
    v6 = (CompletedIrps *)a2[2];
    v7 = *(_QWORD *)a2[1];
    if ( *(_BYTE *)(*a2 + 24) != 0 )
    {
      v12 = 0;
      *(_QWORD *)&v10 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v11 = 463;
      v8 = 0xC0000184;
      *((_QWORD *)&v10 + 1) = "VirtualMachine::DeviceIoctlSetInterruptPreferredProcessor";
      OnFailure((const struct ErrorSite *)&v10, -1073741436, v7);
    }
    else
    {
      *(__int128 *)(v7 + 296) = v3;
      VirtualMachine::WakeVmm(v5, v6);
      v8 = 0;
    }
    if ( v4 != 0 )
    {
      ExReleasePushLockExclusiveEx(v4, 0);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    v12 = 0;
    *(_QWORD *)&v10 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v11 = 459;
    v8 = 0xC000000D;
    *((_QWORD *)&v10 + 1) = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v10, -1073741811);
  }
  return v8;
}


// ==================== 0x1c0003cb4: HandleIoctl<_VMBUS_UNMAP_GPADL_VIEW_INPUT_PARAMS,NoType,<lambda_5eb3ed8726deee6e74edad3136cfa3d7> > ====================
__int64 __fastcall HandleIoctl<_VMBUS_UNMAP_GPADL_VIEW_INPUT_PARAMS,NoType,<lambda_5eb3ed8726deee6e74edad3136cfa3d7> >(
        __m128i *a1,
        __int64 a2)
{
  __m128i v2; // xmm1
  _QWORD *v3; // rax
  KSPIN_LOCK *v4; // rcx
  int v5; // ebx
  _QWORD *v6; // rbx
  struct _MDL *v7; // rcx
  __m128i v9; // [rsp+20h] [rbp-30h] BYREF
  const char *v10; // [rsp+30h] [rbp-20h] BYREF
  const char *v11; // [rsp+38h] [rbp-18h]
  unsigned __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]

  v9 = *a1;
  if ( v9.m128i_i64[0] >= 0x10uLL && v9.m128i_i64[1] != 0 )
  {
    v2 = *(__m128i *)v9.m128i_i64[1];
    v3 = *(_QWORD **)(a2 + 8);
    LODWORD(v10) = 0;
    v11 = (const char *)v2.m128i_i64[0];
    v4 = (KSPIN_LOCK *)(*v3 + 40LL);
    v12 = _mm_srli_si128(v2, 8).m128i_u64[0];
    v9 = 0;
    v5 = GpadlSet::LockGpadl(v4, (const struct GpadlKey *)&v10, (LockedGpadl *)&v9);
    if ( v5 >= 0 )
    {
      v6 = *(_QWORD **)(v9.m128i_i64[1] + 56);
      *(_QWORD *)(v9.m128i_i64[1] + 56) = 0;
      if ( v6 != nullptr )
      {
        MdlMapping::~MdlMapping((MdlMapping *)(v6 + 4));
        v7 = (struct _MDL *)v6[3];
        v6[3] = 0;
        if ( v7 != nullptr )
          IoFreeMdl(v7);
        wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)(v6 + 2));
        ExFreePoolWithTag(v6, 0);
      }
      v5 = 0;
    }
    else
    {
      v13 = 0;
      v10 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
      v12 = 309;
      v11 = "DeviceIoctlUnmapGpadl";
      OnFailure((const struct ErrorSite *)&v10, v5);
    }
    LockedGpadl::reset((LockedGpadl *)&v9);
  }
  else
  {
    v13 = 0;
    v10 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v12 = 459;
    v5 = -1073741811;
    v11 = "HandleIoctl";
    OnFailure((const struct ErrorSite *)&v10, -1073741811);
  }
  return (unsigned int)v5;
}


// ==================== 0x1c0003e00: ??$HandleIrp@$1?HandleIrpCleanup@@YAJPEAU_IRP@@@Z@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrp<&long HandleIrpCleanup(_IRP *)>(_DEVICE_OBJECT *a1, _IRP *a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx

  v3 = HandleIrpCleanup(a2);
  v4 = v3;
  if ( v3 != 259 )
  {
    a2->IoStatus.Status = v3;
    IofCompleteRequest(a2, 0);
  }
  return v4;
}


// ==================== 0x1c0003e50: ??$HandleIrp@$1?HandleIrpClose@@YAJPEAU_IRP@@@Z@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrp<&long HandleIrpClose(_IRP *)>(_DEVICE_OBJECT *a1, _IRP *a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx

  v3 = HandleIrpClose(a2);
  v4 = v3;
  if ( v3 != 259 )
  {
    a2->IoStatus.Status = v3;
    IofCompleteRequest(a2, 0);
  }
  return v4;
}


// ==================== 0x1c0003ea0: ??$HandleIrp@$1?HandleIrpCreate@@YAJPEAU_IRP@@@Z@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrp<&long HandleIrpCreate(_IRP *)>(_DEVICE_OBJECT *a1, _IRP *a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx

  v3 = HandleIrpCreate(a2);
  v4 = v3;
  if ( v3 != 259 )
  {
    a2->IoStatus.Status = v3;
    IofCompleteRequest(a2, 0);
  }
  return v4;
}


// ==================== 0x1c0003ef0: ??$HandleIrp@$1?HandleIrpIoctl@@YAJPEAU_IRP@@@Z@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrp<&long HandleIrpIoctl(_IRP *)>(_DEVICE_OBJECT *a1, _IRP *a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx

  v3 = HandleIrpIoctl(a2);
  v4 = v3;
  if ( v3 != 259 )
  {
    a2->IoStatus.Status = v3;
    IofCompleteRequest(a2, 0);
  }
  return v4;
}


// ==================== 0x1c0003f40: ??$HandleIrp@$1?HandleIrpPnp@@YAJPEAU_IRP@@@Z@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrp<&long HandleIrpPnp(_IRP *)>(_DEVICE_OBJECT *a1, _IRP *a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx

  v3 = HandleIrpPnp(a2);
  v4 = v3;
  if ( v3 != 259 )
  {
    a2->IoStatus.Status = v3;
    IofCompleteRequest(a2, 0);
  }
  return v4;
}


// ==================== 0x1c0003f88: ??$ReferenceObObject@U_EPROCESS@@@@YA?AV?$unique_ptr@U_EPROCESS@@U?$function_deleter@P6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@Z@wil@@@wistd@@PEAU_EPROCESS@@@Z ====================
_QWORD *__fastcall ReferenceObObject<_EPROCESS>(_QWORD *a1, void *a2)
{
  ObfReferenceObject(a2);
  *a1 = a2;
  return a1;
}


// ==================== 0x1c0003fc0: ??$copy@_K$0?0_K$0?0@gsl@@YAXV?$span@_K$0?0@0@0@Z ====================
void *__fastcall gsl::copy<unsigned __int64,-1,unsigned __int64,-1>(gsl::details *a1, __m128i *a2)
{
  unsigned __int64 v2; // r9
  const void *v3; // r10
  size_t v4; // r8
  gsl::details *v5; // xmm0_8
  unsigned __int64 v6; // rax

  v2 = *(_QWORD *)a1;
  if ( a2->m128i_i64[0] < *(_QWORD *)a1
    || (v3 = (const void *)_mm_srli_si128(*(__m128i *)a1, 8).m128i_u64[0], v4 = 8LL * *(_QWORD *)a1, v3 == nullptr)
    && v4 != 0
    || (v5 = (gsl::details *)_mm_srli_si128(*a2, 8).m128i_u64[0], a1 = v5, v6 = 8 * a2->m128i_i64[0], v5 == nullptr)
    && v6 != 0
    || v2 > v6
    || v2 == -1
    || v5 == nullptr && v2 != 0 )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x1C0004038LL);
  }
  return memmove(v5, v3, v4);
}


// ==================== 0x1c000421c: ?AcquireExclusiveLock@util@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_EX_PUSH_LOCK@@P6AXPEAU1@@Z$1?ReleaseExclusiveLock@util@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_EX_PUSH_LOCK@@@Z ====================
_QWORD *__fastcall util::AcquireExclusiveLock(_QWORD *a1, __int64 a2)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(a2, 0);
  *a1 = a2;
  return a1;
}


// ==================== 0x1c0004264: ?AcquireSharedLock@util@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_EX_PUSH_LOCK@@P6AXPEAU1@@Z$1?ReleaseSharedLock@util@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_EX_PUSH_LOCK@@@Z ====================
_QWORD *__fastcall util::AcquireSharedLock(_QWORD *a1, __int64 a2)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(a2, 0);
  *a1 = a2;
  return a1;
}


// ==================== 0x1c00042ac: ?AllocateRingBufferPartialMdl@@YAJPEAU_MDL@@IPEAV?$unique_ptr@U_MDL@@U?$function_deleter@P6AXPEAU_MDL@@@Z$1?IoFreeMdl@@YAX0@Z@wil@@@wistd@@@Z ====================
__int64 __fastcall AllocateRingBufferPartialMdl(PMDL SourceMdl, unsigned int a2, struct _MDL **a3)
{
  unsigned __int64 v3; // r14
  ULONG ByteCount; // edi
  unsigned __int64 v6; // rdi
  unsigned int v7; // r12d
  struct _MDL *Mdl; // rax
  struct _MDL *v9; // rbx
  unsigned int v10; // ebx
  unsigned __int64 v11; // rcx
  PMDL v12; // r13
  struct _MDL *v13; // r15
  unsigned __int64 v14; // rsi
  __int64 v15; // r15
  unsigned __int64 v16; // rdi
  struct _MDL **v17; // r13
  struct _MDL *v18; // rcx
  unsigned int v20; // [rsp+30h] [rbp-40h]
  _QWORD v21[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]
  __int64 v24; // [rsp+68h] [rbp-8h]
  unsigned int v25; // [rsp+B0h] [rbp+40h]
  unsigned int v27; // [rsp+C8h] [rbp+58h]

  v3 = a2;
  if ( SourceMdl->ByteOffset != 0 || ((ByteCount = SourceMdl->ByteCount) & 0xFFF) != 0 )
  {
    v23 = 201;
    goto LABEL_33;
  }
  v6 = ByteCount >> 12;
  if ( (unsigned int)v6 < 4 || a2 < 2 || (int)v6 - 2 < a2 )
  {
    v23 = 212;
LABEL_33:
    v10 = 0xC0000010;
    goto LABEL_34;
  }
  v25 = a2 - 1;
  v27 = v6 - a2;
  v20 = v6 - a2 - 1;
  v7 = 2 * (v6 - 2) + 2;
  Mdl = IoAllocateMdl(SourceMdl->StartVa, v7 << 12, 0, 0, nullptr);
  v9 = Mdl;
  if ( Mdl == nullptr )
  {
    v23 = 222;
    v10 = 0xC000009A;
LABEL_34:
    v24 = 0;
    v22.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v22.m128i_i64[1] = (__int64)"AllocateRingBufferPartialMdl";
    OnFailure((const struct ErrorSite *)&v22, v10);
    return v10;
  }
  IoBuildPartialMdl(SourceMdl, Mdl, (char *)SourceMdl->StartVa + SourceMdl->ByteOffset, 0);
  v12 = SourceMdl + 1;
  v9->ByteCount = (2 * ((_DWORD)v6 - 2) + 2) << 12;
  if ( SourceMdl != (PMDL)-48LL )
  {
    v13 = v9 + 1;
    if ( (v9 != (struct _MDL *)-48LL || 2 * ((_DWORD)v6 - 2) == -2) && v6 >= v3 )
    {
      v21[0] = v3;
      v21[1] = SourceMdl + 1;
      v22.m128i_i64[0] = v7;
      v22.m128i_i64[1] = (__int64)&v9[1];
      gsl::copy<unsigned __int64,-1,unsigned __int64,-1>((gsl::details *)v21, &v22);
      if ( v7 >= v3 )
      {
        v22.m128i_i64[0] = v7 - v3;
        if ( v22.m128i_i64[0] != -1 )
        {
          v22.m128i_i64[1] = (__int64)v13 + 8 * v3;
          v11 = v25;
          if ( v6 - 1 >= v25 )
          {
            v21[0] = v25;
            v21[1] = (char *)SourceMdl + 56;
            gsl::copy<unsigned __int64,-1,unsigned __int64,-1>((gsl::details *)v21, &v22);
            v11 = 2 * v25 + 1;
            if ( v7 >= v11 )
            {
              v14 = v7 - v11;
              v22.m128i_i64[0] = v14;
              if ( v14 != -1 )
              {
                v15 = (__int64)(&v13->Size + 8 * v25);
                v22.m128i_i64[1] = v15;
                if ( v6 >= v3 )
                {
                  v16 = v6 - v3;
                  if ( v16 != -1 )
                  {
                    v17 = &v12->Next + v3;
                    if ( v16 >= v27 )
                    {
                      v21[0] = v27;
                      v21[1] = v17;
                      gsl::copy<unsigned __int64,-1,unsigned __int64,-1>((gsl::details *)v21, &v22);
                      if ( v14 >= v27 )
                      {
                        v22.m128i_i64[0] = v14 - v27;
                        if ( v22.m128i_i64[0] != -1 )
                        {
                          v22.m128i_i64[1] = v15 + 8LL * v27;
                          v11 = v20;
                          if ( v16 != 0 && v16 - 1 >= v20 )
                          {
                            v21[0] = v20;
                            v21[1] = v17 + 1;
                            gsl::copy<unsigned __int64,-1,unsigned __int64,-1>((gsl::details *)v21, &v22);
                            v11 = 2 * v20 + 1;
                            if ( v14 >= v11 && v14 - v11 != -1 && v16 >= v27 && v16 - v27 != -1 )
                            {
                              v18 = *a3;
                              *a3 = v9;
                              if ( v18 != nullptr )
                                IoFreeMdl(v18);
                              return 0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  gsl::details::terminate((gsl::details *)v11);
  JUMPOUT(0x1C00045DELL);
}


// ==================== 0x1c00045f0: ChCancelInterrupt ====================
char ChCancelInterrupt()
{
  return 0;
}


// ==================== 0x1c0004600: ChCloseChannel ====================
void __fastcall ChCloseChannel(Channel *a1)
{
  __int64 v2; // rdi
  VirtualMachine *v3; // rcx
  int v4; // eax
  _QWORD v5[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v6[4]; // [rsp+30h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL);
  v5[1] = v5;
  v5[0] = v5;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v4 = VirtualMachine::DeviceCloseChannel(v3, a1, (CompletedIrps *)v5);
  if ( v4 < 0 )
  {
    v6[3] = 0;
    v6[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v6[2] = 941;
    v6[1] = "ChCloseChannel";
    OnFailure((const struct ErrorSite *)v6, v4);
    __fastfail(5u);
  }
  if ( v2 != 0 )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
  CompletedIrps::~CompletedIrps((CompletedIrps *)v5);
}


// ==================== 0x1c00046e0: ChCreateWorkItem ====================
__int64 __fastcall ChCreateWorkItem(__int64 a1, __int64 a2, _QWORD *a3)
{
  volatile signed __int64 *v3; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  struct WorkQueue *v8; // rcx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(volatile signed __int64 **)(a1 + 312);
  v6 = operator new(0x30u);
  v7 = v6;
  if ( v6 != nullptr )
  {
    v6[2] = 0;
    v6[5] = 0;
    v6[1] = v6;
    *v6 = v6;
    v6[3] = 0;
    v6[4] = 0;
    if ( _InterlockedIncrement64(v3) <= 1 )
      __fastfail(0xEu);
    v8 = (struct WorkQueue *)v6[2];
    v6[2] = v3;
    if ( v8 != nullptr )
      WorkQueue::Dereference(v8);
    v7[5] = a2;
    *a3 = v7;
    return 0;
  }
  else
  {
    v10[3] = 0;
    v10[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v10[2] = 1128;
    v10[1] = "ChCreateWorkItem";
    OnFailure((const struct ErrorSite *)v10, -1073741670);
    return 3221225626LL;
  }
}


// ==================== 0x1c00047c0: ChDequeueWorkItem ====================
char __fastcall ChDequeueWorkItem(__int64 a1, __int64 *a2)
{
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // al
  __int64 v5; // rcx
  char v6; // di
  _QWORD *v7; // rax
  __m128i v9; // [rsp+20h] [rbp-20h] BYREF
  __m128i v10; // [rsp+30h] [rbp-10h] BYREF

  v3 = (KSPIN_LOCK *)(a2[2] + 8);
  v4 = KeAcquireSpinLockRaiseToDpc(v3);
  v5 = *a2;
  v9.m128i_i8[8] = v4;
  v9.m128i_i64[0] = (__int64)v3;
  if ( (__int64 *)v5 == a2 )
  {
    v6 = 0;
    if ( v3 != nullptr )
    {
      v10 = v9;
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v10);
    }
  }
  else
  {
    if ( *(__int64 **)(v5 + 8) != a2 || (__int64 *)*(v7 = (_QWORD *)a2[1]) != a2 )
      __fastfail(3u);
    *v7 = v5;
    *(_QWORD *)(v5 + 8) = v7;
    a2[1] = (__int64)a2;
    *a2 = (__int64)a2;
    a2[3] = 0;
    a2[4] = 0;
    if ( v3 != nullptr )
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v9);
    return 1;
  }
  return v6;
}


// ==================== 0x1c00048a0: ChDestroyWorkItem ====================
void __fastcall ChDestroyWorkItem(__int64 a1, WorkItem *a2)
{
  if ( a2 != nullptr )
  {
    WorkItem::~WorkItem(a2);
    ExFreePoolWithTag(a2, 0);
  }
}


// ==================== 0x1c00048e0: ChGetLockChildPagesParams ====================
__int64 __fastcall ChGetLockChildPagesParams(__int64 a1, __int64 a2)
{
  *(_DWORD *)a2 = 1;
  *(_BYTE *)(a2 + 4) = 1;
  return 0;
}


// ==================== 0x1c0004900: ChGetNumaNodeMap ====================
__int64 __fastcall ChGetNumaNodeMap(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4, _DWORD *a5)
{
  __int64 v5; // rax
  gsl::details *v8; // rcx
  unsigned int Topology; // eax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a1 + 24);
  v12 = 0;
  v8 = *(gsl::details **)(v5 + 24);
  if ( a3 == 0 && a2 != 0 )
  {
    gsl::details::terminate(v8);
    JUMPOUT(0x1C000496FLL);
  }
  v11[1] = a3;
  v11[0] = a2;
  Topology = DeviceGetTopology(v8, v11, &v12);
  if ( a4 != nullptr )
    *a4 = Topology;
  if ( a5 != nullptr )
    *a5 = v12;
  return a2 < Topology ? 0xC0000023 : 0;
}


// ==================== 0x1c0004980: ChGetVaBackingProcess ====================
__int64 ChGetVaBackingProcess()
{
  _QWORD v1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1[3] = 0;
  v1[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
  v1[2] = 1302;
  v1[1] = "ChGetVaBackingProcess";
  OnFailure((const struct ErrorSite *)v1, -1073741822);
  return 3221225474LL;
}


// ==================== 0x1c00049d0: ChGetVmName ====================
void __fastcall ChGetVmName(__int64 a1, struct _UNICODE_STRING *a2, _WORD *a3, __m128i *a4)
{
  __int64 v7; // rbx

  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v7, 0);
  if ( a2 != nullptr && a2->MaximumLength >= *(_WORD *)(v7 + 48) )
    RtlCopyUnicodeString(a2, (PCUNICODE_STRING)(v7 + 48));
  if ( a3 != nullptr )
    *a3 = *(_WORD *)(v7 + 48);
  if ( a4 != nullptr )
    *a4 = *(__m128i *)(v7 + 64);
  if ( v7 != 0 )
  {
    ExReleasePushLockSharedEx(v7, 0);
    KeLeaveCriticalRegion();
  }
}


// ==================== 0x1c0004a90: ChLockChildPages ====================
__int64 __fastcall ChLockChildPages(
        gsl::details *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        gsl::details *a6,
        int a7)
{
  struct VirtualMachineFile *v7; // r11

  v7 = *(struct VirtualMachineFile **)(*((_QWORD *)a1 + 3) + 24LL);
  if ( a5 == 0 && a7 != 0 || (a1 = a6, a6 == nullptr) && a7 != 0 )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x1C0004AF8LL);
  }
  return LockChildPages(v7, a4);
}


// ==================== 0x1c0004b00: ChMapChildMmioSpace ====================
__int64 ChMapChildMmioSpace()
{
  _QWORD v1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1[3] = 0;
  v1[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
  v1[2] = 1267;
  v1[1] = "ChMapChildMmioSpace";
  OnFailure((const struct ErrorSite *)v1, -1073741822);
  return 3221225474LL;
}


// ==================== 0x1c0004b50: ChMapChildVaSpace ====================
__int64 ChMapChildVaSpace()
{
  _QWORD v1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1[3] = 0;
  v1[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
  v1[2] = 1292;
  v1[1] = "ChMapChildVaSpace";
  OnFailure((const struct ErrorSite *)v1, -1073741822);
  return 3221225474LL;
}


// ==================== 0x1c0004ba0: ChMapGpadlView ====================
__int64 __fastcall ChMapGpadlView(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  __int64 v5; // rax
  struct VirtualMachineFile *v7; // rsi
  int locked; // ebx
  __m128i v10; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-30h] BYREF
  const char *v12; // [rsp+40h] [rbp-20h] BYREF
  const char *v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]

  v13 = nullptr;
  v14 = 0;
  v11[1] = v11;
  LODWORD(v12) = a2;
  v11[0] = v11;
  v5 = *(_QWORD *)(a1 + 24);
  v10 = 0;
  v7 = *(struct VirtualMachineFile **)(v5 + 24);
  locked = GpadlSet::LockGpadl((KSPIN_LOCK *)(a1 + 40), (const struct GpadlKey *)&v12, (LockedGpadl *)&v10);
  if ( locked >= 0 )
  {
    locked = MapLockedGpadl(v7, (LockedGpadl *)&v10, a3);
    if ( locked >= 0 )
    {
      *a4 = **(_QWORD **)(*(_QWORD *)(v10.m128i_i64[1] + 56) + 16LL);
      locked = LockedGpadl::CommitMapping((GpadlSet **)&v10, (CompletedIrps *)v11);
      if ( locked >= 0 )
      {
        locked = 0;
        goto LABEL_9;
      }
      v14 = 971;
    }
    else
    {
      v14 = 969;
    }
  }
  else
  {
    v14 = 968;
  }
  v15 = 0;
  v12 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
  v13 = "ChMapGpadlView";
  OnFailure((const struct ErrorSite *)&v12, locked);
LABEL_9:
  LockedGpadl::reset((LockedGpadl *)&v10);
  CompletedIrps::~CompletedIrps((CompletedIrps *)v11);
  return (unsigned int)locked;
}


// ==================== 0x1c0004cc0: ChOpenChannel ====================
__int64 __fastcall ChOpenChannel(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  const char *v11; // [rsp+20h] [rbp-20h] BYREF
  const char *v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  const char *v14; // [rsp+38h] [rbp-8h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  if ( *(_BYTE *)(v4 + 24) != 0 )
  {
    v14 = nullptr;
    v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v13 = 349;
    v5 = 0xC0000184;
    v12 = "VirtualMachine::DeviceOpenChannel";
    OnFailure((const struct ErrorSite *)&v11, -1073741436);
LABEL_14:
    v14 = nullptr;
    v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v13 = 949;
    v12 = "ChOpenChannel";
    OnFailure((const struct ErrorSite *)&v11, v5);
    if ( v4 != 0 )
    {
      ExReleasePushLockExclusiveEx(v4, 0);
      KeLeaveCriticalRegion();
    }
    return v5;
  }
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 == 0 )
  {
LABEL_13:
    v13 = 369;
    v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v5 = 0xC0000184;
    v12 = "VirtualMachine::DeviceOpenChannel";
    v14 = "%d";
    OnFailure((const struct ErrorSite *)&v11, -1073741436);
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( v7 == 0 || (v8 = v7 - 1) == 0 )
  {
    v5 = 0xC00000A3;
    goto LABEL_14;
  }
  v9 = v8 - 1;
  if ( v9 != 0 )
  {
    if ( (unsigned int)(v9 - 1) >= 2 )
    {
      v13 = 374;
      v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v12 = "VirtualMachine::DeviceOpenChannel";
      v14 = "%d";
      OnFailure((const struct ErrorSite *)&v11, -1073741823);
      __fastfail(5u);
    }
    goto LABEL_13;
  }
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 280);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 288);
  if ( v4 != 0 )
  {
    ExReleasePushLockExclusiveEx(v4, 0);
    KeLeaveCriticalRegion();
  }
  return 0;
}


// ==================== 0x1c0004eb0: ChOpenResult ====================
void __fastcall ChOpenResult(Channel *a1, int a2)
{
  __int64 v4; // rsi
  int v5; // eax
  _QWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL);
  v6[1] = v6;
  v6[0] = v6;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v5 = VirtualMachine::DeviceCompleteOpen((VirtualMachine *)(v4 + 8), a1, a2, (CompletedIrps *)v6);
  if ( v5 < 0 )
  {
    v7[3] = 0;
    v7[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v7[2] = 959;
    v7[1] = "ChOpenResult";
    OnFailure((const struct ErrorSite *)v7, v5);
    __fastfail(5u);
  }
  if ( v4 != 0 )
  {
    ExReleasePushLockExclusiveEx(v4, 0);
    KeLeaveCriticalRegion();
  }
  CompletedIrps::~CompletedIrps((CompletedIrps *)v6);
}


// ==================== 0x1c0004fa0: ChQueueWorkItem ====================
char __fastcall ChQueueWorkItem(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  char v8; // bl
  __int64 v9; // rdi
  __int64 v10; // r15
  _QWORD *v11; // rax
  __m128i v13; // [rsp+20h] [rbp-20h] BYREF
  __m128i v14; // [rsp+30h] [rbp-10h] BYREF

  v4 = a2[2];
  v13.m128i_i8[8] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 8));
  v13.m128i_i64[0] = v4 + 8;
  if ( (_QWORD *)*a2 == a2 )
  {
    v9 = v4 + 16;
    v10 = *(_QWORD *)(v4 + 16);
    a2[3] = a3;
    a2[4] = a4;
    v11 = *(_QWORD **)(v4 + 24);
    if ( *v11 != v4 + 16 )
      __fastfail(3u);
    *a2 = v9;
    a2[1] = v11;
    *v11 = a2;
    *(_QWORD *)(v4 + 24) = a2;
    if ( v4 != -8 )
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v13);
    if ( v10 == v9 )
      KeSetEvent((PRKEVENT)(v4 + 32), 0, 0);
    return 1;
  }
  else
  {
    v8 = 0;
    if ( v4 != -8 )
    {
      v14 = v13;
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v14);
    }
  }
  return v8;
}


// ==================== 0x1c00050b0: ChRegisterIsr ====================
__int64 __fastcall ChRegisterIsr(PVOID DeferredContext, __int64 a2, __int64 a3)
{
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)DeferredContext + 43) != 0 || a2 == 0 || *((_QWORD *)DeferredContext + 47) == 0 )
  {
    v5[3] = 0;
    v5[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v5[2] = 1057;
    v5[1] = "ChRegisterIsr";
    OnFailure((const struct ErrorSite *)v5, -1073741823);
    __fastfail(5u);
  }
  *((_QWORD *)DeferredContext + 43) = a2;
  *((_QWORD *)DeferredContext + 44) = a3;
  KeInitializeDpc((PRKDPC)DeferredContext + 6, DeviceSignalEventDpcRoutine, DeferredContext);
  KeInitializeTimer((PKTIMER)DeferredContext + 7);
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)DeferredContext + 46);
  ExAcquireRundownProtection((PEX_RUNDOWN_REF)DeferredContext + 46);
  return ExQueueDpcEventWait(*((_QWORD *)DeferredContext + 47), 0);
}


// ==================== 0x1c00051b0: ChSendInterrupt ====================
bool __fastcall ChSendInterrupt(struct Channel *a1)
{
  return SignalVmm(a1);
}


// ==================== 0x1c00051d0: ChSetInterruptPreferredProcessor ====================
__int64 __fastcall ChSetInterruptPreferredProcessor(__int64 a1, __m128i *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  _QWORD v7[2]; // [rsp+20h] [rbp-30h] BYREF
  const char *v8; // [rsp+30h] [rbp-20h] BYREF
  const char *v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  __int64 v11; // [rsp+48h] [rbp-8h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  v7[1] = v7;
  v7[0] = v7;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  if ( *(_BYTE *)(v4 + 24) != 0 )
  {
    v11 = 0;
    v8 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v10 = 451;
    v5 = 0xC0000184;
    v9 = "VirtualMachine::DeviceSetInterruptPreferredProcessor";
    OnFailure((const struct ErrorSite *)&v8, -1073741436);
    v11 = 0;
    v8 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v10 = 1166;
    v9 = "ChSetInterruptPreferredProcessor";
    OnFailure((const struct ErrorSite *)&v8, -1073741436);
    if ( v4 != 0 )
    {
      ExReleasePushLockExclusiveEx(v4, 0);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    *(__m128i *)(a1 + 296) = *a2;
    VirtualMachine::WakeVmm((VirtualMachine *)(v4 + 8), (CompletedIrps *)v7);
    if ( v4 != 0 )
    {
      ExReleasePushLockExclusiveEx(v4, 0);
      KeLeaveCriticalRegion();
    }
    v5 = 0;
  }
  CompletedIrps::~CompletedIrps((CompletedIrps *)v7);
  return v5;
}


// ==================== 0x1c0005320: ChUnlockChildPages ====================
__int64 __fastcall ChUnlockChildPages(gsl::details *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 == 0 && a4 != 0 )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x1C0005352LL);
  }
  v5[0] = a4;
  v5[1] = a3;
  UnlockChildPages(v5);
  return 0;
}


// ==================== 0x1c0005360: ChUnmapChildMmioSpace ====================
void __noreturn ChUnmapChildMmioSpace()
{
  _QWORD v0[5]; // [rsp+20h] [rbp-28h] BYREF

  v0[3] = 0;
  v0[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
  v0[2] = 1276;
  v0[1] = "ChUnmapChildMmioSpace";
  OnFailure((const struct ErrorSite *)v0, -1073741823);
  __fastfail(5u);
}


// ==================== 0x1c00053b0: ChUnmapGpadlView ====================
__int64 __fastcall ChUnmapGpadlView(__int64 a1, int a2)
{
  int v2; // ebx
  _QWORD *v3; // rbx
  struct _MDL *v4; // rcx
  __m128i v6; // [rsp+20h] [rbp-30h] BYREF
  const char *v7; // [rsp+30h] [rbp-20h] BYREF
  const char *v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  __int64 v10; // [rsp+48h] [rbp-8h]

  v8 = nullptr;
  v9 = 0;
  LODWORD(v7) = a2;
  v6 = 0;
  v2 = GpadlSet::LockGpadl((KSPIN_LOCK *)(a1 + 40), (const struct GpadlKey *)&v7, (LockedGpadl *)&v6);
  if ( v2 < 0 )
  {
    v9 = 980;
LABEL_5:
    v10 = 0;
    v7 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v8 = "ChUnmapGpadlView";
    OnFailure((const struct ErrorSite *)&v7, v2);
    goto LABEL_9;
  }
  v3 = *(_QWORD **)(v6.m128i_i64[1] + 56);
  if ( v3 == nullptr )
  {
    v9 = 983;
    v2 = -1073741811;
    goto LABEL_5;
  }
  *(_QWORD *)(v6.m128i_i64[1] + 56) = 0;
  MdlMapping::~MdlMapping((MdlMapping *)(v3 + 4));
  v4 = (struct _MDL *)v3[3];
  v3[3] = 0;
  if ( v4 != nullptr )
    IoFreeMdl(v4);
  wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)(v3 + 2));
  ExFreePoolWithTag(v3, 0);
  v2 = 0;
LABEL_9:
  LockedGpadl::reset((LockedGpadl *)&v6);
  return (unsigned int)v2;
}


// ==================== 0x1c00054a0: ChUnregisterIsr ====================
void __fastcall ChUnregisterIsr(__int64 a1)
{
  __int64 v1; // rsi
  KIRQL v3; // al
  bool v4; // zf
  struct _EX_RUNDOWN_REF *v5; // rdi
  _QWORD v6[2]; // [rsp+20h] [rbp-10h] BYREF

  v1 = a1 + 336;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 336));
  v4 = *(_QWORD *)(a1 + 344) == 0;
  LOBYTE(v6[1]) = v3;
  v6[0] = v1;
  if ( v4 )
  {
    if ( a1 != -336 )
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v6);
  }
  else
  {
    if ( (unsigned __int8)ExCancelDpcEventWait(*(_QWORD *)(a1 + 376)) != 0
      || KeCancelTimer((PKTIMER)(a1 + 448)) != 0
      || KeRemoveQueueDpc((PRKDPC)(a1 + 384)) != 0 )
    {
      v5 = (struct _EX_RUNDOWN_REF *)(a1 + 368);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 368));
    }
    else
    {
      v5 = (struct _EX_RUNDOWN_REF *)(a1 + 368);
    }
    *(_BYTE *)(a1 + 360) = 1;
    if ( a1 != -336 )
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v6);
    ExWaitForRundownProtectionRelease(v5);
    *(_QWORD *)(a1 + 344) = 0;
    *(_QWORD *)(a1 + 352) = 0;
    *(_BYTE *)(a1 + 360) = 0;
  }
}


// ==================== 0x1c00055dc: ?DeviceGetTopology@@YAIAEAUVirtualMachineFile@@V?$span@I$0?0@gsl@@PEAI@Z ====================
__int64 __fastcall DeviceGetTopology(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbp
  gsl::details *v7; // rcx
  unsigned __int64 v8; // r8
  const void *v9; // rdx
  unsigned __int64 v10; // rax
  unsigned int v11; // ebx
  __int128 v13; // [rsp+20h] [rbp-28h]
  void *v14[2]; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1 + 120;
  BYTE8(v13) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
  *a3 = *(_DWORD *)(a1 + 128);
  v8 = *(unsigned int *)(a1 + 132);
  *(_QWORD *)&v13 = v3;
  if ( *(_QWORD *)a2 >= v8 )
  {
    v9 = *(const void **)(a1 + 136);
    if ( v9 != nullptr )
    {
      *(_OWORD *)v14 = *(_OWORD *)a2;
      if ( v14[0] < (void *)v8
        || (v7 = (gsl::details *)v14[1], v10 = 4 * (__int64)v14[0], v14[1] == nullptr) && v10 != 0
        || v8 > v10
        || v14[1] == nullptr && v8 != 0 )
      {
        gsl::details::terminate(v7);
        JUMPOUT(0x1C00056E1LL);
      }
      memmove(v14[1], v9, 4 * v8);
    }
    else
    {
      memset(*(void **)(a2 + 8), 0, 4 * v8);
    }
  }
  v11 = *(_DWORD *)(a1 + 132);
  if ( a1 != -120 )
  {
    *(__int128 *)v14 = v13;
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v14);
  }
  return v11;
}


// ==================== 0x1c00056e8: ?DeviceIoctlMapGpadl@@YAJAEAUVirtualMachineFile@@AEAUChannel@@DAEBU_VMBUS_MAP_GPADL_VIEW_INPUT_PARAMS@@PEAU_VMBUS_MAP_GPADL_VIEW_OUTPUT_PARAMS@@@Z ====================
__int64 __fastcall DeviceIoctlMapGpadl(
        struct VirtualMachineFile *a1,
        KSPIN_LOCK *a2,
        char a3,
        const struct _VMBUS_MAP_GPADL_VIEW_INPUT_PARAMS *a4,
        struct _VMBUS_MAP_GPADL_VIEW_OUTPUT_PARAMS *a5)
{
  int locked; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // esi
  unsigned int v12; // r8d
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // r8
  struct _MDL *v16; // rbx
  int RingBufferPartialMdl; // eax
  __int64 v18; // rcx
  unsigned int v19; // r9d
  MdlMapping *v20; // rcx
  int v21; // eax
  unsigned int v22; // edi
  struct _VMBUS_MAP_GPADL_VIEW_OUTPUT_PARAMS *v23; // rcx
  __m128i *v25; // [rsp+38h] [rbp-21h] BYREF
  const char *v26; // [rsp+40h] [rbp-19h]
  __int64 v27; // [rsp+48h] [rbp-11h]
  __int64 v28; // [rsp+50h] [rbp-9h]
  __m128i v29; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v30[2]; // [rsp+68h] [rbp+Fh] BYREF
  const char *v31; // [rsp+78h] [rbp+1Fh] BYREF
  const char *v32; // [rsp+80h] [rbp+27h]
  __int64 v33; // [rsp+88h] [rbp+2Fh]
  __int64 v34; // [rsp+90h] [rbp+37h]
  void *v35; // [rsp+C0h] [rbp+67h] BYREF

  v26 = nullptr;
  v27 = 0;
  v30[1] = v30;
  v30[0] = v30;
  LODWORD(v25) = *(_DWORD *)a4;
  v29 = 0;
  locked = GpadlSet::LockGpadl(a2 + 5, (const struct GpadlKey *)&v25, (LockedGpadl *)&v29);
  v9 = locked;
  if ( locked >= 0 )
  {
    v10 = *((_DWORD *)a4 + 1);
    v11 = 1073741840;
    if ( (v10 & 1) != 0 )
    {
      v11 = -1073741808;
      v12 = 1;
    }
    else
    {
      v12 = (v10 & 4) != 0 ? 4 : 2;
    }
    locked = MapLockedGpadl(a1, (LockedGpadl *)&v29, v12);
    v9 = locked;
    if ( locked < 0 )
    {
      v27 = 272;
      goto LABEL_8;
    }
    v13 = v29.m128i_i64[1];
    v25 = &v29;
    LOBYTE(v26) = 1;
    if ( *(_DWORD *)(v29.m128i_i64[1] + 20) > 1u )
    {
      v9 = 0xC00000BB;
      v33 = 280;
      v14 = -1073741637;
LABEL_11:
      v34 = 0;
      v31 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
      v32 = "DeviceIoctlMapGpadl";
      OnFailure((const struct ErrorSite *)&v31, v14);
      wil::details::lambda_call<<lambda_ff71274176b5d6cd7a946c61720e63be> >::~lambda_call<<lambda_ff71274176b5d6cd7a946c61720e63be> >(&v25);
      goto LABEL_24;
    }
    v15 = *(_QWORD *)(v29.m128i_i64[1] + 56);
    v16 = **(struct _MDL ***)(v15 + 16);
    if ( (*((_DWORD *)a4 + 1) & 2) != 0 )
    {
      RingBufferPartialMdl = AllocateRingBufferPartialMdl(v16, *((_DWORD *)a4 + 2), (struct _MDL **)(v15 + 24));
      v9 = RingBufferPartialMdl;
      if ( RingBufferPartialMdl < 0 )
      {
        v33 = 286;
LABEL_15:
        v14 = RingBufferPartialMdl;
        goto LABEL_11;
      }
      v13 = v29.m128i_i64[1];
      v16 = *(struct _MDL **)(*(_QWORD *)(v29.m128i_i64[1] + 56) + 24LL);
    }
    v18 = *(_QWORD *)(v13 + 56);
    v35 = nullptr;
    v19 = v11 | 0x20000000;
    v20 = (MdlMapping *)(v18 + 32);
    if ( a3 != 1 )
      v19 = v11;
    v21 = MdlMapping::Map(v20, v16, a3, v19, &v35);
    v22 = v21;
    if ( v21 < 0 )
    {
      v34 = 0;
      v31 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
      v33 = 296;
      v32 = "DeviceIoctlMapGpadl";
      OnFailure((const struct ErrorSite *)&v31, v21);
      wil::details::lambda_call<<lambda_ff71274176b5d6cd7a946c61720e63be> >::~lambda_call<<lambda_ff71274176b5d6cd7a946c61720e63be> >(&v25);
      v9 = v22;
      goto LABEL_24;
    }
    v23 = a5;
    LOBYTE(v26) = 0;
    *(_QWORD *)a5 = v35;
    *((_QWORD *)v23 + 1) = v16->ByteCount;
    RingBufferPartialMdl = LockedGpadl::CommitMapping((GpadlSet **)&v29, (CompletedIrps *)v30);
    v9 = RingBufferPartialMdl;
    if ( RingBufferPartialMdl >= 0 )
    {
      wil::details::lambda_call<<lambda_ff71274176b5d6cd7a946c61720e63be> >::~lambda_call<<lambda_ff71274176b5d6cd7a946c61720e63be> >(&v25);
      v9 = 0;
      goto LABEL_24;
    }
    v33 = 301;
    goto LABEL_15;
  }
  v27 = 254;
LABEL_8:
  v28 = 0;
  v25 = (__m128i *)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
  v26 = "DeviceIoctlMapGpadl";
  OnFailure((const struct ErrorSite *)&v25, locked);
LABEL_24:
  LockedGpadl::reset((LockedGpadl *)&v29);
  CompletedIrps::~CompletedIrps((CompletedIrps *)v30);
  return v9;
}


// ==================== 0x1c0005948: ?DeviceIoctlRdmaCopyChildPages@@YAJAEAUVirtualMachineFile@@PEAU_IRP@@@Z ====================
__int64 __fastcall DeviceIoctlRdmaCopyChildPages(struct VirtualMachineFile *a1, _IRP *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v7; // rbx
  char v8; // al
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  __m128i v12; // [rsp+20h] [rbp-50h]
  __m128i v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]
  PVOID P; // [rsp+88h] [rbp+18h] BYREF

  P = nullptr;
  v4 = VmbusRdmaCopyChildPagesParseInput(
         0,
         a2->Tail.Overlay.CurrentStackLocation->Parameters.CreatePipe.Parameters,
         a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options,
         &P);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 0;
    v13.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v14 = 328;
    v13.m128i_i64[1] = (__int64)"DeviceIoctlRdmaCopyChildPages";
    OnFailure((const struct ErrorSite *)&v13, v4);
    return v5;
  }
  v7 = P;
  *((_QWORD *)P + 1) = a2;
  if ( v7[2] == 0 && *((_DWORD *)v7 + 10) != 0
    || (v12.m128i_i64[0] = *((unsigned int *)v7 + 10), v12.m128i_i64[1] = v7[3], v12.m128i_i64[1] == 0)
    && *((_DWORD *)v7 + 10) != 0 )
  {
    gsl::details::terminate((gsl::details *)*((unsigned int *)v7 + 10));
    JUMPOUT(0x1C0005AFDLL);
  }
  v8 = *((_BYTE *)v7 + 48);
  v13 = v12;
  v9 = LockChildPages(a1, (unsigned int)(v8 != 0) + 1);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 0;
    v13.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v14 = 335;
    v13.m128i_i64[1] = (__int64)"DeviceIoctlRdmaCopyChildPages";
    OnFailure((const struct ErrorSite *)&v13, v9);
LABEL_11:
    ExFreePoolWithTag(v7, 0);
    return v10;
  }
  v11 = VmbusRdmaCopyChildPages(v7);
  v10 = v11;
  if ( v11 < 0 )
  {
    v15 = 0;
    v13.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v14 = 340;
    v13.m128i_i64[1] = (__int64)"DeviceIoctlRdmaCopyChildPages";
    OnFailure((const struct ErrorSite *)&v13, v11);
    v13 = v12;
    UnlockChildPages(&v13);
    goto LABEL_11;
  }
  v13 = v12;
  UnlockChildPages(&v13);
  ExFreePoolWithTag(v7, 0);
  return 0;
}


// ==================== 0x1c0005b10: ?DeviceSignalEventDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z ====================
void __fastcall DeviceSignalEventDpcRoutine(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  const char *v4; // rsi
  __int64 v6; // r14
  KIRQL v7; // al
  __int64 v8; // rdx
  bool v9; // zf
  _DWORD *v10; // rdi
  const char *v11; // [rsp+30h] [rbp-50h] BYREF
  const char *v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  _BYTE v15[32]; // [rsp+50h] [rbp-30h] BYREF

  v4 = DeferredContext + 336;
  v6 = MEMORY[0xFFFFF78000000008];
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeferredContext + 42);
  v9 = DeferredContext[360] == 0;
  LOBYTE(v12) = v7;
  v11 = v4;
  if ( v9 )
  {
    v10 = DeferredContext + 520;
    if ( (unsigned __int64)(v6 - *((_QWORD *)DeferredContext + 64)) > 0x989680 )
    {
      *v10 = 0;
      *((_QWORD *)DeferredContext + 64) = v6;
    }
    if ( *v10 >= 0x3E8u )
    {
      if ( (unsigned int)dword_1C000E008 > 2 )
        tlgWriteTransfer_EtwWriteTransfer(&dword_1C000E008, &unk_1C000CF11, 0, 0, 2, v15, v11, (_DWORD)v12);
      if ( KeSetTimer((PKTIMER)DeferredContext + 7, (LARGE_INTEGER)-50000000LL, (PKDPC)DeferredContext + 6) != 0 )
      {
        v14 = 0;
        v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
        v13 = 1046;
        v12 = "DeviceSignalEventDpcRoutine";
        OnFailure((const struct ErrorSite *)&v11, -1073741823);
        __fastfail(5u);
      }
    }
    else
    {
      LOBYTE(v8) = 1;
      ExQueueDpcEventWait(*((_QWORD *)DeferredContext + 47), v8);
      if ( (*((unsigned __int8 (__fastcall **)(_QWORD))DeferredContext + 43))(*((_QWORD *)DeferredContext + 44)) == 0 )
        ++*v10;
    }
  }
  else
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)DeferredContext + 46);
  }
  if ( v4 != nullptr )
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v11);
}


// ==================== 0x1c0005cd0: ?DriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z ====================
void __fastcall DriverUnload(_DRIVER_OBJECT *a1)
{
  REGHANDLE v1; // rcx

  if ( g_controlDevice != nullptr )
  {
    IoDeleteDevice(g_controlDevice);
    g_controlDevice = nullptr;
  }
  v1 = RegHandle;
  RegHandle = 0;
  dword_1C000E008 = 0;
  EtwUnregister(v1);
}


// ==================== 0x1c0005d24: ?HandleIrpCleanup@@YAJPEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrpCleanup(_IRP *a1)
{
  PFILE_OBJECT FileObject; // rcx
  unsigned __int64 FsContext2; // rax
  char *FsContext; // rbx
  int v4; // ecx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  FileObject = a1->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext2 = (unsigned __int64)FileObject->FsContext2;
  FsContext = (char *)FileObject->FsContext;
  v4 = 2;
  if ( FsContext2 < 4 )
    v4 = FsContext2;
  HIDWORD(v6[0]) = 0;
  if ( v4 == 0 )
  {
    v6[1] = v6;
    v6[0] = v6;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(FsContext, 0);
    VirtualMachine::VmmCleanupFile((VirtualMachine *)(FsContext + 8), (CompletedIrps *)v6);
    if ( FsContext != nullptr )
    {
      ExReleasePushLockExclusiveEx(FsContext, 0);
      KeLeaveCriticalRegion();
    }
    CompletedIrps::~CompletedIrps((CompletedIrps *)v6);
  }
  return 0;
}


// ==================== 0x1c0005dcc: ?HandleIrpClose@@YAJPEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrpClose(_IRP *a1)
{
  Channel *v1; // rdi
  PFILE_OBJECT FileObject; // rcx
  unsigned __int64 FsContext2; // rax
  PVOID *FsContext; // rbx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  PVOID v8; // rcx
  PVOID v9; // rcx
  const char *v11; // [rsp+20h] [rbp-40h] BYREF
  const char **v12; // [rsp+28h] [rbp-38h]
  __int64 v13; // [rsp+30h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-28h]
  _QWORD v15[4]; // [rsp+40h] [rbp-20h] BYREF

  v1 = nullptr;
  FileObject = a1->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext2 = (unsigned __int64)FileObject->FsContext2;
  FsContext = (PVOID *)FileObject->FsContext;
  if ( FsContext2 >= 4 )
  {
    v5 = 2;
    v1 = (Channel *)FsContext2;
  }
  else
  {
    v5 = (int)FileObject->FsContext2;
  }
  HIDWORD(v11) = 0;
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 1;
      if ( v7 != 0 )
      {
        if ( v7 != 1 )
        {
          v14 = 0;
          v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
          v13 = 915;
          v12 = (const char **)"HandleIrpClose";
          OnFailure((const struct ErrorSite *)&v11, -1073741823);
          __fastfail(5u);
        }
      }
      else
      {
        v12 = &v11;
        v11 = (const char *)&v11;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(FsContext, 0);
        *((_QWORD *)v1 + 3) = 0;
        if ( *((_QWORD *)v1 + 43) != 0 )
        {
          v15[3] = 0;
          v15[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
          v15[2] = 895;
          v15[1] = "HandleIrpClose";
          OnFailure((const struct ErrorSite *)v15, -1073741823);
          __fastfail(5u);
        }
        VirtualMachine::DeviceCloseFile((VirtualMachine *)(FsContext + 1), v1, (CompletedIrps *)&v11);
        if ( FsContext != nullptr )
        {
          ExReleasePushLockExclusiveEx(FsContext, 0);
          KeLeaveCriticalRegion();
        }
        CompletedIrps::~CompletedIrps((CompletedIrps *)&v11);
      }
    }
    ObfDereferenceObject(FsContext[10]);
  }
  else if ( FsContext != nullptr )
  {
    v8 = FsContext[17];
    FsContext[17] = nullptr;
    if ( v8 != nullptr )
      ExFreePoolWithTag(v8, 0);
    v9 = FsContext[12];
    FsContext[12] = nullptr;
    if ( v9 != nullptr )
      ObfDereferenceObject(v9);
    VirtualMachine::~VirtualMachine((VirtualMachine *)(FsContext + 1));
    ExFreePoolWithTag(FsContext, 0);
  }
  return 0;
}


// ==================== 0x1c0005f98: ?HandleIrpCreate@@YAJPEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrpCreate(_IRP *a1)
{
  PFILE_OBJECT FileObject; // rdi
  struct _FILE_OBJECT *RelatedFileObject; // rax
  unsigned int v3; // ebx
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  PVOID *FsContext; // rbx
  unsigned __int64 FsContext2; // rax
  unsigned int v9; // r14d
  unsigned int v10; // esi
  int v11; // esi
  Channel *v12; // rax
  const char *v13; // [rsp+20h] [rbp-20h] BYREF
  const char *v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]
  Channel *v17; // [rsp+60h] [rbp+20h] BYREF

  FileObject = a1->Tail.Overlay.CurrentStackLocation->FileObject;
  RelatedFileObject = FileObject->RelatedFileObject;
  if ( RelatedFileObject == nullptr )
  {
    if ( FileObject->FileName.Length != 0 )
    {
      v15 = 798;
LABEL_4:
      v3 = 0xC0000034;
LABEL_5:
      v16 = 0;
      v13 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
      v14 = "HandleIrpCreate";
      OnFailure((const struct ErrorSite *)&v13, v3);
      return v3;
    }
    v5 = operator new(0x90u);
    v6 = v5;
    if ( v5 == nullptr )
    {
      v17 = nullptr;
      v13 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
      v15 = 804;
      v3 = 0xC000009A;
      v14 = "HandleIrpCreate";
      v16 = 0;
      OnFailure((const struct ErrorSite *)&v13, -1073741670);
      wistd::unique_ptr<VirtualMachineFile,wistd::default_delete<VirtualMachineFile>>::~unique_ptr<VirtualMachineFile,wistd::default_delete<VirtualMachineFile>>((wistd::unique_ptr<struct VirtualMachineFile, struct wistd::default_delete<struct VirtualMachineFile>> *)&v17);
      return v3;
    }
    memset(v5, 0, 0x90u);
    v6[2] = v6 + 1;
    v6[1] = v6 + 1;
    v6[4] = 1;
    v6[5] = 0;
    *((_OWORD *)v6 + 3) = 0;
    v6[10] = 0;
    v6[11] = 0;
    v6[12] = 0;
    KeInitializeSpinLock(v6 + 15);
    *((_DWORD *)v6 + 32) = 1;
    *((_DWORD *)v6 + 33) = 1;
    v6[17] = 0;
    v6[10] = FileObject;
    FileObject->FsContext = v6;
    FileObject->FsContext2 = nullptr;
    v17 = nullptr;
    wistd::unique_ptr<VirtualMachineFile,wistd::default_delete<VirtualMachineFile>>::~unique_ptr<VirtualMachineFile,wistd::default_delete<VirtualMachineFile>>((wistd::unique_ptr<struct VirtualMachineFile, struct wistd::default_delete<struct VirtualMachineFile>> *)&v17);
    return 0;
  }
  FsContext = (PVOID *)RelatedFileObject->FsContext;
  FsContext2 = (unsigned __int64)RelatedFileObject->FsContext2;
  v9 = 2;
  if ( FsContext2 < 4 )
    v9 = FsContext2;
  HIDWORD(v13) = 0;
  if ( FileObject->FileName.Length == 0 )
  {
    v10 = 1;
LABEL_17:
    if ( v9 != 0 )
    {
      v15 = 824;
LABEL_19:
      v3 = 0xC000000D;
      goto LABEL_5;
    }
    FileObject->FsContext2 = (PVOID)v10;
    FileObject->FsContext = FsContext;
    ObfReferenceObject(FsContext[10]);
    return 0;
  }
  if ( RtlEqualUnicodeString(&FileObject->FileName, &String2, 0) == 0 )
  {
    if ( RtlEqualUnicodeString(&FileObject->FileName, &stru_1C000C010, 0) == 0 )
    {
      v15 = 856;
      goto LABEL_4;
    }
    v10 = 3;
    goto LABEL_17;
  }
  if ( v9 > 1 )
  {
    v15 = 839;
    goto LABEL_19;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(FsContext, 0);
  v17 = nullptr;
  v11 = VirtualMachine::DeviceCreateChannel((VirtualMachine *)(FsContext + 1), &v17);
  if ( v11 >= 0 )
  {
    v12 = v17;
    *((_QWORD *)v17 + 3) = FileObject;
    FileObject->FsContext = FsContext;
    FileObject->FsContext2 = v12;
    ObfReferenceObject(FsContext[10]);
    if ( FsContext != nullptr )
    {
      ExReleasePushLockExclusiveEx(FsContext, 0);
      KeLeaveCriticalRegion();
    }
    return 0;
  }
  v15 = 844;
  v13 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
  v16 = 0;
  v14 = "HandleIrpCreate";
  OnFailure((const struct ErrorSite *)&v13, v11);
  if ( FsContext != nullptr )
  {
    ExReleasePushLockExclusiveEx(FsContext, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v11;
}


// ==================== 0x1c000628c: ?HandleIrpIoctl@@YAJPEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrpIoctl(_IRP *a1)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r11
  struct _IRP *MasterIrp; // rcx
  unsigned int v4; // ebx
  unsigned __int64 Options; // rdx
  struct _IO_STACK_LOCATION *v6; // r8
  struct _IRP *v7; // rax
  unsigned __int64 Length; // r10
  Channel *v9; // rsi
  PFILE_OBJECT FileObject; // rax
  _QWORD *FsContext; // rdi
  unsigned __int64 FsContext2; // rax
  int v13; // r8d
  int v14; // r8d
  unsigned int v15; // eax
  const char *v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  VirtualMachine *v22; // rcx
  int v23; // esi
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int LowPart; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  int MdlAddress; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  __m128i v38; // [rsp+20h] [rbp-59h] BYREF
  __int64 v39; // [rsp+30h] [rbp-49h]
  __m128i *v40; // [rsp+38h] [rbp-41h]
  __m128i v41; // [rsp+40h] [rbp-39h] BYREF
  __m128i v42; // [rsp+50h] [rbp-29h] BYREF
  __m128i v43; // [rsp+60h] [rbp-19h]
  ULONG_PTR *p_Information; // [rsp+70h] [rbp-9h]
  _QWORD *v45; // [rsp+78h] [rbp-1h] BYREF
  Channel **v46; // [rsp+80h] [rbp+7h]
  __m128i *v47; // [rsp+88h] [rbp+Fh]
  int v48; // [rsp+90h] [rbp+17h]
  int v49; // [rsp+94h] [rbp+1Bh]
  _QWORD *v50; // [rsp+98h] [rbp+1Fh]
  Channel *v51[6]; // [rsp+A0h] [rbp+27h] BYREF
  _IRP *v52; // [rsp+E0h] [rbp+67h] BYREF
  _QWORD *v53; // [rsp+E8h] [rbp+6Fh] BYREF
  _QWORD *v54; // [rsp+F0h] [rbp+77h] BYREF

  v52 = a1;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction != 14 || (CurrentStackLocation->Parameters.Read.ByteOffset.LowPart & 3) != 0 )
  {
    v4 = 0;
    Options = 0;
    v41 = 0u;
    MasterIrp = nullptr;
  }
  else
  {
    MasterIrp = a1->AssociatedIrp.MasterIrp;
    v4 = 0;
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( MasterIrp == nullptr && CurrentStackLocation->Parameters.Create.Options != 0 )
      goto LABEL_91;
    v41 = (__m128i)__PAIR128__((unsigned __int64)MasterIrp, Options);
    if ( MasterIrp == nullptr && Options != 0 )
      goto LABEL_91;
  }
  v42 = v41;
  v6 = a1->Tail.Overlay.CurrentStackLocation;
  if ( v6->MajorFunction != 14 || (v6->Parameters.Read.ByteOffset.LowPart & 3) != 0 )
  {
    Length = 0;
    v41 = 0u;
  }
  else
  {
    v7 = a1->AssociatedIrp.MasterIrp;
    Length = v6->Parameters.Read.Length;
    v41.m128i_i64[0] = Length;
    v41.m128i_i64[1] = (__int64)v7;
    if ( v7 == nullptr && Length != 0 )
      goto LABEL_91;
  }
  p_Information = &a1->IoStatus.Information;
  v9 = nullptr;
  v43 = v41;
  v41.m128i_i64[1] = (__int64)&v41;
  v41.m128i_i64[0] = (__int64)&v41;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  FsContext2 = (unsigned __int64)FileObject->FsContext2;
  if ( FsContext2 >= 4 )
  {
    v13 = 2;
    v9 = (Channel *)FsContext2;
  }
  else
  {
    v13 = FsContext2;
  }
  v48 = v13;
  v49 = 0;
  v50 = FsContext;
  v51[0] = v9;
  if ( v13 == 0 )
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( LowPart > 0x22C018 )
    {
      v34 = LowPart - 2277404;
      if ( v34 == 0 )
      {
        v38.m128i_i64[0] = (__int64)FsContext;
        v38.m128i_i64[1] = (__int64)&v42;
        v15 = HandleIoctl<VMBUS_PROXY_CREATE_GPADL_INPUT,NoType,<lambda_37a5d9f66724ef97eeae3c943e8c43d2> >(
                &v42,
                v38.m128i_i64);
        goto LABEL_89;
      }
      v35 = v34 - 4;
      if ( v35 != 0 )
      {
        v36 = v35 - 4;
        if ( v36 != 0 )
        {
          if ( v36 == 4 )
          {
            v53 = FsContext;
            v15 = HandleIoctl<VMBUS_PROXY_RUN_CHANNEL_INPUT,NoType,<lambda_da8b075cbd03c62461b6f689aff894a4> >(
                    (__int128 *)v42.m128i_i8,
                    &v53);
            goto LABEL_89;
          }
          goto LABEL_79;
        }
        v54 = FsContext;
        if ( Options >= 8 && MasterIrp != nullptr )
        {
          v53 = *(_QWORD **)&MasterIrp->Type;
          v15 = <lambda_708f653bac9273f243cdb8e8799c810c>::operator()<VMBUS_PROXY_RELEASE_CHANNEL_INPUT,NoType *>(
                  &v54,
                  (__int64 *)&v53);
          goto LABEL_89;
        }
      }
      else
      {
        v45 = FsContext;
        v46 = (Channel **)&v52;
        v47 = &v41;
        if ( Options >= 0x10 && MasterIrp != nullptr )
        {
          v38 = *(__m128i *)&MasterIrp->Type;
          v15 = <lambda_534c481228def1137ccbf02780086789>::operator()<VMBUS_PROXY_DELETE_GPADL_INPUT,NoType *>(
                  (__int64 *)&v45,
                  v38.m128i_i64);
          goto LABEL_89;
        }
      }
    }
    else if ( LowPart == 2277400 )
    {
      v38.m128i_i64[0] = (__int64)FsContext;
      v38.m128i_i64[1] = (__int64)&v52;
      v39 = (__int64)&v41;
      if ( Options >= 8 && MasterIrp != nullptr )
      {
        v53 = *(_QWORD **)&MasterIrp->Type;
        v15 = <lambda_2534b7c851bf1eb982eb495919bcf656>::operator()<VMBUS_PROXY_CLOSE_CHANNEL_INPUT,NoType *>(
                v38.m128i_i64,
                (__int64 *)&v53);
        goto LABEL_89;
      }
    }
    else
    {
      v29 = LowPart - 2277380;
      if ( v29 == 0 )
      {
        v38.m128i_i64[0] = (__int64)FsContext;
        v38.m128i_i64[1] = (__int64)&v42;
        v15 = HandleIoctl<VMBUS_PROXY_SET_VM_NAME_INPUT,NoType,<lambda_8630579025adb04943fa9b7c0f223baf> >(
                &v42,
                v38.m128i_i64);
        goto LABEL_89;
      }
      v30 = v29 - 4;
      if ( v30 != 0 )
      {
        v31 = v30 - 4;
        if ( v31 != 0 )
        {
          v32 = v31 - 4;
          if ( v32 == 0 )
          {
            v45 = FsContext;
            v46 = (Channel **)&v52;
            v15 = HandleIoctl<NoType,VMBUS_PROXY_NEXT_ACTION_OUTPUT,<lambda_305d4803163db7a4809cf44b16b40368> >(
                    (__int64)&v42,
                    &v45);
            goto LABEL_89;
          }
          if ( v32 == 4 )
          {
            v38.m128i_i64[0] = (__int64)FsContext;
            v38.m128i_i64[1] = (__int64)&v52;
            v39 = (__int64)&v41;
            v15 = HandleIoctl<VMBUS_PROXY_OPEN_CHANNEL_INPUT,VMBUS_PROXY_OPEN_CHANNEL_OUTPUT,<lambda_4ea790c742a4f2601e266a1c389fc768> >(
                    (__int128 *)v42.m128i_i8,
                    v38.m128i_i64);
            goto LABEL_89;
          }
          goto LABEL_79;
        }
        v53 = FsContext;
        if ( Options >= 0x10 && MasterIrp != nullptr )
        {
          v38 = *(__m128i *)&MasterIrp->Type;
          v15 = <lambda_c12b423d71a5f7bb004a4b40fec0c8b9>::operator()<VMBUS_PROXY_SET_MEMORY_INPUT,NoType *>(
                  &v53,
                  &v38,
                  (void *)0x22C018);
          goto LABEL_89;
        }
      }
      else
      {
        v38.m128i_i64[0] = (__int64)FsContext;
        v38.m128i_i64[1] = (__int64)&v42;
        if ( Options >= 0xC && MasterIrp != nullptr )
        {
          MdlAddress = (int)MasterIrp->MdlAddress;
          v45 = *(_QWORD **)&MasterIrp->Type;
          LODWORD(v46) = MdlAddress;
          v15 = <lambda_c5b71ad1e55191db30ad3e5708db9c67>::operator()<VMBUS_PROXY_SET_TOPOLOGY_INPUT,NoType *>(
                  v38.m128i_i64,
                  (unsigned int *)&v45);
          goto LABEL_89;
        }
      }
    }
    v40 = nullptr;
    v4 = 0xC000000D;
    v39 = 459;
LABEL_40:
    v38.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v16 = "HandleIoctl";
    goto LABEL_41;
  }
  v14 = v13 - 2;
  if ( v14 != 0 )
  {
    if ( v14 == 1 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 4112595 )
      {
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4112611 )
        {
          v15 = DeviceIoctlRdmaCopyChildPages((struct VirtualMachineFile *)FsContext, a1);
LABEL_89:
          v4 = v15;
          goto LABEL_90;
        }
        goto LABEL_79;
      }
      v40 = nullptr;
      v38.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
      v4 = 0xC0000002;
      v16 = "HandleIrpIoctl";
      v39 = 769;
LABEL_41:
      v38.m128i_i64[1] = (__int64)v16;
      OnFailure((const struct ErrorSite *)&v38, v4);
      goto LABEL_90;
    }
LABEL_79:
    v40 = nullptr;
    v38.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v4 = 0xC0000010;
    v16 = "HandleIrpIoctl";
    v39 = 779;
    goto LABEL_41;
  }
  v17 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v17 > 0x3EC0C4 )
  {
    v24 = v17 - 4112584;
    if ( v24 == 0 )
    {
      v38.m128i_i64[0] = (__int64)FsContext;
      v38.m128i_i64[1] = (__int64)v51;
      v39 = (__int64)&v52;
      v15 = HandleIoctl<_VMBUS_MAP_GPADL_VIEW_INPUT_PARAMS,_VMBUS_MAP_GPADL_VIEW_OUTPUT_PARAMS,<lambda_0fa6f7ba3f2f0cb0949b870cfcf3bb61> >(
              (__int128 *)v42.m128i_i8,
              (__int64)&v38);
      goto LABEL_89;
    }
    v25 = v24 - 4;
    if ( v25 == 0 )
    {
      v45 = FsContext;
      v46 = v51;
      v15 = HandleIoctl<_VMBUS_UNMAP_GPADL_VIEW_INPUT_PARAMS,NoType,<lambda_5eb3ed8726deee6e74edad3136cfa3d7> >(
              &v42,
              (__int64)&v45);
      goto LABEL_89;
    }
    v26 = v25 - 8;
    if ( v26 == 0 )
    {
      v38.m128i_i64[0] = (__int64)FsContext;
      v38.m128i_i64[1] = (__int64)v51;
      v39 = (__int64)&v41;
      v15 = HandleIoctl<_VMBUS_SET_INTERRUPT_PREFERRED_PROCESSOR_INPUT_PARAMETERS,NoType,<lambda_a997a0f262bd63ad5f730d7aa05bd13c> >(
              (__int128 *)v42.m128i_i8,
              v38.m128i_i64);
      goto LABEL_89;
    }
    v27 = v26 - 4;
    if ( v27 == 0 )
    {
      v53 = FsContext;
      v15 = HandleIoctl<NoType,_VMBUS_GET_NUMA_NODE_MAP_OUTPUT_PARAMETERS,unsigned int,8,<lambda_e079101f3cc2ee249c4adfbda6baa925> >(
              (__int64)&v42,
              (__int64 *)&v53);
      goto LABEL_89;
    }
    if ( v27 == 4 )
    {
      v53 = FsContext;
      v15 = HandleIoctl<NoType,_VMBUS_GET_VM_NAME_OUTPUT_PARAMETERS,unsigned short,20,<lambda_4501a69042029aa06c84f308c71f00ba> >(
              (__int64)&v42,
              (__int64 *)&v53);
      goto LABEL_89;
    }
    goto LABEL_79;
  }
  if ( v17 == 4112580 )
  {
    v38.m128i_i64[0] = (__int64)FsContext;
    v38.m128i_i64[1] = (__int64)v51;
    v39 = (__int64)&v41;
    v15 = HandleIoctl<_VMBUS_COMPLETE_OPEN_INPUT_PARAMETERS,NoType,<lambda_266c19f7299a8c70ad99e567673af273> >(
            (__int128 *)v42.m128i_i8,
            v38.m128i_i64);
    goto LABEL_89;
  }
  v18 = v17 - 4112392;
  if ( v18 == 0 )
  {
    v38.m128i_i64[0] = (__int64)FsContext;
    v38.m128i_i64[1] = (__int64)v51;
    v39 = (__int64)&v52;
    if ( Length < 4 )
    {
      v40 = nullptr;
      v4 = 0xC0000023;
      v39 = 449;
      goto LABEL_40;
    }
    LODWORD(v53) = 0;
    v4 = <lambda_5cd53e81c4e19984027c507a00544d2d>::operator()<NoType,_VMBUS_WAIT_FOR_ACTION_OUTPUT_PARAMETERS *>(
           v38.m128i_i64,
           Options,
           &v53);
    MasterIrp = (struct _IRP *)(v4 & 0xC0000000);
    if ( (_DWORD)MasterIrp == -1073741824 )
      goto LABEL_90;
    if ( v43.m128i_i64[0] >= 4uLL )
    {
      *(_DWORD *)v43.m128i_i64[1] = (_DWORD)v53;
      *p_Information = 4;
      goto LABEL_90;
    }
LABEL_91:
    gsl::details::terminate((gsl::details *)MasterIrp);
    JUMPOUT(0x1C00068C3LL);
  }
  v19 = v18 - 11;
  if ( v19 != 0 )
  {
    v20 = v19 - 9;
    if ( v20 == 0 )
    {
      v38.m128i_i64[0] = (__int64)FsContext;
      v38.m128i_i64[1] = (__int64)v51;
      v39 = (__int64)&v52;
      v40 = &v41;
      v15 = HandleIoctl<_VMBUS_OFFER_CHANNEL_INPUT_PARAMETERS,NoType,<lambda_a534ac22b97e81815e4ec8c29d7e7ce5> >(
              (__int128 *)v42.m128i_i8,
              v38.m128i_i64);
      goto LABEL_89;
    }
    v21 = v20 - 36;
    if ( v21 != 0 )
    {
      if ( v21 == 128 )
      {
        v38.m128i_i64[0] = (__int64)FsContext;
        v38.m128i_i64[1] = (__int64)v51;
        v39 = (__int64)&v52;
        v15 = HandleIoctl<NoType,_VMBUS_QUERY_SERVER_OPEN_CHANNEL_OUTPUT_PARAMETERS,<lambda_d37032be05a81cbc0febac5b1628d321> >(
                (__int64)&v42,
                v38.m128i_i64);
        goto LABEL_89;
      }
      goto LABEL_79;
    }
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(FsContext, 0);
    v23 = VirtualMachine::DeviceCloseChannel(v22, v51[0], (CompletedIrps *)&v41);
    if ( FsContext != nullptr )
    {
      ExReleasePushLockExclusiveEx(FsContext, 0);
      KeLeaveCriticalRegion();
    }
    v4 = v23;
  }
  else
  {
    SignalVmm(v9);
  }
LABEL_90:
  CompletedIrps::~CompletedIrps((CompletedIrps *)&v41);
  return v4;
}


// ==================== 0x1c00068cc: ?HandleIrpPnp@@YAJPEAU_IRP@@@Z ====================
__int64 __fastcall HandleIrpPnp(_IRP *a1)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _QWORD *p_SecurityQos; // rcx
  _QWORD *p_NamedPipeType; // r8
  __int64 v4; // rcx
  __int64 v5; // r10
  int v6; // r9d
  LARGE_INTEGER ByteOffset; // r9
  _OWORD *v9; // rdx
  _OWORD *QuadPart; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  const char *v21; // [rsp+20h] [rbp-E0h] BYREF
  const char *v22; // [rsp+28h] [rbp-D8h]
  __int64 v23; // [rsp+30h] [rbp-D0h]
  __int64 v24; // [rsp+38h] [rbp-C8h]
  _QWORD v25[40]; // [rsp+40h] [rbp-C0h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MinorFunction != 8 )
    return 3221225488LL;
  p_SecurityQos = &CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos;
  if ( *p_SecurityQos != 0x46317CC573518B7BLL || p_SecurityQos[1] != 0xD8E68313B3F88498uLL )
    return 3221225488LL;
  if ( CurrentStackLocation->Parameters.QueryInterface.Version == 13
    && CurrentStackLocation->Parameters.QueryInterface.Size == 320
    && (p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType) != nullptr )
  {
    v4 = 2;
    v5 = 0;
    if ( p_NamedPipeType[4] >= 4u )
    {
      v6 = 2;
      v5 = p_NamedPipeType[4];
    }
    else
    {
      v6 = p_NamedPipeType[4];
    }
    HIDWORD(v21) = 0;
    if ( v6 != 2 )
    {
      v23 = 1376;
      v21 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
      v24 = 0;
      v22 = "HandleIrpPnp";
      OnFailure((const struct ErrorSite *)&v21, -1073741808);
      return 3221225488LL;
    }
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    v25[2] = VmbusInterfaceReference;
    v9 = v25;
    v25[1] = 0;
    v25[3] = VmbusInterfaceDereference;
    v25[4] = ChCloseChannel;
    v25[5] = ChOpenChannel;
    v25[6] = ChOpenResult;
    v25[13] = ChMapGpadlView;
    v25[14] = ChUnmapGpadlView;
    v25[17] = ChRegisterIsr;
    v25[18] = ChUnregisterIsr;
    v25[19] = ChSendInterrupt;
    v25[20] = ChCancelInterrupt;
    v25[21] = ChQueueWorkItem;
    v25[22] = ChDequeueWorkItem;
    v25[23] = ChCreateWorkItem;
    v25[24] = ChDestroyWorkItem;
    v25[25] = ChSetInterruptPreferredProcessor;
    v25[26] = ChGetNumaNodeMap;
    v25[27] = ChGetVmName;
    v25[28] = ChGetLockChildPagesParams;
    v25[29] = ChLockChildPages;
    v25[30] = ChUnlockChildPages;
    v25[31] = ChMapChildMmioSpace;
    v25[32] = ChUnmapChildMmioSpace;
    v25[33] = ChMapChildVaSpace;
    v25[34] = ChGetVaBackingProcess;
    QuadPart = (_OWORD *)ByteOffset.QuadPart;
    memset(&v25[7], 0, 48);
    v25[15] = 0;
    v25[16] = 0;
    memset(&v25[35], 0, 40);
    v25[0] = 852288;
    do
    {
      v11 = v9[1];
      *QuadPart = *v9;
      v12 = v9[2];
      QuadPart[1] = v11;
      v13 = v9[3];
      QuadPart[2] = v12;
      v14 = v9[4];
      QuadPart[3] = v13;
      v15 = v9[5];
      QuadPart[4] = v14;
      v16 = v9[6];
      QuadPart[5] = v15;
      v17 = v9[7];
      v9 += 8;
      QuadPart[6] = v16;
      QuadPart += 8;
      *(QuadPart - 1) = v17;
      --v4;
    }
    while ( v4 != 0 );
    v18 = v9[1];
    *QuadPart = *v9;
    v19 = v9[2];
    QuadPart[1] = v18;
    v20 = v9[3];
    QuadPart[2] = v19;
    QuadPart[3] = v20;
    *(_QWORD *)(ByteOffset.QuadPart + 8) = v5;
    ObfReferenceObject(p_NamedPipeType);
    return 0;
  }
  else
  {
    v23 = 1369;
    v21 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v24 = 0;
    v22 = "HandleIrpPnp";
    OnFailure((const struct ErrorSite *)&v21, -1073741811);
    return 3221225485LL;
  }
}


// ==================== 0x1c0006bf0: LockChildPages ====================
__int64 __fastcall LockChildPages(struct VirtualMachineFile *a1, unsigned int a2, unsigned __int64 *a3, _QWORD *a4)
{
  gsl::details *v8; // rcx
  unsigned __int64 v10; // rbp
  __int64 v11; // rdi
  unsigned int v12; // eax
  int v13; // r14d
  _QWORD v14[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( KeGetCurrentIrql() >= 2u )
    return 3221225688LL;
  v10 = *a3;
  v11 = 0;
  if ( *a3 == 0 )
    return 0;
  v12 = 0;
  while ( 1 )
  {
    if ( (unsigned __int64)v12 >= *a4 || (unsigned int)v11 >= v10 )
      goto LABEL_12;
    v13 = LockGuestMemory(a1, *(struct _GPA_RANGE **)(a3[1] + 8 * v11), *(_MDL **)(a4[1] + 8LL * v12), a2);
    if ( v13 < 0 )
      break;
    v11 = (unsigned int)(v11 + 1);
    v12 = v11;
    if ( (unsigned int)v11 >= v10 )
      return 0;
  }
  v14[3] = 0;
  v14[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
  v14[2] = 143;
  v14[1] = "LockChildPages";
  OnFailure((const struct ErrorSite *)v14, v13);
  if ( *a4 < (unsigned __int64)(unsigned int)v11 )
  {
LABEL_12:
    gsl::details::terminate(v8);
    JUMPOUT(0x1C0006D04LL);
  }
  v14[1] = a4[1];
  v14[0] = (unsigned int)v11;
  UnlockChildPages(v14);
  return (unsigned int)v13;
}


// ==================== 0x1c0006d0c: ?LockGuestMemory@@YAJAEAUVirtualMachineFile@@PEAU_GPA_RANGE@@PEAU_MDL@@I@Z ====================
__int64 __fastcall LockGuestMemory(struct VirtualMachineFile *a1, struct _GPA_RANGE *a2, _MDL *a3, char a4)
{
  unsigned int v8; // r15d
  __int64 v9; // r11
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx
  _MDL *v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // r15
  __int64 v16; // [rsp+20h] [rbp-C8h] BYREF
  PRKAPC_STATE v17; // [rsp+28h] [rbp-C0h] BYREF
  const char *v18; // [rsp+30h] [rbp-B8h]
  __int64 v19; // [rsp+38h] [rbp-B0h]
  const char *v20; // [rsp+40h] [rbp-A8h]
  struct _KAPC_STATE *p_ApcState; // [rsp+48h] [rbp-A0h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+70h] [rbp-78h] BYREF

  util::AcquireSharedLock(&v16, (__int64)a1 + 88);
  v8 = (unsigned int)(*(_DWORD *)a2 + *((_DWORD *)a2 + 1) + 4095) >> 12;
  v9 = *((_QWORD *)a1 + 13);
  v10 = *((_QWORD *)a1 + 14) >> 12;
  v11 = 0;
  if ( v8 != 0 )
  {
    v12 = a3 + 1;
    while ( 1 )
    {
      v13 = *(_QWORD *)((char *)&v12->Size + a2 - (struct _GPA_RANGE *)&a3[1]);
      if ( v13 >= v10 )
        break;
      v12->Next = (struct _MDL *)(v9 + (v13 << 12));
      ++v11;
      v12 = (_MDL *)((char *)v12 + 8);
      if ( v11 >= v8 )
        goto LABEL_5;
    }
    v17 = (PRKAPC_STATE)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v18 = "LockGuestMemory";
    v19 = 81;
    v20 = "%#llx %#zx";
    OnFailure((const struct ErrorSite *)&v17, -1073741819);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EX_PUSH_LOCK *,void (*)(_EX_PUSH_LOCK *),&void util::ReleaseSharedLock(_EX_PUSH_LOCK *),wistd::integral_constant<unsigned __int64,2>,_EX_PUSH_LOCK *,_EX_PUSH_LOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EX_PUSH_LOCK *,void (*)(_EX_PUSH_LOCK *),&void util::ReleaseSharedLock(_EX_PUSH_LOCK *),wistd::integral_constant<unsigned __int64,2>,_EX_PUSH_LOCK *,_EX_PUSH_LOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _EX_PUSH_LOCK *, void (*)(struct _EX_PUSH_LOCK *), &void util::ReleaseSharedLock(struct _EX_PUSH_LOCK *), struct wistd::integral_constant<unsigned __int64, 2>, struct _EX_PUSH_LOCK *, struct _EX_PUSH_LOCK *, 0, std::nullptr_t>>> *)&v16);
    return 3221225477LL;
  }
  else
  {
LABEL_5:
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*((PRKPROCESS *)a1 + 12), &ApcState);
    p_ApcState = &ApcState;
    wil::scope_exit<<lambda_33518dc734835b711a9e7f6f385320da> >(&v17, &p_ApcState);
    v14 = v8 << 12;
    a3->Next = nullptr;
    a3->Size = 8 * (((unsigned __int64)(v14 + 4095) >> 12) + 6);
    a3->MdlFlags = 0;
    a3->StartVa = nullptr;
    *(_QWORD *)&a3->ByteCount = (unsigned int)v14;
    MmProbeAndLockSelectedPages(a3, (PFILE_SEGMENT_ELEMENT)&a3[1], 1, (LOCK_OPERATION)(2 * ((a4 & 1) == 0)));
    a3->ByteOffset = *((_DWORD *)a2 + 1);
    a3->ByteCount = *(_DWORD *)a2;
    if ( (_BYTE)v18 != 0 )
      KeUnstackDetachProcess(v17);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EX_PUSH_LOCK *,void (*)(_EX_PUSH_LOCK *),&void util::ReleaseSharedLock(_EX_PUSH_LOCK *),wistd::integral_constant<unsigned __int64,2>,_EX_PUSH_LOCK *,_EX_PUSH_LOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EX_PUSH_LOCK *,void (*)(_EX_PUSH_LOCK *),&void util::ReleaseSharedLock(_EX_PUSH_LOCK *),wistd::integral_constant<unsigned __int64,2>,_EX_PUSH_LOCK *,_EX_PUSH_LOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _EX_PUSH_LOCK *, void (*)(struct _EX_PUSH_LOCK *), &void util::ReleaseSharedLock(struct _EX_PUSH_LOCK *), struct wistd::integral_constant<unsigned __int64, 2>, struct _EX_PUSH_LOCK *, struct _EX_PUSH_LOCK *, 0, std::nullptr_t>>> *)&v16);
    return 0;
  }
}


// ==================== 0x1c0006f48: ?MapLockedGpadl@@YAJAEAUVirtualMachineFile@@AEAVLockedGpadl@@I@Z ====================
__int64 __fastcall MapLockedGpadl(struct VirtualMachineFile *a1, LockedGpadl *a2, unsigned int a3)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> *i; // r14
  __int64 v12; // rax
  unsigned int v13; // r14d
  ULONG *v14; // r15
  _MDL *Mdl; // rax
  struct _MDL *v16; // rbx
  int v17; // r15d
  struct _MDL *v18; // r15
  __int64 v19; // rax
  void *v20; // rsi
  __int64 v21; // rbx
  wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> *j; // r14
  __int64 v23; // rax
  _QWORD *v24; // rbx
  struct _MDL *v25; // rcx
  struct _MDL *v27; // rcx
  struct _MDL *v28; // rcx
  struct _MDL *v29; // rcx
  const char *v30; // [rsp+30h] [rbp-20h] BYREF
  const char *v31; // [rsp+38h] [rbp-18h]
  __int64 v32; // [rsp+40h] [rbp-10h]
  __int64 v33; // [rsp+48h] [rbp-8h]
  _QWORD *v35; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp+50h]

  v36 = a3;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 1) + 56LL) != 0 )
  {
    v32 = 155;
    v4 = 0xC0000708;
LABEL_39:
    v33 = 0;
    v30 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v31 = "MapLockedGpadl";
    OnFailure((const struct ErrorSite *)&v30, v4);
    return v4;
  }
  v5 = operator new(0x38u);
  v6 = v5;
  if ( v5 == nullptr )
  {
    v32 = 161;
    v4 = 0xC000009A;
    goto LABEL_39;
  }
  *v5 = 0;
  v5[1] = 0;
  v5[2] = 0;
  v5[3] = 0;
  v5[4] = 0;
  v5[5] = 0;
  v5[6] = 0;
  v7 = *(unsigned int *)(*((_QWORD *)a2 + 1) + 20LL);
  v8 = 8 * v7 + 8;
  if ( (unsigned __int64)(8 * v7) >= 0xFFFFFFFFFFFFFFF8uLL )
    v8 = -1;
  v9 = operator new(v8);
  if ( v9 == nullptr )
  {
    v35 = nullptr;
LABEL_35:
    v32 = 167;
    v30 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v33 = 0;
    v4 = 0xC000009A;
    v31 = "MapLockedGpadl";
    OnFailure((const struct ErrorSite *)&v30, -1073741670);
    wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)&v35);
    MdlMapping::~MdlMapping((MdlMapping *)(v6 + 4));
    v29 = (struct _MDL *)v6[3];
    v6[3] = 0;
    if ( v29 != nullptr )
      IoFreeMdl(v29);
    wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)(v6 + 2));
    ExFreePoolWithTag(v6, 0);
    return v4;
  }
  *v9 = v7;
  v10 = v9 + 1;
  for ( i = (wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> *)(v9 + 1);
        v7 != 0;
        --v7 )
  {
    wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>>::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>>(i);
    i = (wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> *)((char *)i + 8);
  }
  v35 = v10;
  if ( v10 == nullptr )
    goto LABEL_35;
  v12 = *((_QWORD *)a2 + 1);
  v13 = 0;
  if ( *(_DWORD *)(v12 + 20) != 0 )
  {
    while ( 1 )
    {
      v14 = *(ULONG **)(*(_QWORD *)(v12 + 32) + 8LL * v13);
      Mdl = IoAllocateMdl((PVOID)v14[1], *v14, 0, 0, nullptr);
      v16 = Mdl;
      if ( Mdl == nullptr )
        break;
      v17 = LockGuestMemory(a1, (struct _GPA_RANGE *)v14, Mdl, v36);
      if ( v17 < 0 )
      {
        v33 = 0;
        v30 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
        v32 = 179;
        v31 = "MapLockedGpadl";
        OnFailure((const struct ErrorSite *)&v30, v17);
        IoFreeMdl(v16);
        wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)&v35);
        MdlMapping::~MdlMapping((MdlMapping *)(v6 + 4));
        v27 = (struct _MDL *)v6[3];
        v6[3] = 0;
        if ( v27 != nullptr )
          IoFreeMdl(v27);
        goto LABEL_33;
      }
      v18 = (struct _MDL *)v10[v13];
      v10[v13] = v16;
      if ( v18 != nullptr )
      {
        MmUnlockPages(v18);
        IoFreeMdl(v18);
      }
      if ( v13 != 0 )
        *(_QWORD *)v10[v13 - 1] = v10[v13];
      v12 = *((_QWORD *)a2 + 1);
      if ( ++v13 >= *(_DWORD *)(v12 + 20) )
        goto LABEL_18;
    }
    v33 = 0;
    v30 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v32 = 176;
    v31 = "MapLockedGpadl";
    OnFailure((const struct ErrorSite *)&v30, -1073741670);
    wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)&v35);
    MdlMapping::~MdlMapping((MdlMapping *)(v6 + 4));
    v28 = (struct _MDL *)v6[3];
    v6[3] = 0;
    if ( v28 != nullptr )
      IoFreeMdl(v28);
    v17 = -1073741670;
LABEL_33:
    wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)(v6 + 2));
    ExFreePoolWithTag(v6, 0);
    return (unsigned int)v17;
  }
  else
  {
LABEL_18:
    v19 = v6[2];
    v35 = nullptr;
    v6[2] = v10;
    if ( v19 != 0 )
    {
      v20 = (void *)(v19 - 8);
      v21 = *(_QWORD *)(v19 - 8);
      for ( j = (wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> *)(v19 + 8 * v21);
            v21 != 0;
            --v21 )
      {
        j = (wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> *)((char *)j - 8);
        wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>>::~unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>>(j);
      }
      if ( v20 != nullptr )
        ExFreePoolWithTag(v20, 0);
    }
    v23 = *((_QWORD *)a2 + 1);
    v24 = *(_QWORD **)(v23 + 56);
    *(_QWORD *)(v23 + 56) = v6;
    if ( v24 != nullptr )
    {
      MdlMapping::~MdlMapping((MdlMapping *)(v24 + 4));
      v25 = (struct _MDL *)v24[3];
      v24[3] = 0;
      if ( v25 != nullptr )
        IoFreeMdl(v25);
      wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)(v24 + 2));
      ExFreePoolWithTag(v24, 0);
    }
    wistd::unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>::~unique_ptr<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0],wistd::default_delete<wistd::unique_ptr<_MDL,wil::function_deleter<void (*)(_MDL *),&void UnlockAndFreeMdl(_MDL *)>> [0]>>((wistd::unique_ptr<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0], struct wistd::default_delete<class wistd::unique_ptr<_MDL, struct wil::function_deleter<void (*)(_MDL *), &void UnlockAndFreeMdl(_MDL *)>> [0]>> *)&v35);
    return 0;
  }
}


// ==================== 0x1c000733c: ?SignalVmm@@YA_NAEAUChannel@@@Z ====================
bool __fastcall SignalVmm(struct Channel *a1)
{
  struct _EX_RUNDOWN_REF *v1; // rdi
  LONG v3; // ebx

  v1 = (struct _EX_RUNDOWN_REF *)((char *)a1 + 528);
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)a1 + 66) == 0 )
    return false;
  v3 = KeSetEvent(*((PRKEVENT *)a1 + 67), 0, 0);
  ExReleaseRundownProtection(v1);
  return v3 == 0;
}


// ==================== 0x1c00073a8: UnlockChildPages ====================
void __fastcall UnlockChildPages(_QWORD *a1)
{
  PMDL *v1; // rbx
  PMDL *v2; // rdi

  v1 = (PMDL *)a1[1];
  v2 = &v1[*a1];
  while ( v1 != v2 )
    MmUnlockPages(*v1++);
}


// ==================== 0x1c00073f0: ?VmbusInterfaceDereference@@YAXPEAX@Z ====================
void __fastcall VmbusInterfaceDereference(PVOID *a1)
{
  ObfDereferenceObject(a1[3]);
}


// ==================== 0x1c0007410: ?VmbusInterfaceReference@@YAXPEAX@Z ====================
void __fastcall VmbusInterfaceReference(PVOID *a1)
{
  ObfReferenceObject(a1[3]);
}


// ==================== 0x1c0007430: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  ULONG v2; // r9d
  NTSTATUS v4; // edi
  ULONG v6; // [rsp+28h] [rbp-29h]
  BOOLEAN v7; // [rsp+30h] [rbp-21h]
  const UNICODE_STRING *v8; // [rsp+38h] [rbp-19h]
  PDEVICE_OBJECT v9; // [rsp+58h] [rbp+7h] BYREF
  struct _UNICODE_STRING DeviceName; // [rsp+60h] [rbp+Fh] BYREF
  GUID v11; // [rsp+70h] [rbp+1Fh] BYREF
  GUID ProviderId; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v13; // [rsp+90h] [rbp+3Fh]
  __int64 v14; // [rsp+98h] [rbp+47h]

  v9 = nullptr;
  DeviceName.Buffer = L"\\Device\\vmbusproxy";
  *(_QWORD *)&DeviceName.Length = 2490404;
  v11.Data1 = 0xD694AF51;
  v11.Data2 = 0xBC60u;
  v11.Data3 = 0x45B8u;
  *(_DWORD *)v11.Data4 = -239951731;
  *(_DWORD *)&v11.Data4[4] = -1469180055;
  v4 = WdmlibIoCreateDeviceSecure(DriverObject, (ULONG)RegistryPath, &DeviceName, v2, v6, v7, v8, &v11, &v9);
  if ( v4 >= 0 )
  {
    DriverObject->DriverUnload = (PDRIVER_UNLOAD)DriverUnload;
    DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)HandleIrp<&long HandleIrpCreate(_IRP *)>;
    DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)HandleIrp<&long HandleIrpCleanup(_IRP *)>;
    DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)HandleIrp<&long HandleIrpClose(_IRP *)>;
    DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)HandleIrp<&long HandleIrpIoctl(_IRP *)>;
    DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)HandleIrp<&long HandleIrpPnp(_IRP *)>;
    ProviderId = *((GUID *)EventInformation - 1);
    if ( RegHandle != 0 )
      __fastfail(5u);
    xmmword_1C000E030 = 0;
    if ( EtwRegister(&ProviderId, tlgEnableCallback, &dword_1C000E008, &RegHandle) == 0 )
      EtwSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
    v9->Flags &= ~0x80u;
    g_controlDevice = v9;
    return 0;
  }
  else
  {
    v14 = 0;
    *(_QWORD *)&ProviderId.Data1 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\proxydriver.cpp";
    v13 = 1445;
    *(_QWORD *)ProviderId.Data4 = "DriverEntry";
    OnFailure((const struct ErrorSite *)&ProviderId, v4);
    return v4;
  }
}


// ==================== 0x1c00076c4: ??2@YAPEAX_K0@Z ====================
void *__fastcall operator new(__int64 a1)
{
  return ExAllocatePool2(65, a1, 1885498742);
}


// ==================== 0x1c00076f0: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(__int64 a1)
{
  return ExAllocatePool2(64, a1, 1885498742);
}


// ==================== 0x1c000771c: ??3@YAXPEAX@Z ====================
void __fastcall operator delete(void *a1)
{
  if ( a1 != nullptr )
    ExFreePoolWithTag(a1, 0);
}


// ==================== 0x1c0007740: ?CancelRoutine@CancellableIrp@@CAXPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z ====================
static void __fastcall CancellableIrp::CancelRoutine(_DEVICE_OBJECT *a1, _IRP *a2)
{
  struct _LIST_ENTRY *Flink; // rcx

  IoReleaseCancelSpinLock(2u);
  while ( 1 )
  {
    Flink = a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
    if ( Flink != nullptr )
      break;
    _mm_pause();
  }
  if ( _InterlockedExchange64((volatile __int64 *)Flink, 0) == 0 )
  {
    a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = nullptr;
    a2 = nullptr;
  }
  KeLowerIrql(a2->CancelIrql);
  a2->IoStatus.Status = -1073741536;
  IofCompleteRequest(a2, 0);
}


// ==================== 0x1c00077a8: ?Map@MdlMapping@@QEAAJPEAU_MDL@@DKPEAPEAX@Z ====================
__int64 __fastcall MdlMapping::Map(MdlMapping *this, _MDL *a2, KPROCESSOR_MODE a3, ULONG a4, void **a5)
{
  PVOID v9; // rbx
  void *CurrentProcess; // rax
  __int64 *v12; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  PVOID v15; // rcx
  PVOID Object[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-28h] BYREF

  MdlMapping::Unmap(this);
  v9 = MmMapLockedPagesSpecifyCache(a2, a3, MmCached, nullptr, 0, a4);
  Object[1] = v9;
  if ( v9 != nullptr )
  {
    CurrentProcess = (void *)PsGetCurrentProcess();
    v12 = ReferenceObObject<_EPROCESS>(Object, CurrentProcess);
    v13 = *v12;
    *v12 = 0;
    v14 = *(void **)this;
    *(_QWORD *)this = v13;
    if ( v14 != nullptr )
      ObfDereferenceObject(v14);
    v15 = Object[0];
    Object[0] = nullptr;
    if ( v15 != nullptr )
      ObfDereferenceObject(v15);
    *((_QWORD *)this + 2) = v9;
    *((_QWORD *)this + 1) = a2;
    *a5 = v9;
    return 0;
  }
  else
  {
    v17[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\util.cpp";
    v17[1] = "MdlMapping::Map";
    v17[2] = 179;
    v17[3] = 0;
    OnFailure((const struct ErrorSite *)v17, -1073741670);
    return 3221225626LL;
  }
}


// ==================== 0x1c00078fc: ?OnFailure@@YAXAEBUErrorSite@@JZZ ====================
void OnFailure(const struct ErrorSite *a1, int a2, ...)
{
  const char *v2; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE *v6; // rcx
  int v7; // eax
  int v8; // eax
  const char *v9; // r9
  __int64 v10; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v12[5]; // [rsp+58h] [rbp-B0h] BYREF
  int v13; // [rsp+80h] [rbp-88h]
  int v14; // [rsp+84h] [rbp-84h]
  __int64 *v15; // [rsp+88h] [rbp-80h]
  int v16; // [rsp+90h] [rbp-78h]
  int v17; // [rsp+94h] [rbp-74h]
  __int64 *v18; // [rsp+98h] [rbp-70h]
  int v19; // [rsp+A0h] [rbp-68h]
  int v20; // [rsp+A4h] [rbp-64h]
  char *v21; // [rsp+A8h] [rbp-60h]
  int v23; // [rsp+B4h] [rbp-54h]
  char Dest[512]; // [rsp+B8h] [rbp-50h] BYREF
  int v25; // [rsp+2F0h] [rbp+1E8h]
  va_list Args; // [rsp+2F8h] [rbp+1F0h] BYREF

  va_start(Args, a2);
  v25 = a2;
  v2 = *((const char **)a1 + 3);
  Dest[0] = 0;
  if ( v2 != nullptr )
  {
    v11 = 0;
    if ( (unsigned int)_vsnprintf(Dest, 0x1FFu, v2, Args) > 0x1FE )
      Dest[511] = 0;
    a2 = v25;
  }
  if ( (unsigned int)dword_1C000E008 > 2 )
  {
    LODWORD(v11) = *((_DWORD *)a1 + 4);
    v4 = -1;
    LODWORD(v10) = a2;
    v5 = -1;
    do
      ++v5;
    while ( Dest[v5] != 0 );
    v23 = 0;
    v20 = 0;
    v17 = 0;
    v18 = &v10;
    v15 = &v11;
    v6 = *(_BYTE **)a1;
    v21 = Dest;
    v19 = 4;
    v16 = 4;
    if ( v6 != nullptr )
    {
      do
        ++v4;
      while ( v6[v4] != 0 );
      v7 = v4 + 1;
    }
    else
    {
      v6 = &unk_1C000C5F8;
      v7 = 1;
    }
    v14 = 0;
    v13 = v7;
    v12[4] = v6;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C000E008, &unk_1C000CF31, 0, 0, 6, v12);
    a2 = v25;
  }
  if ( g_dbgPrintErrors )
  {
    v8 = *((_DWORD *)a1 + 4);
    v9 = *(const char **)a1;
    if ( Dest[0] != 0 )
      DbgPrintEx(0, 0, "(%s:%d): %s: %#x\n", v9, v8, Dest, a2);
    else
      DbgPrintEx(0, 0, "(%s:%d): %#x\n", v9, v8, a2);
  }
}


// ==================== 0x1c0007ab8: ?Push@CompletedIrps@@QEAAXPEAU_IRP@@J@Z ====================
void __fastcall CompletedIrps::Push(CompletedIrps *this, _IRP *a2, NTSTATUS a3)
{
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rdx
  CompletedIrps **v4; // rax

  a2->IoStatus.Status = a3;
  p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&a2->Tail.Overlay.ListEntry;
  v4 = *((CompletedIrps ***)this + 1);
  if ( *v4 != this )
    __fastfail(3u);
  p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)this;
  p_ListEntry->ListEntry.Blink = (struct _LIST_ENTRY *)v4;
  *v4 = (CompletedIrps *)p_ListEntry;
  *((_QWORD *)this + 1) = p_ListEntry;
}


// ==================== 0x1c0007aec: ?Set@CancellableIrp@@QEAAJPEAU_IRP@@@Z ====================
__int64 __fastcall CancellableIrp::Set(struct _LIST_ENTRY *this, _IRP *a2)
{
  unsigned int v4; // ebx
  KIRQL v6; // al
  _QWORD v7[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]

  if ( this->Flink != nullptr )
  {
    v8 = 91;
    v4 = 0xC0000708;
LABEL_3:
    v9 = 0;
    v7[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\util.cpp";
    v7[1] = "CancellableIrp::Set";
    OnFailure((const struct ErrorSite *)v7, v4);
    return v4;
  }
  a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = nullptr;
  this->Flink = (struct _LIST_ENTRY *)a2;
  v6 = KfRaiseIrql(2u);
  _InterlockedExchange64((volatile __int64 *)&a2->CancelRoutine, (__int64)CancellableIrp::CancelRoutine);
  if ( a2->Cancel != 0 && _InterlockedExchange64((volatile __int64 *)&a2->CancelRoutine, 0) != 0 )
  {
    KeLowerIrql(v6);
    v8 = 103;
    v4 = 0xC0000120;
    goto LABEL_3;
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = this;
  KeLowerIrql(v6);
  return 0;
}


// ==================== 0x1c0007bc8: ?Take@CancellableIrp@@QEAAPEAU_IRP@@XZ ====================
_IRP *__fastcall CancellableIrp::Take(CancellableIrp *this)
{
  __int64 v1; // rdx

  v1 = _InterlockedExchange64((volatile __int64 *)this, 0);
  if ( v1 != 0 && _InterlockedExchange64((volatile __int64 *)(v1 + 104), 0) == 0 )
  {
    while ( *(_QWORD *)(v1 + 120) != 0 )
      _mm_pause();
  }
  return (_IRP *)v1;
}


// ==================== 0x1c0007bf8: ?Unmap@MdlMapping@@QEAAXXZ ====================
void __fastcall MdlMapping::Unmap(MdlMapping *this)
{
  struct _KPROCESS *v2; // rcx
  struct _KPROCESS *v3; // rcx
  struct _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(struct _KPROCESS **)this;
  if ( v2 != nullptr )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v2, &ApcState);
    MmUnmapLockedPages(*((PVOID *)this + 2), *((PMDL *)this + 1));
    KeUnstackDetachProcess(&ApcState);
    v3 = *(struct _KPROCESS **)this;
    *(_QWORD *)this = 0;
    if ( v3 != nullptr )
      ObfDereferenceObject(v3);
  }
}


// ==================== 0x1c0007c94: ??$make_unique@UChannel@@$$V@@YA?AV?$unique_ptr@UChannel@@U?$default_delete@UChannel@@@wistd@@@wistd@@XZ ====================
_QWORD *__fastcall make_unique<Channel,>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rdi

  v2 = (char *)operator new(544);
  v3 = v2;
  if ( v2 != nullptr )
  {
    memset(v2, 0, 0x220u);
    KeInitializeSpinLock((PKSPIN_LOCK)v3 + 5);
    v3[64] = 0;
    *((_QWORD *)v3 + 7) = v3 + 48;
    *((_QWORD *)v3 + 6) = v3 + 48;
    *((_QWORD *)v3 + 9) = 0;
    *((_QWORD *)v3 + 10) = 0;
    *((_QWORD *)v3 + 11) = 0;
    *((_QWORD *)v3 + 12) = 0;
    memset(v3 + 104, 0, 0xB0u);
    *((_QWORD *)v3 + 35) = 0;
    *((_DWORD *)v3 + 72) = 0;
    *(_OWORD *)(v3 + 296) = 0;
    *((_QWORD *)v3 + 39) = 0;
    *((_QWORD *)v3 + 40) = 0;
    *((_QWORD *)v3 + 41) = 0;
    KeInitializeSpinLock((PKSPIN_LOCK)v3 + 42);
    *((_QWORD *)v3 + 43) = 0;
    *((_QWORD *)v3 + 44) = 0;
    v3[360] = 0;
    *((_QWORD *)v3 + 46) = 0;
    *((_QWORD *)v3 + 47) = 0;
    *((_QWORD *)v3 + 64) = 0;
    *((_DWORD *)v3 + 130) = 0;
    *((_QWORD *)v3 + 66) = 0;
    *((_QWORD *)v3 + 67) = 0;
  }
  else
  {
    v3 = nullptr;
  }
  *a1 = v3;
  return a1;
}


// ==================== 0x1c0007ed8: ?DeleteChannel@VirtualMachine@@AEAAXAEAUChannel@@@Z ====================
void __fastcall VirtualMachine::DeleteChannel(VirtualMachine *this, Channel *a2)
{
  __int64 v2; // rcx
  _QWORD *v4; // rax

  v2 = *(_QWORD *)a2;
  if ( *(Channel **)(*(_QWORD *)a2 + 8LL) != a2 || (Channel *)*(v4 = *((_QWORD **)a2 + 1)) != a2 )
    __fastfail(3u);
  *v4 = v2;
  *(_QWORD *)(v2 + 8) = v4;
  Channel::~Channel(a2);
  ExFreePoolWithTag(a2, 0);
}


// ==================== 0x1c0007f28: ?DeviceCloseChannel@VirtualMachine@@QEAAJAEAUChannel@@AEAVCompletedIrps@@@Z ====================
__int64 __fastcall VirtualMachine::DeviceCloseChannel(VirtualMachine *this, KSPIN_LOCK *a2, CompletedIrps *a3)
{
  __int64 v5; // r8
  _IRP *v6; // rax
  CompletedIrps *v7; // r9
  VirtualMachine *v8; // rcx
  const char *v10; // [rsp+20h] [rbp-20h] BYREF
  const char *v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  const char *v13; // [rsp+38h] [rbp-8h]

  v5 = *((unsigned int *)a2 + 8);
  if ( (unsigned int)v5 < 4 )
  {
    v12 = 315;
    v10 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v11 = "VirtualMachine::DeviceCloseChannel";
    v13 = "%d";
    OnFailure((const struct ErrorSite *)&v10, -1073741436, v5, a3);
    return 3221225860LL;
  }
  else
  {
    if ( (_DWORD)v5 != 4 )
    {
      if ( (_DWORD)v5 != 5 )
      {
        v12 = 338;
        v10 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
        v11 = "VirtualMachine::DeviceCloseChannel";
        v13 = "%d";
        OnFailure((const struct ErrorSite *)&v10, -1073741823, v5, a3);
        __fastfail(5u);
      }
      v6 = CancellableIrp::Take((CancellableIrp *)(a2 + 10));
      if ( v6 != nullptr )
        CompletedIrps::Push(v7, v6, 0);
      GpadlSet::UnmapAllGpadls(a2 + 5, v7);
      VirtualMachine::ReleaseEvents(v8, (struct Channel *)a2);
      *((_DWORD *)a2 + 8) = 2;
    }
    return 0;
  }
}


// ==================== 0x1c0008038: ?DeviceCloseFile@VirtualMachine@@QEAAXAEAUChannel@@AEAVCompletedIrps@@@Z ====================
void __fastcall VirtualMachine::DeviceCloseFile(VirtualMachine *this, Channel *a2, CompletedIrps *a3)
{
  VirtualMachine *v6; // rcx
  VirtualMachine *v7; // rcx
  __int64 v8; // r8
  _IRP *v9; // rax
  _IRP *v10; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  GpadlSet::UnmapAllGpadls((KSPIN_LOCK *)a2 + 5, a3);
  WorkQueue::Rundown(*((WorkQueue **)a2 + 39));
  VirtualMachine::ReleaseEvents(v6, a2);
  v8 = *((unsigned int *)a2 + 8);
  if ( (unsigned int)v8 < 2 )
    goto LABEL_13;
  if ( (_DWORD)v8 != 2 && (_DWORD)v8 != 3 && (_DWORD)v8 != 4 && (_DWORD)v8 != 5 )
  {
    v11[2] = 210;
    v11[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v11[1] = "VirtualMachine::DeviceCloseFile";
    v11[3] = "%d";
    OnFailure((const struct ErrorSite *)v11, -1073741823, v8, (unsigned int)(v8 - 5));
    __fastfail(5u);
  }
  v9 = CancellableIrp::Take((Channel *)((char *)a2 + 72));
  if ( v9 != nullptr )
    CompletedIrps::Push(a3, v9, -1073741642);
  v10 = CancellableIrp::Take((Channel *)((char *)a2 + 80));
  if ( v10 != nullptr )
    CompletedIrps::Push(a3, v10, 0);
  *((_DWORD *)a2 + 8) = 6;
  if ( *((_BYTE *)this + 16) != 0 )
LABEL_13:
    VirtualMachine::DeleteChannel(v7, a2);
  else
    VirtualMachine::WakeVmm(this, a3);
}


// ==================== 0x1c000815c: ?DeviceCompleteOpen@VirtualMachine@@QEAAJAEAUChannel@@JAEAVCompletedIrps@@@Z ====================
__int64 __fastcall VirtualMachine::DeviceCompleteOpen(VirtualMachine *this, Channel *a2, __int64 a3, CompletedIrps *a4)
{
  __int64 v5; // r8
  _IRP *v7; // rax
  VirtualMachine *v8; // rcx
  CompletedIrps *v9; // r9
  int v10; // r10d
  __int64 v11; // r11
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  gsl::details *Length; // rcx
  _DWORD *p_Type; // rdx
  VirtualMachine *v15; // rcx
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = *((unsigned int *)a2 + 8);
  if ( (_DWORD)v5 != 3 )
  {
    v16[2] = 416;
    v16[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v16[1] = "VirtualMachine::DeviceCompleteOpen";
    v16[3] = "%d";
    OnFailure((const struct ErrorSite *)v16, -1073741436, v5, a4);
    return 3221225860LL;
  }
  v7 = CancellableIrp::Take((Channel *)((char *)a2 + 72));
  if ( v7 != nullptr )
  {
    CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction != 14
      || (CurrentStackLocation->Parameters.Read.ByteOffset.LowPart & 3) != 0 )
    {
      Length = nullptr;
      p_Type = nullptr;
    }
    else
    {
      Length = (gsl::details *)CurrentStackLocation->Parameters.Read.Length;
      p_Type = &v7->AssociatedIrp.MasterIrp->Type;
      if ( p_Type == nullptr && Length != nullptr )
        goto LABEL_17;
    }
    if ( (unsigned __int64)Length >= 4 )
    {
      *p_Type = v10;
      v7->IoStatus.Information = 4;
      CompletedIrps::Push(v9, v7, 0);
      goto LABEL_12;
    }
LABEL_17:
    gsl::details::terminate(Length);
    JUMPOUT(0x1C0008267LL);
  }
LABEL_12:
  if ( v10 < 0 )
  {
    GpadlSet::UnmapAllGpadls((KSPIN_LOCK *)a2 + 5, v9);
    VirtualMachine::ReleaseEvents(v15, a2);
    WorkQueue::Rundown(*((WorkQueue **)a2 + 39));
    *((_DWORD *)a2 + 8) = 2;
  }
  else
  {
    *((_DWORD *)a2 + 8) = 4;
    if ( *(_BYTE *)(v11 + 16) != 0 )
      VirtualMachine::VmmCloseChannel(v8, a2, v9);
  }
  return 0;
}


// ==================== 0x1c0008270: ?DeviceCreateChannel@VirtualMachine@@QEAAJPEAPEAUChannel@@@Z ====================
__int64 __fastcall VirtualMachine::DeviceCreateChannel(VirtualMachine *this, struct _EX_RUNDOWN_REF **a2)
{
  struct _EX_RUNDOWN_REF *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  struct WorkQueue *Count; // rcx
  ULONG_PTR v9; // rcx
  VirtualMachine **v10; // rax
  const char *v11; // [rsp+20h] [rbp-20h] BYREF
  const char *v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+38h] [rbp-8h]
  PVOID P; // [rsp+60h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 16) != 0 )
  {
    v14 = 0;
    v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v13 = 121;
    v12 = "VirtualMachine::DeviceCreateChannel";
    OnFailure((const struct ErrorSite *)&v11, -1073741436);
    return 3221225860LL;
  }
  make_unique<Channel,>(&P);
  v5 = (struct _EX_RUNDOWN_REF *)P;
  if ( P == nullptr )
  {
    v14 = 0;
    v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v13 = 127;
    v12 = "VirtualMachine::DeviceCreateChannel";
    OnFailure((const struct ErrorSite *)&v11, -1073741670);
    return 3221225626LL;
  }
  v6 = operator new(64);
  v7 = v6;
  if ( v6 != nullptr )
  {
    *v6 = 1;
    KeInitializeSpinLock(v6 + 1);
    *((_BYTE *)v7 + 56) = 0;
    v7[3] = v7 + 2;
    v7[2] = v7 + 2;
    KeInitializeEvent((PRKEVENT)(v7 + 4), NotificationEvent, 0);
  }
  else
  {
    v7 = nullptr;
  }
  Count = (struct WorkQueue *)v5[39].Count;
  v5[39].Count = (ULONG_PTR)v7;
  if ( Count != nullptr )
    WorkQueue::Dereference(Count);
  if ( v5[39].Count == 0 )
  {
    v14 = 0;
    v11 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v13 = 133;
    v12 = "VirtualMachine::DeviceCreateChannel";
    OnFailure((const struct ErrorSite *)&v11, -1073741670);
    Channel::~Channel((Channel *)v5);
    ExFreePoolWithTag(v5, 0);
    return 3221225626LL;
  }
  ExWaitForRundownProtectionRelease(v5 + 66);
  v9 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = v9 + 1;
  v5[2].Count = v9;
  v10 = *((VirtualMachine ***)this + 1);
  if ( *v10 != this )
    __fastfail(3u);
  v5[1].Count = (ULONG_PTR)v10;
  v5->Count = (ULONG_PTR)this;
  *v10 = (VirtualMachine *)v5;
  *((_QWORD *)this + 1) = v5;
  *a2 = v5;
  return 0;
}


// ==================== 0x1c0008440: ?DeviceIoctlOffer@VirtualMachine@@QEAAJAEAUChannel@@PEAU_IRP@@AEBU_VMBUS_OFFER_CHANNEL_INPUT_PARAMETERS@@AEAVCompletedIrps@@@Z ====================
__int64 __fastcall VirtualMachine::DeviceIoctlOffer(
        VirtualMachine *this,
        Channel *a2,
        _IRP *a3,
        const struct _VMBUS_OFFER_CHANNEL_INPUT_PARAMETERS *a4,
        CompletedIrps *a5)
{
  unsigned int v9; // ebx
  void *v11; // rcx
  PVOID v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  PVOID v15; // rbx
  KPROCESSOR_MODE RequestorMode; // r9
  NTSTATUS v17; // eax
  unsigned int v18; // esi
  KPROCESSOR_MODE v19; // r9
  void *v20; // rcx
  NTSTATUS v21; // eax
  unsigned int v22; // r15d
  void *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  CompletedIrps *v27; // rdx
  __int64 v28; // rcx
  PVOID Object; // [rsp+30h] [rbp-30h] BYREF
  char *v30; // [rsp+38h] [rbp-28h] BYREF
  const char *v31; // [rsp+40h] [rbp-20h] BYREF
  __int64 v32; // [rsp+48h] [rbp-18h]
  const char *v33; // [rsp+50h] [rbp-10h]
  __int64 v34; // [rsp+90h] [rbp+30h] BYREF

  if ( *((_BYTE *)this + 16) != 0 )
  {
    v32 = 220;
    v30 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v33 = nullptr;
    v9 = 0xC0000184;
    v31 = "VirtualMachine::DeviceIoctlOffer";
    OnFailure((const struct ErrorSite *)&v30, -1073741436);
    return v9;
  }
  if ( *((_DWORD *)a2 + 8) != 0 )
  {
    v32 = 225;
    v30 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v9 = 0xC0000184;
    v31 = "VirtualMachine::DeviceIoctlOffer";
    v33 = "%d";
    OnFailure((const struct ErrorSite *)&v30, -1073741436);
    return v9;
  }
  v11 = *((void **)a4 + 22);
  v12 = nullptr;
  v34 = 0;
  if ( __PAIR128__(*((_QWORD *)a4 + 23), (unsigned __int64)v11) == 0 )
  {
    Object = nullptr;
    v30 = (char *)&v34;
    v31 = nullptr;
    LOBYTE(v32) = 1;
    v9 = ExCreateDpcEvent(&v31, &Object, (char *)a2 + 384);
    if ( (_BYTE)v32 != 0 )
    {
      v13 = *(_QWORD *)v30;
      *(_QWORD *)v30 = v31;
      if ( v13 != 0 )
        ExDeleteDpcEvent();
    }
    if ( (v9 & 0x80000000) != 0 )
    {
      v32 = 259;
      v30 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v33 = nullptr;
      v31 = "VirtualMachine::DeviceIoctlOffer";
      OnFailure((const struct ErrorSite *)&v30, v9);
      v14 = v34;
      v34 = 0;
      if ( v14 != 0 )
        ExDeleteDpcEvent();
      return v9;
    }
    v15 = Object;
    ObfReferenceObject(Object);
    goto LABEL_31;
  }
  RequestorMode = a3->RequestorMode;
  Object = nullptr;
  v17 = ObReferenceObjectByHandle(v11, 2u, (POBJECT_TYPE)ExEventObjectType, RequestorMode, &Object, nullptr);
  v15 = Object;
  v18 = v17;
  if ( v17 >= 0 )
  {
    v19 = a3->RequestorMode;
    v20 = *((void **)a4 + 23);
    Object = nullptr;
    v21 = ObReferenceObjectByHandle(v20, 2u, (POBJECT_TYPE)ExEventObjectType, v19, &Object, nullptr);
    v12 = Object;
    v22 = v21;
    if ( v21 >= 0 )
    {
      if ( Object == v15 )
      {
        v12 = nullptr;
        if ( Object != nullptr )
          ObfDereferenceObject(Object);
      }
LABEL_31:
      *(_OWORD *)((char *)a2 + 104) = *(_OWORD *)a4;
      *(_OWORD *)((char *)a2 + 120) = *((_OWORD *)a4 + 1);
      *(_OWORD *)((char *)a2 + 136) = *((_OWORD *)a4 + 2);
      *(_OWORD *)((char *)a2 + 152) = *((_OWORD *)a4 + 3);
      *(_OWORD *)((char *)a2 + 168) = *((_OWORD *)a4 + 4);
      *(_OWORD *)((char *)a2 + 184) = *((_OWORD *)a4 + 5);
      *(_OWORD *)((char *)a2 + 200) = *((_OWORD *)a4 + 6);
      *(_OWORD *)((char *)a2 + 216) = *((_OWORD *)a4 + 7);
      *(_OWORD *)((char *)a2 + 232) = *((_OWORD *)a4 + 8);
      *(_OWORD *)((char *)a2 + 248) = *((_OWORD *)a4 + 9);
      *(_OWORD *)((char *)a2 + 264) = *((_OWORD *)a4 + 10);
      v23 = *((void **)a2 + 40);
      *((_QWORD *)a2 + 40) = v15;
      if ( v23 != nullptr )
        ObfDereferenceObject(v23);
      v24 = *((void **)a2 + 41);
      *((_QWORD *)a2 + 41) = v12;
      if ( v24 != nullptr )
        ObfDereferenceObject(v24);
      v25 = *((_QWORD *)a2 + 47);
      v26 = v34;
      v34 = 0;
      *((_QWORD *)a2 + 47) = v26;
      if ( v25 != 0 )
        ExDeleteDpcEvent();
      v27 = a5;
      *((_DWORD *)a2 + 8) = 1;
      VirtualMachine::WakeVmm(this, v27);
      v28 = v34;
      v34 = 0;
      if ( v28 != 0 )
        ExDeleteDpcEvent();
      return 0;
    }
    v32 = 249;
    v30 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v33 = nullptr;
    v31 = "VirtualMachine::DeviceIoctlOffer";
    OnFailure((const struct ErrorSite *)&v30, v21);
    if ( v34 != 0 )
      ExDeleteDpcEvent();
    if ( v12 != nullptr )
      ObfDereferenceObject(v12);
    if ( v15 != nullptr )
      ObfDereferenceObject(v15);
    return v22;
  }
  else
  {
    v32 = 241;
    v30 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v33 = nullptr;
    v31 = "VirtualMachine::DeviceIoctlOffer";
    OnFailure((const struct ErrorSite *)&v30, v17);
    if ( v34 != 0 )
      ExDeleteDpcEvent();
    if ( v15 != nullptr )
      ObfDereferenceObject(v15);
    return v18;
  }
}


// ==================== 0x1c0008868: ?FillNextActionIrp@VirtualMachine@@AEAA_NPEAUVMBUS_PROXY_NEXT_ACTION_OUTPUT@@PEAJ@Z ====================
char __fastcall VirtualMachine::FillNextActionIrp(VirtualMachine *this, __m128i *a2, int *a3)
{
  VirtualMachine *v3; // rax
  VirtualMachine *v5; // rbx
  int v6; // r8d
  __m128i v8; // xmm0

  v3 = *(VirtualMachine **)this;
  if ( *(VirtualMachine **)this == this )
    return 0;
  while ( 1 )
  {
    v5 = v3;
    v3 = *(VirtualMachine **)v3;
    v6 = *((_DWORD *)v5 + 8);
    if ( v6 == 1 )
      break;
    if ( v6 == 6 )
    {
      a2->m128i_i32[0] = 2;
      a2->m128i_i64[1] = *((_QWORD *)v5 + 2);
      *((_DWORD *)v5 + 8) = 7;
      *a3 = 0;
      return 1;
    }
    if ( *((int *)v5 + 74) > 0 )
    {
      a2->m128i_i32[0] = 3;
      a2->m128i_i64[1] = *((_QWORD *)v5 + 2);
      v8 = *(__m128i *)((char *)v5 + 296);
      *a3 = 0;
      a2[1] = v8;
      *(__m128i *)((char *)v5 + 296) = (__m128i)0LL;
      return 1;
    }
    if ( v3 == this )
      return 0;
  }
  *a3 = FillOfferAction(v5, (struct VMBUS_PROXY_NEXT_ACTION_OUTPUT *)a2);
  *((_DWORD *)v5 + 8) = 2;
  return 1;
}


// ==================== 0x1c0008914: ?FillOfferAction@@YAJAEAUChannel@@PEAUVMBUS_PROXY_NEXT_ACTION_OUTPUT@@@Z ====================
__int64 __fastcall FillOfferAction(struct Channel *a1, struct VMBUS_PROXY_NEXT_ACTION_OUTPUT *a2)
{
  HANDLE v2; // rbx
  NTSTATUS v5; // eax
  unsigned int v6; // edi
  void *v8; // rcx
  NTSTATUS v9; // eax
  HANDLE v10; // rax
  __int128 v11; // xmm1
  const char *v12; // [rsp+40h] [rbp-20h] BYREF
  const char *v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]
  HANDLE Handle; // [rsp+80h] [rbp+20h] BYREF
  HANDLE v17; // [rsp+90h] [rbp+30h] BYREF

  v2 = nullptr;
  Handle = nullptr;
  v5 = ObOpenObjectByPointer(*((PVOID *)a1 + 40), 0, nullptr, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &Handle);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *((void **)a1 + 41);
    v17 = nullptr;
    if ( v8 != nullptr )
    {
      v9 = ObOpenObjectByPointer(v8, 0, nullptr, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &v17);
      v6 = v9;
      if ( v9 < 0 )
      {
        v14 = 43;
        v12 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
        v15 = 0;
        v13 = "FillOfferAction";
        OnFailure((const struct ErrorSite *)&v12, v9);
        if ( v17 != nullptr )
          ZwClose(v17);
        goto LABEL_3;
      }
      v2 = v17;
    }
    *(_DWORD *)a2 = 1;
    *((_QWORD *)a2 + 1) = *((_QWORD *)a1 + 2);
    v10 = Handle;
    *((_OWORD *)a2 + 1) = *(_OWORD *)((char *)a1 + 104);
    *((_OWORD *)a2 + 2) = *(_OWORD *)((char *)a1 + 120);
    *((_OWORD *)a2 + 3) = *(_OWORD *)((char *)a1 + 136);
    *((_OWORD *)a2 + 4) = *(_OWORD *)((char *)a1 + 152);
    *((_OWORD *)a2 + 5) = *(_OWORD *)((char *)a1 + 168);
    *((_OWORD *)a2 + 6) = *(_OWORD *)((char *)a1 + 184);
    *((_OWORD *)a2 + 7) = *(_OWORD *)((char *)a1 + 200);
    *((_OWORD *)a2 + 8) = *(_OWORD *)((char *)a1 + 216);
    *((_OWORD *)a2 + 9) = *(_OWORD *)((char *)a1 + 232);
    *((_OWORD *)a2 + 10) = *(_OWORD *)((char *)a1 + 248);
    v11 = *(_OWORD *)((char *)a1 + 264);
    *((_QWORD *)a2 + 24) = v10;
    *((_QWORD *)a2 + 25) = v2;
    *((_OWORD *)a2 + 11) = v11;
    return 0;
  }
  v14 = 31;
  v12 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
  v15 = 0;
  v13 = "FillOfferAction";
  OnFailure((const struct ErrorSite *)&v12, v5);
LABEL_3:
  if ( Handle != nullptr )
    ZwClose(Handle);
  return v6;
}


// ==================== 0x1c0008b14: ?ReleaseEvents@VirtualMachine@@AEAAXAEAUChannel@@@Z ====================
void __fastcall VirtualMachine::ReleaseEvents(VirtualMachine *this, struct _EX_RUNDOWN_REF *a2)
{
  PVOID Ptr; // rcx

  if ( a2[67].Count != 0 )
  {
    ExWaitForRundownProtectionRelease(a2 + 66);
    Ptr = a2[67].Ptr;
    a2[67].Count = 0;
    if ( Ptr != nullptr )
      ObfDereferenceObject(Ptr);
  }
}


// ==================== 0x1c0008b68: ?VmmCleanupFile@VirtualMachine@@QEAAXAEAVCompletedIrps@@@Z ====================
void __fastcall VirtualMachine::VmmCleanupFile(VirtualMachine *this, CompletedIrps *a2)
{
  _IRP *v4; // rax
  VirtualMachine *v5; // r12
  VirtualMachine *v6; // r14
  KIRQL v7; // al
  PVOID *v8; // rcx
  struct Gpadl *v9; // rbx
  struct Gpadl *v10; // r11
  PVOID **v11; // r11
  PVOID *v12; // rax
  PVOID *v13; // rbx
  Gpadl *v14; // rdi
  _IRP *v15; // rax
  _IRP *v16; // rax
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  VirtualMachine *v21; // rcx
  int v22; // ecx
  VirtualMachine *v23; // rcx
  PVOID P; // [rsp+20h] [rbp-40h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-38h]
  __m128i v26; // [rsp+30h] [rbp-30h]
  __m128i v27; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+50h] [rbp-10h]
  const char *v29; // [rsp+58h] [rbp-8h]

  *((_BYTE *)this + 16) = 1;
  v4 = CancellableIrp::Take((VirtualMachine *)((char *)this + 32));
  if ( v4 != nullptr )
    CompletedIrps::Push(a2, v4, -1073741536);
  v5 = *(VirtualMachine **)this;
  while ( v5 != this )
  {
    v6 = v5;
    v5 = *(VirtualMachine **)v5;
    p_P = &P;
    P = &P;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6 + 5);
    v26.m128i_i64[0] = (__int64)v6 + 40;
    v9 = *((struct Gpadl **)v6 + 6);
    v26.m128i_i8[8] = v7;
    *((_BYTE *)v6 + 64) = 0;
    while ( v9 != (VirtualMachine *)((char *)v6 + 48) )
    {
      v10 = v9;
      v9 = *(struct Gpadl **)v9;
      *((_BYTE *)v10 + 49) = 1;
      if ( GpadlSet::RemoveGpadlIfUnreferenced((GpadlSet *)v8, v10, a2) != 0 )
      {
        v12 = p_P;
        if ( *p_P != &P )
          __fastfail(3u);
        v11[1] = p_P;
        v8 = &P;
        *v11 = &P;
        *v12 = v11;
        p_P = (PVOID *)v11;
      }
    }
    if ( v6 != (VirtualMachine *)-40LL )
    {
      v27 = v26;
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v27);
    }
    v13 = (PVOID *)P;
    while ( v13 != &P )
    {
      v14 = (Gpadl *)v13;
      v13 = (PVOID *)*v13;
      if ( v14 != nullptr )
      {
        Gpadl::~Gpadl(v14);
        ExFreePoolWithTag(v14, 0);
      }
    }
    p_P = &P;
    P = &P;
    v15 = CancellableIrp::Take((VirtualMachine *)((char *)v6 + 80));
    if ( v15 != nullptr )
      CompletedIrps::Push(a2, v15, -1073741536);
    v16 = CancellableIrp::Take((VirtualMachine *)((char *)v6 + 72));
    if ( v16 != nullptr )
      CompletedIrps::Push(a2, v16, -1073741536);
    v17 = *((_DWORD *)v6 + 8);
    if ( v17 != 0 )
    {
      v18 = v17 - 1;
      if ( v18 != 0 )
      {
        v19 = v18 - 1;
        if ( v19 != 0 )
        {
          v20 = v19 - 1;
          if ( v20 != 0 )
          {
            v21 = (VirtualMachine *)(unsigned int)(v20 - 1);
            if ( (_DWORD)v21 != 0 )
            {
              v22 = (_DWORD)v21 - 1;
              if ( v22 != 0 )
              {
                v23 = (VirtualMachine *)(unsigned int)(v22 - 1);
                if ( (unsigned int)v23 > 1 )
                {
                  v28 = 837;
                  v27.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
                  v27.m128i_i64[1] = (__int64)"VirtualMachine::VmmCleanupFile";
                  v29 = "%d";
                  OnFailure((const struct ErrorSite *)&v27, -1073741823);
                  __fastfail(5u);
                }
                VirtualMachine::DeleteChannel(v23, v6);
              }
            }
            else
            {
              VirtualMachine::VmmCloseChannel(v21, v6, a2);
            }
          }
        }
      }
    }
  }
}


// ==================== 0x1c0008da0: ?VmmCloseChannel@VirtualMachine@@QEAAXAEAUChannel@@AEAVCompletedIrps@@@Z ====================
void __fastcall VirtualMachine::VmmCloseChannel(VirtualMachine *this, WorkQueue **a2, CompletedIrps *a3)
{
  _IRP *v4; // rax
  CompletedIrps *v5; // r10
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r9
  struct _IRP *MasterIrp; // rdx
  gsl::details *Length; // rcx

  v4 = CancellableIrp::Take((CancellableIrp *)(a2 + 11));
  if ( v4 != nullptr )
  {
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction != 14
      || (CurrentStackLocation->Parameters.Read.ByteOffset.LowPart & 3) != 0 )
    {
      Length = nullptr;
      MasterIrp = nullptr;
    }
    else
    {
      MasterIrp = v4->AssociatedIrp.MasterIrp;
      Length = (gsl::details *)CurrentStackLocation->Parameters.Read.Length;
      if ( MasterIrp == nullptr && CurrentStackLocation->Parameters.Read.Length != 0 )
        goto LABEL_11;
    }
    if ( (unsigned __int64)Length >= 4 )
    {
      MasterIrp->Type = 3;
      MasterIrp->Size = 0u;
      v4->IoStatus.Information = 4;
      CompletedIrps::Push(v5, v4, 0);
      goto LABEL_10;
    }
LABEL_11:
    gsl::details::terminate(Length);
    JUMPOUT(0x1C0008E29LL);
  }
LABEL_10:
  WorkQueue::Rundown(a2[39]);
  *((_DWORD *)a2 + 8) = 5;
}


// ==================== 0x1c0008e30: ?VmmIoctlCreateGpadl@VirtualMachine@@QEAAJAEBUVMBUS_PROXY_CREATE_GPADL_INPUT@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
__int64 __fastcall VirtualMachine::VmmIoctlCreateGpadl(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 *v3; // r9
  unsigned int v5; // ebx
  __int64 v6; // r8
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v10; // r8
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  const char *v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  PVOID v16; // rbx
  __int64 v17; // r9
  const char *v18; // [rsp+30h] [rbp-20h] BYREF
  const char *v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  const char *v21; // [rsp+48h] [rbp-8h]
  PVOID P; // [rsp+60h] [rbp+10h] BYREF

  v3 = a3;
  if ( *(_BYTE *)(a1 + 16) != 0 )
  {
    v20 = 731;
    v5 = 0xC0000184;
LABEL_3:
    v21 = nullptr;
    v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v19 = "VirtualMachine::VmmIoctlCreateGpadl";
    OnFailure((const struct ErrorSite *)&v18, v5, a3, v3);
    return v5;
  }
  v6 = *a2;
  v7 = *(_QWORD **)a1;
  do
  {
    if ( v7 == (_QWORD *)a1 )
    {
      v20 = 735;
      v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v5 = 0xC0000225;
      v19 = "VirtualMachine::VmmIoctlCreateGpadl";
      v21 = "%lld";
      OnFailure((const struct ErrorSite *)&v18, -1073741275, v6, v3);
      return v5;
    }
    v8 = v7;
    v7 = (_QWORD *)*v7;
  }
  while ( v8[2] != v6 );
  v10 = *((unsigned int *)v8 + 8);
  if ( (unsigned int)v10 < 2 )
  {
    v20 = 740;
    v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v5 = 0xC0000184;
    v19 = "VirtualMachine::VmmIoctlCreateGpadl";
    v21 = "%d";
    OnFailure((const struct ErrorSite *)&v18, -1073741436, v10, v3);
    return v5;
  }
  if ( (_DWORD)v10 != 2 && (_DWORD)v10 != 3 && (_DWORD)v10 != 4 && (_DWORD)v10 != 5 && (unsigned int)(v10 - 6) >= 2 )
  {
    v20 = 756;
    v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v19 = "VirtualMachine::VmmIoctlCreateGpadl";
    v21 = "%d";
    OnFailure((const struct ErrorSite *)&v18, -1073741823, v10, v3);
    __fastfail(5u);
  }
  v11 = *((unsigned int *)a2 + 4);
  v12 = *v3;
  if ( *v3 < v11 || (v13 = (const char *)*((unsigned int *)a2 + 5), v12 - v11 < (unsigned __int64)v13) )
  {
    v17 = *((unsigned int *)a2 + 5);
    v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v5 = 0xC000000D;
    v19 = "VirtualMachine::VmmIoctlCreateGpadl";
    v20 = 762;
    v21 = "%u %u %zu";
    OnFailure((const struct ErrorSite *)&v18, -1073741811, v11, v17, v12);
    return v5;
  }
  v14 = v3[1];
  P = nullptr;
  v19 = (const char *)(v11 + v14);
  LODWORD(v14) = *((_DWORD *)a2 + 2);
  v18 = v13;
  v15 = Gpadl::Create(v14, *((_DWORD *)a2 + 3), (unsigned __int64 *)&v18, (Gpadl **)&P);
  if ( v15 >= 0 )
  {
    v5 = GpadlSet::AddGpadl(v8 + 5, (Gpadl **)&P);
    if ( (v5 & 0x80000000) != 0 )
    {
      v20 = 768;
      goto LABEL_3;
    }
    return 0;
  }
  else
  {
    v21 = nullptr;
    v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v20 = 767;
    v19 = "VirtualMachine::VmmIoctlCreateGpadl";
    OnFailure((const struct ErrorSite *)&v18, v15);
    v16 = P;
    if ( P != nullptr )
    {
      Gpadl::~Gpadl((Gpadl *)P);
      ExFreePoolWithTag(v16, 0);
    }
    return (unsigned int)v15;
  }
}


// ==================== 0x1c00090c0: ?VmmIoctlOpenChannel@VirtualMachine@@QEAAJPEAU_IRP@@AEBUVMBUS_PROXY_OPEN_CHANNEL_INPUT@@PEAUVMBUS_PROXY_OPEN_CHANNEL_OUTPUT@@AEAVCompletedIrps@@@Z ====================
__int64 __fastcall VirtualMachine::VmmIoctlOpenChannel(
        VirtualMachine *this,
        _IRP *a2,
        const struct VMBUS_PROXY_OPEN_CHANNEL_INPUT *a3,
        struct VMBUS_PROXY_OPEN_CHANNEL_OUTPUT *a4,
        CompletedIrps *a5)
{
  unsigned int v7; // ebx
  __int64 v8; // r8
  VirtualMachine *v9; // rax
  VirtualMachine *v10; // rsi
  __int64 v12; // r8
  void *v13; // rcx
  PVOID v14; // r14
  KPROCESSOR_MODE RequestorMode; // r9
  NTSTATUS v16; // eax
  _IRP *v17; // rax
  _IRP *v18; // r9
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  struct _IRP *MasterIrp; // rcx
  unsigned __int64 Length; // rax
  CompletedIrps *v22; // rcx
  _IRP *v23; // rax
  _IRP *v24; // r9
  struct _IO_STACK_LOCATION *v25; // rdx
  unsigned __int64 v26; // rax
  CompletedIrps *v27; // rcx
  __int64 v28; // rbx
  void *v29; // rcx
  KIRQL v30; // al
  _QWORD v31[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v32; // [rsp+40h] [rbp-10h]
  const char *v33; // [rsp+48h] [rbp-8h]
  PVOID Object; // [rsp+70h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 16) != 0 )
  {
    v33 = nullptr;
    v31[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v32 = 566;
    v7 = 0xC0000184;
    v31[1] = "VirtualMachine::VmmIoctlOpenChannel";
    OnFailure((const struct ErrorSite *)v31, -1073741436, a3, a4);
    return v7;
  }
  v8 = *(_QWORD *)a3;
  v9 = *(VirtualMachine **)this;
  do
  {
    if ( v9 == this )
    {
      v32 = 570;
      v31[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v7 = 0xC0000225;
      v31[1] = "VirtualMachine::VmmIoctlOpenChannel";
      v33 = "%lld";
      OnFailure((const struct ErrorSite *)v31, -1073741275, v8, a4);
      return v7;
    }
    v10 = v9;
    v9 = *(VirtualMachine **)v9;
  }
  while ( *((_QWORD *)v10 + 2) != v8 );
  v12 = *((unsigned int *)v10 + 8);
  if ( (unsigned int)v12 < 2 )
    goto LABEL_48;
  if ( (_DWORD)v12 != 2 )
  {
    if ( (_DWORD)v12 != 3 && (_DWORD)v12 != 4 && (_DWORD)v12 != 5 )
    {
      if ( (unsigned int)(v12 - 6) >= 2 )
      {
        v32 = 591;
        v31[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
        v31[1] = "VirtualMachine::VmmIoctlOpenChannel";
        v33 = "%d";
        OnFailure((const struct ErrorSite *)v31, -1073741823, v12, a4);
        __fastfail(5u);
      }
      *(_DWORD *)a4 = -1073741642;
      return 0;
    }
LABEL_48:
    v32 = 578;
    v31[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v7 = 0xC0000184;
    v31[1] = "VirtualMachine::VmmIoctlOpenChannel";
    v33 = "%d";
    OnFailure((const struct ErrorSite *)v31, -1073741436, v12, a4);
    return v7;
  }
  v13 = *((void **)a3 + 3);
  v14 = nullptr;
  if ( v13 != nullptr )
  {
    RequestorMode = a2->RequestorMode;
    Object = nullptr;
    v16 = ObReferenceObjectByHandle(v13, 2u, (POBJECT_TYPE)ExEventObjectType, RequestorMode, &Object, nullptr);
    v14 = Object;
    v7 = v16;
    if ( v16 < 0 )
    {
      v32 = 603;
      goto LABEL_19;
    }
  }
  v7 = CancellableIrp::Set((struct _LIST_ENTRY *)((char *)v10 + 72), a2);
  if ( (v7 & 0x80000000) != 0 )
  {
    v32 = 606;
LABEL_19:
    v33 = nullptr;
    v31[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v31[1] = "VirtualMachine::VmmIoctlOpenChannel";
    OnFailure((const struct ErrorSite *)v31, v7);
    if ( v14 != nullptr )
      ObfDereferenceObject(v14);
    return v7;
  }
  *((_QWORD *)v10 + 35) = *((_QWORD *)a3 + 1);
  *((_DWORD *)v10 + 72) = *((_DWORD *)a3 + 4);
  v17 = CancellableIrp::Take((VirtualMachine *)((char *)v10 + 88));
  v18 = v17;
  if ( v17 != nullptr )
  {
    CurrentStackLocation = v17->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction != 14
      || (CurrentStackLocation->Parameters.Read.ByteOffset.LowPart & 3) != 0 )
    {
      Length = 0;
      MasterIrp = nullptr;
    }
    else
    {
      MasterIrp = v17->AssociatedIrp.MasterIrp;
      Length = CurrentStackLocation->Parameters.Read.Length;
      if ( MasterIrp == nullptr && CurrentStackLocation->Parameters.Read.Length != 0 )
        goto LABEL_49;
    }
    if ( Length < 4 )
      goto LABEL_49;
    MasterIrp->Type = 1;
    MasterIrp->Size = 0u;
    v22 = a5;
    v18->IoStatus.Information = 4;
    CompletedIrps::Push(v22, v18, 0);
  }
  v23 = CancellableIrp::Take((VirtualMachine *)((char *)v10 + 96));
  v24 = v23;
  if ( v23 != nullptr )
  {
    v25 = v23->Tail.Overlay.CurrentStackLocation;
    if ( v25->MajorFunction != 14 || (v25->Parameters.Read.ByteOffset.LowPart & 3) != 0 )
    {
      v26 = 0;
      MasterIrp = nullptr;
    }
    else
    {
      MasterIrp = v23->AssociatedIrp.MasterIrp;
      v26 = v25->Parameters.Read.Length;
      if ( MasterIrp == nullptr && v25->Parameters.Read.Length != 0 )
        goto LABEL_49;
    }
    if ( v26 >= 0xC )
    {
      *(_QWORD *)&MasterIrp->Type = *((_QWORD *)a3 + 1);
      LODWORD(MasterIrp->MdlAddress) = *((_DWORD *)a3 + 4);
      v27 = a5;
      v24->IoStatus.Information = 12;
      CompletedIrps::Push(v27, v24, 0);
      goto LABEL_41;
    }
LABEL_49:
    gsl::details::terminate((gsl::details *)MasterIrp);
    JUMPOUT(0x1C00094D7LL);
  }
LABEL_41:
  v28 = *((_QWORD *)v10 + 39);
  v31[0] = v28 + 8;
  LOBYTE(v31[1]) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v28 + 8));
  *(_BYTE *)(v28 + 56) = 1;
  if ( v28 != -8 )
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v31);
  if ( v14 != nullptr )
  {
    v29 = *((void **)v10 + 67);
    *((_QWORD *)v10 + 67) = v14;
    if ( v29 != nullptr )
      ObfDereferenceObject(v29);
    ExReInitializeRundownProtection((PEX_RUNDOWN_REF)v10 + 66);
  }
  v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10 + 5);
  v31[0] = (char *)v10 + 40;
  LOBYTE(v31[1]) = v30;
  *((_BYTE *)v10 + 64) = 1;
  wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v31);
  *((_DWORD *)v10 + 8) = 3;
  return 259;
}


// ==================== 0x1c00094e0: ?VmmIoctlSetVmName@VirtualMachine@@QEAAJAEBUVMBUS_PROXY_SET_VM_NAME_INPUT@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
__int64 __fastcall VirtualMachine::VmmIoctlSetVmName(__int64 a1, __int128 *a2, unsigned __int64 *a3)
{
  unsigned __int64 v4; // rdx
  unsigned __int16 v7; // r9
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  size_t v10; // r12
  wchar_t *v11; // rbx
  gsl::details *v13; // rcx
  unsigned __int64 v14; // rdx
  __int16 v15; // ax
  __int128 v16; // xmm0
  unsigned __int64 v17[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+48h] [rbp-8h]

  v4 = *((unsigned __int16 *)a2 + 8);
  v7 = (unsigned __int16)v4 >> 1;
  if ( (unsigned __int16)((unsigned __int16)v4 >> 1) > 0x80u
    || (v8 = *((unsigned __int16 *)a2 + 9), v9 = *a3, *a3 < v8)
    || v9 - v8 < v4
    || (v4 & 1) != 0 )
  {
    v20 = 0;
    *(_QWORD *)&v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v19 = 517;
    *((_QWORD *)&v18 + 1) = "VirtualMachine::VmmIoctlSetVmName";
    OnFailure((const struct ErrorSite *)&v18, -1073741811);
  }
  else
  {
    v10 = v7;
    v11 = (wchar_t *)operator new(2LL * v7);
    if ( v11 == nullptr )
    {
      v20 = 0;
      *(_QWORD *)&v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
      v19 = 524;
      *((_QWORD *)&v18 + 1) = "VirtualMachine::VmmIoctlSetVmName";
      OnFailure((const struct ErrorSite *)&v18, -1073741670);
      return 3221225626LL;
    }
    v13 = (gsl::details *)*((unsigned __int16 *)a2 + 9);
    v14 = *((unsigned __int16 *)a2 + 8);
    if ( v9 < (unsigned __int64)v13 || v9 - (unsigned __int64)v13 < v14 )
    {
      gsl::details::terminate(v13);
      JUMPOUT(0x1C000972BLL);
    }
    v18 = __PAIR128__((unsigned __int64)v13 + a3[1], v14);
    if ( (v14 & 1) != 0 )
    {
      v20 = 0;
      *(_QWORD *)&v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\util.h";
      v19 = 162;
      *((_QWORD *)&v18 + 1) = "CopyBytes";
      OnFailure((const struct ErrorSite *)&v18, -1073741823);
      __fastfail(5u);
    }
    v17[0] = 2 * v10;
    v17[1] = (unsigned __int64)v11;
    gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>((unsigned __int64 *)&v18, v17);
    if ( wcsnlen(v11, v10) == v10 )
    {
      RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 40));
      *(_DWORD *)(a1 + 44) = 0;
      v15 = *((_WORD *)a2 + 8);
      v16 = *a2;
      *(_WORD *)(a1 + 40) = v15;
      *(_WORD *)(a1 + 42) = v15;
      *(__int128 *)(a1 + 56) = v16;
      *(_QWORD *)(a1 + 48) = v11;
      return 0;
    }
    v20 = 0;
    *(_QWORD *)&v18 = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\vm.cpp";
    v19 = 532;
    *((_QWORD *)&v18 + 1) = "VirtualMachine::VmmIoctlSetVmName";
    OnFailure((const struct ErrorSite *)&v18, -1073741811);
    ExFreePoolWithTag(v11, 0);
  }
  return 3221225485LL;
}


// ==================== 0x1c0009734: ?WakeVmm@VirtualMachine@@AEAAXAEAVCompletedIrps@@@Z ====================
void __fastcall VirtualMachine::WakeVmm(VirtualMachine *this, CompletedIrps *a2)
{
  struct _LIST_ENTRY *v2; // rsi
  _IRP *v4; // rax
  VirtualMachine *v5; // r9
  _IRP *v6; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __m128i *MasterIrp; // rdx
  gsl::details *Length; // rcx
  NTSTATUS v10; // r8d
  int v11; // eax
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct _LIST_ENTRY *)((char *)this + 32);
  v4 = CancellableIrp::Take((VirtualMachine *)((char *)this + 32));
  v6 = v4;
  if ( v4 == nullptr )
    return;
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction != 14 || (CurrentStackLocation->Parameters.Read.ByteOffset.LowPart & 3) != 0 )
  {
    Length = nullptr;
    MasterIrp = nullptr;
  }
  else
  {
    MasterIrp = (__m128i *)v6->AssociatedIrp.MasterIrp;
    Length = (gsl::details *)CurrentStackLocation->Parameters.Read.Length;
    if ( MasterIrp == nullptr && CurrentStackLocation->Parameters.Read.Length != 0 )
    {
LABEL_16:
      gsl::details::terminate(Length);
      JUMPOUT(0x1C00097EELL);
    }
  }
  if ( (unsigned __int64)Length < 0xD0 )
    goto LABEL_16;
  v12 = 0;
  if ( VirtualMachine::FillNextActionIrp(v5, MasterIrp, &v12) != 0 )
  {
    v10 = v12;
    if ( v12 >= 0 )
      v6->IoStatus.Information = 208;
    goto LABEL_12;
  }
  v11 = CancellableIrp::Set(v2, v6);
  if ( v11 < 0 )
  {
    v10 = v11;
LABEL_12:
    CompletedIrps::Push(a2, v6, v10);
  }
}


// ==================== 0x1c0009860: ?Dereference@WorkQueue@@SAXPEAV1@@Z ====================
static void __fastcall WorkQueue::Dereference(struct WorkQueue *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)a1, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 != 0 )
      __fastfail(0xEu);
    if ( a1 != nullptr )
    {
      if ( *((struct WorkQueue **)a1 + 2) != (struct WorkQueue *)((char *)a1 + 16) )
      {
        v4[3] = 0;
        v4[0] = "onecore\\vm\\dv\\vmbus\\proxy\\sys\\util.h";
        v4[2] = 64;
        v4[1] = "ListHead::~ListHead";
        OnFailure((const struct ErrorSite *)v4, -1073741823);
        __fastfail(5u);
      }
      ExFreePoolWithTag(a1, 0);
    }
  }
}


// ==================== 0x1c00098e8: ?Run@WorkQueue@@QEAAJXZ ====================
__int64 __fastcall WorkQueue::Run(WorkQueue *this)
{
  _QWORD **v2; // r12
  char v3; // bl
  _QWORD *v4; // r14
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  void (__fastcall *v7)(__int64); // rsi
  __int64 v8; // rbx
  void *v9; // rdi
  __m128i v11; // [rsp+30h] [rbp-30h]
  __m128i v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+58h] [rbp-8h]

  if ( PsIsThreadTerminating(KeGetCurrentThread()) != 0 )
    return 3221225547LL;
  v2 = (_QWORD **)((char *)this + 16);
  while ( 1 )
  {
    KeEnterCriticalRegion();
    v3 = 0;
    v4 = nullptr;
    v11.m128i_i8[8] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)this + 1);
    v5 = *v2;
    if ( *v2 == v2 )
    {
      if ( *((_BYTE *)this + 56) != 0 )
        KeResetEvent((PRKEVENT)((char *)this + 32));
      else
        v3 = 1;
    }
    else
    {
      v4 = *v2;
      if ( (_QWORD **)v5[1] != v2 || (_QWORD *)(v6 = (_QWORD *)*v5)[1] != v4 )
        __fastfail(3u);
      *v2 = v6;
      v6[1] = v2;
    }
    if ( this != (WorkQueue *)-8LL )
    {
      v11.m128i_i64[0] = (__int64)this + 8;
      v12 = v11;
      wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)&v12);
    }
    if ( v4 != nullptr )
    {
      v7 = (void (__fastcall *)(__int64))v4[3];
      v8 = v4[4];
      v4[3] = 0;
      v4[4] = 0;
      v9 = (void *)v4[5];
      v4[1] = v4;
      *v4 = v4;
      ObfReferenceObject(v9);
      v7(v8);
      ObfDereferenceObject(v9);
      if ( KeAreAllApcsDisabled() != 0 )
      {
        v13 = 102;
        v12.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\proxy\\sys\\workqueue.cpp";
        v14 = 0;
        v12.m128i_i64[1] = (__int64)"WorkQueue::Run";
        OnFailure((const struct ErrorSite *)&v12, -1073741823);
        __fastfail(5u);
      }
      KeLeaveCriticalRegion();
      goto LABEL_17;
    }
    KeLeaveCriticalRegion();
    if ( v3 != 0 )
      return 0;
    if ( KeWaitForSingleObject((char *)this + 32, UserRequest, 1, 1u, nullptr) == 192 )
      return 192;
LABEL_17:
    if ( PsIsThreadTerminating(KeGetCurrentThread()) != 0 )
      return 3221225547LL;
  }
}


// ==================== 0x1c0009b04: ?Rundown@WorkQueue@@QEAAXXZ ====================
void __fastcall WorkQueue::Rundown(WorkQueue *this)
{
  char *v1; // rdi
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)this + 8;
  v3[0] = (char *)this + 8;
  LOBYTE(v3[1]) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)this + 1);
  *((_BYTE *)this + 56) = 0;
  KeSetEvent((PRKEVENT)((char *)this + 32), 0, 0);
  if ( v1 != nullptr )
    wil::details::kspin_lock_saved_irql::Release((const struct wil::details::kspin_lock_saved_irql *)v3);
}


// ==================== 0x1c0009b8c: WdmlibRtlInitUnicodeStringEx ====================
NTSTATUS __stdcall WdmlibRtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned __int16 v2; // r8
  unsigned __int64 v3; // rax
  unsigned __int16 v5; // ax

  v2 = 0;
  if ( SourceString != nullptr )
  {
    v3 = -1;
    do
      ++v3;
    while ( SourceString[v3] != 0 );
    if ( v3 > 0x7FFE )
      return -1073741562;
    v5 = 2 * v3;
    v2 = v5 + 2;
  }
  else
  {
    SourceString = nullptr;
    v5 = 0;
  }
  DestinationString->Length = v5;
  DestinationString->MaximumLength = v2;
  DestinationString->Buffer = (wchar_t *)SourceString;
  return 0;
}


// ==================== 0x1c0009bd8: ?ReadFromUser@@YAJV?$span@W4byte@gsl@@$0?0@gsl@@PEDX@Z ====================
__int64 __fastcall ReadFromUser(size_t *a1, const void *a2)
{
  size_t v2; // r8
  void *v3; // rcx

  v2 = *a1;
  v3 = (void *)a1[1];
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    a2 = (const void *)MmUserProbeAddress;
  RtlCopyVolatileMemory(v3, a2, v2);
  return 0;
}


// ==================== 0x1c0009c44: ?WriteToUser@@YAJPECXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
__int64 __fastcall WriteToUser(void *a1, size_t *a2)
{
  size_t v2; // r8
  const void *v3; // rdx

  v2 = *a2;
  v3 = (const void *)a2[1];
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    a1 = (void *)MmUserProbeAddress;
  RtlCopyVolatileMemory(a1, v3, v2);
  return 0;
}


// ==================== 0x1c0009cb0: VmbusRdmaCopyChildPages ====================
__int64 __fastcall VmbusRdmaCopyChildPages(__int64 a1)
{
  __int64 v2; // r14
  char v3; // r13
  unsigned int v4; // r12d
  unsigned __int64 v5; // rdx
  void *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r15
  PVOID v10; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  int v13; // r14d
  unsigned __int64 v15; // rax
  __int64 v16; // rdi
  unsigned int v17; // r9d
  __int64 v18; // rax
  unsigned int v19; // ebx
  __m128i v20; // [rsp+30h] [rbp-39h]
  __m128i v21; // [rsp+40h] [rbp-29h]
  __m128i v22; // [rsp+50h] [rbp-19h]
  __m128i v23; // [rsp+60h] [rbp-9h] BYREF
  __int64 v24; // [rsp+70h] [rbp+7h]
  __int64 v25; // [rsp+78h] [rbp+Fh]
  unsigned int v26; // [rsp+D0h] [rbp+67h]
  __m128i v27; // [rsp+D8h] [rbp+6Fh]
  __int64 v28; // [rsp+E8h] [rbp+7Fh]

  v2 = 0;
  v3 = 0;
  v28 = 0;
  v4 = 0;
  v26 = 0;
  if ( *(_DWORD *)(a1 + 40) != 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
    v6 = **(void ***)(a1 + 32);
    v27 = *(__m128i *)*(_QWORD *)(a1 + 32);
    while ( v3 == 0 )
    {
      v7 = v4;
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * v4);
      if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
      {
        v9 = *(_QWORD *)(v8 + 24);
      }
      else
      {
        v10 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, nullptr, 0, 0x40000010u);
        v5 = v27.m128i_u64[1];
        v6 = (void *)v27.m128i_i64[0];
        v9 = (__int64)v10;
      }
      if ( v9 == 0 )
      {
        v24 = 209;
        v19 = 0xC000009A;
        goto LABEL_45;
      }
      v11 = *(unsigned int *)(v8 + 40);
      if ( *(_DWORD *)(v8 + 40) != 0 )
      {
        while ( v3 == 0 )
        {
          v12 = v5;
          if ( v11 < v5 )
            v12 = v11;
          if ( *(_BYTE *)(a1 + 48) != 0 )
          {
            if ( v12 == -1 )
            {
              v20.m128i_i64[0] = v11;
              if ( v11 == -1 )
                goto LABEL_48;
            }
            else
            {
              if ( v11 < v12 )
                goto LABEL_48;
              v20.m128i_i64[0] = v12;
            }
            v20.m128i_i64[1] = v9;
            v23 = v20;
            v13 = ReadFromUser((size_t *)&v23, v6);
            if ( v13 < 0 )
            {
              v24 = 218;
LABEL_20:
              v25 = 0;
              v23.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
              v23.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPages";
              OnFailure((const struct ErrorSite *)&v23, v13);
              return (unsigned int)v13;
            }
          }
          else
          {
            if ( v12 == -1 )
            {
              if ( v11 == -1 )
                goto LABEL_48;
              v15 = v11;
            }
            else
            {
              if ( v11 < v12 )
                goto LABEL_48;
              v15 = v12;
            }
            v21.m128i_i64[0] = v15;
            v21.m128i_i64[1] = v9;
            if ( v9 == 0 && v15 != 0 )
            {
LABEL_48:
              gsl::details::terminate((gsl::details *)v7);
              JUMPOUT(0x1C0009F85LL);
            }
            v23 = v21;
            v13 = WriteToUser(v6, (size_t *)&v23);
            if ( v13 < 0 )
            {
              v24 = 222;
              goto LABEL_20;
            }
          }
          if ( v11 < v12 )
            goto LABEL_48;
          v16 = v11 - v12;
          v22.m128i_i64[0] = v16;
          if ( v16 == -1 )
            goto LABEL_48;
          v5 = v27.m128i_u64[1];
          v2 = v12 + v28;
          v22.m128i_i64[1] = v9 + v12;
          v23 = v22;
          v28 += v12;
          if ( v12 == v27.m128i_i64[1] )
          {
            v17 = v26 + 1;
            v26 = v17;
            if ( v17 >= *(_DWORD *)(a1 + 44) )
            {
              v6 = (void *)v27.m128i_i64[0];
              v3 = 1;
              goto LABEL_37;
            }
            v18 = *(_QWORD *)(a1 + 32);
            v7 = 2LL * v17;
            v5 = *(_QWORD *)(v18 + 16LL * v17 + 8);
            v6 = *(void **)(v18 + 16LL * v17);
          }
          else
          {
            v5 = v27.m128i_i64[1] - v12;
            v6 = (void *)(v12 + v27.m128i_i64[0]);
          }
          v27.m128i_i64[0] = (__int64)v6;
          v27.m128i_i64[1] = v5;
LABEL_37:
          if ( v16 == 0 )
            break;
          v9 = v23.m128i_i64[1];
          v11 = v23.m128i_i64[0];
        }
      }
      if ( ++v4 >= *(_DWORD *)(a1 + 40) )
        break;
    }
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL) = v2;
  if ( *(_BYTE *)(a1 + 48) != 0 )
  {
    if ( v3 != 0 )
      return 0;
  }
  else if ( v4 >= *(_DWORD *)(a1 + 40) )
  {
    return 0;
  }
  v24 = 259;
  v19 = 0x80000005;
LABEL_45:
  v25 = 0;
  v23.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
  v23.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPages";
  OnFailure((const struct ErrorSite *)&v23, v19);
  return v19;
}


// ==================== 0x1c0009f8c: PkParseGpaRanges ====================
__int64 __fastcall PkParseGpaRanges(char *a1, unsigned int a2, unsigned int a3, char **a4)
{
  unsigned int v4; // r11d
  __int64 v5; // rbp
  signed int v6; // eax
  unsigned int v7; // esi
  char *v9; // r10
  char **i; // rbx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  char *v16; // rcx
  char *v17; // rdx
  __int64 v18; // rax

  v4 = 0;
  v5 = a2;
  v6 = 0;
  v7 = 0;
  v9 = a1;
  if ( a3 == 0 )
    return 0;
  for ( i = a4; v6 >= 0; ++i )
  {
    v11 = (unsigned __int64)&a1[v5 - (_QWORD)v9];
    if ( v11 < 8 )
      break;
    v12 = *(unsigned int *)v9;
    if ( (_DWORD)v12 == 0 )
      return 3221225485LL;
    v13 = *((_DWORD *)v9 + 1);
    if ( v13 >= 0x1000 )
      return 3221225485LL;
    v14 = (v12 + (unsigned __int64)(v13 & 0xFFF) + 4095) >> 12;
    if ( (unsigned int)v14 > 0xFFFFF )
      return 3221225485LL;
    if ( v4 + (unsigned int)v14 < v4 )
      return 3221225621LL;
    v4 += v14;
    v15 = 8LL * (unsigned int)v14 + 8;
    if ( v15 > v11 )
      break;
    if ( a4 != nullptr )
      *i = v9;
    v16 = &v9[v15];
    v17 = v9;
    v18 = -1;
    if ( v16 >= v9 )
      v18 = (__int64)v16;
    v9 = (char *)v18;
    ++v7;
    v6 = v16 < v17 ? 0xC0000095 : 0;
    if ( v7 >= a3 )
      return 0;
  }
  return 3221225476LL;
}


// ==================== 0x1c000a210: RtlCopyVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlCopyVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}


// ==================== 0x1c000a220: RtlMoveVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlMoveVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}


// ==================== 0x1c000a230: RtlSetVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlSetVolatileMemory(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}


// ==================== 0x1c000a780: __memset_repmovs ====================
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


// ==================== 0x1c000a800: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c000a880: __memset_spec_ermsb ====================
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


// ==================== 0x1c000a9c0: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1c000aa40: __memset_spec_plain ====================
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


// ==================== 0x1c001108c: WdmlibIoCreateDeviceSecure ====================
NTSTATUS __stdcall WdmlibIoCreateDeviceSecure(
        PDRIVER_OBJECT DriverObject,
        ULONG DeviceExtensionSize,
        PUNICODE_STRING DeviceName,
        ULONG DeviceType,
        ULONG DeviceCharacteristics,
        BOOLEAN Exclusive,
        PCUNICODE_STRING DefaultSDDLString,
        LPCGUID DeviceClassGuid,
        PDEVICE_OBJECT *DeviceObject)
{
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  if ( WdmlibInitialized == 0 )
  {
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, L"IoCreateDeviceSecure");
    PfnIoCreateDeviceSecure = (__int64)MmGetSystemRoutineAddress(&DestinationString);
    if ( PfnIoCreateDeviceSecure == 0 )
      PfnIoCreateDeviceSecure = (__int64)IoDevObjCreateDeviceSecure;
    RtlInitUnicodeString(&DestinationString, L"IoValidateDeviceIoControlAccess");
    MmGetSystemRoutineAddress(&DestinationString);
    WdmlibInitialized = 1;
  }
  return ((NTSTATUS (__fastcall *)(PDRIVER_OBJECT, _QWORD, PUNICODE_STRING, __int64, _DWORD, _BYTE, const UNICODE_STRING *, LPCGUID, PDEVICE_OBJECT *))PfnIoCreateDeviceSecure)(
           DriverObject,
           0,
           DeviceName,
           62,
           0,
           0,
           &SDDL_DEVOBJ_SYS_ALL_ADM_ALL,
           DeviceClassGuid,
           DeviceObject);
}


// ==================== 0x1c0011180: IoDevObjCreateDeviceSecure ====================
__int64 __fastcall IoDevObjCreateDeviceSecure(
        PDRIVER_OBJECT DriverObject,
        __int64 a2,
        struct _UNICODE_STRING *a3,
        ULONG a4,
        ULONG a5,
        BOOLEAN a6,
        __int64 a7,
        __int64 a8,
        PDEVICE_OBJECT DeviceObject)
{
  PDEVICE_OBJECT v9; // r14
  ULONG DeviceCharacteristics; // r15d
  __int64 result; // rax
  char v14; // di
  NTSTATUS updated; // ebx
  ULONG v16; // r9d
  BOOLEAN Exclusive; // cl
  ULONG DeviceType[4]; // [rsp+40h] [rbp-30h] BYREF
  ULONG v19[2]; // [rsp+50h] [rbp-20h]
  _QWORD v20[3]; // [rsp+58h] [rbp-18h] BYREF
  ULONG DeviceExtensionSize; // [rsp+B8h] [rbp+48h]
  __int64 v22; // [rsp+C0h] [rbp+50h] BYREF
  ULONG v23; // [rsp+C8h] [rbp+58h]

  v23 = a4;
  DeviceExtensionSize = a2;
  v9 = DeviceObject;
  DeviceCharacteristics = a5;
  v22 = 0;
  *(_QWORD *)v19 = 0;
  DeviceObject->Type = 0;
  DeviceObject->Size = 0u;
  DeviceObject->ReferenceCount = 0;
  DeviceObject = nullptr;
  *(_OWORD *)DeviceType = 0;
  if ( a3 == nullptr && (DeviceCharacteristics & 0x80u) == 0 )
    return 3221225485LL;
  if ( a8 == 0 || (int)(result = PpRegStateReadCreateClassCreationSettings(a8, DriverObject, DeviceType)) >= 0 )
  {
    v14 = DeviceType[0];
    if ( (DeviceType[0] & 2) != 0 )
      goto LABEL_10;
    updated = SeSddlSecurityDescriptorFromSDDL(a7, a2, &v22);
    if ( updated >= 0 )
    {
      v14 = 2;
      DeviceType[0] = 2;
      *(_QWORD *)&DeviceType[2] = v22;
      if ( a8 == 0
        || (v20[0] = 2, v20[2] = 0, v20[1] = v22, (updated = PpRegStateUpdateStackCreationSettings(a8, v20)) >= 0) )
      {
LABEL_10:
        v16 = v23;
        Exclusive = a6;
        if ( (v14 & 1) != 0 )
          v16 = DeviceType[1];
        if ( (v14 & 4) != 0 )
          DeviceCharacteristics = v19[0];
        if ( (v14 & 8) != 0 )
          Exclusive = v19[1];
        updated = IoCreateDevice(
                    DriverObject,
                    DeviceExtensionSize,
                    a3,
                    v16,
                    DeviceCharacteristics,
                    Exclusive,
                    &DeviceObject);
        if ( updated >= 0 )
        {
          updated = IopDevObjApplyPostCreationSettings(DeviceObject);
          if ( updated >= 0 )
            *(_QWORD *)&v9->Type = DeviceObject;
          else
            IoDeleteDevice(DeviceObject);
        }
      }
    }
    if ( (v14 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)&DeviceType[2], 0);
    return (unsigned int)updated;
  }
  return result;
}


// ==================== 0x1c0011314: IopDevObjApplyPostCreationSettings ====================
NTSTATUS __fastcall IopDevObjApplyPostCreationSettings(PVOID Object, __int64 a2)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  Handle = nullptr;
  if ( (*(_DWORD *)a2 & 2) == 0 )
    return 0;
  result = SeUtilSecurityInfoFromSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
  if ( result >= 0 )
  {
    result = ObOpenObjectByPointer(Object, 0x200u, nullptr, 0, IoDeviceObjectType, 0, &Handle);
    if ( result >= 0 )
    {
      v5 = ZwSetSecurityObject(Handle, 0, *(PSECURITY_DESCRIPTOR *)(a2 + 8));
      ZwClose(Handle);
      return v5;
    }
  }
  return result;
}


// ==================== 0x1c0011404: SeSddlSecurityDescriptorFromSDDL ====================
__int64 __fastcall SeSddlSecurityDescriptorFromSDDL(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rdx
  SIZE_T v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  PVOID PoolWithTag; // rax
  void *v11; // r14
  __int64 v12; // rdx
  unsigned int v13; // ebx

  v3 = *a1;
  v6 = v3 + 2;
  if ( a1[1] == v3 + 2 )
  {
    v7 = *((_QWORD *)a1 + 1);
    v8 = v3 >> 1;
    if ( *(_WORD *)(v7 + 2 * v8) == 0 )
      return SepSddlSecurityDescriptorFromSDDLString(v7, v8, a3);
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v6, 0x73546553u);
  v11 = PoolWithTag;
  if ( PoolWithTag != nullptr )
  {
    memset(PoolWithTag, 0, *a1 + 2LL);
    memmove(v11, *((const void **)a1 + 1), *a1);
    *((_WORD *)v11 + ((unsigned __int64)*a1 >> 1)) = 0;
    v13 = SepSddlSecurityDescriptorFromSDDLString(v11, v12, a3);
    ExFreePoolWithTag(v11, 0);
    return v13;
  }
  else
  {
    *a3 = 0;
    return 3221225626LL;
  }
}


// ==================== 0x1c00114e4: SepSddlAddAceToAcl ====================
NTSTATUS __fastcall SepSddlAddAceToAcl(
        const void **a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        ACCESS_MASK AccessMask,
        int a6,
        PSID Sid)
{
  struct _ACL *v7; // rsi
  size_t v10; // rbp
  ULONG v11; // ebx
  int v12; // r15d
  unsigned int v13; // ebx
  struct _ACL *PoolWithTag; // rax
  struct _ACL *v15; // rdi

  v7 = (struct _ACL *)*a1;
  v10 = (unsigned int)*a2;
  v11 = RtlLengthSid(Sid) + 8;
  v12 = v11 + v10;
  if ( v11 + (unsigned int)v10 > v7->AclSize )
  {
    v13 = v10 + a6 * v11;
    PoolWithTag = (struct _ACL *)ExAllocatePoolWithTag(PagedPool, v13, 0x6C416553u);
    v15 = PoolWithTag;
    if ( PoolWithTag == nullptr )
      return -1073741670;
    memset(PoolWithTag, 0, v13);
    memmove(v15, *a1, v10);
    v15->AclSize = v13;
    ExFreePoolWithTag(v7, 0);
    *a1 = v15;
    v7 = v15;
  }
  *a2 = v12;
  return RtlAddAccessAllowedAce(v7, 2u, AccessMask, Sid);
}


// ==================== 0x1c00115e4: SepSddlDaclFromSDDLString ====================
__int64 __fastcall SepSddlDaclFromSDDLString(_WORD *a1, __int64 a2, int *a3, PVOID *a4)
{
  _WORD *v6; // rcx
  _WORD *v7; // rdx
  __int16 v8; // ax
  int v9; // ebp
  __int64 v10; // rcx
  unsigned int AclForString; // ebx
  _WORD *i; // rcx
  PVOID P; // [rsp+50h] [rbp+8h] BYREF
  _WORD *v15; // [rsp+60h] [rbp+18h]

  P = nullptr;
  v15 = nullptr;
  *a4 = nullptr;
  *a3 = 0;
  while ( *a1 == 32 )
    ++a1;
  if ( *a1 == 68 )
  {
    v6 = a1 + 1;
    v7 = v6;
    if ( *v6 == 58 )
    {
      v8 = v6[1];
      v9 = 4104;
      if ( v8 != 80 )
        v9 = 8;
      v10 = 2;
      if ( v8 != 80 )
        v10 = 1;
      AclForString = SepSddlGetAclForString(&v7[v10], (int)&P);
      if ( AclForString == 0 )
      {
        for ( i = v15; *i == 32; ++i )
          ;
        if ( *i == 0 )
        {
          *a4 = P;
          *a3 = v9;
          return AclForString;
        }
        AclForString = 0xC000000D;
      }
      if ( P != nullptr )
        ExFreePoolWithTag(P, 0);
      return AclForString;
    }
  }
  return 3221225485LL;
}


// ==================== 0x1c00116d0: SepSddlGetAclForString ====================
__int64 __fastcall SepSddlGetAclForString(wchar_t *Str1, const void **a2, wchar_t **a3)
{
  wchar_t *v5; // rbx
  unsigned int SidForString; // edi
  unsigned int v7; // r15d
  wchar_t *v8; // rax
  __int64 v10; // rax
  wchar_t *v11; // rax
  wchar_t *v12; // rcx
  int i; // r8d
  unsigned int v14; // edx
  _QWORD *PoolWithTag; // rax
  __int16 v16; // r13
  unsigned int v17; // r15d
  PVOID v18; // rax
  _WORD *v19; // rsi
  unsigned int v20; // r15d
  ACCESS_MASK AccessMask; // r12d
  const wchar_t *j; // rbx
  wchar_t v23; // ax
  unsigned int v24; // r12d
  wchar_t **v25; // r15
  __int64 v26; // rax
  __int64 v27; // rax
  wchar_t *v28; // rbx
  __int64 k; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  _WORD *v32; // rbx
  _WORD *v33; // rax
  const wchar_t *v34; // [rsp+40h] [rbp-18h] BYREF
  PSID Sid; // [rsp+48h] [rbp-10h]
  _WORD *v36; // [rsp+A0h] [rbp+48h] BYREF
  int v37; // [rsp+A8h] [rbp+50h]
  unsigned int v38; // [rsp+B0h] [rbp+58h]
  int v39; // [rsp+B8h] [rbp+60h] BYREF

  *a2 = nullptr;
  v5 = Str1;
  Sid = nullptr;
  SidForString = 0;
  v7 = 0;
  v8 = wcschr(Str1, 0x3Au);
  *a3 = v8;
  if ( v8 == v5 )
    return 3221225485LL;
  if ( v8 != nullptr )
  {
    v11 = v8 - 1;
  }
  else
  {
    v10 = -1;
    do
      ++v10;
    while ( v5[v10] != 0 );
    v11 = &v5[v10];
  }
  *a3 = v11;
  v12 = v5;
  for ( i = 0; v12 < v11; ++v12 )
  {
    if ( *v12 == 59 )
    {
      ++v7;
    }
    else if ( *v12 != 32 )
    {
      i = 1;
    }
  }
  v14 = v7 / 5;
  v38 = v7 / 5;
  if ( v7 != 5 * (v7 / 5) || v7 == 0 && i != 0 )
    return (unsigned int)-1073741811;
  if ( v14 == 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 8u, 0x6C416553u);
    *a2 = PoolWithTag;
    if ( PoolWithTag != nullptr )
    {
      *PoolWithTag = 524290;
      return SidForString;
    }
    return (unsigned int)-1073741670;
  }
  v16 = 8;
  v17 = 48 * v14 + 8;
  if ( v17 > 0xFFFF )
    v17 = 0xFFFF;
  v18 = ExAllocatePoolWithTag(PagedPool, v17, 0x6C416553u);
  *a2 = v18;
  v19 = v18;
  if ( v18 == nullptr )
    return (unsigned int)-1073741670;
  v39 = 8;
  memset(v18, 0, v17);
  *v19 = 2;
  v19[1] = v17;
  v20 = v38;
  *((_DWORD *)v19 + 1) = 0;
  v37 = 0;
  if ( v20 != 0 )
  {
    while ( 1 )
    {
      AccessMask = 0;
      LODWORD(v36) = 0;
      while ( *v5 == 32 )
        ++v5;
      if ( *v5 == 40 )
      {
        do
          ++v5;
        while ( *v5 == 32 );
      }
      if ( _wcsnicmp(v5, L"A", 1u) != 0 )
        break;
      for ( j = v5 + 2; *j == 32; ++j )
        ;
      if ( *j != 59 )
        break;
      do
        v23 = *++j;
      while ( *j == 32 );
      if ( v23 != 59 )
      {
        do
        {
          if ( v23 == 32 )
          {
            do
              ++j;
            while ( *j == 32 );
          }
          v24 = 0;
          v25 = &off_1C000E040;
          do
          {
            if ( _wcsnicmp(j, *v25, *((unsigned int *)v25 + 2)) == 0 )
            {
              v26 = 2LL * v24;
              AccessMask = *((_DWORD *)&off_1C000E040 + 4 * v24 + 3) | (unsigned int)v36;
              v27 = *((unsigned int *)&off_1C000E040 + 2 * v26 + 2);
              LODWORD(v36) = AccessMask;
              j += v27;
              v34 = j;
              goto LABEL_45;
            }
            ++v24;
            v25 += 2;
          }
          while ( v24 < 8 );
          v34 = j;
          SepSddlParseWideStringUlong(j, &v34, &v36);
          if ( v34 == j )
            goto LABEL_71;
          j = v34;
          AccessMask = (unsigned int)v36;
LABEL_45:
          v23 = *j;
        }
        while ( *j != 59 );
        v20 = v38;
      }
      v28 = (wchar_t *)(j + 1);
      for ( k = 2; k != 0; --k )
      {
        while ( *v28 == 32 )
          ++v28;
        if ( *v28 != 59 )
          SidForString = 0xC000000D;
        ++v28;
      }
      if ( SidForString != 0 )
        goto LABEL_72;
      while ( *v28 == 32 )
        ++v28;
      v36 = nullptr;
      SidForString = SepSddlGetSidForString(v28);
      if ( SidForString != 0 )
        goto LABEL_68;
      v32 = v36;
      if ( v36 == nullptr )
        goto LABEL_59;
      while ( *v32 == 32 )
        ++v32;
      if ( *v32 != 41 )
      {
LABEL_59:
        SidForString = 0xC0000077;
        goto LABEL_72;
      }
      v5 = v32 + 1;
      if ( Sid != nullptr )
      {
        SidForString = SepSddlAddAceToAcl(a2, &v39, v30, v31, AccessMask, v20 - v37, Sid);
        if ( SidForString != 0 )
          goto LABEL_72;
      }
      if ( *v5 == 40 )
        ++v5;
      if ( ++v37 >= v20 )
      {
LABEL_68:
        v16 = v39;
        goto LABEL_69;
      }
    }
LABEL_71:
    SidForString = 0xC000000D;
LABEL_72:
    v33 = *a2;
  }
  else
  {
LABEL_69:
    v33 = *a2;
    if ( SidForString == 0 )
    {
      v33[1] = v16;
      return SidForString;
    }
  }
  ExFreePoolWithTag(v33, 0);
  *a2 = nullptr;
  return SidForString;
}


// ==================== 0x1c0011a98: SepSddlGetSidForString ====================
__int64 __fastcall SepSddlGetSidForString(wchar_t *Str1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int *v4; // rbp
  unsigned int v5; // edi
  __int64 result; // rax
  bool v10; // zf

  v3 = 0;
  v4 = (unsigned int *)&unk_1C000E154;
  v5 = 0;
  while ( _wcsnicmp(Str1, (const wchar_t *)&unk_1C000E14C + 12 * v5, *v4) != 0 )
  {
    ++v5;
    v4 += 6;
    if ( v5 >= 0xE )
    {
      result = 3221225587LL;
      goto LABEL_9;
    }
  }
  v10 = *((_DWORD *)&unk_1C000E140 + 6 * v5 + 2) == 1;
  *a3 = &Str1[*((unsigned int *)&unk_1C000E140 + 6 * v5 + 5)];
  if ( !v10 || IoIsWdmVersionAvailable(1u, 0x20u) != 0 )
    v3 = *(__int64 *)((char *)&SeExports->SeCreateTokenPrivilege + *((_QWORD *)&unk_1C000E140 + 3 * v5));
  result = 0;
LABEL_9:
  *a2 = v3;
  return result;
}


// ==================== 0x1c0011b6c: SepSddlParseWideStringUlong ====================
__int64 __fastcall SepSddlParseWideStringUlong(unsigned __int16 *a1, unsigned __int16 **a2, unsigned int *a3)
{
  unsigned __int16 v3; // r9
  int v5; // r10d
  unsigned __int16 *v6; // r11
  unsigned int v7; // r8d
  int v8; // eax

  v3 = *a1;
  *a3 = 0;
  *a2 = a1;
  if ( v3 == 48 )
  {
    if ( ((a1[1] - 88) & 0xFFDF) == 0 )
    {
      v3 = a1[2];
      a1 += 2;
      goto LABEL_4;
    }
  }
  else if ( (unsigned __int16)(v3 - 48) > 9u )
  {
LABEL_4:
    v5 = 16;
    v6 = a1;
    v7 = 0;
    if ( v3 != 0 )
      goto LABEL_5;
    return 0;
  }
  v5 = 10;
  v6 = a1;
  v7 = 0;
  do
  {
LABEL_5:
    if ( (unsigned __int16)(v3 - 48) > 9u )
    {
      if ( v5 != 16 )
        break;
      if ( (unsigned __int16)(v3 - 65) > 5u )
      {
        if ( (unsigned __int16)(v3 - 97) > 5u )
          break;
        v8 = v3 - 87;
      }
      else
      {
        v8 = v3 - 55;
      }
    }
    else
    {
      v8 = v3 - 48;
    }
    if ( v8 + v7 * v5 < v7 )
      return 0;
    ++a1;
    v7 = v8 + v7 * v5;
    v3 = *a1;
  }
  while ( *a1 != 0 );
  if ( a1 != v6 )
  {
    *a2 = a1;
    *a3 = v7;
    return 1;
  }
  return 0;
}


// ==================== 0x1c0011c78: SepSddlSecurityDescriptorFromSDDLString ====================
__int64 __fastcall SepSddlSecurityDescriptorFromSDDLString(_WORD *a1, ULONG a2, __int64 a3)
{
  __int64 (__fastcall *SystemRoutineAddress)(_WORD *, __int64, __int64); // rax
  __int64 v6; // rdx
  __int64 result; // rax
  void *v8; // rdi
  int v9; // ebx
  PVOID PoolWithTag; // rax
  PACL Dacl; // [rsp+30h] [rbp-40h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  _WORD SecurityDescriptor[16]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp-8h]
  ULONG BufferLength; // [rsp+98h] [rbp+28h] BYREF
  int v16; // [rsp+A8h] [rbp+38h] BYREF

  BufferLength = a2;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"SeConvertStringSecurityDescriptorToSecurityDescriptor");
  SystemRoutineAddress = (__int64 (__fastcall *)(_WORD *, __int64, __int64))MmGetSystemRoutineAddress(&DestinationString);
  if ( SystemRoutineAddress == nullptr )
  {
    v16 = 0;
    BufferLength = 0;
    Dacl = nullptr;
    v8 = nullptr;
    *(_QWORD *)a3 = 0;
    memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
    v14 = 0;
    v9 = SepSddlDaclFromSDDLString(a1, v6, &v16, (PVOID *)&Dacl);
    if ( v9 >= 0 )
    {
      RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, Dacl, 0);
      SecurityDescriptor[1] |= v16;
      RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, nullptr, &BufferLength);
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferLength, 0x64536553u);
      v8 = PoolWithTag;
      if ( PoolWithTag != nullptr )
      {
        memset(PoolWithTag, 0, BufferLength);
        v9 = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v8, &BufferLength);
        if ( v9 >= 0 )
        {
          ExFreePoolWithTag(Dacl, 0);
          *(_QWORD *)a3 = v8;
          return (unsigned int)v9;
        }
      }
      else
      {
        v9 = -1073741670;
      }
    }
    if ( Dacl != nullptr )
      ExFreePoolWithTag(Dacl, 0);
    if ( v8 != nullptr )
      ExFreePoolWithTag(v8, 0);
    return (unsigned int)v9;
  }
  result = SystemRoutineAddress(a1, 1, a3);
  if ( (int)result >= 0 )
    *(_WORD *)(*(_QWORD *)a3 + 2LL) |= 8u;
  return result;
}


// ==================== 0x1c0011e1c: PiRegStateOpenClassKey ====================
__int64 __fastcall PiRegStateOpenClassKey(unsigned int *a1, __int64 a2, int a3, int *a4, _QWORD *a5)
{
  __int64 result; // rax
  int v8; // r8d
  int v9; // r9d
  HANDLE v10; // rbx
  int WstrKey; // eax
  int v12; // esi
  int v13; // edi
  int v14; // [rsp+70h] [rbp-61h] BYREF
  int v15; // [rsp+74h] [rbp-5Dh]
  HANDLE Handle; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v17[2]; // [rsp+80h] [rbp-51h] BYREF
  wchar_t Dest[40]; // [rsp+90h] [rbp-41h] BYREF

  v15 = a3;
  Handle = nullptr;
  v17[0] = 0;
  *a5 = 0;
  v14 = 0;
  if ( a4 != nullptr )
    *a4 = 0;
  result = CmRegUtilOpenExistingWstrKey(
             0,
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class",
             131097,
             &Handle);
  if ( (int)result >= 0 )
  {
    _snwprintf(
      Dest,
      0x27u,
      L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",
      *a1,
      *((unsigned __int16 *)a1 + 2),
      *((unsigned __int16 *)a1 + 3),
      *((unsigned __int8 *)a1 + 8),
      *((unsigned __int8 *)a1 + 9),
      *((unsigned __int8 *)a1 + 10),
      *((unsigned __int8 *)a1 + 11),
      *((unsigned __int8 *)a1 + 12),
      *((unsigned __int8 *)a1 + 13),
      *((unsigned __int8 *)a1 + 14),
      *((unsigned __int8 *)a1 + 15));
    v10 = Handle;
    Dest[38] = 0;
    if ( v15 != 0 )
    {
      WstrKey = CmRegUtilCreateWstrKey((_DWORD)Handle, (unsigned int)Dest, v8, v9, 0, (__int64)&v14, (__int64)v17);
      v12 = v14;
    }
    else
    {
      WstrKey = CmRegUtilOpenExistingWstrKey(Handle, Dest, 983103, v17);
      v12 = 2;
    }
    v13 = WstrKey;
    ZwClose(v10);
    if ( v13 >= 0 )
    {
      *a5 = v17[0];
      if ( a4 != nullptr )
        *a4 = v12;
    }
    return (unsigned int)v13;
  }
  return result;
}


// ==================== 0x1c0011fb8: PiRegStateReadStackCreationSettingsFromKey ====================
__int64 __fastcall PiRegStateReadStackCreationSettingsFromKey(HANDLE KeyHandle, _QWORD *a2)
{
  PVOID v4; // rsi
  NTSTATUS inited; // edi
  __int64 v6; // r8
  int FullBuffer; // eax
  __int64 v8; // r9
  PVOID v9; // rax
  int Dword; // eax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  void *v15; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  PVOID SecurityDescriptor; // [rsp+A8h] [rbp+58h] BYREF

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  SecurityDescriptor = nullptr;
  v4 = nullptr;
  P = nullptr;
  DestinationString = 0;
  inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
  if ( inited < 0
    || (FullBuffer = CmRegUtilUcValueGetFullBuffer(KeyHandle, &DestinationString, (__int64)&P),
        v4 = P,
        inited = FullBuffer,
        FullBuffer < 0) )
  {
    if ( inited == -1073741772 )
      inited = 0;
  }
  else
  {
    LOBYTE(v8) = 1;
    inited = SeCaptureSecurityDescriptor((char *)P + *((unsigned int *)P + 2), 0, 1, v8, &SecurityDescriptor);
  }
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
  if ( inited < 0 )
    goto LABEL_22;
  if ( SecurityDescriptor != nullptr )
  {
    inited = SeUtilSecurityInfoFromSecurityDescriptor(SecurityDescriptor);
    if ( inited < 0 )
      goto LABEL_22;
    v9 = SecurityDescriptor;
    *(_DWORD *)a2 |= 2u;
    a2[1] = v9;
  }
  Dword = CmRegUtilWstrValueGetDword(KeyHandle, L"DeviceType", v6, (char *)a2 + 4);
  inited = Dword;
  if ( Dword < 0 )
  {
    if ( Dword != -1073741772 )
      goto LABEL_22;
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  v12 = CmRegUtilWstrValueGetDword(KeyHandle, L"DeviceCharacteristics", v11, a2 + 2);
  inited = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -1073741772 )
      goto LABEL_22;
  }
  else
  {
    *(_DWORD *)a2 |= 4u;
  }
  v14 = CmRegUtilWstrValueGetDword(KeyHandle, L"Exclusive", v13, (char *)a2 + 20);
  inited = v14;
  if ( v14 >= 0 )
  {
    *(_DWORD *)a2 |= 8u;
    return (unsigned int)inited;
  }
  if ( v14 == -1073741772 )
    return 0;
LABEL_22:
  v15 = (void *)a2[1];
  if ( v15 != nullptr )
    ExFreePoolWithTag(v15, 0);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  return (unsigned int)inited;
}


// ==================== 0x1c001217c: PpRegStateReadCreateClassCreationSettings ====================
__int64 __fastcall PpRegStateReadCreateClassCreationSettings(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  NTSTATUS inited; // ebx
  NTSTATUS StackCreationSettingsFromKey; // eax
  void *v8; // rcx
  HANDLE v9; // rdi
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF

  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = 0;
  *(_DWORD *)(a3 + 4) = 0;
  *(_DWORD *)(a3 + 16) = 0;
  *(_DWORD *)(a3 + 20) = 0;
  v11 = 0;
  Handle = nullptr;
  *(_QWORD *)&DestinationString.Length = 0;
  result = PiRegStateOpenClassKey(a1, a2, 1, &v11, &Handle);
  if ( (int)result >= 0 )
  {
    if ( v11 == 2 )
    {
      inited = CmRegUtilOpenExistingWstrKey(Handle, L"Properties", 131097, &DestinationString);
      ZwClose(Handle);
      if ( inited < 0 )
      {
        if ( inited == -1073741772 )
          return 0;
        return (unsigned int)inited;
      }
      StackCreationSettingsFromKey = PiRegStateReadStackCreationSettingsFromKey(
                                       *(HANDLE *)&DestinationString.Length,
                                       (_QWORD *)a3);
      v8 = *(void **)&DestinationString.Length;
      inited = StackCreationSettingsFromKey;
    }
    else
    {
      v9 = Handle;
      if ( *(_QWORD *)(a2 + 48) == -24 )
      {
        inited = -1073741670;
      }
      else
      {
        DestinationString = 0;
        inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Class");
        if ( inited >= 0 )
        {
          inited = CmRegUtilUcValueSetUcString(v9, &DestinationString);
          if ( inited >= 0 )
          {
            v11 = 49;
            inited = CmRegUtilWstrValueSetWstrString(v9, L"NoDisplayClass", &v11);
            if ( inited >= 0 )
              inited = CmRegUtilWstrValueSetWstrString(v9, L"NoUseClass", &v11);
          }
        }
      }
      v8 = v9;
    }
    ZwClose(v8);
    return (unsigned int)inited;
  }
  return result;
}


// ==================== 0x1c00122e0: PpRegStateUpdateStackCreationSettings ====================
__int64 __fastcall PpRegStateUpdateStackCreationSettings(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // r8d
  __int64 v5; // r9
  void *v6; // rbx
  NTSTATUS WstrKey; // ebx
  ULONG DataSize; // r9d
  void *Data; // r10
  HANDLE KeyHandle; // [rsp+40h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  PVOID P; // [rsp+90h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+38h] BYREF

  P = nullptr;
  KeyHandle = nullptr;
  Handle = nullptr;
  result = PiRegStateOpenClassKey(a1, a2, 0, nullptr, &Handle);
  if ( (int)result >= 0 )
  {
    v6 = &PiRegStateSysAllInherittedSecurityDescriptor;
    if ( PiRegStateDiscriptor == 0 )
    {
      LOBYTE(v5) = 1;
      if ( (int)SeCaptureSecurityDescriptor(&PiRegStateSysAllInherittedSecurityDescriptor, 0, 1, v5, &P) < 0 )
      {
        PiRegStateDiscriptor = 2;
      }
      else
      {
        PiRegStateDiscriptor = 1;
        ExFreePoolWithTag(P, 0);
      }
    }
    if ( PiRegStateDiscriptor != 1 )
      v6 = nullptr;
    P = v6;
    WstrKey = CmRegUtilCreateWstrKey(
                (_DWORD)Handle,
                (unsigned int)L"Properties",
                v4,
                v5,
                (__int64)v6,
                0,
                (__int64)&KeyHandle);
    ZwClose(Handle);
    if ( WstrKey >= 0 )
    {
      RtlLengthSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
      DestinationString = 0;
      WstrKey = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
      if ( WstrKey >= 0 )
        WstrKey = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, DataSize);
      ZwClose(KeyHandle);
    }
    return (unsigned int)WstrKey;
  }
  return result;
}


// ==================== 0x1c0012448: SeUtilSecurityInfoFromSecurityDescriptor ====================
NTSTATUS __fastcall SeUtilSecurityInfoFromSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        unsigned __int8 *a2,
        _DWORD *a3)
{
  NTSTATUS result; // eax
  int v7; // ebx
  PSID Owner; // [rsp+20h] [rbp-10h] BYREF
  PACL Sacl; // [rsp+28h] [rbp-8h] BYREF
  unsigned __int8 OwnerDefaulted; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int8 SaclPresent; // [rsp+68h] [rbp+38h] BYREF

  Owner = nullptr;
  Sacl = nullptr;
  *a3 = 0;
  *a2 = 0;
  OwnerDefaulted = 0;
  SaclPresent = 0;
  result = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, &OwnerDefaulted);
  if ( result >= 0 )
  {
    v7 = Owner != nullptr;
    result = RtlGetGroupSecurityDescriptor(SecurityDescriptor, &Owner, &OwnerDefaulted);
    if ( result >= 0 )
    {
      if ( Owner != nullptr )
        v7 |= 2u;
      result = RtlGetSaclSecurityDescriptor(SecurityDescriptor, &SaclPresent, &Sacl, &OwnerDefaulted);
      if ( result >= 0 )
      {
        if ( SaclPresent != 0 )
          v7 |= 8u;
        result = RtlGetDaclSecurityDescriptor(SecurityDescriptor, &SaclPresent, &Sacl, &OwnerDefaulted);
        if ( result >= 0 )
        {
          if ( SaclPresent != 0 )
            v7 |= 4u;
          *a2 = OwnerDefaulted;
          *a3 = v7;
          return 0;
        }
      }
    }
  }
  return result;
}


// ==================== 0x1c0012544: CmRegUtilCreateWstrKey ====================
NTSTATUS __fastcall CmRegUtilCreateWstrKey(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        ULONG a4,
        void *a5,
        ULONG *a6,
        _QWORD *a7)
{
  NTSTATUS result; // eax
  void *v8; // r9
  NTSTATUS v9; // r8d
  void *v10; // rdx
  ULONG v11; // ecx
  void *KeyHandle; // [rsp+40h] [rbp-11h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp+7h] BYREF
  ULONG Disposition; // [rsp+B8h] [rbp+67h] BYREF

  Disposition = a4;
  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    *(&ObjectAttributes.Attributes + 1) = 0;
    Disposition = 0;
    KeyHandle = nullptr;
    ObjectAttributes.SecurityQualityOfService = nullptr;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.SecurityDescriptor = a5;
    ObjectAttributes.RootDirectory = v8;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    v9 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, nullptr, 0, &Disposition);
    if ( v9 >= 0 )
    {
      v11 = Disposition;
      v10 = KeyHandle;
    }
    else
    {
      v10 = nullptr;
      v11 = 0;
    }
    *a7 = v10;
    if ( a6 != nullptr )
      *a6 = v11;
    return v9;
  }
  return result;
}


// ==================== 0x1c0012614: CmRegUtilOpenExistingWstrKey ====================
NTSTATUS __fastcall CmRegUtilOpenExistingWstrKey(__int64 a1, const WCHAR *a2, __int64 a3, void **a4)
{
  NTSTATUS result; // eax
  ACCESS_MASK v6; // r9d
  void *v7; // r10
  __int128 v8; // xmm0
  void *KeyHandle; // [rsp+20h] [rbp-50h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF

  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    *(&ObjectAttributes.Attributes + 1) = 0;
    KeyHandle = nullptr;
    *a4 = nullptr;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v7;
    ObjectAttributes.Attributes = 576;
    *(__int128 *)&ObjectAttributes.SecurityDescriptor = v8;
    result = ZwOpenKey(&KeyHandle, v6, &ObjectAttributes);
    if ( result >= 0 )
      *a4 = KeyHandle;
  }
  return result;
}


// ==================== 0x1c00126a8: CmRegUtilUcValueGetFullBuffer ====================
__int64 __fastcall CmRegUtilUcValueGetFullBuffer(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        __int64 a3,
        ULONG a4,
        _QWORD *a5)
{
  int v5; // edi
  _QWORD *v7; // rsi
  ULONG Length; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rbx
  NTSTATUS v12; // edi
  _DWORD *v14; // rax
  ULONG ResultLength; // [rsp+68h] [rbp+20h] BYREF

  ResultLength = a4;
  v5 = ValueName->Length;
  v7 = a5;
  ResultLength = 0;
  Length = (v5 + 31) & 0x1FFF8;
  *a5 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, Length, 0x62527050u);
  v11 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225626LL;
  memset(PoolWithTag, 0, Length);
  v12 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, v11, Length, &ResultLength);
  if ( v12 < 0 )
  {
    ExFreePoolWithTag(v11, 0);
    if ( v12 != -2147483643 && v12 != -1073741789 )
      return (unsigned int)v12;
    v14 = ExAllocatePoolWithTag((POOL_TYPE)512, ResultLength, 0x62527050u);
    v11 = v14;
    if ( v14 != nullptr )
    {
      memset(v14, 0, ResultLength);
      v12 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, v11, ResultLength, &ResultLength);
      if ( v12 < 0 )
      {
LABEL_10:
        ExFreePoolWithTag(v11, 0);
        return (unsigned int)v12;
      }
      goto LABEL_8;
    }
    return 3221225626LL;
  }
LABEL_8:
  if ( v11[1] != 3 )
  {
    v12 = -1073741788;
    goto LABEL_10;
  }
  *v7 = v11;
  return 0;
}


// ==================== 0x1c0012824: CmRegUtilUcValueSetUcString ====================
__int64 __fastcall CmRegUtilUcValueSetUcString(HANDLE KeyHandle, PUNICODE_STRING ValueName, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rax
  unsigned int v8; // ebx
  size_t v9; // rdi
  wchar_t *PoolWithTag; // rax
  const void *v11; // rdx
  struct _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a3;
  v5 = a3[1] - v3;
  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  if ( v5 < 2 )
  {
    v9 = v3 + 2;
    UnicodeString.MaximumLength = v3 + 2;
    PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, v3 + 2, 0x63557050u);
    UnicodeString.Buffer = PoolWithTag;
    if ( PoolWithTag != nullptr )
    {
      memset(PoolWithTag, 0, v9);
      v11 = *((const void **)a3 + 1);
      UnicodeString.Length = *a3;
      memmove(UnicodeString.Buffer, v11, UnicodeString.Length);
      UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1] = 0;
      v8 = ZwSetValueKey(KeyHandle, ValueName, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
      RtlFreeUnicodeString(&UnicodeString);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * (v3 >> 1)) = 0;
    return (unsigned int)ZwSetValueKey(KeyHandle, ValueName, 0, 1u, *((PVOID *)a3 + 1), *a3 + 2);
  }
  return v8;
}


// ==================== 0x1c0012970: CmRegUtilWstrValueGetDword ====================
NTSTATUS __fastcall CmRegUtilWstrValueGetDword(__int64 a1, const WCHAR *a2, __int64 a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  void *v6; // r10
  int v7; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-38h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+48h] [rbp-20h] BYREF
  int v11; // [rsp+4Ch] [rbp-1Ch]
  int v12; // [rsp+54h] [rbp-14h]

  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  v7 = 0;
  if ( result >= 0 )
  {
    ResultLength = 0;
    result = ZwQueryValueKey(
               v6,
               &DestinationString,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x10u,
               &ResultLength);
    if ( result >= 0 )
    {
      if ( v11 == 4 )
        v7 = v12;
      else
        result = -1073741788;
    }
    *a4 = v7;
  }
  return result;
}


// ==================== 0x1c0012a14: CmRegUtilWstrValueSetWstrString ====================
NTSTATUS __fastcall CmRegUtilWstrValueSetWstrString(__int64 a1, __int64 a2, const WCHAR *a3)
{
  NTSTATUS result; // eax
  const WCHAR *v4; // r10
  void *v5; // r9
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0;
  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a3);
  if ( result >= 0 )
  {
    result = WdmlibRtlInitUnicodeStringEx(&ValueName, v4);
    if ( result >= 0 )
      return CmRegUtilUcValueSetUcString(v5, &ValueName, &DestinationString.Length);
  }
  return result;
}


// ==================== 0x1c0012a70: VmbusRdmaCopyChildPagesParseInput ====================
__int64 __fastcall VmbusRdmaCopyChildPagesParseInput(__int64 a1, const void *a2, unsigned int a3, _QWORD *a4)
{
  const struct ErrorSite *v4; // rcx
  unsigned int v5; // ebx
  int v6; // edi
  int v8; // r10d
  unsigned __int64 v9; // r13
  __int64 v10; // rax
  int v11; // edx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r12
  __int64 v15; // rax
  int v16; // edx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // edx
  unsigned __int64 v22; // rax
  size_t v23; // r14
  void *v24; // rdi
  unsigned __int64 v25; // rsi
  void *v26; // rax
  void *v27; // r15
  int v28; // r14d
  char *v29; // r15
  unsigned __int64 v30; // rax
  size_t v31; // r14
  unsigned __int64 v32; // rdx
  int v33; // r12d
  __int64 v34; // r10
  unsigned __int64 v35; // r11
  unsigned int *v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rcx
  __m128i v39; // [rsp+38h] [rbp-69h] BYREF
  __int64 v40; // [rsp+48h] [rbp-59h]
  __int64 v41; // [rsp+50h] [rbp-51h]
  const char *v42; // [rsp+58h] [rbp-49h] BYREF
  const char *v43; // [rsp+60h] [rbp-41h]
  __int64 v44; // [rsp+68h] [rbp-39h]
  __int64 v45; // [rsp+70h] [rbp-31h]
  size_t v46; // [rsp+78h] [rbp-29h] BYREF
  __int64 v47; // [rsp+80h] [rbp-21h]
  __int128 v48; // [rsp+88h] [rbp-19h] BYREF
  __int128 v49; // [rsp+98h] [rbp-9h]
  unsigned __int64 v50; // [rsp+A8h] [rbp+7h]
  unsigned __int64 v51; // [rsp+B0h] [rbp+Fh]
  unsigned __int64 v52; // [rsp+B8h] [rbp+17h]
  __m128i v53; // [rsp+C8h] [rbp+27h]

  v48 = 0;
  v49 = 0;
  if ( a3 < 0x20 )
  {
    v40 = 91;
LABEL_3:
    v41 = 0;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v4 = (const struct ErrorSite *)&v39;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
LABEL_84:
    OnFailure(v4, -1073741811);
    return 3221225485LL;
  }
  v39.m128i_i64[0] = 32;
  v39.m128i_i64[1] = (__int64)&v48;
  v5 = 0;
  v6 = ReadFromUser((size_t *)&v39, a2);
  if ( v6 < 0 )
  {
    v40 = 94;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v41 = 0;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v39, v6);
    return (unsigned int)v6;
  }
  if ( (unsigned int)(DWORD2(v49) - 1) > 0x3FF || (v8 = v49, (unsigned int)(v49 - 1) > 0x3FF) )
  {
    v44 = 98;
    v42 = "onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v4 = (const struct ErrorSite *)&v42;
    v45 = 0;
    v43 = "VmbusRdmaCopyChildPagesParseInput";
    goto LABEL_84;
  }
  if ( 8 * (unsigned __int64)(unsigned int)v49 > DWORD1(v49) )
  {
    v40 = 108;
    goto LABEL_3;
  }
  v39.m128i_i64[0] = 0;
  v9 = ((DWORD1(v49) - 8 * (_DWORD)v49) & 0xFFFFFFF8) + 48LL * (unsigned int)v49;
  v10 = 8LL * (unsigned int)v49;
  v50 = v10;
  if ( is_mul_ok(8u, (unsigned int)v49) )
  {
    v11 = 0;
  }
  else
  {
    v10 = -1;
    v11 = -1073741675;
    v50 = -1;
  }
  if ( v11 < 0 )
  {
    v40 = 130;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v41 = 0;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v39, v11, DWORD1(v49));
    __fastfail(5u);
  }
  v12 = v10 + 56;
  if ( v12 < 0x38 )
  {
    v40 = 131;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v41 = 0;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v39, v12 < 0x38 ? 0xC0000095 : 0, DWORD1(v49), -1);
    __fastfail(5u);
  }
  v13 = (v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v52 = v13;
  if ( DWORD1(v49) + v13 < v13 )
  {
    v40 = 133;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v41 = 0;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v39, DWORD1(v49) + v13 < v13 ? 0xC0000095 : 0);
    __fastfail(5u);
  }
  v39.m128i_i64[0] = 0;
  v14 = (DWORD1(v49) + v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v15 = 8LL * (unsigned int)v49;
  v51 = v15;
  if ( is_mul_ok(8u, (unsigned int)v49) )
  {
    v16 = 0;
  }
  else
  {
    v15 = -1;
    v16 = -1073741675;
    v51 = -1;
  }
  if ( v16 < 0 )
  {
    v40 = 135;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v41 = 0;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v39, v16);
    __fastfail(5u);
  }
  v17 = v14 + v15;
  if ( v17 < v14 )
  {
    v40 = 136;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v41 = 0;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v39, v17 < v14 ? 0xC0000095 : 0);
    __fastfail(5u);
  }
  v18 = (v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v39.m128i_i64[0] = v18;
  if ( v18 + v9 < v18 )
  {
    v40 = 138;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v41 = 0;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v39, v18 + v9 < v18 ? 0xC0000095 : 0);
    __fastfail(5u);
  }
  v19 = (v18 + v9 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v53.m128i_i64[0] = v19;
  v20 = 16LL * DWORD2(v49);
  v46 = v20;
  if ( is_mul_ok(0x10u, DWORD2(v49)) )
  {
    v21 = 0;
  }
  else
  {
    v20 = -1;
    v21 = -1073741675;
    v46 = -1;
  }
  if ( v21 < 0 )
  {
    v40 = 140;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v41 = 0;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v39, v21);
    __fastfail(5u);
  }
  v22 = v19 + v20;
  if ( v22 < v19 )
  {
    v40 = 141;
    v39.m128i_i64[0] = (__int64)"onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v41 = 0;
    v39.m128i_i64[1] = (__int64)"VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v39, v22 < v19 ? 0xC0000095 : 0);
    __fastfail(5u);
  }
  v23 = v22;
  v24 = nullptr;
  v25 = 0;
  if ( v22 == 0 )
    goto LABEL_39;
  v26 = operator new(v22);
  v27 = v26;
  if ( v26 != nullptr )
  {
    memset(v26, 0, v23);
    v8 = v49;
    v24 = v27;
LABEL_39:
    v25 = v23;
    v28 = 0;
    goto LABEL_41;
  }
  v44 = 61;
  v42 = "onecore\\vm\\inc\\DynamicArray.h";
  v45 = 0;
  v28 = -1073741670;
  v43 = "util::DynamicArray<enum gsl::byte>::Reset";
  OnFailure((const struct ErrorSite *)&v42, -1073741670);
  v8 = v49;
LABEL_41:
  if ( v28 < 0 )
  {
    v44 = 144;
LABEL_43:
    v45 = 0;
    v42 = "onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
    v43 = "VmbusRdmaCopyChildPagesParseInput";
    OnFailure((const struct ErrorSite *)&v42, v28);
    if ( v24 != nullptr )
      operator delete(v24);
    return (unsigned int)v28;
  }
  if ( v25 != 0 )
  {
    if ( v25 == -1 )
      goto LABEL_85;
    v29 = (char *)v24;
    if ( v24 == nullptr )
      goto LABEL_85;
  }
  else
  {
    v25 = 0;
    v29 = nullptr;
  }
  v19 = 56;
  *((_DWORD *)v24 + 10) = v8;
  *((_DWORD *)v24 + 11) = DWORD2(v49);
  if ( v25 < 0x38 || v50 != -1 && v25 - 56 < v50 )
    goto LABEL_85;
  *((_QWORD *)v24 + 2) = v29 + 56;
  if ( v25 < v14 )
    goto LABEL_85;
  v19 = v51;
  v30 = v25 - v14;
  if ( v51 == -1 )
  {
    if ( v30 == -1 )
      goto LABEL_85;
  }
  else if ( v30 < v51 )
  {
    goto LABEL_85;
  }
  v19 = v53.m128i_i64[0];
  *((_QWORD *)v24 + 3) = &v29[v14];
  if ( v25 < v19 )
    goto LABEL_85;
  v31 = v25 - v19;
  if ( v46 == -1 )
  {
    if ( v31 == -1 )
      goto LABEL_85;
  }
  else
  {
    if ( v31 < v46 )
      goto LABEL_85;
    v31 = v46;
  }
  v32 = v52;
  *((_QWORD *)v24 + 4) = &v29[v19];
  v53.m128i_i64[0] = (__int64)&v29[v19];
  *((_BYTE *)v24 + 48) = BYTE12(v49) & 1;
  v19 = DWORD1(v49);
  if ( v25 < v32 || v25 - v32 < DWORD1(v49) )
  {
LABEL_85:
    gsl::details::terminate((gsl::details *)v19);
    __debugbreak();
  }
  v46 = DWORD1(v49);
  v47 = (__int64)&v29[v32];
  v33 = ReadFromUser(&v46, (const void *)v48);
  if ( v33 >= 0 )
  {
    v47 = v53.m128i_i64[0];
    v46 = v31;
    v28 = ReadFromUser(&v46, *((const void **)&v48 + 1));
    if ( v28 < 0 )
    {
      v44 = 163;
      goto LABEL_43;
    }
    v28 = PkParseGpaRanges(&v29[v52], DWORD1(v49), *((_DWORD *)v24 + 10), *((char ***)v24 + 2));
    if ( v28 < 0 )
    {
      v44 = 170;
      goto LABEL_43;
    }
    if ( v25 >= v39.m128i_i64[0] && v25 - v39.m128i_i64[0] >= v9 )
    {
      v34 = (__int64)&v29[v39.m128i_i64[0]];
      if ( *((_DWORD *)v24 + 10) == 0 )
      {
LABEL_82:
        *a4 = v24;
        return 0;
      }
      v35 = v9;
      while ( 1 )
      {
        v36 = *(unsigned int **)(*((_QWORD *)v24 + 2) + 8LL * v5);
        v37 = v36[1] & 0xFFF;
        v38 = *v36 + 4095LL;
        *(_QWORD *)(*((_QWORD *)v24 + 3) + 8LL * v5) = v34;
        v19 = 8 * ((unsigned __int64)(v37 + v38) >> 12) + 48;
        if ( v9 < v19 )
          break;
        v9 = v35 - v19;
        v39.m128i_i64[0] = v35 - v19;
        if ( v35 - v19 == -1 )
          break;
        ++v5;
        v35 -= v19;
        v39.m128i_i64[1] = v34 + v19;
        v53 = v39;
        if ( v5 >= *((_DWORD *)v24 + 10) )
          goto LABEL_82;
        v34 = v53.m128i_i64[1];
      }
    }
    goto LABEL_85;
  }
  v44 = 160;
  v42 = "onecore\\vm\\dv\\vmbus\\common\\vmbuscommon.cpp";
  v45 = 0;
  v43 = "VmbusRdmaCopyChildPagesParseInput";
  OnFailure((const struct ErrorSite *)&v42, v33);
  if ( v24 != nullptr )
    operator delete(v24);
  return (unsigned int)v33;
}


// ==================== 0x1c0014010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

