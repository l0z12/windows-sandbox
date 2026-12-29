// Binary: vmrdvcore.dll
// Group:  RdVhd/Util/CVhdCreator.c
// Functions: 10

// ==================== 0x18003a8f4: RdVhd::Util::CVhdCreator::AttachVhd(IVdsVDisk *,IVdsDisk * *) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::AttachVhd(RdVhd::Util::CVhdCreator *this, IVdsVDisk *a2, IUnknown **a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  HRESULT v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  HRESULT v17; // eax
  IUnknown *pProxy; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v20[4]; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+48h]

  v21 = 0;
  pProxy = nullptr;
  v22 = 0;
  memset(v20, 0, sizeof(v20));
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 52;
      v8 = L"pVhdToAttach";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v8);
    }
LABEL_7:
    v9 = 0x80070057;
    goto LABEL_51;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 53;
    v8 = L"ppAttachedVhd";
    goto LABEL_6;
  }
  *a3 = nullptr;
  v10 = ((__int64 (__fastcall *)(IVdsVDisk *, __int64, _QWORD, __int64, IUnknown **))a2->lpVtbl->Open)(
          a2,
          655360,
          0,
          1,
          &pProxy);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v13 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
    v9 = v13;
    if ( v13 >= 0 )
    {
      if ( v22 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      v14 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))pProxy->lpVtbl[1].QueryInterface)(pProxy, 0, 2);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD *))(*(_QWORD *)v22 + 32LL))(v22, &v21, v20);
        v9 = v15;
        if ( v15 >= 0 )
        {
          v9 = v21;
          if ( v21 >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(_QWORD, IVdsVDisk *, IUnknown **))(**((_QWORD **)this + 3) + 48LL))(
                    *((_QWORD *)this + 3),
                    a2,
                    a3);
            v9 = v16;
            if ( v16 >= 0 )
            {
              v17 = CoSetProxyBlanket(*a3, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
              v9 = v17;
              if ( v17 >= 0 )
                goto LABEL_51;
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"VHDCRE",
                1,
                v17,
                (char *)L"CoSetProxyBlanket()");
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_51;
              }
              v12 = 60;
            }
            else
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"VHDCRE",
                1,
                v16,
                (char *)L"m_spVhdProvider->GetDiskFromVDisk()");
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_51;
              }
              v12 = 59;
            }
          }
          else
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"VHDCRE",
              1,
              v21,
              (char *)L"Async Attach() failed.");
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_51;
            }
            v12 = 58;
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v15, (char *)L"spAsync->Wait()");
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_51;
          }
          v12 = 57;
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDCRE",
          1,
          v14,
          (char *)L"spIVdsOpenVDisk->Attach()");
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_51;
        }
        v12 = 56;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v13, (char *)L"CoSetProxyBlanket()");
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_51;
      }
      v12 = 55;
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v10, (char *)L"pVhdToAttach->Open()");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_51;
    }
    v12 = 54;
  }
  WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v9);
LABEL_51:
  if ( (LODWORD(v20[0]) == 1
     || LODWORD(v20[0]) == 5
     || LODWORD(v20[0]) == 50
     || LODWORD(v20[0]) == 62
     || LODWORD(v20[0]) == 63
     || LODWORD(v20[0]) == 200)
    && v20[1] != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20[1] + 16LL))(v20[1]);
  }
  if ( v22 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
  return v9;
}

// ==================== 0x18003ad78: RdVhd::Util::CVhdCreator::CreatePrimaryPartition(IVdsDisk *,_GUID *) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::CreatePrimaryPartition(
        RdVhd::Util::CVhdCreator *this,
        IVdsDisk *a2,
        __m128i *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  unsigned int v8; // edi
  __int64 v9; // rdx
  int v11; // eax
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // edi
  struct IVdsDiskVtbl *lpVtbl; // rax
  int v17; // eax
  RdVhd::Util::CVhdCreator *v18; // rcx
  int v19; // r13d
  __int64 v20; // r8
  unsigned __int64 *v21; // r9
  RdVhd::Uvhd::CDirectoryHelper *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  int ExtendedPartition; // eax
  void *v26; // rdx
  __int64 v27; // r11
  __int64 v28; // r10
  IVdsDisk *v29; // r13
  int v30; // eax
  HRESULT v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // ecx
  _QWORD *v36; // rax
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  IUnknown *pProxy; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v44[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v45; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v46; // [rsp+98h] [rbp-68h] BYREF
  IVdsDisk *v47; // [rsp+A0h] [rbp-60h]
  __int64 v48; // [rsp+A8h] [rbp-58h]
  __int64 v49; // [rsp+B0h] [rbp-50h]
  __m128i *v50; // [rsp+B8h] [rbp-48h]
  int v51; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v52; // [rsp+C8h] [rbp-38h]
  _BYTE v53[68]; // [rsp+140h] [rbp+40h] BYREF
  int v54; // [rsp+184h] [rbp+84h]
  LPVOID v55; // [rsp+198h] [rbp+98h]
  LPVOID v56; // [rsp+1A0h] [rbp+A0h]
  LPVOID v57; // [rsp+1A8h] [rbp+A8h]
  LPVOID v58; // [rsp+1B0h] [rbp+B0h]
  LPVOID v59; // [rsp+1B8h] [rbp+B8h]

  v39 = 0;
  pProxy = nullptr;
  v43 = 0;
  v50 = a3;
  v47 = a2;
  memset(v44, 0, sizeof(v44));
  memset_0(v53, 0, 0x80u);
  memset_0(&v51, 0, 0x78u);
  pv = nullptr;
  v40 = 0;
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 98;
      v7 = L"pDisk";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v7);
    }
