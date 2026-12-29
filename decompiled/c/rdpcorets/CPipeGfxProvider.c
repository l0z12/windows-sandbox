// Binary: rdpcorets.dll
// Group:  CPipeGfxProvider.c
// Functions: 4

// ==================== 0x18002b898: CPipeGfxProvider::EncodeTextDirtyUpdate(tagRECT,uint,tagRECT *,unsigned __int64) ====================
__int64 __fastcall CPipeGfxProvider::EncodeTextDirtyUpdate(
        CPipeGfxProvider *this,
        tagRECT *lprcSrc,
        unsigned int a3,
        tagRECT *a4,
        unsigned __int64 a5)
{
  unsigned int v5; // ebx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  unsigned __int64 v11; // rax
  unsigned int v12; // edi
  const void *v13; // rdx
  const char *v14; // rax
  const struct _tlgProvider_t *v15; // rcx
  char *v16; // rsi
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  SurfaceNode *SurfaceIfDownsampled; // rax
  SurfaceNode *v20; // r13
  int v21; // r10d
  tagRECT *v22; // rcx
  __int64 i; // r9
  unsigned int v24; // r15d
  tagRECT *v25; // rcx
  char *v26; // rdi
  __m128i *v27; // r12
  signed __int64 v28; // rbx
  int v29; // r9d
  int *v30; // rcx
  __int64 v31; // r8
  int v33; // [rsp+50h] [rbp-31h] BYREF
  tagRECT *v34; // [rsp+58h] [rbp-29h] BYREF
  const char *v35; // [rsp+60h] [rbp-21h] BYREF
  __m128i v36; // [rsp+70h] [rbp-11h] BYREF
  const char *v37; // [rsp+80h] [rbp-1h] BYREF
  const char *v38; // [rsp+88h] [rbp+7h] BYREF

  v5 = 0;
  v34 = a4;
  v33 = 0;
  v35 = (const char *)this;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_274621755>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_274621755> *)&`wil::Feature<__WilFeatureTraits_Feature_274621755>::GetImpl'::`2'::impl) )
  {
    v11 = 16LL * a3;
    if ( v11 > 0xFFFFFFFF )
    {
      v5 = 0x80070216;
      if ( (unsigned int)CallbackContext <= 4 )
        return v5;
      v33 = a3;
      v14 = "Rejecting TEXT_DIRTY: glyph allocation overflow";
      v13 = &unk_18019A4AD;
    }
    else
    {
      v12 = v11 + 1096;
      if ( (unsigned int)v11 < 0xFFFFFBB8 )
      {
        v33 = 0;
        goto LABEL_11;
      }
      v5 = 0x80070216;
      if ( (unsigned int)CallbackContext <= 4 )
        return v5;
      v33 = 16 * a3;
      v13 = &unk_18019A478;
      v14 = "Rejecting TEXT_DIRTY: total allocation overflow";
    }
    v34 = (tagRECT *)v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)0xFFFFFFFFLL,
      v13,
      v9,
      v10,
      (const struct _tlgWrapSz<char> *)&v34,
      (const struct _tlgWrapperByVal<4> *)&v33);
    return v5;
  }
  v12 = 16 * a3 + 1096;
