// Binary: VmComputeAgent.exe
// Group:  Compute/Containers/BridgeMessage_ErrorRecord.c
// Functions: 3

// ==================== 0x14004fdd0: Compute::Containers::BridgeMessage::ErrorRecord::ErrorRecord(Compute::Containers::BridgeMessage::ErrorRecord &&) ====================
struct Compute::Containers::BridgeMessage::ErrorRecord *__fastcall Compute::Containers::BridgeMessage::ErrorRecord::ErrorRecord(
        Compute::Containers::BridgeMessage::ErrorRecord *this,
        struct Compute::Containers::BridgeMessage::ErrorRecord *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)a2 + 8);
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 4) = 7;
  *((_WORD *)a2 + 4) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)a2 + 40);
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
  *((_QWORD *)a2 + 7) = 0;
  *((_QWORD *)a2 + 8) = 7;
  *((_WORD *)a2 + 20) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 72);
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)a2 + 88);
  *((_QWORD *)a2 + 11) = 0;
  *((_QWORD *)a2 + 12) = 7;
  *((_WORD *)a2 + 36) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)a2 + 104);
  *(_OWORD *)((char *)this + 120) = *(_OWORD *)((char *)a2 + 120);
  *((_QWORD *)a2 + 15) = 0;
  *((_QWORD *)a2 + 16) = 7;
  *((_WORD *)a2 + 52) = 0;
  *((_DWORD *)this + 34) = *((_DWORD *)a2 + 34);
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_OWORD *)this + 9) = *((_OWORD *)a2 + 9);
  *((_OWORD *)this + 10) = *((_OWORD *)a2 + 10);
  *((_QWORD *)a2 + 20) = 0;
  *((_QWORD *)a2 + 21) = 7;
  *((_WORD *)a2 + 72) = 0;
  return this;
}

// ==================== 0x14005119c: Compute::Containers::BridgeMessage::ErrorRecord::~ErrorRecord(void) ====================
void __fastcall Compute::Containers::BridgeMessage::ErrorRecord::~ErrorRecord(
        Compute::Containers::BridgeMessage::ErrorRecord *this)
{
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 144));
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 104));
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 72));
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 40));
  std::wstring::~wstring((Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 8));
}

// ==================== 0x14005c08c: Compute::Containers::BridgeMessage::ErrorRecord::operator=(Compute::Containers::BridgeMessage::ErrorRecord const &) ====================
Compute::Containers::BridgeMessage::ErrorRecord *__fastcall Compute::Containers::BridgeMessage::ErrorRecord::operator=(
        Compute::Containers::BridgeMessage::ErrorRecord *this,
        const Compute::Containers::BridgeMessage::ErrorRecord *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rdx
  unsigned __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx

  *(_DWORD *)this = *(_DWORD *)a2;
  v4 = (Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 8);
  v5 = (const Compute::Containers::BridgeMessage::ErrorRecord *)((char *)a2 + 8);
  if ( v4 != v5 )
  {
    v6 = *((_QWORD *)v5 + 2);
    if ( *((_QWORD *)v5 + 3) > 7u )
      v5 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
    std::wstring::assign(v4, (const unsigned __int16 *const)v5, v6);
  }
  v7 = (const unsigned __int16 *)((char *)a2 + 40);
  if ( (char *)this + 40 != (char *)a2 + 40 )
  {
    if ( *((_QWORD *)a2 + 8) > 7u )
      v7 = *(const unsigned __int16 **)v7;
    std::wstring::assign(
      (Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 40),
      v7,
      *((_QWORD *)a2 + 7));
  }
  v8 = (const unsigned __int16 *)((char *)a2 + 72);
  if ( (char *)this + 72 != (char *)a2 + 72 )
  {
    if ( *((_QWORD *)a2 + 12) > 7u )
      v8 = *(const unsigned __int16 **)v8;
    std::wstring::assign(
      (Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 72),
      v8,
      *((_QWORD *)a2 + 11));
  }
  v9 = (const unsigned __int16 *)((char *)a2 + 104);
  if ( (char *)this + 104 != (char *)a2 + 104 )
  {
    if ( *((_QWORD *)a2 + 16) > 7u )
      v9 = *(const unsigned __int16 **)v9;
    std::wstring::assign(
      (Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 104),
      v9,
      *((_QWORD *)a2 + 15));
  }
  v10 = (const unsigned __int16 *)((char *)a2 + 144);
  *((_DWORD *)this + 34) = *((_DWORD *)a2 + 34);
  if ( (char *)this + 144 != (char *)a2 + 144 )
  {
    if ( *((_QWORD *)a2 + 21) > 7u )
      v10 = *(const unsigned __int16 **)v10;
    std::wstring::assign(
      (Compute::Containers::BridgeMessage::ErrorRecord *)((char *)this + 144),
      v10,
      *((_QWORD *)a2 + 20));
  }
  return this;
}

