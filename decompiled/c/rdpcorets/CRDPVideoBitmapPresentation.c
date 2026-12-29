// Binary: rdpcorets.dll
// Group:  CRDPVideoBitmapPresentation.c
// Functions: 3

// ==================== 0x1800b17d0: CRDPVideoBitmapPresentation::Encode(IRdpPipeProtocolEncoder *,uint) ====================
__int64 __fastcall CRDPVideoBitmapPresentation::Encode(
        CRDPVideoBitmapPresentation *this,
        struct IRdpPipeProtocolEncoder *a2,
        int a3)
{
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 *v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // eax
  int v14; // r8d
  _DWORD *v15; // rdx
  __int64 i; // r9
  int v17; // ecx
  int v18; // eax
  int v19; // ebx
  unsigned int v20; // eax
  unsigned int v21; // eax
  int v22; // edx
  const char *v23; // rcx
  _QWORD v25[2]; // [rsp+30h] [rbp-10h] BYREF
  IMFSample *v26; // [rsp+70h] [rbp+30h] BYREF
  __int64 v27; // [rsp+78h] [rbp+38h] BYREF
  char *v28; // [rsp+88h] [rbp+48h] BYREF

  v27 = 0;
  v26 = nullptr;
  *((_DWORD *)this + 449) = a3;
  v28 = (char *)this + 64;
  CTSCriticalSection::Lock((CRDPVideoBitmapPresentation *)((char *)this + 64));
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39,
        (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"pProtocolEncoder");
    }
    v6 = -2147467261;
    goto LABEL_56;
  }
  if ( *((_DWORD *)this + 145) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v7 = RdpWppGetCurrentThreadActivityIdPrefix();
      v8 = 40;
LABEL_12:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, &WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids, v7);
    }
LABEL_13:
    v6 = 0;
    goto LABEL_56;
  }
  if ( (int)CRDPVideoBitmapPresentation::GetMinimumFrameTime(this, &v27) < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      goto LABEL_13;
    }
    v7 = RdpWppGetCurrentThreadActivityIdPrefix();
    v8 = 41;
    goto LABEL_12;
  }
  v9 = v27 - *((_QWORD *)this + 73);
  v10 = v9 - *((_QWORD *)this + 74);
  if ( v27 == *((_QWORD *)this + 73) || v10 < 0 )
    v10 = 0;
  if ( v10 < *((_QWORD *)this + 222) && *((_DWORD *)this + 442) == 0 )
    goto LABEL_13;
  v11 = *((__int64 **)this + 225);
  if ( v11 != nullptr )
  {
    v27 -= *((_QWORD *)this + 73);
    v25[0] = &v27;
    v12 = *v11;
    v25[1] = 8;
    (*(void (__fastcall **)(__int64 *, _QWORD *, __int64))(v12 + 24))(v11, v25, 1);
  }
  v13 = *((_DWORD *)this + 156);
  v14 = 0;
  if ( v13 != 0 )
  {
    v15 = (_DWORD *)((char *)this + 652);
    for ( i = v13; i != 0; --i )
    {
      v17 = v15[1] - *(v15 - 1);
      v18 = v15[2] - *v15;
      v15 += 4;
      v14 += v18 * v17;
    }
  }
  *((_DWORD *)this + 447) = v14;
  v19 = CRDPVideoBitmapPresentation::CaptureFrame(this, &v26, v9);
  if ( v19 == -2147024882 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_13;
    }
    v7 = RdpWppGetCurrentThreadActivityIdPrefix();
    v8 = 42;
    goto LABEL_12;
  }
  if ( v19 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v20 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 43, &WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids, v20, v19);
    }
    goto LABEL_13;
  }
  v6 = ((__int64 (__fastcall *)(IMFSample *, __int64))v26->lpVtbl->SetSampleTime)(v26, v9);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_56;
    }
    v21 = RdpWppGetCurrentThreadActivityIdPrefix();
    v22 = 44;
    v23 = "spRgbSample->SetSampleTime() failed";
    goto LABEL_44;
  }
  v6 = ((__int64 (__fastcall *)(IMFSample *, __int64))v26->lpVtbl->SetSampleDuration)(v26, v10);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_56;
    }
    v21 = RdpWppGetCurrentThreadActivityIdPrefix();
    v22 = 45;
    v23 = "spSample->SetSampleDuration() failed";
