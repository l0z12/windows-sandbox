// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/OrchestratorMessage.c
// Functions: 1

// ==================== 0x14000b288: Sandbox::Server::OrchestratorMessage::OrchestratorMessage(void) ====================
struct Sandbox::Server::OrchestratorMessage *__fastcall Sandbox::Server::OrchestratorMessage::OrchestratorMessage(
        Sandbox::Server::OrchestratorMessage *this)
{
  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  return this;
}

