// Binary: IsolationProxy.exe
// Group:  IsolationProxyTelemetry.c
// Functions: 1

// ==================== 0x14000a4a8: IsolationProxyTelemetry::DiagnosticMessage(wchar_t const *,wchar_t const *) ====================
static void __fastcall IsolationProxyTelemetry::DiagnosticMessage(const wchar_t *a1, const wchar_t *a2)
{
  const struct _tlgProvider_t *v4; // r10
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rdx
  int v8; // edx
  __int64 v9; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-9h] BYREF
  const wchar_t *v11; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  const wchar_t *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  __int64 *v17; // [rsp+80h] [rbp+37h]
  __int64 v18; // [rsp+88h] [rbp+3Fh]

  v4 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v9 = 0x1000000;
    v17 = &v9;
    v5 = -1;
    v18 = 8;
    v6 = 2;
    if ( a2 != nullptr )
    {
      v7 = -1;
      do
        ++v7;
      while ( a2[v7] != 0 );
      v8 = 2 * v7 + 2;
    }
    else
    {
      a2 = &word_14002226C;
      v8 = 2;
    }
    v14 = a2;
    v15 = v8;
    v16 = 0;
    if ( a1 != nullptr )
    {
      do
        ++v5;
      while ( a1[v5] != 0 );
      v6 = 2 * v5 + 2;
    }
    else
    {
      a1 = &word_14002226C;
    }
    v12 = v6;
    v11 = a1;
    v13 = 0;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_140025513, 0, 0, 5, v10, v9);
  }
}

