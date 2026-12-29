// Binary: CmService.dll
// Group:  Schema/VirtualMachine.c
// Functions: 4

// ==================== 0x180160794: Schema::VirtualMachine::VirtualMachine(Schema::VirtualMachine &&) ====================
// Hidden C++ exception states: #wind=3
struct Schema::VirtualMachine *__fastcall Schema::VirtualMachine::VirtualMachine(
        Schema::VirtualMachine *this,
        struct Schema::VirtualMachine *a2)
{
  __int64 v4; // r11
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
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
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  *((_BYTE *)a2 + 8) = 0;
  *((_BYTE *)this + 12) = *((_BYTE *)a2 + 12);
  Schema::VirtualMachines::Resources::Chipset::Chipset(
    (Schema::VirtualMachine *)((char *)this + 16),
    (struct Schema::VirtualMachine *)((char *)a2 + 16));
  Schema::VirtualMachines::Resources::Compute::Memory::Memory(
    (Schema::VirtualMachine *)((char *)this + 920),
    (struct Schema::VirtualMachine *)((char *)a2 + 920));
  Schema::VirtualMachines::Resources::Compute::Processor::Processor((__m128i *)(v4 + 328), (__m128i *)a2 + 78);
  *(_DWORD *)(v5 + 752) = *((_DWORD *)a2 + 418);
  *(_BYTE *)(v5 + 756) = *((_BYTE *)a2 + 1676);
  *((_BYTE *)a2 + 1676) = 0;
  *(_BYTE *)(v5 + 760) = *((_BYTE *)a2 + 1680);
  v6 = *((_QWORD *)a2 + 213);
  *((_QWORD *)a2 + 213) = 0;
  v7 = *((_QWORD *)a2 + 212);
  *((_QWORD *)a2 + 212) = 0;
  v8 = *((_QWORD *)a2 + 211);
  *((_QWORD *)a2 + 211) = 0;
  *(_QWORD *)(v5 + 768) = v8;
  *(_QWORD *)(v5 + 776) = v7;
  *(_QWORD *)(v5 + 784) = v6;
  v9 = *((_QWORD *)a2 + 216);
  *((_QWORD *)a2 + 216) = 0;
  v10 = *((_QWORD *)a2 + 215);
  *((_QWORD *)a2 + 215) = 0;
  v11 = *((_QWORD *)a2 + 214);
  *((_QWORD *)a2 + 214) = 0;
  *(_QWORD *)(v5 + 792) = v11;
  *(_QWORD *)(v5 + 800) = v10;
  *(_QWORD *)(v5 + 808) = v9;
  *(_QWORD *)(v5 + 816) = *((_QWORD *)a2 + 217);
  *(_BYTE *)(v5 + 824) = *((_BYTE *)a2 + 1744);
  *((_BYTE *)a2 + 1744) = 0;
  *(_BYTE *)(v5 + 832) = *((_BYTE *)a2 + 1752);
  *((_BYTE *)a2 + 1752) = 0;
  *((_QWORD *)this + 220) = 0;
  *((_QWORD *)this + 221) = 0;
  *((_QWORD *)this + 220) = *((_QWORD *)a2 + 220);
  *((_QWORD *)this + 221) = *((_QWORD *)a2 + 221);
  *((_QWORD *)a2 + 220) = 0;
  *((_QWORD *)a2 + 221) = 0;
  *((_QWORD *)this + 222) = 0;
  *((_QWORD *)this + 223) = 0;
  *((_QWORD *)this + 222) = *((_QWORD *)a2 + 222);
  *((_QWORD *)this + 223) = *((_QWORD *)a2 + 223);
  *((_QWORD *)a2 + 222) = 0;
  *((_QWORD *)a2 + 223) = 0;
  *((_QWORD *)this + 224) = 0;
  *((_QWORD *)this + 225) = 0;
  *((_QWORD *)this + 224) = *((_QWORD *)a2 + 224);
  *((_QWORD *)this + 225) = *((_QWORD *)a2 + 225);
  *((_QWORD *)a2 + 224) = 0;
  *((_QWORD *)a2 + 225) = 0;
  *((_QWORD *)this + 226) = *((_QWORD *)a2 + 226);
  *((_DWORD *)this + 454) = *((_DWORD *)a2 + 454);
  *((_BYTE *)this + 1825) = *((_BYTE *)a2 + 1825);
  *((_BYTE *)a2 + 1825) = 0;
  *((_BYTE *)this + 1827) = *((_BYTE *)a2 + 1827);
  *((_BYTE *)a2 + 1827) = 0;
  *((_BYTE *)this + 1829) = *((_BYTE *)a2 + 1829);
  *((_BYTE *)a2 + 1829) = 0;
  *((_DWORD *)this + 458) = *((_DWORD *)a2 + 458);
  *((_QWORD *)this + 230) = 0;
  *((_QWORD *)this + 231) = 0;
  v12 = DName::operator+=(0x60u);
  *v12 = v12;
  v12[1] = v12;
  v12[2] = v12;
  *((_WORD *)v12 + 12) = 257;
  *((_QWORD *)this + 230) = v12;
  *((_QWORD *)this + 230) = *((_QWORD *)a2 + 230);
  *((_QWORD *)a2 + 230) = v12;
  v13 = *((_QWORD *)this + 231);
  *((_QWORD *)this + 231) = *((_QWORD *)a2 + 231);
  *((_QWORD *)a2 + 231) = v13;
  v14 = *((_QWORD *)a2 + 234);
  *((_QWORD *)a2 + 234) = 0;
  v15 = *((_QWORD *)a2 + 233);
  *((_QWORD *)a2 + 233) = 0;
  v16 = *((_QWORD *)a2 + 232);
  *((_QWORD *)a2 + 232) = 0;
  *((_QWORD *)this + 232) = v16;
  *((_QWORD *)this + 233) = v15;
  *((_QWORD *)this + 234) = v14;
  v17 = *((_QWORD *)a2 + 237);
  *((_QWORD *)a2 + 237) = 0;
  v18 = *((_QWORD *)a2 + 236);
  *((_QWORD *)a2 + 236) = 0;
  v19 = *((_QWORD *)a2 + 235);
  *((_QWORD *)a2 + 235) = 0;
  *((_QWORD *)this + 235) = v19;
  *((_QWORD *)this + 236) = v18;
  *((_QWORD *)this + 237) = v17;
  *((_BYTE *)this + 1904) = *((_BYTE *)a2 + 1904);
  *((_BYTE *)a2 + 1904) = 0;
  *((_BYTE *)this + 1913) = *((_BYTE *)a2 + 1913);
  *((_BYTE *)a2 + 1913) = 0;
  *((_BYTE *)this + 1915) = *((_BYTE *)a2 + 1915);
  *((_BYTE *)a2 + 1915) = 0;
  *((_BYTE *)this + 1917) = *((_BYTE *)a2 + 1917);
  *((_BYTE *)a2 + 1917) = 0;
  *((_OWORD *)this + 120) = 0;
  *((_QWORD *)this + 242) = 0;
  *((_QWORD *)this + 243) = 0;
  *((_OWORD *)this + 120) = *((_OWORD *)a2 + 120);
  *((_OWORD *)this + 121) = *((_OWORD *)a2 + 121);
  *((_QWORD *)a2 + 242) = 0;
  *((_QWORD *)a2 + 243) = 7;
  *((_WORD *)a2 + 960) = 0;
  *((_OWORD *)this + 122) = 0;
  *((_QWORD *)this + 246) = 0;
  *((_QWORD *)this + 247) = 0;
  *((_OWORD *)this + 122) = *((_OWORD *)a2 + 122);
  *((_OWORD *)this + 123) = *((_OWORD *)a2 + 123);
  *((_QWORD *)a2 + 246) = 0;
  *((_QWORD *)a2 + 247) = 7;
  *((_WORD *)a2 + 976) = 0;
  *((_BYTE *)this + 1984) = *((_BYTE *)a2 + 1984);
  *((_DWORD *)this + 497) = *((_DWORD *)a2 + 497);
  *((_BYTE *)this + 1992) = *((_BYTE *)a2 + 1992);
  *((_BYTE *)this + 2000) = *((_BYTE *)a2 + 2000);
  *((_BYTE *)a2 + 2000) = 0;
  *(_OWORD *)((char *)this + 2008) = 0;
  *((_QWORD *)this + 253) = 0;
  *((_QWORD *)this + 254) = 0;
  *(_OWORD *)((char *)this + 2008) = *(_OWORD *)((char *)a2 + 2008);
  *(_OWORD *)((char *)this + 2024) = *(_OWORD *)((char *)a2 + 2024);
  *((_QWORD *)a2 + 253) = 0;
  *((_QWORD *)a2 + 254) = 7;
  *((_WORD *)a2 + 1004) = 0;
  *(_OWORD *)((char *)this + 2040) = 0;
  *((_QWORD *)this + 257) = 0;
  *((_QWORD *)this + 258) = 0;
  *(_OWORD *)((char *)this + 2040) = *(_OWORD *)((char *)a2 + 2040);
  *(_OWORD *)((char *)this + 2056) = *(_OWORD *)((char *)a2 + 2056);
  *((_QWORD *)a2 + 257) = 0;
  *((_QWORD *)a2 + 258) = 7;
  *((_WORD *)a2 + 1020) = 0;
  *(_OWORD *)((char *)this + 2072) = 0;
  *((_QWORD *)this + 261) = 0;
  *((_QWORD *)this + 262) = 0;
  *(_OWORD *)((char *)this + 2072) = *(_OWORD *)((char *)a2 + 2072);
  *(_OWORD *)((char *)this + 2088) = *(_OWORD *)((char *)a2 + 2088);
  *((_QWORD *)a2 + 261) = 0;
  *((_QWORD *)a2 + 262) = 7;
  *((_WORD *)a2 + 1036) = 0;
  *((_DWORD *)this + 526) = *((_DWORD *)a2 + 526);
  *((_BYTE *)this + 2112) = *((_BYTE *)a2 + 2112);
  *((_BYTE *)a2 + 2112) = 0;
  v20 = *((_QWORD *)a2 + 267);
  *((_QWORD *)a2 + 267) = 0;
  v21 = *((_QWORD *)a2 + 266);
  *((_QWORD *)a2 + 266) = 0;
  v22 = *((_QWORD *)a2 + 265);
  *((_QWORD *)a2 + 265) = 0;
  *((_QWORD *)this + 265) = v22;
  *((_QWORD *)this + 266) = v21;
  *((_QWORD *)this + 267) = v20;
  v23 = *((_QWORD *)a2 + 270);
  *((_QWORD *)a2 + 270) = 0;
  v24 = *((_QWORD *)a2 + 269);
  *((_QWORD *)a2 + 269) = 0;
  v25 = *((_QWORD *)a2 + 268);
  *((_QWORD *)a2 + 268) = 0;
  *((_QWORD *)this + 268) = v25;
  *((_QWORD *)this + 269) = v24;
  *((_QWORD *)this + 270) = v23;
  *(_OWORD *)((char *)this + 2168) = 0;
  *((_QWORD *)this + 273) = 0;
  *((_QWORD *)this + 274) = 0;
  *(_OWORD *)((char *)this + 2168) = *(_OWORD *)((char *)a2 + 2168);
  *(_OWORD *)((char *)this + 2184) = *(_OWORD *)((char *)a2 + 2184);
  *((_QWORD *)a2 + 273) = 0;
  *((_QWORD *)a2 + 274) = 7;
  *((_WORD *)a2 + 1084) = 0;
  *(__m128i *)((char *)this + 2200) = *(__m128i *)((char *)a2 + 2200);
  *((_BYTE *)this + 2216) = *((_BYTE *)a2 + 2216);
  *((_BYTE *)a2 + 2216) = 0;
  *((_OWORD *)this + 139) = 0;
  *((_QWORD *)this + 280) = 0;
  *((_QWORD *)this + 281) = 0;
  *((_OWORD *)this + 139) = *((_OWORD *)a2 + 139);
  *((_OWORD *)this + 140) = *((_OWORD *)a2 + 140);
  *((_QWORD *)a2 + 280) = 0;
  *((_QWORD *)a2 + 281) = 7;
  *((_WORD *)a2 + 1112) = 0;
  *((_BYTE *)this + 2256) = *((_BYTE *)a2 + 2256);
  v26 = *((_QWORD *)a2 + 285);
  *((_QWORD *)a2 + 285) = 0;
  v27 = *((_QWORD *)a2 + 284);
  *((_QWORD *)a2 + 284) = 0;
  v28 = *((_QWORD *)a2 + 283);
  *((_QWORD *)a2 + 283) = 0;
  *((_QWORD *)this + 283) = v28;
  *((_QWORD *)this + 284) = v27;
  *((_QWORD *)this + 285) = v26;
  v29 = *((_QWORD *)a2 + 288);
  *((_QWORD *)a2 + 288) = 0;
  v30 = *((_QWORD *)a2 + 287);
  *((_QWORD *)a2 + 287) = 0;
  v31 = *((_QWORD *)a2 + 286);
  *((_QWORD *)a2 + 286) = 0;
  *((_QWORD *)this + 286) = v31;
  *((_QWORD *)this + 287) = v30;
  *((_QWORD *)this + 288) = v29;
  *((_BYTE *)this + 2312) = *((_BYTE *)a2 + 2312);
  *((_BYTE *)a2 + 2312) = 0;
  *((_OWORD *)this + 145) = 0;
  *((_QWORD *)this + 292) = 0;
  *((_QWORD *)this + 293) = 0;
  *((_OWORD *)this + 145) = *((_OWORD *)a2 + 145);
  *((_OWORD *)this + 146) = *((_OWORD *)a2 + 146);
  *((_QWORD *)a2 + 292) = 0;
  *((_QWORD *)a2 + 293) = 7;
  *((_WORD *)a2 + 1160) = 0;
  *((_OWORD *)this + 147) = 0;
  *((_QWORD *)this + 296) = 0;
  *((_QWORD *)this + 297) = 0;
  *((_OWORD *)this + 147) = *((_OWORD *)a2 + 147);
  *((_OWORD *)this + 148) = *((_OWORD *)a2 + 148);
  *((_QWORD *)a2 + 296) = 0;
  *((_QWORD *)a2 + 297) = 7;
  *((_WORD *)a2 + 1176) = 0;
  *((_OWORD *)this + 149) = 0;
  *((_QWORD *)this + 300) = 0;
  *((_QWORD *)this + 301) = 0;
  *((_OWORD *)this + 149) = *((_OWORD *)a2 + 149);
  *((_OWORD *)this + 150) = *((_OWORD *)a2 + 150);
  *((_QWORD *)a2 + 300) = 0;
  *((_QWORD *)a2 + 301) = 7;
  *((_WORD *)a2 + 1192) = 0;
  *((_OWORD *)this + 151) = 0;
  *((_QWORD *)this + 304) = 0;
  *((_QWORD *)this + 305) = 0;
  *((_OWORD *)this + 151) = *((_OWORD *)a2 + 151);
  *((_OWORD *)this + 152) = *((_OWORD *)a2 + 152);
  *((_QWORD *)a2 + 304) = 0;
  *((_QWORD *)a2 + 305) = 7;
  *((_WORD *)a2 + 1208) = 0;
  *((_DWORD *)this + 612) = *((_DWORD *)a2 + 612);
  *((_DWORD *)this + 613) = *((_DWORD *)a2 + 613);
  *(_OWORD *)((char *)this + 2456) = 0;
  *((_QWORD *)this + 309) = 0;
  *((_QWORD *)this + 310) = 0;
  *(_OWORD *)((char *)this + 2456) = *(_OWORD *)((char *)a2 + 2456);
  *(_OWORD *)((char *)this + 2472) = *(_OWORD *)((char *)a2 + 2472);
  *((_QWORD *)a2 + 309) = 0;
  *((_QWORD *)a2 + 310) = 7;
  *((_WORD *)a2 + 1228) = 0;
  *((_BYTE *)this + 2488) = *((_BYTE *)a2 + 2488);
  *((_BYTE *)a2 + 2488) = 0;
  *((_OWORD *)this + 156) = 0;
  *((_QWORD *)this + 314) = 0;
  *((_QWORD *)this + 315) = 0;
  *((_OWORD *)this + 156) = *((_OWORD *)a2 + 156);
  *((_OWORD *)this + 157) = *((_OWORD *)a2 + 157);
  *((_QWORD *)a2 + 314) = 0;
  *((_QWORD *)a2 + 315) = 7;
  *((_WORD *)a2 + 1248) = 0;
  *((_QWORD *)this + 316) = *((_QWORD *)a2 + 316);
  *((_BYTE *)this + 2536) = *((_BYTE *)a2 + 2536);
  *((_BYTE *)this + 2537) = *((_BYTE *)a2 + 2537);
  *((_BYTE *)this + 2538) = *((_BYTE *)a2 + 2538);
  *((_BYTE *)this + 2539) = *((_BYTE *)a2 + 2539);
  *((_BYTE *)this + 2544) = *((_BYTE *)a2 + 2544);
  *((_BYTE *)a2 + 2544) = 0;
  *((_BYTE *)this + 2552) = *((_BYTE *)a2 + 2552);
  *((_BYTE *)a2 + 2552) = 0;
  *((_DWORD *)this + 640) = *((_DWORD *)a2 + 640);
  *((_WORD *)this + 1282) = *((_WORD *)a2 + 1282);
  *((_BYTE *)this + 2566) = *((_BYTE *)a2 + 2566);
  *((_BYTE *)this + 2567) = *((_BYTE *)a2 + 2567);
  *((_BYTE *)a2 + 2567) = 0;
  *(_OWORD *)((char *)this + 2568) = 0;
  *((_QWORD *)this + 323) = 0;
  *((_QWORD *)this + 324) = 0;
  *(_OWORD *)((char *)this + 2568) = *(_OWORD *)((char *)a2 + 2568);
  *(_OWORD *)((char *)this + 2584) = *(_OWORD *)((char *)a2 + 2584);
  *((_QWORD *)a2 + 323) = 0;
  *((_QWORD *)a2 + 324) = 7;
  *((_WORD *)a2 + 1284) = 0;
  *(_OWORD *)((char *)this + 2600) = 0;
  *((_QWORD *)this + 327) = 0;
  *((_QWORD *)this + 328) = 0;
  *(_OWORD *)((char *)this + 2600) = *(_OWORD *)((char *)a2 + 2600);
  *(_OWORD *)((char *)this + 2616) = *(_OWORD *)((char *)a2 + 2616);
  *((_QWORD *)a2 + 327) = 0;
  *((_QWORD *)a2 + 328) = 7;
  *((_WORD *)a2 + 1300) = 0;
  *((_BYTE *)this + 2632) = *((_BYTE *)a2 + 2632);
  *((_BYTE *)a2 + 2632) = 0;
  *((_OWORD *)this + 165) = 0;
  *((_QWORD *)this + 332) = 0;
  *((_QWORD *)this + 333) = 0;
  *((_OWORD *)this + 165) = *((_OWORD *)a2 + 165);
  *((_OWORD *)this + 166) = *((_OWORD *)a2 + 166);
  *((_QWORD *)a2 + 332) = 0;
  *((_QWORD *)a2 + 333) = 7;
  *((_WORD *)a2 + 1320) = 0;
  *((_BYTE *)this + 2672) = *((_BYTE *)a2 + 2672);
  *((_DWORD *)this + 670) = *((_DWORD *)a2 + 670);
  *((_OWORD *)this + 168) = 0;
  *((_QWORD *)this + 338) = 0;
  *((_QWORD *)this + 339) = 0;
  *((_OWORD *)this + 168) = *((_OWORD *)a2 + 168);
  *((_OWORD *)this + 169) = *((_OWORD *)a2 + 169);
  *((_QWORD *)a2 + 338) = 0;
  *((_QWORD *)a2 + 339) = 7;
  *((_WORD *)a2 + 1344) = 0;
  *((_QWORD *)this + 340) = *((_QWORD *)a2 + 340);
  v32 = *((_QWORD *)a2 + 343);
  *((_QWORD *)a2 + 343) = 0;
  v33 = *((_QWORD *)a2 + 342);
  *((_QWORD *)a2 + 342) = 0;
  v34 = *((_QWORD *)a2 + 341);
  *((_QWORD *)a2 + 341) = 0;
  *((_QWORD *)this + 341) = v34;
  *((_QWORD *)this + 342) = v33;
  *((_QWORD *)this + 343) = v32;
  *((_OWORD *)this + 172) = 0;
  *((_QWORD *)this + 346) = 0;
  *((_QWORD *)this + 347) = 0;
  *((_OWORD *)this + 172) = *((_OWORD *)a2 + 172);
  *((_OWORD *)this + 173) = *((_OWORD *)a2 + 173);
  *((_QWORD *)a2 + 346) = 0;
  *((_QWORD *)a2 + 347) = 7;
  *((_WORD *)a2 + 1376) = 0;
  *((_BYTE *)this + 2784) = *((_BYTE *)a2 + 2784);
  *((_BYTE *)a2 + 2784) = 0;
  *((_BYTE *)this + 2792) = *((_BYTE *)a2 + 2792);
  *((_BYTE *)this + 2793) = *((_BYTE *)a2 + 2793);
  *((_BYTE *)a2 + 2793) = 0;
  *((_BYTE *)this + 2800) = *((_BYTE *)a2 + 2800);
  *((_BYTE *)a2 + 2800) = 0;
  *((_BYTE *)this + 2808) = *((_BYTE *)a2 + 2808);
  *((_BYTE *)this + 2809) = *((_BYTE *)a2 + 2809);
  *((_BYTE *)this + 2810) = *((_BYTE *)a2 + 2810);
  *((_DWORD *)this + 704) = *((_DWORD *)a2 + 704);
  *((_DWORD *)this + 705) = *((_DWORD *)a2 + 705);
  *((_BYTE *)this + 2824) = *((_BYTE *)a2 + 2824);
  *((_BYTE *)this + 2825) = *((_BYTE *)a2 + 2825);
  *((_BYTE *)a2 + 2825) = 0;
  *((_QWORD *)this + 354) = *((_QWORD *)a2 + 354);
  *((_BYTE *)this + 2840) = *((_BYTE *)a2 + 2840);
  *((_BYTE *)a2 + 2840) = 0;
  *((_BYTE *)this + 2848) = *((_BYTE *)a2 + 2848);
  *((_BYTE *)this + 2849) = *((_BYTE *)a2 + 2849);
  *((_BYTE *)a2 + 2849) = 0;
  *((_DWORD *)this + 713) = *((_DWORD *)a2 + 713);
  *((_BYTE *)this + 2856) = *((_BYTE *)a2 + 2856);
  *((_BYTE *)a2 + 2856) = 0;
  *((_DWORD *)this + 715) = *((_DWORD *)a2 + 715);
  *((_BYTE *)this + 2864) = *((_BYTE *)a2 + 2864);
  *((_BYTE *)a2 + 2864) = 0;
  *((_DWORD *)this + 717) = *((_DWORD *)a2 + 717);
  *((_BYTE *)this + 2872) = *((_BYTE *)a2 + 2872);
  *((_BYTE *)a2 + 2872) = 0;
  *((_DWORD *)this + 719) = *((_DWORD *)a2 + 719);
  *((_BYTE *)this + 2880) = *((_BYTE *)a2 + 2880);
  *((_BYTE *)a2 + 2880) = 0;
  *((_DWORD *)this + 721) = *((_DWORD *)a2 + 721);
  *((_BYTE *)this + 2888) = *((_BYTE *)a2 + 2888);
  *((_BYTE *)a2 + 2888) = 0;
  *((_BYTE *)this + 2896) = *((_BYTE *)a2 + 2896);
  *((_BYTE *)a2 + 2896) = 0;
  *((_DWORD *)this + 726) = *((_DWORD *)a2 + 726);
  *((_BYTE *)this + 2908) = *((_BYTE *)a2 + 2908);
  *((_BYTE *)a2 + 2908) = 0;
  *((_BYTE *)this + 2912) = *((_BYTE *)a2 + 2912);
  *((_BYTE *)a2 + 2912) = 0;
  *((_BYTE *)this + 2916) = *((_BYTE *)a2 + 2916);
  *((_BYTE *)this + 2917) = *((_BYTE *)a2 + 2917);
  *((_BYTE *)this + 2918) = *((_BYTE *)a2 + 2918);
  *((_BYTE *)this + 2919) = *((_BYTE *)a2 + 2919);
  v35 = *((_QWORD *)a2 + 367);
  *((_QWORD *)a2 + 367) = 0;
  v36 = *((_QWORD *)a2 + 366);
  *((_QWORD *)a2 + 366) = 0;
  v37 = *((_QWORD *)a2 + 365);
  *((_QWORD *)a2 + 365) = 0;
  *((_QWORD *)this + 365) = v37;
  *((_QWORD *)this + 366) = v36;
  *((_QWORD *)this + 367) = v35;
  *((_BYTE *)this + 2944) = *((_BYTE *)a2 + 2944);
  *((_BYTE *)a2 + 2944) = 0;
  *((_BYTE *)this + 2952) = *((_BYTE *)a2 + 2952);
  *((_BYTE *)a2 + 2952) = 0;
  return this;
}

