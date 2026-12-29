// Binary: VmComputeAgent.exe
// Group:  ComputeService/Async/ContextWrapper.c
// Functions: 24

// ==================== 0x14004e144: ComputeService::Async::ContextWrapper<<lambda_2b8a4aa5e09bc5018b95966f9b9450db> >::ContextWrapper<<lambda_2b8a4aa5e09bc5018b95966f9b9450db> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_2b8a4aa5e09bc5018b95966f9b9450db> >::ContextWrapper<<lambda_2b8a4aa5e09bc5018b95966f9b9450db> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_2b8a4aa5e09bc5018b95966f9b9450db>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_OWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 352) = 0;
  *(_QWORD *)(a2 + 360) = 7;
  *(_WORD *)(a2 + 336) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  v4 = *(_QWORD *)(a2 + 376);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 368);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 376);
  *(_OWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_OWORD *)(a1 + 392) = *(_OWORD *)(a2 + 384);
  *(_OWORD *)(a1 + 408) = *(_OWORD *)(a2 + 400);
  *(_QWORD *)(a2 + 400) = 0;
  *(_QWORD *)(a2 + 408) = 7;
  *(_WORD *)(a2 + 384) = 0;
  *(__m128i *)(a1 + 424) = *(__m128i *)(a2 + 416);
  *(__m128i *)(a1 + 440) = *(__m128i *)(a2 + 432);
  *(_QWORD *)(a1 + 456) = 0;
  *(_QWORD *)(a1 + 464) = 0;
  v5 = *(_QWORD *)(a2 + 456);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 448);
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  v6 = *(_QWORD *)(a2 + 472);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 472) = *(_QWORD *)(a2 + 464);
  *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 472);
  return a1;
}

// ==================== 0x14004e308: ComputeService::Async::ContextWrapper<<lambda_35dd55520edbfb07910289cfadf9a6e9> >::ContextWrapper<<lambda_35dd55520edbfb07910289cfadf9a6e9> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_35dd55520edbfb07910289cfadf9a6e9> >::ContextWrapper<<lambda_35dd55520edbfb07910289cfadf9a6e9> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_35dd55520edbfb07910289cfadf9a6e9>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_QWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 352) = 0;
  v4 = *(_QWORD *)(a2 + 344);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 344) = *(_QWORD *)(a2 + 336);
  *(_QWORD *)(a1 + 352) = *(_QWORD *)(a2 + 344);
  *(_OWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_OWORD *)(a1 + 376) = *(_OWORD *)(a2 + 368);
  *(_QWORD *)(a2 + 368) = 0;
  *(_QWORD *)(a2 + 376) = 7;
  *(_WORD *)(a2 + 352) = 0;
  *(__m128i *)(a1 + 392) = *(__m128i *)(a2 + 384);
  *(__m128i *)(a1 + 408) = *(__m128i *)(a2 + 400);
  *(_QWORD *)(a1 + 424) = 0;
  *(_QWORD *)(a1 + 432) = 0;
  v5 = *(_QWORD *)(a2 + 424);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 424) = *(_QWORD *)(a2 + 416);
  *(_QWORD *)(a1 + 432) = *(_QWORD *)(a2 + 424);
  *(_QWORD *)(a1 + 440) = 0;
  *(_QWORD *)(a1 + 448) = 0;
  v6 = *(_QWORD *)(a2 + 440);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 440) = *(_QWORD *)(a2 + 432);
  *(_QWORD *)(a1 + 448) = *(_QWORD *)(a2 + 440);
  return a1;
}

