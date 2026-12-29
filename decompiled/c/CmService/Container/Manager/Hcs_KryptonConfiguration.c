// Binary: CmService.dll
// Group:  Container/Manager/Hcs_KryptonConfiguration.c
// Functions: 5

// ==================== 0x18008fbec: Container::Manager::Hcs::KryptonConfiguration::KryptonConfiguration(Container::Manager::Hcs::KryptonConfiguration &&) ====================
Container::Manager::Hcs::KryptonConfiguration *__fastcall Container::Manager::Hcs::KryptonConfiguration::KryptonConfiguration(
        Container::Manager::Hcs::KryptonConfiguration *this,
        Container::Manager::Hcs::KryptonConfiguration *a2)
{
  __m128i *v4; // rdx
  Container::Manager::Hcs::KryptonConfiguration *v5; // rax
  __m128i *v6; // r8
  __m128i *v7; // r8
  Container::Manager::Hcs::KryptonConfiguration *v8; // rax
  __m128i *v9; // rdx
  __m128i *v10; // r8
  __m128i *v11; // rdx
  Container::Manager::Hcs::KryptonConfiguration *v12; // rax
  __m128i *v13; // r8
  __m128i *v14; // rdx
  Container::Manager::Hcs::KryptonConfiguration *v15; // rax
  __m128i *v16; // r8
  __m128i *v17; // rdx
  Container::Manager::Hcs::KryptonConfiguration *v18; // rax
  __m128i *v19; // r9
  Container::Manager::Hcs::KryptonConfiguration *v20; // rax
  __m128i *v21; // r8
  __m128i **v22; // rcx
  __m128i *v23; // rdx
  __m128i *v24; // r8
  __m128i *v25; // rdx
  __m128i *v26; // r8
  Container::Manager::Hcs::KryptonConfiguration *v27; // rax
  _QWORD *v28; // r9
  unsigned __int64 v29; // r8
  __int64 v30; // rdx
  _QWORD *v31; // r11
  unsigned __int64 v32; // r10
  __int64 v33; // rdx
  _QWORD *v34; // r11
  unsigned __int64 v35; // r10
  __int64 v36; // rdx
  __m128i **v37; // r9
  __m128i *v38; // rcx
  __m128i *v39; // rdx
  __m128i *v40; // rdx
  __m128i *v41; // r8
  Container::Manager::Hcs::KryptonConfiguration *v42; // rax

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  Container::Manager::Hcs::VsmbShareConfiguration::VsmbShareConfiguration(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 16),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 16));
  *((_DWORD *)this + 50) = *((_DWORD *)a2 + 50);
  v4 = (__m128i *)((char *)a2 + 224);
  v5 = *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 26);
  v6 = (__m128i *)((char *)this + 224);
  if ( v5 == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 224) )
  {
    *((_QWORD *)this + 26) = v6;
    *((_QWORD *)this + 27) = (char *)this + 2 * ((*((_QWORD *)a2 + 27) - ((_QWORD)a2 + 208) - 16LL) >> 1) + 224;
    *v6 = *v4;
  }
  else
  {
    *((_QWORD *)this + 26) = v5;
    *((_QWORD *)this + 27) = *((_QWORD *)a2 + 27);
    v6->m128i_i64[0] = v4->m128i_i64[0];
  }
  *((_QWORD *)a2 + 26) = v4;
  v7 = (__m128i *)((char *)this + 256);
  *((_QWORD *)a2 + 27) = v4;
  v4->m128i_i16[0] = 0;
  v8 = *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 30);
  v9 = (__m128i *)((char *)a2 + 256);
  if ( v8 == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 256) )
  {
    *((_QWORD *)this + 30) = v7;
    *((_QWORD *)this + 31) = (char *)this + 2 * ((*((_QWORD *)a2 + 31) - ((_QWORD)a2 + 240) - 16LL) >> 1) + 256;
    *v7 = *v9;
  }
  else
  {
    *((_QWORD *)this + 30) = v8;
    *((_QWORD *)this + 31) = *((_QWORD *)a2 + 31);
    v7->m128i_i64[0] = v9->m128i_i64[0];
  }
  *((_QWORD *)a2 + 30) = v9;
  v10 = (__m128i *)((char *)this + 288);
  *((_QWORD *)a2 + 31) = v9;
  v9->m128i_i16[0] = 0;
  v11 = (__m128i *)((char *)a2 + 288);
  v12 = *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 34);
  if ( v12 == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 288) )
  {
    *((_QWORD *)this + 34) = v10;
    *((_QWORD *)this + 35) = (char *)this + 2 * ((*((_QWORD *)a2 + 35) - ((_QWORD)a2 + 272) - 16LL) >> 1) + 288;
    *v10 = *v11;
  }
  else
  {
    *((_QWORD *)this + 34) = v12;
    *((_QWORD *)this + 35) = *((_QWORD *)a2 + 35);
    v10->m128i_i64[0] = v11->m128i_i64[0];
  }
  *((_QWORD *)a2 + 34) = v11;
  v13 = (__m128i *)((char *)this + 320);
  *((_QWORD *)a2 + 35) = v11;
  v11->m128i_i16[0] = 0;
  v14 = (__m128i *)((char *)a2 + 320);
  v15 = *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 38);
  if ( v15 == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 320) )
  {
    *((_QWORD *)this + 38) = v13;
    *((_QWORD *)this + 39) = (char *)this + 2 * ((*((_QWORD *)a2 + 39) - ((_QWORD)a2 + 304) - 16LL) >> 1) + 320;
    *v13 = *v14;
  }
  else
  {
    *((_QWORD *)this + 38) = v15;
    *((_QWORD *)this + 39) = *((_QWORD *)a2 + 39);
    v13->m128i_i64[0] = v14->m128i_i64[0];
  }
  *((_QWORD *)a2 + 38) = v14;
  v16 = (__m128i *)((char *)this + 360);
  *((_QWORD *)a2 + 39) = v14;
  v14->m128i_i16[0] = 0;
  v17 = (__m128i *)((char *)a2 + 360);
  *((_DWORD *)this + 84) = *((_DWORD *)a2 + 84);
  v18 = *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 43);
  if ( v18 == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 360) )
  {
    *((_QWORD *)this + 43) = v16;
    *((_QWORD *)this + 44) = (char *)this + 2 * ((*((_QWORD *)a2 + 44) - ((_QWORD)a2 + 344) - 16LL) >> 1) + 360;
    *v16 = *v17;
  }
  else
  {
    *((_QWORD *)this + 43) = v18;
    *((_QWORD *)this + 44) = *((_QWORD *)a2 + 44);
    v16->m128i_i64[0] = v17->m128i_i64[0];
  }
  *((_QWORD *)a2 + 43) = v17;
  v19 = (__m128i *)((char *)this + 392);
  *((_QWORD *)a2 + 44) = v17;
  v17->m128i_i16[0] = 0;
  v20 = *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 47);
  v21 = (__m128i *)((char *)a2 + 392);
  if ( v20 == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 392) )
  {
    *((_QWORD *)this + 47) = v19;
    *((_QWORD *)this + 48) = (char *)this + 2 * ((*((_QWORD *)a2 + 48) - ((_QWORD)a2 + 376) - 16LL) >> 1) + 392;
    *v19 = *v21;
  }
  else
  {
    *((_QWORD *)this + 47) = v20;
    *((_QWORD *)this + 48) = *((_QWORD *)a2 + 48);
    v19->m128i_i64[0] = v21->m128i_i64[0];
  }
  *((_QWORD *)a2 + 47) = v21;
  v22 = (__m128i **)((char *)a2 + 408);
  *((_QWORD *)a2 + 48) = v21;
  v21->m128i_i16[0] = 0;
  *((_BYTE *)this + 408) = 0;
  *((_BYTE *)this + 448) = 0;
  if ( *((_BYTE *)a2 + 448) != 0 )
  {
    v23 = (__m128i *)((char *)a2 + 424);
    v24 = (__m128i *)((char *)this + 424);
    if ( *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 51) == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 424) )
    {
      *((_QWORD *)this + 51) = v24;
      *((_QWORD *)this + 52) = (char *)this + 2 * ((*((_QWORD *)a2 + 52) - ((_QWORD)a2 + 408) - 16LL) >> 1) + 424;
      *v24 = *v23;
    }
    else
    {
      *((_QWORD *)this + 51) = *v22;
      *((_QWORD *)this + 52) = *((_QWORD *)a2 + 52);
      v24->m128i_i64[0] = v23->m128i_i64[0];
    }
    *v22 = v23;
    *((_QWORD *)a2 + 52) = v23;
    v23->m128i_i16[0] = 0;
    *((_BYTE *)this + 440) = *((_BYTE *)a2 + 440);
    *((_BYTE *)this + 448) = 1;
  }
  *((_QWORD *)this + 57) = *((_QWORD *)a2 + 57);
  v25 = (__m128i *)((char *)a2 + 496);
  v26 = (__m128i *)((char *)this + 496);
  *((_QWORD *)this + 58) = *((_QWORD *)a2 + 58);
  *((_QWORD *)this + 59) = *((_QWORD *)a2 + 59);
  *((_QWORD *)a2 + 57) = -1;
  *((_QWORD *)a2 + 58) = -1;
  *((_QWORD *)a2 + 59) = -1;
  v27 = *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 60);
  if ( v27 == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 496) )
  {
    *((_QWORD *)this + 60) = v26;
    *((_QWORD *)this + 61) = (char *)this + 2 * ((*((_QWORD *)a2 + 61) - ((_QWORD)a2 + 480) - 16LL) >> 1) + 496;
    *v26 = *v25;
  }
  else
  {
    *((_QWORD *)this + 60) = v27;
    *((_QWORD *)this + 61) = *((_QWORD *)a2 + 61);
    v26->m128i_i64[0] = v25->m128i_i64[0];
  }
  v28 = (_QWORD *)((char *)a2 + 512);
  *((_QWORD *)a2 + 60) = v25;
  *((_QWORD *)a2 + 61) = v25;
  v29 = (unsigned __int64)this + 512;
  v25->m128i_i16[0] = 0;
  if ( *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 66) == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 512) )
  {
    *(_QWORD *)v29 = v29;
    *((_QWORD *)this + 65) = (char *)this + 512;
    *((_QWORD *)this + 66) = (char *)this + 512;
    *((_QWORD *)this + 67) = 0;
  }
  else
  {
    v30 = *((_QWORD *)a2 + 67);
    *(_QWORD *)(*v28 & 0xFFFFFFFFFFFFFFFEuLL) = v29 | 1;
    *(_OWORD *)v29 = *(_OWORD *)v28;
    *((_QWORD *)this + 66) = *((_QWORD *)a2 + 66);
    *((_QWORD *)this + 67) = v30;
    *v28 = v28;
    *((_QWORD *)a2 + 65) = (char *)a2 + 512;
    *((_QWORD *)a2 + 66) = (char *)a2 + 512;
    *((_QWORD *)a2 + 67) = 0;
  }
  v31 = (_QWORD *)((char *)a2 + 544);
  v32 = (unsigned __int64)this + 544;
  if ( *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 70) == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 544) )
  {
    *(_QWORD *)v32 = v32;
    *((_QWORD *)this + 69) = (char *)this + 544;
    *((_QWORD *)this + 70) = (char *)this + 544;
    *((_QWORD *)this + 71) = 0;
  }
  else
  {
    v33 = *((_QWORD *)a2 + 71);
    *(_QWORD *)(*v31 & 0xFFFFFFFFFFFFFFFEuLL) = v32 | 1;
    *(_OWORD *)v32 = *(_OWORD *)v31;
    *((_QWORD *)this + 70) = *((_QWORD *)a2 + 70);
    *((_QWORD *)this + 71) = v33;
    *v31 = v31;
    *((_QWORD *)a2 + 69) = (char *)a2 + 544;
    *((_QWORD *)a2 + 70) = (char *)a2 + 544;
    *((_QWORD *)a2 + 71) = 0;
  }
  v34 = (_QWORD *)((char *)a2 + 600);
  *((_QWORD *)this + 72) = *((_QWORD *)a2 + 72);
  v35 = (unsigned __int64)this + 600;
  *((_QWORD *)this + 73) = *((_QWORD *)a2 + 73);
  *((_QWORD *)this + 74) = *((_QWORD *)a2 + 74);
  *((_QWORD *)a2 + 72) = -1;
  *((_QWORD *)a2 + 73) = -1;
  *((_QWORD *)a2 + 74) = -1;
  if ( *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 77) == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 600) )
  {
    *(_QWORD *)v35 = v35;
    *((_QWORD *)this + 76) = (char *)this + 600;
    *((_QWORD *)this + 77) = (char *)this + 600;
    *((_QWORD *)this + 78) = 0;
  }
  else
  {
    v36 = *((_QWORD *)a2 + 78);
    *(_QWORD *)(*v34 & 0xFFFFFFFFFFFFFFFEuLL) = v35 | 1;
    *(_OWORD *)v35 = *(_OWORD *)v34;
    *((_QWORD *)this + 77) = *((_QWORD *)a2 + 77);
    *((_QWORD *)this + 78) = v36;
    *v34 = v34;
    *((_QWORD *)a2 + 76) = (char *)a2 + 600;
    *((_QWORD *)a2 + 77) = (char *)a2 + 600;
    *((_QWORD *)a2 + 78) = 0;
  }
  v37 = (__m128i **)((char *)a2 + 632);
  *((_BYTE *)this + 632) = 0;
  *((_BYTE *)this + 664) = 0;
  if ( *((_BYTE *)a2 + 664) != 0 )
  {
    v38 = (__m128i *)((char *)a2 + 648);
    v39 = (__m128i *)((char *)this + 648);
    if ( *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 79) == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 648) )
    {
      *((_QWORD *)this + 79) = v39;
      *((_QWORD *)this + 80) = v29 + 2 * (((*((_QWORD *)a2 + 80) - ((_QWORD)a2 + 632) - 16LL) >> 1) + 68);
      *v39 = *v38;
    }
    else
    {
      *((_QWORD *)this + 79) = *v37;
      *((_QWORD *)this + 80) = *((_QWORD *)a2 + 80);
      v39->m128i_i64[0] = v38->m128i_i64[0];
    }
    *v37 = v38;
    *((_QWORD *)a2 + 80) = v38;
    v38->m128i_i16[0] = 0;
    *((_BYTE *)this + 664) = 1;
  }
  v40 = (__m128i *)((char *)a2 + 712);
  *((_OWORD *)this + 42) = *((_OWORD *)a2 + 42);
  *((_DWORD *)this + 172) = *((_DWORD *)a2 + 172);
  v41 = (__m128i *)((char *)this + 712);
  v42 = *((Container::Manager::Hcs::KryptonConfiguration **)a2 + 87);
  if ( v42 == (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 712) )
  {
    *((_QWORD *)this + 87) = v41;
    *((_QWORD *)this + 88) = (char *)this + 2 * ((*((_QWORD *)a2 + 88) - ((_QWORD)a2 + 696) - 16LL) >> 1) + 712;
    *v41 = *v40;
  }
  else
  {
    *((_QWORD *)this + 87) = v42;
    *((_QWORD *)this + 88) = *((_QWORD *)a2 + 88);
    v41->m128i_i64[0] = v40->m128i_i64[0];
  }
  v40->m128i_i16[0] = 0;
  *((_QWORD *)a2 + 87) = v40;
  *((_QWORD *)a2 + 88) = v40;
  *(__m128i *)((char *)this + 728) = *(__m128i *)((char *)a2 + 728);
  *((_DWORD *)this + 186) = *((_DWORD *)a2 + 186);
  return this;
}

