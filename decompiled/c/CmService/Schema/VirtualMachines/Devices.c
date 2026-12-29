// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Devices.c
// Functions: 4

// ==================== 0x18015d56c: Schema::VirtualMachines::Devices::Devices(Schema::VirtualMachines::Devices &&) ====================
// Hidden C++ exception states: #wind=14
Schema::VirtualMachines::Devices *__fastcall Schema::VirtualMachines::Devices::Devices(
        Schema::VirtualMachines::Devices *this,
        Schema::VirtualMachines::Devices *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  v4 = DName::operator+=(0x50u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *(_QWORD *)this = v4;
  *(_QWORD *)this = *(_QWORD *)a2;
  *(_QWORD *)a2 = v4;
  v5 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = v5;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  v6 = DName::operator+=(0x70u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 2) = v6;
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)a2 + 2) = v6;
  v7 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)a2 + 3) = v7;
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
  *((_BYTE *)a2 + 40) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  v8 = DName::operator+=(0xA0u);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  *((_QWORD *)this + 6) = v8;
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = v8;
  v9 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  *((_QWORD *)a2 + 7) = v9;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  v10 = DName::operator+=(0x68u);
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *((_QWORD *)this + 8) = v10;
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_QWORD *)a2 + 8) = v10;
  v11 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *((_QWORD *)a2 + 9) = v11;
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_BYTE *)this + 104) = *((_BYTE *)a2 + 104);
  *((_BYTE *)a2 + 104) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  v12 = DName::operator+=(0x148u);
  *v12 = v12;
  v12[1] = v12;
  v12[2] = v12;
  *((_WORD *)v12 + 12) = 257;
  *((_QWORD *)this + 14) = v12;
  *((_QWORD *)this + 14) = *((_QWORD *)a2 + 14);
  *((_QWORD *)a2 + 14) = v12;
  v13 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  *((_QWORD *)a2 + 15) = v13;
  *((_WORD *)this + 64) = *((_WORD *)a2 + 64);
  *((_WORD *)this + 65) = *((_WORD *)a2 + 65);
  v14 = *((_QWORD *)a2 + 19);
  *((_QWORD *)a2 + 19) = 0;
  v15 = *((_QWORD *)a2 + 18);
  *((_QWORD *)a2 + 18) = 0;
  v16 = *((_QWORD *)a2 + 17);
  *((_QWORD *)a2 + 17) = 0;
  *((_QWORD *)this + 17) = v16;
  *((_QWORD *)this + 18) = v15;
  *((_QWORD *)this + 19) = v14;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_OWORD *)this + 10) = *((_OWORD *)a2 + 10);
  *((_OWORD *)this + 11) = *((_OWORD *)a2 + 11);
  *((_QWORD *)a2 + 22) = 0;
  *((_QWORD *)a2 + 23) = 7;
  *((_WORD *)a2 + 80) = 0;
  *((_WORD *)this + 96) = *((_WORD *)a2 + 96);
  *((_BYTE *)this + 200) = *((_BYTE *)a2 + 200);
  *((_BYTE *)a2 + 200) = 0;
  *((_BYTE *)this + 208) = *((_BYTE *)a2 + 208);
  *((_BYTE *)this + 209) = *((_BYTE *)a2 + 209);
  *((_BYTE *)this + 216) = *((_BYTE *)a2 + 216);
  *((_BYTE *)a2 + 216) = 0;
  *((_BYTE *)this + 225) = *((_BYTE *)a2 + 225);
  *((_BYTE *)a2 + 225) = 0;
  *((_BYTE *)this + 227) = *((_BYTE *)a2 + 227);
  *((_BYTE *)a2 + 227) = 0;
  Schema::HvSocket::HvSocketSystemConfig::HvSocketSystemConfig(
    (Schema::VirtualMachines::Devices *)((char *)this + 232),
    (Schema::VirtualMachines::Devices *)((char *)a2 + 232));
  *((_BYTE *)this + 312) = *((_BYTE *)a2 + 312);
  *((_BYTE *)a2 + 312) = 0;
  v17 = *((_QWORD *)a2 + 42);
  *((_QWORD *)a2 + 42) = 0;
  v18 = *((_QWORD *)a2 + 41);
  *((_QWORD *)a2 + 41) = 0;
  v19 = *((_QWORD *)a2 + 40);
  *((_QWORD *)a2 + 40) = 0;
  *((_QWORD *)this + 40) = v19;
  *((_QWORD *)this + 41) = v18;
  *((_QWORD *)this + 42) = v17;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_QWORD *)this + 46) = 0;
  *(_OWORD *)((char *)this + 344) = *(_OWORD *)((char *)a2 + 344);
  *(_OWORD *)((char *)this + 360) = *(_OWORD *)((char *)a2 + 360);
  *((_QWORD *)a2 + 45) = 0;
  *((_QWORD *)a2 + 46) = 7;
  *((_WORD *)a2 + 172) = 0;
  *((_WORD *)this + 188) = *((_WORD *)a2 + 188);
  *((_BYTE *)this + 384) = *((_BYTE *)a2 + 384);
  *((_BYTE *)a2 + 384) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *((_QWORD *)this + 51) = 0;
  *((_QWORD *)this + 52) = 0;
  *(_OWORD *)((char *)this + 392) = *(_OWORD *)((char *)a2 + 392);
  *(_OWORD *)((char *)this + 408) = *(_OWORD *)((char *)a2 + 408);
  *((_QWORD *)a2 + 51) = 0;
  *((_QWORD *)a2 + 52) = 7;
  *((_WORD *)a2 + 196) = 0;
  *((_QWORD *)this + 53) = *((_QWORD *)a2 + 53);
  *((_DWORD *)this + 108) = *((_DWORD *)a2 + 108);
  *((_BYTE *)this + 440) = *((_BYTE *)a2 + 440);
  *((_BYTE *)a2 + 440) = 0;
  *((_OWORD *)this + 28) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_OWORD *)this + 28) = *((_OWORD *)a2 + 28);
  *((_OWORD *)this + 29) = *((_OWORD *)a2 + 29);
  *((_QWORD *)a2 + 58) = 0;
  *((_QWORD *)a2 + 59) = 7;
  *((_WORD *)a2 + 224) = 0;
  *((_QWORD *)this + 60) = *((_QWORD *)a2 + 60);
  *((_DWORD *)this + 122) = *((_DWORD *)a2 + 122);
  *((_BYTE *)this + 496) = *((_BYTE *)a2 + 496);
  *((_BYTE *)a2 + 496) = 0;
  *((_BYTE *)this + 504) = *((_BYTE *)a2 + 504);
  *((_BYTE *)a2 + 504) = 0;
  v20 = *((_QWORD *)a2 + 66);
  *((_QWORD *)a2 + 66) = 0;
  v21 = *((_QWORD *)a2 + 65);
  *((_QWORD *)a2 + 65) = 0;
  v22 = *((_QWORD *)a2 + 64);
  *((_QWORD *)a2 + 64) = 0;
  *((_QWORD *)this + 64) = v22;
  *((_QWORD *)this + 65) = v21;
  *((_QWORD *)this + 66) = v20;
  *((_QWORD *)this + 67) = *((_QWORD *)a2 + 67);
  *((_BYTE *)this + 544) = *((_BYTE *)a2 + 544);
  *((_BYTE *)a2 + 544) = 0;
  v23 = *((_QWORD *)a2 + 71);
  *((_QWORD *)a2 + 71) = 0;
  v24 = *((_QWORD *)a2 + 70);
  *((_QWORD *)a2 + 70) = 0;
  v25 = *((_QWORD *)a2 + 69);
  *((_QWORD *)a2 + 69) = 0;
  *((_QWORD *)this + 69) = v25;
  *((_QWORD *)this + 70) = v24;
  *((_QWORD *)this + 71) = v23;
  *((_BYTE *)this + 576) = *((_BYTE *)a2 + 576);
  *((_BYTE *)a2 + 576) = 0;
  *(__m128i *)((char *)this + 584) = *(__m128i *)((char *)a2 + 584);
  v26 = *((_QWORD *)a2 + 77);
  *((_QWORD *)a2 + 77) = 0;
  v27 = *((_QWORD *)a2 + 76);
  *((_QWORD *)a2 + 76) = 0;
  v28 = *((_QWORD *)a2 + 75);
  *((_QWORD *)a2 + 75) = 0;
  *((_QWORD *)this + 75) = v28;
  *((_QWORD *)this + 76) = v27;
  *((_QWORD *)this + 77) = v26;
  *((_BYTE *)this + 624) = *((_BYTE *)a2 + 624);
  *((_BYTE *)a2 + 624) = 0;
  *((_BYTE *)this + 633) = *((_BYTE *)a2 + 633);
  *((_BYTE *)a2 + 633) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_QWORD *)this + 81) = 0;
  v29 = DName::operator+=(0x70u);
  *v29 = v29;
  v29[1] = v29;
  v29[2] = v29;
  *((_WORD *)v29 + 12) = 257;
  *((_QWORD *)this + 80) = v29;
  *((_QWORD *)this + 80) = *((_QWORD *)a2 + 80);
  *((_QWORD *)a2 + 80) = v29;
  v30 = *((_QWORD *)this + 81);
  *((_QWORD *)this + 81) = *((_QWORD *)a2 + 81);
  *((_QWORD *)a2 + 81) = v30;
  v31 = *((_QWORD *)a2 + 84);
  *((_QWORD *)a2 + 84) = 0;
  v32 = *((_QWORD *)a2 + 83);
  *((_QWORD *)a2 + 83) = 0;
  v33 = *((_QWORD *)a2 + 82);
  *((_QWORD *)a2 + 82) = 0;
  *((_QWORD *)this + 82) = v33;
  *((_QWORD *)this + 83) = v32;
  *((_QWORD *)this + 84) = v31;
  *((_BYTE *)this + 680) = *((_BYTE *)a2 + 680);
  *((_BYTE *)a2 + 680) = 0;
  *((_BYTE *)this + 689) = *((_BYTE *)a2 + 689);
  *((_BYTE *)a2 + 689) = 0;
  *((_QWORD *)this + 87) = 0;
  *((_QWORD *)this + 88) = 0;
  v34 = DName::operator+=(0x60u);
  *v34 = v34;
  v34[1] = v34;
  v34[2] = v34;
  *((_WORD *)v34 + 12) = 257;
  *((_QWORD *)this + 87) = v34;
  *((_QWORD *)this + 87) = *((_QWORD *)a2 + 87);
  *((_QWORD *)a2 + 87) = v34;
  v35 = *((_QWORD *)this + 88);
  *((_QWORD *)this + 88) = *((_QWORD *)a2 + 88);
  *((_QWORD *)a2 + 88) = v35;
  v36 = *((_QWORD *)a2 + 91);
  *((_QWORD *)a2 + 91) = 0;
  v37 = *((_QWORD *)a2 + 90);
  *((_QWORD *)a2 + 90) = 0;
  v38 = *((_QWORD *)a2 + 89);
  *((_QWORD *)a2 + 89) = 0;
  *((_QWORD *)this + 89) = v38;
  *((_QWORD *)this + 90) = v37;
  *((_QWORD *)this + 91) = v36;
  v39 = *((_QWORD *)a2 + 94);
  *((_QWORD *)a2 + 94) = 0;
  v40 = *((_QWORD *)a2 + 93);
  *((_QWORD *)a2 + 93) = 0;
  v41 = *((_QWORD *)a2 + 92);
  *((_QWORD *)a2 + 92) = 0;
  *((_QWORD *)this + 92) = v41;
  *((_QWORD *)this + 93) = v40;
  *((_QWORD *)this + 94) = v39;
  *((_BYTE *)this + 760) = *((_BYTE *)a2 + 760);
  *((_BYTE *)a2 + 760) = 0;
  v42 = *((_QWORD *)a2 + 98);
  *((_QWORD *)a2 + 98) = 0;
  v43 = *((_QWORD *)a2 + 97);
  *((_QWORD *)a2 + 97) = 0;
  v44 = *((_QWORD *)a2 + 96);
  *((_QWORD *)a2 + 96) = 0;
  *((_QWORD *)this + 96) = v44;
  *((_QWORD *)this + 97) = v43;
  *((_QWORD *)this + 98) = v42;
  *(_OWORD *)((char *)this + 792) = 0;
  *((_QWORD *)this + 101) = 0;
  *((_QWORD *)this + 102) = 0;
  *(_OWORD *)((char *)this + 792) = *(_OWORD *)((char *)a2 + 792);
  *(_OWORD *)((char *)this + 808) = *(_OWORD *)((char *)a2 + 808);
  *((_QWORD *)a2 + 101) = 0;
  *((_QWORD *)a2 + 102) = 7;
  *((_WORD *)a2 + 396) = 0;
  *((_BYTE *)this + 824) = *((_BYTE *)a2 + 824);
  *((_BYTE *)a2 + 824) = 0;
  *((_BYTE *)this + 832) = *((_BYTE *)a2 + 832);
  *((_BYTE *)a2 + 832) = 0;
  *((_DWORD *)this + 210) = *((_DWORD *)a2 + 210);
  *((_BYTE *)this + 844) = *((_BYTE *)a2 + 844);
  *((_BYTE *)a2 + 844) = 0;
  return this;
}

