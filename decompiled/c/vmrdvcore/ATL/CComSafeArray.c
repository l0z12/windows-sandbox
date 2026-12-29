// Binary: vmrdvcore.dll
// Group:  ATL/CComSafeArray.c
// Functions: 2

// ==================== 0x180048f18: ATL::CComSafeArray<uchar,17>::~CComSafeArray<uchar,17>(void) ====================
void __fastcall ATL::CComSafeArray<unsigned char,17>::~CComSafeArray<unsigned char,17>(SAFEARRAY **this)
{
  SAFEARRAY *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr && SafeArrayUnlock(v2) >= 0 && SafeArrayDestroy(*this) >= 0 )
    *this = nullptr;
}

// ==================== 0x1800490c0: ATL::CComSafeArray<uchar,17>::Add(ulong,uchar const *,int) ====================
HRESULT __fastcall ATL::CComSafeArray<unsigned char,17>::Add(
        SAFEARRAY **this,
        unsigned int a2,
        const unsigned __int8 *a3,
        LONG a4)
{
  const unsigned __int8 *v4; // rsi
  SAFEARRAY *v7; // rax
  HRESULT result; // eax
  SAFEARRAY *v9; // rcx
  SAFEARRAY *v10; // rcx
  ULONG v11; // edi
  SAFEARRAY *v12; // rcx
  LONG v13; // r12d
  unsigned int v14; // r14d
  LONG v15; // edi
  SAFEARRAY *v16; // rcx
  SAFEARRAY *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  LONG plLbound; // [rsp+20h] [rbp-10h] BYREF
  LONG v21[3]; // [rsp+24h] [rbp-Ch] BYREF
  SAFEARRAYBOUND rgsabound; // [rsp+70h] [rbp+40h] BYREF
  LONG v23; // [rsp+78h] [rbp+48h] BYREF

  v23 = a4;
  v4 = a3;
  if ( a3 == nullptr )
    return -2147024809;
  if ( *this != nullptr )
    goto LABEL_6;
  rgsabound.cElements = 0;
  rgsabound.lLbound = 0;
  v7 = SafeArrayCreate(0x11u, 1u, &rgsabound);
  *this = v7;
  if ( v7 == nullptr )
    return -2147024882;
  result = SafeArrayLock(v7);
  if ( result >= 0 )
  {
LABEL_6:
    v9 = *this;
    plLbound = 0;
    rgsabound.cElements = 0;
    SafeArrayGetLBound(v9, 1u, &plLbound);
    SafeArrayGetUBound(*this, 1u, (LONG *)&rgsabound);
    v10 = *this;
    v11 = rgsabound.cElements - plLbound + 1;
    v21[0] = 0;
    SafeArrayGetLBound(v10, 1u, v21);
    v12 = *this;
    v13 = v21[0];
    rgsabound.cElements = v11 + a2;
    rgsabound.lLbound = v21[0];
    if ( (v12->fFeatures & 0x10) != 0 )
      return -2147467259;
    result = SafeArrayUnlock(v12);
    if ( result >= 0 )
    {
      result = SafeArrayRedim(*this, &rgsabound);
      if ( result >= 0 )
      {
        result = SafeArrayLock(*this);
        if ( result >= 0 )
        {
          v14 = 0;
          if ( a2 != 0 )
          {
            v15 = v13 + v11;
            while ( 1 )
            {
              v16 = *this;
              if ( *this == nullptr )
                break;
              v23 = 0;
              SafeArrayGetLBound(v16, 1u, &v23);
              if ( v15 < v23 )
                return -2147024809;
              v17 = *this;
              rgsabound.cElements = 0;
              SafeArrayGetUBound(v17, 1u, (LONG *)&rgsabound);
              if ( v15 > (int)rgsabound.cElements )
                return -2147024809;
              ++v14;
              v18 = v15 - v23;
              ++v15;
              v19 = v18;
              LOBYTE(v18) = *v4++;
              *((_BYTE *)(*this)->pvData + v19) = v18;
              result = 0;
              if ( v14 >= a2 )
                return result;
            }
            return -2147467259;
          }
        }
      }
    }
  }
  return result;
}

