// Binary: vmuidevices.dll
// Group:  Vml/VmDllModule.c
// Functions: 2

// ==================== 0x18000c378: Vml::VmDllModule<VmUiDevicesModule>::DllMain(HINSTANCE__ *,ulong,void *) ====================
__int64 __fastcall Vml::VmDllModule<VmUiDevicesModule>::DllMain(
        Vml::VmDllModule<VmUiDevicesModule> *this,
        HINSTANCE a2,
        int a3,
        void *a4)
{
  __int64 result; // rax
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **v5; // rbx
  void (*v6)(void); // rax

  try
  {
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
        Vml::VmDllModule<VmUiDevicesModule>::AttachToProcess(this, a2);
    }
    else if ( a4 == nullptr )
    {
      v5 = &g_ObjectMap;
      if ( g_ObjectMap != nullptr )
      {
        do
        {
          v6 = (void (*)(void))v5[3];
          if ( v6 != nullptr )
            v6();
          v5 += 6;
        }
        while ( *v5 != nullptr );
      }
      Vml::VmModule<VmUiDevicesModule>::Finalize(this);
    }
    result = 1;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}

// ==================== 0x18001aa5c: Vml::VmDllModule<VmUiDevicesModule>::AttachToProcess(HINSTANCE__ *) ====================
void __fastcall Vml::VmDllModule<VmUiDevicesModule>::AttachToProcess(
        Vml::VmDllModule<VmUiDevicesModule> *this,
        HINSTANCE a2)
{
  __int64 (*v2)(void); // rax
  __int64 v3; // rax
  Vml::VmModule<VmUiDevicesModule> *v4; // rcx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rbx

  try
  {
    Vml::VmModule<VmUiDevicesModule>::Initialize(this, a2);
    for ( i = &g_ObjectMap; *i != nullptr; i += 6 )
    {
      v2 = (__int64 (*)(void))i[2];
      if ( v2 != nullptr )
      {
        v3 = v2();
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
  }
  catch ( ... )
  {
    Vml::VmModule<VmUiDevicesModule>::Finalize(v4);
    throw;
  }
}