LABEL_7:
    v8 = 0x80070057;
LABEL_8:
    v9 = v44[1];
    goto LABEL_9;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 99;
    v7 = L"pguidVolume";
    goto LABEL_6;
  }
  v11 = ((__int64 (__fastcall *)(IVdsDisk *, _BYTE *))a2->lpVtbl->GetProperties)(a2, v53);
  v8 = v11;
  if ( v11 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v11,
      (char *)L"pDiskToInitialize->GetProperties()");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    v13 = 100;
    goto LABEL_44;
  }
  if ( v54 != 1 )
  {
    v8 = 0x80004005;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      -2147467259,
      (char *)L"Disk is not prepared for MBR");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    v13 = 101;
LABEL_44:
    v14 = v8;
LABEL_45:
    WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v14);
    goto LABEL_8;
  }
  v38 = nullptr;
  v15 = -1;
  v37 = 0;
  v45 = 0;
  v46 = 0;
  v51 = 1;
  v52 = 6;
  lpVtbl = a2->lpVtbl;
  v49 = 0;
  v48 = 0;
  v17 = ((__int64 (__fastcall *)(IVdsDisk *, LPVOID *, int *))lpVtbl->QueryExtents)(a2, &v38, &v37);
  v19 = v17;
  if ( v17 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v17, (char *)L"pDisk->QueryExtents()");
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_78;
    }
    v23 = 93;
    goto LABEL_56;
  }
  ExtendedPartition = RdVhd::Util::CVhdCreator::FindExtendedPartition(v18, v47, &v45, &v46);
  v19 = ExtendedPartition;
  if ( ExtendedPartition < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      ExtendedPartition,
      (char *)L"FindExtendedPartition()");
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_78;
    }
    v23 = 94;
LABEL_56:
    v24 = (unsigned int)v19;
LABEL_77:
    WPP_SF_d(*((_QWORD *)v22 + 2), v23, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v24);
    goto LABEL_78;
  }
  LODWORD(v20) = 0;
  if ( v37 > 0 )
  {
    v26 = v38;
    v27 = 0;
    v28 = -1;
    v21 = (unsigned __int64 *)((char *)v38 + 24);
    do
    {
      if ( *((_DWORD *)v21 - 2) == 1
        && (*v21 < v45 || *v21 >= v46 + v45)
        && (v28 == -1 || *((_QWORD *)v38 + 10 * v28 + 4) < v21[1]) )
      {
        v28 = v27;
        v15 = v20;
      }
      v20 = (unsigned int)(v20 + 1);
      ++v27;
      v21 += 10;
    }
    while ( (int)v20 < v37 );
    if ( v15 != -1 )
    {
      v49 = *((_QWORD *)v38 + 10 * v15 + 3);
      v48 = *((_QWORD *)v38 + 10 * v15 + 4);
      goto LABEL_79;
    }
  }
  v19 = -2147467259;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"VHDCRE",
    1,
    -2147467259,
    (char *)L"Could not find any free extents that are not on the extended partition");
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v23 = 95;
    v24 = 2147500037LL;
    goto LABEL_77;
  }
LABEL_78:
  v26 = v38;
