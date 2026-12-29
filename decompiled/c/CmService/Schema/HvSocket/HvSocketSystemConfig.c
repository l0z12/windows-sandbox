// Binary: CmService.dll
// Group:  Schema/HvSocket/HvSocketSystemConfig.c
// Functions: 2

// ==================== 0x18015ea4c: Schema::HvSocket::HvSocketSystemConfig::HvSocketSystemConfig(Schema::HvSocket::HvSocketSystemConfig &&) ====================
// Hidden C++ exception states: #wind=2
Schema::HvSocket::HvSocketSystemConfig *__fastcall Schema::HvSocket::HvSocketSystemConfig::HvSocketSystemConfig(
        Schema::HvSocket::HvSocketSystemConfig *this,
        Schema::HvSocket::HvSocketSystemConfig *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_QWORD *)a2 + 6) = 0;
  *((_QWORD *)a2 + 7) = 7;
  *((_WORD *)a2 + 16) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  v4 = DName::operator+=(0x78u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 8) = v4;
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_QWORD *)a2 + 8) = v4;
  v5 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *((_QWORD *)a2 + 9) = v5;
  return this;
}

// ==================== 0x180169bdc: Schema::HvSocket::HvSocketSystemConfig::operator=(Schema::HvSocket::HvSocketSystemConfig &&) ====================
struct Schema::HvSocket::HvSocketSystemConfig *__fastcall Schema::HvSocket::HvSocketSystemConfig::operator=(
        Schema::HvSocket::HvSocketSystemConfig *this,
        struct Schema::HvSocket::HvSocketSystemConfig *a2)
{
  _QWORD *v4; // r14
  char *v5; // rsi
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx

  std::wstring::operator=(this, a2);
  std::wstring::operator=(
    (Schema::HvSocket::HvSocketSystemConfig *)((char *)this + 32),
    (struct Schema::HvSocket::HvSocketSystemConfig *)((char *)a2 + 32));
  v4 = (_QWORD *)((char *)a2 + 64);
  v5 = (char *)this + 64;
  if ( (char *)this + 64 != (char *)a2 + 64 )
  {
    v6 = *(_QWORD **)v5;
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>,void *>>>(
      (Schema::HvSocket::HvSocketSystemConfig *)((char *)this + 64),
      (Schema::HvSocket::HvSocketSystemConfig *)((char *)this + 64),
      *(struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *> **)(*(_QWORD *)v5 + 8LL));
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    *((_QWORD *)this + 9) = 0;
    v7 = *(_QWORD *)v5;
    *(_QWORD *)v5 = *v4;
    v8 = v4[1];
    *v4 = v7;
    v9 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = v8;
    v4[1] = v9;
  }
  return this;
}

