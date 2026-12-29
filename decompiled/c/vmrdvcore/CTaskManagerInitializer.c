// Binary: vmrdvcore.dll
// Group:  CTaskManagerInitializer.c
// Functions: 1

// ==================== 0x18004d0b0: CTaskManagerInitializer::ThreadProc(void) ====================
__int64 __fastcall CTaskManagerInitializer::ThreadProc(CTaskManager **this)
{
  int Plugin; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  __int64 v4; // rdx

  Plugin = CoInitializeEx(nullptr, 0);
  if ( Plugin >= 0 )
  {
    Plugin = CTaskManager::RegisterForPluginRegChanges(*(this + 5));
    if ( Plugin >= 0 )
    {
      Plugin = CTaskManager::LoadPlugin((BSTR *)*(this + 5));
      if ( Plugin >= 0 )
      {
        SetEvent(*((HANDLE *)*(this + 5) + 19));
        return (unsigned int)Plugin;
      }
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 42;
        goto LABEL_6;
      }
    }
    else
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 41;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 40;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, &WPP_b4d4d7fb765635116e98d84d6b594a86_Traceguids, (unsigned int)Plugin);
    }
  }
  return (unsigned int)Plugin;
}