// ==================== 0x180161584: Schema::VirtualMachine::VirtualMachine(void) ====================
// Hidden C++ exception states: #wind=1
Schema::VirtualMachine *__fastcall Schema::VirtualMachine::VirtualMachine(Schema::VirtualMachine *this)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  memset_0((char *)this + 16, 0, 0xD8u);
  vmstd::optional<Schema::VirtualMachines::Resources::Uefi>::optional<Schema::VirtualMachines::Resources::Uefi>((Schema::VirtualMachine *)((char *)this + 16));
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_BYTE *)this + 256) = 0;
  *((_BYTE *)this + 264) = 0;
  *(_DWORD *)((char *)this + 265) = 0;
  *(_WORD *)((char *)this + 269) = 0;
  *((_BYTE *)this + 271) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 7;
  *((_WORD *)this + 136) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 7;
  *((_WORD *)this + 152) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 45) = 7;
  *((_WORD *)this + 168) = 0;
  *((_WORD *)this + 184) = 0;
  *(_DWORD *)((char *)this + 370) = 0;
  *((_WORD *)this + 187) = 0;
  memset_0((char *)this + 392, 0, 0x58u);
  *(_OWORD *)((char *)this + 376) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_QWORD *)this + 50) = 7;
  *((_WORD *)this + 188) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_QWORD *)this + 54) = 7;
  *((_WORD *)this + 204) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 7;
  *((_WORD *)this + 220) = 0;
  *((_BYTE *)this + 472) = 0;
  memset_0((char *)this + 496, 0, 0xD0u);
  *((_OWORD *)this + 30) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 63) = 7;
  *((_WORD *)this + 240) = 0;
  *((_OWORD *)this + 32) = 0;
  *((_QWORD *)this + 66) = 0;
  *((_QWORD *)this + 67) = 7;
  *((_WORD *)this + 256) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_QWORD *)this + 71) = 7;
  *((_WORD *)this + 272) = 0;
  *((_OWORD *)this + 36) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_QWORD *)this + 75) = 7;
  *((_WORD *)this + 288) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_OWORD *)this + 38) = 0;
  *((_BYTE *)this + 624) = 0;
  *(_OWORD *)((char *)this + 632) = 0;
  *((_QWORD *)this + 81) = 0;
  *((_QWORD *)this + 82) = 7;
  *((_WORD *)this + 316) = 0;
  *(_OWORD *)((char *)this + 664) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_QWORD *)this + 86) = 7;
  *((_WORD *)this + 332) = 0;
  *((_BYTE *)this + 696) = 0;
  *((_OWORD *)this + 44) = 0;
  *((_QWORD *)this + 90) = 0;
  *((_QWORD *)this + 91) = 7;
  *((_WORD *)this + 352) = 0;
  *((_QWORD *)this + 94) = 0;
  *((_OWORD *)this + 46) = 0;
  *((_BYTE *)this + 752) = 0;
  *((_QWORD *)this + 99) = 0;
  *(_OWORD *)((char *)this + 760) = 0;
  *((_QWORD *)this + 97) = 0;
  *((_QWORD *)this + 98) = 7;
  *((_WORD *)this + 380) = 0;
  *((_BYTE *)this + 792) = 0;
  *((_WORD *)this + 400) = 0;
  *((_BYTE *)this + 801) = 0;
  *(_DWORD *)((char *)this + 802) = 0;
  *((_WORD *)this + 403) = 0;
  memset_0((char *)this + 808, 0, 0x40u);
  *((_QWORD *)this + 103) = 0;
  *((_QWORD *)this + 104) = 7;
  *((_WORD *)this + 404) = 0;
  *((_QWORD *)this + 105) = 0;
  *((_QWORD *)this + 106) = 0;
  *((_QWORD *)this + 107) = 0;
  *((_BYTE *)this + 864) = 0;
  *((_QWORD *)this + 109) = 0;
  *((_BYTE *)this + 876) = 0;
  *((_QWORD *)this + 114) = 0;
  *((_OWORD *)this + 55) = 0;
  *((_QWORD *)this + 112) = 0;
  *((_QWORD *)this + 113) = 7;
  *((_WORD *)this + 440) = 0;
  *((_BYTE *)this + 912) = 0;
  *((_QWORD *)this + 115) = 0;
  *((_DWORD *)this + 232) = 0;
  *((_BYTE *)this + 932) = 0;
  *(_WORD *)((char *)this + 933) = 0;
  *((_BYTE *)this + 935) = 0;
  *((_QWORD *)this + 117) = 0;
  *((_BYTE *)this + 940) = 0;
  *((_QWORD *)this + 118) = 0;
  *((_BYTE *)this + 948) = 0;
  *((_QWORD *)this + 119) = 0;
  *((_BYTE *)this + 956) = 0;
  *((_QWORD *)this + 120) = 0;
  *((_QWORD *)this + 121) = 0;
  *((_BYTE *)this + 976) = 0;
  *(_DWORD *)((char *)this + 977) = 0;
  *(_WORD *)((char *)this + 981) = 0;
  *((_BYTE *)this + 983) = 0;
  *((_QWORD *)this + 123) = 0;
  *((_QWORD *)this + 124) = 0;
  *((_QWORD *)this + 125) = 0;
  *((_WORD *)this + 504) = 0;
  *(_DWORD *)((char *)this + 1010) = 0;
  *((_WORD *)this + 507) = 0;
  *((_QWORD *)this + 127) = 0;
  *((_QWORD *)this + 128) = 0;
  *((_QWORD *)this + 129) = 0;
  *((_QWORD *)this + 130) = 0;
  *((_QWORD *)this + 131) = 0;
  *((_QWORD *)this + 132) = 0;
  memset_0((char *)this + 1064, 0, 0x40u);
  *(_DWORD *)((char *)this + 1065) = 0;
  *(_WORD *)((char *)this + 1069) = 0;
  *((_BYTE *)this + 1071) = 0;
  *((_QWORD *)this + 134) = 0;
  *((_QWORD *)this + 135) = 0;
  *((_OWORD *)this + 68) = 0;
  *((_QWORD *)this + 138) = 0;
  *((_QWORD *)this + 139) = 7;
  *((_WORD *)this + 544) = 0;
  *((_BYTE *)this + 1120) = 0;
  *((_QWORD *)this + 141) = 0;
  *((_BYTE *)this + 1132) = 0;
  *((_QWORD *)this + 143) = 0;
  *((_QWORD *)this + 142) = 0;
  *((_BYTE *)this + 1144) = 0;
  *((_QWORD *)this + 145) = 0;
  *((_QWORD *)this + 144) = 0;
  *((_BYTE *)this + 1160) = 0;
  *((_QWORD *)this + 146) = 0;
  *((_BYTE *)this + 1172) = 0;
  *((_QWORD *)this + 147) = 0;
  *((_BYTE *)this + 1180) = 0;
  *((_DWORD *)this + 296) = 0;
  *((_BYTE *)this + 1185) = 0;
  *(_QWORD *)((char *)this + 1188) = 0;
  *((_BYTE *)this + 1192) = 0;
  *(_QWORD *)((char *)this + 1196) = 0;
  *((_BYTE *)this + 1200) = 0;
  *((_DWORD *)this + 301) = 0;
  *(_OWORD *)((char *)this + 1208) = 0;
  *((_QWORD *)this + 153) = 0;
  *((_QWORD *)this + 154) = 7;
  *((_WORD *)this + 604) = 0;
  *((_QWORD *)this + 155) = 0;
  *((_BYTE *)this + 1244) = 0;
  *((_QWORD *)this + 156) = 0;
  *((_QWORD *)this + 158) = 0;
  *((_QWORD *)this + 157) = 0;
  *((_BYTE *)this + 1264) = 0;
  *((_QWORD *)this + 160) = 0;
  *((_QWORD *)this + 159) = 0;
  *((_BYTE *)this + 1280) = 0;
  *((_QWORD *)this + 162) = 0;
  *((_QWORD *)this + 161) = 0;
  *((_BYTE *)this + 1296) = 0;
  *((_QWORD *)this + 163) = 0;
  *((_BYTE *)this + 1308) = 0;
  *((_DWORD *)this + 328) = 0;
  *(_QWORD *)((char *)this + 1316) = 0;
  *((_BYTE *)this + 1320) = 0;
  *((_BYTE *)this + 1324) = 0;
  *(_WORD *)((char *)this + 1325) = 0;
  *((_BYTE *)this + 1327) = 0;
  *((_QWORD *)this + 166) = 0;
  *((_BYTE *)this + 1332) = 0;
  *((_QWORD *)this + 167) = 0;
  *((_BYTE *)this + 1340) = 0;
  *((_QWORD *)this + 168) = 0;
  *((_QWORD *)this + 169) = 0;
  *((_BYTE *)this + 1356) = 0;
  *((_BYTE *)this + 1360) = 0;
  *(_DWORD *)((char *)this + 1361) = 0;
  *((_BYTE *)this + 1362) = 0;
  *((_BYTE *)this + 1364) = 0;
  *(_WORD *)((char *)this + 1365) = 0;
  *((_BYTE *)this + 1367) = 0;
  memset_0((char *)this + 1376, 0, 0x90u);
  *((_QWORD *)this + 171) = 0;
  *((_QWORD *)this + 172) = 0;
  *((_QWORD *)this + 173) = 0;
  *((_QWORD *)this + 174) = 0;
  *((_QWORD *)this + 175) = 0;
  *((_QWORD *)this + 176) = 0;
  *((_QWORD *)this + 178) = 0;
  *((_QWORD *)this + 177) = 0;
  *((_BYTE *)this + 1424) = 0;
  *((_QWORD *)this + 180) = 0;
  *((_QWORD *)this + 179) = 0;
  *((_BYTE *)this + 1440) = 0;
  *((_QWORD *)this + 181) = 0;
  *((_BYTE *)this + 1452) = 0;
  *((_QWORD *)this + 182) = 0;
  *((_QWORD *)this + 183) = 0;
  *((_QWORD *)this + 184) = 0;
  *((_DWORD *)this + 370) = 0;
  *(_QWORD *)((char *)this + 1484) = 0;
  *((_BYTE *)this + 1488) = 0;
  *(_QWORD *)((char *)this + 1492) = 0;
  *((_BYTE *)this + 1496) = 0;
  *(_QWORD *)((char *)this + 1500) = 0;
  *((_BYTE *)this + 1504) = 0;
  *((_DWORD *)this + 377) = 0;
  *((_BYTE *)this + 1512) = 0;
  *((_QWORD *)this + 192) = 0;
  *((_OWORD *)this + 95) = 0;
  *((_BYTE *)this + 1536) = 0;
  *((_QWORD *)this + 197) = 0;
  *((_QWORD *)this + 193) = 0;
  *((_QWORD *)this + 194) = 0;
  *((_QWORD *)this + 195) = 0;
  *((_QWORD *)this + 196) = 0;
  *((_BYTE *)this + 1576) = 0;
  *((_QWORD *)this + 198) = 0;
  *((_BYTE *)this + 1588) = 0;
  *((_QWORD *)this + 199) = 0;
  *((_BYTE *)this + 1593) = 0;
  *((_BYTE *)this + 1595) = 0;
  *((_QWORD *)this + 204) = 0;
  *((_OWORD *)this + 100) = 0;
  *((_QWORD *)this + 202) = 0;
  *((_QWORD *)this + 203) = 7;
  *((_WORD *)this + 800) = 0;
  *((_BYTE *)this + 1632) = 0;
  *(_QWORD *)((char *)this + 1644) = 0;
  *((_QWORD *)this + 205) = 0;
  *((_BYTE *)this + 1648) = 0;
  *((_DWORD *)this + 413) = 0;
  *((_BYTE *)this + 1653) = 0;
  *((_BYTE *)this + 1655) = 0;
  *((_QWORD *)this + 207) = 0;
  *((_BYTE *)this + 1660) = 0;
  *((_QWORD *)this + 208) = 0;
  *((_BYTE *)this + 1668) = 0;
  *((_QWORD *)this + 209) = 0;
  *((_BYTE *)this + 1676) = 0;
  memset_0((char *)this + 1680, 0, 0x50u);
  *(_DWORD *)((char *)this + 1681) = 0;
  *(_WORD *)((char *)this + 1685) = 0;
  *((_BYTE *)this + 1687) = 0;
  *((_QWORD *)this + 211) = 0;
  *((_QWORD *)this + 212) = 0;
  *((_QWORD *)this + 213) = 0;
  *((_QWORD *)this + 214) = 0;
  *((_QWORD *)this + 215) = 0;
  *((_QWORD *)this + 216) = 0;
  *((_QWORD *)this + 218) = 0;
  *((_QWORD *)this + 217) = 0;
  *((_BYTE *)this + 1744) = 0;
  *((_BYTE *)this + 1752) = 0;
  memset_0((char *)this + 1760, 0, 0x40u);
  *((_QWORD *)this + 221) = 0;
  *((_QWORD *)this + 222) = 0;
  *((_QWORD *)this + 223) = 0;
  *((_QWORD *)this + 224) = 0;
  *((_QWORD *)this + 225) = 0;
  *((_QWORD *)this + 226) = 0;
  *((_DWORD *)this + 454) = 0;
  *((_QWORD *)this + 228) = 0;
  *((_BYTE *)this + 1825) = 0;
  *((_BYTE *)this + 1827) = 0;
  *((_BYTE *)this + 1829) = 0;
  memset_0((char *)this + 1832, 0, 0x50u);
  *((_DWORD *)this + 459) = 0;
  *((_QWORD *)this + 230) = 0;
  *((_QWORD *)this + 231) = 0;
  v2 = DName::operator+=(0x60u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 230) = v2;
  *((_QWORD *)this + 232) = 0;
  *((_QWORD *)this + 233) = 0;
  *((_QWORD *)this + 234) = 0;
  *((_QWORD *)this + 235) = 0;
  *((_QWORD *)this + 236) = 0;
  *((_QWORD *)this + 237) = 0;
  *((_BYTE *)this + 1904) = 0;
  *((_QWORD *)this + 239) = 0;
  *((_BYTE *)this + 1913) = 0;
  *((_BYTE *)this + 1915) = 0;
  *((_BYTE *)this + 1917) = 0;
  memset_0((char *)this + 1920, 0, 0x58u);
  *((_QWORD *)this + 242) = 0;
  *((_QWORD *)this + 243) = 7;
  *((_WORD *)this + 960) = 0;
  *((_OWORD *)this + 122) = 0;
  *((_QWORD *)this + 246) = 0;
  *((_QWORD *)this + 247) = 7;
  *((_WORD *)this + 976) = 0;
  *((_BYTE *)this + 1984) = 0;
  *(_WORD *)((char *)this + 1985) = 0;
  *((_BYTE *)this + 1987) = 0;
  *((_DWORD *)this + 497) = 0;
  *((_BYTE *)this + 1992) = 0;
  *(_QWORD *)((char *)this + 1993) = 0;
  memset_0((char *)this + 2024, 0, 0x60u);
  *(_OWORD *)((char *)this + 2008) = 0;
  *((_QWORD *)this + 253) = 0;
  *((_QWORD *)this + 254) = 7;
  *((_WORD *)this + 1004) = 0;
  *(_OWORD *)((char *)this + 2040) = 0;
  *((_QWORD *)this + 257) = 0;
  *((_QWORD *)this + 258) = 7;
  *((_WORD *)this + 1020) = 0;
  *(_OWORD *)((char *)this + 2072) = 0;
  *((_QWORD *)this + 261) = 0;
  *((_QWORD *)this + 262) = 7;
  *((_WORD *)this + 1036) = 0;
  *((_QWORD *)this + 263) = 0;
  *((_BYTE *)this + 2112) = 0;
  *((_QWORD *)this + 265) = 0;
  *((_QWORD *)this + 266) = 0;
  *((_QWORD *)this + 267) = 0;
  *((_QWORD *)this + 268) = 0;
  *((_QWORD *)this + 269) = 0;
  *((_QWORD *)this + 270) = 0;
  *(_OWORD *)((char *)this + 2168) = 0;
  *((_QWORD *)this + 273) = 0;
  *((_QWORD *)this + 274) = 7;
  *((_WORD *)this + 1084) = 0;
  *((_QWORD *)this + 277) = 0;
  *((_QWORD *)this + 275) = 0;
  *((_QWORD *)this + 276) = 0;
  *((_BYTE *)this + 2216) = 0;
  memset_0((char *)this + 2240, 0, 0x50u);
  *((_OWORD *)this + 139) = 0;
  *((_QWORD *)this + 280) = 0;
  *((_QWORD *)this + 281) = 7;
  *((_WORD *)this + 1112) = 0;
  *((_BYTE *)this + 2256) = 0;
  *(_DWORD *)((char *)this + 2257) = 0;
  *(_WORD *)((char *)this + 2261) = 0;
  *((_BYTE *)this + 2263) = 0;
  *((_QWORD *)this + 283) = 0;
  *((_QWORD *)this + 284) = 0;
  *((_QWORD *)this + 285) = 0;
  *((_QWORD *)this + 286) = 0;
  *((_QWORD *)this + 287) = 0;
  *((_QWORD *)this + 288) = 0;
  *((_BYTE *)this + 2312) = 0;
  memset_0((char *)this + 2320, 0, 0xF0u);
  vmstd::optional<Schema::VirtualMachines::DebugOptions>::optional<Schema::VirtualMachines::DebugOptions>((Schema::VirtualMachine *)((char *)this + 2320));
  *((_QWORD *)this + 320) = 0;
  *(_WORD *)((char *)this + 2565) = 0;
  *((_BYTE *)this + 2567) = 0;
  *(_OWORD *)((char *)this + 2568) = 0;
  *((_QWORD *)this + 323) = 0;
  *((_QWORD *)this + 324) = 7;
  *((_WORD *)this + 1284) = 0;
  *((_QWORD *)this + 329) = 0;
  *(_OWORD *)((char *)this + 2600) = 0;
  *((_QWORD *)this + 327) = 0;
  *((_QWORD *)this + 328) = 7;
  *((_WORD *)this + 1300) = 0;
  *((_BYTE *)this + 2632) = 0;
  *((_OWORD *)this + 165) = 0;
  *((_QWORD *)this + 332) = 0;
  *((_QWORD *)this + 333) = 7;
  *((_WORD *)this + 1320) = 0;
  memset_0((char *)this + 2673, 0, 0x87u);
  *((_BYTE *)this + 2672) = 0;
  *(_DWORD *)((char *)this + 2673) = 0;
  *(_WORD *)((char *)this + 2677) = 0;
  *((_BYTE *)this + 2679) = 0;
  *((_QWORD *)this + 335) = 0;
  *((_OWORD *)this + 168) = 0;
  *((_QWORD *)this + 338) = 0;
  *((_QWORD *)this + 339) = 7;
  *((_WORD *)this + 1344) = 0;
  *((_QWORD *)this + 340) = 0;
  *((_QWORD *)this + 341) = 0;
  *((_QWORD *)this + 342) = 0;
  *((_QWORD *)this + 343) = 0;
  *((_QWORD *)this + 348) = 0;
  *((_OWORD *)this + 172) = 0;
  *((_QWORD *)this + 346) = 0;
  *((_QWORD *)this + 347) = 7;
  *((_WORD *)this + 1376) = 0;
  *((_BYTE *)this + 2784) = 0;
  *((_WORD *)this + 1396) = 0;
  *((_BYTE *)this + 2793) = 0;
  *(_DWORD *)((char *)this + 2794) = 0;
  *((_WORD *)this + 1399) = 0;
  *((_BYTE *)this + 2800) = 0;
  *((_WORD *)this + 1404) = 0;
  *((_BYTE *)this + 2810) = 0;
  memset_0((char *)this + 2816, 0, 0x90u);
  vmstd::optional<Schema::Options::MigrationInitializeOptions>::optional<Schema::Options::MigrationInitializeOptions>((Schema::VirtualMachine *)((char *)this + 2816));
  return this;
}

