// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComCreator.c
// Functions: 1

// ==================== 0x14000e788: ATL::CComCreator<ATL::CComPolyObject<ATL::CAxHostWindow>>::CreateInstance(void *,_GUID const &,void * *) ====================
static __int64 __fastcall ATL::CComCreator<ATL::CComPolyObject<ATL::CAxHostWindow>>::CreateInstance(
        void *a1,
        const _GUID *a2,
        void **a3)
{
  void **v3; // rsi
  ATL::CComPolyObject<ATL::CAxHostWindow> *v5; // rax
  void *v6; // rdx
  struct ATL::CComPolyObject<ATL::CAxHostWindow> *v7; // rbx
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  struct ATL::CComPolyObject<ATL::CAxHostWindow> *v11; // [rsp+40h] [rbp+8h]

  v3 = a3;
  if ( a3 == nullptr )
    return 2147500035LL;
  try
  {
    *a3 = nullptr;
    v10 = 0x8007000E;
    v5 = (ATL::CComPolyObject<ATL::CAxHostWindow> *)operator new(0x190u);
    v7 = ATL::CComPolyObject<ATL::CAxHostWindow>::CComPolyObject<ATL::CAxHostWindow>(v5, v6);
    v11 = v7;
  }
  catch ( ... )
  {
    v3 = a3;
    v10 = 0x8007000E;
    v7 = v11;
  }
  if ( v7 != nullptr )
  {
    v8 = *((_DWORD *)v7 + 2);
    if ( v8 != 0x7FFFFFFF )
    {
      v9 = v8 + 1;
      *((_DWORD *)v7 + 2) = v9;
      if ( v9 != 0x7FFFFFFF )
        *((_DWORD *)v7 + 2) = v9 - 1;
    }
    v10 = (**(__int64 (__fastcall ***)(struct ATL::CComPolyObject<ATL::CAxHostWindow> *, GUID *, void **))v7)(
            v7,
            &GUID_00000000_0000_0000_c000_000000000046,
            v3);
    if ( v10 != 0 )
      (*(void (__fastcall **)(struct ATL::CComPolyObject<ATL::CAxHostWindow> *, __int64))(*(_QWORD *)v7 + 24LL))(v7, 1);
  }
  return v10;
}

