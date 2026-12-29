// Binary: vmrdvcore.dll
// Group:  CPluginRegWatcher.c
// Functions: 1

// ==================== 0x18004ce50: CPluginRegWatcher::ThreadProc(void) ====================
__int64 __fastcall CPluginRegWatcher::ThreadProc(CPluginRegWatcher *this)
{
  void *v1; // rax
  HANDLE EventW; // rdi
  int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  LSTATUS v7; // eax
  DWORD v8; // eax
  signed int LastError; // eax
  HANDLE Handles; // [rsp+50h] [rbp-18h] BYREF
  HANDLE v12; // [rsp+58h] [rbp-10h]
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF

  v1 = *((void **)this + 3);
  hKey = nullptr;
  EventW = nullptr;
  v12 = nullptr;
  Handles = v1;
  v4 = CoInitializeEx(nullptr, 0);
  if ( v4 >= 0 )
  {
    v7 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server\\Task\\Plugins",
           0,
           nullptr,
           0,
           0x20019u,
           nullptr,
           &hKey,
           nullptr);
    if ( v7 != 0 )
    {
      if ( v7 > 0 )
        v4 = (unsigned __int16)v7 | 0x80070000;
      else
        v4 = v7;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 44;
        goto LABEL_6;
      }
    }
    else
    {
      EventW = CreateEventW(nullptr, false, false, nullptr);
      if ( EventW != nullptr || (v4 = GetLastError()) >= 0 )
      {
        v12 = EventW;
        while ( 1 )
        {
          if ( RegNotifyChangeKeyValue(hKey, true, 5u, EventW, true) != 0 )
          {
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
            goto LABEL_28;
          }
          v8 = WaitForMultipleObjects(2u, &Handles, false, 0xFFFFFFFF);
          if ( v8 == 0 )
            break;
          if ( v8 == 1 )
            CTaskManager::LoadPlugin(*((BSTR **)this + 5));
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 46;
          goto LABEL_6;
        }
      }
      else
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 45;
          goto LABEL_6;
        }
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 43;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, (unsigned int)v4);
    }
  }
LABEL_28:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( EventW != nullptr )
    CloseHandle(EventW);
  return (unsigned int)v4;
}

