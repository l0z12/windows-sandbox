// Binary: rdpcorets.dll
// Group:  CShortFormatNamePacker.c
// Functions: 1

// ==================== 0x180150210: CShortFormatNamePacker::EncodeFormatNames(uchar *,uint *) ====================
__int64 __fastcall CShortFormatNamePacker::EncodeFormatNames(
        CShortFormatNamePacker *this,
        unsigned __int8 *a2,
        unsigned int *a3)
{
  unsigned __int8 *v4; // r15
  __int64 v6; // r14
  __int64 v7; // rcx
  int v8; // edi
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v10; // ebx
  unsigned int v11; // eax
  int v12; // ebx
  int v13; // ebx
  unsigned int v14; // eax
  size_t v15; // rbx
  int v16; // r12d
  size_t v17; // kr00_8
  unsigned __int8 *v18; // rbx
  _OWORD *v19; // rsi
  char v20; // bl
  unsigned int v21; // eax
  __int128 v22; // xmm1
  char v23; // bl
  unsigned int v24; // eax
  __int64 v25; // rcx
  unsigned int v26; // eax
  UINT format; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  WCHAR szFormatName[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+70h] [rbp-90h]

  v29 = a2;
  v4 = a2;
  v6 = 0;
  format = 0;
  memset_0(szFormatName, 0, 0x20Au);
  v7 = *((_QWORD *)this + 5);
  v8 = 0;
  if ( v7 == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25,
        &WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    v10 = -2147467261;
    goto LABEL_41;
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26,
        (unsigned int)&WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids,
        v11,
        (__int64)"BeginFormatIdEnumeration() failed!",
        v10);
    }
    goto LABEL_41;
  }
  if ( v4 != nullptr )
  {
    v15 = *a3;
    v16 = 0;
    memset_0(v4, 0, v15);
    v17 = v15;
    v18 = v4;
    v30 = (int)(v17 / 0x24);
    v19 = v4 + 4;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, UINT *, _QWORD))(**((_QWORD **)this + 5) + 32LL))(
               *((_QWORD *)this + 5),
               &format,
               format) != 0 )
          goto LABEL_40;
        memset_0(szFormatName, 0, 0x20Au);
        GetClipboardFormatNameW(format, szFormatName, 260);
        if ( (unsigned int)CFormatNamePacker::IsExcludedFormat(this, szFormatName, format) == 0 )
          break;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v23 = format;
          v24 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_DdS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            29,
            (unsigned int)&WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids,
            v24,
            v23,
            (__int64)szFormatName);
          v18 = v29;
        }
      }
      if ( v6 >= v30 )
        goto LABEL_40;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = format;
        v21 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DdS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          28,
          (unsigned int)&WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids,
          v21,
          v20,
          (__int64)szFormatName);
        v18 = v29;
      }
      *(_DWORD *)v4 = format;
      if ( *((_DWORD *)this + 3) == 0 )
        break;
      if ( WideCharToMultiByte(0, 0x400u, szFormatName, -1, (LPSTR)&v18[36 * v16 + 4], 32, nullptr, nullptr) > 0 )
      {
LABEL_35:
        ++v16;
        ++v6;
        v4 += 36;
        v19 = (_OWORD *)((char *)v19 + 36);
      }
    }
    v22 = v32;
    *v19 = *(_OWORD *)szFormatName;
    v19[1] = v22;
    goto LABEL_35;
  }
  while ( 1 )
  {
    v12 = v8;
    if ( (*(unsigned int (__fastcall **)(_QWORD, UINT *, _QWORD))(**((_QWORD **)this + 5) + 32LL))(
           *((_QWORD *)this + 5),
           &format,
           format) != 0 )
      break;
    szFormatName[0] = 0;
    GetClipboardFormatNameW(format, szFormatName, 260);
    ++v8;
    if ( (unsigned int)CFormatNamePacker::IsExcludedFormat(this, szFormatName, format) != 0 )
      v8 = v12;
  }
  v13 = 36 * v8;
  *a3 = 36 * v8;
  if ( (unsigned __int64)(unsigned int)(36 * v8) + 12 > 0x640 )
  {
    v13 = 1584;
    *a3 = 1584;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v14 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 27, &WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids, v14, v13);
  }
LABEL_40:
  v10 = 0;
LABEL_41:
  v25 = *((_QWORD *)this + 5);
  if ( v25 != 0
    && (*(int (__fastcall **)(__int64))(*(_QWORD *)v25 + 40LL))(v25) < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v26 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 30, &WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids, v26);
  }
  return (unsigned int)v10;
}