LABEL_44:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v22,
      (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
      v21,
      (__int64)v23,
      v6);
    goto LABEL_56;
  }
  v6 = CRDPVideoBitmapPresentation::EncodeFrame(this, v26);
  if ( v6 >= 0 )
  {
    *((_QWORD *)this + 74) = v9;
    goto LABEL_56;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v21 = RdpWppGetCurrentThreadActivityIdPrefix();
    v22 = 46;
    v23 = "EncodeFrame() failed";
    goto LABEL_44;
  }
LABEL_56:
  CComPtrList<RdpSurface,ComPlainSmartPtr<RdpSurface>>::RemoveAll((CRDPVideoBitmapPresentation *)((char *)this + 120));
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v28);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v26);
  return (unsigned int)v6;
}

// ==================== 0x1800b1ba0: CRDPVideoBitmapPresentation::EncodeFrame(IMFSample *) ====================
__int64 __fastcall CRDPVideoBitmapPresentation::EncodeFrame(CRDPVideoBitmapPresentation *this, IMFSample *a2)
{
  CRDPVideoBitmapPresentationManager *v4; // rbx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v6; // edi
  unsigned int v7; // eax
  PVOID *v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  char v13; // di
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // edx
  const char *v17; // rcx
  int v18; // eax
  char v19; // di
  unsigned int v20; // eax
  IMFSample *v21; // rcx
  unsigned int v22; // eax
  struct IMFSampleVtbl *lpVtbl; // rax
  unsigned int v24; // eax
  unsigned int v25; // r8d
  unsigned int v26; // r9d
  __int16 v27; // ax
  unsigned int v28; // ecx
  void *v29; // rax
  unsigned __int64 v30; // rdi
  __int64 v31; // r9
  char v32; // al
  __int16 v33; // ax
  struct IRDPPerfCounterGeneric *v34; // rcx
  unsigned int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // rcx
  unsigned __int8 v39; // [rsp+28h] [rbp-58h]
  signed int v40; // [rsp+30h] [rbp-50h]
  signed int v41; // [rsp+30h] [rbp-50h]
  unsigned int v42; // [rsp+30h] [rbp-50h]
  unsigned int v43; // [rsp+30h] [rbp-50h]
  unsigned int v44; // [rsp+34h] [rbp-4Ch]
  unsigned int Size; // [rsp+38h] [rbp-48h]
  unsigned int Size_4; // [rsp+3Ch] [rbp-44h]
  IMFSample *v47; // [rsp+40h] [rbp-40h] BYREF
  __int64 v48; // [rsp+48h] [rbp-38h] BYREF
  CRDPVideoBitmapPresentationManager *v49; // [rsp+50h] [rbp-30h] BYREF
  __int64 v50; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v51; // [rsp+60h] [rbp-20h]
  __int64 v52; // [rsp+68h] [rbp-18h] BYREF
  __int64 v53; // [rsp+70h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-8h]
  IMFSample *v55; // [rsp+C8h] [rbp+48h] BYREF
  __int16 v56; // [rsp+D0h] [rbp+50h]
  unsigned int v57; // [rsp+D8h] [rbp+58h] BYREF

  v55 = a2;
  v57 = 0;
  v53 = 0;
  v4 = nullptr;
  v44 = 0;
  v47 = nullptr;
  v56 = 1;
  v50 = 0;
  v48 = 0;
  v52 = 0;
  v49 = nullptr;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        63,
        (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"pSample");
    }
    v6 = -2147467261;
    goto LABEL_111;
  }
  v40 = ((__int64 (__fastcall *)(IMFSample *, __int64 *))a2->lpVtbl->GetSampleTime)(a2, &v48);
  if ( v40 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      64,
      (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
      v7,
      (__int64)"pSample->GetSampleTime() failed. Non-Fatal.",
      v40);
  }
  v41 = ((__int64 (__fastcall *)(IMFSample *, __int64 *))a2->lpVtbl->GetSampleDuration)(a2, &v52);
  if ( v41 >= 0 )
    goto LABEL_17;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      65,
      (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
      v9,
      (__int64)"pSample->GetSampleDuration() failed.  Non-Fatal.",
      v41);