LABEL_11:
  v16 = (char *)operator new(v12);
  if ( v16 != nullptr )
  {
    SurfaceIfDownsampled = CPipeGfxProvider::GetSurfaceIfDownsampled(this, a5);
    v20 = SurfaceIfDownsampled;
    if ( SurfaceIfDownsampled != nullptr )
    {
      v21 = *((_DWORD *)SurfaceIfDownsampled + 295);
      v22 = lprcSrc;
      v36 = (__m128i)*lprcSrc;
      for ( i = 4; i != 0; --i )
      {
        v22->left = 100 * *(LONG *)((char *)&v22->left + (char *)&v36 - (char *)lprcSrc) / v21;
        v22 = (tagRECT *)((char *)v22 + 4);
      }
    }
    *(_DWORD *)v16 = v12;
    *((_DWORD *)v16 + 1) = 21;
    *((_DWORD *)v16 + 5) = 1;
    *((_QWORD *)v16 + 1) = a5;
    *((_DWORD *)v16 + 4) = 1;
    CopyRect((LPRECT)(v16 + 40), lprcSrc);
    v24 = 0;
    if ( a3 != 0 )
    {
      v25 = v34;
      v26 = (char *)((char *)&v36 - v16 - 1076);
      v27 = (__m128i *)v34;
      v28 = v16 - (char *)v34;
      do
      {
        if ( v20 != nullptr )
        {
          v29 = *((_DWORD *)v20 + 295);
          v30 = (__int32 *)((char *)&v27[67].m128i_i32[1] + v28);
          v31 = 4;
          v36 = *v27;
          do
          {
            *v30 = 100 * *(int *)((char *)v30 + (_QWORD)v26) / v29;
            ++v30;
            --v31;
          }
          while ( v31 != 0 );
        }
        else
        {
          CopyRect((LPRECT)&v16[16 * v24 + 1076], &v25[v24]);
        }
        v25 = v34;
        ++v24;
        ++v27;
        v26 -= 16;
      }
      while ( v24 < a3 );
      v5 = v33;
    }
    (*(void (__fastcall **)(const char *, char *))(*((_QWORD *)v35 + 1562) + 8LL))(v35 + 12496, v16);
  }
  else
  {
    v5 = 0x8007000E;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v33 = 4156;
      v37 = "BYTE allocation failed";
      LODWORD(v34) = -2147024882;
      v38 = "EncodeTextDirtyUpdate";
      v36.m128i_i64[0] = (__int64)"clientcore\\termsrv\\rdpplatform\\gfxpipe\\gfxsource\\umrdpgfxprovider.cpp";
      v35 = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v15,
        &unk_180199E47,
        v17,
        v18,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapSz<char> *)&v37);
    }
  }
  return v5;
}

// ==================== 0x1800ce880: CPipeGfxProvider::EncodeIntraSurfaceUpdate(tagRECT,int,int,unsigned __int64) ====================
__int64 __fastcall CPipeGfxProvider::EncodeIntraSurfaceUpdate(
        CPipeGfxProvider *this,
        tagRECT *lprcSrc,
        int a3,
        int a4,
        unsigned __int64 a5)
{
  unsigned int v9; // edi
  char *v10; // rbx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  SurfaceNode *SurfaceIfDownsampled; // rax
  int v14; // r9d
  tagRECT *v15; // rcx
  __int64 v16; // r8
  int v18; // [rsp+50h] [rbp-30h] BYREF
  int v19; // [rsp+54h] [rbp-2Ch] BYREF
  const char *v20; // [rsp+58h] [rbp-28h] BYREF
  const char *v21; // [rsp+60h] [rbp-20h] BYREF
  const char *v22; // [rsp+68h] [rbp-18h] BYREF
  tagRECT v23; // [rsp+70h] [rbp-10h] BYREF

  v9 = 0;
  v10 = (char *)operator new(0x438u);
  if ( v10 != nullptr )
  {
    SurfaceIfDownsampled = CPipeGfxProvider::GetSurfaceIfDownsampled(this, a5);
    if ( SurfaceIfDownsampled != nullptr )
    {
      v14 = *((_DWORD *)SurfaceIfDownsampled + 295);
      v15 = lprcSrc;
      v16 = 4;
      v23 = *lprcSrc;
      a3 = 100 * a3 / v14;
      a4 = 100 * a4 / v14;
      do
      {
        v15->left = 100 * *(LONG *)((char *)&v15->left + (char *)&v23 - (char *)lprcSrc) / v14;
        v15 = (tagRECT *)((char *)v15 + 4);
        --v16;
      }
      while ( v16 != 0 );
    }
    *(_DWORD *)v10 = 1080;
    *((_DWORD *)v10 + 1) = 19;
    *((_DWORD *)v10 + 5) = 1;
    *((_QWORD *)v10 + 1) = a5;
    *((_DWORD *)v10 + 4) = 1;
    CopyRect((LPRECT)(v10 + 40), lprcSrc);
    *((_DWORD *)v10 + 268) = a3;
    *((_DWORD *)v10 + 269) = a4;
    (*(void (__fastcall **)(char *, char *))(*((_QWORD *)this + 1562) + 8LL))((char *)this + 12496, v10);
  }
  else
  {
    v9 = 0x8007000E;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v18 = 4062;
      v20 = "BYTE allocation failed";
      v19 = -2147024882;
      v21 = "EncodeIntraSurfaceUpdate";
      v22 = "clientcore\\termsrv\\rdpplatform\\gfxpipe\\gfxsource\\umrdpgfxprovider.cpp";
      *(_QWORD *)&v23.left = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)0x8007000ELL,
        &unk_180199E47,
        v11,
        v12,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<char> *)&v20);
    }
  }
  return v9;
}

