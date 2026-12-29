// Binary: vmchipset.dll
// Group:  GuestEmulationDevice.c
// Functions: 14

// ==================== 0x1800639fc: GuestEmulationDevice::LogBootEvent(GuestEmulationTransport::Messages::EventLogId) ====================
void __fastcall GuestEmulationDevice::LogBootEvent(
        GuestEmulationDevice *this,
        GuestEmulationTransport::Messages::EventLogId a2)
{
  EVENT_DESCRIPTOR v7; // xmm0
  __int64 v8; // r8
  unsigned int v9; // edx
  const _GUID *v10; // r8
  int v11; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp-20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-18h] BYREF

  switch ( a2 )
  {
    case 1:
      v7 = (EVENT_DESCRIPTOR)MSVM_BOOT_RESULTS_SUCCESS;
      break;
    case 2:
      v7 = (EVENT_DESCRIPTOR)MSVM_BOOT_RESULTS_SUCCESS_SECURE_BOOT_FAILURES;
      break;
    case 3:
      v7 = MSVM_BOOT_RESULTS_FAILURE;
      break;
    case 4:
      v7 = (EVENT_DESCRIPTOR)MSVM_BOOT_RESULTS_FAILURE_SECURE_BOOT_FAILURES;
      break;
    case 5:
      v7 = (EVENT_DESCRIPTOR)MSVM_BOOT_RESULTS_FAILURE_NO_DEVICES;
      break;
    case 14:
      v7 = MSVM_BOOT_RESULTS_ATTEMPT;
      break;
    default:
      return;
  }
  v11 = 0;
  v12 = 0;
  EventDescriptor = v7;
  *((_DWORD *)this + 514) = v7.Id;
  v13 = (unsigned __int16 *)std::wstring::c_str((GuestEmulationDevice *)((char *)this + 32));
  v14 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v8 + 64));
  VmEventWrite<unsigned short const *,unsigned short const *,int,int>(
    &EventDescriptor,
    v9,
    v10,
    (const unsigned __int16 **)&v14,
    (const unsigned __int16 **)&v13,
    &v12,
    &v11);
}

// ==================== 0x180064a14: GuestEmulationDevice::OnBiosBootFinalizeRequest(GuestEmulationTransport::Messages::BIOS_BOOT_FINALIZE_REQUEST const &) ====================
__int64 __fastcall GuestEmulationDevice::OnBiosBootFinalizeRequest(
        GuestEmulationDevice *this,
        const struct GuestEmulationTransport::Messages::BIOS_BOOT_FINALIZE_REQUEST *a2)
{
  char v2; // bl
  unsigned int v4; // edi
  __int64 v5; // r8
  unsigned int v6; // edx
  __int64 v7; // r9
  unsigned __int64 v8; // r8
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int128 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h]
  _QWORD v14[6]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v15; // [rsp+80h] [rbp-80h] BYREF
  __int128 v16; // [rsp+88h] [rbp-78h] BYREF
  __int64 v17; // [rsp+98h] [rbp-68h]
  _QWORD v18[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-40h]
  __int64 v20; // [rsp+C8h] [rbp-38h]
  __int64 v21; // [rsp+D0h] [rbp-30h]
  __int64 v22; // [rsp+D8h] [rbp-28h]
  __m128i v23; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-10h]
  __int64 v25; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v26[248]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v27[192]; // [rsp+200h] [rbp+100h] BYREF

  v2 = *((_BYTE *)a2 + 4);
  memset(v14, 0, sizeof(v14));
  v12 = 0;
  v13 = 0;
  v4 = 0;
  v25 = 0;
  memset_0(v26, 0, 0x1B8u);
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 119) + 32LL))(*((_QWORD *)this + 119), &v12);
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 114) + 40LL))(*((_QWORD *)this + 114), v14);
  qmemcpy(v18, &v14[2], sizeof(v18));
  v19 = (_QWORD)v12 << 12;
  v20 = (*((_QWORD *)&v12 + 1) + 1LL) << 12;
  v21 = (_QWORD)v13 << 12;
  v22 = (*((_QWORD *)&v13 + 1) + 1LL) << 12;
  v23 = 0;
  v24 = 0;
  v16 = 0;
  v17 = 0;
  LOBYTE(v5) = v2;
  MtrrConfig::GetVariableMtrr(v18, &v16, v5);
  v6 = 0;
  v7 = v16;
  v8 = (__int64)(*((_QWORD *)&v16 + 1) - v16) >> 3;
  if ( v8 != 0 )
  {
    do
    {
      if ( v6 >= 0x1C )
        break;
      *(_QWORD *)&v26[16 * v6 - 8] = *(_QWORD *)(v7 + 8LL * v6);
      ++v6;
    }
    while ( v6 < v8 );
  }
  LOBYTE(v8) = 12;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned __int64, void *, _BYTE *))(**((_QWORD **)this + 121) + 40LL))(
         *((_QWORD *)this + 121),
         0,
         v8,
         &unk_1800C25A0,
         v27) >= 0 )
  {
    v15 = 0;
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 121) + 24LL))(*((_QWORD *)this + 121), &v15);
    if ( v15 != 0 )
    {
      do
      {
        LOBYTE(v9) = 28;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, void *, __int64 *))(**((_QWORD **)this + 121) + 32LL))(
          *((_QWORD *)this + 121),
          v4++,
          v9,
          &unk_1800C2560,
          &v25);
      }
      while ( v4 < v15 );
    }
  }
  v15 = 197377;
  v10 = VMBusPipeIO::PipeSendMessage((GuestEmulationDevice *)((char *)this + 1280), &v15, 4u);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v16);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v23);
  return v10;
}

