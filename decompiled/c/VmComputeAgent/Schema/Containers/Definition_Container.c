// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_Container.c
// Functions: 2

// ==================== 0x140084784: Schema::Containers::Definition::Container::~Container(void) ====================
// attributes: thunk
void __fastcall Schema::Containers::Definition::Container::~Container(Schema::Containers::Definition::Container *this)
{
  Schema::Containers::Definition::Namespace::~Namespace(this);
}

// ==================== 0x1400cf944: Schema::Containers::Definition::Container::Container(void) ====================
struct Schema::Containers::Definition::Container *__fastcall Schema::Containers::Definition::Container::Container(
        Schema::Containers::Definition::Container *this)
{
  *(_QWORD *)((char *)this + 85) = 0;
  *(_WORD *)((char *)this + 93) = 0;
  *((_BYTE *)this + 95) = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 7;
  *((_WORD *)this + 16) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 76) = 0;
  *((_BYTE *)this + 80) = 0;
  *(_DWORD *)((char *)this + 81) = 0;
  memset_0((char *)this + 112, 0, 0x50u);
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 7;
  *((_WORD *)this + 48) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_BYTE *)this + 184) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_BYTE *)this + 216) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_BYTE *)this + 248) = 0;
  memset_0((char *)this + 256, 0, 0x40u);
  *((_DWORD *)this + 65) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_BYTE *)this + 312) = 0;
  memset_0((char *)this + 320, 0, 0x50u);
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_BYTE *)this + 392) = 0;
  *((_QWORD *)this + 54) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_QWORD *)this + 53) = 7;
  *((_WORD *)this + 200) = 0;
  *((_BYTE *)this + 432) = 0;
  memset_0((char *)this + 440, 0, 0x40u);
  *(_DWORD *)((char *)this + 441) = 0;
  *(_WORD *)((char *)this + 445) = 0;
  *((_BYTE *)this + 447) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_QWORD *)this + 60) = 0;
  *((_QWORD *)this + 61) = 0;
  *((_BYTE *)this + 496) = 0;
  memset_0((char *)this + 520, 0, 0x50u);
  *(_OWORD *)((char *)this + 504) = 0;
  *((_QWORD *)this + 66) = 7;
  *((_QWORD *)this + 65) = 0;
  *((_WORD *)this + 252) = 0;
  *(_OWORD *)((char *)this + 536) = 0;
  *((_QWORD *)this + 70) = 7;
  *((_QWORD *)this + 69) = 0;
  *((_WORD *)this + 268) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_QWORD *)this + 72) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_BYTE *)this + 592) = 0;
  return this;
}

