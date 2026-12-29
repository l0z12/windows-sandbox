// Binary: hostnetsvc.dll
// Group:  EndpointHelper.c
// Functions: 3

// ==================== 0x18025c054: EndpointHelper::GetIpv4(sockaddr *) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall EndpointHelper::GetIpv4(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const struct in_addr *a2)
{
  LONG v3; // eax
  unsigned __int64 v4; // r8
  ULONG AddressStringLength[4]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR AddressString[72]; // [rsp+30h] [rbp-A8h] BYREF

  AddressStringLength[1] = HIDWORD(this);
  AddressStringLength[0] = 65;
  v3 = RtlIpv4AddressToStringExW(a2 + 1, 0, AddressString, AddressStringLength);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 3) = 7;
    *(_WORD *)this = 0;
  }
  else
  {
    *((_QWORD *)this + 3) = 0;
    v4 = -1;
    do
      ++v4;
    while ( AddressString[v4] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(this, AddressString, v4);
  }
  return this;
}

// ==================== 0x18025c110: EndpointHelper::GetIpv6(sockaddr *) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall EndpointHelper::GetIpv6(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2)
{
  LONG v3; // eax
  unsigned __int64 v4; // r8
  ULONG AddressStringLength[4]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR AddressString[72]; // [rsp+40h] [rbp-A8h] BYREF

  AddressStringLength[1] = HIDWORD(this);
  AddressStringLength[0] = 65;
  v3 = RtlIpv6AddressToStringExW(
         (const struct in6_addr *)(a2 + 8),
         *(_DWORD *)(a2 + 24),
         0,
         AddressString,
         AddressStringLength);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 3) = 7;
    *(_WORD *)this = 0;
  }
  else
  {
    *((_QWORD *)this + 3) = 0;
    v4 = -1;
    do
      ++v4;
    while ( AddressString[v4] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(this, AddressString, v4);
  }
  return this;
}

// ==================== 0x18025c1d0: EndpointHelper::GetMac(ulong,uchar *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall EndpointHelper::GetMac(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned int a2,
        unsigned __int8 *a3)
{
  unsigned int i; // edi
  const unsigned __int16 *v7; // r9
  __int64 v9; // [rsp+20h] [rbp-58h]
  wchar_t Buffer; // [rsp+48h] [rbp-30h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  for ( i = 0; i < a2; ++a3 )
  {
    v7 = L"-";
    if ( i == 0 )
      v7 = &word_180308C40;
    LODWORD(v9) = *a3;
    swprintf_s(&Buffer, 4u, L"%s%02X", v7, v9);
    std::wstring::append(this, &Buffer);
    ++i;
  }
  return this;
}

