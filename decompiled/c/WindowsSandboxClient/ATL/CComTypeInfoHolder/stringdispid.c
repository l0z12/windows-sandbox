// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComTypeInfoHolder/stringdispid.c
// Functions: 1

// ==================== 0x14000a720: ATL::CComTypeInfoHolder::stringdispid::stringdispid(void) ====================
struct ATL::CComTypeInfoHolder::stringdispid *__fastcall ATL::CComTypeInfoHolder::stringdispid::stringdispid(
        ATL::CComTypeInfoHolder::stringdispid *this)
{
  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = -1;
  return this;
}