// ==================== 0x18009026c: Container::Manager::Hcs::KryptonConfiguration::KryptonConfiguration(void) ====================
struct Container::Manager::Hcs::KryptonConfiguration *__fastcall Container::Manager::Hcs::KryptonConfiguration::KryptonConfiguration(
        Container::Manager::Hcs::KryptonConfiguration *this)
{
  _WORD *v2; // rax
  char *v3; // rcx

  *((_QWORD *)this + 2) = (char *)this + 32;
  *((_QWORD *)this + 3) = (char *)this + 32;
  *((_WORD *)this + 16) = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 7) = (char *)this + 56;
  *((_BYTE *)this + 8) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 8) = (char *)this + 56;
  *((_QWORD *)this + 9) = (char *)this + 56;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = (char *)this + 88;
  *((_QWORD *)this + 12) = (char *)this + 88;
  *((_QWORD *)this + 13) = (char *)this + 88;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = (char *)this + 120;
  *((_QWORD *)this + 16) = (char *)this + 120;
  *((_QWORD *)this + 17) = (char *)this + 120;
  *((_QWORD *)this + 18) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_BYTE *)this + 160) = 0;
  *((_QWORD *)this + 21) = (char *)this + 184;
  *((_QWORD *)this + 22) = (char *)this + 184;
  *((_WORD *)this + 92) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = (char *)this + 224;
  *((_QWORD *)this + 27) = (char *)this + 224;
  *((_WORD *)this + 112) = 0;
  *((_QWORD *)this + 30) = (char *)this + 256;
  *((_QWORD *)this + 31) = (char *)this + 256;
  *((_WORD *)this + 128) = 0;
  *((_QWORD *)this + 34) = (char *)this + 288;
  *((_QWORD *)this + 35) = (char *)this + 288;
  *((_WORD *)this + 144) = 0;
  *((_QWORD *)this + 38) = (char *)this + 320;
  *((_QWORD *)this + 39) = (char *)this + 320;
  *((_WORD *)this + 160) = 0;
  *((_QWORD *)this + 43) = (char *)this + 360;
  *((_QWORD *)this + 44) = (char *)this + 360;
  *((_WORD *)this + 180) = 0;
  *((_QWORD *)this + 47) = (char *)this + 392;
  *((_QWORD *)this + 48) = (char *)this + 392;
  *((_WORD *)this + 196) = 0;
  v2 = (_WORD *)((char *)this + 496);
  *((_DWORD *)this + 84) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_BYTE *)this + 448) = 0;
  *((_QWORD *)this + 60) = (char *)this + 496;
  *((_QWORD *)this + 61) = (char *)this + 496;
  *((_QWORD *)this + 57) = -1;
  *((_QWORD *)this + 58) = -1;
  *((_QWORD *)this + 59) = -1;
  v3 = (char *)this + 512;
  *v2 = 0;
  *(_QWORD *)v3 = v3;
  *((_QWORD *)v3 + 1) = v3;
  *((_QWORD *)v3 + 2) = v3;
  *((_QWORD *)v3 + 3) = 0;
  *((_QWORD *)v3 + 4) = v3 + 32;
  *((_QWORD *)v3 + 5) = v3 + 32;
  *((_QWORD *)v3 + 6) = v3 + 32;
  *((_QWORD *)v3 + 7) = 0;
  *((_QWORD *)v3 + 8) = -1;
  *((_QWORD *)v3 + 9) = -1;
  *((_QWORD *)v3 + 11) = v3 + 88;
  *((_QWORD *)v3 + 10) = -1;
  *((_QWORD *)v3 + 12) = v3 + 88;
  *((_QWORD *)v3 + 13) = v3 + 88;
  *((_QWORD *)v3 + 14) = 0;
  *(_OWORD *)(v3 + 120) = 0;
  *(_OWORD *)(v3 + 136) = 0;
  *((_QWORD *)v3 + 19) = 0;
  v3[152] = 0;
  *((_OWORD *)v3 + 10) = 0;
  *((_DWORD *)v3 + 44) = 0;
  v3[176] = 0;
  *((_QWORD *)this + 87) = (char *)this + 712;
  *((_QWORD *)this + 88) = (char *)this + 712;
  *((_WORD *)this + 356) = 0;
  *(_OWORD *)((char *)this + 728) = 0;
  *((_DWORD *)this + 186) = 0;
  return this;
}