// ==================== 0x180065934: GuestEmulationDevice::OnGuestStateProtectionByIdRequest(GuestEmulationTransport::Messages::GUEST_STATE_PROTECTION_BY_ID_REQUEST const &) ====================
__int64 __fastcall GuestEmulationDevice::OnGuestStateProtectionByIdRequest(
        GuestEmulationDevice *this,
        const struct GuestEmulationTransport::Messages::GUEST_STATE_PROTECTION_BY_ID_REQUEST *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+30h] [rbp-19h] BYREF
  __int64 v6; // [rsp+38h] [rbp-11h] BYREF
  __int64 v7; // [rsp+40h] [rbp-9h] BYREF
  _BYTE v8[64]; // [rsp+48h] [rbp-1h] BYREF
  int v9; // [rsp+88h] [rbp+3Fh]

  v7 = 590593;
  memset_0(v8, 0, sizeof(v8));
  v9 = 2;
  v5 = 64;
  v6 = 0;
  if ( (unsigned int)Vml::VmRegistryKey::Open(
                       (Vml::VmRegistryKey *)&v6,
                       HKEY_LOCAL_MACHINE,
                       L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
                       0x20019u) != 0
    && Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&v6, L"GspSeedData", 3u, v8, &v5) != 0 )
  {
    HIDWORD(v7) = v5;
    v9 = 0;
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(57344) != 0 )
  {
    VmlDebugTrace(57344, L"GspSeedData not set.\n");
  }
  v3 = VMBusPipeIO::PipeSendMessage((GuestEmulationDevice *)((char *)this + 1280), &v7, 0x4Cu);
  Vml::VmRegistryKey::Close((Vml::VmRegistryKey *)&v6);
  return v3;
}

// ==================== 0x1800678ac: GuestEmulationDevice::OnRestoreManagementVtlStateCompleteNotification(GuestEmulationTransport::Messages::RESTORE_GUEST_VTL2_STATE_HOST_NOTIFICATION const &) ====================
__int64 __fastcall GuestEmulationDevice::OnRestoreManagementVtlStateCompleteNotification(
        GuestEmulationDevice *this,
        const struct GuestEmulationTransport::Messages::RESTORE_GUEST_VTL2_STATE_HOST_NOTIFICATION *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  unsigned int v5; // edi
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const char *v9; // rax
  void *v10; // rdx
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  __int64 v14; // rax
  struct _tlgWrapSz<unsigned short> *v16; // [rsp+28h] [rbp-21h]
  __int16 v17; // [rsp+40h] [rbp-9h] BYREF
  const char *v18; // [rsp+48h] [rbp-1h] BYREF
  const unsigned __int16 *v19; // [rsp+50h] [rbp+7h] BYREF
  const unsigned __int16 *v20; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v21[32]; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = (GuestEmulationDevice *)((char *)this + 2352);
  std::_Mutex_base::lock((GuestEmulationDevice *)((char *)this + 2352));
  if ( *((_DWORD *)this + 596) == 1 )
  {
    v5 = 0x80070149;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC60,
      (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
      (const char *)0x80070149LL,
      (int)"Received a restore management VTL state notification while a save was in progress!",
      (const char *)v16);
  }
  else if ( *((_WORD *)a2 + 2) < 2u )
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
      &aReceivedRestor[*((unsigned __int16 *)a2 + 2)]);
    if ( CallbackContext > 4u )
    {
      v17 = *((_WORD *)a2 + 2);
      v20 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
      v19 = std::wstring::c_str((GuestEmulationDevice *)((char *)this + 64));
      v18 = (char *)this + 96;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>>(
        v11,
        &unk_1800E46D8,
        v12,
        v13,
        (const struct _tlgWrapperByRef<16> *)&v18,
        (const struct _tlgWrapSz<unsigned short> *)&v19,
        (const struct _tlgWrapSz<unsigned short> *)&v20,
        (const struct _tlgWrapperByVal<2> *)&v17);
    }
    *((_DWORD *)this + 608) = *((_WORD *)a2 + 2) != 0 ? 0x80004005 : 0;
    if ( *((_DWORD *)this + 596) == 2 )
      wil::details::SetEvent(*((wil::details **)this + 299), v10);
    v14 = *((_QWORD *)this + 301);
    if ( v14 != *((_QWORD *)this + 302) )
      *((_QWORD *)this + 302) = v14;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
    v5 = 0;
  }
  else
  {
    std::string::string(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
      &aReceivedAnInva[*((unsigned __int16 *)a2 + 2)]);
    if ( CallbackContext > 2u )
    {
      v17 = *((_WORD *)a2 + 2);
      v18 = std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)v21);
      v19 = std::wstring::c_str((GuestEmulationDevice *)((char *)this + 64));
      v20 = (const unsigned __int16 *)((char *)this + 96);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<2>>(
        v6,
        &unk_1800E4A50,
        v7,
        v8,
        (const struct _tlgWrapperByRef<16> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v19,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<2> *)&v17);
    }
    v9 = std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)v21);
    v5 = 0xC0370801;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC90,
      (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
      (const char *)0xC0370801LL,
      (int)"%hs",
      v9);
    std::string::_Tidy_deallocate((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  }
  Mtx_unlock(v4);
  return v5;
}

