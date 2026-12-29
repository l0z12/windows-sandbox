// Binary: containerdevicemanagement.dll
// Group:  Container/DynamicDeviceManagement.c
// Functions: 3

// ==================== 0x180008070: Container::DynamicDeviceManagement::DefaultEventCallback(HCMNOTIFICATION__ *,void *,_CM_NOTIFY_ACTION,_CM_NOTIFY_EVENT_DATA *,ulong) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::DynamicDeviceManagement::DefaultEventCallback(
        Container::DynamicDeviceManagement *this,
        struct HCMNOTIFICATION__ *a2,
        void *a3,
        __int64 a4)
{
  int v5; // ebx
  const unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r8
  _DWORD *v9; // rax
  void *v10; // r9
  HCS_OPERATION v11; // rdx
  HRESULT v12; // eax
  const char *v13; // r9
  int v15; // [rsp+20h] [rbp-168h]
  _QWORD v16[2]; // [rsp+28h] [rbp-160h] BYREF
  __m128i v17; // [rsp+38h] [rbp-150h]
  __m128i v18; // [rsp+48h] [rbp-140h]
  bool (__fastcall **v19)(Marshal::Details *__hidden, struct Marshal::JsonWriter *, const void *, const struct Marshal::MarshalContext *); // [rsp+58h] [rbp-130h]
  int v20; // [rsp+60h] [rbp-128h]
  __int128 v21; // [rsp+68h] [rbp-120h] BYREF
  __int128 v22; // [rsp+78h] [rbp-110h]
  HCS_OPERATION operation[5]; // [rsp+88h] [rbp-100h] BYREF
  _QWORD v24[4]; // [rsp+B0h] [rbp-D8h] BYREF
  BOOL v25; // [rsp+D0h] [rbp-B8h]
  __int64 v26; // [rsp+D8h] [rbp-B0h] BYREF
  __m128i v27; // [rsp+E0h] [rbp-A8h]
  __m128i v28; // [rsp+F0h] [rbp-98h]
  __m128i v29; // [rsp+100h] [rbp-88h]
  int v30; // [rsp+110h] [rbp-78h]
  __int64 v31; // [rsp+118h] [rbp-70h] BYREF
  __m128i v32; // [rsp+120h] [rbp-68h]
  __m128i v33; // [rsp+130h] [rbp-58h]
  __m128i v34; // [rsp+140h] [rbp-48h]
  int v35; // [rsp+150h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v5 = (int)a3;
  if ( (unsigned int)a3 <= 1 )
  {
    memset(v24, 0, 24);
    v24[3] = 7;
    LOWORD(v24[0]) = 0;
    v25 = false;
    memset_0(&v26, 0, 0x40u);
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    memset_0(&v31, 0, 0x40u);
    try
    {
      v31 = 0;
      v32 = 0;
      v33 = 0;
      v34 = 0;
      v35 = 0;
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
        L"Container/Devices/Generic");
      v7 = (const unsigned __int16 *)(a4 + 24);
      v21 = 0;
      v22 = 0u;
      v8 = -1;
      do
        ++v8;
      while ( v7[v8] != 0 );
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21,
        v7,
        v8);
      v9 = operator new(0x30u);
      v9[2] = 1;
      v9[3] = 1;
      *(_QWORD *)v9 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
      *((_OWORD *)v9 + 1) = v21;
      *((_OWORD *)v9 + 2) = v22;
      *(_QWORD *)&v22 = 0;
      *((_QWORD *)&v22 + 1) = 7;
      LOWORD(v21) = 0;
      v16[0] = v9 + 4;
      v16[1] = v9;
      v17 = 0;
      v18 = 0;
      v19 = &Marshal::Details::JsonTypeInfo<std::wstring,>::Value;
      v20 = 0;
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
        (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v26,
        (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v16);
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v16);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
      v25 = v5 != 0;
      Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(operation, v24);
      v11 = (HCS_OPERATION)operation;
      if ( operation[3] > (HCS_OPERATION)7 )
        v11 = operation[0];
      v12 = HcsModifyComputeSystem((HCS_SYSTEM)a2, v11, nullptr, v10);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x56,
          (unsigned int)"onecore\\base\\gendrv\\silos\\device\\dynamic\\dynamicdevicemanagement.cpp",
          (const char *)(unsigned int)v12,
          v15);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)operation);
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v31);
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v26);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x59,
        (unsigned int)"onecore\\base\\gendrv\\silos\\device\\dynamic\\dynamicdevicemanagement.cpp",
        v13);
    }
  }
  return 0;
}

