// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_EnhancedModeVideo.c
// Functions: 1

// ==================== 0x1801632ec: Schema::VirtualMachines::Resources::EnhancedModeVideo::~EnhancedModeVideo(void) ====================
void __fastcall Schema::VirtualMachines::Resources::EnhancedModeVideo::~EnhancedModeVideo(
        Schema::VirtualMachines::Resources::EnhancedModeVideo *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::Resources::EnhancedModeVideo *)((char *)this + 24));
  std::vector<std::wstring>::_Tidy(this);
}

