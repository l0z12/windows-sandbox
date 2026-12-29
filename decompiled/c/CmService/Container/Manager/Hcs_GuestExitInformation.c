// Binary: CmService.dll
// Group:  Container/Manager/Hcs_GuestExitInformation.c
// Functions: 1

// ==================== 0x18017f254: Container::Manager::Hcs::GuestExitInformation::GuestExitInformation(Container::Manager::Hcs::GuestExitInformation &&) ====================
struct Container::Manager::Hcs::GuestExitInformation *__fastcall Container::Manager::Hcs::GuestExitInformation::GuestExitInformation(
        Container::Manager::Hcs::GuestExitInformation *this,
        struct Container::Manager::Hcs::GuestExitInformation *a2)
{
  *((_WORD *)this + 2) = 0;
  *((_BYTE *)this + 5) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 68) = 0;
  if ( this != a2 )
  {
    switch ( *(_DWORD *)a2 )
    {
      case 1:
        *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)a2 + 8);
        *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
        *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)a2 + 40);
        *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
        break;
      case 3:
        *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
        break;
      case 4:
        *((_WORD *)this + 2) = *((_WORD *)a2 + 2);
        break;
      default:
        break;
    }
    *(_DWORD *)this = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  return this;
}

