// Binary: vmchipset.dll
// Group:  HyperVGuestLoader.c
// Functions: 1

// ==================== 0x180093284: HyperVGuestLoader::GetIsolationConfiguration(HyperVGuestLoader::IBootStateImporter *) ====================
__int64 __fastcall HyperVGuestLoader::GetIsolationConfiguration(__int64 a1, __int64 (__fastcall ***a2)(__int64))
{
  __int64 (__fastcall **v2)(__int64); // rax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a2;
  *(_OWORD *)a1 = 0;
  v5 = (*v2)((__int64)a2);
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 1;
      if ( v7 != 0 )
      {
        if ( v7 != 1 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3D,
            (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\loadercommon.cpp",
            (const char *)0x80070057LL,
            v10);
        *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 4) & 0xFFFFFFF0 | 3;
        if ( (unsigned __int8)(*a2)[1]((__int64)a2) != 0 )
          *(_DWORD *)a1 |= 1u;
        v8 = *(_DWORD *)(a1 + 4) & 0xFFFFF01F | 0xBE0;
      }
      else
      {
        *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 4) & 0xFFFFFFF0 | 2;
        if ( (unsigned __int8)(*a2)[1]((__int64)a2) != 0 )
          *(_DWORD *)a1 |= 1u;
        v8 = *(_DWORD *)(a1 + 4) & 0xFFFFF01F | 0xBA0;
      }
    }
    else
    {
      v8 = *(_DWORD *)(a1 + 4) & 0xFFFFFFF0 | 1;
      *(_DWORD *)a1 |= 1u;
    }
    *(_DWORD *)(a1 + 4) = v8;
  }
  return a1;
}

