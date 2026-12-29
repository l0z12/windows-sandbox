// Binary: container.dll
// Group:  ContainerProvider.c
// Functions: 5

// ==================== 0x180008ad0: ContainerProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall ContainerProvider::Provider()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  WINBOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`ContainerProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 != 0 )
  {
    qword_180044190 = 0;
    dword_18004419C = 0;
    v4 = &qword_180044188;
    qword_180044188 = (__int64)&ContainerProvider::`vftable';
    v1 = &`ContainerProvider::Instance'::`2'::wrapper;
    byte_180044198 = 0;
    qword_1800441A0 = (__int64)&`ContainerProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_09092330ebe53543cd4e197027b4dfd5>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<ContainerProvider>::Completer::~Completer((wil::details::static_lazy<ContainerProvider>::Completer *)&v1);
  }
  return (const struct _tlgProvider_t *)v4[1];
}

// ==================== 0x1800263c0: ContainerProvider::CreateObDirectory<ushort const *,ulong &,bool>(ushort const * &&,ulong &,bool &&) ====================
static void __fastcall ContainerProvider::CreateObDirectory<unsigned short const *,unsigned long &,bool>(
        const unsigned __int16 **a1,
        unsigned int *a2,
        bool *a3)
{
  const struct _tlgProvider_t *v6; // r10
  const WCHAR *v7; // rcx
  char v8; // r8
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // [rsp+38h] [rbp-19h] BYREF
  int v12; // [rsp+40h] [rbp-11h]
  _BYTE v13[32]; // [rsp+48h] [rbp-9h] BYREF
  const WCHAR *v14; // [rsp+68h] [rbp+17h]
  int v15; // [rsp+70h] [rbp+1Fh]
  int v16; // [rsp+74h] [rbp+23h]
  char *v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  __int64 *v19; // [rsp+88h] [rbp+37h]
  __int64 v20; // [rsp+90h] [rbp+3Fh]

  v6 = ContainerProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v7 = *a1;
    v8 = *a3;
    HIDWORD(v11) = *a2;
    v19 = &v11;
    v17 = (char *)&v11 + 4;
    LOBYTE(v11) = v8;
    v20 = 1;
    v18 = 4;
    if ( v7 != nullptr )
    {
      v9 = -1;
      do
        ++v9;
      while ( v7[v9] != 0 );
      v10 = 2 * v9 + 2;
    }
    else
    {
      v7 = &pwszBaseUri;
      v10 = 2;
    }
    v15 = v10;
    v14 = v7;
    v16 = 0;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_18003B0BD, 0, 0, 5, v13, v11, v12);
  }
}

// ==================== 0x1800264b8: ContainerProvider::CreateObSymlink<ushort const *,ushort const *,bool &,bool &,ulong &>(ushort const * &&,ushort const * &&,bool &,bool &,ulong &) ====================
static void __fastcall ContainerProvider::CreateObSymlink<unsigned short const *,unsigned short const *,bool &,bool &,unsigned long &>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2,
        bool *a3,
        bool *a4,
        unsigned int *a5)
{
  const struct _tlgProvider_t *v9; // rbx
  char v10; // r9
  char v11; // dl
  const WCHAR *v12; // r8
  int v13; // r11d
  __int64 v14; // rax
  int v15; // r9d
  const WCHAR *v16; // rdx
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // [rsp+38h] [rbp-51h] BYREF
  int v20; // [rsp+40h] [rbp-49h]
  _BYTE v21[32]; // [rsp+48h] [rbp-41h] BYREF
  const WCHAR *v22; // [rsp+68h] [rbp-21h]
  int v23; // [rsp+70h] [rbp-19h]
  int v24; // [rsp+74h] [rbp-15h]
  const WCHAR *v25; // [rsp+78h] [rbp-11h]
  int v26; // [rsp+80h] [rbp-9h]
  int v27; // [rsp+84h] [rbp-5h]
  char *v28; // [rsp+88h] [rbp-1h]
  __int64 v29; // [rsp+90h] [rbp+7h]
  __int64 *v30; // [rsp+98h] [rbp+Fh]
  __int64 v31; // [rsp+A0h] [rbp+17h]
  char *v32; // [rsp+A8h] [rbp+1Fh]
  __int64 v33; // [rsp+B0h] [rbp+27h]

  v9 = ContainerProvider::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    v13 = *a5;
    v32 = (char *)&v19 + 4;
    v30 = &v19;
    v28 = (char *)&v19 + 1;
    v14 = -1;
    LOBYTE(v19) = v10;
    v15 = 2;
    BYTE1(v19) = v11;
    v16 = *a1;
    HIDWORD(v19) = v13;
    v33 = 4;
    v31 = 1;
    v29 = 1;
    if ( v12 != nullptr )
    {
      v17 = -1;
      do
        ++v17;
      while ( v12[v17] != 0 );
      v18 = 2 * v17 + 2;
    }
    else
    {
      v12 = &pwszBaseUri;
      v18 = 2;
    }
    v25 = v12;
    v26 = v18;
    v27 = 0;
    if ( v16 != nullptr )
    {
      do
        ++v14;
      while ( v16[v14] != 0 );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v16 = &pwszBaseUri;
    }
    v22 = v16;
    v23 = v15;
    v24 = 0;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_18003B116, 0, 0, 7, v21, v19, v20);
  }
}

// ==================== 0x1800275ec: ContainerProvider::CreateRegHivestack<ushort const *,uint,uint,uint>(ushort const * &&,uint &&,uint &&,uint &&) ====================
static void __fastcall ContainerProvider::CreateRegHivestack<unsigned short const *,unsigned int,unsigned int,unsigned int>(
        const unsigned __int16 **a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v8; // r10
  unsigned int v9; // r8d
  const WCHAR *v10; // rcx
  unsigned int v11; // r9d
  int v12; // edx
  __int64 v13; // rax
  int v14; // eax
  unsigned __int64 v15; // [rsp+38h] [rbp-29h] BYREF
  int v16; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v17[32]; // [rsp+48h] [rbp-19h] BYREF
  const WCHAR *v18; // [rsp+68h] [rbp+7h]
  int v19; // [rsp+70h] [rbp+Fh]
  int v20; // [rsp+74h] [rbp+13h]
  int *v21; // [rsp+78h] [rbp+17h]
  __int64 v22; // [rsp+80h] [rbp+1Fh]
  char *v23; // [rsp+88h] [rbp+27h]
  __int64 v24; // [rsp+90h] [rbp+2Fh]
  unsigned __int64 *v25; // [rsp+98h] [rbp+37h]
  __int64 v26; // [rsp+A0h] [rbp+3Fh]

  v8 = ContainerProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a3;
    v10 = *a1;
    v11 = *a4;
    v12 = *a2;
    v25 = &v15;
    v23 = (char *)&v15 + 4;
    v21 = &v16;
    v15 = __PAIR64__(v9, v11);
    v16 = v12;
    v26 = 4;
    v24 = 4;
    v22 = 4;
    if ( v10 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( v10[v13] != 0 );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v10 = &pwszBaseUri;
      v14 = 2;
    }
    v19 = v14;
    v18 = v10;
    v20 = 0;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_18003B1E0, 0, 0, 6, v17, v15, v16);
  }
}

// ==================== 0x180027708: ContainerProvider::CreateRegNamespaceNode<ushort const *,ushort const *,ulong const &,ulong &>(ushort const * &&,ushort const * &&,ulong const &,ulong &) ====================
static void __fastcall ContainerProvider::CreateRegNamespaceNode<unsigned short const *,unsigned short const *,unsigned long const &,unsigned long &>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2,
        const unsigned int *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // rdx
  const _GUID *v10; // r9
  const _GUID *v11; // r8
  int v12; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+44h] [rbp-24h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v8 = ContainerProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = (__int64)*a2;
    v10 = (const _GUID *)*a4;
    v11 = (const _GUID *)*a3;
    v15 = (__int64)*a1;
    v14 = v9;
    v12 = (int)v10;
    v13 = (int)v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      &unk_18003B161,
      v11,
      v10,
      (const struct _tlgWrapSz<unsigned short> *)&v15,
      (const struct _tlgWrapSz<unsigned short> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v12);
  }
}