// ==================== 0x1801643e0: Schema::VirtualMachine::~VirtualMachine(void) ====================
void __fastcall Schema::VirtualMachine::~VirtualMachine(Schema::VirtualMachine *this)
{
  Schema::Options::MigrationInitializeOptions::~MigrationInitializeOptions((Schema::VirtualMachine *)((char *)this + 2816));
  Schema::VirtualMachines::IsolationSettings::~IsolationSettings((Schema::VirtualMachine *)((char *)this + 2680));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2640));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2600));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2568));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2496));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2456));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2416));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2384));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2352));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2320));
  std::vector<Schema::Common::Resources::BatchedBinding>::_Tidy((Schema::VirtualMachine *)((char *)this + 2288));
  std::vector<Schema::Common::Resources::Layer>::_Tidy((Schema::VirtualMachine *)((char *)this + 2264));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2224));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2168));
  std::vector<Schema::Registry::RegistryKey>::_Tidy((Schema::VirtualMachine *)((char *)this + 2144));
  std::vector<Schema::Registry::RegistryValue>::_Tidy((Schema::VirtualMachine *)((char *)this + 2120));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2072));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2040));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 2008));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 1952));
  std::wstring::~wstring((Schema::VirtualMachine *)((char *)this + 1920));
  std::vector<Schema::VirtualMachines::Resources::GuestNetworkAdapterSetting>::_Tidy((Schema::VirtualMachine *)((char *)this + 1880));
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachine *)((char *)this + 1856));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (Schema::VirtualMachine *)((char *)this + 1840),
    (Schema::VirtualMachine *)((char *)this + 1840),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> **)(*((_QWORD *)this + 230) + 8LL));
  operator delete(*((void **)this + 230), (const std::nothrow_t *)0x60);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::VirtualMachine *)((char *)this + 1760));
  Schema::VirtualMachines::Resources::Compute::Topology::~Topology((Schema::VirtualMachine *)((char *)this + 920));
  Schema::VirtualMachines::Resources::Chipset::~Chipset((Schema::VirtualMachine *)((char *)this + 16));
}

