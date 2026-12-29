// Binary: ManagedWindowsVM.exe
// Group:  Windows/Foundation/Collections_Internal_detail.c
// Functions: 2

// ==================== 0x140009784: Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *>,0>>(long (Windows::Foundation::Collections::Detail::IVectorStatics::*)(Windows::Foundation::Collections::Detail::ObjectVectorInfo const *,IInspectable * *),Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *>,0> * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *>,0>>(
        __int64 a1,
        _QWORD *a2)
{
  HRESULT v3; // eax
  int v4; // edx
  unsigned int v5; // r8d
  int ActivationFactory; // ebx
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v14[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v16; // [rsp+58h] [rbp-A8h]
  __m128i v17; // [rsp+68h] [rbp-98h]
  __m128i v18; // [rsp+78h] [rbp-88h]
  __m128i v19; // [rsp+88h] [rbp-78h]
  __m128i v20; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v23; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v25; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v26; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v27; // [rsp+110h] [rbp+10h] BYREF
  __int64 v28; // [rsp+128h] [rbp+28h]

  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25);
  v14[1] = L"Windows.Foundation.Collections.IIterator`1<Windows.Internal.Security.Isolation.HyperVSocketServiceConfiguration>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27);
  v15[0] = v24;
  v15[1] = v26;
  v15[2] = v28;
  v16 = (__m128i)GUID_6a8f7ff8_fa48_5c30_8f67_596a7954450c;
  v17 = (__m128i)GUID_32dc9fa4_7c38_5b0a_9567_96f86b0ad0ca;
  v18 = (__m128i)GUID_3378fb23_4fa0_5733_baf4_9ca67d699dae;
  v19 = (__m128i)GUID_0335354d_ea85_54c8_8e74_d15472daf5fa;
  v20 = (__m128i)GUID_203c1219_67ca_5325_a27e_39eb68557c68;
  v13 = 0;
  string = nullptr;
  v3 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &hstringHeader, &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3, v4, v5);
    JUMPOUT(0x14000997FLL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, &v13);
  if ( ActivationFactory < 0 )
  {
    v7 = v13;
    if ( v13 != 0 )
    {
      v13 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return (unsigned int)ActivationFactory;
  }
  v14[0] = 0;
  ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{248,{flat}}(v13, v15, v14);
  if ( ActivationFactory < 0 )
  {
    v9 = v14[0];
    if ( v14[0] != 0 )
    {
      v14[0] = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v13;
    if ( v13 != 0 )
    {
      v13 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (unsigned int)ActivationFactory;
  }
  v11 = v14[0];
  v14[0] = 0;
  *a2 = v11;
  v12 = v13;
  if ( v13 != 0 )
  {
    v13 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0;
}

// ==================== 0x140009988: Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Security::Isolation::VMNetworkInterface,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Security::Isolation::VMNetworkInterface *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Security::Isolation::VMNetworkInterface *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Security::Isolation::VMNetworkInterface *>,0>>(long (Windows::Foundation::Collections::Detail::IVectorStatics::*)(Windows::Foundation::Collections::Detail::ObjectVectorInfo const *,IInspectable * *),Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Security::Isolation::VMNetworkInterface *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Security::Isolation::VMNetworkInterface *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Security::Isolation::VMNetworkInterface *>,0> * *) ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Security::Isolation::VMNetworkInterface,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Security::Isolation::VMNetworkInterface *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Security::Isolation::VMNetworkInterface *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Security::Isolation::VMNetworkInterface *>,0>>(
        __int64 a1,
        _QWORD *a2)
{
  HRESULT v3; // eax
  int v4; // edx
  unsigned int v5; // r8d
  int ActivationFactory; // ebx
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v14[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v16; // [rsp+58h] [rbp-A8h]
  __m128i v17; // [rsp+68h] [rbp-98h]
  __m128i v18; // [rsp+78h] [rbp-88h]
  __m128i v19; // [rsp+88h] [rbp-78h]
  __m128i v20; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v23; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v25; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v26; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v27; // [rsp+110h] [rbp+10h] BYREF
  __int64 v28; // [rsp+128h] [rbp+28h]

  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25);
  v14[1] = L"Windows.Foundation.Collections.IIterator`1<Windows.Internal.Security.Isolation.VMNetworkInterface>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27);
  v15[0] = v24;
  v15[1] = v26;
  v15[2] = v28;
  v16 = (__m128i)GUID_590fa6f6_2a1f_5d35_bc17_3daac8c70986;
  v17 = (__m128i)GUID_a0a58b95_c420_565e_ba5a_11943f77b73c;
  v18 = (__m128i)GUID_2e32d399_3379_594c_a290_5be7daf2a6f3;
  v19 = (__m128i)GUID_d84e282f_b393_5251_8640_e40df61da442;
  v20 = (__m128i)GUID_5b052d84_ab4b_5ecd_892c_7011c33ee137;
  v13 = 0;
  string = nullptr;
  v3 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &hstringHeader, &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3, v4, v5);
    JUMPOUT(0x140009B83LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, &v13);
  if ( ActivationFactory < 0 )
  {
    v7 = v13;
    if ( v13 != 0 )
    {
      v13 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return (unsigned int)ActivationFactory;
  }
  v14[0] = 0;
  ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{248,{flat}}(v13, v15, v14);
  if ( ActivationFactory < 0 )
  {
    v9 = v14[0];
    if ( v14[0] != 0 )
    {
      v14[0] = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v13;
    if ( v13 != 0 )
    {
      v13 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (unsigned int)ActivationFactory;
  }
  v11 = v14[0];
  v14[0] = 0;
  *a2 = v11;
  v12 = v13;
  if ( v13 != 0 )
  {
    v13 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0;
}

