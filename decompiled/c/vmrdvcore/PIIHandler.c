// Binary: vmrdvcore.dll
// Group:  PIIHandler.c
// Functions: 1

// ==================== 0x180024264: PIIHandler::Set(ushort const *) ====================
__int64 __fastcall PIIHandler::Set(void **this, const unsigned __int16 *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int16 *v7; // rax

  v4 = 0;
  if ( a2 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( a2[v5] != 0 );
    operator delete(*this);
    v6 = v5 + 3;
    v7 = (unsigned __int16 *)operator new(saturated_mul(v6, 2u));
    *this = v7;
    StringCchPrintfW(v7, v6, L"%c%s%c", 8804, a2, 8805);
  }
  else
  {
    v4 = 0x80070057;
    operator delete(*this);
    *this = nullptr;
  }
  return v4;
}

