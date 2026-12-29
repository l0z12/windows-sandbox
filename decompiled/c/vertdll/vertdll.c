// Binary: vertdll.dll
// Group:  vertdll.c
// Functions: 479

// ==================== 0x180001010: CallEnclave ====================
BOOL __stdcall CallEnclave(LPENCLAVE_ROUTINE lpRoutine, LPVOID lpParameter, BOOL fWaitForThread, LPVOID *lpReturnValue)
{
  int v5; // eax
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = lpParameter;
  v5 = RtlCallEnclave(lpRoutine, 0, 0, &v7);
  if ( v5 < 0 )
  {
    VertSetLastNTError((unsigned int)v5);
    return false;
  }
  else
  {
    *lpReturnValue = v7;
    return true;
  }
}


// ==================== 0x180001058: _invalid_parameter ====================
__int64 invalid_parameter()
{
  ULONG64 Rip; // rbx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v1; // rax
  unsigned __int64 ImageBase; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+48h] [rbp-B8h] BYREF
  PVOID HandlerData; // [rsp+50h] [rbp-B0h] BYREF
  int v6[4]; // [rsp+60h] [rbp-A0h] BYREF
  DWORD64 v7; // [rsp+70h] [rbp-90h]
  struct _CONTEXT ContextRecord; // [rsp+100h] [rbp+0h] BYREF
  DWORD64 retaddr; // [rsp+5E8h] [rbp+4E8h] BYREF

  EstablisherFrame = 0;
  HandlerData = nullptr;
  ImageBase = 0;
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  v1 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, nullptr);
  if ( v1 != nullptr )
  {
    RtlVirtualUnwind(0, ImageBase, Rip, v1, &ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
  }
  else
  {
    ContextRecord.Rip = retaddr;
    ContextRecord.Rsp = (DWORD64)&retaddr;
  }
  memset$thunk$772440563353939046(v6, 0, 0x98u);
  v7 = retaddr;
  v6[0] = -1073740777;
  return DbgPrint("Invalid parameter passed to C runtime function.\n");
}


// ==================== 0x1800013a0: RtlpEnclaveCallDispatchFilter ====================
void __noreturn RtlpEnclaveCallDispatchFilter()
{
  __fastfail(0x35u);
}


// ==================== 0x1800013c0: RtlpCaptureContext ====================
void __fastcall RtlpCaptureContext(__int64 a1)
{
  __int128 v1; // xmm6
  __int128 v2; // xmm7
  __int128 v3; // xmm8
  __int128 v4; // xmm9
  __int128 v5; // xmm10
  __int128 v6; // xmm11
  __int128 v7; // xmm12
  __int128 v8; // xmm13
  __int128 v9; // xmm14
  __int128 v10; // xmm15

  *(_DWORD *)(a1 + 258) = 0;
  *(_OWORD *)(a1 + 512) = v1;
  *(_OWORD *)(a1 + 528) = v2;
  *(_OWORD *)(a1 + 544) = v3;
  *(_OWORD *)(a1 + 560) = v4;
  *(_OWORD *)(a1 + 576) = v5;
  *(_OWORD *)(a1 + 592) = v6;
  *(_OWORD *)(a1 + 608) = v7;
  *(_OWORD *)(a1 + 624) = v8;
  *(_OWORD *)(a1 + 640) = v9;
  *(_OWORD *)(a1 + 656) = v10;
  *(_DWORD *)(a1 + 280) = _mm_getcsr();
  JUMPOUT(0x180001477LL);
}


// ==================== 0x180001440: RtlCaptureContext ====================
void __stdcall RtlCaptureContext(PCONTEXT ContextRecord)
{
  DWORD64 v1; // rax
  DWORD64 v2; // rdx
  DWORD64 v3; // rbx
  DWORD64 v4; // rbp
  DWORD64 v5; // rdi
  DWORD64 v6; // rsi
  DWORD64 v7; // r8
  DWORD64 v8; // r9
  DWORD64 v9; // r10
  DWORD64 v10; // r11
  DWORD64 v11; // r12
  DWORD64 v12; // r13
  DWORD64 v13; // r14
  DWORD64 v14; // r15
  DWORD v15; // [rsp+0h] [rbp-8h]
  DWORD64 retaddr; // [rsp+8h] [rbp+0h]
  char v17; // [rsp+10h] [rbp+8h] BYREF

  ContextRecord->Rax = v1;
  ContextRecord->Rcx = (DWORD64)ContextRecord;
  ContextRecord->Rdx = v2;
  ContextRecord->R8 = v7;
  ContextRecord->R9 = v8;
  ContextRecord->R10 = v9;
  ContextRecord->R11 = v10;
  _fxsave(&ContextRecord->FltSave);
  ContextRecord->SegCs = __CS__;
  ContextRecord->SegDs = __DS__;
  ContextRecord->SegEs = __ES__;
  ContextRecord->SegSs = __SS__;
  ContextRecord->SegFs = __FS__;
  ContextRecord->SegGs = __GS__;
  ContextRecord->Rbx = v3;
  ContextRecord->Rbp = v4;
  ContextRecord->Rsi = v6;
  ContextRecord->Rdi = v5;
  ContextRecord->R12 = v11;
  ContextRecord->R13 = v12;
  ContextRecord->R14 = v13;
  ContextRecord->R15 = v14;
  ContextRecord->MxCsr = _mm_getcsr();
  ContextRecord->Rsp = (DWORD64)&v17;
  ContextRecord->Rip = retaddr;
  ContextRecord->EFlags = v15;
  ContextRecord->ContextFlags = 1048591;
}


// ==================== 0x180001500: RtlpCaptureContext2 ====================
void __fastcall RtlpCaptureContext2(__int64 a1)
{
  __int128 v1; // xmm6
  __int128 v2; // xmm7
  __int128 v3; // xmm8
  __int128 v4; // xmm9
  __int128 v5; // xmm10
  __int128 v6; // xmm11
  __int128 v7; // xmm12
  __int128 v8; // xmm13
  __int128 v9; // xmm14
  __int128 v10; // xmm15

  *(_DWORD *)(a1 + 258) = 0;
  *(_OWORD *)(a1 + 512) = v1;
  *(_OWORD *)(a1 + 528) = v2;
  *(_OWORD *)(a1 + 544) = v3;
  *(_OWORD *)(a1 + 560) = v4;
  *(_OWORD *)(a1 + 576) = v5;
  *(_OWORD *)(a1 + 592) = v6;
  *(_OWORD *)(a1 + 608) = v7;
  *(_OWORD *)(a1 + 624) = v8;
  *(_OWORD *)(a1 + 640) = v9;
  *(_OWORD *)(a1 + 656) = v10;
  *(_DWORD *)(a1 + 280) = _mm_getcsr();
  JUMPOUT(0x1800015BCLL);
}


// ==================== 0x180001580: RtlCaptureContext2 ====================
__int64 __fastcall RtlCaptureContext2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r14
  __int64 v14; // r15
  unsigned int v16; // [rsp+28h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  char v18; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 120) = v4;
  *(_QWORD *)(a1 + 128) = a1;
  *(_QWORD *)(a1 + 136) = a2;
  *(_QWORD *)(a1 + 184) = a3;
  *(_QWORD *)(a1 + 192) = a4;
  *(_QWORD *)(a1 + 200) = v9;
  *(_QWORD *)(a1 + 208) = v10;
  _fxsave((void *)(a1 + 256));
  *(_WORD *)(a1 + 56) = __CS__;
  *(_WORD *)(a1 + 58) = __DS__;
  *(_WORD *)(a1 + 60) = __ES__;
  *(_WORD *)(a1 + 66) = __SS__;
  *(_WORD *)(a1 + 62) = __FS__;
  *(_WORD *)(a1 + 64) = __GS__;
  *(_QWORD *)(a1 + 144) = v5;
  *(_QWORD *)(a1 + 160) = v6;
  *(_QWORD *)(a1 + 168) = v8;
  *(_QWORD *)(a1 + 176) = v7;
  *(_QWORD *)(a1 + 216) = v11;
  *(_QWORD *)(a1 + 224) = v12;
  *(_QWORD *)(a1 + 232) = v13;
  *(_QWORD *)(a1 + 240) = v14;
  *(_DWORD *)(a1 + 52) = _mm_getcsr();
  *(_QWORD *)(a1 + 152) = &v18;
  *(_QWORD *)(a1 + 248) = retaddr;
  *(_DWORD *)(a1 + 68) = v16;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 48) |= 0x10000Fu;
  return v16;
}


// ==================== 0x180001650: RtlRestoreContext ====================
void __cdecl RtlRestoreContext(PCONTEXT ContextRecord, struct _EXCEPTION_RECORD *ExceptionRecord)
{
  __int64 v2; // r8
  ULONG_PTR v3; // rax
  volatile __int32 *v4; // rbx
  __int32 v5; // r8d
  _DWORD v7[2]; // [rsp+4A0h] [rbp-50h] BYREF
  DWORD64 P2Home; // [rsp+4A8h] [rbp-48h]
  unsigned int v9; // [rsp+4B0h] [rbp-40h]
  int P3Home_high; // [rsp+4B4h] [rbp-3Ch]
  _QWORD _4C0[7]; // [rsp+4C0h] [rbp-30h] BYREF
  WORD SegCs; // [rsp+4F8h] [rbp+8h]
  DWORD EFlags; // [rsp+500h] [rbp+10h]
  DWORD64 Rsp; // [rsp+508h] [rbp+18h]
  WORD SegSs; // [rsp+510h] [rbp+20h]
  int v16; // [rsp+560h] [rbp+70h]
  int v17; // [rsp+568h] [rbp+78h]
  int v18; // [rsp+570h] [rbp+80h]
  int v19; // [rsp+578h] [rbp+88h]
  int v20; // [rsp+580h] [rbp+90h]
  int v21; // [rsp+588h] [rbp+98h]
  int v22; // [rsp+590h] [rbp+A0h]
  int v23; // [rsp+598h] [rbp+A8h]
  int v24; // [rsp+5A0h] [rbp+B0h]
  int v25; // [rsp+5A8h] [rbp+B8h]
  int v26; // [rsp+5B0h] [rbp+C0h]
  int v27; // [rsp+5B8h] [rbp+C8h]
  int v28; // [rsp+5C0h] [rbp+D0h]
  int v29; // [rsp+5C8h] [rbp+D8h]
  int v30; // [rsp+5D0h] [rbp+E0h]
  int v31; // [rsp+5D8h] [rbp+E8h]
  int v32; // [rsp+5E0h] [rbp+F0h]
  int v33; // [rsp+5E8h] [rbp+F8h]
  int v34; // [rsp+5F0h] [rbp+100h]
  int v35; // [rsp+5F8h] [rbp+108h]
  int v36; // [rsp+600h] [rbp+110h]
  int v37; // [rsp+608h] [rbp+118h]
  int v38; // [rsp+610h] [rbp+120h]
  int v39; // [rsp+618h] [rbp+128h]
  int v40; // [rsp+620h] [rbp+130h]
  int v41; // [rsp+628h] [rbp+138h]
  __int64 v42; // [rsp+630h] [rbp+140h]
  struct _CONTEXT v43; // 0:^0.1232

  if ( ExceptionRecord == nullptr )
  {
LABEL_6:
    if ( (ContextRecord->ContextFlags & 0xFFFFFF3F) == 0x10000F )
    {
      if ( (ContextRecord->ContextFlags & 0x100040) == 0x100040 )
      {
        v4 = (volatile __int32 *)((char *)&ContextRecord->1 + SLODWORD(ContextRecord[1].P3Home) + 464);
        v5 = _InterlockedExchange(v4 + 6, ContextRecord->MxCsr);
        _xrstor((void *)v4, MEMORY[0x7FFE03E0] & 0xFFFFFFFFFFFFFFFCuLL);
        *((_DWORD *)v4 + 6) = v5;
      }
      _fxrstor(&ContextRecord->FltSave);
      _mm_setcsr(ContextRecord->MxCsr);
      SegSs = ContextRecord->SegSs;
      Rsp = ContextRecord->Rsp;
      EFlags = ContextRecord->EFlags;
      SegCs = ContextRecord->SegCs;
      _4C0[6] = ContextRecord->Rip;
      __asm { iretq }
    }
    if ( (unsigned int)ZwContinue(ContextRecord, 0, v2, ExceptionRecord) == -1073740278 )
      __fastfail(0x30u);
    return;
  }
  if ( ExceptionRecord->ExceptionCode != -2147483607 || ExceptionRecord->NumberParameters == 0 )
  {
    if ( ExceptionRecord->ExceptionCode == -2147483610 )
    {
      v3 = ExceptionRecord->ExceptionInformation[0];
      ContextRecord->Rbx = *(_QWORD *)(v3 + 8);
      ContextRecord->Rsp = *(_QWORD *)(v3 + 16);
      ContextRecord->Rbp = *(_QWORD *)(v3 + 24);
      ContextRecord->Rsi = *(_QWORD *)(v3 + 32);
      ContextRecord->Rdi = *(_QWORD *)(v3 + 40);
      ContextRecord->R12 = *(_QWORD *)(v3 + 48);
      ContextRecord->R13 = *(_QWORD *)(v3 + 56);
      ContextRecord->R14 = *(_QWORD *)(v3 + 64);
      ContextRecord->R15 = *(_QWORD *)(v3 + 72);
      ContextRecord->Rip = *(_QWORD *)(v3 + 80);
      v2 = *(unsigned int *)(v3 + 88);
      ContextRecord->MxCsr = v2;
      ContextRecord->FltSave.MxCsr = v2;
      LOWORD(v2) = *(_WORD *)(v3 + 92);
      ContextRecord->FltSave.ControlWord = v2;
      ContextRecord->Xmm6 = *(M128A *)(v3 + 96);
      ContextRecord->Xmm7 = *(M128A *)(v3 + 112);
      ContextRecord->Xmm8 = *(M128A *)(v3 + 128);
      ContextRecord->Xmm9 = *(M128A *)(v3 + 144);
      ContextRecord->Xmm10 = *(M128A *)(v3 + 160);
      ContextRecord->Xmm11 = *(M128A *)(v3 + 176);
      ContextRecord->Xmm12 = *(M128A *)(v3 + 192);
      ContextRecord->Xmm13 = *(M128A *)(v3 + 208);
      ContextRecord->Xmm14 = *(M128A *)(v3 + 224);
      ContextRecord->Xmm15 = *(M128A *)(v3 + 240);
    }
    goto LABEL_6;
  }
  v43 = *ContextRecord;
  if ( (v43.ContextFlags & 0x100040) == 0x100040 )
  {
    v9 = (_DWORD)ContextRecord + 1232 - (unsigned int)v7 + LODWORD(ContextRecord[1].P3Home);
    P3Home_high = HIDWORD(ContextRecord[1].P3Home);
    P2Home = ContextRecord[1].P2Home;
    v7[0] = -1232;
    v7[1] = (_DWORD)ContextRecord + 1232 - (unsigned int)v7 + HIDWORD(ContextRecord[1].P1Home);
  }
  _4C0[3] = v43.Rsp;
  _4C0[0] = v43.Rip;
  RcFrameConsolidation(
    (_DWORD)ExceptionRecord,
    (unsigned int)RcFrameConsolidation,
    (unsigned int)_4C0,
    (_DWORD)ExceptionRecord,
    v16,
    v17,
    v18,
    v19,
    v20,
    v21,
    v22,
    v23,
    v24,
    v25,
    v26,
    v27,
    v28,
    v29,
    v30,
    v31,
    v32,
    v33,
    v34,
    v35,
    v36,
    v37,
    v38,
    v39,
    v40,
    v41,
    v42);
}


// ==================== 0x1800019b0: RcFrameConsolidation ====================
void __fastcall RcFrameConsolidation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        __int64 a31,
        __int64 a32)
{
  volatile __int32 *v32; // rbx
  __int32 v33; // r8d
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]
  void *v35; // [rsp+F8h] [rbp+F8h]

  v35 = (void *)(*(__int64 (**)(void))(a1 + 32))();
  if ( (a6 & 0xFFFFFF3F) == 0x10000F )
  {
    if ( (a6 & 0x100040) == 0x100040 )
    {
      v32 = (volatile __int32 *)((char *)&STACK[0x2D0] + SLODWORD(STACK[0x4E0]));
      v33 = _InterlockedExchange(v32 + 6, SHIDWORD(a6));
      _xrstor((void *)v32, MEMORY[0x7FFE03E0] & 0xFFFFFFFFFFFFFFFCuLL);
      *((_DWORD *)v32 + 6) = v33;
    }
    _fxrstor(&a32);
    _mm_setcsr(HIDWORD(a6));
    retaddr = v35;
    __asm { iretq }
    JUMPOUT(0x180001B38LL);
  }
  JUMPOUT(0x1800017A8LL);
}


// ==================== 0x180001b40: RtlpGuardSynchronizeRestorePc ====================
void RtlpGuardSynchronizeRestorePc()
{
  ;
}


// ==================== 0x180001b50: RtlRaiseNoncontinuableException ====================
__int64 __fastcall RtlRaiseNoncontinuableException(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v4; // [rsp+28h] [rbp-10h]
  __int64 v5; // [rsp+30h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+40h] [rbp+8h] BYREF

  RtlpCaptureContext(a2);
  *(_QWORD *)(v5 + 152) = &v7;
  *(_QWORD *)(v5 + 248) = retaddr;
  if ( *(_QWORD *)(v4 + 16) == -1 )
    *(_QWORD *)(v4 + 16) = *(_QWORD *)(v5 + 248);
  if ( v2 == 0 || NtCurrentPeb()->BeingDebugged != 0 )
    return ((__int64 (__fastcall *)())ZwRaiseException)();
  else
    return ((__int64 (__fastcall *)())RtlDispatchException)();
}


// ==================== 0x180001bd0: DbgBreakPoint ====================
void __noreturn DbgBreakPoint()
{
  __debugbreak();
}


// ==================== 0x180001be0: DbgUserBreakPoint ====================
void __noreturn DbgUserBreakPoint()
{
  __debugbreak();
}


// ==================== 0x180001bf0: DbgBreakPointWithStatus ====================
void __noreturn DbgBreakPointWithStatus()
{
  __debugbreak();
}


// ==================== 0x180001c00: DebugPrint ====================
void __noreturn DebugPrint()
{
  __asm { int     2Dh; Windows NT - eax = 1: debug print }
  __debugbreak();
}


// ==================== 0x180001c20: DebugPrompt ====================
void __noreturn DebugPrompt()
{
  __asm { int     2Dh; Windows NT - eax = 2: debug prompt }
  __debugbreak();
}


// ==================== 0x180001e20: _local_unwind ====================
void __fastcall local_unwind(void *a1, void *a2)
{
  RtlUnwind(a1, a2, nullptr, nullptr);
}


// ==================== 0x180001e50: _wcsicmp ====================
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  const wchar_t *v2; // r9
  signed __int64 v3; // r8
  unsigned __int16 v4; // dx
  wchar_t v5; // cx

  v2 = String2;
  v3 = (char *)String1 - (char *)String2;
  do
  {
    v4 = *(const wchar_t *)((char *)v2 + v3) + 32;
    if ( (unsigned __int16)(*(const wchar_t *)((char *)v2 + v3) - 65) > 0x19u )
      v4 = *(const wchar_t *)((char *)v2 + v3);
    v5 = *v2 + 32;
    if ( (unsigned __int16)(*v2 - 65) > 0x19u )
      v5 = *v2;
    ++v2;
  }
  while ( v4 != 0 && v4 == v5 );
  return v4 - v5;
}


// ==================== 0x180001eb0: _wcsnicmp ====================
int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  size_t v4; // r11
  int v5; // ecx
  const wchar_t *v6; // r10
  signed __int64 v7; // r9
  unsigned __int16 v8; // dx
  wchar_t v9; // r8

  v4 = MaxCount;
  v5 = 0;
  v6 = String2;
  if ( MaxCount != 0 )
  {
    v7 = (char *)String1 - (char *)String2;
    do
    {
      v8 = *(const wchar_t *)((char *)v6 + v7) + 32;
      if ( (unsigned __int16)(*(const wchar_t *)((char *)v6 + v7) - 65) > 0x19u )
        v8 = *(const wchar_t *)((char *)v6 + v7);
      v9 = *v6 + 32;
      if ( (unsigned __int16)(*v6 - 65) > 0x19u )
        v9 = *v6;
      ++v6;
      --v4;
    }
    while ( v4 != 0 && v8 != 0 && v8 == v9 );
    return v8 - v9;
  }
  return v5;
}


// ==================== 0x180001f30: qsort ====================
void __cdecl qsort(
        void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  char *v8; // r15
  __int64 v9; // rcx
  size_t v10; // rbx
  char *v11; // rbx
  char *i; // rdi
  int v13; // eax
  char *v14; // rcx
  size_t v15; // r8
  _BYTE *v16; // rdx
  __int64 v17; // rbx
  char v18; // cl
  size_t v19; // rbx
  char *v20; // rdi
  _BYTE *v21; // r8
  size_t v22; // r9
  char v23; // cl
  size_t v24; // r8
  _BYTE *v25; // rdx
  char *v26; // r9
  char v27; // cl
  size_t v28; // r8
  _BYTE *v29; // rdx
  __int64 v30; // r9
  char v31; // cl
  char *v32; // rbx
  char *v33; // rsi
  unsigned __int64 v34; // rbp
  char *v35; // rdx
  signed __int64 v36; // r9
  char v37; // cl
  char *v38; // rax
  __int64 v39; // [rsp+30h] [rbp-448h]
  _QWORD v40[62]; // [rsp+40h] [rbp-438h] BYREF
  _QWORD v41[62]; // [rsp+230h] [rbp-248h] BYREF

  memset$thunk$772440563353939046(v40, 0, 0x1F0u);
  memset$thunk$772440563353939046(v41, 0, 0x1F0u);
  if ( (Base != nullptr || NumOfElements == 0) && SizeOfElements != 0 && CompareFunction != nullptr )
  {
    if ( NumOfElements >= 2 )
    {
      v8 = (char *)Base + SizeOfElements * (NumOfElements - 1);
      v9 = 0;
      v39 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v10 = (v8 - (_BYTE *)Base) / SizeOfElements + 1;
          if ( v10 <= 8 )
          {
            if ( v8 > Base )
            {
              do
              {
                v11 = (char *)Base;
                for ( i = (char *)Base + SizeOfElements; i <= v8; v11 = v14 )
                {
                  v13 = ((__int64 (__fastcall *)(char *, char *))CompareFunction)(i, v11);
                  v14 = i;
                  if ( v13 <= 0 )
                    v14 = v11;
                  i += SizeOfElements;
                }
                v15 = SizeOfElements;
                v16 = v8;
                if ( v11 != v8 )
                {
                  v17 = v11 - v8;
                  do
                  {
                    v18 = v16[v17];
                    v16[v17] = *v16;
                    *v16++ = v18;
                    --v15;
                  }
                  while ( v15 != 0 );
                }
                v8 -= SizeOfElements;
              }
              while ( v8 > Base );
              v9 = v39;
            }
            goto LABEL_18;
          }
          v19 = SizeOfElements * (v10 >> 1);
          v20 = (char *)Base + v19;
          if ( ((int (__fastcall *)(void *, char *))CompareFunction)(Base, (char *)Base + v19) > 0 )
          {
            v22 = SizeOfElements;
            v21 = (char *)Base + v19;
            if ( Base != v20 )
            {
              do
              {
                v23 = v21[-v19];
                v21[-v19] = *v21;
                *v21++ = v23;
                --v22;
              }
              while ( v22 != 0 );
            }
          }
          if ( ((int (__fastcall *)(void *, char *, _BYTE *, size_t))CompareFunction)(Base, v8, v21, v22) > 0 )
          {
            v24 = SizeOfElements;
            v25 = v8;
            if ( Base != v8 )
            {
              v26 = (char *)((_BYTE *)Base - v8);
              do
              {
                v27 = v25[(_QWORD)v26];
                v25[(_QWORD)v26] = *v25;
                *v25++ = v27;
                --v24;
              }
              while ( v24 != 0 );
            }
          }
          if ( ((int (__fastcall *)(char *, char *, size_t))CompareFunction)((char *)Base + v19, v8, v24) > 0 )
          {
            v28 = SizeOfElements;
            v29 = v8;
            if ( v20 != v8 )
            {
              v30 = v20 - v8;
              do
              {
                v31 = v29[v30];
                v29[v30] = *v29;
                *v29++ = v31;
                --v28;
              }
              while ( v28 != 0 );
            }
          }
          v32 = (char *)Base;
          v33 = v8;
          while ( 1 )
          {
            if ( v20 > v32 )
            {
              while ( 1 )
              {
                v32 += SizeOfElements;
                if ( v32 >= v20 )
                  break;
                if ( ((int (__fastcall *)(char *, char *, size_t))CompareFunction)(v32, v20, v28) > 0 )
                  goto LABEL_38;
              }
            }
            do
              v32 += SizeOfElements;
            while ( v32 <= v8 && ((int (__fastcall *)(char *, char *, size_t))CompareFunction)(v32, v20, v28) <= 0 );
            do
            {
LABEL_38:
              v34 = (unsigned __int64)v33;
              v33 -= SizeOfElements;
            }
            while ( v33 > v20 && ((int (__fastcall *)(char *, char *))CompareFunction)(v33, v20) > 0 );
            if ( v33 < v32 )
              break;
            v28 = SizeOfElements;
            v35 = v33;
            if ( v33 != v32 )
            {
              v36 = v32 - v33;
              do
              {
                v37 = v35[v36];
                v35[v36] = *v35;
                *v35++ = v37;
                --v28;
              }
              while ( v28 != 0 );
            }
            v38 = v32;
            if ( v20 != v33 )
              v38 = v20;
            v20 = v38;
          }
          if ( (unsigned __int64)v20 < v34 )
          {
            while ( 1 )
            {
              v34 -= SizeOfElements;
              if ( v34 <= (unsigned __int64)v20 )
                break;
              if ( ((unsigned int (__fastcall *)(unsigned __int64, char *))CompareFunction)(v34, v20) != 0 )
                goto LABEL_53;
            }
          }
          do
            v34 -= SizeOfElements;
          while ( v34 > (unsigned __int64)Base
               && ((unsigned int (__fastcall *)(unsigned __int64, char *))CompareFunction)(v34, v20) == 0 );
LABEL_53:
          v9 = v39;
          if ( (__int64)(v34 - (_QWORD)Base) >= v8 - v32 )
            break;
          if ( v32 < v8 )
          {
            v40[v39] = v32;
            v41[v39] = v8;
            v9 = ++v39;
          }
          if ( (unsigned __int64)Base >= v34 )
          {
LABEL_18:
            v39 = --v9;
            if ( v9 < 0 )
              return;
            Base = (void *)v40[v9];
            v8 = (char *)v41[v9];
          }
          else
          {
            v8 = (char *)v34;
          }
        }
        if ( (unsigned __int64)Base < v34 )
        {
          v40[v39] = Base;
          v41[v39] = v34;
          v9 = ++v39;
        }
        if ( v32 >= v8 )
          goto LABEL_18;
        Base = v32;
      }
    }
  }
  else
  {
    invalid_parameter();
  }
}


// ==================== 0x1800022f0: wcscmp ====================
int __cdecl wcscmp(const wchar_t *String1, const wchar_t *String2)
{
  int v2; // eax
  unsigned int v3; // r8d
  signed __int64 v4; // rcx

  v2 = *String2;
  v3 = *String1 - v2;
  if ( v3 == 0 )
  {
    v4 = (char *)String1 - (char *)String2;
    do
    {
      if ( (_WORD)v2 == 0 )
        break;
      v2 = *++String2;
      v3 = *(const wchar_t *)((char *)String2 + v4) - v2;
    }
    while ( v3 == 0 );
  }
  return ((int)v3 > 0) - (v3 >> 31);
}


// ==================== 0x180002330: wcsncmp ====================
int __cdecl wcsncmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  if ( MaxCount == 0 )
    return 0;
  while ( --MaxCount != 0 && *String1 != 0 && *String1 == *String2 )
  {
    ++String1;
    ++String2;
  }
  return *String1 - *String2;
}


// ==================== 0x180002364: bsearch ====================
void *__cdecl bsearch(
        const void *Key,
        const void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  size_t v6; // rsi
  char *v7; // rdi
  char *v8; // rbx
  size_t v10; // rbp
  bool v11; // zf
  char *v12; // r14
  int v13; // eax

  v6 = NumOfElements;
  v7 = (char *)Base + SizeOfElements * (NumOfElements - 1);
  v8 = (char *)Base;
  if ( (Base != nullptr || NumOfElements == 0) && SizeOfElements != 0 && CompareFunction != nullptr )
  {
    while ( v8 <= v7 )
    {
      v10 = v6 >> 1;
      if ( v6 >> 1 == 0 )
      {
        if ( v6 == 0 )
          return nullptr;
        if ( ((unsigned int (__fastcall *)(const void *, char *))CompareFunction)(Key, v8) != 0 )
          return nullptr;
        return v8;
      }
      v11 = (v6 & 1) == 0;
      v6 = v10 - 1;
      if ( !v11 )
        v6 = v10;
      v12 = &v8[SizeOfElements * v6];
      v13 = ((__int64 (__fastcall *)(const void *, char *))CompareFunction)(Key, v12);
      if ( v13 == 0 )
        return &v8[SizeOfElements * v6];
      if ( v13 >= 0 )
      {
        v8 = &v12[SizeOfElements];
        v6 = v10;
      }
      else
      {
        v7 = &v12[-SizeOfElements];
      }
    }
  }
  else
  {
    invalid_parameter();
  }
  return nullptr;
}


// ==================== 0x180002460: strrchr ====================
char *__cdecl strrchr(const char *Str, int Ch)
{
  char *v2; // r9
  __m128i *v3; // r8
  __m128i *v4; // rdx
  unsigned int j; // eax
  __m128i *v7; // r10
  int v8; // r11d
  __m128i v9; // xmm3
  unsigned int v10; // edx
  int i; // ebx
  unsigned int v12; // ecx
  char *v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  char *v16; // rcx
  __m128i v17; // xmm0
  unsigned __int8 v18; // zf
  int v19; // ecx

  v2 = nullptr;
  v3 = (__m128i *)Str;
  if ( (_BYTE)Ch != 0 )
  {
    if ( (_isa_info & 8) != 0 )
    {
      while ( ((unsigned __int8)v3 & 0xF) != 0 )
      {
        if ( v3->m128i_i8[0] == (_BYTE)Ch )
          v2 = (char *)v3;
        if ( v3->m128i_i8[0] == 0 )
          return v2;
        v3 = (__m128i *)((char *)v3 + 1);
      }
      v17 = _mm_cvtsi32_si128((unsigned __int8)Ch);
      while ( 1 )
      {
        v19 = _mm_cmpistri(v17, *v3, 64);
        v18 = _mm_cmpistrz(v17, *v3, 64);
        if ( _mm_cmpistrc(v17, *v3, 64) )
        {
          v2 = &v3->m128i_i8[v19];
          v18 = _mm_cmpistrz(v17, *v3, 64);
        }
        if ( v18 )
          break;
        ++v3;
      }
    }
    else
    {
      v7 = (__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL);
      v8 = -1 << ((unsigned __int8)Str & 0xF);
      v9 = _mm_shuffle_epi32(
             _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int8)Ch | ((unsigned __int8)Ch << 8)), 0),
             0);
      v10 = v8 & _mm_movemask_epi8(_mm_cmpeq_epi8(v9, *(__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL)));
      for ( i = v8
              & _mm_movemask_epi8(_mm_cmpeq_epi8(*(__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL), (__m128i)0LL));
            i == 0;
            v10 = _mm_movemask_epi8(_mm_cmpeq_epi8(*v7, v9)) )
      {
        _BitScanReverse(&v12, v10);
        v13 = &v7->m128i_i8[v12];
        if ( v10 != 0 )
          v2 = v13;
        i = _mm_movemask_epi8(_mm_cmpeq_epi8(*++v7, (__m128i)0LL));
      }
      v14 = ((i & -i) - 1) & v10;
      _BitScanReverse(&v15, v14);
      v16 = &v7->m128i_i8[v15];
      if ( v14 != 0 )
        return v16;
    }
    return v2;
  }
  else
  {
    v4 = (__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL);
    for ( j = (-1 << ((unsigned __int8)Str & 0xF))
            & _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *(__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL)));
          j == 0;
          j = _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *v4)) )
    {
      ++v4;
    }
    _BitScanForward(&j, j);
    return &v4->m128i_i8[j];
  }
}


// ==================== 0x1800025a4: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  char IsProcessorFeaturePresent; // bl
  char v1; // al
  char v2; // dl
  char v3; // bl
  char v4; // al
  char v5; // dl
  char v6; // bl
  char v7; // al
  char v8; // dl

  IsProcessorFeaturePresent = RtlIsProcessorFeaturePresent(38);
  v1 = RtlIsProcessorFeaturePresent(42);
  v2 = IsProcessorFeaturePresent != 0 ? 10 : 2;
  if ( v1 == 0 )
    v2 = IsProcessorFeaturePresent != 0 ? 8 : 0;
  v3 = v2;
  v4 = RtlIsProcessorFeaturePresent(39);
  v5 = v3 | 4;
  if ( v4 == 0 )
    v5 = v3;
  v6 = v5;
  v7 = RtlIsProcessorFeaturePresent(40);
  v8 = v6 | 0x10;
  if ( v7 == 0 )
    v8 = v6;
  _isa_info = v8 | 1;
  return 0;
}


// ==================== 0x1800026b8: wcslen ====================
size_t __cdecl wcslen(const wchar_t *String)
{
  __int64 v2; // rcx
  __m256i *i; // rdx
  unsigned __int64 v4; // r10
  const wchar_t *v5; // rax
  size_t v6; // rdx
  unsigned __int64 v7; // r10
  const wchar_t *v8; // rax

  v2 = (unsigned __int8)String & 1;
  i = (__m256i *)String;
  if ( (_isa_info & 0x10) != 0 )
  {
    if ( v2 != 0 )
    {
      while ( i->m256i_i16[0] != 0 )
        i = (__m256i *)((char *)i + 2);
      return ((char *)i - (char *)String) >> 1;
    }
    v4 = ((32LL - ((unsigned __int8)String & 0x1F)) & (unsigned __int64)-(__int64)(((unsigned __int8)String & 0x1F) != 0)) >> 1;
    v5 = &String[v4];
    if ( String != v5 )
    {
      do
      {
        if ( i->m256i_i16[0] == 0 )
          break;
        i = (__m256i *)((char *)i + 2);
      }
      while ( i != (__m256i *)v5 );
    }
    v6 = ((char *)i - (char *)String) >> 1;
    if ( v6 == v4 )
    {
      for ( i = (__m256i *)&String[v6]; _mm256_movemask_epi8(_mm256_cmpeq_epi16((__m256i)0LL, *i)) == 0; ++i )
        ;
      while ( i->m256i_i16[0] != 0 )
        i = (__m256i *)((char *)i + 2);
      return ((char *)i - (char *)String) >> 1;
    }
  }
  else
  {
    if ( v2 != 0 )
    {
      while ( i->m256i_i16[0] != 0 )
        i = (__m256i *)((char *)i + 2);
      return ((char *)i - (char *)String) >> 1;
    }
    v7 = ((16LL - ((unsigned __int8)String & 0xF)) & (unsigned __int64)-(__int64)(((unsigned __int8)String & 0xF) != 0)) >> 1;
    v8 = &String[v7];
    if ( String != v8 )
    {
      do
      {
        if ( i->m256i_i16[0] == 0 )
          break;
        i = (__m256i *)((char *)i + 2);
      }
      while ( i != (__m256i *)v8 );
    }
    v6 = ((char *)i - (char *)String) >> 1;
    if ( v6 == v7 )
    {
      for ( i = (__m256i *)&String[v6];
            _mm_movemask_epi8(_mm_cmpeq_epi16((__m128i)0LL, *(__m128i *)i->m256i_i8)) == 0;
            i = (__m256i *)((char *)i + 16) )
      {
        ;
      }
      while ( i->m256i_i16[0] != 0 )
        i = (__m256i *)((char *)i + 2);
      return ((char *)i - (char *)String) >> 1;
    }
  }
  return v6;
}


// ==================== 0x1800027d8: _vsnprintf ====================
int __cdecl vsnprintf(char *const Buffer, const size_t BufferCount, const char *const Format, va_list ArgList)
{
  return vsnprintf_l(Buffer, BufferCount, Format, nullptr, ArgList);
}


// ==================== 0x1800027f4: _vsnprintf_l ====================
int __cdecl vsnprintf_l(
        char *const Buffer,
        const size_t BufferCount,
        const char *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  int v6; // edi
  FILE File; // [rsp+30h] [rbp-30h] BYREF

  *(&File._cnt + 1) = 0;
  memset(&File._file, 0, 20);
  if ( Format != nullptr )
  {
    if ( BufferCount == 0 )
    {
LABEL_5:
      File._cnt = BufferCount;
      goto LABEL_6;
    }
    if ( Buffer != nullptr )
    {
      File._cnt = 0x7FFFFFFF;
      if ( BufferCount <= 0x7FFFFFFF )
        goto LABEL_5;
LABEL_6:
      File._flag = 66;
      File._base = Buffer;
      File._ptr = Buffer;
      v6 = output_l(&File, Format, Locale, ArgList);
      if ( Buffer != nullptr )
      {
        if ( --File._cnt < 0 )
          flsbuf(0, &File);
        else
          *File._ptr = 0;
      }
      return v6;
    }
  }
  invalid_parameter();
  return -1;
}


// ==================== 0x1800028c0: _NLG_Notify ====================
__int64 __fastcall NLG_Notify(__int64 a1, __int64 a2, __int64 a3)
{
  return _NLG_Dispatch2(a1, a2, a3, 429065504);
}


// ==================== 0x1800028e0: __NLG_Dispatch2 ====================
void _NLG_Dispatch2()
{
  ;
}


// ==================== 0x1800028f0: __NLG_Return2 ====================
void _NLG_Return2()
{
  ;
}


// ==================== 0x1800028f8: __except_validate_context_record ====================
BOOL (__stdcall *_except_validate_context_record())(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  return VertpEntry;
}


// ==================== 0x180002958: _flsbuf ====================
int __cdecl flsbuf(int Ch, FILE *File)
{
  File->_flag |= 0x20u;
  return -1;
}


// ==================== 0x180002968: _output_l ====================
__int64 __fastcall output_l(__int64 a1, char *a2, __int64 a3, wchar_t *a4)
{
  int v5; // r15d
  int v6; // r13d
  int v7; // esi
  wchar_t *v8; // rbx
  wchar_t *v10; // rdi
  char v11; // r9
  int v12; // r14d
  unsigned int v13; // r10d
  wchar_t *v14; // r8
  int v15; // ecx
  __int64 i; // rcx
  unsigned __int64 v17; // r10
  wchar_t *v18; // rdi
  __int64 v19; // rax
  unsigned __int16 *v20; // rdx
  const wchar_t *v21; // rax
  int v22; // eax
  __int64 v23; // rax
  unsigned __int64 v24; // r8
  int v25; // ecx
  char v26; // si
  int v27; // r9d
  int v28; // eax
  int v29; // edx
  int v30; // eax
  bool v31; // zf
  unsigned int v32; // r14d
  unsigned int v33; // esi
  __int64 v34; // rcx
  __int64 v35; // r14
  int v36; // edi
  wchar_t *v37; // r14
  wchar_t v38; // r9
  __int64 v39; // rcx
  _WORD *v40; // rdi
  char v41; // cl
  int v42; // eax
  unsigned __int8 v43; // al
  int v45; // r8d
  int v46; // ecx
  int v47; // eax
  int v48; // r8d
  int v49; // [rsp+30h] [rbp-D0h]
  int v50; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v51[4]; // [rsp+38h] [rbp-C8h] BYREF
  int SizeConverted; // [rsp+3Ch] [rbp-C4h] BYREF
  int v53; // [rsp+40h] [rbp-C0h]
  unsigned int v54; // [rsp+44h] [rbp-BCh]
  int v55; // [rsp+48h] [rbp-B8h]
  wchar_t *v56; // [rsp+50h] [rbp-B0h]
  int v57; // [rsp+58h] [rbp-A8h]
  int v58; // [rsp+5Ch] [rbp-A4h]
  __int64 v59; // [rsp+60h] [rbp-A0h]
  int v60; // [rsp+68h] [rbp-98h] BYREF
  char MbCh[144]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v62; // [rsp+100h] [rbp+0h] BYREF
  char v63; // [rsp+26Fh] [rbp+16Fh] BYREF
  char v64[8]; // [rsp+270h] [rbp+170h] BYREF

  v59 = a1;
  v56 = a4;
  v58 = 0;
  v5 = 0;
  v55 = 0;
  v6 = 0;
  v7 = 0;
  v49 = 0;
  v57 = 0;
  v8 = nullptr;
  v10 = a4;
  memset$thunk$772440563353939046(MbCh, 0, 0x200u);
  v53 = 0;
  if ( a1 != 0 && a2 != nullptr )
  {
    v11 = *a2;
    v12 = 0;
    v50 = 0;
    v13 = 0;
    SizeConverted = 0;
    if ( v11 != 0 )
    {
      do
      {
        ++a2;
        v14 = v10;
        if ( v12 < 0 )
          return (unsigned int)v12;
        if ( (unsigned __int8)(v11 - 32) > 0x5Au )
          v15 = 0;
        else
          v15 = _lookuptable[v11 - 32] & 0xF;
        v13 = _lookuptable[v13 + 8 * v15] >> 4;
        v54 = v13;
        i = v13;
        switch ( v13 )
        {
          case 0u:
            goto LABEL_165;
          case 1u:
            v57 = 0;
            v7 = 0;
            v55 = 0;
            v5 = 0;
            v49 = 0;
            v6 = -1;
            v53 = 0;
            goto LABEL_168;
          case 2u:
            switch ( v11 )
            {
              case ' ':
                v5 |= 2u;
                break;
              case '#':
                v5 |= 0x80u;
                break;
              case '+':
                v5 |= 1u;
                break;
              case '-':
                v5 |= 4u;
                break;
              case '0':
                v5 |= 8u;
                break;
              default:
                break;
            }
            goto LABEL_168;
          case 3u:
            if ( v11 == 42 )
            {
              v45 = *(_DWORD *)v10;
              v56 = v10 + 4;
              v46 = v45;
              if ( v45 < 0 )
                v5 |= 4u;
              v47 = v45;
              v48 = -v45;
              if ( v47 >= 0 )
                v48 = v46;
              v55 = v48;
            }
            else
            {
              v55 = v11 + 2 * (5 * v55 - 24);
            }
            goto LABEL_168;
          case 4u:
            v6 = 0;
            goto LABEL_168;
          case 5u:
            if ( v11 == 42 )
            {
              v6 = *(_DWORD *)v10;
              v56 = v10 + 4;
              if ( v6 < 0 )
                v6 = -1;
            }
            else
            {
              v6 = v11 + 2 * (5 * v6 - 24);
            }
            goto LABEL_168;
          default:
            break;
        }
        i = v13 - 6;
        if ( v13 == 6 )
        {
          switch ( v11 )
          {
            case 'I':
            case 'j':
            case 't':
            case 'z':
              v5 |= 0x8000u;
              if ( v11 == 73 )
              {
                if ( *a2 == 54 )
                {
                  if ( a2[1] != 52 )
                    goto LABEL_162;
                  a2 += 2;
                }
                else
                {
                  if ( *a2 != 51 || a2[1] != 50 )
                  {
LABEL_162:
                    v43 = *a2 - 88;
                    if ( v43 <= 0x20u )
                    {
                      i = 0x120821001LL;
                      if ( _bittest64(&i, v43) )
                        break;
                    }
                    v54 = 0;
LABEL_165:
                    LOBYTE(i) = v11;
                    v53 = 0;
                    write_char(i, v59, &v50);
LABEL_166:
                    v12 = v50;
                    goto LABEL_167;
                  }
                  a2 += 2;
                  v5 &= ~0x8000u;
                }
              }
              else if ( v11 != 106 )
              {
                goto LABEL_162;
              }
              break;
            case 'h':
              v5 |= 0x20u;
              break;
            case 'l':
              v41 = *a2;
              if ( *a2 == 108 )
                ++a2;
              v42 = 4096;
              if ( v41 != 108 )
                v42 = 16;
              v5 |= v42;
              break;
            case 'w':
              v5 |= 0x800u;
              break;
            default:
              break;
          }
        }
        else if ( v13 == 7 )
        {
          switch ( v11 )
          {
            case 'C':
              if ( (v5 & 0x830) == 0 )
                v5 |= 0x800u;
              goto LABEL_51;
            case 'S':
              if ( (v5 & 0x830) == 0 )
                v5 |= 0x800u;
LABEL_43:
              v8 = *(wchar_t **)v10;
              i = (unsigned int)v6;
              if ( v6 == -1 )
                i = 0x7FFFFFFF;
              v56 = v10 + 4;
              if ( (v5 & 0x810) != 0 )
              {
                v21 = v8;
                if ( v8 == nullptr )
                {
                  v8 = L"(null)";
                  v21 = L"(null)";
                }
                v53 = 1;
                while ( (_DWORD)i != 0 )
                {
                  i = (unsigned int)(i - 1);
                  if ( *v21 == 0 )
                    break;
                  ++v21;
                }
                v23 = v21 - v8;
              }
              else
              {
                v23 = (__int64)"(null)";
                if ( v8 != nullptr )
                  v23 = (__int64)v8;
                v8 = (wchar_t *)v23;
                while ( (_DWORD)i != 0 )
                {
                  i = (unsigned int)(i - 1);
                  if ( *(_BYTE *)v23 == 0 )
                    break;
                  ++v23;
                }
                LODWORD(v23) = v23 - (_DWORD)v8;
              }
              SizeConverted = v23;
              goto LABEL_107;
            case 'X':
LABEL_76:
              v22 = 7;
LABEL_77:
              v58 = v22;
              if ( (v5 & 0x80u) != 0 )
              {
                v51[0] = 48;
                v51[1] = v22 + 81;
                v7 = 2;
              }
              v17 = 16;
              goto LABEL_26;
            case 'Z':
              v20 = *(unsigned __int16 **)v10;
              v56 = v10 + 4;
              if ( v20 != nullptr && (v8 = *((wchar_t **)v20 + 1)) != nullptr )
              {
                if ( v20[1] < *v20 )
                  goto LABEL_193;
                i = *v20;
                if ( (v5 & 0x800) != 0 )
                {
                  if ( (*v20 & 1) != 0 || ((unsigned __int8)v8 & 1) != 0 )
                    goto LABEL_193;
                  v53 = 1;
                  i = (unsigned int)i >> 1;
                }
                else
                {
                  v53 = 0;
                }
              }
              else
              {
                i = -1;
                v8 = (wchar_t *)"(null)";
                do
                  ++i;
                while ( aNull[i] != 0 );
              }
              SizeConverted = i;
              goto LABEL_107;
            case 'c':
LABEL_51:
              v56 = v10 + 4;
              if ( (v5 & 0x810) != 0 )
              {
                if ( wctomb_s(&SizeConverted, MbCh, 0x200u, *v10) != 0 )
                  v57 = 1;
              }
              else
              {
                MbCh[0] = *(_BYTE *)v10;
                SizeConverted = 1;
              }
              v8 = (wchar_t *)MbCh;
              goto LABEL_107;
            case 'd':
            case 'i':
              v5 |= 0x40u;
              goto LABEL_25;
            case 'n':
              v56 = v10 + 4;
              v40 = *(_WORD **)v10;
              if ( get_printf_count_output() == 0 )
                goto LABEL_193;
              if ( (v5 & 0x20) != 0 )
                *v40 = v12;
              else
                *(_DWORD *)v40 = v12;
              v57 = 1;
              goto LABEL_167;
            case 'o':
              v17 = 8;
              if ( (v5 & 0x80u) != 0 )
                v5 |= 0x200u;
              goto LABEL_26;
            case 'p':
              v6 = 16;
              v5 |= 0x8000u;
              goto LABEL_76;
            case 's':
              goto LABEL_43;
            case 'u':
LABEL_25:
              v17 = 10;
LABEL_26:
              v18 = v10 + 4;
              v56 = v18;
              if ( (v5 & 0x8000) != 0 || (v5 & 0x1000) != 0 )
              {
                v19 = *(_QWORD *)v14;
                if ( (v5 & 0x40) != 0 )
                  goto LABEL_88;
LABEL_91:
                v24 = (unsigned int)v19;
                if ( (v5 & 0x9000) != 0 )
                  v24 = v19;
                if ( v6 >= 0 )
                {
                  v5 &= ~8u;
                  if ( v6 > 512 )
                    v6 = 512;
                }
                else
                {
                  v6 = 1;
                }
                v25 = v24 != 0 ? v7 : 0;
                v26 = v58;
                v49 = v25;
                v27 = v25;
                for ( i = (__int64)&v63; ; --i )
                {
                  v28 = v6--;
                  if ( v28 <= 0 && v24 == 0 )
                    break;
                  v29 = v24 % v17 + 48;
                  v24 /= v17;
                  if ( v29 > 57 )
                    LOBYTE(v29) = v26 + v29;
                  *(_BYTE *)i = v29;
                }
                v7 = v27;
                v30 = (unsigned int)&v62 + 367 - i;
                v8 = (wchar_t *)(i + 1);
                SizeConverted = v30;
                if ( (v5 & 0x200) != 0 )
                {
                  if ( v30 == 0 || (v31 = *(_BYTE *)v8 == 48, v56 = v18, v49 = v27, !v31) )
                  {
                    v8 = (wchar_t *)i;
                    v56 = v18;
                    v49 = v27;
                    SizeConverted = v30 + 1;
                    v7 = v27;
                    *(_BYTE *)i = 48;
                  }
                }
                goto LABEL_107;
              }
              if ( (v5 & 0x20) != 0 )
              {
                if ( (v5 & 0x40) == 0 )
                {
                  v19 = *v14;
                  goto LABEL_91;
                }
                v19 = (__int16)*v14;
              }
              else
              {
                if ( (v5 & 0x40) == 0 )
                {
                  v19 = *(unsigned int *)v14;
                  goto LABEL_91;
                }
                v19 = *(int *)v14;
              }
LABEL_88:
              if ( v19 < 0 )
              {
                v19 = -v19;
                v5 |= 0x100u;
              }
              goto LABEL_91;
            case 'x':
              v22 = 39;
              goto LABEL_77;
            default:
LABEL_107:
              if ( v57 != 0 )
                goto LABEL_167;
              if ( (v5 & 0x40) == 0 )
                goto LABEL_116;
              if ( (v5 & 0x100) != 0 )
              {
                v51[0] = 45;
                goto LABEL_113;
              }
              if ( (v5 & 1) != 0 )
              {
                v51[0] = 43;
                goto LABEL_113;
              }
              if ( (v5 & 2) != 0 )
              {
                v51[0] = 32;
LABEL_113:
                v32 = 1;
                v49 = 1;
              }
              else
              {
LABEL_116:
                v32 = v49;
              }
              v33 = v55 - SizeConverted - v32;
              if ( (v5 & 0xC) == 0 )
              {
                LOBYTE(i) = 32;
                write_multi_char(i, v33, v59, &v50);
              }
              write_string(v51, v32, v59, &v50);
              v35 = v59;
              if ( (v5 & 0xC) == 8 )
              {
                LOBYTE(v34) = 48;
                write_multi_char(v34, v33, v59, &v50);
              }
              v36 = SizeConverted;
              if ( v53 != 0 && SizeConverted > 0 )
              {
                v60 = 0;
                v37 = v8;
                while ( 1 )
                {
                  v38 = *v37++;
                  --v36;
                  if ( wctomb_s(&v60, v64, 6u, v38) != 0 || v60 == 0 )
                    break;
                  write_string(v64, (unsigned int)v60, v59, &v50);
                  if ( v36 == 0 )
                    goto LABEL_130;
                }
                v12 = -1;
                v50 = -1;
              }
              else
              {
                write_string(v8, (unsigned int)SizeConverted, v35, &v50);
LABEL_130:
                v12 = v50;
              }
              if ( v12 >= 0 && (v5 & 4) != 0 )
              {
                LOBYTE(v39) = 32;
                write_multi_char(v39, v33, v59, &v50);
                v7 = v49;
                goto LABEL_166;
              }
              v7 = v49;
LABEL_167:
              v13 = v54;
              break;
          }
        }
LABEL_168:
        v11 = *a2;
        v10 = v56;
      }
      while ( *a2 != 0 );
    }
    return (unsigned int)v12;
  }
  else
  {
LABEL_193:
    invalid_parameter();
    return 0xFFFFFFFFLL;
  }
}


// ==================== 0x1800031e0: write_char ====================
void __fastcall write_char(unsigned __int8 a1, __int64 a2, _DWORD *a3)
{
  int v5; // eax

  if ( (*(_BYTE *)(a2 + 24) & 0x40) == 0 || *(_QWORD *)(a2 + 16) != 0 )
  {
    if ( --*(_DWORD *)(a2 + 8) < 0 )
    {
      v5 = flsbuf((char)a1, (FILE *)a2);
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)a2)++ = a1;
      v5 = a1;
    }
    if ( v5 == -1 )
      *a3 = -1;
    else
      ++*a3;
  }
  else
  {
    ++*a3;
  }
}


// ==================== 0x180003230: write_multi_char ====================
void __fastcall write_multi_char(unsigned __int8 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v6; // ebx

  if ( a2 > 0 )
  {
    v6 = a2;
    do
    {
      --v6;
      write_char(a1, a3, a4);
    }
    while ( *a4 != -1 && v6 > 0 );
  }
}


// ==================== 0x180003288: write_string ====================
void __fastcall write_string(unsigned __int8 *a1, int a2, __int64 a3, _DWORD *a4)
{
  int v6; // ebx

  v6 = a2;
  if ( (*(_BYTE *)(a3 + 24) & 0x40) == 0 || *(_QWORD *)(a3 + 16) != 0 )
  {
    if ( a2 > 0 )
    {
      do
      {
        --v6;
        write_char(*a1++, a3, a4);
        if ( *a4 == -1 )
        {
          if ( *errno() != 42 )
            return;
          write_char(0x3Fu, a3, a4);
        }
      }
      while ( v6 > 0 );
    }
  }
  else
  {
    *a4 += a2;
  }
}


// ==================== 0x180003318: _get_printf_count_output ====================
int __cdecl get_printf_count_output()
{
  return qword_180028D30 == (_security_cookie | 1);
}


// ==================== 0x180003338: _wctomb_s_l ====================
errno_t __cdecl wctomb_s_l(int *SizeConverted, char *MbCh, size_t SizeInBytes, wchar_t WCh, _locale_t Locale)
{
  int v7; // [rsp+48h] [rbp+10h] BYREF
  wchar_t v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = WCh;
  if ( MbCh != nullptr || SizeInBytes == 0 )
  {
    if ( SizeConverted != nullptr )
      *SizeConverted = -1;
    if ( SizeInBytes > 0x7FFFFFFF )
    {
      invalid_parameter();
      return 22;
    }
    if ( MbCh != nullptr )
    {
      v7 = 0;
      if ( (int)RtlUnicodeToMultiByteN(MbCh, (unsigned int)SizeInBytes, &v7, &v8, 2) < 0 )
      {
        *errno() = 42;
        return 42;
      }
      if ( SizeConverted != nullptr )
        *SizeConverted = v7;
    }
    else if ( SizeConverted != nullptr )
    {
      *SizeConverted = _mb_cur_max;
    }
  }
  else if ( SizeConverted != nullptr )
  {
    *SizeConverted = 0;
  }
  return 0;
}


// ==================== 0x1800033f4: wctomb_s ====================
errno_t __cdecl wctomb_s(int *SizeConverted, char *MbCh, rsize_t SizeInBytes, wchar_t WCh)
{
  return wctomb_s_l(SizeConverted, MbCh, SizeInBytes, WCh, nullptr);
}


// ==================== 0x180003410: wcscpy_s ====================
errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  errno_t v4; // ebx
  signed __int64 v5; // rcx
  wchar_t v6; // ax

  if ( Destination != nullptr && SizeInWords != 0 )
  {
    if ( Source != nullptr )
    {
      v5 = (char *)Destination - (char *)Source;
      while ( 1 )
      {
        v6 = *Source;
        *(const wchar_t *)((char *)Source + v5) = *Source;
        ++Source;
        if ( v6 == 0 )
          return 0;
        if ( --SizeInWords == 0 )
        {
          v4 = 34;
          goto LABEL_9;
        }
      }
    }
    else
    {
      v4 = 22;
LABEL_9:
      *Destination = 0;
      invalid_parameter();
      return v4;
    }
  }
  else
  {
    invalid_parameter();
    return 22;
  }
}


// ==================== 0x1800034a0: wcsncpy_s ====================
errno_t __cdecl wcsncpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source, rsize_t MaxCount)
{
  errno_t v5; // ebx
  wchar_t *v6; // r11
  rsize_t v7; // r10
  signed __int64 v8; // r11
  wchar_t v9; // ax
  signed __int64 v10; // r8
  wchar_t v11; // ax
  rsize_t v12; // rbx

  if ( MaxCount != 0 )
  {
    if ( Destination == nullptr )
      goto LABEL_4;
  }
  else if ( Destination == nullptr )
  {
    if ( SizeInWords != 0 )
    {
LABEL_4:
      invalid_parameter();
      return 22;
    }
    return 0;
  }
  if ( SizeInWords == 0 )
    goto LABEL_4;
  if ( MaxCount == 0 )
  {
    *Destination = 0;
    return 0;
  }
  if ( Source != nullptr )
  {
    v6 = Destination;
    v7 = SizeInWords;
    if ( MaxCount == -1 )
    {
      v8 = (char *)Destination - (char *)Source;
      while ( 1 )
      {
        v9 = *Source;
        *(const wchar_t *)((char *)Source + v8) = *Source;
        ++Source;
        if ( v9 == 0 )
          break;
        if ( --v7 == 0 )
          goto LABEL_25;
      }
    }
    else
    {
      v10 = (char *)Source - (char *)Destination;
      while ( 1 )
      {
        v11 = *(wchar_t *)((char *)v6 + v10);
        v12 = MaxCount;
        *v6++ = v11;
        if ( v11 == 0 )
          break;
        if ( --v7 != 0 && --MaxCount != 0 )
          continue;
        MaxCount = v12 - 1;
        if ( v7 == 0 )
          MaxCount = v12;
        if ( MaxCount == 0 )
          *v6 = 0;
LABEL_25:
        if ( v7 != 0 )
          return 0;
        if ( MaxCount == -1 )
        {
          Destination[SizeInWords - 1] = 0;
          return 80;
        }
        v5 = 34;
        goto LABEL_29;
      }
    }
    return 0;
  }
  v5 = 22;
LABEL_29:
  *Destination = 0;
  invalid_parameter();
  return v5;
}


// ==================== 0x1800035b0: LdrpIssueEnclaveCall ====================
__int64 __fastcall LdrpIssueEnclaveCall(__int64 (__fastcall *a1)(_QWORD), __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall *Key)(_QWORD); // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+80h] [rbp+18h]
  int v7; // [rsp+88h] [rbp+20h]

  v6 = a3;
  Key = a1;
  if ( NtCurrentTeb()->RanProcessInit != 0 || (result = VertpThreadInit(), v7 = result, (int)result >= 0) )
  {
    if ( (_DWORD)VertValidTargetCount != 0
      && bsearch(&Key, VertValidTargetTable, (unsigned int)VertValidTargetCount, 8u, VertpCompareTargets) != nullptr )
    {
      *a3 = Key(*a3);
      return 0;
    }
    else
    {
      return 3221225594LL;
    }
  }
  return result;
}


// ==================== 0x180003670: SetUnhandledExceptionFilter ====================
LPTOP_LEVEL_EXCEPTION_FILTER __stdcall SetUnhandledExceptionFilter(LPTOP_LEVEL_EXCEPTION_FILTER lpTopLevelExceptionFilter)
{
  return (LPTOP_LEVEL_EXCEPTION_FILTER)_InterlockedExchange64(
                                         &VertpUnhandledExceptionFilter,
                                         (__int64)lpTopLevelExceptionFilter);
}


// ==================== 0x180003690: VertpCompareTargets ====================
__int64 __fastcall VertpCompareTargets(_QWORD *a1, _QWORD *a2)
{
  if ( *a2 <= *a1 )
    return (unsigned int)-(*a2 < *a1);
  else
    return 1;
}


// ==================== 0x1800036ac: VertpSetupCallTargets ====================
__int64 VertpSetupCallTargets()
{
  __int64 v0; // rsi
  __int64 result; // rax
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // ecx
  void *v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 i; // rdi
  __int64 v11; // r14
  _QWORD v12[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+50h] [rbp-28h]
  char v14; // [rsp+80h] [rbp+8h] BYREF

  memset(v12, 0, sizeof(v12));
  v13 = 0;
  v0 = *(_QWORD *)(qword_18002CC30 + 48);
  result = RtlImageNtHeaderEx(0, v0, *(unsigned int *)(qword_18002CC30 + 64), &v14);
  if ( (int)result >= 0 )
  {
    v3 = RtlImageDirectoryEntryToData(v0, v2, 0, &v14);
    v4 = v3;
    if ( v3 != 0 )
    {
      v5 = *(_DWORD *)(v3 + 20);
      LODWORD(VertValidTargetCount) = v5;
      if ( v5 != 0 )
      {
        VertValidTargetTable = (void *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * v5);
        v6 = VertValidTargetTable;
        if ( VertValidTargetTable == nullptr )
          return 3221225626LL;
        v7 = *(unsigned int *)(v4 + 28);
        v8 = 0;
        v9 = v0 + v7;
        for ( i = 0; (unsigned int)i < (unsigned int)VertValidTargetCount; i = (unsigned int)(i + 1) )
        {
          v11 = v0 + *(unsigned int *)(v9 + 4 * i);
          result = ZwQueryVirtualMemory(-1, v11, 0, v12, 48, 0);
          if ( (int)result < 0 )
            return result;
          v6 = VertValidTargetTable;
          if ( (unsigned int)(DWORD1(v13) - 16) <= 0x70 )
          {
            *((_QWORD *)VertValidTargetTable + v8) = v11;
            v8 = (unsigned int)(v8 + 1);
          }
        }
        LODWORD(VertValidTargetCount) = v8;
        qsort(v6, (unsigned int)v8, 8u, (_CoreCrtNonSecureSearchSortCompareFunction)VertpCompareTargets);
      }
    }
    return 0;
  }
  return result;
}


// ==================== 0x1800037f0: EnclaveEncryptDataForTrustlet ====================
__int64 __fastcall EnclaveEncryptDataForTrustlet(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6)
{
  __int64 v7; // r14
  int v10; // eax
  _WORD v12[12]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v13; // [rsp+38h] [rbp-70h]
  __int64 v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+58h] [rbp-50h]
  __int64 v16; // [rsp+60h] [rbp-48h]
  unsigned __int64 v17; // [rsp+78h] [rbp-30h]
  __int64 v18; // [rsp+98h] [rbp-10h]

  v7 = a2;
  if ( a1 != 0 && a6 != nullptr )
  {
    memset$thunk$772440563353939046(v12, 0, 0x80u);
    v15 = a1;
    v12[0] = 9;
    v14 = a5;
    v13 = v7;
    v16 = a4;
    v18 = a3;
    v10 = IumCrypto(v12);
    if ( v10 == -1073741789 )
    {
      if ( a4 == 0 )
        v10 = 0;
    }
    else if ( v10 < 0 )
    {
      return VertNtStatusToWin32Hresult((unsigned int)v10);
    }
    if ( v17 > 0xFFFFFFFF )
    {
      v10 = -1073741675;
      *a6 = -1;
    }
    else
    {
      *a6 = v17;
    }
    return VertNtStatusToWin32Hresult((unsigned int)v10);
  }
  return 2147942487LL;
}


// ==================== 0x1800038e0: EnclaveGetAttestationReport ====================
HRESULT __stdcall EnclaveGetAttestationReport(
        const UINT8 EnclaveData[64],
        PVOID Report,
        UINT32 BufferSize,
        UINT32 *OutputSize)
{
  unsigned __int64 v4; // rbp
  int v9; // eax
  _WORD v10[12]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v11; // [rsp+38h] [rbp-70h]
  const UINT8 *__attribute__((__org_arrdim(0,64))) v12; // [rsp+58h] [rbp-50h]
  PVOID v13; // [rsp+60h] [rbp-48h]
  unsigned __int64 v14; // [rsp+78h] [rbp-30h]

  v4 = BufferSize;
  if ( OutputSize == nullptr )
    return -2147024809;
  memset$thunk$772440563353939046(v10, 0, 0x80u);
  v10[0] = 3;
  if ( EnclaveData != nullptr )
  {
    v12 = EnclaveData;
    v11 = 64;
  }
  v13 = Report;
  v14 = v4;
  v9 = IumCrypto(v10);
  if ( v9 == -1073741789 )
  {
    if ( Report == nullptr )
      v9 = 0;
  }
  else if ( v9 < 0 )
  {
    return VertNtStatusToWin32Hresult((unsigned int)v9);
  }
  if ( v14 > 0xFFFFFFFF )
  {
    v9 = -1073741675;
    *OutputSize = 0xFFFFFFFF;
  }
  else
  {
    *OutputSize = v14;
  }
  return VertNtStatusToWin32Hresult((unsigned int)v9);
}


// ==================== 0x1800039b0: EnclaveSealData ====================
HRESULT __stdcall EnclaveSealData(
        const void *DataToEncrypt,
        UINT32 DataToEncryptSize,
        ENCLAVE_SEALING_IDENTITY_POLICY IdentityPolicy,
        UINT32 RuntimePolicy,
        PVOID ProtectedBlob,
        UINT32 BufferSize,
        UINT32 *ProtectedBlobSize)
{
  __int64 v8; // r14
  int v11; // eax
  _BYTE v13[8]; // [rsp+20h] [rbp-88h] BYREF
  ENCLAVE_SEALING_IDENTITY_POLICY v14; // [rsp+28h] [rbp-80h]
  UINT32 v15; // [rsp+2Ch] [rbp-7Ch]
  __int64 v16; // [rsp+38h] [rbp-70h]
  __int64 v17; // [rsp+40h] [rbp-68h]
  const void *v18; // [rsp+58h] [rbp-50h]
  PVOID v19; // [rsp+60h] [rbp-48h]
  unsigned __int64 v20; // [rsp+78h] [rbp-30h]

  v8 = DataToEncryptSize;
  if ( DataToEncrypt != nullptr && ProtectedBlobSize != nullptr )
  {
    memset$thunk$772440563353939046(v13, 0, 0x80u);
    v18 = DataToEncrypt;
    v19 = ProtectedBlob;
    v17 = BufferSize;
    v14 = IdentityPolicy;
    v15 = RuntimePolicy;
    v16 = v8;
    v11 = IumCrypto(v13);
    if ( v11 == -1073741789 )
    {
      if ( ProtectedBlob == nullptr )
        v11 = 0;
    }
    else if ( v11 < 0 )
    {
      return VertNtStatusToWin32Hresult((unsigned int)v11);
    }
    if ( v20 > 0xFFFFFFFF )
    {
      v11 = -1073741675;
      *ProtectedBlobSize = 0xFFFFFFFF;
    }
    else
    {
      *ProtectedBlobSize = v20;
    }
    return VertNtStatusToWin32Hresult((unsigned int)v11);
  }
  return -2147024809;
}


// ==================== 0x180003aa0: EnclaveUnsealData ====================
HRESULT __stdcall EnclaveUnsealData(
        const void *ProtectedBlob,
        UINT32 ProtectedBlobSize,
        PVOID DecryptedData,
        UINT32 BufferSize,
        UINT32 *DecryptedDataSize,
        ENCLAVE_IDENTITY *SealingIdentity,
        UINT32 *UnsealingFlags)
{
  __int64 v8; // r14
  __int64 v10; // r15
  int v11; // eax
  __int64 v12; // rcx
  _WORD v14[12]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v15; // [rsp+38h] [rbp-80h]
  __int64 v16; // [rsp+40h] [rbp-78h]
  __int64 v17; // [rsp+48h] [rbp-70h]
  const void *v18; // [rsp+58h] [rbp-60h]
  PVOID v19; // [rsp+60h] [rbp-58h]
  ENCLAVE_IDENTITY *v20; // [rsp+68h] [rbp-50h]
  unsigned __int64 v21; // [rsp+78h] [rbp-40h]
  UINT32 v22; // [rsp+88h] [rbp-30h]

  v8 = BufferSize;
  v10 = ProtectedBlobSize;
  if ( ProtectedBlob != nullptr
    && DecryptedDataSize != nullptr
    && (DecryptedData != nullptr || SealingIdentity == nullptr) )
  {
    memset$thunk$772440563353939046(v14, 0, 0x80u);
    v18 = ProtectedBlob;
    v14[0] = 1;
    v15 = v10;
    v19 = DecryptedData;
    v16 = v8;
    if ( SealingIdentity != nullptr )
    {
      v20 = SealingIdentity;
      v17 = 152;
    }
    v11 = IumCrypto(v14);
    v12 = (unsigned int)v11;
    if ( v11 == -1073741789 )
    {
      if ( DecryptedData != nullptr )
      {
LABEL_13:
        if ( v21 > 0xFFFFFFFF )
        {
          v12 = 3221225621LL;
          *DecryptedDataSize = 0xFFFFFFFF;
        }
        else
        {
          *DecryptedDataSize = v21;
        }
        return VertNtStatusToWin32Hresult(v12);
      }
      v12 = 0;
    }
    else if ( v11 < 0 )
    {
      return VertNtStatusToWin32Hresult(v12);
    }
    if ( UnsealingFlags != nullptr )
      *UnsealingFlags = v22;
    goto LABEL_13;
  }
  return -2147024809;
}


// ==================== 0x180003bc0: EnclaveUsesAttestedKeys ====================
// attributes: thunk
__int64 EnclaveUsesAttestedKeys()
{
  return IumEnclaveUsesAttestedKeys();
}


// ==================== 0x180003bd0: EnclaveVerifyAttestationReport ====================
HRESULT __stdcall EnclaveVerifyAttestationReport(UINT32 EnclaveType, const void *Report, UINT32 ReportSize)
{
  __int64 v3; // rdi
  unsigned int v5; // eax
  _WORD v7[12]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v8; // [rsp+38h] [rbp-70h]
  const void *v9; // [rsp+58h] [rbp-50h]

  v3 = ReportSize;
  if ( EnclaveType != 16 || Report == nullptr )
    return -2147024809;
  memset$thunk$772440563353939046(v7, 0, 0x80u);
  v9 = Report;
  v7[0] = 7;
  v8 = v3;
  v5 = IumCrypto(v7);
  return VertNtStatusToWin32Hresult(v5);
}


// ==================== 0x180003c44: _errno ====================
int *__cdecl errno()
{
  return (int *)&NtCurrentTeb()->TlsSlots[16];
}


// ==================== 0x180003c60: GetLastError ====================
DWORD __stdcall GetLastError()
{
  return NtCurrentTeb()->LastErrorValue;
}


// ==================== 0x180003c80: SetLastError ====================
// attributes: thunk
void __stdcall SetLastError(DWORD dwErrCode)
{
  RtlSetLastWin32Error(dwErrCode);
}


// ==================== 0x180003c8c: VertNtStatusToWin32Hresult ====================
signed int __fastcall VertNtStatusToWin32Hresult(NTSTATUS a1)
{
  signed int result; // eax

  result = RtlNtStatusToDosError(a1);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180003cb0: VertSetLastNTError ====================
__int64 __fastcall VertSetLastNTError(NTSTATUS a1)
{
  ULONG v1; // eax
  unsigned int v2; // ecx

  v1 = RtlNtStatusToDosError(a1);
  RtlSetLastWin32Error(v1);
  return v2;
}


// ==================== 0x180003cd0: GetProcessHeap ====================
HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}


// ==================== 0x180003cf0: GetProcessHeaps ====================
DWORD __stdcall GetProcessHeaps(DWORD NumberOfHeaps, PHANDLE ProcessHeaps)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+34h] [rbp-14h]

  v5 = 0;
  v4 = 0;
  v3[1] = ProcessHeaps;
  v3[0] = &ProcessHeaps[NumberOfHeaps];
  RtlpEnumProcessHeaps(v3[0], v3);
  return v4;
}


// ==================== 0x180003d30: HeapCompact ====================
// attributes: thunk
SIZE_T __stdcall HeapCompact(HANDLE hHeap, DWORD dwFlags)
{
  return RtlCompactHeap(hHeap, dwFlags);
}


// ==================== 0x180003d40: HeapCreate ====================
HANDLE __stdcall HeapCreate(DWORD flOptions, SIZE_T dwInitialSize, SIZE_T dwMaximumSize)
{
  DWORD v3; // ecx
  void *Heap; // r8

  v3 = flOptions & 0x40005 | 0x1000;
  if ( dwMaximumSize < 0x1000 )
  {
    if ( dwMaximumSize == 0 )
    {
      v3 |= 2u;
      goto LABEL_7;
    }
    dwMaximumSize = 4096;
  }
  if ( dwInitialSize > dwMaximumSize )
    LODWORD(dwMaximumSize) = dwInitialSize;
LABEL_7:
  Heap = (void *)RtlCreateHeap(v3, dwInitialSize, dwMaximumSize, dwInitialSize);
  if ( Heap == nullptr )
    RtlSetLastWin32Error(8u);
  return Heap;
}


// ==================== 0x180003da0: HeapDestroy ====================
BOOL __stdcall HeapDestroy(HANDLE hHeap)
{
  if ( RtlDestroyHeap(hHeap) == 0 )
    return true;
  RtlSetLastWin32Error(6u);
  return false;
}


// ==================== 0x180003dd0: HeapLock ====================
BOOL __stdcall HeapLock(HANDLE hHeap)
{
  return (unsigned __int8)RtlLockHeap(hHeap);
}


// ==================== 0x180003df0: HeapUnlock ====================
BOOL __stdcall HeapUnlock(HANDLE hHeap)
{
  return (unsigned __int8)RtlUnlockHeap(hHeap);
}


// ==================== 0x180003e10: GetFipsModeFromIumKernelState ====================
__int64 __fastcall GetFipsModeFromIumKernelState(__int64 a1)
{
  NTSTATUS v2; // ecx
  int v4; // eax
  _WORD v5[16]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+40h] [rbp-68h]
  __int64 v7; // [rsp+60h] [rbp-48h]

  v5[1] = 0;
  if ( a1 == 0 )
  {
    v2 = -1073741811;
LABEL_3:
    VertSetLastNTError(v2);
    return 0;
  }
  memset$thunk$772440563353939046(v5, 0, 0x80u);
  v7 = a1;
  v5[0] = 5;
  v6 = 1;
  v4 = IumCrypto(v5);
  if ( v4 < 0 )
  {
    v2 = v4;
    goto LABEL_3;
  }
  return 1;
}


// ==================== 0x180003e90: GetSeedFromIumKernelState ====================
__int64 __fastcall GetSeedFromIumKernelState(__int64 a1, __int64 a2, _QWORD *a3)
{
  NTSTATUS v6; // ecx
  int v8; // eax
  _WORD v9[16]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v10; // [rsp+40h] [rbp-68h]
  __int64 v11; // [rsp+60h] [rbp-48h]
  __int64 v12; // [rsp+90h] [rbp-18h]

  v9[1] = 0;
  if ( a3 == nullptr )
  {
    v6 = -1073741811;
LABEL_3:
    VertSetLastNTError(v6);
    return 0;
  }
  memset$thunk$772440563353939046(v9, 0, 0x80u);
  v11 = a1;
  v9[0] = 4;
  v10 = a2;
  v8 = IumCrypto(v9);
  if ( v8 < 0 )
  {
    v6 = v8;
    goto LABEL_3;
  }
  *a3 = v12;
  return 1;
}


// ==================== 0x180003f30: OutputDebugStringW ====================
void __stdcall OutputDebugStringW(LPCWSTR lpOutputString)
{
  wchar_t *v1; // rbx
  __int64 v2; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+38h] [rbp-10h]

  DestinationString = 0;
  v1 = (wchar_t *)&SourceString;
  if ( lpOutputString != nullptr )
    v1 = (wchar_t *)lpOutputString;
  if ( (int)RtlInitUnicodeStringEx(&DestinationString, v1) < 0 )
    RtlInitUnicodeString(&DestinationString, &SourceString);
  v2 = -1;
  do
    ++v2;
  while ( v1[v2] != 0 );
  *(_QWORD *)&DestinationString.Length = v2 + 1;
  DestinationString.Buffer = v1;
  v4 = 0;
  v5 = 0;
  RaiseException(0x4001000Au, 0, 4u, (const ULONG_PTR *)&DestinationString.Length);
}


// ==================== 0x180003fd0: RaiseException ====================
void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  char v4; // di
  DWORD v8; // eax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-D8h] BYREF

  v4 = dwExceptionFlags;
  memset$thunk$772440563353939046(&ExceptionRecord.NumberParameters + 1, 0, 0x7Cu);
  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  ExceptionRecord.ExceptionAddress = RaiseException;
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = v4 & 1;
  if ( lpArguments != nullptr )
  {
    v8 = 15;
    if ( nNumberOfArguments <= 0xF )
      v8 = nNumberOfArguments;
    ExceptionRecord.NumberParameters = v8;
    memmove(ExceptionRecord.ExceptionInformation, lpArguments, 8LL * v8);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}


// ==================== 0x180004090: EnclaveCopyIntoEnclave ====================
signed int __fastcall EnclaveCopyIntoEnclave(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS v4; // eax

  LOBYTE(a4) = 1;
  v4 = IumCopyEnclaveMemory(a1, a2, a3, a4);
  return VertNtStatusToWin32Hresult(v4);
}


// ==================== 0x1800040b0: EnclaveCopyOutOfEnclave ====================
signed int __fastcall EnclaveCopyOutOfEnclave(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v3; // eax

  v3 = IumCopyEnclaveMemory(a1, a2, a3, 0);
  return VertNtStatusToWin32Hresult(v3);
}


// ==================== 0x1800040d0: SetThreadStackGuarantee ====================
BOOL __stdcall SetThreadStackGuarantee(PULONG StackSizeInBytes)
{
  _TEB *v2; // rbx
  NTSTATUS v3; // ecx
  unsigned __int64 v5; // rcx
  char *v6; // rdi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  char *DeallocationStack; // r8
  int v10; // eax
  char v11; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp+0h] BYREF
  char *v13; // [rsp+38h] [rbp+8h] BYREF

  v12 = 0;
  v2 = NtCurrentTeb();
  if ( v2->LockCount != 0 )
  {
    v3 = -1073741637;
LABEL_3:
    VertSetLastNTError(v3);
    return false;
  }
  v5 = *StackSizeInBytes;
  v6 = nullptr;
  v12 = v5;
  v7 = *(unsigned int *)&v2->ReservedPad1;
  *StackSizeInBytes = v7;
  if ( v5 != 0 && v5 > v7 )
  {
    v8 = (v5 + 0x1FFF) & 0xFFFFFFFFFFFFF000uLL;
    if ( v8 >= v5 )
    {
      v12 = (v5 + 0x1FFF) & 0xFFFFFFFFFFFFF000uLL;
      if ( v8 < 0x3000 )
      {
        v8 = 12288;
        v12 = 12288;
      }
      v13 = (char *)v2->NtTib.StackLimit - v8;
      DeallocationStack = (char *)v2->DeallocationStack;
      if ( v13 > DeallocationStack )
        goto LABEL_13;
      if ( v8 < ((unsigned __int64)&v11 & 0xFFFFFFFFFFFFF000uLL) - (unsigned __int64)DeallocationStack )
      {
        v13 = DeallocationStack + 4096;
        v6 = &DeallocationStack[v8 + 4096];
LABEL_13:
        v10 = ZwAllocateVirtualMemory(-1, &v13, 0, &v12, 4096, 260);
        if ( v10 < 0 )
        {
          v3 = v10;
          goto LABEL_3;
        }
        *(_DWORD *)&v2->ReservedPad1 = v12 - 4096;
        if ( v6 != nullptr )
          v2->NtTib.StackLimit = v6;
        return true;
      }
    }
    RtlSetLastWin32Error(0x57u);
    return false;
  }
  return true;
}


// ==================== 0x180004230: VirtualAlloc ====================
LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
{
  NTSTATUS v4; // eax
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  SIZE_T v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = dwSize;
  v6 = lpAddress;
  v4 = ZwAllocateVirtualMemory(-1, &v6, 0, &v7, flAllocationType, flProtect);
  if ( v4 >= 0 )
    return v6;
  VertSetLastNTError(v4);
  return nullptr;
}


// ==================== 0x180004280: VirtualFree ====================
BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
{
  NTSTATUS v3; // ecx
  int v4; // eax
  LPVOID v6; // [rsp+30h] [rbp+8h] BYREF
  SIZE_T v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = dwSize;
  v6 = lpAddress;
  if ( (dwFreeType & 0x8000) != 0 && dwSize != 0 )
  {
    v3 = -1073741811;
  }
  else
  {
    v4 = ZwFreeVirtualMemory(-1, &v6, &v7, dwFreeType);
    if ( v4 >= 0 )
      return true;
    v3 = v4;
  }
  VertSetLastNTError(v3);
  return false;
}


// ==================== 0x1800042e0: VirtualProtect ====================
BOOL __stdcall VirtualProtect(LPVOID lpAddress, SIZE_T dwSize, DWORD flNewProtect, PDWORD lpflOldProtect)
{
  NTSTATUS v4; // eax
  LPVOID v6; // [rsp+40h] [rbp+8h] BYREF
  SIZE_T v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = dwSize;
  v6 = lpAddress;
  v4 = ZwProtectVirtualMemory(-1, &v6, &v7, flNewProtect, lpflOldProtect);
  if ( v4 >= 0 )
    return true;
  VertSetLastNTError(v4);
  return false;
}


// ==================== 0x180004330: VirtualQuery ====================
SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
{
  NTSTATUS v3; // eax
  SIZE_T v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v3 = ZwQueryVirtualMemory(-1, lpAddress, 0, lpBuffer, dwLength, &v5);
  if ( v3 >= 0 )
    return v5;
  VertSetLastNTError(v3);
  return 0;
}


// ==================== 0x180004380: DisableThreadLibraryCalls ====================
BOOL __stdcall DisableThreadLibraryCalls(HMODULE hLibModule)
{
  BOOL v1; // ebx
  NTSTATUS v2; // eax

  v1 = true;
  v2 = LdrDisableThreadCalloutsForDll(hLibModule);
  if ( v2 < 0 )
  {
    VertSetLastNTError(v2);
    return false;
  }
  return v1;
}


// ==================== 0x1800043b0: GetModuleHandleExW ====================
BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  NTSTATUS v4; // ecx
  DWORD v6; // ecx
  HMODULE v7; // rax
  __int64 ExportModule; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  DestinationString = 0;
  if ( phModule != nullptr )
    *phModule = nullptr;
  if ( (dwFlags & 0xFFFFFFF8) == 0 && (dwFlags & 3) != 3 )
  {
    if ( lpModuleName != nullptr )
    {
      v6 = dwFlags & 4;
      goto LABEL_10;
    }
    v6 = dwFlags & 4;
    if ( v6 == 0 )
    {
LABEL_10:
      if ( phModule == nullptr )
      {
        v4 = -1073741584;
        goto LABEL_5;
      }
      if ( lpModuleName != nullptr )
      {
        if ( v6 != 0 )
        {
          v7 = (HMODULE)RtlPcToFileHeader((PVOID)lpModuleName, &BaseOfImage);
          v4 = v7 == nullptr ? 0xC0000135 : 0;
        }
        else
        {
          RtlInitUnicodeString(&DestinationString, lpModuleName);
          ExportModule = VertpFindExportModule(&DestinationString, 0);
          if ( ExportModule == 0 )
          {
            v4 = -1073741515;
            goto LABEL_5;
          }
          v7 = *(HMODULE *)(ExportModule + 48);
          v4 = 0;
        }
        if ( v4 < 0 )
          goto LABEL_5;
        *phModule = v7;
      }
      else
      {
        *phModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
      }
      return true;
    }
  }
  v4 = -1073741585;
LABEL_5:
  VertSetLastNTError(v4);
  return false;
}


// ==================== 0x180004490: GetProcAddress ====================
FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  int v2; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  STRING *v8; // rdx
  int ProcedureAddress; // eax
  __int64 v10; // rdx
  NTSTATUS v11; // ecx
  __int64 v13; // rax
  STRING v14; // [rsp+20h] [rbp-18h] BYREF
  INT_PTR (__stdcall *v15)(); // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v15 = nullptr;
  v14 = 0;
  if ( (unsigned __int64)lpProcName <= 0xFFFF )
  {
    v6 = VertpMapModuleHandle(hModule, lpProcName);
    v8 = nullptr;
    v7 = (unsigned int)lpProcName;
  }
  else
  {
    RtlInitString(&v14, lpProcName);
    v6 = VertpMapModuleHandle(hModule, v5);
    v7 = 0;
    v8 = &v14;
  }
  ProcedureAddress = VertGetProcedureAddress(v6, v8, v7, &v15, *(_QWORD *)&v14.Length, v14.Buffer);
  if ( ProcedureAddress < 0 )
  {
    v11 = ProcedureAddress;
LABEL_6:
    VertSetLastNTError(v11);
    return nullptr;
  }
  v13 = VertpMapModuleHandle(hModule, v10);
  if ( v15 == (INT_PTR (__stdcall *)())v13 )
  {
    LOBYTE(v2) = (unsigned __int64)lpProcName > 0xFFFF;
    v11 = v2 - 1073741512;
    goto LABEL_6;
  }
  return v15;
}


// ==================== 0x18000453c: VertpMapModuleHandle ====================
void *__fastcall VertpMapModuleHandle(__int64 a1)
{
  if ( a1 != 0 )
    return (void *)a1;
  else
    return NtCurrentPeb()->ImageBaseAddress;
}


// ==================== 0x18000455c: CountUTF8ToUnicode ====================
__int64 __fastcall CountUTF8ToUnicode(char *a1, int a2, _DWORD *a3)
{
  int v3; // r9d
  char *v4; // rbx
  unsigned int v5; // r11d
  char *v7; // r10
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  unsigned int v10; // eax
  unsigned int v11; // r9d
  unsigned __int64 v12; // r10
  unsigned int v13; // r8d
  char v14; // r9
  char v15; // r8
  __int64 v16; // rax
  int v17; // eax

  v3 = 0;
  v4 = &a1[a2];
  v5 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = a1;
        if ( a1 >= v4 )
        {
          if ( v3 != 0 )
          {
            a2 += (v3 >> 30) + 1;
            v5 = 263;
          }
          goto LABEL_62;
        }
        v8 = *a1++;
        if ( v3 != 0 )
          break;
        v9 = v8;
LABEL_20:
        if ( v9 <= 0x7F )
          goto LABEL_17;
        --a2;
        if ( (v9 & 0x40) == 0 )
          goto LABEL_7;
        if ( (v9 & 0x20) != 0 )
        {
          v10 = v9 & 0xF;
          if ( (v9 & 0x10) != 0 )
          {
            if ( v10 <= 4 )
            {
              v3 = v10 | 0x504D0C00;
              goto LABEL_26;
            }
            goto LABEL_7;
          }
          v3 = v10 | 0x48228000;
LABEL_26:
          --a2;
        }
        else
        {
          v11 = v9 & 0x1F;
          if ( v11 <= 1 )
            goto LABEL_7;
          v3 = v11 | 0x800000;
        }
      }
      if ( (v8 & 0xC0) != 0x80 )
      {
        a1 = v7;
        a2 += v3 >> 30;
LABEL_7:
        v5 = 263;
        ++a2;
        goto LABEL_8;
      }
      v3 = (v3 << 6) | v8 & 0x3F;
      if ( (v3 & 0x20000000) != 0 )
        break;
      if ( (v3 & 0x10000000) != 0 )
      {
        if ( (v3 & 0x800000) == 0 && (v3 & 0x1F0u) - 16 > 0xF0 )
          goto LABEL_7;
      }
      else if ( (v3 & 0x3E0) == 0 || (v3 & 0x3E0) == 0x360 )
      {
        goto LABEL_7;
      }
    }
LABEL_17:
    if ( (unsigned __int64)(v4 - a1) <= 0xD )
      break;
    v12 = (unsigned __int64)(v4 - 7);
    while ( (unsigned __int64)a1 < v12 )
    {
      v13 = *a1++;
      if ( v13 <= 0x7F )
      {
        if ( ((unsigned __int8)a1 & 1) == 0 || (v13 = *a1, ++a1, v13 <= 0x7F) )
        {
          if ( ((unsigned __int8)a1 & 2) == 0 )
            goto LABEL_38;
          LOWORD(v13) = *(_WORD *)a1;
          if ( (*(_WORD *)a1 & 0x8080) == 0 )
          {
            a1 += 2;
LABEL_38:
            while ( (unsigned __int64)a1 < v12 )
            {
              v13 = *(_DWORD *)a1;
              if ( ((*((_DWORD *)a1 + 1) | *(_DWORD *)a1) & 0x80808080) != 0 )
                goto LABEL_43;
              a1 += 8;
              if ( (unsigned __int64)a1 >= v12 )
                break;
              v13 = *(_DWORD *)a1;
              if ( ((*((_DWORD *)a1 + 1) | *(_DWORD *)a1) & 0x80808080) != 0 )
                goto LABEL_43;
              a1 += 8;
            }
            break;
          }
LABEL_43:
          ++a1;
          if ( (unsigned __int8)v13 <= 0x7Fu )
            continue;
        }
      }
      v14 = *a1++;
      if ( (v13 & 0x40) == 0 || (v14 & 0xC0) != 0x80 )
      {
LABEL_59:
        a1 -= 2;
        break;
      }
      if ( (v13 & 0x20) != 0 )
      {
        if ( (v13 & 0x10) != 0 )
        {
          if ( ((v14 & 0x3F | ((v13 & 0xF) << 6)) >> 4) - 1 > 0xF )
            goto LABEL_59;
          v15 = *a1 & 0xC0;
          if ( v15 != (char)0x80 || (a1[1] & 0xC0) != v15 )
            goto LABEL_59;
          v16 = 2;
        }
        else
        {
          v17 = v14 & 0x20 | ((v13 & 0xF) << 6);
          if ( v17 == 0 || v17 == 864 || (*a1 & 0xC0) != 0x80 )
            goto LABEL_59;
          v16 = 1;
        }
        --a2;
        a1 += v16;
      }
      else if ( (v13 & 0x1E) == 0 )
      {
        goto LABEL_59;
      }
      --a2;
    }
LABEL_8:
    v3 = 0;
  }
  while ( a1 < v4 )
  {
    v9 = *a1++;
    if ( v9 > 0x7F )
      goto LABEL_20;
  }
LABEL_62:
  *a3 = 2 * a2;
  return v5;
}


// ==================== 0x1800047e4: CountUnicodeToUTF8 ====================
__int64 __fastcall CountUnicodeToUTF8(unsigned int *a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // r10d
  unsigned __int64 v4; // rax
  unsigned int *v6; // r9
  unsigned int v7; // edx
  unsigned __int64 v8; // r11
  unsigned int v9; // ecx
  char v10; // r8
  unsigned int *v11; // rax
  unsigned int v12; // eax
  unsigned __int64 v13; // rax
  unsigned int *v14; // r8
  unsigned int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // ecx

  v3 = 0;
  v4 = (unsigned __int64)a2 >> 1;
  v6 = a1;
  v7 = a2 >> 1;
  v8 = (unsigned __int64)a1 + 2 * v4;
LABEL_2:
  v9 = 0;
  while ( (unsigned __int64)v6 < v8 )
  {
    if ( v9 != 0 )
    {
      ++v7;
      if ( (unsigned int)*(unsigned __int16 *)v6 - 56320 > 0x3FF )
      {
        v10 = 0;
      }
      else
      {
        v10 = 1;
        v9 = 65533;
      }
      v11 = (unsigned int *)((char *)v6 + 2);
      if ( v10 == 0 )
        v11 = v6;
      v6 = v11;
LABEL_15:
      if ( v9 - 55296 <= 0x7FF )
      {
        v9 = 65533;
        v3 = 263;
        goto LABEL_18;
      }
      if ( v9 > 0x7F )
      {
LABEL_18:
        v12 = v7 + 1;
        if ( v9 <= 0x7FF )
          v12 = v7;
        v7 = v12 + 1;
      }
      v13 = (__int64)(v8 - (_QWORD)v6) >> 1;
      if ( v13 <= 0xD )
      {
        while ( (unsigned __int64)v6 < v8 )
        {
          v9 = *(unsigned __int16 *)v6;
          v6 = (unsigned int *)((char *)v6 + 2);
          if ( v9 > 0x7F )
            goto LABEL_14;
        }
        goto LABEL_70;
      }
      v14 = (unsigned int *)((char *)v6 + 2 * v13 - 14);
LABEL_26:
      if ( v6 >= v14 )
        goto LABEL_2;
      v15 = *(unsigned __int16 *)v6;
      v6 = (unsigned int *)((char *)v6 + 2);
      if ( v15 > 0x7F )
      {
        if ( v15 > 0x7FF )
        {
          if ( (v15 & 0xF800) == 0xD800 )
            goto LABEL_62;
          ++v7;
        }
        ++v7;
      }
      if ( ((unsigned __int8)v6 & 2) != 0 )
      {
        v15 = *(unsigned __int16 *)v6;
        v6 = (unsigned int *)((char *)v6 + 2);
        if ( v15 > 0x7F )
        {
          if ( v15 > 0x7FF )
          {
            if ( (v15 & 0xF800) == 0xD800 )
              goto LABEL_62;
            ++v7;
          }
          ++v7;
          goto LABEL_38;
        }
      }
      while ( 1 )
      {
LABEL_38:
        if ( v6 >= v14 )
          goto LABEL_2;
        v15 = *v6;
        v16 = *v6 | v6[1];
        if ( (v16 & 0xFF80FF80) != 0 )
        {
          if ( (v16 & 0xF800F800) != 0 )
            goto LABEL_60;
          v17 = v7 + 1;
          if ( (v15 & 0xFF800000) == 0 )
            v17 = v7;
          v18 = v17 + 1;
          if ( (*v6 & 0xFF80) == 0 )
            v18 = v17;
          v7 = v18 + 1;
          if ( (v6[1] & 0xFF800000) == 0 )
            v7 = v18;
          if ( (v6[1] & 0xFF80) != 0 )
            ++v7;
        }
        v19 = v6[3];
        v6 += 2;
        v15 = *v6;
        v20 = *v6 | v19;
        if ( (v20 & 0xFF80FF80) != 0 )
        {
          if ( (v20 & 0xF800F800) != 0 )
          {
LABEL_60:
            v15 = (unsigned __int16)v15;
            v6 = (unsigned int *)((char *)v6 + 2);
            if ( (unsigned __int16)v15 > 0x7Fu )
            {
              if ( (unsigned __int16)v15 > 0x7FFu )
              {
LABEL_62:
                if ( v15 - 55296 <= 0x7FF )
                {
                  if ( v15 > 0xDBFF || (unsigned int)*(unsigned __int16 *)v6 - 56320 > 0x3FF )
                  {
                    v6 = (unsigned int *)((char *)v6 - 2);
                    goto LABEL_2;
                  }
                  v6 = (unsigned int *)((char *)v6 + 2);
                }
                ++v7;
              }
              ++v7;
            }
            goto LABEL_26;
          }
          v21 = v7 + 1;
          if ( (v15 & 0xFF800000) == 0 )
            v21 = v7;
          v22 = v21 + 1;
          if ( (*v6 & 0xFF80) == 0 )
            v22 = v21;
          v7 = v22 + 1;
          if ( (v6[1] & 0xFF800000) == 0 )
            v7 = v22;
          if ( (v6[1] & 0xFF80) != 0 )
            ++v7;
        }
        v6 += 2;
      }
    }
    v9 = *(unsigned __int16 *)v6;
    v6 = (unsigned int *)((char *)v6 + 2);
LABEL_14:
    if ( v9 - 55296 > 0x3FF )
      goto LABEL_15;
    --v7;
  }
  if ( v9 != 0 )
  {
    ++v7;
    goto LABEL_15;
  }
LABEL_70:
  *a3 = v7;
  return v3;
}


// ==================== 0x180004a30: NlsStrLenW ====================
__int64 __fastcall NlsStrLenW(_WORD *a1)
{
  _WORD *i; // rax

  for ( i = a1; *a1 != 0; ++a1 )
  {
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
    if ( *++a1 == 0 )
      break;
  }
  return (unsigned int)(a1 - i);
}


// ==================== 0x180004ad4: RtlUTF8ToUnicodeN ====================
__int64 __fastcall RtlUTF8ToUnicodeN(_WORD *a1, unsigned int a2, _DWORD *a3, char *a4, unsigned int a5)
{
  unsigned int v5; // r11d
  char *v6; // rbp
  unsigned __int64 v7; // rax
  unsigned int v8; // edx
  _WORD *v11; // r10
  unsigned __int64 v12; // r14
  char *v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned int v19; // edx
  _WORD *i; // rbx
  unsigned int v21; // ecx
  unsigned int v22; // edx
  char v23; // dl
  int v24; // edx
  char v25; // r8
  unsigned int v26; // edx
  int v27; // edx
  unsigned int v28; // edx
  __int16 v29; // dx
  __int64 v30; // rax
  unsigned int v31; // ecx

  v5 = 0;
  v6 = &a4[a5];
  v7 = (unsigned __int64)a2 >> 1;
  v8 = 0;
  v11 = a1;
  v12 = (unsigned __int64)&a1[v7];
  if ( a4 == nullptr )
    return 3221225714LL;
  if ( a1 == nullptr )
  {
    if ( a3 != nullptr )
      return CountUTF8ToUnicode(a4, a5, a3);
    else
      return 3221225485LL;
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_7:
      v14 = a4;
      if ( a4 >= v6 )
      {
        if ( v8 != 0 )
        {
          v5 = 263;
          if ( (unsigned __int64)v11 < v12 )
            *v11++ = -3;
          else
            v5 = 0xC0000023;
        }
LABEL_80:
        if ( a3 != nullptr )
          *a3 = 2 * (v11 - a1);
        return v5;
      }
      v15 = *a4++;
      if ( v8 == 0 )
      {
        LOWORD(v8) = v15;
        if ( v15 <= 0x7F )
          goto LABEL_28;
LABEL_10:
        if ( (v8 & 0x40) != 0 )
        {
          if ( (v8 & 0x20) != 0 )
          {
            v16 = v8 & 0xF;
            if ( (v8 & 0x10) == 0 )
            {
              v8 = v16 | 0x48228000;
              continue;
            }
            if ( v16 <= 4 )
            {
              v8 = v16 | 0x504D0C00;
              continue;
            }
          }
          else
          {
            v19 = v8 & 0x1F;
            if ( v19 > 1 )
            {
              v8 = v19 | 0x800000;
              continue;
            }
          }
        }
        goto LABEL_35;
      }
      if ( (v15 & 0xC0) != 0x80 )
      {
        a4 = v14;
LABEL_35:
        v5 = 263;
        LOWORD(v8) = -3;
        goto LABEL_28;
      }
      v8 = (v8 << 6) | v15 & 0x3F;
      if ( (v8 & 0x20000000) != 0 )
        break;
      if ( (v8 & 0x10000000) != 0 )
      {
        if ( (v8 & 0x800000) == 0 && (v8 & 0x1F0) - 16 > 0xF0 )
          goto LABEL_35;
      }
      else if ( (v8 & 0x3E0) == 0 || (v8 & 0x3E0) == 0x360 )
      {
        goto LABEL_35;
      }
    }
    if ( (v8 & 0x101F0000) > 0x10000000 )
    {
      if ( (unsigned __int64)v11 >= v12 )
        break;
      *v11++ = ((v8 >> 10) & 0x7FF) - 10304;
      LOWORD(v8) = (v8 & 0x3FF) - 9216;
    }
LABEL_28:
    if ( (unsigned __int64)v11 >= v12 )
      break;
    *v11++ = v8;
    v17 = v6 - a4;
    v18 = (__int64)(v12 - (_QWORD)v11) >> 1;
    if ( (unsigned __int64)(v6 - a4) > 0xD )
    {
      if ( v17 < v18 )
        v18 = v6 - a4;
      for ( i = &v11[v18 - 7]; ; --i )
      {
        while ( 2 )
        {
          if ( v11 >= i )
          {
LABEL_72:
            v8 = 0;
            goto LABEL_7;
          }
          v21 = *a4++;
          if ( v21 <= 0x7F )
          {
            *v11++ = v21;
            if ( ((unsigned __int8)a4 & 1) != 0 )
            {
              v21 = *a4++;
              if ( v21 > 0x7F )
                break;
              *v11++ = v21;
            }
            if ( ((unsigned __int8)a4 & 2) == 0 )
              goto LABEL_50;
            v21 = *(unsigned __int16 *)a4;
            if ( (v21 & 0x8080) == 0 )
            {
              a4 += 2;
              *v11 = v21 & 0x7F;
              v11[1] = (v21 >> 8) & 0x7F;
              v11 += 2;
LABEL_50:
              while ( v11 < i )
              {
                v22 = *((_DWORD *)a4 + 1);
                v21 = *(_DWORD *)a4;
                if ( ((*(_DWORD *)a4 | v22) & 0x80808080) != 0 )
                  goto LABEL_53;
                a4 += 8;
                *v11 = v21 & 0x7F;
                v11[1] = (v21 >> 8) & 0x7F;
                v11[2] = BYTE2(v21) & 0x7F;
                v11[3] = HIBYTE(v21) & 0x7F;
                v11[4] = v22 & 0x7F;
                v11[5] = (v22 >> 8) & 0x7F;
                v11[6] = BYTE2(v22) & 0x7F;
                v11[7] = HIBYTE(v22) & 0x7F;
                v11 += 8;
              }
              goto LABEL_72;
            }
LABEL_53:
            ++a4;
            if ( (unsigned __int8)v21 <= 0x7Fu )
            {
              *v11++ = (unsigned __int8)v21;
              continue;
            }
          }
          break;
        }
        v23 = *a4++;
        if ( (v21 & 0x40) == 0 || (v23 & 0xC0) != 0x80 )
        {
LABEL_71:
          a4 -= 2;
          goto LABEL_72;
        }
        v24 = v23 & 0x3F;
        if ( (v21 & 0x20) != 0 )
        {
          v25 = *a4;
          v26 = ((v21 & 0xF) << 6) | v24;
          if ( (v21 & 0x10) != 0 )
          {
            if ( (v26 >> 4) - 1 > 0xF )
              goto LABEL_71;
            if ( (v25 & 0xC0) != 0x80 )
              goto LABEL_71;
            v27 = v25 & 0x3F | (v26 << 6);
            if ( (a4[1] & 0xC0) != 0x80 )
              goto LABEL_71;
            v28 = a4[1] & 0x3F | (v27 << 6);
            *v11++ = ((v28 >> 10) & 0x7FF) - 10304;
            v29 = (v28 & 0x3FF) - 9216;
            v30 = 2;
          }
          else
          {
            if ( (v26 & 0x3E0) == 0 || (v26 & 0x3E0) == 0x360 || (v25 & 0xC0) != 0x80 )
              goto LABEL_71;
            v29 = v25 & 0x3F | ((_WORD)v26 << 6);
            v30 = 1;
          }
          a4 += v30;
          --i;
        }
        else
        {
          v31 = v21 & 0x1F;
          if ( v31 <= 1 )
            goto LABEL_71;
          v29 = ((_WORD)v31 << 6) | v24;
        }
        *v11++ = v29;
      }
    }
    if ( v18 >= v17 )
    {
      while ( a4 < v6 )
      {
        v8 = *a4++;
        if ( v8 > 0x7F )
          goto LABEL_10;
        *v11++ = v8;
      }
      goto LABEL_80;
    }
    v8 = 0;
  }
  if ( a3 != nullptr )
    *a3 = 2 * (v11 - a1);
  return 3221225507LL;
}


// ==================== 0x180004f6c: RtlUnicodeToUTF8N ====================
__int64 __fastcall RtlUnicodeToUTF8N(_BYTE *a1, int a2, unsigned int *a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v5; // edi
  unsigned int v6; // r10d
  int v8; // ebx
  __int64 result; // rax
  _BYTE *v10; // rbp
  unsigned int *v11; // rsi
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rax
  char v15; // al
  char v16; // al
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned int *v19; // r10
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // eax
  int v23; // r8d
  unsigned int v24; // eax

  v5 = 0;
  v6 = 0;
  v8 = (int)a1;
  if ( a4 == nullptr )
    return 3221225714LL;
  if ( a1 == nullptr )
  {
    if ( a3 != nullptr )
      return CountUnicodeToUTF8(a4, a5, a3);
    else
      return 3221225485LL;
  }
  if ( (a5 & 1) != 0 )
    return 3221225715LL;
  v10 = &a1[a2];
  v11 = (unsigned int *)((char *)a4 + 2 * ((unsigned __int64)a5 >> 1));
  while ( 1 )
  {
    do
    {
      if ( a4 >= v11 )
      {
        if ( v6 == 0 )
          goto LABEL_12;
        break;
      }
      v12 = *(unsigned __int16 *)a4;
      if ( v6 != 0 )
      {
        if ( (unsigned int)(v12 - 56320) <= 0x3FF )
        {
          v6 = v12 + (v6 << 10) - 56613888;
          a4 = (unsigned int *)((char *)a4 + 2);
        }
        break;
      }
      v6 = *(unsigned __int16 *)a4;
      a4 = (unsigned int *)((char *)a4 + 2);
LABEL_17:
      ;
    }
    while ( v6 - 55296 <= 0x3FF );
    if ( v6 - 55296 <= 0x7FF )
    {
      v5 = 263;
      v6 = 65533;
LABEL_22:
      v14 = (v6 > 0xFFFF) + 2LL;
      goto LABEL_23;
    }
    v13 = 1;
    if ( v6 > 0x7F )
    {
      v14 = 1;
      if ( v6 > 0x7FF )
        goto LABEL_22;
LABEL_23:
      v13 = v14 + 1;
    }
    if ( a1 > &v10[-v13] )
      break;
    if ( v6 > 0x7F )
    {
      if ( v6 > 0x7FF )
      {
        if ( v6 > 0xFFFF )
        {
          *a1++ = (v6 >> 18) | 0xF0;
          v16 = (v6 >> 12) & 0x3F | 0x80;
        }
        else
        {
          v16 = (v6 >> 12) | 0xE0;
        }
        *a1++ = v16;
        v15 = (v6 >> 6) & 0x3F | 0x80;
      }
      else
      {
        v15 = (v6 >> 6) | 0xC0;
      }
      *a1++ = v15;
      LOBYTE(v6) = v6 & 0x3F | 0x80;
    }
    *a1++ = v6;
    v17 = ((char *)v11 - (char *)a4) >> 1;
    v18 = v10 - a1;
    if ( v17 > 0xD )
    {
      if ( v18 < v17 )
        v17 = v10 - a1;
      v19 = (unsigned int *)((char *)a4 + 2 * v17 - 10);
LABEL_41:
      while ( a4 < v19 )
      {
        v20 = *(unsigned __int16 *)a4;
        a4 = (unsigned int *)((char *)a4 + 2);
        if ( v20 <= 0x7F )
        {
          *a1++ = v20;
          if ( ((unsigned __int8)a4 & 2) == 0 )
            goto LABEL_46;
          v20 = *(unsigned __int16 *)a4;
          a4 = (unsigned int *)((char *)a4 + 2);
          if ( v20 <= 0x7F )
          {
            *a1++ = v20;
LABEL_46:
            while ( a4 < v19 )
            {
              v21 = a4[1];
              v20 = *a4;
              if ( ((*a4 | v21) & 0xFF80FF80) != 0 )
              {
                v20 = (unsigned __int16)v20;
                a4 = (unsigned int *)((char *)a4 + 2);
                if ( (unsigned __int16)v20 > 0x7Fu )
                  goto LABEL_51;
                *a1++ = v20;
                goto LABEL_41;
              }
              *a1 = v20;
              a4 += 2;
              a1[2] = v21;
              a1[1] = BYTE2(v20);
              a1[3] = BYTE2(v21);
              a1 += 4;
            }
            break;
          }
        }
LABEL_51:
        if ( v20 > 0x7FF )
        {
          if ( v20 - 55296 > 0x7FF )
          {
            v24 = v20 | 0xE0000;
          }
          else
          {
            if ( v20 > 0xDBFF )
            {
              a4 = (unsigned int *)((char *)a4 - 2);
              break;
            }
            v23 = *(unsigned __int16 *)a4;
            a4 = (unsigned int *)((char *)a4 + 2);
            if ( (unsigned int)(v23 - 56320) > 0x3FF )
            {
              --a4;
              break;
            }
            v20 = v23 + (v20 << 10) - 56613888;
            *a1++ = (v20 >> 18) | 0xF0;
            v24 = v20 & 0x3F000 | 0x80000;
          }
          v19 = (unsigned int *)((char *)v19 - 2);
          *a1++ = v24 >> 12;
          v22 = v20 & 0xFC0 | 0x2000;
        }
        else
        {
          v22 = v20 | 0x3000;
        }
        *a1 = v22 >> 6;
        v19 = (unsigned int *)((char *)v19 - 2);
        a1[1] = v20 & 0x3F | 0x80;
        a1 += 2;
      }
    }
    else if ( v18 >= v17 )
    {
      while ( a4 < v11 )
      {
        v6 = *(unsigned __int16 *)a4;
        a4 = (unsigned int *)((char *)a4 + 2);
        if ( v6 > 0x7F )
          goto LABEL_17;
        *a1++ = v6;
      }
LABEL_12:
      result = v5;
      goto LABEL_64;
    }
    v6 = 0;
  }
  result = 3221225507LL;
LABEL_64:
  *a3 = (_DWORD)a1 - v8;
  return result;
}


// ==================== 0x180005290: EnclaveGetEnclaveInformation ====================
HRESULT __stdcall EnclaveGetEnclaveInformation(UINT32 InformationSize, ENCLAVE_INFORMATION *EnclaveInformation)
{
  NTSTATUS InformationProcess; // eax

  if ( InformationSize != 176 )
    return -2147024872;
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         (PROCESSINFOCLASS)86,
                         EnclaveInformation,
                         0xB0u,
                         nullptr);
  return VertNtStatusToWin32Hresult(InformationProcess);
}


// ==================== 0x1800052e0: EnclaveRestrictContainingProcessAccess ====================
signed int __fastcall EnclaveRestrictContainingProcessAccess(int a1, _DWORD *a2)
{
  int v2; // ebx
  int v5; // eax
  int v7; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0;
  if ( a2 == nullptr )
    goto LABEL_4;
  v5 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PROCESSINFOCLASS)116, &v7, 4u, nullptr);
  if ( v5 >= 0 )
  {
    *a2 = v7 != 0;
LABEL_4:
    LOBYTE(v2) = a1 != 0;
    v8 = v2;
    v5 = NtSetInformationProcess(-1, 116, &v8);
  }
  return VertNtStatusToWin32Hresult(v5);
}


// ==================== 0x180005370: GetCurrentProcess ====================
HANDLE __stdcall GetCurrentProcess()
{
  return (HANDLE)-1LL;
}


// ==================== 0x180005380: IsProcessorFeaturePresent ====================
BOOL __stdcall IsProcessorFeaturePresent(DWORD ProcessorFeature)
{
  return (unsigned __int8)RtlIsProcessorFeaturePresent(ProcessorFeature) != 0;
}


// ==================== 0x1800053a0: TerminateEnclave ====================
BOOL __stdcall TerminateEnclave(LPVOID lpAddress, BOOL fWait)
{
  NTSTATUS v2; // eax

  if ( lpAddress != nullptr || fWait )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v2 = NtTerminateEnclave();
    if ( v2 >= 0 )
      return true;
    VertSetLastNTError(v2);
  }
  return false;
}


// ==================== 0x1800053e0: TerminateProcess ====================
BOOL __stdcall TerminateProcess(HANDLE hProcess, UINT uExitCode)
{
  NTSTATUS v2; // eax

  if ( hProcess != nullptr )
  {
    v2 = ZwTerminateProcess(hProcess, uExitCode);
    if ( v2 >= 0 )
      return true;
    VertSetLastNTError(v2);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return false;
}


// ==================== 0x180005420: MultiByteToWideChar ====================
int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  if ( CodePage - 1202 > 0x2A2D && CodePage > 0x4AF && CodePage - 12002 > 0xBB7D )
    return UTFToUnicode(CodePage, dwFlags, lpMultiByteStr, cbMultiByte, lpWideCharStr, cchWideChar);
  RtlSetLastWin32Error(0x32u);
  return 0;
}


// ==================== 0x180005468: RtlUnicodeToMultiByteN ====================
__int64 RtlUnicodeToMultiByteN()
{
  return 3221225659LL;
}


// ==================== 0x180005480: WideCharToMultiByte ====================
int __stdcall WideCharToMultiByte(
        UINT CodePage,
        DWORD dwFlags,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte,
        LPCCH lpDefaultChar,
        LPBOOL lpUsedDefaultChar)
{
  if ( CodePage - 1202 > 0x2A2D && CodePage > 0x4AF && CodePage - 12002 > 0xBB7D )
    return UnicodeToUTF(
             CodePage,
             dwFlags,
             lpWideCharStr,
             cchWideChar,
             lpMultiByteStr,
             cbMultiByte,
             lpDefaultChar,
             lpUsedDefaultChar);
  RtlSetLastWin32Error(0x32u);
  return 0;
}


// ==================== 0x1800054d0: DeleteSynchronizationBarrier ====================
BOOL __stdcall DeleteSynchronizationBarrier(LPSYNCHRONIZATION_BARRIER lpBarrier)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = (RTL_SRWLOCK *)(((unsigned __int64)&lpBarrier->Reserved2 + 3) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( v1 != nullptr )
  {
    RtlAcquireSRWLockExclusive(v1 + 1);
    RtlReleaseSRWLockExclusive(v1 + 1);
  }
  return true;
}


// ==================== 0x180005510: EnterSynchronizationBarrier ====================
BOOL __stdcall EnterSynchronizationBarrier(LPSYNCHRONIZATION_BARRIER lpBarrier, DWORD dwFlags)
{
  __int64 v2; // r8
  char v3; // r9
  DWORD v4; // r8d
  __int64 v5; // rdx

  v3 = dwFlags;
  if ( (dwFlags & 0xFFFFFFF8) != 0 )
    RtlRaiseStatus(3221225485LL, dwFlags, v2, dwFlags);
  v4 = ((dwFlags & 1) + 0x10000) | 2;
  if ( (dwFlags & 2) == 0 )
    v4 = (dwFlags & 1) + 0x10000;
  v5 = v4;
  LODWORD(v5) = v4 & 0xFFFEFFFF;
  if ( (v3 & 4) == 0 )
    v5 = v4;
  return (unsigned __int8)RtlPosixBarrier(lpBarrier, v5);
}


// ==================== 0x180005570: InitializeCriticalSectionAndSpinCount ====================
BOOL __stdcall InitializeCriticalSectionAndSpinCount(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount)
{
  int v2; // r8d

  RtlInitializeCriticalSectionEx(lpCriticalSection, dwSpinCount & 0xFFFFFF, 0);
  return v2 + 1;
}


// ==================== 0x1800055a0: InitializeCriticalSectionEx ====================
BOOL __stdcall InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  NTSTATUS v3; // eax
  NTSTATUS v4; // ebx

  v3 = RtlInitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
  v4 = v3;
  if ( v3 < 0 )
    VertSetLastNTError(v3);
  return v4 >= 0;
}


// ==================== 0x1800055d0: InitializeSynchronizationBarrier ====================
BOOL __stdcall InitializeSynchronizationBarrier(
        LPSYNCHRONIZATION_BARRIER lpBarrier,
        LONG lTotalThreads,
        LONG lSpinCount)
{
  unsigned __int64 v3; // rax

  if ( lTotalThreads >= 1
    && lSpinCount >= -1
    && (v3 = ((unsigned __int64)&lpBarrier->Reserved2 + 3) & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
  {
    *(_DWORD *)(v3 + 16) = lTotalThreads;
    *(_QWORD *)(v3 + 8) = 0;
    *(_QWORD *)v3 = 0;
    return true;
  }
  else
  {
    VertSetLastNTError(-1073741811);
    return false;
  }
}


// ==================== 0x180005620: SleepConditionVariableCS ====================
BOOL __stdcall SleepConditionVariableCS(
        PCONDITION_VARIABLE ConditionVariable,
        PCRITICAL_SECTION CriticalSection,
        DWORD dwMilliseconds)
{
  BOOL v3; // ebx
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // r10
  NTSTATUS v7; // edi
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v3 = false;
  v9 = 0;
  v4 = VertFormatTimeOut(&v9, dwMilliseconds, dwMilliseconds, CriticalSection);
  v7 = RtlSleepConditionVariableCS(v6, v5, v4);
  VertSetLastNTError(v7);
  if ( v7 < 0 )
    return false;
  LOBYTE(v3) = v7 != 258;
  return v3;
}


// ==================== 0x180005680: SleepConditionVariableSRW ====================
BOOL __stdcall SleepConditionVariableSRW(
        PCONDITION_VARIABLE ConditionVariable,
        PSRWLOCK SRWLock,
        DWORD dwMilliseconds,
        ULONG Flags)
{
  BOOL v4; // ebx
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // r11
  NTSTATUS v8; // edi
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = false;
  v10[0] = 0;
  v5 = VertFormatTimeOut(v10, dwMilliseconds, dwMilliseconds, Flags);
  v8 = RtlSleepConditionVariableSRW(v7, v6, v5);
  VertSetLastNTError(v8);
  if ( v8 < 0 )
    return false;
  LOBYTE(v4) = v8 != 258;
  return v4;
}


// ==================== 0x1800056e0: VertFormatTimeOut ====================
_QWORD *__fastcall VertFormatTimeOut(_QWORD *a1, unsigned int a2)
{
  if ( a2 == -1 )
    return nullptr;
  *a1 = -10000LL * a2;
  return a1;
}


// ==================== 0x180005710: WaitOnAddress ====================
BOOL __stdcall WaitOnAddress(volatile void *Address, PVOID CompareAddress, SIZE_T AddressSize, DWORD dwMilliseconds)
{
  int v4; // ebx
  BOOL v5; // edi
  unsigned int v6; // eax
  int v7; // r10d
  int v8; // r11d
  NTSTATUS v9; // eax
  int v10; // ebx
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = (int)Address;
  v5 = false;
  v12[0] = 0;
  v6 = (unsigned int)VertFormatTimeOut(v12, dwMilliseconds);
  v9 = RtlpWaitOnAddress(v4, v8, v7, v6, RtlpWaitOnAddressSpinCycleCount, 0);
  v10 = v9;
  if ( v9 == 0 )
    return true;
  VertSetLastNTError(v9);
  if ( v10 < 0 )
    return false;
  LOBYTE(v5) = v10 != 258;
  return v5;
}


// ==================== 0x1800057a0: GetCurrentThread ====================
HANDLE __stdcall GetCurrentThread()
{
  return (HANDLE)-2LL;
}


// ==================== 0x1800057b0: GetCurrentThreadId ====================
DWORD __stdcall GetCurrentThreadId()
{
  return (DWORD)NtCurrentTeb()->ClientId.UniqueThread;
}


// ==================== 0x1800057c4: UTF7ToUnicode ====================
__int64 __fastcall UTF7ToUnicode(unsigned __int8 *a1, int a2, __int64 a3, int a4)
{
  int v4; // edi
  int v5; // ebp
  int v6; // ebx
  unsigned int v8; // r10d
  int v9; // eax
  int v10; // esi
  __int64 v11; // rax
  char v12; // cl
  __int64 v13; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = a2;
    v10 = a2--;
    if ( v9 == 0 )
      break;
    if ( a4 != 0 && (int)v8 >= a4 )
      goto LABEL_36;
    if ( *a1 <= 0x7Fu )
    {
      if ( v4 != 0 )
      {
        v11 = *a1;
        if ( nBitBase64[v11] == -1 )
        {
          if ( *a1 != 45 )
          {
            if ( a4 != 0 )
              *(_WORD *)(a3 + 2LL * (int)v8) = *a1;
            ++v8;
          }
          v4 = 0;
          v5 = 0;
          v6 = 0;
        }
        else
        {
          v12 = 26 - v6;
          v6 += 6;
          v5 |= nBitBase64[v11] << v12;
          if ( v6 >= 16 )
          {
            v13 = (int)v8;
            do
            {
              if ( a4 != 0 )
              {
                if ( v13 >= a4 )
                  break;
                *(_WORD *)(a3 + 2 * v13) = HIWORD(v5);
              }
              ++v8;
              v5 <<= 16;
              ++v13;
              v6 -= 16;
            }
            while ( v6 >= 16 );
            if ( v6 >= 16 )
            {
              a2 = v10;
              break;
            }
          }
        }
      }
      else
      {
        if ( *a1 == 43 )
        {
          if ( a2 == 0 || a1[1] != 45 )
          {
            v4 = 1;
            goto LABEL_33;
          }
          if ( a4 != 0 )
            *(_WORD *)(a3 + 2LL * (int)v8) = 43;
          ++a1;
          --a2;
        }
        else if ( a4 != 0 )
        {
          *(_WORD *)(a3 + 2LL * (int)v8) = *a1;
        }
        ++v8;
      }
    }
    else
    {
      if ( a4 != 0 )
        *(_WORD *)(a3 + 2LL * (int)v8) = *a1;
      ++v8;
      v4 = 0;
    }
LABEL_33:
    ++a1;
  }
  if ( a4 == 0 )
    return v8;
LABEL_36:
  if ( a2 >= 0 && (a2 != 0 || v4 == 0 || *a1 != 45) )
  {
    RtlSetLastWin32Error(0x7Au);
    return 0;
  }
  return v8;
}


// ==================== 0x180005944: UTF8ToUnicode ====================
__int64 __fastcall UTF8ToUnicode(char *a1, unsigned int a2, __int64 a3, int a4, char a5)
{
  int v5; // r9d
  unsigned int v6; // r8d
  DWORD v7; // ecx
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  v5 = RtlUTF8ToUnicodeN((_WORD *)(a3 & -(__int64)(a4 != 0)), 2 * a4, &v9, a1, a2);
  if ( v5 < 0 )
  {
    v7 = 122;
    if ( v5 != -1073741789 )
      v7 = 87;
  }
  else
  {
    v6 = v9;
    if ( v9 == 0 )
      RtlSetLastWin32Error(0);
    if ( v5 == 263 && (a5 & 8) != 0 )
    {
      v7 = 1113;
    }
    else
    {
      if ( v6 <= 0x7FFFFFFF )
        return v6 >> 1;
      v7 = 87;
    }
  }
  RtlSetLastWin32Error(v7);
  return 0;
}


// ==================== 0x1800059dc: UTFToUnicode ====================
__int64 __fastcall UTFToUnicode(int a1, int a2, unsigned __int8 *a3, int a4, unsigned __int8 *a5, int a6)
{
  unsigned __int64 v6; // r10
  char v7; // di
  unsigned __int8 *v8; // rax
  __int64 i; // rdx
  __int64 result; // rax
  DWORD v11; // ecx

  LODWORD(v6) = a4;
  v7 = a2;
  if ( (unsigned int)(a1 - 65000) > 1 || a4 == 0 || a6 < 0 || a3 == nullptr || a6 != 0 && (a5 == nullptr || a3 == a5) )
  {
LABEL_22:
    v11 = 87;
    goto LABEL_23;
  }
  if ( a1 != 65001 )
  {
    if ( a2 == 0 )
      goto LABEL_10;
LABEL_19:
    v11 = 1004;
LABEL_23:
    RtlSetLastWin32Error(v11);
    return 0;
  }
  v7 = a2 & 0xF8;
  if ( (a2 & 0xFFFFFFF0) != 0 )
    goto LABEL_19;
LABEL_10:
  if ( a4 <= -1 )
  {
    v8 = a3;
    for ( i = 0x7FFFFFFF; i != 0; --i )
    {
      if ( *v8 == 0 )
        break;
      ++v8;
    }
    if ( i == 0 )
      goto LABEL_22;
    v6 = ((0x7FFFFFFF - i) & -(__int64)(i != 0)) + 1;
    if ( v6 > 0x7FFFFFFF )
      goto LABEL_22;
  }
  if ( a1 == 65000 )
    LODWORD(result) = UTF7ToUnicode(a3, v6, (__int64)a5, a6);
  else
    LODWORD(result) = UTF8ToUnicode((char *)a3, v6, (__int64)a5, a6, v7);
  return (unsigned int)result;
}


// ==================== 0x180005b00: UnicodeToUTF ====================
__int64 __fastcall UnicodeToUTF(int a1, int a2, _WORD *a3, int a4, _WORD *a5, int a6, __int64 a7, __int64 a8)
{
  unsigned int v8; // r10d
  int v9; // edi
  int v12; // r11d
  int v13; // r9d
  int v14; // r11d
  unsigned int v15; // ebx
  DWORD v17; // ecx

  v8 = 0;
  v9 = a4;
  v12 = a1;
  if ( (unsigned int)(a1 - 65000) > 1
    || a4 == 0
    || (v13 = a6, a6 < 0)
    || a3 == nullptr
    || a6 != 0 && (a5 == nullptr || a3 == a5)
    || a1 == 65000 && (a7 != 0 || a8 != 0) )
  {
    v17 = 87;
  }
  else
  {
    if ( v9 <= -1 )
      v9 = NlsStrLenW(a3) + 1;
    v14 = v12 - 65000;
    if ( v14 != 0 )
    {
      if ( v14 != 1 )
        return v8;
      v15 = a2 & 0xFFFFF98F;
      if ( (v15 & 0xFFFFFF7F) == 0 )
        return (unsigned int)UnicodeToUTF8((_DWORD)a3, v9, (_DWORD)a5, v13, v15, a8);
    }
    else if ( a2 == 0 )
    {
      return (unsigned int)UnicodeToUTF7(a3, (unsigned int)v9, a5);
    }
    v17 = 1004;
  }
  RtlSetLastWin32Error(v17);
  return 0;
}


// ==================== 0x180005c1c: UnicodeToUTF7 ====================
__int64 __fastcall UnicodeToUTF7(_WORD *a1, int a2, __int64 a3, int a4)
{
  int v4; // r14d
  unsigned int v5; // ebp
  int v6; // r11d
  signed int v7; // r10d
  int v10; // eax
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // cl
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v10 = a2;
    v11 = a2--;
    if ( v10 == 0 || a4 != 0 && v7 >= a4 )
      goto LABEL_38;
    if ( *a1 > 0x7Fu || fShiftChar[(unsigned __int16)*a1] != 0 )
      break;
    if ( v4 != 0 )
    {
      v4 = 0;
      if ( v6 == 0 )
      {
        if ( a4 == 0 )
        {
          ++v7;
LABEL_22:
          ++v7;
          if ( *a1 != 43 )
            goto LABEL_35;
LABEL_23:
          ++v7;
          goto LABEL_35;
        }
        v13 = v7++;
        *(_BYTE *)(v13 + a3) = 45;
        goto LABEL_15;
      }
      if ( a4 != 0 )
      {
        if ( v7 + 1 >= a4 )
        {
          a2 = v11;
          goto LABEL_52;
        }
        *(_BYTE *)(v7 + a3) = cBase64[(unsigned __int64)v5 >> 26];
        *(_BYTE *)(v7 + 1 + a3) = 45;
        v7 += 2;
      }
      else
      {
        v7 += 2;
      }
      v5 = 0;
      v6 = 0;
    }
    if ( a4 == 0 )
      goto LABEL_22;
LABEL_15:
    if ( v7 >= a4 )
      goto LABEL_37;
    v12 = v7++;
    *(_BYTE *)(v12 + a3) = *(_BYTE *)a1;
    if ( *a1 == 43 )
    {
      if ( v7 >= a4 )
        goto LABEL_37;
      *(_BYTE *)(v7 + a3) = 45;
      goto LABEL_23;
    }
LABEL_35:
    ++a1;
  }
  v14 = 16 - v6;
  v6 += 16;
  v5 |= (unsigned __int16)*a1 << v14;
  if ( v4 == 0 )
  {
    if ( a4 != 0 )
      *(_BYTE *)(v7 + a3) = 43;
    ++v7;
    v4 = 1;
  }
  if ( v6 < 6 )
    goto LABEL_35;
  v15 = v7;
  do
  {
    if ( a4 != 0 )
    {
      if ( v15 >= a4 )
        break;
      *(_BYTE *)(v15 + a3) = cBase64[(unsigned __int64)v5 >> 26];
    }
    ++v7;
    v5 <<= 6;
    ++v15;
    v6 -= 6;
  }
  while ( v6 >= 6 );
  if ( v6 < 6 )
    goto LABEL_35;
LABEL_37:
  a2 = v11;
LABEL_38:
  if ( v4 == 0 )
  {
    if ( a4 != 0 )
      goto LABEL_52;
    return (unsigned int)v7;
  }
  if ( v6 != 0 )
  {
    if ( a4 != 0 )
    {
      v16 = v7 + 1;
      if ( v7 + 1 < a4 )
      {
        v17 = v7++;
        *(_BYTE *)(v17 + a3) = cBase64[(unsigned __int64)v5 >> 26];
        *(_BYTE *)(v16 + a3) = 45;
        goto LABEL_48;
      }
LABEL_49:
      ++a2;
      goto LABEL_52;
    }
    v7 += 2;
    return (unsigned int)v7;
  }
  if ( a4 == 0 )
    return (unsigned int)++v7;
  if ( v7 >= a4 )
    goto LABEL_49;
  *(_BYTE *)(v7 + a3) = 45;
LABEL_48:
  ++v7;
LABEL_52:
  if ( a2 < 0 )
    return (unsigned int)v7;
  RtlSetLastWin32Error(0x7Au);
  return 0;
}


// ==================== 0x180005e34: UnicodeToUTF8 ====================
__int64 __fastcall UnicodeToUTF8(unsigned int *a1, int a2, __int64 a3, int a4, char a5, _DWORD *a6)
{
  int v6; // ebx
  int v7; // r9d
  unsigned int v8; // r8d
  DWORD v9; // ecx
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  v11 = 0;
  v7 = RtlUnicodeToUTF8N((_BYTE *)(a3 & -(__int64)(a4 != 0)), a4, &v11, a1, 2 * a2);
  if ( v7 < 0 )
  {
    v9 = 122;
    if ( v7 != -1073741789 )
      v9 = 87;
  }
  else
  {
    v8 = v11;
    if ( v11 == 0 )
      RtlSetLastWin32Error(0);
    if ( a6 != nullptr )
    {
      LOBYTE(v6) = v7 == 263;
      *a6 = v6;
    }
    if ( v7 == 263 && a5 < 0 )
    {
      v9 = 1113;
    }
    else
    {
      if ( v8 <= 0x7FFFFFFF )
        return v8;
      v9 = 87;
    }
  }
  RtlSetLastWin32Error(v9);
  return 0;
}


// ==================== 0x180005ef0: VertResolveDelayLoadedAPI ====================
// Alternative name is 'LdrResolveDelayLoadedAPI'
__int64 __fastcall VertResolveDelayLoadedAPI(__int64 a1, _BYTE *a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // r10
  bool v7; // zf
  int v9; // ebx
  __int64 v10; // r11
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v7 = (*a2 & 1) == 0;
  v9 = (int)a2;
  v12 = 0;
  if ( !v7 && (int)VertpFindLoadedDllByHandle(a1, &v12) >= 0 )
  {
    if ( *(_QWORD *)a5 - v10 < (unsigned __int64)*(unsigned int *)(v12 + 64) )
    {
      if ( (*(_DWORD *)(v12 + 104) & 0x8000) != 0 )
        return VertpHandleProtectedDelayload(v12, v9, a3, a4, a5);
    }
    else
    {
      return *(_QWORD *)a5;
    }
  }
  return v5;
}


// ==================== 0x180005f80: VertpFindLoadedDllByHandle ====================
__int64 __fastcall VertpFindLoadedDllByHandle(struct _LIST_ENTRY *a1, struct _LIST_ENTRY **a2)
{
  unsigned int v2; // r8d
  struct _LIST_ENTRY *p_InLoadOrderModuleList; // r9
  struct _LIST_ENTRY *i; // rax

  v2 = 0xC0000135;
  p_InLoadOrderModuleList = &NtCurrentPeb()->Ldr->InLoadOrderModuleList;
  for ( i = p_InLoadOrderModuleList->Flink; i != p_InLoadOrderModuleList; i = i->Flink )
  {
    if ( a1 == i[3].Flink )
    {
      *a2 = i;
      return 0;
    }
  }
  return v2;
}


// ==================== 0x180005fbc: VertpGetDelayloadAPIInfo ====================
_DWORD *__fastcall VertpGetDelayloadAPIInfo(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _DWORD *a5)
{
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // ecx

  v5 = *(_QWORD *)(a1 + 48);
  v6 = 0;
  v7 = *(_QWORD *)(v5 + *(unsigned int *)(a2 + 16) + 8 * ((a3 - *(unsigned int *)(a2 + 12) - v5) >> 3));
  if ( v7 >= 0 )
  {
    v8 = 0;
    v6 = v7 + v5 + 2;
  }
  else
  {
    v8 = (unsigned __int16)v7;
  }
  *a4 = v6;
  *a5 = v8;
  return a5;
}


// ==================== 0x180006000: VertpHandleProtectedDelayload ====================
__int64 __fastcall VertpHandleProtectedDelayload(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // r14d
  __int64 v9; // r12
  int AnsiModule; // eax
  int v11; // ebx
  _QWORD *v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rbx
  _BYTE *Heap; // rdi
  int Module; // r14d
  unsigned int v17; // r12d
  int v18; // eax
  _QWORD *v19; // r15
  __int64 v21; // [rsp+40h] [rbp-488h] BYREF
  int v22; // [rsp+48h] [rbp-480h] BYREF
  __int64 v23; // [rsp+50h] [rbp-478h] BYREF
  _BYTE *v24; // [rsp+58h] [rbp-470h]
  _QWORD *v25; // [rsp+60h] [rbp-468h]
  __int64 v26; // [rsp+68h] [rbp-460h]
  __int64 v27; // [rsp+70h] [rbp-458h]
  __int64 v28; // [rsp+78h] [rbp-450h]
  __int64 v29; // [rsp+80h] [rbp-448h]
  __int64 v30; // [rsp+88h] [rbp-440h]
  _BYTE v31[1024]; // [rsp+90h] [rbp-438h] BYREF

  v29 = a4;
  v6 = a3;
  v30 = a3;
  v28 = a2;
  v9 = (__int64)a5;
  v27 = (__int64)a5;
  memset$thunk$772440563353939046(v31, 0, 0x400u);
  v23 = 0;
  v22 = 0;
  v21 = 0;
  AnsiModule = VertpFindAnsiModule(a1, *(_QWORD *)(a1 + 48) + *(unsigned int *)(a2 + 4), &v23);
  v11 = AnsiModule;
  if ( AnsiModule >= 0 )
  {
    v12 = (_QWORD *)(*(_QWORD *)(a1 + 48) + *(unsigned int *)(a2 + 12));
    v26 = (__int64)v12;
    v13 = a5 - v12;
    LODWORD(v14) = 0;
    if ( *v12 != 0 )
    {
      do
        v14 = (unsigned int)(v14 + 1);
      while ( v12[v14] != 0 );
    }
    if ( (unsigned int)v14 > 0x80 )
    {
      Heap = (_BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * (unsigned int)v14);
      v24 = Heap;
      if ( Heap != nullptr )
      {
LABEL_10:
        RtlEnterCriticalSection(&VertpLoaderLock);
        Module = VertpLoadModule(v23);
        RtlLeaveCriticalSection(&VertpLoaderLock);
        if ( Module >= 0 )
        {
          v17 = 0;
          if ( (_DWORD)v14 != 0 )
          {
            v18 = (int)v12;
            v25 = v12;
            v19 = Heap;
            do
            {
              *v19 = VertpResolveDelayloadAddress(a1, v23, v28, v18, (__int64)&v22);
              if ( v17 == (_DWORD)v13 )
              {
                Module = v22;
                v21 = *(_QWORD *)&Heap[8 * (unsigned int)v13];
              }
              ++v17;
              v18 = (_DWORD)v25++ + 8;
              ++v19;
            }
            while ( v17 < (unsigned int)v14 );
            LODWORD(v12) = v26;
          }
          v9 = v27;
        }
        if ( Module < 0 )
        {
          v21 = VertpRedirectDelayloadFailure(a1, v23, v28, v30, v29, v9, Module);
          if ( v21 != 0 && ((unsigned int)(Module + 1073741512) <= 1 || Module == -1073741702 || Module == -1073740671) )
            *(_QWORD *)&Heap[8 * (unsigned int)v13] = v21;
        }
        VertpWriteBackProtectedDelayLoad(a1, (_DWORD)v12, (_DWORD)Heap, v14, v13);
        if ( v31 != Heap )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        return v21;
      }
      v12 = a5;
      v26 = (__int64)a5;
      LODWORD(v14) = v14 - v13;
      if ( (unsigned int)v14 > 0x80 )
        LODWORD(v14) = 128;
      LODWORD(v13) = 0;
    }
    Heap = v31;
    v24 = v31;
    goto LABEL_10;
  }
  v21 = VertpRedirectDelayloadFailure(a1, 0, a2, v6, a4, (__int64)a5, AnsiModule);
  if ( v21 != 0 && v11 == -1073741515 )
    VertpWriteBackProtectedDelayLoad(a1, (_DWORD)a5, (unsigned int)&v21, 1, 0);
  return v21;
}


// ==================== 0x1800062dc: VertpProtectDelayLoad ====================
__int64 __fastcall VertpProtectDelayLoad(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  bool v5; // zf
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  int v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  result = (__int64)&retaddr;
  *(_DWORD *)(a1 + 104) |= 0x8000u;
  v4 = 0;
  v5 = (*(_DWORD *)(a3 + 144) & 0x2000) == 0;
  v12 = 0;
  v10[0] = 0;
  v14 = 0;
  if ( !v5 )
  {
    result = RtlImageDirectoryEntryToData(*(_QWORD *)(a1 + 48), a2, 13, &v13);
    v8 = result;
    if ( result != 0 )
    {
      v9 = a2 + *(unsigned __int16 *)(a2 + 20) + 24LL;
      while ( v4 < *(unsigned __int16 *)(a2 + 6) )
      {
        result = (unsigned int)(*(_DWORD *)(v8 + 12) - *(_DWORD *)(v9 + 12));
        if ( (unsigned int)result < *(_DWORD *)(v9 + 8) )
        {
          v10[0] = *(_QWORD *)(a1 + 48) + *(unsigned int *)(v9 + 12);
          v14 = *(unsigned int *)(v9 + 8);
          return ZwProtectVirtualMemory(-1, v10, &v14, 2, &v12);
        }
        ++v4;
        v9 += 40;
      }
    }
  }
  return result;
}


// ==================== 0x180006394: VertpRedirectDelayloadFailure ====================
__int64 __fastcall VertpRedirectDelayloadFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall *a4)(__int64, _DWORD *),
        __int64 (__fastcall *a5)(__int64, __int64),
        __int64 a6,
        unsigned int a7)
{
  __int64 v11; // r13
  __int64 v12; // r14
  __int64 v13; // r11
  __int64 v14; // rbx
  __int64 v15; // rdi
  _DWORD v17[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-40h]
  __int64 v20; // [rsp+48h] [rbp-38h]
  int v21; // [rsp+50h] [rbp-30h]
  __int64 v22; // [rsp+58h] [rbp-28h]
  __int64 v23; // [rsp+60h] [rbp-20h]
  int v24; // [rsp+70h] [rbp-10h]
  unsigned int v25; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+48h] BYREF

  v26 = 0;
  v25 = 0;
  v17[1] = 0;
  memset$thunk$772440563353939046(v17, 0, 0x44u);
  v11 = a6;
  v12 = *(_QWORD *)(a1 + 48) + *(unsigned int *)(a3 + 4);
  VertpGetDelayloadAPIInfo(a1, a3, a6, &v26, &v25);
  if ( a2 != 0 )
    a2 = *(_QWORD *)(a2 + 48);
  v14 = v26;
  v15 = v25;
  if ( a4 == nullptr )
    goto LABEL_8;
  memset$thunk$772440563353939046(v17, 0, 0x48u);
  v17[0] = 72;
  v18 = a3;
  v19 = v11;
  v20 = v12;
  v23 = a2;
  v24 = RtlNtStatusToDosErrorNoTeb(a7);
  if ( v14 != 0 )
  {
    v21 = 1;
    v22 = v14;
  }
  else
  {
    v21 = 0;
    LODWORD(v22) = v15;
  }
  v13 = a4(4, v17);
  if ( v13 == 0 )
  {
LABEL_8:
    if ( a5 != nullptr )
    {
      if ( v14 == 0 )
        v14 = v15;
      return a5(v12, v14);
    }
  }
  return v13;
}


// ==================== 0x1800064c0: VertpResolveDelayloadAddress ====================
__int64 __fastcall VertpResolveDelayloadAddress(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  __int64 v6; // rbx
  __int64 v7; // r11
  int ProcedureAddress; // eax
  int *v9; // rsi
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  VertpGetDelayloadAPIInfo(a1, a3, a4, &v12, &v13);
  ProcedureAddress = VertpGetProcedureAddress(*(_QWORD *)(v7 + 48), v12, v13, &v11);
  v9 = a5;
  *a5 = ProcedureAddress;
  if ( ProcedureAddress == -1073741267 )
  {
    ProcedureAddress = VertpResolveForwarder(v11, a1, &v11);
    *v9 = ProcedureAddress;
  }
  if ( ProcedureAddress >= 0 )
    return v11;
  return v6;
}


// ==================== 0x180006564: VertpWriteBackProtectedDelayLoad ====================
void __fastcall VertpWriteBackProtectedDelayLoad(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  RTL_SRWLOCK *v5; // rbp
  __int64 v6; // r14
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0;
  v5 = a1 + 18;
  v6 = 8LL * a4;
  v13 = v6;
  v9 = a4;
  v14 = a2;
  RtlAcquireSRWLockExclusive(a1 + 18);
  if ( *(_QWORD *)(a2 + 8LL * a5) != *(_QWORD *)(a3 + 8LL * a5)
    && (int)ZwProtectVirtualMemory(-1, &v14, &v13, 4, &v15) >= 0 )
  {
    if ( v9 != 0 )
    {
      v10 = (_QWORD *)(v6 + a2);
      v11 = a3 - a2;
      do
      {
        --v10;
        --v9;
        v12 = *(_QWORD *)((char *)v10 + v11);
        if ( v12 != 0 )
          *v10 = v12;
      }
      while ( v9 != 0 );
    }
    ZwProtectVirtualMemory(-1, &v14, &v13, 2, &v15);
  }
  RtlReleaseSRWLockExclusive(v5);
}


// ==================== 0x180006640: LdrDisableThreadCalloutsForDll ====================
__int64 __fastcall LdrDisableThreadCalloutsForDll(struct _LIST_ENTRY *a1)
{
  __int64 result; // rax
  __int16 v2; // r10
  struct _LIST_ENTRY *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = nullptr;
  result = VertpFindLoadedDllByHandle(a1, &v3);
  if ( (int)result >= 0 && HIWORD(v3[6].Blink) == v2 )
    BYTE2(v3[6].Blink) |= 4u;
  return result;
}


// ==================== 0x180006678: VertGetProcedureAddress ====================
__int64 __fastcall VertGetProcedureAddress(__int64 a1, unsigned __int16 *a2, unsigned int a3, _QWORD *a4)
{
  char v4; // bp
  size_t v8; // rbx
  const void **v9; // rsi
  unsigned int v10; // ecx
  char *Heap; // rdi
  __int64 *i; // rax
  __int64 v14; // rcx
  unsigned int ProcedureAddress; // eax
  unsigned int v16; // ebx
  __int64 v17; // [rsp+20h] [rbp-158h] BYREF
  char v18; // [rsp+30h] [rbp-148h] BYREF

  v17 = 0;
  v4 = 0;
  if ( a2 != nullptr )
  {
    v8 = *a2;
    v9 = (const void **)(a2 + 4);
    v10 = v8 + 1;
    if ( a2[1] < (unsigned int)(v8 + 1) || (Heap = (char *)*v9, *((_BYTE *)*v9 + v8) != 0) )
    {
      if ( v10 <= 0x100 )
      {
        Heap = &v18;
      }
      else
      {
        Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
        if ( Heap == nullptr )
          return 3221225626LL;
        v4 = 1;
      }
      memmove(Heap, *v9, v8);
      Heap[v8] = 0;
    }
  }
  else
  {
    Heap = nullptr;
  }
  for ( i = (__int64 *)qword_18002CC30; ; i = (__int64 *)*i )
  {
    if ( i == &qword_18002CC30 )
    {
      v16 = 0xC0000135;
      goto LABEL_20;
    }
    v14 = i[6];
    if ( a1 == v14 )
      break;
  }
  ProcedureAddress = VertpGetProcedureAddress(v14, Heap, a3, &v17);
  v16 = ProcedureAddress;
  if ( ProcedureAddress == -1073741515 || ProcedureAddress == -1073741502 || ProcedureAddress == -1073741702 )
    v16 = (Heap != nullptr) - 1073741512;
LABEL_20:
  if ( v4 != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  *a4 = v17;
  return v16;
}


// ==================== 0x1800067d0: VertInitializeLdr ====================
__int64 VertInitializeLdr()
{
  __int64 v0; // r8
  __int64 result; // rax
  const void **Heap; // rsi
  int InformationProcess; // ebx
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdi
  __int16 v7; // cx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  bool v13; // zf
  __int16 v14; // cx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  __int64 *v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdi
  _TEB *v21; // rax
  _BYTE v22[16]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B8h]
  __int128 v25; // [rsp+60h] [rbp-A8h]
  _OWORD v26[3]; // [rsp+70h] [rbp-98h]
  _BYTE ProcessInformation[8]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]

  memset$thunk$772440563353939046(ProcessInformation, 0, 0xB0u);
  memset$thunk$772440563353939046(&v23, 0, 0x58u);
  PebLdr = 88;
  qword_18002CC48 = (__int64)&qword_18002CC40;
  qword_18002CC40 = (__int64)&qword_18002CC40;
  byte_18002CC24 = 1;
  qword_18002CC38 = (__int64)&qword_18002CC30;
  qword_18002CC30 = (__int64)&qword_18002CC30;
  qword_18002CC58 = (__int64)&qword_18002CC50;
  qword_18002CC50 = (__int64)&qword_18002CC50;
  qword_18002CBB8 = (__int64)&VertpStaticTlsModuleList;
  VertpStaticTlsModuleList = (__int64)&VertpStaticTlsModuleList;
  RtlInitializeCriticalSectionEx(&VertpLoaderLock, 0, 0);
  qword_18002CC70 &= v0;
  byte_18002CC68 = v0;
  NtCurrentPeb()->Ldr = (struct _PEB_LDR_DATA *)&PebLdr;
  result = VertInitTLS();
  if ( (int)result >= 0 )
  {
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 512);
    if ( Heap != nullptr )
    {
      InformationProcess = NtQueryInformationProcess(
                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                             (PROCESSINFOCLASS)86,
                             ProcessInformation,
                             0xB0u,
                             nullptr);
      if ( InformationProcess >= 0 )
      {
        v4 = v28 + v29 - 4096;
        while ( (int)ZwQueryVirtualMemory(-1, v4, 9, &v23, 88, 0) >= 0 && v23 != 0 )
        {
          InformationProcess = ZwQueryVirtualMemory(-1, v23, 2, Heap, 512, 0);
          if ( InformationProcess < 0 )
            goto LABEL_40;
          if ( VertpFindModule(Heap) != 0 )
          {
            InformationProcess = -1073741554;
            goto LABEL_40;
          }
          v5 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8, *(unsigned __int16 *)Heap + 314LL);
          v6 = v5;
          if ( v5 == 0 )
            goto LABEL_33;
          *(_QWORD *)(v5 + 48) = v23;
          *(_DWORD *)(v5 + 64) = v24;
          v7 = *(_WORD *)Heap;
          *(_WORD *)(v5 + 88) = *(_WORD *)Heap;
          *(_WORD *)(v5 + 90) = v7 + 2;
          *(_QWORD *)(v5 + 96) = v5 + 312;
          memmove((void *)(v5 + 312), Heap[1], *(unsigned __int16 *)Heap);
          *(_QWORD *)(v6 + 144) = 0;
          *(__m128i *)(v6 + 72) = *(__m128i *)(v6 + 88);
          v8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8, 144);
          *(_QWORD *)(v6 + 176) = v8;
          if ( v8 == 0 )
          {
LABEL_33:
            InformationProcess = -1073741670;
            goto LABEL_40;
          }
          InformationProcess = RtlGetImageEnclaveConfig(*(_QWORD *)(v6 + 48), v8);
          if ( InformationProcess < 0 )
            goto LABEL_40;
          v10 = *(_QWORD *)(v6 + 176);
          *(_OWORD *)(v10 + 80) = v25;
          *(_OWORD *)(v10 + 96) = v26[0];
          v11 = *(_QWORD *)(v6 + 176);
          *(_OWORD *)(v11 + 112) = v26[1];
          *(_OWORD *)(v11 + 128) = v26[2];
          v12 = (_QWORD *)RtlImageDirectoryEntryToData(*(_QWORD *)(v6 + 48), v9, 9, v22);
          if ( v12 != nullptr )
          {
            if ( v12[1] < *v12 )
              goto LABEL_31;
            v13 = VertpStaticTlsModuleCount == -1;
            v14 = ++VertpStaticTlsModuleCount;
            if ( v13 )
              goto LABEL_31;
            *(_QWORD *)(v6 + 192) = v12;
            v15 = (_QWORD *)(v6 + 160);
            *(_WORD *)(v6 + 110) = v14;
            v16 = (_QWORD *)qword_18002CBB8;
            if ( *(__int64 **)qword_18002CBB8 != &VertpStaticTlsModuleList )
              goto LABEL_32;
            *v15 = &VertpStaticTlsModuleList;
            *(_QWORD *)(v6 + 168) = v16;
            *v16 = v15;
            qword_18002CBB8 = v6 + 160;
          }
          v17 = (__int64 *)qword_18002CC38;
          if ( *(__int64 **)qword_18002CC38 != &qword_18002CC30 )
            goto LABEL_32;
          *(_QWORD *)(v6 + 8) = qword_18002CC38;
          *(_QWORD *)v6 = &qword_18002CC30;
          *v17 = v6;
          qword_18002CC38 = v6;
          if ( *(_QWORD *)(v6 + 48) == 0x180000000LL )
          {
            v18 = (_QWORD *)qword_18002CC58;
            v19 = (_QWORD *)(v6 + 32);
            if ( *(__int64 **)qword_18002CC58 != &qword_18002CC50 )
LABEL_32:
              __fastfail(3u);
            *v19 = &qword_18002CC50;
            *(_QWORD *)(v6 + 40) = v18;
            *v18 = v19;
            qword_18002CC58 = v6 + 32;
            *(_DWORD *)(v6 + 104) = 786432;
            VertpVertdllModule = v6;
          }
          else if ( (unsigned __int8)VertpCompareModuleNames(Heap, &unk_180020020, 0) != 0 )
          {
            VertpBCryptModule = v6;
          }
          else if ( (unsigned __int8)VertpCompareModuleNames(Heap, L"(*", 0) != 0 )
          {
            VertpBCryptPrimitivesModule = v6;
          }
          InformationProcess = VertpPrepareModule(v6);
          if ( InformationProcess < 0 )
            goto LABEL_40;
          if ( (*(_BYTE *)(v6 + 104) & 4) == 0 && *(__int64 **)(v6 + 8) != &qword_18002CC30 )
          {
LABEL_31:
            InformationProcess = -1073741701;
            goto LABEL_40;
          }
          v4 = v23 - 4096;
          if ( v23 - 4096 < v28 )
            break;
        }
        v20 = qword_18002CC30;
        InformationProcess = VertpVerifyImportModules(qword_18002CC30);
        if ( InformationProcess >= 0 )
        {
          InformationProcess = VertpRebuildModuleList();
          if ( InformationProcess >= 0 )
          {
            InformationProcess = VertpPerThreadTLSInit();
            if ( InformationProcess >= 0 )
            {
              InformationProcess = VertpLoadModule(v20);
              if ( InformationProcess >= 0 )
              {
                v21 = NtCurrentTeb();
                v21->RanProcessInit = 1;
                InformationProcess = VertpSetupCallTargets();
              }
            }
          }
        }
      }
LABEL_40:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return (unsigned int)InformationProcess;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}


// ==================== 0x180006c90: VertUnimplemented ====================
// Alternative name is 'CloseHandle'
// Alternative name is 'CloseThreadpoolTimer'
// Alternative name is 'CreateEventW'
// Alternative name is 'CreateThreadpoolTimer'
// Alternative name is 'DelayLoadFailureHook'
// Alternative name is 'DeviceIoControl'
// Alternative name is 'EtwEventWrite'
// Alternative name is 'EtwGetTraceEnableFlags'
// Alternative name is 'EtwGetTraceEnableLevel'
// Alternative name is 'EtwGetTraceLoggerHandle'
// Alternative name is 'EtwTraceMessage'
// Alternative name is 'EtwUnregisterTraceGuids'
// Alternative name is 'EventWriteTransfer'
// Alternative name is 'FreeLibrary'
// Alternative name is 'GetCurrentProcessId'
// Alternative name is 'GetModuleFileNameW'
// Alternative name is 'GetProcessId'
// Alternative name is 'GetSystemDirectoryW'
// Alternative name is 'GetSystemInfo'
// Alternative name is 'I_QueryTagInformation'
// Alternative name is 'LoadLibraryExW'
// Alternative name is 'LoadLibraryW'
// Alternative name is 'LocalFree'
// Alternative name is 'NtClose'
// Alternative name is 'NtDeviceIoControlFile'
// Alternative name is 'NtOpenFile'
errno_t __cdecl VertUnimplemented(
        const wchar_t *FullPath,
        wchar_t *Drive,
        size_t DriveCount,
        wchar_t *Dir,
        size_t DirCount,
        wchar_t *Filename,
        size_t FilenameCount,
        wchar_t *Ext,
        size_t ExtCount)
{
  return ZwTerminateProcess(
           (const wchar_t *)0xFFFFFFFFFFFFFFFFLL,
           nullptr,
           DriveCount,
           Dir,
           DirCount,
           Filename,
           FilenameCount,
           Ext,
           ExtCount);
}


// ==================== 0x180006ca4: VertpAllocateModuleTls ====================
_QWORD *__fastcall VertpAllocateModuleTls(__int64 a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  size_t v4; // rbp
  __int64 v5; // rsi
  __int64 Heap; // rax
  _QWORD *v7; // rbx

  v2 = (*(_DWORD *)(a1 + 36) >> 20) & 0xF;
  if ( v2 >= 5 )
    v3 = 1 << (v2 - 1);
  else
    v3 = 16;
  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = v3;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v3 + v4);
  v7 = (_QWORD *)Heap;
  if ( Heap != 0 )
  {
    v7 = (_QWORD *)(-v5 & (v5 + Heap));
    *(v7 - 1) = Heap;
    memmove(v7, *(const void **)a1, v4);
  }
  return v7;
}


// ==================== 0x180006d40: VertpCallInitRoutine ====================
char __fastcall VertpCallInitRoutine(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, __int64, _QWORD); // rax

  if ( (*(_BYTE *)(a1 + 104) & 4) != 0 && (v2 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 56)) != nullptr )
    return v2(*(_QWORD *)(a1 + 48), a2, 0);
  else
    return 1;
}


// ==================== 0x180006d68: VertpCallTlsInitRoutine ====================
void __fastcall VertpCallTlsInitRoutine(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  void (__fastcall **v5)(_QWORD, _QWORD, _QWORD); // rbx

  v2 = *(_QWORD *)(a1 + 192);
  if ( v2 != 0 )
  {
    v5 = *(void (__fastcall ***)(_QWORD, _QWORD, _QWORD))(v2 + 24);
    if ( v5 != nullptr )
    {
      while ( *v5 != nullptr )
        (*v5++)(*(_QWORD *)(a1 + 48), a2, 0);
    }
  }
}


// ==================== 0x180006dc4: VertpCompareModuleNames ====================
char __fastcall VertpCompareModuleNames(unsigned __int16 *a1, unsigned __int16 *a2, char a3)
{
  _WORD *v3; // r9
  unsigned int v4; // r10d
  __int64 v5; // rax
  _WORD *v7; // r10
  __int64 v8; // r8
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // r9
  __int16 v11; // ax
  __int16 v12; // dx

  v3 = *((_WORD **)a1 + 1);
  v4 = *a1 >> 1;
  v5 = *a2 >> 1;
  if ( a3 != 0 )
  {
    if ( v4 < (unsigned int)v5 )
      return 0;
  }
  else if ( v4 != (_DWORD)v5 )
  {
    return 0;
  }
  v7 = &v3[v5];
  v8 = *((_QWORD *)a2 + 1) - (_QWORD)v3;
  while ( v3 < v7 )
  {
    if ( *v3 != *(_WORD *)((char *)v3 + v8) )
    {
      v9 = ((__int64 (*)(void))VertpUpperChar)();
      v11 = VertpUpperChar(*v10, v9);
      if ( v11 != v12 )
        return 0;
    }
    ++v3;
  }
  return 1;
}


// ==================== 0x180006e30: VertpExpandAnsiString ====================
__int64 __fastcall VertpExpandAnsiString(__int64 a1, unsigned __int16 *a2)
{
  int v2; // r9d
  char *v4; // rdx
  _WORD *i; // rcx
  __int16 v6; // ax

  v2 = *a2;
  if ( (unsigned __int64)(unsigned int)(2 * v2) + 2 > *(unsigned __int16 *)(a1 + 2) )
    return 3221225734LL;
  v4 = *((char **)a2 + 1);
  *(_WORD *)a1 = 2 * v2;
  for ( i = *(_WORD **)(a1 + 8); v2 != 0; --v2 )
  {
    v6 = *v4++;
    *i++ = v6;
  }
  *i = 0;
  return 0;
}


// ==================== 0x180006e84: VertpFindAnsiModule ====================
__int64 __fastcall VertpFindAnsiModule(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // r11
  __int64 ExportModule; // rax
  unsigned __int16 v8[2]; // [rsp+20h] [rbp-238h] BYREF
  int v9; // [rsp+24h] [rbp-234h]
  __int64 v10; // [rsp+28h] [rbp-230h]
  _QWORD v11[2]; // [rsp+30h] [rbp-228h] BYREF
  char v12; // [rsp+40h] [rbp-218h] BYREF

  v9 = 0;
  v10 = a2;
  v11[0] = 0x2000000;
  v11[1] = &v12;
  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(a2 + v4) != 0 );
  if ( v4 >= 0xFFFF )
    return 3221225595LL;
  v8[0] = v4;
  v8[1] = v4 + 1;
  result = VertpExpandAnsiString((__int64)v11, v8);
  if ( (int)result >= 0 )
  {
    ExportModule = VertpFindExportModule(v11, v6);
    if ( ExportModule != 0 )
    {
      *a3 = ExportModule;
      return 0;
    }
    else
    {
      return 3221225781LL;
    }
  }
  return result;
}


// ==================== 0x180006f48: VertpFindExportModule ====================
__int64 __fastcall VertpFindExportModule(unsigned __int16 *a1)
{
  __int64 v2; // r11

  if ( VertpCompareModuleNames(a1, word_180020040, 0) != 0 )
  {
    if ( v2 != VertpBCryptModule && v2 != VertpBCryptPrimitivesModule )
      return VertpFindModule(a1);
  }
  else if ( VertpCompareModuleNames(a1, L"\b\n", 1) == 0 )
  {
    return VertpFindModule(a1);
  }
  return VertpVertdllModule;
}


// ==================== 0x180006fb0: VertpFindModule ====================
__int64 __fastcall VertpFindModule(__m128i *a1)
{
  _WORD *v1; // rdx
  char *v2; // rdi
  __int64 *v3; // rsi
  unsigned __int16 v4; // bx
  size_t v5; // r14
  _WORD *v6; // rax
  __int64 result; // rax
  _WORD *i; // rax
  __int64 j; // r11
  __int64 *v10; // r11
  void *Src[2]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v12[128]; // [rsp+30h] [rbp-A8h] BYREF

  v1 = (_WORD *)a1->m128i_i64[1];
  v2 = v12;
  v3 = nullptr;
  v4 = _mm_cvtsi128_si32(*a1);
  *(__m128i *)Src = *a1;
  v5 = v4;
  v6 = (_WORD *)((char *)v1 + v4);
  do
  {
    if ( --v6 < v1 )
      break;
    if ( *v6 == 46 )
    {
      for ( i = (_WORD *)((char *)v1 + v4 - 2); i >= v1 && *i == 46; --i )
      {
        v4 -= 2;
        LOWORD(Src[0]) = v4;
      }
      goto LABEL_16;
    }
  }
  while ( *v6 != 47 && *v6 != 92 );
  if ( (unsigned __int64)v4 + 10 > 0x40 )
  {
    result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4 + 10LL);
    v2 = (char *)result;
    if ( result == 0 )
      return result;
    v1 = Src[1];
    v4 = (unsigned __int16)Src[0];
  }
  memmove(v2, v1, v5);
  wcscpy((wchar_t *)&v2[v5], L".dll");
  WORD1(Src[0]) = v4 + 10;
  Src[1] = v2;
  LOWORD(Src[0]) = v4 + 8;
LABEL_16:
  for ( j = qword_18002CC30; (__int64 *)j != &qword_18002CC30; j = *v10 )
  {
    if ( VertpCompareModuleNames((unsigned __int16 *)Src, (unsigned __int16 *)(j + 88), 0) != 0 )
    {
      v3 = v10;
      break;
    }
  }
  if ( v12 != v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  return (__int64)v3;
}


// ==================== 0x180007130: VertpGetProcedureAddress ====================
__int64 __fastcall VertpGetProcedureAddress(__int64 a1, __int64 a2, int a3, unsigned __int64 *a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  int v10; // edi
  unsigned __int64 v12; // rcx
  unsigned int v13[6]; // [rsp+30h] [rbp-18h] BYREF

  v13[0] = 0;
  v8 = (_DWORD *)RtlImageDirectoryEntryToData(a1, a2, 0, v13);
  v9 = v8;
  if ( v8 == nullptr )
    return 3221225594LL;
  if ( a2 != 0 )
  {
    v10 = VertpNameToOrdinal(a2, -1, a1, v8[6], a1 + (unsigned int)v8[8], a1 + (unsigned int)v8[9]);
    if ( v10 < 0 )
      return 3221225594LL;
  }
  else
  {
    if ( a3 == 0 )
      return 3221225485LL;
    v10 = a3 - v8[4];
  }
  if ( (unsigned int)v10 >= v9[5] )
    return (unsigned int)(a2 != 0) - 1073741512;
  v12 = a1 + *(unsigned int *)(a1 + (unsigned int)v9[7] + 4LL * v10);
  *a4 = v12;
  if ( v12 < (unsigned __int64)v9 )
    return 0;
  else
    return v12 < (unsigned __int64)v9 + v13[0] ? 0xC000022D : 0;
}


// ==================== 0x180007218: VertpLoadModule ====================
__int64 __fastcall VertpLoadModule(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rdx
  int AnsiModule; // ebx
  __int64 v8; // rdx
  _DWORD *v9; // rsi
  int v10; // eax
  _QWORD *v11; // rax
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-8h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+38h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0;
  v1 = (_QWORD *)(a1 + 32);
  v17 = 0;
  v12 = 0;
  v15 = 0;
  v16 = 0;
  if ( *(_QWORD *)(a1 + 32) == 0 )
  {
    v4 = *(unsigned int *)(a1 + 64);
    v5 = *(_QWORD *)(a1 + 48);
    *v1 = 1;
    result = RtlImageNtHeaderEx(0, v5, v4, v13);
    AnsiModule = result;
    if ( (int)result < 0 )
      return result;
    v9 = (_DWORD *)RtlImageDirectoryEntryToData(*(_QWORD *)(a1 + 48), v6, 1, &v14);
    if ( v9 == nullptr )
      goto LABEL_19;
    v12 = RtlImageDirectoryEntryToData(*(_QWORD *)(a1 + 48), v8, 12, &v16);
    if ( v12 == 0 || v16 == 0 )
      goto LABEL_19;
    result = ZwProtectVirtualMemory(-1, &v12, &v16, 4, &v15);
    AnsiModule = result;
    if ( (int)result < 0 )
      return result;
    while ( *v9 != 0 )
    {
      AnsiModule = VertpFindAnsiModule(a1, *(_QWORD *)(a1 + 48) + (unsigned int)v9[3], &v17);
      if ( AnsiModule < 0 )
        break;
      AnsiModule = VertpLoadModule(v17);
      if ( AnsiModule < 0 )
        break;
      AnsiModule = VertpSnapOneModule(a1, v9, v17);
      if ( AnsiModule < 0 )
        break;
      v9 += 5;
    }
    v10 = ZwProtectVirtualMemory(-1, &v12, &v16, v15, &v14);
    if ( AnsiModule < 0 )
      return (unsigned int)AnsiModule;
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
    else
    {
LABEL_19:
      *(_DWORD *)(a1 + 104) |= 0x180000u;
      v11 = (_QWORD *)qword_18002CC58;
      if ( *(__int64 **)qword_18002CC58 != &qword_18002CC50 )
        __fastfail(3u);
      *v1 = &qword_18002CC50;
      v1[1] = v11;
      *v11 = v1;
      qword_18002CC58 = (__int64)v1;
      VertpCallTlsInitRoutine(a1, 1u);
      if ( VertpCallInitRoutine(a1, 1) != 0 )
        *(_DWORD *)(a1 + 104) &= ~0x100000u;
      else
        return (unsigned int)-1073741502;
    }
    return (unsigned int)AnsiModule;
  }
  if ( *v1 == 1 )
    return 3221225473LL;
  else
    return (*(_DWORD *)(a1 + 104) & 0x100000) != 0 ? 0xC0000142 : 0;
}


// ==================== 0x1800073ec: VertpMarkImportModuleForValidation ====================
void __fastcall VertpMarkImportModuleForValidation(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rcx

  if ( (*(_DWORD *)(a1 + 104) & 0x1000) == 0 )
  {
    v1 = (_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 16) == 0 )
    {
      v2 = (_QWORD *)qword_18002CC48;
      if ( *(__int64 **)qword_18002CC48 != &qword_18002CC40 )
        __fastfail(3u);
      *v1 = &qword_18002CC40;
      v1[1] = v2;
      *v2 = v1;
      qword_18002CC48 = (__int64)v1;
    }
  }
}


// ==================== 0x180007434: VertpMarkImportModulesForValidation ====================
void __fastcall VertpMarkImportModulesForValidation(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  _DWORD *v4; // rax
  __int64 v5; // rdx
  _DWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  _DWORD *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rsi
  unsigned int *v13; // rbx
  unsigned int *v14; // r14
  unsigned __int64 v15; // r15
  __int64 ExportModule; // rax
  unsigned int v17; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v18; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+38h] [rbp-C8h] BYREF
  char v22[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+58h] [rbp-A8h] BYREF
  char v25; // [rsp+70h] [rbp-90h] BYREF

  v17 = 0;
  v18 = 0;
  v3 = *(_QWORD *)(a1 + 48);
  v19 = 0;
  v24 = 0;
  v23 = 0;
  v20 = 0;
  v21 = 0;
  v4 = (_DWORD *)RtlImageDirectoryEntryToData(v3, a2, 1, v22);
  v6 = v4;
  if ( v4 != nullptr && *v4 != 0 )
  {
    do
    {
      if ( (int)VertpFindAnsiModule(a1, *(_QWORD *)(a1 + 48) + (unsigned int)v6[3], &v19) >= 0 )
        VertpMarkImportModuleForValidation(v19);
      v6 += 5;
    }
    while ( *v6 != 0 );
  }
  v7 = RtlImageDirectoryEntryToData(*(_QWORD *)(a1 + 48), v5, 13, &v17);
  if ( v7 != 0 )
  {
    v9 = v17;
    if ( v17 >= 0x20 )
    {
      v10 = (_DWORD *)(v7 + 4);
      do
      {
        if ( *v10 == 0 )
          break;
        if ( (int)VertpFindAnsiModule(a1, *(_QWORD *)(a1 + 48) + (unsigned int)*v10, &v19) >= 0 )
          VertpMarkImportModuleForValidation(v19);
        v10 += 8;
        v9 -= 32;
      }
      while ( v9 >= 0x20 );
    }
  }
  v11 = RtlImageDirectoryEntryToData(*(_QWORD *)(a1 + 48), v8, 0, &v18);
  v12 = v11;
  if ( v11 != 0 && v18 != 0 )
  {
    v13 = (unsigned int *)(*(_QWORD *)(a1 + 48) + *(unsigned int *)(v11 + 28));
    v14 = &v13[*(unsigned int *)(v11 + 20)];
    if ( v13 < v14 )
    {
      v15 = v18;
      do
      {
        if ( *(_QWORD *)(a1 + 48) + (unsigned __int64)*v13 - v12 < v15
          && (int)VertpParseForwarderDescription(*(_QWORD *)(a1 + 48) + *v13, &v24, &v23, &v20) >= 0 )
        {
          LODWORD(v21) = 0x2000000;
          *((_QWORD *)&v21 + 1) = &v25;
          if ( (int)VertpExpandAnsiString((__int64)&v21, (unsigned __int16 *)&v24) >= 0 )
          {
            ExportModule = VertpFindExportModule((unsigned __int16 *)&v21);
            if ( ExportModule != 0 )
              VertpMarkImportModuleForValidation(ExportModule);
          }
        }
        ++v13;
      }
      while ( v13 < v14 );
    }
  }
}


// ==================== 0x18000761c: VertpNameToOrdinal ====================
__int64 __fastcall VertpNameToOrdinal(char *a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  int v6; // ebx
  int v7; // r11d
  int v8; // r10d
  char *v10; // rcx
  __int64 v11; // rdx
  char v12; // al
  int v13; // ecx
  int v14; // eax

  v6 = 0;
  v7 = a4 - 1;
  v8 = a2;
  if ( a2 >= a4 )
    v8 = v7 / 2;
  while ( v7 >= v6 )
  {
    v10 = a1;
    v11 = a3 + *(unsigned int *)(a5 + 4LL * v8) - (_QWORD)a1;
    while ( 1 )
    {
      v12 = *v10;
      if ( *v10 != v10[v11] )
        break;
      ++v10;
      if ( v12 == 0 )
      {
        v13 = 0;
        goto LABEL_9;
      }
    }
    v13 = (unsigned __int8)*v10 < (unsigned __int8)v10[v11] ? -1 : 1;
LABEL_9:
    if ( v13 == 0 )
      return *(unsigned __int16 *)(a6 + 2LL * v8);
    if ( v13 >= 0 )
      v6 = v8 + 1;
    v14 = v8 - 1;
    if ( v13 >= 0 )
      v14 = v7;
    v7 = v14;
    v8 = (v6 + v14) / 2;
  }
  return 0xFFFFFFFFLL;
}


// ==================== 0x1800076cc: VertpParseForwarderDescription ====================
__int64 __fastcall VertpParseForwarderDescription(const char *a1, __int64 a2, char **a3, ULONG *a4)
{
  char *v8; // rax
  ULONG v9; // edx
  char *v10; // rbx
  __int16 v11; // r10
  bool v12; // zf

  v8 = strrchr(a1, 46);
  v10 = nullptr;
  if ( v8 == nullptr )
    return 3221225595LL;
  v11 = (_WORD)v8 - (_WORD)a1;
  if ( (unsigned __int64)(v8 - a1) > 0xFFFF )
    return 3221225595LL;
  v12 = v8[1] == 35;
  *(_QWORD *)(a2 + 8) = a1;
  *(_WORD *)a2 = v11;
  *(_WORD *)(a2 + 2) = v11;
  if ( v12 )
  {
    if ( RtlCharToInteger(v8 + 2, v9, a4) < 0 )
      return 3221225595LL;
  }
  else
  {
    v10 = v8 + 1;
  }
  *a3 = v10;
  return 0;
}


// ==================== 0x180007768: VertpPerThreadTLSInit ====================
__int64 VertpPerThreadTLSInit()
{
  char *Heap; // rax
  char *v2; // rdi
  __int64 *v3; // rcx
  unsigned __int16 v4; // bx
  unsigned int v5; // esi
  __int64 *v6; // rbp
  _QWORD *ModuleTls; // rax
  unsigned __int16 v8; // bx
  char *v9; // r14

  if ( VertpStaticTlsModuleCount == 0 )
    return 0;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * (unsigned __int16)VertpStaticTlsModuleCount + 8);
  v2 = Heap;
  if ( Heap == nullptr )
    return 3221225495LL;
  *(_QWORD *)Heap = 0;
  v3 = (__int64 *)VertpStaticTlsModuleList;
  v4 = 1;
  v5 = 0;
  while ( 1 )
  {
    v6 = nullptr;
    if ( &VertpStaticTlsModuleList != v3 )
      v6 = v3 - 20;
    if ( v6 == nullptr )
    {
      NtCurrentTeb()->ThreadLocalStoragePointer = v2;
      return v5;
    }
    ModuleTls = VertpAllocateModuleTls(v6[24]);
    *(_QWORD *)&v2[8 * v4] = ModuleTls;
    if ( ModuleTls == nullptr )
      break;
    v3 = (__int64 *)v6[20];
    ++v4;
  }
  v5 = 0xC0000017;
  v8 = v4 - 1;
  if ( v8 != 0 )
  {
    v9 = &v2[8 * v8];
    do
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(_QWORD *)(*(_QWORD *)v9 - 8LL));
      v9 -= 8;
      --v8;
    }
    while ( v8 != 0 );
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  return v5;
}


// ==================== 0x1800078ac: VertpPrepareModule ====================
__int64 __fastcall VertpPrepareModule(__int64 a1)
{
  unsigned int *v1; // r12
  _QWORD *v2; // r14
  __int64 result; // rax
  int v5; // r9d
  __int64 v6; // rsi
  unsigned int *v7; // r15
  _QWORD *v8; // rbp
  __int64 v9; // rdi
  bool v10; // zf
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = 0;
  v1 = (unsigned int *)(a1 + 64);
  v2 = (_QWORD *)(a1 + 48);
  result = RtlImageNtHeaderEx(0, *(_QWORD *)(a1 + 48), *(unsigned int *)(a1 + 64), &v11);
  if ( (int)result >= 0 )
  {
    v6 = v11;
    if ( *(_DWORD *)(v11 + 40) != 0 )
    {
      v7 = (unsigned int *)(a1 + 64);
      v8 = (_QWORD *)(a1 + 48);
      *(_QWORD *)(a1 + 56) = *v2 + *(unsigned int *)(v11 + 40);
    }
    else
    {
      v7 = v1;
      v8 = v2;
    }
    if ( (*(_WORD *)(v6 + 22) & 0x2000) != 0 )
      *(_DWORD *)(a1 + 104) |= 4u;
    v9 = 0;
    v10 = a1 == VertpVertdllModule;
    *(_DWORD *)(a1 + 128) = *(_DWORD *)(v6 + 8);
    v11 = 0;
    if ( !v10 )
    {
      if ( (unsigned int)LdrInitSecurityCookie(*v2, *v1, 0, v5, (__int64)&v11) == 0 )
        return 3221225595LL;
      v9 = v11;
    }
    RtlInsertInvertedFunctionTable(*v8, *v7);
    if ( v9 != 0 && (*(_DWORD *)(v9 + 144) & 0x1000) != 0 )
      VertpProtectDelayLoad(a1, v6, v9);
    return 0;
  }
  return result;
}


// ==================== 0x1800079b0: VertpRebuildModuleList ====================
__int64 VertpRebuildModuleList()
{
  __int64 v0; // rbx
  int v1; // eax
  _QWORD *v2; // rax
  _QWORD *v3; // rcx

  v0 = qword_18002CC30;
  qword_18002CC48 = (__int64)&qword_18002CC40;
  qword_18002CC40 = (__int64)&qword_18002CC40;
  while ( (__int64 *)v0 != &qword_18002CC30 )
  {
    v1 = *(_DWORD *)(v0 + 104);
    if ( (v1 & 0x1000) == 0 )
      return 3221226351LL;
    *(_DWORD *)(v0 + 104) = v1 & 0xFFFFEFFF;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(_QWORD *)(v0 + 176));
    *(_QWORD *)(v0 + 176) = 0;
    v2 = (_QWORD *)(v0 + 16);
    v3 = (_QWORD *)qword_18002CC48;
    if ( *(__int64 **)qword_18002CC48 != &qword_18002CC40 )
      __fastfail(3u);
    *v2 = &qword_18002CC40;
    *(_QWORD *)(v0 + 24) = v3;
    *v3 = v2;
    qword_18002CC48 = v0 + 16;
    v0 = *(_QWORD *)v0;
  }
  return 0;
}


// ==================== 0x180007a60: VertpResolveForwarder ====================
__int64 __fastcall VertpResolveForwarder(const char *a1, __int64 a2, unsigned __int64 *a3)
{
  int v4; // edi
  __int64 result; // rax
  __int64 ExportModule; // rax
  __int64 v7; // rbx
  int v8; // [rsp+20h] [rbp-E0h] BYREF
  char *v9; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+40h] [rbp-C0h] BYREF
  char v12; // [rsp+50h] [rbp-B0h] BYREF

  v9 = nullptr;
  v8 = 0;
  v10[0] = 0x2000000;
  v10[1] = &v12;
  v4 = 0;
  v11 = 0;
  while ( 1 )
  {
    result = VertpParseForwarderDescription(a1, (__int64)&v11, &v9, (ULONG *)&v8);
    if ( (int)result < 0 )
      break;
    result = VertpExpandAnsiString((__int64)v10, (unsigned __int16 *)&v11);
    if ( (int)result < 0 )
      break;
    ExportModule = VertpFindExportModule((unsigned __int16 *)v10);
    v7 = ExportModule;
    if ( ExportModule == 0 )
      return 3221225781LL;
    result = VertpLoadModule(ExportModule);
    if ( (int)result < 0 )
      return result;
    result = VertpGetProcedureAddress(*(_QWORD *)(v7 + 48), (__int64)v9, v8, a3);
    if ( (_DWORD)result != -1073741267 )
      return result;
    if ( ++v4 == 32 )
      return 3221225595LL;
    a1 = (const char *)*a3;
  }
  return result;
}


// ==================== 0x180007b68: VertpSnapOneModule ====================
__int64 __fastcall VertpSnapOneModule(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rbp
  const char *v9; // rax
  const char *v10; // rbx
  const char *v11; // rdx
  __int64 v12; // r15
  __int64 v13; // r12
  __int64 *v14; // rsi
  __int64 v15; // r13
  unsigned int v16; // eax
  const char **v17; // r14
  int v18; // eax
  char *v19; // rcx
  const char *v20; // rcx
  __int64 v21; // rax
  const char *v22; // [rsp+30h] [rbp-48h]
  unsigned int v23; // [rsp+90h] [rbp+18h] BYREF
  const char *v24; // [rsp+98h] [rbp+20h] BYREF

  v23 = 0;
  result = RtlImageNtHeaderEx(0, *(_QWORD *)(a3 + 48), *(unsigned int *)(a3 + 64), &v24);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a3 + 48);
    v9 = (const char *)RtlImageDirectoryEntryToData(v8, v7, 0, &v23);
    v10 = v9;
    if ( v9 != nullptr )
    {
      v11 = &v9[v23];
      v12 = v8 + *((unsigned int *)v9 + 7);
      v13 = v8 + *((unsigned int *)v9 + 8);
      v14 = (__int64 *)(*(_QWORD *)(a1 + 48) + *a2);
      v15 = v8 + *((unsigned int *)v9 + 9);
      v16 = *((_DWORD *)v9 + 6);
      v17 = (const char **)(*(_QWORD *)(a1 + 48) + a2[4]);
      v22 = v11;
      v23 = v16;
      while ( *v14 != 0 )
      {
        if ( *v14 >= 0 )
        {
          v19 = (char *)(*(_QWORD *)(a1 + 48) + *(unsigned int *)v14);
          v18 = VertpNameToOrdinal(v19 + 2, *(unsigned __int16 *)v19, v8, v16, v13, v15);
          if ( v18 < 0 )
            return 3221225594LL;
          v11 = v22;
        }
        else
        {
          v18 = *(unsigned __int16 *)v14 - *((_DWORD *)v10 + 4);
        }
        if ( (unsigned int)v18 >= *((_DWORD *)v10 + 5) || *(_DWORD *)(v12 + 4LL * v18) == 0 )
          return 3221225594LL;
        v20 = (const char *)(v8 + *(unsigned int *)(v12 + 4LL * v18));
        v24 = v20;
        if ( v20 > v10 && v20 < v11 )
        {
          result = VertpResolveForwarder(v20, a1, (unsigned __int64 *)&v24);
          if ( (int)result < 0 )
            return result;
          v20 = v24;
        }
        v11 = v22;
        ++v14;
        v16 = v23;
        *v17++ = v20;
      }
      v21 = *(_QWORD *)(a1 + 192);
      if ( v21 != 0 )
        **(_DWORD **)(v21 + 16) = *(unsigned __int16 *)(a1 + 110);
      return 0;
    }
    else
    {
      return 3221225594LL;
    }
  }
  return result;
}


// ==================== 0x180007ce4: VertpThreadInit ====================
__int64 __fastcall VertpThreadInit(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rbx

  result = VertpPerThreadTLSInit();
  if ( (int)result >= 0 )
  {
    for ( i = qword_18002CC50; (__int64 *)i != &qword_18002CC50; i = *(_QWORD *)i )
    {
      if ( (*(_DWORD *)(i + 72) & 0x40000) == 0 )
      {
        VertpCallTlsInitRoutine(i - 32, 2u);
        VertpCallInitRoutine(i - 32, 2);
      }
    }
    *(_WORD *)(a1 + 6126) |= 0x20u;
    return 0;
  }
  return result;
}


// ==================== 0x180007d68: VertpUpperChar ====================
__int64 __fastcall VertpUpperChar(unsigned __int16 a1)
{
  if ( (unsigned __int16)(a1 - 97) <= 0x19u )
    a1 ^= 0x20u;
  return a1;
}


// ==================== 0x180007d80: VertpVerifyImportModules ====================
__int64 __fastcall VertpVerifyImportModules(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdx

  v1 = (_QWORD *)qword_18002CC48;
  v2 = (_QWORD *)(a1 + 16);
  if ( *(__int64 **)qword_18002CC48 != &qword_18002CC40 )
LABEL_10:
    __fastfail(3u);
  *v2 = &qword_18002CC40;
  v2[1] = v1;
  *v1 = v2;
  qword_18002CC48 = (__int64)v2;
  while ( 1 )
  {
    v3 = qword_18002CC40;
    if ( (__int64 *)qword_18002CC40 == &qword_18002CC40 )
      return 0;
    v4 = *(_QWORD *)qword_18002CC40;
    if ( *(_QWORD *)(*(_QWORD *)qword_18002CC40 + 8LL) != qword_18002CC40 )
      goto LABEL_10;
    v5 = *(_QWORD **)(qword_18002CC40 + 8);
    if ( *v5 != qword_18002CC40 )
      goto LABEL_10;
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    *(_DWORD *)(v3 + 88) |= 0x1000u;
    result = VertpVerifyModuleImports(v3 - 16);
    if ( (int)result < 0 )
      return result;
    VertpMarkImportModulesForValidation(v3 - 16, v7);
  }
}


// ==================== 0x180007e14: VertpVerifyModuleImports ====================
__int64 __fastcall VertpVerifyModuleImports(__int64 a1)
{
  unsigned int *v1; // rsi
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  _DWORD *v7; // rbx
  unsigned int v8; // r15d
  unsigned int *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(unsigned int **)(a1 + 176);
  v12 = 0;
  v3 = v1[3];
  if ( (_DWORD)v3 == 0 )
    return 0;
  if ( v1[5] == 80 && (unsigned __int64)(80 * v3) < 0xFFFFFFFF )
  {
    v5 = v1[4];
    if ( v5 != 0 && v5 < *(_DWORD *)(a1 + 64) )
    {
      v6 = v5 + 80 * v3;
      if ( v6 >= v5 && v6 <= *(_DWORD *)(a1 + 64) )
      {
        v7 = (_DWORD *)(*(_QWORD *)(a1 + 48) + v5);
        v8 = 0;
        v9 = v7 + 2;
        while ( v8 < v1[3] )
        {
          if ( *v7 > 4u )
            return 3221225595LL;
          if ( *v7 != 0 )
          {
            result = VertpFindAnsiModule(a1, *(_QWORD *)(a1 + 48) + v9[16], &v12);
            if ( (int)result >= 0 )
            {
              v10 = v12;
              v11 = *(_QWORD *)(v12 + 176);
              if ( *(v9 - 1) > *(_DWORD *)(v11 + 60)
                || *v7 == 1 && RtlCompareMemory(v9, (const void *)(v11 + 80), 0x20u) != 32
                || *v7 >= 2u && RtlCompareMemory(v9, (const void *)(*(_QWORD *)(v10 + 176) + 112LL), 0x20u) != 32
                || *v7 == 3 && RtlCompareMemory(v9 + 8, (const void *)(*(_QWORD *)(v10 + 176) + 24LL), 0x10u) != 16
                || *v7 == 4 && RtlCompareMemory(v9 + 12, (const void *)(*(_QWORD *)(v10 + 176) + 40LL), 0x10u) != 16 )
              {
                return 3221225561LL;
              }
            }
            else if ( (_DWORD)result != -1073741515 )
            {
              return result;
            }
          }
          else
          {
            v12 = 0;
          }
          v7 += 20;
          v9 += 20;
          ++v8;
        }
        return 0;
      }
    }
  }
  return 3221225595LL;
}


// ==================== 0x180007fd0: RtlDllShutdownInProgress ====================
char RtlDllShutdownInProgress()
{
  return 0;
}


// ==================== 0x180007fe0: VertInitialize ====================
__int64 __fastcall VertInitialize(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  if ( _InterlockedCompareExchange(&VertpInitState, 1, 3) == 3 )
  {
    LdrInitSecurityCookie(0, 0, (unsigned int)&_security_cookie, a4, 0);
    result = VertpInitialize();
    if ( (int)result < 0 )
    {
      VertpInitState = 2;
      return 3221225794LL;
    }
    else
    {
      LdrInitState = 3;
      VertpInitState = 0;
    }
  }
  else
  {
    while ( VertpInitState == 1 )
      _mm_pause();
    return VertpInitState != 0 ? 0xC0000142 : 0;
  }
  return result;
}


// ==================== 0x180008070: VertNoOpStatus ====================
// Alternative name is 'DbgPrint'
// Alternative name is 'EtwEventRegister'
// Alternative name is 'EtwEventUnregister'
// Alternative name is 'EtwEventWriteTransfer'
// Alternative name is 'EtwRegisterTraceGuidsW'
// Alternative name is 'EventRegister'
// Alternative name is 'EventSetInformation'
ULONG __stdcall VertNoOpStatus(REGHANDLE RegHandle)
{
  return 0;
}


// ==================== 0x18000807c: VertpCreateProcessHeap ====================
__int64 VertpCreateProcessHeap()
{
  void *Heap; // rcx
  int v2; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v3[92]; // [rsp+44h] [rbp-74h] BYREF

  memset$thunk$772440563353939046(v3, 0, 0x5Cu);
  v2 = 96;
  Heap = (void *)RtlpCreateHeap(2, 0, 0, 0, 0, (__int64)&v2);
  if ( Heap == nullptr )
    return 3221225495LL;
  NtCurrentPeb()->ProcessHeap = Heap;
  return 0;
}


// ==================== 0x180008110: VertpEntry ====================
BOOL __stdcall VertpEntry(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax

  return result;
}


// ==================== 0x18000811c: VertpInitialize ====================
__int64 VertpInitialize()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  _PEB *v2; // rax
  int v3; // eax

  result = VertpInitializeCpuFeatures();
  v1 = 0;
  if ( (int)result >= 0 )
  {
    v2 = NtCurrentPeb();
    v2->HeapSegmentReserve = 0x100000;
    v2->HeapSegmentCommit = 0x2000;
    v2->HeapDeCommitTotalFreeThreshold = 0x10000;
    v2->HeapDeCommitFreeBlockThreshold = 4096;
    RtlInitializeHeapManager();
    result = VertpCreateProcessHeap();
    if ( (int)result >= 0 )
    {
      v3 = VertInitializeLdr();
      if ( v3 < 0 )
        return (unsigned int)v3;
      return v1;
    }
  }
  return result;
}


// ==================== 0x18000818c: VertpInitializeCpuFeatures ====================
NTSTATUS VertpInitializeCpuFeatures()
{
  NTSTATUS result; // eax
  __int64 SystemInformation; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v3; // [rsp+48h] [rbp-C0h]

  result = NtQueryInformationProcess(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             (PROCESSINFOCLASS)86,
             ProcessInformation,
             0xB0u,
             nullptr);
  if ( result >= 0 )
  {
    RtlEnclaveSharedUserData = v3;
    RtlEnclaveUntrustedSharedUserData = v3 + 4096;
    if ( NtQuerySystemInformation((SYSTEM_INFORMATION_CLASS)197, &SystemInformation, 8u, nullptr) >= 0 )
      RtlpHypervisorSharedUserVa = SystemInformation;
    _cpu_features_init();
    return 0;
  }
  return result;
}


// ==================== 0x180008230: TlsAlloc ====================
DWORD __stdcall TlsAlloc()
{
  _TEB *v0; // rsi
  int v1; // ebp
  __int64 TlsSlots; // rdi
  DWORD ClearBitsAndSet; // ebx
  __int64 Heap; // rax

  v0 = NtCurrentTeb();
  v1 = 0;
  RtlEnterCriticalSection(&FastPebLock);
  do
  {
    TlsSlots = (__int64)v0->TlsSlots;
    ClearBitsAndSet = RtlFindClearBitsAndSet(&TlsBitMap);
    if ( ClearBitsAndSet != -1 )
      break;
    TlsSlots = (__int64)v0->TlsExpansionSlots;
    if ( TlsSlots != 0 )
    {
      ClearBitsAndSet = RtlFindClearBitsAndSet(&TlsExpansionBitMap);
      v1 = 64;
      break;
    }
    RtlLeaveCriticalSection(&FastPebLock);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8, 0x2000);
    v0->TlsExpansionSlots = (void **)Heap;
    TlsSlots = Heap;
    RtlEnterCriticalSection(&FastPebLock);
  }
  while ( TlsSlots != 0 );
  RtlLeaveCriticalSection(&FastPebLock);
  if ( ClearBitsAndSet == -1 )
  {
    VertSetLastNTError(-1073741801);
  }
  else
  {
    *(_QWORD *)(TlsSlots + 8LL * ClearBitsAndSet) = 0;
    ClearBitsAndSet += v1;
  }
  return ClearBitsAndSet;
}


// ==================== 0x180008330: TlsFree ====================
BOOL __stdcall TlsFree(DWORD dwTlsIndex)
{
  DWORD v1; // ebx
  NTSTATUS v2; // edi
  int *v3; // rsi
  DWORD v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = dwTlsIndex;
  v1 = dwTlsIndex;
  if ( dwTlsIndex >= 0x440 )
  {
    v2 = -1073741811;
LABEL_12:
    VertSetLastNTError(v2);
    return false;
  }
  if ( dwTlsIndex < 0x40 )
  {
    v3 = &TlsBitMap;
  }
  else
  {
    v1 = dwTlsIndex - 64;
    v3 = &TlsExpansionBitMap;
  }
  RtlEnterCriticalSection(&FastPebLock);
  if ( v1 < *v3
    && _bittest((const signed __int32 *)(*((_QWORD *)v3 + 1) + 4 * ((unsigned __int64)v1 >> 5)), v1 & 0x1F) != 0 )
  {
    v2 = NtSetInformationThread(-2, 10, &v5);
    if ( v2 >= 0 )
      RtlClearBits(v3, v1);
  }
  else
  {
    v2 = -1073741811;
  }
  RtlLeaveCriticalSection(&FastPebLock);
  if ( v2 < 0 )
    goto LABEL_12;
  return true;
}


// ==================== 0x180008410: TlsGetValue ====================
LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
{
  _TEB *v1; // rdx
  LPVOID result; // rax
  void **TlsExpansionSlots; // r8

  v1 = NtCurrentTeb();
  result = nullptr;
  v1->LastErrorValue = 0;
  if ( dwTlsIndex < 0x40 )
    return v1->TlsSlots[dwTlsIndex];
  if ( dwTlsIndex < 0x440 )
  {
    TlsExpansionSlots = v1->TlsExpansionSlots;
    if ( TlsExpansionSlots != nullptr )
      return TlsExpansionSlots[dwTlsIndex - 64];
  }
  else
  {
    VertSetLastNTError(-1073741811);
    return nullptr;
  }
  return result;
}


// ==================== 0x180008470: TlsGetValue2 ====================
void *__fastcall TlsGetValue2(unsigned int a1)
{
  _TEB *v1; // rdx
  void *result; // rax
  void **TlsExpansionSlots; // r8

  v1 = NtCurrentTeb();
  if ( a1 < 0x40 )
    return v1->TlsSlots[a1];
  result = nullptr;
  if ( a1 < 0x440 )
  {
    TlsExpansionSlots = v1->TlsExpansionSlots;
    if ( TlsExpansionSlots != nullptr )
      return TlsExpansionSlots[a1 - 64];
  }
  return result;
}


// ==================== 0x1800084b0: TlsSetValue ====================
BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  _TEB *v2; // rdi
  __int64 TlsSlots; // rcx
  NTSTATUS v6; // ecx
  __int64 Heap; // rax

  v2 = NtCurrentTeb();
  TlsSlots = (__int64)v2->TlsSlots;
  if ( dwTlsIndex >= 0x40 )
  {
    dwTlsIndex -= 64;
    if ( dwTlsIndex >= 0x400 )
    {
      v6 = -1073741811;
LABEL_7:
      VertSetLastNTError(v6);
      return false;
    }
    TlsSlots = (__int64)v2->TlsExpansionSlots;
    if ( TlsSlots == 0 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8, 0x2000);
      TlsSlots = Heap;
      if ( Heap == 0 )
      {
        v6 = -1073741801;
        goto LABEL_7;
      }
      v2->TlsExpansionSlots = (void **)Heap;
    }
  }
  *(_QWORD *)(TlsSlots + 8LL * dwTlsIndex) = lpTlsValue;
  return true;
}


// ==================== 0x180008554: VertInitTLS ====================
__int64 VertInitTLS()
{
  _PEB *v0; // rax

  v0 = NtCurrentPeb();
  v0->TlsBitmap = &TlsBitMap;
  v0->TlsExpansionBitmap = &TlsExpansionBitMap;
  v0->FastPebLock = (struct _RTL_CRITICAL_SECTION *)&FastPebLock;
  qword_18002CB88 = (__int64)v0->TlsExpansionBitmapBits;
  qword_18002CB78 = (__int64)v0->TlsBitmapBits;
  TlsBitMap = 64;
  TlsExpansionBitMap = 1024;
  LOBYTE(v0->TlsBitmapBits[0]) |= 1u;
  *(_BYTE *)(qword_18002CB78 + 2) |= 1u;
  return RtlInitializeCriticalSectionEx(&FastPebLock, 0, 0);
}


// ==================== 0x1800085e0: GetEnabledXStateFeatures ====================
DWORD64 __stdcall GetEnabledXStateFeatures()
{
  DWORD64 EnabledExtendedFeatures; // rax
  DWORD64 v1; // rcx

  EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(-1);
  v1 = 3;
  if ( EnabledExtendedFeatures != 0 )
    return EnabledExtendedFeatures;
  return v1;
}


// ==================== 0x180008610: GetXStateFeaturesMask ====================
BOOL __stdcall GetXStateFeaturesMask(PCONTEXT Context, PDWORD64 FeatureMask)
{
  DWORD ContextFlags; // r8d
  PDWORD64 v3; // r11
  unsigned __int64 v4; // r10
  PCONTEXT v5; // rcx
  _QWORD *XStateChunk; // rax
  __int64 v7; // r10
  ULONG v9; // eax

  ContextFlags = Context->ContextFlags;
  v3 = FeatureMask;
  v4 = 0;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v4 = 3;
    v5 = (PCONTEXT)((char *)&Context->1 + 460);
    if ( (ContextFlags & 0x10040) != 0x10040 )
      v5 = nullptr;
    if ( (ContextFlags & 0x10020) != 0x10020 )
      v4 = 0;
  }
  else
  {
    if ( (ContextFlags & 0x100000) == 0 )
    {
      v9 = RtlNtStatusToDosError(-1073741637);
      RtlSetLastWin32Error(v9);
      return false;
    }
    v5 = Context + 1;
    if ( (ContextFlags & 0x100040) != 0x100040 )
      v5 = nullptr;
    if ( (ContextFlags & 0x100008) == 0x100008 )
      v4 = 3;
  }
  if ( v5 != nullptr )
  {
    XStateChunk = (_QWORD *)RtlpLocateXStateChunk();
    v4 = *XStateChunk & 0xFFFFFFFFFFFFFFFCuLL | v7;
  }
  *v3 = v4;
  return true;
}


// ==================== 0x1800086c0: LocateXStateFeature ====================
PVOID __stdcall LocateXStateFeature(PCONTEXT Context, DWORD FeatureId, PDWORD Length)
{
  DWORD ContextFlags; // r9d
  PCONTEXT v4; // r10

  ContextFlags = Context->ContextFlags;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v4 = (PCONTEXT)((char *)&Context->1 + 460);
    if ( (ContextFlags & 0x10040) != 0x10040 )
      v4 = nullptr;
    if ( FeatureId == 0 )
    {
      if ( Length != nullptr )
        *Length = 160;
      return (char *)&Context->R10 + 4;
    }
    if ( FeatureId == 1 )
    {
      if ( Length != nullptr )
        *Length = 128;
      return (char *)&Context->Legacy[4].High + 4;
    }
    goto LABEL_23;
  }
  if ( (ContextFlags & 0x100000) == 0 )
    return nullptr;
  v4 = Context + 1;
  if ( (ContextFlags & 0x100040) != 0x100040 )
    v4 = nullptr;
  if ( FeatureId != 0 )
  {
    if ( FeatureId != 1 )
    {
LABEL_23:
      if ( v4 != nullptr )
        return RtlLocateExtendedFeature(v4, FeatureId, Length);
      return nullptr;
    }
    if ( Length != nullptr )
      *Length = 256;
    return &Context->Xmm0;
  }
  else
  {
    if ( Length != nullptr )
      *Length = 160;
    return &Context->FltSave;
  }
}


// ==================== 0x180008790: RtlDispatchException ====================
char __fastcall RtlDispatchException(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v5; // edi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  ULONG64 v10; // r13
  struct _UNWIND_HISTORY_TABLE *p_HistoryTable; // r12
  unsigned __int64 v12; // rsi
  PRUNTIME_FUNCTION v13; // rax
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rdx
  EXCEPTION_ROUTINE *v16; // rax
  _BYTE *v17; // rcx
  int v18; // r8d
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // edx
  __int64 v24; // rdx
  PRUNTIME_FUNCTION v25; // r9
  ULONG64 v26; // r10
  PRUNTIME_FUNCTION v27; // rax
  _BYTE *v28; // r8
  int v29; // ecx
  __int64 v30; // rax
  int v32; // [rsp+40h] [rbp-30h]
  PUNWIND_HISTORY_TABLE ContextRecord; // [rsp+70h] [rbp+0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+78h] [rbp+8h] BYREF
  unsigned __int64 ImageBase; // [rsp+80h] [rbp+10h] BYREF
  PEXCEPTION_ROUTINE v36; // [rsp+88h] [rbp+18h] BYREF
  PVOID HandlerData; // [rsp+90h] [rbp+20h] BYREF
  __int64 v38; // [rsp+98h] [rbp+28h] BYREF
  __int64 v39; // [rsp+A0h] [rbp+30h] BYREF
  PRUNTIME_FUNCTION v40; // [rsp+A8h] [rbp+38h] BYREF
  ULONG64 ControlPc; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v42; // [rsp+B8h] [rbp+48h]
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v43; // [rsp+C0h] [rbp+50h]
  unsigned __int64 v44; // [rsp+C8h] [rbp+58h]
  PUNWIND_HISTORY_TABLE *p_ContextRecord; // [rsp+D8h] [rbp+68h]
  EXCEPTION_ROUTINE *v46; // [rsp+E0h] [rbp+70h]
  _BYTE *v47; // [rsp+E8h] [rbp+78h]
  struct _UNWIND_HISTORY_TABLE *v48; // [rsp+F0h] [rbp+80h]
  int v49; // [rsp+F8h] [rbp+88h]
  __int64 v50; // [rsp+100h] [rbp+90h]
  __int64 v51; // [rsp+108h] [rbp+98h]
  struct _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+110h] [rbp+A0h] BYREF

  v2 = 0;
  v50 = a2;
  LODWORD(ContextRecord) = 0;
  memset$thunk$772440563353939046(&ControlPc, 0, 0x50u);
  EstablisherFrame = 0;
  v36 = nullptr;
  HandlerData = nullptr;
  v38 = 0;
  ImageBase = 0;
  v39 = 0;
  memset$thunk$772440563353939046(HistoryTable.Entry, 0, 0xC0u);
  v5 = *(_DWORD *)(a1 + 4) & 0x81;
  if ( (unsigned __int8)RtlpGetStackLimits(&v39, &v38) != 0 )
  {
    RtlpSanitizeContext(a2);
    RtlGetExtendedContextLength2(1048587, &ContextRecord, 0);
    v6 = (unsigned int)ContextRecord + 15LL;
    if ( v6 <= (unsigned int)ContextRecord )
      v6 = 0xFFFFFFFFFFFFFF0LL;
    v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    v8 = alloca(v7);
    v9 = alloca(v7);
    RtlInitializeExtendedContext2(&ContextRecord, 1048587, &v40, 0);
    RtlpCopyContext(&ContextRecord, a2);
    v10 = *(_QWORD *)(a2 + 248);
    p_HistoryTable = &HistoryTable;
    HistoryTable.LowAddress = -1;
    v12 = 0;
    ContextRecord = &HistoryTable;
    HistoryTable.Count = 0;
    HistoryTable.LocalHint = 0u;
    HistoryTable.GlobalHint = 0u;
    HistoryTable.Search = 0u;
    HistoryTable.Once = 1u;
    HistoryTable.HighAddress = 0;
    do
    {
      v13 = RtlLookupFunctionEntry(v10, &ImageBase, p_HistoryTable);
      v14 = ImageBase;
      v40 = v13;
      if ( (int)RtlVirtualUnwind2(
                  1,
                  ImageBase,
                  v10,
                  (_DWORD)v13,
                  (__int64)&ContextRecord,
                  0,
                  (__int64)&HandlerData,
                  (__int64)&EstablisherFrame,
                  v32,
                  0,
                  0,
                  (__int64)&v36) < 0 )
        break;
      if ( (unsigned __int8)RtlpIsFrameInBounds(&v39, EstablisherFrame, &v38) == 0 )
        goto LABEL_35;
      v16 = v36;
      if ( v36 != nullptr )
      {
        v17 = HandlerData;
        v18 = 0;
        while ( 1 )
        {
          v42 = v14;
          p_HistoryTable = ContextRecord;
          v43 = v40;
          v47 = v17;
          v49 = v18;
          v19 = v50;
          *(_DWORD *)(a1 + 4) = v5;
          ControlPc = v10;
          v44 = v15;
          p_ContextRecord = &ContextRecord;
          v46 = v16;
          v48 = p_HistoryTable;
          v20 = (unsigned int)RtlpExecuteHandlerForException(a1, v15, v19, &ControlPc);
          v5 |= *(_DWORD *)(a1 + 4) & 1;
          if ( v12 == EstablisherFrame )
          {
            v5 &= ~0x10u;
            v12 = 0;
          }
          if ( (_DWORD)v20 == 0 )
            break;
          v23 = v20 - 1;
          if ( v23 == 0 )
            goto LABEL_28;
          v24 = (unsigned int)(v23 - 1);
          if ( (_DWORD)v24 == 0 )
          {
            v5 |= 0x10u;
            if ( v44 > v12 )
              v12 = v44;
            goto LABEL_28;
          }
          if ( (_DWORD)v24 != 1 )
            RtlRaiseStatus(3221225510LL, v24, v21, v22);
          v10 = ControlPc;
          ImageBase = v42;
          RtlpCopyContext(&ContextRecord, p_ContextRecord);
          v36 = RtlVirtualUnwind(1u, v26, v10, v25, (PCONTEXT)&ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
          EstablisherFrame = v44;
          v27 = RtlLookupFunctionEntry(v10, &ImageBase, p_HistoryTable);
          v40 = v27;
          if ( v27 != v43 )
            goto LABEL_30;
          v14 = ImageBase;
          v28 = (_BYTE *)(v14 + *(unsigned int *)(RtlpLookupPrimaryFunctionEntry(v27, ImageBase) + 8));
          if ( (*v28 & 0x10) != 0 )
          {
            v29 = (unsigned __int8)v28[2];
            v30 = (unsigned int)(v29 + 1);
            if ( (v29 & 1) == 0 )
              v30 = (unsigned __int8)v28[2];
            v17 = &v28[2 * (unsigned int)(v30 + 2) + 4];
            HandlerData = v17;
            v16 = (EXCEPTION_ROUTINE *)(v14 + *(unsigned int *)&v28[2 * v30 + 4]);
            v36 = v16;
          }
          else
          {
            v16 = v36;
            v17 = HandlerData;
          }
          if ( v16 != v46 || v17 != v47 )
LABEL_30:
            __fastfail(0x27u);
          v18 = v49;
          ContextRecord = v48;
          v15 = EstablisherFrame;
        }
        if ( (v5 & 1) != 0 )
          RtlRaiseStatus(3221225509LL, v20, v21, v22);
        return 1;
      }
      p_HistoryTable = ContextRecord;
LABEL_28:
      v10 = HistoryTable.Entry[4].ImageBase;
    }
    while ( (unsigned __int8)RtlpIsFrameInBounds(&v39, v51, &v38) != 0 );
  }
  else
  {
LABEL_35:
    v5 |= 8u;
  }
  *(_DWORD *)(a1 + 4) = v5;
  return v2;
}


// ==================== 0x180008b60: RtlLookupFunctionEntry ====================
PRUNTIME_FUNCTION __stdcall RtlLookupFunctionEntry(
        ULONG64 ControlPc,
        PULONG64 ImageBase,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  unsigned __int64 v6; // rdx
  PRUNTIME_FUNCTION result; // rax
  unsigned int GlobalHint; // ecx
  unsigned int v9; // edx
  unsigned int *v10; // r9
  unsigned __int64 v11; // r8
  DWORD LocalHint; // r8d
  DWORD v13; // edx
  DWORD64 v14; // r9
  PRUNTIME_FUNCTION FunctionEntry; // rcx
  __int64 v16; // r10
  DWORD64 v17; // rdx
  __int64 v18; // r8
  unsigned __int128 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v22; // r8
  unsigned __int64 BeginAddress; // rcx
  int v24; // r11d
  int i; // r9d
  int v26; // edx
  __int64 Count; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int128 v30; // [rsp+20h] [rbp-28h] BYREF
  __int64 v31; // [rsp+30h] [rbp-18h]

  if ( HistoryTable == nullptr )
    goto LABEL_20;
  if ( HistoryTable->Once != 0 )
  {
    HistoryTable->Once = 0;
    v6 = *(_QWORD *)&RtlpUnwindHistoryTable[4 * (unsigned __int8)byte_180030005 + 6];
    result = *(PRUNTIME_FUNCTION *)&RtlpUnwindHistoryTable[4 * (unsigned __int8)byte_180030005 + 8];
    if ( result != nullptr && ControlPc >= v6 + result->BeginAddress && ControlPc < v6 + result->EndAddress )
    {
      *ImageBase = v6;
      return result;
    }
  }
  if ( HistoryTable->Search == 0 )
    goto LABEL_20;
  if ( ControlPc < qword_180030008
    || ControlPc >= qword_180030010
    || (GlobalHint = HistoryTable->GlobalHint, v9 = GlobalHint, GlobalHint >= RtlpUnwindHistoryTable[0]) )
  {
LABEL_14:
    if ( ControlPc >= HistoryTable->LowAddress && ControlPc < HistoryTable->HighAddress )
    {
      LocalHint = HistoryTable->LocalHint;
      v13 = LocalHint;
      if ( LocalHint < HistoryTable->Count )
      {
        while ( 1 )
        {
          v14 = HistoryTable->Entry[v13].ImageBase;
          FunctionEntry = HistoryTable->Entry[v13].FunctionEntry;
          if ( ControlPc >= v14 + FunctionEntry->BeginAddress && ControlPc < v14 + FunctionEntry->EndAddress )
            break;
          if ( ++v13 >= HistoryTable->Count )
            goto LABEL_20;
        }
        v17 = HistoryTable->Entry[v13].ImageBase;
        HistoryTable->LocalHint = LocalHint + 1;
        *ImageBase = v14;
        return RtlpConvertFunctionEntry(FunctionEntry, v17);
      }
    }
LABEL_20:
    v31 = 0;
    v30 = 0;
    if ( ControlPc < *((_QWORD *)&xmmword_1800300F0 + 1)
      || ControlPc >= *((_QWORD *)&xmmword_1800300F0 + 1) + (unsigned __int64)(unsigned int)qword_180030100 )
    {
      v16 = RtlpxLookupFunctionTable(ControlPc, &v30);
    }
    else
    {
      v16 = xmmword_1800300F0;
      v30 = xmmword_1800300F0;
      v31 = qword_180030100;
    }
    if ( v16 != 0 )
    {
      v18 = *((_QWORD *)&v30 + 1);
      v19 = HIDWORD(v31) * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL;
      *ImageBase = *((_QWORD *)&v30 + 1);
      v20 = *((_QWORD *)&v19 + 1) >> 3;
      if ( (_DWORD)v20 == 0 )
        goto LABEL_37;
      v21 = ControlPc - v18;
      v22 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)(v16 + 12LL * (unsigned int)(v20 - 1));
      BeginAddress = v22->BeginAddress;
      if ( v21 < BeginAddress )
      {
        v24 = 0;
        for ( i = v20 - 2; i >= v24; LODWORD(BeginAddress) = v22->BeginAddress )
        {
          v26 = (v24 + i) >> 1;
          v22 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)(v16 + 12LL * v26);
          if ( v21 >= v22->BeginAddress )
          {
            LODWORD(BeginAddress) = v22->BeginAddress;
            if ( v21 < v22[1].BeginAddress )
              break;
            v24 = v26 + 1;
          }
          else
          {
            i = v26 - 1;
          }
        }
      }
      if ( v21 < (unsigned int)BeginAddress || v21 >= v22->EndAddress )
LABEL_37:
        v22 = nullptr;
      FunctionEntry = v22;
      if ( v22 != nullptr && HistoryTable != nullptr && HistoryTable->Search == 0 )
      {
        Count = HistoryTable->Count;
        if ( (unsigned int)Count < 0xC )
        {
          HistoryTable->Count = Count + 1;
          HistoryTable->Entry[(unsigned int)Count].ImageBase = *ImageBase;
          HistoryTable->Entry[Count].FunctionEntry = v22;
          v28 = *ImageBase + v22->BeginAddress;
          v29 = *ImageBase + v22->EndAddress;
          if ( v28 < HistoryTable->LowAddress )
            HistoryTable->LowAddress = v28;
          FunctionEntry = v22;
          if ( v29 > HistoryTable->HighAddress )
            HistoryTable->HighAddress = v29;
        }
      }
    }
    else
    {
      FunctionEntry = nullptr;
    }
    v17 = *ImageBase;
    return RtlpConvertFunctionEntry(FunctionEntry, v17);
  }
  while ( 1 )
  {
    v10 = *(unsigned int **)&RtlpUnwindHistoryTable[4 * v9 + 8];
    v11 = *(_QWORD *)&RtlpUnwindHistoryTable[4 * v9 + 6];
    if ( ControlPc >= v11 + *v10 && ControlPc < v11 + v10[1] )
      break;
    if ( ++v9 >= RtlpUnwindHistoryTable[0] )
      goto LABEL_14;
  }
  result = *(PRUNTIME_FUNCTION *)&RtlpUnwindHistoryTable[4 * v9 + 8];
  HistoryTable->GlobalHint = GlobalHint + 1;
  *ImageBase = v11;
  return result;
}


// ==================== 0x180008e10: RtlUnwind ====================
void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
  unsigned __int64 v8; // r10
  void *v9; // rsp
  unsigned int ContextRecord; // [rsp+30h] [rbp+0h] BYREF

  ContextRecord = 0;
  RtlGetExtendedContextLength2(1048587, &ContextRecord, 0);
  v8 = ContextRecord + 15LL;
  if ( v8 <= ContextRecord )
    v8 = 0xFFFFFFFFFFFFFF0LL;
  v9 = alloca(v8 & 0xFFFFFFFFFFFFFFF0uLL);
  RtlInitializeExtendedContext2(&ContextRecord, 1048587, &ContextRecord, 0);
  RtlUnwindEx(TargetFrame, TargetIp, ExceptionRecord, ReturnValue, (PCONTEXT)&ContextRecord, nullptr);
}


// ==================== 0x180008ee0: RtlUnwindEx ====================
void __stdcall RtlUnwindEx(
        PVOID TargetFrame,
        PVOID TargetIp,
        PEXCEPTION_RECORD ExceptionRecord,
        PVOID ReturnValue,
        PCONTEXT ContextRecord,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  struct _UNWIND_HISTORY_TABLE *v6; // rbx
  PM128A v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  void *v14; // rsp
  void *v15; // rsp
  PCONTEXT v16; // rdi
  PDWORD64 p_P1Home; // r12
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  DWORD v21; // r14d
  int v22; // r8d
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int Rsi; // ecx
  PM128A v28; // rax
  DWORD ContextFlags; // ebx
  int v30; // edx
  __int64 v31; // r9
  __int64 v32; // rdx
  ULONG64 v33; // r8
  PCONTEXT v34; // r9
  ULONG64 v35; // r10
  PRUNTIME_FUNCTION v36; // r11
  PCONTEXT v37; // rax
  int v38; // et0
  PCONTEXT v39; // rax
  PVOID v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // [rsp+40h] [rbp-30h]
  unsigned int v44; // [rsp+70h] [rbp+0h] BYREF
  struct _KNONVOLATILE_CONTEXT_POINTERS HandlerData; // [rsp+78h] [rbp+8h] BYREF

  v6 = HistoryTable;
  HandlerData.FloatingContext[11] = (PM128A)TargetIp;
  HandlerData.FloatingContext[10] = (PM128A)ReturnValue;
  HandlerData.FloatingContext[6] = (PM128A)HistoryTable;
  memset$thunk$772440563353939046(&HandlerData.Xmm13, 0, 0x50u);
  memset$thunk$772440563353939046(&HandlerData.R9, 0, 0x98u);
  *(_OWORD *)&HandlerData.Xmm7 = 0u;
  memset(&HandlerData.Xmm1, 0, 24);
  v44 = 0;
  if ( (unsigned __int8)RtlpGetStackLimits(&HandlerData.Xmm8, &HandlerData.Xmm7) == 0 )
LABEL_51:
    RtlRaiseStatus(3221225512LL, v9, v10, v11);
  RtlpSanitizeContext(ContextRecord);
  RtlGetExtendedContextLength2(1048587, &v44, 0);
  v12 = v44 + 15LL;
  if ( v12 <= v44 )
    v12 = 0xFFFFFFFFFFFFFF0LL;
  v13 = v12 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = alloca(v13);
  v15 = alloca(v13);
  HandlerData.IntegerContext[7] = (PDWORD64)&v44;
  RtlInitializeExtendedContext2(&v44, 1048587, &HandlerData.Xmm9, 0);
  v16 = ContextRecord;
  p_P1Home = (PDWORD64)&v44;
  RtlCaptureContext2((__int64)ContextRecord, v18, v19, v20);
  if ( HistoryTable != nullptr )
    HistoryTable->Search = 1;
  if ( ExceptionRecord == nullptr )
  {
    ExceptionRecord = (PEXCEPTION_RECORD)&HandlerData.R9;
    HandlerData.IntegerContext[11] = (PDWORD64)ContextRecord->Rip;
    LODWORD(HandlerData.R9) = -1073741785;
    HandlerData.IntegerContext[10] = nullptr;
    LODWORD(HandlerData.R12) = 0;
  }
  HandlerData.FloatingContext[0] = nullptr;
  v21 = TargetFrame != nullptr ? 2 : 6;
  while ( 1 )
  {
    HandlerData.FloatingContext[4] = (PM128A)v16->Rip;
    HandlerData.FloatingContext[9] = (PM128A)RtlLookupFunctionEntry(
                                               (ULONG64)HandlerData.FloatingContext[4],
                                               (PULONG64)&HandlerData.FloatingContext[1],
                                               v6);
    RtlpCopyContext(p_P1Home, v16);
    v23 = RtlVirtualUnwind2(
            2,
            HandlerData.Xmm1,
            HandlerData.Xmm4,
            v22,
            (__int64)p_P1Home,
            0,
            (__int64)&HandlerData.FloatingContext[3],
            (__int64)&HandlerData,
            v43,
            0,
            0,
            (__int64)&HandlerData.FloatingContext[2]);
    if ( v23 < 0 )
      RtlRaiseStatus((unsigned int)v23, v24, v25, v26);
    if ( (unsigned __int8)RtlpIsFrameInBounds(&HandlerData.Xmm8, HandlerData.FloatingContext[0], &HandlerData.Xmm7) == 0
      || TargetFrame != nullptr && TargetFrame < v9 )
    {
      goto LABEL_51;
    }
    if ( HandlerData.FloatingContext[2] != nullptr )
    {
      Rsi = 0;
      HandlerData.IntegerContext[1] = &HandlerData.FloatingContext[11]->Low;
      v44 = 0;
      do
      {
        if ( TargetFrame == v9 )
          v21 |= 0x20u;
        v28 = HandlerData.FloatingContext[10];
        ExceptionRecord->ExceptionFlags = v21;
        v16->Rax = (DWORD64)v28;
        HandlerData.FloatingContext[13] = HandlerData.FloatingContext[4];
        HandlerData.FloatingContext[14] = HandlerData.FloatingContext[1];
        HandlerData.FloatingContext[15] = HandlerData.FloatingContext[9];
        *(_OWORD *)&HandlerData.Rbx = *(_OWORD *)&HandlerData.Xmm2;
        LODWORD(HandlerData.Rsi) = Rsi;
        HandlerData.IntegerContext[0] = &HandlerData.FloatingContext[0]->Low;
        HandlerData.IntegerContext[2] = &v16->P1Home;
        HandlerData.IntegerContext[5] = (PDWORD64)&v6->Count;
        ContextFlags = v16->ContextFlags;
        v30 = RtlpExecuteHandlerForUnwind(ExceptionRecord, HandlerData.FloatingContext[0], v16, &HandlerData.Xmm13);
        if ( (ContextFlags & 0x100040) != 0x100040 && (v16->ContextFlags & 0x100040) == 0x100040 )
          v16->ContextFlags &= ~0x40u;
        v21 &= 0xFFFFFF9F;
        v32 = (unsigned int)(v30 - 1);
        if ( (_DWORD)v32 != 0 )
        {
          if ( (_DWORD)v32 != 2 )
            RtlRaiseStatus(3221225510LL, v32, 1048640, v31);
          HandlerData.FloatingContext[1] = HandlerData.FloatingContext[14];
          HandlerData.FloatingContext[4] = HandlerData.FloatingContext[13];
          HandlerData.FloatingContext[9] = HandlerData.FloatingContext[15];
          RtlpCopyContext(ContextRecord, HandlerData.IntegerContext[2]);
          v16 = ContextRecord;
          p_P1Home = HandlerData.IntegerContext[7];
          RtlpCopyContext(HandlerData.IntegerContext[7], ContextRecord);
          HandlerData.FloatingContext[2] = (PM128A)RtlVirtualUnwind(
                                                     2u,
                                                     v35,
                                                     v33,
                                                     v36,
                                                     v34,
                                                     (PVOID *)&HandlerData.FloatingContext[3],
                                                     (PULONG64)&HandlerData,
                                                     nullptr);
          if ( HandlerData.FloatingContext[2] != (PM128A)HandlerData.IntegerContext[3]
            || (v9 = HandlerData.FloatingContext[0],
                HandlerData.FloatingContext[0] != (PM128A)HandlerData.IntegerContext[0])
            || HandlerData.FloatingContext[3] != (PM128A)HandlerData.IntegerContext[4] )
          {
            __fastfail(0x27u);
          }
          v6 = (struct _UNWIND_HISTORY_TABLE *)HandlerData.IntegerContext[5];
          v21 |= 0x40u;
          Rsi = (unsigned int)HandlerData.Rsi;
          HandlerData.FloatingContext[6] = (PM128A)HandlerData.IntegerContext[5];
          v44 = (unsigned int)HandlerData.Rsi;
        }
        else
        {
          if ( HandlerData.FloatingContext[0] != TargetFrame )
          {
            v37 = v16;
            v16 = (PCONTEXT)p_P1Home;
            p_P1Home = &v37->P1Home;
          }
          v38 = _mm_getcsr();
          LODWORD(HandlerData.Xmm5) = v38;
          v16->MxCsr = v38;
          v16->FltSave.MxCsr = v38;
          if ( v16->FltSave.ControlWord != 639 || (v16->FltSave.StatusWord & 0xB880) != 0 || v16->FltSave.TagWord != 0 )
            RtlpSaveX87State(v16, v32);
          Rsi = v44;
          v6 = (struct _UNWIND_HISTORY_TABLE *)HandlerData.FloatingContext[6];
          v9 = HandlerData.FloatingContext[0];
        }
      }
      while ( (v21 & 0x40) != 0 );
    }
    else if ( v9 != TargetFrame )
    {
      v39 = v16;
      v16 = (PCONTEXT)p_P1Home;
      p_P1Home = &v39->P1Home;
    }
    if ( (unsigned __int8)RtlpIsFrameInBounds(&HandlerData.Xmm8, v9, &HandlerData.Xmm7) != 1 )
      break;
    if ( v40 == TargetFrame )
      goto LABEL_43;
  }
  if ( v40 == TargetFrame )
  {
LABEL_43:
    v16->Rax = (DWORD64)HandlerData.FloatingContext[10];
    if ( ExceptionRecord->ExceptionCode != -2147483607 )
    {
      v16->Rip = (DWORD64)HandlerData.FloatingContext[11];
      if ( ExceptionRecord->ExceptionCode != -2147483610 )
        ExceptionRecord->ExceptionCode = 0xC0000027;
    }
    RtlpGuardSynchronizeRestorePc();
    RtlRestoreContext(v16, ExceptionRecord);
  }
  else
  {
    if ( HandlerData.FloatingContext[4] == (PM128A)v16->Rip )
      RtlRaiseStatus(3221225727LL, v40, v41, v42);
    ZwRaiseException(ExceptionRecord, v16);
  }
}


// ==================== 0x1800093b8: RtlpCopyContext ====================
__m128i *__fastcall RtlpCopyContext(__m128i *a1, __m128i *a2)
{
  __m128i *result; // rax
  __m128i *v3; // rcx

  if ( a2 == a1 )
  {
    result = (__m128i *)(a2[3].m128i_i32[0] & 0x10004F);
    a1[3].m128i_i32[0] = (int)result;
  }
  else
  {
    a1[3].m128i_i32[0] = 0;
    a1[3].m128i_i32[0] = a2[3].m128i_i32[0] & 0x10000F;
    a1[15].m128i_i64[1] = a2[15].m128i_i64[1];
    a1[9].m128i_i64[0] = a2[9].m128i_i64[0];
    a1[9].m128i_i64[1] = a2[9].m128i_i64[1];
    a1[10].m128i_i64[0] = a2[10].m128i_i64[0];
    a1[10].m128i_i64[1] = a2[10].m128i_i64[1];
    a1[11].m128i_i64[0] = a2[11].m128i_i64[0];
    a1[13].m128i_i64[1] = a2[13].m128i_i64[1];
    a1[14].m128i_i64[0] = a2[14].m128i_i64[0];
    a1[14].m128i_i64[1] = a2[14].m128i_i64[1];
    a1[15].m128i_i64[0] = a2[15].m128i_i64[0];
    a1[32] = a2[32];
    a1[33] = a2[33];
    a1[34] = a2[34];
    a1[35] = a2[35];
    a1[36] = a2[36];
    a1[37] = a2[37];
    a1[38] = a2[38];
    a1[39] = a2[39];
    a1[40] = a2[40];
    a1[41] = a2[41];
    a1[3].m128i_i16[4] = a2[3].m128i_i16[4];
    a1[4].m128i_i16[1] = a2[4].m128i_i16[1];
    a1[3].m128i_i32[1] = a2[3].m128i_i32[1];
    a1[4].m128i_i32[1] = a2[4].m128i_i32[1];
    v3 = a1 + 16;
    *v3 = a2[16];
    v3[1] = a2[17];
    v3[2] = a2[18];
    v3[3] = a2[19];
    v3[4] = a2[20];
    v3[5] = a2[21];
    v3[6] = a2[22];
    v3[7] = a2[23];
    v3[8] = a2[24];
    v3[9] = a2[25];
    return a2 + 16;
  }
  return result;
}


// ==================== 0x180009584: RtlpSaveX87State ====================
void *__fastcall RtlpSaveX87State(_QWORD *a1)
{
  __int64 v3; // xmm1_8
  __int128 v4; // [rsp+20h] [rbp-218h] BYREF
  __int64 v5; // [rsp+30h] [rbp-208h]
  _BYTE Src[480]; // [rsp+40h] [rbp-1F8h] BYREF

  memset$thunk$772440563353939046(&v4, 0, 0x200u);
  if ( RtlGetEnabledExtendedFeatures(0) != 0 )
  {
    _xsave(a1 + 32, 0);
    return nullptr;
  }
  else
  {
    _fxsave(&v4);
    v3 = v5;
    *((_OWORD *)a1 + 16) = v4;
    a1[34] = v3;
    return memmove(a1 + 36, Src, 0x80u);
  }
}


// ==================== 0x180009630: RtlAcquireSRWLockExclusive ====================
void __stdcall RtlAcquireSRWLockExclusive(PSRWLOCK SRWLock)
{
  if ( _interlockedbittestandset64((volatile signed __int32 *)SRWLock, 0) )
    RtlpAcquireSRWLockExclusiveContended();
}


// ==================== 0x180009650: RtlAcquireSRWLockShared ====================
void __stdcall RtlAcquireSRWLockShared(PSRWLOCK SRWLock)
{
  signed __int64 v1; // rax

  v1 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 17, 0);
  if ( v1 != 0 )
    RtlpAcquireSRWLockSharedContended(SRWLock, 17, v1);
}


// ==================== 0x180009680: RtlInitializeConditionVariable ====================
// Alternative name is 'InitializeConditionVariable'
void __stdcall RtlInitializeConditionVariable(PSRWLOCK SRWLock)
{
  SRWLock->Ptr = nullptr;
}


// ==================== 0x180009690: RtlReleaseSRWLockExclusive ====================
void __stdcall RtlReleaseSRWLockExclusive(PSRWLOCK SRWLock)
{
  signed __int64 v1; // rax
  signed __int64 v2; // r8
  __int64 v3; // rdx
  signed __int64 v4; // rtt

  v1 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0, 1);
  if ( v1 != 1 )
  {
    do
    {
      v2 = v1 & 6;
      v3 = 3;
      if ( v2 != 2 )
        v3 = -1;
      v4 = v1;
      v1 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v1 + v3, v1);
    }
    while ( v4 != v1 );
    if ( v2 == 2 )
      RtlpWakeSRWLock();
  }
}


// ==================== 0x1800096e0: RtlReleaseSRWLockShared ====================
void __stdcall RtlReleaseSRWLockShared(PSRWLOCK SRWLock)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  signed __int64 v4; // rax
  signed __int64 v5; // r8
  signed __int64 v6; // rtt
  _QWORD *i; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  signed __int64 v11; // rcx
  signed __int64 v12; // rtt

  v4 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0, 17);
  if ( v4 != 17 )
  {
    if ( (v4 & 1) == 0 )
      RtlRaiseStatus(3221226084LL, v1, v2, SRWLock);
    while ( (v4 & 2) == 0 )
    {
      v5 = 0;
      if ( (v4 & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
        v5 = v4 - 16;
      v6 = v4;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v5, v4);
      if ( v6 == v4 )
        return;
    }
    if ( (v4 & 8) != 0 )
    {
      for ( i = (_QWORD *)(v4 & 0xFFFFFFFFFFFFFFF0uLL); ; i = (_QWORD *)*i )
      {
        v8 = i[1];
        if ( v8 != 0 )
          break;
      }
      if ( _InterlockedDecrement((volatile signed __int32 *)(v8 + 32)) > 0 )
        return;
      v9 = -9;
    }
    else
    {
      v9 = -1;
    }
    do
    {
      v10 = v9 + 4;
      v11 = v4 & 6;
      if ( v11 != 2 )
        v10 = v9;
      v12 = v4;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v4 + v10, v4);
    }
    while ( v12 != v4 );
    if ( v11 == 2 )
      RtlpWakeSRWLock(SRWLock);
  }
}


// ==================== 0x1800097a0: RtlTryAcquireSRWLockExclusive ====================
BOOLEAN __stdcall RtlTryAcquireSRWLockExclusive(PSRWLOCK SRWLock)
{
  return !_interlockedbittestandset64((volatile signed __int32 *)SRWLock, 0);
}


// ==================== 0x1800097c0: RtlTryAcquireSRWLockShared ====================
BOOLEAN __stdcall RtlTryAcquireSRWLockShared(PSRWLOCK SRWLock)
{
  BOOLEAN v1; // r10
  volatile signed __int64 *v2; // r11
  signed __int64 v3; // rax
  signed __int64 v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (volatile signed __int64 *)SRWLock;
  v6 = 0;
  v3 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 17, 0);
  if ( v3 == 0 )
    return 1;
  while ( 1 )
  {
    if ( (v3 & 2) != 0 )
    {
      if ( (v3 & 1) != 0 )
        return v1;
    }
    else if ( (v3 & 1) != 0 && (v3 & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    {
      return v1;
    }
    v5 = (v3 | 1) + 16;
    if ( (v3 & 2) != 0 )
      v5 = v3 | 1;
    if ( v3 == _InterlockedCompareExchange64(v2, v5, v3) )
      break;
    RtlBackoff(&v6);
    _m_prefetchw((const void *)v2);
    v3 = *v2;
  }
  return 1;
}


// ==================== 0x180009844: RtlpAcquireSRWLockExclusiveContended ====================
signed __int64 __fastcall RtlpAcquireSRWLockExclusiveContended(volatile signed __int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  signed __int64 result; // rax
  HANDLE UniqueThread; // rcx
  bool v6; // cl
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  bool v9; // zf
  signed __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int i; // edx
  __int128 v17; // [rsp+20h] [rbp-30h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h]
  __int128 v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  HIDWORD(v20) = HIDWORD(a2);
  LODWORD(v20) = 0;
  v2 = *a1;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  while ( (v2 & 1) != 0 )
  {
    UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    *(_QWORD *)&v18 = 0;
    *((_QWORD *)&v18 + 1) = UniqueThread;
    v6 = false;
    DWORD1(v19) = 3;
    if ( (v2 & 2) != 0 )
    {
      *((_QWORD *)&v17 + 1) = 0;
      LODWORD(v19) = -1;
      *(_QWORD *)&v17 = v2 & 0xFFFFFFFFFFFFFFF0uLL;
      v7 = (unsigned __int64)&v17 | v2 & 8 | 7;
      v6 = (v2 & 4) == 0;
    }
    else
    {
      v8 = 11;
      *((_QWORD *)&v17 + 1) = &v17;
      LODWORD(v19) = v2 >> 4;
      if ( (int)v19 <= 1 )
        v8 = 3;
      v7 = (unsigned __int64)&v17 | v8;
      if ( (unsigned int)(v2 >> 4) == 0 )
        LODWORD(v19) = -2;
    }
    v10 = _InterlockedCompareExchange64(a1, v7, v2);
    v9 = v2 == v10;
    v2 = v10;
    if ( v9 )
    {
      if ( v6 )
        RtlpOptimizeSRWLockList(a1);
      if ( *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) > 1u )
      {
        if ( *(_BYTE *)(RtlEnclaveUntrustedSharedUserData + 663) != 0 )
        {
          v11 = __rdtsc();
          v12 = v11 + (unsigned int)SRWLockSpinCycleCount;
          while ( 1 )
          {
            __asm { monitorx rax, rcx, rdx }
            if ( (BYTE4(v19) & 2) == 0 )
              break;
            v13 = v11;
            v14 = __rdtsc();
            v11 = v14;
            if ( v14 < v13 || v14 >= v12 )
              break;
            __asm { mwaitx  rax, rcx, rbx }
          }
        }
        else
        {
          for ( i = 0;
                (BYTE4(v19) & 2) != 0
             && i != SRWLockSpinCycleCount
                   / (unsigned int)*(unsigned __int16 *)(RtlEnclaveUntrustedSharedUserData + 726);
                ++i )
          {
            _mm_pause();
          }
        }
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)&v19 + 1, 1u) )
      {
        do
          NtWaitForAlertByThreadId(a1, 0);
        while ( (BYTE4(v19) & 4) == 0 );
      }
    }
    else
    {
LABEL_4:
      RtlBackoff(&v20);
      _m_prefetchw((const void *)a1);
      v2 = *a1;
    }
  }
  result = _InterlockedCompareExchange64(a1, v2 + 1, v2);
  if ( v2 != result )
    goto LABEL_4;
  return result;
}


// ==================== 0x180009a18: RtlpAcquireSRWLockSharedContended ====================
signed __int64 __fastcall RtlpAcquireSRWLockSharedContended(volatile signed __int64 *a1, __int64 a2, signed __int64 a3)
{
  HANDLE UniqueThread; // rcx
  bool v6; // cl
  char *v7; // rdx
  signed __int64 v8; // rcx
  signed __int64 result; // rax
  bool v10; // zf
  signed __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int i; // edx
  __int128 v18; // [rsp+20h] [rbp-30h] BYREF
  __int128 v19; // [rsp+30h] [rbp-20h]
  __int128 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+78h] [rbp+28h] BYREF

  HIDWORD(v21) = HIDWORD(a2);
  LODWORD(v21) = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  while ( 1 )
  {
    while ( (a3 & 2) != 0 )
    {
      if ( (a3 & 1) == 0 )
        goto LABEL_8;
LABEL_5:
      UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
      *(_QWORD *)&v19 = 0;
      *((_QWORD *)&v19 + 1) = UniqueThread;
      v6 = false;
      DWORD1(v20) = 2;
      if ( (a3 & 2) != 0 )
      {
        *((_QWORD *)&v18 + 1) = 0;
        LODWORD(v20) = -1;
        *(_QWORD *)&v18 = a3 & 0xFFFFFFFFFFFFFFF0uLL;
        v7 = (char *)((unsigned __int64)&v18 | a3 & 9 | 6);
        v6 = (a3 & 4) == 0;
      }
      else
      {
        LODWORD(v20) = -2;
        *((_QWORD *)&v18 + 1) = &v18;
        v7 = (char *)&v18 + 3;
      }
      v11 = _InterlockedCompareExchange64(a1, (signed __int64)v7, a3);
      v10 = a3 == v11;
      a3 = v11;
      if ( !v10 )
        goto LABEL_11;
      if ( v6 )
        RtlpOptimizeSRWLockList(a1);
      if ( *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) > 1u )
      {
        if ( *(_BYTE *)(RtlEnclaveUntrustedSharedUserData + 663) != 0 )
        {
          v12 = __rdtsc();
          v13 = v12 + (unsigned int)SRWLockSpinCycleCount;
          while ( 1 )
          {
            __asm { monitorx rax, rcx, rdx }
            if ( (BYTE4(v20) & 2) == 0 )
              break;
            v14 = v12;
            v15 = __rdtsc();
            v12 = v15;
            if ( v15 < v14 || v15 >= v13 )
              break;
            __asm { mwaitx  rax, rcx, rbx }
          }
        }
        else
        {
          for ( i = 0;
                (BYTE4(v20) & 2) != 0
             && i != SRWLockSpinCycleCount
                   / (unsigned int)*(unsigned __int16 *)(RtlEnclaveUntrustedSharedUserData + 726);
                ++i )
          {
            _mm_pause();
          }
        }
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)&v20 + 1, 1u) )
      {
        do
          NtWaitForAlertByThreadId(a1, 0);
        while ( (BYTE4(v20) & 4) == 0 );
      }
    }
    if ( (a3 & 1) != 0 && (a3 & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
      goto LABEL_5;
LABEL_8:
    v8 = (a3 | 1) + 16;
    if ( (a3 & 2) != 0 )
      v8 = a3 | 1;
    result = _InterlockedCompareExchange64(a1, v8, a3);
    if ( a3 == result )
      return result;
LABEL_11:
    RtlBackoff(&v21);
    _m_prefetchw((const void *)a1);
    a3 = *a1;
  }
}


// ==================== 0x180009c00: RtlpOptimizeSRWLockList ====================
signed __int64 __fastcall RtlpOptimizeSRWLockList(volatile signed __int64 *a1, signed __int64 a2)
{
  signed __int64 result; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // rcx
  signed __int64 v7; // rtt

  result = a2;
  while ( (result & 1) != 0 )
  {
    v4 = (_QWORD *)(result & 0xFFFFFFFFFFFFFFF0uLL);
    if ( *(_QWORD *)((result & 0xFFFFFFFFFFFFFFF0uLL) + 8) == 0 )
    {
      do
      {
        v5 = v4;
        v4 = (_QWORD *)*v4;
        v4[2] = v5;
        v6 = v4[1];
      }
      while ( v6 == 0 );
      if ( v4 != (_QWORD *)(result & 0xFFFFFFFFFFFFFFF0uLL) )
        *(_QWORD *)((result & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v6;
    }
    v7 = result;
    result = _InterlockedCompareExchange64(a1, result - 4, result);
    if ( v7 == result )
      return result;
  }
  return RtlpWakeSRWLock(a1);
}


// ==================== 0x180009c58: RtlpQueueWaitBlockToSRWLock ====================
bool __fastcall RtlpQueueWaitBlockToSRWLock(__int64 a1, unsigned __int64 *a2)
{
  _BOOL8 v2; // r10
  unsigned __int64 v3; // rax
  char v4; // di
  volatile signed __int64 *v5; // r11
  bool v7; // r8
  signed __int64 v8; // rdx
  __int64 v9; // rdx
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = false;
  v3 = *a2;
  v4 = *(_DWORD *)(a1 + 36) & 1;
  v11 = 0;
  v5 = (volatile signed __int64 *)a2;
  while ( (v3 & 1) != 0 && (v4 != 0 || (v3 & 2) != 0 || (v3 & 0xFFFFFFFFFFFFFFF0uLL) == 0) )
  {
    *(_QWORD *)(a1 + 16) = v2;
    v7 = v2;
    if ( (v3 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 32) = -1;
      *(_QWORD *)(a1 + 8) = v2;
      *(_QWORD *)a1 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
      v8 = a1 | v3 & 8 | 7;
      v7 = (v3 & 4) == 0;
    }
    else
    {
      v9 = 11;
      *(_QWORD *)(a1 + 8) = a1;
      *(_DWORD *)(a1 + 32) = v3 >> 4;
      if ( (int)(v3 >> 4) <= 1 )
        v9 = 3;
      v8 = a1 | v9;
      if ( (unsigned int)(v3 >> 4) == 0 )
        *(_DWORD *)(a1 + 32) = -2;
    }
    if ( v3 == _InterlockedCompareExchange64(v5, v8, v3) )
    {
      if ( v7 )
        RtlpOptimizeSRWLockList(v5, v8);
      LOBYTE(v2) = 1;
      return v2;
    }
    RtlBackoff(&v11);
    _m_prefetchw((const void *)v5);
    v3 = *v5;
  }
  return v2;
}


// ==================== 0x180009d3c: RtlpWakeSRWLock ====================
__int64 __fastcall RtlpWakeSRWLock(volatile signed __int64 *a1, signed __int64 a2)
{
  bool v3; // zf
  __int64 result; // rax
  unsigned __int64 v5; // r8
  _QWORD *v6; // r9
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  signed __int64 v10; // rax
  __int64 v11; // rbx

  while ( 1 )
  {
    while ( (a2 & 1) != 0 )
    {
      result = _InterlockedCompareExchange64(a1, a2 - 4, a2);
      v3 = a2 == result;
      a2 = result;
      if ( v3 )
        return result;
    }
    v5 = a2 & 0xFFFFFFFFFFFFFFF0uLL;
    v6 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    v7 = *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
    if ( v7 == 0 )
    {
      do
      {
        v8 = v6;
        v6 = (_QWORD *)*v6;
        v6[2] = v8;
        v7 = v6[1];
      }
      while ( v7 == 0 );
      if ( v6 != (_QWORD *)v5 )
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v7;
    }
    if ( (*(_DWORD *)(v7 + 36) & 1) != 0 )
    {
      v9 = *(_QWORD *)(v7 + 16);
      if ( v9 != 0 )
        break;
    }
    v10 = _InterlockedCompareExchange64(a1, 0, a2);
    v3 = a2 == v10;
    a2 = v10;
    if ( v3 )
      goto LABEL_13;
  }
  *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v9;
  *(_QWORD *)(v7 + 16) = 0;
  _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
  do
  {
LABEL_13:
    v11 = *(_QWORD *)(v7 + 16);
    result = *(_QWORD *)(v7 + 24);
    _interlockedbittestandset((volatile signed __int32 *)(v7 + 36), 2u);
    if ( !_interlockedbittestandreset((volatile signed __int32 *)(v7 + 36), 1u) )
      result = ZwAlertThreadByThreadId(result, a2, v5, v6);
    v7 = v11;
  }
  while ( v11 != 0 );
  return result;
}


// ==================== 0x180009e00: RtlDeleteCriticalSection ====================
// Alternative name is 'DeleteCriticalSection'
__int64 __fastcall RtlDeleteCriticalSection(__int64 a1)
{
  unsigned int v1; // edx
  unsigned __int64 v2; // rax

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 24) - 1LL;
  *(_OWORD *)a1 = 0;
  if ( v2 <= 0xFFFFFFFFFFFFFFFDuLL )
    v1 = 0xC00000BB;
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  return v1;
}


// ==================== 0x180009e40: RtlEnterCriticalSection ====================
// Alternative name is 'EnterCriticalSection'
__int64 __fastcall RtlEnterCriticalSection(__int64 a1)
{
  _TEB *v1; // rax
  signed __int8 v2; // cf
  HANDLE UniqueThread; // rax

  v1 = NtCurrentTeb();
  v2 = _interlockedbittestandreset((volatile signed __int32 *)(a1 + 8), 0);
  UniqueThread = v1->ClientId.UniqueThread;
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = UniqueThread;
    *(_DWORD *)(a1 + 12) = 1;
    return 0;
  }
  else if ( *(HANDLE *)(a1 + 16) == UniqueThread )
  {
    ++*(_DWORD *)(a1 + 12);
    return 0;
  }
  else
  {
    return RtlpEnterCriticalSectionContended();
  }
}


// ==================== 0x180009e80: RtlInitializeCriticalSection ====================
// Alternative name is 'InitializeCriticalSection'
__int64 __fastcall RtlInitializeCriticalSection(__int64 a1)
{
  __int64 v1; // rdx

  *(_DWORD *)(a1 + 8) = -1;
  *(_DWORD *)(a1 + 12) = 0;
  v1 = 33556432;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  if ( NtCurrentPeb()->NumberOfProcessors <= 1 )
    v1 = 0;
  *(_QWORD *)(a1 + 32) = v1;
  *(_QWORD *)a1 = -1;
  return 0;
}


// ==================== 0x180009ed0: RtlInitializeCriticalSectionEx ====================
__int64 __fastcall RtlInitializeCriticalSectionEx(__int64 a1, int a2, int a3)
{
  __int64 v5; // rcx

  if ( (a3 & 0xE0000000) != 0 || (a3 & 0x11000000) == 0x11000000 )
    return 3221225713LL;
  if ( (a2 & 0xFF000000) != 0 )
    return 3221225712LL;
  if ( (a3 & 0x4000000) == 0 )
  {
    *(_DWORD *)(a1 + 8) = -1;
    v5 = 0;
    *(_DWORD *)(a1 + 12) = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    if ( NtCurrentPeb()->NumberOfProcessors > 1 )
    {
      if ( (a3 & 0x2000000) != 0 || a2 == 0 )
        v5 = 33556432;
      else
        v5 = a2 & 0xFFFFFF;
    }
    *(_QWORD *)(a1 + 32) = v5;
    *(_QWORD *)a1 = -1;
  }
  return 0;
}


// ==================== 0x180009f70: RtlLeaveCriticalSection ====================
// Alternative name is 'LeaveCriticalSection'
__int64 __fastcall RtlLeaveCriticalSection(__int64 a1)
{
  signed __int32 v3; // edi
  __int64 v4; // r10
  signed __int64 v5; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 12))-- != 1 )
    return 0;
  *(_QWORD *)(a1 + 16) = 0;
  v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 8), -1, -2);
  if ( v3 != -2 )
  {
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      RtlpNotOwnerCriticalSection();
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 == 0 )
    {
      v4 = -1;
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), -1, 0);
      if ( v5 != 0 )
        v4 = v5;
    }
    v7 = 0;
    while ( v3 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 8), (v3 & 2 | 1) + v3, v3) )
    {
      RtlBackoff(&v7);
      _m_prefetchw((const void *)(a1 + 8));
      v3 = *(_DWORD *)(a1 + 8);
    }
    if ( (v3 & 2) != 0 )
      RtlpUnWaitCriticalSectionEx(a1, v4);
  }
  return 0;
}


// ==================== 0x18000a030: RtlSetCriticalSectionSpinCount ====================
DWORD __stdcall RtlSetCriticalSectionSpinCount(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount)
{
  int SpinCount; // eax
  DWORD v4; // r9d
  ULONG_PTR v5; // rcx

  SpinCount = lpCriticalSection->SpinCount;
  v4 = SpinCount ^ (dwSpinCount ^ SpinCount) & 0xFFFFFF;
  v5 = v4 & 0xFF000000;
  if ( NtCurrentPeb()->NumberOfProcessors != 1 )
    v5 = v4;
  lpCriticalSection->SpinCount = v5;
  return SpinCount & 0xFFFFFF;
}


// ==================== 0x18000a080: RtlTryEnterCriticalSection ====================
BOOL __stdcall RtlTryEnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  _TEB *v1; // rax
  BOOL v2; // edx
  signed __int8 v3; // cf
  HANDLE UniqueThread; // rax

  v1 = NtCurrentTeb();
  v2 = false;
  v3 = _interlockedbittestandreset(&lpCriticalSection->LockCount, 0);
  UniqueThread = v1->ClientId.UniqueThread;
  if ( v3 )
  {
    v2 = true;
    lpCriticalSection->OwningThread = UniqueThread;
    lpCriticalSection->RecursionCount = 1;
  }
  else if ( lpCriticalSection->OwningThread == UniqueThread )
  {
    ++lpCriticalSection->RecursionCount;
    return true;
  }
  return v2;
}


// ==================== 0x18000a0c0: RtlpDbgPrintCriticalSectionTimeout ====================
__int64 __fastcall RtlpDbgPrintCriticalSectionTimeout(const void **a1, __int64 a2, int a3)
{
  _TEB *v3; // rdi
  unsigned __int64 v5; // rdx
  int v6; // eax

  v3 = NtCurrentTeb();
  v5 = (__int64)(((unsigned __int128)(MEMORY[0] * (__int128)0x29406B2A1A85BD43LL) >> 64) - MEMORY[0]) >> 23;
  DbgPrintEx(101, 1, "RTL: Enter CriticalSection Timeout (%I64u secs) %d\n", v5 + (v5 >> 63), a3);
  if ( *a1 == (const void *)-1LL )
    v6 = 0;
  else
    v6 = *((_DWORD *)*a1 + 9);
  return DbgPrintEx(
           101,
           0,
           "RTL: Pid.Tid %p.%p, owner tid %p Critical Section %p - ContentionCount == %u\n",
           v3->ClientId.UniqueProcess,
           v3->ClientId.UniqueThread,
           a1[2],
           a1,
           v6);
}


// ==================== 0x18000a170: RtlpEnterCriticalSectionContended ====================
__int64 __fastcall RtlpEnterCriticalSectionContended(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rbx
  bool v4; // r14
  unsigned __int8 v5; // si
  char i; // bp
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int32 v9; // ecx
  unsigned int v10; // ecx
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000000) != 0 && *(_QWORD *)a1 != -1 && *(_QWORD *)(*(_QWORD *)a1 + 16LL) == 0 )
    RtlpInitializeStaticCriticalSection();
  v3 = 0;
  v4 = false;
  if ( *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) > 1u )
  {
    v3 = *(_QWORD *)(a1 + 32) & 0xFFFFFFLL;
    v4 = (*(_QWORD *)(a1 + 32) & 0x2000000LL) != 0;
  }
  v5 = 0;
  for ( i = 0; ; i = 1 )
  {
    LODWORD(v12) = 0;
    if ( (unsigned __int8)RtlpSpinForCriticalSection(a1, v3, v5) != 0 )
      break;
    while ( 1 )
    {
      LOBYTE(v7) = 0;
      _m_prefetchw((const void *)(a1 + 8));
      v8 = *(unsigned int *)(a1 + 8);
      if ( v5 != 0 )
      {
        if ( (v8 & 2) != 0 )
          break;
        if ( (v8 & 1) != 0 )
        {
          LOBYTE(v7) = 1;
          v9 = v8 ^ 3;
        }
        else
        {
          v9 = v8 - 2;
        }
      }
      else if ( (v8 & 1) != 0 )
      {
        LOBYTE(v7) = 1;
        v9 = v8 ^ 1;
      }
      else
      {
        v9 = v8 - 4;
        if ( (((_BYTE)v8 - 4) & 2) == 0 )
          v9 = v8 - 6;
      }
      if ( v9 == (_DWORD)v8 )
        break;
      if ( (_DWORD)v8 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 8), v9, v8) )
      {
        if ( (_BYTE)v7 != 0 )
          goto LABEL_26;
        v5 = 1;
        v8 = v9;
        break;
      }
      RtlBackoff(&v12);
    }
    RtlpWaitOnCriticalSection(a1, v8, v7);
    if ( v4 && v3 > 0x64 )
      --v3;
  }
LABEL_26:
  if ( v4 )
  {
    if ( i == 0 && v3 < 0x7D0 )
      LODWORD(v3) = v3 + 1;
    v10 = (*(_DWORD *)(a1 + 32) ^ (v3 ^ *(_DWORD *)(a1 + 32)) & 0xFFFFFF) & 0xFF000000;
    if ( NtCurrentPeb()->NumberOfProcessors != 1 )
      v10 = *(_DWORD *)(a1 + 32) ^ (v3 ^ *(_DWORD *)(a1 + 32)) & 0xFFFFFF;
    *(_QWORD *)(a1 + 32) = v10;
  }
  *(_QWORD *)(a1 + 16) = NtCurrentTeb()->ClientId.UniqueThread;
  *(_DWORD *)(a1 + 12) = 1;
  return 0;
}


// ==================== 0x18000a320: RtlpInitializeStaticCriticalSection ====================
void __fastcall RtlpInitializeStaticCriticalSection(_QWORD *a1)
{
  __int64 v2; // rbx
  _PEB *v3; // rax
  unsigned int NumberOfProcessors; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 *v7; // rax

  v2 = a1[4] | 0x7D0LL;
  v3 = NtCurrentPeb();
  if ( (a1[4] & 0x2FFFFFFLL) != 0x2000000 )
    v2 = a1[4];
  NumberOfProcessors = v3->NumberOfProcessors;
  RtlAcquireSRWLockExclusive(&RtlCriticalSectionLock);
  v5 = *a1 + 16LL;
  if ( *(_QWORD *)v5 == 0 )
  {
    v6 = (unsigned int)v2 & 0xFF000000;
    if ( NumberOfProcessors != 1 )
      v6 = v2;
    a1[4] = v6;
    v7 = (__int64 *)off_180028008;
    if ( *off_180028008 != (_UNKNOWN *)&RtlCriticalSectionList )
      __fastfail(3u);
    *(_QWORD *)v5 = &RtlCriticalSectionList;
    *(_QWORD *)(v5 + 8) = v7;
    *v7 = v5;
    off_180028008 = (_UNKNOWN **)v5;
  }
  RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
}


// ==================== 0x18000a3e0: RtlpNotOwnerCriticalSection ====================
_PEB *__fastcall RtlpNotOwnerCriticalSection(const void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  _PEB *result; // rax
  struct _PEB_LDR_DATA *Ldr; // rdx

  result = NtCurrentPeb();
  Ldr = result->Ldr;
  if ( Ldr->ShutdownInProgress == 0 )
  {
    if ( NtCurrentPeb()->BeingDebugged != 0 )
    {
      DbgPrintEx(
        101,
        0,
        "NTDLL: Calling thread (%p) not owner of CritSect: %p  Owner ThreadId: %p\n",
        NtCurrentTeb()->ClientId.UniqueThread,
        a1,
        a1[2]);
      __debugbreak();
    }
    RtlRaiseStatus(3221226084LL, Ldr, a3, a4);
  }
  return result;
}


// ==================== 0x18000a450: RtlpPossibleDeadlock ====================
void __fastcall RtlpPossibleDeadlock(ULONG_PTR a1)
{
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  *(_QWORD *)&ExceptionRecord.NumberParameters = 1;
  memset(&ExceptionRecord.ExceptionInformation[1], 0, 112);
  ExceptionRecord.ExceptionFlags = 0;
  ExceptionRecord.ExceptionRecord = nullptr;
  ExceptionRecord.ExceptionAddress = RtlRaiseException;
  ExceptionRecord.ExceptionCode = 0xC0000194;
  ExceptionRecord.ExceptionInformation[0] = a1;
  if ( RtlpRaiseExceptionOnPossibleDeadlock != 0 )
    RtlRaiseException(&ExceptionRecord);
}


// ==================== 0x18000a500: RtlpSpinForCriticalSection ====================
char __fastcall RtlpSpinForCriticalSection(__int64 a1, int a2, char a3)
{
  bool v3; // zf
  int v4; // r11d
  volatile signed __int32 *v5; // r8
  signed __int32 v6; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r10
  signed __int32 v11; // eax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // edx
  unsigned int v15; // ebx
  signed __int32 v16; // eax

  v3 = a3 == 0;
  v4 = 3;
  v5 = (volatile signed __int32 *)(a1 + 8);
  if ( v3 )
    v4 = 1;
  if ( (*v5 & 1) != 0 )
  {
    v6 = *v5;
    if ( v6 == _InterlockedCompareExchange(v5, v6 ^ v4, v6) )
      return 1;
  }
  v8 = 10 * a2;
  if ( *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) <= 1u )
    return 0;
  if ( a1 == -8 || *(_BYTE *)(RtlEnclaveUntrustedSharedUserData + 663) == 0 )
  {
    v14 = 0;
    v15 = v8 / *(unsigned __int16 *)(RtlEnclaveUntrustedSharedUserData + 726);
    while ( 1 )
    {
      if ( (*v5 & 1) != 0 )
      {
        v16 = *v5;
        if ( v16 == _InterlockedCompareExchange(v5, v16 ^ v4, v16) )
          break;
      }
      if ( v14 == v15 )
        return 0;
      _mm_pause();
      ++v14;
    }
  }
  else
  {
    v9 = __rdtsc();
    v10 = v9 + v8;
    while ( 1 )
    {
      __asm { monitorx rax, rcx, rdx }
      if ( (*v5 & 1) != 0 )
      {
        v11 = *v5;
        if ( v11 == _InterlockedCompareExchange(v5, v11 ^ v4, v11) )
          break;
      }
      v12 = v9;
      v13 = __rdtsc();
      v9 = v13;
      if ( v13 < v12 || v13 >= v10 )
        return 0;
      __asm { mwaitx  rax, rcx, rbx }
    }
  }
  return 1;
}


// ==================== 0x18000a610: RtlpUnWaitCriticalSectionEx ====================
__int64 __fastcall RtlpUnWaitCriticalSectionEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed __int32 v5[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a2 != -1 )
    RtlRaiseStatus(3221225659LL, a2, a3, a4);
  _InterlockedOr(v5, 0);
  return RtlpWakeByAddress(a1 + 8, 0);
}


// ==================== 0x18000a640: RtlpWaitOnCriticalSection ====================
__int64 __fastcall RtlpWaitOnCriticalSection(volatile signed __int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r15d
  unsigned int v5; // edi
  int v7; // ebp
  int *v8; // r14
  _TEB *v9; // rcx
  __int64 p_ProcessParameters; // rsi
  __int64 result; // rax
  int v12; // ecx
  int v13; // esi
  volatile signed __int64 *v14; // [rsp+30h] [rbp-48h] BYREF
  HANDLE UniqueThread; // [rsp+38h] [rbp-40h]
  __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+58h] [rbp-20h]

  v4 = a2;
  v5 = 0;
  if ( *((_QWORD *)a1 + 3) == 0 )
    _InterlockedCompareExchange64(a1 + 3, -1, 0);
  v7 = 0;
  if ( *a1 != -1 )
    ++*(_DWORD *)(*a1 + 36);
  if ( *((_QWORD *)a1 + 3) != -1 )
  {
    LODWORD(result) = -1073741816;
    goto LABEL_21;
  }
LABEL_6:
  v8 = (int *)(a1 + 1);
  do
  {
    UniqueThread = nullptr;
    v19 = 1;
    v14 = a1 + 1;
    v17 = 0;
    v16 = 0;
    v18 = 0;
    v9 = NtCurrentTeb();
    UniqueThread = v9->ClientId.UniqueThread;
    p_ProcessParameters = (__int64)&v9->ProcessEnvironmentBlock[1].ProcessParameters;
    RtlpAddWaitBlockToWaitList(p_ProcessParameters, &v14);
    if ( *v8 == v4 )
    {
      result = RtlpWaitOnAddressWithTimeout(p_ProcessParameters, (unsigned int)&v14, 0, 0, (__int64)a1);
      v12 = result;
      if ( (_DWORD)result == 258 )
      {
        RtlpDbgPrintCriticalSectionTimeout((const void **)a1, a2, v5++);
        if ( *a1 == -1 )
          v13 = 0;
        else
          v13 = *(_DWORD *)(*a1 + 36);
        if ( v5 > 2 && v13 == v7 )
          RtlpPossibleDeadlock((ULONG_PTR)a1);
        v7 = v13;
        DbgPrintEx(101, 0, "RTL: Re-Waiting\n");
        goto LABEL_6;
      }
    }
    else
    {
      RtlpWaitOnAddressRemoveWaitBlock(p_ProcessParameters, &v14);
      v12 = 0;
      result = 0;
    }
    v4 = *v8;
  }
  while ( (*v8 & 2) != 0 );
  if ( v12 < 0 )
LABEL_21:
    RtlRaiseStatus((unsigned int)result, a2, a3, a4);
  return result;
}


// ==================== 0x18000a7c0: RtlAllocateHeap ====================
// Alternative name is 'HeapAlloc'
__int64 __fastcall RtlAllocateHeap(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( a1 == 0 )
    RtlpLogHeapFailure(19, 0, 0, 0, 0, 0);
  return RtlpAllocateNTHeapInternal(a1, a3, a2);
}


// ==================== 0x18000a820: RtlFreeHeap ====================
// Alternative name is 'HeapFree'
__int64 __fastcall RtlFreeHeap(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( (a1 & a3) == 0 )
  {
    if ( a3 == 0 )
      return 1;
    if ( a1 == 0 )
      RtlpLogHeapFailure(19, 0, a3, 0, 0, 0);
  }
  return RtlpFreeNTHeapInternal(a1, a3, a2);
}


// ==================== 0x18000a890: RtlReAllocateHeap ====================
LPVOID __stdcall RtlReAllocateHeap(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem, SIZE_T dwBytes)
{
  if ( hHeap == nullptr )
    RtlpLogHeapFailure(19, 0, (_DWORD)lpMem, 0, 0, 0);
  return (LPVOID)RtlpReAllocateHeapInternal(hHeap);
}


// ==================== 0x18000a900: RtlSizeHeap ====================
// local variable allocation has failed, the output may be wrong!
SIZE_T __stdcall RtlSizeHeap(HANDLE hHeap, DWORD dwFlags, LPCVOID lpMem)
{
  if ( hHeap == nullptr )
    RtlpLogHeapFailure(19, 0, (_DWORD)lpMem, 0, 0, 0);
  return RtlpSizeHeapInternal(hHeap, *(_QWORD *)&dwFlags, lpMem);
}


// ==================== 0x18000a948: RtlSleepConditionVariableCS ====================
__int64 __fastcall RtlSleepConditionVariableCS(signed __int64 *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  signed __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rax
  signed __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int i; // edx
  unsigned int v16; // ebx
  _QWORD v19[4]; // [rsp+20h] [rbp-30h] BYREF
  int v20; // [rsp+40h] [rbp-10h]
  signed __int32 v21; // [rsp+44h] [rbp-Ch] BYREF
  __int64 v22; // [rsp+48h] [rbp-8h]

  v3 = 0;
  v20 = 0;
  _m_prefetchw(a1);
  v7 = *a1;
  v19[2] = 0;
  v21 = 2;
  v22 = 0;
  v19[3] = NtCurrentTeb()->ClientId.UniqueThread;
  while ( 1 )
  {
    v8 = (unsigned __int64)v19 | v7 & 0xF;
    v9 = v19;
    v19[0] = v7 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( (v7 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
      v9 = nullptr;
    v19[1] = v9;
    if ( (v7 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
      v8 |= 8u;
    v10 = _InterlockedCompareExchange64(a1, v8, v7);
    if ( v7 == v10 )
      break;
    v7 = v10;
  }
  RtlLeaveCriticalSection(a2);
  if ( (((unsigned __int8)v7 ^ (unsigned __int8)v8) & 8) != 0 )
    RtlpOptimizeConditionVariableWaitList(a1, v8);
  if ( *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) > 1u )
  {
    if ( *(_BYTE *)(RtlEnclaveUntrustedSharedUserData + 663) != 0 )
    {
      v11 = __rdtsc();
      v12 = v11 + (unsigned int)ConditionVariableSpinCycleCount;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (v21 & 2) == 0 )
          break;
        v13 = v11;
        v14 = __rdtsc();
        v11 = v14;
        if ( v14 < v13 || v14 >= v12 )
          break;
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
    else
    {
      for ( i = 0;
            (v21 & 2) != 0
         && i != ConditionVariableSpinCycleCount
               / (unsigned int)*(unsigned __int16 *)(RtlEnclaveUntrustedSharedUserData + 726);
            ++i )
      {
        _mm_pause();
      }
    }
  }
  v16 = 0;
  if ( !_interlockedbittestandreset(&v21, 1u) )
  {
    _InterlockedOr(&v21, 4u);
    goto LABEL_25;
  }
  v16 = NtWaitForAlertByThreadId(a2, a3);
  if ( v16 != 258 )
  {
LABEL_25:
    if ( (v21 & 4) != 0 )
      goto LABEL_32;
  }
  if ( (unsigned __int8)RtlpWakeSingle(a1, v19) != 0 )
  {
    if ( v16 != 258 )
      v16 = 0;
    v3 = v16;
  }
  else
  {
    do
      NtWaitForAlertByThreadId(a2, 0);
    while ( (v21 & 4) == 0 );
  }
LABEL_32:
  RtlEnterCriticalSection(a2);
  return v3;
}


// ==================== 0x18000ab0c: RtlSleepConditionVariableSRW ====================
__int64 __fastcall RtlSleepConditionVariableSRW(signed __int64 *a1, RTL_SRWLOCK *a2, __int64 a3, int a4)
{
  signed __int64 v8; // rbx
  int v9; // esi
  signed __int32 v10; // eax
  unsigned __int64 v11; // r14
  _QWORD *v12; // rax
  signed __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  int i; // edx
  unsigned int v19; // ebx
  _QWORD v21[4]; // [rsp+20h] [rbp-30h] BYREF
  int v22; // [rsp+40h] [rbp-10h]
  signed __int32 v23; // [rsp+44h] [rbp-Ch] BYREF
  RTL_SRWLOCK *v24; // [rsp+48h] [rbp-8h]

  v22 = 0;
  if ( (a4 & 0xFFFFFFFE) != 0 )
    return 3221225712LL;
  _m_prefetchw(a1);
  v8 = *a1;
  v9 = a4 & 1;
  v23 = 2;
  v21[2] = 0;
  v10 = 2;
  v21[3] = NtCurrentTeb()->ClientId.UniqueThread;
  if ( (a4 & 1) == 0 )
    v10 = 3;
  v24 = a2;
  v23 = v10;
  while ( 1 )
  {
    v11 = (unsigned __int64)v21 | v8 & 0xF;
    v12 = v21;
    v21[0] = v8 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( (v8 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
      v12 = nullptr;
    v21[1] = v12;
    if ( (v8 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
      v11 |= 8u;
    v13 = _InterlockedCompareExchange64(a1, v11, v8);
    if ( v8 == v13 )
      break;
    v8 = v13;
  }
  if ( (a4 & 1) != 0 )
    RtlReleaseSRWLockShared(a2);
  else
    RtlReleaseSRWLockExclusive(a2);
  if ( (((unsigned __int8)v8 ^ (unsigned __int8)v11) & 8) != 0 )
    RtlpOptimizeConditionVariableWaitList(a1, v11);
  if ( *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) > 1u )
  {
    if ( *(_BYTE *)(RtlEnclaveUntrustedSharedUserData + 663) != 0 )
    {
      v14 = __rdtsc();
      v15 = v14 + (unsigned int)ConditionVariableSpinCycleCount;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (v23 & 2) == 0 )
          break;
        v16 = v14;
        v17 = __rdtsc();
        v14 = v17;
        if ( v17 < v16 || v17 >= v15 )
          break;
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
    else
    {
      for ( i = 0;
            (v23 & 2) != 0
         && i != ConditionVariableSpinCycleCount
               / (unsigned int)*(unsigned __int16 *)(RtlEnclaveUntrustedSharedUserData + 726);
            ++i )
      {
        _mm_pause();
      }
    }
  }
  v19 = 0;
  if ( !_interlockedbittestandreset(&v23, 1u) )
  {
    _InterlockedOr(&v23, 4u);
    goto LABEL_32;
  }
  v19 = NtWaitForAlertByThreadId(a2, a3);
  if ( v19 != 258 )
  {
LABEL_32:
    if ( (v23 & 4) != 0 )
      goto LABEL_35;
  }
  if ( (unsigned __int8)RtlpWakeSingle(a1, v21) != 0 )
  {
    if ( v19 != 258 )
      v19 = 0;
    goto LABEL_38;
  }
  do
    NtWaitForAlertByThreadId(a2, 0);
  while ( (v23 & 4) == 0 );
LABEL_35:
  v19 = 0;
LABEL_38:
  if ( v9 != 0 )
    RtlAcquireSRWLockShared(a2);
  else
    RtlAcquireSRWLockExclusive(a2);
  return v19;
}


// ==================== 0x18000ad30: RtlWakeAllConditionVariable ====================
void __stdcall RtlWakeAllConditionVariable(PCONDITION_VARIABLE ConditionVariable)
{
  __int64 v1; // r9
  signed __int64 Ptr; // rdx
  PCONDITION_VARIABLE v3; // r8
  signed __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rbx

  Ptr = (signed __int64)ConditionVariable->Ptr;
  v3 = ConditionVariable;
  while ( Ptr != 0 && (Ptr & 7) != 7 )
  {
    if ( (Ptr & 8) != 0 )
    {
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, Ptr | 7, Ptr);
      if ( Ptr == v4 )
        return;
    }
    else
    {
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, 0, Ptr);
      if ( Ptr == v4 )
      {
        v5 = Ptr & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v5 != 0 )
        {
          do
          {
            v6 = *(_QWORD *)v5;
            _interlockedbittestandset((volatile signed __int32 *)(v5 + 36), 2u);
            if ( !_interlockedbittestandreset((volatile signed __int32 *)(v5 + 36), 1u) )
              ZwAlertThreadByThreadId(*(_QWORD *)(v5 + 24), v5, v3, v1);
            v5 = v6;
          }
          while ( v6 != 0 );
        }
        return;
      }
    }
    Ptr = v4;
  }
}


// ==================== 0x18000adb0: RtlWakeConditionVariable ====================
void __stdcall RtlWakeConditionVariable(PCONDITION_VARIABLE ConditionVariable)
{
  signed __int64 Ptr; // rax
  signed __int64 v2; // rtt
  signed __int64 v3; // rdx
  signed __int64 v4; // rtt

  Ptr = (signed __int64)ConditionVariable->Ptr;
  while ( Ptr != 0 )
  {
    if ( (Ptr & 8) != 0 )
    {
      if ( (Ptr & 7) == 7 )
        return;
      v2 = Ptr;
      Ptr = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, Ptr + 1, Ptr);
      if ( v2 == Ptr )
        return;
    }
    else
    {
      v3 = Ptr + 8;
      v4 = Ptr;
      Ptr = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, Ptr + 8, Ptr);
      if ( v4 == Ptr )
      {
        RtlpWakeConditionVariable(ConditionVariable, v3, 1);
        return;
      }
    }
  }
}


// ==================== 0x18000ae00: RtlpOptimizeConditionVariableWaitList ====================
signed __int64 __fastcall RtlpOptimizeConditionVariableWaitList(volatile signed __int64 *a1, signed __int64 a2)
{
  signed __int64 result; // rax
  unsigned __int64 v4; // rdx
  _QWORD *v5; // r8
  _QWORD *v6; // rcx
  signed __int64 v7; // rtt

  result = a2;
  while ( 1 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFF0uLL;
    v5 = (_QWORD *)v4;
    if ( *(_QWORD *)(v4 + 8) == 0 )
    {
      do
      {
        v6 = v5;
        v5 = (_QWORD *)*v5;
        v5[2] = v6;
      }
      while ( v5[1] == 0 );
    }
    *(_QWORD *)(v4 + 8) = v5[1];
    v7 = result;
    result = _InterlockedCompareExchange64(a1, v4, result);
    a2 = result;
    if ( v7 == result )
      break;
    if ( (result & 7) != 0 )
      return RtlpWakeConditionVariable(a1, result, 0);
  }
  return result;
}


// ==================== 0x18000ae58: RtlpWakeConditionVariable ====================
char __fastcall RtlpWakeConditionVariable(volatile signed __int64 *a1, signed __int64 a2, __int64 a3)
{
  __int64 *v3; // r11
  unsigned int v4; // ebx
  int v5; // esi
  signed __int64 v7; // r9
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 *v10; // rcx
  __int64 *v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  unsigned __int64 *v15; // rdx
  __int64 v17; // [rsp+38h] [rbp+10h] BYREF

  v3 = &v17;
  v17 = 0;
  v4 = 0;
  v5 = a3;
  v7 = a2;
  while ( 2 )
  {
    v7 &= 0xFFFFFFFFFFFFFFF0uLL;
    v8 = (_QWORD *)v7;
    if ( (a2 & 7) != 7 )
    {
      a3 = v5 + (unsigned int)(a2 & 7);
      if ( *(_QWORD *)(v7 + 8) == 0 )
      {
        do
        {
          v9 = v8;
          v8 = (_QWORD *)*v8;
          v8[2] = v9;
        }
        while ( v8[1] == 0 );
      }
      v10 = (__int64 *)v8[1];
      while ( 1 )
      {
        if ( (unsigned int)a3 <= v4 )
          goto LABEL_9;
        v11 = (__int64 *)v10[2];
        if ( v11 == nullptr )
          break;
        *v3 = (__int64)v10;
        ++v4;
        *v10 = 0;
        v3 = v10;
        *(_QWORD *)(v7 + 8) = v11;
        v10 = v11;
        *v11 = 0;
      }
      if ( (unsigned int)a3 <= v4 )
      {
LABEL_9:
        v12 = _InterlockedCompareExchange64(a1, v7, a2);
        v7 = v12;
        if ( a2 == v12 )
          goto LABEL_15;
      }
      else
      {
        v12 = _InterlockedCompareExchange64(a1, 0, a2);
        v7 = v12;
        if ( a2 == v12 )
        {
          *v3 = (__int64)v10;
          *v10 = 0;
          goto LABEL_15;
        }
      }
      a2 = v7;
      continue;
    }
    break;
  }
  v12 = _InterlockedExchange64(a1, 0) & 0xFFFFFFFFFFFFFFF0uLL;
  *v3 = v12;
LABEL_15:
  v13 = v17;
  if ( v17 != 0 )
  {
    do
    {
      v14 = *(_QWORD *)v13;
      if ( !_interlockedbittestandreset((volatile signed __int32 *)(v13 + 36), 1u) )
      {
        v15 = *(unsigned __int64 **)(v17 + 40);
        if ( v15 == nullptr || (LOBYTE(v12) = RtlpQueueWaitBlockToSRWLock(v17, v15), (_BYTE)v12 == 0) )
        {
          _InterlockedOr((volatile signed __int32 *)(v13 + 36), 4u);
          LOBYTE(v12) = ZwAlertThreadByThreadId(*(_QWORD *)(v17 + 24), v15, a3, v7);
        }
      }
      v13 = v14;
      v17 = v14;
    }
    while ( v14 != 0 );
  }
  return v12;
}


// ==================== 0x18000af7c: RtlpWakeSingle ====================
bool __fastcall RtlpWakeSingle(volatile signed __int64 *a1, __int64 a2)
{
  signed __int64 v2; // rax
  signed __int64 v5; // rtt
  unsigned __int64 v7; // rdx
  signed __int64 v8; // rtt
  _QWORD *v9; // r9
  unsigned __int64 v10; // rcx
  signed __int64 v11; // rax
  char v12; // bl
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // r8
  signed __int64 v15; // rtt

  v2 = *a1;
  do
  {
    while ( 1 )
    {
      if ( v2 == 0 || (v2 & 7) == 7 )
        return false;
      if ( (v2 & 8) == 0 )
        break;
      v5 = v2;
      v2 = _InterlockedCompareExchange64(a1, v2 | 7, v2);
      if ( v5 == v2 )
        return false;
    }
    v7 = v2 + 8;
    v8 = v2;
    v2 = _InterlockedCompareExchange64(a1, v2 + 8, v2);
  }
  while ( v8 != v2 );
  v9 = nullptr;
  v10 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
  v11 = v7;
  v12 = 0;
LABEL_9:
  v13 = v10;
  while ( v10 != 0 )
  {
    v14 = *(_QWORD *)v10;
    if ( v10 == a2 )
    {
      if ( v9 == nullptr )
      {
        v7 = *(_QWORD *)v10;
        if ( v14 != 0 )
          v7 = v11 ^ (v11 ^ v14) & 0xFFFFFFFFFFFFFFF0uLL;
        v15 = v11;
        v11 = _InterlockedCompareExchange64(a1, v7, v11);
        if ( v15 == v11 )
        {
          _interlockedbittestandset((volatile signed __int32 *)(v10 + 36), 2u);
          v12 = 1;
          v11 = v7;
          if ( v14 == 0 )
            return true;
        }
        else
        {
          v7 = v11;
        }
        v10 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
        v9 = nullptr;
        goto LABEL_9;
      }
      _interlockedbittestandset((volatile signed __int32 *)(v10 + 36), 2u);
      *v9 = v14;
      v12 = 1;
      if ( v14 != 0 )
        *(_QWORD *)(v14 + 16) = v9;
    }
    else
    {
      *(_QWORD *)(v10 + 16) = v9;
      v9 = (_QWORD *)v10;
    }
    v10 = v14;
  }
  if ( v13 != 0 )
    *(_QWORD *)(v13 + 8) = v9;
  if ( v12 == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 36), 2u);
  RtlpWakeConditionVariable(a1, v7, 0);
  if ( v12 == 0 )
    return !_interlockedbittestandreset((volatile signed __int32 *)(a2 + 36), 1u);
  return v12;
}


// ==================== 0x18000b0a0: RtlInitializeSListHead ====================
// attributes: thunk
void __stdcall RtlInitializeSListHead(PSLIST_HEADER ListHead)
{
  InitializeSListHead(ListHead);
}


// ==================== 0x18000b0b0: RtlInterlockedFlushSList ====================
// attributes: thunk
PSLIST_ENTRY __stdcall RtlInterlockedFlushSList(PSLIST_HEADER ListHead)
{
  return RtlpInterlockedFlushSList(ListHead);
}


// ==================== 0x18000b0c0: RtlInterlockedPushEntrySList ====================
// attributes: thunk
PSLIST_ENTRY __stdcall RtlInterlockedPushEntrySList(PSLIST_HEADER ListHead, PSLIST_ENTRY ListEntry)
{
  return RtlpInterlockedPushEntrySList(ListHead, ListEntry);
}


// ==================== 0x18000b0d0: RtlInterlockedPushListSListEx ====================
// attributes: thunk
PSLIST_ENTRY __stdcall RtlInterlockedPushListSListEx(
        PSLIST_HEADER ListHead,
        PSLIST_ENTRY List,
        PSLIST_ENTRY ListEnd,
        DWORD Count)
{
  return InterlockedPushListSList(ListHead, List, ListEnd, Count);
}


// ==================== 0x18000b0e0: RtlQueryDepthSList ====================
USHORT __stdcall RtlQueryDepthSList(PSLIST_HEADER ListHead)
{
  return ListHead->Alignment;
}


// ==================== 0x18000b0f0: RtlQueryPerformanceCounter ====================
BOOL __stdcall RtlQueryPerformanceCounter(LARGE_INTEGER *lpPerformanceCount)
{
  __int64 v1; // rdx
  char v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx
  LONGLONG v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_BYTE *)(RtlEnclaveSharedUserData + 966);
  if ( (v3 & 1) != 0 )
  {
    v4 = RtlEnclaveSharedUserData;
    if ( (v3 & 2) == 0 )
    {
      if ( v3 >= 0 )
      {
        if ( (v3 & 0x20) != 0 )
        {
          _mm_lfence();
        }
        else if ( (v3 & 0x10) != 0 )
        {
          _mm_mfence();
        }
        v4 = __rdtsc();
        LODWORD(v1) = HIDWORD(v4);
        v4 = (unsigned int)v4;
        v1 = (unsigned int)v1;
      }
      else
      {
        __asm { rdtscp }
      }
      v5 = v4 | (v1 << 32);
      goto LABEL_22;
    }
    if ( RtlpHypervisorSharedUserVa != 0 && *(_DWORD *)RtlpHypervisorSharedUserVa != 0 )
    {
      if ( v3 >= 0 )
      {
        if ( (v3 & 0x20) != 0 )
        {
          _mm_lfence();
        }
        else if ( (v3 & 0x10) != 0 )
        {
          _mm_mfence();
        }
        v4 = __rdtsc();
        LODWORD(v1) = HIDWORD(v4);
        v4 = (unsigned int)v4;
        v1 = (unsigned int)v1;
      }
      else
      {
        __asm { rdtscp }
      }
      v5 = *(_QWORD *)(RtlpHypervisorSharedUserVa + 16)
         + (((v4 | (v1 << 32)) * (unsigned __int128)*(unsigned __int64 *)(RtlpHypervisorSharedUserVa + 8)) >> 64);
LABEL_22:
      lpPerformanceCount->QuadPart = v5 + *(_QWORD *)(RtlEnclaveSharedUserData + 952);
      return true;
    }
  }
  NtQueryPerformanceCounter(&v7, 0);
  lpPerformanceCount->QuadPart = v7;
  return true;
}


// ==================== 0x18000b1e0: RtlQueryPerformanceFrequency ====================
BOOL __stdcall RtlQueryPerformanceFrequency(LARGE_INTEGER *lpFrequency)
{
  *lpFrequency = *(LARGE_INTEGER *)(RtlEnclaveSharedUserData + 768);
  return true;
}


// ==================== 0x18000b200: RtlTimeFieldsToTime ====================
// attributes: thunk
__int64 RtlTimeFieldsToTime()
{
  return RtlpTimeFieldsToTime();
}


// ==================== 0x18000b20c: RtlpTimeFieldsToTime ====================
char __fastcall RtlpTimeFieldsToTime(__int128 *a1, __int64 *a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  DWORD v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 i; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 j; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  signed __int32 v15[8]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0;
  v3 = *(_QWORD *)&NtCurrentPeb()[2].NumberOfProcessors;
  if ( v3 == 0 || *(_BYTE *)v3 == 0 )
    return ((__int64 (*)(void))RtlpTimeFieldsToTimeNoLeapSeconds)();
  v4 = *(_DWORD *)(v3 + 4);
  _InterlockedOr(v15, 0);
  v5 = NtCurrentPeb()[2].CriticalSectionTimeout.LowPart & 1;
  if ( v5 != 0 )
  {
    v6 = *((_QWORD *)a1 + 1) >> 16;
    v16 = *a1;
    if ( (_WORD)v6 == 60 )
    {
      WORD5(v16) = 59;
      v5 |= 2u;
    }
    if ( (unsigned __int8)RtlpTimeFieldsToTimeNoLeapSeconds(&v16, &v17) != 0 )
    {
      v7 = v17;
      for ( i = 0; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
      {
        v9 = *(_QWORD *)(v3 + 8 * i + 8);
        if ( v9 < 0 )
        {
          v10 = v9 & 0x7FFFFFFFFFFFFFFFLL;
          if ( v7 < v10 + 10000000 )
          {
            if ( v7 >= v10 )
              return 0;
            break;
          }
          v7 -= 10000000;
        }
        else
        {
          if ( v7 < v9 + 10000000 )
          {
            if ( v7 >= v9 )
              v5 |= 4u;
            break;
          }
          v7 += 10000000;
        }
      }
      if ( (v5 & 2) == 0 )
        goto LABEL_33;
      if ( v5 >= 4 )
      {
        v7 += 10000000;
LABEL_33:
        *a2 = v7;
        return 1;
      }
    }
  }
  else if ( (unsigned __int8)RtlpTimeFieldsToTimeNoLeapSeconds(a1, &v17) != 0 )
  {
    v7 = v17;
    for ( j = 0; (unsigned int)j < v4; j = (unsigned int)(j + 1) )
    {
      v12 = *(_QWORD *)(v3 + 8 * j + 8);
      if ( v12 < 0 )
      {
        v13 = v12 & 0x7FFFFFFFFFFFFFFFLL;
        if ( v7 < v13 + 10000000 )
        {
          if ( v7 >= v13 )
            return 0;
          goto LABEL_33;
        }
        v7 -= 10000000;
      }
      else if ( v7 < v12 + 10000000 )
      {
        if ( v7 < v12 )
          goto LABEL_33;
        v7 = 2 * v7 - v12;
      }
      else
      {
        v7 += 10000000;
      }
    }
    goto LABEL_33;
  }
  return 0;
}


// ==================== 0x18000b3bc: RtlpTimeFieldsToTimeNoLeapSeconds ====================
char __fastcall RtlpTimeFieldsToTimeNoLeapSeconds(__int16 *a1, _QWORD *a2)
{
  int v2; // r10d
  unsigned int v3; // r8d
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r9d
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  unsigned int v9; // esi
  unsigned int v10; // r11d
  int v12; // eax
  int v13; // ecx
  __int16 v14; // r8

  v2 = a1[1];
  v3 = *a1;
  v4 = a1[2] - 1;
  v5 = a1[3];
  v6 = v2 - 1;
  v7 = a1[4];
  v8 = a1[5];
  v9 = a1[6];
  if ( a1[1] < 1 )
    return 0;
  if ( a1[2] < 1 )
    return 0;
  v10 = v3 - 1601;
  if ( v3 - 1601 > 0x722A || v6 > 0xB )
    return 0;
  if ( v3 == 400 * (v3 / 0x190) || v3 != 100 * (v3 / 0x64) && (v3 & 3) == 0 )
  {
    v12 = LeapYearDaysPrecedingMonth[v6];
    v13 = LeapYearDaysPrecedingMonth[v2];
  }
  else
  {
    v12 = NormalYearDaysPrecedingMonth[v6];
    v13 = NormalYearDaysPrecedingMonth[v2];
  }
  if ( (__int16)v4 >= v13 - v12 || v5 > 0x17 || v7 > 0x3B || v8 > 0x3B || v9 > 0x3E7 )
    return 0;
  if ( v3 - 1600 != 400 * ((v3 - 1600) / 0x190) && (v3 - 1600 == 100 * ((v3 - 1600) / 0x64) || (v3 & 3) != 0) )
    v14 = NormalYearDaysPrecedingMonth[v6];
  else
    v14 = LeapYearDaysPrecedingMonth[v6];
  *a2 = 10000
      * (v9
       + 1000 * (v8 + 60 * (v7 + 60 * v5))
       + 86400000LL * (int)(v4 + (v10 >> 2) + 365 * v10 - v10 / 0x64 + v10 / 0x190 + v14));
  return 1;
}


// ==================== 0x18000b5c0: RtlGetLastNtStatus ====================
unsigned int RtlGetLastNtStatus()
{
  return NtCurrentTeb()->LastStatusValue;
}


// ==================== 0x18000b5d0: RtlNtStatusToDosError ====================
ULONG __stdcall RtlNtStatusToDosError(NTSTATUS Status)
{
  _TEB *v1; // rax

  v1 = NtCurrentTeb();
  if ( v1 != nullptr )
    v1->LastStatusValue = Status;
  return RtlNtStatusToDosErrorNoTeb(Status);
}


// ==================== 0x18000b604: RtlNtStatusToDosErrorNoTeb ====================
__int64 __fastcall RtlNtStatusToDosErrorNoTeb(unsigned int a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax
  unsigned int v3; // edx
  unsigned int v4; // r9d
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // r10d
  int v8; // eax

  v1 = 0;
  if ( a1 == 0 )
    return 0;
  if ( a1 == 259 )
    return 997;
  result = a1;
  if ( (a1 & 0x20000000) == 0 )
  {
    if ( (a1 & 0xFF0000) == 0x70000 && ((HIBYTE(a1) - 128) & 0xFFFFFFBF) == 0 )
      return (unsigned __int16)a1;
    v3 = a1 & 0xCFFFFFFF;
    v4 = 343;
    if ( (a1 & 0xF0000000) != 0xD0000000 )
      v3 = a1;
    while ( 1 )
    {
      v5 = (v1 + v4) >> 1;
      v6 = RtlpRunTable[2 * v5];
      v7 = v3 - v6;
      if ( v3 >= v6 )
      {
        if ( v7 < (unsigned __int8)byte_180022B54[8 * v5] )
        {
          v8 = (unsigned __int16)word_180022B56[4 * v5];
          if ( byte_180022B55[8 * v5] == 1 )
            return (unsigned __int16)RtlpStatusTable[v7 + v8];
          else
            return (unsigned __int16)RtlpStatusTable[2 * v7 + v8]
                 | ((unsigned __int16)RtlpStatusTable[2 * v7 + 1 + v8] << 16);
        }
        v1 = v5 + 1;
      }
      else
      {
        v4 = v5 - 1;
      }
      if ( v1 > v4 )
      {
        if ( (v3 & 0xFFFF0000) == 0xC0010000 )
          return (unsigned __int16)v3;
        DbgPrint("RTL: RtlNtStatusToDosError(0x%lx): No Valid Win32 Error Mapping\n", v3);
        DbgPrint("RTL: Edit ntos\\rtl\\generr.c to correct the problem\n");
        DbgPrint("RTL: ERROR_MR_MID_NOT_FOUND is being returned\n");
        return 317;
      }
    }
  }
  return result;
}


// ==================== 0x18000b738: RtlSetLastWin32Error ====================
_TEB *__fastcall RtlSetLastWin32Error(unsigned int a1)
{
  _TEB *result; // rax

  result = NtCurrentTeb();
  if ( g_dwLastErrorToBreakOn != 0 && a1 == g_dwLastErrorToBreakOn )
    __debugbreak();
  if ( result->LastErrorValue != a1 )
    result->LastErrorValue = a1;
  return result;
}


// ==================== 0x18000b760: RtlGetSystemGlobalData ====================
__int64 __fastcall RtlGetSystemGlobalData(int a1, _BYTE *a2, int a3)
{
  int v10; // ecx
  __int16 v11; // cx
  __int64 v12; // rax
  __int64 v13; // rcx
  char v22; // cl
  __int64 v23; // [rsp+20h] [rbp+20h]

  if ( a1 > 9 )
  {
    switch ( a1 )
    {
      case 10:
        if ( a3 != 1 )
          return 3221225990LL;
        v22 = *(_BYTE *)(RtlEnclaveSharedUserData + 724);
        break;
      case 11:
        if ( a3 != 2 )
          return 3221225990LL;
        v11 = *(_WORD *)(RtlEnclaveSharedUserData + 726);
        goto LABEL_22;
      case 12:
        if ( a3 != 1 )
          return 3221225990LL;
        v22 = *(_BYTE *)(RtlEnclaveSharedUserData + 748);
        break;
      case 13:
        if ( a3 == 4 )
        {
          v10 = *(_DWORD *)(RtlEnclaveSharedUserData + 740);
          goto LABEL_17;
        }
        return 3221225990LL;
      case 14:
        if ( a3 == 4 )
        {
          v10 = *(_DWORD *)(RtlEnclaveSharedUserData + 752);
          goto LABEL_17;
        }
        return 3221225990LL;
      case 16:
        if ( a3 == 1 )
        {
          *a2 = *(_BYTE *)(RtlEnclaveSharedUserData + 966);
          return 0;
        }
        return 3221225990LL;
      case 17:
        if ( a3 != 2 )
          return 3221225990LL;
        v11 = *(_WORD *)(RtlEnclaveSharedUserData + 966);
        goto LABEL_22;
      case 18:
        if ( a3 != 8 )
          return 3221225990LL;
        v12 = *(_QWORD *)(RtlEnclaveSharedUserData + 952);
LABEL_33:
        *(_QWORD *)a2 = v12;
        return 0;
      default:
        return 3221225485LL;
    }
    *a2 = v22;
    return 0;
  }
  switch ( a1 )
  {
    case 1:
      if ( a3 != 8 )
        return 3221225990LL;
      v13 = *(_QWORD *)(RtlEnclaveSharedUserData + 592);
LABEL_36:
      *(_QWORD *)a2 = v13;
      return 0;
    case 2:
      if ( a3 != 8 )
        return 3221225990LL;
      while ( 1 )
      {
        v23 = *(_QWORD *)(RtlEnclaveSharedUserData + 8);
        if ( HIDWORD(v23) == *(_DWORD *)(RtlEnclaveSharedUserData + 16) )
          break;
        _mm_pause();
      }
LABEL_32:
      v12 = v23;
      goto LABEL_33;
    case 3:
      if ( a3 != 8 )
        return 3221225990LL;
      while ( 1 )
      {
        v23 = *(_QWORD *)(RtlEnclaveSharedUserData + 32);
        if ( HIDWORD(v23) == *(_DWORD *)(RtlEnclaveSharedUserData + 40) )
          break;
        _mm_pause();
      }
      goto LABEL_32;
    case 4:
      if ( a3 != 2 )
        return 3221225990LL;
      v11 = *(_WORD *)(RtlEnclaveSharedUserData + 44);
      goto LABEL_22;
    case 5:
      if ( a3 != 2 )
        return 3221225990LL;
      v11 = *(_WORD *)(RtlEnclaveSharedUserData + 46);
LABEL_22:
      *(_WORD *)a2 = v11;
      return 0;
    case 6:
      if ( a3 == 4 )
      {
        v10 = *(_DWORD *)(RtlEnclaveSharedUserData + 576);
        goto LABEL_17;
      }
      return 3221225990LL;
    case 7:
      if ( a3 == 4 )
      {
        v10 = *(_DWORD *)(RtlEnclaveSharedUserData + 620);
        goto LABEL_17;
      }
      return 3221225990LL;
    case 8:
      if ( a3 != 4 )
        return 3221225990LL;
      v10 = *(_DWORD *)(RtlEnclaveSharedUserData + 624);
LABEL_17:
      *(_DWORD *)a2 = v10;
      return 0;
    case 9:
      if ( a3 != 8 )
        return 3221225990LL;
      v13 = *(_QWORD *)(RtlEnclaveSharedUserData + 712);
      goto LABEL_36;
    default:
      return 3221225485LL;
  }
}


// ==================== 0x18000b9f0: RtlImageNtHeader ====================
__int64 __fastcall RtlImageNtHeader(__int64 a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  RtlImageNtHeaderEx(1, a1, 0, &v2);
  return v2;
}


// ==================== 0x18000ba20: RtlImageNtHeaderEx ====================
__int64 __fastcall RtlImageNtHeaderEx(int a1, unsigned __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  _DWORD *v4; // r10
  signed int v5; // ecx
  char v6; // r11
  unsigned int v7; // eax

  v4 = nullptr;
  if ( a4 == nullptr )
    return (unsigned int)-1073741811;
  *a4 = 0;
  if ( (a1 & 0xFFFFFFFC) != 0 )
    return (unsigned int)-1073741811;
  if ( a2 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v5 = -1073741811;
  }
  else
  {
    v6 = 1;
    if ( (a1 & 1) != 0 )
    {
      v6 = 0;
    }
    else if ( a3 < 0x40 )
    {
      return (unsigned int)-1073741701;
    }
    if ( *(_WORD *)a2 != 23117 )
      goto LABEL_11;
    v7 = *(_DWORD *)(a2 + 60);
    if ( v6 != 0 && (v7 >= a3 || v7 >= 0xFFFFFFE7 || (unsigned __int64)v7 + 24 >= a3) || v7 >= 0x10000000 )
    {
      v5 = -1073741701;
      v4 = nullptr;
    }
    else
    {
      v4 = (_DWORD *)(v7 + a2);
      if ( (unsigned __int64)v4 < a2 )
      {
LABEL_11:
        v5 = -1073741701;
        goto LABEL_21;
      }
      v5 = *v4 != 17744 ? 0xC000007B : 0;
    }
  }
LABEL_21:
  if ( v5 >= 0 )
    *a4 = v4;
  return (unsigned int)v5;
}


// ==================== 0x18000bb2c: RtlImageNtHeaderEx_ExceptionFilter ====================
_BOOL8 __fastcall RtlImageNtHeaderEx_ExceptionFilter(char a1)
{
  return (a1 & 2) == 0;
}


// ==================== 0x18000bb40: RtlInitString ====================
void __stdcall RtlInitString(PSTRING DestinationString, PCSZ SourceString)
{
  size_t v3; // rax

  *(_QWORD *)&DestinationString->Length = 0;
  DestinationString->Buffer = (char *)SourceString;
  if ( SourceString != nullptr )
  {
    v3 = strlen(SourceString);
    if ( v3 >= 0xFFFF )
      LOWORD(v3) = -2;
    DestinationString->Length = v3;
    DestinationString->MaximumLength = v3 + 1;
  }
}


// ==================== 0x18000bb90: RtlInitUnicodeString ====================
void __stdcall RtlInitUnicodeString(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  size_t v3; // rax

  *(_QWORD *)&DestinationString->Length = 0;
  DestinationString->Buffer = (wchar_t *)SourceString;
  if ( SourceString != nullptr )
  {
    v3 = 2 * wcslen(SourceString);
    if ( v3 >= 0xFFFE )
      LOWORD(v3) = -4;
    DestinationString->Length = v3;
    DestinationString->MaximumLength = v3 + 2;
  }
}


// ==================== 0x18000bbd8: RtlInitUnicodeStringEx ====================
__int64 __fastcall RtlInitUnicodeStringEx(__int64 a1, const wchar_t *a2)
{
  size_t v3; // rax
  __int16 v5; // ax

  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  if ( a2 != nullptr )
  {
    v3 = wcslen(a2);
    if ( v3 > 0x7FFE )
      return 3221225734LL;
    v5 = 2 * v3;
    *(_WORD *)a1 = v5;
    *(_WORD *)(a1 + 2) = v5 + 2;
  }
  return 0;
}


// ==================== 0x18000bc30: RtlPcToFileHeader ====================
PVOID __stdcall RtlPcToFileHeader(PVOID PcValue, PVOID *BaseOfImage)
{
  PVOID result; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = 0;
  v4 = 0;
  if ( (unsigned __int64)PcValue < *((_QWORD *)&xmmword_1800300F0 + 1)
    || (unsigned __int64)PcValue >= *((_QWORD *)&xmmword_1800300F0 + 1)
                                  + (unsigned __int64)(unsigned int)qword_180030100 )
  {
    RtlpxLookupFunctionTable(PcValue, &v4);
  }
  else
  {
    v4 = xmmword_1800300F0;
  }
  result = *((PVOID *)&v4 + 1);
  *BaseOfImage = *((PVOID *)&v4 + 1);
  return result;
}


// ==================== 0x18000bc90: RtlRaiseException ====================
void __stdcall RtlRaiseException(PEXCEPTION_RECORD ExceptionRecord)
{
  unsigned int v2; // r14d
  unsigned __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  void *v11; // rsp
  void *v12; // rsp
  unsigned int v13; // esi
  ULONG64 v14; // r14
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  PEXCEPTION_RECORD v19; // rcx
  unsigned int ContextRecord; // [rsp+40h] [rbp+0h] BYREF
  unsigned __int64 ImageBase; // [rsp+48h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+50h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+58h] [rbp+18h] BYREF
  struct _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+60h] [rbp+20h] BYREF
  ULONG64 v25; // [rsp+138h] [rbp+F8h]

  ContextRecord = 0;
  EstablisherFrame = 0;
  HandlerData = nullptr;
  ImageBase = 0;
  memset$thunk$772440563353939046(HistoryTable.Entry, 0, 0xC0u);
  ExceptionRecord->ExceptionFlags |= 0x80u;
  v2 = 1048587;
  v3 = 0;
  if ( NtCurrentPeb()->BeingDebugged == 0 )
  {
    v4 = *(_QWORD *)(RtlEnclaveSharedUserData + 984);
    if ( v4 != 0 )
    {
      v2 = 1048651;
      if ( (*(_BYTE *)(RtlEnclaveSharedUserData + 1004) & 2) != 0 )
      {
        v5 = *(_QWORD *)(RtlEnclaveSharedUserData + 1800) | v4;
        v6 = v5 & 0x800;
        v7 = v5 | 0x8000000000000000uLL;
        v8 = v7 & 0xFFFFFFFFFFFFF7FFuLL;
        if ( v6 == 0 )
          v8 = v7;
        v3 = v8 & 0xFFFFFFFFFFF9FFFFuLL;
      }
    }
  }
  RtlGetExtendedContextLength2(v2, &ContextRecord, v3);
  v9 = ContextRecord + 15LL;
  if ( v9 <= ContextRecord )
    v9 = 0xFFFFFFFFFFFFFF0LL;
  v10 = v9 & 0xFFFFFFFFFFFFFFF0uLL;
  v11 = alloca(v10);
  v12 = alloca(v10);
  v13 = RtlInitializeExtendedContext2(&ContextRecord, v2, &ContextRecord, v3);
  RtlpCaptureContext2((__int64)&ContextRecord);
  v14 = v25;
  HistoryTable.LowAddress = -1;
  HistoryTable.Count = 0;
  HistoryTable.LocalHint = 0u;
  HistoryTable.GlobalHint = 0u;
  HistoryTable.Search = 0u;
  HistoryTable.Once = 1u;
  HistoryTable.HighAddress = 0;
  v15 = RtlLookupFunctionEntry(v25, &ImageBase, &HistoryTable);
  if ( v15 == nullptr )
LABEL_15:
    RtlRaiseStatus(v13, v16, v17, v18);
  RtlVirtualUnwind(0, ImageBase, v14, v15, (PCONTEXT)&ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
  ExceptionRecord->ExceptionAddress = (PVOID)v25;
  RtlpGuardSynchronizeRestorePc();
  v19 = ExceptionRecord;
  if ( NtCurrentPeb()->BeingDebugged != 0 )
  {
LABEL_14:
    v13 = ZwRaiseException(v19, &ContextRecord);
    goto LABEL_15;
  }
  if ( RtlDispatchException((__int64)ExceptionRecord, (__int64)&ContextRecord) == 0 )
  {
    v19 = ExceptionRecord;
    goto LABEL_14;
  }
  RtlRestoreContext((PCONTEXT)&ContextRecord, ExceptionRecord);
}


// ==================== 0x18000beb0: RtlRaiseStatus ====================
void __fastcall __noreturn RtlRaiseStatus(int a1)
{
  char v2; // bl
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD v7[2]; // [rsp+20h] [rbp-578h] BYREF
  __int64 v8; // [rsp+28h] [rbp-570h]
  __int64 v9; // [rsp+30h] [rbp-568h]
  int v10; // [rsp+38h] [rbp-560h]
  _BYTE v11[132]; // [rsp+3Ch] [rbp-55Ch] BYREF
  _BYTE v12[1240]; // [rsp+C0h] [rbp-4D8h] BYREF

  memset$thunk$772440563353939046(v11, 0, 0x7Cu);
  v8 = 0;
  v10 = 0;
  v9 = -1;
  v7[0] = a1;
  v2 = 1;
  v7[1] = 129;
  do
  {
    v3 = RtlRaiseNoncontinuableException((__int64)v7, (__int64)v12);
    if ( NtCurrentPeb()->BeingDebugged != 0 )
      break;
    --v2;
  }
  while ( v2 == 0 );
  RtlRaiseStatus(v3, v4, v5, v6);
}


// ==================== 0x18000bf30: RtlUnhandledExceptionFilter ====================
// attributes: thunk
__int64 RtlUnhandledExceptionFilter()
{
  return RtlUnhandledExceptionFilter2();
}


// ==================== 0x18000bf3c: RtlUnhandledExceptionFilter2 ====================
__int64 __fastcall RtlUnhandledExceptionFilter2(const void **a1)
{
  int v2; // edi
  struct _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r15
  const wchar_t *Buffer; // r15
  unsigned int *v5; // r13
  __int64 v6; // r13
  int v7; // r9d
  const void *v8; // r9
  __int64 v9; // rcx
  const char *v10; // rax
  const void *v11; // r9

  v2 = 0;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( ProcessParameters != nullptr )
    Buffer = ProcessParameters->CommandLine.Buffer;
  else
    Buffer = L"<unknown>";
  if ( (unsigned __int8)RtlIsAnyDebuggerPresent() != 0 )
  {
    v5 = (unsigned int *)*a1;
    if ( *(_DWORD *)*a1 == -1073741819 )
    {
      DbgPrintEx(101, 0, "\n\n *** An Access Violation occurred in %ws:%s\n\n", Buffer, &unk_180020810);
      v10 = "write to";
      if ( *((_QWORD *)*a1 + 4) == 0 )
        v10 = "read from";
      DbgPrintEx(101, 0, "The instruction at %p tried to %s ", *((const void **)*a1 + 2), v10);
      v11 = *((const void **)*a1 + 5);
      if ( v11 != nullptr )
        DbgPrintEx(101, 0, "an invalid address, %p\n\n", v11);
      else
        DbgPrintEx(101, 0, "a NULL pointer\n\n");
    }
    else
    {
      switch ( *v5 )
      {
        case 0xC0000006:
          DbgPrintEx(101, 0, "\n\n *** Inpage error in %ws:%s\n\n", Buffer, &unk_180020810);
          DbgPrintEx(
            101,
            0,
            "The instruction at %p referenced memory at %p.\n",
            *((const void **)*a1 + 2),
            *((const void **)*a1 + 5));
          DbgPrintEx(101, 0, "This failed because of error %Ix.\n\n", *((_QWORD *)*a1 + 6));
          v9 = *((_QWORD *)*a1 + 6);
          switch ( v9 )
          {
            case -1073741670LL:
              DbgPrintEx(
                101,
                0,
                "This means the machine is out of memory.  Use !vm to see where all the memory is being used.\n\n");
              break;
            case -1073741668LL:
            case -1073741462LL:
              DbgPrintEx(
                101,
                0,
                "This means the data could not be read, typically because of a bad block on the disk.  Check your hardware.\n\n");
              break;
            case -1073741435LL:
              DbgPrintEx(101, 0, "This means that the I/O device reported an I/O error.  Check your hardware.");
              break;
            default:
              break;
          }
          break;
        case 0xC0000194:
          v6 = *((_QWORD *)v5 + 4);
          if ( v6 != 0 )
          {
            if ( *(_QWORD *)v6 != 0 && **(_WORD **)v6 == 1 )
            {
              DbgPrintEx(101, 0, "\n\n *** Resource timeout (%p) in %ws:%s\n\n", v6, Buffer, &unk_180020810);
              v7 = *(_DWORD *)(v6 + 68);
              if ( v7 >= 0 )
              {
                if ( v7 <= 0 )
                  DbgPrintEx(
                    101,
                    0,
                    "The resource is unowned.  This usually implies a slow-moving machine due to memory pressure\n\n");
                else
                  DbgPrintEx(101, 0, "The resource is owned shared by %d threads\n", v7);
              }
              else
              {
                DbgPrintEx(101, 0, "The resource is owned exclusively by thread %p\n", *(const void **)(v6 + 72));
              }
            }
            else
            {
              DbgPrintEx(101, 0, "\n\n *** Critical Section Timeout (%p) in %ws:%s\n\n", v6, Buffer, &unk_180020810);
              v8 = *(const void **)(v6 + 16);
              if ( v8 != nullptr )
              {
                DbgPrintEx(101, 0, "The critical section is owned by thread %p.\n", v8);
                DbgPrintEx(101, 0, "Go determine why that thread has not released the critical section.\n\n");
              }
              else
              {
                DbgPrintEx(
                  101,
                  0,
                  "The critical section is unowned.  This usually implies a slow-moving machine due to memory pressure\n"
                  "\n");
              }
            }
          }
          break;
        case 0xC0000409:
          DbgPrintEx(101, 0, "\n\n *** A stack buffer overrun occurred in %ws:%s\n\n", Buffer, &unk_180020810);
          DbgPrintEx(
            101,
            0,
            "This is usually the result of a memory copy to a local buffer or structure where the size is not properly ca"
            "lculated/checked.\n");
          DbgPrintEx(101, 0, "If this bug ends up in the shipping product, it could be a severe security hole.\n");
          DbgPrintEx(
            101,
            0,
            "The stack trace should show the guilty function (the function directly above __report_gsfailure).\n");
          break;
        default:
          DbgPrintEx(101, 0, "\n\n *** Unhandled exception 0x%08lx, hit in %ws:%s\n\n", *v5, Buffer, &unk_180020810);
          break;
      }
    }
    DbgPrintEx(101, 0, " *** enter .exr %p for the exception record\n", *a1);
    if ( *(_DWORD *)*a1 != -1073740791 )
      DbgPrintEx(101, 0, " ***  enter .cxr %p for the context\n", a1[1]);
    DbgPrintEx(101, 0, " *** then kb to get the faulting stack\n\n");
    __debugbreak();
  }
  LOBYTE(v2) = *(_DWORD *)*a1 != -1073741420;
  return (unsigned int)(v2 - 1);
}


// ==================== 0x18000c320: RtlVirtualUnwind ====================
PEXCEPTION_ROUTINE __stdcall RtlVirtualUnwind(ULONG HandlerType, ULONG64 ImageBase, ULONG64 ControlPc, PRUNTIME_FUNCTION FunctionEntry, PCONTEXT ContextRecord, PVOID *HandlerData, PULONG64 EstablisherFrame, PKNONVOLATILE_CONTEXT_POINTERS ContextPointers)
{
  int v9; // edi
  int v10; // esi
  int v11; // ebp
  EXCEPTION_ROUTINE *v13; // [rsp+60h] [rbp-28h] BYREF
  _QWORD v14[3]; // [rsp+68h] [rbp-20h] BYREF

  v13 = nullptr;
  v14[0] = 0;
  v9 = (int)FunctionEntry;
  v14[1] = 0;
  v10 = ControlPc;
  v11 = ImageBase;
  RtlpSanitizeContext(ContextRecord);
  v14[2] = ContextPointers;
  RtlpxVirtualUnwind(
    HandlerType,
    v11,
    v10,
    v9,
    (__int64)ContextRecord,
    0,
    (__int64)HandlerData,
    (__int64)EstablisherFrame,
    (__int64)&v13,
    (__int64)v14,
    0);
  return v13;
}


// ==================== 0x18000c3f0: RtlVirtualUnwind2 ====================
__int64 __fastcall RtlVirtualUnwind2(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD v17[4]; // [rsp+60h] [rbp-28h] BYREF

  RtlpSanitizeContext(a5);
  v17[2] = 0;
  v17[0] = a10;
  v17[1] = a11;
  return RtlpxVirtualUnwind(a1, a2, a3, a4, a5, a6, a7, a8, a12, (__int64)v17, 0);
}


// ==================== 0x18000c4c8: RtlpConvertFunctionEntry ====================
__int64 __fastcall RtlpConvertFunctionEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  if ( a1 != 0 )
  {
    v2 = *(unsigned int *)(a1 + 8);
    if ( (v2 & 1) != 0 )
      return v2 + a2 - 1;
  }
  return a1;
}


// ==================== 0x18000c4e8: RtlpLookupPrimaryFunctionEntry ====================
_BYTE *__fastcall RtlpLookupPrimaryFunctionEntry(_BYTE *a1, __int64 a2)
{
  unsigned int v2; // r9d
  _BYTE *v3; // r8
  int v4; // ecx
  int v5; // eax

  v2 = 0;
  while ( 1 )
  {
    v3 = (_BYTE *)(a2 + *((unsigned int *)a1 + 2));
    if ( (*v3 & 0x20) == 0 )
      break;
    v4 = (unsigned __int8)v3[2];
    v5 = v4 + 1;
    if ( (v4 & 1) == 0 )
      v5 = (unsigned __int8)v3[2];
    ++v2;
    a1 = &v3[2 * v5 + 4];
    if ( v2 > 0x20 )
      RtlRaiseStatus(-1073741569);
  }
  return a1;
}


// ==================== 0x18000c538: RtlpUnwindEpilogue ====================
__int64 __fastcall RtlpUnwindEpilogue(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  int v6; // r15d
  int v7; // r12d
  _BYTE *v8; // r13
  unsigned int v9; // r14d
  unsigned int v10; // esi
  unsigned int i; // edi
  __int64 v12; // rcx
  char v13; // al
  int v14; // ecx
  __int64 v15; // rax
  unsigned int v17; // r9d
  unsigned int v18; // r15d
  __int16 v19; // ax
  unsigned int v20; // esi
  _QWORD *v21; // r11
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  _QWORD *v24; // r9
  _QWORD *v25; // rdx
  __int64 v26; // [rsp+90h] [rbp+8h]

  v26 = a1;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = (_BYTE *)(a1 + *((unsigned int *)a4 + 2));
    v9 = (unsigned __int8)v8[2];
    v10 = v9;
    for ( i = 0; i < v9; i += RtlpUnwindOpSlots(v12) )
    {
      v12 = *(unsigned __int16 *)&v8[2 * i + 4];
      v13 = HIBYTE(*(_WORD *)&v8[2 * i + 4]) & 0xF;
      if ( v13 == 0 || v13 == 10 )
        break;
      if ( v13 != 2 || (v12 & 0xF000) != 0 )
      {
        if ( v10 != v9 )
          v10 = 0xFFFFFFFF;
      }
      else
      {
        v10 = i;
      }
      if ( (BYTE1(v12) & 0xF) == 2 || (BYTE1(v12) & 0xF) == 1 )
        ++v7;
    }
    if ( i < v9 || (*v8 & 0x20) == 0 )
      break;
    if ( (unsigned int)++v6 > 0x20 )
      return 3221225727LL;
    v14 = (unsigned __int8)v8[2];
    v15 = (unsigned int)(v14 + 1);
    if ( (v14 & 1) == 0 )
      v15 = (unsigned __int8)v8[2];
    a4 = &v8[2 * v15 + 4];
    a1 = v26;
  }
  if ( v10 < v9 && v7 == 2 && i == v9 )
    i = v10;
  v17 = 0;
  while ( 1 )
  {
    v18 = v17;
    if ( i >= v9 )
      goto LABEL_53;
    v19 = *(_WORD *)&v8[2 * i + 4];
    v20 = HIBYTE(v19) >> 4;
    if ( (v19 & 0xF00) != 0 )
      break;
    if ( v17 >= a3 )
    {
      v21 = *(_QWORD **)(a5 + 152);
      if ( *(_QWORD *)a6 != 0
        && ((unsigned __int64)v21 < **(_QWORD **)a6 || (unsigned __int64)v21 > **(_QWORD **)(a6 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      *(_QWORD *)(a5 + 152) += 8LL;
      *(_QWORD *)(a5 + 120 + 8LL * v20) = *v21;
      v22 = *(_QWORD *)(a6 + 16);
      if ( v22 != 0 )
        *(_QWORD *)(v22 + 8LL * v20 + 128) = v21;
    }
    ++v17;
    if ( v20 >= 8 )
      v17 = v18 + 2;
    ++i;
  }
  if ( i >= v9 )
    goto LABEL_53;
  if ( (HIBYTE(v19) & 0xF) == 2 && v20 == 0 )
  {
    if ( v17 >= a3 )
      *(_QWORD *)(a5 + 152) += 8LL;
    ++i;
  }
  if ( i >= v9 || (v8[2 * i + 5] & 0xF) != 0xA )
  {
LABEL_53:
    v25 = *(_QWORD **)(a5 + 152);
    if ( *(_QWORD *)a6 == 0
      || (unsigned __int64)v25 >= **(_QWORD **)a6 && (unsigned __int64)v25 <= **(_QWORD **)(a6 + 8) - 8LL )
    {
      *(_QWORD *)(a5 + 248) = *v25;
      *(_QWORD *)(a5 + 152) += 8LL;
      return 0;
    }
    return 3221225512LL;
  }
  v23 = *(_QWORD **)(a5 + 152);
  v24 = v23 + 3;
  if ( *(_QWORD *)a6 != 0
    && ((unsigned __int64)v23 < **(_QWORD **)a6 || (unsigned __int64)v23 > **(_QWORD **)(a6 + 8) - 8LL)
    || *(_QWORD *)a6 != 0
    && ((unsigned __int64)v24 < **(_QWORD **)a6 || (unsigned __int64)v24 > **(_QWORD **)(a6 + 8) - 8LL) )
  {
    return 3221225512LL;
  }
  *(_QWORD *)(a5 + 248) = *v23;
  *(_QWORD *)(a5 + 152) = *v24;
  return 0;
}


// ==================== 0x18000c904: RtlpUnwindOpSlots ====================
__int64 __fastcall RtlpUnwindOpSlots(unsigned __int16 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = HIBYTE(a1) & 0xF;
  if ( (unsigned int)v1 >= 0xB )
    RtlRaiseStatus(-1073741569);
  result = RtlpUnwindOpSlotTable[v1];
  if ( (_DWORD)v1 == 1 && (a1 & 0xF000u) != 0 )
    return (unsigned int)(result + 1);
  return result;
}


// ==================== 0x18000c94c: RtlpUnwindPrologue ====================
__int64 __fastcall RtlpUnwindPrologue(
        __int64 a1,
        int a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        char *a6,
        _QWORD *a7,
        __int64 a8)
{
  __int64 v8; // rbx
  _BYTE *v9; // r14
  unsigned int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // r10
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  _QWORD *v16; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // edx
  unsigned int v21; // edx
  _QWORD *v22; // rdx
  __int64 v23; // rax
  _QWORD *v24; // r8
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rcx
  _QWORD *v30; // r8
  _QWORD *v31; // rdx
  _QWORD *v32; // r9
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  _QWORD *v37; // rcx
  char v38; // [rsp+20h] [rbp-78h]
  int v39; // [rsp+40h] [rbp-58h]
  __int64 v40; // [rsp+48h] [rbp-50h]
  unsigned int v41; // [rsp+50h] [rbp-48h]
  __int64 v42; // [rsp+60h] [rbp-38h]

  v39 = 0;
  v42 = a5 + 416;
  v40 = a5 + 120;
  while ( 2 )
  {
    v8 = 0;
    v38 = 0;
    v41 = a2 - *a4 - a1;
    v9 = (_BYTE *)(a1 + (unsigned int)a4[2]);
    while ( 1 )
    {
      v10 = (unsigned __int8)v9[2];
      if ( (unsigned int)v8 >= v10 )
        break;
      v11 = v9[2 * v8 + 5] & 0xF;
      v12 = (unsigned __int8)v9[2 * v8 + 5] >> 4;
      if ( v41 < (unsigned __int8)v9[2 * v8 + 4] )
      {
        v8 = (unsigned int)RtlpUnwindOpSlots(*(_WORD *)&v9[2 * v8 + 4]) + (unsigned int)v8;
      }
      else
      {
        if ( v11 > 5 )
        {
          v25 = v11 - 6;
          if ( v25 == 0 )
          {
            LODWORD(v8) = v8 + 1;
            goto LABEL_57;
          }
          v26 = v25 - 1;
          if ( v26 == 0 )
          {
            LODWORD(v8) = v8 + 2;
            goto LABEL_57;
          }
          v27 = v26 - 1;
          if ( v27 == 0 )
          {
            v8 = (unsigned int)(v8 + 1);
            v32 = (_QWORD *)(a3 + 16LL * *(unsigned __int16 *)&v9[2 * v8 + 4]);
LABEL_50:
            if ( *(_QWORD *)a8 != 0
              && ((unsigned __int64)v32 < **(_QWORD **)a8 || (unsigned __int64)v32 > **(_QWORD **)(a8 + 8) - 16LL) )
            {
              return 3221225512LL;
            }
            v33 = v32[1];
            v34 = 2 * v12;
            *(_QWORD *)(v42 + 8 * v34) = *v32;
            *(_QWORD *)(v42 + 8 * v34 + 8) = v33;
            v35 = *(_QWORD *)(a8 + 16);
            if ( v35 != 0 )
              *(_QWORD *)(v35 + 8 * v12) = v32;
            goto LABEL_57;
          }
          v28 = v27 - 1;
          if ( v28 == 0 )
          {
            v8 = (unsigned int)(v8 + 2);
            v32 = (_QWORD *)(((unsigned __int64)*(unsigned __int16 *)&v9[2 * v8 + 4] << 16)
                           + a3
                           + *(unsigned __int16 *)&v9[2 * (unsigned int)(v8 - 1) + 4]);
            goto LABEL_50;
          }
          if ( v28 != 1 )
            goto LABEL_63;
          v38 = 1;
          v29 = *(_QWORD *)(a5 + 152);
          v30 = (_QWORD *)(v29 + 8);
          if ( (_DWORD)v12 == 0 )
            v30 = *(_QWORD **)(a5 + 152);
          v31 = (_QWORD *)(v29 + ((_DWORD)v12 != 0 ? 32LL : 24LL));
          if ( *(_QWORD *)a8 != 0
            && ((unsigned __int64)v30 < **(_QWORD **)a8 || (unsigned __int64)v30 > **(_QWORD **)(a8 + 8) - 8LL)
            || *(_QWORD *)a8 != 0
            && ((unsigned __int64)v31 < **(_QWORD **)a8 || (unsigned __int64)v31 > **(_QWORD **)(a8 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          *(_QWORD *)(a5 + 248) = *v30;
          *(_QWORD *)(a5 + 152) = *v31;
        }
        else if ( v11 == 5 )
        {
          v8 = (unsigned int)(v8 + 2);
          v24 = (_QWORD *)(((unsigned __int64)*(unsigned __int16 *)&v9[2 * v8 + 4] << 16)
                         + a3
                         + *(unsigned __int16 *)&v9[2 * (unsigned int)(v8 - 1) + 4]);
          if ( *(_QWORD *)a8 != 0
            && ((unsigned __int64)v24 < **(_QWORD **)a8 || (unsigned __int64)v24 > **(_QWORD **)(a8 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          *(_QWORD *)(v40 + 8LL * (unsigned int)v12) = *v24;
        }
        else if ( (v9[2 * v8 + 5] & 0xF) != 0 )
        {
          v13 = v11 - 1;
          if ( v13 != 0 )
          {
            v14 = v13 - 1;
            if ( v14 != 0 )
            {
              v15 = v14 - 1;
              if ( v15 != 0 )
              {
                if ( v15 != 1 )
                  goto LABEL_63;
                v8 = (unsigned int)(v8 + 1);
                v16 = (_QWORD *)(a3 + 8LL * *(unsigned __int16 *)&v9[2 * v8 + 4]);
                if ( *(_QWORD *)a8 != 0
                  && ((unsigned __int64)v16 < **(_QWORD **)a8 || (unsigned __int64)v16 > **(_QWORD **)(a8 + 8) - 8LL) )
                {
                  return 3221225512LL;
                }
                *(_QWORD *)(v40 + 8LL * (unsigned int)v12) = *v16;
                v18 = *(_QWORD *)(a8 + 16);
                if ( v18 != 0 )
                  *(_QWORD *)(v18 + 8LL * (unsigned int)v12 + 128) = v16;
              }
              else
              {
                v19 = *(_QWORD *)(v40 + 8LL * (v9[3] & 0xF));
                *(_QWORD *)(a5 + 152) = v19;
                *(_QWORD *)(a5 + 152) = v19 - (v9[3] & 0xF0);
              }
            }
            else
            {
              *(_QWORD *)(a5 + 152) += (unsigned int)(8 * v12 + 8);
            }
          }
          else
          {
            v8 = (unsigned int)(v8 + 1);
            v20 = *(unsigned __int16 *)&v9[2 * v8 + 4];
            if ( (_DWORD)v12 != 0 )
            {
              v8 = (unsigned int)(v8 + 1);
              v21 = (*(unsigned __int16 *)&v9[2 * v8 + 4] << 16) + v20;
            }
            else
            {
              v21 = 8 * v20;
            }
            *(_QWORD *)(a5 + 152) += v21;
          }
        }
        else
        {
          v22 = *(_QWORD **)(a5 + 152);
          if ( *(_QWORD *)a8 != 0
            && ((unsigned __int64)v22 < **(_QWORD **)a8 || (unsigned __int64)v22 > **(_QWORD **)(a8 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          *(_QWORD *)(v40 + 8LL * (unsigned int)v12) = *v22;
          v23 = *(_QWORD *)(a8 + 16);
          if ( v23 != 0 )
            *(_QWORD *)(v23 + 8LL * (unsigned int)v12 + 128) = v22;
          *(_QWORD *)(a5 + 152) += 8LL;
        }
LABEL_57:
        v8 = (unsigned int)(v8 + 1);
      }
    }
    if ( (*v9 & 0x20) != 0 )
    {
      if ( (v10 & 1) != 0 )
        ++v10;
      a4 = &v9[2 * v10 + 4];
      if ( (unsigned int)++v39 > 0x20 )
LABEL_63:
        RtlRaiseStatus(-1073741569);
      continue;
    }
    break;
  }
  if ( v38 == 0 )
  {
    if ( *(_QWORD *)a8 != 0 )
    {
      v36 = *(_QWORD *)(a5 + 152);
      if ( v36 < **(_QWORD **)a8 || v36 > **(_QWORD **)(a8 + 8) - 8LL )
        return 3221225512LL;
    }
    v37 = *(_QWORD **)(a5 + 152);
    *(_QWORD *)(a5 + 248) = *v37;
    *(_QWORD *)(a5 + 152) = v37 + 1;
  }
  if ( a6 != nullptr )
    *a6 = v38;
  *a7 = a4;
  return 0;
}


// ==================== 0x18000cf78: RtlpxVirtualUnwind ====================
__int64 __fastcall RtlpxVirtualUnwind(
        int a1,
        __int64 a2,
        char *a3,
        unsigned int *a4,
        __int64 a5,
        char *a6,
        _QWORD *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 a10,
        unsigned int a11)
{
  unsigned int *v11; // r13
  __int64 v13; // r10
  _QWORD *v15; // r8
  char **v16; // rdx
  __int64 result; // rax
  __int64 v18; // r15
  __int64 v19; // rbx
  char v20; // dl
  unsigned int v21; // r12d
  __int64 v22; // rax
  int v23; // ecx
  unsigned int v24; // r14d
  unsigned __int16 v25; // cx
  unsigned int v26; // ecx
  __int64 v27; // r14
  __int64 v28; // rcx
  char *v29; // rcx
  char v30; // dl
  int v31; // eax
  bool v32; // zf
  int v33; // r8d
  char v34; // dl
  char v35; // dl
  char *v36; // r8
  int v37; // eax
  unsigned __int64 v38; // r15
  unsigned __int64 v39; // rcx
  __int64 v40; // r11
  ULONG64 v41; // rbx
  _BYTE *v42; // r12
  PRUNTIME_FUNCTION v43; // rax
  _BYTE *v44; // rax
  _DWORD *v45; // rcx
  char v46; // al
  __int64 v47; // rcx
  __int64 v48; // rdx
  char v49; // r9
  _QWORD *v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rax
  char v53; // r10
  _QWORD *v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned __int64 v57; // r8
  _QWORD *v58; // rcx
  __int16 v59; // cx
  unsigned int v60; // r11d
  int v61; // r8d
  __int64 v62; // rdx
  unsigned int i; // r9d
  __int16 v64; // r10
  _BYTE *v65; // r9
  int v66; // ecx
  int v67; // eax
  int v68; // [rsp+44h] [rbp-64h]
  int v69; // [rsp+4Ch] [rbp-5Ch]
  unsigned __int64 ImageBase[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v71; // [rsp+68h] [rbp-40h]
  int v72; // [rsp+B0h] [rbp+8h]
  unsigned int *v74; // [rsp+C8h] [rbp+20h] BYREF

  v74 = a4;
  v11 = a4;
  v13 = a2;
  if ( a4 == nullptr )
  {
    v15 = (_QWORD *)(a5 + 152);
    v71 = a5 + 152;
    v16 = *(char ***)(a5 + 152);
    ImageBase[0] = (unsigned __int64)v16;
    if ( *(_QWORD *)a10 != 0
      && ((unsigned __int64)v16 < **(_QWORD **)a10 || (unsigned __int64)v16 > **(_QWORD **)(a10 + 8) - 8LL) )
    {
      return 3221225512LL;
    }
    if ( a3 == *v16 )
      return 3221225727LL;
    *(_QWORD *)(a5 + 248) = *v16;
    *v15 += 8LL;
    *a8 = (__int64)v16;
    if ( a6 != nullptr )
      *a6 = 0;
    *a7 = 0;
    if ( a9 != nullptr )
      *a9 = 0;
    return 0;
  }
  v71 = 0;
  v18 = 0;
  v68 = 0;
  a11 = 0;
  v19 = a2 + a4[2];
  v20 = *(_BYTE *)v19;
  v21 = *(_BYTE *)v19 & 7;
  if ( a6 != nullptr && *a6 == 0 )
  {
LABEL_21:
    a11 = 1;
  }
  else if ( v21 < 2 )
  {
    v22 = v13 + a4[2];
    v23 = 0;
    while ( *(_BYTE *)(v22 + 2) == 0 )
    {
      if ( (*(_BYTE *)v22 & 0x20) == 0 )
        goto LABEL_21;
      if ( (unsigned int)++v23 > 0x20 )
        RtlRaiseStatus(-1073741569);
      v22 = v13 + *(unsigned int *)(v22 + 12);
    }
  }
  v72 = a1 & 0x7FFFFFFF;
  v69 = 0;
  if ( (*(_BYTE *)(v19 + 3) & 0xF) != 0 )
  {
    v24 = (_DWORD)a3 - v13 - *a4;
    if ( v24 >= *(unsigned __int8 *)(v19 + 1) || (v20 & 0x20) != 0 )
      goto LABEL_30;
    if ( *(_BYTE *)(v19 + 2) != 0 )
    {
      do
      {
        v25 = *(_WORD *)(v19 + 2 * v18 + 4);
        if ( (HIBYTE(v25) & 0xF) == 3 )
          break;
        v18 = (unsigned int)RtlpUnwindOpSlots(v25) + (unsigned int)v18;
      }
      while ( (unsigned int)v18 < *(unsigned __int8 *)(v19 + 2) );
      v11 = v74;
      v13 = a2;
    }
    v26 = *(unsigned __int8 *)(v19 + 2 * v18 + 4);
    LODWORD(v18) = 0;
    if ( v24 >= v26 )
LABEL_30:
      v69 = 1;
  }
  v27 = a5;
  if ( v69 != 0 )
    v28 = *(_QWORD *)(a5 + 8LL * (*(_BYTE *)(v19 + 3) & 0xF) + 120) - (*(_BYTE *)(v19 + 3) & 0xF0);
  else
    v28 = *(_QWORD *)(a5 + 152);
  *a8 = v28;
  if ( a11 != 0 )
    goto LABEL_133;
  if ( v21 < 2 )
  {
    v29 = a3;
    a11 = 0;
    if ( *a3 == 72 )
    {
      if ( a3[1] == -125 && a3[2] == -60 )
      {
LABEL_47:
        v29 = a3 + 4;
        goto LABEL_50;
      }
      if ( *a3 == 72 && a3[1] == -127 && a3[2] == -60 )
        goto LABEL_49;
    }
    if ( (*a3 & 0xFE) != 0x48 )
      goto LABEL_50;
    if ( a3[1] != -115 )
      goto LABEL_50;
    v30 = a3[2];
    v31 = v30 & 7;
    v32 = (v31 | (8 * (*a3 & 1))) == 0;
    v33 = v31 | (8 * (*a3 & 1));
    a11 = v33;
    if ( v32 || v33 != (*(_BYTE *)(v19 + 3) & 0xF) )
      goto LABEL_50;
    v34 = v30 & 0xF8;
    if ( v34 == 96 )
      goto LABEL_47;
    if ( v34 == -96 )
LABEL_49:
      v29 = a3 + 7;
    while ( 1 )
    {
LABEL_50:
      while ( 1 )
      {
        v35 = *v29;
        v36 = v29 + 1;
        if ( (*v29 & 0xF8) != 0x58 )
          break;
        ++v29;
      }
      if ( (v35 & 0xF0) != 0x40 || (*v36 & 0xF8) != 0x58 )
        break;
      v29 += 2;
    }
    if ( v35 == -14 )
    {
      ++v29;
      v35 = *v36;
    }
    if ( (unsigned __int8)(v35 + 62) > 1u && (v35 != -13 || v29[1] != -61) )
    {
      if ( ((v35 + 23) & 0xFD) != 0 )
      {
        if ( v35 == -1 && v29[1] == 37 )
        {
          v68 = 1;
          goto LABEL_77;
        }
        if ( (v35 & 0xF8) != 0x48 || v29[1] != -1 || (v29[2] & 0x38) != 0x20 )
          goto LABEL_76;
        goto LABEL_67;
      }
      if ( v35 == -21 )
        v37 = v29[1] + 2;
      else
        v37 = *(_DWORD *)(v29 + 1) + 5;
      v38 = (unsigned __int64)&v29[v37 - v13];
      v39 = *v11;
      if ( v38 < v39 || v38 >= v11[1] )
      {
        v41 = v38 + v13;
        ImageBase[0] = 0;
        v42 = RtlpLookupPrimaryFunctionEntry(v11, v13);
        v43 = RtlLookupFunctionEntry(v41, ImageBase, nullptr);
        if ( v43 != nullptr )
        {
          v44 = RtlpLookupPrimaryFunctionEntry(v43, ImageBase[0]);
          v45 = nullptr;
          if ( *(_DWORD *)v42 == *(_DWORD *)v44 )
            v45 = v42;
          if ( v45 != nullptr && v38 != *v45 )
          {
            v11 = v74;
LABEL_75:
            LODWORD(v18) = 0;
            goto LABEL_76;
          }
        }
        LODWORD(v18) = 1;
        v68 = 1;
        v11 = v74;
LABEL_76:
        if ( (_DWORD)v18 != 0 )
        {
LABEL_77:
          v40 = v27 + 120;
          ImageBase[1] = v27 + 120;
          if ( (*a3 & 0xF8) != 0x48 )
            goto LABEL_96;
          switch ( a3[1] )
          {
            case -127:
              *(_QWORD *)(v27 + 152) += (((unsigned __int8)a3[4] | (*(unsigned __int16 *)(a3 + 5) << 8)) << 8)
                                      | (unsigned __int8)a3[3];
              break;
            case -125:
              *(_QWORD *)(v27 + 152) += a3[3];
LABEL_80:
              a3 += 4;
              goto LABEL_96;
            case -115:
              v46 = a3[2] & 0xF8;
              if ( v46 == 96 )
              {
                v47 = *(_QWORD *)(v40 + 8LL * a11);
                *(_QWORD *)(v27 + 152) = v47;
                *(_QWORD *)(v27 + 152) = v47 + a3[3];
                goto LABEL_80;
              }
              if ( v46 != -96 )
              {
LABEL_96:
                v48 = a10;
                while ( 1 )
                {
                  while ( 1 )
                  {
                    v49 = *a3;
                    LOBYTE(a11) = v49;
                    if ( (v49 & 0xF8) != 0x58 )
                      break;
                    v50 = *(_QWORD **)(v27 + 152);
                    ImageBase[0] = (unsigned __int64)v50;
                    if ( *(_QWORD *)v48 != 0
                      && ((unsigned __int64)v50 < **(_QWORD **)v48
                       || (unsigned __int64)v50 > **(_QWORD **)(v48 + 8) - 8LL) )
                    {
                      return 3221225512LL;
                    }
                    v51 = v49 & 7;
                    *(_QWORD *)(v40 + 8 * v51) = *v50;
                    v52 = *(_QWORD *)(v48 + 16);
                    if ( v52 != 0 )
                      *(_QWORD *)(v52 + 8 * v51 + 128) = v50;
                    *(_QWORD *)(v27 + 152) += 8LL;
                    ++a3;
                  }
                  if ( (v49 & 0xF0) != 0x40 )
                    break;
                  v53 = a3[1];
                  if ( (v53 & 0xF8) != 0x58 )
                    break;
                  v54 = *(_QWORD **)(v27 + 152);
                  ImageBase[0] = (unsigned __int64)v54;
                  if ( *(_QWORD *)v48 != 0
                    && ((unsigned __int64)v54 < **(_QWORD **)v48 || (unsigned __int64)v54 > **(_QWORD **)(v48 + 8) - 8LL) )
                  {
                    return 3221225512LL;
                  }
                  v55 = v53 & 7 | (8LL * (v49 & 1));
                  *(_QWORD *)(v40 + 8 * v55) = *v54;
                  v56 = *(_QWORD *)(v48 + 16);
                  if ( v56 != 0 )
                    *(_QWORD *)(v56 + 8 * v55 + 128) = v54;
                  *(_QWORD *)(v27 + 152) += 8LL;
                  a3 += 2;
                }
                if ( *(_QWORD *)v48 != 0 )
                {
                  v57 = *(_QWORD *)(v27 + 152);
                  if ( v57 < **(_QWORD **)v48 || v57 > **(_QWORD **)(v48 + 8) - 8LL )
                    return 3221225512LL;
                }
                LODWORD(v18) = v68;
                v58 = *(_QWORD **)(v27 + 152);
                *(_QWORD *)(v27 + 248) = *v58;
                *(_QWORD *)(v27 + 152) = v58 + 1;
                goto LABEL_116;
              }
              *(_QWORD *)(v27 + 152) = *(_QWORD *)(v40 + 8LL * a11)
                                     + ((unsigned __int8)a3[3]
                                      | (((unsigned __int8)a3[4] | (*(unsigned __int16 *)(a3 + 5) << 8)) << 8));
              break;
            default:
              goto LABEL_96;
          }
          a3 += 7;
          goto LABEL_96;
        }
LABEL_133:
        result = RtlpUnwindPrologue(a2, (int)a3, *a8, v11, v27, a6, &v74, a10);
        if ( (int)result < 0 )
          return result;
        if ( v72 != 0 )
        {
          v65 = (_BYTE *)(a2 + v74[2]);
          if ( (_DWORD)a3 - (_DWORD)a2 - *v74 >= (unsigned __int8)v65[1] && ((*v65 >> 3) & (unsigned __int8)v72) != 0 )
          {
            v66 = (unsigned __int8)v65[2];
            v67 = v66 + 1;
            if ( (v66 & 1) == 0 )
              v67 = (unsigned __int8)v65[2];
            *a7 = &v65[2 * (v67 + 2) + 4];
            v71 = a2 + *(unsigned int *)&v65[2 * v67 + 4];
          }
        }
        goto LABEL_140;
      }
      if ( v38 != v39 || (*(_BYTE *)v19 & 0x20) != 0 )
        goto LABEL_75;
    }
LABEL_67:
    LODWORD(v18) = 1;
    v68 = 1;
    goto LABEL_76;
  }
  if ( *(_BYTE *)(v19 + 2) == 0 )
    goto LABEL_133;
  v59 = HIBYTE(*(_WORD *)(v19 + 4));
  if ( (v59 & 0xF) != 6 )
    goto LABEL_133;
  v60 = *(unsigned __int8 *)(v19 + 4);
  v61 = (_DWORD)a3 - v13;
  if ( (v59 & 0x10) != 0 )
  {
    v62 = v11[1] - v60;
    LODWORD(v18) = v61 - (int)v62 < v60;
  }
  else
  {
    v62 = 0;
  }
  if ( (_DWORD)v18 == 0 )
  {
    for ( i = 1; i < *(unsigned __int8 *)(v19 + 2); ++i )
    {
      v64 = HIBYTE(*(_WORD *)(v19 + 2LL * i + 4));
      if ( (v64 & 0xF) != 6 )
        break;
      v62 = *(unsigned __int8 *)(v19 + 2LL * i + 4) + ((unsigned __int8)v64 >> 4 << 8);
      if ( (_DWORD)v62 == 0 )
        break;
      v62 = v11[1] - (unsigned int)v62;
      if ( v61 - (int)v62 < v60 )
      {
        LODWORD(v18) = 1;
        break;
      }
    }
    v13 = a2;
    if ( (_DWORD)v18 == 0 )
      goto LABEL_133;
  }
  RtlpUnwindEpilogue(v13, v62, v61 - v62, v11, v27, a10);
LABEL_116:
  if ( a6 != nullptr )
    *a6 = 0;
LABEL_140:
  if ( a9 != nullptr )
    *a9 = v71;
  if ( (_DWORD)v18 != 0 && v69 != 0 )
    *a8 = *(_QWORD *)(v27 + 152) - 8LL;
  return 0;
}


// ==================== 0x18000d870: RtlWakeAddressAll ====================
void __stdcall RtlWakeAddressAll(PVOID Address)
{
  char v1; // dl
  signed __int32 v2[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedOr(v2, 0);
  v1 = 1;
  RtlpWakeByAddress(Address, v1);
}


// ==================== 0x18000d890: RtlWakeAddressSingle ====================
void __stdcall RtlWakeAddressSingle(PVOID Address)
{
  signed __int32 v1[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedOr(v1, 0);
  RtlpWakeByAddress(Address, 0);
}


// ==================== 0x18000d8ac: RtlpAddWaitBlockToWaitList ====================
signed __int64 __fastcall RtlpAddWaitBlockToWaitList(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  signed __int64 i; // r8
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  signed __int64 result; // rax
  unsigned __int64 v9; // rcx
  _QWORD *v10; // r8
  _QWORD *v11; // rdx
  char v12; // dl
  signed __int64 v13; // rtt

  v4 = (*(_DWORD *)a2 >> 5) & 0x7F;
  for ( i = *(_QWORD *)(a1 + 8 * v4); ; i = result )
  {
    *(_QWORD *)(a2 + 16) = i & 0xFFFFFFFFFFFFFFFCuLL;
    v6 = i ^ (a2 ^ i) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (i & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      v6 = i ^ (a2 ^ i) & 0xFFFFFFFFFFFFFFFCuLL | 2;
    v7 = a2;
    if ( (i & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      v7 = 0;
    *(_QWORD *)(a2 + 32) = v7;
    result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v4), v6, i);
    if ( i == result )
      break;
  }
  if ( (((unsigned __int8)i ^ (unsigned __int8)v6) & 2) != 0 )
  {
    result = *(_QWORD *)(a1 + 8 * v4);
    do
    {
      v9 = result & 0xFFFFFFFFFFFFFFFCuLL;
      v10 = (_QWORD *)(result & 0xFFFFFFFFFFFFFFFCuLL);
      if ( *(_QWORD *)((result & 0xFFFFFFFFFFFFFFFCuLL) + 32) == 0 )
      {
        do
        {
          v11 = v10;
          v10 = (_QWORD *)v10[2];
          v10[3] = v11;
        }
        while ( v10[4] == 0 );
      }
      *(_QWORD *)(v9 + 32) = v10[4];
      v12 = result & 1;
      if ( (result & 1) != 0 )
        v9 = 0;
      v13 = result;
      result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v4), v9, result);
    }
    while ( v13 != result );
    if ( v12 != 0 )
      return RtlpWaitOnAddressWakeEntireList(result);
  }
  return result;
}


// ==================== 0x18000d96c: RtlpWaitOnAddress ====================
__int64 __fastcall RtlpWaitOnAddress(_BYTE *a1, _BYTE *a2, __int64 a3, int a4, int a5, __int64 a6)
{
  unsigned int v6; // edi
  _TEB *v11; // rcx
  __int64 p_ProcessParameters; // r14
  bool v16; // zf
  _QWORD v18[5]; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  int v20; // [rsp+5Ch] [rbp-1Ch]

  v6 = 0;
  v20 = 0;
  if ( (unsigned __int64)(a3 - 1) <= 7 && ((a3 - 1) & a3) == 0 )
  {
    v18[0] = a1;
    v19 = 1;
    memset(&v18[2], 0, 24);
    v11 = NtCurrentTeb();
    v18[1] = v11->ClientId.UniqueThread;
    p_ProcessParameters = (__int64)&v11->ProcessEnvironmentBlock[1].ProcessParameters;
    RtlpAddWaitBlockToWaitList(p_ProcessParameters, (__int64)v18);
    switch ( a3 )
    {
      case 1LL:
        v16 = *a1 == *a2;
        break;
      case 2LL:
        v16 = *(_WORD *)a1 == *(_WORD *)a2;
        break;
      case 4LL:
        v16 = *(_DWORD *)a1 == *(_DWORD *)a2;
        break;
      case 8LL:
        v16 = *(_QWORD *)a1 == *(_QWORD *)a2;
        break;
      default:
        goto LABEL_13;
    }
    if ( v16 )
      return (unsigned int)RtlpWaitOnAddressWithTimeout(p_ProcessParameters, (unsigned int)v18, a4, a5, a6);
LABEL_13:
    RtlpWaitOnAddressRemoveWaitBlock(p_ProcessParameters, v18);
    return v6;
  }
  return 3221225485LL;
}


// ==================== 0x18000da90: RtlpWaitOnAddressRemoveWaitBlock ====================
signed __int64 __fastcall RtlpWaitOnAddressRemoveWaitBlock(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  signed __int64 result; // rax
  signed __int64 v6; // rbx
  signed __int64 v7; // rtt
  unsigned __int64 v8; // rcx
  char v9; // r8
  unsigned __int64 v10; // rbp
  unsigned __int64 i; // r15
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rtt
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  char v16; // dl
  bool v17; // zf

  v4 = (*(_DWORD *)a2 >> 5) & 0x7F;
  result = *(_QWORD *)(a1 + 8 * v4);
  while ( result != 0 )
  {
    if ( (result & 2) != 0 )
    {
      v13 = result;
      result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v4), result | 1, result);
      if ( v13 == result )
        break;
    }
    else
    {
      v6 = result | 2;
      v7 = result;
      result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v4), result | 2, result);
      if ( v7 == result )
      {
        v8 = v6 & 0xFFFFFFFFFFFFFFFCuLL;
        v9 = 0;
LABEL_6:
        v10 = *(_QWORD *)(v8 + 24);
        for ( i = v8; ; i = v12 )
        {
LABEL_7:
          if ( v8 == 0 )
          {
            if ( v9 == 0 && _InterlockedExchange((volatile __int32 *)(a2 + 40), 0) != 2 )
              NtWaitForAlertByThreadId(*(_QWORD *)a2, 0);
            *(_QWORD *)(i + 32) = v10;
            do
            {
              v15 = 0;
              v16 = v6 & 1;
              if ( (v6 & 1) == 0 )
                v15 = v6 & 0xFFFFFFFFFFFFFFFCuLL;
              result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v4), v15, v6);
              v17 = v6 == result;
              v6 = result;
            }
            while ( !v17 );
            if ( v16 != 0 )
              return RtlpWaitOnAddressWakeEntireList(result);
            return result;
          }
          v12 = *(_QWORD *)(v8 + 16);
          if ( v8 != a2 )
            break;
          v9 = 1;
          if ( v8 != i )
          {
            *(_QWORD *)(v10 + 16) = v12;
            if ( v12 != 0 )
              *(_QWORD *)(v12 + 24) = v10;
            else
              *(_QWORD *)(v10 + 32) = v10;
            goto LABEL_18;
          }
          v14 = *(_QWORD *)(v8 + 16);
          if ( v12 != 0 )
            v14 = v6 ^ (v12 ^ v6) & 0xFFFFFFFFFFFFFFFCuLL;
          result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v4), v14, v6);
          if ( v6 != result )
          {
            v6 = result;
            v8 = result & 0xFFFFFFFFFFFFFFFCuLL;
            goto LABEL_6;
          }
          if ( v14 == 0 )
            return result;
          *(_QWORD *)(v12 + 24) = 0;
          v8 = v12;
        }
        *(_QWORD *)(v8 + 24) = v10;
        v10 = v8;
LABEL_18:
        v8 = v12;
        goto LABEL_7;
      }
    }
  }
  if ( _InterlockedExchange((volatile __int32 *)(a2 + 40), 1) != 2 )
    return RtlpWaitOnAddressWithTimeout(a1, a2, 0, RtlpWaitOnAddressSpinCycleCount, 0);
  return result;
}


// ==================== 0x18000dc10: RtlpWaitOnAddressWakeEntireList ====================
__int64 __fastcall RtlpWaitOnAddressWakeEntireList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  __int64 result; // rax

  v4 = a1 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v4 != 0 )
  {
    do
    {
      v5 = *(_QWORD *)(v4 + 16);
      result = (unsigned int)_InterlockedExchange((volatile __int32 *)(v4 + 40), 2);
      if ( (_DWORD)result == 0 )
        result = ZwAlertThreadByThreadId(*(_QWORD *)(v4 + 8), a2, a3, a4);
      v4 = v5;
    }
    while ( v5 != 0 );
  }
  return result;
}


// ==================== 0x18000dc4c: RtlpWaitOnAddressWithTimeout ====================
__int64 __fastcall RtlpWaitOnAddressWithTimeout(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  volatile signed __int32 *v5; // r14
  unsigned int v6; // edi
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int i; // ecx
  __int64 v15; // rsi
  unsigned int v16; // ebx

  v5 = (volatile signed __int32 *)(a2 + 5);
  v6 = 0;
  if ( *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) > 1u )
  {
    if ( a2 == (_QWORD *)-40LL || *(_BYTE *)(RtlEnclaveUntrustedSharedUserData + 663) == 0 )
    {
      for ( i = 0; (*v5 & 1) != 0 && i != a4 / *(unsigned __int16 *)(RtlEnclaveUntrustedSharedUserData + 726); ++i )
        _mm_pause();
    }
    else
    {
      v10 = __rdtsc();
      v11 = v10 + a4;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (*v5 & 1) == 0 )
          break;
        v12 = v10;
        v13 = __rdtsc();
        v10 = v13;
        if ( v13 < v12 || v13 >= v11 )
          break;
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
  }
  if ( !_interlockedbittestandreset(v5, 0) )
    return 0;
  v15 = a5;
  if ( a5 == 0 )
    v15 = *a2;
  v16 = NtWaitForAlertByThreadId(v15, a3);
  if ( v16 == 258 )
  {
    if ( _InterlockedExchange(v5, 4) == 2 )
      v16 = NtWaitForAlertByThreadId(v15, 0);
    else
      RtlpWaitOnAddressRemoveWaitBlock(a1, (__int64)a2);
  }
  if ( v16 != 257 )
    return v16;
  return v6;
}


// ==================== 0x18000dd8c: RtlpWakeByAddress ====================
signed __int64 __fastcall RtlpWakeByAddress(unsigned __int64 a1, char a2)
{
  bool v2; // bp
  __int64 v3; // rdi
  __int64 v6; // r10
  struct _PEB *ProcessEnvironmentBlock; // rsi
  signed __int64 result; // rax
  signed __int64 v9; // rtt
  signed __int64 v10; // rdx
  signed __int64 v11; // rtt
  unsigned __int64 v12; // r9
  _QWORD *v13; // r8
  __int64 v14; // r8
  __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r11
  __int64 v20; // rbx
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  signed __int64 v23; // rtt

  v2 = false;
  v3 = (a1 >> 5) & 0x7F;
  v6 = 0;
  ProcessEnvironmentBlock = NtCurrentTeb()->ProcessEnvironmentBlock;
  result = *((_QWORD *)&ProcessEnvironmentBlock[1].ProcessParameters + v3);
  while ( result != 0 && (result & 1) == 0 )
  {
    if ( (result & 2) != 0 )
    {
      v9 = result;
      result = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&ProcessEnvironmentBlock[1].ProcessParameters + v3,
                 result | 1,
                 result);
      if ( v9 == result )
        return result;
    }
    else
    {
      v10 = result | 2;
      v11 = result;
      result = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&ProcessEnvironmentBlock[1].ProcessParameters + v3,
                 result | 2,
                 result);
      if ( v11 == result )
      {
LABEL_9:
        v12 = v10 & 0xFFFFFFFFFFFFFFFCuLL;
        v13 = (_QWORD *)(v10 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( *(_QWORD *)((v10 & 0xFFFFFFFFFFFFFFFCuLL) + 32) == 0 )
        {
          do
          {
            result = (signed __int64)v13;
            v13 = (_QWORD *)v13[2];
            v13[3] = result;
          }
          while ( v13[4] == 0 );
        }
        v14 = v13[4];
        *(_QWORD *)(v12 + 32) = v14;
        while ( v14 != 0 )
        {
          v15 = *(_QWORD *)(v14 + 24);
          if ( *(_QWORD *)v14 == a1 )
          {
            v16 = *(_QWORD *)(v14 + 16);
            if ( v14 == v12 )
            {
              if ( v16 != 0 )
                v16 = v10 ^ (v10 ^ v16) & 0xFFFFFFFFFFFFFFFCuLL;
              result = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&ProcessEnvironmentBlock[1].ProcessParameters + v3,
                         v16,
                         v10);
              if ( v10 != result )
              {
                v10 = result;
                goto LABEL_9;
              }
              v19 = *(_QWORD *)(v14 + 16);
              v2 = v16 == 0;
              if ( v19 != 0 )
              {
                *(_QWORD *)(v19 + 24) = 0;
                *(_QWORD *)(v19 + 32) = *(_QWORD *)(v14 + 32);
              }
            }
            else
            {
              *(_QWORD *)(v15 + 16) = v16;
              v17 = *(_QWORD *)(v14 + 16);
              v18 = *(_QWORD *)(v14 + 24);
              if ( v17 != 0 )
              {
                *(_QWORD *)(v17 + 24) = v18;
              }
              else
              {
                *(_QWORD *)(v12 + 32) = v18;
                *(_QWORD *)(*(_QWORD *)(v14 + 24) + 32LL) = *(_QWORD *)(v14 + 24);
              }
            }
            result = (unsigned int)_InterlockedExchange((volatile __int32 *)(v14 + 40), 2);
            if ( (_DWORD)result != 2 )
            {
              if ( (_DWORD)result == 0 )
              {
                *(_QWORD *)(v14 + 16) = v6;
                v6 = v14;
              }
              if ( a2 == 0 )
                break;
            }
          }
          v14 = v15;
        }
        if ( v6 != 0 )
        {
          do
          {
            v20 = *(_QWORD *)(v6 + 16);
            result = ZwAlertThreadByThreadId(*(_QWORD *)(v6 + 8), v10, v14, v12);
            v6 = v20;
          }
          while ( v20 != 0 );
        }
        if ( !v2 )
        {
          result = *((_QWORD *)&ProcessEnvironmentBlock[1].ProcessParameters + v3);
          do
          {
            v21 = 0;
            v22 = result & 1;
            if ( (result & 1) == 0 )
              v21 = result & 0xFFFFFFFFFFFFFFFCuLL;
            v23 = result;
            result = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)&ProcessEnvironmentBlock[1].ProcessParameters + v3,
                       v21,
                       result);
          }
          while ( v23 != result );
          if ( (_BYTE)v22 != 0 )
            return RtlpWaitOnAddressWakeEntireList(result, v21, v22, v12);
        }
        return result;
      }
    }
  }
  return result;
}


// ==================== 0x18000df64: RtlAddressInSectionTable ====================
unsigned __int64 RtlAddressInSectionTable()
{
  unsigned __int64 result; // rax
  unsigned int v1; // r8d
  __int64 v2; // r11

  result = RtlSectionTableFromVirtualAddress();
  if ( result != 0 )
    return v2 + *(unsigned int *)(result + 20) - (unsigned __int64)*(unsigned int *)(result + 12) + v1;
  return result;
}


// ==================== 0x18000df94: RtlImageDirectoryEntryToData ====================
__int64 __fastcall RtlImageDirectoryEntryToData(int a1, int a2, int a3, int a4)
{
  int v4; // eax
  __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0;
  v4 = RtlpImageDirectoryEntryToDataEx(a1, a2, a3, a4, (__int64)v7);
  v5 = v7[0];
  if ( v4 < 0 )
    return 0;
  return v5;
}


// ==================== 0x18000dfcc: RtlSectionTableFromVirtualAddress ====================
__int64 __fastcall RtlSectionTableFromVirtualAddress(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r10d
  __int64 v4; // r9
  unsigned int i; // edx
  unsigned int v6; // ecx

  v3 = *(unsigned __int16 *)(a1 + 6);
  v4 = a1 + *(unsigned __int16 *)(a1 + 20) + 24LL;
  for ( i = 0; i < v3; ++i )
  {
    v6 = *(_DWORD *)(v4 + 12);
    if ( a3 >= v6 && a3 < *(_DWORD *)(v4 + 16) + v6 )
      return v4;
    v4 += 40;
  }
  return 0;
}


// ==================== 0x18000e010: RtlpImageDirectoryEntryToDataEx ====================
__int64 __fastcall RtlpImageDirectoryEntryToDataEx(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _DWORD *a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v5; // r14
  unsigned int v6; // ebx
  __int64 v7; // rbp
  unsigned __int64 v9; // rdi
  bool v10; // si
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  unsigned __int64 v15; // rax
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v6 = 0;
  v7 = a3;
  v16 = 0;
  v9 = a1;
  v10 = true;
  *a5 = 0;
  if ( (a1 & 3) != 0 )
  {
    v9 = a1 & 0xFFFFFFFFFFFFFFFCuLL;
    v10 = !(a1 & 1);
  }
  result = RtlImageNtHeaderEx(1, v9, 0, &v16);
  v12 = v16;
  if ( v16 != 0 )
  {
    if ( *(_WORD *)(v16 + 24) == 267 )
    {
      if ( (unsigned int)v7 < *(_DWORD *)(v16 + 116) )
      {
        v13 = *(unsigned int *)(v16 + 8 * v7 + 120);
        if ( (_DWORD)v13 == 0 )
          return (unsigned int)-1073741822;
        v14 = *(_DWORD *)(v16 + 8 * v7 + 124);
LABEL_9:
        *a4 = v14;
        if ( v10 || (unsigned int)v13 < *(_DWORD *)(v12 + 84) )
        {
          *v5 = v9 + v13;
        }
        else
        {
          v15 = RtlAddressInSectionTable();
          *v5 = v15;
          return v15 == 0 ? 0xC000000D : 0;
        }
        return v6;
      }
    }
    else if ( *(_WORD *)(v16 + 24) == 523 && (unsigned int)v7 < *(_DWORD *)(v16 + 132) )
    {
      v13 = *(unsigned int *)(v16 + 8 * v7 + 136);
      if ( (_DWORD)v13 == 0 )
        return (unsigned int)-1073741822;
      v14 = *(_DWORD *)(v16 + 8 * v7 + 140);
      goto LABEL_9;
    }
    return (unsigned int)-1073741811;
  }
  return result;
}


// ==================== 0x18000e120: RtlCreateHeap ====================
__int64 __fastcall RtlCreateHeap(int a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  return RtlpCreateHeap(a1, 0, a3, a4, 0, a6);
}


// ==================== 0x18000e14c: RtlDestroyHeap ====================
__int64 __fastcall RtlDestroyHeap(__int64 a1)
{
  int v2; // eax
  _QWORD *v4; // rbx
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  v9 = 0;
  if ( a1 != 0 && *(_DWORD *)(a1 + 16) != -857879331 )
  {
    v2 = *(_DWORD *)(a1 + 144);
    if ( v2 != 0 && (unsigned __int16)(v2 - 1) < (unsigned int)RtlpInterceptorsCount )
      RtlpInterceptorRoutines[(unsigned __int16)(v2 - 1)](a1, 0, 8);
    if ( (void *)a1 == NtCurrentPeb()->ProcessHeap )
      return a1;
    RtlpProcessHeapsRemove(a1);
    v4 = *(_QWORD **)(a1 + 272);
    while ( (_QWORD *)(a1 + 272) != v4 )
    {
      v5 = (unsigned __int64)v4;
      v4 = (_QWORD *)*v4;
      v8 = 0;
      v9 = v5 & 0xFFFFFFFFFFFF0000uLL;
      ZwFreeVirtualMemory(-1, &v9, &v8, 0x8000);
    }
    if ( *(_BYTE *)(a1 + 418) == 2 )
    {
      v6 = *(_QWORD *)(a1 + 408);
      if ( v6 != 0 )
      {
        v10 = 0;
        v11 = v6;
        ZwFreeVirtualMemory(-1, &v11, &v10, 0x8000);
      }
    }
    if ( (*(_BYTE *)(a1 + 112) & 1) == 0 )
    {
      if ( *(int *)(a1 + 112) >= 0 )
        RtlDeleteCriticalSection(*(_QWORD *)(a1 + 352));
      *(_QWORD *)(a1 + 352) = 0;
    }
    do
    {
      v7 = *(_QWORD *)(a1 + 296) - 24LL;
      RtlpDestroyHeapSegment(v7);
    }
    while ( v7 != a1 );
  }
  return 0;
}


// ==================== 0x18000e294: RtlpAllocateHeap ====================
__int64 RtlpAllocateHeap(__int64 a1, unsigned int a2, unsigned __int64 a3, ...)
{
  __int64 v6; // r9
  __int64 v7; // r14
  __int64 v8; // r15
  unsigned __int64 v9; // rdi
  char v10; // cl
  unsigned __int64 v11; // r13
  __int64 v13; // r13
  unsigned __int64 v14; // r13
  int v15; // esi
  char v16; // dl
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  char v19; // r14
  unsigned __int16 *v20; // rdi
  unsigned __int16 v21; // cx
  int v22; // eax
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int16 LFHContext; // ax
  __int64 v26; // rax
  char *v27; // r8
  __int64 v28; // rsi
  char *v29; // rdx
  __int64 v30; // r13
  __int64 *v31; // r12
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 **v34; // rdi
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  int v37; // r9d
  _TEB *v38; // rdi
  unsigned int v39; // ecx
  __int64 *Entry; // rax
  __int64 *v41; // rcx
  unsigned __int64 v42; // rdx
  __int64 v43; // r13
  __int64 *v44; // r12
  __int64 v45; // rax
  __int64 v46; // r9
  __int64 **v47; // rdi
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rcx
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // r13
  __int64 *v53; // r12
  __int64 **v54; // rdx
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rdi
  int v57; // r9d
  char v58; // r12
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // rdx
  int v61; // r9d
  __int64 v62; // rdi
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // rcx
  char v65; // cl
  int v66; // eax
  int v67; // edx
  __int64 v68; // rdi
  _OWORD *ExtraStuffPointer; // rax
  RTL_SRWLOCK *v70; // r12
  int v71; // edi
  __int64 v72; // r13
  unsigned __int64 v73; // rdx
  __int64 *v74; // r9
  unsigned __int64 v75; // rcx
  __int64 v76; // r9
  unsigned __int64 v77; // rdi
  signed __int64 v78; // rdx
  bool v79; // zf
  signed __int64 v80; // rax
  __int64 v81; // rax
  unsigned __int64 v82; // rcx
  __int64 v83; // rdx
  RTL_SRWLOCK *v84; // rsi
  __int64 v85; // r14
  int RecordedStackTraceIndex; // edi
  __int64 v87; // r8
  __int64 *v88; // rax
  char v89; // [rsp+40h] [rbp-E8h]
  unsigned int v90; // [rsp+50h] [rbp-D8h]
  char v91; // [rsp+58h] [rbp-D0h]
  int v92; // [rsp+68h] [rbp-C0h]
  __int64 v93; // [rsp+70h] [rbp-B8h]
  __int64 v94; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v95; // [rsp+B8h] [rbp-70h]
  __int64 v96; // [rsp+C0h] [rbp-68h]
  unsigned __int16 *v97; // [rsp+C8h] [rbp-60h]
  __int64 *v99; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v100; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v101; // [rsp+E8h] [rbp-40h]
  char v102; // [rsp+138h] [rbp+10h]
  unsigned __int64 v104; // [rsp+148h] [rbp+20h] BYREF
  va_list va; // [rsp+148h] [rbp+20h]
  void **v106; // [rsp+150h] [rbp+28h]
  _DWORD *v107; // [rsp+158h] [rbp+30h]
  va_list va1; // [rsp+160h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v104 = va_arg(va1, _QWORD);
  v106 = va_arg(va1, void **);
  v107 = va_arg(va1, _DWORD *);
  v102 = a2;
  v6 = 1;
  v90 = 1;
  v89 = 0;
  v7 = 0;
  v8 = 0;
  v94 = 0;
  v92 = 0;
  v9 = v104 >> 4;
  if ( (a2 & 0x3C010F60) != 0 || a3 >= 0x80000000 )
  {
    v90 = 0;
    *v107 = 4;
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
      return 0;
    v13 = a3;
    if ( a3 == 0 )
      v13 = 1;
    v14 = *(_QWORD *)(a1 + 264) & (*(_QWORD *)(a1 + 256) + v13);
    if ( v14 < 0x20 )
      v14 = 32;
    v104 = v14;
    v10 = (a2 >> 4) & 0xE0 | 1;
    if ( (a2 & 0x3C000100) != 0 || *(_QWORD *)(a1 + 328) != 0 )
    {
      v10 = (a2 >> 4) & 0xE0 | 3;
      v14 += 16LL;
      v104 = v14;
    }
    v11 = v14 >> 4;
    v93 = v11;
  }
  else
  {
    v10 = 1;
    v11 = v104 >> 4;
    v93 = v104 >> 4;
    if ( v9 < 2 )
    {
      v104 += 16LL;
      v11 = 2;
      v93 = 2;
    }
    *v107 = 3;
  }
  v15 = a2 & 0x800000;
  v16 = v10 | 8;
  if ( (a2 & 0x800000) == 0 )
    v16 = v10;
  v91 = v16;
  if ( (a2 & 1) == 0 )
  {
    if ( RtlTryEnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 352)) )
    {
      v6 = 1;
      ++*(_DWORD *)(a1 + 624);
    }
    else
    {
      v92 = 1;
      RtlEnterCriticalSection(*(_QWORD *)(a1 + 352));
      RtlpUpdateHeapRates(a1, 1);
    }
    v89 = v6;
    if ( (*(_DWORD *)(a1 + 120) & 0x30000000) != 0 )
    {
      RtlpPerformHeapMaintenance(a1);
      v6 = 1;
    }
  }
  if ( v11 > *(unsigned int *)(a1 + 148) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    {
      v104 += 56LL;
      v73 = (v104 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v74 = (__int64 *)(a1 + 376);
      v75 = *(_QWORD *)(a1 + 376);
      if ( v75 == 0 && (v75 = qword_180028D98, v74 = &qword_180028D98, qword_180028D98 == 0)
        || *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672) + v73 <= v75 )
      {
        v77 = qword_180028DC0;
        do
        {
          v78 = v77
              ^ (v77 >> 12)
              ^ ((v77 ^ (v77 >> 12)) << 25)
              ^ ((v77 ^ (v77 >> 12) ^ ((v77 ^ (v77 >> 12)) << 25)) >> 27);
          v80 = _InterlockedCompareExchange64(&qword_180028DC0, v78, v77);
          v79 = v77 == v80;
          v77 = v80;
        }
        while ( !v79 );
        v101 = (unsigned __int64)((-3 * (_BYTE)v78) & 0xF) << 12;
        v81 = RtlpHpAllocVirtBlockCommitFirst(a1, (unsigned __int64 *)va, v101, &v94);
        v8 = v81;
        if ( v81 != 0 )
        {
          v82 = v104;
          *(_WORD *)(v81 + 56) = v104 - a3;
          *(_BYTE *)(v81 + 58) = v91 | 2;
          *(_QWORD *)(v81 + 32) = v82;
          v83 = v94;
          *(_QWORD *)(v81 + 40) = v94;
          *(_BYTE *)(v81 + 63) = 4;
          *(_QWORD *)(a1 + 600) += v82;
          *(_QWORD *)(a1 + 592) += v83;
          if ( (*(_DWORD *)(a1 + 112) & 0x8000000) != 0 )
          {
            v84 = RtlpStackTraceDatabase;
            if ( RtlpStackTraceDatabase != nullptr && (v85 = RtlStdLogStackTrace(RtlpStackTraceDatabase)) != 0 )
            {
              RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v84);
              if ( RecordedStackTraceIndex == 0 )
                RtlStdReleaseStackTrace(v84, v85);
            }
            else
            {
              LOWORD(RecordedStackTraceIndex) = 0;
            }
            *(_WORD *)(v8 + 16) = RecordedStackTraceIndex;
          }
          if ( *(_DWORD *)(a1 + 124) != 0 )
          {
            *(_BYTE *)(v8 + 59) = *(_BYTE *)(v8 + 56) ^ *(_BYTE *)(v8 + 57) ^ *(_BYTE *)(v8 + 58);
            *(_DWORD *)(v8 + 56) ^= *(_DWORD *)(a1 + 136);
          }
          v87 = a1 + 272;
          v88 = *(__int64 **)(a1 + 280);
          if ( *v88 == a1 + 272 )
          {
            *(_QWORD *)v8 = v87;
            *(_QWORD *)(v8 + 8) = v88;
            *v88 = v8;
            *(_QWORD *)(a1 + 280) = v8;
          }
          else
          {
            RtlpLogHeapFailure(13, 0, v87, 0, *v88, 0);
          }
          v7 = v8 + 64;
        }
        else
        {
          v7 = 0;
          ++*(_DWORD *)(a1 + 640);
        }
        goto LABEL_185;
      }
      v76 = v74[1];
      if ( v76 != 0 )
        RtlpLogHeapFailure(21, a1, 0, v76, v73, *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672));
    }
    goto LABEL_184;
  }
  if ( v15 == 0 )
  {
    if ( v9 < *(unsigned __int16 *)(a1 + 432) )
    {
      if ( a3 <= RtlpLargestLfhBlock )
      {
        v18 = v9 >> 3;
        v19 = v9 & 7;
        if ( ((unsigned __int8)((_DWORD)v6 << (v9 & 7)) & *(_BYTE *)((v9 >> 3) + a1 + 434)) == 0 )
        {
          v20 = (unsigned __int16 *)(*(_QWORD *)(a1 + 424) + 2 * v9);
          v97 = v20;
          v21 = *v20 + 33;
          *v20 = v21;
          if ( v92 != 0 || ((v21 & 0x1Fu) > 0x10 || v21 > 0xFF00u ? (v22 = v6) : (v22 = 0), v22 != 0) )
          {
            v23 = a3;
            if ( a3 == 0 )
              v23 = v6;
            if ( *(_BYTE *)(a1 + 418) == 2 )
              v24 = *(_QWORD *)(a1 + 408);
            else
              v24 = 0;
            LFHContext = RtlpGetLFHContext(v24, v23);
            if ( LFHContext != 0xFFFF )
            {
              *v20 = LFHContext;
              *(_BYTE *)(v18 + a1 + 434) |= 1 << v19;
              ++*(_DWORD *)(a1 + 664);
              v7 = 0;
              v8 = 0;
              goto LABEL_55;
            }
            if ( *(_BYTE *)(a1 + 418) == 2 )
              v26 = *(_QWORD *)(a1 + 408);
            else
              v26 = 0;
            if ( v26 == 0 )
              *(_DWORD *)(a1 + 120) |= 0x20000000u;
          }
        }
        v8 = 0;
        v7 = 0;
      }
    }
    else if ( a3 <= RtlpLargestLfhBlock )
    {
      v17 = *(_BYTE *)(a1 + 418) == 2 ? *(_QWORD *)(a1 + 408) : 0LL;
      if ( v17 == 0 && *(_BYTE *)(a1 + 419) == 2 )
        *(_DWORD *)(a1 + 120) |= 0x20000000u;
    }
  }
LABEL_55:
  if ( v106 == nullptr || (v27 = (char *)*v106, *v106 == nullptr) )
  {
    Entry = (__int64 *)RtlpFindEntry(a1, v11);
    v27 = (char *)Entry;
    v99 = Entry;
    if ( (__int64 *)(a1 + 336) != Entry )
    {
      v28 = (__int64)(Entry - 2);
      v41 = Entry - 1;
      if ( *(_DWORD *)(a1 + 124) != 0 )
        *(_DWORD *)v41 ^= *(_DWORD *)(a1 + 136);
      v42 = *(unsigned __int16 *)v41;
      if ( v42 >= v11 )
      {
        v43 = *Entry;
        v44 = *(__int64 **)(v28 + 24);
        v45 = *v44;
        v46 = *(_QWORD *)(*(_QWORD *)v27 + 8LL);
        if ( *v44 == v46 && (char *)v45 == v27 )
        {
          *(_QWORD *)(a1 + 192) -= v42;
          v47 = *(__int64 ***)(a1 + 312);
          if ( v47 != nullptr )
          {
            v48 = *(unsigned __int16 *)v41;
            while ( 1 )
            {
              v49 = *((unsigned int *)v47 + 2);
              if ( v48 < v49 )
                break;
              if ( *v47 == nullptr )
              {
                LODWORD(v48) = v49 - 1;
                break;
              }
              v47 = (__int64 **)*v47;
            }
            RtlpHeapRemoveListEntry(a1, (_DWORD)v47, 1, (_DWORD)v27, v48, *(unsigned __int16 *)(v28 + 8));
          }
          *v44 = v43;
          *(_QWORD *)(v43 + 8) = v44;
          if ( (*(_BYTE *)(v28 + 10) & 8) == 0 || (unsigned __int8)RtlpCommitBlock(a1, v28) != 0 )
            goto LABEL_107;
          LOBYTE(v50) = 1;
          goto LABEL_89;
        }
        goto LABEL_91;
      }
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        *(_BYTE *)(v28 + 11) = *((_BYTE *)Entry - 8) ^ *((_BYTE *)Entry - 7) ^ *((_BYTE *)Entry - 6);
        *(_DWORD *)v41 ^= *(_DWORD *)(a1 + 136);
      }
    }
    v51 = RtlpExtendHeap(a1, v104, Entry);
    v28 = v51;
    if ( v51 != 0 )
    {
      v27 = (char *)(v51 + 16);
      v52 = *(_QWORD *)(v51 + 16);
      v53 = *(__int64 **)(v51 + 24);
      v45 = *v53;
      v46 = *(_QWORD *)(v52 + 8);
      if ( *v53 == v46 && (char *)v45 == v27 )
      {
        *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v28 + 8);
        v54 = *(__int64 ***)(a1 + 312);
        if ( v54 != nullptr )
        {
          v55 = *(unsigned __int16 *)(v28 + 8);
          while ( 1 )
          {
            v56 = *((unsigned int *)v54 + 2);
            if ( v55 < v56 )
              break;
            if ( *v54 == nullptr )
            {
              LODWORD(v55) = v56 - 1;
              break;
            }
            v54 = (__int64 **)*v54;
          }
          v57 = (int)v27;
          LOBYTE(v27) = 1;
          RtlpHeapRemoveListEntry(a1, (_DWORD)v54, (_DWORD)v27, v57, v55, *(unsigned __int16 *)(v28 + 8));
        }
        *v53 = v52;
        *(_QWORD *)(v52 + 8) = v53;
        if ( (*(_BYTE *)(v28 + 10) & 8) == 0 || (unsigned __int8)RtlpCommitBlock(a1, v28) != 0 )
          goto LABEL_107;
        LOBYTE(v50) = 1;
LABEL_89:
        RtlpDeCommitFreeBlock(a1, v28, *(unsigned __int16 *)(v28 + 8), v50);
        goto LABEL_185;
      }
LABEL_91:
      RtlpLogHeapFailure(13, a1, (_DWORD)v27, v46, v45, 0);
      goto LABEL_185;
    }
LABEL_184:
    v7 = 0;
    goto LABEL_185;
  }
  v28 = (__int64)(v27 - 16);
  v29 = v27 - 8;
  if ( *(_DWORD *)(a1 + 124) != 0 )
    *(_DWORD *)v29 ^= *(_DWORD *)(a1 + 136);
  v30 = *(_QWORD *)v27;
  v31 = *(__int64 **)(v28 + 24);
  v32 = *v31;
  v33 = *(_QWORD *)(*(_QWORD *)v27 + 8LL);
  if ( *v31 != v33 || (char *)v32 != v27 )
  {
    RtlpLogHeapFailure(13, a1, (_DWORD)v27, v33, v32, 0);
    goto LABEL_72;
  }
  *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)v29;
  v34 = *(__int64 ***)(a1 + 312);
  if ( v34 != nullptr )
  {
    v35 = *(unsigned __int16 *)v29;
    while ( 1 )
    {
      v36 = *((unsigned int *)v34 + 2);
      if ( v35 < v36 )
        break;
      if ( *v34 == nullptr )
      {
        LODWORD(v35) = v36 - 1;
        break;
      }
      v34 = (__int64 **)*v34;
    }
    v37 = (int)v27;
    LOBYTE(v27) = 1;
    RtlpHeapRemoveListEntry(a1, (_DWORD)v34, (_DWORD)v27, v37, v35, *(unsigned __int16 *)(v28 + 8));
  }
  *v31 = v30;
  *(_QWORD *)(v30 + 8) = v31;
  if ( (*(_BYTE *)(v28 + 10) & 8) == 0 || (unsigned __int8)RtlpCommitBlock(a1, v28) != 0 )
  {
LABEL_107:
    v58 = *(_BYTE *)(v28 + 10);
    v59 = v90;
    if ( v90 == 0 && (v58 & 4) != 0 )
    {
      v60 = 16LL * *(unsigned __int16 *)(v28 + 8) - 32;
      if ( (v58 & 2) != 0 && v60 > 4 )
        v60 = 16LL * *(unsigned __int16 *)(v28 + 8) - 36;
      RtlCompareMemoryUlong(v28 + 32, v60, 4277075694LL);
      v59 = 0;
    }
    if ( (*(_BYTE *)(v28 + 10) & 1) != 0 )
    {
      RtlpLogHeapFailure(3, a1, v28, 0, 0, 0);
      goto LABEL_185;
    }
    *(_BYTE *)(v28 + 10) = v91;
    v61 = v93;
    v62 = *(unsigned __int16 *)(v28 + 8) - v93;
    *(_WORD *)(v28 + 8) = v93;
    v63 = v104 - a3;
    if ( v104 - a3 >= 0x3F )
    {
      *(_QWORD *)(v28 + 16 * v93) = v63;
      *(_BYTE *)(v28 + 15) = 63;
    }
    else
    {
      *(_BYTE *)(v28 + 15) = v63;
    }
    *(_BYTE *)(v28 + 11) = 0;
    if ( v62 != 0 )
    {
      if ( v62 == 1 )
      {
        ++*(_WORD *)(v28 + 8);
        v64 = v104 - a3 + 16;
        v100 = v64;
        if ( v64 >= 0x3F )
        {
          *(_QWORD *)(v28 + 16 * (v93 + 1)) = v64;
          *(_BYTE *)(v28 + 15) = 63;
        }
        else
        {
          *(_BYTE *)(v28 + 15) = v64;
        }
      }
      else
      {
        v65 = v59 ^ 1;
        v66 = *(unsigned __int8 *)(v28 + 14);
        if ( (_BYTE)v66 != 0 )
          v67 = (v28 & 0xFFFF0000) - (v66 << 16) + 0x10000;
        else
          v67 = a1;
        LOBYTE(v61) = v58;
        if ( (unsigned __int8)RtlpCreateSplitBlock(a1, v67, (int)v28 + 16 * (int)v93, v61, v65, v93, v62) == 0 )
        {
          v38 = NtCurrentTeb();
          v38->LastStatusValue = 0xC000003C;
          v39 = 0xC000003C;
          goto LABEL_73;
        }
      }
    }
    v7 = v28 + 16;
    v68 = 16LL * *(unsigned __int16 *)(v28 + 8);
    v95 = v68;
    if ( (*(_BYTE *)(v28 + 15) & 0x3F) == 0x3F )
    {
      v68 -= 8;
      v95 = v68;
    }
    if ( v90 != 0 )
    {
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        *(_BYTE *)(v28 + 11) = *(_BYTE *)(v28 + 8) ^ *(_BYTE *)(v28 + 9) ^ *(_BYTE *)(v28 + 10);
        *(_DWORD *)(v28 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      if ( v89 != 0 )
      {
        RtlpUpdateHeapWatermarks(a1);
        RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
        v89 = 0;
      }
      if ( (v102 & 8) != 0 )
        memset$thunk$772440563353939046((void *)(v28 + 16), 0, v68 - 8);
      goto LABEL_185;
    }
    if ( (v102 & 8) != 0 )
    {
      memset$thunk$772440563353939046((void *)(v28 + 16), 0, v68 - 8);
LABEL_146:
      if ( (*(_BYTE *)(a1 + 112) & 0x20) != 0 )
      {
        *(__int128 *)(v7 + a3) = _xmm_abababababababababababababababab;
        *(_BYTE *)(v28 + 10) |= 4u;
      }
      *(_BYTE *)(v28 + 11) = 0;
      if ( (*(_BYTE *)(v28 + 10) & 2) != 0 )
      {
        ExtraStuffPointer = (_OWORD *)RtlpGetExtraStuffPointer(v28, v59, v27);
        v104 = (unsigned __int64)ExtraStuffPointer;
        *ExtraStuffPointer = 0;
        if ( (*(_DWORD *)(a1 + 112) & 0x8000000) != 0 )
        {
          v70 = RtlpStackTraceDatabase;
          if ( RtlpStackTraceDatabase != nullptr )
          {
            v72 = RtlStdLogStackTrace(RtlpStackTraceDatabase);
            if ( v72 != 0 )
            {
              v71 = RtlpStdGetRecordedStackTraceIndex(v70);
              if ( v71 == 0 )
                RtlStdReleaseStackTrace(v70, v72);
            }
            else
            {
              LOWORD(v71) = 0;
            }
            ExtraStuffPointer = (_OWORD *)v104;
          }
          else
          {
            LOWORD(v71) = 0;
          }
          *(_WORD *)ExtraStuffPointer = v71;
        }
      }
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        *(_BYTE *)(v28 + 11) = *(_BYTE *)(v28 + 8) ^ *(_BYTE *)(v28 + 9) ^ *(_BYTE *)(v28 + 10);
        *(_DWORD *)(v28 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      goto LABEL_185;
    }
    if ( (*(_BYTE *)(a1 + 112) & 0x40) == 0 )
      goto LABEL_146;
    v27 = (char *)(v28 + 16);
    v96 = v28 + 16;
    v59 = (a3 & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
    if ( v59 == 0 )
      goto LABEL_146;
    if ( (v7 & 4) != 0 )
    {
      *(_DWORD *)v7 = -1163005939;
      if ( --v59 == 0 )
        goto LABEL_146;
      v27 = (char *)(v28 + 20);
      v96 = v28 + 20;
    }
    memset64(v27, 0xBAADF00DBAADF00DuLL, v59 >> 1);
    if ( (v59 & 1) != 0 )
      *(_DWORD *)&v27[4 * v59 - 4] = -1163005939;
    goto LABEL_146;
  }
  RtlpDeCommitFreeBlock(a1, v28, *(unsigned __int16 *)(v28 + 8), 1);
LABEL_72:
  v38 = NtCurrentTeb();
  v38->LastStatusValue = 0xC0000017;
  v39 = 0xC0000017;
LABEL_73:
  v38->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v39);
  v7 = 0;
  v8 = 0;
LABEL_185:
  if ( v89 != 0 )
  {
    if ( v7 != 0 && v8 == 0 )
      RtlpUpdateHeapWatermarks(a1);
    RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
  }
  return v7;
}


// ==================== 0x18000ef70: RtlpAllocateHeapRaiseException ====================
void __fastcall RtlpAllocateHeapRaiseException(ULONG_PTR a1)
{
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  memset$thunk$772440563353939046(&ExceptionRecord, 0, 0x98u);
  ExceptionRecord.ExceptionRecord = nullptr;
  ExceptionRecord.ExceptionFlags = 0;
  ExceptionRecord.ExceptionAddress = RtlRaiseException;
  ExceptionRecord.ExceptionCode = 0xC0000017;
  ExceptionRecord.NumberParameters = 1;
  ExceptionRecord.ExceptionInformation[0] = a1;
  RtlRaiseException(&ExceptionRecord);
}


// ==================== 0x18000eff8: RtlpAllocateNTHeapInternal ====================
__int64 __fastcall RtlpAllocateNTHeapInternal(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int16 v3; // bp
  ULONG_PTR v4; // rdi
  int v6; // r15d
  unsigned int v7; // edx
  int v8; // r8d
  int v9; // ecx
  __int64 v10; // rdi
  _TEB *v11; // rbx
  int v13; // ebp
  unsigned __int64 v14; // r13
  int v15; // r12d
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v18; // r13
  unsigned __int64 v19; // r14
  RTL_SRWLOCK *v20; // rcx
  __int64 v21; // rsi
  int v22; // r9d
  __int64 *v23; // rdx
  unsigned __int64 i; // rax
  __int64 *v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r14
  __int64 v31; // rax
  unsigned __int16 v32; // r12
  _TEB *v33; // rbx
  int v34; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v35; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  if ( *(_DWORD *)(a1 + 16) == -857879331 )
  {
    if ( a3 != 0 )
    {
      if ( a3 == 8 )
      {
        v6 = 2;
      }
      else
      {
        v7 = (a3 >> 2) & 2 | 0x80000000;
        if ( (a3 & 4) == 0 )
          v7 = (a3 >> 2) & 2;
        v8 = v7 | 0x100;
        if ( (v3 & 0x100) == 0 )
          v8 = v7;
        v9 = v3 & 0xE00 | v8;
        if ( (v3 & 0xE00) == 0 )
          v9 = v8;
        v6 = v9 | 0x10000000;
        if ( (v3 & 0x10) == 0 )
          v6 = v9;
      }
    }
    else
    {
      v6 = 0;
    }
    if ( v4 <= 0x20000 )
    {
      v10 = RtlpHpVsContextAllocate(
              a1 + 64,
              (unsigned int)v4,
              (unsigned int)v4,
              *(_DWORD *)(a1 + 20) | (unsigned int)v6);
      if ( v10 != 0 )
        return v10;
    }
    else
    {
      v10 = 0;
    }
    v11 = NtCurrentTeb();
    v11->LastStatusValue = 0xC0000017;
    v11->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0xC0000017);
    return v10;
  }
  v13 = *(_DWORD *)(a1 + 116) | a3;
  v14 = 0;
  v34 = 0;
  v35 = 0;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v34 = 5;
LABEL_50:
    v21 = 0;
LABEL_51:
    v33 = NtCurrentTeb();
    v33->LastStatusValue = 0xC0000017;
    v33->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0xC0000017);
    if ( (v13 & 4) != 0 )
    {
      if ( v14 != 0 )
        v4 = v14;
      RtlpAllocateHeapRaiseException(v4);
    }
    return v21;
  }
  v15 = *(_DWORD *)(a1 + 144);
  if ( v15 != 0 )
  {
    if ( (v13 & 0x3C000102) != 0 )
    {
      v15 = 0;
    }
    else
    {
      v16 = (unsigned __int16)(v15 - 1);
      if ( (unsigned int)v16 >= RtlpInterceptorsCount
        || ((int (__fastcall *)(__int64, _QWORD, __int64, unsigned __int64 *))RtlpInterceptorRoutines[v16])(
             a1,
             0,
             1,
             &v35) < 0 )
      {
        goto LABEL_50;
      }
      v17 = (v35 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      v4 += v17 + 16;
      v35 = v17 + 16;
    }
  }
  v18 = 1;
  if ( v4 != 0 )
    v18 = v4;
  v14 = (v18 + 23) & 0xFFFFFFFFFFFFFFF0uLL;
  v19 = v14 >> 4;
  if ( (v13 & 0x3C810F61) != 0 )
    goto LABEL_44;
  if ( v4 <= RtlpLargestLfhBlock && ((unsigned __int8)(1 << ((v14 >> 4) & 7)) & *(_BYTE *)((v14 >> 7) + a1 + 434)) != 0 )
  {
    v20 = *(RTL_SRWLOCK **)(a1 + 408);
    v34 = 2;
    v21 = RtlpLowFragHeapAllocFromContext(v20);
    if ( v21 != 0 )
      goto LABEL_46;
  }
  v23 = *(__int64 **)(a1 + 312);
  for ( i = *((unsigned int *)v23 + 2); ; i = *((unsigned int *)v25 + 2) )
  {
    if ( v19 < i )
    {
      v26 = v14 >> 4;
      goto LABEL_38;
    }
    v25 = (__int64 *)*v23;
    if ( *v23 == 0 )
      break;
    v23 = (__int64 *)*v23;
  }
  v26 = (unsigned int)(*((_DWORD *)v23 + 2) - 1);
LABEL_38:
  if ( v26 >= *((unsigned int *)v23 + 2) || v19 != v26 )
  {
LABEL_44:
    v29 = 0;
  }
  else
  {
    v27 = v19 - *((unsigned int *)v23 + 6);
    v28 = 2 * v27;
    if ( *((_DWORD *)v23 + 3) == 0 )
      v28 = v27;
    v29 = v23[6] + 8 * v28;
  }
  v21 = RtlpAllocateHeap(a1, v13 | 2u, v4, v14, v29, &v34);
  if ( v21 == 0 )
    goto LABEL_51;
LABEL_46:
  if ( v15 != 0 )
  {
    v4 -= v35;
    v30 = v21;
    v31 = RtlpSetupExtendedBlock(a1, v13, v21, v22, v35, v15);
    v32 = v15 - 1;
    v21 = v31;
    if ( v32 >= (unsigned int)RtlpInterceptorsCount
      || ((int (__fastcall *)(__int64, __int64, __int64, __int64))RtlpInterceptorRoutines[v32])(a1, v31, 2, v30) < 0 )
    {
      RtlFreeHeap(a1, 0, v21);
      goto LABEL_50;
    }
  }
  return v21;
}


// ==================== 0x18000f348: RtlpCoalesceFreeBlocks ====================
__int64 __fastcall RtlpCoalesceFreeBlocks(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  char v4; // r12
  unsigned __int64 v5; // r10
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 *v10; // r14
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 **v15; // rdx
  unsigned __int64 v16; // rcx
  int v17; // ecx
  int v18; // r9d
  __int64 v19; // r9
  char v20; // al
  unsigned __int64 v21; // rdx
  __int64 *v22; // r14
  __int64 v23; // r8
  __int64 v24; // rbp
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 **v27; // rdx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rcx
  __int64 v30; // r9
  char v31; // al
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rsi
  int v35; // edx
  __int64 *v36; // r14
  __int64 v37; // r8
  __int64 v38; // rbp
  __int64 v39; // rax
  __int64 v40; // r9
  __int64 **v41; // rdx
  unsigned __int64 v42; // r9
  unsigned __int64 v43; // rcx
  __int64 v44; // r9
  char v45; // al
  unsigned __int64 v46; // rdx
  __int64 *v47; // r14
  __int64 v48; // r8
  __int64 v49; // rbp
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 **v52; // rdx
  unsigned __int64 v53; // r9
  unsigned __int64 v54; // rcx
  __int64 v55; // r9
  char v56; // al
  unsigned __int64 v57; // rdx

  v4 = a4;
  v5 = 16 * (*(unsigned __int16 *)(a2 + 12) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140));
  v7 = a2 - v5;
  v8 = a2;
  if ( a2 - v5 != a2
    && ((*(_BYTE *)(v7 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) == 0 )
  {
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *(_DWORD *)(v7 + 8) ^= *(_DWORD *)(a1 + 136);
    if ( a4 != 0 )
    {
      v10 = *(__int64 **)(a2 + 24);
      v11 = a2 + 16;
      v12 = *(_QWORD *)(a2 + 16);
      v13 = *v10;
      v14 = *(_QWORD *)(v12 + 8);
      if ( *v10 == v14 && v13 == v11 )
      {
        *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(a2 + 8);
        v15 = *(__int64 ***)(a1 + 312);
        if ( v15 != nullptr )
        {
          while ( 1 )
          {
            v16 = *((unsigned int *)v15 + 2);
            if ( *(unsigned __int16 *)(v8 + 8) < v16 )
              break;
            if ( *v15 == nullptr )
            {
              v17 = v16 - 1;
              goto LABEL_14;
            }
            v15 = (__int64 **)*v15;
          }
          v17 = *(unsigned __int16 *)(v8 + 8);
LABEL_14:
          v18 = v11;
          LOBYTE(v11) = 1;
          RtlpHeapRemoveListEntry(a1, (_DWORD)v15, v11, v18, v17, *(unsigned __int16 *)(v8 + 8));
        }
        *v10 = v12;
        *(_QWORD *)(v12 + 8) = v10;
        if ( (*(_BYTE *)(v8 + 10) & 8) == 0 || (unsigned __int8)RtlpCommitBlock(a1, v8) != 0 )
        {
          v20 = *(_BYTE *)(v8 + 10);
          if ( (v20 & 4) != 0 )
          {
            v21 = 16LL * *(unsigned __int16 *)(v8 + 8) - 32;
            if ( (v20 & 2) != 0 && v21 > 4 )
              v21 = 16LL * *(unsigned __int16 *)(v8 + 8) - 36;
            RtlCompareMemoryUlong(v8 + 32, v21, 4277075694LL);
          }
        }
        else
        {
          LOBYTE(v19) = 1;
          RtlpDeCommitFreeBlock(a1, v8, *(unsigned __int16 *)(v8 + 8), v19);
        }
      }
      else
      {
        RtlpLogHeapFailure(13, a1, v11, v14, v13, 0);
      }
      v4 = 0;
    }
    v22 = *(__int64 **)(v7 + 24);
    v23 = v7 + 16;
    v24 = *(_QWORD *)(v7 + 16);
    v25 = *v22;
    v26 = *(_QWORD *)(v24 + 8);
    if ( *v22 == v26 && v25 == v23 )
    {
      *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v7 + 8);
      v27 = *(__int64 ***)(a1 + 312);
      if ( v27 != nullptr )
      {
        v28 = *(unsigned __int16 *)(v7 + 8);
        while ( 1 )
        {
          v29 = *((unsigned int *)v27 + 2);
          if ( v28 < v29 )
            break;
          if ( *v27 == nullptr )
          {
            LODWORD(v28) = v29 - 1;
            break;
          }
          v27 = (__int64 **)*v27;
        }
        LOBYTE(v23) = 1;
        RtlpHeapRemoveListEntry(a1, (_DWORD)v27, v23, v7 + 16, v28, *(unsigned __int16 *)(v7 + 8));
      }
      *v22 = v24;
      *(_QWORD *)(v24 + 8) = v22;
      if ( (*(_BYTE *)(v7 + 10) & 8) == 0 || (unsigned __int8)RtlpCommitBlock(a1, v7) != 0 )
      {
        v31 = *(_BYTE *)(v7 + 10);
        if ( (v31 & 4) != 0 )
        {
          v32 = 16LL * *(unsigned __int16 *)(v7 + 8) - 32;
          if ( (v31 & 2) != 0 && v32 > 4 )
            v32 = 16LL * *(unsigned __int16 *)(v7 + 8) - 36;
          RtlCompareMemoryUlong(v7 + 32, v32, 4277075694LL);
        }
        v33 = *(unsigned __int16 *)(v7 + 8);
        v8 = v7;
        *(_BYTE *)(v7 + 10) = 0;
        *(_BYTE *)(v7 + 15) = 0;
        *a3 += v33;
        *(_WORD *)(v7 + 8) = *(_WORD *)a3;
        *(_WORD *)(v7 + 16LL * *a3 + 12) = *(_WORD *)a3 ^ *(_WORD *)(a1 + 140);
      }
      else
      {
        LOBYTE(v30) = 1;
        RtlpDeCommitFreeBlock(a1, v7, *(unsigned __int16 *)(v7 + 8), v30);
      }
    }
    else
    {
      RtlpLogHeapFailure(13, a1, v23, v26, v25, 0);
    }
  }
  v34 = v8 + 16LL * *a3;
  if ( *(_DWORD *)(a1 + 124) != 0 )
  {
    v35 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v34 + 8);
    if ( HIBYTE(v35) != ((unsigned __int8)v35
                       ^ (unsigned __int8)(((unsigned __int16)(*(_WORD *)(a1 + 136) ^ *(_WORD *)(v34 + 8)) >> 8)
                                         ^ BYTE2(v35))) )
      RtlpLogHeapFailure(3, a1, v34, 0, 0, 0);
  }
  while ( ((*(_BYTE *)(v34 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) == 0 )
  {
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *(_DWORD *)(v34 + 8) ^= *(_DWORD *)(a1 + 136);
    if ( v4 != 0 )
    {
      v36 = *(__int64 **)(v8 + 24);
      v37 = v8 + 16;
      v38 = *(_QWORD *)(v8 + 16);
      v39 = *v36;
      v40 = *(_QWORD *)(v38 + 8);
      if ( *v36 == v40 && v39 == v37 )
      {
        *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v8 + 8);
        v41 = *(__int64 ***)(a1 + 312);
        if ( v41 != nullptr )
        {
          v42 = *(unsigned __int16 *)(v8 + 8);
          while ( 1 )
          {
            v43 = *((unsigned int *)v41 + 2);
            if ( v42 < v43 )
              break;
            if ( *v41 == nullptr )
            {
              LODWORD(v42) = v43 - 1;
              break;
            }
            v41 = (__int64 **)*v41;
          }
          LOBYTE(v37) = 1;
          RtlpHeapRemoveListEntry(a1, (_DWORD)v41, v37, v8 + 16, v42, *(unsigned __int16 *)(v8 + 8));
        }
        *v36 = v38;
        *(_QWORD *)(v38 + 8) = v36;
        if ( (*(_BYTE *)(v8 + 10) & 8) == 0 || (unsigned __int8)RtlpCommitBlock(a1, v8) != 0 )
        {
          v45 = *(_BYTE *)(v8 + 10);
          if ( (v45 & 4) != 0 )
          {
            v46 = 16LL * *(unsigned __int16 *)(v8 + 8) - 32;
            if ( (v45 & 2) != 0 && v46 > 4 )
              v46 = 16LL * *(unsigned __int16 *)(v8 + 8) - 36;
            RtlCompareMemoryUlong(v8 + 32, v46, 4277075694LL);
          }
        }
        else
        {
          LOBYTE(v44) = 1;
          RtlpDeCommitFreeBlock(a1, v8, *(unsigned __int16 *)(v8 + 8), v44);
        }
      }
      else
      {
        RtlpLogHeapFailure(13, a1, v37, v40, v39, 0);
      }
      v4 = 0;
    }
    v47 = *(__int64 **)(v34 + 24);
    v48 = v34 + 16;
    v49 = *(_QWORD *)(v34 + 16);
    v50 = *v47;
    v51 = *(_QWORD *)(v49 + 8);
    if ( *v47 == v51 && v50 == v48 )
    {
      *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v34 + 8);
      v52 = *(__int64 ***)(a1 + 312);
      if ( v52 != nullptr )
      {
        v53 = *(unsigned __int16 *)(v34 + 8);
        while ( 1 )
        {
          v54 = *((unsigned int *)v52 + 2);
          if ( v53 < v54 )
            break;
          if ( *v52 == nullptr )
          {
            LODWORD(v53) = v54 - 1;
            break;
          }
          v52 = (__int64 **)*v52;
        }
        LOBYTE(v48) = 1;
        RtlpHeapRemoveListEntry(a1, (_DWORD)v52, v48, v34 + 16, v53, *(unsigned __int16 *)(v34 + 8));
      }
      *v47 = v49;
      *(_QWORD *)(v49 + 8) = v47;
      if ( (*(_BYTE *)(v34 + 10) & 8) == 0 || (unsigned __int8)RtlpCommitBlock(a1, v34) != 0 )
      {
        v56 = *(_BYTE *)(v34 + 10);
        if ( (v56 & 4) != 0 )
        {
          v57 = 16LL * *(unsigned __int16 *)(v34 + 8) - 32;
          if ( (v56 & 2) != 0 && v57 > 4 )
            v57 = 16LL * *(unsigned __int16 *)(v34 + 8) - 36;
          RtlCompareMemoryUlong(v34 + 32, v57, 4277075694LL);
        }
        *(_BYTE *)(v8 + 10) = 0;
        *(_BYTE *)(v8 + 15) = 0;
        *a3 += *(unsigned __int16 *)(v34 + 8);
        *(_WORD *)(v8 + 8) = *(_WORD *)a3;
        *(_WORD *)(v8 + 16LL * *a3 + 12) = *(_WORD *)a3 ^ *(_WORD *)(a1 + 140);
        return v8;
      }
      LOBYTE(v55) = 1;
      RtlpDeCommitFreeBlock(a1, v34, *(unsigned __int16 *)(v34 + 8), v55);
    }
    else
    {
      RtlpLogHeapFailure(13, a1, v48, v51, v50, 0);
    }
  }
  return v8;
}


// ==================== 0x18000f880: RtlpCollectFreeBlocks ====================
__int64 __fastcall RtlpCollectFreeBlocks(__int64 a1)
{
  __int64 v1; // rsi
  __int64 i; // rdi
  __int64 v4; // rdx
  _DWORD *v5; // rcx
  __int64 result; // rax

  v1 = a1 + 336;
  for ( i = *(_QWORD *)(a1 + 344); i != v1; i = *(_QWORD *)(i + 8) )
  {
    v4 = i - 16;
    v5 = (_DWORD *)(i - 16 + 8);
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *v5 ^= *(_DWORD *)(a1 + 136);
    result = 256;
    if ( *(_WORD *)v5 <= 0x100u )
    {
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        *(_BYTE *)(v4 + 11) = *(_BYTE *)(i - 16 + 8) ^ *(_BYTE *)(i - 16 + 9) ^ *(_BYTE *)(i - 16 + 10);
        result = *(unsigned int *)(a1 + 136);
        *v5 ^= result;
      }
      return result;
    }
    if ( (*(_BYTE *)(v4 + 10) & 8) != 0 )
    {
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        *(_BYTE *)(v4 + 11) = *(_BYTE *)(i - 16 + 8) ^ *(_BYTE *)(i - 16 + 9) ^ *(_BYTE *)(i - 16 + 10);
        result = *(unsigned int *)(a1 + 136);
        *v5 ^= result;
      }
    }
    else
    {
      result = RtlpDecommitBlock(a1);
    }
  }
  return result;
}


// ==================== 0x18000f924: RtlpCommitBlock ====================
char __fastcall RtlpCommitBlock(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 *v5; // r9
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // r9
  int HeapProtection; // eax
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  char *v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = nullptr;
  v15 = 0;
  RtlpGetFreeBlockInsidePageBoundaries(a1, a2, &v16, &v15);
  v5 = (__int64 *)(a1 + 376);
  v6 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672);
  v7 = *(_QWORD *)(a1 + 376);
  if ( v7 != 0 || (v7 = qword_180028D98, v5 = &qword_180028D98, qword_180028D98 != 0) )
  {
    v4 = v15;
    if ( v6 + v15 > v7 )
    {
      v8 = v5[1];
      if ( v8 != 0 )
        RtlpLogHeapFailure(21, a1, 0, v8, v15, *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672));
      goto LABEL_6;
    }
  }
  HeapProtection = RtlpGetHeapProtection(a1, v6, v4, v5);
  if ( (int)ZwAllocateVirtualMemory(-1, &v16, 0, &v15, 4096, HeapProtection) < 0 )
  {
LABEL_6:
    ++*(_DWORD *)(a1 + 644);
    return 0;
  }
  v11 = *(_QWORD *)(a1 + 672);
  v12 = v15;
  --*(_DWORD *)(a1 + 668);
  ++*(_DWORD *)(a1 + 632);
  *(_QWORD *)(a1 + 672) = v11 - v12;
  if ( (*(_BYTE *)(a2 + 10) & 4) != 0 )
  {
    v13 = v16;
    v14 = v12 >> 2;
    if ( v14 != 0 )
    {
      if ( ((unsigned __int8)v16 & 4) == 0 )
        goto LABEL_13;
      *(_DWORD *)v16 = -17891602;
      if ( --v14 != 0 )
      {
        v13 += 4;
LABEL_13:
        memset64(v13, 0xFEEEFEEEFEEEFEEEuLL, v14 >> 1);
        if ( (v14 & 1) != 0 )
          *(_DWORD *)&v13[4 * v14 - 4] = -17891602;
      }
    }
  }
  *(_BYTE *)(a2 + 10) &= 0x17u;
  return 1;
}


// ==================== 0x18000fa70: RtlpCreateHeap ====================
__int64 __fastcall RtlpCreateHeap(int a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int128 *a6)
{
  unsigned int NtGlobalFlag; // r12d
  __int64 v10; // rsi
  int v11; // ecx
  int v12; // r8d
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  int v16; // r14d
  _PEB *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r8
  __int64 v23; // rdi
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rax
  __int64 v27; // rtt
  unsigned __int64 v28; // rdx
  __int64 v29; // r15
  __int64 v30; // r15
  __int64 v31; // rdi
  int v32; // r13d
  int v33; // r9d
  __int64 v34; // rcx
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned __int64 v42; // [rsp+40h] [rbp-1F8h] BYREF
  unsigned __int64 v43; // [rsp+48h] [rbp-1F0h] BYREF
  int v44; // [rsp+50h] [rbp-1E8h]
  unsigned __int64 v45; // [rsp+58h] [rbp-1E0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-1D8h] BYREF
  unsigned __int64 v47; // [rsp+68h] [rbp-1D0h] BYREF
  unsigned __int64 v48; // [rsp+70h] [rbp-1C8h] BYREF
  __int64 v49; // [rsp+78h] [rbp-1C0h]
  __int64 v50; // [rsp+80h] [rbp-1B8h] BYREF
  __int128 v51; // [rsp+90h] [rbp-1A8h] BYREF
  __int128 v52; // [rsp+A0h] [rbp-198h]
  __int128 v53; // [rsp+B0h] [rbp-188h]
  __int128 v54; // [rsp+C0h] [rbp-178h]
  __int128 v55; // [rsp+D0h] [rbp-168h]
  __int128 v56; // [rsp+E0h] [rbp-158h]
  __int128 v57; // [rsp+F0h] [rbp-148h]
  __int128 v58; // [rsp+100h] [rbp-138h]
  __int128 v59; // [rsp+110h] [rbp-128h]
  __int128 v60; // [rsp+120h] [rbp-118h]
  __int128 v61; // [rsp+130h] [rbp-108h]
  __int128 v62; // [rsp+140h] [rbp-F8h]
  char ProcessInformation[8]; // [rsp+150h] [rbp-E8h] BYREF
  __int64 v64; // [rsp+158h] [rbp-E0h]
  __int64 v65; // [rsp+160h] [rbp-D8h]

  v50 = 0;
  NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v44 = 0;
  v48 = 0;
  memset$thunk$772440563353939046(ProcessInformation, 0, 0xB0u);
  v42 = 0;
  v10 = 0;
  if ( (a1 & 0x100) != 0 || (a1 & 0x200) != 0 )
    goto LABEL_52;
  if ( (a1 & 0x10000000) == 0 && (a1 & 0xFFF80C00) != 0 )
    a1 &= 0x7F3FFu;
  memset$thunk$772440563353939046(&v51, 0, 0x60u);
  if ( a6 != nullptr && *(_DWORD *)a6 == 96 )
  {
    v51 = *a6;
    v52 = a6[1];
    v53 = a6[2];
    v54 = a6[3];
    v55 = a6[4];
    v56 = a6[5];
  }
  v11 = a1 | 0x20;
  if ( (NtGlobalFlag & 0x10) == 0 )
    v11 = a1;
  v12 = v11 | 0x40;
  if ( (NtGlobalFlag & 0x20) == 0 )
    v12 = v11;
  v13 = v12 | 0x80;
  if ( (NtGlobalFlag & 0x200000) == 0 )
    v13 = v12;
  v14 = v13 | 0x40000000;
  if ( (NtGlobalFlag & 0x40) == 0 )
    v14 = v13;
  v15 = v14 | 0x20000000;
  if ( (NtGlobalFlag & 0x80) == 0 )
    v15 = v14;
  v16 = v15 | 0x8000000;
  if ( (NtGlobalFlag & 0x1000) == 0 )
    v16 = v15;
  v17 = NtCurrentPeb();
  if ( *((_QWORD *)&v51 + 1) == 0 )
    *((_QWORD *)&v51 + 1) = v17->HeapSegmentReserve;
  if ( (_QWORD)v52 == 0 )
    *(_QWORD *)&v52 = v17->HeapSegmentCommit;
  if ( *((_QWORD *)&v52 + 1) == 0 )
    *((_QWORD *)&v52 + 1) = v17->HeapDeCommitFreeBlockThreshold;
  if ( (_QWORD)v53 == 0 )
    *(_QWORD *)&v53 = v17->HeapDeCommitTotalFreeThreshold;
  v18 = qword_180028D50;
  if ( qword_180028D50 == 0 )
  {
    if ( NtQueryInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PROCESSINFOCLASS)86,
           ProcessInformation,
           0xB0u,
           nullptr) < 0 )
      goto LABEL_52;
    qword_180028D60 = v64;
    v18 = v64 + v65;
    qword_180028D50 = v64 + v65;
  }
  if ( *((_QWORD *)&v53 + 1) == 0 )
    *((_QWORD *)&v53 + 1) = v18 - qword_180028D60 - 4096;
  v19 = v54;
  if ( (unsigned __int64)(v54 - 1) > 0xFEFFF )
    v19 = 1044480;
  *(_QWORD *)&v54 = v19;
  if ( a4 != 0 )
    v20 = (a4 + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
  else
    v20 = 0x2000;
  v48 = v20;
  if ( a3 != 0 )
    v21 = (a3 + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
  else
    v21 = (v20 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  v43 = v21;
  v22 = v20;
  if ( v20 > v21 )
  {
    v20 = v21;
    v48 = v21;
    v22 = v21;
  }
  if ( (v16 & 2) != 0 )
  {
    v49 = 4096;
    v44 = 2;
    if ( v21 - 4096 < v22 )
    {
      v21 = (v21 + 69631) & 0xFFFFFFFFFFFF0000uLL;
      v43 = v21;
    }
  }
  else
  {
    v49 = 0;
  }
  if ( v20 == 0 || v21 == 0 )
    goto LABEL_52;
  v46 = 0;
  if ( *((_QWORD *)&v55 + 1) != 0 )
    goto LABEL_51;
  v25 = ((((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
        ^ qword_180028DC0
        ^ ((unsigned __int64)qword_180028DC0 >> 12)) >> 27)
      ^ ((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
      ^ qword_180028DC0
      ^ ((unsigned __int64)qword_180028DC0 >> 12);
  v27 = qword_180028DC0;
  v26 = _InterlockedCompareExchange64(&qword_180028DC0, v25, qword_180028DC0);
  if ( v27 != v26 )
  {
    do
    {
      v28 = v26;
      v25 = ((((v26 ^ (v26 >> 12)) << 25) ^ v26 ^ (v26 >> 12)) >> 27) ^ ((v26 ^ (v26 >> 12)) << 25) ^ v26 ^ (v26 >> 12);
      v26 = _InterlockedCompareExchange64(&qword_180028DC0, v25, v26);
    }
    while ( v26 != v28 );
  }
  v45 = (unsigned __int64)((-3 * (_BYTE)v25) & 0x1F) << 16;
  v47 = v43 + v45;
  if ( v43 + v45 < v43 )
  {
    v47 = v43;
    v45 = 0;
  }
  if ( (int)ZwAllocateVirtualMemory(-1, &v46, 0, &v47, 0x2000, (v16 & 0x40000) != 0 ? 64 : 4) < 0 )
    goto LABEL_51;
  v29 = v46;
  v42 = v46;
  v43 = v47;
  if ( v45 != 0 )
  {
    ZwFreeVirtualMemory(-1, &v46, &v45, 0x8000);
    v29 = v45 + v46;
    v42 = v45 + v46;
    v43 = v47 - v45;
  }
  v50 = v29;
  if ( (int)ZwAllocateVirtualMemory(-1, &v50, 0, &v48, 4096, (v16 & 0x40000) != 0 ? 64 : 4) < 0 )
    goto LABEL_51;
  v30 = v48 + v29;
  v31 = v42 + 712;
  v32 = 32 * !(v16 & 1);
  *(_WORD *)(v42 + 8) = (unsigned int)(v32 + 720) >> 4;
  *(_BYTE *)(v42 + 10) = 1;
  *(_BYTE *)(v42 + 15) = 1;
  *(_DWORD *)(v42 + 152) = -285217025;
  *(_DWORD *)(v42 + 112) = v16 & 0xEFFFFFFF;
  *(_DWORD *)(v42 + 144) = 0;
  memset$thunk$772440563353939046((void *)(v42 + 568), 0, 0x80u);
  RtlpCreateHeapEncoding(v42);
  *(_DWORD *)(v42 + 656) = 1;
  v34 = v42;
  if ( (*(_DWORD *)(v42 + 112) & 0x8000000) != 0 )
  {
    *(_DWORD *)(v42 + 144) = 0;
    *(_DWORD *)(v42 + 112) &= ~0x40u;
    v34 = v42;
  }
  *(_DWORD *)(v34 + 116) = v16 & 0x6001007D;
  *(_WORD *)(v42 + 210) = v31 - v42;
  *(_QWORD *)(v42 + 216) = 0;
  v35 = (_QWORD *)(v42 + 336);
  *(_QWORD *)(v42 + 344) = v42 + 336;
  *v35 = v35;
  v36 = (_QWORD *)(v42 + 272);
  *(_QWORD *)(v42 + 280) = v42 + 272;
  *v36 = v36;
  v37 = (_QWORD *)(v42 + 288);
  *(_QWORD *)(v42 + 296) = v42 + 288;
  *v37 = v37;
  v38 = (_QWORD *)(v42 + 240);
  *(_QWORD *)(v42 + 248) = v42 + 240;
  *v38 = v38;
  v10 = 0;
  if ( (v16 & 1) == 0 )
  {
    v10 = v31;
    if ( (int)RtlInitializeCriticalSectionEx(v31, 0, 0x10000000) >= 0 )
    {
      v31 += 40;
      goto LABEL_71;
    }
LABEL_51:
    v10 = 0;
    goto LABEL_52;
  }
LABEL_71:
  *(_QWORD *)(v42 + 352) = v10;
  *(_DWORD *)(v42 + 120) |= 0x80000000;
  if ( (unsigned __int8)RtlpInitializeHeapSegment(v42, v42, v32 + 1824, v33, v44, v50, v30, v50 + v43 - v49) == 0 )
    goto LABEL_52;
  *(_DWORD *)(v31 + 8) = 128;
  *(_QWORD *)(v31 + 40) = v31 + 56;
  *(_QWORD *)(v31 + 32) = v42 + 336;
  *(_QWORD *)(v31 + 48) = v31 + 72;
  RtlpPopulateListIndex(v42, v31);
  *(_WORD *)(v42 + 208) = 0;
  *(_QWORD *)(v42 + 160) = *((_QWORD *)&v51 + 1);
  *(_QWORD *)(v42 + 168) = v52;
  *(_QWORD *)(v42 + 176) = *((_QWORD *)&v52 + 1) >> 4;
  *(_QWORD *)(v42 + 184) = (unsigned __int64)v53 >> 4;
  *(_QWORD *)(v42 + 200) = *((_QWORD *)&v53 + 1);
  *(_DWORD *)(v42 + 148) = (unsigned __int64)(v54 + 15) >> 4;
  *(_QWORD *)(v42 + 360) = RtlpHeapKey;
  *(_DWORD *)(v42 + 696) = 4;
  *(_QWORD *)(v42 + 704) = 2088960;
  v39 = RtlpDisableHeapLookaside & 1;
  if ( (RtlpDisableHeapLookaside & 1) != 0 )
    *(_DWORD *)(v42 + 120) = 1;
  *(_QWORD *)(v42 + 256) = 31;
  *(_QWORD *)(v42 + 264) = -16;
  v40 = v42;
  if ( (*(_BYTE *)(v42 + 112) & 0x20) != 0 )
  {
    *(_QWORD *)(v42 + 256) += 16LL;
    v40 = v42;
  }
  *(_QWORD *)(v40 + 408) = 0;
  *(_WORD *)(v42 + 416) = 0;
  *(_BYTE *)(v42 + 418) = 0;
  *(_BYTE *)(v42 + 419) = 0;
  *(_QWORD *)(v42 + 320) = 0;
  if ( (v16 & 3) == 2 && v39 == 0 )
  {
    *(_QWORD *)(v42 + 424) = RtlAllocateHeap(v42, 0x80000Au, 256);
    v41 = *(_QWORD *)(v42 + 424);
    if ( v41 != 0 )
    {
      *(_BYTE *)(v41 - 1) = 1;
      *(_WORD *)(v42 + 432) = 128;
      goto LABEL_80;
    }
LABEL_52:
    v23 = 0;
    goto LABEL_53;
  }
LABEL_80:
  *(_BYTE *)(v42 + 563) = 0;
  if ( (int)RtlpProcessHeapsInsert(v42) < 0 )
    goto LABEL_52;
  *(_DWORD *)(v42 + 120) &= ~0x80000000;
  v23 = v42;
  v42 = 0;
  v10 = 0;
LABEL_53:
  if ( v10 != 0 )
  {
    *(_OWORD *)v10 = 0;
    *(_OWORD *)(v10 + 16) = 0;
    *(_QWORD *)(v10 + 32) = 0;
  }
  if ( v42 != 0 )
  {
    v43 = 0;
    ZwFreeVirtualMemory(-1, &v42, &v43, 0x8000);
  }
  return v23;
}


// ==================== 0x18001035c: RtlpCreateHeapEncoding ====================
void __fastcall RtlpCreateHeapEncoding(__int64 a1, __int64 a2, __int64 a3)
{
  int RandomValue64; // eax
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int16 v8; // ax
  __int64 v9; // r9
  __int16 v10; // r10

  if ( (*(_BYTE *)(a1 + 120) & 2) == 0 && (*(_DWORD *)(a1 + 112) & 0x4000000) == 0 )
  {
    *(_DWORD *)(a1 + 136) = 0;
    *(_BYTE *)(a1 + 138) = 16;
    *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 136);
    RandomValue64 = RtlpHeapGenerateRandomValue64(a1, a2, a3, a1);
    *(_DWORD *)(v4 + 136) |= RandomValue64;
    v8 = RtlpHeapGenerateRandomValue64(v6, v5, v7, v4);
    *(_WORD *)(v9 + 140) = v8;
    *(_WORD *)(v9 + 142) = v10;
  }
}


// ==================== 0x1800103bc: RtlpCreateSplitBlock ====================
char __fastcall RtlpCreateSplitBlock(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int16 a6, __int64 a7)
{
  unsigned __int64 v9; // rdi
  __int64 v10; // rdi
  unsigned __int16 *v11; // r14
  __int64 *v12; // r12
  __int64 v13; // r8
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 **v17; // rdx
  unsigned __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // r9
  char v21; // al
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r15
  _QWORD *v24; // rdi
  _QWORD *Entry; // r8
  int v26; // ecx
  int v27; // eax
  __int64 *v28; // rax
  _QWORD *v29; // rdi
  __int64 **v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r8
  _DWORD *v33; // r8
  unsigned __int64 v34; // rdx
  _QWORD *v35; // rdi
  _QWORD *v36; // r8
  int v37; // ecx
  int v38; // eax
  __int64 *v39; // rax
  _QWORD *v41; // rdi
  _QWORD *v42; // r8
  int v43; // ecx
  int v44; // eax
  __int64 *v45; // rax
  _DWORD *v46; // r8
  unsigned __int64 v47; // rdx
  _QWORD *v48; // rdi
  _QWORD *v49; // r8
  int v50; // ecx
  int v51; // eax
  __int64 *v52; // rax
  _QWORD *v53; // rdi
  __int64 **v54; // rdx
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // r8
  int v57; // [rsp+20h] [rbp-38h]
  __int64 v58; // [rsp+28h] [rbp-30h]
  int v59; // [rsp+78h] [rbp+20h]

  *(_BYTE *)(a3 + 15) = 0;
  *(_BYTE *)(a3 + 10) = a4;
  *(_WORD *)(a3 + 12) = *(_WORD *)(a1 + 140) ^ a6;
  v59 = 0;
  if ( *(_QWORD *)(a2 + 40) == a2 )
  {
    LOBYTE(v9) = 0;
  }
  else
  {
    v9 = ((unsigned __int64)(a3 - a2) >> 16) + 1;
    if ( v9 >= 0xFE )
      RtlpLogHeapFailure(3, *(_QWORD *)(a2 + 40), a3, a2, 0, 0);
  }
  *(_BYTE *)(a3 + 14) = v9;
  v10 = a3 + 16 * a7;
  *(_BYTE *)(a3 + 11) = 0;
  *(_WORD *)(a3 + 8) = a7;
  v11 = (unsigned __int16 *)(v10 + 8);
  while ( ((*(_BYTE *)(v10 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) == 0 )
  {
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      v11 = (unsigned __int16 *)(v10 + 8);
      *(_DWORD *)(v10 + 8) ^= *(_DWORD *)(a1 + 136);
    }
    v12 = *(__int64 **)(v10 + 24);
    v13 = v10 + 16;
    v14 = *(_QWORD *)(v10 + 16);
    v15 = *v12;
    v16 = *(_QWORD *)(v14 + 8);
    if ( *v12 == v16 && v15 == v13 )
    {
      *(_QWORD *)(a1 + 192) -= *v11;
      v17 = *(__int64 ***)(a1 + 312);
      if ( v17 != nullptr )
      {
        while ( 1 )
        {
          v18 = *((unsigned int *)v17 + 2);
          if ( *v11 < v18 )
            break;
          if ( *v17 == nullptr )
          {
            v19 = v18 - 1;
            goto LABEL_17;
          }
          v17 = (__int64 **)*v17;
        }
        v19 = *v11;
LABEL_17:
        LOBYTE(v13) = 1;
        RtlpHeapRemoveListEntry(a1, (_DWORD)v17, v13, v10 + 16, v19, *v11);
      }
      *v12 = v14;
      *(_QWORD *)(v14 + 8) = v12;
      if ( (*(_BYTE *)(v10 + 10) & 8) == 0 || RtlpCommitBlock(a1, a3 + 16 * a7) != 0 )
      {
        if ( a5 != 0 )
        {
          v21 = *(_BYTE *)(v10 + 10);
          if ( (v21 & 4) != 0 )
          {
            v22 = 16LL * *(unsigned __int16 *)(v10 + 8) - 32;
            if ( (v21 & 2) != 0 && v22 > 4 )
              v22 = 16LL * *(unsigned __int16 *)(v10 + 8) - 36;
            RtlCompareMemoryUlong(v10 + 32, v22, 4277075694LL);
          }
        }
        *(_BYTE *)(a3 + 10) = *(_BYTE *)(v10 + 10);
        v23 = *(unsigned __int16 *)(v10 + 8) + a7;
        if ( v23 > 0xFF00 )
        {
          RtlpInsertFreeBlock(a1, a3, v23);
          return 1;
        }
        *(_WORD *)(a3 + 8) = v23;
        *(_WORD *)(a3 + 16 * v23 + 12) = *(_WORD *)(a1 + 140) ^ v23;
        *(_BYTE *)(a3 + 15) = 0;
        if ( a5 == 0 )
        {
          *(_BYTE *)(a3 + 10) = 0;
          v24 = (_QWORD *)(a1 + 336);
          if ( *(_QWORD *)(a1 + 312) != 0 )
            Entry = (_QWORD *)RtlpFindEntry(a1, (unsigned __int16)v23);
          else
            Entry = (_QWORD *)*v24;
          if ( v24 != Entry )
          {
            v26 = *(_DWORD *)(a1 + 124);
            do
            {
              if ( v26 != 0 )
              {
                v27 = *((_DWORD *)Entry - 2);
                v26 = *(_DWORD *)(a1 + 124);
                if ( (v27 & v26) != 0 )
                  v27 ^= *(_DWORD *)(a1 + 136);
              }
              else
              {
                LOWORD(v27) = *((_WORD *)Entry - 4);
              }
              if ( (unsigned __int16)v23 <= (unsigned __int64)(unsigned __int16)v27 )
                break;
              Entry = (_QWORD *)*Entry;
            }
            while ( v24 != Entry );
          }
          v28 = (__int64 *)Entry[1];
          v29 = (_QWORD *)(a3 + 16);
          if ( (_QWORD *)*v28 == Entry )
          {
            *v29 = Entry;
            *(_QWORD *)(a3 + 24) = v28;
            *v28 = (__int64)v29;
            Entry[1] = v29;
          }
          else
          {
            RtlpLogHeapFailure(13, 0, (_DWORD)Entry, 0, *v28, 0);
          }
          *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(a3 + 8);
          v30 = *(__int64 ***)(a1 + 312);
          if ( v30 != nullptr )
          {
            v31 = *(unsigned __int16 *)(a3 + 8);
            while ( 1 )
            {
              v32 = *((unsigned int *)v30 + 2);
              if ( v31 < v32 )
                goto LABEL_78;
              if ( *v30 == nullptr )
                goto LABEL_77;
              v30 = (__int64 **)*v30;
            }
          }
LABEL_80:
          if ( *(_DWORD *)(a1 + 124) != 0 )
          {
            *(_BYTE *)(a3 + 11) = *(_BYTE *)(a3 + 8) ^ *(_BYTE *)(a3 + 9) ^ *(_BYTE *)(a3 + 10);
            *(_DWORD *)(a3 + 8) ^= *(_DWORD *)(a1 + 136);
          }
          return 1;
        }
        *(_BYTE *)(a3 + 10) &= 0xF0u;
        if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
        {
          v33 = (_DWORD *)(a3 + 32);
          v34 = (16 * (unsigned __int64)(unsigned __int16)v23 - 32) >> 2;
          if ( v34 != 0 )
          {
            if ( ((unsigned __int8)v33 & 4) != 0 )
            {
              --v34;
              *v33 = -17891602;
              v33 = (_DWORD *)(a3 + 36);
            }
            memset64(v33, 0xFEEEFEEEFEEEFEEEuLL, v34 >> 1);
            if ( (v34 & 1) != 0 )
              v33[v34 - 1] = -17891602;
          }
          *(_BYTE *)(a3 + 10) |= 4u;
        }
        v35 = (_QWORD *)(a1 + 336);
        if ( *(_QWORD *)(a1 + 312) != 0 )
          v36 = (_QWORD *)RtlpFindEntry(a1, (unsigned __int16)v23);
        else
          v36 = (_QWORD *)*v35;
        if ( v35 != v36 )
        {
          v37 = *(_DWORD *)(a1 + 124);
          do
          {
            if ( v37 != 0 )
            {
              v38 = *((_DWORD *)v36 - 2);
              v37 = *(_DWORD *)(a1 + 124);
              if ( (v38 & v37) != 0 )
                v38 ^= *(_DWORD *)(a1 + 136);
            }
            else
            {
              LOWORD(v38) = *((_WORD *)v36 - 4);
            }
            if ( (unsigned __int16)v23 <= (unsigned __int64)(unsigned __int16)v38 )
              break;
            v36 = (_QWORD *)*v36;
          }
          while ( v35 != v36 );
        }
        v39 = (__int64 *)v36[1];
        v29 = (_QWORD *)(a3 + 16);
        if ( (_QWORD *)*v39 == v36 )
        {
          *v29 = v36;
          *(_QWORD *)(a3 + 24) = v39;
          *v39 = (__int64)v29;
          v36[1] = v29;
        }
        else
        {
          RtlpLogHeapFailure(13, 0, (_DWORD)v36, 0, *v39, 0);
        }
        *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(a3 + 8);
        v30 = *(__int64 ***)(a1 + 312);
        if ( v30 == nullptr )
          goto LABEL_80;
        v31 = *(unsigned __int16 *)(a3 + 8);
        while ( 1 )
        {
          v32 = *((unsigned int *)v30 + 2);
          if ( v31 < v32 )
            break;
          if ( *v30 == nullptr )
          {
LABEL_77:
            LODWORD(v31) = v32 - 1;
            break;
          }
          v30 = (__int64 **)*v30;
        }
LABEL_78:
        v58 = *(unsigned __int16 *)(a3 + 8);
        v57 = v31;
LABEL_79:
        LOBYTE(v32) = 1;
        RtlpHeapAddListEntry(a1, (_DWORD)v30, v32, (_DWORD)v29, v57, v58);
        goto LABEL_80;
      }
      LOBYTE(v20) = 1;
      RtlpDeCommitFreeBlock(a1, a3 + 16 * a7, *v11, v20);
    }
    else
    {
      RtlpLogHeapFailure(13, a1, v13, v16, v15, 0);
      v11 = (unsigned __int16 *)(v10 + 8);
    }
    if ( v59 != 0 )
      return 0;
    v59 = 1;
  }
  *(_WORD *)(v10 + 12) = *(_WORD *)(a1 + 140) ^ a7;
  *(_BYTE *)(a3 + 15) = 0;
  if ( a5 == 0 )
  {
    *(_BYTE *)(a3 + 10) = 0;
    v41 = (_QWORD *)(a1 + 336);
    if ( *(_QWORD *)(a1 + 312) != 0 )
      v42 = (_QWORD *)RtlpFindEntry(a1, (unsigned __int16)a7);
    else
      v42 = (_QWORD *)*v41;
    if ( v41 != v42 )
    {
      v43 = *(_DWORD *)(a1 + 124);
      do
      {
        if ( v43 != 0 )
        {
          v44 = *((_DWORD *)v42 - 2);
          v43 = *(_DWORD *)(a1 + 124);
          if ( (v44 & v43) != 0 )
            v44 ^= *(_DWORD *)(a1 + 136);
        }
        else
        {
          LOWORD(v44) = *((_WORD *)v42 - 4);
        }
        if ( (unsigned __int16)a7 <= (unsigned __int64)(unsigned __int16)v44 )
          break;
        v42 = (_QWORD *)*v42;
      }
      while ( v41 != v42 );
    }
    v45 = (__int64 *)v42[1];
    v29 = (_QWORD *)(a3 + 16);
    if ( (_QWORD *)*v45 == v42 )
    {
      *v29 = v42;
      *(_QWORD *)(a3 + 24) = v45;
      *v45 = (__int64)v29;
      v42[1] = v29;
    }
    else
    {
      RtlpLogHeapFailure(13, 0, (_DWORD)v42, 0, *v45, 0);
    }
    *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(a3 + 8);
    v30 = *(__int64 ***)(a1 + 312);
    if ( v30 == nullptr )
      goto LABEL_80;
    while ( 1 )
    {
      v32 = *((unsigned int *)v30 + 2);
      if ( *(unsigned __int16 *)(a3 + 8) < v32 )
        break;
      if ( *v30 == nullptr )
      {
        LODWORD(v32) = v32 - 1;
        goto LABEL_105;
      }
      v30 = (__int64 **)*v30;
    }
    LODWORD(v32) = *(unsigned __int16 *)(a3 + 8);
LABEL_105:
    v58 = *(unsigned __int16 *)(a3 + 8);
    v57 = v32;
    goto LABEL_79;
  }
  *(_BYTE *)(a3 + 10) &= 0xF0u;
  if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
  {
    v46 = (_DWORD *)(a3 + 32);
    v47 = (16 * (unsigned __int64)(unsigned __int16)a7 - 32) >> 2;
    if ( v47 != 0 )
    {
      if ( ((unsigned __int8)v46 & 4) != 0 )
      {
        --v47;
        *v46 = -17891602;
        v46 = (_DWORD *)(a3 + 36);
      }
      memset64(v46, 0xFEEEFEEEFEEEFEEEuLL, v47 >> 1);
      if ( (v47 & 1) != 0 )
        v46[v47 - 1] = -17891602;
    }
    *(_BYTE *)(a3 + 10) |= 4u;
  }
  v48 = (_QWORD *)(a1 + 336);
  if ( *(_QWORD *)(a1 + 312) != 0 )
    v49 = (_QWORD *)RtlpFindEntry(a1, (unsigned __int16)a7);
  else
    v49 = (_QWORD *)*v48;
  if ( v48 != v49 )
  {
    v50 = *(_DWORD *)(a1 + 124);
    do
    {
      if ( v50 != 0 )
      {
        v51 = *((_DWORD *)v49 - 2);
        v50 = *(_DWORD *)(a1 + 124);
        if ( (v51 & v50) != 0 )
          v51 ^= *(_DWORD *)(a1 + 136);
      }
      else
      {
        LOWORD(v51) = *((_WORD *)v49 - 4);
      }
      if ( (unsigned __int16)a7 <= (unsigned __int64)(unsigned __int16)v51 )
        break;
      v49 = (_QWORD *)*v49;
    }
    while ( v48 != v49 );
  }
  v52 = (__int64 *)v49[1];
  v53 = (_QWORD *)(a3 + 16);
  if ( (_QWORD *)*v52 == v49 )
  {
    *v53 = v49;
    *(_QWORD *)(a3 + 24) = v52;
    *v52 = (__int64)v53;
    v49[1] = v53;
  }
  else
  {
    RtlpLogHeapFailure(13, 0, (_DWORD)v49, 0, *v52, 0);
  }
  *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(a3 + 8);
  v54 = *(__int64 ***)(a1 + 312);
  if ( v54 != nullptr )
  {
    v55 = *(unsigned __int16 *)(a3 + 8);
    while ( 1 )
    {
      v56 = *((unsigned int *)v54 + 2);
      if ( v55 < v56 )
        break;
      if ( *v54 == nullptr )
      {
        LODWORD(v55) = v56 - 1;
        break;
      }
      v54 = (__int64 **)*v54;
    }
    LOBYTE(v56) = 1;
    RtlpHeapAddListEntry(a1, (_DWORD)v54, v56, a3 + 16, v55, *(unsigned __int16 *)(a3 + 8));
  }
  if ( *(_DWORD *)(a1 + 124) != 0 )
  {
    *(_BYTE *)(a3 + 11) = *(_BYTE *)(a3 + 8) ^ *(_BYTE *)(a3 + 9) ^ *(_BYTE *)(a3 + 10);
    *(_DWORD *)(a3 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  return 1;
}


// ==================== 0x180010ac0: RtlpCreateUCREntry ====================
__int64 *__fastcall RtlpCreateUCREntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // rbx
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  __int64 v12; // rax
  bool v13; // cc
  unsigned __int64 v14; // rax

  *(_QWORD *)(a3 + 40) = a4;
  v6 = a3 - 16;
  *(_BYTE *)(v6 + 15) = 3;
  *(_QWORD *)(a3 + 32) = a3 + 48;
  *(_DWORD *)(v6 + 8) = 65540;
  v10 = *(_QWORD *)(a2 + 40);
  if ( v10 == a2 )
  {
    LOBYTE(v11) = 0;
  }
  else
  {
    v11 = ((unsigned __int64)(v6 - a2) >> 16) + 1;
    if ( v11 >= 0xFE )
      RtlpLogHeapFailure(3, v10, a3 - 16, a2, 0, 0);
  }
  *(_BYTE *)(v6 + 14) = v11;
  if ( a5 != v6 )
    *(_WORD *)(v6 + 12) = *(_WORD *)(a1 + 140);
  if ( *(_DWORD *)(a1 + 124) != 0 )
  {
    *(_BYTE *)(v6 + 11) = *(_BYTE *)(v6 + 8) ^ *(_BYTE *)(v6 + 9) ^ *(_BYTE *)(v6 + 10);
    *(_DWORD *)(v6 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  RtlpInsertUCRBlock(a1, a3);
  ++*(_DWORD *)(a2 + 84);
  *(_DWORD *)(a2 + 80) += *(_QWORD *)(a3 + 40) >> 12;
  v12 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a3 + 40);
  v13 = ++*(_DWORD *)(a1 + 612) <= 0xAu;
  *(_QWORD *)(a1 + 576) = v12;
  if ( !v13 && *(_QWORD *)(a1 + 320) == 0 && (*(_DWORD *)(a1 + 112) & 3) == 2 && (RtlpDisableHeapLookaside & 1) == 0 )
    *(_DWORD *)(a1 + 120) |= 0x10000000u;
  v14 = *(_QWORD *)(a3 + 40);
  if ( v14 >= 0xFF000 )
    *(_QWORD *)(a1 + 584) += v14;
  *a6 = (v6 - a5) >> 4;
  return a6;
}


// ==================== 0x180010c10: RtlpDeCommitFreeBlock ====================
unsigned __int64 __fastcall RtlpDeCommitFreeBlock(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  char v4; // si
  bool v5; // zf
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // rbx
  char v9; // r12
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r15
  unsigned __int64 v13; // rdi
  unsigned __int64 result; // rax
  __int64 v15; // r14
  __int64 v16; // r8
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  _QWORD *i; // rcx
  _QWORD *v22; // r13
  char v23; // r10
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  __int64 v26; // r13
  __int64 v27; // rdi
  __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  _BYTE *v33; // r13
  __int64 v34; // rdi
  unsigned __int64 v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // r8
  unsigned __int64 v38; // [rsp+30h] [rbp-40h] BYREF
  __int64 v39; // [rsp+38h] [rbp-38h]
  __int64 v40; // [rsp+40h] [rbp-30h]
  __int64 v41; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-20h] BYREF
  __int64 v43; // [rsp+58h] [rbp-18h] BYREF
  __int64 v44; // [rsp+60h] [rbp-10h]
  unsigned __int64 v45; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v46; // [rsp+C0h] [rbp+50h] BYREF
  char v47; // [rsp+C8h] [rbp+58h]

  v47 = a4;
  v46 = a3;
  v4 = 0;
  v5 = RtlpHeapKey == *(_QWORD *)(a1 + 360);
  v6 = a3;
  v7 = a2;
  v42 = 0;
  v8 = a1;
  v39 = 0;
  v9 = 0;
  if ( !v5 )
    return RtlpInsertFreeBlock(a1, a2, a3);
  if ( a4 != 0 )
  {
    v5 = (*(_BYTE *)(a2 + 10) & 8) == 0;
    v41 = 0;
    v43 = 0;
    if ( !v5 )
    {
      --*(_DWORD *)(a1 + 668);
      if ( (unsigned __int8)RtlpGetFreeBlockInsidePageBoundaries(a1, a2, &v43, &v41) != 0 )
        *(_QWORD *)(v8 + 672) -= v41;
    }
    v12 = v7;
  }
  else
  {
    if ( a3 < *(_QWORD *)(a1 + 176) )
      return RtlpInsertFreeBlock(a1, a2, a3);
    v10 = a3 + *(_QWORD *)(a1 + 192);
    if ( v10 < *(_QWORD *)(a1 + 184) || v10 < *(_QWORD *)(a1 + 576) >> (*(_BYTE *)(a1 + 696) + 4) )
    {
      a2 = v7;
LABEL_39:
      a1 = v8;
      return RtlpInsertFreeBlock(a1, a2, a3);
    }
    v11 = RtlpCoalesceFreeBlocks(a1, v7, &v46, 0);
    v6 = v46;
    v12 = v11;
    if ( (unsigned __int64)(v46 - 257) <= 0xFDFF )
    {
      RtlpInsertFreeBlock(v8, v11, v46);
      v13 = *(_QWORD *)(v8 + 576) - 16LL * *(_QWORD *)(v8 + 192);
      result = *(_QWORD *)(v8 + 680) >> 4;
      if ( v13 < *(_QWORD *)(v8 + 680) - result )
      {
        result = *(_QWORD *)(v8 + 688) >> 2;
        if ( v13 > *(_QWORD *)(v8 + 688) - result )
        {
          result = RtlpCollectFreeBlocks(v8);
          *(_QWORD *)(v8 + 688) = v13;
          *(_QWORD *)(v8 + 680) = v13;
        }
      }
      return result;
    }
  }
  if ( *(_BYTE *)(v7 + 14) != 0 )
    v15 = (v7 & 0xFFFFFFFFFFFF0000uLL) - ((unsigned __int64)*(unsigned __int8 *)(v7 + 14) << 16) + 0x10000;
  else
    v15 = v8;
  v16 = v12 + 16 * v6;
  v44 = v16;
  if ( *(_BYTE *)(v16 + 15) == 3 )
  {
    v17 = v16 + 16;
    RtlpRemoveUCRBlock(v8, v16 + 16);
    v18 = *(_QWORD *)(v17 + 40);
    v39 = *(_QWORD *)(v17 + 32);
    v40 = v18;
    --*(_DWORD *)(v15 + 84);
    *(_DWORD *)(v15 + 80) -= *(_QWORD *)(v17 + 40) >> 12;
    v19 = *(_QWORD *)(v17 + 40) + *(_QWORD *)(v8 + 576);
    --*(_DWORD *)(v8 + 612);
    *(_QWORD *)(v8 + 576) = v19;
    v20 = *(_QWORD *)(v17 + 40);
    if ( v20 >= 0xFF000 )
      *(_QWORD *)(v8 + 584) -= v20;
    v16 = v44;
    v9 = 1;
    v6 += (*(_QWORD *)(v17 + 40) >> 4) + 64LL;
    v46 = v6;
  }
  else
  {
    v40 = 0;
  }
  if ( *(_WORD *)(v8 + 140) != *(_WORD *)(v12 + 12) )
  {
    v23 = v47;
    goto LABEL_56;
  }
  v38 = v12;
  for ( i = *(_QWORD **)(v15 + 96); (_QWORD *)(v15 + 96) != i; i = (_QWORD *)*i )
  {
    v22 = i - 2;
    if ( i[2] + i[3] == v12 )
      goto LABEL_29;
  }
  v22 = nullptr;
LABEL_29:
  v23 = v47;
  if ( v47 != 0 && v22 == nullptr )
  {
LABEL_56:
    v29 = (v12 + 4159) & 0xFFFFFFFFFFFFF000uLL;
    v38 = v29;
    if ( v29 == v12 + 80 )
    {
      v29 += 4096LL;
      v38 = v29;
    }
    v30 = 16 * v6;
    if ( v9 == 0 )
      v30 -= 32;
    v31 = (v12 + v30) & 0xFFFFFFFFFFFFF000uLL;
    if ( v31 < v29 )
      goto LABEL_37;
    v32 = v31 - v29;
    v45 = v32;
    if ( v23 != 0 || *(_BYTE *)(v16 + 15) == 3 )
    {
      if ( v32 == 0 )
        goto LABEL_68;
    }
    else if ( v32 == 0 || v32 < *(_QWORD *)(v8 + 176) )
    {
LABEL_37:
      a3 = v6;
LABEL_38:
      a2 = v12;
      goto LABEL_39;
    }
    ++*(_DWORD *)(v8 + 620);
    if ( (int)ZwFreeVirtualMemory(-1, &v38, &v45, 0x4000) < 0 )
    {
LABEL_35:
      ++*(_DWORD *)(v8 + 636);
      if ( v9 != 0 )
      {
        RtlpCreateUCREntry(v8, v15, v39 - 48, v40, v12, &v46);
        v6 = v46;
      }
      goto LABEL_37;
    }
LABEL_68:
    if ( v9 == 0 )
    {
      v33 = (_BYTE *)(v38 + v45);
      v34 = 16 * v6;
      *(_WORD *)(v38 + v45 + 12) = *(_WORD *)(v8 + 140);
      if ( v34 + v12 == v45 + v38 )
      {
        if ( *(_DWORD *)(v8 + 124) != 0 )
        {
          v33[11] = v33[8] ^ v33[9] ^ v33[10];
          *((_DWORD *)v33 + 2) ^= *(_DWORD *)(v8 + 136);
        }
      }
      else
      {
        v33[15] = 0;
        v33[10] = 0;
        v35 = v12 + v34 - v45 - v38;
        v33[11] = 0;
        *((_WORD *)v33 + 4) = v35 >> 4;
        v36 = *(_QWORD *)(v15 + 40);
        if ( v36 != v15 )
        {
          if ( ((unsigned __int64)&v33[-v15] >> 16) + 1 >= 0xFE )
            RtlpLogHeapFailure(3, v36, (_DWORD)v33, v15, 0, 0);
          v4 = ((unsigned int)((_DWORD)v33 - v15) >> 16) + 1;
        }
        v37 = *((unsigned __int16 *)v33 + 4);
        v33[14] = v4;
        RtlpInsertFreeBlock(v8, v33, v37);
      }
    }
    RtlpCreateUCREntry(v8, v15, v38 - 48, v45, v12, (__int64 *)&v42);
    a3 = v42;
    goto LABEL_38;
  }
  v24 = 16 * v6;
  if ( v9 == 0 )
    v24 -= 32;
  v45 = ((v12 + v24) & 0xFFFFFFFFFFFFF000uLL) - v12;
  if ( v45 == 0 )
    goto LABEL_37;
  if ( (int)ZwFreeVirtualMemory(-1, &v38, &v45, 0x4000) < 0 )
    goto LABEL_35;
  ++*(_DWORD *)(v8 + 620);
  if ( v22[5] >= 0xFF000u )
    *(_QWORD *)(v8 + 584) -= v22[5];
  RtlpRemoveUCRBlock(v8, v22);
  v22[5] += v45;
  RtlpInsertUCRBlock(v8, v22);
  *(_DWORD *)(v15 + 80) += v45 >> 12;
  v25 = v45;
  *(_QWORD *)(v8 + 576) -= v45;
  result = v22[5];
  if ( result >= 0xFF000 )
    *(_QWORD *)(v8 + 584) += result;
  if ( v9 == 0 )
  {
    result = *(unsigned __int16 *)(v8 + 140);
    v26 = v25 + v38;
    v27 = 16 * v6;
    *(_WORD *)(v25 + v38 + 12) = result;
    if ( v27 + v12 != v45 + v38 )
    {
      *(_BYTE *)(v26 + 15) = 0;
      *(_BYTE *)(v26 + 10) = 0;
      *(_WORD *)(v26 + 8) = (v27 - v45) >> 4;
      *(_BYTE *)(v26 + 11) = 0;
      v28 = *(_QWORD *)(v15 + 40);
      if ( v28 != v15 )
      {
        if ( ((unsigned __int64)(v26 - v15) >> 16) + 1 >= 0xFE )
          RtlpLogHeapFailure(3, v28, v26, v15, 0, 0);
        v4 = ((unsigned int)(v26 - v15) >> 16) + 1;
      }
      a3 = *(unsigned __int16 *)(v26 + 8);
      a2 = v26;
      *(_BYTE *)(v26 + 14) = v4;
      goto LABEL_39;
    }
    if ( *(_DWORD *)(v8 + 124) != 0 )
    {
      *(_BYTE *)(v26 + 11) = *(_BYTE *)(v26 + 8) ^ *(_BYTE *)(v26 + 9) ^ *(_BYTE *)(v26 + 10);
      result = *(unsigned int *)(v8 + 136);
      *(_DWORD *)(v26 + 8) ^= result;
    }
  }
  return result;
}


// ==================== 0x1800111ec: RtlpDecommitBlock ====================
__int64 __fastcall RtlpDecommitBlock(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rsi
  _DWORD *v5; // r8
  unsigned __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  v3 = *(unsigned __int16 *)(a2 + 8);
  v4 = a1;
  v10 = v3;
  *(_BYTE *)(a2 + 10) &= 0xF8u;
  *(_BYTE *)(a2 + 15) = 0;
  if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
  {
    v5 = (_DWORD *)(a2 + 32);
    v6 = (unsigned __int64)(16 * v3 - 32) >> 2;
    if ( v6 != 0 )
    {
      if ( ((unsigned __int8)v5 & 4) != 0 )
      {
        --v6;
        *v5 = -17891602;
        v5 = (_DWORD *)(a2 + 36);
      }
      memset64(v5, 0xFEEEFEEEFEEEFEEEuLL, v6 >> 1);
      a1 = 0;
      if ( (v6 & 1) != 0 )
        v5[v6 - 1] = -17891602;
    }
    *(_BYTE *)(a2 + 10) |= 4u;
  }
  result = RtlpHeapKey ^ *(_QWORD *)(v4 + 360);
  if ( result == 0 )
  {
    result = RtlpGetFreeBlockInsidePageBoundaries(a1, a2, &v11, &v10);
    if ( (_BYTE)result != 0 )
    {
      result = ZwFreeVirtualMemory(-1, &v11, &v10, 0x4000);
      if ( (int)result >= 0 )
      {
        v8 = *(_QWORD *)(v4 + 672);
        ++*(_DWORD *)(v4 + 636);
        ++*(_DWORD *)(v4 + 668);
        v9 = v10 + v8;
        ++*(_DWORD *)(v4 + 652);
        *(_QWORD *)(v4 + 672) = v9;
        *(_BYTE *)(a2 + 10) &= 0x13u;
        *(_BYTE *)(a2 + 10) |= 8u;
      }
    }
  }
  if ( *(_DWORD *)(v4 + 124) != 0 )
  {
    *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
    result = *(unsigned int *)(v4 + 136);
    *(_DWORD *)(a2 + 8) ^= result;
  }
  return result;
}


// ==================== 0x180011310: RtlpDestroyHeapSegment ====================
__int64 __fastcall RtlpDestroyHeapSegment(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(a1 + 20) & 1) != 0 )
    return 0;
  v2 = a1 + 24;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(__int64 **)(a1 + 32);
  v5 = *(_QWORD *)(v3 + 8);
  v6 = *v4;
  if ( *v4 == v5 && v6 == v2 )
  {
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
  }
  else
  {
    RtlpLogHeapFailure(13, 0, v2, v5, v6, 0);
  }
  v7 = *(_QWORD *)(a1 + 48);
  v9 = 0;
  v10 = v7;
  return ZwFreeVirtualMemory(-1, &v10, &v9, 0x8000);
}


// ==================== 0x180011394: RtlpExtendHeap ====================
__int64 __fastcall RtlpExtendHeap(__int64 a1, unsigned __int64 a2)
{
  _BYTE *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  int HeapProtection; // r15d
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // r9d
  __int64 v16; // rsi
  __int64 v17; // rax
  unsigned __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v20; // [rsp+98h] [rbp+48h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int64 v22; // [rsp+A8h] [rbp+58h] BYREF

  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = ((_DWORD)a2 + 4095) & 0xFFFFF000;
  v4 = nullptr;
  v5 = RtlpFindAndCommitPages(a1, &v22);
  if ( v5 != 0 )
  {
    v22 >>= 4;
    v9 = RtlpCoalesceFreeBlocks(a1, v5, &v22, 0);
    RtlpInsertFreeBlock(a1, v9, v22);
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *(_DWORD *)(v9 + 8) ^= *(_DWORD *)(a1 + 136);
    return v9;
  }
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    v10 = a2 + 0x2000;
    v11 = a2 + 0x2000;
    if ( a2 + 0x2000 <= *(_QWORD *)(a1 + 160) )
      v11 = *(_QWORD *)(a1 + 160);
    if ( (*(_BYTE *)(a1 + 418) != 2 || *(_QWORD *)(a1 + 408) == 0) && v11 >= 0x3F4000 )
      *(_DWORD *)(a1 + 120) |= 0x20000000u;
    v20 = (v11 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
    if ( v20 >= 0xFD0000 )
      v20 = 16580608;
    HeapProtection = RtlpGetHeapProtection(a1, v6, v7, v8);
    while ( (int)ZwAllocateVirtualMemory(-1, &v21, 0, &v20, 0x2000, HeapProtection) < 0 )
    {
      if ( v20 == v10 )
      {
        ++*(_DWORD *)(a1 + 640);
        goto LABEL_28;
      }
      v20 >>= 1;
      if ( v20 < v10 )
        v20 = a2 + 0x2000;
    }
    v13 = a2 + 4096;
    *(_QWORD *)(a1 + 160) += v20;
    if ( a2 + 4096 <= *(_QWORD *)(a1 + 168) )
      v13 = *(_QWORD *)(a1 + 168);
    v14 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672);
    v19 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( (unsigned int)RtlpHpHeapCheckCommitLimit(v19, v14, a1, a1 + 376) != 0
      && (int)ZwAllocateVirtualMemory(-1, &v21, 0, &v19, 4096, HeapProtection) >= 0
      && (unsigned __int8)RtlpInitializeHeapSegment(a1, v21, 112, v15, 2, v21, v21 + v19, v21 + v20 - 4096) != 0 )
    {
      v16 = v21;
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v21 + 64) + 8LL) ^= *(_DWORD *)(a1 + 136);
        v16 = v21;
      }
      return *(_QWORD *)(v16 + 64);
    }
    ZwFreeVirtualMemory(-1, &v21, &v20, 0x8000);
  }
LABEL_28:
  if ( *(char *)(a1 + 112) < 0 )
  {
    v17 = RtlpCoalesceHeap(a1);
    v4 = (_BYTE *)v17;
    if ( v17 != 0 && *(unsigned __int16 *)(v17 + 8) >= a2 )
      return v17;
  }
  v9 = 0;
  if ( v4 != nullptr && *(_DWORD *)(a1 + 124) != 0 )
  {
    v4[11] = v4[8] ^ v4[9] ^ v4[10];
    *((_DWORD *)v4 + 2) ^= *(_DWORD *)(a1 + 136);
  }
  return v9;
}


// ==================== 0x180011628: RtlpFindAndCommitPages ====================
__int64 __fastcall RtlpFindAndCommitPages(__int64 a1, __int64 *a2)
{
  __int64 UCREntry; // rax
  __int64 v5; // r9
  __int64 v6; // r15
  __int64 v7; // rbp
  char v8; // si
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  int HeapProtection; // eax
  __int64 *v13; // r9
  unsigned __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  UCREntry = RtlpFindUCREntry(a1, *a2);
  v6 = UCREntry;
  if ( UCREntry == a1 + 240 )
    return 0;
  v7 = UCREntry - 16;
  v8 = 0;
  if ( *(_BYTE *)(UCREntry - 16 + 14) != 0 )
    v9 = (v7 & 0xFFFFFFFFFFFF0000uLL) - ((unsigned __int64)*(unsigned __int8 *)(v7 + 14) << 16) + 0x10000;
  else
    v9 = a1;
  v23 = *(_QWORD *)(UCREntry + 32);
  if ( RtlpHeapKey != *(_QWORD *)(a1 + 360) )
  {
    v10 = ((__int64 (__fastcall *)(__int64, __int64 *, __int64 *))(RtlpHeapKey ^ *(_QWORD *)(a1 + 360)))(a1, &v23, a2);
  }
  else
  {
    v11 = *a2;
    if ( *(_QWORD *)(UCREntry + 40) - *a2 <= (unsigned __int64)(16LL * *(_QWORD *)(a1 + 176))
      && *(_QWORD *)(UCREntry + 40) < 16 * (unsigned __int64)*(unsigned int *)(a1 + 148) )
    {
      v11 = *(_QWORD *)(UCREntry + 40);
    }
    *a2 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    HeapProtection = RtlpGetHeapProtection(a1, v11, a1 + 240, v5);
    v13 = (__int64 *)(a1 + 376);
    v14 = *(_QWORD *)(a1 + 376);
    v15 = *a2;
    if ( (v14 != 0 || (v14 = qword_180028D98, v13 = &qword_180028D98, qword_180028D98 != 0))
      && *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672) + v15 > v14 )
    {
      v16 = v13[1];
      if ( v16 != 0 )
        RtlpLogHeapFailure(21, a1, 0, v16, v15, *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672));
      v10 = -1073741523;
    }
    else
    {
      v10 = ZwAllocateVirtualMemory(-1, &v23, 0, a2, 4096, HeapProtection);
    }
    ++*(_DWORD *)(a1 + 632);
  }
  if ( v10 < 0 )
  {
    ++*(_DWORD *)(a1 + 640);
    return 0;
  }
  if ( *(_DWORD *)(a1 + 124) != 0 )
    *(_DWORD *)(v7 + 8) ^= *(_DWORD *)(a1 + 136);
  *(_BYTE *)(v7 + 10) = 0;
  *(_BYTE *)(v7 + 15) = 0;
  RtlpRemoveUCRBlock(a1, v6);
  --*(_DWORD *)(v9 + 84);
  *(_DWORD *)(v9 + 80) -= *(_QWORD *)(v6 + 40) >> 12;
  v18 = *(_QWORD *)(v6 + 40) + *(_QWORD *)(a1 + 576);
  ++*(_DWORD *)(a1 + 616);
  --*(_DWORD *)(a1 + 612);
  *(_QWORD *)(a1 + 576) = v18;
  v19 = *(_QWORD *)(v6 + 40);
  if ( v19 >= 0xFF000 )
    *(_QWORD *)(a1 + 584) -= v19;
  v20 = *(_QWORD *)(v6 + 40);
  v21 = *a2;
  if ( v20 > *a2 || v20 + *(_QWORD *)(v6 + 32) == *(_QWORD *)(v9 + 72) )
  {
    RtlpCreateUCREntry(a1, v9, v21 - 48 + *(_QWORD *)(v6 + 32), v20 - v21, v7, a2);
    *a2 *= 16;
  }
  else
  {
    *a2 = v21 + 16LL * *(unsigned __int16 *)(v7 + 8);
  }
  *(_BYTE *)(v7 + 11) = 0;
  v22 = *(_QWORD *)(v9 + 40);
  if ( v22 != v9 )
  {
    if ( ((unsigned __int64)(v7 - v9) >> 16) + 1 >= 0xFE )
      RtlpLogHeapFailure(3, v22, v7, v9, 0, 0);
    v8 = ((unsigned int)(v7 - v9) >> 16) + 1;
  }
  *(_BYTE *)(v7 + 14) = v8;
  return v7;
}


// ==================== 0x1800118c8: RtlpFreeHeap ====================
__int64 __fastcall RtlpFreeHeap(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // edx
  int v7; // r14d
  __int64 **v8; // rcx
  char v9; // al
  unsigned __int16 *v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  unsigned __int64 v15; // r8
  bool v16; // zf
  unsigned __int64 v17; // r14
  _QWORD *v18; // rdi
  _QWORD *Entry; // r8
  int v20; // eax
  _QWORD *v21; // rdi
  __int64 *v22; // rax
  __int64 **v23; // rdx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r8
  _DWORD *v26; // r8
  unsigned __int64 v27; // rdx
  _QWORD *v28; // rdi
  _QWORD *v29; // r8
  int v30; // eax
  __int64 *v31; // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r9
  char v38; // [rsp+30h] [rbp-78h]
  unsigned __int64 v39; // [rsp+50h] [rbp-58h] BYREF
  __int64 v40; // [rsp+58h] [rbp-50h]
  int v41; // [rsp+68h] [rbp-40h]
  int v42; // [rsp+78h] [rbp-30h]
  __int64 v43; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v44; // [rsp+C8h] [rbp+20h] BYREF

  v43 = a3;
  v3 = a3;
  v44 = 0;
  v38 = 0;
  v39 = 0;
  if ( a1 == a3 )
  {
    RtlpLogHeapFailure(9, a1, a3, 0, 0, 0);
    return 0;
  }
  v6 = *(_DWORD *)(a1 + 116) | a2;
  v7 = v6 & 0x3C010F60;
  if ( (v6 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *(_DWORD *)(a3 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  else
  {
    if ( RtlTryEnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 352)) )
    {
      ++*(_DWORD *)(a1 + 624);
    }
    else
    {
      RtlEnterCriticalSection(*(_QWORD *)(a1 + 352));
      RtlpUpdateHeapRates(a1, 1);
    }
    v38 = 1;
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *(_DWORD *)(v3 + 8) ^= *(_DWORD *)(a1 + 136);
    v8 = *(__int64 ***)(a1 + 312);
    do
    {
      if ( *(unsigned __int16 *)(v3 + 8) < (unsigned __int64)*((unsigned int *)v8 + 2) )
        break;
      v8 = (__int64 **)*v8;
    }
    while ( v8 != nullptr );
  }
  v9 = *(_BYTE *)(v3 + 10);
  if ( (v9 & 8) != 0 )
    *(_BYTE *)(v3 + 10) = v9 & 0xF7;
  if ( *(_BYTE *)(v3 + 15) == 4 )
  {
    v32 = v3 - 48;
    v33 = *(_QWORD *)(v3 - 48 + 32);
    v39 = (v3 - 48) & 0xFFFFFFFFFFFF0000uLL;
    *(_QWORD *)(a1 + 600) -= v33;
    *(_QWORD *)(a1 + 592) -= *(_QWORD *)(v3 - 48 + 40);
    v34 = *(_QWORD *)(v3 - 48);
    v35 = *(__int64 **)(v3 - 48 + 8);
    v36 = *v35;
    v37 = *(_QWORD *)(v34 + 8);
    if ( *v35 == v37 && v36 == v32 )
    {
      *v35 = v34;
      *(_QWORD *)(v34 + 8) = v35;
    }
    else
    {
      RtlpLogHeapFailure(13, 0, v32, v37, v36, 0);
    }
    if ( v38 != 0 )
    {
      RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
      v38 = 0;
    }
    v44 = 0;
    ZwFreeVirtualMemory(-1, &v39, &v44, 0x8000);
    goto LABEL_94;
  }
  v10 = (unsigned __int16 *)(v3 + 8);
  v11 = *(unsigned __int16 *)(v3 + 8);
  if ( (unsigned __int16)v11 < *(_WORD *)(a1 + 432) )
  {
    if ( ((unsigned __int8)(1 << (*(_WORD *)(v3 + 8) & 7)) & *(_BYTE *)((v11 >> 3) + a1 + 434)) == 0 )
    {
      v12 = *v10;
      v13 = *(_QWORD *)(a1 + 424);
      v14 = *(_WORD *)(v13 + 2 * v12);
      if ( v14 > 1u )
        *(_WORD *)(v13 + 2 * v12) = v14 - 1;
    }
    v3 = v43;
  }
  v15 = *v10;
  v44 = v15;
  if ( *(char *)(a1 + 112) >= 0 )
  {
    v3 = RtlpCoalesceFreeBlocks(a1, v3, &v44, 0);
    v43 = v3;
    v15 = v44;
  }
  if ( (v15 < *(_QWORD *)(a1 + 176) || v15 + *(_QWORD *)(a1 + 192) < *(_QWORD *)(a1 + 184))
    && (v15 + *(_QWORD *)(a1 + 192) <= *(_QWORD *)(a1 + 184)
     || v15 < 0x100
     || *(_WORD *)(a1 + 140) != *(_WORD *)(v3 + 12)) )
  {
    if ( v15 > 0xFF00 )
    {
      RtlpInsertFreeBlock(a1, v3, v15);
      goto LABEL_94;
    }
    v16 = v7 == 0;
    v17 = (unsigned __int16)v15;
    if ( v16 )
    {
      *(_BYTE *)(v3 + 10) = 0;
      *(_BYTE *)(v3 + 15) = 0;
      v18 = (_QWORD *)(a1 + 336);
      if ( *(_QWORD *)(a1 + 312) != 0 )
        Entry = (_QWORD *)RtlpFindEntry(a1, (unsigned __int16)v15);
      else
        Entry = (_QWORD *)*v18;
      while ( v18 != Entry )
      {
        if ( *(_DWORD *)(a1 + 124) != 0 )
        {
          v20 = *((_DWORD *)Entry - 2);
          v41 = v20;
          if ( (v20 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v20 ^= *(_DWORD *)(a1 + 136);
            v41 = v20;
          }
          v3 = v43;
        }
        else
        {
          LOWORD(v20) = *((_WORD *)Entry - 4);
        }
        if ( v17 <= (unsigned __int16)v20 )
          break;
        Entry = (_QWORD *)*Entry;
      }
      v21 = (_QWORD *)(v3 + 16);
      v22 = (__int64 *)Entry[1];
      if ( (_QWORD *)*v22 == Entry )
      {
        *v21 = Entry;
        *(_QWORD *)(v3 + 24) = v22;
        *v22 = (__int64)v21;
        Entry[1] = v21;
      }
      else
      {
        RtlpLogHeapFailure(13, 0, (_DWORD)Entry, 0, *v22, 0);
      }
      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v3 + 8);
      v23 = *(__int64 ***)(a1 + 312);
      if ( v23 != nullptr )
      {
        v24 = *(unsigned __int16 *)(v3 + 8);
        while ( 1 )
        {
          v25 = *((unsigned int *)v23 + 2);
          if ( v24 < v25 )
            break;
          if ( *v23 == nullptr )
          {
            LODWORD(v24) = v25 - 1;
            break;
          }
          v23 = (__int64 **)*v23;
        }
LABEL_81:
        LOBYTE(v25) = 1;
        RtlpHeapAddListEntry(a1, (_DWORD)v23, v25, (_DWORD)v21, v24, *(unsigned __int16 *)(v3 + 8));
      }
LABEL_82:
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        *(_BYTE *)(v3 + 11) = *(_BYTE *)(v3 + 8) ^ *(_BYTE *)(v3 + 9) ^ *(_BYTE *)(v3 + 10);
        *(_DWORD *)(v3 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      goto LABEL_94;
    }
    *(_BYTE *)(v3 + 10) &= 0xF0u;
    *(_BYTE *)(v3 + 15) = 0;
    if ( (*(_BYTE *)(a1 + 112) & 0x40) == 0 )
    {
LABEL_62:
      v28 = (_QWORD *)(a1 + 336);
      if ( *(_QWORD *)(a1 + 312) != 0 )
        v29 = (_QWORD *)RtlpFindEntry(a1, v17);
      else
        v29 = (_QWORD *)*v28;
      while ( v28 != v29 )
      {
        if ( *(_DWORD *)(a1 + 124) != 0 )
        {
          v30 = *((_DWORD *)v29 - 2);
          v42 = v30;
          if ( (v30 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v30 ^= *(_DWORD *)(a1 + 136);
            v42 = v30;
          }
          v3 = v43;
        }
        else
        {
          LOWORD(v30) = *((_WORD *)v29 - 4);
        }
        if ( v17 <= (unsigned __int16)v30 )
          break;
        v29 = (_QWORD *)*v29;
      }
      v21 = (_QWORD *)(v3 + 16);
      v31 = (__int64 *)v29[1];
      if ( (_QWORD *)*v31 == v29 )
      {
        *v21 = v29;
        *(_QWORD *)(v3 + 24) = v31;
        *v31 = (__int64)v21;
        v29[1] = v21;
      }
      else
      {
        RtlpLogHeapFailure(13, 0, (_DWORD)v29, 0, *v31, 0);
      }
      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v3 + 8);
      v23 = *(__int64 ***)(a1 + 312);
      if ( v23 == nullptr )
        goto LABEL_82;
      v24 = *(unsigned __int16 *)(v3 + 8);
      while ( 1 )
      {
        v25 = *((unsigned int *)v23 + 2);
        if ( v24 < v25 )
          goto LABEL_81;
        if ( *v23 == nullptr )
        {
          LODWORD(v24) = v25 - 1;
          goto LABEL_81;
        }
        v23 = (__int64 **)*v23;
      }
    }
    v26 = (_DWORD *)(v3 + 32);
    v40 = v3 + 32;
    v27 = (16 * v17 - 32) >> 2;
    if ( v27 != 0 )
    {
      if ( ((unsigned __int8)v26 & 4) == 0 )
        goto LABEL_59;
      *v26 = -17891602;
      if ( --v27 != 0 )
      {
        v26 = (_DWORD *)(v3 + 36);
        v40 = v3 + 36;
LABEL_59:
        memset64(v26, 0xFEEEFEEEFEEEFEEEuLL, v27 >> 1);
        if ( (v27 & 1) != 0 )
          v26[v27 - 1] = -17891602;
      }
    }
    *(_BYTE *)(v3 + 10) |= 4u;
    goto LABEL_62;
  }
  RtlpDeCommitFreeBlock(a1, v3, v15, 0);
LABEL_94:
  if ( v38 != 0 )
  {
    RtlpUpdateHeapWatermarks(a1);
    RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
  }
  return 1;
}


// ==================== 0x180011e6c: RtlpFreeNTHeapInternal ====================
__int64 __fastcall RtlpFreeNTHeapInternal(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned int v6; // r15d
  _TEB *v7; // rbx
  unsigned __int64 v8; // rsi
  int v9; // r8d
  int v10; // ecx
  _TEB *v11; // rbx
  char v12; // al
  _DWORD *v13; // r8
  char v14; // r12
  int v15; // edx
  char v16; // cl
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // ecx
  __int64 v21; // r9
  unsigned __int16 v22; // cx
  _QWORD **v23; // r14
  _QWORD *v24; // r13
  unsigned int v25; // r12d
  __int64 v26; // rdx
  unsigned int v27; // r8d
  __int64 v28; // rdx
  int v29; // edx
  unsigned int v30; // r8d
  signed __int32 v31; // ebx
  union _SLIST_HEADER *v32; // rcx
  struct _SLIST_ENTRY *v33; // rdx
  PSLIST_ENTRY v34; // rax
  int v35; // r8d
  unsigned int v36; // edx
  int v37; // eax
  struct _SLIST_ENTRY *v38; // r8
  int v39; // eax
  unsigned __int64 v40; // r9
  unsigned int Next; // edx
  __int64 v42; // rbx
  struct _SLIST_ENTRY *v43; // rdx
  union _SLIST_HEADER *v44; // rcx
  signed __int32 v45; // eax
  int v46; // r10d
  __int64 v47; // rcx
  struct _SLIST_ENTRY *v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // rbx
  __int64 v51; // rax
  unsigned __int16 ReservedBlockSize; // ax
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  unsigned int HeapProtection; // eax
  int v57; // r8d
  signed __int64 v58; // rcx
  signed __int32 v59; // eax
  unsigned __int16 *v60; // r8
  int v61; // r9d
  __int64 v62; // rcx
  _QWORD **v63; // rdx
  int v65; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v66; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v67; // [rsp+40h] [rbp-40h] BYREF
  __int128 v68; // [rsp+48h] [rbp-38h]
  __int128 v69; // [rsp+58h] [rbp-28h]
  __int128 v70; // [rsp+68h] [rbp-18h]
  signed __int64 v71; // [rsp+C0h] [rbp+40h]
  int v72; // [rsp+D8h] [rbp+58h] BYREF

  if ( *(_DWORD *)(a1 + 16) == -857879331 )
  {
    v72 = 0;
    v6 = RtlpHpVsContextFree(a1 + 64, a2, a2, &v72);
    if ( v6 == 0 )
    {
      v7 = NtCurrentTeb();
      v7->LastStatusValue = 0xC000000D;
      v7->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0xC000000D);
    }
    return v6;
  }
  v6 = 1;
  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
  {
    v8 = RtlpProbeUserBufferSafe();
    goto LABEL_13;
  }
  if ( (a2 & 0xF) != 0 )
  {
    v9 = a2;
    v10 = 9;
    goto LABEL_12;
  }
  v8 = a2 - 16;
  _m_prefetchw((const void *)(a2 - 16));
  if ( *(_BYTE *)(a2 - 16 + 15) == 5 )
    v8 -= 16LL * *(unsigned __int8 *)(v8 + 14);
  if ( (*(_BYTE *)(v8 + 15) & 0x3F) == 0 )
  {
    v9 = v8;
    v10 = 8;
LABEL_12:
    RtlpLogHeapFailure(v10, a1, v9, 0, 0, 0);
    v8 = 0;
  }
LABEL_13:
  if ( v8 == 0 )
  {
LABEL_14:
    v11 = NtCurrentTeb();
    v11->LastStatusValue = 0xC000000D;
    v11->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0xC000000D);
    return 0;
  }
  if ( *(_BYTE *)(a2 - 1) != 5 )
    goto LABEL_48;
  if ( *(char *)(v8 + 15) >= 0 )
  {
    v13 = (_DWORD *)(a1 + 124);
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      v15 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v8 + 8);
      v16 = v15 ^ ((unsigned __int16)(*(_WORD *)(a1 + 136) ^ *(_WORD *)(v8 + 8)) >> 8) ^ BYTE2(v15);
      v70 = 0;
      DWORD2(v70) = v15;
      if ( HIBYTE(v15) != v16 )
      {
LABEL_39:
        v14 = 0;
LABEL_40:
        RtlpLogHeapFailure(3, a1, v8, a2, 0, 0);
        if ( v14 == 0 )
          goto LABEL_14;
        goto LABEL_41;
      }
    }
  }
  else
  {
    v12 = RtlpValidateLFHBlock(a1, v8);
    v13 = (_DWORD *)(a1 + 124);
    v14 = v12;
    if ( v12 == 0 )
      goto LABEL_40;
  }
  if ( *(char *)(v8 + 15) >= 0 )
  {
    if ( *v13 != 0 )
    {
      LODWORD(v17) = *(_DWORD *)(v8 + 8);
      v68 = 0;
      DWORD2(v68) = v17;
      if ( ((unsigned int)v17 & *v13) != 0 )
      {
        LODWORD(v17) = *(_DWORD *)(a1 + 136) ^ v17;
        DWORD2(v68) = v17;
      }
      v13 = (_DWORD *)(a1 + 124);
    }
    else
    {
      LOWORD(v17) = *(_WORD *)(v8 + 8);
    }
  }
  else
  {
    if ( ((unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v8 + 8) ^ (v8 >> 4))) != 0 )
      v17 = 0;
    else
      v17 = *(_QWORD *)(v8
                      - ((unsigned __int64)((unsigned int)RtlpLFHKey
                                          ^ (unsigned int)a1
                                          ^ *(_DWORD *)(v8 + 8)
                                          ^ (unsigned int)(v8 >> 4)) >> 12));
    LOWORD(v17) = *(_WORD *)(v17 + 36);
  }
  if ( *(_BYTE *)(v8 + 15) == 4 )
  {
    if ( *v13 != 0 )
    {
      v18 = *(_DWORD *)(v8 + 8);
      v69 = 0;
      DWORD2(v69) = v18;
      if ( (v18 & *v13) != 0 )
      {
        v18 ^= *(_DWORD *)(a1 + 136);
        DWORD2(v69) = v18;
      }
    }
    else
    {
      LOWORD(v18) = *(_WORD *)(v8 + 8);
    }
    v19 = (unsigned __int16)v17 + *(_QWORD *)(v8 - 16) - (unsigned __int16)v18;
  }
  else
  {
    v19 = 16LL * (unsigned __int16)v17;
  }
  if ( v19 + v8 < a2 )
    goto LABEL_39;
LABEL_41:
  v20 = *(_DWORD *)(a2 - 8);
  if ( (a3 & 0x3C000102) == 0 )
  {
    v21 = *(_BYTE *)(a2 - 16 + 15) == 5 ? a2 - 16LL * *(unsigned __int8 *)(a2 - 16 + 14) : 0LL;
    if ( v20 == 0 )
      goto LABEL_14;
    v22 = v20 - 1;
    if ( v22 >= (unsigned int)RtlpInterceptorsCount
      || ((int (__fastcall *)(__int64, unsigned __int64, __int64, __int64))RtlpInterceptorRoutines[v22])(a1, a2, 3, v21) < 0 )
    {
      goto LABEL_14;
    }
  }
LABEL_48:
  if ( *(char *)(v8 + 15) >= 0 )
    return (unsigned __int8)RtlpFreeHeap(a1, a3 | 2u, v8);
  if ( ((unsigned __int16)a1 ^ (unsigned __int16)(RtlpLFHKey ^ *(_WORD *)(v8 + 8) ^ (v8 >> 4))) != 0
    || (v23 = *(_QWORD ***)(v8
                          - ((unsigned __int64)((unsigned int)a1
                                              ^ (unsigned int)RtlpLFHKey
                                              ^ *(_DWORD *)(v8 + 8)
                                              ^ (unsigned int)(v8 >> 4)) >> 12))) == nullptr )
  {
    LODWORD(v28) = a1;
    goto LABEL_112;
  }
  _m_prefetchw(v23);
  v24 = v23[1];
  v25 = (unsigned __int16)(*(_DWORD *)(v8 + 12) >> 8);
  v26 = *(_QWORD *)(**v23 + 24LL);
  v27 = v26 ^ (unsigned int)v24 ^ *((_DWORD *)v24 + 6) ^ RtlpLFHKey;
  if ( (_QWORD *)((char *)v24 + v25 * HIWORD(v27) + (unsigned __int16)v27) != (_QWORD *)v8 )
  {
    v28 = *(_QWORD *)(v26 + 24);
LABEL_112:
    RtlpLogHeapFailure(3, v28, v8, 0, 0, 0);
    return v6;
  }
  v29 = 0;
  v30 = *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) > 1u ? 0x64 : 0;
  while ( 1 )
  {
    v31 = *((_DWORD *)v23 + 8);
    if ( v31 >= 0 && _InterlockedCompareExchange((volatile signed __int32 *)v23 + 8, v31 | 0x80000000, v31) == v31 )
      break;
    if ( ++v29 > v30 )
    {
      v31 = -1;
      break;
    }
  }
  *(_BYTE *)(v8 + 15) = 0x80;
  v32 = (union _SLIST_HEADER *)(v23 + 2);
  if ( v31 == -1 )
  {
    v33 = (struct _SLIST_ENTRY *)(v8 + 16);
    goto LABEL_60;
  }
  _bittestandreset((signed __int32 *)v24[5], v25);
  if ( LOWORD(v32->Alignment) != 0 )
  {
    v34 = RtlpInterlockedFlushSList(v32);
    v35 = 0;
    while ( v34 != nullptr )
    {
      v36 = *((_DWORD *)&v34[-1].Next + 3);
      v34 = v34->Next;
      v25 = (unsigned __int16)(v36 >> 8);
      _bittestandreset((signed __int32 *)v24[5], v25);
      ++v35;
    }
  }
  else
  {
    v35 = 0;
  }
  v37 = v35 + 1 + (unsigned __int16)v31;
  v38 = (struct _SLIST_ENTRY *)*v23;
  v39 = (v25 << 16) | v37;
  if ( (_WORD)v39 != *((_WORD *)v23 + 20)
    || (v40 = *((unsigned int *)&v38[10].Next + 2), Next = (unsigned int)v38->Next[2].Next, HIDWORD(v38[10].Next) == 1)
    && Next >= (unsigned int)v40
    && Next - (unsigned int)v40 < HIDWORD(v38->Next[2].Next) )
  {
    *((_DWORD *)v23 + 8) = v39;
    if ( (*((_DWORD *)v23 + 11) & 2) != 0 || (unsigned __int8)RtlpIsSubSegmentReuseable(v38, v23) == 0 )
      return v6;
    do
    {
      v59 = *((_DWORD *)v23 + 11);
      if ( v59 == 0 || (v59 & 2) != 0 )
        return v6;
    }
    while ( v59 != _InterlockedCompareExchange((volatile signed __int32 *)v23 + 11, v59 | 2, v59) );
    v60 = (unsigned __int16 *)*v23;
    v61 = 0;
    while ( 1 )
    {
      v62 = ((_BYTE)v61 + (unsigned __int8)v60[87]) & 0xF;
      v63 = *(_QWORD ***)&v60[4 * v62 + 8];
      if ( v63 != nullptr )
      {
        if ( (*((_DWORD *)v63 + 11) & 1) == 0
          && v63 == (_QWORD **)_InterlockedCompareExchange64(
                                 (volatile signed __int64 *)&v60[4 * v62 + 8],
                                 (signed __int64)v23,
                                 (signed __int64)v63) )
        {
          _m_prefetchw((char *)v63 + 44);
          if ( _InterlockedAnd((volatile signed __int32 *)v63 + 11, 0xFFFFFFFD) != 2 )
            return v6;
          v32 = (union _SLIST_HEADER *)**v63;
          *v63 = nullptr;
          v33 = (struct _SLIST_ENTRY *)(v63 + 6);
          goto LABEL_60;
        }
      }
      else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v60[4 * v62 + 8], (signed __int64)v23, 0) == 0 )
      {
        return v6;
      }
      if ( (unsigned int)++v61 >= 0x10 )
      {
        v33 = (struct _SLIST_ENTRY *)(v23 + 6);
        v32 = (union _SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(**v23 + 24LL)
                                                + 8LL * *((unsigned __int16 *)*v23 + 86)
                                                + 1192)
                                    + 144LL);
LABEL_60:
        RtlpInterlockedPushEntrySList(v32, v33);
        return v6;
      }
    }
  }
  v42 = (__int64)*v23;
  v43 = (struct _SLIST_ENTRY *)_InterlockedExchange64(*v23 + 1, 0);
  if ( v43 == nullptr )
    goto LABEL_88;
  _m_prefetchw((char *)&v43[2].Next + 12);
  if ( _InterlockedAnd((volatile signed __int32 *)&v43[2].Next + 3, 0xFFFFFFF9) == 6 )
  {
    v44 = (union _SLIST_HEADER *)v43->Next->Next;
    v43->Next = nullptr;
LABEL_86:
    v48 = v43 + 3;
LABEL_87:
    RtlpInterlockedPushEntrySList(v44, v48);
    goto LABEL_88;
  }
  if ( (unsigned __int8)RtlpIsSubSegmentReuseable(v42, v43) == 0 )
    goto LABEL_88;
  do
  {
    v45 = *((_DWORD *)&v43[2].Next + 3);
    if ( v45 == 0 || (v45 & 2) != 0 )
      goto LABEL_88;
  }
  while ( v45 != _InterlockedCompareExchange((volatile signed __int32 *)&v43[2].Next + 3, v45 | 2, v45) );
  v40 = (unsigned __int64)v43->Next;
  v46 = 0;
  while ( 1 )
  {
    v47 = ((_BYTE)v46 + (unsigned __int8)*(_WORD *)(v40 + 174)) & 0xF;
    v38 = *(struct _SLIST_ENTRY **)(v40 + 8 * v47 + 16);
    if ( v38 == nullptr )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v40 + 8 * v47 + 16), (signed __int64)v43, 0) == 0 )
        goto LABEL_88;
      goto LABEL_84;
    }
    if ( (*((_DWORD *)&v38[2].Next + 3) & 1) == 0
      && v38 == (struct _SLIST_ENTRY *)_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)(v40 + 8 * v47 + 16),
                                         (signed __int64)v43,
                                         (signed __int64)v38) )
    {
      break;
    }
LABEL_84:
    if ( (unsigned int)++v46 >= 0x10 )
    {
      v44 = (union _SLIST_HEADER *)(*(_QWORD *)(*((_QWORD *)&v43->Next->Next[1].Next + 1)
                                              + 8LL * *((unsigned __int16 *)&v43->Next[10].Next + 6)
                                              + 1192)
                                  + 144LL);
      goto LABEL_86;
    }
  }
  _m_prefetchw((char *)&v38[2].Next + 12);
  if ( _InterlockedAnd((volatile signed __int32 *)&v38[2].Next + 3, 0xFFFFFFFD) == 2 )
  {
    v48 = v38 + 3;
    v44 = (union _SLIST_HEADER *)v38->Next->Next;
    v38->Next = nullptr;
    goto LABEL_87;
  }
LABEL_88:
  v49 = (__int64)*v23;
  v50 = *(_QWORD *)(*(_QWORD *)v42 + 24LL);
  if ( (*((_BYTE *)v23 + 38) & 3) != 0 )
  {
    v51 = (__int64)v23[1] + 4151;
    v65 = 0;
    v67 = v51 & 0xFFFFFFFFFFFFF000uLL;
    ReservedBlockSize = RtlpGetReservedBlockSize(v23, v43, v38, v40);
    v53 = *(_QWORD *)(v50 + 24);
    v66 = 16 * ReservedBlockSize * (unsigned __int64)*((unsigned __int16 *)v23 + 20);
    HeapProtection = RtlpGetHeapProtection(v53, ReservedBlockSize, v54, v55);
    ZwProtectVirtualMemory(-1, &v67, &v66, HeapProtection, &v65);
  }
  *((_DWORD *)v23[1] + 5) = 0;
  RtlpFreeUserBlock(v50, v23[1], v38, v40);
  v57 = -*((unsigned __int16 *)v23 + 20);
  _m_prefetchw((const void *)(v49 + 160));
  do
  {
    v58 = *(_QWORD *)(v49 + 160);
    LODWORD(v71) = v58 + v57;
    HIDWORD(v71) = HIDWORD(v58) - 1;
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v49 + 160), v71, v58) != v58 );
  v23[1] = nullptr;
  _InterlockedAdd((volatile signed __int32 *)(v50 + 60), 1u);
  *((_DWORD *)v23 + 8) = 0;
  _m_prefetchw((char *)v23 + 44);
  if ( _InterlockedAnd((volatile signed __int32 *)v23 + 11, 0xFFFFFFFE) == 1 )
  {
    v33 = (struct _SLIST_ENTRY *)(v23 + 6);
    v32 = (union _SLIST_HEADER *)**v23;
    *v23 = nullptr;
    goto LABEL_60;
  }
  return v6;
}


// ==================== 0x1800125c8: RtlpGetExtraStuffPointer ====================
__int64 __fastcall RtlpGetExtraStuffPointer(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 15) == 4 )
    return a1 - 32;
  else
    return a1 + 16LL * *(unsigned __int16 *)(a1 + 8) - 16;
}


// ==================== 0x1800125ec: RtlpGetFreeBlockInsidePageBoundaries ====================
char __fastcall RtlpGetFreeBlockInsidePageBoundaries(__int64 a1, __int64 a2, unsigned __int64 *a3, _QWORD *a4)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax

  v4 = (a2 + 4159) & 0xFFFFFFFFFFFFF000uLL;
  *a3 = v4;
  if ( v4 == a2 + 80 )
  {
    v4 += 4096LL;
    *a3 = v4;
  }
  v5 = (a2 + 16 * (*(unsigned __int16 *)(a2 + 8) - 2LL)) & 0xFFFFFFFFFFFFF000uLL;
  if ( v5 <= v4 )
    return 0;
  *a4 = v5 - v4;
  return 1;
}


// ==================== 0x180012640: RtlpHpAllocVirtBlockCommitFirst ====================
__int64 __fastcall RtlpHpAllocVirtBlockCommitFirst(__int64 a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rbx
  int HeapProtection; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF

  v14 = a3;
  v4 = 0;
  v10 = *a2 + a3 + 4096;
  v13 = 0;
  HeapProtection = RtlpGetHeapProtection(a1, a2, v10, a4);
  if ( (int)ZwAllocateVirtualMemory(-1, &v13, 0, &v10, 4096, HeapProtection) >= 0 )
  {
    if ( v14 != 0 )
      ZwFreeVirtualMemory(-1, &v13, &v14, 0x4000);
    v11 = 4096;
    v12 = v13 - 4096 + v10;
    ZwFreeVirtualMemory(-1, &v12, &v11, 0x4000);
    v8 = v10;
    v4 = v14 + v13;
    *a2 = v10 - v11 - v14;
    *a4 = v8;
  }
  return v4;
}


// ==================== 0x18001272c: RtlpInitializeHeapSegment ====================
char __fastcall RtlpInitializeHeapSegment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8)
{
  unsigned __int64 v9; // rdi
  __int64 v11; // r12
  unsigned __int64 v12; // r8
  signed __int64 v13; // r12
  __int64 v14; // r13
  unsigned __int64 v15; // rcx
  __int64 *v16; // r9
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  int HeapProtection; // eax
  __int128 v23; // rax
  __int64 v24; // rdi
  _WORD *v25; // r9
  __int16 v26; // cx
  __int64 v27; // r15
  RTL_SRWLOCK *v28; // r14
  __int16 v29; // r15
  __int64 v30; // rdi
  int RecordedStackTraceIndex; // eax
  int v32; // r10d
  __int64 v33; // rdx
  __int64 v34; // rdx
  unsigned __int64 v35; // r14
  __int64 v36; // r8
  __int64 *v37; // rsi
  __int64 *v38; // rax
  unsigned __int64 v39; // [rsp+30h] [rbp-10h] BYREF
  __int64 v40; // [rsp+38h] [rbp-8h]
  unsigned int NtGlobalFlag; // [rsp+88h] [rbp+48h]

  v39 = 0;
  v9 = a8;
  NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  if ( a8 - a6 > 0xFFFFF000 )
    return 0;
  v11 = a3 + 15;
  v12 = a7;
  v13 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = v13 + a2;
  v15 = v13 + a2 + 80;
  v40 = (__int64)(a8 - a6) / 4096;
  if ( v15 >= a7 )
  {
    if ( v15 >= a8 )
      return 0;
    v16 = (__int64 *)(a1 + 376);
    v17 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672);
    v18 = *(_QWORD *)(a1 + 376);
    v19 = (v14 - a7 + 4111) & 0xFFFFFFFFFFFFF000uLL;
    v39 = v19;
    if ( v18 != 0 || (v18 = qword_180028D98, v16 = &qword_180028D98, qword_180028D98 != 0) )
    {
      if ( v19 + v17 > v18 )
      {
        v20 = v16[1];
        if ( v20 != 0 )
          RtlpLogHeapFailure(21, a1, 0, v20, v19, v17);
        goto LABEL_10;
      }
    }
    HeapProtection = RtlpGetHeapProtection(a1, v17, v18, v16);
    if ( (int)ZwAllocateVirtualMemory(-1, &a7, 0, &v39, 4096, HeapProtection) < 0 )
    {
LABEL_10:
      ++*(_DWORD *)(a1 + 640);
      return 0;
    }
    v12 = v39 + a7;
    a7 += v39;
  }
  *(_WORD *)(a2 + 10) = 1;
  *(_BYTE *)(a2 + 15) = 1;
  v23 = (__int64)(v9 - v12);
  v24 = a2 + 8;
  *(_WORD *)(a2 + 8) = v13 >> 4;
  v25 = (_WORD *)(a1 + 140);
  v26 = *(_WORD *)(a1 + 140);
  v27 = (__int64)((WORD4(v23) & 0xFFF) + (_QWORD)v23) >> 12;
  a8 = v27;
  *(_WORD *)(a2 + 12) = v26;
  if ( (NtGlobalFlag & 0x1000) != 0 )
  {
    v28 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase != nullptr )
    {
      v30 = RtlStdLogStackTrace(RtlpStackTraceDatabase);
      if ( v30 != 0 )
      {
        RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v28);
        v29 = RecordedStackTraceIndex;
        if ( RecordedStackTraceIndex == 0 )
          RtlStdReleaseStackTrace(v28, v30);
      }
      else
      {
        v29 = 0;
      }
      v12 = a7;
      v25 = (_WORD *)(a1 + 140);
      v24 = a2 + 8;
    }
    else
    {
      v29 = 0;
    }
    *(_WORD *)(a2 + 88) = v29;
    LODWORD(v27) = a8;
  }
  *(_DWORD *)(a2 + 80) = 0;
  v32 = v40;
  *(_DWORD *)(a2 + 20) = a5;
  *(_QWORD *)(a2 + 40) = a1;
  *(_QWORD *)(a2 + 48) = a6;
  v33 = (unsigned int)(v32 << 12);
  *(_QWORD *)(a2 + 72) = a6 + v33;
  *(_DWORD *)(a2 + 16) = -1114130;
  *(_QWORD *)(a2 + 64) = v14;
  *(_DWORD *)(a2 + 56) = v32;
  *(_QWORD *)(a1 + 576) += v33;
  *(_QWORD *)(a1 + 568) += v33;
  *(_QWORD *)(a2 + 104) = a2 + 96;
  *(_QWORD *)(a2 + 96) = a2 + 96;
  *(_BYTE *)(a2 + 14) = *(_QWORD *)(a2 + 40) != a2;
  *(_WORD *)(v14 + 12) = *(_WORD *)v24 ^ *v25;
  v34 = *(_QWORD *)(a2 + 40);
  if ( v34 == a2 )
  {
    LOBYTE(v35) = 0;
  }
  else
  {
    v35 = ((unsigned __int64)v13 >> 16) + 1;
    if ( v35 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v34, v14, a2, 0, 0);
      v12 = a7;
      v24 = a2 + 8;
    }
  }
  *(_BYTE *)(v14 + 14) = v35;
  RtlpCreateUCREntry(a1, a2, v12 - 48, (unsigned int)((_DWORD)v27 << 12), v14, (__int64 *)&v39);
  if ( *(_DWORD *)(a1 + 124) != 0 )
  {
    *(_BYTE *)(a2 + 11) = *(_BYTE *)v24 ^ *(_BYTE *)(v24 + 1) ^ *(_BYTE *)(v24 + 2);
    *(_DWORD *)v24 ^= *(_DWORD *)(a1 + 136);
  }
  if ( v39 != 0 )
    RtlpInsertFreeBlock(a1, v14, v39);
  v36 = a1 + 288;
  v37 = (__int64 *)(a2 + 24);
  v38 = *(__int64 **)(a1 + 296);
  if ( *v38 == a1 + 288 )
  {
    *v37 = v36;
    v37[1] = (__int64)v38;
    *v38 = (__int64)v37;
    *(_QWORD *)(a1 + 296) = v37;
  }
  else
  {
    RtlpLogHeapFailure(13, 0, v36, 0, *v38, 0);
  }
  ++*(_DWORD *)(a1 + 608);
  return 1;
}


// ==================== 0x180012aa0: RtlpInsertFreeBlock ====================
void __fastcall RtlpInsertFreeBlock(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r14
  __int16 v6; // dx
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  char v9; // r13
  char v10; // cl
  unsigned __int16 v11; // r15
  __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  _DWORD *v14; // r8
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rdi
  _QWORD *Entry; // r8
  int v18; // ecx
  int v19; // eax
  __int64 *v20; // rax
  _QWORD *v21; // rdi
  __int64 **v22; // rdx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rcx
  int v25; // ecx

  if ( a3 != 0 )
  {
    v3 = a2;
    v4 = a3;
    v6 = *(_WORD *)(a1 + 140) ^ *(_WORD *)(a2 + 12);
    v7 = *(unsigned __int8 *)(v3 + 14);
    if ( (_BYTE)v7 != 0 )
      v8 = (v3 & 0xFFFFFFFFFFFF0000uLL) - (v7 << 16) + 0x10000;
    else
      v8 = a1;
    v9 = *(_BYTE *)(v3 + 10);
    while ( v4 != 0 )
    {
      if ( v4 <= 0xFF00 )
      {
        v11 = v4;
        v10 = v9;
      }
      else
      {
        v10 = 0;
        v11 = 0xFEF0u;
        if ( v4 != 65281 )
          v11 = 0xFF00u;
      }
      *(_BYTE *)(v3 + 10) = v10;
      *(_WORD *)(v3 + 12) = *(_WORD *)(a1 + 140) ^ v6;
      v12 = *(_QWORD *)(v8 + 40);
      if ( v12 == v8 )
      {
        LOBYTE(v13) = 0;
      }
      else
      {
        v13 = ((v3 - v8) >> 16) + 1;
        if ( v13 >= 0xFE )
        {
          RtlpLogHeapFailure(3, v12, v3, v8, 0, 0);
          v10 = *(_BYTE *)(v3 + 10);
        }
      }
      *(_BYTE *)(v3 + 14) = v13;
      *(_BYTE *)(v3 + 10) = v10 & 0xF0;
      *(_WORD *)(v3 + 8) = v11;
      *(_BYTE *)(v3 + 11) = 0;
      *(_BYTE *)(v3 + 15) = 0;
      if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
      {
        v14 = (_DWORD *)(v3 + 32);
        v15 = (16 * (unsigned __int64)v11 - 32) >> 2;
        if ( v15 != 0 )
        {
          if ( ((unsigned __int8)v14 & 4) != 0 )
          {
            --v15;
            *v14 = -17891602;
            v14 = (_DWORD *)(v3 + 36);
          }
          memset64(v14, 0xFEEEFEEEFEEEFEEEuLL, v15 >> 1);
          if ( (v15 & 1) != 0 )
            v14[v15 - 1] = -17891602;
        }
        *(_BYTE *)(v3 + 10) |= 4u;
      }
      v16 = (_QWORD *)(a1 + 336);
      if ( *(_QWORD *)(a1 + 312) != 0 )
        Entry = (_QWORD *)RtlpFindEntry(a1, v11);
      else
        Entry = (_QWORD *)*v16;
      if ( v16 != Entry )
      {
        v18 = *(_DWORD *)(a1 + 124);
        do
        {
          if ( v18 != 0 )
          {
            v19 = *((_DWORD *)Entry - 2);
            v18 = *(_DWORD *)(a1 + 124);
            if ( (v18 & v19) != 0 )
              v19 ^= *(_DWORD *)(a1 + 136);
          }
          else
          {
            LOWORD(v19) = *((_WORD *)Entry - 4);
          }
          if ( v11 <= (unsigned __int64)(unsigned __int16)v19 )
            break;
          Entry = (_QWORD *)*Entry;
        }
        while ( v16 != Entry );
      }
      v20 = (__int64 *)Entry[1];
      v21 = (_QWORD *)(v3 + 16);
      if ( (_QWORD *)*v20 == Entry )
      {
        *v21 = Entry;
        *(_QWORD *)(v3 + 24) = v20;
        *v20 = (__int64)v21;
        Entry[1] = v21;
      }
      else
      {
        RtlpLogHeapFailure(13, 0, (_DWORD)Entry, 0, *v20, 0);
      }
      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v3 + 8);
      v22 = *(__int64 ***)(a1 + 312);
      if ( v22 != nullptr )
      {
        v23 = *(unsigned __int16 *)(v3 + 8);
        while ( 1 )
        {
          v24 = *((unsigned int *)v22 + 2);
          if ( v23 < v24 )
            break;
          if ( *v22 == nullptr )
          {
            v25 = v24 - 1;
            goto LABEL_44;
          }
          v22 = (__int64 **)*v22;
        }
        v25 = *(unsigned __int16 *)(v3 + 8);
LABEL_44:
        LOBYTE(v23) = 1;
        RtlpHeapAddListEntry(a1, (_DWORD)v22, v23, v3 + 16, v25, *(unsigned __int16 *)(v3 + 8));
      }
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        *(_BYTE *)(v3 + 11) = *(_BYTE *)(v3 + 8) ^ *(_BYTE *)(v3 + 9) ^ *(_BYTE *)(v3 + 10);
        *(_DWORD *)(v3 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      v6 = v11;
      v4 -= v11;
      v3 += 16LL * v11;
      if ( v3 >= *(_QWORD *)(v8 + 72) )
        return;
    }
    *(_WORD *)(v3 + 12) = *(_WORD *)(a1 + 140) ^ v6;
  }
}


// ==================== 0x180012d48: RtlpInsertUCRBlock ====================
__int64 __fastcall RtlpInsertUCRBlock(unsigned __int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 UCREntry; // rax
  __int64 *v6; // rcx
  __int64 **v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 **v12; // r8
  __int64 *v13; // rbx
  __int64 result; // rax
  __int64 v15; // r9

  v4 = a2[5];
  if ( v4 != 0 )
  {
    UCREntry = RtlpFindUCREntry(a1, v4);
    v6 = *(__int64 **)(UCREntry + 8);
    if ( *v6 == UCREntry )
    {
      *a2 = UCREntry;
      a2[1] = (__int64)v6;
      *v6 = (__int64)a2;
      *(_QWORD *)(UCREntry + 8) = a2;
    }
    else
    {
      RtlpLogHeapFailure(13, 0, UCREntry, 0, *v6, 0);
    }
    v7 = *(__int64 ***)(a1 + 320);
    if ( v7 != nullptr )
    {
      v8 = (unsigned __int64)a2[5] >> 12;
      while ( 1 )
      {
        v9 = *((unsigned int *)v7 + 2);
        if ( v8 < v9 )
          break;
        if ( *v7 == nullptr )
        {
          LODWORD(v8) = v9 - 1;
          break;
        }
        v7 = (__int64 **)*v7;
      }
      RtlpHeapAddListEntry(a1, (_DWORD)v7, 0, (_DWORD)a2, v8, a2[5]);
    }
  }
  v10 = *((unsigned __int8 *)a2 - 2);
  if ( (_BYTE)v10 != 0 )
    v11 = ((unsigned __int64)(a2 - 2) & 0xFFFFFFFFFFFF0000uLL) - (v10 << 16) + 0x10000;
  else
    v11 = a1;
  v12 = (__int64 **)(v11 + 96);
  v13 = a2 + 2;
  result = *(_QWORD *)(v11 + 96);
  v15 = *(_QWORD *)(result + 8);
  if ( v15 != v11 + 96 )
    return RtlpLogHeapFailure(13, 0, (_DWORD)v12, v15, 0, 0);
  *v13 = result;
  v13[1] = (__int64)v12;
  *(_QWORD *)(result + 8) = v13;
  *v12 = v13;
  return result;
}


// ==================== 0x180012e5c: RtlpPerformHeapMaintenance ====================
__int64 __fastcall RtlpPerformHeapMaintenance(__int64 a1)
{
  int v1; // eax
  bool v3; // zf
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 120);
  if ( (v1 & 0x20000000) != 0 )
  {
    v3 = (RtlpDisableHeapLookaside & 1) == 0;
    *(_DWORD *)(a1 + 120) = v1 & 0xDFFFFFFF;
    if ( v3 )
      RtlpActivateLowFragmentationHeap();
  }
  result = *(unsigned int *)(a1 + 120);
  if ( (result & 0x10000000) != 0 )
  {
    *(_DWORD *)(a1 + 120) = result & 0xEFFFFFFF;
    result = RtlpInitializeUCRIndex(a1);
    *(_DWORD *)(a1 + 120) &= ~0x10000000u;
  }
  return result;
}


// ==================== 0x180012eb0: RtlpProbeUserBufferSafe ====================
unsigned __int8 *__fastcall RtlpProbeUserBufferSafe(int a1, __int64 a2)
{
  unsigned __int8 *v2; // rdx
  int v3; // r8d
  int v4; // edx
  int v5; // ecx

  if ( (a2 & 0xF) != 0 )
  {
    v3 = a2;
    v4 = a1;
    v5 = 9;
    goto LABEL_7;
  }
  v2 = (unsigned __int8 *)(a2 - 16);
  _m_prefetchw(v2);
  if ( v2[15] == 5 )
    v2 -= 16 * v2[14];
  if ( (v2[15] & 0x3F) == 0 )
  {
    v3 = (int)v2;
    v4 = a1;
    v5 = 8;
LABEL_7:
    RtlpLogHeapFailure(v5, v4, v3, 0, 0, 0);
    return nullptr;
  }
  return v2;
}


// ==================== 0x180012f24: RtlpRemoveUCRBlock ====================
__int64 __fastcall RtlpRemoveUCRBlock(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 *v4; // rdx
  __int64 result; // rax
  __int64 v7; // r9
  unsigned __int64 v8; // rcx
  __int64 **v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r9
  __int64 *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx

  v2 = a2 + 2;
  v4 = (__int64 *)a2[3];
  result = *v2;
  v7 = *v4;
  if ( *v4 == *(_QWORD *)(*v2 + 8) && (__int64 *)v7 == v2 )
  {
    *v4 = result;
    *(_QWORD *)(result + 8) = v4;
  }
  else
  {
    result = RtlpLogHeapFailure(13, 0, (_DWORD)v2, *(_QWORD *)(result + 8), v7, 0);
  }
  v8 = a2[5];
  if ( v8 != 0 )
  {
    v9 = *(__int64 ***)(a1 + 320);
    if ( v9 != nullptr )
    {
      v10 = v8 >> 12;
      while ( 1 )
      {
        v11 = *((unsigned int *)v9 + 2);
        if ( v10 < v11 )
          break;
        if ( *v9 == nullptr )
        {
          LODWORD(v10) = v11 - 1;
          break;
        }
        v9 = (__int64 **)*v9;
      }
      RtlpHeapRemoveListEntry(a1, (_DWORD)v9, 0, (_DWORD)a2, v10, a2[5]);
    }
    result = *a2;
    v12 = (__int64 *)a2[1];
    v13 = *(_QWORD *)(*a2 + 8);
    v14 = *v12;
    if ( *v12 == v13 && (__int64 *)v14 == a2 )
    {
      *v12 = result;
      *(_QWORD *)(result + 8) = v12;
    }
    else
    {
      return RtlpLogHeapFailure(13, 0, (_DWORD)a2, v13, v14, 0);
    }
  }
  return result;
}


// ==================== 0x180013008: RtlpSetupExtendedBlock ====================
__int64 __fastcall RtlpSetupExtendedBlock(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6)
{
  unsigned __int64 v6; // rbx
  __int64 v8; // rsi
  char v9; // cl
  char v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax

  v6 = a3 - 16;
  v8 = a3 + a5;
  v9 = *(_BYTE *)(a3 - 16 + 15);
  v10 = 0;
  if ( v9 == 4 )
  {
    if ( ((*(_BYTE *)(a1 + 116) | a2) & 1) == 0 )
    {
      RtlEnterCriticalSection(*(_QWORD *)(a1 + 352));
      v10 = 1;
    }
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *(_DWORD *)(v6 + 8) ^= *(_DWORD *)(a1 + 136);
    LOWORD(v11) = *(_WORD *)(v6 + 8) + a5;
    *(_WORD *)(v6 + 8) = v11;
    *(_BYTE *)(v6 + 14) = a5 >> 4;
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      *(_BYTE *)(v6 + 11) = v11 ^ *(_BYTE *)(v6 + 9) ^ *(_BYTE *)(v6 + 10);
      *(_DWORD *)(v6 + 8) ^= *(_DWORD *)(a1 + 136);
    }
    *(_BYTE *)(v8 - 2) = a5 >> 4;
  }
  else
  {
    if ( v9 == 5 )
    {
      LOWORD(v11) = *(_WORD *)(v6 + 12) ^ *(_WORD *)(a1 + 140);
    }
    else if ( (v9 & 0x40) != 0 )
    {
      LOWORD(v11) = *(_WORD *)(v6 + 16LL * (v9 & 0x3F) + 12);
    }
    else if ( (v9 & 0x3F) == 0x3F )
    {
      if ( v9 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 124) != 0 )
        {
          LODWORD(v12) = *(_DWORD *)(v6 + 8);
          if ( ((unsigned int)v12 & *(_DWORD *)(a1 + 124)) != 0 )
            LODWORD(v12) = *(_DWORD *)(a1 + 136) ^ v12;
        }
        else
        {
          LOWORD(v12) = *(_WORD *)(v6 + 8);
        }
      }
      else
      {
        if ( ((unsigned __int16)a1 ^ (unsigned __int16)(RtlpLFHKey ^ *(_WORD *)(v6 + 8) ^ (v6 >> 4))) != 0 )
          v12 = 0;
        else
          v12 = *(_QWORD *)(v6
                          - ((unsigned __int64)((unsigned int)a1
                                              ^ (unsigned int)RtlpLFHKey
                                              ^ *(_DWORD *)(v6 + 8)
                                              ^ (unsigned int)(v6 >> 4)) >> 12));
        LOWORD(v12) = *(_WORD *)(v12 + 36);
      }
      v11 = *(_QWORD *)(v6 + 16LL * (unsigned __int16)v12);
    }
    else
    {
      LOWORD(v11) = v9 & 0x3F;
    }
    *(_BYTE *)(v8 - 2) = a5 >> 4;
    *(_BYTE *)(v6 + 15) = (a5 >> 4) | *(_BYTE *)(v6 + 15) & 0xC0 | 0x40;
  }
  *(_BYTE *)(v8 - 1) = 5;
  *(_WORD *)(v8 - 4) = a5 + v11;
  *(_DWORD *)(v8 - 8) = a6;
  if ( v10 != 0 )
    RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
  return v8;
}


// ==================== 0x180013180: RtlpSizeHeapInternal ====================
__int64 __fastcall RtlpSizeHeapInternal(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  __int64 v5; // rsi
  __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  int v9; // ecx
  _TEB *v10; // rbx
  int v11; // eax
  unsigned __int64 v13; // r10
  __int64 v14; // r9
  char v15; // r8
  unsigned __int64 v16; // r8
  int v17; // eax

  if ( *(_DWORD *)(a1 + 16) == -857879331 )
  {
    v5 = RtlpHpVsChunkSize(a1 + 64, a3);
    if ( v5 == -1 )
      RtlpLogHeapFailure(9, a1, v4, 0, 0, 0);
    return v5;
  }
  v7 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
  {
    v8 = (unsigned __int64)RtlpProbeUserBufferSafe(a1, a3);
  }
  else
  {
    if ( (a3 & 0xF) != 0 )
    {
      v9 = 9;
    }
    else
    {
      v8 = a3 - 16;
      _m_prefetchw((const void *)(a3 - 16));
      if ( *(_BYTE *)(a3 - 16 + 15) == 5 )
        v8 -= 16LL * *(unsigned __int8 *)(v8 + 14);
      if ( (*(_BYTE *)(v8 + 15) & 0x3F) != 0 )
        goto LABEL_14;
      LODWORD(a3) = v8;
      v9 = 8;
    }
    RtlpLogHeapFailure(v9, a1, a3, 0, 0, 0);
    v8 = 0;
  }
LABEL_14:
  if ( v8 != 0 )
  {
    if ( *(_BYTE *)(v8 + 15) == 4 )
    {
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        v11 = *(_DWORD *)(v8 + 8);
        if ( (v11 & *(_DWORD *)(a1 + 124)) != 0 )
          v11 ^= *(_DWORD *)(a1 + 136);
      }
      else
      {
        LOWORD(v11) = *(_WORD *)(v8 + 8);
      }
      return *(_QWORD *)(v8 - 16) - (unsigned __int16)v11;
    }
    else
    {
      if ( *(char *)(v8 + 15) >= 0 )
      {
        if ( *(_DWORD *)(a1 + 124) != 0 )
        {
          LODWORD(v14) = *(_DWORD *)(v8 + 8);
          if ( ((unsigned int)v14 & *(_DWORD *)(a1 + 124)) != 0 )
            LODWORD(v14) = *(_DWORD *)(a1 + 136) ^ v14;
        }
        else
        {
          LOWORD(v14) = *(_WORD *)(v8 + 8);
        }
        v13 = v8 >> 4;
      }
      else
      {
        v13 = v8 >> 4;
        if ( (*(_WORD *)(v8 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ (v8 >> 4) ^ a1)) != 0 )
          v14 = 0;
        else
          v14 = *(_QWORD *)(v8
                          - ((unsigned __int64)(*(_DWORD *)(v8 + 8)
                                              ^ (unsigned int)RtlpLFHKey
                                              ^ (unsigned int)(v8 >> 4)
                                              ^ (unsigned int)a1) >> 12));
        LOWORD(v14) = *(_WORD *)(v14 + 36);
      }
      v15 = *(_BYTE *)(v8 + 15);
      if ( v15 == 5 )
      {
        v16 = *(unsigned __int16 *)(v8 + 12) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140);
      }
      else if ( (v15 & 0x40) != 0 )
      {
        v16 = *(unsigned __int16 *)(v8 + 16LL * (v15 & 0x3F) + 12);
      }
      else if ( (v15 & 0x3F) == 0x3F )
      {
        if ( v15 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 124) != 0 )
          {
            v17 = *(_DWORD *)(v8 + 8);
            if ( (v17 & *(_DWORD *)(a1 + 124)) != 0 )
              v17 ^= *(_DWORD *)(a1 + 136);
          }
          else
          {
            LOWORD(v17) = *(_WORD *)(v8 + 8);
          }
        }
        else
        {
          if ( (*(_WORD *)(v8 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ v13 ^ a1)) == 0 )
            v7 = *(_QWORD *)(v8
                           - ((unsigned __int64)(*(_DWORD *)(v8 + 8)
                                               ^ (unsigned int)RtlpLFHKey
                                               ^ (unsigned int)v13
                                               ^ (unsigned int)a1) >> 12));
          LOWORD(v17) = *(_WORD *)(v7 + 36);
        }
        v16 = *(_QWORD *)(v8 + 16LL * (unsigned __int16)v17);
      }
      else
      {
        v16 = *(_BYTE *)(v8 + 15) & 0x3F;
      }
      return 16LL * (unsigned __int16)v14 - v16;
    }
  }
  else
  {
    v10 = NtCurrentTeb();
    v10->LastStatusValue = 0xC000000D;
    v10->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0xC000000D);
    return -1;
  }
}


// ==================== 0x1800133a8: RtlpUpdateHeapRates ====================
void __fastcall RtlpUpdateHeapRates(__int64 a1, int a2)
{
  unsigned int v4; // edx
  unsigned int v5; // eax
  bool v6; // zf

  if ( a2 != 1 )
  {
    if ( a2 != 2 )
    {
      if ( a2 == 3 )
        ++*(_DWORD *)(a1 + 636);
    }
    else
    {
      ++*(_DWORD *)(a1 + 632);
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 624) + 1;
    v5 = *(_DWORD *)(a1 + 628) + 1;
    *(_DWORD *)(a1 + 624) = v4;
    v6 = *(_BYTE *)(a1 + 418) == 2;
    *(_DWORD *)(a1 + 628) = v5;
    if ( v6 )
      return;
    if ( v4 >= v5 )
    {
      if ( v5 < v4 >> 4 )
        return;
    }
    else
    {
      *(_DWORD *)(a1 + 624) = 0;
      *(_DWORD *)(a1 + 628) = 0;
    }
    *(_DWORD *)(a1 + 120) |= 0x20000000u;
  }
}


// ==================== 0x180013414: RtlpUpdateHeapWatermarks ====================
__int64 __fastcall RtlpUpdateHeapWatermarks(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // eax
  unsigned __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 656);
  v2 = *(_DWORD *)(a1 + 648) + 1;
  *(_DWORD *)(a1 + 648) = v2;
  if ( v2 > v1 )
  {
    v3 = *(_QWORD *)(a1 + 576) - 16LL * *(_QWORD *)(a1 + 192);
    *(_DWORD *)(a1 + 648) = 0;
    if ( v3 > *(_QWORD *)(a1 + 680) )
      *(_QWORD *)(a1 + 680) = v3;
    *(_QWORD *)(a1 + 688) = v3;
  }
  result = (unsigned int)(*(_DWORD *)(a1 + 660) + 1);
  *(_DWORD *)(a1 + 660) = result;
  if ( (unsigned int)result >= 0x1000 )
  {
    result = 16;
    if ( *(_BYTE *)(a1 + 418) == 2 && *(_DWORD *)(a1 + 664) > 0x10u )
      result = 256;
    if ( *(_DWORD *)(a1 + 652) > (unsigned int)result && v1 < 0x10000 )
    {
      result = 2 * v1;
      *(_DWORD *)(a1 + 656) = result;
    }
    *(_DWORD *)(a1 + 652) = 0;
    *(_DWORD *)(a1 + 660) = 0;
  }
  return result;
}


// ==================== 0x1800134c8: RtlCompactHeap ====================
unsigned __int64 __fastcall RtlCompactHeap(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  _TEB *v6; // rbx
  char v8; // [rsp+20h] [rbp-18h]
  unsigned __int64 v9; // [rsp+28h] [rbp-10h]

  v8 = 0;
  v3 = 0;
  v9 = 0;
  if ( ((*(_BYTE *)(a1 + 116) | a2) & 1) == 0 )
  {
    RtlEnterCriticalSection(*(_QWORD *)(a1 + 352));
    v8 = 1;
  }
  v4 = RtlpCoalesceHeap(a1);
  if ( v4 != 0 )
  {
    v3 = 16LL * *(unsigned __int16 *)(v4 + 8);
    v9 = v3;
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      *(_BYTE *)(v4 + 11) = *(_BYTE *)(v4 + 8) ^ *(_BYTE *)(v4 + 9) ^ *(_BYTE *)(v4 + 10);
      *(_DWORD *)(v4 + 8) ^= *(_DWORD *)(a1 + 136);
    }
  }
  if ( *(_QWORD *)(a1 + 240) != a1 + 240 )
  {
    v5 = *(_QWORD *)(a1 + 248);
    if ( *(_QWORD *)(v5 + 40) > v3 )
      v3 = *(_QWORD *)(v5 + 40);
    v9 = v3;
  }
  if ( v3 == 0 )
  {
    v6 = NtCurrentTeb();
    v6->LastStatusValue = 0;
    v6->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0);
    v3 = v9;
  }
  if ( v8 != 0 )
    RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
  return v3;
}


// ==================== 0x1800135c8: RtlGetProcessHeapsCallback ====================
__int64 __fastcall RtlGetProcessHeapsCallback(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax

  ++*(_DWORD *)(a2 + 16);
  v2 = *(_QWORD **)(a2 + 8);
  if ( (unsigned __int64)v2 < *(_QWORD *)a2 )
  {
    *v2 = a1;
    *(_QWORD *)(a2 + 8) += 8LL;
  }
  return 0;
}


// ==================== 0x1800135e8: RtlInitializeHeapManager ====================
__int64 RtlInitializeHeapManager()
{
  _PEB *v0; // rax
  unsigned __int64 v1; // r8
  unsigned __int64 v2; // rax
  __int64 v3; // rtt
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rax
  __int64 v7; // rtt
  unsigned __int64 v8; // rdx

  RtlHpGlobalsInitialize();
  v0 = NtCurrentPeb();
  v0->NumberOfHeaps = 0;
  v0->ProcessHeaps = (void **)&RtlpPebHeapListStaticBuffer;
  v0->MaximumNumberOfHeaps = 16;
  qword_18002CAC8 = (__int64)&RtlpProcessHeaps;
  RtlpProcessHeaps = (__int64)&RtlpProcessHeaps;
  RtlInitializeCriticalSectionEx((__int64)&RtlpProcessHeapsLock, 0, 0x10000000);
  v1 = ((((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
       ^ qword_180028DC0
       ^ ((unsigned __int64)qword_180028DC0 >> 12)) >> 27)
     ^ ((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
     ^ qword_180028DC0
     ^ ((unsigned __int64)qword_180028DC0 >> 12);
  v3 = qword_180028DC0;
  v2 = _InterlockedCompareExchange64(&qword_180028DC0, v1, qword_180028DC0);
  if ( v3 != v2 )
  {
    do
    {
      v4 = v2;
      v1 = ((((v2 ^ (v2 >> 12)) << 25) ^ v2 ^ (v2 >> 12)) >> 27) ^ ((v2 ^ (v2 >> 12)) << 25) ^ v2 ^ (v2 >> 12);
      v2 = _InterlockedCompareExchange64(&qword_180028DC0, v1, v2);
    }
    while ( v2 != v4 );
  }
  RtlpHeapKey = 0x2545F4914F6CDD1DLL * v1;
  v5 = ((((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
       ^ qword_180028DC0
       ^ ((unsigned __int64)qword_180028DC0 >> 12)) >> 27)
     ^ ((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
     ^ qword_180028DC0
     ^ ((unsigned __int64)qword_180028DC0 >> 12);
  v7 = qword_180028DC0;
  v6 = _InterlockedCompareExchange64(&qword_180028DC0, v5, qword_180028DC0);
  if ( v7 != v6 )
  {
    do
    {
      v8 = v6;
      v5 = ((((v6 ^ (v6 >> 12)) << 25) ^ v6 ^ (v6 >> 12)) >> 27) ^ ((v6 ^ (v6 >> 12)) << 25) ^ v6 ^ (v6 >> 12);
      v6 = _InterlockedCompareExchange64(&qword_180028DC0, v5, v6);
    }
    while ( v6 != v8 );
  }
  RtlpAffinityState = 1;
  RtlpDefaultHeapDebuggingOptions = 0;
  xmmword_18002CB30 = 0;
  RtlpLFHKey = 0x2545F4914F6CDD1DLL * v5;
  dword_180028F24 = 0;
  xmmword_18002CB40 = 0;
  if ( (RtlpDisableHeapLookaside & 0x30) != 0 )
  {
    DbgPrint("Enabling heap debug options\n");
    HIDWORD(RtlpDefaultHeapDebuggingOptions) = ((unsigned int)RtlpDisableHeapLookaside >> 4) & 3;
  }
  word_18002CA18 = 0x4000;
  return 0;
}


// ==================== 0x180013790: RtlLockHeap ====================
char __fastcall RtlLockHeap(__int64 a1)
{
  char result; // al

  result = RtlpCheckHeapSignature(a1, "RtlLockHeap");
  if ( result != 0 )
  {
    if ( (*(_BYTE *)(a1 + 112) & 1) == 0 )
    {
      RtlEnterCriticalSection(*(_QWORD *)(a1 + 352));
      ++*(_WORD *)(a1 + 416);
    }
    return 1;
  }
  return result;
}


// ==================== 0x1800137d4: RtlUnlockHeap ====================
char __fastcall RtlUnlockHeap(__int64 a1)
{
  char result; // al

  result = RtlpCheckHeapSignature(a1, "RtlUnlockHeap");
  if ( result != 0 )
  {
    if ( (*(_BYTE *)(a1 + 112) & 1) == 0 )
    {
      --*(_WORD *)(a1 + 416);
      RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
    }
    return 1;
  }
  return result;
}


// ==================== 0x18001381c: RtlpActivateLowFragmentationHeap ====================
__int64 __fastcall RtlpActivateLowFragmentationHeap(__int64 a1)
{
  char v2; // r15
  char v3; // r14
  int v4; // edi
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  __int64 LowFragHeap; // rsi

  v2 = 0;
  v3 = 0;
  if ( (*(_DWORD *)(a1 + 112) & 0x34010F63) == 2 )
  {
    RtlEnterCriticalSection(*(_QWORD *)(a1 + 352));
    v3 = 1;
    if ( *(_BYTE *)(a1 + 418) == 2 )
      v5 = *(_QWORD *)(a1 + 408);
    else
      v5 = 0;
    if ( v5 != 0 )
    {
      v4 = 0;
    }
    else if ( *(_WORD *)(a1 + 416) != 0 )
    {
      v4 = -1073741794;
    }
    else
    {
      *(_WORD *)(a1 + 416) = 1;
      v2 = 1;
      v6 = (unsigned __int64)RtlpLargestLfhBlock >> 4;
      LOWORD(v6) = ((unsigned __int64)RtlpLargestLfhBlock >> 4) + 2;
      v4 = RtlpExtendFrontEndUsageArray(a1, v6);
      if ( v4 >= 0 )
      {
        RtlpExtendListLookup(a1, *(_QWORD *)(a1 + 312));
        *(_QWORD *)(a1 + 408) = 0;
        *(_BYTE *)(a1 + 418) = 0;
        RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
        LowFragHeap = RtlpCreateLowFragHeap(a1);
        RtlEnterCriticalSection(*(_QWORD *)(a1 + 352));
        if ( LowFragHeap != 0 )
        {
          *(_QWORD *)(a1 + 408) = LowFragHeap;
          *(_WORD *)(a1 + 418) = 514;
          *(_QWORD *)(a1 + 176) = (unsigned __int64)RtlpLargestLfhBlock >> 4;
        }
        else
        {
          v4 = -1073741801;
        }
        --*(_WORD *)(a1 + 416);
        v2 = 0;
        v3 = 0;
        RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
      }
    }
  }
  else
  {
    v4 = -1073741811;
  }
  if ( v3 != 0 )
    RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
  if ( v2 != 0 )
    --*(_WORD *)(a1 + 416);
  return (unsigned int)v4;
}


// ==================== 0x1800139e0: RtlpCheckHeapSignature ====================
char __fastcall RtlpCheckHeapSignature(__int64 a1, const char *a2)
{
  if ( *(_DWORD *)(a1 + 152) == -285217025 )
    return 1;
  if ( a2 != nullptr )
    DbgPrint(", passed to %s", a2);
  DbgPrint("\n");
  return 0;
}


// ==================== 0x180013a20: RtlpCoalesceHeap ====================
unsigned __int64 __fastcall RtlpCoalesceHeap(unsigned __int64 a1)
{
  _QWORD *v1; // r14
  unsigned __int64 v2; // rbp
  _QWORD *v3; // rdi
  __int64 v5; // rsi
  _DWORD *v6; // rcx
  int v7; // r10d
  _QWORD *v8; // rdx
  bool v9; // zf
  unsigned __int64 v10; // r12
  __int64 *v11; // r15
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 **v14; // rdx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  int v17; // ecx
  unsigned __int64 v18; // r8
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  __int64 v22; // [rsp+28h] [rbp-30h]
  unsigned __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 336);
  v2 = 0;
  v3 = *(_QWORD **)(a1 + 344);
  if ( (_QWORD *)(a1 + 336) == v3 )
    return v2;
  do
  {
    v5 = (__int64)(v3 - 2);
    v6 = v3 - 1;
    v7 = (int)v3;
    v8 = v3;
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *v6 ^= *(_DWORD *)(a1 + 136);
    v9 = (*(_BYTE *)(v5 + 10) & 8) == 0;
    v10 = *(unsigned __int16 *)v6;
    v3 = (_QWORD *)*v3;
    v23 = v10;
    if ( !v9 )
    {
      v11 = *(__int64 **)(v5 + 24);
      v12 = v3[1];
      v13 = *v11;
      if ( *v11 != v12 || (_QWORD *)v13 != v8 )
      {
        RtlpLogHeapFailure(13, a1, v7, v12, v13, 0);
        goto LABEL_19;
      }
      *(_QWORD *)(a1 + 192) -= v10;
      v14 = *(__int64 ***)(a1 + 312);
      if ( v14 != nullptr )
      {
        v15 = *(unsigned __int16 *)v6;
        while ( 1 )
        {
          v16 = *((unsigned int *)v14 + 2);
          if ( v15 < v16 )
            break;
          if ( *v14 == nullptr )
          {
            v17 = v16 - 1;
            goto LABEL_14;
          }
          v14 = (__int64 **)*v14;
        }
        v17 = v15;
LABEL_14:
        v22 = v15;
        LOBYTE(v15) = 1;
        RtlpHeapRemoveListEntry(a1, (_DWORD)v14, v15, v7, v17, v22);
      }
      *v11 = (__int64)v3;
      v3[1] = v11;
      if ( (*(_BYTE *)(v5 + 10) & 8) != 0 )
        RtlpCommitBlock(a1, v5);
      v18 = *(unsigned __int16 *)(v5 + 8);
      v19 = v5;
LABEL_18:
      RtlpDeCommitFreeBlock(a1, v19, v18, 1);
LABEL_19:
      v3 = (_QWORD *)v1[1];
      continue;
    }
    v20 = RtlpCoalesceFreeBlocks(a1, v5, &v23, 1);
    v18 = v23;
    v19 = v20;
    if ( v23 != v10 )
    {
      if ( v20 != v5 && (*(_WORD *)(v20 + 8) < 0x100u || *(_WORD *)(a1 + 140) != *(_WORD *)(v20 + 12)) )
      {
        RtlpInsertFreeBlock(a1, v20, v23);
        goto LABEL_19;
      }
      goto LABEL_18;
    }
    if ( v2 == 0 || *(_WORD *)(v2 + 8) < *(_WORD *)(v20 + 8) )
      v2 = v20;
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      *(_BYTE *)(v20 + 11) = *(_BYTE *)(v20 + 8) ^ *(_BYTE *)(v20 + 9) ^ *(_BYTE *)(v20 + 10);
      *(_DWORD *)(v20 + 8) ^= *(_DWORD *)(a1 + 136);
    }
  }
  while ( v1 != v3 );
  if ( v2 != 0 && *(_DWORD *)(a1 + 124) != 0 )
    *(_DWORD *)(v2 + 8) ^= *(_DWORD *)(a1 + 136);
  return v2;
}


// ==================== 0x180013be8: RtlpEnumProcessHeaps ====================
__int64 __fastcall RtlpEnumProcessHeaps(__int64 a1, __int64 a2)
{
  int ProcessHeapsCallback; // edi
  __int64 i; // rcx
  __int64 NextProcessHeapDescriptor; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  int v8; // ecx

  ProcessHeapsCallback = -1073741823;
  RtlEnterCriticalSection((__int64)&RtlpProcessHeapsLock);
  for ( i = 0; ; i = v6 )
  {
    NextProcessHeapDescriptor = RtlpGetNextProcessHeapDescriptor(i);
    v6 = NextProcessHeapDescriptor;
    if ( NextProcessHeapDescriptor == 0 )
      break;
    v7 = *(_QWORD *)(NextProcessHeapDescriptor + 16);
    v8 = 0;
    if ( (*(_BYTE *)(v7 + 563) & 1) != 0 )
      v8 = 2;
    if ( (*(_BYTE *)(NextProcessHeapDescriptor + 24) & 1) != 0 )
      v8 |= 4u;
    if ( (v8 & 2) == v8 )
    {
      ProcessHeapsCallback = RtlGetProcessHeapsCallback(v7, a2);
      if ( ProcessHeapsCallback < 0 )
        break;
    }
  }
  RtlLeaveCriticalSection((__int64)&RtlpProcessHeapsLock);
  return (unsigned int)ProcessHeapsCallback;
}


// ==================== 0x180013cac: RtlpExtendFrontEndUsageArray ====================
__int64 __fastcall RtlpExtendFrontEndUsageArray(__int64 a1, unsigned __int16 a2)
{
  char *Heap; // rax
  char *v5; // rdi
  const void *v7; // rdx

  if ( a2 > *(_WORD *)(a1 + 432) )
  {
    Heap = (char *)RtlAllocateHeap(a1, 0x80000Au, 2LL * a2);
    v5 = Heap;
    if ( Heap == nullptr )
      return 3221225495LL;
    *(Heap - 1) = 1;
    v7 = *(const void **)(a1 + 424);
    if ( v7 != nullptr )
    {
      memmove(Heap, v7, 2LL * *(unsigned __int16 *)(a1 + 432));
      RtlFreeHeap(a1, 2u, *(_QWORD *)(a1 + 424));
    }
    *(_QWORD *)(a1 + 424) = v5;
    *(_WORD *)(a1 + 432) = a2;
  }
  return 0;
}


// ==================== 0x180013d48: RtlpGetHeapProtection ====================
__int64 __fastcall RtlpGetHeapProtection(__int64 a1)
{
  return RtlpHpHeapValidateProtection(a1, (*(_DWORD *)(a1 + 112) & 0x40000) != 0 ? 64 : 4);
}


// ==================== 0x180013d68: RtlpGetNextProcessHeapDescriptor ====================
__int64 *__fastcall RtlpGetNextProcessHeapDescriptor(__int64 **a1)
{
  __int64 *result; // rax

  result = (__int64 *)RtlpProcessHeaps;
  if ( a1 != nullptr )
    result = *a1;
  if ( result == &RtlpProcessHeaps )
    return nullptr;
  return result;
}


// ==================== 0x180013d90: RtlpGrowBlockInPlace ====================
char __fastcall RtlpGrowBlockInPlace(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v6; // r13
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 *v13; // r14
  __int64 v14; // r8
  __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 **v18; // rdx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rcx
  char v21; // al
  unsigned __int64 v22; // rdx
  char v23; // r10
  char v24; // cl
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  __int64 v37; // r8
  unsigned __int64 v39; // [rsp+80h] [rbp+8h]
  char v40; // [rsp+A0h] [rbp+28h]

  v6 = a5;
  if ( a5 > *(unsigned int *)(a1 + 148) )
    return 0;
  v40 = *(_BYTE *)(a3 + 10);
  v10 = a3 + 16LL * *(unsigned __int16 *)(a3 + 8);
  if ( ((*(_BYTE *)(v10 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) != 0 )
    return 0;
  v11 = (_DWORD *)(v10 + 8);
  if ( *(_DWORD *)(a1 + 124) != 0 )
    *v11 ^= *(_DWORD *)(a1 + 136);
  v12 = *(unsigned __int16 *)v11;
  v39 = v12 + *(unsigned __int16 *)(a3 + 8);
  if ( v39 < v6 )
  {
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      *(_BYTE *)(v10 + 11) = *(_BYTE *)(v10 + 8) ^ *(_BYTE *)(v10 + 9) ^ *(_BYTE *)(v10 + 10);
      *v11 ^= *(_DWORD *)(a1 + 136);
    }
    return 0;
  }
  v13 = *(__int64 **)(v10 + 24);
  v14 = v10 + 16;
  v15 = *(_QWORD *)(v10 + 16);
  v16 = *v13;
  v17 = *(_QWORD *)(v15 + 8);
  if ( *v13 != v17 || v16 != v14 )
  {
    RtlpLogHeapFailure(13, a1, v14, v17, v16, 0);
    return 0;
  }
  *(_QWORD *)(a1 + 192) -= v12;
  v18 = *(__int64 ***)(a1 + 312);
  if ( v18 != nullptr )
  {
    v19 = *(unsigned __int16 *)v11;
    while ( 1 )
    {
      v20 = *((unsigned int *)v18 + 2);
      if ( v19 < v20 )
        break;
      if ( *v18 == nullptr )
      {
        LODWORD(v19) = v20 - 1;
        break;
      }
      v18 = (__int64 **)*v18;
    }
    LOBYTE(v14) = 1;
    RtlpHeapRemoveListEntry(a1, (_DWORD)v18, v14, v10 + 16, v19, *(unsigned __int16 *)(v10 + 8));
  }
  *v13 = v15;
  *(_QWORD *)(v15 + 8) = v13;
  if ( (*(_BYTE *)(v10 + 10) & 8) != 0 && RtlpCommitBlock(a1, v10) == 0 )
  {
    RtlpDeCommitFreeBlock(a1, v10, *(unsigned __int16 *)(v10 + 8), 1);
    return 0;
  }
  v21 = *(_BYTE *)(v10 + 10);
  if ( (v21 & 4) != 0 )
  {
    v22 = 16LL * *(unsigned __int16 *)(v10 + 8) - 32;
    if ( (v21 & 2) != 0 && v22 > 4 )
      v22 = 16LL * *(unsigned __int16 *)(v10 + 8) - 36;
    RtlCompareMemoryUlong(v10 + 32, v22, 4277075694LL);
  }
  v23 = *(_BYTE *)(v10 + 10);
  v24 = *(_BYTE *)(a3 + 15);
  if ( v24 == 5 )
  {
    v25 = *(unsigned __int16 *)(a3 + 12) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140);
  }
  else if ( (v24 & 0x40) != 0 )
  {
    v25 = *(unsigned __int16 *)(a3 + 16LL * (v24 & 0x3F) + 12);
  }
  else if ( (v24 & 0x3F) == 0x3F )
  {
    if ( v24 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 124) != 0 )
      {
        LODWORD(v26) = *(_DWORD *)(a3 + 8);
        if ( ((unsigned int)v26 & *(_DWORD *)(a1 + 124)) != 0 )
          LODWORD(v26) = *(_DWORD *)(a1 + 136) ^ v26;
      }
      else
      {
        LOWORD(v26) = *(_WORD *)(a3 + 8);
      }
    }
    else
    {
      if ( (*(_WORD *)(a3 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ a1 ^ (a3 >> 4))) != 0 )
        v26 = 0;
      else
        v26 = *(_QWORD *)(a3
                        - ((unsigned __int64)(*(_DWORD *)(a3 + 8)
                                            ^ (unsigned int)RtlpLFHKey
                                            ^ (unsigned int)a1
                                            ^ (unsigned int)(a3 >> 4)) >> 12));
      LOWORD(v26) = *(_WORD *)(v26 + 36);
    }
    v25 = *(_QWORD *)(a3 + 16LL * (unsigned __int16)v26);
  }
  else
  {
    v25 = *(_BYTE *)(a3 + 15) & 0x3F;
  }
  v27 = 16LL * *(unsigned __int16 *)(a3 + 8) - v25;
  v28 = v39 - v6;
  if ( v39 - v6 <= 2 )
    v6 = v39;
  v29 = 0;
  if ( v28 > 2 )
    v29 = v28;
  v30 = 16 * v6;
  if ( (v40 & 2) != 0 )
    *(__m128i *)(v30 + a3 - 16) = *(__m128i *)(a3 + 16LL * *(unsigned __int16 *)(a3 + 8) - 16);
  *(_WORD *)(a3 + 8) = v6;
  v31 = v30 - a4;
  if ( v29 != 0 )
  {
    if ( v31 >= 0x3F )
    {
      v32 = v30 + a3;
      *(_QWORD *)(v30 + a3) = v31;
      *(_BYTE *)(a3 + 15) = 63;
    }
    else
    {
      *(_BYTE *)(a3 + 15) = v31;
      v32 = a3 + v30;
    }
    v33 = *(unsigned __int8 *)(a3 + 14);
    if ( (_BYTE)v33 != 0 )
      v34 = (a3 & 0xFFFFFFFFFFFF0000uLL) - (v33 << 16) + 0x10000;
    else
      v34 = a1;
    RtlpCreateSplitBlock(a1, v34, v32, v23, (*(_DWORD *)(a1 + 112) & 0x40) != 0, v6, v29);
  }
  else
  {
    *(_BYTE *)(a3 + 10) |= v23;
    if ( v31 >= 0x3F )
    {
      *(_QWORD *)(v30 + a3) = v31;
      *(_BYTE *)(a3 + 15) = 63;
    }
    else
    {
      *(_BYTE *)(a3 + 15) = v31;
    }
    *(_WORD *)(a3 + 16LL * *(unsigned __int16 *)(a3 + 8) + 12) = *(_WORD *)(a1 + 140) ^ *(_WORD *)(a3 + 8);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( a4 < v27 )
      v27 = a4;
    RtlpZeroBlockFromOffset(a1, a3 + 16, v27);
    goto LABEL_74;
  }
  if ( (*(_BYTE *)(a1 + 112) & 0x40) == 0 )
    goto LABEL_74;
  v35 = v27 & 3;
  if ( (v27 & 3) != 0 )
    v35 = 4 - v35;
  if ( a4 > v35 + v27 )
  {
    if ( ((a4 - v35 - v27) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
      goto LABEL_74;
    v36 = ((a4 - v35 - v27) & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
    v37 = v35 + v27 + a3 + 16;
    if ( v36 == 0 )
      goto LABEL_74;
    if ( (v37 & 4) == 0 )
    {
LABEL_72:
      memset64((void *)v37, 0xBAADF00DBAADF00DuLL, v36 >> 1);
      if ( (v36 & 1) != 0 )
        *(_DWORD *)(v37 + 4 * v36 - 4) = -1163005939;
      goto LABEL_74;
    }
    *(_DWORD *)v37 = -1163005939;
    if ( --v36 != 0 )
    {
      v37 += 4;
      goto LABEL_72;
    }
  }
LABEL_74:
  if ( (*(_BYTE *)(a1 + 112) & 0x20) != 0 )
    *(__int128 *)(a3 + a4 + 16) = _xmm_abababababababababababababababab;
  *(_BYTE *)(a3 + 10) = (a2 >> 4) ^ (*(_BYTE *)(a3 + 10) ^ (a2 >> 4)) & 0x1F;
  return 1;
}


// ==================== 0x1800141bc: RtlpProcessHeapsInsert ====================
__int64 __fastcall RtlpProcessHeapsInsert(_QWORD *a1)
{
  unsigned int v1; // edi
  _QWORD *ProcessHeap; // rbp
  __int64 Heap; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _PEB *v7; // rdx

  v1 = 0;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( ProcessHeap == nullptr )
    ProcessHeap = a1;
  Heap = RtlAllocateHeap((__int64)ProcessHeap, 8u, 48);
  v5 = (_QWORD *)Heap;
  if ( Heap != 0 )
  {
    *(_QWORD *)(Heap + 16) = a1;
    *(_DWORD *)(Heap + 24) = 0;
    *(_QWORD *)(Heap + 40) = 0;
    RtlEnterCriticalSection((__int64)&RtlpProcessHeapsLock);
    a1[49] = v5;
    v6 = (_QWORD *)qword_18002CAC8;
    if ( *(__int64 **)qword_18002CAC8 != &RtlpProcessHeaps )
      __fastfail(3u);
    *v5 = &RtlpProcessHeaps;
    v5[1] = v6;
    *v6 = v5;
    qword_18002CAC8 = (__int64)v5;
    if ( ProcessHeap == a1 )
    {
      v7 = NtCurrentPeb();
      v7->NumberOfHeaps = 1;
      *v7->ProcessHeaps = a1;
    }
    RtlLeaveCriticalSection((__int64)&RtlpProcessHeapsLock);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v1;
}


// ==================== 0x18001429c: RtlpProcessHeapsRemove ====================
_PEB *__fastcall RtlpProcessHeapsRemove(_QWORD *a1)
{
  _PEB *result; // rax
  _QWORD *v3; // r8
  __int64 v4; // rcx
  _QWORD *v5; // rax

  result = NtCurrentPeb();
  if ( result->ProcessHeap != a1 )
  {
    RtlEnterCriticalSection((__int64)&RtlpProcessHeapsLock);
    v3 = (_QWORD *)a1[49];
    if ( v3 != nullptr )
    {
      v4 = *v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*(v5 = (_QWORD *)v3[1]) != v3 )
        __fastfail(3u);
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      a1[49] = 0;
      RtlFreeHeap((__int64)NtCurrentPeb()->ProcessHeap, 0, (__int64)v3);
    }
    return (_PEB *)RtlLeaveCriticalSection((__int64)&RtlpProcessHeapsLock);
  }
  return result;
}


// ==================== 0x180014324: RtlpReAllocateHeap ====================
char *__fastcall RtlpReAllocateHeap(__int64 a1, int a2, char *a3, unsigned __int64 a4)
{
  _TEB *v7; // rdi
  unsigned int v8; // ecx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  char *v13; // r9
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned int v19; // ecx
  __int64 v20; // rax
  size_t v21; // rbx
  char *Heap; // r14
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  _DWORD *v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 **v27; // rcx
  char v28; // cl
  _TEB *v29; // rdi
  int v30; // eax
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  unsigned __int8 v34; // al
  int v35; // edx
  __int64 v36; // rcx
  unsigned __int16 v37; // ax
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // r12
  size_t v40; // rdi
  __int64 v41; // r8
  unsigned __int64 v42; // rdx
  char v43; // r9
  __int64 v44; // rcx
  int v45; // edi
  __int64 v46; // rdx
  unsigned __int64 v47; // rax
  char v48; // al
  __int64 ExtraStuffPointer; // rax
  char *v50; // r15
  __int64 v51; // rdx
  __m128i *v52; // rax
  __int64 v53; // rax
  __int64 v54; // r8
  size_t v55; // rcx
  char v56; // [rsp+40h] [rbp-118h]
  unsigned __int64 v57; // [rsp+48h] [rbp-110h]
  unsigned __int64 v58; // [rsp+50h] [rbp-108h]
  size_t v59; // [rsp+60h] [rbp-F8h]
  _BYTE *v60; // [rsp+68h] [rbp-F0h]
  unsigned __int64 v61; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v62; // [rsp+88h] [rbp-D0h] BYREF
  char *v63; // [rsp+90h] [rbp-C8h]
  unsigned __int64 v64; // [rsp+98h] [rbp-C0h]
  size_t v65; // [rsp+A0h] [rbp-B8h]
  unsigned __int64 v66; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v67; // [rsp+B0h] [rbp-A8h] BYREF
  __m128i *v68; // [rsp+B8h] [rbp-A0h]
  int v69; // [rsp+C0h] [rbp-98h]
  unsigned __int64 v70; // [rsp+C8h] [rbp-90h]
  __int64 v71; // [rsp+D0h] [rbp-88h]
  __int64 v72; // [rsp+D8h] [rbp-80h]
  __int128 v73; // [rsp+E0h] [rbp-78h]
  __int128 v74; // [rsp+F0h] [rbp-68h]
  __m128i *v75; // [rsp+100h] [rbp-58h]
  __int64 v76; // [rsp+108h] [rbp-50h]
  unsigned __int64 v77; // [rsp+110h] [rbp-48h]
  unsigned int v79; // [rsp+168h] [rbp+10h]
  unsigned int v80; // [rsp+168h] [rbp+10h]
  char *Src; // [rsp+170h] [rbp+18h]

  Src = a3;
  v56 = 0;
  v67 = 0;
  v62 = 0;
  if ( a3 == nullptr )
  {
    v7 = NtCurrentTeb();
    v7->LastStatusValue = 0;
    v8 = 0;
LABEL_3:
    v7->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v8);
    return nullptr;
  }
  v10 = (unsigned __int64)(a3 - 16);
  _m_prefetchw(a3 - 16);
  v11 = (unsigned __int64)(a3 - 16);
  if ( *(Src - 1) == 5 )
  {
    v11 = v10 - 16LL * *(unsigned __int8 *)(v10 + 14);
    v57 = v11;
  }
  else
  {
    v57 = v10;
  }
  if ( *(_BYTE *)(a1 + 418) == 2 )
    v12 = *(_QWORD *)(a1 + 408);
  else
    v12 = 0;
  if ( v12 != 0 )
  {
    v13 = (char *)(v11 + 15);
    if ( *(char *)(v11 + 15) < 0 )
    {
      if ( (a2 & 0x10) != 0 )
        return nullptr;
      v14 = v11 >> 4;
      if ( ((unsigned __int16)RtlpLFHKey ^ (unsigned __int16)((v11 >> 4) ^ *(_WORD *)(v11 + 8) ^ a1)) != 0 )
        v15 = 0;
      else
        v15 = *(_QWORD *)(v11
                        - (((unsigned int)RtlpLFHKey ^ (unsigned int)(v11 >> 4)
                                                     ^ *(_DWORD *)(v11 + 8)
                                                     ^ (unsigned int)a1) >> 12));
      v16 = *(unsigned __int16 *)(v15 + 36);
      if ( *v13 == 5 )
      {
        v17 = *(unsigned __int16 *)(v57 + 12) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140);
LABEL_34:
        v21 = 16 * v16 - v17;
        Heap = (char *)RtlAllocateHeap(a1, a2 & 0xC003FFFF, a4);
        v63 = Heap;
        if ( Heap != nullptr )
        {
          if ( a4 < v21 )
            v21 = a4;
          memmove(Heap, Src, v21);
          RtlFreeHeap(a1, a2 & 0xC003FFFF, (__int64)Src);
        }
        return Heap;
      }
      if ( (*v13 & 0x40) != 0 )
      {
        v17 = *(unsigned __int16 *)(v57 + 16LL * (*v13 & 0x3F) + 12);
        goto LABEL_34;
      }
      if ( (*v13 & 0x3F) != 0x3F )
      {
        v17 = *v13 & 0x3F;
        goto LABEL_34;
      }
      v18 = v57;
      if ( *v13 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 124) == 0 )
        {
          LOWORD(v20) = *(_WORD *)(v57 + 8);
          goto LABEL_33;
        }
        LODWORD(v20) = *(_DWORD *)(v57 + 8);
        if ( ((unsigned int)v20 & *(_DWORD *)(a1 + 124)) != 0 )
          LODWORD(v20) = *(_DWORD *)(a1 + 136) ^ v20;
      }
      else
      {
        v19 = RtlpLFHKey ^ a1 ^ *(_DWORD *)(v57 + 8) ^ v14;
        if ( (_WORD)v19 != 0 )
          v20 = 0;
        else
          v20 = *(_QWORD *)(v57 - (v19 >> 12));
        LOWORD(v20) = *(_WORD *)(v20 + 36);
      }
      v18 = v57;
LABEL_33:
      v17 = *(_QWORD *)(v18 + 16LL * (unsigned __int16)v20);
      goto LABEL_34;
    }
  }
  if ( v11 == a1 )
  {
    RtlpLogHeapFailure(9, a1, v11, 0, 0, 0);
    return nullptr;
  }
  v79 = *(_DWORD *)(a1 + 116) | a2;
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v7 = NtCurrentTeb();
    v7->LastStatusValue = 0xC0000017;
    v8 = 0xC0000017;
    goto LABEL_3;
  }
  v23 = a4;
  if ( a4 == 0 )
    v23 = 1;
  v24 = *(_QWORD *)(a1 + 264) & (*(_QWORD *)(a1 + 256) + v23);
  if ( v24 < 0x20 )
    v24 = 32;
  v58 = v24;
  if ( (v79 & 1) == 0 )
  {
    if ( RtlTryEnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 352)) )
    {
      ++*(_DWORD *)(a1 + 624);
    }
    else
    {
      RtlEnterCriticalSection(*(_QWORD *)(a1 + 352));
      RtlpUpdateHeapRates(a1, 1);
    }
    v56 = 1;
    v79 ^= 1u;
  }
  _m_prefetchw((const void *)v10);
  if ( *(_BYTE *)(v10 + 15) == 5 )
    v10 -= 16LL * *(unsigned __int8 *)(v10 + 14);
  v25 = (_DWORD *)(v10 + 8);
  if ( *(_DWORD *)(a1 + 124) != 0 )
    *v25 ^= *(_DWORD *)(a1 + 136);
  v60 = (_BYTE *)v10;
  v26 = *(unsigned __int16 *)v25;
  v27 = *(__int64 ***)(a1 + 312);
  do
  {
    if ( v26 < *((unsigned int *)v27 + 2) )
      break;
    v27 = (__int64 **)*v27;
  }
  while ( v27 != nullptr );
  if ( (v79 & 0x3C000100) != 0 || *(_QWORD *)(a1 + 328) != 0 || (*(_BYTE *)(v10 + 10) & 2) != 0 )
    v58 += 16LL;
  v28 = *(_BYTE *)(v10 + 15);
  if ( (v28 & 0x3F) == 0 )
  {
    v29 = NtCurrentTeb();
    v29->LastStatusValue = 0xC000000D;
    v29->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0xC000000D);
    goto LABEL_158;
  }
  if ( v28 == 4 )
  {
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      v73 = 0;
      v30 = *(_DWORD *)(v10 + 8);
      DWORD2(v73) = v30;
      if ( (v30 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        v30 ^= *(_DWORD *)(a1 + 136);
        DWORD2(v73) = v30;
      }
    }
    else
    {
      LOWORD(v30) = *(_WORD *)(v10 + 8);
    }
    v59 = *(_QWORD *)(v10 - 48 + 32) - (unsigned __int16)v30;
    v31 = (v59 + *(unsigned __int16 *)(v10 + 8)) >> 4;
    v58 = (v58 + 4151) & 0xFFFFFFFFFFFFF000uLL;
  }
  else
  {
    v31 = *(unsigned __int16 *)(v10 + 8);
    v61 = v31;
    if ( v28 == 5 )
    {
      v32 = *(unsigned __int16 *)(v10 + 12) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140);
    }
    else if ( (v28 & 0x40) != 0 )
    {
      v32 = *(unsigned __int16 *)(v10 + 16LL * (v28 & 0x3F) + 12);
    }
    else if ( (v28 & 0x3F) == 0x3F )
    {
      if ( v28 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 124) != 0 )
        {
          v74 = 0;
          LODWORD(v33) = *(_DWORD *)(v10 + 8);
          DWORD2(v74) = v33;
          if ( ((unsigned int)v33 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            LODWORD(v33) = *(_DWORD *)(a1 + 136) ^ v33;
            DWORD2(v74) = v33;
          }
        }
        else
        {
          LOWORD(v33) = v31;
        }
      }
      else
      {
        if ( ((unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v10 + 8) ^ a1 ^ (v10 >> 4))) != 0 )
          v33 = 0;
        else
          v33 = *(_QWORD *)(v10
                          - (((unsigned int)RtlpLFHKey
                            ^ *(_DWORD *)(v10 + 8)
                            ^ (unsigned int)a1
                            ^ (unsigned int)(v10 >> 4)) >> 12));
        LOWORD(v33) = *(_WORD *)(v33 + 36);
        v31 = *(unsigned __int16 *)(v10 + 8);
      }
      v32 = *(_QWORD *)(v10 + 16LL * (unsigned __int16)v33);
    }
    else
    {
      v32 = *(_BYTE *)(v10 + 15) & 0x3F;
    }
    v64 = v32;
    v59 = 16 * v31 - v32;
    if ( v31 < *(unsigned __int16 *)(a1 + 432) )
    {
      v34 = *(_BYTE *)((v31 >> 3) + a1 + 434);
      v35 = 1 << (v31 & 7);
      v31 = v61;
      if ( ((unsigned __int8)v35 & v34) == 0 )
      {
        v36 = *(_QWORD *)(a1 + 424);
        v37 = *(_WORD *)(v36 + 2 * v61);
        if ( v37 > 1u )
          *(_WORD *)(v36 + 2 * v61) = v37 - 1;
      }
    }
  }
  v38 = v58 >> 4;
  v39 = v58 >> 4;
  v70 = v58 >> 4;
  if ( v58 >> 4 <= v31 )
  {
    if ( v38 + 1 == v31 )
    {
      v39 = v38 + 1;
      v70 = v38 + 1;
      v58 += 16LL;
      ++v38;
    }
    if ( *(_BYTE *)(v10 + 15) == 4 )
    {
      *(_WORD *)(v10 + 8) = v58 - a4;
    }
    else if ( (*(_BYTE *)(v10 + 10) & 2) != 0 )
    {
      v75 = (__m128i *)(v10 + 16LL * *(unsigned __int16 *)(v10 + 8) - 16);
      v68 = (__m128i *)(v10 + 16 * v38 - 16);
      *v68 = *v75;
    }
    if ( a4 <= v59 )
      goto LABEL_114;
    if ( (v79 & 8) != 0 )
    {
      memset$thunk$772440563353939046(&Src[v59], 0, a4 - v59);
LABEL_114:
      if ( (*(_BYTE *)(a1 + 112) & 0x20) != 0 )
        *(__int128 *)(v10 + a4 + 16) = _xmm_abababababababababababababababab;
      if ( v39 != v31 )
      {
        v43 = *(_BYTE *)(v10 + 10) & 0xFE;
        if ( *(_BYTE *)(v10 + 15) == 4 )
        {
          v67 = v10 + v58 - 48;
          v62 = 16 * v31 - v58;
          v69 = ZwFreeVirtualMemory(-1, &v67, &v62, 0x4000);
          if ( v69 >= 0 )
          {
            *(_QWORD *)(v10 - 16) -= v62;
            *(_QWORD *)(a1 + 600) -= v62;
          }
        }
        else
        {
          v44 = *(unsigned __int16 *)(v10 + 8) - (unsigned __int64)(unsigned __int16)v39;
          v76 = v44;
          *(_WORD *)(v10 + 8) = v39;
          v45 = *(_DWORD *)(a1 + 112) & 0x40;
          if ( *(_BYTE *)(v10 + 14) != 0 )
            v46 = (v10 & 0xFFFFFFFFFFFF0000uLL) - ((unsigned __int64)*(unsigned __int8 *)(v10 + 14) << 16) + 0x10000;
          else
            v46 = a1;
          v72 = v46;
          RtlpCreateSplitBlock(a1, v46, v10 + 16 * v39, v43, v45 != 0, v39, v44);
        }
      }
      if ( *(_BYTE *)(v10 + 15) != 4 )
      {
        v47 = v58 - a4;
        v77 = v58 - a4;
        if ( v58 - a4 >= 0x3F )
        {
          *(_QWORD *)(v10 + 16 * v39) = v47;
          *(_BYTE *)(v10 + 15) = 63;
        }
        else
        {
          *(_BYTE *)(v10 + 15) = v47;
        }
      }
      goto LABEL_158;
    }
    if ( (*(_BYTE *)(a1 + 112) & 0x40) == 0 )
      goto LABEL_114;
    v40 = v59 & 3;
    v65 = v40;
    if ( (v59 & 3) != 0 )
    {
      v40 = 4 - v40;
      v65 = v40;
    }
    if ( a4 <= v40 + v59 )
      goto LABEL_114;
    if ( ((a4 - v40 - v59) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
      goto LABEL_114;
    v41 = v40 + v59 + v10 + 16;
    v71 = v41;
    v42 = ((a4 - v40 - v59) & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
    v66 = v42;
    if ( v42 == 0 )
      goto LABEL_114;
    if ( (v41 & 4) != 0 )
    {
      *(_DWORD *)v41 = -1163005939;
      v66 = --v42;
      if ( v42 == 0 )
        goto LABEL_114;
      v41 += 4;
      v71 = v41;
    }
    memset64((void *)v41, 0xBAADF00DBAADF00DuLL, v42 >> 1);
    if ( (v42 & 1) != 0 )
      *(_DWORD *)(v41 + 4 * v42 - 4) = -1163005939;
    goto LABEL_114;
  }
  if ( *(_BYTE *)(v10 + 15) != 4 && RtlpGrowBlockInPlace(a1, v79, v10, a4, v58 >> 4) != 0 )
    goto LABEL_158;
  if ( (v79 & 0x10) != 0 )
  {
    Src = nullptr;
    goto LABEL_158;
  }
  v80 = v79 & 0xC003FFFF;
  v48 = *(_BYTE *)(v10 + 10);
  if ( (v48 & 2) != 0 )
  {
    v80 = (16 * (v48 & 0xE0 | 0x10)) | v80 & 0xFFFFF1FF;
    ExtraStuffPointer = RtlpGetExtraStuffPointer(v10);
    if ( *(__int16 *)(ExtraStuffPointer + 2) > 0 )
      v80 |= *(unsigned __int16 *)(ExtraStuffPointer + 2) << 18;
  }
  if ( *(_DWORD *)(a1 + 124) != 0 )
  {
    *(_BYTE *)(v10 + 11) = *(_BYTE *)(v10 + 8) ^ *(_BYTE *)(v10 + 9) ^ *(_BYTE *)(v10 + 10);
    *(_DWORD *)(v10 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  v60 = nullptr;
  v50 = (char *)RtlAllocateHeap(a1, v80, a4);
  v63 = v50;
  if ( v50 != nullptr )
  {
    v51 = (__int64)(v50 - 16);
    _m_prefetchw(v50 - 16);
    if ( *(v50 - 1) == 5 )
      v51 -= 16LL * *(unsigned __int8 *)(v51 + 14);
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *(_DWORD *)(v51 + 8) ^= *(_DWORD *)(a1 + 136);
    if ( (*(_BYTE *)(v51 + 10) & 2) != 0 )
    {
      v52 = (__m128i *)RtlpGetExtraStuffPointer(v51);
      v68 = v52;
      if ( *(_DWORD *)(a1 + 124) != 0 )
        *(_DWORD *)(v10 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( (*(_BYTE *)(v10 + 10) & 2) != 0 )
      {
        v53 = RtlpGetExtraStuffPointer(v10);
        *(_QWORD *)(v54 + 8) = *(_QWORD *)(v53 + 8);
      }
      else
      {
        *v52 = 0;
      }
      if ( *(_DWORD *)(a1 + 124) == 0 )
        goto LABEL_152;
      *(_BYTE *)(v10 + 11) = *(_BYTE *)(v10 + 8) ^ *(_BYTE *)(v10 + 9) ^ *(_BYTE *)(v10 + 10);
      *(_DWORD *)(v10 + 8) ^= *(_DWORD *)(a1 + 136);
    }
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      *(_BYTE *)(v51 + 11) = *(_BYTE *)(v51 + 8) ^ *(_BYTE *)(v51 + 9) ^ *(_BYTE *)(v51 + 10);
      *(_DWORD *)(v51 + 8) ^= *(_DWORD *)(a1 + 136);
    }
LABEL_152:
    v60 = nullptr;
    if ( v56 != 0 )
    {
      RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
      v56 = 0;
      v80 &= ~1u;
    }
    v55 = v59;
    if ( a4 < v59 )
      v55 = a4;
    memmove(v50, Src, v55);
    RtlFreeHeap(a1, v80, (__int64)Src);
  }
  Src = v50;
LABEL_158:
  if ( v60 != nullptr && *(_DWORD *)(a1 + 124) != 0 )
  {
    v60[11] = v60[8] ^ v60[9] ^ v60[10];
    *((_DWORD *)v60 + 2) ^= *(_DWORD *)(a1 + 136);
  }
  if ( v56 != 0 )
    RtlLeaveCriticalSection(*(_QWORD *)(a1 + 352));
  return Src;
}


// ==================== 0x180014eb8: RtlpReAllocateHeapInternal ====================
__int64 __fastcall RtlpReAllocateHeapInternal(__int64 hHeap, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v7; // r14
  unsigned __int16 v8; // r12
  int v9; // r15d
  _TEB *v10; // rbx
  int v12; // r13d
  unsigned __int64 v13; // rbx
  int v14; // r8d
  int v15; // ecx
  unsigned int v16; // edi
  int v17; // edx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  char v21; // cl
  __int16 v22; // r12
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r9
  char v25; // cl
  unsigned __int64 v26; // r8
  __int64 v27; // rax
  char v28; // dl
  __int64 v29; // rcx
  unsigned __int64 v30; // r8
  char v31; // dl
  unsigned __int8 v32; // dl
  char *Heap; // rax
  __int64 v34; // r9
  char *v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rax
  unsigned __int16 v38; // r15
  __int64 v39; // r9
  __int64 v40; // rdx
  _TEB *v41; // rbx
  unsigned __int64 v42; // [rsp+30h] [rbp-D0h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+90h] [rbp-70h] BYREF

  v42 = a4;
  v7 = a4;
  memset$thunk$772440563353939046(&ExceptionRecord, 0, 0x98u);
  v8 = 0;
  v9 = 0;
  if ( a3 == 0 )
  {
    v10 = NtCurrentTeb();
    v10->LastStatusValue = 0;
    v10->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0);
    return 0;
  }
  v12 = *(_DWORD *)(hHeap + 116) | a2;
  if ( (*(_BYTE *)(hHeap + 120) & 1) != 0 )
  {
    v13 = (unsigned __int64)RtlpProbeUserBufferSafe(hHeap, a3);
    goto LABEL_12;
  }
  if ( (a3 & 0xF) != 0 )
  {
    v14 = a3;
    v15 = 9;
    goto LABEL_11;
  }
  v13 = a3 - 16;
  _m_prefetchw((const void *)(a3 - 16));
  if ( *(_BYTE *)(a3 - 16 + 15) == 5 )
    v13 -= 16LL * *(unsigned __int8 *)(v13 + 14);
  if ( (*(_BYTE *)(v13 + 15) & 0x3F) == 0 )
  {
    v14 = v13;
    v15 = 8;
LABEL_11:
    RtlpLogHeapFailure(v15, hHeap, v14, 0, 0, 0);
    v13 = 0;
  }
LABEL_12:
  if ( v13 != 0 )
  {
    if ( *(_BYTE *)(a3 - 1) != 5 )
      goto LABEL_92;
    if ( *(char *)(v13 + 15) >= 0 )
    {
      if ( *(_DWORD *)(hHeap + 124) == 0
        || (v17 = *(_DWORD *)(hHeap + 136) ^ *(_DWORD *)(v13 + 8),
            HIBYTE(v17) == ((unsigned __int8)v17
                          ^ (unsigned __int8)(((unsigned __int16)(*(_WORD *)(hHeap + 136) ^ *(_WORD *)(v13 + 8)) >> 8)
                                            ^ BYTE2(v17)))) )
      {
LABEL_20:
        if ( *(char *)(v13 + 15) >= 0 )
        {
          if ( *(_DWORD *)(hHeap + 124) != 0 )
          {
            LODWORD(v18) = *(_DWORD *)(v13 + 8);
            if ( ((unsigned int)v18 & *(_DWORD *)(hHeap + 124)) != 0 )
              LODWORD(v18) = *(_DWORD *)(hHeap + 136) ^ v18;
          }
          else
          {
            LOWORD(v18) = *(_WORD *)(v13 + 8);
          }
        }
        else
        {
          if ( (*(_WORD *)(v13 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ hHeap ^ (v13 >> 4))) != 0 )
            v18 = 0;
          else
            v18 = *(_QWORD *)(v13
                            - ((unsigned __int64)(*(_DWORD *)(v13 + 8)
                                                ^ (unsigned int)RtlpLFHKey
                                                ^ (unsigned int)hHeap
                                                ^ (unsigned int)(v13 >> 4)) >> 12));
          LOWORD(v18) = *(_WORD *)(v18 + 36);
        }
        if ( *(_BYTE *)(v13 + 15) == 4 )
        {
          if ( *(_DWORD *)(hHeap + 124) != 0 )
          {
            v19 = *(_DWORD *)(v13 + 8);
            if ( (v19 & *(_DWORD *)(hHeap + 124)) != 0 )
              v19 ^= *(_DWORD *)(hHeap + 136);
          }
          else
          {
            LOWORD(v19) = *(_WORD *)(v13 + 8);
          }
          v20 = (unsigned __int16)v18 + *(_QWORD *)(v13 - 16) - (unsigned __int16)v19;
        }
        else
        {
          v20 = 16LL * (unsigned __int16)v18;
        }
        if ( v20 + v13 < a3 )
          goto LABEL_37;
        v9 = *(_DWORD *)(a3 - 8);
        if ( (v12 & 0x3C000102) != 0 )
        {
          v7 = v42;
          goto LABEL_92;
        }
        v21 = *(_BYTE *)(a3 - 1);
        if ( v21 == 5 )
        {
          v22 = *(unsigned __int8 *)(a3 - 2);
        }
        else
        {
          if ( (v21 & 0x40) == 0 )
          {
            v8 = 0;
            goto LABEL_45;
          }
          v22 = v21 & 0x3F;
        }
        v8 = 16 * v22;
LABEL_45:
        v7 = v42;
        v23 = v42 + v8;
        if ( v23 < v42 )
        {
LABEL_99:
          v16 = 0xC0000017;
          goto LABEL_100;
        }
        v42 += v8;
        v7 = v23;
        if ( v21 == 5 )
          v24 = a3 - 16LL * *(unsigned __int8 *)(a3 - 16 + 14);
        else
          v24 = 0;
        if ( v9 == 0
          || (unsigned __int16)(v9 - 1) >= (unsigned int)RtlpInterceptorsCount
          || ((int (__fastcall *)(__int64, unsigned __int64, __int64, unsigned __int64))RtlpInterceptorRoutines[(unsigned __int16)(v9 - 1)])(
               hHeap,
               a3,
               5,
               v24) < 0 )
        {
          goto LABEL_13;
        }
        v25 = *(_BYTE *)(v13 + 15);
        if ( v25 == 4 )
        {
          if ( ((*(_BYTE *)(hHeap + 116) | (unsigned __int8)v12) & 1) == 0 )
            RtlEnterCriticalSection(*(_QWORD *)(hHeap + 352));
          if ( *(_DWORD *)(hHeap + 124) != 0 )
            *(_DWORD *)(v13 + 8) ^= *(_DWORD *)(hHeap + 136);
          *(_WORD *)(v13 + 8) -= v8;
          if ( *(_DWORD *)(hHeap + 124) != 0 )
          {
            *(_BYTE *)(v13 + 11) = *(_BYTE *)(v13 + 8) ^ *(_BYTE *)(v13 + 9) ^ *(_BYTE *)(v13 + 10);
            *(_DWORD *)(v13 + 8) ^= *(_DWORD *)(hHeap + 136);
          }
          if ( ((*(_BYTE *)(hHeap + 116) | (unsigned __int8)v12) & 1) == 0 )
            RtlLeaveCriticalSection(*(_QWORD *)(hHeap + 352));
        }
        else
        {
          if ( v25 == 5 )
          {
            v26 = *(unsigned __int16 *)(v13 + 12) ^ (unsigned __int64)*(unsigned __int16 *)(hHeap + 140);
          }
          else if ( (v25 & 0x40) != 0 )
          {
            v26 = *(unsigned __int16 *)(v13 + 16LL * (v25 & 0x3F) + 12);
          }
          else if ( (v25 & 0x3F) == 0x3F )
          {
            if ( v25 >= 0 )
            {
              if ( *(_DWORD *)(hHeap + 124) != 0 )
              {
                LODWORD(v27) = *(_DWORD *)(v13 + 8);
                if ( ((unsigned int)v27 & *(_DWORD *)(hHeap + 124)) != 0 )
                  LODWORD(v27) = *(_DWORD *)(hHeap + 136) ^ v27;
              }
              else
              {
                LOWORD(v27) = *(_WORD *)(v13 + 8);
              }
            }
            else
            {
              if ( (*(_WORD *)(v13 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ hHeap ^ (v13 >> 4))) != 0 )
                v27 = 0;
              else
                v27 = *(_QWORD *)(v13
                                - ((unsigned __int64)(*(_DWORD *)(v13 + 8)
                                                    ^ (unsigned int)RtlpLFHKey
                                                    ^ (unsigned int)hHeap
                                                    ^ (unsigned int)(v13 >> 4)) >> 12));
              LOWORD(v27) = *(_WORD *)(v27 + 36);
            }
            v26 = *(_QWORD *)(v13 + 16LL * (unsigned __int16)v27);
          }
          else
          {
            v26 = v25 & 0x3F;
          }
          v28 = *(_BYTE *)(v13 + 15);
          if ( v28 >= 0 )
          {
            if ( *(_DWORD *)(hHeap + 124) != 0 )
            {
              LODWORD(v29) = *(_DWORD *)(v13 + 8);
              if ( ((unsigned int)v29 & *(_DWORD *)(hHeap + 124)) != 0 )
                LODWORD(v29) = *(_DWORD *)(hHeap + 136) ^ v29;
            }
            else
            {
              LOWORD(v29) = *(_WORD *)(v13 + 8);
            }
          }
          else
          {
            if ( (*(_WORD *)(v13 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ hHeap ^ (v13 >> 4))) != 0 )
              v29 = 0;
            else
              v29 = *(_QWORD *)(v13
                              - ((unsigned __int64)(*(_DWORD *)(v13 + 8)
                                                  ^ (unsigned int)RtlpLFHKey
                                                  ^ (unsigned int)hHeap
                                                  ^ (unsigned int)(v13 >> 4)) >> 12));
            LOWORD(v29) = *(_WORD *)(v29 + 36);
          }
          v30 = v26 - v8;
          v31 = v28 >> 7;
          if ( v30 >= 0x3F )
          {
            v32 = (v31 & 0x80) + 63;
            *(_QWORD *)(v13 + 16LL * (unsigned __int16)v29) = v30;
          }
          else
          {
            v32 = v30 | v31 & 0x80;
          }
          *(_BYTE *)(v13 + 15) = v32;
        }
        a3 = v13 + 16;
LABEL_92:
        Heap = RtlpReAllocateHeap(hHeap, v12 | 2u, (char *)a3, v7);
        v35 = Heap;
        if ( Heap != nullptr )
        {
          v36 = (__int64)Heap;
          if ( v9 != 0 )
          {
            v37 = RtlpSetupExtendedBlock(hHeap, v12, (__int64)Heap, v34, v8, v9);
            v38 = v9 - 1;
            v36 = v37;
            if ( v38 < (unsigned int)RtlpInterceptorsCount )
              ((void (__fastcall *)(__int64, __int64, __int64, char *))RtlpInterceptorRoutines[v38])(hHeap, v37, 6, v35);
          }
          return v36;
        }
        v7 = v42 - v8;
        if ( v9 != 0 )
        {
          RtlSizeHeap((HANDLE)hHeap, 0, (LPCVOID)a3);
          v40 = RtlpSetupExtendedBlock(hHeap, v12, a3, v39, v8, v9);
          if ( (unsigned __int16)(v9 - 1) < (unsigned int)RtlpInterceptorsCount )
            ((void (__fastcall *)(__int64, __int64, __int64, unsigned __int64))RtlpInterceptorRoutines[(unsigned __int16)(v9 - 1)])(
              hHeap,
              v40,
              6,
              a3);
        }
        goto LABEL_99;
      }
    }
    else if ( (unsigned __int8)RtlpValidateLFHBlock(hHeap, v13) != 0 )
    {
      goto LABEL_20;
    }
LABEL_37:
    RtlpLogHeapFailure(3, hHeap, v13, a3, 0, 0);
    v7 = v42;
    v16 = 0xC000000D;
    goto LABEL_100;
  }
LABEL_13:
  v16 = 0xC0000005;
LABEL_100:
  v41 = NtCurrentTeb();
  v41->LastStatusValue = v16;
  v41->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v16);
  if ( (v12 & 4) != 0 )
  {
    ExceptionRecord.ExceptionRecord = nullptr;
    ExceptionRecord.ExceptionFlags = 0;
    ExceptionRecord.NumberParameters = 1;
    ExceptionRecord.ExceptionAddress = RtlRaiseException;
    ExceptionRecord.ExceptionCode = v16;
    ExceptionRecord.ExceptionInformation[0] = v7;
    RtlRaiseException(&ExceptionRecord);
  }
  return 0;
}


// ==================== 0x1800154c0: RtlpZeroBlockFromOffset ====================
unsigned __int8 __fastcall RtlpZeroBlockFromOffset(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // r9
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  unsigned __int8 result; // al
  __int64 v10; // rcx
  __int64 v11; // r8
  char v12; // al
  __int64 v13; // r8

  v4 = a2 - 16;
  _m_prefetchw((const void *)(a2 - 16));
  if ( *(_BYTE *)(a2 - 16 + 15) == 5 )
    v4 -= 16LL * *(unsigned __int8 *)(v4 + 14);
  v6 = 0;
  if ( *(char *)(v4 + 15) >= 0 )
  {
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      v7 = *(_DWORD *)(v4 + 8);
      if ( (v7 & *(_DWORD *)(a1 + 124)) != 0 )
        v7 ^= *(_DWORD *)(a1 + 136);
    }
    else
    {
      LOWORD(v7) = *(_WORD *)(v4 + 8);
    }
  }
  else
  {
    if ( ((unsigned __int16)a1 ^ (unsigned __int16)(RtlpLFHKey ^ *(_WORD *)(v4 + 8) ^ (v4 >> 4))) == 0 )
      v6 = *(_QWORD *)(v4
                     - ((unsigned __int64)((unsigned int)a1
                                         ^ (unsigned int)RtlpLFHKey
                                         ^ *(_DWORD *)(v4 + 8)
                                         ^ (unsigned int)(v4 >> 4)) >> 12));
    LOWORD(v7) = *(_WORD *)(v6 + 36);
  }
  v8 = (unsigned __int16)v7;
  result = *(_BYTE *)(v4 + 15);
  v10 = 16 * v8;
  if ( result != 4 )
  {
    v11 = v10 - 8;
    v12 = result & 0x3F;
    if ( v12 != 63 )
      v11 = v10;
    v13 = v11 + 8;
    if ( (*(_BYTE *)(v4 + 10) & 2) != 0 )
    {
      v13 -= 16;
      if ( v12 != 63 )
        v13 -= 8;
    }
    return (unsigned __int8)memset$thunk$772440563353939046((void *)(a2 + a3), 0, v13 - a3 - 16);
  }
  return result;
}


// ==================== 0x18001558c: RtlIsProcessorFeaturePresent ====================
char __fastcall RtlIsProcessorFeaturePresent(unsigned int a1)
{
  if ( a1 < 0x40 )
    return *(_BYTE *)(a1 + RtlEnclaveSharedUserData + 628);
  else
    return 0;
}


// ==================== 0x1800155b0: RtlPosixBarrier ====================
char __fastcall RtlPosixBarrier(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  int v4; // edi
  int v5; // esi
  unsigned __int64 v6; // rax
  unsigned int v7; // r8d
  unsigned __int64 v8; // rcx
  char v9; // bp
  unsigned __int64 v10; // rtt
  _DWORD *v11; // rdi
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = (a1 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v2 == 0 )
    return 0;
  v4 = *(_DWORD *)(v2 + 16);
  v5 = a2 & 0x10000;
  if ( (a2 & 0x10000) != 0 )
    RtlAcquireSRWLockShared((PSRWLOCK)(v2 + 8));
  v6 = *(_QWORD *)v2;
  do
  {
    v7 = v6 + 1;
    v8 = HIDWORD(v6);
    v9 = 0;
    v12 = HIDWORD(v6);
    if ( (_DWORD)v6 + 1 == v4 )
    {
      v7 = 0;
      v9 = 1;
      LODWORD(v8) = HIDWORD(v6) + 1;
      v12 = HIDWORD(v6) + 1;
    }
    v10 = v6;
    v6 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)v2,
           v7 | ((unsigned __int64)(unsigned int)v8 << 32),
           v6);
  }
  while ( v10 != v6 );
  v11 = (_DWORD *)(v2 + 4);
  if ( v9 != 0 )
  {
    RtlWakeAddressAll((PVOID)(v2 + 4));
  }
  else
  {
    while ( v12 == *v11 )
      RtlpWaitOnAddress((_BYTE *)(v2 + 4), &v12, 4, 0, RtlpWaitOnAddressSpinCycleCount, 0);
  }
  if ( v5 != 0 )
    RtlReleaseSRWLockShared((PSRWLOCK)(v2 + 8));
  return v9;
}


// ==================== 0x180015698: RtlCharToInteger ====================
NTSTATUS __stdcall RtlCharToInteger(PCSZ String, ULONG Base, PULONG Value)
{
  PCSZ v4; // rdx
  char v5; // al
  const char *v6; // r9
  char v7; // cl
  char v8; // bl
  PCSZ v9; // rax
  unsigned int v10; // r9d
  int v11; // r10d
  _BYTE *v12; // rdx
  int v13; // r8d
  unsigned int v14; // eax
  ULONG v15; // eax

  v4 = String;
  v5 = *String;
  while ( 1 )
  {
    v6 = v4;
    v7 = v5;
    v8 = v5;
    ++v4;
    if ( v5 > 32 )
      break;
    v5 = *v4;
    if ( *v4 == 0 )
    {
      v4 = v6;
      break;
    }
  }
  if ( ((v7 - 43) & 0xFD) == 0 )
    v7 = *v4++;
  v9 = v4;
  v10 = 10;
  v11 = 0;
  if ( v7 == 48 )
  {
    v7 = *v4;
    v12 = v4 + 1;
    switch ( v7 )
    {
      case 'x':
        v10 = 16;
        v11 = 4;
        break;
      case 'o':
        v10 = 8;
        v11 = 3;
        break;
      case 'b':
        v10 = 2;
        v11 = 1;
        break;
      default:
        v12 = v9;
        goto LABEL_16;
    }
    v7 = *v12;
LABEL_16:
    v4 = v12 + 1;
  }
  v13 = 0;
  while ( v7 != 0 )
  {
    if ( (unsigned __int8)(v7 - 48) > 9u )
    {
      if ( (unsigned __int8)(v7 - 65) > 5u )
      {
        if ( (unsigned __int8)(v7 - 97) > 5u )
          break;
        v14 = v7 - 87;
      }
      else
      {
        v14 = v7 - 55;
      }
    }
    else
    {
      v14 = v7 - 48;
    }
    if ( v14 >= v10 )
      break;
    if ( v11 != 0 )
      v13 = v14 | (v13 << v11);
    else
      v13 = v14 + v10 * v13;
    v7 = *v4++;
  }
  v15 = -v13;
  if ( v8 != 45 )
    v15 = v13;
  *Value = v15;
  return 0;
}


// ==================== 0x18001578c: LdrImageDirectoryEntryToLoadConfig ====================
// attributes: thunk
__int64 LdrImageDirectoryEntryToLoadConfig()
{
  return LdrImageDirectoryEntryToLoadConfigEx();
}


// ==================== 0x180015798: LdrImageDirectoryEntryToLoadConfigEx ====================
_DWORD *__fastcall LdrImageDirectoryEntryToLoadConfigEx(unsigned __int64 a1)
{
  __int64 v1; // rbx
  int v3; // edx
  _DWORD *v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0;
  v6 = 0;
  RtlImageNtHeaderEx(1, a1, 0, &v6);
  if ( a1 == 0 )
    return nullptr;
  v4 = (_DWORD *)RtlImageDirectoryEntryToData(a1, v3, 10, (int)&v7);
  if ( v4 == nullptr || v7 == 0 || v7 != *v4 )
    return nullptr;
  if ( *(_WORD *)(v6 + 4) == 0x8664 )
    return v4;
  return (_DWORD *)v1;
}


// ==================== 0x180015818: LdrInitSecurityCookie ====================
__int64 __fastcall LdrInitSecurityCookie(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, _QWORD *a5)
{
  _DWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 AddressOfSecurityCookie; // rax
  int v8; // edx
  _DWORD *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-10h] BYREF
  int v13; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+28h] BYREF
  int v15; // [rsp+7Ch] [rbp+2Ch]

  v15 = HIDWORD(a4);
  v14 = 0;
  v5 = nullptr;
  v13 = 0;
  v6 = a3;
  v10 = nullptr;
  if ( a3 != nullptr )
  {
    v8 = 1;
  }
  else
  {
    AddressOfSecurityCookie = LdrpFetchAddressOfSecurityCookie(a1, a2, &v13, &v10);
    v8 = v13;
    v6 = (_QWORD *)AddressOfSecurityCookie;
    v5 = v10;
  }
  if ( a5 != nullptr )
    *a5 = v5;
  if ( v5 != nullptr && *v5 >= 0x94u && (v5[36] & 0x800) != 0 )
    return 1;
  if ( v6 != nullptr && *v6 == 0x2B992DDFA232LL )
  {
    if ( v8 == 0 )
    {
      *v6 = 0x2B992DDFA233LL;
      return 1;
    }
    v12[0] = v6;
    v11 = 8;
    if ( (int)ZwProtectVirtualMemory(-1, v12, &v11, 4, &v14) >= 0 )
    {
      *v6 = 0x2B992DDFA233LL;
      ZwProtectVirtualMemory(-1, v12, &v11, v14, &v14);
      return 1;
    }
  }
  return 0;
}


// ==================== 0x180015930: LdrpFetchAddressOfSecurityCookie ====================
unsigned __int64 __fastcall LdrpFetchAddressOfSecurityCookie(
        unsigned __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        __int64 *a4)
{
  __int64 v5; // rbp
  __int64 Config; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r11
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0;
  v5 = a2;
  RtlImageNtHeaderEx(1, a1, 0, &v14);
  Config = LdrImageDirectoryEntryToLoadConfig();
  *a3 = 0;
  if ( Config != 0
    && *(_DWORD *)Config >= 0x70u
    && (v9 = *(_QWORD *)(Config + 88)) > a1
    && (v10 = a1 + v5 - 8, v9 < v10) )
  {
    v11 = RtlSectionTableFromVirtualAddress(v14, v10, (int)v9 - (int)a1);
    if ( v11 != 0 && *(int *)(v11 + 36) >= 0 )
      *a3 = 1;
    if ( a4 != nullptr )
      *a4 = v12;
    return v9;
  }
  else
  {
    if ( a4 != nullptr )
    {
      if ( Config != 0 && *(_DWORD *)Config >= 4u )
        *a4 = Config;
      else
        *a4 = 0;
    }
    return 0;
  }
}


// ==================== 0x1800159f8: RtlCaptureImageExceptionValues ====================
__int64 __fastcall RtlCaptureImageExceptionValues(int a1, __int64 *a2, _DWORD *a3)
{
  __int64 v5; // rax

  v5 = RtlImageDirectoryEntryToData(a1, (int)a2, 3, (int)a3);
  *a2 = v5;
  if ( v5 == 0 )
    *a3 = 0;
  return 0;
}


// ==================== 0x180015a34: RtlInsertInvertedFunctionTable ====================
void __fastcall RtlInsertInvertedFunctionTable(int a1, int a2)
{
  int v4; // ecx
  int v5; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  v5 = 0;
  RtlCaptureImageExceptionValues(a1, &v6, &v5);
  RtlAcquireSRWLockExclusive(&LdrpInvertedFunctionTableSRWLock);
  RtlpInsertInvertedFunctionTableEntry(v4, a1, v6, a2, v5);
  RtlReleaseSRWLockExclusive(&LdrpInvertedFunctionTableSRWLock);
}


// ==================== 0x180015a9c: RtlpInsertInvertedFunctionTableEntry ====================
__int64 __fastcall RtlpInsertInvertedFunctionTableEntry(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  __int64 result; // rax
  unsigned int v9; // ebx
  unsigned __int64 *v10; // rcx
  __int64 v11; // rcx

  result = (unsigned int)LdrpInvertedFunctionTables[0];
  if ( LdrpInvertedFunctionTables[0] == dword_1800300E4 )
  {
    byte_1800300EC = 1;
  }
  else
  {
    _InterlockedIncrement(&dword_1800300E8);
    v9 = 1;
    if ( LdrpInvertedFunctionTables[0] != 1 )
    {
      if ( LdrpInvertedFunctionTables[0] <= 1u )
        goto LABEL_8;
      v10 = (unsigned __int64 *)&unk_180030110;
      do
      {
        if ( a2 < *v10 )
          break;
        ++v9;
        v10 += 3;
      }
      while ( v9 < LdrpInvertedFunctionTables[0] );
      if ( v9 != LdrpInvertedFunctionTables[0] )
LABEL_8:
        memmove(
          &LdrpInvertedFunctionTables[4 * v9 + 10 + 2 * v9],
          &LdrpInvertedFunctionTables[4 * v9 + 4 + 2 * v9],
          24LL * (LdrpInvertedFunctionTables[0] - v9));
    }
    v11 = 3LL * v9;
    *(_QWORD *)&LdrpInvertedFunctionTables[2 * v11 + 4] = a3;
    *(_QWORD *)&LdrpInvertedFunctionTables[2 * v11 + 6] = a2;
    LdrpInvertedFunctionTables[2 * v11 + 8] = a4;
    LdrpInvertedFunctionTables[2 * v11 + 9] = a5;
    ++LdrpInvertedFunctionTables[0];
    _InterlockedIncrement(&dword_1800300E8);
    return a5;
  }
  return result;
}


// ==================== 0x180015b88: RtlpLookupFunctionEntryForStackWalks ====================
__int64 __fastcall RtlpLookupFunctionEntryForStackWalks(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned int v6; // edx
  unsigned __int64 v7; // rdi
  unsigned int *v8; // rcx
  int v9; // r8d
  int v10; // edx
  int v11; // r10d

  if ( a1 >= *(_QWORD *)(a2 + 8) && a1 < *(_QWORD *)(a2 + 8) + (unsigned __int64)*(unsigned int *)(a2 + 16) )
    goto LABEL_3;
  if ( a1 >= *((_QWORD *)&xmmword_1800300F0 + 1)
    && a1 < *((_QWORD *)&xmmword_1800300F0 + 1) + (unsigned __int64)(unsigned int)qword_180030100 )
  {
    *(_OWORD *)a2 = xmmword_1800300F0;
    *(_QWORD *)(a2 + 16) = qword_180030100;
LABEL_3:
    v4 = *(_QWORD *)a2;
    goto LABEL_8;
  }
  v4 = RtlpxLookupFunctionTable(a1, a2);
LABEL_8:
  if ( v4 != 0 )
  {
    v6 = *(_DWORD *)(a2 + 20) / 0xCu;
    if ( v6 == 0 )
      goto LABEL_20;
    v7 = a1 - *(_QWORD *)(a2 + 8);
    v8 = (unsigned int *)(v4 + 12LL * (v6 - 1));
    if ( v7 < *v8 )
    {
      v9 = 0;
      v10 = v6 - 2;
      while ( v10 >= v9 )
      {
        v11 = (v9 + v10) >> 1;
        v8 = (unsigned int *)(v4 + 12LL * v11);
        if ( v7 >= *v8 )
        {
          if ( v7 < v8[3] )
            break;
          v9 = v11 + 1;
        }
        else
        {
          v10 = v11 - 1;
        }
      }
    }
    if ( v7 < *v8 || v7 >= v8[1] )
LABEL_20:
      v8 = nullptr;
    if ( v8 != nullptr )
      return RtlpConvertFunctionEntry((__int64)v8, *(_QWORD *)(a2 + 8));
    return (__int64)v8;
  }
  else
  {
    *(_QWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 16) = 0;
    return 0;
  }
}


// ==================== 0x180015ce8: RtlpxLookupFunctionTable ====================
__int64 __fastcall RtlpxLookupFunctionTable(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // r8d
  int v6; // r9d
  int v7; // ecx
  __int64 v8; // rcx
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  *(_QWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  v12 = 0;
  if ( LdrInitState != 3 )
    goto LABEL_13;
  RtlAcquireSRWLockShared(&LdrpInvertedFunctionTableSRWLock);
  if ( LdrpInvertedFunctionTables[0] != 1 )
  {
    v5 = 1;
    v6 = LdrpInvertedFunctionTables[0] - 1;
    while ( v6 >= v5 )
    {
      v7 = (v5 + v6) >> 1;
      if ( a1 >= *((_QWORD *)&xmmword_1800300F0 + 3 * v7 + 1) )
      {
        if ( a1 < *((_QWORD *)&xmmword_1800300F0 + 3 * v7 + 1)
                + (unsigned __int64)*((unsigned int *)&xmmword_1800300F0 + 6 * v7 + 4) )
        {
          *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_1800300F0 + 24 * v7);
          *(_QWORD *)(a2 + 16) = *((_QWORD *)&xmmword_1800300F0 + 3 * v7 + 2);
          v2 = *(_QWORD *)a2;
          v12 = *(_QWORD *)a2;
          break;
        }
        v5 = v7 + 1;
      }
      else
      {
        if ( v7 == 0 )
          break;
        v6 = v7 - 1;
      }
    }
  }
  RtlReleaseSRWLockShared(&LdrpInvertedFunctionTableSRWLock);
  if ( v2 == 0 && byte_1800300EC != 0 )
  {
LABEL_13:
    v11 = 0;
    v10 = 0;
    if ( (int)ZwQueryVirtualMemory(-1, a1, 6, &v10, 24, 0) < 0
      || (v8 = v10, (_QWORD)v10 == 0)
      || (v11 & 2) != 0
      || (v11 & 1) != 0
      || a1 < (unsigned __int64)v10 )
    {
      *(_QWORD *)(a2 + 8) = 0;
    }
    else
    {
      *(_DWORD *)(a2 + 16) = DWORD2(v10);
      *(_QWORD *)(a2 + 8) = v8;
      if ( v8 != 0 )
      {
        RtlCaptureImageExceptionValues(v8, &v12, (_DWORD *)(a2 + 20));
        v2 = v12;
        *(_QWORD *)a2 = v12;
      }
    }
  }
  return v2;
}


// ==================== 0x180015e50: RtlGetImageEnclaveConfig ====================
__int64 __fastcall RtlGetImageEnclaveConfig(unsigned __int64 a1, char *a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  _DWORD *Config; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned int *v9; // r9
  unsigned __int64 v10; // rcx
  __int64 v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0;
  result = RtlImageNtHeaderEx(1, a1, 0, &v13);
  if ( (int)result >= 0 )
  {
    v5 = 0xC000007B;
    Config = LdrImageDirectoryEntryToLoadConfigEx(a1);
    if ( Config != nullptr && *Config >= 0x100u )
    {
      v7 = *((_QWORD *)Config + 31);
      if ( v7 >= *(_QWORD *)(v13 + 48) )
      {
        v8 = v7 - *(_QWORD *)(v13 + 48);
        v9 = (unsigned int *)(v8 + a1);
        if ( v8 != 0 )
        {
          v10 = *(unsigned int *)(v13 + 80);
          if ( v8 < v10 && v8 + 4 >= v8 && v8 + 4 <= v10 )
          {
            v11 = *v9;
            if ( v11 + v8 >= v8 && v11 + v8 < v10 && (unsigned int)v11 >= 4 )
            {
              v12 = 0;
              if ( (unsigned int)v11 >= 8 )
                v12 = v9[1];
              if ( v12 < 4 )
                v12 = 4;
              if ( v12 <= 0x50 )
              {
                if ( (unsigned int)v11 > 0x50 )
                  v11 = 80;
                memmove(a2, v9, (unsigned int)v11);
                if ( (unsigned int)v11 < 0x50 )
                  memset$thunk$772440563353939046(&a2[v11], 0, 80LL - (unsigned int)v11);
                return 0;
              }
            }
          }
        }
      }
    }
    return v5;
  }
  return result;
}


// ==================== 0x180015f70: RtlClearBits ====================
char __fastcall RtlClearBits(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // rdx
  _BYTE *v5; // rdi
  int v6; // eax

  v2 = a2;
  v3 = 1;
  v4 = a2 & 7;
  v5 = (_BYTE *)(*(_QWORD *)(a1 + 8) + (v2 >> 3));
  if ( (unsigned int)(v4 + 1) > 8 )
  {
    if ( (_DWORD)v4 == 0 )
      goto LABEL_7;
    LOBYTE(v6) = byte_180023D68[v4];
    *v5++ &= v6;
    v3 = v4 - 7;
    if ( (unsigned int)(v4 - 7) > 8 )
    {
      LOBYTE(v6) = (unsigned __int8)memset$thunk$772440563353939046(v5, 0, (unsigned __int64)v3 >> 3);
      v5 += (unsigned __int64)v3 >> 3;
      v3 &= 7u;
    }
    if ( v3 != 0 )
    {
LABEL_7:
      LOBYTE(v6) = byte_180023D68[v3 + 16];
      *v5 &= v6;
    }
  }
  else
  {
    v6 = (char)*v5 & ~(1 << v4);
    *v5 = v6;
  }
  return v6;
}


// ==================== 0x18001600c: RtlFindClearBitsAndSet ====================
__int64 __fastcall RtlFindClearBitsAndSet(int *a1)
{
  int v1; // r9d
  __int64 v3; // r10
  int v4; // ecx
  unsigned int v5; // edi
  __int64 *v6; // r10
  __int64 *v7; // rbx
  __int64 i; // rax
  unsigned int v9; // ebx

  v1 = *a1;
  v3 = *((_QWORD *)a1 + 1);
  v4 = (a1[2] & 4) != 0 ? 0x20 : 0;
  v5 = v4 + v1 - 1;
  v6 = (__int64 *)(v3 - ((v3 & 4) != 0 ? 4 : 0));
  if ( v1 == 0 )
    return (unsigned int)-1;
  v7 = v6;
  for ( i = *v6 | ((1LL << v4) - 1); i == -1; i = *v7 )
  {
    if ( ++v7 > &v6[(unsigned __int64)v5 >> 6] )
      return (unsigned int)-1;
  }
  _BitScanForward64((unsigned __int64 *)&i, ~i);
  v9 = i + ((unsigned int)(v7 - v6) << 6);
  if ( v9 <= v5 )
  {
    if ( v9 != -1 )
    {
      v9 -= v4;
      if ( v9 != -1 )
        RtlSetBits(a1, v9);
    }
  }
  else
  {
    return (unsigned int)-1;
  }
  return v9;
}


// ==================== 0x1800160c0: RtlSetBits ====================
char __fastcall RtlSetBits(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // rdx
  _BYTE *v5; // rdi
  int v6; // eax

  v2 = a2;
  v3 = 1;
  v4 = a2 & 7;
  v5 = (_BYTE *)(*(_QWORD *)(a1 + 8) + (v2 >> 3));
  if ( (unsigned int)(v4 + 1) > 8 )
  {
    if ( (_DWORD)v4 == 0 )
      goto LABEL_7;
    LOBYTE(v6) = byte_180023D68[v4 + 16];
    *v5++ |= v6;
    v3 = v4 - 7;
    if ( (unsigned int)(v4 - 7) > 8 )
    {
      LOBYTE(v6) = (unsigned __int8)memset$thunk$772440563353939046(v5, 255, (unsigned __int64)v3 >> 3);
      v5 += (unsigned __int64)v3 >> 3;
      v3 &= 7u;
    }
    if ( v3 != 0 )
    {
LABEL_7:
      LOBYTE(v6) = byte_180023D68[v3];
      *v5 |= v6;
    }
  }
  else
  {
    v6 = (char)*v5 | (1 << v4);
    *v5 = v6;
  }
  return v6;
}


// ==================== 0x180016160: RtlGetEnabledExtendedFeatures ====================
__int64 __fastcall RtlGetEnabledExtendedFeatures(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 & (*(_QWORD *)(RtlEnclaveSharedUserData + 984) | *(_QWORD *)(RtlEnclaveSharedUserData + 1800));
  RtlpRemoveArchDisallowedXStateFeatures(0x100000, &v2);
  return v2;
}


// ==================== 0x1800161a4: RtlGetExtendedContextLength2 ====================
__int64 __fastcall RtlGetExtendedContextLength2(__int64 a1, __int64 a2, __int64 a3)
{
  return RtlGetExtendedContextLength3(a1, a2, a3, RtlEnclaveSharedUserData + 984);
}


// ==================== 0x1800161c0: RtlGetExtendedContextLength3 ====================
__int64 __fastcall RtlGetExtendedContextLength3(__int64 a1, _DWORD *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v7; // r14d
  __int64 result; // rax
  int v9; // ebx
  int v10; // ecx
  int EntireXStateAreaLength2; // eax
  int v12; // r11d
  int v13; // eax
  int v14; // [rsp+20h] [rbp-10h] BYREF
  int v15; // [rsp+24h] [rbp-Ch] BYREF
  int v16; // [rsp+28h] [rbp-8h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp+30h] BYREF

  v14 = 0;
  v16 = 0;
  v15 = 0;
  v7 = a1;
  result = RtlpValidateContextFlags2(a1, &v14, a4);
  if ( (int)result >= 0 )
  {
    RtlpGetLegacyContextLength2(v7, &v15, &v16);
    v9 = v16;
    v10 = v15 + 32;
    if ( (v14 & 2) != 0 )
    {
      if ( (*(_BYTE *)(a4 + 20) & 2) != 0 )
      {
        v17 = (*(_QWORD *)a4 | *(_QWORD *)(a4 + 816) | 0x8000000000000000uLL) & a3;
        RtlpRemoveArchDisallowedXStateFeatures(v7, &v17);
        a3 = v17;
      }
      EntireXStateAreaLength2 = RtlpGetEntireXStateAreaLength2(a3, a4);
      v10 = EntireXStateAreaLength2 + v12 - v9 - 448;
    }
    v13 = v10 + 32;
    if ( (v14 & 4) == 0 )
      v13 = v10;
    *a2 = v9 + v13 - 1;
    return 0;
  }
  return result;
}


// ==================== 0x1800162b4: RtlInitializeExtendedContext2 ====================
__int64 __fastcall RtlInitializeExtendedContext2(__int64 a1, unsigned int a2, _QWORD *a3, unsigned __int64 a4)
{
  size_t v6; // rsi
  _DWORD *v9; // rbx
  __int64 result; // rax
  _DWORD *v11; // rcx
  int v12; // ecx
  char v13; // r12
  _DWORD *v14; // r8
  __int64 v15; // r15
  unsigned __int64 v16; // rbp
  int v17; // ecx
  unsigned __int64 v18; // rax
  _DWORD v19[14]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v6) = 0;
  v19[0] = 0;
  v9 = nullptr;
  result = RtlpValidateContextFlags(a2, v19);
  if ( (int)result < 0 )
    return result;
  if ( (a2 & 0x10000) != 0 )
  {
    v11 = (_DWORD *)((a1 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
    v9 = v11 + 179;
LABEL_10:
    *v11 = a2;
    goto LABEL_11;
  }
  if ( (a2 & 0x100000) == 0 )
  {
    if ( (a2 & 0x200000) != 0 )
    {
      v11 = (_DWORD *)((a1 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v9 = v11 + 104;
    }
    else
    {
      if ( (a2 & 0x400000) == 0 )
        goto LABEL_12;
      v11 = (_DWORD *)((a1 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = v11 + 228;
    }
    goto LABEL_10;
  }
  v11 = (_DWORD *)((a1 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
  v11[12] = a2;
  v9 = v11 + 308;
LABEL_11:
  v9[3] = (_DWORD)v9 - (_DWORD)v11;
LABEL_12:
  v12 = v9[3];
  v9[2] = -v12;
  *v9 = -v12;
  v9[1] = v12 + 32;
  if ( (a2 & 0x10000) != 0 && (a2 & 0x10020) != 0x10020 )
    v9[3] = 204;
  v13 = v19[0];
  v14 = v9 + 8;
  if ( (v19[0] & 2) != 0 )
  {
    v15 = RtlEnclaveSharedUserData;
    v16 = ((unsigned __int64)v9 + 95) & 0xFFFFFFFFFFFFFFC0uLL;
    if ( (*(_BYTE *)(RtlEnclaveSharedUserData + 1004) & 2) != 0 )
    {
      v20 = (*(_QWORD *)(RtlEnclaveSharedUserData + 984)
           | *(_QWORD *)(RtlEnclaveSharedUserData + 1800)
           | 0x8000000000000000uLL)
          & a4;
      RtlpRemoveArchDisallowedXStateFeatures(a2, &v20);
      a4 = v20;
    }
    v6 = (unsigned int)RtlpGetEntireXStateAreaLength2(a4, v15 + 984) - 512;
    memset$thunk$772440563353939046((void *)(((unsigned __int64)v9 + 95) & 0xFFFFFFFFFFFFFFC0uLL), 0, v6);
    if ( (*(_BYTE *)(v15 + 1004) & 2) != 0 )
      *(_QWORD *)((((unsigned __int64)v9 + 95) & 0xFFFFFFFFFFFFFFC0uLL) + 8) = a4 | 0x8000000000000000uLL;
    v14 = (_DWORD *)(v6 + v16);
    v17 = v16 - (_DWORD)v9;
    v9[1] = v6 + v16 - (_DWORD)v9 - *v9;
  }
  else
  {
    v17 = 33;
  }
  v9[4] = v17;
  v9[5] = v6;
  if ( (v13 & 4) != 0 )
  {
    v18 = ((unsigned __int64)v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_OWORD *)v18 = 0;
    *(_QWORD *)(v18 + 16) = 0;
    LODWORD(v18) = v18 - (_DWORD)v9;
    v9[6] = v18;
    LODWORD(v18) = v18 - *v9;
    v9[7] = 24;
    v9[1] = v18 + 24;
  }
  *a3 = v9;
  return 0;
}


// ==================== 0x1800164a4: RtlLocateExtendedFeature ====================
__int64 __fastcall RtlLocateExtendedFeature(__int64 a1, __int64 a2, __int64 a3)
{
  return RtlLocateExtendedFeature2(a1, a2, RtlEnclaveSharedUserData + 984, a3);
}


// ==================== 0x1800164c0: RtlLocateExtendedFeature2 ====================
__int64 __fastcall RtlLocateExtendedFeature2(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rbx
  __int64 XStateChunk; // r8
  __int64 v7; // r10
  __int64 v8; // r11
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rax
  _DWORD *v13; // r10

  if ( (unsigned int)(a2 - 2) <= 0x3D )
  {
    v5 = 1LL << a2;
    if ( ((*(_QWORD *)a3 | *(_QWORD *)(a3 + 816)) & (1LL << a2)) != 0 && (*(_DWORD *)(a3 + 20) & 0xFFFFFFF8) == 0 )
    {
      XStateChunk = RtlpLocateXStateChunk(a1);
      if ( XStateChunk != 0 )
      {
        v9 = 2;
        if ( a4 != nullptr )
        {
          if ( (*(_BYTE *)(v7 + 20) & 2) != 0 )
            *a4 = *(_DWORD *)(v7 + 4 * v8 + 556);
          else
            *a4 = *(_DWORD *)(v7 + 8 * v8 + 28);
        }
        if ( (*(_BYTE *)(v7 + 20) & 2) == 0 )
        {
          v12 = *(unsigned int *)(v7 + 8 * v8 + 24);
          return XStateChunk + v12 - 512;
        }
        v10 = *(_QWORD *)(XStateChunk + 8);
        if ( (v5 & v10) != 0 )
        {
          v11 = *(_QWORD *)(v7 + 544);
          v12 = 576;
          if ( (unsigned int)v8 > 2 )
          {
            v13 = (_DWORD *)(v7 + 564);
            do
            {
              if ( ((1LL << v9) & v10) != 0 )
              {
                if ( ((1LL << v9) & v11) != 0 )
                  LODWORD(v12) = (v12 + 63) & 0xFFFFFFC0;
                v12 = (unsigned int)(*v13 + v12);
              }
              ++v9;
              ++v13;
            }
            while ( v9 < (unsigned int)v8 );
          }
          if ( (v5 & v11) != 0 )
            v12 = ((_DWORD)v12 + 63) & 0xFFFFFFC0;
          return XStateChunk + v12 - 512;
        }
      }
    }
  }
  return 0;
}


// ==================== 0x1800165d4: RtlpGetEntireXStateAreaLength2 ====================
__int64 __fastcall RtlpGetEntireXStateAreaLength2(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  __int64 v4; // r9
  __int64 result; // rax
  _DWORD *v6; // rdx

  v3 = 2;
  if ( (*(_BYTE *)(a2 + 20) & 2) == 0 )
    return *(unsigned int *)(a2 + 16);
  v4 = *(_QWORD *)(a2 + 544);
  result = 576;
  v6 = (_DWORD *)(a2 + 564);
  do
  {
    if ( ((1LL << v3) & a1) != 0 )
    {
      if ( ((1LL << v3) & v4) != 0 )
        LODWORD(result) = (result + 63) & 0xFFFFFFC0;
      result = (unsigned int)(*v6 + result);
    }
    ++v3;
    ++v6;
  }
  while ( v3 < 0x40 );
  return result;
}


// ==================== 0x180016628: RtlpGetLegacyContextLength2 ====================
__int64 __fastcall RtlpGetLegacyContextLength2(int a1, int *a2, _DWORD *a3)
{
  int v3; // r9d
  __int64 result; // rax

  v3 = 0;
  result = 0;
  if ( (a1 & 0x10000) != 0 )
  {
    result = 4;
    v3 = 716;
    goto LABEL_10;
  }
  if ( (a1 & 0x100000) != 0 )
  {
    v3 = 1232;
LABEL_9:
    result = 16;
    goto LABEL_10;
  }
  if ( (a1 & 0x200000) != 0 )
  {
    result = 8;
    v3 = 416;
    goto LABEL_10;
  }
  if ( (a1 & 0x400000) != 0 )
  {
    v3 = 912;
    goto LABEL_9;
  }
LABEL_10:
  if ( a2 != nullptr )
    *a2 = v3;
  if ( a3 != nullptr )
    *a3 = result;
  return result;
}


// ==================== 0x18001668c: RtlpLocateXStateChunk ====================
char *__fastcall RtlpLocateXStateChunk(_DWORD *a1)
{
  __int64 v1; // r9

  v1 = (int)a1[4];
  if ( *a1 > (int)v1 || a1[1] + *a1 < (int)v1 + a1[5] )
    return nullptr;
  else
    return (char *)a1 + v1;
}


// ==================== 0x1800166b8: RtlpRemoveArchDisallowedXStateFeatures ====================
void __fastcall __spoils<> RtlpRemoveArchDisallowedXStateFeatures(int a1, _QWORD *a2)
{
  __int64 v2; // rax

  if ( (a1 & 0x10000) != 0 )
  {
    v2 = 0x40000000000009FFLL;
LABEL_5:
    *a2 &= v2;
    return;
  }
  if ( (a1 & 0x100000) != 0 )
  {
    v2 = 0x4000000000060DFFLL;
    goto LABEL_5;
  }
  if ( (a1 & 0x400000) != 0 )
    *a2 &= 4uLL;
  else
    *a2 = 0;
}


// ==================== 0x1800166f8: RtlpSanitizeContext ====================
__int64 __fastcall RtlpSanitizeContext(_DWORD *a1)
{
  __int64 result; // rax
  bool v3; // zf
  int v4; // r8d
  unsigned int v5; // r10d
  unsigned int v6; // r9d
  int v7; // ecx

  result = RtlpValidateContextFlags((unsigned int)a1[12], 0);
  if ( (int)result < 0 )
    v3 = (_DWORD)result == -1073741811;
  else
    v3 = (a1[12] & 0x100000) == 0;
  if ( v3 )
  {
    a1[12] = a1[12] & 0xF800001F | 0x100000;
  }
  else if ( (int)result < 0 )
  {
    a1[12] = 1048587;
    return result;
  }
  result = a1[12] & 0x100040;
  if ( (_DWORD)result == 1048640 )
  {
    result = (unsigned int)a1[308];
    v4 = a1[312];
    if ( (int)result > v4
      || (v5 = a1[309], v6 = a1[313], v7 = v5 + result, result = v6 + v4, v7 < (int)result)
      || v5 < 0x530
      || a1[311] != 1232
      || v6 < 0x40
      || (_DWORD *)((char *)a1 + a1[310] + 1232) != a1 )
    {
      a1[12] &= ~0x40u;
    }
  }
  return result;
}


// ==================== 0x1800167c0: RtlpValidateContextFlags ====================
__int64 __fastcall RtlpValidateContextFlags(__int64 a1, __int64 a2)
{
  return RtlpValidateContextFlags2(a1, a2, RtlEnclaveSharedUserData + 984);
}


// ==================== 0x1800167dc: RtlpValidateContextFlags2 ====================
__int64 __fastcall RtlpValidateContextFlags2(int a1, int *a2, _QWORD *a3)
{
  int v5; // r11d
  bool v6; // cl

  if ( (a1 & 0x27FFFF80) != 0x10000
    && (a1 & 0x7FFFF20) != 0x100000
    && (a1 & 0x7FFFFF0) != 0x200000
    && (a1 & 0x7FFFF00) != 0x400000 )
  {
    return 3221225485LL;
  }
  v5 = 1;
  v6 = false;
  if ( (a1 & 0x400020) != 0x400020 )
    v6 = (a1 & 0x10040) != 65600 && (a1 & 0x100040) != 1048640;
  if ( !v6 )
  {
    if ( *a3 == 0 )
      return 3221225659LL;
    v5 = 3;
  }
  if ( (a1 & 0x100080) == 0x100080 )
    return 3221225659LL;
  if ( a2 != nullptr )
    *a2 = v5;
  return 0;
}


// ==================== 0x1800168a4: DbgPrint ====================
__int64 DbgPrint(const char *a1, ...)
{
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, a1);
  return vDbgPrintExWithPrefixInternal((_DWORD)a1, 101, 3, (_DWORD)a1, (__int64)va);
}


// ==================== 0x1800168e0: DbgPrintEx ====================
__int64 DbgPrintEx(int a1, int a2, const char *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return vDbgPrintExWithPrefixInternal(a1, a1, a2, (_DWORD)a3, (__int64)va);
}


// ==================== 0x180016910: vDbgPrintExWithPrefixInternal ====================
__int64 __fastcall vDbgPrintExWithPrefixInternal(int a1, int a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // ebx
  char v6; // cf
  __int64 result; // rax
  int v11; // [rsp+28h] [rbp-20h]

  v5 = 128;
  v6 = 1;
  do
  {
    result = vDbgPrintExWithPrefixInternalHelper(a1, a2, a3, a4, a5, v11, v5, v6);
    if ( v5 >= 0x200 )
      break;
    if ( (_DWORD)result != -2147483643 )
      break;
    v5 += 128;
    v6 = v5 < 0x200;
  }
  while ( v5 <= 0x200 );
  return result;
}


// ==================== 0x18001699c: vDbgPrintExWithPrefixInternalHelper ====================
__int64 __fastcall vDbgPrintExWithPrefixInternalHelper(
        __int64 a1,
        int a2,
        int a3,
        char *a4,
        va_list a5,
        int a6,
        unsigned int a7,
        char a8)
{
  union _TEB::$368A8F43BCCCFC17E5DBBF98016F1166 *p_SameTebFlags; // r12
  uint16_t SameTebFlags; // ax
  unsigned __int64 v11; // rax
  void *v12; // rsp
  __int64 v13; // r14
  int v14; // edi
  size_t v15; // r15
  int v16; // eax
  char Buffer[4]; // [rsp+20h] [rbp+0h] BYREF
  int v18; // [rsp+24h] [rbp+4h]
  int v19; // [rsp+28h] [rbp+8h]
  int v20; // [rsp+2Ch] [rbp+Ch]
  int v21; // [rsp+30h] [rbp+10h]
  char *Format; // [rsp+38h] [rbp+18h]
  _TEB *v24; // [rsp+48h] [rbp+28h]
  __int128 v25; // [rsp+50h] [rbp+30h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp+40h] BYREF

  Format = a4;
  v20 = a3;
  v19 = a2;
  v25 = 0;
  v24 = NtCurrentTeb();
  p_SameTebFlags = (union _TEB::$368A8F43BCCCFC17E5DBBF98016F1166 *)&v24->SameTebFlags;
  SameTebFlags = v24->SameTebFlags;
  if ( v24->InDebugPrint != 0 )
    return 0;
  p_SameTebFlags->SameTebFlags = SameTebFlags | 2;
  v11 = a7 + 15LL;
  if ( v11 < a7 )
    v11 = 0xFFFFFFFFFFFFFF0LL;
  v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
  v13 = a7 - 1;
  *(_DWORD *)Buffer = 0;
  v14 = 0;
  if ( (unsigned __int64)a7 - 1 > 0x7FFFFFFE )
    v14 = -1073741811;
  *(_DWORD *)Buffer = v14;
  if ( v14 < 0 )
  {
    if ( a7 != 0 )
      Buffer[0] = 0;
  }
  else
  {
    v14 = 0;
    v18 = 0;
    v15 = a7 - 1LL;
    v16 = vsnprintf(Buffer, v15, Format, a5);
    if ( v16 < 0 || v16 > v15 )
    {
      Buffer[v15] = 0;
      v14 = -2147483643;
      v18 = -2147483643;
    }
    else if ( v16 == v15 )
    {
      Buffer[v15] = 0;
    }
    *(_DWORD *)Buffer = v14;
  }
  v21 = v14;
  if ( a8 == 0 || v14 != -2147483643 )
  {
    if ( v14 == -2147483643 )
    {
      Buffer[a7 - 2] = 10;
      Buffer[v13] = 0;
    }
    else
    {
      v13 = -1;
      do
        ++v13;
      while ( Buffer[v13] != 0 );
    }
    *((_QWORD *)&v25 + 1) = Buffer;
    LOWORD(v25) = v13;
    if ( NtCurrentPeb()->FastPebLock == nullptr
      || NtCurrentPeb()->BeingDebugged == 0 && (*(_BYTE *)(RtlEnclaveSharedUserData + 724) & 3) == 3 )
    {
      DebugPrint();
    }
    memset$thunk$772440563353939046(&ExceptionRecord, 0, 0x98u);
    ExceptionRecord.ExceptionCode = 1073807366;
    ExceptionRecord.ExceptionRecord = nullptr;
    ExceptionRecord.NumberParameters = 2;
    ExceptionRecord.ExceptionFlags = 0;
    ExceptionRecord.ExceptionInformation[0] = (unsigned __int16)v13 + 1LL;
    ExceptionRecord.ExceptionInformation[1] = (ULONG_PTR)Buffer;
    RtlRaiseException(&ExceptionRecord);
    v14 = 0;
  }
  p_SameTebFlags->InDebugPrint = 0;
  return (unsigned int)v14;
}


// ==================== 0x180016be0: InitializeSListHead ====================
void __stdcall InitializeSListHead(PSLIST_HEADER ListHead)
{
  if ( ((unsigned __int8)ListHead & 0xF) != 0 )
    RtlRaiseStatus(-2147483646);
  *ListHead = 0;
}


// ==================== 0x180016c08: RtlStdLogStackTrace ====================
__int64 __fastcall RtlStdLogStackTrace(PSRWLOCK SRWLock, ULONG a2)
{
  ULONG v3; // edx
  ULONG v4; // ecx
  _BYTE v6[14]; // [rsp+20h] [rbp-118h] BYREF
  USHORT v7; // [rsp+2Eh] [rbp-10Ah]
  PVOID BackTrace; // [rsp+30h] [rbp-108h] BYREF
  ULONG BackTraceHash; // [rsp+148h] [rbp+10h] BYREF

  BackTraceHash = a2;
  memset$thunk$772440563353939046(v6, 0, 0x110u);
  BackTraceHash = 0;
  v7 = RtlCaptureStackBackTrace(v4, v3, &BackTrace, &BackTraceHash);
  if ( v7 != 0 )
    return RtlpStdLogCapturedStackTrace(SRWLock);
  else
    return 0;
}


// ==================== 0x180016c84: RtlStdReleaseStackTrace ====================
void __fastcall RtlStdReleaseStackTrace(__int64 a1, __int64 a2)
{
  int v4; // ebp
  unsigned int v5; // eax
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // r14
  RTL_SRWLOCK *v10; // r15
  _WORD *v11; // rdi
  __int16 v12; // cx

  v4 = 0;
  v5 = 0;
  if ( *(_WORD *)(a2 + 14) != 0 )
  {
    v6 = *(unsigned __int16 *)(a2 + 14);
    v7 = (_DWORD *)(a2 + 16);
    do
    {
      v5 += *v7;
      v7 += 2;
      --v6;
    }
    while ( v6 != 0 );
  }
  v8 = 16LL * (v5 % *(_DWORD *)(a1 + 720));
  v9 = (_QWORD *)(v8 + a1 + 728);
  v10 = (RTL_SRWLOCK *)(v8 + a1);
  RtlAcquireSRWLockExclusive((PSRWLOCK)(v8 + a1 + 736));
  v11 = (_WORD *)(a2 + 8);
  if ( (*(_WORD *)(a2 + 8) & 0x7FF) != 0x7FF )
  {
    v12 = *v11 - 1;
    *v11 ^= (*v11 ^ v12) & 0x7FF;
    if ( (v12 & 0x7FF) == 0 )
    {
      while ( 1 )
      {
        if ( *v9 == 0 )
          __debugbreak();
        if ( *v9 == a2 )
          break;
        v9 = (_QWORD *)*v9;
      }
      *v9 = *(_QWORD *)a2;
      v4 = 1;
      v11 = (_WORD *)(a2 + 8);
    }
  }
  RtlReleaseSRWLockExclusive(v10 + 92);
  if ( v4 != 0 )
  {
    RtlpInterlockedPushEntrySList(
      (PSLIST_HEADER)(a1 + 16 * (((unsigned __int64)(unsigned __int16)*v11 >> 11) + 13)),
      (PSLIST_ENTRY)(a2 + 16));
    _InterlockedAdd((volatile signed __int32 *)(a1 + 196), 1u);
  }
}


// ==================== 0x180016d9c: RtlpGetStackLimits ====================
bool __fastcall RtlpGetStackLimits(_QWORD *a1, PVOID *a2)
{
  _TEB *v2; // r8
  _UNKNOWN **StackLimit; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v2 = NtCurrentTeb();
  *a2 = v2->NtTib.StackBase;
  StackLimit = (_UNKNOWN **)v2->NtTib.StackLimit;
  *a1 = StackLimit;
  return StackLimit <= &retaddr && &retaddr < *a2;
}


// ==================== 0x180016dd0: RtlpStdExtendLowerWatermark ====================
char *__fastcall RtlpStdExtendLowerWatermark(PSRWLOCK SRWLock, __int64 a2)
{
  char *v2; // rdi
  char *Ptr; // r14
  char *v6; // rcx
  char *v7; // rsi
  unsigned __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  char *v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = nullptr;
  v9 = 0;
  RtlAcquireSRWLockExclusive(SRWLock);
  Ptr = (char *)SRWLock[20].Ptr;
  v6 = (char *)SRWLock[18].Ptr;
  v10 = v6;
  v7 = &Ptr[a2];
  if ( LOBYTE(SRWLock[16].Ptr) == 0 )
  {
    if ( v7 > v6 )
    {
      v9 = (a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( &v6[v9] >= SRWLock[19].Ptr || (int)ZwAllocateVirtualMemory(-1, &v10, 0, &v9, 4096, 4) < 0 )
        goto LABEL_9;
      SRWLock[18].Ptr = &v10[v9];
    }
LABEL_8:
    ++LODWORD(SRWLock[24].Ptr);
    v2 = Ptr;
    SRWLock[20].Ptr = v7;
    goto LABEL_9;
  }
  if ( v7 <= SRWLock[21].Ptr )
    goto LABEL_8;
LABEL_9:
  RtlReleaseSRWLockExclusive(SRWLock);
  return v2;
}


// ==================== 0x180016eb4: RtlpStdExtendUpperWatermark ====================
char *__fastcall RtlpStdExtendUpperWatermark(PSRWLOCK SRWLock, char *a2)
{
  char *v2; // rdi
  char *Ptr; // rsi
  char *v5; // rcx
  char *v6; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  char *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v2 = nullptr;
  v8 = 0;
  RtlAcquireSRWLockExclusive(SRWLock);
  Ptr = (char *)SRWLock[21].Ptr;
  v5 = (char *)SRWLock[19].Ptr;
  v9 = v5;
  v6 = Ptr - 8;
  if ( LOBYTE(SRWLock[16].Ptr) == 0 )
  {
    if ( v6 < v5 )
    {
      v8 = 4096;
      if ( v5 - 4096 <= SRWLock[18].Ptr )
        goto LABEL_9;
      v9 = v5 - 4096;
      if ( (int)ZwAllocateVirtualMemory(-1, &v9, 0, &v8, 4096, 4) < 0 )
        goto LABEL_9;
      SRWLock[19].Ptr = v9;
    }
LABEL_8:
    ++HIDWORD(SRWLock[22].Ptr);
    v2 = Ptr - 8;
    SRWLock[21].Ptr = Ptr - 8;
    goto LABEL_9;
  }
  if ( v6 >= SRWLock[20].Ptr )
    goto LABEL_8;
LABEL_9:
  RtlReleaseSRWLockExclusive(SRWLock);
  return v2;
}


// ==================== 0x180016f94: RtlpStdGetRecordedStackTraceIndex ====================
__int64 __fastcall RtlpStdGetRecordedStackTraceIndex(PSRWLOCK SRWLock, unsigned __int16 *a2)
{
  unsigned int v4; // eax
  __int64 v5; // r8
  _DWORD *v6; // rdx
  RTL_SRWLOCK *v7; // rsi
  char *v8; // rdx
  char *v9; // rax
  __int64 v10; // rbx

  v4 = 0;
  if ( a2[7] != 0 )
  {
    v5 = a2[7];
    v6 = a2 + 8;
    do
    {
      v4 += *v6;
      v6 += 2;
      --v5;
    }
    while ( v5 != 0 );
  }
  v7 = &SRWLock[2 * (v4 % LODWORD(SRWLock[90].Ptr)) + 92];
  RtlAcquireSRWLockExclusive(v7);
  if ( *(_DWORD *)(a2 + 5) != 0 )
  {
    LODWORD(v10) = a2[6] + (a2[5] << 16);
  }
  else
  {
    v9 = RtlpStdExtendUpperWatermark(SRWLock, v8);
    if ( v9 != nullptr )
    {
      *(_QWORD *)v9 = a2;
      v10 = ((char *)SRWLock[23].Ptr - (char *)v9) >> 3;
      a2[6] = v10;
      a2[5] = WORD1(v10);
    }
    else
    {
      LODWORD(v10) = 0;
    }
  }
  RtlReleaseSRWLockExclusive(v7);
  return (unsigned int)v10;
}


// ==================== 0x18001705c: RtlpStdGetSpaceForTrace ====================
char *__fastcall RtlpStdGetSpaceForTrace(PSRWLOCK SRWLock, unsigned __int16 a2)
{
  __int64 v2; // rsi
  unsigned int i; // ebx
  PSLIST_ENTRY v6; // rax
  char *v7; // rdx
  unsigned int v8; // ecx

  v2 = a2;
  if ( a2 == 0 )
    return nullptr;
  for ( i = a2 - 1; i < 0x20; ++i )
  {
    v6 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)&SRWLock[2 * i + 26]);
    if ( v6 != nullptr )
    {
      _InterlockedDecrement((volatile signed __int32 *)&SRWLock[24].Ptr + 1);
      return (char *)&v6[-1];
    }
  }
  v7 = RtlpStdExtendLowerWatermark(SRWLock, (8 * v2 + 31) & 0xFFFFFFFFFFFFFFF0uLL);
  if ( v7 != nullptr )
  {
    v8 = ((((8 * (_DWORD)v2 + 31) & 0xFFFFFFF0) - 16) >> 3) - 1;
    if ( v8 > 0x1F )
      LOWORD(v8) = 31;
    *((_WORD *)v7 + 4) = ((_WORD)v8 << 11) | *((_WORD *)v7 + 4) & 0x7FF;
  }
  return v7;
}


// ==================== 0x18001711c: RtlpStdLogCapturedStackTrace ====================
_WORD *__fastcall RtlpStdLogCapturedStackTrace(PSRWLOCK SRWLock, __int64 a2, unsigned int a3)
{
  SIZE_T v4; // rbp
  __int64 v7; // r14
  _WORD *i; // rbx
  char *SpaceForTrace; // rax
  __int16 v10; // cx
  __int64 v11; // rcx
  __int16 v12; // cx

  v4 = 8LL * *(unsigned __int16 *)(a2 + 14);
  v7 = 2LL * (a3 % LODWORD(SRWLock[90].Ptr));
  _InterlockedAdd((volatile signed __int32 *)&SRWLock[22], 1u);
  RtlAcquireSRWLockExclusive(&SRWLock[v7 + 92]);
  for ( i = SRWLock[v7 + 91].Ptr; i != nullptr; i = *(_WORD **)i )
  {
    if ( i[7] == *(_WORD *)(a2 + 14) && RtlCompareMemory(i + 8, (const void *)(a2 + 16), v4) == v4 )
      goto LABEL_8;
  }
  SpaceForTrace = RtlpStdGetSpaceForTrace(SRWLock, *(_WORD *)(a2 + 14));
  i = SpaceForTrace;
  if ( SpaceForTrace == nullptr )
  {
    _InterlockedAdd((volatile signed __int32 *)&SRWLock[25], 1u);
    goto LABEL_11;
  }
  memmove(SpaceForTrace + 16, (const void *)(a2 + 16), v4);
  v10 = *(_WORD *)(a2 + 14);
  i[4] &= 0xF800u;
  i[7] = v10;
  v11 = 2LL * (a3 % LODWORD(SRWLock[90].Ptr));
  *(RTL_SRWLOCK *)i = SRWLock[2 * (a3 % LODWORD(SRWLock[90].Ptr)) + 91];
  SRWLock[v11 + 91].Ptr = i;
LABEL_8:
  v12 = i[4];
  if ( (v12 & 0x7FF) != 0x7FF )
    i[4] = v12 ^ (v12 ^ (v12 + 1)) & 0x7FF;
LABEL_11:
  RtlReleaseSRWLockExclusive(&SRWLock[v7 + 92]);
  return i;
}


// ==================== 0x18001726c: RtlCaptureStackBackTrace ====================
USHORT __stdcall RtlCaptureStackBackTrace(
        ULONG FramesToSkip,
        ULONG FramesToCapture,
        PVOID *BackTrace,
        PULONG BackTraceHash)
{
  unsigned int v6; // eax
  ULONG v7; // ecx
  unsigned int v8; // r10d
  unsigned int v10; // edx
  __int64 v11; // rax

  v6 = RtlWalkFrameChain(BackTrace, 35);
  v7 = 0;
  v8 = v6;
  if ( v6 <= 3 )
    return 0;
  if ( BackTraceHash != nullptr )
  {
    v10 = 0;
    do
    {
      if ( v10 + 3 >= v8 )
        break;
      v11 = v10++;
      v7 += LODWORD(BackTrace[v11]);
    }
    while ( v10 < 0x20 );
    *BackTraceHash = v7;
  }
  else
  {
    LOWORD(v10) = v6 - 3;
  }
  return v10;
}


// ==================== 0x1800172d0: RtlWalkFrameChain ====================
__int64 __fastcall RtlWalkFrameChain(__int64 a1, int a2)
{
  int v2; // ecx
  __int64 result; // rax

  if ( a2 == -1 )
    return 0;
  v2 = RtlpWalkFrameChain(a1, (unsigned int)(a2 + 1));
  result = (unsigned int)(v2 - 1);
  if ( v2 == 0 )
    return 0;
  return result;
}


// ==================== 0x1800172fc: RtlpIsFrameInBounds ====================
bool __fastcall RtlpIsFrameInBounds(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  return (a2 & 7) == 0 && a2 >= *a1 && a2 < *a3;
}


// ==================== 0x180017318: RtlpWalkFrameChain ====================
__int64 __fastcall RtlpWalkFrameChain(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10)
{
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  void *v14; // rsp
  void *v15; // rsp
  unsigned int v17; // ebx
  __int64 v18; // r14
  int VirtualMemory; // eax
  __int64 v20; // rcx
  int v21; // esi
  int v22; // [rsp+40h] [rbp-30h]
  _BYTE v23[4]; // [rsp+70h] [rbp+0h] BYREF
  int v24; // [rsp+74h] [rbp+4h]
  __int64 v25; // [rsp+78h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+80h] [rbp+10h]
  PVOID v27; // [rsp+88h] [rbp+18h] BYREF
  unsigned __int64 v28; // [rsp+90h] [rbp+20h] BYREF
  __int64 v29; // [rsp+98h] [rbp+28h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+30h] BYREF
  __int128 v31; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+48h]
  _QWORD v33[4]; // [rsp+C8h] [rbp+58h] BYREF
  __int128 v34; // [rsp+E8h] [rbp+78h]
  unsigned __int64 v35; // [rsp+108h] [rbp+98h]

  v25 = 0;
  v29 = 0;
  v30 = 0;
  v27 = nullptr;
  v28 = 0;
  memset(v33, 0, sizeof(v33));
  v34 = 0;
  RtlGetExtendedContextLength2(1048587, (__int64)&v25, 0);
  v12 = (unsigned int)v25 + 15LL;
  if ( v12 <= (unsigned int)v25 )
    v12 = 0xFFFFFFFFFFFFFF0LL;
  v13 = v12 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = alloca(v13);
  v15 = alloca(v13);
  RtlInitializeExtendedContext2((__int64)v23, 0x10000Bu, &v25, 0);
  RtlpCaptureContext2((__int64)v23);
  v23[0] = 0;
  if ( !RtlpGetStackLimits(&v28, &v27) )
    return 0;
  v17 = 0;
  v31 = xmmword_1800300F0;
  v32 = qword_180030100;
  while ( RtlpIsFrameInBounds(&v28, v35, (unsigned __int64 *)&v27) )
  {
    v18 = RtlpLookupFunctionEntryForStackWalks(a10, (__int64)&v31);
    if ( v18 != 0 )
    {
      VirtualMemory = 0;
      v24 = 0;
      v20 = *(unsigned int *)(v18 + 8);
      v21 = DWORD2(v31);
      if ( *(_WORD *)(v20 + *((_QWORD *)&v31 + 1) + 1) == 0 && (*(_BYTE *)(v20 + *((_QWORD *)&v31 + 1)) & 0x20) == 0 )
      {
        VirtualMemory = ZwQueryVirtualMemory(-1, a10, 0, v33, 48, 0);
        v24 = VirtualMemory;
        if ( VirtualMemory < 0 )
          return v17;
        if ( (BYTE4(v34) & 0x40) != 0 )
          VirtualMemory = -1073741823;
        v24 = VirtualMemory;
      }
      if ( VirtualMemory < 0 )
        return v17;
    }
    else
    {
      v21 = DWORD2(v31);
      if ( *((_QWORD *)&v31 + 1) == 0 )
        return v17;
    }
    v24 = RtlVirtualUnwind2(
            0,
            v21,
            a10,
            v18,
            (__int64)v23,
            (__int64)v23,
            (__int64)&v30,
            (__int64)&v29,
            v22,
            (__int64)&v28,
            (__int64)&v27,
            0);
    if ( v24 >= 0 && a10 != 0 )
    {
      if ( v17 >= 4 )
        *(_QWORD *)(a1 + 8LL * (v17 - 4)) = a10;
      v26 = ++v17;
      if ( v17 < a2 )
        continue;
    }
    return v17;
  }
  return v17;
}


// ==================== 0x180017578: RtlBackoff ====================
_TEB *__fastcall RtlBackoff(unsigned int *a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // r9d
  _TEB *result; // rax
  unsigned __int64 v4; // rax

  v1 = *a1;
  v2 = 0;
  if ( *a1 != 0 )
  {
    if ( v1 < 0x1FFF )
      v1 *= 2;
  }
  else
  {
    result = NtCurrentTeb();
    if ( result->ProcessEnvironmentBlock->NumberOfProcessors == 1 )
      return result;
    v1 = 64;
  }
  *a1 = v1;
  v4 = __rdtsc();
  result = (_TEB *)(10
                  * (((v1 - 1) & (unsigned int)v4) + v1)
                  / *(unsigned __int16 *)(RtlEnclaveUntrustedSharedUserData + 726));
  if ( (_DWORD)result != 0 )
  {
    do
    {
      _mm_pause();
      ++v2;
    }
    while ( v2 < (unsigned int)result );
  }
  return result;
}


// ==================== 0x180017604: RtlHpGlobalsInitialize ====================
void *RtlHpGlobalsInitialize()
{
  unsigned __int64 v0; // r8
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rtt
  unsigned __int64 v6; // rdx

  memset$thunk$772440563353939046(&RtlpHpHeapGlobals, 0, 0x80u);
  qword_180028DC0 = (__int64)&RtlpHpHeapGlobals;
  v0 = (((((unsigned __int64)&RtlpHpHeapGlobals ^ ((unsigned __int64)&RtlpHpHeapGlobals >> 12)) << 25)
       ^ (unsigned __int64)&RtlpHpHeapGlobals
       ^ ((unsigned __int64)&RtlpHpHeapGlobals >> 12)) >> 27)
     ^ (((unsigned __int64)&RtlpHpHeapGlobals ^ ((unsigned __int64)&RtlpHpHeapGlobals >> 12)) << 25)
     ^ (unsigned __int64)&RtlpHpHeapGlobals
     ^ ((unsigned __int64)&RtlpHpHeapGlobals >> 12);
  v1 = _InterlockedCompareExchange64(&qword_180028DC0, v0, (signed __int64)&RtlpHpHeapGlobals);
  if ( &RtlpHpHeapGlobals != (__int64 *)v1 )
  {
    do
    {
      v2 = v1;
      v0 = ((((v1 ^ (v1 >> 12)) << 25) ^ v1 ^ (v1 >> 12)) >> 27) ^ ((v1 ^ (v1 >> 12)) << 25) ^ v1 ^ (v1 >> 12);
      v1 = _InterlockedCompareExchange64(&qword_180028DC0, v0, v1);
    }
    while ( v1 != v2 );
  }
  RtlpHpHeapGlobals = 0x2545F4914F6CDD1DLL * v0;
  v3 = ((((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
       ^ qword_180028DC0
       ^ ((unsigned __int64)qword_180028DC0 >> 12)) >> 27)
     ^ ((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
     ^ qword_180028DC0
     ^ ((unsigned __int64)qword_180028DC0 >> 12);
  v5 = qword_180028DC0;
  v4 = _InterlockedCompareExchange64(&qword_180028DC0, v3, qword_180028DC0);
  if ( v5 != v4 )
  {
    do
    {
      v6 = v4;
      v3 = ((((v4 ^ (v4 >> 12)) << 25) ^ v4 ^ (v4 >> 12)) >> 27) ^ ((v4 ^ (v4 >> 12)) << 25) ^ v4 ^ (v4 >> 12);
      v4 = _InterlockedCompareExchange64(&qword_180028DC0, v3, v4);
    }
    while ( v4 != v6 );
  }
  LODWORD(qword_180028DA8) = qword_180028DA8 | 1;
  qword_180028D88 = 0x2545F4914F6CDD1DLL * v3;
  qword_180028D90 = (__int64)&RtlpHeapFailureInfo;
  return &RtlpHeapFailureInfo;
}


// ==================== 0x180017738: RtlpHeapExceptionFilter ====================
__int64 __fastcall RtlpHeapExceptionFilter(int a1, __int64 a2)
{
  _OWORD *v2; // rax
  _OWORD *v3; // rcx
  _OWORD *v4; // rax
  __int64 i; // rdx
  __int128 v6; // xmm1

  if ( a1 == -1073741571 || a1 == -1073741420 || a1 == -1073741801 )
    return 0;
  v2 = *(_OWORD **)a2;
  unk_180028230 = *(_OWORD *)*(_QWORD *)a2;
  unk_180028240 = v2[1];
  unk_180028250 = v2[2];
  unk_180028260 = v2[3];
  unk_180028270 = v2[4];
  unk_180028280 = v2[5];
  unk_180028290 = v2[6];
  unk_1800282A0 = v2[7];
  unk_1800282B0 = v2[8];
  unk_1800282C0 = *((_QWORD *)v2 + 18);
  v3 = &unk_1800282D0;
  v4 = *(_OWORD **)(a2 + 8);
  for ( i = 9; i != 0; --i )
  {
    *v3 = *v4;
    v3[1] = v4[1];
    v3[2] = v4[2];
    v3[3] = v4[3];
    v3[4] = v4[4];
    v3[5] = v4[5];
    v3[6] = v4[6];
    v3 += 8;
    v6 = v4[7];
    v4 += 8;
    *(v3 - 1) = v6;
  }
  *v3 = *v4;
  v3[1] = v4[1];
  v3[2] = v4[2];
  v3[3] = v4[3];
  v3[4] = v4[4];
  return 1;
}


// ==================== 0x180017850: RtlpHeapGenerateRandomValue32 ====================
__int64 RtlpHeapGenerateRandomValue32()
{
  unsigned __int64 v0; // r8
  unsigned __int64 v1; // rax
  __int64 v2; // rtt
  unsigned __int64 v3; // rdx

  v0 = ((((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
       ^ qword_180028DC0
       ^ ((unsigned __int64)qword_180028DC0 >> 12)) >> 27)
     ^ ((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
     ^ qword_180028DC0
     ^ ((unsigned __int64)qword_180028DC0 >> 12);
  v2 = qword_180028DC0;
  v1 = _InterlockedCompareExchange64(&qword_180028DC0, v0, qword_180028DC0);
  if ( v2 != v1 )
  {
    do
    {
      v3 = v1;
      v0 = ((((v1 ^ (v1 >> 12)) << 25) ^ v1 ^ (v1 >> 12)) >> 27) ^ ((v1 ^ (v1 >> 12)) << 25) ^ v1 ^ (v1 >> 12);
      v1 = _InterlockedCompareExchange64(&qword_180028DC0, v0, v1);
    }
    while ( v1 != v3 );
  }
  return (unsigned int)(1332534557 * v0);
}


// ==================== 0x1800178c0: RtlpHeapGenerateRandomValue64 ====================
__int64 RtlpHeapGenerateRandomValue64()
{
  unsigned __int64 v0; // r8
  unsigned __int64 v1; // rax
  __int64 v2; // rtt
  unsigned __int64 v3; // rdx

  v0 = ((((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
       ^ qword_180028DC0
       ^ ((unsigned __int64)qword_180028DC0 >> 12)) >> 27)
     ^ ((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
     ^ qword_180028DC0
     ^ ((unsigned __int64)qword_180028DC0 >> 12);
  v2 = qword_180028DC0;
  v1 = _InterlockedCompareExchange64(&qword_180028DC0, v0, qword_180028DC0);
  if ( v2 != v1 )
  {
    do
    {
      v3 = v1;
      v0 = ((((v1 ^ (v1 >> 12)) << 25) ^ v1 ^ (v1 >> 12)) >> 27) ^ ((v1 ^ (v1 >> 12)) << 25) ^ v1 ^ (v1 >> 12);
      v1 = _InterlockedCompareExchange64(&qword_180028DC0, v0, v1);
    }
    while ( v1 != v3 );
  }
  return 0x2545F4914F6CDD1DLL * v0;
}


// ==================== 0x180017938: RtlpHpHeapCheckCommitLimit ====================
__int64 __fastcall RtlpHpHeapCheckCommitLimit(__int64 a1, __int64 a2, int a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // r10
  unsigned int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // r9

  v4 = *a4;
  v5 = 0;
  if ( (*a4 != 0 || (v4 = qword_180028D98, qword_180028D98 != 0)) && a1 + a2 > v4 )
  {
    v6 = &qword_180028D98;
    if ( *a4 != 0 )
      v6 = (__int64 *)a4;
    v7 = v6[1];
    if ( v7 != 0 )
      RtlpLogHeapFailure(21, a3, 0, v7, a1, a2);
  }
  else
  {
    return 1;
  }
  return v5;
}


// ==================== 0x1800179b4: RtlpHpHeapValidateProtection ====================
__int64 __fastcall RtlpHpHeapValidateProtection(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+50h] [rbp-18h]

  v2 = a2;
  memset(v5, 0, sizeof(v5));
  v6 = 0;
  if ( a2 == 64 && ((int)ZwQueryVirtualMemory(-1, a1, 0, v5, 48, 0) < 0 || (BYTE4(v6) & 0x60) == 0 || v5[0] != a1) )
  {
    RtlpLogHeapFailure(0, a1, 1, DWORD1(v6), 0, 0);
    return 4;
  }
  return v2;
}


// ==================== 0x180017a48: RtlpLogHeapFailure ====================
__int64 __fastcall RtlpLogHeapFailure(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax

  if ( qword_1800280E0 != a2 )
  {
    qword_1800280F8 = a5;
    qword_180028100 = a6;
    dword_1800280D8 = a1;
    qword_1800280E0 = a2;
    qword_1800280E8 = a3;
    qword_1800280F0 = a4;
    return RtlReportCriticalFailure();
  }
  return result;
}


// ==================== 0x180017a9c: RtlIsAnyDebuggerPresent ====================
uint8_t RtlIsAnyDebuggerPresent()
{
  uint8_t result; // al

  result = NtCurrentPeb()->BeingDebugged;
  if ( result == 0 )
    return (*(_BYTE *)(RtlEnclaveSharedUserData + 724) & 3) == 3;
  return result;
}


// ==================== 0x180017acc: RtlReportCriticalFailure ====================
__int64 RtlReportCriticalFailure()
{
  _DWORD v1[2]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v2; // [rsp+28h] [rbp-B0h]
  void (__stdcall *v3)(PEXCEPTION_RECORD); // [rsp+30h] [rbp-A8h]
  int v4; // [rsp+38h] [rbp-A0h]
  void *v5; // [rsp+40h] [rbp-98h]

  memset$thunk$772440563353939046(v1, 0, 0x98u);
  if ( RtlIsAnyDebuggerPresent() != 0 )
  {
    DbgPrintEx(101, 0, "Critical error detected %lx\n", -1073740940);
    __debugbreak();
  }
  v1[0] = -1073740940;
  v1[1] = 1;
  v2 = 0;
  v3 = RtlRaiseException;
  v4 = 1;
  v5 = &RtlpHeapFailureInfo;
  return RtlReportFatalFailure(v1);
}


// ==================== 0x180017b78: RtlReportFatalFailure ====================
void __fastcall RtlReportFatalFailure(EXCEPTION_RECORD *a1)
{
  RtlRaiseException(a1);
}


// ==================== 0x180017b90: RtlpGetCurrentProcessorNumberExUninitialized ====================
__int64 RtlpGetCurrentProcessorNumberExUninitialized()
{
  int v0; // eax

  v0 = 3;
  if ( *(_BYTE *)(RtlEnclaveSharedUserData + 661) != 0 )
  {
    v0 = 1;
  }
  else if ( *(_BYTE *)(RtlEnclaveSharedUserData + 660) != 0 )
  {
    v0 = 2;
  }
  RtlpGetCurrentProcessorNumberHow = v0;
  return RtlGetCurrentProcessorNumberEx();
}


// ==================== 0x180017bd0: RtlpHpAcquireQueuedLockExclusive ====================
void __fastcall RtlpHpAcquireQueuedLockExclusive(PSRWLOCK SRWLock, __int64 a2, _QWORD *a3)
{
  *a3 = 0;
  a3[2] = 0;
  a3[1] = SRWLock;
  RtlAcquireSRWLockExclusive(SRWLock);
}


// ==================== 0x180017be8: RtlpExtendListLookup ====================
void __fastcall RtlpExtendListLookup(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned __int64 v5; // rbp
  __int64 Heap; // rax

  if ( *(_QWORD *)a2 == 0 )
  {
    v4 = (1055 - *(_DWORD *)(a2 + 8)) & 0xFFFFFFE0;
    v5 = (unsigned __int64)v4 >> 3;
    Heap = RtlAllocateHeap(a1, 0x80000Au, v4 * (*(_DWORD *)(a2 + 12) != 0 ? 16LL : 8LL) + v5 + 56);
    if ( Heap != 0 )
    {
      *(_BYTE *)(Heap - 1) = 1;
      *(_DWORD *)(Heap + 8) = v4 + *(_DWORD *)(a2 + 8);
      *(_DWORD *)(Heap + 24) = *(_DWORD *)(a2 + 8);
      *(_DWORD *)(Heap + 12) = *(_DWORD *)(a2 + 12);
      *(_QWORD *)(Heap + 40) = Heap + 56;
      *(_QWORD *)(Heap + 48) = v5 + Heap + 56;
      *(_QWORD *)(Heap + 32) = *(_QWORD *)(a2 + 32);
      *(_QWORD *)a2 = Heap;
      RtlpPopulateListIndex(a1, *(_QWORD *)(a1 + 312));
    }
  }
}


// ==================== 0x180017cac: RtlpFindEntry ====================
__int64 __fastcall RtlpFindEntry(__int64 a1, unsigned __int64 a2)
{
  __int64 *v2; // rbx
  int v4; // esi
  unsigned __int64 v5; // rdx
  int v6; // r9d
  __int64 result; // rax

  v2 = *(__int64 **)(a1 + 312);
  v4 = a1;
  while ( 1 )
  {
    v5 = *((unsigned int *)v2 + 2);
    if ( a2 < v5 )
      break;
    if ( *v2 == 0 )
    {
      v6 = v5 - 1;
      goto LABEL_8;
    }
    v2 = (__int64 *)*v2;
  }
  v6 = a2;
LABEL_8:
  while ( 1 )
  {
    result = RtlpHeapFindListLookupEntry(a1, (_DWORD)v2, 1, v6, a2);
    if ( result != 0 )
      break;
    v2 = (__int64 *)*v2;
    LODWORD(a1) = v4;
    v6 = *((_DWORD *)v2 + 6);
  }
  return result;
}


// ==================== 0x180017d20: RtlpFindUCREntry ====================
_QWORD *__fastcall RtlpFindUCREntry(__int64 a1, unsigned __int64 a2)
{
  __int64 **v3; // rdx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r10
  _QWORD *result; // rax
  _QWORD *v7; // rcx

  v3 = *(__int64 ***)(a1 + 320);
  if ( v3 != nullptr )
  {
    v4 = a2 >> 12;
    while ( 1 )
    {
      v5 = *((unsigned int *)v3 + 2);
      if ( v4 < v5 )
        break;
      if ( *v3 == nullptr )
      {
        LODWORD(v4) = v5 - 1;
        return (_QWORD *)RtlpHeapFindListLookupEntry(a1, (_DWORD)v3, 0, v4, a2);
      }
      v3 = (__int64 **)*v3;
    }
    return (_QWORD *)RtlpHeapFindListLookupEntry(a1, (_DWORD)v3, 0, v4, a2);
  }
  else
  {
    v7 = (_QWORD *)(a1 + 240);
    for ( result = (_QWORD *)*v7; v7 != result; result = (_QWORD *)*result )
    {
      if ( result[5] >= a2 )
        return result;
    }
    return v7;
  }
}


// ==================== 0x180017d8c: RtlpHeapAddListEntry ====================
__int64 __fastcall RtlpHeapAddListEntry(__int64 a1, __int64 a2, char a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // r15
  unsigned int v9; // edi
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 result; // rax

  v6 = *(_QWORD *)(a2 + 48);
  ++*(_DWORD *)(a2 + 16);
  v7 = a4;
  v9 = a5 - *(_DWORD *)(a2 + 24);
  v10 = 2 * v9;
  if ( *(_DWORD *)(a2 + 12) == 0 )
    v10 = v9;
  v11 = *(_QWORD *)(v6 + 8 * v10);
  if ( a5 == *(_DWORD *)(a2 + 8) - 1 )
    ++*(_DWORD *)(a2 + 20);
  if ( v11 == 0 || (LOBYTE(a4) = a3, (int)(result = RtlpHeapListCompare(a1, v11, a6, a4)) <= 0) )
  {
    result = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(result + 8 * v10) = v7;
    if ( v11 == 0 )
    {
      result = *(_QWORD *)(a2 + 40);
      *(_DWORD *)(result + 4 * ((unsigned __int64)v9 >> 5)) |= 1 << (v9 & 0x1F);
    }
  }
  return result;
}


// ==================== 0x180017e38: RtlpHeapFindListLookupEntry ====================
_QWORD *__fastcall RtlpHeapFindListLookupEntry(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  _QWORD *v5; // rdi
  __int64 v6; // r14
  __int64 v8; // rbx
  int v9; // r13d
  _QWORD *v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r9
  _QWORD *i; // rsi
  __int64 v16; // r8
  unsigned int *v17; // r9
  unsigned int v18; // edx
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax

  v5 = *(_QWORD **)(a2 + 32);
  v6 = (unsigned int)(a4 - *(_DWORD *)(a2 + 24));
  v8 = 0;
  v9 = a4;
  v12 = (_QWORD *)v5[1];
  if ( v5 == v12 )
    return v5;
  LOBYTE(a4) = a3;
  if ( (int)RtlpHeapListCompare(a1, v12, a5, a4) > 0 )
    return v5;
  LOBYTE(v13) = a3;
  if ( (int)RtlpHeapListCompare(a1, *v5, a5, v13) <= 0 )
    return (_QWORD *)*v5;
  if ( *(_QWORD *)a2 != 0 || v9 != *(_DWORD *)(a2 + 8) - 1 )
  {
    v16 = (unsigned int)v6 >> 5;
    v17 = (unsigned int *)(*(_QWORD *)(a2 + 40) + 4 * v16);
    v18 = *v17 & (-1 << (v6 & 0x1F));
    if ( v18 != 0 )
    {
LABEL_18:
      if ( (_WORD)v18 != 0 )
      {
        if ( (_BYTE)v18 != 0 )
          v19 = RtlpBitsClearLow[(unsigned __int8)v18];
        else
          v19 = RtlpBitsClearLow[BYTE1(v18)] + 8;
      }
      else if ( (v18 & 0xFF0000) != 0 )
      {
        v19 = RtlpBitsClearLow[BYTE2(v18)] + 16;
      }
      else
      {
        v19 = RtlpBitsClearLow[(unsigned __int64)v18 >> 24] + 24;
      }
      v20 = 32 * v16 + v19;
      v21 = 2 * v20;
      if ( *(_DWORD *)(a2 + 12) == 0 )
        v21 = v20;
      return *(_QWORD **)(*(_QWORD *)(a2 + 48) + 8LL * v21);
    }
    else
    {
      while ( (unsigned int)v16 <= ((unsigned int)(*(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24)) >> 5) - 1 )
      {
        ++v17;
        LODWORD(v16) = v16 + 1;
        v18 = *v17;
        if ( *v17 != 0 )
          goto LABEL_18;
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(a2 + 12) != 0 )
      v6 = (unsigned int)(2 * v6);
    for ( i = *(_QWORD **)(*(_QWORD *)(a2 + 48) + 8 * v6); v5 != i; i = (_QWORD *)*i )
    {
      LOBYTE(v14) = a3;
      if ( (int)RtlpHeapListCompare(a1, i, a5, v14) <= 0 )
        return i;
    }
  }
  return (_QWORD *)v8;
}


// ==================== 0x180017fd8: RtlpHeapListCompare ====================
__int64 __fastcall RtlpHeapListCompare(__int64 a1, __int64 a2, int a3, char a4)
{
  int v5; // edi

  if ( a4 != 0 )
  {
    v5 = *(_DWORD *)(a2 - 16 + 8);
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      v5 ^= *(_DWORD *)(a1 + 136);
      if ( HIBYTE(v5) != ((unsigned __int8)v5 ^ (unsigned __int8)(BYTE1(v5) ^ BYTE2(v5))) )
        RtlpLogHeapFailure(3, a1, a2 - 16, 0, 0, 0);
    }
    return (unsigned int)(a3 - (unsigned __int16)v5);
  }
  else
  {
    return (unsigned int)(a3 - *(_DWORD *)(a2 + 40));
  }
}


// ==================== 0x180018054: RtlpHeapRemoveListEntry ====================
__int64 __fastcall RtlpHeapRemoveListEntry(__int64 a1, __int64 a2, char a3, __int64 *a4, unsigned int a5, __int64 a6)
{
  unsigned int v9; // edi
  __int64 result; // rax
  unsigned int v11; // ecx
  __int64 v12; // rbp
  __int64 *v13; // r8
  __int64 v14; // rsi

  v9 = a5 - *(_DWORD *)(a2 + 24);
  result = *(_QWORD *)(a2 + 48);
  v11 = *(_DWORD *)(a2 + 8);
  v12 = 2 * v9;
  if ( *(_DWORD *)(a2 + 12) == 0 )
    v12 = v9;
  v13 = *(__int64 **)(result + 8 * v12);
  --*(_DWORD *)(a2 + 16);
  if ( a5 == v11 - 1 )
    --*(_DWORD *)(a2 + 20);
  if ( v13 == a4 )
  {
    v14 = *a4;
    if ( *(_QWORD *)a2 == 0 )
      --v11;
    if ( a5 >= v11 )
    {
      if ( v14 != *(_QWORD *)(a2 + 32) )
        goto LABEL_16;
    }
    else
    {
      if ( v14 != *(_QWORD *)(a2 + 32) && (unsigned int)RtlpHeapListCompare(a1, v14, a6, a3) == 0 )
      {
        result = *(_QWORD *)(a2 + 48);
LABEL_16:
        *(_QWORD *)(result + 8 * v12) = v14;
        return result;
      }
      result = *(_QWORD *)(a2 + 48);
    }
    *(_QWORD *)(result + 8 * v12) = 0;
    result = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(result + 4 * ((unsigned __int64)v9 >> 5)) &= ~(1 << (v9 & 0x1F));
  }
  return result;
}


// ==================== 0x180018134: RtlpInitializeUCRIndex ====================
__int64 __fastcall RtlpInitializeUCRIndex(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 i; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r8

  v2 = ((*(_DWORD *)(a1 + 148) >> 8) + 31) & 0x1FFFFE0;
  result = RtlAllocateHeap(a1, 0x80000Au, (v2 >> 3) + 8 * v2 + 56);
  v4 = a1 + 240;
  v5 = result;
  if ( result != 0 )
  {
    *(_BYTE *)(result - 1) = 1;
    *(_QWORD *)(result + 40) = result + 56;
    *(_QWORD *)(result + 48) = (v2 >> 3) + result + 56;
    *(_DWORD *)(result + 8) = v2;
    *(_QWORD *)(result + 32) = v4;
    *(_QWORD *)(a1 + 320) = result;
    for ( i = *(_QWORD *)(a1 + 248); v4 != i; i = *(_QWORD *)(i + 8) )
    {
      v7 = v5;
      v8 = *(_QWORD *)(i + 40) >> 12;
      while ( 1 )
      {
        v9 = *(unsigned int *)(v7 + 8);
        if ( v8 < v9 )
          break;
        if ( *(_QWORD *)v7 == 0 )
        {
          LODWORD(v8) = v9 - 1;
          break;
        }
        v7 = *(_QWORD *)v7;
      }
      result = RtlpHeapAddListEntry(a1, v7, 0, i, v8, *(_QWORD *)(i + 40));
    }
  }
  return result;
}


// ==================== 0x18001821c: RtlpPopulateListIndex ====================
void __fastcall RtlpPopulateListIndex(__int64 a1, __int64 a2)
{
  unsigned int v4; // r8d
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 *i; // rbx
  unsigned __int64 v8; // r15
  __int64 j; // r14
  unsigned __int64 v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // eax

  *(_QWORD *)(a1 + 312) = a2;
  if ( *(_QWORD *)a2 != 0 )
  {
    v4 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) - 1;
    v5 = 2 * v4;
    if ( *(_DWORD *)(a2 + 12) == 0 )
      v5 = v4;
    *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v5) = 0;
    v6 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) - 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 40) + 4 * ((unsigned __int64)v6 >> 5)) &= ~(1 << (v6 & 0x1F));
  }
  for ( i = *(__int64 **)(a1 + 344); (__int64 *)(a1 + 336) != i; i = (__int64 *)i[1] )
  {
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *((_DWORD *)i - 2) ^= *(_DWORD *)(a1 + 136);
    v8 = *((unsigned __int16 *)i - 4);
    for ( j = a2; ; j = *(_QWORD *)j )
    {
      v10 = *(unsigned int *)(j + 8);
      if ( v8 < v10 )
        break;
      if ( *(_QWORD *)j == 0 )
      {
        LODWORD(v8) = v10 - 1;
        break;
      }
    }
    if ( *(_QWORD *)a2 != 0 )
    {
      v11 = *(_DWORD *)(a2 + 8);
      v12 = v11 - 1;
      if ( *((unsigned __int16 *)i - 4) < v11 )
        v12 = *((unsigned __int16 *)i - 4);
      RtlpHeapRemoveListEntry(a1, a2, 1, i, v12, *((unsigned __int16 *)i - 4));
    }
    RtlpHeapAddListEntry(a1, j, 1, (__int64)i, v8, *((unsigned __int16 *)i - 4));
    if ( *(_DWORD *)(a1 + 124) != 0 )
    {
      *((_BYTE *)i - 5) = *((_BYTE *)i - 8) ^ *((_BYTE *)i - 7) ^ *((_BYTE *)i - 6);
      *((_DWORD *)i - 2) ^= *(_DWORD *)(a1 + 136);
    }
  }
}


// ==================== 0x180018368: RtlpAffinitizeSegmentInfoForBucket ====================
__int64 __fastcall RtlpAffinitizeSegmentInfoForBucket(__int64 a1, unsigned int a2)
{
  __int64 v3; // r14
  int v4; // edi
  int v5; // edi
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rax
  _WORD *v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // r8
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0;
  v3 = a2;
  if ( (*(_BYTE *)(a1 + 672) & 1) != 0 )
    return (unsigned int)-1073741823;
  v4 = RtlpAffinityState;
  if ( (unsigned int)RtlpAffinityState <= 1 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    RtlEnterCriticalSection(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 352LL));
    if ( *(_QWORD *)(a1 + 8 * v3 + 2224) != 0 )
    {
      v5 = -1073741302;
    }
    else
    {
      v6 = (unsigned int)(v4 - 1);
      v7 = v6;
      v5 = RtlpExtendLowFragHeapSegment(a1, 192 * v6, &v13);
      if ( v5 >= 0 )
      {
        v8 = v13;
        if ( (_DWORD)v6 != 0 )
        {
          v9 = (_WORD *)(v13 + 172);
          v10 = (_QWORD *)v13;
          v11 = a1 + 3312;
          do
          {
            *v10 = v11;
            v11 += 48;
            *v9 = v3;
            v10 += 24;
            v9 += 96;
            --v7;
          }
          while ( v7 != 0 );
        }
        *(_QWORD *)(a1 + 8 * v3 + 2224) = v8;
      }
    }
    RtlLeaveCriticalSection(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 352LL));
  }
  return (unsigned int)v5;
}


// ==================== 0x180018464: RtlpAllocateUserBlock ====================
PSLIST_ENTRY __fastcall RtlpAllocateUserBlock(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // r14
  __int64 v4; // rsi
  __int64 v5; // rbx
  PSLIST_ENTRY UserBlockFromHeap; // r8
  unsigned __int64 v7; // rdi
  unsigned int v8; // edx
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // eax

  v2 = a2;
  v4 = a2;
  v5 = a1 + 48 * (a2 - 5LL);
  ++*(_WORD *)(v5 + 28);
  UserBlockFromHeap = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v5);
  if ( UserBlockFromHeap != nullptr )
  {
    ++*(_WORD *)(v5 + 32);
LABEL_5:
    v7 = 1LL << LOBYTE(UserBlockFromHeap[1].Next);
    if ( v7 > 0xF0000 )
      v7 = 983040;
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 72), -(__int64)(v7 + WORD1(UserBlockFromHeap[1].Next)));
    goto LABEL_10;
  }
  if ( (unsigned __int8)v2 > 7u )
  {
    UserBlockFromHeap = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 48 * (v2 - 6)));
    if ( UserBlockFromHeap != nullptr )
      goto LABEL_5;
  }
  UserBlockFromHeap = (PSLIST_ENTRY)RtlpAllocateUserBlockFromHeap(*(HANDLE *)(a1 + 24));
  if ( UserBlockFromHeap != nullptr )
    _InterlockedAdd((volatile signed __int32 *)(a1 + 48 * v4 - 224), 1u);
LABEL_10:
  v8 = *(unsigned __int16 *)(v5 + 28);
  if ( v8 > 0x40 )
  {
    if ( v8 < *(unsigned __int16 *)(v5 + 30) + (*(unsigned __int16 *)(v5 + 30) >> 1)
      && *(unsigned __int16 *)(v5 + 32) < v8 - (v8 >> 1) )
    {
      v9 = *(_DWORD *)(v5 + 20);
      if ( v9 >= 2 )
      {
        v10 = *(_DWORD *)(v5 + 24);
        if ( v10 > 2 )
          _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 24), v10 - 1, v10);
      }
      else
      {
        _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 20), v9 + 1, v9);
      }
    }
    *(_WORD *)(v5 + 28) = 0;
    *(_WORD *)(v5 + 30) = 0;
    *(_WORD *)(v5 + 32) = 0;
  }
  return UserBlockFromHeap;
}


// ==================== 0x1800185c0: RtlpAllocateUserBlockFromHeap ====================
_BYTE *__fastcall RtlpAllocateUserBlockFromHeap(_QWORD *hHeap, char a2, __int64 a3, char a4)
{
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE *Heap; // rax
  _BYTE *v11; // rdi
  __int16 v12; // bx
  unsigned __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+68h] [rbp+10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  v15 = 0;
  v7 = 1LL << a2;
  v8 = hHeap[44];
  if ( (unsigned __int64)(1LL << a2) > 0xF0000 )
    v7 = 983040;
  RtlEnterCriticalSection(v8);
  v9 = v7 + 0x2000;
  if ( a4 == 0 )
    v9 = v7;
  Heap = (_BYTE *)RtlAllocateHeap((__int64)hHeap, 0x800001u, v9);
  v11 = Heap;
  if ( Heap != nullptr )
  {
    if ( a4 != 0 )
    {
      v14 = (unsigned __int64)&Heap[v7 + 4095] & 0xFFFFFFFFFFFFF000uLL;
      v12 = v14 - (_WORD)Heap + 4096;
      v11 = RtlReAllocateHeap(hHeap, 0x800001u, Heap, v14 - (_QWORD)Heap + 4096);
      RtlLeaveCriticalSection(hHeap[44]);
      v16 = 4096;
      ZwProtectVirtualMemory(-1, &v14, &v16, 1, &v15);
      v11[17] = 1;
      *((_WORD *)v11 + 9) = v12 - v7 - 4096;
    }
    else
    {
      RtlLeaveCriticalSection(hHeap[44]);
      *((_WORD *)v11 + 9) = 0;
      v11[17] = 0;
    }
    v11[16] = a2;
  }
  else
  {
    RtlLeaveCriticalSection(hHeap[44]);
  }
  return v11;
}


// ==================== 0x1800186f0: RtlpCreateLowFragHeap ====================
__int64 __fastcall RtlpCreateLowFragHeap(__int64 a1)
{
  __int64 v2; // rcx
  int HeapProtection; // eax
  __int64 v4; // rdi
  int v5; // eax
  _QWORD *v6; // r9
  __int64 i; // r10
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  __int64 v10; // rtt
  unsigned __int64 v11; // rdx
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF

  if ( (*(_DWORD *)(a1 + 112) & 0x34010F63) == 2 )
    v2 = 48 * ((unsigned int)(RtlpAffinityState - 1) + 69LL + 4LL * (unsigned int)(129 * RtlpAffinityState));
  else
    v2 = 0;
  v13 = 0;
  v14 = v2;
  HeapProtection = RtlpGetHeapProtection(a1);
  if ( (int)ZwAllocateVirtualMemory(-1, &v13, 0, &v14, 0x2000, HeapProtection) < 0 )
    return 0;
  v4 = (unsigned int)(RtlpAffinityState - 1);
  v15 = (48 * v4 + 7407) & 0x7FFFFFF000LL;
  v5 = RtlpGetHeapProtection(a1);
  if ( (int)ZwAllocateVirtualMemory(-1, &v13, 0, &v15, 4096, v5) < 0 )
  {
    v14 = 0;
    ZwFreeVirtualMemory(-1, &v13, &v14, 0x8000);
    return 0;
  }
  RtlpInitializeLowFragHeap(a1, 0, v13);
  *(_QWORD *)(*(_QWORD *)(v13 + 24) + 568LL) += v14;
  *(_QWORD *)(*(_QWORD *)(v13 + 24) + 576LL) += v15;
  *(_QWORD *)(v13 + 48) = v13 + v14;
  *(_QWORD *)(v13 + 40) = v13 + v15;
  *(_QWORD *)(v13 + 32) = v13 + 48 * (v4 + 69);
  if ( (RtlpLowFragHeapGlobalFlags & 3) == 0 )
  {
    v6 = &RtlpLowFragHeapRandomData;
    RtlpLowFragHeapGlobalFlags |= 1u;
    for ( i = 32; i != 0; --i )
    {
      v8 = ((((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
           ^ qword_180028DC0
           ^ ((unsigned __int64)qword_180028DC0 >> 12)) >> 27)
         ^ ((qword_180028DC0 ^ ((unsigned __int64)qword_180028DC0 >> 12)) << 25)
         ^ qword_180028DC0
         ^ ((unsigned __int64)qword_180028DC0 >> 12);
      v10 = qword_180028DC0;
      v9 = _InterlockedCompareExchange64(&qword_180028DC0, v8, qword_180028DC0);
      if ( v10 != v9 )
      {
        do
        {
          v11 = v9;
          v8 = ((((v9 ^ (v9 >> 12)) << 25) ^ v9 ^ (v9 >> 12)) >> 27) ^ ((v9 ^ (v9 >> 12)) << 25) ^ v9 ^ (v9 >> 12);
          v9 = _InterlockedCompareExchange64(&qword_180028DC0, v8, v9);
        }
        while ( v9 != v11 );
      }
      *v6++ = 0x2545F4914F6CDD1DLL * v8;
    }
  }
  *(_DWORD *)(v13 + 672) = 0;
  return v13;
}


// ==================== 0x180018918: RtlpExtendLowFragHeapSegment ====================
__int64 __fastcall RtlpExtendLowFragHeapSegment(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 v4; // rbp
  __int64 v7; // rcx
  int HeapProtection; // eax
  __int64 result; // rax
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 + 5;
  v4 = a2 + a1[4];
  if ( v4 > a1[5] )
  {
    v7 = a1[3];
    v10 = (v4 - *v3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    HeapProtection = RtlpGetHeapProtection(v7);
    result = ZwAllocateVirtualMemory(-1, v3, 0, &v10, 4096, HeapProtection);
    if ( (int)result < 0 )
    {
      *a3 = 0;
      return result;
    }
    *(_QWORD *)(a1[3] + 576LL) += v10;
    *v3 += v10;
  }
  *a3 = a1[4];
  a1[4] = v4;
  return 0;
}


// ==================== 0x1800189d4: RtlpFreeUserBlock ====================
__int16 __fastcall RtlpFreeUserBlock(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int16 *v5; // rbx
  unsigned int v6; // esi
  PSLIST_ENTRY v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx

  v2 = *(_QWORD *)(a1 + 24);
  v5 = (unsigned __int16 *)(a1 + 48 * (*(unsigned __int8 *)(a2 + 16) - 5LL));
  if ( *(_WORD *)(v2 + 416) != 0 && (*(_BYTE *)(v2 + 112) & 1) == 0 )
  {
    RtlEnterCriticalSection(*(_QWORD *)(v2 + 352));
    RtlLeaveCriticalSection(*(_QWORD *)(v2 + 352));
  }
  v6 = *v5;
  if ( v6 <= *((_DWORD *)v5 + 5) || v6 <= *((_DWORD *)v5 + 4) >> *((_DWORD *)v5 + 6) )
  {
    v9 = 1LL << *(_BYTE *)(a2 + 16);
    if ( v9 > 0xF0000 )
      v9 = 983040;
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 72), v9 + *(unsigned __int16 *)(a2 + 18));
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)v5, (PSLIST_ENTRY)a2);
    LOWORD(v7) = v5[15] + 1;
    v5[15] = (unsigned __int16)v7;
  }
  else
  {
    LOWORD(v7) = RtlpFreeUserBlockToHeap(*(_QWORD *)(a1 + 24), a2);
    _InterlockedDecrement((volatile signed __int32 *)v5 + 4);
    if ( v6 != 0 )
    {
      v7 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v5);
      if ( v7 != nullptr )
      {
        v8 = 1LL << LOBYTE(v7[1].Next);
        if ( v8 > 0xF0000 )
          v8 = 983040;
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 72), -(__int64)(v8 + WORD1(v7[1].Next)));
        LOWORD(v7) = RtlpFreeUserBlockToHeap(*(_QWORD *)(a1 + 24), v7);
        _InterlockedDecrement((volatile signed __int32 *)v5 + 4);
      }
    }
  }
  return (__int16)v7;
}


// ==================== 0x180018b10: RtlpFreeUserBlockToHeap ====================
__int64 __fastcall RtlpFreeUserBlockToHeap(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r8
  unsigned int HeapProtection; // eax
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  v8 = 0;
  v7 = 0;
  if ( *(_BYTE *)(a2 + 17) != 0 )
  {
    v4 = 1LL << *(_BYTE *)(a2 + 16);
    v7 = 4096;
    if ( v4 > 0xF0000 )
      v4 = 983040;
    v9 = a2 + v4 + *(unsigned __int16 *)(a2 + 18);
    HeapProtection = RtlpGetHeapProtection(a1);
    ZwProtectVirtualMemory(-1, &v9, &v7, HeapProtection, &v8);
  }
  return RtlFreeHeap(a1, 0x800000u, a2);
}


// ==================== 0x180018bb0: RtlpGetFirstBlockAddress ====================
unsigned __int64 __fastcall RtlpGetFirstBlockAddress(__int64 a1, __int64 a2)
{
  if ( (*(_BYTE *)(a1 + 38) & 1) != 0 )
    return ((16 * (*(unsigned __int16 *)(a1 + 36) + 256LL)) & 0x1FF000)
         - 16LL * *(unsigned __int16 *)(a1 + 36)
         + ((a2 + 4095) & 0xFFFFFFFFFFFFF000uLL)
         - 16;
  if ( (*(_BYTE *)(a1 + 38) & 2) != 0 )
    return ((a2 + 4095) & 0xFFFFFFFFFFFFF000uLL) + 4096;
  return a2
       + ((unsigned __int16)a2
        ^ (unsigned __int16)RtlpLFHKey
        ^ *(unsigned __int16 *)(a2 + 24)
        ^ (unsigned __int64)*(unsigned __int16 *)(**(_QWORD **)a1 + 24LL));
}


// ==================== 0x180018c38: RtlpGetLFHContext ====================
__int64 __fastcall RtlpGetLFHContext(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rcx
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != nullptr && a2 <= RtlpLargestLfhBlock )
  {
    v3 = RtlpLfhBucketIndexMap[((a2 + 23) >> 4) - 1];
    if ( (unsigned __int8)v3 < 0x81u )
    {
      if ( a1[v3 + 149] != 0 )
        return (unsigned __int16)v3;
      v6 = nullptr;
      if ( (int)RtlpExtendLowFragHeapSegment(a1, 192, &v6) >= 0 )
      {
        v4 = v6;
        *v6 = a1 + 408;
        *((_WORD *)v4 + 86) = v3;
        a1[v3 + 149] = v4;
        return (unsigned __int16)v3;
      }
    }
  }
  return 0xFFFF;
}


// ==================== 0x180018cd4: RtlpGetReservedBlockSize ====================
unsigned __int64 __fastcall RtlpGetReservedBlockSize(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 38) & 3) != 0 )
    return ((unsigned __int64)((16 * (*(unsigned __int16 *)(a1 + 36) + 256)) & 0x1FF000) + 4096) >> 4;
  else
    return *(unsigned __int16 *)(a1 + 36);
}


// ==================== 0x180018d08: RtlpGetSubSegmentSizeIndex ====================
__int64 __fastcall RtlpGetSubSegmentSizeIndex(unsigned int a1, unsigned int a2, char a3, int a4)
{
  char v6; // r10
  char v7; // dl
  char v8; // cl
  unsigned int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  __int64 result; // rax

  v6 = a3 - 1;
  if ( a1 >= 0x100 )
    v6 = a3;
  v7 = v6 - 1;
  if ( a4 == 0 )
    v7 = v6;
  v8 = 3 - v7;
  v9 = 4;
  if ( a2 < 1 << v8 )
    a2 = 1 << v8;
  if ( a2 >= 4 )
  {
    v9 = a2;
    if ( a2 > 0x400 )
      v9 = 1024;
  }
  v10 = ((((unsigned __int64)v9 + 31) >> 3) & 0xFFFFFFFC) + 68 + v9 * (a1 + 16);
  if ( v10 >= 0xF0000 )
    v10 = 983040;
  _BitScanReverse(&v11, v10 - 1);
  v12 = v11 + 1;
  if ( v12 <= 7 )
    return 7;
  result = 18;
  if ( v12 < 0x12 )
    return v12;
  return result;
}


// ==================== 0x180018dc0: RtlpGetThreadAffinityIndex ====================
__int64 __fastcall RtlpGetThreadAffinityIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  bool v3; // zf
  _TEB *v4; // rbx
  HANDLE UniqueThread; // rax
  __int64 v6; // rdi
  __int64 HeapVirtualAffinity_low; // rdx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(v2) = 0;
  v3 = (*(_BYTE *)(a1 + 672) & 1) == 0;
  v9 = 0;
  if ( v3 && (*(_BYTE *)(a2 + 3) & 1) != 0 )
  {
    v4 = NtCurrentTeb();
    UniqueThread = v4->ClientId.UniqueThread;
    v6 = (unsigned int)UniqueThread;
    HeapVirtualAffinity_low = LOBYTE(v4->HeapVirtualAffinity);
    if ( (int)HeapVirtualAffinity_low - 1 >= 0
      && *(_QWORD *)&RtlpAffinityState[2 * HeapVirtualAffinity_low] == (unsigned int)UniqueThread )
    {
      LODWORD(v2) = HeapVirtualAffinity_low - 1;
    }
    else
    {
      RtlGetCurrentProcessorNumberEx(&v9);
      v2 = (unsigned __int8)(dword_180028F24 & BYTE2(v9));
      LOBYTE(v4->HeapVirtualAffinity) = (dword_180028F24 & BYTE2(v9)) + 1;
      *(_QWORD *)&RtlpAffinityState[2 * v2 + 2] = v6;
    }
  }
  return (unsigned int)v2;
}


// ==================== 0x180018e60: RtlpInitializeLowFragHeap ====================
char __fastcall RtlpInitializeLowFragHeap(__int64 a1, char a2, _QWORD *a3)
{
  _DWORD *v3; // rax
  __int64 i; // rcx
  unsigned int v5; // r10d
  _WORD *v6; // r11
  _BYTE *v7; // r9
  _QWORD *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rdx

  *a3 = 0;
  a3[2] = a3 + 1;
  a3[1] = a3 + 1;
  v3 = a3 + 15;
  a3[3] = a1;
  for ( i = 12; i != 0; --i )
  {
    *(v3 - 1) = 0;
    *v3 = 6;
    v3 += 12;
  }
  v5 = 0;
  v6 = &RtlpBucketBlockSizes;
  v7 = (char *)a3 + 679;
  do
  {
    LOWORD(v8) = *v6++;
    *(v7 - 1) = v5;
    *(_WORD *)(v7 - 3) = ((unsigned __int16)v8 >> 4) + 1;
    ++v5;
    LOBYTE(v8) = *v7 & 0xF9;
    *v7 = (unsigned __int8)v8 | (2 * (BYTE12(RtlpDefaultHeapDebuggingOptions) & 3));
    v7 += 4;
  }
  while ( v5 < 0x81 );
  if ( (a2 & 1) != 0 )
  {
    v9 = 1;
  }
  else
  {
    v9 = RtlpAffinityState[0];
    if ( RtlpAffinityState[0] == 0 )
      return (char)v8;
  }
  v8 = a3 + 411;
  v10 = v9;
  do
  {
    *v8 = a3;
    v8 += 6;
    --v10;
  }
  while ( v10 != 0 );
  return (char)v8;
}


// ==================== 0x180018f1c: RtlpIsSubSegmentReuseThresholdExceeded ====================
bool __fastcall RtlpIsSubSegmentReuseThresholdExceeded(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  if ( (RtlpLowFragHeapGlobalFlags & 4) != 0 )
    return false;
  v2 = *(unsigned __int16 *)(a1 + 172);
  return (unsigned int)v2 <= 0x70
      && *(_DWORD *)(a1 + 160) >= 16 * (unsigned int)RtlpBucketSizeIndexReuseThreshold[v2]
      && *(_WORD *)(a2 + 32) < (unsigned int)(*(_WORD *)(a2 + 40) >> 2);
}


// ==================== 0x180018f6c: RtlpIsSubSegmentReuseable ====================
bool __fastcall RtlpIsSubSegmentReuseable(__int64 a1, __int64 a2)
{
  char v2; // r9

  v2 = 0;
  if ( *(_WORD *)(a2 + 32) != 0 )
    return !RtlpIsSubSegmentReuseThresholdExceeded(a1, a2);
  return v2;
}


// ==================== 0x180018f98: RtlpLocalInfoAllocFromCache ====================
__int64 __fastcall RtlpLocalInfoAllocFromCache(__int64 a1, char a2)
{
  __int64 v3; // rdi
  int v4; // r15d
  __int64 v5; // rbp
  __int64 v6; // rbx
  unsigned int v7; // edx
  unsigned int v8; // r8d
  signed __int32 v9; // ebx
  int v10; // r10d
  int v11; // eax
  __int64 v12; // r14
  _TEB *v13; // r9
  unsigned int v14; // r12d
  __int64 v15; // r11
  char RandomValue32; // al
  int ClearBitAndSet; // eax
  __int64 v18; // r8
  __int64 v19; // r14
  __int64 *v20; // rax
  struct _SLIST_ENTRY *v21; // rdi
  unsigned int v22; // r9d
  volatile signed __int64 *v23; // rbp
  unsigned int v24; // ebx
  __int64 *v25; // r10
  __int64 v26; // rdx
  struct _SLIST_ENTRY *v27; // rdx
  unsigned int v28; // r11d
  _QWORD *v29; // r12
  unsigned __int16 *v30; // r15
  union _SLIST_HEADER *v31; // r14
  struct _SLIST_ENTRY *v32; // rax
  struct _SLIST_ENTRY *v33; // rbx
  struct _SLIST_ENTRY *v34; // r13
  union _SLIST_HEADER *Next; // rcx
  union _SLIST_HEADER *v36; // rcx
  DWORD v37; // ebp
  __int64 v38; // rax
  struct _SLIST_ENTRY *v39; // rbx
  struct _SLIST_ENTRY *v40; // r15
  union _SLIST_HEADER *v41; // r12
  struct _SLIST_ENTRY *v42; // r14
  union _SLIST_HEADER *v43; // rcx
  signed __int32 v44; // eax
  struct _SLIST_ENTRY *v45; // r8
  union _SLIST_HEADER *v46; // rcx
  signed __int32 v47; // eax
  union _SLIST_HEADER **v48; // r8
  unsigned int j; // r9d
  __int64 v50; // rcx
  union _SLIST_HEADER *v51; // rdx
  signed __int32 v52; // eax
  union _SLIST_HEADER **v53; // r8
  unsigned int k; // r9d
  __int64 v55; // rcx
  struct _SLIST_ENTRY *v56; // rdx
  __int64 i; // [rsp+70h] [rbp+8h]

LABEL_1:
  while ( 2 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 == 0 )
      goto LABEL_28;
    v4 = 0;
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    if ( (HIWORD(*(_DWORD *)(v3 + 32)) & 0x8000u) != 0 )
    {
      v6 = *(unsigned __int16 *)(a1 + 172);
      v4 = 1;
      if ( (*(_BYTE *)(v5 + 4 * v6 + 679) & 1) == 0
        && (int)RtlpAffinitizeSegmentInfoForBucket(v5, *(unsigned __int8 *)(v5 + 4 * v6 + 678)) >= 0 )
      {
        *(_BYTE *)(v5 + 4 * v6 + 679) |= 1u;
      }
    }
    v7 = 0;
    v8 = *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) > 1u ? 0x64 : 0;
    while ( v7 <= v8 )
    {
      v9 = *(_DWORD *)(v3 + 32);
      if ( v9 >= 0 )
      {
        if ( (_WORD)v9 == 0 )
          break;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 32), v9 | 0x80000000, v9) == v9 )
        {
          v10 = v9;
          v11 = v9;
          goto LABEL_14;
        }
      }
      ++v7;
    }
    v9 = -1;
    v10 = -1;
    v11 = -1;
LABEL_14:
    if ( v11 == -1 )
      goto LABEL_23;
    v12 = *(_QWORD *)(v3 + 8);
    if ( v12 == 0 || *(_QWORD *)v3 != a1 )
    {
      *(_DWORD *)(v3 + 32) = v9;
      goto LABEL_23;
    }
    v13 = NtCurrentTeb();
    v14 = RtlpSearchWidth[*(unsigned __int16 *)(a1 + 172)];
    v15 = BYTE2(v13->HeapVirtualAffinity);
    if ( (_BYTE)v15 == HIBYTE(v13->HeapVirtualAffinity) )
    {
      RandomValue32 = RtlpHeapGenerateRandomValue32();
      HIBYTE(v13->HeapVirtualAffinity) = RandomValue32;
    }
    else
    {
      RandomValue32 = BYTE2(v13->HeapVirtualAffinity);
    }
    BYTE2(v13->HeapVirtualAffinity) = RandomValue32 + 1;
    ClearBitAndSet = RtlpLfhFindClearBitAndSet(v12 + 32, (unsigned int)(v10 >> 16), RtlpLowFragHeapRandomData[v15], v14);
    *(_DWORD *)(v3 + 32) = (ClearBitAndSet << 16) | ((unsigned __int16)v9 - 1);
    v18 = v12
        + ClearBitAndSet
        * (((unsigned int)RtlpLFHKey ^ (unsigned int)v5 ^ *(_DWORD *)(v12 + 24) ^ (unsigned int)v12) >> 16)
        + (unsigned __int16)(RtlpLFHKey ^ v5 ^ *(_WORD *)(v12 + 24) ^ v12);
    if ( (*(_BYTE *)(v18 + 15) & 0x3F) != 0 )
    {
      RtlpLogHeapFailure(15, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 24LL), v18, 0, 0, 0);
LABEL_23:
      v18 = 0;
    }
    if ( v4 != 0 && (unsigned int)(dword_180028F24[0] + 1) < RtlpAffinityState[0] )
      _InterlockedCompareExchange(dword_180028F24, 2 * (dword_180028F24[0] + 1) - 1, dword_180028F24[0]);
    if ( v18 != 0 )
      return v18;
LABEL_28:
    v19 = *(_QWORD *)a1;
    for ( i = *(_QWORD *)a1; ; v19 = i )
    {
      v20 = (__int64 *)(a1 + 16);
      v21 = nullptr;
      while ( 1 )
      {
        v22 = 0;
        v23 = nullptr;
        v24 = 0;
        v25 = v20;
        do
        {
          v26 = *v25;
          if ( *v25 != 0 && *(unsigned __int16 *)(v26 + 32) > v24 && !RtlpIsSubSegmentReuseThresholdExceeded(a1, v26) )
          {
            v21 = v27;
            v24 = v28;
            v23 = (volatile signed __int64 *)(a1 + 8 * (v22 + 2LL));
          }
          ++v22;
          ++v25;
        }
        while ( v22 < 0x10 );
        v29 = (_QWORD *)(v19 + 24);
        v30 = (unsigned __int16 *)(a1 + 172);
        if ( v23 == nullptr )
        {
          v21 = nullptr;
          goto LABEL_54;
        }
        v31 = (union _SLIST_HEADER *)(*(_QWORD *)(*v29 + 8LL * *v30 + 1192) + 144LL);
        while ( 1 )
        {
          v32 = RtlpInterlockedPopEntrySList(v31);
          v33 = v32;
          v34 = v32;
          if ( v32 == nullptr )
            break;
          v33 = v32 - 3;
          if ( (*((_DWORD *)&v32[-1].Next + 3) & 1) != 0 )
          {
            if ( (unsigned int)RtlpSetSegmentInfo(v33, a1) == 0 )
            {
              RtlpInterlockedPushEntrySList(v31, v34);
              v33 = nullptr;
            }
            break;
          }
          _m_prefetchw((char *)&v33[2].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v33[2].Next + 3, 0xFFFFFFFD) == 2 )
          {
            Next = (union _SLIST_HEADER *)v33->Next->Next;
            v33->Next = nullptr;
            RtlpInterlockedPushEntrySList(Next, v32);
          }
        }
        if ( v21 == (struct _SLIST_ENTRY *)_InterlockedCompareExchange64(v23, (signed __int64)v33, (signed __int64)v21) )
          break;
        v20 = (__int64 *)(a1 + 16);
        if ( v33 != nullptr )
        {
          RtlpInterlockedPushEntrySList(v31, v33 + 3);
          v20 = (__int64 *)(a1 + 16);
        }
        v19 = i;
      }
      if ( v33 == nullptr )
        *(_WORD *)(a1 + 174) = (unsigned __int8)(((__int64)v23 - a1 - 16) >> 3);
      if ( v21 == nullptr )
        break;
      _m_prefetchw((char *)&v21[2].Next + 12);
      if ( _InterlockedAnd((volatile signed __int32 *)&v21[2].Next + 3, 0xFFFFFFFD) != 2 )
        goto LABEL_69;
      v36 = (union _SLIST_HEADER *)v21->Next->Next;
      v21->Next = nullptr;
      RtlpInterlockedPushEntrySList(v36, v21 + 3);
    }
LABEL_54:
    v37 = 0;
    v38 = *v30;
    v39 = nullptr;
    v40 = nullptr;
    v41 = (union _SLIST_HEADER *)(*(_QWORD *)(*v29 + 8 * v38 + 1192) + 144LL);
    v42 = RtlpInterlockedPopEntrySList(v41);
    if ( v42 == nullptr )
      goto LABEL_68;
    do
    {
      v21 = v42 - 3;
      if ( (*((_DWORD *)&v42[-1].Next + 3) & 1) == 0 )
      {
        _m_prefetchw((char *)&v21[2].Next + 12);
        if ( _InterlockedAnd((volatile signed __int32 *)&v21[2].Next + 3, 0xFFFFFFFD) != 2 )
          goto LABEL_65;
LABEL_64:
        v43 = (union _SLIST_HEADER *)v21->Next->Next;
        v21->Next = nullptr;
        RtlpInterlockedPushEntrySList(v43, v42);
        goto LABEL_65;
      }
      if ( (unsigned int)RtlpSetSegmentInfo(&v42[-3], a1) != 0 )
      {
        _m_prefetchw((char *)&v21[2].Next + 12);
        if ( _InterlockedAnd((volatile signed __int32 *)&v21[2].Next + 3, 0xFFFFFFFD) == 2 )
          goto LABEL_64;
        if ( RtlpIsSubSegmentReuseable(a1, (__int64)&v42[-3]) )
          break;
      }
      else
      {
        v42->Next = v39;
        v39 = v42;
        if ( v37 == 0 )
          v40 = v42;
        ++v37;
      }
LABEL_65:
      v21 = nullptr;
      v42 = RtlpInterlockedPopEntrySList(v41);
    }
    while ( v42 != nullptr );
    if ( v37 != 0 )
      InterlockedPushListSList(v41, v39, v40, v37);
LABEL_68:
    if ( v21 != nullptr )
    {
LABEL_69:
      *((_BYTE *)&v21[2].Next + 11) = a2;
      do
      {
        v44 = *((_DWORD *)&v21[2].Next + 3);
        if ( v44 == 0 || (v44 & 6) != 0 )
          goto LABEL_1;
      }
      while ( v44 != _InterlockedCompareExchange((volatile signed __int32 *)&v21[2].Next + 3, v44 | 6, v44) );
      v45 = v21->Next;
      if ( v21->Next != (struct _SLIST_ENTRY *)a1 )
      {
        _m_prefetchw((char *)&v21[2].Next + 12);
        if ( _InterlockedAnd((volatile signed __int32 *)&v21[2].Next + 3, 0xFFFFFFF9) != 6 )
        {
          if ( RtlpIsSubSegmentReuseable((__int64)v45, (__int64)v21) )
          {
            while ( 1 )
            {
              v47 = *((_DWORD *)&v21[2].Next + 3);
              if ( v47 == 0 || (v47 & 2) != 0 )
                break;
              if ( v47 == _InterlockedCompareExchange((volatile signed __int32 *)&v21[2].Next + 3, v47 | 2, v47) )
              {
                v48 = (union _SLIST_HEADER **)v21->Next;
                for ( j = 0; j < 0x10; ++j )
                {
                  v50 = ((_BYTE)j + (unsigned __int8)*((_WORD *)v48 + 87)) & 0xF;
                  v51 = v48[v50 + 2];
                  if ( v51 != nullptr )
                  {
                    if ( (*((_DWORD *)&v51[2].HeaderX64 + 3) & 1) == 0
                      && v51 == (union _SLIST_HEADER *)_InterlockedCompareExchange64(
                                                         (volatile signed __int64 *)&v48[v50 + 2],
                                                         (signed __int64)v21,
                                                         (signed __int64)v51) )
                    {
                      goto LABEL_103;
                    }
                  }
                  else if ( _InterlockedCompareExchange64(
                              (volatile signed __int64 *)&v48[v50 + 2],
                              (signed __int64)v21,
                              0) == 0 )
                  {
                    goto LABEL_1;
                  }
                }
                goto LABEL_105;
              }
            }
          }
          continue;
        }
        goto LABEL_75;
      }
      v21 = (struct _SLIST_ENTRY *)_InterlockedExchange64((volatile __int64 *)(a1 + 8), (__int64)v21);
      if ( v21 == nullptr )
        continue;
      _m_prefetchw((char *)&v21[2].Next + 12);
      if ( _InterlockedAnd((volatile signed __int32 *)&v21[2].Next + 3, 0xFFFFFFF9) == 6 )
      {
LABEL_75:
        v46 = (union _SLIST_HEADER *)v21->Next->Next;
        v21->Next = nullptr;
LABEL_106:
        v56 = v21 + 3;
LABEL_107:
        RtlpInterlockedPushEntrySList(v46, v56);
        continue;
      }
      if ( RtlpIsSubSegmentReuseable(a1, (__int64)v21) )
      {
        while ( 1 )
        {
          v52 = *((_DWORD *)&v21[2].Next + 3);
          if ( v52 == 0 || (v52 & 2) != 0 )
            break;
          if ( v52 == _InterlockedCompareExchange((volatile signed __int32 *)&v21[2].Next + 3, v52 | 2, v52) )
          {
            v53 = (union _SLIST_HEADER **)v21->Next;
            for ( k = 0; ; ++k )
            {
              if ( k >= 0x10 )
              {
LABEL_105:
                v46 = (union _SLIST_HEADER *)(*(_QWORD *)(*((_QWORD *)&v21->Next->Next[1].Next + 1)
                                                        + 8LL * *((unsigned __int16 *)&v21->Next[10].Next + 6)
                                                        + 1192)
                                            + 144LL);
                goto LABEL_106;
              }
              v55 = ((_BYTE)k + (unsigned __int8)*((_WORD *)v53 + 87)) & 0xF;
              v51 = v53[v55 + 2];
              if ( v51 != nullptr )
              {
                if ( (*((_DWORD *)&v51[2].HeaderX64 + 3) & 1) == 0
                  && v51 == (union _SLIST_HEADER *)_InterlockedCompareExchange64(
                                                     (volatile signed __int64 *)&v53[v55 + 2],
                                                     (signed __int64)v21,
                                                     (signed __int64)v51) )
                {
LABEL_103:
                  _m_prefetchw((char *)&v51[2].HeaderX64 + 12);
                  if ( _InterlockedAnd((volatile signed __int32 *)&v51[2].HeaderX64 + 3, 0xFFFFFFFD) != 2 )
                    goto LABEL_1;
                  v46 = *(union _SLIST_HEADER **)v51->Alignment;
                  v51->Alignment = 0;
                  v56 = (struct _SLIST_ENTRY *)&v51[3];
                  goto LABEL_107;
                }
              }
              else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v53[v55 + 2], (signed __int64)v21, 0) == 0 )
              {
                goto LABEL_1;
              }
            }
          }
        }
      }
      continue;
    }
    return 0;
  }
}


// ==================== 0x1800196a0: RtlpLowFragHeapAllocFromContext ====================
__int64 __fastcall RtlpLowFragHeapAllocFromContext(PSRWLOCK SRWLock, unsigned __int16 a2, __int64 a3, char a4)
{
  unsigned __int16 *v5; // r13
  __int64 ThreadAffinityIndex; // r12
  __int64 v7; // rbp
  __int64 v8; // rax
  char *Ptr; // r15
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // ebx
  int v13; // r8d
  unsigned int v14; // r9d
  PVOID v15; // rcx
  bool v16; // r10
  int v17; // eax
  unsigned __int8 SubSegmentSizeIndex; // al
  PSLIST_ENTRY UserBlock; // rax
  __int64 v20; // rdi
  unsigned __int64 v21; // rdx
  __int64 v22; // rsi
  PSLIST_ENTRY v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  signed __int32 v26; // eax
  union _SLIST_HEADER **v27; // r8
  union _SLIST_HEADER *v28; // rcx
  signed __int32 v29; // eax
  union _SLIST_HEADER **v30; // r8
  unsigned int i; // r9d
  __int64 v32; // rcx
  union _SLIST_HEADER *v33; // rdx
  signed __int32 v34; // eax
  union _SLIST_HEADER **v35; // r8
  unsigned int k; // r9d
  __int64 v37; // rcx
  union _SLIST_HEADER *v38; // rdx
  struct _SLIST_ENTRY *v39; // rdx
  union _SLIST_HEADER *v40; // rcx
  signed __int32 v41; // eax
  union _SLIST_HEADER **v42; // r8
  unsigned int j; // r9d
  __int64 v44; // rcx
  struct _SLIST_ENTRY *v45; // rdx
  unsigned __int64 v47; // rbp
  signed __int64 v48; // [rsp+80h] [rbp+8h]

  v5 = (unsigned __int16 *)&SRWLock[84].Ptr + 2 * a2 + 2;
  ThreadAffinityIndex = (unsigned int)RtlpGetThreadAffinityIndex((__int64)SRWLock, (__int64)v5);
  v7 = 16LL * *v5;
  v8 = *((unsigned __int8 *)v5 + 2);
  if ( (_DWORD)ThreadAffinityIndex != 0 )
    Ptr = (char *)SRWLock[v8 + 278].Ptr + 192 * ThreadAffinityIndex - 192;
  else
    Ptr = (char *)SRWLock[v8 + 149].Ptr;
LABEL_4:
  while ( 1 )
  {
    v10 = RtlpLocalInfoAllocFromCache((__int64)Ptr, ThreadAffinityIndex);
    v11 = v10;
    if ( v10 != 0 )
      break;
    v12 = *((_DWORD *)Ptr + 40);
    v13 = (__int64)SRWLock[84].Ptr & 2;
    v14 = *((unsigned __int8 *)v5 + 2);
    LODWORD(v48) = 0;
    do
    {
      v15 = SRWLock[10].Ptr;
      v16 = false;
      if ( (_DWORD)v15 == v14 )
      {
        v16 = HIDWORD(v15) > 7;
        v17 = HIDWORD(v15) + 1;
        if ( HIDWORD(v15) > 7 )
          v17 = 0;
        HIDWORD(v48) = v17;
      }
      else
      {
        v48 = v14 | 0x100000000LL;
      }
    }
    while ( (PVOID)_InterlockedCompareExchange64((volatile signed __int64 *)&SRWLock[10], v48, (signed __int64)v15) != v15 );
    if ( !v16 || v13 != 0 )
      v12 >>= (v13 != 0) + 3;
    SubSegmentSizeIndex = RtlpGetSubSegmentSizeIndex(
                            RtlpBucketBlockSizes[*((unsigned __int8 *)v5 + 2)],
                            v12,
                            *((_BYTE *)v5 + 3) & 1,
                            *((_DWORD *)Ptr + 41));
    if ( (*((_BYTE *)v5 + 3) & 6) != 0 )
      SubSegmentSizeIndex = 18;
    UserBlock = RtlpAllocateUserBlock((__int64)SRWLock, SubSegmentSizeIndex);
    v20 = (__int64)UserBlock;
    if ( UserBlock == nullptr )
      return 0;
    v21 = 1LL << LOBYTE(UserBlock[1].Next);
    if ( v21 > 0xF0000 )
      v21 = 983040;
    v22 = v21 + WORD1(UserBlock[1].Next);
    _InterlockedIncrement((volatile signed __int32 *)&SRWLock[7]);
    v23 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)&SRWLock[6 * ThreadAffinityIndex + 408]);
    if ( v23 != nullptr )
    {
      v25 = (__int64)&v23[-3];
      if ( v23 == (PSLIST_ENTRY)48 )
      {
LABEL_79:
        RtlpFreeUserBlock((__int64)SRWLock, v20);
        return 0;
      }
    }
    else
    {
      v24 = RtlpLowFragHeapAllocateFromZone(SRWLock);
      v25 = v24;
      if ( v24 == 0 )
        goto LABEL_79;
      *(_QWORD *)(v24 + 8) = 0;
    }
    *(_BYTE *)(v25 + 43) = ThreadAffinityIndex;
    RtlpSubSegmentInitialize(
      (_DWORD)SRWLock,
      v25,
      v20,
      RtlpBucketBlockSizes[*((unsigned __int8 *)v5 + 2)],
      v22,
      (__int64)v5);
    while ( 1 )
    {
      v26 = *(_DWORD *)(v25 + 44);
      if ( v26 == 0 || (v26 & 6) != 0 )
        break;
      if ( v26 == _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 44), v26 | 6, v26) )
      {
        v27 = *(union _SLIST_HEADER ***)v25;
        if ( *(char **)v25 != Ptr )
        {
          _m_prefetchw((const void *)(v25 + 44));
          if ( _InterlockedAnd((volatile signed __int32 *)(v25 + 44), 0xFFFFFFF9) == 6 )
          {
            v28 = **(union _SLIST_HEADER ***)v25;
            *(_QWORD *)v25 = 0;
          }
          else
          {
            if ( !RtlpIsSubSegmentReuseable((__int64)v27, v25) )
              break;
            do
            {
              v29 = *(_DWORD *)(v25 + 44);
              if ( v29 == 0 || (v29 & 2) != 0 )
                goto LABEL_39;
            }
            while ( v29 != _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 44), v29 | 2, v29) );
            v30 = *(union _SLIST_HEADER ***)v25;
            for ( i = 0; i < 0x10; ++i )
            {
              v32 = ((_BYTE)i + (unsigned __int8)*((_WORD *)v30 + 87)) & 0xF;
              v33 = v30[v32 + 2];
              if ( v33 != nullptr )
              {
                if ( (*((_DWORD *)&v33[2].HeaderX64 + 3) & 1) == 0
                  && v33 == (union _SLIST_HEADER *)_InterlockedCompareExchange64(
                                                     (volatile signed __int64 *)&v30[v32 + 2],
                                                     v25,
                                                     (signed __int64)v33) )
                {
                  _m_prefetchw((char *)&v33[2].HeaderX64 + 12);
                  if ( _InterlockedAnd((volatile signed __int32 *)&v33[2].HeaderX64 + 3, 0xFFFFFFFD) != 2 )
                    goto LABEL_39;
                  v28 = *(union _SLIST_HEADER **)v33->Alignment;
                  v33->Alignment = 0;
                  v39 = (struct _SLIST_ENTRY *)&v33[3];
LABEL_54:
                  RtlpInterlockedPushEntrySList(v28, v39);
                  goto LABEL_39;
                }
              }
              else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v30[v32 + 2], v25, 0) == 0 )
              {
                goto LABEL_39;
              }
            }
            v28 = (union _SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v25 + 24LL)
                                                    + 8LL * *(unsigned __int16 *)(*(_QWORD *)v25 + 172LL)
                                                    + 1192)
                                        + 144LL);
          }
          v39 = (struct _SLIST_ENTRY *)(v25 + 48);
          goto LABEL_54;
        }
        v25 = _InterlockedExchange64((volatile __int64 *)Ptr + 1, v25);
        if ( v25 != 0 )
        {
          _m_prefetchw((const void *)(v25 + 44));
          if ( _InterlockedAnd((volatile signed __int32 *)(v25 + 44), 0xFFFFFFF9) == 6 )
          {
            v40 = **(union _SLIST_HEADER ***)v25;
            *(_QWORD *)v25 = 0;
LABEL_77:
            v45 = (struct _SLIST_ENTRY *)(v25 + 48);
LABEL_78:
            RtlpInterlockedPushEntrySList(v40, v45);
          }
          else if ( RtlpIsSubSegmentReuseable((__int64)Ptr, v25) )
          {
            while ( 1 )
            {
              v41 = *(_DWORD *)(v25 + 44);
              if ( v41 == 0 || (v41 & 2) != 0 )
                break;
              if ( v41 == _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 44), v41 | 2, v41) )
              {
                v42 = *(union _SLIST_HEADER ***)v25;
                for ( j = 0; j < 0x10; ++j )
                {
                  v44 = ((_BYTE)j + (unsigned __int8)*((_WORD *)v42 + 87)) & 0xF;
                  v38 = v42[v44 + 2];
                  if ( v38 != nullptr )
                  {
                    if ( (*((_DWORD *)&v38[2].HeaderX64 + 3) & 1) == 0
                      && v38 == (union _SLIST_HEADER *)_InterlockedCompareExchange64(
                                                         (volatile signed __int64 *)&v42[v44 + 2],
                                                         v25,
                                                         (signed __int64)v38) )
                    {
LABEL_74:
                      _m_prefetchw((char *)&v38[2].HeaderX64 + 12);
                      if ( _InterlockedAnd((volatile signed __int32 *)&v38[2].HeaderX64 + 3, 0xFFFFFFFD) != 2 )
                        goto LABEL_4;
                      v40 = *(union _SLIST_HEADER **)v38->Alignment;
                      v38->Alignment = 0;
                      v45 = (struct _SLIST_ENTRY *)&v38[3];
                      goto LABEL_78;
                    }
                  }
                  else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v42[v44 + 2], v25, 0) == 0 )
                  {
                    goto LABEL_4;
                  }
                }
                goto LABEL_76;
              }
            }
          }
        }
        goto LABEL_4;
      }
    }
LABEL_39:
    while ( 1 )
    {
      v34 = *(_DWORD *)(v25 + 44);
      if ( v34 == 0 || (v34 & 2) != 0 )
        break;
      if ( v34 == _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 44), v34 | 2, v34) )
      {
        v35 = *(union _SLIST_HEADER ***)v25;
        for ( k = 0; k < 0x10; ++k )
        {
          v37 = ((_BYTE)k + (unsigned __int8)*((_WORD *)v35 + 87)) & 0xF;
          v38 = v35[v37 + 2];
          if ( v38 != nullptr )
          {
            if ( (*((_DWORD *)&v38[2].HeaderX64 + 3) & 1) == 0
              && v38 == (union _SLIST_HEADER *)_InterlockedCompareExchange64(
                                                 (volatile signed __int64 *)&v35[v37 + 2],
                                                 v25,
                                                 (signed __int64)v38) )
            {
              goto LABEL_74;
            }
          }
          else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v35[v37 + 2], v25, 0) == 0 )
          {
            goto LABEL_4;
          }
        }
LABEL_76:
        v40 = (union _SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v25 + 24LL)
                                                + 8LL * *(unsigned __int16 *)(*(_QWORD *)v25 + 172LL)
                                                + 1192)
                                    + 144LL);
        goto LABEL_77;
      }
    }
  }
  if ( (a4 & 8) != 0 )
    memset$thunk$772440563353939046((void *)(v10 + 16), 0, v7 - 8);
  v47 = v7 - a3;
  if ( v47 >= 0x3F )
  {
    *(_QWORD *)(v11 + 16LL * *v5) = v47;
    *(_BYTE *)(v11 + 15) = -65;
  }
  else
  {
    *(_BYTE *)(v11 + 15) = v47 | 0x80;
  }
  return v11 + 16;
}


// ==================== 0x180019c24: RtlpLowFragHeapAllocateFromZone ====================
volatile signed __int32 *__fastcall RtlpLowFragHeapAllocateFromZone(PSRWLOCK SRWLock, unsigned int a2)
{
  __int64 v3; // r14
  volatile signed __int32 *Ptr; // rbp
  unsigned __int32 v5; // eax
  __int64 Heap; // rax
  RTL_SRWLOCK *v7; // rdi
  unsigned __int64 v8; // rsi
  PSRWLOCK *v9; // rcx

  v3 = 6LL * a2;
  while ( 1 )
  {
    Ptr = (volatile signed __int32 *)SRWLock[v3 + 410].Ptr;
    if ( Ptr != nullptr )
    {
      v5 = _InterlockedExchangeAdd(Ptr + 4, 1u);
      if ( v5 < 0xF )
        return &Ptr[16 * (unsigned __int64)v5 + 8];
    }
    Heap = RtlAllocateHeap((__int64)SRWLock[3].Ptr, 0x800000u, 1008);
    v7 = (RTL_SRWLOCK *)Heap;
    if ( Heap == 0 )
      return nullptr;
    *(_DWORD *)(Heap + 16) = 1;
    v8 = (Heap + 39) & 0xFFFFFFFFFFFFFFF0uLL;
    RtlAcquireSRWLockExclusive(SRWLock);
    if ( Ptr == SRWLock[v3 + 410].Ptr )
      break;
    RtlReleaseSRWLockExclusive(SRWLock);
    RtlFreeHeap((__int64)SRWLock[3].Ptr, 0x800000u, (__int64)v7);
  }
  v9 = (PSRWLOCK *)SRWLock[2].Ptr;
  if ( *v9 != &SRWLock[1] )
    __fastfail(3u);
  v7[1].Ptr = v9;
  v7->Ptr = &SRWLock[1];
  *v9 = v7;
  SRWLock[2].Ptr = v7;
  SRWLock[v3 + 410].Ptr = v7;
  RtlReleaseSRWLockExclusive(SRWLock);
  return (volatile signed __int32 *)v8;
}


// ==================== 0x180019d34: RtlpSetSegmentInfo ====================
__int64 __fastcall RtlpSetSegmentInfo(__int64 *a1, __int64 a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // ebx
  unsigned int i; // edx
  signed __int32 v7; // r10d
  __int64 v8; // rdi
  int v9; // ebx
  signed __int64 v10; // rcx
  int v11; // ebx
  signed __int64 v12; // rcx
  int v13; // eax
  signed __int64 v15; // [rsp+8h] [rbp+8h]
  signed __int64 v16; // [rsp+8h] [rbp+8h]

  v4 = 1;
  if ( *a1 != a2 )
  {
    v5 = *(_WORD *)(RtlEnclaveUntrustedSharedUserData + 874) > 1u ? 0x64 : 0;
    for ( i = 0; ; ++i )
    {
      if ( i > v5 )
        return 0;
      v7 = *((_DWORD *)a1 + 8);
      if ( v7 >= 0 )
      {
        if ( (_WORD)v7 == 0 )
          return 0;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 8, v7 | 0x80000000, v7) == v7 )
          break;
      }
    }
    if ( v7 == -1 )
      return 0;
    if ( v7 != 0 )
    {
      v8 = *a1;
      v9 = -*((unsigned __int16 *)a1 + 20);
      _m_prefetchw((const void *)(*a1 + 160));
      do
      {
        v10 = *(_QWORD *)(v8 + 160);
        LODWORD(v15) = v10 + v9;
        HIDWORD(v15) = HIDWORD(v10) - 1;
      }
      while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 160), v15, v10) != v10 );
      v11 = *((unsigned __int16 *)a1 + 20);
      do
      {
        v12 = *(_QWORD *)(a2 + 160);
        if ( v11 != 0 )
          v13 = HIDWORD(v12) + 1;
        else
          v13 = HIDWORD(v12) - 1;
        HIDWORD(v16) = v13;
        LODWORD(v16) = v12 + v11;
      }
      while ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 160), v16, v12) != v12 );
      *a1 = a2;
    }
    else
    {
      v4 = 0;
    }
    *((_DWORD *)a1 + 8) = v7;
  }
  return v4;
}


// ==================== 0x180019e70: RtlpSubSegmentDebugInitialize ====================
__int64 __fastcall RtlpSubSegmentDebugInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  signed __int32 v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r14
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r12
  __int16 FirstBlockAddress; // ax
  __int64 v18; // rsi
  unsigned int v19; // edx
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rbx
  unsigned int v22; // eax
  int *v23; // rax
  __int64 v24; // rcx
  __int64 *v25; // r8
  __int64 *v26; // rdx
  signed __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  signed __int32 v30[8]; // [rsp+0h] [rbp-70h] BYREF
  signed __int64 v31; // [rsp+30h] [rbp-40h]
  int v32; // [rsp+38h] [rbp-38h] BYREF
  int v33; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned __int64 v34; // [rsp+40h] [rbp-30h]
  __int64 v35; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v36; // [rsp+50h] [rbp-20h] BYREF
  __int64 v37; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-10h] BYREF
  int v39; // [rsp+B8h] [rbp+48h]
  unsigned int v40; // [rsp+B8h] [rbp+48h]

  if ( (a4 & 3) == 0 )
    return 0;
  v11 = *(_DWORD *)(a2 + 32);
  v12 = *(unsigned __int8 *)(a2 + 43);
  LODWORD(v31) = v11;
  v13 = *(unsigned __int8 *)(a7 + 2);
  if ( (_BYTE)v12 != 0 )
    v14 = *(_QWORD *)(a1 + 8 * v13 + 2224) - 192LL + 192 * v12;
  else
    v14 = *(_QWORD *)(a1 + 8 * v13 + 1192);
  *(_QWORD *)a3 = a2;
  v15 = (a3 + 4151) & 0xFFFFFFFFFFFFF000uLL;
  v34 = ((a5 + 4119) & 0xFFFFFFFFFFFFF000uLL) + 4096;
  v16 = (a6 + a3 - v15) / v34;
  HIWORD(v39) = ((a5 + 4119) & 0xF000) + 4096;
  *(_WORD *)(a2 + 36) = (unsigned __int64)(a5 + 16) >> 4;
  *(_WORD *)(a2 + 40) = v16;
  *(_QWORD *)a2 = v14;
  *(_BYTE *)(a2 + 42) = *(_BYTE *)(a7 + 2);
  *(_WORD *)(a2 + 38) = a4;
  FirstBlockAddress = RtlpGetFirstBlockAddress(a2, v15);
  v18 = (unsigned __int16)(FirstBlockAddress - a3);
  LOWORD(v39) = FirstBlockAddress - a3;
  *(_DWORD *)(a3 + 24) = v39 ^ RtlpLFHKey ^ a1 ^ a3;
  *(_QWORD *)(a3 + 32) = (unsigned int)v16;
  *(_QWORD *)(a3 + 40) = a3 + 48;
  RtlpInitializeLfhBitmapData();
  v19 = 0;
  v20 = a3 + v18;
  v40 = 0;
  if ( (_DWORD)v16 == 0 )
    goto LABEL_15;
  v21 = v34;
  do
  {
    v22 = *(_DWORD *)(v20 + 12) & 0xFF0000FF;
    *(_DWORD *)(v20 + 8) = RtlpLFHKey ^ *(_DWORD *)(a1 + 24) ^ (v20 >> 4) ^ (((_DWORD)v20 - (_DWORD)a3) << 12);
    *(_DWORD *)(v20 + 12) = v22 | ((unsigned __int16)v19 << 8);
    *(_BYTE *)(v20 + 15) = 0x80;
    if ( (*(_BYTE *)(a2 + 38) & 1) != 0 )
    {
      v23 = &v32;
      v24 = *(unsigned __int16 *)(a2 + 36) + 1LL;
      v35 = 4096;
      v25 = &v35;
      v26 = (__int64 *)&v36;
      v32 = 0;
      v36 = v20 + 16 * v24;
    }
    else
    {
      if ( (*(_BYTE *)(a2 + 38) & 2) == 0 )
        goto LABEL_13;
      v33 = 0;
      v38 = v20 - 4096;
      v25 = &v37;
      v23 = &v33;
      v37 = 4096;
      v26 = (__int64 *)&v38;
    }
    ZwProtectVirtualMemory(-1, v26, v25, 1, v23);
    v19 = v40;
LABEL_13:
    ++v19;
    v20 += v21;
    v40 = v19;
  }
  while ( v19 < (unsigned int)v16 );
  v11 = v31;
LABEL_15:
  *(_QWORD *)(a2 + 8) = a3;
  InitializeSListHead((PSLIST_HEADER)(a2 + 16));
  do
  {
    v27 = *(_QWORD *)(v14 + 160);
    LODWORD(v31) = v27 + v16;
    if ( (int)v16 <= 0 )
      v28 = HIDWORD(v27) - 1;
    else
      v28 = HIDWORD(v27) + 1;
    HIDWORD(v31) = v28;
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 160), v31, v27) != v27 );
  v29 = *(_QWORD *)v14;
  *(_DWORD *)(v14 + 168) = ++*(_DWORD *)(v29 + 32);
  _InterlockedOr(v30, 0);
  *(_DWORD *)(a3 + 20) = -253701952;
  *(_DWORD *)(a2 + 44) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 32), (unsigned __int16)v16, v11);
  return 1;
}


// ==================== 0x18001a0fc: RtlpSubSegmentInitialize ====================
__int64 __fastcall RtlpSubSegmentInitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  signed __int32 v6; // ebx
  __int64 v8; // rax
  int v9; // ebp
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 result; // rax
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // r11d
  unsigned int v20; // eax
  unsigned __int16 v21; // ax
  int v22; // eax
  signed __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  _TEB *v26; // r9
  __int64 v27; // r10
  char RandomValue32; // al
  unsigned __int8 v29; // r9
  __int64 v30; // r10
  signed __int32 v31[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp+10h]
  int v33; // [rsp+98h] [rbp+30h]
  signed __int64 v34; // [rsp+98h] [rbp+30h]
  signed __int32 v35; // [rsp+98h] [rbp+30h]

  v6 = *(_DWORD *)(a2 + 32);
  v8 = *(unsigned __int8 *)(a2 + 43);
  v9 = 0;
  v13 = *(unsigned __int8 *)(a6 + 2);
  if ( (_BYTE)v8 != 0 )
    v14 = *(_QWORD *)(a1 + 8 * v13 + 2224) - 192LL + 192 * v8;
  else
    v14 = *(_QWORD *)(a1 + 8 * v13 + 1192);
  if ( ((*(_BYTE *)(a6 + 3) >> 1) & 3) != 0 )
  {
    result = RtlpSubSegmentDebugInitialize(a1, a2, a3, (*(_BYTE *)(a6 + 3) >> 1) & 3, a4, a5, a6);
    if ( (_DWORD)result != 0 )
      return result;
  }
  v16 = a4 + 16;
  *(_QWORD *)a3 = a2;
  v32 = v16 >> 4;
  v17 = a3 + (((unsigned int)(((unsigned __int64)(unsigned int)((a5 - 64) / v16) + 31) >> 3) + 64) & 0x7FFFFFF0);
  while ( v17 + v16 + 8 <= a3 + a5 )
  {
    v18 = *(_DWORD *)(v17 + 12) & 0xFF0000FF;
    *(_DWORD *)(v17 + 8) = *(_DWORD *)(a1 + 24) ^ RtlpLFHKey ^ (v17 >> 4) ^ (((_DWORD)v17 - (_DWORD)a3) << 12);
    *(_DWORD *)(v17 + 12) = v18 | ((unsigned __int16)v9 << 8);
    *(_BYTE *)(v17 + 15) = 0x80;
    v17 += v16;
    ++v9;
  }
  *(_QWORD *)(a3 + 32) = (unsigned int)v9;
  *(_QWORD *)(a3 + 40) = a3 + 48;
  RtlpInitializeLfhBitmapData();
  *(_WORD *)(a2 + 36) = v32;
  *(_WORD *)(a2 + 40) = v9;
  *(_QWORD *)a2 = v14;
  *(_BYTE *)(a2 + 42) = *(_BYTE *)(a6 + 2);
  *(_WORD *)(a2 + 38) = 0;
  *(_QWORD *)(a2 + 8) = a3;
  InitializeSListHead((PSLIST_HEADER)(a2 + 16));
  v19 = 0;
  HIWORD(v33) = 16 * v32;
  LOWORD(v33) = ((((unsigned __int64)(unsigned int)((a5 - 64) / v16) + 31) >> 3) + 64) & 0xFFF0;
  *(_DWORD *)(a3 + 24) = v33 ^ RtlpLFHKey ^ a3 ^ a1;
  if ( *(_DWORD *)(v14 + 164) == 0 )
  {
    v20 = *(_DWORD *)(*(_QWORD *)v14 + 36LL);
    if ( v20 < 0x20 )
      *(_DWORD *)(*(_QWORD *)v14 + 36LL) = v20 + 4;
LABEL_16:
    *(_WORD *)(v14 + 176) = 0;
    goto LABEL_17;
  }
  v21 = *(_WORD *)(v14 + 176) + 1;
  *(_WORD *)(v14 + 176) = v21;
  if ( v21 > 0x1Cu )
  {
    v22 = *(_DWORD *)(*(_QWORD *)v14 + 36LL);
    if ( v22 != 0 )
      *(_DWORD *)(*(_QWORD *)v14 + 36LL) = v22 - 4;
    goto LABEL_16;
  }
  do
  {
LABEL_17:
    v23 = *(_QWORD *)(v14 + 160);
    if ( v9 <= 0 )
      v24 = HIDWORD(v23) - 1;
    else
      v24 = HIDWORD(v23) + 1;
    HIDWORD(v34) = v24;
    LODWORD(v34) = v23 + v9;
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 160), v34, v23) != v23 );
  v25 = *(_QWORD *)v14;
  *(_DWORD *)(v14 + 168) = ++*(_DWORD *)(v25 + 32);
  v26 = NtCurrentTeb();
  v27 = BYTE2(v26->HeapVirtualAffinity);
  if ( (_BYTE)v27 == HIBYTE(v26->HeapVirtualAffinity) )
  {
    RandomValue32 = RtlpHeapGenerateRandomValue32();
    HIBYTE(v26->HeapVirtualAffinity) = RandomValue32;
  }
  else
  {
    RandomValue32 = BYTE2(v26->HeapVirtualAffinity);
  }
  BYTE2(v26->HeapVirtualAffinity) = RandomValue32 + 1;
  HIWORD(v35) = RtlpLowFragHeapRandomData[v27] % (unsigned int)v9;
  LOWORD(v35) = v9;
  _InterlockedOr(v31, v19);
  *(_DWORD *)(a3 + 20) = -253701952;
  *(_DWORD *)(a2 + 44) = 1;
  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 32), v35, v6);
  if ( (RtlpLowFragHeapGlobalFlags & 2) == 0 )
  {
    result = RtlpHeapGenerateRandomValue64();
    *(_QWORD *)(v30 + 8 * ((unsigned __int64)v29 >> 3)) = result;
  }
  return result;
}


// ==================== 0x18001a410: RtlpValidateLFHBlock ====================
bool __fastcall RtlpValidateLFHBlock(int a1, unsigned __int64 a2)
{
  __int64 v2; // rdx

  if ( ((unsigned __int16)a1 ^ (unsigned __int16)(RtlpLFHKey ^ *(_WORD *)(a2 + 8) ^ (a2 >> 4))) != 0 )
    v2 = 0;
  else
    v2 = *(_QWORD *)(a2 - ((a1 ^ (unsigned int)RtlpLFHKey ^ *(_DWORD *)(a2 + 8) ^ (unsigned int)(a2 >> 4)) >> 12));
  return v2 == **(_QWORD **)(v2 + 8);
}


// ==================== 0x18001a470: RtlpInitializeLfhBitmapData ====================
unsigned __int64 __fastcall RtlpInitializeLfhBitmapData(__int64 *a1)
{
  __int64 v1; // rbx
  char *v2; // rsi
  size_t v3; // rdi
  unsigned __int64 result; // rax

  v1 = *a1;
  v2 = (char *)a1[1];
  v3 = 8 * ((unsigned __int64)(*a1 + 63) >> 6);
  memset$thunk$772440563353939046(v2, 0, v3);
  result = ~(0xFFFFFFFFFFFFFFFFuLL >> (-(char)v1 & 0x3F));
  *(_QWORD *)&v2[v3 - 8] |= result;
  return result;
}


// ==================== 0x18001a4d0: RtlpLfhFindClearBitAndSet ====================
__int64 __fastcall RtlpLfhFindClearBitAndSet(unsigned __int64 *a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r11
  _QWORD *v7; // rcx
  _QWORD *v8; // r10
  unsigned __int64 v9; // r10
  _QWORD *v10; // rdx
  _QWORD *v11; // rsi
  _QWORD *v12; // rax
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  char v15; // dl
  int v16; // ecx

  v4 = *a1;
  v5 = -1;
  v7 = (_QWORD *)a1[1];
  if ( v4 >= 0x40 )
  {
    v9 = (unsigned __int64)a2 >> 6;
    v10 = &v7[(v4 - 1) >> 6];
    v8 = &v7[v9];
    v11 = v8;
    do
    {
      if ( *v8 != -1 )
        break;
      v12 = v8++;
      if ( v12 == v10 )
        v8 = v7;
    }
    while ( v8 != v11 );
    if ( v8 == v10 )
    {
      v13 = v4 & 0x3F;
      if ( v13 != 0 && v13 < (unsigned __int64)a4 )
        a4 = *(_DWORD *)a1 & 0x3F;
    }
  }
  else
  {
    v8 = v7;
    if ( v4 < a4 )
      a4 = *(_DWORD *)a1;
  }
  v14 = (a4 * a3) >> 8;
  if ( a4 < 0x40 )
  {
    v15 = __tzcnt(~*v8);
    LOBYTE(v14) = v15 + v14;
    v5 = ((1LL << a4) - 1) << v15;
  }
  v16 = ((_BYTE)v14 + (unsigned __int8)__tzcnt(~__ROR8__(*v8 | ~v5, v14))) & 0x3F;
  *v8 |= 1LL << v16;
  return v16 + ((unsigned int)((__int64)((__int64)v8 - a1[1]) >> 3) << 6);
}


// ==================== 0x18001a5cc: RtlpHpVsChunkAlignSplit ====================
unsigned __int64 __fastcall RtlpHpVsChunkAlignSplit(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // r9d
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // r9d
  unsigned __int64 v9; // r10

  v4 = WORD1(RtlpHpHeapGlobals) ^ WORD1(a3) ^ *(unsigned __int16 *)(a3 + 2);
  v5 = (a3 + 4111) & 0xFFFFFFFFFFFFF000uLL;
  if ( v5 - a3 >= 16 * (unsigned __int64)v4 )
    return 0;
  v6 = v5 - 32;
  v7 = (__int64)(v6 - a3) >> 4;
  v8 = v4 - v7;
  *(_WORD *)(a3 + 2) = WORD1(RtlpHpHeapGlobals) ^ v7 ^ WORD1(a3);
  *(_OWORD *)v6 = 0;
  *(_OWORD *)(v6 + 16) = 0;
  *(_WORD *)(v6 + 2) = v8;
  *(_WORD *)(v6 + 4) = v7;
  *(_QWORD *)v6 ^= v6 ^ RtlpHpHeapGlobals;
  v9 = v6 + 16LL * v8;
  if ( v9 < a2 + 16 * ((unsigned __int64)*(unsigned __int16 *)(a2 + 32) + 3) )
    *(_WORD *)(v9 + 4) = WORD2(v9) ^ v8 ^ WORD2(RtlpHpHeapGlobals);
  return v6;
}


// ==================== 0x18001a6bc: RtlpHpVsChunkCoalesce ====================
unsigned __int64 __fastcall RtlpHpVsChunkCoalesce(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int *a5)
{
  unsigned __int64 v6; // rsi
  unsigned int v9; // edi
  unsigned int v10; // ecx
  unsigned __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // r15
  unsigned __int64 v14; // r9
  __int64 v15; // rbx
  unsigned __int64 v16; // r9
  __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  unsigned int v20; // [rsp+50h] [rbp+8h]

  v6 = a4;
  v20 = ((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16;
  v9 = v20;
  v10 = (unsigned __int16)((a4 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a4) >> 32);
  *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals);
  if ( v10 != 0 )
  {
    v11 = a4 - 16LL * v10;
    v12 = *(_QWORD *)v11 ^ RtlpHpHeapGlobals ^ v11;
    if ( (v12 & 0xFF000000000000LL) == 0 )
    {
      RtlpHpVsFreeChunkRemove(a1, a2, a3, a4 - 16LL * v10);
      v6 = v11;
      v9 = WORD1(v12) + v20;
    }
  }
  v13 = a3 + 48;
  v14 = v6 + 16LL * v9;
  if ( v14 < a3 + 48 + 16 * (unsigned __int64)*(unsigned __int16 *)(a3 + 32) )
  {
    v15 = v14 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v14;
    if ( (v15 & 0xFF000000000000LL) == 0 )
    {
      RtlpHpVsFreeChunkRemove(a1, a2, a3, v14);
      v9 += WORD1(v15);
    }
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
  {
    v16 = v6 + 16LL * v9;
    if ( v16 < v13 + 16 * (unsigned __int64)*(unsigned __int16 *)(a3 + 32) )
    {
      v17 = v16 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v16;
      if ( (v17 & 0xFF000000000000LL) == 0 )
      {
        RtlpHpVsFreeChunkRemove(a1, a2, a3, v16);
        v9 += WORD1(v17);
      }
    }
  }
  if ( v20 != v9 )
  {
    v18 = v6 + 16LL * v9;
    *(_WORD *)(v6 + 2) = WORD1(RtlpHpHeapGlobals) ^ v9 ^ WORD1(v6);
    if ( v18 < v13 + 16 * (unsigned __int64)*(unsigned __int16 *)(a3 + 32) )
      *(_WORD *)(v18 + 4) = WORD2(v18) ^ v9 ^ WORD2(RtlpHpHeapGlobals);
  }
  *a5 = v9;
  return v6;
}


// ==================== 0x18001a890: RtlpHpVsChunkComputeCost ====================
__int64 __fastcall RtlpHpVsChunkComputeCost(__int64 a1, __int64 a2, unsigned int *a3, unsigned __int64 *a4)
{
  __int64 v5; // r9
  unsigned int v8; // r10d
  unsigned int v9; // r11d
  unsigned int v10; // r9d
  unsigned int v11; // edx
  unsigned __int64 v12; // r8

  v5 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(a1) ^ *(unsigned __int16 *)(a1 + 2));
  v8 = ((v5 + (unsigned __int64)(a1 & 0xFFF) + 4095) >> 12) - ((unsigned __int64)(v5 + 4095) >> 12);
  v9 = (a1 - a2 + 4127) & 0xFFFFF000;
  v10 = (a1 + v5 - a2) & 0xFFFFF000;
  if ( v9 >= v10 )
  {
    v11 = 0;
    v12 = 0;
  }
  else
  {
    v11 = v10 - v9;
    v12 = *(_QWORD *)(a2 + 16)
        & (-1LL << (v9 >> 12))
        & (0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)((unsigned __int64)(v10 - 1) >> 12)));
  }
  *a3 = v11 >> 12;
  *a4 = v12;
  return v8;
}


// ==================== 0x18001a968: RtlpHpVsChunkDecommit ====================
__int64 __fastcall RtlpHpVsChunkDecommit(__int64 a1, RTL_SRWLOCK *a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  __int64 v12; // r15
  __int64 v13; // rdx
  unsigned __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v10 = 0;
  a5 = 0;
  v15[0] = 0;
  RtlpHpVsChunkComputeCost(a4, a3, (unsigned int *)&a5, v15);
  if ( a5 != 0 && v15[0] != 0 )
  {
    v11 = __popcnt(v15[0]);
    if ( (unsigned int)RtlpHpVsCommitLimitCheck(a1, a3, v11) != 0 )
    {
      v12 = a6;
      v15[1] = 0x1000000000000LL;
      *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
      *(_DWORD *)(a4 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ a4 ^ ((unsigned int)(a4 - a3) >> 12)) | 0x200;
      if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
      {
        RtlReleaseSRWLockExclusive(*(PSRWLOCK *)(v12 + 8));
        *(_QWORD *)(v12 + 8) = 0;
      }
      RtlpHpVsSubsegmentCommitPages(a1, a3, v15[0], v11, 0);
      v10 = 1;
      if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
        RtlpHpAcquireQueuedLockExclusive(a2 + 1, v13, (_QWORD *)v12);
      *(_DWORD *)(a4 + 8) &= ~0x200u;
    }
  }
  return v10;
}


// ==================== 0x18001aaac: RtlpHpVsChunkFree ====================
__int64 __fastcall RtlpHpVsChunkFree(
        __int64 a1,
        RTL_SRWLOCK *a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v7; // r12
  unsigned int i; // r15d
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v15; // [rsp+20h] [rbp-28h]

  a5 = 0;
  v7 = a6;
  for ( i = 0; ; i = a5 )
  {
    a4 = RtlpHpVsChunkCoalesce(a1, (__int64)a2, a3, a4, &a5);
    if ( a5 == *(unsigned __int16 *)(a3 + 32) )
    {
      RtlpHpVsSubsegmentCleanup(a1, a3);
      return a3;
    }
    if ( a5 <= i || (unsigned int)RtlpHpVsChunkDecommit(a1, a2, a3, a4, v15, v7) == 0 )
      break;
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((a4 + 32) & 0xFFF) != 0 )
  {
    v13 = RtlpHpVsChunkAlignSplit(v12, a3, a4);
    if ( v13 != 0 )
      RtlpHpVsFreeChunkInsert(a1, a2, a3, v13);
  }
  RtlpHpVsFreeChunkInsert(a1, a2, a3, a4);
  return 0;
}


// ==================== 0x18001aba4: RtlpHpVsChunkSetUnusedBytes ====================
__int16 __fastcall RtlpHpVsChunkSetUnusedBytes(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r9
  __int16 v4; // dx
  __int16 result; // ax
  __int16 v6; // dx

  v3 = a2;
  *(_BYTE *)(a2 + a1 - 1) = 0;
  v4 = *(_WORD *)(a2 + a1 - 2);
  if ( a3 == 1 )
  {
    result = 0x8000;
    v6 = v4 | 0x8000;
  }
  else
  {
    result = (a3 ^ v4) & 0x1FFF;
    v6 = result ^ v4;
  }
  *(_WORD *)(v3 + a1 - 2) = v6;
  return result;
}


// ==================== 0x18001abe8: RtlpHpVsChunkSize ====================
__int64 __fastcall RtlpHpVsChunkSize(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx
  __int16 v6; // cx

  v2 = a2 - 16;
  v3 = *(_BYTE *)(a1 + 4) & 1;
  if ( v3 != 0 && (a2 & 0xFFF) == 0 )
    v2 = a2 - 32;
  if ( ((HIDWORD(v2) ^ HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(*(_QWORD *)v2)) & 0xFF0000) == 0 )
    return -1;
  v5 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v2) ^ *(unsigned __int16 *)(v2 + 2)) - 16;
  if ( v3 != 0 && ((v2 + 32) & 0xFFF) == 0 )
    v5 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v2) ^ *(unsigned __int16 *)(v2 + 2)) - 32;
  result = (unsigned int)v5;
  if ( (*(_DWORD *)(v2 + 8) & 0x100) != 0 )
  {
    v6 = *(_WORD *)(v5 + a2 - 2);
    if ( v6 >= 0 )
      result -= v6 & 0x1FFF;
    else
      --result;
  }
  return result;
}


// ==================== 0x18001ac8c: RtlpHpVsChunkSplit ====================
__int64 __fastcall RtlpHpVsChunkSplit(__int64 a1, RTL_SRWLOCK *a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v8; // rbx
  RTL_SRWLOCK *v9; // r13
  unsigned int v11; // edx
  unsigned int v12; // ebx
  unsigned __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // esi
  unsigned int v16; // r15d
  unsigned int v17; // r9d
  int v18; // r10d
  int v19; // eax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned int v22; // r13d
  __int64 v23; // rdx
  int v24; // ecx
  unsigned int v25; // eax
  unsigned __int64 v26; // rdi
  int v27; // edx
  unsigned __int64 v28; // r8
  unsigned int v30; // [rsp+20h] [rbp-38h]
  unsigned __int64 v32; // [rsp+70h] [rbp+18h]
  __int64 v33; // [rsp+70h] [rbp+18h]

  v8 = a4 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a4;
  v9 = a2;
  RtlpHpVsFreeChunkRemove(a1, a2, a3, a4);
  v11 = a5;
  v12 = WORD1(v8) - a5;
  if ( v12 != 0 && (*(_BYTE *)(a1 + 4) & 1) != 0 )
  {
    v13 = (((a4 + 16LL * a5 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 + 16LL * a5)) >> 4;
    v14 = 16 * v13;
    if ( (unsigned int)(16 * v13) >= 0x20 )
    {
      if ( (v14 & 0xFFFFFFC0) == 0 && v14 != 32 )
      {
        v11 = a5 + 1;
        --v12;
      }
    }
    else
    {
      v11 = v13 + a5;
      v12 -= v13;
    }
  }
  v15 = v12 + v11;
  if ( 16 * v12 >= 0x20 )
    v15 = v11;
  v16 = 0;
  if ( 16 * v12 >= 0x20 )
    v16 = v12;
  *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
  v17 = (unsigned int)(a4 - a3) >> 12;
  v18 = (unsigned __int8)(RtlpHpHeapGlobals ^ v17 ^ a4);
  v19 = 16 * v15 + 32;
  *(_DWORD *)(a4 + 8) = v18;
  if ( v16 == 0 )
    v19 = 16 * v15;
  v20 = (-1LL << v17)
      & (0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)((unsigned __int64)(unsigned int)(a4 - a3 - 1 + v19) >> 12)));
  v21 = (*(_QWORD *)(a3 + 16) ^ v20) & v20;
  v32 = v21;
  if ( v21 != 0 )
  {
    *(_DWORD *)(a4 + 8) = v18 | 0x200;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PSRWLOCK *)(a6 + 8));
      *(_QWORD *)(a6 + 8) = 0;
      v21 = v32;
    }
    v22 = 0;
    v24 = RtlpHpVsSubsegmentCommitPages(a1, a3, v21, __popcnt(v21), 1);
    v25 = v15 + v16;
    if ( v24 >= 0 )
    {
      v22 = v15;
      v25 = v16;
    }
    v16 = v25;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
      RtlpHpAcquireQueuedLockExclusive(a2 + 1, v23, (_QWORD *)a6);
    *(_DWORD *)(a4 + 8) &= ~0x200u;
    v15 = v22;
    v9 = a2;
  }
  *(_WORD *)(a4 + 2) = WORD1(RtlpHpHeapGlobals) ^ v15 ^ WORD1(a4);
  if ( v16 != 0 )
  {
    v26 = 16LL * v15 + a4;
    if ( v15 != 0 )
      LOWORD(v27) = v15;
    else
      v27 = HIDWORD(v26) ^ HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(*(_QWORD *)v26);
    LODWORD(v33) = v16 << 16;
    HIDWORD(v33) = (unsigned __int16)v27 | 0x10000;
    *(_QWORD *)v26 = v26 ^ RtlpHpHeapGlobals ^ v33;
    v28 = v26 + 16LL * v16;
    *(_DWORD *)(v26 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v26 ^ ((unsigned int)(v26 - a3) >> 12));
    if ( v28 < a3 + 16 * ((unsigned __int64)*(unsigned __int16 *)(a3 + 32) + 3) )
      *(_WORD *)(v28 + 4) = WORD2(v28) ^ WORD2(RtlpHpHeapGlobals) ^ v16;
    RtlpHpVsChunkFree(a1, v9, a3, v26, v30, a6);
  }
  return v15;
}


// ==================== 0x18001af7c: RtlpHpVsCommitLimitCheck ====================
__int64 __fastcall RtlpHpVsCommitLimitCheck(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r10d
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  bool v9; // cf
  bool v10; // zf
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx

  v3 = 0;
  if ( *(__int16 *)(a2 + 36) < 0 )
    return 0;
  if ( *(_WORD *)(a1 + 6) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 80) >> 7;
    if ( v11 <= 8 )
      v11 = 8;
    v12 = *(_QWORD *)(a1 + 88) + a3;
    v9 = v12 < v11;
    v10 = v12 == v11;
    goto LABEL_12;
  }
  v5 = a3;
  if ( (*(_BYTE *)((*(_QWORD *)(a1 + 8) ^ a1) + 0xD) & 8) == 0 )
  {
    v6 = *(__int16 *)((*(_QWORD *)(a1 + 8) ^ a1) + 0x16);
    v7 = *(_QWORD *)(v6 + (*(_QWORD *)(a1 + 8) ^ a1) + 16) + *(_QWORD *)(v6 + (*(_QWORD *)(a1 + 8) ^ a1) + 24);
    v8 = *(_QWORD *)(v6 + (*(_QWORD *)(a1 + 8) ^ a1) + 8) >> *(_BYTE *)((*(_QWORD *)(a1 + 8) ^ a1) + 0xB);
    if ( v8 <= 8 )
      v8 = 8;
    v9 = v7 + v5 < v8;
    v10 = v7 + v5 == v8;
LABEL_12:
    LOBYTE(v3) = !v9 && !v10;
    return v3;
  }
  return 1;
}


// ==================== 0x18001b00c: RtlpHpVsContextAllocate ====================
__int64 __fastcall RtlpHpVsContextAllocate(_BYTE *a1, unsigned int a2, int a3, unsigned int a4)
{
  int v4; // r14d
  __int64 v7; // rdx
  unsigned int v9; // r14d
  RTL_SRWLOCK *v10; // rdi
  bool v11; // zf
  __int64 v12; // rdi
  __int64 result; // rax
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  v4 = a3 + 2;
  if ( a2 == a3 )
    v4 = a3;
  v7 = (__int64)&a1[64 * (unsigned __int64)*(unsigned __int16 *)a1];
  v9 = (a1[4] & 1) + ((unsigned int)(v4 + 15) >> 4);
  v10 = (RTL_SRWLOCK *)&a1[64
                         * (unsigned __int64)*(unsigned __int16 *)(v7
                                                                 + 4LL
                                                                 * (unsigned __int8)(a1[2]
                                                                                   & BYTE1(NtCurrentTeb()->HeapVirtualAffinity)))];
  v11 = (a1[5] & 1) == 0;
  *(_OWORD *)SRWLock = 0;
  v15 = 0;
  if ( v11 )
    RtlpHpAcquireQueuedLockExclusive(v10 + 1, v7, SRWLock);
  v12 = RtlpHpVsSlotAllocate((_DWORD)a1, (_DWORD)v10, v9 + 1, (v9 + 1) << 16, (__int64)SRWLock);
  result = 0;
  if ( v12 != 0 )
  {
    if ( (a1[5] & 1) == 0 )
      RtlReleaseSRWLockExclusive(SRWLock[1]);
    return RtlpHpVsContextAllocateFinalize(a1, v12, a2, a4);
  }
  return result;
}


// ==================== 0x18001b108: RtlpHpVsContextAllocateFinalize ====================
__int64 __fastcall RtlpHpVsContextAllocateFinalize(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // rdi
  unsigned int v7; // ebx

  v4 = a2 + 16;
  v7 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(a2) ^ *(unsigned __int16 *)(a2 + 2)) - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((a2 + 32) & 0xFFF) == 0 )
  {
    v4 = a2 + 32;
    v7 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(a2) ^ *(unsigned __int16 *)(a2 + 2)) - 32;
  }
  if ( (a4 & 2) != 0 )
    RtlHeapZero(v4, v7);
  if ( a3 < v7 )
  {
    *(_DWORD *)(a2 + 8) |= 0x100u;
    RtlpHpVsChunkSetUnusedBytes(v4, v7, v7 - a3);
  }
  return v4;
}


// ==================== 0x18001b1a0: RtlpHpVsContextFree ====================
__int64 __fastcall RtlpHpVsContextFree(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rcx
  PSLIST_ENTRY v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  int v10; // ecx
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r10
  int v14; // ecx
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r10
  _WORD *v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // r9
  int v20; // ecx
  union _SLIST_HEADER *v21; // r14
  unsigned int v22; // ecx
  bool v23; // zf
  union _SLIST_HEADER *v24; // rcx

  v4 = a3 - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && (a3 & 0xFFF) == 0 )
    v4 = a3 - 32;
  v6 = RtlpHpHeapGlobals ^ *(_QWORD *)v4;
  v7 = nullptr;
  v8 = HIDWORD(v6);
  v9 = v4 ^ v6;
  if ( ((HIDWORD(v4) ^ (unsigned int)v8) & 0xFF0000) != 0 )
  {
    v10 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v4 + 8) ^ v4);
  }
  else
  {
    v11 = HIDWORD(v9);
    if ( (_WORD)v11 != 0 )
    {
      v12 = v4 - 16LL * (unsigned __int16)v11;
      v13 = RtlpHpHeapGlobals ^ *(_QWORD *)v12;
      v14 = HIDWORD(v12) ^ HIDWORD(v13);
      v15 = v12 ^ v13;
      if ( (v14 & 0xFF0000) == 0 )
      {
        v16 = HIDWORD(v15);
        if ( (_WORD)v16 == 0 )
        {
          v10 = 0;
          goto LABEL_14;
        }
        v12 -= 16LL * (unsigned __int16)v16;
      }
      v10 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v12 + 8) ^ v12);
      goto LABEL_14;
    }
    v10 = 0;
  }
  v12 = v4;
LABEL_14:
  v17 = (_WORD *)((v12 - (unsigned int)(v10 << 12)) & 0xFFFFFFFFFFFFF000uLL);
  if ( (((unsigned __int16)(v17[16] ^ v17[18]) ^ 0x2BED) & 0x7FFF) == 0 )
  {
    if ( ((HIDWORD(v4) ^ HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(*(_QWORD *)v4)) & 0xFF0000) == 0 )
    {
      v18 = *(_QWORD *)(a1 + 8) ^ a1;
      v19 = v4;
      v20 = 8;
      goto LABEL_16;
    }
    v21 = (union _SLIST_HEADER *)(a1 + ((unsigned __int64)(unsigned __int16)v17[17] << 6));
    v22 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v4) ^ *(unsigned __int16 *)(v4 + 2)) - 16;
    v23 = (*(_BYTE *)(a1 + 4) & 2) == 0;
    *a4 = v22;
    if ( !v23 && v22 < 0x1000 )
    {
      v24 = v21 + 4;
      if ( LOWORD(v21[4].Alignment) < 0x20u )
      {
        RtlpInterlockedPushEntrySList(v24, (PSLIST_ENTRY)(v4 + 16));
LABEL_25:
        LODWORD(v7) = 1;
        return (unsigned int)v7;
      }
      v7 = RtlpInterlockedFlushSList(v24);
    }
    *(_QWORD *)(v4 + 16) = v7;
    RtlpHpVsSlotFreeList(a1, v21);
    goto LABEL_25;
  }
  v18 = *(_QWORD *)(a1 + 8) ^ a1;
  a3 = (__int64)v17;
  v19 = 0;
  v20 = 18;
LABEL_16:
  RtlpLogHeapFailure(v20, v18, a3, v19, 0, 0);
  return (unsigned int)v7;
}


// ==================== 0x18001b370: RtlpHpVsFreeChunkInsert ====================
__int64 __fastcall RtlpHpVsFreeChunkInsert(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v7; // bl
  __int16 v8; // ax
  int v9; // r8d
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  v14 = 0;
  v15 = 0;
  v8 = RtlpHpVsChunkComputeCost(a4, a3, &v14, &v15);
  v9 = __popcnt(v15);
  if ( *(_WORD *)(a1 + 6) != 0 )
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 6) + a1 + 32), v9);
  else
    *(_QWORD *)(a1 + 88) += v9;
  *(_WORD *)a4 = RtlpHpHeapGlobals ^ a4 ^ (v14 + v8 - v9);
  v10 = *(_QWORD *)(a2 + 16);
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 && v10 != 0 )
    v10 ^= a2 + 16;
  v11 = *(_BYTE *)(a2 + 24) & 1;
  if ( v10 != 0 )
  {
    while ( 1 )
    {
      if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4 ^ (unsigned int)a4) >= (((_DWORD)v10 - 8)
                                                                                  ^ (unsigned int)RtlpHpHeapGlobals
                                                                                  ^ *(_DWORD *)(v10 - 8)) )
      {
        v12 = *(_QWORD *)(v10 + 8);
        if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
        {
          if ( v12 == 0 )
            goto LABEL_19;
          v12 ^= v10;
        }
        if ( v12 == 0 )
        {
LABEL_19:
          v7 = 1;
          break;
        }
      }
      else
      {
        v12 = *(_QWORD *)v10;
        if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
        {
          if ( v12 == 0 )
            break;
          v12 ^= v10;
        }
        if ( v12 == 0 )
          break;
      }
      v10 = v12;
    }
  }
  LOBYTE(v11) = v7;
  return RtlRbInsertNodeEx(a2 + 16, v10, v11, a4 + 8);
}


// ==================== 0x18001b47c: RtlpHpVsFreeChunkRemove ====================
__int64 __fastcall RtlpHpVsFreeChunkRemove(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v8; // ecx
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  RtlRbRemoveNode(a2 + 16, a4 + 8);
  result = RtlpHpVsChunkComputeCost(a4, a3, &v9, &v10);
  v8 = (unsigned __int16)(a4 ^ RtlpHpHeapGlobals ^ *(_DWORD *)a4) - (_DWORD)result - v9;
  if ( *(_WORD *)(a1 + 6) != 0 )
  {
    result = *(__int16 *)(a1 + 6);
    _InterlockedAdd64((volatile signed __int64 *)(result + a1 + 32), v8);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v8;
  }
  return result;
}


// ==================== 0x18001b500: RtlpHpVsSlotAddSubsegment ====================
__int64 __fastcall RtlpHpVsSlotAddSubsegment(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rax

  *(_WORD *)(a3 + 34) = (unsigned __int64)(a2 - a1) >> 6;
  v6 = a2 + 32;
  v7 = (__int64 *)(a2 + 40);
  v8 = *v7 ^ v6;
  if ( (*(_QWORD *)v8 ^ v8) != v6 )
    __fastfail(3u);
  v9 = a3 ^ v6;
  *(_QWORD *)a3 = v9;
  *(_QWORD *)(a3 + 8) = a3 ^ v8;
  *(_QWORD *)v8 = a3 ^ v8;
  *v7 = v9;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((a3 + 80) & 0xFFF) != 0 )
  {
    v10 = RtlpHpVsChunkAlignSplit(v8, a3, a3 + 48);
    if ( v10 != 0 )
      RtlpHpVsFreeChunkInsert(a1, a2, a3, v10);
  }
  return RtlpHpVsFreeChunkInsert(a1, a2, a3, a3 + 48);
}


// ==================== 0x18001b5c4: RtlpHpVsSlotAllocate ====================
__int64 __fastcall RtlpHpVsSlotAllocate(__int64 a1, RTL_SRWLOCK *a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  unsigned __int64 v5; // rsi
  unsigned int v6; // r11d
  __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // r9
  __int64 v13; // r8
  unsigned int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rsi
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r8
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // ecx
  unsigned __int64 v27; // rdx
  int v28; // ecx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r8

  v5 = (unsigned __int64)&a2[2];
  v6 = a4;
  v10 = 0;
  while ( 1 )
  {
    v11 = *(_QWORD *)v5;
    if ( (*(_BYTE *)(v5 + 8) & 1) != 0 )
    {
      if ( v11 != 0 )
        v11 ^= v5;
      else
        v11 = 0;
    }
    v12 = nullptr;
    v13 = *(_BYTE *)(v5 + 8) & 1;
    while ( v11 != 0 )
    {
      v14 = *(_DWORD *)(v11 - 8) ^ RtlpHpHeapGlobals ^ (v11 - 8);
      if ( v6 >= v14 )
      {
        if ( v6 <= v14 )
          goto LABEL_17;
        v15 = *(_QWORD *)(v11 + 8);
      }
      else
      {
        v15 = *(_QWORD *)v11;
        v12 = (_QWORD *)v11;
      }
      if ( (*(_BYTE *)(v5 + 8) & 1) != 0 && v15 != 0 )
        v11 ^= v15;
      else
        v11 = v15;
    }
    v11 = (unsigned __int64)v12;
LABEL_17:
    if ( v11 != 0 )
      break;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PSRWLOCK *)(a5 + 8));
      *(_QWORD *)(a5 + 8) = 0;
    }
    v17 = RtlpHpVsSubsegmentCreate(a1, a3, v13, v12);
    if ( v17 == 0 )
      return v10;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
      RtlpHpAcquireQueuedLockExclusive(a2 + 1, v16, (_QWORD *)a5);
    RtlpHpVsSlotAddSubsegment(a1, (__int64)a2, v17);
    v6 = a4;
  }
  v18 = v11 - 8;
  v19 = *(_QWORD *)(v11 - 8) ^ RtlpHpHeapGlobals;
  v20 = HIDWORD(v19);
  v21 = (v11 - 8) ^ v19;
  v22 = v11 - 8;
  if ( ((((v11 - 8) >> 32) ^ (unsigned int)v20) & 0xFF0000) != 0 )
  {
    v23 = *(_DWORD *)v11 ^ RtlpHpHeapGlobals ^ v18;
LABEL_29:
    v28 = (unsigned __int8)v23;
    goto LABEL_33;
  }
  v24 = HIDWORD(v21);
  if ( (_WORD)v24 != 0 )
  {
    v22 -= 16LL * (unsigned __int16)v24;
    v25 = RtlpHpHeapGlobals ^ *(_QWORD *)v22;
    v26 = HIDWORD(v22) ^ HIDWORD(v25);
    v27 = v22 ^ v25;
    if ( (v26 & 0xFF0000) != 0 )
    {
LABEL_28:
      v23 = RtlpHpHeapGlobals ^ *(_DWORD *)(v22 + 8) ^ v22;
      goto LABEL_29;
    }
    v29 = HIDWORD(v27);
    if ( (_WORD)v29 != 0 )
    {
      v22 -= 16LL * (unsigned __int16)v29;
      goto LABEL_28;
    }
  }
  v28 = 0;
LABEL_33:
  v30 = (v22 - (unsigned int)(v28 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( (((unsigned __int16)(*(_WORD *)(v30 + 32) ^ *(_WORD *)(v30 + 36)) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v30, v18, 0, 0);
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((v18 + 32) & 0xFFF) != 0 )
      --a3;
    if ( (unsigned int)RtlpHpVsChunkSplit(a1, a2, v30, v18, a3, a5) != 0 )
      return v18;
  }
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlReleaseSRWLockExclusive(*(PSRWLOCK *)(a5 + 8));
    *(_QWORD *)(a5 + 8) = 0;
  }
  return v10;
}


// ==================== 0x18001b7f8: RtlpHpVsSlotFreeInternal ====================
__int64 __fastcall RtlpHpVsSlotFreeInternal(__int64 a1, RTL_SRWLOCK *a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r11
  char v14; // al
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // ecx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  int v20; // ecx
  unsigned __int64 v21; // r8
  int v22; // ecx
  unsigned int v24; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)a3;
  v7 = HIDWORD(a3);
  v8 = RtlpHpHeapGlobals ^ *(_QWORD *)a3;
  v9 = 0;
  v10 = HIDWORD(v8);
  v11 = a3 ^ v8;
  v12 = a3;
  if ( ((HIDWORD(a3) ^ (unsigned int)v10) & 0xFF0000) != 0 )
  {
    v14 = a3;
LABEL_8:
    v20 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(a3 + 8) ^ v14);
    goto LABEL_10;
  }
  v15 = HIDWORD(v11);
  if ( (_WORD)v15 != 0 )
  {
    a3 -= 16LL * (unsigned __int16)v15;
    v16 = RtlpHpHeapGlobals ^ *(_QWORD *)a3;
    v17 = HIDWORD(a3) ^ HIDWORD(v16);
    v18 = a3 ^ v16;
    if ( (v17 & 0xFF0000) != 0 )
    {
LABEL_7:
      v14 = a3;
      goto LABEL_8;
    }
    v19 = HIDWORD(v18);
    if ( (_WORD)v19 != 0 )
    {
      a3 -= 16LL * (unsigned __int16)v19;
      goto LABEL_7;
    }
  }
  v20 = 0;
LABEL_10:
  v21 = (a3 - (unsigned int)(v20 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( (((unsigned __int16)(*(_WORD *)(v21 + 32) ^ *(_WORD *)(v21 + 36)) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    v22 = 18;
  }
  else
  {
    if ( (((unsigned int)v7 ^ HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(v4)) & 0xFF0000) != 0 )
      return RtlpHpVsChunkFree(a1, a2, v21, v12, v24, a4);
    v21 = v12;
    v22 = 8;
  }
  RtlpLogHeapFailure(v22, *(_QWORD *)(a1 + 8) ^ a1, v21, 0, 0, 0);
  return v9;
}


// ==================== 0x18001b940: RtlpHpVsSlotFreeList ====================
__int64 **__fastcall RtlpHpVsSlotFreeList(__int64 a1, RTL_SRWLOCK *a2, _QWORD *a3)
{
  bool v3; // zf
  unsigned __int64 v7; // r8
  __int64 **v8; // rax
  __int64 **v9; // rcx
  __int64 **result; // rax
  __int64 *v11; // rax
  __int64 *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 **v13; // [rsp+28h] [rbp-28h]
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]

  v3 = (*(_BYTE *)(a1 + 5) & 1) == 0;
  v15 = 0;
  v13 = &v12;
  v12 = (__int64 *)&v12;
  *(_OWORD *)SRWLock = 0;
  if ( v3 )
    RtlpHpAcquireQueuedLockExclusive(a2 + 1, (__int64)a2, SRWLock);
  do
  {
    v7 = (unsigned __int64)(a3 - 2);
    a3 = (_QWORD *)*a3;
    v8 = (__int64 **)RtlpHpVsSlotFreeInternal(a1, a2, v7, (__int64)SRWLock);
    if ( v8 != nullptr )
    {
      v9 = v13;
      if ( *v13 != (__int64 *)&v12 )
LABEL_13:
        __fastfail(3u);
      v8[1] = (__int64 *)v13;
      *v8 = (__int64 *)&v12;
      *v9 = (__int64 *)v8;
      v13 = v8;
    }
  }
  while ( a3 != nullptr );
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    RtlReleaseSRWLockExclusive(SRWLock[1]);
  while ( 1 )
  {
    result = &v12;
    if ( v12 == (__int64 *)&v12 )
      return result;
    if ( (__int64 **)v12[1] != &v12 )
      goto LABEL_13;
    v11 = (__int64 *)*v12;
    if ( *(__int64 **)(*v12 + 8) != v12 )
      goto LABEL_13;
    v12 = (__int64 *)*v12;
    v11[1] = (__int64)&v12;
    RtlpHpVsSubsegmentFree(a1);
  }
}


// ==================== 0x18001ba38: RtlpHpVsSubsegmentCleanup ====================
__int64 __fastcall RtlpHpVsSubsegmentCleanup(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r8
  unsigned __int64 *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 result; // rax

  v3 = *(_QWORD *)a2 ^ a2;
  v4 = *(_QWORD *)(a2 + 8) ^ a2;
  v5 = (unsigned __int64 *)(v3 + 8);
  if ( (*(_QWORD *)(v3 + 8) ^ v3) != a2 || (*(_QWORD *)v4 ^ v4) != a2 )
    __fastfail(3u);
  v6 = v4 ^ v3;
  *(_QWORD *)v4 = v6;
  *v5 = v6;
  result = (unsigned int)-(__int64)__popcnt(*(_QWORD *)(a2 + 16));
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), (int)result);
  return result;
}


// ==================== 0x18001ba8c: RtlpHpVsSubsegmentCommitPages ====================
__int64 __fastcall RtlpHpVsSubsegmentCommitPages(
        __int64 a1,
        RTL_SRWLOCK *a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5)
{
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r14
  char *v8; // rbp
  unsigned __int64 v9; // rax
  unsigned int v11; // r15d
  __int64 v12; // rsi
  __int64 v13; // rcx
  int v14; // ebp
  unsigned __int64 v15; // rax
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+30h] [rbp-38h]

  _BitScanForward64(&v5, a3);
  v6 = a4;
  *(_OWORD *)SRWLock = 0;
  v18 = 0;
  v8 = (char *)a2 + (unsigned int)((_DWORD)v5 << 12);
  _BitScanReverse64(&v9, a3);
  LODWORD(v9) = v9 - v5;
  v11 = ((_DWORD)v9 + 1) << 12;
  v12 = ((1LL << ((unsigned __int8)v9 + 1)) - 1) << v5;
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    RtlpHpAcquireQueuedLockExclusive(a2 + 3, (__int64)a2, SRWLock);
  v13 = a1 ^ *(_QWORD *)(a1 + 8);
  if ( a5 != 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, char *, _QWORD, _QWORD, PSRWLOCK, PSRWLOCK, __int64))(a1
                                                                                                ^ RtlpHpHeapGlobals
                                                                                                ^ *(_QWORD *)(a1 + 32)))(
            v13,
            v8,
            v11,
            0,
            SRWLock[0],
            SRWLock[1],
            v18);
    if ( v14 < 0 )
      goto LABEL_8;
    a2[2].Ptr = (PVOID)((__int64)a2[2].Ptr | v12);
    v15 = v6;
  }
  else
  {
    ((void (__fastcall *)(__int64, char *, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 40)))(v13, v8, v11);
    a2[2].Ptr = (PVOID)((__int64)a2[2].Ptr & ~v12);
    v15 = -(int)v6;
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), v15);
  v14 = 0;
LABEL_8:
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    RtlReleaseSRWLockExclusive(SRWLock[1]);
  return (unsigned int)v14;
}


// ==================== 0x18001bb90: RtlpHpVsSubsegmentComputeSize ====================
__int64 __fastcall RtlpHpVsSubsegmentComputeSize(__int64 a1, int a2, unsigned int *a3)
{
  unsigned int v4; // edx
  unsigned int v5; // ecx
  __int64 result; // rax

  v4 = 32 * a2 + 48;
  *a3 = (16 * a2 + 4143) & 0xFFFFF000;
  if ( ((v4 - 1) & v4) != 0 )
  {
    _BitScanReverse(&v5, v4);
    v4 = 1 << (v5 + 1);
  }
  result = 0x10000;
  if ( v4 > 0x10000 )
  {
    result = v4;
    if ( v4 >= 0x40000 )
      return 0x40000;
  }
  return result;
}


// ==================== 0x18001bbd8: RtlpHpVsSubsegmentCreate ====================
__int64 __fastcall RtlpHpVsSubsegmentCreate(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  unsigned int v7; // ebp
  unsigned __int64 v8; // rax
  __int16 v9; // cx
  unsigned __int64 v10; // rdx
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  v4 = (unsigned int)RtlpHpVsSubsegmentComputeSize(a1, a2, &v13);
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, int *, unsigned int *))(*(_QWORD *)(a1 + 16) ^ RtlpHpHeapGlobals ^ a1))(
           *(_QWORD *)(a1 + 8) ^ a1,
           (unsigned int)v4,
           &v14,
           &v12);
    v6 = v5;
    if ( v5 != 0 )
      break;
    v4 = v12;
    if ( v12 < v13 )
      return v2;
  }
  v7 = 4096;
  if ( (v14 & 1) != 0 )
    v7 = v4;
  if ( ((int (__fastcall *)(__int64, __int64, _QWORD, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)))(
         *(_QWORD *)(a1 + 8) ^ a1,
         v5,
         v7,
         0) >= 0 )
  {
    v8 = (unsigned __int64)v7 >> 12;
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), v8);
    *(_QWORD *)v6 = 0;
    *(_QWORD *)(v6 + 8) = 0;
    *(_DWORD *)(v6 + 34) = 0;
    *(_WORD *)(v6 + 38) = 0;
    *(_QWORD *)(v6 + 16) = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v8);
    v9 = 0;
    *(_QWORD *)(v6 + 24) = 0;
    v10 = (unsigned __int64)(v4 - 48) >> 4;
    *(_WORD *)(v6 + 32) = v10;
    if ( v7 == (_DWORD)v4 )
      v9 = 0x8000;
    *(_WORD *)(v6 + 36) = (v10 ^ 0x2BED) & 0x7FFF | v9;
    *(_OWORD *)(v6 + 48) = 0;
    *(_WORD *)(v6 + 52) = 0;
    v2 = v6;
    *(_WORD *)(v6 + 50) = v10;
    *(_QWORD *)(v6 + 48) ^= (v6 + 48) ^ RtlpHpHeapGlobals;
  }
  else
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
      *(_QWORD *)(a1 + 8) ^ a1,
      v6,
      (unsigned int)v4);
  }
  return v2;
}


// ==================== 0x18001bd38: RtlpHpVsSubsegmentFree ====================
__int64 __fastcall RtlpHpVsSubsegmentFree(__int64 a1, __int64 a2)
{
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
           *(_QWORD *)(a1 + 8) ^ a1,
           a2,
           16 * ((unsigned int)*(unsigned __int16 *)(a2 + 32) + 3));
}


// ==================== 0x18001bd68: RtlRbInsertNodeEx ====================
__int64 __fastcall RtlRbInsertNodeEx(__int64 *a1, unsigned __int64 a2, bool a3, __int64 a4)
{
  unsigned __int64 v4; // r10
  char v6; // bl
  bool v7; // di
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // bl
  unsigned __int64 v15; // rcx
  char v16; // r8
  __int64 v17; // rdx
  _BOOL8 v18; // rsi
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  int v21; // r8d
  unsigned __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rsi
  unsigned __int64 v35; // rax
  int v36; // r9d
  __int64 v37; // rdx
  unsigned __int64 v38; // rdx
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rbx
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rdx

  *(_QWORD *)a4 = 0;
  *(_QWORD *)(a4 + 8) = 0;
  v4 = a2;
  v6 = a1[1] & 1;
  v7 = a3;
  if ( a2 == 0 )
  {
    v9 = (unsigned __int64)a1 ^ a4;
    result = (unsigned __int64)a1 ^ a4;
    if ( v6 == 0 )
      result = a4;
    *a1 = result;
    if ( (a1[1] & 1) != 0 )
    {
      a1[1] = v9;
      *((_BYTE *)a1 + 8) |= 1u;
    }
    else
    {
      a1[1] = a4;
    }
    *(_QWORD *)(a4 + 16) = 0;
    return result;
  }
  v11 = a2;
  v12 = a2 ^ a4;
  if ( v6 == 0 )
    v12 = a4;
  *(_QWORD *)(a2 + 8LL * a3) = v12;
  if ( (a1[1] & 1) != 0 )
    v11 = a2 ^ a4;
  result = v11 | 1;
  *(_QWORD *)(a4 + 16) = result;
  if ( !a3 )
  {
    v13 = a1[1];
    if ( (v13 & 1) != 0 )
    {
      if ( v13 == 1 )
        goto LABEL_22;
      result = v13 ^ ((unsigned __int64)a1 | 1);
    }
    else
    {
      result = a1[1];
    }
    if ( a2 == result )
    {
      if ( (a1[1] & 1) != 0 )
      {
        result = a4 ^ (unsigned __int64)a1;
        a1[1] = a4 ^ (unsigned __int64)a1;
        *((_BYTE *)a1 + 8) |= 1u;
      }
      else
      {
        a1[1] = a4;
      }
    }
  }
  while ( 1 )
  {
LABEL_22:
    v14 = *(_BYTE *)(v4 + 16);
    if ( (v14 & 1) == 0 )
      return result;
    v15 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    v16 = a1[1] & 1;
    if ( v16 != 0 && v15 != 0 )
    {
      v15 ^= v4;
      v17 = *(_QWORD *)v15;
    }
    else
    {
      v17 = *(_QWORD *)v15;
      if ( v16 == 0 )
        goto LABEL_29;
    }
    if ( v17 != 0 )
      v17 ^= v15;
LABEL_29:
    v18 = v17 != v4;
    result = v17 == v4;
    v19 = *(_QWORD *)(v15 + 8 * result);
    if ( v16 != 0 )
    {
      if ( v19 == 0 )
        break;
      v19 ^= v15;
    }
    if ( v19 == 0 || (*(_BYTE *)(v19 + 16) & 1) == 0 )
      break;
    a4 = v15;
    *(_BYTE *)(v4 + 16) = v14 & 0xFE;
    *(_BYTE *)(v19 + 16) &= ~1u;
    v4 = *(_QWORD *)(v15 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (a1[1] & 1) != 0 )
    {
      if ( v4 == 0 )
        return result;
      v4 ^= v15;
    }
    if ( v4 == 0 )
      return result;
    *(_BYTE *)(v15 + 16) |= 1u;
    result = *(_QWORD *)v4;
    if ( (a1[1] & 1) != 0 && result != 0 )
      result ^= v4;
    v7 = v15 != result;
  }
  if ( v7 == v18 )
    goto LABEL_85;
  v20 = *(_QWORD *)(a4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v21 = a1[1] & 1;
  if ( v21 != 0 && v20 != 0 )
    v20 ^= a4;
  if ( v20 != v4 )
    goto LABEL_144;
  v22 = *(_QWORD *)(v4 + 8 * !v18);
  if ( v21 != 0 && v22 != 0 )
    v22 ^= v4;
  if ( v22 != a4 )
    goto LABEL_144;
  v23 = *(_QWORD *)(v15 + 8 * v18);
  if ( v21 != 0 && v23 != 0 )
    v23 ^= v15;
  if ( v23 != v4 )
    goto LABEL_144;
  v24 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v21 != 0 && v24 != 0 )
    v24 ^= v4;
  if ( v24 != v15 )
    goto LABEL_144;
  if ( v21 != 0 )
    v25 = a4 ^ v15;
  else
    v25 = a4;
  *(_QWORD *)(v15 + 8 * v18) = v25;
  v26 = v15;
  if ( v21 != 0 )
    v26 = a4 ^ v15;
  *(_QWORD *)(a4 + 16) = v26 | *(_DWORD *)(a4 + 16) & 3;
  v27 = *(_QWORD *)(a4 + 8 * v18);
  if ( v21 == 0 )
  {
LABEL_67:
    if ( v27 == 0 )
      goto LABEL_76;
    v28 = *(_QWORD *)(v27 + 16);
    v29 = v28 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v21 != 0 && v29 != 0 )
      v29 ^= v27;
    if ( v29 == a4 )
    {
      if ( v21 != 0 )
        v30 = v4 ^ v27;
      else
        v30 = v4;
      *(_QWORD *)(v27 + 16) = v30 | v28 & 3;
      goto LABEL_76;
    }
    goto LABEL_144;
  }
  if ( v27 != 0 )
  {
    v27 ^= a4;
    goto LABEL_67;
  }
LABEL_76:
  if ( v21 != 0 && v27 != 0 )
    v27 ^= v4;
  *(_QWORD *)(v4 + 8 * !v18) = v27;
  v31 = v4;
  if ( v21 != 0 )
    v31 = a4 ^ v4;
  *(_QWORD *)(a4 + 8 * v18) = v31;
  v32 = v21 != 0 ? a4 ^ v4 : a4;
  *(_QWORD *)(v4 + 16) = v32 | *(_DWORD *)(v4 + 16) & 3;
  v4 = a4;
LABEL_85:
  v33 = *a1;
  if ( (a1[1] & 1) != 0 && v33 != 0 )
    v33 ^= (unsigned __int64)a1;
  v34 = (unsigned int)v18 ^ 1;
  v35 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v36 = a1[1] & 1;
  if ( v36 != 0 && v35 != 0 )
    v35 ^= v4;
  if ( v35 != v15 )
    goto LABEL_144;
  v37 = *(_QWORD *)(v15 + 8 * ((unsigned int)v34 ^ 1LL));
  if ( v36 != 0 && v37 != 0 )
    v37 ^= v15;
  if ( v37 != v4 )
LABEL_144:
    __fastfail(0x1Du);
  v38 = *(_QWORD *)(v15 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v36 == 0 )
    goto LABEL_99;
  if ( v38 != 0 )
  {
    v38 ^= v15;
LABEL_99:
    if ( v38 != 0 )
    {
      v39 = *(_QWORD *)(v38 + 8);
      if ( v36 != 0 && v39 != 0 )
        v39 ^= v38;
      if ( v39 == v15 )
      {
        if ( v36 != 0 )
          v40 = v4 ^ v38;
        else
          v40 = v4;
        *(_QWORD *)(v38 + 8) = v40;
      }
      else
      {
        v41 = *(_QWORD *)v38;
        if ( v36 != 0 && v41 != 0 )
          v41 ^= v38;
        if ( v41 != v15 )
          goto LABEL_144;
        if ( v36 != 0 )
          v42 = v4 ^ v38;
        else
          v42 = v4;
        *(_QWORD *)v38 = v42;
      }
LABEL_118:
      if ( v36 != 0 && v38 != 0 )
        v38 ^= v4;
      *(_QWORD *)(v4 + 16) = v38 | *(_DWORD *)(v4 + 16) & 3;
      v43 = *(_QWORD *)(v4 + 8 * v34);
      if ( v36 != 0 )
      {
        if ( v43 != 0 )
        {
          v43 ^= v4;
          goto LABEL_124;
        }
      }
      else
      {
LABEL_124:
        if ( v43 != 0 )
        {
          v44 = *(_QWORD *)(v43 + 16);
          v45 = v44 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v36 != 0 && v45 != 0 )
            v45 ^= v43;
          if ( v45 != v4 )
            goto LABEL_144;
          if ( v36 != 0 )
            v46 = v15 ^ v43;
          else
            v46 = v15;
          *(_QWORD *)(v43 + 16) = v46 | v44 & 3;
        }
      }
      if ( v36 != 0 && v43 != 0 )
        v43 ^= v15;
      *(_QWORD *)(v15 + 8 * ((unsigned int)v34 ^ 1LL)) = v43;
      v47 = v15;
      if ( v36 != 0 )
        v47 = v4 ^ v15;
      *(_QWORD *)(v4 + 8 * v34) = v47;
      if ( v36 != 0 )
        v48 = v4 ^ v15;
      else
        v48 = v4;
      result = *(_QWORD *)(v15 + 16) & 3LL;
      *(_QWORD *)(v15 + 16) = result | v48;
      if ( (a1[1] & 1) != 0 )
      {
        result = (unsigned __int64)a1 ^ v33;
        v33 = ((unsigned __int64)a1 ^ v33) & -(__int64)(v33 != 0);
      }
      *a1 = v33;
      *(_BYTE *)(v15 + 16) |= 1u;
      *(_BYTE *)(v4 + 16) &= ~1u;
      return result;
    }
  }
  if ( v33 == v15 )
  {
    v33 = v4;
    goto LABEL_118;
  }
  goto LABEL_144;
}


// ==================== 0x18001c208: RtlRbRemoveNode ====================
char __fastcall RtlRbRemoveNode(__int64 a1, unsigned __int64 a2)
{
  char v2; // di
  __int64 v4; // r8
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r10
  BOOL v12; // ebp
  unsigned __int64 v13; // r10
  __int64 v14; // rdi
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r10
  __int64 v17; // r10
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r10
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r10
  char v24; // si
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  char v30; // bl
  unsigned __int64 v31; // r10
  __int64 v32; // rdi
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // r10
  bool v35; // cf
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  __int64 v38; // r10
  __int64 v39; // rax
  char v40; // al
  unsigned __int64 v41; // rax
  char v42; // si
  unsigned __int64 v43; // r10
  char v44; // r10
  unsigned __int64 v45; // rdi
  unsigned __int64 v46; // rcx
  __int64 v47; // rbx
  unsigned __int64 v48; // rax
  int v49; // r11d
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // r8
  __int64 v52; // rax
  unsigned __int64 v53; // rax
  __int64 v54; // rax
  unsigned __int64 v55; // rax
  __int64 v56; // r8
  __int64 v57; // r10
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // r8
  unsigned __int64 v61; // r8
  __int64 *v62; // rax
  __int64 v63; // rax
  char v64; // r10
  __int64 v65; // rax
  char v66; // al
  __int64 v67; // rax
  unsigned __int64 v68; // r11
  unsigned __int64 v69; // r8
  _BOOL8 v70; // rdi
  unsigned __int64 v71; // rax
  int v72; // r11d
  __int64 v73; // r10
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // r10
  unsigned __int64 v77; // r10
  __int64 v78; // r10
  __int64 v79; // rbx
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // r10
  unsigned __int64 v83; // r10
  unsigned __int64 v84; // rax
  int v85; // r11d
  unsigned __int64 v86; // r8
  unsigned __int64 v87; // r8
  __int64 v88; // rax
  unsigned __int64 v89; // rax
  __int64 v90; // rax
  unsigned __int64 v91; // rax
  __int64 v92; // r8
  __int64 v93; // rbx
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // rax
  unsigned __int64 v96; // r8

  v2 = *(_BYTE *)(a1 + 8);
  v4 = *(_QWORD *)a2;
  if ( (v2 & 1) != 0 && v4 != 0 )
    v4 ^= a2;
  v6 = *(_QWORD *)(a2 + 8);
  if ( (v2 & 1) != 0 && v6 != 0 )
    v6 ^= a2;
  if ( v4 != 0 )
  {
    v7 = v4;
    if ( v6 == 0 )
      goto LABEL_9;
    v11 = *(_QWORD *)v6;
    v9 = v6;
    v8 = v6;
    v12 = true;
    if ( *(_QWORD *)v6 != 0 )
    {
      v12 = false;
      do
      {
        v8 = v9;
        if ( (v2 & 1) != 0 && v11 != 0 )
          v9 ^= v11;
        else
          v9 = v11;
        v11 = *(_QWORD *)v9;
      }
      while ( *(_QWORD *)v9 != 0 );
    }
    if ( (v2 & 1) != 0 )
      v13 = v4 ^ v9;
    else
      v13 = v4;
    *(_QWORD *)v9 = v13;
    v14 = *(_QWORD *)(v4 + 16);
    v15 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v15 != 0 )
      v15 ^= v4;
    if ( v15 != a2 )
      goto LABEL_325;
    v16 = v9;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      v16 = v4 ^ v9;
    *(_QWORD *)(v4 + 16) = v16 | v14 & 3;
    v17 = *(_QWORD *)(v6 + 16);
    v18 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v18 != 0 )
      v18 ^= v6;
    if ( v18 != a2 )
      goto LABEL_325;
    v19 = v9;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      v19 = v6 ^ v9;
    *(_QWORD *)(v6 + 16) = v19 | v17 & 3;
    v4 = *(_QWORD *)(v9 + 8);
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v4 != 0 )
    {
      v4 ^= v9;
    }
    else if ( (*(_BYTE *)(a1 + 8) & 1) == 0 )
    {
      v20 = v6;
      goto LABEL_50;
    }
    v20 = v6 ^ v9;
LABEL_50:
    v21 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(v9 + 8) = v20;
    v22 = v21 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v22 != 0 )
      v23 = v9 ^ v22;
    else
      v23 = v22;
    if ( v23 != v8 )
    {
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      {
        if ( v22 == 0 )
          goto LABEL_59;
        v22 ^= v9;
      }
      if ( v22 != 0 )
        goto LABEL_325;
LABEL_59:
      if ( v9 != v8 )
        goto LABEL_325;
    }
    v24 = *(_BYTE *)(v9 + 16);
    v25 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      if ( v25 != 0 )
      {
        v25 ^= a2;
      }
      else if ( (*(_BYTE *)(a1 + 8) & 1) == 0 )
      {
        goto LABEL_66;
      }
      if ( v25 != 0 )
        v25 ^= v9;
    }
LABEL_66:
    v26 = v25 | *(_DWORD *)(v9 + 16) & 3;
    *(_QWORD *)(v9 + 16) = v26;
    *(_BYTE *)(v9 + 16) ^= (*(_BYTE *)(a2 + 16) ^ v26) & 1;
    v27 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v27 != 0 )
    {
      v30 = *(_BYTE *)(a1 + 8) & 1;
      if ( v30 != 0 )
        v27 ^= a2;
      v31 = *(_QWORD *)(v27 + 8);
      if ( v30 != 0 && v31 != 0 )
        v31 ^= v27;
      v32 = 0;
      if ( v31 == a2 )
        v32 = 8;
      v33 = *(_QWORD *)(v32 + v27);
      if ( v30 != 0 && v33 != 0 )
        v33 ^= v27;
      if ( v33 != a2 )
        goto LABEL_325;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        v34 = v9 ^ v27;
      else
        v34 = v9;
      *(_QWORD *)(v32 + v27) = v34;
    }
    else
    {
      v28 = *(_QWORD *)a1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v28 != 0 )
        v28 ^= a1;
      if ( v28 != a2 )
        goto LABEL_325;
      v29 = v9;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        v29 = a1 ^ v9;
      *(_QWORD *)a1 = v29;
    }
    goto LABEL_118;
  }
  v4 = v6;
  v7 = v6;
LABEL_9:
  v8 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (v2 & 1) != 0 && v8 != 0 )
    v8 ^= a2;
  v9 = a2;
  if ( v8 == 0 )
  {
    if ( v4 != 0 )
      *(_QWORD *)(v4 + 16) = 0;
    v10 = *(_QWORD *)a1;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 != 0 )
      v10 ^= a1;
    if ( v10 != a2 )
      goto LABEL_325;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      v10 = (a1 ^ v4) & -(__int64)(v4 != 0);
      *(_QWORD *)(a1 + 8) = v10;
      *(_BYTE *)(a1 + 8) |= 1u;
    }
    else
    {
      *(_QWORD *)(a1 + 8) = v4;
    }
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      v10 = a1 ^ v4;
      v35 = v4 != 0;
LABEL_92:
      v7 = v10 & -(__int64)v35;
    }
    goto LABEL_93;
  }
  v36 = *(_QWORD *)(v8 + 8);
  if ( (v2 & 1) != 0 && v36 != 0 )
    v36 ^= v8;
  if ( v36 == a2 )
  {
    v12 = true;
  }
  else
  {
    v37 = *(_QWORD *)v8;
    if ( (v2 & 1) != 0 && v37 != 0 )
      v37 ^= v8;
    if ( v37 != a2 )
      goto LABEL_325;
    v38 = *(_QWORD *)(a1 + 8);
    v12 = false;
    if ( (v38 & 1) != 0 )
    {
      if ( v38 == 1 )
        goto LABEL_117;
      v39 = v38 ^ (a1 | 1);
    }
    else
    {
      v39 = *(_QWORD *)(a1 + 8);
    }
    if ( v39 == a2 )
    {
      v40 = *(_BYTE *)(a1 + 8) & 1;
      if ( v4 != 0 )
      {
        if ( v40 == 0 )
        {
          *(_QWORD *)(a1 + 8) = v4;
          goto LABEL_117;
        }
        v41 = v4;
      }
      else
      {
        if ( v40 == 0 )
        {
          *(_QWORD *)(a1 + 8) = v8;
          goto LABEL_117;
        }
        v41 = v8;
      }
      *(_QWORD *)(a1 + 8) = a1 ^ v41;
      *(_BYTE *)(a1 + 8) |= 1u;
    }
  }
LABEL_117:
  v24 = *(_BYTE *)(a2 + 16);
LABEL_118:
  v42 = v24 & 1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v4 != 0 )
    v43 = v4 ^ v8;
  else
    v43 = v4;
  LOBYTE(v10) = v12;
  *(_QWORD *)(v8 + 8LL * v12) = v43;
  if ( v4 != 0 )
  {
    v10 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 != 0 )
      v10 ^= v4;
    if ( v10 != v9 )
      goto LABEL_325;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v8 != 0 )
      v8 ^= v4;
    *(_QWORD *)(v4 + 16) = v8;
    return v10;
  }
  if ( v42 != 0 )
    return v10;
  while ( 1 )
  {
    v44 = *(_BYTE *)(a1 + 8);
    v45 = v8;
    v46 = *(_QWORD *)(v8 + 8 * !v12);
    if ( (v44 & 1) != 0 && v46 != 0 )
      v46 ^= v8;
    if ( (*(_BYTE *)(v46 + 16) & 1) != 0 )
    {
      v47 = *(_QWORD *)a1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v47 != 0 )
        v47 ^= a1;
      v48 = *(_QWORD *)(v46 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      v49 = v44 & 1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v48 != 0 )
        v48 ^= v46;
      if ( v48 != v8 )
        goto LABEL_325;
      v50 = *(_QWORD *)(v8 + 8 * !v12);
      if ( (v44 & 1) != 0 && v50 != 0 )
        v50 ^= v8;
      if ( v50 != v46 )
        goto LABEL_325;
      v51 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (v44 & 1) != 0 )
      {
        if ( v51 == 0 )
          goto LABEL_151;
        v51 ^= v8;
      }
      if ( v51 != 0 )
      {
        v52 = *(_QWORD *)(v51 + 8);
        if ( (v44 & 1) != 0 && v52 != 0 )
          v52 ^= v51;
        if ( v52 == v8 )
        {
          if ( (v44 & 1) != 0 )
            v53 = v46 ^ v51;
          else
            v53 = v46;
          *(_QWORD *)(v51 + 8) = v53;
        }
        else
        {
          v54 = *(_QWORD *)v51;
          if ( (v44 & 1) != 0 && v54 != 0 )
            v54 ^= v51;
          if ( v54 != v8 )
            goto LABEL_325;
          if ( (v44 & 1) != 0 )
            v55 = v46 ^ v51;
          else
            v55 = v46;
          *(_QWORD *)v51 = v55;
        }
LABEL_169:
        if ( (v44 & 1) != 0 && v51 != 0 )
          v51 ^= v46;
        *(_QWORD *)(v46 + 16) = v51 | *(_DWORD *)(v46 + 16) & 3;
        v56 = *(_QWORD *)(v46 + 8LL * v12);
        if ( (v44 & 1) != 0 )
        {
          if ( v56 == 0 )
          {
LABEL_184:
            if ( v49 != 0 && v56 != 0 )
              v56 ^= v8;
            *(_QWORD *)(v8 + 8 * !v12) = v56;
            if ( v49 != 0 )
              v60 = v8 ^ v46;
            else
              v60 = v8;
            *(_QWORD *)(v46 + 8LL * v12) = v60;
            v61 = v46;
            if ( v49 != 0 )
              v61 = v8 ^ v46;
            *(_QWORD *)(v8 + 16) = v61 | *(_DWORD *)(v8 + 16) & 3;
            v62 = (__int64 *)a1;
            if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
            {
              v47 = (v47 ^ a1) & -(__int64)(v47 != 0);
              v62 = (__int64 *)a1;
            }
            *v62 = v47;
            *(_BYTE *)(v46 + 16) &= ~1u;
            *(_BYTE *)(v8 + 16) |= 1u;
            v44 = *(_BYTE *)(a1 + 8);
            v46 = *(_QWORD *)(v8 + 8 * !v12);
            if ( (v44 & 1) != 0 && v46 != 0 )
              v46 ^= v8;
            goto LABEL_197;
          }
          v56 ^= v46;
        }
        if ( v56 != 0 )
        {
          v57 = *(_QWORD *)(v56 + 16);
          v58 = v57 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v49 != 0 && v58 != 0 )
            v58 ^= v56;
          if ( v58 != v46 )
            goto LABEL_325;
          if ( v49 != 0 )
            v59 = v8 ^ v56;
          else
            v59 = v8;
          *(_QWORD *)(v56 + 16) = v59 | v57 & 3;
        }
        goto LABEL_184;
      }
LABEL_151:
      if ( v47 != v8 )
        goto LABEL_325;
      v47 = v46;
      goto LABEL_169;
    }
LABEL_197:
    v63 = *(_QWORD *)v46;
    v64 = v44 & 1;
    if ( *(_QWORD *)v46 != 0 )
    {
      if ( v64 != 0 )
        v63 ^= v46;
      if ( (*(_BYTE *)(v63 + 16) & 1) != 0 )
        break;
    }
    v65 = *(_QWORD *)(v46 + 8);
    if ( v65 != 0 )
    {
      if ( v64 != 0 )
        v65 ^= v46;
      if ( (*(_BYTE *)(v65 + 16) & 1) != 0 )
        break;
    }
    v66 = *(_BYTE *)(v8 + 16);
    if ( (v66 & 1) != 0 )
    {
      LOBYTE(v10) = v66 & 0xFE;
      *(_BYTE *)(v8 + 16) = v10;
      *(_BYTE *)(v46 + 16) |= 1u;
      return v10;
    }
    *(_BYTE *)(v46 + 16) |= 1u;
    v10 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 != 0 )
      v8 ^= v10;
    else
      v8 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v8 == 0 )
      return v10;
    v67 = *(_QWORD *)(v8 + 8);
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v67 != 0 )
      v67 ^= v8;
    v12 = v67 == v45;
  }
  v68 = *(_QWORD *)(v46 + 8 * !v12);
  if ( v64 == 0 )
  {
LABEL_218:
    if ( v68 == 0 || (*(_BYTE *)(v68 + 16) & 1) == 0 )
      goto LABEL_220;
    goto LABEL_266;
  }
  if ( v68 != 0 )
  {
    v68 ^= v46;
    goto LABEL_218;
  }
LABEL_220:
  v69 = *(_QWORD *)(v46 + 8LL * v12);
  if ( v64 != 0 && v69 != 0 )
    v69 ^= v46;
  *(_BYTE *)(v69 + 16) &= ~1u;
  v70 = !v12;
  v71 = *(_QWORD *)(v69 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v72 = *(_BYTE *)(a1 + 8) & 1;
  if ( v72 != 0 && v71 != 0 )
    v71 ^= v69;
  if ( v71 != v46 )
    goto LABEL_325;
  v73 = *(_QWORD *)(v46 + 8LL * v12);
  if ( v72 != 0 && v73 != 0 )
    v73 ^= v46;
  if ( v73 != v69 )
    goto LABEL_325;
  v74 = *(_QWORD *)(v8 + 8 * v70);
  if ( v72 != 0 && v74 != 0 )
    v74 ^= v8;
  if ( v74 != v46 )
    goto LABEL_325;
  v75 = *(_QWORD *)(v46 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v72 != 0 && v75 != 0 )
    v75 ^= v46;
  if ( v75 != v8 )
    goto LABEL_325;
  v76 = v69;
  if ( v72 != 0 )
    v76 = v8 ^ v69;
  *(_QWORD *)(v8 + 8 * v70) = v76;
  if ( v72 != 0 && v8 != 0 )
    v77 = v8 ^ v69;
  else
    v77 = v8;
  *(_QWORD *)(v69 + 16) = v77 | *(_DWORD *)(v69 + 16) & 3;
  v78 = *(_QWORD *)(v69 + 8 * v70);
  if ( v72 == 0 )
  {
LABEL_248:
    if ( v78 == 0 )
      goto LABEL_257;
    v79 = *(_QWORD *)(v78 + 16);
    v80 = v79 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v72 != 0 && v80 != 0 )
      v80 ^= v78;
    if ( v80 == v69 )
    {
      if ( v72 != 0 )
        v81 = v46 ^ v78;
      else
        v81 = v46;
      *(_QWORD *)(v78 + 16) = v81 | v79 & 3;
      goto LABEL_257;
    }
    goto LABEL_325;
  }
  if ( v78 != 0 )
  {
    v78 ^= v69;
    goto LABEL_248;
  }
LABEL_257:
  if ( v72 != 0 && v78 != 0 )
    v78 ^= v46;
  *(_QWORD *)(v46 + 8LL * v12) = v78;
  if ( v72 != 0 )
    v82 = v46 ^ v69;
  else
    v82 = v46;
  *(_QWORD *)(v69 + 8 * v70) = v82;
  v83 = v69;
  if ( v72 != 0 )
    v83 = v46 ^ v69;
  v68 = v46;
  *(_QWORD *)(v46 + 16) = v83 | *(_DWORD *)(v46 + 16) & 3;
  v46 = v69;
LABEL_266:
  *(_BYTE *)(v46 + 16) ^= (*(_BYTE *)(v8 + 16) ^ *(_BYTE *)(v46 + 16)) & 1;
  *(_BYTE *)(v8 + 16) &= ~1u;
  *(_BYTE *)(v68 + 16) &= ~1u;
  v7 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v7 != 0 )
    v7 ^= a1;
  v84 = *(_QWORD *)(v46 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v85 = *(_BYTE *)(a1 + 8) & 1;
  if ( v85 != 0 && v84 != 0 )
    v84 ^= v46;
  if ( v84 != v8 )
    goto LABEL_325;
  v86 = *(_QWORD *)(v8 + 8 * !v12);
  if ( v85 != 0 && v86 != 0 )
    v86 ^= v8;
  if ( v86 != v46 )
LABEL_325:
    __fastfail(0x1Du);
  v87 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v85 == 0 )
    goto LABEL_280;
  if ( v87 != 0 )
  {
    v87 ^= v8;
LABEL_280:
    if ( v87 != 0 )
    {
      v88 = *(_QWORD *)(v87 + 8);
      if ( v85 != 0 && v88 != 0 )
        v88 ^= v87;
      if ( v88 == v8 )
      {
        if ( v85 != 0 )
          v89 = v46 ^ v87;
        else
          v89 = v46;
        *(_QWORD *)(v87 + 8) = v89;
      }
      else
      {
        v90 = *(_QWORD *)v87;
        if ( v85 != 0 && v90 != 0 )
          v90 ^= v87;
        if ( v90 != v8 )
          goto LABEL_325;
        if ( v85 != 0 )
          v91 = v46 ^ v87;
        else
          v91 = v46;
        *(_QWORD *)v87 = v91;
      }
LABEL_299:
      if ( v85 != 0 && v87 != 0 )
        v87 ^= v46;
      *(_QWORD *)(v46 + 16) = v87 | *(_DWORD *)(v46 + 16) & 3;
      v92 = *(_QWORD *)(v46 + 8LL * v12);
      if ( v85 != 0 )
      {
        if ( v92 != 0 )
        {
          v92 ^= v46;
          goto LABEL_305;
        }
      }
      else
      {
LABEL_305:
        if ( v92 != 0 )
        {
          v93 = *(_QWORD *)(v92 + 16);
          v94 = v93 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v85 != 0 && v94 != 0 )
            v94 ^= v92;
          if ( v94 != v46 )
            goto LABEL_325;
          if ( v85 != 0 )
            v95 = v8 ^ v92;
          else
            v95 = v8;
          *(_QWORD *)(v92 + 16) = v95 | v93 & 3;
        }
      }
      if ( v85 != 0 && v92 != 0 )
        v92 ^= v8;
      *(_QWORD *)(v8 + 8 * !v12) = v92;
      if ( v85 != 0 )
        v96 = v8 ^ v46;
      else
        v96 = v8;
      *(_QWORD *)(v46 + 8LL * v12) = v96;
      if ( v85 != 0 )
        v46 ^= v8;
      v10 = v46 | *(_DWORD *)(v8 + 16) & 3;
      *(_QWORD *)(v8 + 16) = v10;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      {
        v10 = v7 ^ a1;
        v35 = v7 != 0;
        goto LABEL_92;
      }
LABEL_93:
      *(_QWORD *)a1 = v7;
      return v10;
    }
  }
  if ( v7 == v8 )
  {
    v7 = v46;
    goto LABEL_299;
  }
  goto LABEL_325;
}


// ==================== 0x18001cc40: IumCrypto ====================
__int64 IumCrypto()
{
  __asm { syscall; Low latency system call }
  return 134217733;
}


// ==================== 0x18001cc50: IumGetIdk ====================
__int64 IumGetIdk()
{
  __asm { syscall; Low latency system call }
  return 134217739;
}


// ==================== 0x18001cc60: IumEnclaveUsesAttestedKeys ====================
__int64 IumEnclaveUsesAttestedKeys()
{
  __asm { syscall; Low latency system call }
  return 134217752;
}


// ==================== 0x18001cc70: IumCopyEnclaveMemory ====================
__int64 IumCopyEnclaveMemory()
{
  __asm { syscall; Low latency system call }
  return 134217753;
}


// ==================== 0x18001cc90: NtSetInformationThread ====================
__int64 NtSetInformationThread()
{
  __asm { syscall; Low latency system call }
  return 13;
}


// ==================== 0x18001cca0: ZwAllocateVirtualMemory ====================
__int64 ZwAllocateVirtualMemory()
{
  __asm { syscall; Low latency system call }
  return 24;
}


// ==================== 0x18001ccb0: NtQueryInformationProcess ====================
NTSTATUS __stdcall NtQueryInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength,
        PULONG ReturnLength)
{
  __asm { syscall; Low latency system call }
  return 25;
}


// ==================== 0x18001ccc0: NtSetInformationProcess ====================
__int64 NtSetInformationProcess()
{
  __asm { syscall; Low latency system call }
  return 28;
}


// ==================== 0x18001ccd0: ZwFreeVirtualMemory ====================
__int64 ZwFreeVirtualMemory()
{
  __asm { syscall; Low latency system call }
  return 30;
}


// ==================== 0x18001cce0: ZwQueryVirtualMemory ====================
__int64 ZwQueryVirtualMemory()
{
  __asm { syscall; Low latency system call }
  return 35;
}


// ==================== 0x18001ccf0: ZwQueryInformationThread ====================
__int64 ZwQueryInformationThread()
{
  __asm { syscall; Low latency system call }
  return 37;
}


// ==================== 0x18001cd00: ZwTerminateProcess ====================
__int64 ZwTerminateProcess()
{
  __asm { syscall; Low latency system call }
  return 44;
}


// ==================== 0x18001cd10: NtQueryPerformanceCounter ====================
__int64 NtQueryPerformanceCounter()
{
  __asm { syscall; Low latency system call }
  return 49;
}


// ==================== 0x18001cd20: NtQuerySystemInformation ====================
NTSTATUS __stdcall NtQuerySystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  __asm { syscall; Low latency system call }
  return 54;
}


// ==================== 0x18001cd30: ZwContinue ====================
__int64 ZwContinue()
{
  __asm { syscall; Low latency system call }
  return 67;
}


// ==================== 0x18001cd40: ZwProtectVirtualMemory ====================
__int64 ZwProtectVirtualMemory()
{
  __asm { syscall; Low latency system call }
  return 80;
}


// ==================== 0x18001cd50: NtAlertMultipleThreadByThreadId ====================
__int64 NtAlertMultipleThreadByThreadId()
{
  __asm { syscall; Low latency system call }
  return 110;
}


// ==================== 0x18001cd60: ZwAlertThreadByThreadId ====================
__int64 ZwAlertThreadByThreadId()
{
  __asm { syscall; Low latency system call }
  return 113;
}


// ==================== 0x18001cd70: ZwAlertThreadByThreadIdEx ====================
__int64 ZwAlertThreadByThreadIdEx()
{
  __asm { syscall; Low latency system call }
  return 114;
}


// ==================== 0x18001cd80: NtAllocateVirtualMemoryEx ====================
__int64 NtAllocateVirtualMemoryEx()
{
  __asm { syscall; Low latency system call }
  return 120;
}


// ==================== 0x18001cd90: ZwCallEnclave ====================
__int64 ZwCallEnclave()
{
  __asm { syscall; Low latency system call }
  return 147;
}


// ==================== 0x18001cda0: ZwContinueEx ====================
__int64 ZwContinueEx()
{
  __asm { syscall; Low latency system call }
  return 165;
}


// ==================== 0x18001cdb0: ZwGetCurrentProcessorNumber ====================
__int64 ZwGetCurrentProcessorNumber()
{
  __asm { syscall; Low latency system call }
  return 252;
}


// ==================== 0x18001cdc0: NtGetCurrentProcessorNumberEx ====================
__int64 NtGetCurrentProcessorNumberEx()
{
  __asm { syscall; Low latency system call }
  return 253;
}


// ==================== 0x18001cdd0: ZwGetNlsSectionPtr ====================
__int64 ZwGetNlsSectionPtr()
{
  __asm { syscall; Low latency system call }
  return 258;
}


// ==================== 0x18001cde0: ZwRaiseException ====================
__int64 ZwRaiseException()
{
  __asm { syscall; Low latency system call }
  return 373;
}


// ==================== 0x18001cdf0: NtTerminateEnclave ====================
__int64 NtTerminateEnclave()
{
  __asm { syscall; Low latency system call }
  return 466;
}


// ==================== 0x18001ce00: NtWaitForAlertByThreadId ====================
__int64 NtWaitForAlertByThreadId()
{
  __asm { syscall; Low latency system call }
  return 484;
}


// ==================== 0x18001ce50: FirstEntrySList ====================
char __fastcall FirstEntrySList(__int64 a1)
{
  return *(_QWORD *)(a1 + 8) & 0xF0;
}


// ==================== 0x18001ce60: RtlpInterlockedPopEntrySList ====================
PSLIST_ENTRY __stdcall RtlpInterlockedPopEntrySList(PSLIST_HEADER ListHead)
{
  struct _SLIST_ENTRY *v1; // r8
  ULONGLONG Alignment; // rbx
  union _SLIST_HEADER v3; // rt0
  signed __int32 v5; // [rsp+10h] [rbp+8h] BYREF

  _m_prefetchw(ListHead);
  while ( 1 )
  {
    v1 = (struct _SLIST_ENTRY *)(ListHead->Region & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v1 == nullptr )
      break;
    Alignment = ListHead->Alignment;
    v3 = *ListHead;
    LOWORD(Alignment) = ListHead->Alignment - 1;
    if ( _InterlockedCompareExchange128(
           (volatile signed __int64 *)ListHead,
           (signed __int64)v1->Next,
           Alignment,
           (signed __int64 *)&v3) != 0 )
      return v1;
  }
  _InterlockedOr(&v5, 0);
  return v1;
}


// ==================== 0x18001cea0: RtlpInterlockedPushEntrySList ====================
__int64 __fastcall RtlpInterlockedPushEntrySList(__int128 *a1, _QWORD *a2)
{
  __int128 v5; // rax
  __int64 v6; // r8
  signed __int64 v7; // rbx
  __int128 v8; // rt0
  unsigned __int8 v9; // tt

  _m_prefetchw(a1);
  v5 = *a1;
  do
  {
    v6 = *((_QWORD *)&v5 + 1);
    LOBYTE(v6) = BYTE8(v5) & 0xF0;
    *a2 = v6;
    v7 = v5 + 0x20000;
    LOWORD(v7) = v5 + 1;
    v8 = v5;
    v9 = _InterlockedCompareExchange128((volatile signed __int64 *)a1, (signed __int64)a2, v7, (signed __int64 *)&v8);
    v5 = v8;
  }
  while ( v9 == 0 );
  return v6;
}


// ==================== 0x18001cee0: RtlpInterlockedFlushSList ====================
char __fastcall RtlpInterlockedFlushSList(__int128 *a1)
{
  __int128 v1; // rax
  signed __int64 v2; // rbx
  __int128 v3; // rt0
  unsigned __int8 v4; // tt

  _m_prefetchw(a1);
  v1 = *a1;
  do
  {
    v2 = v1;
    LOWORD(v2) = 0;
    v3 = v1;
    v4 = _InterlockedCompareExchange128((volatile signed __int64 *)a1, 0, v2, (signed __int64 *)&v3);
    v1 = v3;
  }
  while ( v4 == 0 );
  return BYTE8(v1) & 0xF0;
}


// ==================== 0x18001cf10: InterlockedPushListSList ====================
__int64 __fastcall InterlockedPushListSList(_QWORD *a1, signed __int64 a2, _QWORD *a3, __int16 a4)
{
  __int128 v6; // rax
  __int64 v7; // r10
  signed __int64 v8; // rbx
  __int128 v9; // rt0
  unsigned __int8 v10; // tt

  _m_prefetchw(a1);
  *(_QWORD *)&v6 = *a1;
  *((_QWORD *)&v6 + 1) = a1[1];
  do
  {
    v7 = *((_QWORD *)&v6 + 1);
    LOBYTE(v7) = BYTE8(v6) & 0xF0;
    *a3 = v7;
    v8 = v6 + 0x20000;
    LOWORD(v8) = v6 + a4;
    v9 = v6;
    v10 = _InterlockedCompareExchange128(a1, a2, v8, (signed __int64 *)&v9);
    v6 = v9;
  }
  while ( v10 == 0 );
  return v7;
}


// ==================== 0x18001cf60: KiUserExceptionDispatcher ====================
void __noreturn KiUserExceptionDispatcher()
{
  int v0; // eax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( RtlDispatchException((__int64)&STACK[0x4F0], (__int64)&retaddr) != 0 )
    RtlRestoreContext((PCONTEXT)&retaddr, nullptr);
  else
    v0 = ZwRaiseException();
  RtlRaiseStatus(v0);
}


// ==================== 0x18001cfb0: KiRaiseUserExceptionDispatcher ====================
__int64 __fastcall KiRaiseUserExceptionDispatcher()
{
  unsigned int v0; // eax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-A8h] BYREF
  unsigned int v3; // [rsp+C0h] [rbp-8h]
  void *retaddr; // [rsp+C8h] [rbp+0h]

  v3 = v0;
  ExceptionRecord.ExceptionCode = NtCurrentTeb()->ExceptionCode;
  ExceptionRecord.ExceptionFlags = 0;
  ExceptionRecord.ExceptionRecord = nullptr;
  ExceptionRecord.ExceptionAddress = retaddr;
  ExceptionRecord.NumberParameters = 0;
  RtlRaiseException(&ExceptionRecord);
  return v3;
}


// ==================== 0x18001d010: RtlEnclaveCallDispatcher ====================
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall RtlEnclaveCallDispatcher(__int64 a1, __int64 (__fastcall *a2)(_QWORD), __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD *v5; // [rsp-20h] [rbp-20h]
  __int64 v6; // [rsp-18h] [rbp-18h] BYREF
  void *v7; // [rsp-10h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]

  if ( VertpInitState != 0 )
  {
    VertInitialize(a1, (__int64)a2, a3, a4);
    v6 = 0;
  }
  else
  {
    if ( a2 == nullptr )
    {
      result = (unsigned int)a3;
      goto LABEL_8;
    }
    v6 = a4;
    LdrpIssueEnclaveCall(a2, a3, &v6);
  }
  while ( 1 )
  {
    result = ZwCallEnclave();
    a4 = v6;
    if ( v7 != nullptr )
      break;
    v6 = 0;
  }
LABEL_8:
  *v5 = a4;
  retaddr = v7;
  return result;
}


// ==================== 0x18001d0a0: RtlCallEnclave ====================
__int64 RtlCallEnclave()
{
  return ZwCallEnclave();
}


// ==================== 0x18001d180: RtlGetCurrentProcessorNumberEx ====================
__int64 __fastcall RtlGetCurrentProcessorNumberEx(_WORD *_RCX)
{
  __int64 result; // rax
  _WORD *v2; // r8
  char v3; // zf
  unsigned __int32 v4; // eax

  result = (unsigned int)RtlpGetCurrentProcessorNumberHow;
  v2 = _RCX;
  switch ( RtlpGetCurrentProcessorNumberHow )
  {
    case 1:
      __asm { rdpid   rcx }
LABEL_5:
      *v2 = (unsigned int)_RCX >> 8;
      v2[1] = (unsigned __int8)_RCX;
      return result;
    case 2:
      __asm { rdtscp }
      goto LABEL_5;
    case 3:
      v4 = __segmentlimit(0x53u);
      if ( v3 )
      {
        *_RCX = v4 & 0x3FF;
        result = v4 >> 14;
        _RCX[1] = result;
      }
      else
      {
        *(_DWORD *)_RCX = 0;
        return NtGetCurrentProcessorNumberEx();
      }
      return result;
    default:
      return RtlpGetCurrentProcessorNumberExUninitialized();
  }
}


// ==================== 0x18001d1f0: _alloca_probe ====================
unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = nullptr;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
      StackLimit -= 4096;
    while ( v1 < StackLimit );
  }
  return result;
}


// ==================== 0x18001d250: RtlCompareMemory ====================
SIZE_T __stdcall RtlCompareMemory(const void *Source1, const void *Source2, SIZE_T Length)
{
  _BYTE *v3; // rsi
  _BYTE *v4; // rdi
  __int64 v5; // rcx
  bool v6; // zf
  SIZE_T v7; // rcx
  bool v8; // zf
  bool v9; // zf
  SIZE_T v10; // r8
  SIZE_T v11; // rcx
  bool v13; // zf
  SIZE_T v14; // rcx

  v3 = Source1;
  v4 = Source2;
  if ( (((unsigned __int8)Source1 ^ (unsigned __int8)Source2) & 7) != 0 || Length < 8 )
  {
    v13 = Length == 0;
    if ( Length != 0 )
    {
      v14 = Length;
      do
      {
        if ( v14 == 0 )
          break;
        v13 = *v3++ == *v4++;
        --v14;
      }
      while ( v13 );
      if ( !v13 )
        Length -= v14 + 1;
    }
    return Length;
  }
  else
  {
    v5 = -(int)Source1 & 7;
    if ( (_DWORD)v5 != 0 )
    {
      Length -= (unsigned int)v5;
      v6 = Length == 0;
      do
      {
        if ( v5 == 0 )
          break;
        v6 = *v3++ == *v4++;
        --v5;
      }
      while ( v6 );
      if ( !v6 )
        goto LABEL_19;
    }
    v7 = Length & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (Length & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
    {
      Length -= v7;
      v7 >>= 3;
      v8 = v7 == 0;
      do
      {
        if ( v7 == 0 )
          break;
        v8 = *(_QWORD *)v3 == *(_QWORD *)v4;
        v3 += 8;
        v4 += 8;
        --v7;
      }
      while ( v8 );
      if ( !v8 )
      {
        v3 -= 8;
        v4 -= 8;
        v7 = 8 * (v7 + 1);
      }
    }
    v9 = v7 + Length == 0;
    v10 = v7 + Length;
    if ( v10 != 0 )
    {
      v11 = v10;
      do
      {
        if ( v11 == 0 )
          break;
        v9 = *v3++ == *v4++;
        --v11;
      }
      while ( v9 );
      if ( !v9 )
LABEL_19:
        --v4;
    }
    return v4 - (_BYTE *)Source2;
  }
}


// ==================== 0x18001d2d0: RtlCompareMemoryUlong ====================
__int64 __fastcall RtlCompareMemoryUlong(_DWORD *a1, unsigned __int64 a2, int a3)
{
  bool v4; // zf
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx

  v5 = a2 >> 2;
  v4 = v5 == 0;
  if ( v5 != 0 )
  {
    v6 = v5;
    do
    {
      if ( v6 == 0 )
        break;
      v4 = *a1++ == a3;
      --v6;
    }
    while ( v4 );
    if ( !v4 )
      v5 -= v6 + 1;
  }
  return 4 * v5;
}


// ==================== 0x18001d300: RtlCopyMemoryNonTemporal ====================
void __fastcall RtlCopyMemoryNonTemporal(__m128i *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rdx
  __int8 *v4; // r8
  __m128i *v5; // rax
  __int64 v6; // r9
  signed __int64 v7; // rax
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  bool v10; // cf
  unsigned __int64 v11; // r8
  bool v12; // cc

  v3 = a2 - (_QWORD)a1;
  if ( a3 >= 0x4F )
  {
    if ( ((unsigned __int8)a1 & 0xF) != 0 )
    {
      v4 = &a1->m128i_i8[a3];
      _mm_stream_si32(a1->m128i_i32, *(__int64 *)((char *)a1->m128i_i64 + v3));
      if ( ((unsigned __int8)a1 & 8) == 0 )
        _mm_stream_si32(&a1->m128i_i32[2], *(__int64 *)((char *)&a1->m128i_i64[1] + v3));
      a1 = (__m128i *)((unsigned __int64)&a1[1] & 0xFFFFFFFFFFFFFFF0uLL);
      a3 = v4 - (__int8 *)a1;
    }
    do
    {
      v5 = a1;
      v6 = 16;
      v10 = a3 < 0x400;
      a3 -= 1024LL;
      if ( v10 )
      {
        v11 = a3 + 1024;
        v6 = v11 >> 6;
        a3 = v11 & 0x3F;
      }
      do
      {
        _mm_prefetch(&v5->m128i_i8[v3], 0);
        v5 += 4;
        --v6;
      }
      while ( v6 != 0 );
      v7 = (char *)v5 - (char *)a1;
      do
      {
        v8 = *(__m128i *)((char *)a1 + v3 + 16);
        _mm_stream_si128(a1, *(__m128i *)((char *)a1 + v3));
        _mm_stream_si128(a1 + 1, v8);
        a1 += 4;
        v9 = *(__m128i *)((char *)a1 + v3 - 16);
        _mm_stream_si128(a1 - 2, *(__m128i *)((char *)a1 + v3 - 32));
        _mm_stream_si128(a1 - 1, v9);
        v7 -= 64LL;
      }
      while ( v7 != 0 );
    }
    while ( a3 >= 0x40 );
  }
  else if ( a3 < 8 )
  {
    for ( ; a3 != 0; --a3 )
    {
      a1->m128i_i8[0] = a1->m128i_i8[v3];
      a1 = (__m128i *)((char *)a1 + 1);
    }
    return;
  }
  while ( 1 )
  {
    v12 = a3 <= 8;
    a3 -= 8LL;
    if ( v12 )
      break;
    _mm_stream_si32(a1->m128i_i32, *(__int64 *)((char *)a1->m128i_i64 + v3));
    a1 = (__m128i *)((char *)a1 + 8);
  }
  _mm_stream_si32((int *)((char *)a1->m128i_i32 + a3), *(__int64 *)((char *)a1->m128i_i64 + a3 + v3));
  _mm_sfence();
}


// ==================== 0x18001d420: RtlPrefetchMemoryNonTemporal ====================
void __fastcall RtlPrefetchMemoryNonTemporal(const char *a1, unsigned __int64 a2)
{
  bool v2; // cc

  do
  {
    _mm_prefetch(a1, 0);
    a1 += 64;
    v2 = a2 <= 0x40;
    a2 -= 64LL;
  }
  while ( !v2 );
}


// ==================== 0x18001d440: RtlFillMemoryNonTemporal ====================
void __fastcall RtlFillMemoryNonTemporal(__m128i *a1, unsigned __int64 a2, unsigned __int8 a3)
{
  __int64 v3; // r8
  __int8 *v4; // rdx
  __m128i v5; // xmm0
  unsigned __int64 v6; // r9
  unsigned __int64 i; // r9
  bool v8; // cc

  if ( a2 >= 8 )
  {
    v3 = 0x101010101010101LL * a3;
    if ( a2 < 0x4F )
      goto LABEL_23;
    if ( ((unsigned __int8)a1 & 0xF) != 0 )
    {
      _mm_stream_si32(a1->m128i_i32, v3);
      if ( ((unsigned __int8)a1 & 8) == 0 )
        _mm_stream_si32(&a1->m128i_i32[2], v3);
      v4 = &a1->m128i_i8[a2];
      a1 = (__m128i *)(((unsigned __int64)&a1->m128i_u64[1] + 7) & 0xFFFFFFFFFFFFFFF0uLL);
      a2 = v4 - (__int8 *)a1;
    }
    v5.m128i_i64[0] = v3;
    v5.m128i_i64[1] = v3;
    v6 = a2 >> 7;
    if ( a2 >> 7 == 0 )
      goto LABEL_24;
    do
    {
      _mm_stream_si128(a1, v5);
      _mm_stream_si128(a1 + 1, v5);
      a1 += 8;
      _mm_stream_si128(a1 - 6, v5);
      _mm_stream_si128(a1 - 5, v5);
      --v6;
      _mm_stream_si128(a1 - 4, v5);
      _mm_stream_si128(a1 - 3, v5);
      _mm_stream_si128(a1 - 2, v5);
      _mm_stream_si128(a1 - 1, v5);
    }
    while ( v6 != 0 );
    a2 &= 0x7Fu;
    if ( a2 != 0 )
    {
LABEL_24:
      for ( i = a2 >> 4; i != 0; --i )
        _mm_stream_si128(a1++, v5);
      a2 &= 0xFu;
      if ( a2 != 0 )
      {
LABEL_23:
        while ( 1 )
        {
          v8 = a2 <= 8;
          a2 -= 8LL;
          if ( v8 )
            break;
          _mm_stream_si32(a1->m128i_i32, v3);
          a1 = (__m128i *)((char *)a1 + 8);
        }
        _mm_stream_si32((int *)((char *)a1->m128i_i32 + a2), v3);
      }
    }
    _mm_sfence();
  }
  else
  {
    for ( ; a2 != 0; --a2 )
      a1->m128i_i8[a2 - 1] = a3;
  }
}


// ==================== 0x18001d540: RtlpExceptionHandler ====================
__int64 __fastcall RtlpExceptionHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = 1;
  if ( (*(_DWORD *)(a1 + 4) & 0x66) == 0 )
  {
    *(_QWORD *)(a4 + 24) = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 24LL);
    return 2;
  }
  return result;
}


// ==================== 0x18001d570: RtlpExecuteHandlerForException ====================
__int64 __fastcall RtlpExecuteHandlerForException(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(__int64))(a4 + 48))(a1);
}


// ==================== 0x18001d590: RtlpUnwindHandler ====================
__int64 __fastcall RtlpUnwindHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)a4 = *(_QWORD *)v4;
  *(_QWORD *)(a4 + 8) = *(_QWORD *)(v4 + 8);
  *(_QWORD *)(a4 + 16) = *(_QWORD *)(v4 + 16);
  *(_QWORD *)(a4 + 24) = *(_QWORD *)(v4 + 24);
  *(_QWORD *)(a4 + 40) = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(a4 + 48) = *(_QWORD *)(v4 + 48);
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(v4 + 56);
  *(_QWORD *)(a4 + 64) = *(_QWORD *)(v4 + 64);
  *(_DWORD *)(a4 + 72) = *(_DWORD *)(v4 + 72);
  return 3;
}


// ==================== 0x18001d5f0: RtlpExecuteHandlerForUnwind ====================
__int64 __fastcall RtlpExecuteHandlerForUnwind(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(__int64))(a4 + 48))(a1);
}


// ==================== 0x18001d620: RtlHeapZero ====================
__int64 __fastcall RtlHeapZero(_OWORD *a1, unsigned __int64 a2)
{
  __int64 result; // rax
  _OWORD *v3; // r8
  unsigned __int64 v4; // rdx

  if ( a2 < 0x40 )
  {
    if ( a2 != 0 )
    {
      *a1 = 0;
      *(_OWORD *)((char *)a1 + a2 - 16) = 0;
      *(_OWORD *)((char *)a1 + ((a2 & 0x20) >> 1)) = 0;
    }
  }
  else if ( (qword_180028DA8 & 2) != 0 && a2 >= 0x320 )
  {
    return RtlpHeapZeroFastString();
  }
  else
  {
    v3 = (_OWORD *)((char *)a1 + a2 - 48);
    v4 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) >> 6;
    do
    {
      *a1 = 0;
      a1[1] = 0;
      a1 += 4;
      --v4;
      *(a1 - 2) = 0;
      *(a1 - 1) = 0;
    }
    while ( v4 != 0 );
    *v3 = 0;
    v3[1] = 0;
    v3[2] = 0;
  }
  return result;
}


// ==================== 0x18001d6b0: RtlpHeapZeroFastString ====================
__int64 __fastcall RtlpHeapZeroFastString(_OWORD *a1, __int64 a2)
{
  __int128 v2; // xmm0

  *a1 = v2;
  a1[1] = v2;
  a1[2] = v2;
  memset(
    (void *)(((unsigned __int64)a1 + 63) & 0xFFFFFFFFFFFFFFC0uLL),
    0,
    (unsigned __int64)a1 + a2 - (((unsigned __int64)a1 + 63) & 0xFFFFFFFFFFFFFFC0uLL));
  return 0;
}


// ==================== 0x18001d7a0: memcmp ====================
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( Size >> 3 == 0 )
  {
LABEL_6:
    if ( Size == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( --Size == 0 )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( --v6 == 0 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( Size >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( --v8 == 0 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}


// ==================== 0x18001ddc0: __memset_repmovs ====================
void __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x18001de20: strlen ====================
size_t __cdecl strlen(const char *Str)
{
  const char *v1; // rax
  __int64 v2; // rcx
  char v3; // dl
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned int v8; // edx

  v1 = Str;
  v2 = -(__int64)Str;
  if ( ((unsigned __int8)v1 & 7) == 0 )
    goto LABEL_4;
  do
  {
    v3 = *v1++;
    if ( v3 == 0 )
      return (size_t)&v1[v2 - 1];
  }
  while ( ((unsigned __int8)v1 & 7) != 0 );
  while ( 1 )
  {
    do
    {
LABEL_4:
      v4 = *(_QWORD *)v1;
      v1 += 8;
    }
    while ( (((v4 + 0x7EFEFEFEFEFEFEFFLL) ^ ~v4) & 0x8101010101010100uLL) == 0 );
    v5 = *((_QWORD *)v1 - 1);
    if ( (_BYTE)v5 == 0 )
      break;
    if ( BYTE1(v5) == 0 )
      return (size_t)&v1[v2 - 7];
    v6 = v5 >> 16;
    if ( (_BYTE)v6 == 0 )
      return (size_t)&v1[v2 - 6];
    if ( BYTE1(v6) == 0 )
      return (size_t)&v1[v2 - 5];
    v7 = v6 >> 16;
    if ( (_BYTE)v7 == 0 )
      return (size_t)&v1[v2 - 4];
    if ( BYTE1(v7) == 0 )
      return (size_t)&v1[v2 - 3];
    v8 = WORD1(v7);
    if ( (_BYTE)v8 == 0 )
      return (size_t)&v1[v2 - 2];
    if ( BYTE1(v8) == 0 )
      return (size_t)&v1[v2 - 1];
  }
  return (size_t)&v1[v2 - 8];
}


// ==================== 0x18001df40: __memset_spec_avx_ermsb ====================
__int64 __fastcall _memset_spec_avx_ermsb(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __m256 v3; // ymm0
  __int64 result; // rax
  __int64 v5; // rdx
  __m128 v6; // xmm0
  _BYTE *v7; // r8
  __m256 v8; // ymm0
  __m256 *v9; // rdx
  unsigned __int64 v10; // r9
  __m256 *v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  __m256 *v14; // r9
  __m256 v15; // ymm0
  __m256 *v16; // r9
  unsigned __int64 v17; // r8
  __int64 *v18; // r9
  unsigned __int64 v19; // r8
  _WORD *v20; // r9
  unsigned __int64 v21; // r8

  result = (__int64)a1;
  v5 = 0x101010101010101LL * a2;
  if ( a3 < 0x20 )
  {
    if ( a3 < 8 )
    {
      if ( a3 < 2 )
      {
        if ( a3 != 0 )
          *a1 = v5;
      }
      else
      {
        v20 = &a1[a3 - 2];
        *(_WORD *)a1 = v5;
        v21 = (a3 & 4) >> 1;
        *v20 = v5;
        *(_WORD *)&a1[v21] = v5;
        *(_WORD *)((char *)v20 - v21) = v5;
      }
    }
    else
    {
      v18 = (__int64 *)&a1[a3 - 8];
      *(_QWORD *)a1 = v5;
      v19 = (a3 & 0x10) >> 1;
      *v18 = v5;
      *(_QWORD *)&a1[v19] = v5;
      *(__int64 *)((char *)v18 - v19) = v5;
    }
  }
  else
  {
    v6.m128_u64[0] = v5;
    v6.m128_u64[1] = v5;
    if ( a3 < 0x80 )
    {
      v15 = _mm256_insertf128_ps(v3, v6, 1);
      v16 = (__m256 *)&a1[a3 - 32];
      *(__m256 *)a1 = v15;
      v17 = (a3 & 0x40) >> 1;
      *v16 = v15;
      *(__m256 *)&a1[v17] = v15;
      *(__m256 *)((char *)v16 - v17) = v15;
    }
    else if ( a3 >= 0x7D0 )
    {
      return _memset_spec_avx_ermsb_repmovsb();
    }
    else
    {
      v7 = &a1[a3];
      v8 = _mm256_insertf128_ps(v3, v6, 1);
      v9 = (__m256 *)(v7 - 32);
      *(__m256 *)a1 = v8;
      v10 = (unsigned __int64)(v7 - 96);
      v11 = (__m256 *)((unsigned __int64)(a1 + 32) & 0xFFFFFFFFFFFFFFE0uLL);
      v12 = v7 - (_BYTE *)v11;
      if ( v12 >= 0x80 )
      {
        v13 = v12 >> 7;
        do
        {
          *v11 = v8;
          v11[1] = v8;
          v11 += 4;
          --v13;
          v11[-2] = v8;
          v11[-1] = v8;
        }
        while ( v13 != 0 );
      }
      v14 = (__m256 *)(v10 & 0xFFFFFFFFFFFFFFE0uLL);
      *v9 = v8;
      *v14 = v8;
      v14[1] = v8;
      v14[2] = v8;
    }
  }
  return result;
}


// ==================== 0x18001e0c0: __memset_spec_avx_ermsb_repmovsb ====================
void __fastcall _memset_spec_avx_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x18001e140: __memset_spec_avx ====================
_BYTE *__fastcall _memset_spec_avx(_BYTE *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __m256 v3; // ymm0
  _BYTE *result; // rax
  __int64 v5; // rdx
  __m128 v6; // xmm0
  _BYTE *v7; // r8
  __m256 v8; // ymm0
  __m256 *v9; // rdx
  unsigned __int64 v10; // r9
  __m256 *v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  __m256 *v14; // r9
  __m256 v15; // ymm0
  __m256 *v16; // r9
  unsigned __int64 v17; // r8
  __int64 *v18; // r9
  unsigned __int64 v19; // r8
  _WORD *v20; // r9
  unsigned __int64 v21; // r8

  result = a1;
  v5 = 0x101010101010101LL * a2;
  if ( a3 < 0x20 )
  {
    if ( a3 < 8 )
    {
      if ( a3 < 2 )
      {
        if ( a3 != 0 )
          *a1 = v5;
      }
      else
      {
        v20 = &a1[a3 - 2];
        *(_WORD *)a1 = v5;
        v21 = (a3 & 4) >> 1;
        *v20 = v5;
        *(_WORD *)&a1[v21] = v5;
        *(_WORD *)((char *)v20 - v21) = v5;
      }
    }
    else
    {
      v18 = (__int64 *)&a1[a3 - 8];
      *(_QWORD *)a1 = v5;
      v19 = (a3 & 0x10) >> 1;
      *v18 = v5;
      *(_QWORD *)&a1[v19] = v5;
      *(__int64 *)((char *)v18 - v19) = v5;
    }
  }
  else
  {
    v6.m128_u64[0] = v5;
    v6.m128_u64[1] = v5;
    if ( a3 < 0x80 )
    {
      v15 = _mm256_insertf128_ps(v3, v6, 1);
      v16 = (__m256 *)&a1[a3 - 32];
      *(__m256 *)a1 = v15;
      v17 = (a3 & 0x40) >> 1;
      *v16 = v15;
      *(__m256 *)&a1[v17] = v15;
      *(__m256 *)((char *)v16 - v17) = v15;
    }
    else
    {
      v7 = &a1[a3];
      v8 = _mm256_insertf128_ps(v3, v6, 1);
      v9 = (__m256 *)(v7 - 32);
      *(__m256 *)a1 = v8;
      v10 = (unsigned __int64)(v7 - 96);
      v11 = (__m256 *)((unsigned __int64)(a1 + 32) & 0xFFFFFFFFFFFFFFE0uLL);
      v12 = v7 - (_BYTE *)v11;
      if ( v12 >= 0x80 )
      {
        v13 = v12 >> 7;
        do
        {
          *v11 = v8;
          v11[1] = v8;
          v11 += 4;
          --v13;
          v11[-2] = v8;
          v11[-1] = v8;
        }
        while ( v13 != 0 );
      }
      v14 = (__m256 *)(v10 & 0xFFFFFFFFFFFFFFE0uLL);
      *v9 = v8;
      *v14 = v8;
      v14[1] = v8;
      v14[2] = v8;
    }
  }
  return result;
}


// ==================== 0x18001e2c0: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x18001e400: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x18001e480: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}


// ==================== 0x18001e5c0: __memset_spec_alt ====================
__int64 __fastcall _memset_spec_alt(unsigned __int64 a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __m256 v3; // ymm0
  __int64 result; // rax
  __int64 v5; // rdx
  __m128 v6; // xmm0
  unsigned __int64 v7; // r8
  __m256 v8; // ymm0
  __m256 *v9; // rdx
  unsigned __int64 v10; // r9
  __m256 *v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  __m256 *v14; // r9
  __m256 v15; // ymm0
  __m256 *v16; // r9
  unsigned __int64 v17; // r8
  __int64 *v18; // r9
  unsigned __int64 v19; // r8
  _WORD *v20; // r9
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r8
  __m128 *v23; // rdx
  _OWORD *v24; // r9
  unsigned __int64 v25; // r8
  __m128 *v26; // r9

  result = a1;
  v5 = 0x101010101010101LL * a2;
  if ( a3 >= 0x20 )
  {
    v6.m128_u64[0] = v5;
    v6.m128_u64[1] = v5;
    if ( (_isa_info & 4) != 0 )
    {
      if ( a3 < 0x80 )
      {
        v15 = _mm256_insertf128_ps(v3, v6, 1);
        v16 = (__m256 *)(a3 + a1 - 32);
        *(__m256 *)a1 = v15;
        v17 = (a3 & 0x40) >> 1;
        *v16 = v15;
        *(__m256 *)(a1 + v17) = v15;
        *(__m256 *)((char *)v16 - v17) = v15;
        return result;
      }
      if ( (_isa_info & 2) == 0 || a3 < 0x7D0 )
      {
        v7 = a1 + a3;
        v8 = _mm256_insertf128_ps(v3, v6, 1);
        v9 = (__m256 *)(v7 - 32);
        *(__m256 *)a1 = v8;
        v10 = v7 - 96;
        v11 = (__m256 *)((a1 + 32) & 0xFFFFFFFFFFFFFFE0uLL);
        v12 = v7 - (_QWORD)v11;
        if ( v12 >= 0x80 )
        {
          v13 = v12 >> 7;
          do
          {
            *v11 = v8;
            v11[1] = v8;
            v11 += 4;
            --v13;
            v11[-2] = v8;
            v11[-1] = v8;
          }
          while ( v13 != 0 );
        }
        v14 = (__m256 *)(v10 & 0xFFFFFFFFFFFFFFE0uLL);
        *v9 = v8;
        *v14 = v8;
        v14[1] = v8;
        v14[2] = v8;
        return result;
      }
      return _memset_spec_alt_repmovs();
    }
    if ( a3 >= 0x40 )
    {
      if ( (_isa_info & 2) != 0 && a3 >= 0x320 )
        return _memset_spec_alt_repmovs();
      *(__m128 *)a1 = v6;
      v22 = a1 + a3;
      a1 = (a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL;
      a3 = v22 - a1;
      if ( a3 >= 0x40 )
      {
        v23 = (__m128 *)(a1 + a3 - 16);
        v24 = (_OWORD *)((a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
        v25 = a3 >> 6;
        do
        {
          *(__m128 *)a1 = v6;
          *(__m128 *)(a1 + 16) = v6;
          a1 += 64LL;
          --v25;
          *(__m128 *)(a1 - 32) = v6;
          *(__m128 *)(a1 - 16) = v6;
        }
        while ( v25 != 0 );
        *v24 = v6;
        v24[1] = v6;
        v24[2] = v6;
        *v23 = v6;
        return result;
      }
    }
    v26 = (__m128 *)(a3 + a1 - 32);
    *(__m128 *)a1 = v6;
    *(__m128 *)(a1 + 16) = v6;
    *v26 = v6;
    v26[1] = v6;
    return result;
  }
  if ( a3 < 8 )
  {
    if ( a3 < 2 )
    {
      if ( a3 != 0 )
        *(_BYTE *)a1 = v5;
    }
    else
    {
      v20 = (_WORD *)(a3 + a1 - 2);
      *(_WORD *)a1 = v5;
      v21 = (a3 & 4) >> 1;
      *v20 = v5;
      *(_WORD *)(a1 + v21) = v5;
      *(_WORD *)((char *)v20 - v21) = v5;
    }
  }
  else
  {
    v18 = (__int64 *)(a3 + a1 - 8);
    *(_QWORD *)a1 = v5;
    v19 = (a3 & 0x10) >> 1;
    *v18 = v5;
    *(_QWORD *)(a1 + v19) = v5;
    *(__int64 *)((char *)v18 - v19) = v5;
  }
  return result;
}


// ==================== 0x18001e7c0: __memset_spec_alt_repmovs ====================
void __fastcall _memset_spec_alt_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}

