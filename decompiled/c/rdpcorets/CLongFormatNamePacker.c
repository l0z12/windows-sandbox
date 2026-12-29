// Binary: rdpcorets.dll
// Group:  CLongFormatNamePacker.c
// Functions: 1

// ==================== 0x180150010: CLongFormatNamePacker::EncodeFormatNames(uchar *,uint *) ====================
__int64 __fastcall CLongFormatNamePacker::EncodeFormatNames(
        CLongFormatNamePacker *this,
        unsigned __int8 *a2,
        unsigned int *a3)
{
  __int64 v4; // rcx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v8; // edi
  unsigned int v9; // eax
  int v10; // edx
  const char *v11; // rcx
  __int64 v12; // rax
  int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax

  v4 = *((_QWORD *)this + 5);
  if ( v4 == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39,
        &WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    v8 = -2147467261;
    goto LABEL_24;
  }
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_24;
    }
    v9 = RdpWppGetCurrentThreadActivityIdPrefix();
    v10 = 40;
    v11 = "BeginFormatIdEnumeration() failed!";
LABEL_12:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v10,
      (unsigned int)&WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids,
      v9,
      (__int64)v11,
      v8);
    goto LABEL_24;
  }
  v12 = *(_QWORD *)this;
  if ( a2 != nullptr )
  {
    v8 = (*(__int64 (__fastcall **)(CLongFormatNamePacker *, unsigned __int8 *, _QWORD))(v12 + 48))(this, a2, *a3);
    if ( v8 >= 0 )
    {
      v8 = 0;
      goto LABEL_24;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 42;
      v11 = "PackageFormatNames failed!";
      goto LABEL_12;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(CLongFormatNamePacker *, _QWORD, unsigned int *))(v12 + 40))(
           this,
           *((_QWORD *)this + 5),
           a3);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v13 = *a3;
      v14 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 41, &WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids, v14, v13);
    }
  }
LABEL_24:
  v15 = *((_QWORD *)this + 5);
  if ( v15 != 0
    && (*(int (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15) < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 43, &WPP_02253b57f96a320b2bcae6085979dcb3_Traceguids, v16);
  }
  return (unsigned int)v8;
}

