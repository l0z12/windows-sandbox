// Binary: ManagedWindowsVM.exe
// Group:  RpcOptionsHelper.c
// Functions: 1

// ==================== 0x1400166e8: RpcOptionsHelper::GetRpcOptions(IUnknown *,IRpcOptions * *) ====================
// Hidden C++ exception states: #wind=3
static __int64 __fastcall RpcOptionsHelper::GetRpcOptions(IUnknown *a1, IRpcOptions **a2)
{
  int v4; // ebx
  IRpcOptions *v5; // rcx
  IRpcOptions *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = nullptr;
  if ( a1 == nullptr )
    return (unsigned int)-2147467262;
  v7 = nullptr;
  v4 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IRpcOptions **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_00000144_0000_0000_c000_000000000046,
         &v7);
  if ( v4 >= 0 )
  {
    v8 = 0;
    v4 = ((__int64 (__fastcall *)(IRpcOptions *, IUnknown *, __int64, __int64 *))v7->lpVtbl->Query)(v7, a1, 2, &v8);
    if ( v4 >= 0 )
    {
      if ( v8 == 1 )
      {
        v4 = 0;
        v5 = nullptr;
        *a2 = v7;
        goto LABEL_9;
      }
      v4 = -2147467262;
    }
  }
  v5 = v7;
LABEL_9:
  if ( v5 != nullptr )
  {
    v7 = nullptr;
    ((void (__fastcall *)(IRpcOptions *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v4;
}

