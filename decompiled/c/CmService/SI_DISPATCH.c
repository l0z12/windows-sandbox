// Binary: CmService.dll
// Group:  SI_DISPATCH.c
// Functions: 1

// ==================== 0x18019d8e0: SI_DISPATCH::Callback(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall SI_DISPATCH::Callback(PTP_CALLBACK_INSTANCE Instance, _QWORD *Context, PTP_WORK Work)
{
  __int128 *v3; // rbp
  void *v5; // rdx
  int v6; // esi
  signed __int64 v7; // rbx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v11[5]; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+44h] [rbp-14h]

  v3 = (__int128 *)Context[2];
  v5 = (void *)Context[7];
  v6 = 0;
  if ( v5 != nullptr )
  {
    if ( SetThreadToken(nullptr, v5) )
    {
      v6 = 1;
      goto LABEL_5;
    }
    return;
  }
  do
  {
LABEL_5:
    v7 = Context[6];
    if ( v7 == Context[1] )
      goto LABEL_12;
  }
  while ( v7 != _InterlockedCompareExchange64(Context + 6, *(_QWORD *)v7, v7) );
  *(_DWORD *)(v7 + 20) = 1;
  if ( *(_DWORD *)Context != 3 )
  {
    SetLastError(0x57u);
LABEL_10:
    *(_DWORD *)(v7 + 16) = GetLastError();
    *(_DWORD *)(v7 + 20) = 2;
    goto LABEL_12;
  }
  v8 = *v3;
  *(_OWORD *)v11 = v3[1];
  v9 = *(_OWORD *)(v7 + 56);
  v10 = v8;
  v12 = HIDWORD(*((_QWORD *)v3 + 4));
  *(__int128 *)&v11[1] = v9;
  if ( (unsigned int)SiRefreshDrive((struct _SP_REFRESH_INFO *)&v10, (struct _SU_DRIVE_OBJECT *)v7, (int)Work) == 0 )
    goto LABEL_10;
  *(_DWORD *)(v7 + 20) = 3;
LABEL_12:
  if ( v6 != 0 )
    RevertToSelf();
}

