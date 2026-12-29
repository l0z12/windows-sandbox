// Binary: WindowsSandbox.exe
// Group:  Microsoft/WRL/Wrappers_HStringReference.c
// Functions: 1

// ==================== 0x14001e4f0: Microsoft::WRL::Wrappers::HStringReference::~HStringReference(void) ====================
void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0;
}