// ==================== 0x180090810: Container::Manager::Hcs::KryptonConfiguration::~KryptonConfiguration(void) ====================
void __fastcall Container::Manager::Hcs::KryptonConfiguration::~KryptonConfiguration(
        Container::Manager::Hcs::KryptonConfiguration *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx

  v2 = *((char **)this + 87);
  if ( v2 != (char *)this + 712 )
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  if ( *((_BYTE *)this + 664) != 0 )
  {
    v3 = *((char **)this + 79);
    if ( v3 != (char *)this + 648 )
      operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  }
  utl::_Tree<Container::Manager::Hcs::NetworkAdapter,Container::Manager::Hcs::NetworkAdapter,utl::less<Container::Manager::Hcs::NetworkAdapter>,utl::allocator<Container::Manager::Hcs::NetworkAdapter>,0>::clear((Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 600));
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 576));
  utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::clear((Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 544));
  utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::clear((Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 512));
  v4 = *((char **)this + 60);
  if ( v4 != (char *)this + 496 )
    operator delete(v4, (const std::nothrow_t *)&std::nothrow);
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 456));
  if ( *((_BYTE *)this + 448) != 0 )
  {
    v5 = *((char **)this + 51);
    if ( v5 != (char *)this + 424 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
  }
  v6 = *((char **)this + 47);
  if ( v6 != (char *)this + 392 )
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  v7 = *((char **)this + 43);
  if ( v7 != (char *)this + 360 )
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
  v8 = *((char **)this + 38);
  if ( v8 != (char *)this + 320 )
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
  v9 = *((char **)this + 34);
  if ( v9 != (char *)this + 288 )
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
  v10 = *((char **)this + 30);
  if ( v10 != (char *)this + 256 )
    operator delete(v10, (const std::nothrow_t *)&std::nothrow);
  v11 = *((char **)this + 26);
  if ( v11 != (char *)this + 224 )
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
  Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 16));
}

