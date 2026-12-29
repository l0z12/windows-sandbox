// Binary: dxgkrnl.sys
// Group:  DMMVIDPNTOPOLOGY.c
// Functions: 2

// ==================== 0x1402847a8: DMMVIDPNTOPOLOGY::FindFirstAvailableTarget(uint,_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE,uint *,_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *,_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *,_D3DKMT_DISPLAY_TARGET_USAGE *) ====================
__int64 __fastcall DMMVIDPNTOPOLOGY::FindFirstAvailableTarget(
        DMMVIDPNTOPOLOGY *this,
        unsigned int a2,
        _D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE a3,
        unsigned int *a4,
        _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *a5,
        _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *a6,
        _D3DKMT_DISPLAY_TARGET_USAGE *a7)
{
  __int64 v7; // r12
  DMMVIDPN *Container; // r13
  bool v13; // di
  _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v14; // rbx
  DMMVIDPNTARGET *i; // rbx
  __int64 v16; // rcx
  _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v20; // [rsp+80h] [rbp+28h]

  v7 = a2;
  if ( a4 == nullptr )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 1276;
  }
  if ( a3 == 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 1277;
  }
  *a4 = 0xFFFFFFFF;
  if ( a5 != nullptr )
    *a5 = D3DKMDT_VOT_UNINITIALIZED;
  if ( a6 != nullptr )
    *a6 = D3DKMDT_VOT_UNINITIALIZED;
  if ( a7 != nullptr )
    *a7 = 0;
  Container = ContainedBy<DMMVIDPN>::GetContainer((DMMVIDPNTOPOLOGY *)((char *)this + 160));
  v13 = (_DWORD)v7 == -1;
  v20 = *((_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY **)Container + 39);
  v14 = *((_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY **)v20 + 3);
  if ( v14 == v20 + 6 )
  {
    i = nullptr;
  }
  else
  {
    for ( i = (DMMVIDPNTARGET *)(v14 - 2); i != nullptr; i = DMMVIDPNTARGETSET::GetNextTarget(
                                                               (DMMVIDPNTARGETSET *)v20,
                                                               i) )
    {
      if ( v13 )
      {
        v16 = *((_QWORD *)i + 12);
        if ( *(_QWORD *)(v16 + 112) != 0
          && (a3 != 2 || IsInternalVideoOutput(*(_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(v16 + 80)) != 0)
          && DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(this, *((_DWORD *)i + 6)) == -1 )
        {
          goto LABEL_19;
        }
      }
      else
      {
        v13 = *((_DWORD *)i + 6) == (_DWORD)v7;
      }
    }
  }
  if ( v13 )
  {
LABEL_19:
    if ( i != nullptr )
    {
      *a4 = *((_DWORD *)i + 6);
      if ( a5 != nullptr )
        *a5 = *(_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*((_QWORD *)i + 12) + 80LL);
      if ( a6 != nullptr )
        *a6 = *(_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*((_QWORD *)i + 12) + 84LL);
      if ( a7 != nullptr )
        *a7 = *(_D3DKMT_DISPLAY_TARGET_USAGE *)(*((_QWORD *)i + 12) + 92LL);
      return 0;
    }
    else
    {
      WdLogSingleEntry1(7, Container);
      WdLogGlobalForLineNumber = 1368;
      return 3223192371LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2, Container, v7);
    WdLogGlobalForLineNumber = 1360;
    return 3223192325LL;
  }
}

// ==================== 0x1403e136c: DMMVIDPNTOPOLOGY::GetLowestAvailImportanceOrdinal(_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE *) ====================
__int64 __fastcall DMMVIDPNTOPOLOGY::GetLowestAvailImportanceOrdinal(
        DMMVIDPNTOPOLOGY *this,
        _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE *a2)
{
  _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v4; // eax
  int v5; // edx
  int v6; // ecx

  if ( a2 == nullptr )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 274;
  }
  *a2 = D3DKMDT_VPPI_UNINITIALIZED;
  v4 = D3DKMDT_VPPI_PRIMARY;
  v5 = *((_DWORD *)this + 49);
  v6 = 1;
  if ( (v5 & 1) == 0 )
    goto LABEL_6;
  do
  {
    ++v4;
    v6 *= 2;
  }
  while ( (v5 & v6) != 0 );
  if ( v4 > 32 )
  {
    WdLogSingleEntry2(2, 32, this);
    WdLogGlobalForLineNumber = 295;
    return 3223192404LL;
  }
  else
  {
LABEL_6:
    *a2 = v4;
    return 0;
  }
}

