// Binary: dxgkrnl.sys
// Group:  DXGADAPTER.c
// Functions: 2

// ==================== 0x1401a6ec4: DXGADAPTER::InitializeParavirtualizedAdapter(DRIVER_WORKAROUNDS *) ====================
__int64 __fastcall DXGADAPTER::InitializeParavirtualizedAdapter(DXGADAPTER *this, struct DRIVER_WORKAROUNDS *a2)
{
  unsigned int v4; // esi
  char v5; // r13
  int v6; // eax
  int v7; // eax
  int v8; // eax
  DXGGLOBAL *Global; // rax
  int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // eax
  DXGGLOBAL *v13; // rax
  DXG_GUEST_VIRTUALGPU_VMBUS *v14; // rcx
  DXGGLOBAL *v15; // rax
  int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // rcx
  char v20; // cl
  bool v21; // cf
  int v22; // eax
  DXGGLOBAL *v23; // rax
  DXGGLOBAL *v24; // rax
  unsigned int v25; // r9d
  int v26; // eax
  unsigned int v27; // r9d
  int v28; // eax
  DXG_GUEST_GLOBAL_VMBUS *v29; // rbx
  DXGGLOBAL *v30; // rax
  int v31; // r8d
  int v32; // ecx
  int v33; // r8d
  enum DXGKVMB_EVENT_SCENARIO v34; // r8d
  unsigned __int64 v36; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v37; // [rsp+28h] [rbp-D8h]
  int v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+54h] [rbp-ACh] BYREF
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  _D3DKMT_QUERYADAPTERINFO v44; // [rsp+70h] [rbp-90h] BYREF
  _D3DKMT_QUERYADAPTERINFO v45; // [rsp+88h] [rbp-78h] BYREF
  int v46; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v47; // [rsp+A4h] [rbp-5Ch]
  __int64 v48; // [rsp+B4h] [rbp-4Ch]
  _QWORD v49[89]; // [rsp+C0h] [rbp-40h] BYREF

  *((_BYTE *)this + 209) = 1;
  v39 = 0;
  v38 = 0;
  v4 = 4;
  v5 = 0;
  v6 = DpReadDeviceSpace(*((_QWORD *)this + 27), 0, &v39, 208, 4, &v38);
  if ( v6 < 0 || v38 != 4 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = v6;
    WdLogGlobalForLineNumber = 6615;
    goto LABEL_10;
  }
  if ( v39 >= 0x28 )
  {
    v7 = 44;
    if ( v39 < 0x2C )
      v7 = v39;
    v40 = v7;
    *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) = v7;
    v8 = DpWriteDeviceSpace(*((_QWORD *)this + 27), 0, &v40, 208, 4, &v38);
    if ( v8 < 0 || v38 != 4 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = v8;
      WdLogGlobalForLineNumber = 6630;
LABEL_10:
      v39 = 0;
    }
  }
  *((_DWORD *)DXGGLOBAL::GetGlobal() + 435) = v39;
  Global = DXGGLOBAL::GetGlobal();
  v10 = DpReadDeviceSpace(*((_QWORD *)this + 27), 0, (char *)Global + 1744, 220, 4, &v38);
  if ( v10 < 0 || v38 != 4 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = v10;
    WdLogGlobalForLineNumber = 6645;
  }
  LODWORD(v11) = DXG_GUEST_VIRTUALGPU_VMBUS::CreateVmBusChannel((struct VMBCHANNEL__ **)this + 589, this);
  if ( (int)v11 >= 0 )
  {
    v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenAdapter(
            (DXGADAPTER *)((char *)this + 4712),
            (const _LUID *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 2696LL));
    *((_DWORD *)this + 1200) = v12;
    if ( v12 != 0 )
    {
      memset(v49, 0, sizeof(v49));
      v13 = DXGGLOBAL::GetGlobal();
      v14 = (DXGADAPTER *)((char *)this + 4712);
      if ( *((_DWORD *)v13 + 434) <= 0x10u )
      {
        LODWORD(v11) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo19h1(
                         v14,
                         (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1 *)v49);
        if ( (int)v11 < 0 )
          goto LABEL_61;
      }
      else
      {
        LODWORD(v11) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo(
                         v14,
                         (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *)v49);
        if ( (int)v11 < 0 )
        {
          v4 = 3;
          goto LABEL_61;
        }
      }
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ (HIDWORD(v49[1]) << 14)) & 0x20000;
      v15 = DXGGLOBAL::GetGlobal();
      v16 = *(_DWORD *)a2;
      if ( *((_DWORD *)v15 + 434) < 0x26u )
      {
        if ( (v49[1] & 0x1000000000LL) != 0 )
          v17 = v16 & 0xFFFE7FFF | 0x10000;
        else
          v17 = v16 & 0xFFFE7FFF;
      }
      else
      {
        v17 = v16 & 0xFFFE7FFF | ((WORD2(v49[1]) & 0x180) << 8);
      }
      *(_DWORD *)a2 = v17;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) < 0x29u )
        v18 = *(_DWORD *)a2 & 0xFFE3FFFF;
      else
        v18 = ((WORD2(v49[1]) & 0x200) << 11) | *(_DWORD *)a2 & 0xFFE3FFFF | ((WORD2(v49[1]) & 0xC00) << 8);
      *(_DWORD *)a2 = v18;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x22u )
        *(_QWORD *)((char *)this + 4820) = v49[88];
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x28u && (v49[1] & 0x4000000000LL) != 0 )
        *((_BYTE *)DXGGLOBAL::GetGlobal() + 1748) = 1;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x10u )
        DpiSetDriverVersion(*((_QWORD *)this + 27), LODWORD(v49[1]), &v49[3], &v49[23]);
      v19 = *((_QWORD *)this + 27);
      *((_BYTE *)this + 1833) = 1;
      LODWORD(v11) = DpiGetAdapterInfo(v19, (char *)this + 1792, (char *)this + 288, (char *)this + 2336);
      if ( (int)v11 < 0 )
        goto LABEL_38;
      *((_DWORD *)this + 111) = v49[0] & 0x18 | *((_DWORD *)this + 111) & 0xFFFFFFE7;
      v20 = BYTE4(v49[1]);
      *((_BYTE *)this + 210) = BYTE4(v49[1]) & 1;
      v21 = HIDWORD(v49[0]) < 2;
      *((_BYTE *)this + 211) = (v20 & 4) != 0;
      v22 = 2;
      if ( v21 )
        v22 = HIDWORD(v49[0]);
      *((_DWORD *)this + 778) = v22;
      *(_QWORD *)((char *)this + 4812) = v49[2];
      if ( (v20 & 2) != 0 )
      {
        v23 = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::HandleVirtualMachineReset(v23);
      }
      v24 = DXGGLOBAL::GetGlobal();
      LODWORD(v11) = DXGGLOBAL::EnsureVmBusInterface(v24);
      if ( (int)v11 < 0 )
      {
LABEL_38:
        v4 = 5;
      }
      else
      {
        if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1748) != 0 )
          *((_QWORD *)this + 590) = **((_QWORD **)DXGGLOBAL::GetGlobal() + 210);
        v41 = 0;
        v44.pPrivateDriverData = &v41;
        v44.hAdapter = 0;
        *(_QWORD *)&v44.PrivateDriverDataSize = 4;
        v44.Type = KMTQAITYPE_PHYSICALADAPTERCOUNT;
        v26 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo(
                (DXGADAPTER *)((char *)this + 4712),
                nullptr,
                &v44,
                v25);
        v11 = v26;
        if ( v26 >= 0 )
        {
          *((_DWORD *)this + 74) = v41;
          if ( *((_DWORD *)this + 105) == 0 && *((_DWORD *)this + 106) == 0 )
          {
            v48 = 0;
            v45.hAdapter = 0;
            v45.pPrivateDriverData = &v46;
            *(_QWORD *)&v45.PrivateDriverDataSize = 28;
            v46 = 0;
            v47 = 0;
            v45.Type = KMTQAITYPE_PHYSICALADAPTERDEVICEIDS;
            v28 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo(
                    (DXGADAPTER *)((char *)this + 4712),
                    nullptr,
                    &v45,
                    v27);
            v11 = v28;
            if ( v28 < 0 )
            {
              WdLogSingleEntry1(2, v28);
              WdLogGlobalForLineNumber = 6832;
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"KMTQAITYPE_PHYSICALADAPTERDEVICEIDS failed: 0x%I64x",
                v11,
                0,
                0,
                0,
                0);
              v4 = 12;
              goto LABEL_61;
            }
            *(__m128i *)((char *)this + 420) = v47;
            *((_DWORD *)this + 109) = v48;
          }
          v43 = 0;
          v42 = 0;
          v29 = *((DXG_GUEST_GLOBAL_VMBUS **)DXGGLOBAL::GetGlobal() + 210);
          LODWORD(v11) = DXG_GUEST_GLOBAL_VMBUS::GetMmioSpaceInfo(v29, &v43, &v42);
          if ( (int)v11 >= 0 )
          {
            v30 = DXGGLOBAL::GetGlobal();
            LODWORD(v11) = DXG_GUEST_GLOBAL_VMBUS::VmBusSendSetIoSpaceRegion(v29, v43, v42, *((_DWORD *)v30 + 427));
            if ( (int)v11 >= 0 )
            {
              v4 = 8;
              if ( (*((_DWORD *)this + 111) & 8) != 0
                || (LODWORD(v11) = DXGADAPTER::CopyDriverStore(this), (int)v11 >= 0) )
              {
                LODWORD(v11) = DXGADAPTER::CopyRegistryKeys(this);
                if ( (int)v11 >= 0 )
                  return (unsigned int)v11;
                v4 = 9;
                v5 = 1;
              }
            }
            else
            {
              v4 = 7;
            }
          }
          else
          {
            v4 = 6;
          }
        }
        else
        {
          WdLogSingleEntry1(2, v26);
          WdLogGlobalForLineNumber = 6810;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"KMTQAITYPE_PHYSICALADAPTERCOUNT failed: 0x%I64x",
            v11,
            0,
            0,
            0,
            0);
          v4 = 11;
        }
      }
    }
    else
    {
      v4 = 2;
      LODWORD(v11) = -1073741823;
    }
  }
  else
  {
    v4 = 1;
  }