// ==================== 0x180067aec: GuestEmulationDevice::OnRestoreManagementVtlStateRequest(GuestEmulationTransport::Messages::RESTORE_GUEST_VTL2_STATE_REQUEST const &) ====================
__int64 __fastcall GuestEmulationDevice::OnRestoreManagementVtlStateRequest(
        GuestEmulationDevice *this,
        const struct GuestEmulationTransport::Messages::RESTORE_GUEST_VTL2_STATE_REQUEST *a2)
{
  unsigned int v4; // ebx
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  char *v8; // rbx
  char *v9; // rax
  size_t v10; // r14
  __int16 v11; // r12
  char *v12; // rdi
  _WORD *v13; // rax
  int v14; // eax
  int v17; // [rsp+28h] [rbp-49h]
  struct _tlgWrapSz<unsigned short> *v18; // [rsp+30h] [rbp-41h]
  __int16 v19; // [rsp+48h] [rbp-29h] BYREF
  char *v20; // [rsp+50h] [rbp-21h] BYREF
  const char *v21; // [rsp+58h] [rbp-19h] BYREF
  __int64 v22; // [rsp+60h] [rbp-11h] BYREF
  void *v23[2]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v24; // [rsp+80h] [rbp+Fh]
  void *v25[2]; // [rsp+88h] [rbp+17h] BYREF
  __int64 v26; // [rsp+98h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( GuestEmulationDevice::GetCurrentExclusiveGedOperation(this) == 1 )
  {
    v4 = 0xC0370806;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xDEC,
      (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
      (const char *)0xC0370806LL,
      (int)"Received a restore state request message while a save was in progress!",
      (const char *)v18);
  }
  else
  {
    if ( CallbackContext > 5u )
    {
      v19 = *((_WORD *)a2 + 2);
      v21 = "Received request to restore guest management VTL state";
      v22 = (__int64)std::wstring::c_str((GuestEmulationDevice *)((char *)this + 64));
      v20 = (char *)this + 96;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<2>>(
        v5,
        &unk_1800E4E54,
        v6,
        v7,
        (const struct _tlgWrapperByRef<16> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<2> *)&v19);
    }
    v22 = 1377025;
    v8 = *((char **)this + 301);
    while ( 1 )
    {
      v9 = *((char **)this + 302);
      if ( v8 == v9 )
        break;
      v10 = v9 - v8;
      if ( (unsigned __int64)(v9 - v8) > 0x2000 )
        v10 = 0x2000;
      HIDWORD(v22) = v10;
      if ( &v8[v10] >= v9 )
        v11 = 0;
      else
        v11 = 2;
      *(__m128i *)v23 = 0;
      v24 = 0;
      if ( v10 != -10 )
      {
        std::vector<unsigned char>::_Buy_nonzero(
          (std::vector<unsigned char, class std::allocator<unsigned char>> *)v23,
          v10 + 10);
        v12 = (char *)v23[0];
        memset_0(v23[0], 0, v10 + 10);
        v23[1] = &v12[v10 + 10];
        v20 = nullptr;
        std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>((std::_Tidy_guard<class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v20);
      }
      v13 = v23[0];
      *(_QWORD *)v23[0] = v22;
      v13[4] = v11;
      memmove_0((char *)v23[0] + 10, v8, v10);
      std::queue<std::vector<enum gsl::byte>>::push(
        (GuestEmulationDevice *)((char *)this + 2440),
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v23);
      v8 += v10;
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v23);
    }
    *(_OWORD *)v25 = 0;
    v26 = 0;
    std::vector<enum gsl::byte>::vector<enum gsl::byte>(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v25,
      *(const std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> **)(*((_QWORD *)this + 306)
                                                                                  + 8
                                                                                  * (*((_QWORD *)this + 308)
                                                                                   & (*((_QWORD *)this + 307) - 1LL))));
    v14 = VMBusPipeIO::PipeSendMessage(
            (GuestEmulationDevice *)((char *)this + 1280),
            v25[0],
            LODWORD(v25[1]) - LODWORD(v25[0]));
    v4 = v14;
    if ( v14 >= 0 )
    {
      std::vector<unsigned char>::_Tidy(*(std::vector<unsigned char, class std::allocator<unsigned char>> **)(*((_QWORD *)this + 306) + 8 * (*((_QWORD *)this + 308) & (*((_QWORD *)this + 307) - 1LL))));
      if ( (*((_QWORD *)this + 309))-- == 1 )
        *((_QWORD *)this + 308) = 0;
      else
        ++*((_QWORD *)this + 308);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE15,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v14,
        v17);
    }
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v25);
  }
  return v4;
}