// ==================== 0x18015ddf0: Schema::VirtualMachines::Devices::Devices(void) ====================
// Hidden C++ exception states: #wind=17
struct Schema::VirtualMachines::Devices *__fastcall Schema::VirtualMachines::Devices::Devices(
        Schema::VirtualMachines::Devices *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  v2 = DName::operator+=(0x50u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)this = v2;
  *((_OWORD *)this + 1) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  v3 = DName::operator+=(0x70u);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 2) = v3;
  *((_BYTE *)this + 32) = 0;
  *(_QWORD *)((char *)this + 33) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  v4 = DName::operator+=(0xA0u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 6) = v4;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  v5 = DName::operator+=(0x68u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 8) = v5;
  *((_BYTE *)this + 80) = 0;
  *(_DWORD *)((char *)this + 81) = 0;
  *(_WORD *)((char *)this + 85) = 0;
  *((_BYTE *)this + 87) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_BYTE *)this + 104) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  v6 = DName::operator+=(0x148u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 14) = v6;
  memset_0((char *)this + 128, 0, 0x60u);
  *((_QWORD *)this + 16) = 0;
  memset_0((char *)this + 136, 0, 0x48u);
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 23) = 7;
  *((_WORD *)this + 80) = 0;
  *((_WORD *)this + 96) = 0;
  *(_DWORD *)((char *)this + 194) = 0;
  *((_WORD *)this + 99) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_WORD *)this + 104) = 0;
  *(_DWORD *)((char *)this + 210) = 0;
  *((_WORD *)this + 107) = 0;
  *((_BYTE *)this + 216) = 0;
  *((_DWORD *)this + 56) = 0;
  memset_0((char *)this + 232, 0, 0x58u);
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 7;
  *((_WORD *)this + 116) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 7;
  *((_WORD *)this + 132) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  v7 = DName::operator+=(0x78u);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 37) = v7;
  *((_BYTE *)this + 312) = 0;
  memset_0((char *)this + 320, 0, 0x48u);
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_QWORD *)this + 46) = 7;
  *((_WORD *)this + 172) = 0;
  *((_WORD *)this + 188) = 0;
  *(_DWORD *)((char *)this + 378) = 0;
  *((_WORD *)this + 191) = 0;
  *((_BYTE *)this + 384) = 0;
  memset_0((char *)this + 392, 0, 0x78u);
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *((_QWORD *)this + 55) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *((_QWORD *)this + 51) = 0;
  *((_QWORD *)this + 52) = 7;
  *((_WORD *)this + 196) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_QWORD *)this + 54) = 0;
  *((_BYTE *)this + 440) = 0;
  *((_OWORD *)this + 28) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 7;
  *((_WORD *)this + 224) = 0;
  *((_QWORD *)this + 60) = 0;
  *((_QWORD *)this + 61) = 0;
  *((_BYTE *)this + 496) = 0;
  *((_BYTE *)this + 504) = 0;
  *((_OWORD *)this + 32) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_QWORD *)this + 68) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_QWORD *)this + 66) = 0;
  *((_QWORD *)this + 67) = 0;
  *((_BYTE *)this + 544) = 0;
  *(_OWORD *)((char *)this + 552) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_QWORD *)this + 69) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_BYTE *)this + 576) = 0;
  *(_OWORD *)((char *)this + 600) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_QWORD *)this + 77) = 0;
  *((_BYTE *)this + 624) = 0;
  *((_WORD *)this + 316) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_QWORD *)this + 81) = 0;
  v8 = DName::operator+=(0x70u);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  *((_QWORD *)this + 80) = v8;
  *((_OWORD *)this + 41) = 0;
  *((_OWORD *)this + 42) = 0;
  *((_QWORD *)this + 82) = 0;
  *((_QWORD *)this + 83) = 0;
  *((_QWORD *)this + 84) = 0;
  *((_BYTE *)this + 680) = 0;
  *((_WORD *)this + 344) = 0;
  *((_QWORD *)this + 87) = 0;
  *((_QWORD *)this + 88) = 0;
  v9 = DName::operator+=(0x60u);
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  *((_QWORD *)this + 87) = v9;
  *((_QWORD *)this + 89) = 0;
  *((_QWORD *)this + 90) = 0;
  *((_QWORD *)this + 91) = 0;
  *((_OWORD *)this + 46) = 0;
  *((_OWORD *)this + 47) = 0;
  *((_QWORD *)this + 92) = 0;
  *((_QWORD *)this + 93) = 0;
  *((_QWORD *)this + 94) = 0;
  *((_BYTE *)this + 760) = 0;
  *((_QWORD *)this + 96) = 0;
  *((_QWORD *)this + 97) = 0;
  *((_QWORD *)this + 98) = 0;
  *(_OWORD *)((char *)this + 824) = 0;
  *(_OWORD *)((char *)this + 808) = 0;
  *((_QWORD *)this + 103) = 0;
  *(_OWORD *)((char *)this + 792) = 0;
  *((_QWORD *)this + 101) = 0;
  *((_QWORD *)this + 102) = 7;
  *((_WORD *)this + 396) = 0;
  *((_BYTE *)this + 824) = 0;
  *((_BYTE *)this + 832) = 0;
  *((_QWORD *)this + 105) = 0;
  *((_DWORD *)this + 210) = 0;
  *((_BYTE *)this + 844) = 0;
  return this;
}

