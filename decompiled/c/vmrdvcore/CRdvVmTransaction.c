// Binary: vmrdvcore.dll
// Group:  CRdvVmTransaction.c
// Functions: 2

// ==================== 0x18003fbb4: CRdvVmTransaction::~CRdvVmTransaction(void) ====================
void __fastcall CRdvVmTransaction::~CRdvVmTransaction(CRdvVmTransaction *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *((void **)this + 1);
  if ( v2 != nullptr )
  {
    operator delete(v2);
    *((_QWORD *)this + 1) = 0;
  }
  v3 = *((void **)this + 3);
  if ( v3 != nullptr )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 3) = 0;
  }
}

// ==================== 0x180040498: CRdvVmTransaction::put_Response(ulong,void const *) ====================
void __fastcall CRdvVmTransaction::put_Response(CRdvVmTransaction *this, unsigned int a2, const void *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  size_t v8; // rdi
  void *v9; // rax

  if ( a2 != 0 )
  {
    if ( a3 != nullptr )
    {
      *((_DWORD *)this + 4) = a2;
      v8 = a2;
      v9 = operator new[](a2);
      *((_QWORD *)this + 1) = v9;
      if ( v9 != nullptr )
      {
        memcpy_0(v9, a3, v8);
      }
      else
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 37;
          v7 = 2147942414LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 36;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 35;
LABEL_6:
      v7 = 2147942487LL;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_17562918191c35eae5551e70da1bc86a_Traceguids, v7);
    }
  }
}

