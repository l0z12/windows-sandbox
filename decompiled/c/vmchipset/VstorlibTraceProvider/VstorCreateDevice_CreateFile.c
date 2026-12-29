// Binary: vmchipset.dll
// Group:  VstorlibTraceProvider/VstorCreateDevice_CreateFile.c
// Functions: 3

// ==================== 0x180080340: VstorlibTraceProvider::VstorCreateDevice_CreateFile::~VstorCreateDevice_CreateFile(void) ====================
void __fastcall VstorlibTraceProvider::VstorCreateDevice_CreateFile::~VstorCreateDevice_CreateFile(
        VstorlibTraceProvider::VstorCreateDevice_CreateFile *this)
{
  *(_QWORD *)this = &VstorlibTraceProvider::VstorCreateDevice_CreateFile::`vftable';
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x1800815e4: VstorlibTraceProvider::VstorCreateDevice_CreateFile::StartActivity(_UNICODE_STRING &,_GUID const *,_GUID const *) ====================
void __fastcall VstorlibTraceProvider::VstorCreateDevice_CreateFile::StartActivity(
        VstorlibTraceProvider::VstorCreateDevice_CreateFile *this,
        _UNICODE_STRING *a2,
        __m128i *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v7; // rax
  int v8; // edi
  __m128i v9; // xmm0
  __m128i *v10; // rsi
  int v11; // eax
  __int64 v12; // r8
  PWSTR Buffer; // rcx
  int Length; // edx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-69h] BYREF
  __int64 v16; // [rsp+38h] [rbp-61h] BYREF
  __m128i v17; // [rsp+40h] [rbp-59h] BYREF
  __int128 v18; // [rsp+50h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v20; // [rsp+80h] [rbp-19h]
  int v21; // [rsp+88h] [rbp-11h]
  int v22; // [rsp+8Ch] [rbp-Dh]
  DWORD *p_CurrentThreadId; // [rsp+90h] [rbp-9h]
  int v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+9Ch] [rbp+3h]
  __m128i *v26; // [rsp+A0h] [rbp+7h]
  int v27; // [rsp+A8h] [rbp+Fh]
  int v28; // [rsp+ACh] [rbp+13h]
  _DWORD *v29; // [rsp+B0h] [rbp+17h]
  int v30; // [rsp+B8h] [rbp+1Fh]
  int v31; // [rsp+BCh] [rbp+23h]
  PWSTR v32; // [rsp+C0h] [rbp+27h]
  _DWORD v33[2]; // [rsp+C8h] [rbp+2Fh] BYREF

  if ( a4 != nullptr )
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
      this,
      a4);
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v7 = VstorlibTraceProvider::Provider();
  v8 = (int)v7;
  if ( *(_DWORD *)v7 > 4u && (unsigned __int8)tlgKeywordOn(v7, 512) != 0 )
  {
    if ( a3 != nullptr )
    {
      v9 = *a3;
      v10 = &v17;
      v17 = v9;
    }
    else
    {
      v10 = (__m128i *)&v18;
      v18 = 0;
    }
    v16 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v11 = (unsigned int)wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v31 = 0;
    v12 = *((_QWORD *)this + 34);
    v29 = v33;
    v30 = 2;
    Buffer = a2->Buffer;
    Length = a2->Length;
    v33[1] = 0;
    v28 = 0;
    v25 = 0;
    v22 = 0;
    v32 = Buffer;
    p_CurrentThreadId = &CurrentThreadId;
    v20 = &v16;
    v33[0] = Length;
    v26 = v10;
    v27 = 16;
    v24 = 4;
    v21 = 8;
    tlgWriteTransfer_EventWriteTransfer(v8, (int)&dword_1800E794A, v12 + 8, v11, 7u, &v19);
  }
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180081e90: VstorlibTraceProvider::VstorCreateDevice_CreateFile::StopActivity(void) ====================
void __fastcall VstorlibTraceProvider::VstorCreateDevice_CreateFile::StopActivity(
        VstorlibTraceProvider::VstorCreateDevice_CreateFile *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  const struct _tlgProvider_t *v10; // rax
  const struct _tlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // eax
  const _GUID *v15; // r9
  int v16; // [rsp+C0h] [rbp-80h] BYREF
  int v17; // [rsp+C4h] [rbp-7Ch] BYREF
  int v18; // [rsp+C8h] [rbp-78h] BYREF
  int v19; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h] BYREF
  __int64 v27; // [rsp+108h] [rbp-38h] BYREF
  __int64 v28; // [rsp+110h] [rbp-30h] BYREF
  __int64 v29; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v30[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD v31; // [rsp+150h] [rbp+10h] BYREF
  int v32; // [rsp+158h] [rbp+18h] BYREF
  __int64 v33; // [rsp+160h] [rbp+20h] BYREF
  int v34; // [rsp+168h] [rbp+28h] BYREF

  v1 = *((int **)this + 34);
  v3 = v1[18];
  if ( v3 >= 0 || v3 != v1[22] || (v4 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v10 = VstorlibTraceProvider::Provider();
    v11 = v10;
    if ( *(_DWORD *)v10 > 4u && (unsigned __int8)tlgKeywordOn(v10, 512) != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      v31 = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 72);
      v33 = 0;
      v32 = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        &unk_1800E79FF,
        (const _GUID *)(v13 + 8),
        v15,
        (const struct _tlgWrapperByVal<8> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v31);
    }
  }
  else
  {
    wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v5 = VstorlibTraceProvider::Provider();
    if ( *(_DWORD *)v5 > 4u && (unsigned __int8)tlgKeywordOn(v5, 512) != 0 )
    {
      v31 = v4[17];
      v32 = v4[4];
      v21 = *((_QWORD *)v4 + 15);
      v7 = *((_QWORD *)v4 + 6);
      v22 = *((_QWORD *)v4 + 14);
      v8 = *((_QWORD *)this + 34);
      LODWORD(v33) = v4[26];
      v9 = *((_QWORD *)v4 + 12);
      v30[0] = 0;
      v23 = v9;
      v24 = *((_QWORD *)v4 + 11);
      v34 = v4[20];
      v25 = *((_QWORD *)v4 + 9);
      v16 = v4[8];
      v26 = *((_QWORD *)v4 + 3);
      v17 = *v4;
      v27 = *((_QWORD *)v4 + 16);
      v18 = v4[16];
      v28 = *((_QWORD *)v4 + 7);
      v19 = v4[2];
      v20 = v7;
      v29 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_1800E76A8,
        (const _GUID *)(v8 + 8),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)v30,
        (const struct _tlgWrapperByVal<8> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<unsigned short> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)&v20);
    }
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