// ==================== 0x180090f40: Container::Manager::Hcs::KryptonConfiguration::operator=(Container::Manager::Hcs::KryptonConfiguration &&) ====================
Container::Manager::Hcs::KryptonConfiguration *__fastcall Container::Manager::Hcs::KryptonConfiguration::operator=(
        Container::Manager::Hcs::KryptonConfiguration *this,
        Container::Manager::Hcs::KryptonConfiguration *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  Container::Manager::Hcs::VsmbShareConfiguration::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 16),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 16));
  *((_DWORD *)this + 50) = *((_DWORD *)a2 + 50);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 208),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 208));
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 240),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 240));
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 272),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 272));
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 304),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 304));
  *((_DWORD *)this + 84) = *((_DWORD *)a2 + 84);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 344),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 344));
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 376),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 376));
  utl::optional<Container::Manager::Hcs::MappedFolderConfiguration::ArgonMappedFolderConfiguration>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 408),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 408));
  v4 = *((_QWORD *)a2 + 57);
  v5 = *((_QWORD *)a2 + 58);
  v6 = *((_QWORD *)a2 + 59);
  *((_QWORD *)a2 + 57) = -1;
  *((_QWORD *)a2 + 58) = -1;
  *((_QWORD *)a2 + 59) = -1;
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 456));
  *((_QWORD *)this + 57) = v4;
  *((_QWORD *)this + 58) = v5;
  *((_QWORD *)this + 59) = v6;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 480),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 480));
  utl::set<Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 512),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 512));
  utl::set<Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 544),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 544));
  v7 = *((_QWORD *)a2 + 72);
  v8 = *((_QWORD *)a2 + 73);
  v9 = *((_QWORD *)a2 + 74);
  *((_QWORD *)a2 + 72) = -1;
  *((_QWORD *)a2 + 73) = -1;
  *((_QWORD *)a2 + 74) = -1;
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 576));
  *((_QWORD *)this + 72) = v7;
  *((_QWORD *)this + 73) = v8;
  *((_QWORD *)this + 74) = v9;
  utl::set<Container::Manager::Hcs::NetworkAdapter,utl::less<Container::Manager::Hcs::NetworkAdapter>,utl::allocator<Container::Manager::Hcs::NetworkAdapter>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 600),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 600));
  utl::optional<Csl::Path>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 632),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 632));
  *((_OWORD *)this + 42) = *((_OWORD *)a2 + 42);
  *((_DWORD *)this + 172) = *((_DWORD *)a2 + 172);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 696),
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 696));
  *(__m128i *)((char *)this + 728) = *(__m128i *)((char *)a2 + 728);
  *((_DWORD *)this + 186) = *((_DWORD *)a2 + 186);
  return this;
}

