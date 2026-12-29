// Binary: vmuidevices.dll
// Group:  Vml/VmSafeArray.c
// Functions: 3

// ==================== 0x1800029dc: Vml::VmSafeArray::Clear(void) ====================
void __fastcall Vml::VmSafeArray::Clear(SAFEARRAY **this)
{
  SAFEARRAY *v2; // rcx
  HRESULT v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *this;
  if ( v2 != nullptr )
  {
    v3 = SafeArrayDestroy(v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x330,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v3,
        v4);
    *this = nullptr;
  }
}

// ==================== 0x18001000c: Vml::VmSafeArray::Create(ushort,long,uint,void *) ====================
void __fastcall Vml::VmSafeArray::Create(SAFEARRAY **this, __int64 a2, __int64 a3, ULONG a4)
{
  SAFEARRAY *Vector; // rdi
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Vector = SafeArrayCreateVectorEx(0x11u, 0, a4, nullptr);
  if ( Vector == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x250,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)0x8007000ELL,
      v6);
  Vml::VmSafeArray::Clear(this);
  *this = Vector;
}

// ==================== 0x180011980: Vml::VmSafeArray::~VmSafeArray(void) ====================
// attributes: thunk
void __fastcall Vml::VmSafeArray::~VmSafeArray(SAFEARRAY **this)
{
  Vml::VmSafeArray::Clear(this);
}