// ==================== 0x1800cea28: CPipeGfxProvider::EncodeSolidFillUpdate(tagRECT,uint,unsigned __int64) ====================
__int64 __fastcall CPipeGfxProvider::EncodeSolidFillUpdate(
        CPipeGfxProvider *this,
        tagRECT *lprcSrc,
        int a3,
        unsigned __int64 a4)
{
  unsigned int v8; // ebx
  char *v9; // rdi
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  SurfaceNode *SurfaceIfDownsampled; // rax
  int v13; // r10d
  tagRECT *v14; // rcx
  __int64 i; // r9
  int v17; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+54h] [rbp-2Ch] BYREF
  const char *v19; // [rsp+58h] [rbp-28h] BYREF
  const char *v20; // [rsp+60h] [rbp-20h] BYREF
  const char *v21; // [rsp+68h] [rbp-18h] BYREF
  tagRECT v22; // [rsp+70h] [rbp-10h] BYREF

  v8 = 0;
  v9 = (char *)operator new(0x438u);
  if ( v9 != nullptr )
  {
    SurfaceIfDownsampled = CPipeGfxProvider::GetSurfaceIfDownsampled(this, a4);
    if ( SurfaceIfDownsampled != nullptr )
    {
      v13 = *((_DWORD *)SurfaceIfDownsampled + 295);
      v14 = lprcSrc;
      v22 = *lprcSrc;
      for ( i = 4; i != 0; --i )
      {
        v14->left = 100 * *(LONG *)((char *)&v14->left + (char *)&v22 - (char *)lprcSrc) / v13;
        v14 = (tagRECT *)((char *)v14 + 4);
      }
    }
    *(_DWORD *)v9 = 1080;
    *((_DWORD *)v9 + 1) = 20;
    *((_DWORD *)v9 + 5) = 1;
    *((_QWORD *)v9 + 1) = a4;
    *((_DWORD *)v9 + 4) = 1;
    CopyRect((LPRECT)(v9 + 40), lprcSrc);
    *((_DWORD *)v9 + 268) = a3;
    (*(void (__fastcall **)(char *, char *))(*((_QWORD *)this + 1562) + 8LL))((char *)this + 12496, v9);
  }
  else
  {
    v8 = 0x8007000E;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v17 = 4097;
      v19 = "BYTE allocation failed";
      v18 = -2147024882;
      v20 = "EncodeSolidFillUpdate";
      v21 = "clientcore\\termsrv\\rdpplatform\\gfxpipe\\gfxsource\\umrdpgfxprovider.cpp";
      *(_QWORD *)&v22.left = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)0x8007000ELL,
        &unk_180199E47,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<char> *)&v19);
    }
  }
  return v8;
}

