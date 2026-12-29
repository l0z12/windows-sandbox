// Binary: CmService.dll
// Group:  HNS/Schema/RpcConnectionInformation.c
// Functions: 1

// ==================== 0x18018f6f0: HNS::Schema::RpcConnectionInformation::operator=(HNS::Schema::RpcConnectionInformation &&) ====================
struct HNS::Schema::RpcConnectionInformation *__fastcall HNS::Schema::RpcConnectionInformation::operator=(
        HNS::Schema::RpcConnectionInformation *this,
        struct HNS::Schema::RpcConnectionInformation *a2)
{
  char v4; // bp
  char v5; // al
  HNS::Schema::RpcConnectionInformation *v6; // rax
  char v7; // al
  _WORD *v8; // rax
  __int128 v9; // xmm0

  v4 = 1;
  if ( *((_BYTE *)a2 + 32) != 0 )
  {
    std::wstring::operator=(this, a2);
    v5 = 1;
  }
  else
  {
    v6 = this;
    if ( *((_QWORD *)this + 3) > 7u )
      v6 = *(HNS::Schema::RpcConnectionInformation **)this;
    *((_QWORD *)this + 2) = 0;
    *(_WORD *)v6 = 0;
    v5 = 0;
  }
  *((_BYTE *)this + 32) = v5;
  if ( *((_BYTE *)a2 + 72) != 0 )
  {
    std::wstring::operator=(
      (HNS::Schema::RpcConnectionInformation *)((char *)this + 40),
      (struct HNS::Schema::RpcConnectionInformation *)((char *)a2 + 40));
    v7 = 1;
  }
  else
  {
    v8 = (_WORD *)((char *)this + 40);
    if ( *((_QWORD *)this + 8) > 7u )
      v8 = *((_WORD **)this + 5);
    *((_QWORD *)this + 7) = 0;
    *v8 = 0;
    v7 = 0;
  }
  *((_BYTE *)this + 72) = v7;
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  if ( *((_BYTE *)a2 + 100) != 0 )
  {
    v9 = *(_OWORD *)((char *)a2 + 84);
  }
  else
  {
    v9 = 0;
    v4 = 0;
  }
  *(__int128 *)((char *)this + 84) = v9;
  *((_BYTE *)this + 100) = v4;
  return this;
}