// ==================== 0x18000b720: Container::DynamicDeviceManagement::RegisterComputeSystem(Container::DynamicDeviceManagement::DEVICE_STATE__ * *,ushort const *,void *,ulong (*)(HCMNOTIFICATION__ *,void *,_CM_NOTIFY_ACTION,_CM_NOTIFY_EVENT_DATA *,ulong)) ====================
// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Container::DynamicDeviceManagement::RegisterComputeSystem(
        Container::DynamicDeviceManagement *this,
        struct Container::DynamicDeviceManagement::DEVICE_STATE__ **a2,
        const unsigned __int16 *a3,
        __int64 (__fastcall *a4)(Container::DynamicDeviceManagement *this, struct HCMNOTIFICATION__ *a2, void *a3, __int64 a4))
{
  __int64 (__fastcall *v4)(Container::DynamicDeviceManagement *, struct HCMNOTIFICATION__ *, void *, __int64); // r12
  unsigned int v6; // r15d
  _GUID *v7; // rdi
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> *v8; // r14
  const char *v10; // rax
  _DWORD *v11; // rbx
  _GUID *v12; // rdx
  const _GUID *v13; // r8
  _GUID *v14; // rsi
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> *v15; // rdi
  int v16; // r15d
  CONFIGRET v17; // ebx
  DWORD v18; // eax
  __int64 v19; // rcx
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> **v20; // rax
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> *v21; // rcx
  int v22; // [rsp+20h] [rbp-278h]
  char *v23; // [rsp+28h] [rbp-270h]
  __int64 v24; // [rsp+38h] [rbp-260h] BYREF
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> *v25[2]; // [rsp+40h] [rbp-258h] BYREF
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> *v26; // [rsp+50h] [rbp-248h]
  _GUID *Src[2]; // [rsp+58h] [rbp-240h] BYREF
  _GUID *v28; // [rsp+68h] [rbp-230h]
  __m128i v29; // [rsp+70h] [rbp-228h] BYREF
  __int64 v30; // [rsp+80h] [rbp-218h]
  const unsigned __int16 *v31; // [rsp+88h] [rbp-210h]
  char v32[8]; // [rsp+90h] [rbp-208h] BYREF
  char *v33[3]; // [rsp+98h] [rbp-200h] BYREF
  _DWORD v34[4]; // [rsp+B0h] [rbp-1E8h] BYREF
  _GUID v35; // [rsp+C0h] [rbp-1D8h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v4 = a4;
  v31 = a3;
  v6 = 0;
  v29 = 0;
  v30 = 0;
  *(__m128i *)Src = 0;
  v7 = nullptr;
  v28 = nullptr;
  *(__m128i *)v25 = 0;
  v8 = nullptr;
  v26 = nullptr;
  if ( this != nullptr )
  {
    if ( a2 != nullptr )
    {
      if ( a4 == nullptr )
        v4 = Container::DynamicDeviceManagement::DefaultEventCallback;
      Marshal::FromJson<std::vector<Schema::DeviceAssignment::Device>,>(v32, a2, &v29);
      if ( v32[0] != 0 )
      {
        v11 = (_DWORD *)v29.m128i_i64[0];
        if ( v29.m128i_i64[0] == v29.m128i_i64[1] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEC,
            (unsigned int)"onecore\\base\\gendrv\\silos\\device\\dynamic\\dynamicdevicemanagement.cpp",
            (const char *)0x80070057LL,
            v22);
          std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v33);
          std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>((std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>>> *)v25);
          std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)Src);
          std::vector<Schema::DeviceAssignment::Device>::~vector<Schema::DeviceAssignment::Device>((std::vector<struct Schema::DeviceAssignment::Device, class std::allocator<struct Schema::DeviceAssignment::Device>> *)&v29);
          return 2147942487LL;
        }
        else
        {
          v12 = Src[1];
          while ( v11 != (_DWORD *)v29.m128i_i64[1] )
          {
            if ( *v11 == 0 )
            {
              v13 = (const _GUID *)(v11 + 1);
              if ( v12 == v7 )
              {
                std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(
                  (std::vector<_GUID, class std::allocator<_GUID>> *)Src,
                  v12,
                  v13);
                v7 = v28;
                v12 = Src[1];
              }
              else
              {
                *v12++ = *v13;
                Src[1] = v12;
              }
            }
            v11 += 14;
          }
          Container::DynamicDeviceManagement::FindRelatedInterfaceClasses(
            (Container::DynamicDeviceManagement *)Src,
            (std::vector<_GUID, class std::allocator<_GUID>> *)v12);
          v14 = Src[0];
          v15 = v25[1];
          while ( v14 != Src[1] )
          {
            memset_0(v34, 0, 0x1A0u);
            v16 = v6 | 1;
            v34[0] = 416;
            v34[2] = 0;
            v35 = *v14;
            v24 = 0;
            v17 = CM_Register_Notification(v34, v31, v4, &v24);
            v18 = CM_MapCrToWin32Err(v17, 0xDu);
            LODWORD(v23) = v17;
            wil::details::in1diag3::Throw_IfWin32ErrorMsg(
              retaddr,
              (void *)0xB5,
              (unsigned int)"onecore\\base\\gendrv\\silos\\device\\dynamic\\dynamicdevicemanagement.cpp",
              (const char *)v18,
              (unsigned int)"0x%08x",
              v23);
            if ( v15 == v8 )
            {
              std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>(
                (std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>>> *)v25,
                v15,
                (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> *)&v24);
              v8 = v26;
              v15 = v25[1];
              v19 = v24;
            }
            else
            {
              *(_QWORD *)v15 = v24;
              v19 = 0;
              v24 = 0;
              v15 = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> *)((char *)v15 + 8);
              v25[1] = v15;
            }
            v6 = v16 & 0xFFFFFFFE;
            if ( v19 != 0 )
              CM_Unregister_Notification();
            ++v14;
          }
          v20 = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> **)operator new(0x18u);
          v26 = nullptr;
          v25[1] = nullptr;
          v21 = v25[0];
          v25[0] = nullptr;
          *v20 = v21;
          v20[1] = v15;
          v20[2] = v8;
          *(_QWORD *)this = v20;
          std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v33);
          std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>((std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>>> *)v25);
          std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)Src);
          std::vector<Schema::DeviceAssignment::Device>::~vector<Schema::DeviceAssignment::Device>((std::vector<struct Schema::DeviceAssignment::Device, class std::allocator<struct Schema::DeviceAssignment::Device>> *)&v29);
          return 0;
        }
      }
      else
      {
        v10 = v33[0];
        if ( *((_QWORD *)v33[0] + 3) > 7u )
          v10 = *(const char **)v33[0];
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xE8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\device\\dynamic\\dynamicdevicemanagement.cpp",
          (const char *)0x80070057LL,
          (int)"%ws",
          v10,
          0);
        std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v33);
        std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>((std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>>> *)v25);
        std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)Src);
        std::vector<Schema::DeviceAssignment::Device>::~vector<Schema::DeviceAssignment::Device>((std::vector<struct Schema::DeviceAssignment::Device, class std::allocator<struct Schema::DeviceAssignment::Device>> *)&v29);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\device\\dynamic\\dynamicdevicemanagement.cpp",
        (const char *)0x80070057LL,
        v22);
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>((std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>>> *)v25);
      std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)Src);
      std::vector<Schema::DeviceAssignment::Device>::~vector<Schema::DeviceAssignment::Device>((std::vector<struct Schema::DeviceAssignment::Device, class std::allocator<struct Schema::DeviceAssignment::Device>> *)&v29);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\device\\dynamic\\dynamicdevicemanagement.cpp",
      (const char *)0x80070057LL,
      v22);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>((std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>>> *)v25);
    std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)Src);
    std::vector<Schema::DeviceAssignment::Device>::~vector<Schema::DeviceAssignment::Device>((std::vector<struct Schema::DeviceAssignment::Device, class std::allocator<struct Schema::DeviceAssignment::Device>> *)&v29);
    return 2147942487LL;
  }
}

// ==================== 0x18000d560: Container::DynamicDeviceManagement::UnregisterComputeSystem(Container::DynamicDeviceManagement::DEVICE_STATE__ *) ====================
void __fastcall Container::DynamicDeviceManagement::UnregisterComputeSystem(
        Container::DynamicDeviceManagement *this,
        struct Container::DynamicDeviceManagement::DEVICE_STATE__ *a2)
{
  if ( this != nullptr )
  {
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>(this);
    operator delete(this, 0x18u);
  }
}

