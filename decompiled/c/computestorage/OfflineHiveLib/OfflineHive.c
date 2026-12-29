// Binary: computestorage.dll
// Group:  OfflineHiveLib/OfflineHive.c
// Functions: 2

// ==================== 0x18002d8b8: OfflineHiveLib::OfflineHive::~OfflineHive(void) ====================
void __fastcall OfflineHiveLib::OfflineHive::~OfflineHive(OfflineHiveLib::OfflineHive *this)
{
  if ( *((_QWORD *)this + 4) != 0 )
    OfflineHiveLib::OfflineHive::CloseWithoutFlushing(this);
  std::wstring::~wstring(this);
}

// ==================== 0x18002d8e0: OfflineHiveLib::OfflineHive::CloseWithoutFlushing(void) ====================
void __fastcall OfflineHiveLib::OfflineHive::CloseWithoutFlushing(OfflineHiveLib::OfflineHive *this)
{
  signed int v2; // eax
  int v3; // edx
  unsigned int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 4) != 0 )
  {
    v2 = ORCloseHive();
    if ( v2 != 0 )
    {
      if ( v2 > 0 )
        v2 = (unsigned __int16)v2 | 0x80070000;
      v4 = wil::verify_hresult<long>((wil *)(unsigned int)v2, v3);
      wil::details::in1diag3::FailFast_Hr(retaddr, v5, v6, (const char *)v4, v7);
    }
    *((_QWORD *)this + 4) = 0;
  }
}