// ==================== 0x1800d26f0: CPipeGfxProvider::SetModeInfo(tagTS_MONITOR_DEF *,tagTS_MONITOR_ATTRIBUTES *,tagTS_MONITOR_VAIL_ATTRIBUTES *,ulong,tagWDLIB_REMOTEAPP_MODES,ulong) ====================
__int64 __fastcall CPipeGfxProvider::SetModeInfo(
        __int64 a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // rax
  const _GUID *v11; // r9
  const _GUID *v12; // r8
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  _OWORD *v16; // rax
  unsigned __int8 *v17; // rdx
  __int64 i; // rcx
  __int128 v19; // xmm1
  unsigned int v20; // eax
  unsigned int j; // edx
  unsigned int v22; // eax
  const struct _tlgProvider_t *v23; // rcx
  const char *v25; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned int)CallbackContext > 4 )
  {
    v25 = "Received monitor configuration";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_18019A42C,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v25);
  }
  v10 = a5;
  *(_DWORD *)(a1 + 68) = a5;
  memcpy_0((void *)(a1 + 72), a2, 20 * v10);
  memcpy_0((void *)(a1 + 392), a3, 20LL * *(unsigned int *)(a1 + 68));
  *(_DWORD *)(a1 + 9352) = 0;
  v11 = nullptr;
  *(_DWORD *)(a1 + 9356) = 0;
  v12 = (const _GUID *)*(unsigned int *)(a1 + 68);
  if ( (_DWORD)v12 != 0 )
  {
    do
    {
      v13 = *(_DWORD *)(a1 + 9352);
      if ( v13 >= *(_DWORD *)(a1 + 20LL * (_QWORD)v11 + 72) )
        v13 = *(_DWORD *)(a1 + 20LL * (_QWORD)v11 + 72);
      *(_DWORD *)(a1 + 9352) = v13;
      v14 = *(_DWORD *)(a1 + 9356);
      if ( v14 >= *(_DWORD *)(a1 + 20LL * (_QWORD)v11 + 76) )
        v14 = *(_DWORD *)(a1 + 20LL * (_QWORD)v11 + 76);
      v15 = 540LL * (unsigned int)v11;
      *(_DWORD *)(a1 + 9356) = v14;
      *(__m128i *)(v15 + a1 + 712) = *(__m128i *)((char *)a4 + v15);
      *(_DWORD *)(v15 + a1 + 728) = *(unsigned int *)((char *)&a4[1].Data1 + v15);
      *(_DWORD *)(v15 + a1 + 732) = *(_DWORD *)((char *)&a4[1].Data2 + v15);
      *(_DWORD *)(v15 + a1 + 1248) = *(_DWORD *)&a4[33].Data4[v15];
      v16 = (_OWORD *)(v15 + a1 + 736);
      v17 = &a4[1].Data4[v15];
      for ( i = 4; i != 0; --i )
      {
        *v16 = *(_OWORD *)v17;
        v16[1] = *((_OWORD *)v17 + 1);
        v16[2] = *((_OWORD *)v17 + 2);
        v16[3] = *((_OWORD *)v17 + 3);
        v16[4] = *((_OWORD *)v17 + 4);
        v16[5] = *((_OWORD *)v17 + 5);
        v16[6] = *((_OWORD *)v17 + 6);
        v16 += 8;
        v19 = *((_OWORD *)v17 + 7);
        v17 += 128;
        *(v16 - 1) = v19;
      }
      v12 = (const _GUID *)*(unsigned int *)(a1 + 68);
      v11 = (const _GUID *)(unsigned int)((_DWORD)v11 + 1);
    }
    while ( (unsigned int)v11 < (unsigned int)v12 );
  }
  v20 = a6;
  *(_DWORD *)(a1 + 9664) = a6;
  if ( v20 != 0 && (_DWORD)v12 != 0 )
  {
    for ( j = 1; j < (unsigned int)v12; ++j )
    {
      if ( *(_DWORD *)(a1 + 20LL * j + 404) != *(_DWORD *)(a1 + 404) )
      {
        *(_DWORD *)(a1 + 15324) = 100;
        return 0;
      }
    }
    v22 = *(_DWORD *)(a1 + 404);
    v23 = (const struct _tlgProvider_t *)*(unsigned int *)(a1 + 15320);
    *(_DWORD *)(a1 + 15324) = v22;
    if ( v22 > (unsigned int)v23 )
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        a6 = v22;
        a5 = (unsigned int)v23;
        v25 = "RailCommonDesktopScale too high, capping it";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v23,
          &unk_18019AFBB,
          v12,
          v11,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&a6,
          (const struct _tlgWrapperByVal<4> *)&a5);
      }
      *(_DWORD *)(a1 + 15324) = *(_DWORD *)(a1 + 15320);
    }
  }
  return 0;
}

