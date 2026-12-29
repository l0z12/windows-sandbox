// Binary: rdpcorets.dll
// Group:  CRdrVirtualChannel.c
// Functions: 1

// ==================== 0x1800dd340: CRdrVirtualChannel::OnDataAvailable(uchar *,ulong) ====================
void __fastcall CRdrVirtualChannel::OnDataAvailable(CRdrVirtualChannel *this, unsigned __int8 *a2, __int64 a3)
{
  int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // eax
  int v6; // eax
  __int64 v7; // r8
  char v8; // bl
  int v9; // eax
  unsigned int ActivityIdPrefix; // eax
  unsigned int v11; // eax

  v3 = a3;
  if ( a2 != nullptr )
  {
    v4 = *((_DWORD *)a2 + 1);
    v5 = v4 + 8;
    if ( v4 >= 0xFFFFFFF8 || v5 < v4 || v5 > (unsigned int)a3 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
        WPP_SF_Dddd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          33,
          &WPP_7a491f7304133d177a3768910ae7ce81_Traceguids,
          ActivityIdPrefix,
          8,
          v4,
          v3);
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1));
      v8 = v6;
      if ( v6 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, WPP_GLOBAL_Control, v7);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34,
          (unsigned int)&WPP_7a491f7304133d177a3768910ae7ce81_Traceguids,
          v9,
          (__int64)"DispatchPdu failed!",
          v8);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, 0, a3);
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35, &WPP_7a491f7304133d177a3768910ae7ce81_Traceguids, v11);
  }
}

