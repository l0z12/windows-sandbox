// Binary: vmchipset.dll
// Group:  GuestStateRawData.c
// Functions: 14

// ==================== 0x18009c188: GuestStateRawData::~GuestStateRawData(void) ====================
void __fastcall GuestStateRawData::~GuestStateRawData(GuestStateRawData *this)
{
  *(_QWORD *)this = &GuestStateRawData::`vftable';
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((GuestStateRawData *)((char *)this + 8));
}

// ==================== 0x18009c1f0: GuestStateRawData::Close(void) ====================
void __fastcall GuestStateRawData::Close(GuestStateRawData *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009c210: GuestStateRawData::CopyDataFrom(IGuestStateData *) ====================
void __fastcall __noreturn GuestStateRawData::CopyDataFrom(GuestStateRawData *this, struct IGuestStateData *a2)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x10F,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststaterawdata.cpp",
    (const char *)0x80070032LL,
    v2);
}

// ==================== 0x18009c240: GuestStateRawData::CopyDataTo(IGuestStateData *) ====================
void __fastcall __noreturn GuestStateRawData::CopyDataTo(GuestStateRawData *this, struct IGuestStateData *a2)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x103,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststaterawdata.cpp",
    (const char *)0x80070032LL,
    v2);
}

// ==================== 0x18009c268: GuestStateRawData::CreateInstance(GuestStateAccessFormat) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall GuestStateRawData::CreateInstance(_QWORD *a1, char a2)
{
  GuestStateBlockStorage *Instance; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-20h] BYREF

  v8[0] = a1;
  Instance = GuestStatePartition::CreateInstance((GuestStateBlockStorage *)v8, (a2 & 2) != 0);
  v4 = operator new(0x18u);
  v7 = v4;
  *(_OWORD *)v4 = 0;
  v4[2] = 0;
  *v4 = &GuestStateRawData::`vftable';
  v5 = *(_QWORD *)Instance;
  *(_QWORD *)Instance = 0;
  v4[1] = v5;
  *((_DWORD *)v4 + 4) = 0;
  v7 = nullptr;
  *a1 = v4;
  std::unique_ptr<GuestStateRawData>::~unique_ptr<GuestStateRawData>((std::unique_ptr<GuestStateRawData, struct std::default_delete<GuestStateRawData>> *)&v7);
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)v8);
  return a1;
}

// ==================== 0x18009c300: GuestStateRawData::GetAllocationSize(void) ====================
unsigned int __fastcall GuestStateRawData::GetAllocationSize(GuestStateRawData *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 104LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009c360: GuestStateRawData::GetLastWriteSequence(void) ====================
__int64 __fastcall GuestStateRawData::GetLastWriteSequence(GuestStateRawData *this)
{
  return *((unsigned int *)this + 4);
}

// ==================== 0x18009c390: GuestStateRawData::GetMaxDataSize(void) ====================
__int64 __fastcall GuestStateRawData::GetMaxDataSize(GuestStateRawData *this)
{
  __int64 v1; // rdi
  int v2; // ebx

  v1 = *((_QWORD *)this + 1);
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 104LL))(v1);
  return v2 * (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 96LL))(v1);
}

// ==================== 0x18009c3e0: GuestStateRawData::GetRawStorage(void) ====================
struct IGuestStateBlockStorage *__fastcall GuestStateRawData::GetRawStorage(GuestStateRawData *this)
{
  return *((struct IGuestStateBlockStorage **)this + 1);
}

// ==================== 0x18009c410: GuestStateRawData::IsOpen(void) ====================
bool __fastcall GuestStateRawData::IsOpen(GuestStateRawData *this)
{
  return (*(bool (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009c430: GuestStateRawData::Mount(void) ====================
void __fastcall GuestStateRawData::Mount(GuestStateRawData *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009c450: GuestStateRawData::Open(ushort const *,GuestStateOpenFlags,ushort const *,ushort const *) ====================
bool __fastcall GuestStateRawData::Open(
        GuestStateRawData *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  return (*(bool (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, const unsigned __int16 *, const unsigned __int16 *))(**((_QWORD **)this + 1) + 8LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4,
           a5);
}

// ==================== 0x18009c480: GuestStateRawData::ReadData(void *,ulong,ulong *) ====================
void __fastcall GuestStateRawData::ReadData(GuestStateRawData *this, void *a2, __int64 a3, unsigned int *a4)
{
  *a4 = 0;
}

// ==================== 0x18009c4f0: GuestStateRawData::WriteData(void const *,ulong,ulong) ====================
void __fastcall GuestStateRawData::WriteData(GuestStateRawData *this, const void *a2)
{
  ++*((_DWORD *)this + 4);
}

