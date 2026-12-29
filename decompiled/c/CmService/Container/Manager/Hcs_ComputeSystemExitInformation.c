// Binary: CmService.dll
// Group:  Container/Manager/Hcs_ComputeSystemExitInformation.c
// Functions: 3

// ==================== 0x18017f900: Container::Manager::Hcs::ComputeSystemExitInformation::~ComputeSystemExitInformation(void) ====================
void __fastcall Container::Manager::Hcs::ComputeSystemExitInformation::~ComputeSystemExitInformation(void **this)
{
  if ( *((_BYTE *)this + 176) != 0 && *(this + 15) != this + 17 )
    operator delete(*(this + 15), (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x18017fdcc: Container::Manager::Hcs::ComputeSystemExitInformation::operator=(Container::Manager::Hcs::ComputeSystemExitInformation &&) ====================
Container::Manager::Hcs::ComputeSystemExitInformation *__fastcall Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
        Container::Manager::Hcs::ComputeSystemExitInformation *this,
        Container::Manager::Hcs::ComputeSystemExitInformation *a2)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  void **v7; // rsi
  char v8; // al
  struct Container::Manager::Hcs::GuestExitInformation *v9; // rdx
  struct Container::Manager::Hcs::GuestExitInformation *v10; // rcx
  __int64 v11; // rcx

  if ( this != a2 )
  {
    v4 = *(_DWORD *)a2 - 4;
    if ( v4 != 0 )
    {
      v5 = v4 - 1;
      if ( v5 != 0 )
      {
        v6 = v5 - 1;
        if ( v6 != 0 )
        {
          if ( v6 == 1 )
            *(__m128i *)((char *)this + 184) = *(__m128i *)((char *)a2 + 184);
        }
        else
        {
          v7 = (void **)((char *)this + 120);
          if ( *((_BYTE *)a2 + 176) != 0 )
          {
            utl::_OptionalData2<Container::Manager::Hcs::VirtualDeviceFailureInformation>::_AssignVal<Container::Manager::Hcs::VirtualDeviceFailureInformation>(
              (Container::Manager::Hcs::ComputeSystemExitInformation *)((char *)this + 120),
              (Container::Manager::Hcs::ComputeSystemExitInformation *)((char *)a2 + 120));
          }
          else if ( *((_BYTE *)this + 176) != 0 )
          {
            if ( *((Container::Manager::Hcs::ComputeSystemExitInformation **)this + 15) != (Container::Manager::Hcs::ComputeSystemExitInformation *)((char *)this + 136) )
              operator delete(*v7, (const std::nothrow_t *)&std::nothrow);
            *((_BYTE *)v7 + 56) = 0;
          }
        }
      }
      else
      {
        v8 = *((_BYTE *)this + 112);
        v9 = (Container::Manager::Hcs::ComputeSystemExitInformation *)((char *)a2 + 40);
        v10 = (Container::Manager::Hcs::ComputeSystemExitInformation *)((char *)this + 40);
        if ( *((_BYTE *)a2 + 112) != 0 )
        {
          if ( v8 != 0 )
          {
            if ( v10 != v9 )
            {
              switch ( *(_DWORD *)v9 )
              {
                case 1:
                  *(_OWORD *)((char *)v10 + 8) = *((_OWORD *)a2 + 3);
                  *(_OWORD *)((char *)v10 + 24) = *((_OWORD *)a2 + 4);
                  *(_OWORD *)((char *)v10 + 40) = *((_OWORD *)a2 + 5);
                  *((_QWORD *)v10 + 7) = *((_QWORD *)a2 + 12);
                  break;
                case 3:
                  *((_QWORD *)v10 + 8) = *((_QWORD *)a2 + 13);
                  break;
                case 4:
                  *((_WORD *)v10 + 2) = *((_WORD *)a2 + 22);
                  break;
                default:
                  break;
              }
              *(_DWORD *)v10 = *(_DWORD *)v9;
              *(_DWORD *)v9 = 0;
            }
          }
          else
          {
            Container::Manager::Hcs::GuestExitInformation::GuestExitInformation(v10, v9);
            *(_BYTE *)(v11 + 72) = 1;
          }
        }
        else if ( v8 != 0 )
        {
          *((_BYTE *)v10 + 72) = 0;
        }
      }
    }
    else
    {
      *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)a2 + 8);
      *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
    }
    *(_DWORD *)this = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
    *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
    *((_DWORD *)a2 + 1) = 0;
  }
  return this;
}

// ==================== 0x1801815d4: Container::Manager::Hcs::ComputeSystemExitInformation::InitializeAsGuestExited(long,Container::Manager::Hcs::GuestExitInformation) ====================
struct Container::Manager::Hcs::GuestExitInformation *__fastcall Container::Manager::Hcs::ComputeSystemExitInformation::InitializeAsGuestExited(
        _DWORD *a1,
        int a2,
        unsigned int *a3)
{
  _DWORD *v3; // r10
  unsigned int *v4; // rcx
  int v5; // r11d
  struct Container::Manager::Hcs::GuestExitInformation *result; // rax
  __int64 v7; // rcx

  *a1 = 5;
  v3 = a1;
  v4 = a1 + 10;
  v5 = a2;
  if ( *((_BYTE *)v4 + 72) != 0 )
  {
    if ( v4 != a3 )
    {
      switch ( *a3 )
      {
        case 1u:
          *(_OWORD *)(v4 + 2) = *(_OWORD *)(a3 + 2);
          *(_OWORD *)(v4 + 6) = *(_OWORD *)(a3 + 6);
          *(_OWORD *)(v4 + 10) = *(_OWORD *)(a3 + 10);
          *((_QWORD *)v4 + 7) = *((_QWORD *)a3 + 7);
          break;
        case 3u:
          *((_QWORD *)v4 + 8) = *((_QWORD *)a3 + 8);
          break;
        case 4u:
          *((_WORD *)v4 + 2) = *((_WORD *)a3 + 2);
          break;
        default:
          break;
      }
      result = (struct Container::Manager::Hcs::GuestExitInformation *)*a3;
      *v4 = (unsigned int)result;
      *a3 = 0;
    }
  }
  else
  {
    result = Container::Manager::Hcs::GuestExitInformation::GuestExitInformation(
               (Container::Manager::Hcs::GuestExitInformation *)v4,
               (struct Container::Manager::Hcs::GuestExitInformation *)a3);
    *(_BYTE *)(v7 + 72) = 1;
  }
  v3[1] = v5;
  return result;
}

