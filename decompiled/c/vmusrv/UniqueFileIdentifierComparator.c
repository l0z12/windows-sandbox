// Binary: vmusrv.dll
// Group:  UniqueFileIdentifierComparator.c
// Functions: 1

// ==================== 0x180030870: UniqueFileIdentifierComparator::operator()(UniqueFileIdentifier const &,UniqueFileIdentifier const &) ====================
bool __fastcall UniqueFileIdentifierComparator::operator()(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v3; // rcx

  v3 = a2[1];
  if ( v3 < a3[1] )
    return true;
  if ( v3 == a3[1] )
    return *a2 < *a3;
  return false;
}