LABEL_79:
  if ( v26 != nullptr )
    CoTaskMemFree(v26);
  v8 = v19;
  if ( v19 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v19, (char *)L"FindLargestFreeExtent()");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    v13 = 102;
    v14 = (unsigned int)v19;
    goto LABEL_45;
  }
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *, void *, __int64, unsigned __int64 *))pProxy->lpVtbl->Release)(
      pProxy,
      v26,
      v20,
      v21);
  v29 = v47;
  v30 = ((__int64 (__fastcall *)(IVdsDisk *, GUID *, IUnknown **, unsigned __int64 *))v47->lpVtbl->QueryInterface)(
          v47,
          &IID_IVdsCreatePartitionEx,
          &pProxy,
          v21);
  v8 = v30;
  if ( v30 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v30,
      (char *)L"pDisk->QueryInterface(IID_IVdsCreatePartitionEx)");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    v13 = 103;
    goto LABEL_93;
  }
  v31 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
  v8 = v31;
  if ( v31 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v31, (char *)L"CoSetProxyBlanket()");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    v13 = 104;
    goto LABEL_93;
  }
  if ( v43 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  v32 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64, _QWORD, int *, __int64 *))pProxy->lpVtbl[1].QueryInterface)(
          pProxy,
          v49,
          v48,
          0,
          &v51,
          &v43);
  v8 = v32;
  if ( v32 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v32,
      (char *)L"spPartitionEx->CreatePartitionEx()");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    v13 = 105;
    goto LABEL_93;
  }
  v33 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD *))(*(_QWORD *)v43 + 32LL))(v43, &v39, v44);
  v8 = v33;
  if ( v33 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v33, (char *)L"spAsync->Wait()");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    v13 = 106;
    goto LABEL_93;
  }
  v8 = v39;
  if ( v39 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v39,
      (char *)L"Create partition async failed.");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    v13 = 107;
    goto LABEL_93;
  }
  v34 = ((__int64 (__fastcall *)(IVdsDisk *, LPVOID *, int *))v29->lpVtbl->QueryExtents)(v29, &pv, &v40);
  v8 = v34;
  if ( v34 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v34, (char *)L"pDisk->QueryExtents()");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_8;
    }
    v13 = 108;
LABEL_93:
    v14 = v8;
    goto LABEL_45;
  }
  v35 = 0;
  if ( v40 <= 0 )
    goto LABEL_8;
  v9 = v44[1];
  v36 = (char *)pv + 24;
  while ( *v36 != v44[1] )
  {
    ++v35;
    v36 += 10;
    if ( v35 >= v40 )
      goto LABEL_9;
  }
  *v50 = *(__m128i *)((char *)pv + 80 * v35 + 40);
LABEL_9:
  if ( (LODWORD(v44[0]) == 1
     || LODWORD(v44[0]) == 5
     || LODWORD(v44[0]) == 50
     || LODWORD(v44[0]) == 62
     || LODWORD(v44[0]) == 63
     || LODWORD(v44[0]) == 200)
    && v9 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( pv != nullptr )
    CoTaskMemFree(pv);
  if ( v55 != nullptr )
    CoTaskMemFree(v55);
  if ( v56 != nullptr )
    CoTaskMemFree(v56);
  if ( v57 != nullptr )
    CoTaskMemFree(v57);
  if ( v58 != nullptr )
    CoTaskMemFree(v58);
  if ( v59 != nullptr )
    CoTaskMemFree(v59);
  if ( v43 != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 16LL))(v43, v9);
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *, __int64))pProxy->lpVtbl->Release)(pProxy, v9);
  return v8;
}

// ==================== 0x18003b5c0: RdVhd::Util::CVhdCreator::CreateVhdx(ushort const *,ulong,int,IVdsVDisk * *) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::CreateVhdx(
        RdVhd::Util::CVhdCreator *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        IUnknown **a5)
{
  __int64 v7; // rsi
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  const wchar_t *v10; // r9
  unsigned int v11; // ebx
  HRESULT v12; // eax
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, IUnknown **); // r9
  int v18; // eax
  HRESULT v19; // eax
  IUnknown *pProxy; // [rsp+50h] [rbp-51h] BYREF
  int v22; // [rsp+58h] [rbp-49h] BYREF
  __int64 v23; // [rsp+60h] [rbp-41h] BYREF
  __int128 v24; // [rsp+68h] [rbp-39h] BYREF
  __int128 v25; // [rsp+78h] [rbp-29h]
  GUID pguid; // [rsp+88h] [rbp-19h] BYREF
  __int128 v27; // [rsp+98h] [rbp-9h]
  __m128i v28; // [rsp+A8h] [rbp+7h]

  v22 = 0;
  pProxy = nullptr;
  v23 = 0;
  v24 = 0;
  v7 = a3;
  v25 = 0;
  if ( a2 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 40;
      v10 = L"szVhdFilePath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v8 + 2), v9, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v10);
    }
