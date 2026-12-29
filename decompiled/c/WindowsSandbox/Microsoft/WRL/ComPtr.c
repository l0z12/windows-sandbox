// Binary: WindowsSandbox.exe
// Group:  Microsoft/WRL/ComPtr.c
// Functions: 2

// ==================== 0x14000b664: Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::~ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::~ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>(
        Microsoft::WRL::ComPtr<struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem> *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 != 0 )
  {
    *(_QWORD *)this = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

// ==================== 0x14001e534: Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus>::operator->(void) ====================
struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus *__fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus>::operator->(
        Microsoft::WRL::ComPtr<struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus> *this)
{
  return *(struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus **)this;
}

