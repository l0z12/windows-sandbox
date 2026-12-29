// Binary: rdpcorets.dll
// Group:  VideoDetectorFilter.c
// Functions: 1

// ==================== 0x180130d98: VideoDetectorFilter::Initialize(tEncoderParams *,uint,uint) ====================
__int64 __fastcall VideoDetectorFilter::Initialize(
        VideoDetectorFilter *this,
        struct tEncoderParams *a2,
        int a3,
        int a4)
{
  unsigned int v4; // edi
  unsigned int v7; // r14d
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  void *v11; // rsi
  int ActivityIdPrefix; // eax
  unsigned __int64 v13; // rcx

  v4 = 0;
  *(_DWORD *)this = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = a4;
  *((_DWORD *)this + 5) = 256;
  v7 = a4 * a3;
  *((_DWORD *)this + 4) = a4 * a3;
  v8 = operator new(24LL * (unsigned int)(a4 * a3), (const std::nothrow_t *)&std::nothrow);
  v11 = v8;
  if ( v8 != nullptr )
    `vector constructor iterator'(v8, 0x18u, v7, (void *(*)(void *))VideoDetectorFilter::TileStats::TileStats);
  else
    v11 = nullptr;
  *((_QWORD *)this + 9) = v11;
  if ( v11 != nullptr )
  {
    v13 = (unsigned int)(*((_DWORD *)a2 + 115) - 1);
    if ( *((_DWORD *)a2 + 115) == 1 )
    {
      *((_DWORD *)this + 36) = 1;
    }
    else
    {
      v13 = (unsigned int)(*((_DWORD *)a2 + 115) - 2);
      if ( *((_DWORD *)a2 + 115) == 2 )
      {
        *((_DWORD *)this + 36) = 2;
      }
      else if ( *((_DWORD *)a2 + 115) == 3 )
      {
        *((_DWORD *)this + 36) = 3;
      }
    }
    *((_QWORD *)this + 12) = 0;
    *((_QWORD *)this + 13) = 0;
    *(_QWORD *)((char *)this + 28) = 0;
    *((_QWORD *)this + 7) = 0;
    *((_OWORD *)this + 5) = 0;
    *((_QWORD *)this + 14) = 0;
    *((_QWORD *)this + 15) = 0;
    *((_QWORD *)this + 20) = 1200;
    *((_QWORD *)this + 21) = 0;
    *((_QWORD *)this + 19) = 0;
    *((_QWORD *)this + 22) = 0;
    *((_QWORD *)this + 23) = 0;
    *((_QWORD *)this + 16) = QueryCPUPerformance::QueryCounter((QueryCPUPerformance *)v13);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v9, v10);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_5fd91a4a23cb3d3fabb2140a2bc9e18b_Traceguids,
        ActivityIdPrefix,
        (__int64)"m_pTileStats",
        14);
    }
    return (unsigned int)-2147024882;
  }
  return v4;
}