// ==================== 0x14004e484: ComputeService::Async::ContextWrapper<<lambda_7ab07c9bbdbaad48b25fd2825831048a> >::ContextWrapper<<lambda_7ab07c9bbdbaad48b25fd2825831048a> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_7ab07c9bbdbaad48b25fd2825831048a> >::ContextWrapper<<lambda_7ab07c9bbdbaad48b25fd2825831048a> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_7ab07c9bbdbaad48b25fd2825831048a>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_OWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 352) = 0;
  *(_QWORD *)(a2 + 360) = 7;
  *(_WORD *)(a2 + 336) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  v4 = *(_QWORD *)(a2 + 376);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 368);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 376);
  *(_OWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_OWORD *)(a1 + 392) = *(_OWORD *)(a2 + 384);
  *(_OWORD *)(a1 + 408) = *(_OWORD *)(a2 + 400);
  *(_QWORD *)(a2 + 400) = 0;
  *(_QWORD *)(a2 + 408) = 7;
  *(_WORD *)(a2 + 384) = 0;
  *(__m128i *)(a1 + 424) = *(__m128i *)(a2 + 416);
  *(__m128i *)(a1 + 440) = *(__m128i *)(a2 + 432);
  *(_QWORD *)(a1 + 456) = 0;
  *(_QWORD *)(a1 + 464) = 0;
  v5 = *(_QWORD *)(a2 + 456);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 448);
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  v6 = *(_QWORD *)(a2 + 472);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 472) = *(_QWORD *)(a2 + 464);
  *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 472);
  return a1;
}

// ==================== 0x14004e648: ComputeService::Async::ContextWrapper<<lambda_7ae1004982130b33383eab5e718cd0a9> >::ContextWrapper<<lambda_7ae1004982130b33383eab5e718cd0a9> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_7ae1004982130b33383eab5e718cd0a9> >::ContextWrapper<<lambda_7ae1004982130b33383eab5e718cd0a9> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_7ae1004982130b33383eab5e718cd0a9>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_QWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 352) = 0;
  v4 = *(_QWORD *)(a2 + 344);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 344) = *(_QWORD *)(a2 + 336);
  *(_QWORD *)(a1 + 352) = *(_QWORD *)(a2 + 344);
  *(_OWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_OWORD *)(a1 + 376) = *(_OWORD *)(a2 + 368);
  *(_QWORD *)(a2 + 368) = 0;
  *(_QWORD *)(a2 + 376) = 7;
  *(_WORD *)(a2 + 352) = 0;
  *(__m128i *)(a1 + 392) = *(__m128i *)(a2 + 384);
  *(__m128i *)(a1 + 408) = *(__m128i *)(a2 + 400);
  *(_QWORD *)(a1 + 424) = 0;
  *(_QWORD *)(a1 + 432) = 0;
  v5 = *(_QWORD *)(a2 + 424);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 424) = *(_QWORD *)(a2 + 416);
  *(_QWORD *)(a1 + 432) = *(_QWORD *)(a2 + 424);
  *(_QWORD *)(a1 + 440) = 0;
  *(_QWORD *)(a1 + 448) = 0;
  v6 = *(_QWORD *)(a2 + 440);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 440) = *(_QWORD *)(a2 + 432);
  *(_QWORD *)(a1 + 448) = *(_QWORD *)(a2 + 440);
  return a1;
}

// ==================== 0x14004e7c4: ComputeService::Async::ContextWrapper<<lambda_82fabe6eb0bc84febf84591a70dd4109> >::ContextWrapper<<lambda_82fabe6eb0bc84febf84591a70dd4109> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_82fabe6eb0bc84febf84591a70dd4109> >::ContextWrapper<<lambda_82fabe6eb0bc84febf84591a70dd4109> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_82fabe6eb0bc84febf84591a70dd4109>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_OWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 352) = 0;
  *(_QWORD *)(a2 + 360) = 7;
  *(_WORD *)(a2 + 336) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  v4 = *(_QWORD *)(a2 + 376);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 368);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 376);
  *(_OWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_OWORD *)(a1 + 392) = *(_OWORD *)(a2 + 384);
  *(_OWORD *)(a1 + 408) = *(_OWORD *)(a2 + 400);
  *(_QWORD *)(a2 + 400) = 0;
  *(_QWORD *)(a2 + 408) = 7;
  *(_WORD *)(a2 + 384) = 0;
  *(__m128i *)(a1 + 424) = *(__m128i *)(a2 + 416);
  *(__m128i *)(a1 + 440) = *(__m128i *)(a2 + 432);
  *(_QWORD *)(a1 + 456) = 0;
  *(_QWORD *)(a1 + 464) = 0;
  v5 = *(_QWORD *)(a2 + 456);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 448);
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  v6 = *(_QWORD *)(a2 + 472);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 472) = *(_QWORD *)(a2 + 464);
  *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 472);
  return a1;
}

