// Binary: VmComputeAgent.exe
// Group:  ComputeService/ContainerUtilities/IoctlBuffer.c
// Functions: 1

// ==================== 0x14002dac4: ComputeService::ContainerUtilities::IoctlBuffer<_FILE_PIPE_CREATE_SYMLINK_INPUT,ushort>::~IoctlBuffer<_FILE_PIPE_CREATE_SYMLINK_INPUT,ushort>(void) ====================
void __fastcall ComputeService::ContainerUtilities::IoctlBuffer<_FILE_PIPE_CREATE_SYMLINK_INPUT,unsigned short>::~IoctlBuffer<_FILE_PIPE_CREATE_SYMLINK_INPUT,unsigned short>(
        char **this)
{
  _BYTE *v2; // rcx
  char *v3; // rdx
  _BYTE *v4; // r8
  char *v5; // rcx

  v2 = *this;
  if ( v2 != nullptr )
  {
    v3 = (char *)(*(this + 2) - v2);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = *((_BYTE **)v2 - 1);
      v3 += 39;
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2, (unsigned __int64)v3);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
}