LABEL_7:
    v11 = 0x80070057;
    goto LABEL_59;
  }
  if ( a3 == 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v9 = 41;
    v10 = L"dwVhdSizeInGb > 0";
    goto LABEL_6;
  }
  if ( a5 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v9 = 42;
    v10 = L"ppVdsVDisk";
    goto LABEL_6;
  }
  *a5 = nullptr;
  pguid = 0;
  v27 = 0;
  v28 = 0;
  v24 = 0;
  v25 = 0;
  v12 = CoCreateGuid(&pguid);
  v11 = v12;
  if ( v12 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v12, (char *)L"CoCreateGuid()");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v14 = 43;
    goto LABEL_23;
  }
  v27 = (unsigned __int64)(v7 << 30);
  v28 = 0;
  if ( v23 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    v23 = 0;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, void *, const unsigned __int16 *, _QWORD, _DWORD, _DWORD, _DWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 32LL))(
          *((_QWORD *)this + 3),
          &unk_1800742E0,
          a2,
          0,
          0,
          0,
          0,
          &pguid,
          &v23);
  v11 = v15;
  if ( v15 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v15,
      (char *)L"m_spVhdProvider->CreateVDisk()");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v14 = 44;
    goto LABEL_23;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, int *, __int128 *))(*(_QWORD *)v23 + 32LL))(v23, &v22, &v24);
  v11 = v16;
  if ( v16 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v16, (char *)L"spAsync->Wait()");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v14 = 45;
    goto LABEL_23;
  }
  v11 = v22;
  if ( v22 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v22,
      (char *)L"Async CreateVDisk() failed.");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v14 = 46;
    goto LABEL_23;
  }
  v17 = *((__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))&v24 + 1);
  if ( *((_QWORD *)&v24 + 1) == 0 )
  {
    v11 = 0x80004005;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      -2147467259,
      (char *)L"pVDiskUnk is NULL.");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v14 = 47;
    goto LABEL_23;
  }
  if ( pProxy != nullptr )
  {
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
    v17 = *((__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))&v24 + 1);
    pProxy = nullptr;
  }
  v18 = (**v17)(v17, &IID_IVdsVDisk, &pProxy);
  v11 = v18;
  if ( v18 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v18,
      (char *)L"AsyncOut.cvd.pVDiskUnk->QueryInterface(IID_IVdsVDisk)");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v14 = 48;
    goto LABEL_23;
  }
  v19 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
  v11 = v19;
  if ( v19 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v19, (char *)L"CoSetProxyBlanket()");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v14 = 49;
LABEL_23:
    WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v11);
    goto LABEL_59;
  }
  *a5 = pProxy;
  pProxy = nullptr;
LABEL_59:
  if ( ((_DWORD)v24 == 1
     || (_DWORD)v24 == 5
     || (_DWORD)v24 == 50
     || (_DWORD)v24 == 62
     || (_DWORD)v24 == 63
     || (_DWORD)v24 == 200)
    && *((_QWORD *)&v24 + 1) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v24 + 1) + 16LL))(*((_QWORD *)&v24 + 1));
  }
  if ( v23 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
  return v11;
}

// ==================== 0x18003bad0: RdVhd::Util::CVhdCreator::DetachVhd(IVdsVDisk *) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::DetachVhd(RdVhd::Util::CVhdCreator *this, IVdsVDisk *a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  HRESULT v6; // eax
  int v7; // eax
  IUnknown *pProxy; // [rsp+50h] [rbp+8h] BYREF

  pProxy = nullptr;
  if ( a2 != nullptr )
  {
    v3 = ((__int64 (__fastcall *)(IVdsVDisk *, __int64, _QWORD, __int64, IUnknown **))a2->lpVtbl->Open)(
           a2,
           0x40000,
           0,
           1,
           &pProxy);
    v2 = v3;
    if ( v3 >= 0 )
    {
      v6 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
      v2 = v6;
      if ( v6 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))pProxy->lpVtbl[1].AddRef)(pProxy, 0, 0);
        v2 = v7;
        if ( v7 >= 0 )
          goto LABEL_23;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDCRE",
          1,
          v7,
          (char *)L"spIVdsOpenVDisk->Detach()");
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v5 = 66;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v6, (char *)L"CoSetProxyBlanket()");
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v5 = 65;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v3, (char *)L"pVhdToDetach->Open()");
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v5 = 64;
    }
    WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v2);
    goto LABEL_23;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 63, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, L"pVhdToDetach");
  }
  v2 = 0x80070057;
LABEL_23:
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
  return v2;
}

// ==================== 0x18003bcc4: RdVhd::Util::CVhdCreator::FindExtendedPartition(IVdsDisk *,unsigned __int64 *,unsigned __int64 *) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::FindExtendedPartition(
        RdVhd::Util::CVhdCreator *this,
        IVdsDisk *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  struct IVdsDiskVtbl *lpVtbl; // rax
  int v11; // eax
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  HRESULT v14; // eax
  int v15; // eax
  int v16; // ecx
  _BYTE *v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rcx
  IUnknown *pProxy; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+70h] [rbp+20h] BYREF
  int v23; // [rsp+74h] [rbp+24h]
  LPVOID pv; // [rsp+78h] [rbp+28h] BYREF

  v23 = HIDWORD(this);
  pProxy = nullptr;
  pv = nullptr;
  v22 = 0;
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 82;
      v8 = L"pDisk";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v8);
    }