// ==================== 0x180068728: GuestEmulationDevice::OnVmgsFlushRequest(GuestEmulationTransport::Messages::VMGS_FLUSH_REQUEST const &) ====================
__int64 __fastcall GuestEmulationDevice::OnVmgsFlushRequest(
        GuestEmulationDevice *this,
        const struct GuestEmulationTransport::Messages::VMGS_FLUSH_REQUEST *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  _DWORD v6[2]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 118);
  v6[0] = 459521;
  v4 = (*(__int64 (__fastcall **)(__int64, const struct GuestEmulationTransport::Messages::VMGS_FLUSH_REQUEST *))(*(_QWORD *)v3 + 48LL))(
         v3,
         a2);
  v6[1] = `anonymous namespace'::HResultToVmgsIoStatus(v4);
  return VMBusPipeIO::PipeSendMessage((GuestEmulationDevice *)((char *)this + 1280), v6, 8u);
}

// ==================== 0x180068798: GuestEmulationDevice::OnVmgsGetDeviceInfoRequest(GuestEmulationTransport::Messages::VMGS_GET_DEVICE_INFO_REQUEST const &) ====================
__int64 __fastcall GuestEmulationDevice::OnVmgsGetDeviceInfoRequest(
        GuestEmulationDevice *this,
        const struct GuestEmulationTransport::Messages::VMGS_GET_DEVICE_INFO_REQUEST *a2)
{
  int v3; // eax
  _WORD v5[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v6; // [rsp+34h] [rbp-2Ch] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp-10h] BYREF

  v9 = 0;
  v5[0] = 0;
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _WORD *, __int16 *))(**((_QWORD **)this + 118) + 24LL))(
         *((_QWORD *)this + 118),
         &v9,
         v5,
         &v6);
  v7[0] = 262913;
  v8 = 0;
  if ( v3 >= 0 )
  {
    *(_QWORD *)&v8 = v9;
    WORD4(v8) = v5[0];
    WORD5(v8) = v6;
    HIDWORD(v8) = 0x2000;
  }
  v7[1] = `anonymous namespace'::HResultToVmgsIoStatus(v3);
  return VMBusPipeIO::PipeSendMessage((GuestEmulationDevice *)((char *)this + 1280), v7, 0x18u);
}

