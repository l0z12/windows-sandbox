// Binary: vmsmb.dll
// Group:  Vml/VmMethodDelegate.c
// Functions: 2

// ==================== 0x180035c30: Vml::VmMethodDelegate<VMBusPipeIO,void,>::~VmMethodDelegate<VMBusPipeIO,void,>(void) ====================
// attributes: thunk
void __fastcall Vml::VmMethodDelegate<VMBusPipeIO,void,>::~VmMethodDelegate<VMBusPipeIO,void,>(
        Vml::VmSharableObject *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Vml::VmSharableObject::~VmSharableObject(this, a2, a3, a4);
}

// ==================== 0x180036790: Vml::VmMethodDelegate<VMBusPipeIO,void,>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<VMBusPipeIO,void,>::Execute(
        Vml::VmMethodDelegate<VMBusPipeIO, void, > *this,
        struct Vml::VmDispatchContext *a2)
{
  __int64 v3; // rbx
  bool v4; // r8
  std::_Associated_state<int> *v5; // rcx
  char v6; // dl
  _BYTE *v7; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]

  v3 = *((_QWORD *)this + 13);
  v9 = v3;
  (*((void (__fastcall **)(__int64))this + 14))(v3 + *((int *)this + 30));
  if ( a2 != nullptr )
  {
    v5 = *((std::_Associated_state<int> **)a2 + 6);
    if ( v5 == nullptr
      || (v6 = *((_BYTE *)a2 + 56), v7 = (char *)v5 + 136, v6 != 0) && *v7 != 0
      || (v8 = 1, v6 != 0) && *v7 != 0 )
    {
      std::_Throw_future_error2((std::future_errc)4);
    }
    std::_Associated_state<int>::_Set_value(v5, &v8, v4);
  }
  if ( v3 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v3 + 8));
}