LABEL_7:
    v9 = 0x80070057;
    goto LABEL_42;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 83;
    v8 = L"pullExtendedPartitionOffset";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 84;
    v8 = L"pullExtendedPartitionSize";
    goto LABEL_6;
  }
  lpVtbl = a2->lpVtbl;
  *a3 = 0;
  *a4 = 0;
  v11 = ((__int64 (__fastcall *)(IVdsDisk *, GUID *, IUnknown **))lpVtbl->QueryInterface)(
          a2,
          &IID_IVdsAdvancedDisk,
          &pProxy);
  v9 = v11;
  if ( v11 >= 0 )
  {
    v14 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v15 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *, int *))pProxy->lpVtbl[1].AddRef)(pProxy, &pv, &v22);
      v9 = v15;
      if ( v15 >= 0 )
      {
        v16 = 0;
        if ( v22 > 0 )
        {
          v17 = (char *)pv + 32;
          while ( *v17 != 5 && *v17 != 15 )
          {
            ++v16;
            v17 += 144;
            if ( v16 >= v22 )
              goto LABEL_41;
          }
          v18 = v16;
          v19 = pv;
          *a3 = *((_QWORD *)pv + 18 * v18 + 2);
          *a4 = v19[18 * v18 + 3];
        }
LABEL_41:
        v9 = 1;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDCRE",
          1,
          v15,
          (char *)L"spAdvancedDisk->QueryPartitions()");
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 87;
          goto LABEL_23;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v14, (char *)L"CoSetProxyBlanket()");
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 86;
        goto LABEL_23;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v11,
      (char *)L"pDisk->QueryInterface(IID_IVdsAdvancedDisk)");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 85;
LABEL_23:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v9);
    }
  }
LABEL_42:
  if ( pv != nullptr )
    CoTaskMemFree(pv);
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
  return v9;
}

// ==================== 0x18003bfa4: RdVhd::Util::CVhdCreator::FormatVolumeNtfs(_GUID,ushort const *,int) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::FormatVolumeNtfs(
        RdVhd::Util::CVhdCreator *this,
        __m128i *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  HRESULT v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  __m128i v15; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v16[4]; // [rsp+60h] [rbp-20h] BYREF
  IUnknown *pProxy; // [rsp+A0h] [rbp+20h] BYREF
  int v18; // [rsp+A8h] [rbp+28h] BYREF

  v18 = 0;
  v14 = 0;
  v13 = 0;
  pProxy = nullptr;
  memset(v16, 0, sizeof(v16));
  v3 = *((_QWORD *)this + 1);
  v15 = *a2;
  v4 = (*(__int64 (__fastcall **)(__int64, __m128i *, __int64, __int64 *))(*(_QWORD *)v3 + 72LL))(v3, &v15, 11, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( pProxy != nullptr )
      ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v13)(v13, &IID_IVdsVolumeMF3, &pProxy);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, _QWORD, _QWORD, const wchar_t *, int, __int64 *))pProxy->lpVtbl[1].AddRef)(
                pProxy,
                L"NTFS",
                0,
                0,
                L"User Disk",
                2,
                &v14);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD *))(*(_QWORD *)v14 + 32LL))(v14, &v18, v16);
          v5 = v11;
          if ( v11 >= 0 )
          {
            if ( v18 >= 0 )
              goto LABEL_34;
            v5 = v18;
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"VHDCRE",
              1,
              v18,
              (char *)L"Format volume async failed.");
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_34;
            }
            v7 = 117;
          }
          else
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v11, (char *)L"spAsync->Wait()");
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_34;
            }
            v7 = 116;
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDCRE",
            1,
            v10,
            (char *)L"spVolumeMF3->FormatEx2()");
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_34;
          }
          v7 = 115;
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, v9, (char *)L"CoSetProxyBlanket()");
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_34;
        }
        v7 = 114;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        v8,
        (char *)L"spunkVolume->QueryInterface(IID_IVdsVolumeMF3)");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_34;
      }
      v7 = 113;
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v4,
      (char *)L"m_spVdsService->GetObject(VDS_OT_VOLUME)");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v7 = 112;
  }
  WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v5);
LABEL_34:
  if ( (LODWORD(v16[0]) == 1
     || LODWORD(v16[0]) == 5
     || LODWORD(v16[0]) == 50
     || LODWORD(v16[0]) == 62
     || LODWORD(v16[0]) == 63
     || LODWORD(v16[0]) == 200)
    && v16[1] != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[1] + 16LL))(v16[1]);
  }
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
  if ( v13 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v14 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return v5;
}