// ==================== 0x14004e988: ComputeService::Async::ContextWrapper<<lambda_9184d02b367c466d584a010765b2e943> >::ContextWrapper<<lambda_9184d02b367c466d584a010765b2e943> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_9184d02b367c466d584a010765b2e943> >::ContextWrapper<<lambda_9184d02b367c466d584a010765b2e943> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_9184d02b367c466d584a010765b2e943>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_OWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 352) = 0;
  *(_QWORD *)(a2 + 360) = 7;
  *(_WORD *)(a2 + 336) = 0;
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 368);
  *(__m128i *)(a1 + 384) = *(__m128i *)(a2 + 376);
  *(_OWORD *)(a1 + 400) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_QWORD *)(a1 + 424) = 0;
  *(_OWORD *)(a1 + 400) = *(_OWORD *)(a2 + 392);
  *(_OWORD *)(a1 + 416) = *(_OWORD *)(a2 + 408);
  *(_QWORD *)(a2 + 408) = 0;
  *(_QWORD *)(a2 + 416) = 7;
  *(_WORD *)(a2 + 392) = 0;
  *(__m128i *)(a1 + 432) = *(__m128i *)(a2 + 424);
  *(_QWORD *)(a1 + 448) = 0;
  *(_QWORD *)(a1 + 456) = 0;
  v4 = *(_QWORD *)(a2 + 448);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 448) = *(_QWORD *)(a2 + 440);
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 448);
  *(_QWORD *)(a1 + 464) = 0;
  *(_QWORD *)(a1 + 472) = 0;
  v5 = *(_QWORD *)(a2 + 464);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a1 + 472) = *(_QWORD *)(a2 + 464);
  return a1;
}

// ==================== 0x14004eb20: ComputeService::Async::ContextWrapper<<lambda_935ae33941b127044e4d0301a79de6d1> >::ContextWrapper<<lambda_935ae33941b127044e4d0301a79de6d1> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_935ae33941b127044e4d0301a79de6d1> >::ContextWrapper<<lambda_935ae33941b127044e4d0301a79de6d1> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_935ae33941b127044e4d0301a79de6d1>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_OWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 352) = 0;
  *(_QWORD *)(a2 + 360) = 7;
  *(_WORD *)(a2 + 336) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  v4 = *(_QWORD *)(a2 + 376);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 368);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 376);
  *(_OWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_OWORD *)(a1 + 392) = *(_OWORD *)(a2 + 384);
  *(_OWORD *)(a1 + 408) = *(_OWORD *)(a2 + 400);
  *(_QWORD *)(a2 + 400) = 0;
  *(_QWORD *)(a2 + 408) = 7;
  *(_WORD *)(a2 + 384) = 0;
  *(__m128i *)(a1 + 424) = *(__m128i *)(a2 + 416);
  *(__m128i *)(a1 + 440) = *(__m128i *)(a2 + 432);
  *(_QWORD *)(a1 + 456) = 0;
  *(_QWORD *)(a1 + 464) = 0;
  v5 = *(_QWORD *)(a2 + 456);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 448);
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  v6 = *(_QWORD *)(a2 + 472);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 472) = *(_QWORD *)(a2 + 464);
  *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 472);
  return a1;
}

