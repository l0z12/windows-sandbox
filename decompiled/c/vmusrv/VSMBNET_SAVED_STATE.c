// Binary: vmusrv.dll
// Group:  VSMBNET_SAVED_STATE.c
// Functions: 2

// ==================== 0x18004ad04: _VSMBNET_SAVED_STATE::_VSMBNET_SAVED_STATE(void) ====================
// Hidden C++ exception states: #wind=1
_VSMBNET_SAVED_STATE *__fastcall _VSMBNET_SAVED_STATE::_VSMBNET_SAVED_STATE(_VSMBNET_SAVED_STATE *this)
{
  struct std::_Container_base12 *v2; // rbx
  struct std::_Container_proxy *v3; // rax
  struct std::_Container_base12 **v4; // rcx
  struct std::_Container_base12 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = (_VSMBNET_SAVED_STATE *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  v3 = (struct std::_Container_proxy *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x10u);
  v6 = v2;
  std::_Construct_in_place<std::_Container_proxy,std::_Container_base12 *>(v3, &v6);
  *(_QWORD *)v2 = v4;
  *v4 = v2;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_DWORD *)this + 24) = -1;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  return this;
}

// ==================== 0x180055668: _VSMBNET_SAVED_STATE::~_VSMBNET_SAVED_STATE(void) ====================
void __fastcall _VSMBNET_SAVED_STATE::~_VSMBNET_SAVED_STATE(_VSMBNET_SAVED_STATE *this)
{
  std::vector<unsigned char>::_Tidy((_VSMBNET_SAVED_STATE *)((char *)this + 104));
  std::vector<unsigned char>::_Tidy((_VSMBNET_SAVED_STATE *)((char *)this + 72));
  std::deque<std::vector<unsigned char>>::~deque<std::vector<unsigned char>>((_VSMBNET_SAVED_STATE *)((char *)this + 24));
  std::vector<unsigned char>::_Tidy(this);
}

