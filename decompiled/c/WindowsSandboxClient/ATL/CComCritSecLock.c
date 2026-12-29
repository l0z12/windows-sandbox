// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComCritSecLock.c
// Functions: 1

// ==================== 0x14000a994: ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>(void) ====================
void __fastcall ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>(
        LPCRITICAL_SECTION *this)
{
  if ( *((_BYTE *)this + 8) != 0 )
  {
    LeaveCriticalSection(*this);
    *((_BYTE *)this + 8) = 0;
  }
}