// ==================== 0x180122314: Container::Manager::Hcs::KryptonConfiguration::Assign(Container::Manager::Hcs::KryptonConfiguration const &) ====================
char __fastcall Container::Manager::Hcs::KryptonConfiguration::Assign(
        Container::Manager::Hcs::KryptonConfiguration *this,
        const Container::Manager::Hcs::KryptonConfiguration *a2)
{
  char v4; // bl
  const unsigned __int16 *v5; // rdx
  __int64 v6; // r8
  void *v7; // rcx
  const unsigned __int16 *v8; // rdx
  __int64 v9; // r8
  const unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r8
  char *v14; // r14
  const unsigned __int16 **v15; // rbx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  const unsigned __int16 *v19; // rdx
  const char *v20; // r9
  _WORD *v21; // rcx
  _WORD *v22; // rax
  const unsigned __int16 *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  _WORD *v26; // rcx
  __int64 v27; // rdx
  _WORD *v28; // rcx
  __int64 v29; // rbx
  const unsigned __int16 *v30; // rdx
  __int64 v31; // r8
  __m128i v32; // xmm1
  _WORD *v33; // rcx
  __int64 v34; // rdx
  const unsigned __int16 **v36; // rbx
  const unsigned __int16 **v37; // r15
  __int64 v38; // r8
  const unsigned __int16 *v39; // rdx
  const char *v40; // r9
  _WORD *v41; // rcx
  _WORD *v42; // rax
  const unsigned __int16 *v43; // rdx
  __int64 v44; // r8
  _WORD *v45; // rcx
  void *v46[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v47[8]; // [rsp+30h] [rbp-D0h] BYREF
  void *v48[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v49[8]; // [rsp+50h] [rbp-B0h] BYREF
  void *v50[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v51[8]; // [rsp+70h] [rbp-90h] BYREF
  void *v52[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v53[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-60h] BYREF
  void *v55[2]; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v56[8]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v57; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-28h]
  void *v59[2]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v60[8]; // [rsp+F0h] [rbp-10h] BYREF
  void *v61[2]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v62[8]; // [rsp+110h] [rbp+10h] BYREF
  void *v63[2]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v64; // [rsp+130h] [rbp+30h] BYREF
  __int128 v65; // [rsp+140h] [rbp+40h]
  _QWORD v66[4]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v67[4]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v68[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v69; // [rsp+1B0h] [rbp+B0h]
  __m128i v70; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v71; // [rsp+1D0h] [rbp+D0h]
  void *v72[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _WORD v73[8]; // [rsp+1E8h] [rbp+E8h] BYREF
  void *v74[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _WORD v75[8]; // [rsp+208h] [rbp+108h] BYREF
  void *v76[2]; // [rsp+218h] [rbp+118h] BYREF
  _WORD v77[8]; // [rsp+228h] [rbp+128h] BYREF
  void *v78[2]; // [rsp+238h] [rbp+138h] BYREF
  _WORD v79[12]; // [rsp+248h] [rbp+148h] BYREF
  int v80; // [rsp+260h] [rbp+160h] BYREF
  void *v81; // [rsp+268h] [rbp+168h]
  _WORD *v82; // [rsp+270h] [rbp+170h]
  _WORD v83[8]; // [rsp+278h] [rbp+178h] BYREF
  _QWORD v84[5]; // [rsp+288h] [rbp+188h] BYREF
  int v85; // [rsp+2B0h] [rbp+1B0h] BYREF
  void *v86; // [rsp+2B8h] [rbp+1B8h]
  _WORD *v87; // [rsp+2C0h] [rbp+1C0h]
  _WORD v88[8]; // [rsp+2C8h] [rbp+1C8h] BYREF
  _QWORD v89[5]; // [rsp+2D8h] [rbp+1D8h] BYREF
  _QWORD v90[2]; // [rsp+300h] [rbp+200h] BYREF
  _WORD v91[8]; // [rsp+310h] [rbp+210h] BYREF
  char v92; // [rsp+320h] [rbp+220h]
  int v93; // [rsp+324h] [rbp+224h]
  _QWORD v94[4]; // [rsp+328h] [rbp+228h] BYREF
  _QWORD v95[4]; // [rsp+348h] [rbp+248h] BYREF
  _QWORD v96[4]; // [rsp+368h] [rbp+268h] BYREF
  __int128 v97; // [rsp+388h] [rbp+288h]
  _WORD *v98; // [rsp+398h] [rbp+298h]
  _WORD *v99; // [rsp+3A0h] [rbp+2A0h]
  _WORD v100[8]; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v101; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v102[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _WORD v103[8]; // [rsp+3D0h] [rbp+2D0h] BYREF
  char v104; // [rsp+3E0h] [rbp+2E0h]
  int v105; // [rsp+3E4h] [rbp+2E4h]
  _QWORD v106[4]; // [rsp+3E8h] [rbp+2E8h] BYREF
  _QWORD v107[4]; // [rsp+408h] [rbp+308h] BYREF
  _QWORD v108[4]; // [rsp+428h] [rbp+328h] BYREF
  __int128 v109; // [rsp+448h] [rbp+348h]
  _WORD *v110; // [rsp+458h] [rbp+358h]
  _WORD *v111; // [rsp+460h] [rbp+360h]
  _WORD v112[12]; // [rsp+468h] [rbp+368h] BYREF
  __m128i v113; // [rsp+480h] [rbp+380h]
  __m128i v114; // [rsp+490h] [rbp+390h]
  void *v115[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _WORD v116[8]; // [rsp+4B0h] [rbp+3B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v90[0] = v91;
  v91[0] = 0;
  v90[1] = v91;
  v92 = 0;
  v94[0] = v94;
  v94[3] = 0;
  v94[1] = v94;
  v94[2] = v94;
  v95[3] = 0;
  v95[0] = v95;
  v95[1] = v95;
  v95[2] = v95;
  v96[0] = v96;
  v96[1] = v96;
  v96[2] = v96;
  v98 = v100;
  v99 = v100;
  v102[0] = v103;
  v102[1] = v103;
  v106[0] = v106;
  v106[1] = v106;
  v106[2] = v106;
  v107[0] = v107;
  v107[1] = v107;
  v107[2] = v107;
  v108[0] = v108;
  v108[1] = v108;
  v108[2] = v108;
  v97 = 0;
  v110 = v112;
  v109 = 0;
  v111 = v112;
  v96[3] = 0;
  LOBYTE(v97) = 0;
  BYTE8(v97) = 0;
  v100[0] = 0;
  v93 = 0;
  v101 = 0;
  v103[0] = 0;
  v104 = 0;
  v106[3] = 0;
  v107[3] = 0;
  v108[3] = 0;
  LOBYTE(v109) = 0;
  BYTE8(v109) = 0;
  v112[0] = 0;
  v105 = 0;
  if ( Container::Manager::Hcs::VsmbShareConfiguration::Assign(
         (Container::Manager::Hcs::VsmbShareConfiguration *)v102,
         (const Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 16)) )
  {
    Container::Manager::Hcs::VsmbShareConfiguration::operator=(
      (Container::Manager::Hcs::VsmbShareConfiguration *)v90,
      (Container::Manager::Hcs::VsmbShareConfiguration *)v102);
    v4 = 1;
    v101 = *((_DWORD *)a2 + 50);
  }
  else
  {
    v4 = 0;
  }
  Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::VsmbShareConfiguration *)v102);
  if ( v4 == 0 )
    goto LABEL_86;
  v5 = *((const unsigned __int16 **)a2 + 30);
  v6 = *((_QWORD *)a2 + 31);
  v46[0] = v47;
  v46[1] = v47;
  v47[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v46,
          v5,
          (v6 - (__int64)v5) >> 1) )
  {
    v7 = v46[0];
    if ( v46[0] == v47 )
    {
LABEL_86:
      Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::VsmbShareConfiguration *)v90);
      return 0;
    }
LABEL_85:
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_86;
  }
  v8 = *((const unsigned __int16 **)a2 + 26);
  v9 = *((_QWORD *)a2 + 27);
  v48[0] = v49;
  v48[1] = v49;
  v49[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v48,
          v8,
          (v9 - (__int64)v8) >> 1) )
  {
LABEL_82:
    if ( v48[0] != v49 )
      operator delete(v48[0], (const std::nothrow_t *)&std::nothrow);
    v7 = v46[0];
    if ( v46[0] == v47 )
      goto LABEL_86;
    goto LABEL_85;
  }
  v10 = *((const unsigned __int16 **)a2 + 34);
  v11 = *((_QWORD *)a2 + 35);
  v50[0] = v51;
  v50[1] = v51;
  v51[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v50,
          v10,
          (v11 - (__int64)v10) >> 1) )
  {
LABEL_80:
    if ( v50[0] != v51 )
      operator delete(v50[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_82;
  }
  v12 = *((const unsigned __int16 **)a2 + 38);
  v13 = *((_QWORD *)a2 + 39);
  v52[0] = v53;
  v52[1] = v53;
  v53[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v52,
          v12,
          (v13 - (__int64)v12) >> 1) )
  {
LABEL_78:
    if ( v52[0] != v53 )
      operator delete(v52[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_80;
  }
  v60[0] = 0;
  v62[0] = 0;
  v59[0] = v60;
  v59[1] = v60;
  v61[0] = v62;
  *(_OWORD *)v63 = 0;
  v61[1] = v62;
  v65 = 0;
  LOBYTE(v63[0]) = 0;
  v64 = 0;
  BYTE8(v65) = 0;
  if ( !Container::Manager::Hcs::KryptonCrashSettings::Assign(
          (Container::Manager::Hcs::KryptonCrashSettings *)v59,
          (const Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 344)) )
  {
LABEL_12:
    if ( BYTE8(v65) != 0 && v63[0] != &v64 )
      operator delete(v63[0], (const std::nothrow_t *)&std::nothrow);
    if ( v61[0] != v62 )
      operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
    if ( v59[0] != v60 )
      operator delete(v59[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_78;
  }
  v14 = *((char **)a2 + 58);
  v15 = *((const unsigned __int16 ***)a2 + 57);
  v58 = -1;
  v16 = (v14 - (char *)v15) >> 5;
  v57 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  if ( v16 != 0 )
  {
    v17 = 8;
    if ( v16 > 8 && (v17 = (v14 - (char *)v15) >> 5, v16 > 0x3FFFFFFFFFFFFFFLL)
      || !utl::vector<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::_SetCapacity(
            (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v57,
            v17) )
    {
LABEL_34:
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v57);
      goto LABEL_12;
    }
    v15 = *((const unsigned __int16 ***)a2 + 57);
    v14 = *((char **)a2 + 58);
  }
  while ( v15 != (const unsigned __int16 **)v14 )
  {
    v18 = (char *)v15[1] - (char *)*v15;
    v19 = *v15;
    v72[0] = v73;
    v72[1] = v73;
    v73[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v72,
            v19,
            v18 >> 1) )
    {
      v21 = v72[0];
      v22 = v73;
      goto LABEL_32;
    }
    if ( !utl::vector<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::emplace_back<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,0>(
            (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v57,
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v72) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3BE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        v20);
    if ( v72[0] != v73 )
      operator delete(v72[0], (const std::nothrow_t *)&std::nothrow);
    v15 += 4;
  }
  v23 = *((const unsigned __int16 **)a2 + 60);
  v24 = *((_QWORD *)a2 + 61);
  v55[0] = v56;
  v55[1] = v56;
  v56[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v55,
          v23,
          (v24 - (__int64)v23) >> 1) )
  {
LABEL_36:
    v21 = v55[0];
    v22 = v56;
LABEL_32:
    if ( v21 != v22 )
      operator delete(v21, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_34;
  }
  v66[3] = 0;
  v66[0] = v66;
  v25 = *((_QWORD *)a2 + 66);
  v66[1] = v66;
  v66[2] = v66;
  v54 = v25;
  while ( (const Container::Manager::Hcs::KryptonConfiguration *)v25 != (const Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 512) )
  {
    v80 = 0;
    v81 = v83;
    v83[0] = 0;
    v82 = v83;
    v84[3] = 0;
    v84[0] = v84;
    v84[1] = v84;
    v84[2] = v84;
    if ( Container::Manager::Hcs::InjectableRegistryKey::Assign(
           (Container::Manager::Hcs::InjectableRegistryKey *)&v80,
           (const Container::Manager::Hcs::InjectableRegistryKey *)(v25 + 24)) == 0 )
    {
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v84);
      v26 = v81;
LABEL_45:
      if ( v26 != v83 )
        operator delete(v26, (const std::nothrow_t *)&std::nothrow);
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::clear((utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey, Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>, 0> *)v66);
      goto LABEL_36;
    }
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::emplace<Container::Manager::Hcs::InjectableRegistryKey,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)v66);
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v84);
    v26 = v81;
    if ( v69 == 0 )
      goto LABEL_45;
    if ( v81 != v83 )
      operator delete(v81, (const std::nothrow_t *)&std::nothrow);
    utl::_TreeConstIt<unsigned long>::operator++((utl::_TreeConstIt<unsigned long> *)&v54);
    v25 = v54;
  }
  v67[3] = 0;
  v67[0] = v67;
  v27 = *((_QWORD *)a2 + 70);
  v67[1] = v67;
  v67[2] = v67;
  v54 = v27;
  while ( (const Container::Manager::Hcs::KryptonConfiguration *)v27 != (const Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 544) )
  {
    v85 = 0;
    v86 = v88;
    v88[0] = 0;
    v87 = v88;
    v89[3] = 0;
    v89[0] = v89;
    v89[1] = v89;
    v89[2] = v89;
    if ( Container::Manager::Hcs::InjectableRegistryKey::Assign(
           (Container::Manager::Hcs::InjectableRegistryKey *)&v85,
           (const Container::Manager::Hcs::InjectableRegistryKey *)(v27 + 24)) == 0 )
    {
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v89);
      v28 = v86;
LABEL_56:
      if ( v28 != v88 )
        operator delete(v28, (const std::nothrow_t *)&std::nothrow);
LABEL_75:
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::clear((utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey, Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>, 0> *)v67);
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::clear((utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey, Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>, 0> *)v66);
      if ( v55[0] != v56 )
        operator delete(v55[0], (const std::nothrow_t *)&std::nothrow);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v57);
      Container::Manager::Hcs::KryptonCrashSettings::~KryptonCrashSettings((Container::Manager::Hcs::KryptonCrashSettings *)v59);
      goto LABEL_78;
    }
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::emplace<Container::Manager::Hcs::InjectableRegistryKey,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)v67);
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v89);
    v28 = v86;
    if ( v69 == 0 )
      goto LABEL_56;
    if ( v86 != v88 )
      operator delete(v86, (const std::nothrow_t *)&std::nothrow);
    utl::_TreeConstIt<unsigned long>::operator++((utl::_TreeConstIt<unsigned long> *)&v54);
    v27 = v54;
  }
  v68[3] = 0;
  v68[0] = v68;
  v29 = *((_QWORD *)a2 + 77);
  v68[1] = v68;
  v68[2] = v68;
  v54 = v29;
  while ( (const Container::Manager::Hcs::KryptonConfiguration *)v29 != (const Container::Manager::Hcs::KryptonConfiguration *)((char *)a2 + 600) )
  {
    v30 = *(const unsigned __int16 **)(v29 + 56);
    v31 = *(_QWORD *)(v29 + 64);
    v115[0] = v116;
    v115[1] = v116;
    v116[0] = 0;
    v74[0] = v75;
    v75[0] = 0;
    v74[1] = v75;
    v113 = 0;
    v114 = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v74,
            v30,
            (v31 - (__int64)v30) >> 1) )
    {
      if ( v74[0] != v75 )
        operator delete(v74[0], (const std::nothrow_t *)&std::nothrow);
      v33 = v115[0];
LABEL_70:
      if ( v33 != v116 )
        operator delete(v33, (const std::nothrow_t *)&std::nothrow);
LABEL_74:
      utl::_Tree<Container::Manager::Hcs::NetworkAdapter,Container::Manager::Hcs::NetworkAdapter,utl::less<Container::Manager::Hcs::NetworkAdapter>,utl::allocator<Container::Manager::Hcs::NetworkAdapter>,0>::clear((utl::_Tree<class Container::Manager::Hcs::NetworkAdapter, class Container::Manager::Hcs::NetworkAdapter, struct utl::less<class Container::Manager::Hcs::NetworkAdapter>, class utl::allocator<class Container::Manager::Hcs::NetworkAdapter>, 0> *)v68);
      goto LABEL_75;
    }
    v32 = *(__m128i *)(v29 + 40);
    v113 = *(__m128i *)(v29 + 24);
    v114 = v32;
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v115,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v74);
    if ( v74[0] != v75 )
      operator delete(v74[0], (const std::nothrow_t *)&std::nothrow);
    utl::_Tree<Container::Manager::Hcs::NetworkAdapter,Container::Manager::Hcs::NetworkAdapter,utl::less<Container::Manager::Hcs::NetworkAdapter>,utl::allocator<Container::Manager::Hcs::NetworkAdapter>,0>::emplace<Container::Manager::Hcs::NetworkAdapter,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)v68);
    v33 = v115[0];
    if ( v69 == 0 )
      goto LABEL_70;
    if ( v115[0] != v116 )
      operator delete(v115[0], (const std::nothrow_t *)&std::nothrow);
    utl::_TreeConstIt<unsigned long>::operator++((utl::_TreeConstIt<unsigned long> *)&v54);
    v29 = v54;
  }
  v34 = *((_QWORD *)a2 + 73) - *((_QWORD *)a2 + 72);
  v71 = -1;
  v70 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  if ( !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::reserve(
          (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v70,
          v34 >> 5) )
  {
LABEL_73:
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v70);
    goto LABEL_74;
  }
  v36 = *((const unsigned __int16 ***)a2 + 72);
  v37 = *((const unsigned __int16 ***)a2 + 73);
  while ( v36 != v37 )
  {
    v38 = (char *)v36[1] - (char *)*v36;
    v39 = *v36;
    v76[0] = v77;
    v76[1] = v77;
    v77[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v76,
            v39,
            v38 >> 1) )
    {
      v41 = v76[0];
      v42 = v77;
      goto LABEL_97;
    }
    if ( !utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
            (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v70,
            (Csl::Path *)v76) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x405,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        v40);
    if ( v76[0] != v77 )
      operator delete(v76[0], (const std::nothrow_t *)&std::nothrow);
    v36 += 4;
  }
  v43 = *((const unsigned __int16 **)a2 + 87);
  v44 = *((_QWORD *)a2 + 88);
  v78[0] = v79;
  v78[1] = v79;
  v79[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v78,
          v43,
          (v44 - (__int64)v43) >> 1) )
  {
    v41 = v78[0];
    v42 = v79;
LABEL_97:
    if ( v41 != v42 )
      operator delete(v41, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_73;
  }
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 272),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v50);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 304),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v52);
  Container::Manager::Hcs::VsmbShareConfiguration::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 16),
    (Container::Manager::Hcs::VsmbShareConfiguration *)v90);
  *((_DWORD *)this + 50) = v101;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 208),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v48);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 240),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v46);
  *((_DWORD *)this + 84) = *((_DWORD *)a2 + 84);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 344),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v59);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 376),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v61);
  utl::optional<Container::Manager::Hcs::MappedFolderConfiguration::ArgonMappedFolderConfiguration>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 408),
    (struct utl::optional<struct Container::Manager::Hcs::MappedFolderConfiguration::ArgonMappedFolderConfiguration> *)v63);
  utl::vector<Csl::Path,utl::allocator<Csl::Path>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 456),
    (struct utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v57);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 480),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v55);
  utl::set<Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 512),
    (struct utl::set<Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>> *)v66);
  utl::set<Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 544),
    (struct utl::set<Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>> *)v67);
  utl::set<Container::Manager::Hcs::NetworkAdapter,utl::less<Container::Manager::Hcs::NetworkAdapter>,utl::allocator<Container::Manager::Hcs::NetworkAdapter>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 600),
    (struct utl::set<Container::Manager::Hcs::NetworkAdapter, struct utl::less<Container::Manager::Hcs::NetworkAdapter>, class utl::allocator<Container::Manager::Hcs::NetworkAdapter>> *)v68);
  utl::vector<Csl::Path,utl::allocator<Csl::Path>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 576),
    (struct utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&v70);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonConfiguration *)((char *)this + 696),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v78);
  v45 = v78[0];
  *(__m128i *)((char *)this + 728) = *(__m128i *)((char *)a2 + 728);
  *((_DWORD *)this + 186) = *((_DWORD *)a2 + 186);
  if ( v45 != v79 )
    operator delete(v45, (const std::nothrow_t *)&std::nothrow);
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v70);
  utl::_Tree<Container::Manager::Hcs::NetworkAdapter,Container::Manager::Hcs::NetworkAdapter,utl::less<Container::Manager::Hcs::NetworkAdapter>,utl::allocator<Container::Manager::Hcs::NetworkAdapter>,0>::clear((utl::_Tree<class Container::Manager::Hcs::NetworkAdapter, class Container::Manager::Hcs::NetworkAdapter, struct utl::less<class Container::Manager::Hcs::NetworkAdapter>, class utl::allocator<class Container::Manager::Hcs::NetworkAdapter>, 0> *)v68);
  utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::clear((utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey, Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>, 0> *)v67);
  utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::clear((utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey, Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>, 0> *)v66);
  if ( v55[0] != v56 )
    operator delete(v55[0], (const std::nothrow_t *)&std::nothrow);
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v57);
  Container::Manager::Hcs::KryptonCrashSettings::~KryptonCrashSettings((Container::Manager::Hcs::KryptonCrashSettings *)v59);
  if ( v52[0] != v53 )
    operator delete(v52[0], (const std::nothrow_t *)&std::nothrow);
  if ( v50[0] != v51 )
    operator delete(v50[0], (const std::nothrow_t *)&std::nothrow);
  if ( v48[0] != v49 )
    operator delete(v48[0], (const std::nothrow_t *)&std::nothrow);
  if ( v46[0] != v47 )
    operator delete(v46[0], (const std::nothrow_t *)&std::nothrow);
  Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::VsmbShareConfiguration *)v90);
  return 1;
}