// ==================== 0x1801639c0: Schema::VirtualMachines::Devices::~Devices(void) ====================
void __fastcall Schema::VirtualMachines::Devices::~Devices(Schema::VirtualMachines::Devices *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::Devices *)((char *)this + 792));
  std::vector<Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 768));
  std::vector<Schema::VirtualMachines::Resources::Storage::Attachment>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 736));
  std::vector<Schema::VirtualMachines::Resources::Storage::IdeController>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 712));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>,void *>>>(
    (Schema::VirtualMachines::Devices *)((char *)this + 696),
    (Schema::VirtualMachines::Devices *)((char *)this + 696),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>, void *> **)(*((_QWORD *)this + 87) + 8LL));
  operator delete(*((void **)this + 87), (const std::nothrow_t *)0x60);
  std::vector<Schema::VirtualMachines::Resources::SharedMemoryRegion>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 656));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>,void *>>>(
    (Schema::VirtualMachines::Devices *)((char *)this + 640),
    (Schema::VirtualMachines::Devices *)((char *)this + 640),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>, void *> **)(*((_QWORD *)this + 80) + 8LL));
  operator delete(*((void **)this + 80), (const std::nothrow_t *)0x70);
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 600));
  std::vector<Schema::VirtualMachines::Resources::Storage::Plan9Share>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 552));
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 512));
  std::wstring::~wstring((Schema::VirtualMachines::Devices *)((char *)this + 448));
  std::wstring::~wstring((Schema::VirtualMachines::Devices *)((char *)this + 392));
  std::wstring::~wstring((Schema::VirtualMachines::Devices *)((char *)this + 344));
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 320));
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>,void *>>>(
    (Schema::VirtualMachines::Devices *)((char *)this + 296),
    (Schema::VirtualMachines::Devices *)((char *)this + 296),
    *(struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *> **)(*((_QWORD *)this + 37) + 8LL));
  operator delete(*((void **)this + 37), (const std::nothrow_t *)0x78);
  std::wstring::~wstring((Schema::VirtualMachines::Devices *)((char *)this + 264));
  std::wstring::~wstring((Schema::VirtualMachines::Devices *)((char *)this + 232));
  std::wstring::~wstring((Schema::VirtualMachines::Devices *)((char *)this + 160));
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 136));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Network::NetworkAdapter>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Network::NetworkAdapter>,void *>>>(
    (Schema::VirtualMachines::Devices *)((char *)this + 112),
    (Schema::VirtualMachines::Devices *)((char *)this + 112),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Network::NetworkAdapter>, void *> **)(*((_QWORD *)this + 14) + 8LL));
  operator delete(*((void **)this + 14), (const std::nothrow_t *)0x148);
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<unsigned char const,Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>,void *>>>(
    (Schema::VirtualMachines::Devices *)((char *)this + 64),
    (Schema::VirtualMachines::Devices *)((char *)this + 64),
    *(struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> **)(*((_QWORD *)this + 8) + 8LL));
  operator delete(*((void **)this + 8), (const std::nothrow_t *)0x68);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Storage::Scsi>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Storage::Scsi>,void *>>>(
    (Schema::VirtualMachines::Devices *)((char *)this + 48),
    (Schema::VirtualMachines::Devices *)((char *)this + 48),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Storage::Scsi>, void *> **)(*((_QWORD *)this + 6) + 8LL));
  operator delete(*((void **)this + 6), (const std::nothrow_t *)0xA0);
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,Schema::VirtualMachines::Resources::VirtioSerialPort>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned int const,Schema::VirtualMachines::Resources::VirtioSerialPort>,void *>>>(
    (Schema::VirtualMachines::Devices *)((char *)this + 16),
    (Schema::VirtualMachines::Devices *)((char *)this + 16),
    *(struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **)(*((_QWORD *)this + 2) + 8LL));
  operator delete(*((void **)this + 2), (const std::nothrow_t *)0x70);
  std::map<unsigned __int64,Schema::VirtualMachines::Resources::Storage::VirtualPMemMapping>::~map<unsigned __int64,Schema::VirtualMachines::Resources::Storage::VirtualPMemMapping>(this);
}