LABEL_17:
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 145) != 0 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x200) != 0 && *((_BYTE *)v8 + 25) >= 3u )
    {
      v10 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 66, &WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids, v10);
    }
    v6 = 1;
    goto LABEL_111;
  }
  if ( *((_QWORD *)this + 10) != 0 )
  {
    TCntPtr<CRDPVideoBitmapPresentationManager>::SafeRelease((TCntPtr<CRDPVideoBitmapPresentationManager> *)&v49);
    v4 = *((CRDPVideoBitmapPresentationManager **)this + 10);
    v49 = v4;
    TCntPtr<CRDPVideoBitmapPresentationManager>::SafeAddRef((TCntPtr<CRDPVideoBitmapPresentationManager> *)&v49);
  }
  v42 = *((_DWORD *)this + 142);
  if ( *((_DWORD *)this + 437) != 0 && (v11 = v48, *((_QWORD *)this + 220) <= v48) )
  {
    *((_DWORD *)this + 437) = 0;
    *((_QWORD *)this + 219) = v11;
  }
  else if ( *((_DWORD *)this + 442) == 0 )
  {
    ((void (__fastcall *)(IMFSample *, const GUID *, _QWORD))a2->lpVtbl->SetUINT32)(
      a2,
      &MFSampleExtension_CleanPoint,
      0);
    goto LABEL_34;
  }
  v12 = ((__int64 (__fastcall *)(IMFSample *, const GUID *, __int64))a2->lpVtbl->SetUINT32)(
          a2,
          &MFSampleExtension_CleanPoint,
          1);
  v13 = v12;
  if ( v12 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      67,
      (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
      v14,
      (__int64)"pSample->SetUINT32(MFSampleExtension_CleanPoint) failed",
      v13);
  }
LABEL_34:
  v6 = CBitmapEncoder::SetEncoderBitrateKbps(*((CBitmapEncoder **)this + 11), v42);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_111;
    }
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 68;
    v17 = "m_spEncoder->SetEncoderBitrateKbps() failed";
    goto LABEL_39;
  }
  v6 = CBitmapEncoder::EncodeFrame(*((CBitmapEncoder **)this + 11), v55, &v47);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_111;
    }
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 69;
    v17 = "m_spEncoder->EncodeFrame() failed";
    goto LABEL_39;
  }
  v55 = nullptr;
  v18 = ((__int64 (__fastcall *)(IMFSample *, const GUID *, IMFSample **))v47->lpVtbl->GetUINT64)(
          v47,
          &MFSampleExtension_VideoEncodeQP,
          &v55);
  v19 = v18;
  if ( v18 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v20 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      70,
      (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
      v20,
      (__int64)"spEncodedSample->GetUINT64( MFSampleExtension_VideoEncodeQP ) failed.  Non-Fatal.",
      v19);
  }
  v21 = v47;
  ++*((_DWORD *)this + 434);
  *((_DWORD *)this + 446) = (_DWORD)v55;
  if ( v21 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
    {
      v22 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        71,
        (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
        v22,
        (__int64)"spEncodedSample");
    }
    v6 = -2147418113;
    goto LABEL_111;
  }
  lpVtbl = v21->lpVtbl;
  LODWORD(v55) = 0;
  if ( ((int (__fastcall *)(IMFSample *, const GUID *, IMFSample **))lpVtbl->GetUINT32)(
         v21,
         &MFSampleExtension_CleanPoint,
         &v55) >= 0 )
    v24 = (unsigned int)v55;
  else
    v24 = 0;
  v43 = v24;
  if ( v24 != 0 )
    *((_QWORD *)this + 219) = v48;
  v6 = ((__int64 (__fastcall *)(IMFSample *, __int64 *))v47->lpVtbl->ConvertToContiguousBuffer)(v47, &v50);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_111;
    }
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 72;
    v17 = "spEncodedSample->ConvertToContiguousBuffer() failed";
    goto LABEL_39;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, unsigned int *))(*(_QWORD *)v50 + 24LL))(
         v50,
         &v53,
         0,
         &v57);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_111;
    }
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 73;
    v17 = "spMediaBuffer->Lock() failed";
