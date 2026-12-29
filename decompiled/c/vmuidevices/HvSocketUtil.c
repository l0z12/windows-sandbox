// Binary: vmuidevices.dll
// Group:  HvSocketUtil.c
// Functions: 1

// ==================== 0x18003a838: HvSocketUtil::ConnectHvSocket(unsigned __int64,_GUID const &,bool,_OVERLAPPED *) ====================
bool __fastcall HvSocketUtil::ConnectHvSocket(SOCKET s, __m128i *a2, const _GUID *a3, __int64 a4)
{
  char v5; // di
  unsigned int (__fastcall *vOutBuffer)(SOCKET, _WORD *, __int64, _QWORD, _DWORD, int *, __int64); // [rsp+50h] [rbp-19h] BYREF
  _DWORD vInBuffer[4]; // [rsp+58h] [rbp-11h] BYREF
  DWORD cbBytesReturned; // [rsp+68h] [rbp-1h] BYREF
  int v12; // [rsp+6Ch] [rbp+3h] BYREF
  _WORD name[10]; // [rsp+70h] [rbp+7h] BYREF
  __m128i v14; // [rsp+84h] [rbp+1Bh]

  v5 = (char)a3;
  if ( s == -1 )
  {
    SetLastError(6u);
    return false;
  }
  vInBuffer[0] = 631375801;
  vInBuffer[1] = 1180753395;
  vInBuffer[2] = -445191794;
  vInBuffer[3] = 1040610444;
  cbBytesReturned = 0;
  vOutBuffer = nullptr;
  if ( WSAIoctl(s, 0xC8000006, vInBuffer, 0x10u, &vOutBuffer, 8u, &cbBytesReturned, nullptr, nullptr) != 0 )
    return false;
  *(__m128i *)&name[1] = 0;
  name[0] = 34;
  *(__m128i *)&name[2] = *a2;
  v14 = (__m128i)GUID_00000000_facb_11e6_bd58_64006a7986d3;
  v14.m128i_i32[0] = 3389;
  if ( v5 != 0 && bind(s, (const struct sockaddr *)name, 36) != 0 )
    return false;
  v12 = 0;
  return vOutBuffer(s, name, 36, 0, 0, &v12, a4) != 0;
}

