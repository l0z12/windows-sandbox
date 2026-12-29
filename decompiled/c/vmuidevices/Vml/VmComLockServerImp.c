// Binary: vmuidevices.dll
// Group:  Vml/VmComLockServerImp.c
// Functions: 4

// ==================== 0x1800025b0: Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>(void) ====================
void __fastcall Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>(Vml::VmComLockServerImp<0> *this)
{
  struct Vml::VmModuleBase *ModuleBase; // rax

  ModuleBase = Vml::VmModuleBase::GetModuleBase();
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)ModuleBase + 8LL))(ModuleBase, 0);
}

// ==================== 0x18001cf94: Vml::VmComLockServerImp<1>::VmComLockServerImp<1>(void) ====================
struct Vml::VmComLockServerImp<1> *__fastcall Vml::VmComLockServerImp<1>::VmComLockServerImp<1>(
        Vml::VmComLockServerImp<1> *this)
{
  struct Vml::VmModuleBase *ModuleBase; // rax

  ModuleBase = Vml::VmModuleBase::GetModuleBase();
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, __int64))(*(_QWORD *)ModuleBase + 16LL))(ModuleBase, 1);
  return this;
}

// ==================== 0x18001d230: Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(void) ====================
void __fastcall Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(Vml::VmComLockServerImp<1> *this)
{
  struct Vml::VmModuleBase *ModuleBase; // rax

  ModuleBase = Vml::VmModuleBase::GetModuleBase();
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)ModuleBase + 16LL))(ModuleBase, 0);
}

// ==================== 0x180020f7c: Vml::VmComLockServerImp<0>::VmComLockServerImp<0>(void) ====================
Vml::VmComLockServerImp<0> *__fastcall Vml::VmComLockServerImp<0>::VmComLockServerImp<0>(
        Vml::VmComLockServerImp<0> *this)
{
  struct Vml::VmModuleBase *ModuleBase; // rax

  ModuleBase = Vml::VmModuleBase::GetModuleBase();
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, __int64))(*(_QWORD *)ModuleBase + 8LL))(ModuleBase, 1);
  return this;
}