LABEL_39:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v16,
      (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
      v15,
      (__int64)v17,
      v6);
    goto LABEL_111;
  }
  v25 = v57;
  v51 = *((_DWORD *)this + 150) - 41;
  v26 = v51;
  v27 = v57 / v51 + 1;
  if ( v57 % v51 == 0 )
    v27 = v57 / v51;
  LOWORD(v55) = v27;
  while ( v44 < v25 )
  {
    v28 = v26;
    Size = v26;
    if ( v44 + v26 > v25 )
    {
      v28 = v25 - v44;
      Size = v25 - v44;
    }
    Size_4 = v28 + 41;
    v29 = CoTaskMemAlloc(v28 + 41);
    pv = v29;
    v30 = (unsigned __int64)v29;
    if ( v29 == nullptr )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v36 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          74,
          (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
          v36,
          (__int64)"\"TSMM_VIDEO_DATA*\"");
      }
      v6 = -2147024882;
      goto LABEL_111;
    }
    memset_0(v29, 0, Size_4);
    v31 = v44;
    *(_DWORD *)v30 = Size_4;
    v32 = 0;
    *(_DWORD *)(v30 + 4) = 4;
    *(_BYTE *)(v30 + 8) = *((_BYTE *)this + 576);
    *(_WORD *)(v30 + 9) = 1;
    v44 += Size;
    if ( v44 >= v57 )
    {
      *(_QWORD *)(v30 + 12) = v48;
      *(_QWORD *)(v30 + 20) = v52;
      v32 = 1;
      *(_BYTE *)(v30 + 10) = 1;
    }
    if ( v43 != 0 )
    {
      v32 |= 2u;
      *(_BYTE *)(v30 + 10) = v32;
    }
    if ( *((_DWORD *)this + 442) != 0 )
      *(_BYTE *)(v30 + 10) = v32 | 4;
    *(_WORD *)(v30 + 28) = v56;
    v33 = (__int16)v55;
    *(_BYTE *)(v30 + 11) = 0;
    *(_DWORD *)(v30 + 36) = Size;
    *(_WORD *)(v30 + 30) = v33;
    *(_DWORD *)(v30 + 32) = *((_DWORD *)this + 434);
    memcpy_0((void *)(v30 + 40), (const void *)(v53 + v31), Size);
    if ( v4 == nullptr )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) != 0 )
      {
        v35 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          75,
          (unsigned int)&WPP_63eddfd253623a7d3ac5b0d68f6ecb3a_Traceguids,
          v35,
          (__int64)"spPresentationManager");
      }
      v6 = -2147418113;
      CoTaskMemFree(pv);
      goto LABEL_111;
    }
    v34 = *((struct IRDPPerfCounterGeneric **)this + 226);
    if ( v34 != nullptr )
      PerfCounterSetFrameBuffer(v34, *((_DWORD *)this + 449), v30, Size, Size, v39);
    v6 = CRDPVideoBitmapPresentationManager::SendPacketToClient(v4, (unsigned __int8 *)v30, Size_4, 0);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = RdpWppGetCurrentThreadActivityIdPrefix();
        v16 = 76;
        v17 = "spPresentationManager->SendPacketToClient() failed";
        goto LABEL_39;
      }
      goto LABEL_111;
    }
    ++v56;
    v25 = v57;
    v26 = v51;
  }
  v37 = v50;
  *((_DWORD *)this + 448) = v25;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 32LL))(v37);
  if ( v6 >= 0 )
  {
    *((_DWORD *)this + 442) = 0;
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 77;
    v17 = "spMediaBuffer->Unlock() failed";
    goto LABEL_39;
  }
LABEL_111:
  TCntPtr<CRDPVideoBitmapPresentationManager>::SafeRelease((TCntPtr<CRDPVideoBitmapPresentationManager> *)&v49);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v50);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v47);
  return (unsigned int)v6;
}

// ==================== 0x1800b3ef0: CRDPVideoBitmapPresentation::SetEncoderBitrateKbps(ulong) ====================
__int64 __fastcall CRDPVideoBitmapPresentation::SetEncoderBitrateKbps(CRDPVideoBitmapPresentation *this, int a2)
{
  char *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (char *)this + 64;
  CTSCriticalSection::Lock((CRDPVideoBitmapPresentation *)((char *)this + 64));
  *((_DWORD *)this + 142) = a2;
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v5);
  return 0;
}