// ==================== 0x14004ece4: ComputeService::Async::ContextWrapper<<lambda_9d3e064be4233f021d550b68415421c9> >::ContextWrapper<<lambda_9d3e064be4233f021d550b68415421c9> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_9d3e064be4233f021d550b68415421c9> >::ContextWrapper<<lambda_9d3e064be4233f021d550b68415421c9> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_9d3e064be4233f021d550b68415421c9>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_OWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 352) = 0;
  *(_QWORD *)(a2 + 360) = 7;
  *(_WORD *)(a2 + 336) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  v4 = *(_QWORD *)(a2 + 376);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 368);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 376);
  *(_OWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_OWORD *)(a1 + 392) = *(_OWORD *)(a2 + 384);
  *(_OWORD *)(a1 + 408) = *(_OWORD *)(a2 + 400);
  *(_QWORD *)(a2 + 400) = 0;
  *(_QWORD *)(a2 + 408) = 7;
  *(_WORD *)(a2 + 384) = 0;
  *(__m128i *)(a1 + 424) = *(__m128i *)(a2 + 416);
  *(__m128i *)(a1 + 440) = *(__m128i *)(a2 + 432);
  *(_QWORD *)(a1 + 456) = 0;
  *(_QWORD *)(a1 + 464) = 0;
  v5 = *(_QWORD *)(a2 + 456);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 448);
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  v6 = *(_QWORD *)(a2 + 472);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 472) = *(_QWORD *)(a2 + 464);
  *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 472);
  return a1;
}

// ==================== 0x14004eea8: ComputeService::Async::ContextWrapper<<lambda_d952951ef3ad453c330bda057f3f6a66> >::ContextWrapper<<lambda_d952951ef3ad453c330bda057f3f6a66> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_d952951ef3ad453c330bda057f3f6a66> >::ContextWrapper<<lambda_d952951ef3ad453c330bda057f3f6a66> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_d952951ef3ad453c330bda057f3f6a66>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_OWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 352) = 0;
  *(_QWORD *)(a2 + 360) = 7;
  *(_WORD *)(a2 + 336) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  v4 = *(_QWORD *)(a2 + 376);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 368);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 376);
  *(_OWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_OWORD *)(a1 + 392) = *(_OWORD *)(a2 + 384);
  *(_OWORD *)(a1 + 408) = *(_OWORD *)(a2 + 400);
  *(_QWORD *)(a2 + 400) = 0;
  *(_QWORD *)(a2 + 408) = 7;
  *(_WORD *)(a2 + 384) = 0;
  *(__m128i *)(a1 + 424) = *(__m128i *)(a2 + 416);
  *(__m128i *)(a1 + 440) = *(__m128i *)(a2 + 432);
  *(_QWORD *)(a1 + 456) = 0;
  *(_QWORD *)(a1 + 464) = 0;
  v5 = *(_QWORD *)(a2 + 456);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 448);
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  v6 = *(_QWORD *)(a2 + 472);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 472) = *(_QWORD *)(a2 + 464);
  *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 472);
  return a1;
}

// ==================== 0x14004f06c: ComputeService::Async::ContextWrapper<<lambda_e05a4293c2309cda6fa2dd3ce22438ba> >::ContextWrapper<<lambda_e05a4293c2309cda6fa2dd3ce22438ba> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_e05a4293c2309cda6fa2dd3ce22438ba> >::ContextWrapper<<lambda_e05a4293c2309cda6fa2dd3ce22438ba> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_e05a4293c2309cda6fa2dd3ce22438ba>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_QWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 352) = 0;
  v4 = *(_QWORD *)(a2 + 344);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 344) = *(_QWORD *)(a2 + 336);
  *(_QWORD *)(a1 + 352) = *(_QWORD *)(a2 + 344);
  *(_OWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_OWORD *)(a1 + 376) = *(_OWORD *)(a2 + 368);
  *(_QWORD *)(a2 + 368) = 0;
  *(_QWORD *)(a2 + 376) = 7;
  *(_WORD *)(a2 + 352) = 0;
  *(__m128i *)(a1 + 392) = *(__m128i *)(a2 + 384);
  *(__m128i *)(a1 + 408) = *(__m128i *)(a2 + 400);
  *(_QWORD *)(a1 + 424) = 0;
  *(_QWORD *)(a1 + 432) = 0;
  v5 = *(_QWORD *)(a2 + 424);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 424) = *(_QWORD *)(a2 + 416);
  *(_QWORD *)(a1 + 432) = *(_QWORD *)(a2 + 424);
  *(_QWORD *)(a1 + 440) = 0;
  *(_QWORD *)(a1 + 448) = 0;
  v6 = *(_QWORD *)(a2 + 440);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 440) = *(_QWORD *)(a2 + 432);
  *(_QWORD *)(a1 + 448) = *(_QWORD *)(a2 + 440);
  return a1;
}

