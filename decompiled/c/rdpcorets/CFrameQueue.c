// Binary: rdpcorets.dll
// Group:  CFrameQueue.c
// Functions: 1

// ==================== 0x1800f4bf8: CFrameQueue::Init(tEncoderParams *,CPoolGroup *,CDecodedPictureBuffer *,CEncoder *,int,int) ====================
__int64 __fastcall CFrameQueue::Init(
        CFrameQueue *this,
        struct tEncoderParams *a2,
        CPoolGroup *a3,
        CDecodedPictureBuffer *a4,
        CEncoder *a5,
        int a6,
        int a7)
{
  int v7; // edi
  __int64 v11; // rax
  bool v13; // cf
  size_t v14; // rax
  _QWORD *v15; // rax
  CPictureSrc *v16; // rdx
  __int64 v17; // r8
  _QWORD *v18; // rsi
  int v19; // eax
  int v20; // esi
  __int64 v21; // r8
  int ActivityIdPrefix; // eax

  v7 = 0;
  v11 = 2112LL * a7;
  if ( !is_mul_ok(a7, 0x840u) )
    v11 = -1;
  v13 = __CFADD__(v11, 8);
  v14 = v11 + 8;
  if ( v13 )
    v14 = -1;
  v15 = operator new(v14);
  if ( v15 != nullptr )
  {
    v18 = v15 + 1;
    *v15 = a7;
    `vector constructor iterator'(v15 + 1, 0x840u, a7, (void *(*)(void *))CFrame::CFrame);
  }
  else
  {
    v18 = nullptr;
  }
  *((_QWORD *)this + 1) = v18;
  if ( v18 != nullptr )
  {
    v20 = 0;
    *((_DWORD *)this + 17) = a7;
    while ( 1 )
    {
      if ( v20 >= *((_DWORD *)this + 17) )
      {
        *((_QWORD *)this + 3) = a2;
        *((_QWORD *)this + 4) = a3;
        *((_QWORD *)this + 5) = a4;
        *((_QWORD *)this + 6) = a5;
        return (unsigned int)v7;
      }
      v7 = CFrame::Create((CFrame *)(*((_QWORD *)this + 1) + 2112LL * v20), v16, a2, a3, a5, a6);
      if ( v7 < 0 )
        break;
      ++v20;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v16, v21);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        ActivityIdPrefix,
        (__int64)"FAILED m_pFrames[i].Create",
        v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v16, v17);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_de0e01d431563605e25f5df122a30d40_Traceguids,
        v19,
        (__int64)"m_pFrames",
        14);
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}