LABEL_61:
  if ( v5 != 0 )
  {
    WdLogSingleEntry2(3, (int)v11, v4);
    WdLogGlobalForLineNumber = 6899;
    LODWORD(v11) = 0;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
      McTemplateK0pqqqqxx_EtwWriteTransfer(0, (unsigned int)&VirtualGpuGuestEvent, v31, (_DWORD)this, 0, 0, 0, v4, 0, 0);
  }
  else
  {
    WdLogSingleEntry2(2, (int)v11, v4);
    WdLogGlobalForLineNumber = 6905;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Status:0x%I64x Reason: 0x%I64x ", (int)v11, v4, 0, 0, 0);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000) != 0 )
      McTemplateK0pqqqqxx_EtwWriteTransfer(
        v32,
        (unsigned int)&VirtualGpuGuestEventFailure,
        v33,
        (_DWORD)this,
        0,
        v11,
        0,
        v4,
        0,
        0);
  }
  if ( v4 != 1 && *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x1Au )
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLogEvent((DXGADAPTER *)((char *)this + 4712), v11, v34, v4, v36, v37);
  return (unsigned int)v11;
}

// ==================== 0x140378ea0: DXGADAPTER::IsVSyncAvailable(uint) ====================
bool __fastcall DXGADAPTER::IsVSyncAvailable(DXGADAPTER *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx

  v2 = a2;
  if ( *((_QWORD *)this + 396) == 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 10652;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"IsDisplayAdapter()", 10652, 0, 0, 0, 0);
  }
  v4 = *((_QWORD *)this + 396);
  if ( v4 == 0 )
    return false;
  if ( (unsigned int)v2 >= *(_DWORD *)(v4 + 96) )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 6497;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"VidPnSourceId < m_NumVidPnSources", 6497, 0, 0, 0, 0);
  }
  return *(_BYTE *)(4032 * v2 + *(_QWORD *)(v4 + 128) + 760) != 0;
}