// ==================== 0x14004f1e8: ComputeService::Async::ContextWrapper<<lambda_f3b099f69a54018c771553b23545f6fe> >::ContextWrapper<<lambda_f3b099f69a54018c771553b23545f6fe> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_f3b099f69a54018c771553b23545f6fe> >::ContextWrapper<<lambda_f3b099f69a54018c771553b23545f6fe> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_f3b099f69a54018c771553b23545f6fe>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_OWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 352) = 0;
  *(_QWORD *)(a2 + 360) = 7;
  *(_WORD *)(a2 + 336) = 0;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  v4 = *(_QWORD *)(a2 + 376);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 368);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 376);
  *(_OWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_OWORD *)(a1 + 392) = *(_OWORD *)(a2 + 384);
  *(_OWORD *)(a1 + 408) = *(_OWORD *)(a2 + 400);
  *(_QWORD *)(a2 + 400) = 0;
  *(_QWORD *)(a2 + 408) = 7;
  *(_WORD *)(a2 + 384) = 0;
  *(__m128i *)(a1 + 424) = *(__m128i *)(a2 + 416);
  *(__m128i *)(a1 + 440) = *(__m128i *)(a2 + 432);
  *(_QWORD *)(a1 + 456) = 0;
  *(_QWORD *)(a1 + 464) = 0;
  v5 = *(_QWORD *)(a2 + 456);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 448);
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  v6 = *(_QWORD *)(a2 + 472);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 472) = *(_QWORD *)(a2 + 464);
  *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 472);
  return a1;
}

// ==================== 0x14004f3ac: ComputeService::Async::ContextWrapper<<lambda_f6c789d12d94accc5498e4034403dd2f> >::ContextWrapper<<lambda_f6c789d12d94accc5498e4034403dd2f> > ====================
__int64 __fastcall ComputeService::Async::ContextWrapper<<lambda_f6c789d12d94accc5498e4034403dd2f> >::ContextWrapper<<lambda_f6c789d12d94accc5498e4034403dd2f> >(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)a1 = &ComputeService::Async::ContextWrapper<<lambda_f6c789d12d94accc5498e4034403dd2f>>::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 8) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  *(_OWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 352) = 0;
  *(_QWORD *)(a2 + 360) = 7;
  *(_WORD *)(a2 + 336) = 0;
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 368);
  *(_QWORD *)(a1 + 384) = 0;
  *(_QWORD *)(a1 + 392) = 0;
  v4 = *(_QWORD *)(a2 + 384);
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 376);
  *(_QWORD *)(a1 + 392) = *(_QWORD *)(a2 + 384);
  *(_OWORD *)(a1 + 400) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_QWORD *)(a1 + 424) = 0;
  *(_OWORD *)(a1 + 400) = *(_OWORD *)(a2 + 392);
  *(_OWORD *)(a1 + 416) = *(_OWORD *)(a2 + 408);
  *(_QWORD *)(a2 + 408) = 0;
  *(_QWORD *)(a2 + 416) = 7;
  *(_WORD *)(a2 + 392) = 0;
  *(__m128i *)(a1 + 432) = *(__m128i *)(a2 + 424);
  *(__m128i *)(a1 + 448) = *(__m128i *)(a2 + 440);
  *(_QWORD *)(a1 + 464) = 0;
  *(_QWORD *)(a1 + 472) = 0;
  v5 = *(_QWORD *)(a2 + 464);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a1 + 472) = *(_QWORD *)(a2 + 464);
  *(_QWORD *)(a1 + 480) = 0;
  *(_QWORD *)(a1 + 488) = 0;
  v6 = *(_QWORD *)(a2 + 480);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 472);
  *(_QWORD *)(a1 + 488) = *(_QWORD *)(a2 + 480);
  return a1;
}

