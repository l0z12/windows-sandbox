// Binary: vmchipset.dll
// Group:  SecureBootTemplate.c
// Functions: 2

// ==================== 0x18009ef84: SecureBootTemplate::SecureBootTemplate(uchar *,ulong,ushort *,int) ====================
// Hidden C++ exception states: #wind=6
_GUID *__fastcall SecureBootTemplate::SecureBootTemplate(
        _GUID *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned __int8 *v6; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r9
  _GUID *v9; // r11
  __int64 *v10; // r10
  _GUID *v11; // r13
  __int64 *v12; // r12
  unsigned __int8 *v13; // rbp
  int v14; // ecx
  signed __int64 v15; // rdi
  _GUID *v16; // rbx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // r8
  char *v24; // rdx
  int v25; // ecx
  int v27; // [rsp+20h] [rbp-68h]
  char v28; // [rsp+30h] [rbp-58h] BYREF
  char v29; // [rsp+38h] [rbp-50h] BYREF
  char v30; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  char v32; // [rsp+98h] [rbp+10h] BYREF

  v6 = a2;
  *(__m128i *)this = (__m128i)0LL;
  v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 1);
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 7;
  *((_WORD *)this + 8) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 7;
  *((_WORD *)this + 24) = 0;
  v9 = this + 5;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  v10 = (__int64 *)this + 13;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  v11 = this + 8;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  v12 = (__int64 *)this + 19;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_WORD *)this + 88) = 0;
  if ( a2 == nullptr || a3 < 8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1F7,
      (unsigned int)"onecore\\vm\\common\\sbtemplate\\secureboottemplate.cpp",
      (const char *)0x80070057LL,
      v27);
  v13 = &a2[a3];
  do
  {
    if ( (unsigned __int64)(v13 - v6) < 8 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x204,
        (unsigned int)"onecore\\vm\\common\\sbtemplate\\secureboottemplate.cpp",
        (const char *)0x8007000DLL,
        v27);
    v14 = *(_DWORD *)v6;
    v15 = *((unsigned int *)v6 + 1);
    v16 = (_GUID *)(v6 + 8);
    if ( v13 - (unsigned __int8 *)v16 < v15 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x210,
        (unsigned int)"onecore\\vm\\common\\sbtemplate\\secureboottemplate.cpp",
        (const char *)0x8007000DLL,
        v27);
    v17 = v14 - 1;
    if ( v17 == 0 )
    {
      *this = *v16;
      goto LABEL_22;
    }
    v18 = v17 - 1;
    if ( v18 == 0 )
    {
      std::wstring::assign(v8, (const unsigned __int16 *const)v16, (unsigned __int64)v15 >> 1);
      goto LABEL_20;
    }
    v19 = v18 - 1;
    if ( v19 == 0 )
    {
      v23 = *(_QWORD *)&v9->Data1;
      v24 = &v30;
      v25 = (int)v9;
      goto LABEL_18;
    }
    v20 = v19 - 1;
    if ( v20 == 0 )
    {
      v23 = *v10;
      v24 = &v29;
      v25 = (int)v10;
      goto LABEL_18;
    }
    v21 = v20 - 1;
    if ( v21 == 0 )
    {
      v23 = *(_QWORD *)&v11->Data1;
      v24 = &v28;
      v25 = (_DWORD)this + 128;
      goto LABEL_18;
    }
    v22 = v21 - 1;
    if ( v22 == 0 )
    {
      v23 = *v12;
      v24 = &v32;
      v25 = (_DWORD)this + 152;
LABEL_18:
      std::vector<unsigned char>::insert<unsigned char *,0>(v25, (_DWORD)v24, v23, (_DWORD)v16, (__int64)v16 + v15);
LABEL_20:
      v10 = (__int64 *)this + 13;
      v9 = this + 5;
      v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 1);
      goto LABEL_22;
    }
    if ( v22 == 1 )
      *((_WORD *)this + 88) = v16->Data1;
LABEL_22:
    v6 = (unsigned __int8 *)v16 + v15;
  }
  while ( v6 < v13 );
  if ( a4 != nullptr && a5 > 0 )
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 3),
      a4,
      a5);
  else
    Vml::VmGuid::ToString(
      this,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 3),
      a3);
  return this;
}

// ==================== 0x18009f1f8: SecureBootTemplate::~SecureBootTemplate(void) ====================
void __fastcall SecureBootTemplate::~SecureBootTemplate(SecureBootTemplate *this)
{
  std::vector<unsigned char>::_Tidy((SecureBootTemplate *)((char *)this + 152));
  std::vector<unsigned char>::_Tidy((SecureBootTemplate *)((char *)this + 128));
  std::vector<unsigned char>::_Tidy((SecureBootTemplate *)((char *)this + 104));
  std::vector<unsigned char>::_Tidy((SecureBootTemplate *)((char *)this + 80));
  std::wstring::~wstring((SecureBootTemplate *)((char *)this + 48));
  std::wstring::~wstring((SecureBootTemplate *)((char *)this + 16));
}

