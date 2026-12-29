// Binary: VmComputeAgent.exe
// Group:  ComputeService/Communication.c
// Functions: 1

// ==================== 0x14005d6b0: ComputeService::Communication::MessageIdentifierToString(ComputeService::Communication::MessageIdentifier) ====================
const unsigned __int16 *__fastcall ComputeService::Communication::MessageIdentifierToString(
        ComputeService::Communication *this,
        enum ComputeService::Communication::MessageIdentifier a2)
{
  __int64 v2; // rdx
  const wchar_t *v3; // rax
  bool v4; // zf
  const unsigned __int16 *result; // rax

  if ( (unsigned int)this <= 0x20100101 )
  {
    if ( (_DWORD)this == 537919745 )
      return L"ComputeSystemResponseCreate_v1";
    if ( (unsigned int)this > 0x10100701 )
    {
      switch ( (_DWORD)this )
      {
        case 0x10100801:
          return L"ComputeSystemResizeConsole_v1";
        case 0x10100901:
          return L"ComputeSystemGetProperties_v1";
        case 0x10100A01:
          return L"ComputeSystemModifySettings_v1";
        case 0x10100B01:
          return L"ComputeSystemNegotiateProtocol_v1";
        default:
          break;
      }
      v2 = 0;
      v3 = L"ComputeSystemLifecycleNotification_v1";
      v4 = (_DWORD)this == 269487105;
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x10100701:
          return L"ComputeSystemSignalProcess_v1";
        case 0x10100101:
          return L"ComputeSystemCreate_v1";
        case 0x10100201:
          return L"ComputeSystemStart_v1";
        case 0x10100301:
          return L"ComputeSystemShutdownGraceful_v1";
        case 0x10100401:
          return L"ComputeSystemShutdownForced_v1";
        case 0x10100501:
          return L"ComputeSystemExecuteProcess_v1";
        default:
          break;
      }
      v2 = 0;
      v3 = L"ComputeSystemWaitForProcess_v1";
      v4 = (_DWORD)this == 269485569;
    }
LABEL_34:
    if ( v4 )
      return v3;
    return (const unsigned __int16 *)v2;
  }
  if ( (unsigned int)this <= 0x20100701 )
  {
    switch ( (_DWORD)this )
    {
      case 0x20100701:
        return L"ComputeSystemResponseSignalProcess_v1";
      case 0x20100201:
        return L"ComputeSystemResponseStart_v1";
      case 0x20100301:
        return L"ComputeSystemResponseShutdownGraceful_v1";
      case 0x20100401:
        return L"ComputeSystemResponseShutdownForced_v1";
      case 0x20100501:
        return L"ComputeSystemResponseExecuteProcess_v1";
      default:
        break;
    }
    v2 = 0;
    v3 = L"ComputeSystemResponseWaitForProcess_v1";
    v4 = (_DWORD)this == 537921025;
    goto LABEL_34;
  }
  switch ( (_DWORD)this )
  {
    case 0x20100801:
      return L"ComputeSystemResponseResizeConsole_v1";
    case 0x20100901:
      return L"ComputeSystemResponseGetProperties_v1";
    case 0x20100A01:
      return L"ComputeSystemResponseModifySettings_v1";
    case 0x20100B01:
      return L"ComputeSystemResponseNegotiateProtocol_v1";
    default:
      break;
  }
  result = L"ComputeSystemNotification_v1";
  if ( (_DWORD)this != 806355201 )
    return nullptr;
  return result;
}

