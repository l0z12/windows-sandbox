// Binary: gpupvdev.dll
// Group:  Vml/VmSafeArray.c
// Functions: 4

// ==================== 0x180014e5c: Vml::VmSafeArray::~VmSafeArray(void) ====================
void __fastcall Vml::VmSafeArray::~VmSafeArray(SAFEARRAY **this)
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
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x330,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v3,
        v4);
    *this = nullptr;
  }
}

// ==================== 0x18001d754: Vml::VmSafeArray::PutElement(long,void const *) ====================
void __fastcall Vml::VmSafeArray::PutElement(SAFEARRAY **this, LONG a2, const void **a3)
{
  SAFEARRAY *v4; // rcx
  __int16 v6; // ax
  SAFEARRAY *v7; // r9
  HRESULT Vartype; // eax
  HRESULT v9; // eax
  int pvt; // [rsp+20h] [rbp-38h] BYREF
  LONG rgIndices; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  rgIndices = a2;
  LOWORD(pvt) = 0;
  v4 = *this;
  if ( v4 != nullptr )
  {
    Vartype = SafeArrayGetVartype(v4, (VARTYPE *)&pvt);
    if ( Vartype < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x38D,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)Vartype,
        pvt);
    v6 = pvt;
    v7 = *this;
  }
  else
  {
    v6 = 0;
    v7 = nullptr;
  }
  if ( v6 == 8 || v6 == 9 || v6 == 13 )
    a3 = (const void **)*a3;
  v9 = SafeArrayPutElement(v7, &rgIndices, a3);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB3A,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)(unsigned int)v9,
      pvt);
}

// ==================== 0x18003aa1c: Vml::VmSafeArray::InsertAt(long,void const *) ====================
void __fastcall Vml::VmSafeArray::InsertAt(SAFEARRAY **this, int a2, const void **a3)
{
  SAFEARRAY *v4; // rcx
  LONG v6; // esi
  HRESULT UBound; // eax
  SAFEARRAY *v8; // rcx
  HRESULT LBound; // eax
  int v10; // eax
  SAFEARRAY *v11; // rcx
  LONG v12; // eax
  HRESULT v13; // eax
  SAFEARRAY *v14; // rcx
  HRESULT v15; // eax
  SAFEARRAY *v16; // rcx
  HRESULT v17; // eax
  SAFEARRAY *v18; // rcx
  SAFEARRAY *v19; // rcx
  UINT Elemsize; // ebx
  unsigned int v21; // eax
  void *v22; // [rsp+20h] [rbp-40h] BYREF
  LONG plUbound; // [rsp+28h] [rbp-38h] BYREF
  LONG rgIndices; // [rsp+30h] [rbp-30h] BYREF
  SAFEARRAYBOUND psaboundNew; // [rsp+38h] [rbp-28h] BYREF
  SAFEARRAY *psa; // [rsp+40h] [rbp-20h]
  void *ppvData; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  plUbound = 0;
  v4 = *this;
  rgIndices = a2;
  if ( v4 != nullptr )
  {
    UBound = SafeArrayGetUBound(v4, 1u, &plUbound);
    if ( UBound < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3AE,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)UBound,
        (int)v22);
    v6 = plUbound;
    a2 = rgIndices;
  }
  else
  {
    v6 = -1;
  }
  plUbound = 0;
  v8 = *this;
  if ( *this != nullptr )
  {
    LBound = SafeArrayGetLBound(v8, 1u, &plUbound);
    if ( LBound < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3CE,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)LBound,
        (int)v22);
    LODWORD(v8) = plUbound;
    a2 = rgIndices;
  }
  if ( a2 < (int)v8 || a2 > v6 + 1 )
  {
    v21 = wil::verify_hresult<long>((wil *)0x8002000BLL, a2);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB5D,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)v21,
      (int)v22);
  }
  plUbound = 0;
  v10 = v6 - (_DWORD)v8;
  v11 = *this;
  psaboundNew.cElements = v10 + 2;
  if ( v11 != nullptr )
  {
    v13 = SafeArrayGetLBound(v11, 1u, &plUbound);
    if ( v13 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3CE,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v13,
        (int)v22);
    v12 = plUbound;
  }
  else
  {
    v12 = 0;
  }
  v14 = *this;
  psaboundNew.lLbound = v12;
  v15 = SafeArrayRedim(v14, &psaboundNew);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x435,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)(unsigned int)v15,
      (int)v22);
  if ( rgIndices != v6 + 1 )
  {
    v16 = *this;
    ppvData = nullptr;
    psa = v16;
    v17 = SafeArrayAccessData(v16, &ppvData);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B2,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v17,
        (int)v22);
    v18 = *this;
    psaboundNew = 0;
    v22 = nullptr;
    SafeArrayPtrOfIndex(v18, &rgIndices, (void **)&psaboundNew);
    v19 = *this;
    plUbound = rgIndices + 1;
    SafeArrayPtrOfIndex(v19, &plUbound, &v22);
    Elemsize = SafeArrayGetElemsize(*this);
    memmove_0(v22, *(const void **)&psaboundNew, Elemsize * (v6 - rgIndices + 1));
    memset_0(*(void **)&psaboundNew, 0, Elemsize);
    if ( psa != nullptr )
      SafeArrayUnaccessData(psa);
  }
  Vml::VmSafeArray::PutElement(this, rgIndices, a3);
}

// ==================== 0x18003afa8: Vml::VmSafeArray::PushBack(void const *) ====================
void __fastcall Vml::VmSafeArray::PushBack(SAFEARRAY **this, const void **a2)
{
  SAFEARRAY *v3; // rcx
  LONG v5; // edx
  HRESULT UBound; // eax
  LONG plUbound; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  plUbound = 0;
  v3 = *this;
  if ( v3 != nullptr )
  {
    UBound = SafeArrayGetUBound(v3, 1u, &plUbound);
    if ( UBound < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3AE,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)UBound,
        plUbound);
    v5 = plUbound;
  }
  else
  {
    v5 = -1;
  }
  Vml::VmSafeArray::InsertAt(this, v5 + 1, a2);
}