// ==================== 0x18003c348: RdVhd::Util::CVhdCreator::GetVdsSwProvider(IVdsSwProvider * *) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::GetVdsSwProvider(RdVhd::Util::CVhdCreator *this, IUnknown **a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  HRESULT v8; // eax
  IUnknown *v9; // rax
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+48h] [rbp-8h] BYREF
  int v13; // [rsp+78h] [rbp+28h] BYREF
  IUnknown *pProxy; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  v12 = 0;
  v11 = 0;
  v15 = 0;
  pProxy = nullptr;
  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 1) + 48LL))(
           *((_QWORD *)this + 1),
           1,
           &v12);
    v3 = v4;
    if ( v4 >= 0 )
    {
      while ( 1 )
      {
        v13 = 0;
        if ( v11 != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          v11 = 0;
        }
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v12 + 24LL))(v12, 1, &v11, &v13);
        v3 = v7;
        if ( v7 == 1 )
          break;
        if ( v7 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDCRE",
            1,
            v7,
            (char *)L"spProvidersEnum->Next()");
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v6 = 29;
            goto LABEL_36;
          }
          goto LABEL_37;
        }
        if ( v15 != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          v15 = 0;
        }
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v11)(v11, &IID_IVdsProvider, &v15) >= 0 )
        {
          if ( pProxy != nullptr )
          {
            ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
            pProxy = nullptr;
          }
          if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v15)(v15, &IID_IVdsSwProvider, &pProxy) >= 0 )
          {
            v8 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
            v3 = v8;
            if ( v8 >= 0 )
            {
              v9 = pProxy;
              pProxy = nullptr;
              *a2 = v9;
            }
            else
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"VHDCRE",
                1,
                v8,
                (char *)L"CoSetProxyBlanket()");
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v6 = 30;
                goto LABEL_36;
              }
            }
            goto LABEL_37;
          }
        }
      }
      v3 = 0x80004005;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        -2147467259,
        (char *)L"Could not find the provider");
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 28;
        goto LABEL_36;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        v4,
        (char *)L"m_spVdsService->QueryProviders()");
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 27;
LABEL_36:
        WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v3);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26,
        &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids,
        L"ppSwProvider");
    }
    v3 = 0x80070057;
  }
LABEL_37:
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
  if ( v15 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v12 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return v3;
}

// ==================== 0x18003c68c: RdVhd::Util::CVhdCreator::GetVdsVhdProvider(IVdsVdProvider * *) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::GetVdsVhdProvider(RdVhd::Util::CVhdCreator *this, IUnknown **a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  HRESULT v9; // eax
  __int64 v11; // [rsp+40h] [rbp-19h] BYREF
  __int64 v12; // [rsp+48h] [rbp-11h] BYREF
  int v13; // [rsp+50h] [rbp-9h] BYREF
  __int64 v14; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v15[8]; // [rsp+60h] [rbp+7h] BYREF

  v14 = 0;
  v12 = 0;
  v11 = 0;
  memset_0(v15, 0, sizeof(v15));
  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 1) + 48LL))(
           *((_QWORD *)this + 1),
           4,
           &v14);
    v4 = v5;
    if ( v5 >= 0 )
    {
      while ( 1 )
      {
        v13 = 0;
        if ( v12 != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          v12 = 0;
        }
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v14 + 24LL))(v14, 1, &v12, &v13);
        v4 = v8;
        if ( v8 == 1 )
          break;
        if ( v8 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDCRE",
            1,
            v8,
            (char *)L"spProvidersEnum->Next()");
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 36;
            goto LABEL_35;
          }
          goto LABEL_36;
        }
        if ( v11 != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          v11 = 0;
        }
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v12)(v12, &IID_IVdsProvider, &v11) >= 0
          && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 24LL))(v11, v15) >= 0
          && v15[0] == 0x47850690F26614D6LL
          && v15[1] == 0xCFD76CF38A97D7A5uLL )
        {
          (**(void (__fastcall ***)(__int64, GUID *, IUnknown **))v11)(v11, &IID_IVdsVdProvider, a2);
          v9 = CoSetProxyBlanket(*a2, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
          v4 = v9;
          if ( v9 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"VHDCRE",
              1,
              v9,
              (char *)L"CoSetProxyBlanket()");
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 37;
              goto LABEL_35;
            }
          }
          goto LABEL_36;
        }
      }
      v4 = 0x80004005;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        -2147467259,
        (char *)L"Could not find the provider");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 35;
        goto LABEL_35;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        v5,
        (char *)L"m_spVdsService->QueryProviders()");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 34;
