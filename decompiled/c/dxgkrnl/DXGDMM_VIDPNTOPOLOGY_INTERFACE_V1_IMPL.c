// Binary: dxgkrnl.sys
// Group:  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL.c
// Functions: 1

// ==================== 0x140281690: DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::FindFirstAvailableTarget(D3DKMDT_HVIDPNTOPOLOGY__ * const,uint,_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE,uint *) ====================
__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::FindFirstAvailableTarget(
        D3DKMDT_HVIDPNTOPOLOGY__ *this,
        D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  DMMVIDPNTOPOLOGY *v13; // rax
  unsigned int v14; // edx
  DMMVIDPNTOPOLOGY *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  int FirstAvailableTarget; // eax
  __int64 v19; // rdi
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+48h] [rbp-18h]
  char v27; // [rsp+50h] [rbp-10h]
  unsigned int v28; // [rsp+98h] [rbp+38h] BYREF

  v25 = 0xFFFFFFFF;
  v26 = 0;
  v6 = (int)a3;
  v7 = (unsigned int)a2;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 6031;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 6031);
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v25, 6031);
  if ( a4 != nullptr )
  {
    *a4 = 0xFFFFFFFF;
    if ( (_DWORD)v6 != 0 )
    {
      v13 = ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle(this);
      v15 = v13;
      if ( v13 != nullptr )
      {
        v28 = v14;
        FirstAvailableTarget = DMMVIDPNTOPOLOGY::FindFirstAvailableTarget(
                                 v13,
                                 v7,
                                 (_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE)v6,
                                 &v28,
                                 nullptr,
                                 nullptr,
                                 nullptr);
        v19 = FirstAvailableTarget;
        if ( FirstAvailableTarget >= 0 )
        {
          *a4 = v28;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
          if ( v27 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
          return 0;
        }
        else
        {
          v20 = (_QWORD *)WdLogNewEntry5_WdTrace();
          v20[3] = v15;
          v20[4] = v7;
          v20[5] = v6;
          v20[6] = v19;
          WdLogGlobalForLineNumber = 3780;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
          if ( v27 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v25);
          return (unsigned int)v19;
        }
      }
      else
      {
        WdLogSingleEntry1(2, this);
        WdLogGlobalForLineNumber = 3763;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
        if ( v27 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v25);
        return 3223192320LL;
      }
    }
    else
    {
      WdLogSingleEntry4(2, 0, a4, this, v7);
      WdLogGlobalForLineNumber = 3749;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
      if ( v27 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v25);
      return 3223192367LL;
    }
  }
  else
  {
    WdLogSingleEntry3(2, 0, this, v7);
    WdLogGlobalForLineNumber = 3736;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v25);
    return 3221225485LL;
  }
}

