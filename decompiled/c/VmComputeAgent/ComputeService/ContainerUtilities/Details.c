// Binary: VmComputeAgent.exe
// Group:  ComputeService/ContainerUtilities/Details.c
// Functions: 1

// ==================== 0x1400d4820: ComputeService::ContainerUtilities::Details::ContainerTerminationCallback(void *,_WC_CONTAINER_TERMINATION_REASON,_WC_CONTAINER_NOTIFICATION *,void *) ====================
// Hidden C++ exception states: #wind=6 #try_helpers=1
void __fastcall ComputeService::ContainerUtilities::Details::ContainerTerminationCallback(
        ComputeService::ContainerUtilities::Details *this,
        ComputeService::Management::ComputeSystem *a2,
        enum _WC_CONTAINER_TERMINATION_REASON a3,
        struct _WC_CONTAINER_NOTIFICATION *a4)
{
  int v4; // ebx
  __int64 v5; // r8
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  ComputeService::Management *v8; // rcx
  volatile signed __int32 *v9; // rdi
  unsigned __int16 *v10; // rsi
  unsigned int v11; // edi
  bool v12; // r8
  unsigned __int16 *v13; // rcx
  volatile signed __int32 *v14; // rdi
  __int64 v15; // rdx
  void (__fastcall *v16)(unsigned __int16 *, ComputeService::Management **, __int64); // rbx
  __int64 v17; // r8
  void (__fastcall *v18)(unsigned __int16 *, ComputeService::Management **, __int64, _QWORD, _QWORD); // rbx
  __int64 v19; // rax
  void (__fastcall *v20)(unsigned __int16 *, ComputeService::Management **, __int64, _QWORD *); // rbx
  __int64 v21; // rax
  int v22[2]; // [rsp+20h] [rbp-328h]
  char *v23; // [rsp+28h] [rbp-320h]
  unsigned int v24; // [rsp+48h] [rbp-300h] BYREF
  unsigned __int16 *v25[2]; // [rsp+50h] [rbp-2F8h] BYREF
  __m128i v26; // [rsp+60h] [rbp-2E8h] BYREF
  __m128i v27; // [rsp+70h] [rbp-2D8h] BYREF
  __m128i v28; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v29; // [rsp+90h] [rbp-2B8h]
  _QWORD v30[4]; // [rsp+B0h] [rbp-298h] BYREF
  _BYTE v31[16]; // [rsp+D0h] [rbp-278h] BYREF
  _BYTE v32[24]; // [rsp+E0h] [rbp-268h] BYREF
  _BYTE v33[88]; // [rsp+F8h] [rbp-250h] BYREF
  _BYTE v34[56]; // [rsp+150h] [rbp-1F8h] BYREF
  _BYTE v35[56]; // [rsp+188h] [rbp-1C0h] BYREF
  ComputeService::Management *v36[2]; // [rsp+1C0h] [rbp-188h] BYREF
  _QWORD v37[42]; // [rsp+1D0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  v4 = (int)a2;
  *(__m128i *)v36 = 0;
  v5 = *((_QWORD *)a4 + 1);
  if ( v5 != 0 )
  {
    v6 = *(_DWORD *)(v5 + 8);
    while ( v6 != 0 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 8), v6 + 1, v6);
      if ( v7 == v6 )
      {
        v8 = *(ComputeService::Management **)a4;
        v36[0] = *(ComputeService::Management **)a4;
        v9 = *((volatile signed __int32 **)a4 + 1);
        v36[1] = (ComputeService::Management *)v9;
        goto LABEL_6;
      }
    }
  }
  v8 = v36[0];
  v9 = (volatile signed __int32 *)v36[1];
LABEL_6:
  if ( v8 != nullptr )
  {
    v10 = (unsigned __int16 *)ComputeService::Management::GetOrchestratorAs_FailFast<ComputeService::Management::IComputeSystemOrchestrator>(
                                v8,
                                a2);
    v25[1] = v10;
    if ( v4 != 0 )
    {
      switch ( v4 )
      {
        case 1:
          v11 = 3;
          break;
        case 2:
          v11 = 4;
          break;
        case 3:
          v11 = 22;
          break;
        default:
          LODWORD(v23) = v4;
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0x51,
            (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
            (const char *)0x8000FFFFLL,
            (int)"Failed to translate container notification %d",
            v23);
          v11 = 31;
          break;
      }
    }
    else
    {
      v11 = 1;
    }
    memset_0(v37, 0, sizeof(v37));
    v24 = v11;
    v13 = (unsigned __int16 *)(*(_QWORD *)v36[0] + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)v36[0] + 32LL) > 7u )
      v13 = *(unsigned __int16 **)v13;
    v25[0] = v13;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
      "ContainerExit",
      v12);
    v37[0] = &ComputeService::Diagnostics::TraceProvider::ContainerExit::`vftable';
    ComputeService::Diagnostics::TraceProvider::ContainerExit::StartActivity<unsigned short const *,unsigned int>(
      (ComputeService::Diagnostics::TraceProvider::ContainerExit *)v37,
      (const unsigned __int16 **)v25,
      &v24);
    switch ( v11 )
    {
      case 1u:
        v15 = 4112;
        break;
      case 3u:
      case 4u:
        v15 = 4097;
        break;
      case 0x16u:
        v15 = 4161;
        break;
      default:
        v37[0] = &ComputeService::Diagnostics::TraceProvider::ContainerExit::`vftable';
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
        v14 = (volatile signed __int32 *)v36[1];
        if ( v36[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v36[1] + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
          if ( _InterlockedDecrement(v14 + 3) == 0 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
        return;
    }
    v16 = *(void (__fastcall **)(unsigned __int16 *, ComputeService::Management **, __int64))(*(_QWORD *)v10 + 24LL);
    v28 = 0;
    v29 = 0;
    v17 = ComputeService::Management::DestructInfo::DestructInfo(v31, v15, 0, &v28, *(_QWORD *)v22, v23);
    v16(v10, v36, v17);
    std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((std::vector<ComputeService::Management::ComputeSystemNotificationInfo, class std::allocator<ComputeService::Management::ComputeSystemNotificationInfo>> *)v33);
    std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)v32);
    if ( v11 == 4 )
    {
      v18 = *(void (__fastcall **)(unsigned __int16 *, ComputeService::Management **, __int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 8LL);
      v26 = 0;
      if ( v36[1] != nullptr )
        _InterlockedIncrement((volatile signed __int32 *)v36[1] + 2);
      v26 = *(__m128i *)v36;
      v19 = ComputeService::Management::MakeActivatedOrchestratorCallContext(v34, &v26, 1);
      v18(v10, v36, v19, 0, 0);
      v20 = *(void (__fastcall **)(unsigned __int16 *, ComputeService::Management **, __int64, _QWORD *))(*(_QWORD *)v10 + 32LL);
      memset(v30, 0, sizeof(v30));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30,
        L"{}",
        2u);
      v27 = 0;
      if ( v36[1] != nullptr )
        _InterlockedIncrement((volatile signed __int32 *)v36[1] + 2);
      v27 = *(__m128i *)v36;
      v21 = ComputeService::Management::MakeActivatedOrchestratorCallContext(v35, &v27, 2);
      v20(v10, v36, v21, v30);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
    }
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
      0);
    v37[0] = &ComputeService::Diagnostics::TraceProvider::ContainerExit::`vftable';
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
    v9 = (volatile signed __int32 *)v36[1];
  }
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedDecrement(v9 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
}