LABEL_35:
        WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v4);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33,
        &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids,
        L"ppVhdProvider");
    }
    v4 = 0x80070057;
  }
LABEL_36:
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v12 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v14 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return v4;
}

// ==================== 0x18003ca04: RdVhd::Util::CVhdCreator::InitializeBasicDisk(IVdsDisk *) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::InitializeBasicDisk(RdVhd::Util::CVhdCreator *this, IVdsDisk *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  int v10; // eax
  int v11; // eax
  HRESULT v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *pProxy; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  __m128i v23; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v24[5]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp-28h]
  LPVOID v26; // [rsp+E0h] [rbp-20h]
  LPVOID v27; // [rsp+E8h] [rbp-18h]
  LPVOID v28; // [rsp+F0h] [rbp-10h]
  LPVOID v29; // [rsp+F8h] [rbp-8h]
  _BYTE v30[64]; // [rsp+100h] [rbp+0h] BYREF

  v17 = 0;
  v21 = 0;
  v19 = 0;
  v18 = 0;
  pProxy = nullptr;
  memset_0(v30, 0, sizeof(v30));
  memset_0(v24, 0, 0x80u);
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        69,
        &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids,
        L"pDiskToInitialize");
    }
    v4 = 0x80070057;
    goto LABEL_72;
  }
  v5 = ((__int64 (__fastcall *)(IVdsDisk *, __int64 *))a2->lpVtbl->GetPack)(a2, &v17);
  v4 = v5;
  if ( v5 < 0 )
  {
    if ( v5 != -2147212265 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        v5,
        (char *)L"pDiskToInitialize->GetPack()");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_72;
      }
      v7 = 71;
      goto LABEL_18;
    }
  }
  else if ( v17 != 0 )
  {
    v4 = 0x80004005;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      -2147467259,
      (char *)L"Disk already initialized");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_72;
    }
    v7 = 70;
LABEL_70:
    v8 = 2147500037LL;
LABEL_71:
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, v8);
    goto LABEL_72;
  }
  if ( v21 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 1) + 48LL))(
         *((_QWORD *)this + 1),
         1,
         &v21);
  v4 = v9;
  if ( v9 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v9,
      (char *)L"m_spVdsService->QueryProviders()");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_72;
    }
    v7 = 72;
LABEL_18:
    v8 = v4;
    goto LABEL_71;
  }
  while ( 1 )
  {
    v22 = 0;
    if ( v19 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      v19 = 0;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v21 + 24LL))(v21, 1, &v19, &v22);
    v4 = v10;
    if ( v10 == 1 )
      break;
    if ( v10 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        v10,
        (char *)L"spProvidersEnum->Next()");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 74;
        goto LABEL_18;
      }
      goto LABEL_72;
    }
    if ( v18 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      v18 = 0;
    }
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v19)(v19, &IID_IVdsProvider, &v18) >= 0
      && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, v30) >= 0
      && (v30[52] & 4) != 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v18)(v18, &IID_IVdsSwProvider, &pProxy);
      v4 = v11;
      if ( v11 >= 0 )
      {
        v12 = CoSetProxyBlanket(pProxy, 0xAu, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 6u, 3u, nullptr, 0x40u);
        v4 = v12;
        if ( v12 >= 0 )
        {
          if ( v17 != 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            v17 = 0;
          }
          v13 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))pProxy->lpVtbl[1].AddRef)(pProxy, &v17);
          v4 = v13;
          if ( v13 >= 0 )
          {
            v14 = ((__int64 (__fastcall *)(IVdsDisk *, _OWORD *))a2->lpVtbl->GetProperties)(a2, v24);
            v4 = v14;
            if ( v14 >= 0 )
            {
              v23 = (__m128i)v24[0];
              v15 = (*(__int64 (__fastcall **)(__int64, __m128i *, __int64, _QWORD))(*(_QWORD *)v17 + 64LL))(
                      v17,
                      &v23,
                      1,
                      0);
              v4 = v15;
              if ( v15 < 0 )
              {
                RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                  (char *)L"VHDCRE",
                  1,
                  v15,
                  (char *)L"spPack->AddDisk()");
                v6 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v7 = 79;
                  goto LABEL_18;
                }
              }
            }
            else
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"VHDCRE",
                1,
                v14,
                (char *)L"pDiskToInitialize->GetProperties()");
              v6 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v7 = 78;
                goto LABEL_18;
              }
            }
          }
          else
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"VHDCRE",
              1,
              v13,
              (char *)L"spSwProvider->CreatePack()");
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 77;
              goto LABEL_18;
            }
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDCRE",
            1,
            v12,
            (char *)L"CoSetProxyBlanket()");
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 76;
            goto LABEL_18;
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDCRE",
          1,
          v11,
          (char *)L"spProvider->QueryInterface(IID_IVdsSwProvider)");
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 75;
          goto LABEL_18;
        }
      }
      goto LABEL_72;
    }
  }
  v4 = 0x80004005;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"VHDCRE",
    1,
    -2147467259,
    (char *)L"Could not find the provider");
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 73;
    goto LABEL_70;
  }