// ==================== 0x180068860: GuestEmulationDevice::OnVmgsReadRequest(GuestEmulationTransport::Messages::VMGS_READ_REQUEST const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestEmulationDevice::OnVmgsReadRequest(
        GuestEmulationDevice *this,
        const struct GuestEmulationTransport::Messages::VMGS_READ_REQUEST *a2,
        const struct std::allocator<enum gsl::byte> *a3)
{
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, _QWORD, __int64, int *); // r14
  gsl *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned int v9; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+40h] [rbp-78h] BYREF
  _DWORD v14[2]; // [rsp+48h] [rbp-70h] BYREF
  __m128i v15; // [rsp+50h] [rbp-68h] BYREF
  __m128i v16; // [rsp+60h] [rbp-58h] BYREF
  void *v17[2]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v18[24]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    memset(v18, 0, sizeof(v18));
    std::vector<enum gsl::byte>::vector<enum gsl::byte>(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v18,
      0x2008u,
      a3);
    *(_OWORD *)v17 = 0;
    gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
      (gsl::span<enum gsl::byte, -1> *)v17,
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v18);
    v16 = 0;
    gsl::span<enum gsl::byte,-1>::make_subspan(v17, &v16, 0, 8);
    v15 = 0;
    gsl::span<enum gsl::byte,-1>::make_subspan(v17, &v15, 8, 0x2000);
    v13 = 0;
    v5 = *((_QWORD *)this + 118);
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)v5 + 32LL);
    v7 = (gsl *)gsl::span<unsigned char,-1>::size_bytes((gsl::span<unsigned char, -1> *)&v15);
    v9 = gsl::narrow<unsigned int,unsigned __int64,0>(v7, v8);
    v10 = v6(v5, *((_QWORD *)a2 + 1), *((unsigned int *)a2 + 4), v9, v15.m128i_i64[1], &v13);
    v14[0] = 328449;
    v14[1] = `anonymous namespace'::HResultToVmgsIoStatus(v10);
    v15 = v16;
    v16.m128i_i64[0] = 8;
    v16.m128i_i64[1] = (__int64)v14;
    gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v16, &v15);
    LODWORD(a2) = VMBusPipeIO::PipeSendMessage((GuestEmulationDevice *)((char *)this + 1280), v17[1], v13 + 8);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v18);
    result = (unsigned int)a2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x104A,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x180069840: GuestEmulationDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall GuestEmulationDevice::PowerOnRestore(
        GuestEmulationDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  VirtualDeviceBaseLegacy::PowerOnCold(this, (VDEVStateFlags)a2);
  v6 = GuestEmulationDevice::PowerOn((GuestEmulationDevice *)((char *)this - 24), a2, true, a3);
  try
  {
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x340,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v6,
        v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x344,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
                           v7);
  }
  return result;
}

// ==================== 0x180069c50: GuestEmulationDevice::RestoreManagementVtlState(ICancellationToken *) ====================
__int64 __fastcall GuestEmulationDevice::RestoreManagementVtlState(
        GuestEmulationDevice *this,
        struct ICancellationToken *a2)
{
  return GuestEmulationDevice::WaitForManagementVtlStateRestore((GuestEmulationDevice *)((char *)this - 1048), a2);
}

// ==================== 0x180069e00: GuestEmulationDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall GuestEmulationDevice::Save(
        GuestEmulationDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  return GuestEmulationDevice::SaveReservedResources(this, a2);
}

// ==================== 0x180069e40: GuestEmulationDevice::SaveManagementVtlState(_GUID const &,ushort,ICancellationToken *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GuestEmulationDevice::SaveManagementVtlState(
        GuestEmulationDevice *this,
        __m128i *a2,
        __int16 a3,
        struct ICancellationToken *a4)
{
  GuestEmulationDevice *v8; // rbx
  __int64 v9; // rax
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  int v13; // eax
  unsigned int v14; // esi
  const char *v15; // r9
  __int64 result; // rax
  int v17; // eax
  unsigned int v18; // esi
  int v19; // eax
  unsigned int v20; // esi
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  const _GUID *v23; // r8
  const _GUID *v24; // r9
  const _GUID *v25; // r8
  const _GUID *v26; // r9
  int v27; // [rsp+20h] [rbp-C8h]
  struct _tlgWrapSz<unsigned short> *v28; // [rsp+28h] [rbp-C0h]
  __int16 v29; // [rsp+40h] [rbp-A8h] BYREF
  const unsigned __int16 *v30; // [rsp+48h] [rbp-A0h] BYREF
  _QWORD v31[2]; // [rsp+50h] [rbp-98h] BYREF
  char v32; // [rsp+60h] [rbp-88h]
  int v33; // [rsp+68h] [rbp-80h] BYREF
  __m128i *v34; // [rsp+70h] [rbp-78h] BYREF
  __int128 v35; // [rsp+78h] [rbp-70h] BYREF
  int v36; // [rsp+88h] [rbp-60h] BYREF
  __m128i v37; // [rsp+8Ch] [rbp-5Ch]
  __int64 v38; // [rsp+9Ch] [rbp-4Ch]
  __int16 v39; // [rsp+A4h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v8 = (GuestEmulationDevice *)((char *)this - 1048);
    GuestEmulationDevice::StartExclusiveGedOperation(
      (GuestEmulationDevice *)((char *)this - 1048),
      (GuestEmulationDevice::ExclusiveGedOperation)1);
    v31[1] = v8;
    v32 = 1;
    v9 = *((_QWORD *)this + 170);
    if ( v9 != *((_QWORD *)this + 171) )
      *((_QWORD *)this + 171) = v9;
    if ( CallbackContext > 4u )
    {
      v29 = a3;
      v34 = a2;
      v30 = std::wstring::c_str((GuestEmulationDevice *)((char *)this - 984));
      v31[0] = (char *)this - 952;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>>(
        v10,
        &unk_1800E4606,
        v11,
        v12,
        (const struct _tlgWrapperByRef<16> *)v31,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByRef<16> *)&v34,
        (const struct _tlgWrapperByVal<2> *)&v29);
    }
    v13 = GuestEmulationDevice::EnsureProtocolVersion(v8, 0x40000u, L"SaveManagementVtlState", a4);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v36 = 132097;
      v37 = *a2;
      v38 = 0;
      v39 = a3;
      GuestEmulationLog::EnableQosExemption(*((GuestEmulationLog **)this + 203));
      v33 = 0;
      v17 = (*(__int64 (__fastcall **)(struct ICancellationToken *, int *))(*(_QWORD *)a4 + 32LL))(a4, &v33);
      v18 = v17;
      if ( v17 >= 0 )
      {
        if ( v33 != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5B4,
            (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
            (const char *)0x800704C7LL,
            v27);
          GuestEmulationDevice::EndExclusiveGedOperation(v8, (GuestEmulationDevice::ExclusiveGedOperation)1);
          result = 2147943623LL;
        }
        else
        {
          v35 = 0;
          Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v35, (GuestEmulationDevice *)((char *)this - 888));
          *((_QWORD *)this + 66) = 0;
          v19 = VMBusPipeIO::PipeSendMessage((GuestEmulationDevice *)((char *)this + 232), &v36, 0x1Eu);
          v20 = v19;
          if ( v19 >= 0 )
          {
            Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v35);
            LODWORD(v34) = 1311489;
            if ( GuestEmulationDevice::WaitForEventOrCancel(v8, *((void **)this + 168), a4) )
            {
              if ( *((_DWORD *)this + 346) != 0 )
              {
                if ( CallbackContext > 2u )
                {
                  v31[0] = L"Save management VTL state failed!";
                  v30 = std::wstring::c_str((GuestEmulationDevice *)((char *)this - 984));
                  v34 = (__m128i *)((char *)this - 952);
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                    (const struct _tlgProvider_t *)&CallbackContext,
                    &unk_1800E41B4,
                    v21,
                    v22,
                    (const struct _tlgWrapperByRef<16> *)&v34,
                    (const struct _tlgWrapSz<unsigned short> *)&v30,
                    (const struct _tlgWrapSz<unsigned short> *)v31);
                }
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0x5DC,
                  (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
                  (const char *)0xC0370802LL,
                  (int)"Save management VTL state failed!",
                  (const char *)v28);
                GuestEmulationDevice::EndExclusiveGedOperation(v8, (GuestEmulationDevice::ExclusiveGedOperation)1);
                result = 3224832002LL;
              }
              else
              {
                if ( CallbackContext > 4u )
                {
                  v31[0] = L"Save management VTL state succeeded.";
                  v30 = std::wstring::c_str((GuestEmulationDevice *)((char *)this - 984));
                  *(_QWORD *)&v35 = (char *)this - 952;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                    (const struct _tlgProvider_t *)&CallbackContext,
                    &unk_1800E4CF2,
                    v23,
                    v24,
                    (const struct _tlgWrapperByRef<16> *)&v35,
                    (const struct _tlgWrapSz<unsigned short> *)&v30,
                    (const struct _tlgWrapSz<unsigned short> *)v31);
                }
                WORD2(v34) = 0;
                v35 = 0;
                Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v35, (GuestEmulationDevice *)((char *)this - 888));
                VMBusPipeIO::PipeSendMessage((GuestEmulationDevice *)((char *)this + 232), &v34, 6u);
                Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v35);
                GuestEmulationDevice::EndExclusiveGedOperation(v8, (GuestEmulationDevice::ExclusiveGedOperation)1);
                result = 0;
              }
            }
            else
            {
              if ( CallbackContext > 2u )
              {
                *(_QWORD *)&v35 = L"Cancelled waiting for result of management VTL state! VM will need to be reset";
                v31[0] = std::wstring::c_str((GuestEmulationDevice *)((char *)this - 984));
                v30 = (const unsigned __int16 *)((char *)this - 952);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                  (const struct _tlgProvider_t *)&CallbackContext,
                  &unk_1800E41B4,
                  v25,
                  v26,
                  (const struct _tlgWrapperByRef<16> *)&v30,
                  (const struct _tlgWrapSz<unsigned short> *)v31,
                  (const struct _tlgWrapSz<unsigned short> *)&v35);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x5FE,
                (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
                (const char *)0x80004004LL,
                v27);
              GuestEmulationDevice::EndExclusiveGedOperation(v8, (GuestEmulationDevice::ExclusiveGedOperation)1);
              result = 2147500036LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5BA,
              (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
              (const char *)(unsigned int)v19,
              v27);
            Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v35);
            GuestEmulationDevice::EndExclusiveGedOperation(v8, (GuestEmulationDevice::ExclusiveGedOperation)1);
            result = v20;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5B3,
          (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
          (const char *)(unsigned int)v17,
          v27);
        GuestEmulationDevice::EndExclusiveGedOperation(v8, (GuestEmulationDevice::ExclusiveGedOperation)1);
        result = v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A6,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v13,
        v27);
      GuestEmulationDevice::EndExclusiveGedOperation(v8, (GuestEmulationDevice::ExclusiveGedOperation)1);
      result = v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x60D,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
                           v15);
  }
  return result;
}

// ==================== 0x18006a300: GuestEmulationDevice::SaveReservedResources(IVirtualDeviceRepository *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall GuestEmulationDevice::SaveReservedResources(
        GuestEmulationDevice *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        int a4)
{
  int v6; // eax
  int v7; // eax
  unsigned int ProtocolVersion; // eax
  int v9; // eax
  int v10; // eax
  void *v11; // rdx
  __int64 (__fastcall *v12)(struct IVirtualDeviceRepository *, const wchar_t *, bool); // rbx
  bool is_signaled; // al
  int v14; // eax
  __int64 (__fastcall *v15)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD, _QWORD); // rbx
  unsigned int v16; // eax
  int v17; // eax
  GuestEmulationDevice *v18; // rbx
  int v19; // eax
  GuestEmulationDevice *v20; // rax
  int v21; // eax
  int v22; // eax
  const char *v23; // r9
  __int64 result; // rax
  int v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+30h] [rbp-38h] BYREF
  __int128 v27; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v26 = 0;
  try
  {
    v6 = AutoCloseRepository::Open((AutoCloseRepository *)&v26, a2, 1, a4);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2E6,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v6,
        v25);
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 256);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2E8,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v7,
        v25);
    v27 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v27, (GuestEmulationDevice *)((char *)this + 136));
    ProtocolVersion = GuestEmulationDevice::GetProtocolVersion((GuestEmulationDevice *)((char *)this - 24));
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 256LL))(
           a2,
           L"GuestEmulationDeviceProtocolVersion",
           ProtocolVersion);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2F1,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v9,
        v25);
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 264LL))(
            a2,
            L"GuestEmulationDeviceExemptReceiveCount",
            *((_QWORD *)this + 194));
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2F5,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v10,
        v25);
    v12 = *(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, bool))(*(_QWORD *)a2 + 272LL);
    is_signaled = wil::event_is_signaled(*((HANDLE *)this + 315), v11);
    v14 = v12(a2, L"GuestEmulationDeviceVtl0Started", is_signaled);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2F9,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v14,
        v25);
    if ( *((_WORD *)this + 604) != 0 )
    {
      v15 = *(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)a2 + 232LL);
      v16 = gsl::span<unsigned char,-1>::size_bytes((GuestEmulationDevice *)((char *)this + 1192));
      v17 = v15(a2, L"GuestEmulationDeviceDelegateData", *((_QWORD *)this + 150), v16);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x302,
          (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
          (const char *)(unsigned int)v17,
          v25);
    }
    v18 = (GuestEmulationDevice *)((char *)this + 4208);
    if ( *((_QWORD *)this + 526) != 0 )
    {
      v19 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *))(*(_QWORD *)a2 + 264LL))(
              a2,
              L"GuestEmulationDeviceRamGpaRangeMetadataCounter");
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x309,
          (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
          (const char *)(unsigned int)v19,
          v25);
      v20 = (GuestEmulationDevice *)((char *)this + 2928);
      if ( (GuestEmulationDevice *)((char *)this + 2928) != v18 )
      {
        while ( *((_DWORD *)v20 + 8) == 0 )
        {
          v20 = (GuestEmulationDevice *)((char *)v20 + 40);
          if ( v20 == v18 )
            goto LABEL_14;
        }
        v22 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 232LL))(
                a2,
                L"GuestEmulationDeviceRamGpaRangeMetadata",
                (char *)this + 2928,
                1280);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x314,
            (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
            (const char *)(unsigned int)v22,
            v25);
      }
    }
LABEL_14:
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v27);
    v21 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x319,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v21,
        v25);
    AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v26);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31D,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
                           v23);
  }
  return result;
}

// ==================== 0x18006b36c: GuestEmulationDevice::WaitForManagementVtlStateRestore(ICancellationToken *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GuestEmulationDevice::WaitForManagementVtlStateRestore(void **this, struct ICancellationToken *a2)
{
  __int64 result; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  int v7; // eax
  unsigned int v8; // esi
  const char *v9; // r9
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  int v19; // [rsp+20h] [rbp-48h]
  struct _tlgWrapSz<unsigned short> *v20; // [rsp+28h] [rbp-40h]
  void **v21; // [rsp+40h] [rbp-28h] BYREF
  char v22; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const wchar_t *v24; // [rsp+78h] [rbp+10h] BYREF
  const wchar_t *v25; // [rsp+80h] [rbp+18h] BYREF
  const unsigned __int16 *v26; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x636,
      (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
      (const char *)0x80004003LL,
      v19);
    return 2147500035LL;
  }
  try
  {
    GuestEmulationDevice::StartExclusiveGedOperation(
      (GuestEmulationDevice *)this,
      (GuestEmulationDevice::ExclusiveGedOperation)2);
    v21 = this;
    v22 = 1;
    if ( CallbackContext > 4u )
    {
      v24 = L"Received call to wait for restore of management VTL state.";
      v25 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8));
      v26 = (const unsigned __int16 *)(this + 12);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        (const struct _tlgProvider_t *)&CallbackContext,
        &unk_1800E3F6A,
        v5,
        v6,
        (const struct _tlgWrapperByRef<16> *)&v26,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v24);
    }
    v7 = GuestEmulationDevice::EnsureProtocolVersion(
           (GuestEmulationDevice *)this,
           0x40000u,
           L"WaitForManagementVtlStateRestore",
           a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( *(this + 301) == *(this + 302) )
      {
        if ( CallbackContext > 4u )
        {
          v24 = L"No saved state present when waiting for management VTL restore, returning success on assumption that man"
                 "agement VTL is already running.";
          v25 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8));
          v26 = (const unsigned __int16 *)(this + 12);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
            (const struct _tlgProvider_t *)&CallbackContext,
            &unk_1800E3F6A,
            v10,
            v11,
            (const struct _tlgWrapperByRef<16> *)&v26,
            (const struct _tlgWrapSz<unsigned short> *)&v25,
            (const struct _tlgWrapSz<unsigned short> *)&v24);
        }
      }
      else
      {
        if ( !GuestEmulationDevice::WaitForEventOrCancel((GuestEmulationDevice *)this, *(this + 299), a2) )
        {
          if ( CallbackContext > 2u )
          {
            v24 = L"Cancelled waiting for restore of management VTL state! VM will need to be reset";
            v25 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8));
            v26 = (const unsigned __int16 *)(this + 12);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
              (const struct _tlgProvider_t *)&CallbackContext,
              &unk_1800E4940,
              v17,
              v18,
              (const struct _tlgWrapperByRef<16> *)&v26,
              (const struct _tlgWrapSz<unsigned short> *)&v25,
              (const struct _tlgWrapSz<unsigned short> *)&v24);
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x6AF,
            (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
            (const char *)0x80004004LL,
            (int)"WaitForManagementVtlStateRestore cancelled!",
            (const char *)v20);
          GuestEmulationDevice::EndExclusiveGedOperation(
            (GuestEmulationDevice *)this,
            (GuestEmulationDevice::ExclusiveGedOperation)2);
          return 2147500036LL;
        }
        if ( *((_DWORD *)this + 608) != 0 )
        {
          if ( CallbackContext > 2u )
          {
            LOWORD(v24) = *((_WORD *)this + 1216);
            v25 = L"Management VTL state restore failed!";
            v26 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8));
            v21 = this + 12;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>>(
              v12,
              &unk_1800E45A1,
              v13,
              v14,
              (const struct _tlgWrapperByRef<16> *)&v21,
              (const struct _tlgWrapSz<unsigned short> *)&v26,
              (const struct _tlgWrapSz<unsigned short> *)&v25,
              (const struct _tlgWrapperByVal<2> *)&v24);
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x68B,
            (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
            (const char *)0xC0370803LL,
            (int)"Restore management VTL state failed!",
            (const char *)v20);
          GuestEmulationDevice::EndExclusiveGedOperation(
            (GuestEmulationDevice *)this,
            (GuestEmulationDevice::ExclusiveGedOperation)2);
          return 3224832003LL;
        }
        if ( CallbackContext > 4u )
        {
          v24 = L"Management VTL state restore succeeded.";
          v25 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8));
          v26 = (const unsigned __int16 *)(this + 12);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
            (const struct _tlgProvider_t *)&CallbackContext,
            &unk_1800E3F6A,
            v15,
            v16,
            (const struct _tlgWrapperByRef<16> *)&v26,
            (const struct _tlgWrapSz<unsigned short> *)&v25,
            (const struct _tlgWrapSz<unsigned short> *)&v24);
        }
      }
      GuestEmulationDevice::EndExclusiveGedOperation(
        (GuestEmulationDevice *)this,
        (GuestEmulationDevice::ExclusiveGedOperation)2);
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64A,
        (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
        (const char *)(unsigned int)v7,
        v19);
      GuestEmulationDevice::EndExclusiveGedOperation(
        (GuestEmulationDevice *)this,
        (GuestEmulationDevice::ExclusiveGedOperation)2);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6B2,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\emulation\\guestemulationdevice.cpp",
                           v9);
  }
  return result;
}