// ==================== 0x180168a9c: Schema::VirtualMachines::Devices::operator=(Schema::VirtualMachines::Devices const &) ====================
// Hidden C++ exception states: #wind=3
Schema::VirtualMachines::Devices *__fastcall Schema::VirtualMachines::Devices::operator=(
        Schema::VirtualMachines::Devices *this,
        const Schema::VirtualMachines::Devices *a2)
{
  _QWORD *v4; // rdx
  __int64 **v5; // r8
  __int64 *i; // rcx
  __int64 v7; // rax
  __int64 j; // rcx
  struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **v9; // r15
  struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **v10; // r14
  struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> *v11; // rbx
  struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> *v12; // r8
  __int64 **v13; // rdx
  __int64 *k; // rcx
  __int64 v15; // rax
  __int64 m; // rcx
  char v17; // r15
  char v18; // al
  struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> *v19; // r8
  char v20; // al
  struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> *v21; // rbx
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Storage::Scsi>, void *> **v22; // r14
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Storage::Scsi>, void *> *v23; // rbx
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Storage::Scsi>, void *> *v24; // rdx
  __int64 **v25; // r8
  __int64 *n; // rcx
  __int64 v27; // rax
  __int64 ii; // rcx
  struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> **v29; // r12
  struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> **v30; // r14
  struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> *v31; // rbx
  struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> *v32; // r8
  __int64 **v33; // rdx
  __int64 *jj; // rcx
  __int64 v35; // rax
  __int64 kk; // rcx
  char v37; // al
  _QWORD *v38; // rax
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Network::NetworkAdapter>, void *> **v39; // r14
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Network::NetworkAdapter>, void *> *v40; // rbx
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Network::NetworkAdapter>, void *> *v41; // rdx
  __int64 **v42; // r8
  __int64 *mm; // rcx
  __int64 v44; // rax
  __int64 nn; // rcx
  char v46; // al
  char v47; // al
  _QWORD *v48; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **v49; // r14
  __m128i *v50; // rbx
  char v51; // al
  Schema::VirtualMachines::Resources::GuestCrashReporting *v52; // rcx
  char v53; // al
  Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **v54; // r14
  Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **v55; // rbx
  char v56; // al
  struct Schema::VirtualMachines::Resources::Storage::Plan9Share **v57; // rdx
  __m128i *v58; // rbx
  char v59; // al
  const Schema::VirtualMachines::Devices *v60; // rbx
  char v61; // al
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>, void *> **v62; // r14
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>, void *> *v63; // rbx
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>, void *> *v64; // r8
  __int64 **v65; // rdx
  __int64 *i1; // rcx
  __int64 v67; // rax
  __int64 i2; // rcx
  struct Schema::VirtualMachines::Resources::SharedMemoryRegion **v69; // rdx
  __m128i *v70; // rbx
  char v71; // al
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>, void *> **v72; // r14
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>, void *> *v73; // rbx
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>, void *> *v74; // r8
  __int64 **v75; // rdx
  __int64 *i3; // rcx
  __int64 v77; // rax
  __int64 i4; // rcx
  Schema::VirtualMachines::Resources::Storage::Attachment **v79; // rdx
  __m128i *v80; // rbx
  char v81; // al
  _WORD **v82; // rbx
  char v83; // al
  _WORD *v84; // rax
  _WORD *v85; // rax
  char v86; // cl
  int v87; // eax
  void *v89; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v90; // [rsp+28h] [rbp-D8h]
  char v91; // [rsp+30h] [rbp-D0h]
  int v92; // [rsp+31h] [rbp-CFh]
  __int16 v93; // [rsp+35h] [rbp-CBh]
  char v94; // [rsp+37h] [rbp-C9h]
  __m128i v95; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v96; // [rsp+48h] [rbp-B8h]
  __m128i v97; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v98; // [rsp+60h] [rbp-A0h]
  __m128i v99; // [rsp+68h] [rbp-98h] BYREF
  __int64 v100; // [rsp+78h] [rbp-88h]
  _QWORD v101[4]; // [rsp+80h] [rbp-80h] BYREF
  void *v102[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v103; // [rsp+B0h] [rbp-50h]
  void *v104[6]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v105; // [rsp+F0h] [rbp-10h]
  __int128 v106; // [rsp+F8h] [rbp-8h]
  __int64 v107; // [rsp+108h] [rbp+8h]
  __m128i v108; // [rsp+110h] [rbp+10h] BYREF
  __int64 v109; // [rsp+120h] [rbp+20h]
  __int128 v110; // [rsp+128h] [rbp+28h] BYREF
  __int64 v111; // [rsp+138h] [rbp+38h]
  __int64 v112; // [rsp+140h] [rbp+40h]
  __int16 v113; // [rsp+148h] [rbp+48h]
  int v114; // [rsp+14Ah] [rbp+4Ah]
  __int16 v115; // [rsp+14Eh] [rbp+4Eh]
  __int128 v116; // [rsp+150h] [rbp+50h]
  __m128i v117; // [rsp+160h] [rbp+60h] BYREF
  __int64 v118; // [rsp+170h] [rbp+70h]

  if ( this != a2 )
  {
    std::map<unsigned int,Schema::VirtualMachines::Resources::ComPort>::clear(this);
    *(_QWORD *)(*(_QWORD *)this + 8LL) = std::map<unsigned int,Schema::VirtualMachines::Resources::ComPort>::_Copy_nodes<0>(
                                           this,
                                           *(struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::ComPort>, void *> **)(*(_QWORD *)a2 + 8LL),
                                           *(struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::ComPort>, void *> **)this);
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    v4 = *(_QWORD **)this;
    v5 = *(__int64 ***)(*(_QWORD *)this + 8LL);
    if ( *((_BYTE *)v5 + 25) != 0 )
    {
      *v4 = v4;
      *(_QWORD *)(*(_QWORD *)this + 16LL) = *(_QWORD *)this;
    }
    else
    {
      for ( i = *v5; *((_BYTE *)i + 25) == 0; i = (__int64 *)*i )
        v5 = (__int64 **)i;
      *v4 = v5;
      v7 = *(_QWORD *)(*(_QWORD *)this + 8LL);
      for ( j = *(_QWORD *)(v7 + 16); *(_BYTE *)(j + 25) == 0; j = *(_QWORD *)(j + 16) )
        v7 = j;
      *(_QWORD *)(*(_QWORD *)this + 16LL) = v7;
    }
  }
  v9 = (struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **)((char *)a2 + 16);
  v10 = (struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **)((char *)this + 16);
  if ( *((_BYTE *)a2 + 40) != 0 )
  {
    if ( v10 != v9 )
    {
      v11 = *v10;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,Schema::VirtualMachines::Resources::VirtioSerialPort>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned int const,Schema::VirtualMachines::Resources::VirtioSerialPort>,void *>>>(
        (Schema::VirtualMachines::Devices *)((char *)this + 16),
        (Schema::VirtualMachines::Devices *)((char *)this + 16),
        *((struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **)*v10
        + 1));
      *((_QWORD *)v11 + 1) = v11;
      *(_QWORD *)v11 = v11;
      *((_QWORD *)v11 + 2) = v11;
      *((_QWORD *)this + 3) = 0;
      *((_QWORD *)*v10 + 1) = std::map<unsigned int,Schema::VirtualMachines::Resources::VirtioSerialPort>::_Copy_nodes<0>(
                                (Schema::VirtualMachines::Devices *)((char *)this + 16),
                                *((struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **)*v9
                                + 1),
                                *v10);
      *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
      v12 = *v10;
      v13 = *((__int64 ***)*v10 + 1);
      if ( *((_BYTE *)v13 + 25) != 0 )
      {
        *(_QWORD *)v12 = v12;
        *((_QWORD *)*v10 + 2) = *v10;
      }
      else
      {
        for ( k = *v13; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
          v13 = (__int64 **)k;
        *(_QWORD *)v12 = v13;
        v15 = *((_QWORD *)*v10 + 1);
        for ( m = *(_QWORD *)(v15 + 16); *(_BYTE *)(m + 25) == 0; m = *(_QWORD *)(m + 16) )
          v15 = m;
        *((_QWORD *)*v10 + 2) = v15;
      }
    }
    *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
    v17 = 1;
    v18 = 1;
  }
  else
  {
    v90 = 0;
    v19 = (struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> *)DName::operator+=(0x70u);
    *(_QWORD *)v19 = v19;
    *((_QWORD *)v19 + 1) = v19;
    *((_QWORD *)v19 + 2) = v19;
    v17 = 1;
    *((_WORD *)v19 + 12) = 257;
    v89 = v19;
    v20 = 0;
    v91 = 0;
    v92 = 0;
    v93 = 0;
    v94 = 0;
    if ( v10 != (struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **)&v89 )
    {
      v21 = *v10;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,Schema::VirtualMachines::Resources::VirtioSerialPort>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned int const,Schema::VirtualMachines::Resources::VirtioSerialPort>,void *>>>(
        (Schema::VirtualMachines::Devices *)((char *)this + 16),
        (Schema::VirtualMachines::Devices *)((char *)this + 16),
        *((struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **)*v10
        + 1));
      *((_QWORD *)v21 + 1) = v21;
      *(_QWORD *)v21 = v21;
      *((_QWORD *)v21 + 2) = v21;
      *((_QWORD *)this + 3) = 0;
      v19 = *v10;
      *v10 = (struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> *)v89;
      v89 = v19;
      *((_QWORD *)this + 3) = v90;
      v90 = 0;
      v20 = v91;
    }
    *((_BYTE *)this + 32) = v20;
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,Schema::VirtualMachines::Resources::VirtioSerialPort>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned int const,Schema::VirtualMachines::Resources::VirtioSerialPort>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>>> *)&v89,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *>> *)&v89,
      *((struct std::_Tree_node<struct std::pair<unsigned int const, struct Schema::VirtualMachines::Resources::VirtioSerialPort>, void *> **)v19
      + 1));
    operator delete(v89, (const std::nothrow_t *)0x70);
    v18 = 0;
  }
  *((_BYTE *)this + 40) = v18;
  v22 = (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Storage::Scsi>, void *> **)((char *)this + 48);
  if ( (char *)this + 48 != (char *)a2 + 48 )
  {
    v23 = *v22;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Storage::Scsi>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Storage::Scsi>,void *>>>(
      (Schema::VirtualMachines::Devices *)((char *)this + 48),
      (Schema::VirtualMachines::Devices *)((char *)this + 48),
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Storage::Scsi>, void *> **)*v22
      + 1));
    *((_QWORD *)v23 + 1) = v23;
    *(_QWORD *)v23 = v23;
    *((_QWORD *)v23 + 2) = v23;
    *((_QWORD *)this + 7) = 0;
    *((_QWORD *)*v22 + 1) = std::map<std::wstring,Schema::VirtualMachines::Resources::Storage::Scsi>::_Copy_nodes<0>(
                              (Schema::VirtualMachines::Devices *)((char *)this + 48),
                              *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Storage::Scsi>, void *> **)(*((_QWORD *)a2 + 6) + 8LL),
                              *v22);
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    v24 = *v22;
    v25 = *((__int64 ***)*v22 + 1);
    if ( *((_BYTE *)v25 + 25) != 0 )
    {
      *(_QWORD *)v24 = v24;
      *((_QWORD *)*v22 + 2) = *v22;
    }
    else
    {
      for ( n = *v25; *((_BYTE *)n + 25) == 0; n = (__int64 *)*n )
        v25 = (__int64 **)n;
      *(_QWORD *)v24 = v25;
      v27 = *((_QWORD *)*v22 + 1);
      for ( ii = *(_QWORD *)(v27 + 16); *(_BYTE *)(ii + 25) == 0; ii = *(_QWORD *)(ii + 16) )
        v27 = ii;
      *((_QWORD *)*v22 + 2) = v27;
    }
  }
  v29 = (struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> **)((char *)a2 + 64);
  v30 = (struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> **)((char *)this + 64);
  if ( *((_BYTE *)a2 + 104) != 0 )
  {
    if ( v30 != v29 )
    {
      v31 = *v30;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<unsigned char const,Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>,void *>>>(
        (Schema::VirtualMachines::Devices *)((char *)this + 64),
        (Schema::VirtualMachines::Devices *)((char *)this + 64),
        *((struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> **)*v30
        + 1));
      *((_QWORD *)v31 + 1) = v31;
      *(_QWORD *)v31 = v31;
      *((_QWORD *)v31 + 2) = v31;
      *((_QWORD *)this + 9) = 0;
      *((_QWORD *)*v30 + 1) = std::map<unsigned char,Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>::_Copy_nodes<0>(
                                (Schema::VirtualMachines::Devices *)((char *)this + 64),
                                *((struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> **)*v29
                                + 1),
                                *v30);
      *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
      v32 = *v30;
      v33 = *((__int64 ***)*v30 + 1);
      if ( *((_BYTE *)v33 + 25) != 0 )
      {
        *(_QWORD *)v32 = v32;
        *((_QWORD *)*v30 + 2) = *v30;
      }
      else
      {
        for ( jj = *v33; *((_BYTE *)jj + 25) == 0; jj = (__int64 *)*jj )
          v33 = (__int64 **)jj;
        *(_QWORD *)v32 = v33;
        v35 = *((_QWORD *)*v30 + 1);
        for ( kk = *(_QWORD *)(v35 + 16); *(_BYTE *)(kk + 25) == 0; kk = *(_QWORD *)(kk + 16) )
          v35 = kk;
        *((_QWORD *)*v30 + 2) = v35;
      }
    }
    *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
    *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
    *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
    v37 = 1;
  }
  else
  {
    v102[1] = nullptr;
    v38 = DName::operator+=(0x68u);
    *v38 = v38;
    v38[1] = v38;
    v38[2] = v38;
    *((_WORD *)v38 + 12) = 257;
    v102[0] = v38;
    v103.m128i_i8[0] = 0;
    *(__int32 *)((char *)v103.m128i_i32 + 1) = 0;
    *(__int16 *)((char *)&v103.m128i_i16[2] + 1) = 0;
    v103.m128i_i8[7] = 0;
    v103.m128i_i64[1] = 0;
    v104[0] = nullptr;
    Schema::VirtualMachines::Resources::Storage::VirtualPMemController::operator=(
      (Schema::VirtualMachines::Devices *)((char *)this + 64),
      (struct Schema::VirtualMachines::Resources::Storage::VirtualPMemController *)v102);
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<unsigned char const,Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>>> *)v102,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *>> *)v102,
      *((struct std::_Tree_node<struct std::pair<unsigned char const, struct Schema::VirtualMachines::Resources::Storage::VirtualPMemDevice>, void *> **)v102[0]
      + 1));
    operator delete(v102[0], (const std::nothrow_t *)0x68);
    v37 = 0;
  }
  *((_BYTE *)this + 104) = v37;
  v39 = (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Network::NetworkAdapter>, void *> **)((char *)this + 112);
  if ( (char *)this + 112 != (char *)a2 + 112 )
  {
    v40 = *v39;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Network::NetworkAdapter>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Network::NetworkAdapter>,void *>>>(
      (Schema::VirtualMachines::Devices *)((char *)this + 112),
      (Schema::VirtualMachines::Devices *)((char *)this + 112),
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Network::NetworkAdapter>, void *> **)*v39
      + 1));
    *((_QWORD *)v40 + 1) = v40;
    *(_QWORD *)v40 = v40;
    *((_QWORD *)v40 + 2) = v40;
    *((_QWORD *)this + 15) = 0;
    *((_QWORD *)*v39 + 1) = std::map<std::wstring,Schema::VirtualMachines::Resources::Network::NetworkAdapter>::_Copy_nodes<0>(
                              (Schema::VirtualMachines::Devices *)((char *)this + 112),
                              *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Schema::VirtualMachines::Resources::Network::NetworkAdapter>, void *> **)(*((_QWORD *)a2 + 14) + 8LL),
                              *v39);
    *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
    v41 = *v39;
    v42 = *((__int64 ***)*v39 + 1);
    if ( *((_BYTE *)v42 + 25) != 0 )
    {
      *(_QWORD *)v41 = v41;
      *((_QWORD *)*v39 + 2) = *v39;
    }
    else
    {
      for ( mm = *v42; *((_BYTE *)mm + 25) == 0; mm = (__int64 *)*mm )
        v42 = (__int64 **)mm;
      *(_QWORD *)v41 = v42;
      v44 = *((_QWORD *)*v39 + 1);
      for ( nn = *(_QWORD *)(v44 + 16); *(_BYTE *)(nn + 25) == 0; nn = *(_QWORD *)(nn + 16) )
        v44 = nn;
      *((_QWORD *)*v39 + 2) = v44;
    }
  }
  if ( *((_BYTE *)a2 + 216) != 0 )
  {
    Schema::VirtualMachines::Resources::VideoMonitor::operator=(
      (Schema::VirtualMachines::Devices *)((char *)this + 128),
      (const Schema::VirtualMachines::Devices *)((char *)a2 + 128));
    v46 = 1;
  }
  else
  {
    v102[0] = nullptr;
    memset_0(&v102[1], 0, 0x48u);
    v102[1] = nullptr;
    v103 = 0;
    *(_OWORD *)v104 = 0;
    *(__int128 *)&v104[2] = _xmm;
    LOWORD(v104[0]) = 0;
    LOWORD(v104[4]) = 0;
    *(_DWORD *)((char *)&v104[4] + 2) = 0;
    HIWORD(v104[4]) = 0;
    LOBYTE(v104[5]) = 0;
    v105 = 0;
    *((_DWORD *)this + 32) = v102[0];
    vmstd::optional<Schema::VirtualMachines::Resources::RdpConnectionOptions>::operator=(
      (__m128i *)((char *)this + 136),
      (__m128i *)&v102[1]);
    *((_WORD *)this + 104) = v105;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v104);
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v102[1]);
    v46 = 0;
  }
  *((_BYTE *)this + 216) = v46;
  *((_BYTE *)this + 225) = *((_BYTE *)a2 + 225) != 0;
  *((_BYTE *)this + 227) = *((_BYTE *)a2 + 227) != 0;
  if ( *((_BYTE *)a2 + 312) != 0 )
  {
    Schema::VirtualMachines::Resources::HvSocket::operator=(
      (Schema::VirtualMachines::Devices *)((char *)this + 232),
      (const Schema::VirtualMachines::Devices *)((char *)a2 + 232));
    v47 = 1;
  }
  else
  {
    *(_OWORD *)v102 = 0;
    v103 = (__m128i)_xmm;
    LOWORD(v102[0]) = 0;
    *(_OWORD *)v104 = 0;
    *(__int128 *)&v104[2] = _xmm;
    LOWORD(v104[0]) = 0;
    *(__m128i *)&v104[4] = 0;
    v48 = DName::operator+=(0x78u);
    *v48 = v48;
    v48[1] = v48;
    v48[2] = v48;
    *((_WORD *)v48 + 12) = 257;
    v104[4] = v48;
    Schema::HvSocket::HvSocketSystemConfig::operator=(
      (Schema::VirtualMachines::Devices *)((char *)this + 232),
      (struct Schema::HvSocket::HvSocketSystemConfig *)v102);
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>> *)&v104[4],
      (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *>> *)&v104[4],
      *((struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *> **)v104[4]
      + 1));
    operator delete(v104[4], (const std::nothrow_t *)0x78);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v104);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v102);
    v47 = 0;
  }
  *((_BYTE *)this + 312) = v47;
  v49 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)((char *)a2 + 320);
  v50 = (__m128i *)((char *)this + 320);
  if ( *((_BYTE *)a2 + 384) != 0 )
  {
    if ( v50 != (__m128i *)v49 )
      std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
        (Schema::VirtualMachines::Devices *)((char *)this + 320),
        *v49,
        (__int64)(*((_QWORD *)a2 + 41) - *((_QWORD *)a2 + 40)) >> 5);
    std::wstring::operator=(
      (Schema::VirtualMachines::Devices *)((char *)this + 344),
      (const Schema::VirtualMachines::Devices *)((char *)a2 + 344));
    *((_WORD *)this + 188) = *((_WORD *)a2 + 188);
    v51 = 1;
  }
  else
  {
    v108 = 0;
    v109 = 0;
    v110 = 0;
    v111 = 0;
    v112 = 7;
    LOWORD(v110) = 0;
    v113 = 0;
    v114 = 0;
    v115 = 0;
    if ( v50 != &v108 )
    {
      std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 320));
      v50->m128i_i64[0] = v108.m128i_i64[0];
      *((_QWORD *)this + 41) = v108.m128i_i64[1];
      *((_QWORD *)this + 42) = 0;
      v108 = 0;
      v109 = 0;
    }
    std::wstring::operator=(
      (Schema::VirtualMachines::Devices *)((char *)this + 344),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v110);
    *((_WORD *)this + 188) = v113;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v110);
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v108);
    v51 = 0;
  }
  *((_BYTE *)this + 384) = v51;
  v52 = (Schema::VirtualMachines::Devices *)((char *)this + 392);
  if ( *((_BYTE *)a2 + 504) != 0 )
  {
    Schema::VirtualMachines::Resources::GuestCrashReporting::operator=(
      v52,
      (const Schema::VirtualMachines::Devices *)((char *)a2 + 392));
    v53 = 1;
  }
  else
  {
    *(_OWORD *)v102 = 0;
    v103 = (__m128i)_xmm;
    LOWORD(v102[0]) = 0;
    memset(v104, 0, sizeof(v104));
    v105 = 7;
    LOWORD(v104[3]) = 0;
    v106 = 0u;
    v107 = 0;
    vmstd::optional<Schema::VirtualMachines::Resources::NixCrashReporting>::operator=(
      v52,
      (struct vmstd::optional<struct Schema::VirtualMachines::Resources::NixCrashReporting> *)v102);
    vmstd::optional<Schema::VirtualMachines::Resources::NixCrashReporting>::operator=(
      (Schema::VirtualMachines::Devices *)((char *)this + 448),
      (struct vmstd::optional<struct Schema::VirtualMachines::Resources::NixCrashReporting> *)&v104[3]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v104[3]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v102);
    v53 = 0;
  }
  *((_BYTE *)this + 504) = v53;
  v54 = (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)((char *)a2 + 512);
  v55 = (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare **)((char *)this + 512);
  if ( *((_BYTE *)a2 + 544) != 0 )
  {
    if ( v55 != v54 )
      std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Assign_counted_range<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *>(
        (Schema::VirtualMachines::Devices *)((char *)this + 512),
        *v54,
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a2 + 65) - *((_QWORD *)a2 + 64)) >> 6));
    *((_QWORD *)this + 67) = *((_QWORD *)a2 + 67);
    v56 = 1;
  }
  else
  {
    memset(v101, 0, sizeof(v101));
    if ( v55 != v101 )
    {
      std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 512));
      *v55 = nullptr;
      *((_QWORD *)this + 65) = 0;
      *((_QWORD *)this + 66) = 0;
    }
    *((_QWORD *)this + 67) = 0;
    std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Tidy((std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>> *)v101);
    v56 = 0;
  }
  *((_BYTE *)this + 544) = v56;
  v57 = (struct Schema::VirtualMachines::Resources::Storage::Plan9Share **)((char *)a2 + 552);
  v58 = (__m128i *)((char *)this + 552);
  if ( *((_BYTE *)a2 + 576) != 0 )
  {
    if ( v58 != (__m128i *)v57 )
      std::vector<Schema::VirtualMachines::Resources::Storage::Plan9Share>::_Assign_counted_range<Schema::VirtualMachines::Resources::Storage::Plan9Share *>(
        (Schema::VirtualMachines::Devices *)((char *)this + 552),
        *v57,
        (__int64)(*((_QWORD *)a2 + 70) - *((_QWORD *)a2 + 69)) >> 7);
    v59 = 1;
  }
  else
  {
    v95 = 0;
    v96 = 0;
    if ( v58 != &v95 )
    {
      std::vector<Schema::VirtualMachines::Resources::Storage::Plan9Share>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 552));
      v58->m128i_i64[0] = 0;
      *((_QWORD *)this + 70) = 0;
      *((_QWORD *)this + 71) = 0;
    }
    std::vector<Schema::VirtualMachines::Resources::Storage::Plan9Share>::_Tidy((std::vector<struct Schema::VirtualMachines::Resources::Storage::Plan9Share, class std::allocator<struct Schema::VirtualMachines::Resources::Storage::Plan9Share>> *)&v95);
    v59 = 0;
  }
  *((_BYTE *)this + 576) = v59;
  v60 = (Schema::VirtualMachines::Devices *)((char *)this + 600);
  if ( *((_BYTE *)a2 + 624) != 0 )
  {
    *(__m128i *)((char *)this + 584) = *(__m128i *)((char *)a2 + 584);
    if ( v60 != (const Schema::VirtualMachines::Devices *)((char *)a2 + 600) )
      std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
        (Schema::VirtualMachines::Devices *)((char *)this + 600),
        *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2
        + 75),
        (__int64)(*((_QWORD *)a2 + 76) - *((_QWORD *)a2 + 75)) >> 5);
    v61 = 1;
  }
  else
  {
    v116 = 0;
    v117 = 0;
    v118 = 0;
    *(__m128i *)((char *)this + 584) = (__m128i)0LL;
    if ( v60 != (const Schema::VirtualMachines::Devices *)&v117 )
    {
      std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 600));
      *(_QWORD *)v60 = 0;
      *((_QWORD *)this + 76) = 0;
      *((_QWORD *)this + 77) = 0;
    }
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v117);
    v61 = 0;
  }
  *((_BYTE *)this + 624) = v61;
  *((_BYTE *)this + 633) = *((_BYTE *)a2 + 633) != 0;
  v62 = (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>, void *> **)((char *)this + 640);
  if ( (char *)this + 640 != (char *)a2 + 640 )
  {
    v63 = *v62;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>,void *>>>(
      (Schema::VirtualMachines::Devices *)((char *)this + 640),
      (Schema::VirtualMachines::Devices *)((char *)this + 640),
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>, void *> **)*v62
      + 1));
    *((_QWORD *)v63 + 1) = v63;
    *(_QWORD *)v63 = v63;
    *((_QWORD *)v63 + 2) = v63;
    *((_QWORD *)this + 81) = 0;
    *((_QWORD *)*v62 + 1) = std::map<std::wstring,Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>::_Copy_nodes<0>(
                              (Schema::VirtualMachines::Devices *)((char *)this + 640),
                              *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::FlexibleIoDevice>, void *> **)(*((_QWORD *)a2 + 80) + 8LL),
                              *v62);
    *((_QWORD *)this + 81) = *((_QWORD *)a2 + 81);
    v64 = *v62;
    v65 = *((__int64 ***)*v62 + 1);
    if ( *((_BYTE *)v65 + 25) != 0 )
    {
      *(_QWORD *)v64 = v64;
      *((_QWORD *)*v62 + 2) = *v62;
    }
    else
    {
      for ( i1 = *v65; *((_BYTE *)i1 + 25) == 0; i1 = (__int64 *)*i1 )
        v65 = (__int64 **)i1;
      *(_QWORD *)v64 = v65;
      v67 = *((_QWORD *)*v62 + 1);
      for ( i2 = *(_QWORD *)(v67 + 16); *(_BYTE *)(i2 + 25) == 0; i2 = *(_QWORD *)(i2 + 16) )
        v67 = i2;
      *((_QWORD *)*v62 + 2) = v67;
    }
  }
  v69 = (struct Schema::VirtualMachines::Resources::SharedMemoryRegion **)((char *)a2 + 656);
  v70 = (__m128i *)((char *)this + 656);
  if ( *((_BYTE *)a2 + 680) != 0 )
  {
    if ( v70 != (__m128i *)v69 )
      std::vector<Schema::VirtualMachines::Resources::SharedMemoryRegion>::_Assign_counted_range<Schema::VirtualMachines::Resources::SharedMemoryRegion *>(
        (Schema::VirtualMachines::Devices *)((char *)this + 656),
        *v69,
        0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 83) - *((_QWORD *)a2 + 82)) >> 3));
    v71 = 1;
  }
  else
  {
    v97 = 0;
    v98 = 0;
    if ( v70 != &v97 )
    {
      std::vector<Schema::VirtualMachines::Resources::SharedMemoryRegion>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 656));
      v70->m128i_i64[0] = 0;
      *((_QWORD *)this + 83) = 0;
      *((_QWORD *)this + 84) = 0;
    }
    std::vector<Schema::VirtualMachines::Resources::SharedMemoryRegion>::_Tidy((std::vector<struct Schema::VirtualMachines::Resources::SharedMemoryRegion, class std::allocator<struct Schema::VirtualMachines::Resources::SharedMemoryRegion>> *)&v97);
    v71 = 0;
  }
  *((_BYTE *)this + 680) = v71;
  *((_BYTE *)this + 689) = *((_BYTE *)a2 + 689) != 0;
  v72 = (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>, void *> **)((char *)this + 696);
  if ( (char *)this + 696 != (char *)a2 + 696 )
  {
    v73 = *v72;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>,void *>>>(
      (Schema::VirtualMachines::Devices *)((char *)this + 696),
      (Schema::VirtualMachines::Devices *)((char *)this + 696),
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>, void *> **)*v72
      + 1));
    *((_QWORD *)v73 + 1) = v73;
    *(_QWORD *)v73 = v73;
    *((_QWORD *)v73 + 2) = v73;
    *((_QWORD *)this + 88) = 0;
    *((_QWORD *)*v72 + 1) = std::map<std::wstring,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>::_Copy_nodes<0>(
                              (Schema::VirtualMachines::Devices *)((char *)this + 696),
                              *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>, void *> **)(*((_QWORD *)a2 + 87) + 8LL),
                              *v72);
    *((_QWORD *)this + 88) = *((_QWORD *)a2 + 88);
    v74 = *v72;
    v75 = *((__int64 ***)*v72 + 1);
    if ( *((_BYTE *)v75 + 25) != 0 )
    {
      *(_QWORD *)v74 = v74;
      *((_QWORD *)*v72 + 2) = *v72;
    }
    else
    {
      for ( i3 = *v75; *((_BYTE *)i3 + 25) == 0; i3 = (__int64 *)*i3 )
        v75 = (__int64 **)i3;
      *(_QWORD *)v74 = v75;
      v77 = *((_QWORD *)*v72 + 1);
      for ( i4 = *(_QWORD *)(v77 + 16); *(_BYTE *)(i4 + 25) == 0; i4 = *(_QWORD *)(i4 + 16) )
        v77 = i4;
      *((_QWORD *)*v72 + 2) = v77;
    }
  }
  if ( (char *)this + 712 != (char *)a2 + 712 )
    std::vector<Schema::VirtualMachines::Resources::Storage::IdeController>::_Assign_counted_range<Schema::VirtualMachines::Resources::Storage::IdeController *>(
      (Schema::VirtualMachines::Devices *)((char *)this + 712),
      *((struct Schema::VirtualMachines::Resources::Storage::IdeController **)a2 + 89),
      0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a2 + 90) - *((_QWORD *)a2 + 89)) >> 3));
  v79 = (Schema::VirtualMachines::Resources::Storage::Attachment **)((char *)a2 + 736);
  v80 = (__m128i *)((char *)this + 736);
  if ( *((_BYTE *)a2 + 760) != 0 )
  {
    if ( v80 != (__m128i *)v79 )
      std::vector<Schema::VirtualMachines::Resources::Storage::Attachment>::_Assign_counted_range<Schema::VirtualMachines::Resources::Storage::Attachment *>(
        (Schema::VirtualMachines::Devices *)((char *)this + 736),
        *v79,
        0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)a2 + 93) - *((_QWORD *)a2 + 92)) >> 3));
    v81 = 1;
  }
  else
  {
    v99 = 0;
    v100 = 0;
    if ( v80 != &v99 )
    {
      std::vector<Schema::VirtualMachines::Resources::Storage::Attachment>::_Tidy((Schema::VirtualMachines::Devices *)((char *)this + 736));
      v80->m128i_i64[0] = 0;
      *((_QWORD *)this + 93) = 0;
      *((_QWORD *)this + 94) = 0;
    }
    std::vector<Schema::VirtualMachines::Resources::Storage::Attachment>::_Tidy((std::vector<Schema::VirtualMachines::Resources::Storage::Attachment, class std::allocator<Schema::VirtualMachines::Resources::Storage::Attachment>> *)&v99);
    v81 = 0;
  }
  *((_BYTE *)this + 760) = v81;
  if ( (char *)this + 768 != (char *)a2 + 768 )
    std::vector<Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter>::_Assign_counted_range<Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter *>(
      (Schema::VirtualMachines::Devices *)((char *)this + 768),
      *((Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter **)a2 + 96),
      0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)a2 + 97) - *((_QWORD *)a2 + 96)) >> 3));
  v82 = (_WORD **)((char *)this + 792);
  if ( *((_BYTE *)a2 + 832) != 0 )
  {
    if ( *((_BYTE *)a2 + 824) != 0 )
    {
      std::wstring::operator=(
        (Schema::VirtualMachines::Devices *)((char *)this + 792),
        (const Schema::VirtualMachines::Devices *)((char *)a2 + 792));
      v83 = 1;
    }
    else
    {
      v84 = (_WORD *)((char *)this + 792);
      if ( *((_QWORD *)this + 102) > 7u )
        v84 = *v82;
      *((_QWORD *)this + 101) = 0;
      *v84 = 0;
      v83 = 0;
    }
    *((_BYTE *)this + 824) = v83;
  }
  else
  {
    v104[0] = nullptr;
    *(_OWORD *)v102 = 0;
    v103 = (__m128i)_xmm;
    LOWORD(v102[0]) = 0;
    v85 = (_WORD *)((char *)this + 792);
    if ( *((_QWORD *)this + 102) > 7u )
      v85 = *v82;
    *((_QWORD *)this + 101) = 0;
    *v85 = 0;
    *((_BYTE *)this + 824) = 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v102);
    v17 = 0;
  }
  *((_BYTE *)this + 832) = v17;
  v86 = *((_BYTE *)a2 + 844);
  if ( v86 != 0 )
    v87 = *((_DWORD *)a2 + 210);
  else
    v87 = 0;
  *((_DWORD *)this + 210) = v87;
  *((_BYTE *)this + 844) = v86 != 0;
  return this;
}