LABEL_72:
  if ( pv != nullptr )
    CoTaskMemFree(pv);
  if ( v26 != nullptr )
    CoTaskMemFree(v26);
  if ( v27 != nullptr )
    CoTaskMemFree(v27);
  if ( v28 != nullptr )
    CoTaskMemFree(v28);
  if ( v29 != nullptr )
    CoTaskMemFree(v29);
  if ( pProxy != nullptr )
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
  if ( v18 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v19 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v21 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v17 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  return v4;
}

// ==================== 0x18003d0c0: RdVhd::Util::CVhdCreator::InitializeVds(IVdsService * *) ====================
__int64 __fastcall RdVhd::Util::CVhdCreator::InitializeVds(RdVhd::Util::CVhdCreator *this, IVdsService **a2)
{
  IUnknown *pItf; // rbx
  unsigned int hr; // edi
  BOOL v5; // esi
  HRESULT v6; // eax
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  IVdsService *v11; // rax
  IVdsService *v13; // [rsp+30h] [rbp-49h] BYREF
  __int128 v14; // [rsp+38h] [rbp-41h] BYREF
  __int128 v15; // [rsp+48h] [rbp-31h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  MULTI_QI pResults; // [rsp+60h] [rbp-19h] BYREF
  COSERVERINFO pServerInfo; // [rsp+78h] [rbp-1h] BYREF
  wchar_t v19[10]; // [rsp+98h] [rbp+1Fh] BYREF

  pItf = nullptr;
  v13 = nullptr;
  pResults.pItf = nullptr;
  pResults.hr = 0;
  v16 = 0;
  pResults.pIID = &IID_IVdsServiceLoader;
  v14 = 0;
  v15 = 0;
  memset(&pServerInfo, 0, sizeof(pServerInfo));
  wcscpy(v19, L"localhost");
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids,
        L"ppVdsService");
    }
    hr = 0x80070057;
    goto LABEL_39;
  }
  *a2 = nullptr;
  hr = CoInitializeEx(nullptr, 0);
  if ( (int)(hr + 0x80000000) >= 0 && hr != -2147417850 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDCRE", 1, hr, (char *)L"CoInitializeEx()");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 19, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, hr);
    }
    goto LABEL_39;
  }
  v15 = 0x300000006uLL;
  v5 = hr == 0;
  LODWORD(v16) = 0;
  pServerInfo.dwReserved2 = 0;
  *(_QWORD *)&v14 = -1;
  *((_QWORD *)&v14 + 1) = v19;
  pServerInfo.pwszName = v19;
  pServerInfo.pAuthInfo = (COAUTHINFO *)&v14;
  v6 = CoCreateInstanceEx(&Clsid, nullptr, 0x10004u, &pServerInfo, 1u, &pResults);
  hr = v6;
  if ( v6 >= 0 )
  {
    hr = pResults.hr;
    if ( pResults.hr >= 0 )
    {
      pItf = pResults.pItf;
      if ( v13 != nullptr )
        ((void (__fastcall *)(IVdsService *))v13->lpVtbl->Release)(v13);
      v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IVdsService **))pItf->lpVtbl[1].QueryInterface)(pItf, 0, &v13);
      hr = v9;
      if ( v9 >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(IVdsService *))v13->lpVtbl->WaitForServiceReady)(v13);
        hr = v10;
        if ( v10 >= 0 )
        {
          v11 = v13;
          v13 = nullptr;
          *a2 = v11;
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDCRE",
            1,
            v10,
            (char *)L"spVdsService->WaitForServiceReady()");
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 23;
            goto LABEL_18;
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDCRE",
          1,
          v9,
          (char *)L"spLoader->LoadService()");
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 22;
          goto LABEL_18;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        pResults.hr,
        (char *)L"MULTI_QI(IID_IVdsServiceLoader)");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 21;
        goto LABEL_18;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v6,
      (char *)L"CoCreateInstanceEx(CLSID_VdsLoader)");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 20;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, hr);
    }
  }
  if ( v5 )
    CoUninitialize();
LABEL_39:
  if ( v13 != nullptr )
    ((void (__fastcall *)(IVdsService *))v13->lpVtbl->Release)(v13);
  if ( pItf != nullptr )
    ((void (__fastcall *)(IUnknown *))pItf->lpVtbl->Release)(pItf);
  return hr;
}

