// Binary: WindowsSandboxClient.exe
// Group:  tlx.c
// Functions: 1

// ==================== 0x14001a3dc: tlx::guid_to_string_lower<wchar_t>(wchar_t *,_GUID const &,bool) ====================
void __fastcall tlx::guid_to_string_lower<wchar_t>(tlx *this, wchar_t *a2, const _GUID *a3)
{
  __int64 v3; // r8
  _WORD *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx

  v3 = *((_BYTE *)a2 + 3) & 0xF;
  v4 = (_WORD *)((char *)this + 4);
  *(_WORD *)this = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 3) >> 4];
  *((_WORD *)this + 1) = a0123456789abcd[v3];
  v5 = a2[1] & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 2) >> 4];
  v4[1] = a0123456789abcd[v5];
  v4 += 2;
  v6 = *((_BYTE *)a2 + 1) & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 1) >> 4];
  v4[1] = a0123456789abcd[v6];
  v4 += 2;
  v7 = *(_BYTE *)a2 & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*(unsigned __int8 *)a2 >> 4];
  v4[1] = a0123456789abcd[v7];
  v4 += 2;
  *v4++ = 45;
  v8 = *((_BYTE *)a2 + 5) & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 5) >> 4];
  v4[1] = a0123456789abcd[v8];
  v4 += 2;
  v9 = a2[2] & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 4) >> 4];
  v4[1] = a0123456789abcd[v9];
  v4 += 2;
  *v4++ = 45;
  v10 = *((_BYTE *)a2 + 7) & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 7) >> 4];
  v4[1] = a0123456789abcd[v10];
  v4 += 2;
  v11 = a2[3] & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 6) >> 4];
  v4[1] = a0123456789abcd[v11];
  v4 += 2;
  *v4++ = 45;
  v12 = a2[4] & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 8) >> 4];
  v4[1] = a0123456789abcd[v12];
  v4 += 2;
  v13 = *((_BYTE *)a2 + 9) & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 9) >> 4];
  v4[1] = a0123456789abcd[v13];
  v4 += 2;
  *v4++ = 45;
  v14 = a2[5] & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 10) >> 4];
  v4[1] = a0123456789abcd[v14];
  v4 += 2;
  v15 = *((_BYTE *)a2 + 11) & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 11) >> 4];
  v4[1] = a0123456789abcd[v15];
  v4 += 2;
  v16 = a2[6] & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 12) >> 4];
  v4[1] = a0123456789abcd[v16];
  v4 += 2;
  v17 = *((_BYTE *)a2 + 13) & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 13) >> 4];
  v4[1] = a0123456789abcd[v17];
  v4 += 2;
  v18 = a2[7] & 0xF;
  *v4 = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 14) >> 4];
  v4[1] = a0123456789abcd[v18];
  v19 = *((_BYTE *)a2 + 15) & 0xF;
  v4[2] = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)a2 + 15) >> 4];
  v4[3] = a0123456789abcd[v19];
}