// ==================== 0x18016ae94: Schema::VirtualMachine::operator=(Schema::VirtualMachine &&) ====================
Schema::VirtualMachine *__fastcall Schema::VirtualMachine::operator=(
        Schema::VirtualMachine *this,
        Schema::VirtualMachine *a2)
{
  char v4; // bp
  char v5; // al
  char v6; // al
  int v7; // ecx
  char v8; // al
  char v9; // al
  _WORD *v10; // rax

  v4 = 1;
  if ( *((_BYTE *)a2 + 8) != 0 )
  {
    *(_QWORD *)this = *(_QWORD *)a2;
    v5 = 1;
  }
  else
  {
    v5 = 0;
    *(_QWORD *)this = 0;
  }
  *((_BYTE *)this + 8) = v5;
  *((_BYTE *)this + 12) = *((_BYTE *)a2 + 12);
  Schema::VirtualMachines::Resources::Chipset::operator=(
    (Schema::VirtualMachine *)((char *)this + 16),
    (__m128i *)a2 + 1);
  Schema::VirtualMachines::Resources::Compute::Memory::operator=(
    (Schema::VirtualMachine *)((char *)this + 920),
    (Schema::VirtualMachine *)((char *)a2 + 920));
  Schema::VirtualMachines::Resources::Compute::Processor::operator=((__m128i *)this + 78, (__m128i *)a2 + 78);
  v6 = *((_BYTE *)a2 + 1676);
  if ( v6 != 0 )
    v7 = *((_DWORD *)a2 + 418);
  else
    v7 = 0;
  *((_BYTE *)this + 1676) = v6 != 0;
  *((_DWORD *)this + 418) = v7;
  vmstd::optional<Schema::VirtualMachines::Resources::Compute::Numa>::operator=(
    (Schema::VirtualMachine *)((char *)this + 1680),
    (Schema::VirtualMachine *)((char *)a2 + 1680));
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Schema::VirtualMachine *)((char *)this + 1760),
    (Schema::VirtualMachine *)((char *)a2 + 1760));
  *((_BYTE *)this + 1825) = *((_BYTE *)a2 + 1825) != 0;
  *((_BYTE *)this + 1827) = *((_BYTE *)a2 + 1827) != 0;
  *((_BYTE *)this + 1829) = *((_BYTE *)a2 + 1829) != 0;
  vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange>::operator=(
    (Schema::VirtualMachine *)((char *)this + 1832),
    (Schema::VirtualMachine *)((char *)a2 + 1832));
  *((_BYTE *)this + 1913) = *((_BYTE *)a2 + 1913) != 0;
  *((_BYTE *)this + 1915) = *((_BYTE *)a2 + 1915) != 0;
  *((_BYTE *)this + 1917) = *((_BYTE *)a2 + 1917) != 0;
  vmstd::optional<Schema::VirtualMachines::GuestState>::operator=(
    (Schema::VirtualMachine *)((char *)this + 1920),
    (Schema::VirtualMachine *)((char *)a2 + 1920));
  vmstd::optional<Schema::VirtualMachines::RestoreState>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2008),
    (Schema::VirtualMachine *)((char *)a2 + 2008));
  Schema::Registry::RegistryChanges::operator=(
    (Schema::VirtualMachine *)((char *)this + 2120),
    (Schema::VirtualMachine *)((char *)a2 + 2120));
  if ( *((_BYTE *)a2 + 2216) != 0 )
  {
    v8 = 1;
    *(__m128i *)((char *)this + 2200) = *(__m128i *)((char *)a2 + 2200);
  }
  else
  {
    *((_QWORD *)this + 275) = 0;
    v8 = 0;
    *((_QWORD *)this + 276) = 0;
  }
  *((_BYTE *)this + 2216) = v8;
  vmstd::optional<Schema::VirtualMachines::SiloSettings>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2224),
    (Schema::VirtualMachine *)((char *)a2 + 2224));
  vmstd::optional<Schema::VirtualMachines::DebugOptions>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2320),
    (Schema::VirtualMachine *)((char *)a2 + 2320));
  *((_DWORD *)this + 640) = *((_DWORD *)a2 + 640);
  if ( *((_BYTE *)a2 + 2567) != 0 )
  {
    *((_WORD *)this + 1282) = *((_WORD *)a2 + 1282);
    *((_BYTE *)this + 2566) = *((_BYTE *)a2 + 2566);
    v9 = 1;
  }
  else
  {
    *((_WORD *)this + 1282) = 0;
    v9 = 0;
    *((_BYTE *)this + 2566) = 0;
  }
  *((_BYTE *)this + 2567) = v9;
  std::wstring::operator=(
    (Schema::VirtualMachine *)((char *)this + 2568),
    (Schema::VirtualMachine *)((char *)a2 + 2568));
  if ( *((_BYTE *)a2 + 2632) != 0 )
  {
    std::wstring::operator=(
      (Schema::VirtualMachine *)((char *)this + 2600),
      (Schema::VirtualMachine *)((char *)a2 + 2600));
  }
  else
  {
    v10 = (_WORD *)((char *)this + 2600);
    if ( *((_QWORD *)this + 328) > 7u )
      v10 = *((_WORD **)this + 325);
    *((_QWORD *)this + 327) = 0;
    v4 = 0;
    *v10 = 0;
  }
  *((_BYTE *)this + 2632) = v4;
  std::wstring::operator=(
    (Schema::VirtualMachine *)((char *)this + 2640),
    (Schema::VirtualMachine *)((char *)a2 + 2640));
  vmstd::optional<Schema::VirtualMachines::SecuritySettings>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2672),
    (Schema::VirtualMachine *)((char *)a2 + 2672));
  *((_BYTE *)this + 2808) = *((_BYTE *)a2 + 2808);
  *((_BYTE *)this + 2809) = *((_BYTE *)a2 + 2809);
  *((_BYTE *)this + 2810) = *((_BYTE *)a2 + 2810);
  vmstd::optional<Schema::Options::MigrationInitializeOptions>::operator=(
    (Schema::VirtualMachine *)((char *)this + 2816),
    (Schema::VirtualMachine *)((char *)a2 + 2816));
  return this;
}

