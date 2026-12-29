// Binary: rdpcorets.dll
// Group:  CDecodedPictureBuffer.c
// Functions: 1

// ==================== 0x1800fbbc4: CDecodedPictureBuffer::InitializeDPB(tEncoderParams *,CPoolGroup *,tCSPS *,int) ====================
__int64 __fastcall CDecodedPictureBuffer::InitializeDPB(
        CDecodedPictureBuffer *this,
        struct tEncoderParams *a2,
        CPoolGroup *a3,
        struct tCSPS *a4)
{
  bool v4; // zf
  int *v7; // r14
  __int64 v8; // rdx
  int DPBSize; // ebx
  __int64 v10; // r8
  int ActivityIdPrefix; // eax
  int v12; // edx
  const char *v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // eax
  void *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  int v20; // edx
  const char *v21; // rcx
  void *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  void *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // ebp
  __int64 i; // r15
  __int64 v30; // rdx
  __int64 v31; // r8

  v4 = *((_DWORD *)this + 17) == 0;
  *((_QWORD *)this + 4) = a3;
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 40);
  *((_DWORD *)this + 20) = 1;
  if ( !v4 )
    CDecodedPictureBuffer::FreeDPB(this);
  v7 = (int *)((char *)this + 44);
  DPBSize = CDecodedPictureBuffer::GetDPBSize(this, a4, (int *)this + 11);
  if ( DPBSize < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v8, v10);
      v12 = 10;
      v13 = "failed GetDPBSize";
LABEL_8:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v12,
        (unsigned int)&WPP_57fef39138d132f35a610111f52ff4ff_Traceguids,
        ActivityIdPrefix,
        (__int64)v13,
        DPBSize);
    }
    return (unsigned int)DPBSize;
  }
  v14 = *v7;
  if ( (int)v14 < *((_DWORD *)this + 10) )
  {
    DPBSize = -2147467259;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v8, v10);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_57fef39138d132f35a610111f52ff4ff_Traceguids,
        v15,
        (__int64)"failed: m_iSize < m_iNumRefFrames",
        5);
    }
    return (unsigned int)DPBSize;
  }
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  v16 = operator new(saturated_mul(v14, 8u));
  *(_QWORD *)this = v16;
  if ( v16 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v17, v18);
      v20 = 12;
      v21 = "m_ppFrameStore";
LABEL_19:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v20,
        (unsigned int)&WPP_57fef39138d132f35a610111f52ff4ff_Traceguids,
        v19,
        (__int64)v21,
        14);
    }
    return (unsigned int)-2147024882;
  }
  v22 = operator new(saturated_mul(*v7, 8u));
  *((_QWORD *)this + 1) = v22;
  if ( v22 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    v19 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v23, v24);
    v20 = 13;
    goto LABEL_26;
  }
  v25 = operator new(saturated_mul(*v7, 8u));
  v4 = *((_QWORD *)this + 1) == 0;
  *((_QWORD *)this + 2) = v25;
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    v19 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v26, v27);
    v20 = 14;
LABEL_26:
    v21 = "m_ppFrameStoreRef";
    goto LABEL_19;
  }
  v28 = 0;
  for ( i = 0; ; i += 8 )
  {
    if ( v28 >= *v7 )
    {
      *((_DWORD *)this + 15) = 0x80000000;
      *((_DWORD *)this + 17) = 1;
      return (unsigned int)DPBSize;
    }
    DPBSize = CDecodedPictureBuffer::AllocateFrameStore(
                (CDecodedPictureBuffer *)v28,
                (struct frame_store **)(*(_QWORD *)this + 8LL * v28));
    if ( DPBSize < 0 )
      break;
    ++v28;
    *(_QWORD *)(i + *((_QWORD *)this + 1)) = 0;
    *(_QWORD *)(i + *((_QWORD *)this + 2)) = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v30, v31);
    v12 = 15;
    v13 = "FAILED AllocateFrameStore m_ppFrameStore";
    goto LABEL_8;
  }
  return (unsigned int)DPBSize;
}