// ==================== 0x1400562b0: ComputeService::Async::ContextWrapper<<lambda_2b8a4aa5e09bc5018b95966f9b9450db> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_2b8a4aa5e09bc5018b95966f9b9450db> >::Run(__int64 a1)
{
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *v1; // rcx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  try
  {
    <lambda_2b8a4aa5e09bc5018b95966f9b9450db>::operator()(v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x51,
      (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp",
      v2);
  }
}

// ==================== 0x1400562d0: ComputeService::Async::ContextWrapper<<lambda_35dd55520edbfb07910289cfadf9a6e9> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_35dd55520edbfb07910289cfadf9a6e9> >::Run(__int64 a1)
{
  <lambda_35dd55520edbfb07910289cfadf9a6e9>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x1400562f0: ComputeService::Async::ContextWrapper<<lambda_7ab07c9bbdbaad48b25fd2825831048a> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_7ab07c9bbdbaad48b25fd2825831048a> >::Run(__int64 a1)
{
  <lambda_7ab07c9bbdbaad48b25fd2825831048a>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x140056310: ComputeService::Async::ContextWrapper<<lambda_7ae1004982130b33383eab5e718cd0a9> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_7ae1004982130b33383eab5e718cd0a9> >::Run(__int64 a1)
{
  <lambda_7ae1004982130b33383eab5e718cd0a9>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x140056330: ComputeService::Async::ContextWrapper<<lambda_82fabe6eb0bc84febf84591a70dd4109> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_82fabe6eb0bc84febf84591a70dd4109> >::Run(__int64 a1)
{
  <lambda_82fabe6eb0bc84febf84591a70dd4109>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x140056350: ComputeService::Async::ContextWrapper<<lambda_9184d02b367c466d584a010765b2e943> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_9184d02b367c466d584a010765b2e943> >::Run(__int64 a1)
{
  <lambda_9184d02b367c466d584a010765b2e943>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x140056370: ComputeService::Async::ContextWrapper<<lambda_935ae33941b127044e4d0301a79de6d1> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_935ae33941b127044e4d0301a79de6d1> >::Run(__int64 a1)
{
  <lambda_935ae33941b127044e4d0301a79de6d1>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x140056390: ComputeService::Async::ContextWrapper<<lambda_9d3e064be4233f021d550b68415421c9> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_9d3e064be4233f021d550b68415421c9> >::Run(__int64 a1)
{
  <lambda_9d3e064be4233f021d550b68415421c9>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x1400563b0: ComputeService::Async::ContextWrapper<<lambda_d952951ef3ad453c330bda057f3f6a66> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_d952951ef3ad453c330bda057f3f6a66> >::Run(__int64 a1)
{
  <lambda_d952951ef3ad453c330bda057f3f6a66>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x1400563d0: ComputeService::Async::ContextWrapper<<lambda_e05a4293c2309cda6fa2dd3ce22438ba> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_e05a4293c2309cda6fa2dd3ce22438ba> >::Run(__int64 a1)
{
  <lambda_e05a4293c2309cda6fa2dd3ce22438ba>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x1400563f0: ComputeService::Async::ContextWrapper<<lambda_f3b099f69a54018c771553b23545f6fe> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_f3b099f69a54018c771553b23545f6fe> >::Run(__int64 a1)
{
  <lambda_f3b099f69a54018c771553b23545f6fe>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

// ==================== 0x140056410: ComputeService::Async::ContextWrapper<<lambda_f6c789d12d94accc5498e4034403dd2f> >::Run ====================
void __fastcall ComputeService::Async::ContextWrapper<<lambda_f6c789d12d94accc5498e4034403dd2f> >::Run(__int64 a1)
{
  <lambda_f6c789d12d94accc5498e4034403dd2f>::operator()((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8));
}

