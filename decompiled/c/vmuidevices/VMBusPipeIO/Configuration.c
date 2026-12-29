// Binary: vmuidevices.dll
// Group:  VMBusPipeIO/Configuration.c
// Functions: 1

// ==================== 0x18005068c: VMBusPipeIO::Configuration::ApplyHostResourceProtectionPolicy(IVirtualDeviceRepository *,ISettingsStore *) ====================
// Hidden C++ exception states: #wind=4
bool __fastcall VMBusPipeIO::Configuration::ApplyHostResourceProtectionPolicy(
        VMBusPipeIO::Configuration *this,
        struct IVirtualDeviceRepository *a2,
        ISettingsStore *a3)
{
  bool v5; // di
  int v6; // eax
  int v7; // eax
  std::_String_val<struct std::_Simple_types<unsigned short>> *v9; // rax
  const unsigned __int16 *v10; // rax
  unsigned __int64 v11; // r8
  const unsigned __int16 *v12; // rax
  unsigned __int8 (__fastcall *v13)(_QWORD *, const unsigned __int16 *, __int64); // r9
  char v14; // si
  char v15; // si
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  const struct _tlgProvider_t *v18; // rcx
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-99h]
  __int64 v21; // [rsp+50h] [rbp-69h] BYREF
  char *v22; // [rsp+58h] [rbp-61h] BYREF
  char *v23; // [rsp+60h] [rbp-59h] BYREF
  char *v24; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-49h] BYREF
  struct _tlgProvider_t *v26; // [rsp+90h] [rbp-29h] BYREF
  __int64 v27; // [rsp+98h] [rbp-21h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD v29[6]; // [rsp+A8h] [rbp-11h] BYREF
  _BYTE v30[32]; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v5 = false;
  LODWORD(v26) = 0;
  v27 = 0;
  v6 = AutoCloseRepository::Open((AutoCloseRepository *)&v27, a2, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12B,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)(unsigned int)v6,
      v20);
  if ( (*(int (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, struct _tlgProvider_t **))(*(_QWORD *)a2 + 208LL))(
         a2,
         L"/host_resource_protection_enabled",
         &v26) >= 0 )
    v5 = (_DWORD)v26 != 0;
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v27);
  v7 = *((_DWORD *)this + 71);
  if ( v5 )
  {
    if ( (v7 & 4) != 0 )
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30,
        L"VirtualDevices\\");
      memset(v29, 0, sizeof(v29));
      Vml::VmMachineLocalSettingsStore::VmMachineLocalSettingsStore((Vml::VmMachineLocalSettingsStore *)v29);
      v28 = *((_QWORD *)this + 33);
      LODWORD(v26) = *((_DWORD *)this + 68);
      v9 = Vml::GuidToString(
             (std::_String_val<struct std::_Simple_types<unsigned short>> *)v25,
             (_GUID *)((char *)this + 56));
      v10 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v9);
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30,
        v10,
        v11);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
      v12 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v30);
      if ( v13(v29, v12, 131097) != 0 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD *, const unsigned __int16 *, __int64 *))(v29[0] + 48LL))(
                v29,
                L"PipeQosReceiveRate",
                &v28);
        v15 = (*(__int64 (__fastcall **)(_QWORD *, const unsigned __int16 *, struct _tlgProvider_t **))(v29[0] + 56LL))(
                v29,
                L"PipeQosReceiveDefaultCost",
                &v26)
            | v14;
        v18 = (const struct _tlgProvider_t *)(unsigned int)v26;
        v19 = v28;
        if ( (v28 == 0 || (_DWORD)v26 != 0) && v15 != 0 )
        {
          *((_QWORD *)this + 33) = v28;
          *((_DWORD *)this + 68) = (_DWORD)v18;
          if ( (unsigned int)dword_1800822F8 > 5 )
          {
            LODWORD(v27) = (_DWORD)v18;
            v21 = v19;
            v22 = (char *)this + 116;
            v23 = (char *)this + 100;
            v24 = (char *)this + 40;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              v18,
              &unk_180075B90,
              v16,
              v17,
              (const struct _tlgWrapperByRef<16> *)&v24,
              (const struct _tlgWrapperByRef<16> *)&v23,
              (const struct _tlgWrapperByRef<16> *)&v22,
              (const struct _tlgWrapperByVal<8> *)&v21,
              (const struct _tlgWrapperByVal<4> *)&v27);
          }
        }
      }
      Vml::VmMachineLocalSettingsStore::~VmMachineLocalSettingsStore((Vml::VmMachineLocalSettingsStore *)v29);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
    }
    return v5;
  }
  else
  {
    *((_DWORD *)this + 71) = v7 & 0xFFFFFFFB;
    return false;
  }
}

