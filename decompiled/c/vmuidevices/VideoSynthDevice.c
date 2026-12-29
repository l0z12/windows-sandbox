// Binary: vmuidevices.dll
// Group:  VideoSynthDevice.c
// Functions: 83

// ==================== 0x180004520: VideoSynthDevice::SynthVidOnDirt(SYNTHVID_DIRT_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnDirt(VideoPrimarySurface **this, struct SYNTHVID_DIRT_MESSAGE *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  VideoPrimarySurface *v6; // rcx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(49372) != 0 )
    VmlDebugTrace(49372, L"SynthVid: Incoming dirt.\n");
  v4 = VideoSynthDevice::ValidateDirtMessage((VideoSynthDevice *)this, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106F,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
      (const char *)(unsigned int)v4,
      v8);
    return v5;
  }
  else
  {
    v6 = *(this + 31);
    if ( v6 != nullptr )
      VideoPrimarySurface::AddRectangles(v6, *((unsigned __int8 *)a2 + 9), (const tagRECT *)((char *)a2 + 10));
    return 0;
  }
}

// ==================== 0x180005e48: VideoSynthDevice::ValidateDirtMessage(SYNTHVID_DIRT_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::ValidateDirtMessage(VideoSynthDevice *this, struct SYNTHVID_DIRT_MESSAGE *a2)
{
  unsigned __int16 v4; // cx

  if ( *((_BYTE *)a2 + 9) == 0 || 16LL * *((unsigned __int8 *)a2 + 9) + 10 == *((_DWORD *)a2 + 1) )
    return 0;
  if ( g_BreakOnChildAssert != 0 )
    v4 = 0;
  else
    v4 = 0x4000;
  if ( (unsigned int)VmlIsDebugTraceEnabled(v4) != 0 )
    VmlDebugTraceEx(g_BreakOnChildAssert == 0 ? 0x4000 : 0, &off_18005C380);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(16604, L"SynthVid: Dirt message not internally consistent.\n");
  VideoSynthDevice::SynthVidLogError(
    this,
    &MSVDEV_VIDEO_DIRTY_REGION_MESSAGE_ERROR,
    -2147467259,
    *((_DWORD *)a2 + 1),
    *((unsigned __int8 *)a2 + 9),
    0);
  return 2147500037LL;
}

// ==================== 0x1800064b0: VideoSynthDevice::OnMessageReceived(uchar *,unsigned __int64,uint *) ====================
__int64 __fastcall VideoSynthDevice::OnMessageReceived(
        VideoSynthDevice *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        unsigned int *a4)
{
  VideoSynthDevice *v4; // rsi
  unsigned int v5; // eax
  unsigned int v9; // ebx
  int v10; // eax
  struct SYNTHVID_MESSAGE *v11; // rdi
  int v12; // eax
  struct SYNTHVID_MESSAGE *v13; // rdx
  struct SYNTHVID_MESSAGE *v14; // rdx
  unsigned int v15; // r9d
  __int64 v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  struct SYNTHVID_MESSAGE *v20; // [rsp+A0h] [rbp+30h] BYREF

  v4 = (VideoSynthDevice *)((char *)this - 2112);
  v5 = *((_DWORD *)this - 484) - 6;
  v20 = nullptr;
  v9 = 0;
  if ( v5 > 2 )
    return v9;
  if ( *((_DWORD *)this + 18785) != 0 )
    return 1;
  v10 = VideoSynthDevice::ValidateMessage(a2, a3, &v20);
  v11 = v20;
  v9 = v10;
  if ( v10 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
      VmlDebugTrace(16604, L"SynthVid: Invalid message received - size: 0x%Ix.", a3);
    goto LABEL_37;
  }
  if ( *(_DWORD *)v20 == 1 )
  {
    LODWORD(v17) = 0;
    v18 = (unsigned __int64)VideoSynthDevice::SynthVidOnVersionRequest;
    v19 = v17;
    v12 = VideoSynthDevice::TryProcessMessage<SYNTHVID_VERSION_REQUEST_MESSAGE>(v4, v20, &v18);
    goto LABEL_36;
  }
  if ( *((_DWORD *)this + 18784) != 3 )
  {
    v9 = 0x80004005;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
      VmlDebugTrace(16604, L"SynthVid: Out of order message from VSC.\n");
    goto LABEL_37;
  }
  switch ( *(_DWORD *)v20 )
  {
    case 3:
      LODWORD(v17) = 0;
      v14 = v20;
      v18 = (unsigned __int64)VideoSynthDevice::SynthVidOnVramLocation;
      *a4 = 100000;
      v19 = v17;
      v12 = VideoSynthDevice::TryProcessMessage<SYNTHVID_VRAM_LOCATION_MESSAGE>(v4, v14, &v18);
      goto LABEL_36;
    case 5:
      LODWORD(v17) = 0;
      v13 = v20;
      v18 = (unsigned __int64)VideoSynthDevice::SynthVidOnSituationUpdate;
      *a4 = 100000;
      v19 = v17;
      v12 = VideoSynthDevice::TryProcessMessage<SYNTHVID_SITUATION_UPDATE_MESSAGE>(v4, v13, &v18);
      goto LABEL_36;
    case 7:
      *a4 = 5000;
      if ( *((_DWORD *)v11 + 1) >= 0x12u )
      {
        v12 = VideoSynthDevice::SynthVidOnPointerPosition(v4, v11);
        goto LABEL_36;
      }
      break;
    case 8:
      *a4 = 10000;
      if ( *((_DWORD *)v11 + 1) >= 0x1Bu )
      {
        v12 = VideoSynthDevice::SynthVidOnPointerShape(v4, v11);
        goto LABEL_36;
      }
      break;
    case 0xA:
      *a4 = 5000;
      if ( *((_DWORD *)v11 + 1) >= 0x1Au )
      {
        v12 = VideoSynthDevice::SynthVidOnDirt((VideoPrimarySurface **)v4, v11);
        goto LABEL_36;
      }
      break;
    default:
      switch ( *(_DWORD *)v20 )
      {
        case 0xB:
          LODWORD(v17) = 0;
          v18 = (unsigned __int64)VideoSynthDevice::SynthVidOnBiosInfoRequest;
          v19 = v17;
          v12 = VideoSynthDevice::TryProcessMessage<SYNTHVID_BIOS_INFO_REQUEST_MESSAGE>(v4, v20, &v18);
          break;
        case 0xD:
          LODWORD(v17) = 0;
          v18 = (unsigned __int64)VideoSynthDevice::SynthVidOnSupportedResolutionsRequest;
          v19 = v17;
          v12 = VideoSynthDevice::TryProcessMessage<SYNTHVID_SUPPORTED_RESOLUTIONS_REQUEST_MESSAGE>(v4, v20, &v18);
          break;
        case 0xF:
          LODWORD(v17) = 0;
          v18 = (unsigned __int64)VideoSynthDevice::SynthVidOnCapabilityRequest;
          v19 = v17;
          v12 = VideoSynthDevice::TryProcessMessage<SYNTHVID_BIOS_INFO_REQUEST_MESSAGE>(v4, v20, &v18);
          break;
        default:
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
            VmlDebugTrace(16604, L"SynthVid: Invalid incoming message type: %d.", *(unsigned int *)v11);
          v9 = 0x80004005;
          goto LABEL_37;
      }
LABEL_36:
      v9 = v12;
      if ( v12 >= 0 )
        return v9;
      goto LABEL_37;
  }
  v9 = 0x8007045D;
LABEL_37:
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(16604, L"SynthVid: Failed during dispatch of incoming message: 0x%x.", v9);
  v15 = *((_DWORD *)this + 18784);
  if ( v11 != nullptr )
    VideoSynthDevice::SynthVidLogError(
      v4,
      &MSVDEV_VIDEO_INCOMING_MESSAGE_ERROR,
      v9,
      v15,
      *((_DWORD *)this + 18785),
      *(_DWORD *)v11);
  else
    VideoSynthDevice::SynthVidLogError(v4, &MSVDEV_VIDEO_INCOMING_MESSAGE_ERROR, v9, v15, *((_DWORD *)this + 18785), 0);
  return v9;
}

// ==================== 0x180006838: VideoSynthDevice::ValidateMessage(uchar *,unsigned __int64,SYNTHVID_MESSAGE * *) ====================
static __int64 __fastcall VideoSynthDevice::ValidateMessage(
        struct SYNTHVID_MESSAGE *a1,
        unsigned __int64 a2,
        struct SYNTHVID_MESSAGE **a3)
{
  const char *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  unsigned int v6; // r10d
  unsigned int v7; // r9d
  __int64 v8; // rax
  unsigned __int16 v10; // cx
  const char *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 >= 8 )
  {
    if ( *(_DWORD *)a1 > 0x10u )
    {
      if ( g_BreakOnChildAssert != 0 )
        v10 = 0;
      else
        v10 = 0x4000;
      if ( (unsigned int)VmlIsDebugTraceEnabled(v10) != 0 )
        VmlDebugTraceEx(g_BreakOnChildAssert == 0 ? 0x4000 : 0, &off_18005C398);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
        VmlDebugTrace(16604, L"SynthVid: message type out-of-range from VSC.\n");
      return 2147500037LL;
    }
    v5 = *(int *)a1;
    v6 = SYNTHVID_MESSAGE_INFO[2 * v5];
    v7 = SYNTHVID_MESSAGE_INFO[2 * v5 + 1];
    v8 = *((unsigned int *)a1 + 1);
    if ( v8 == a2 )
    {
      if ( (unsigned int)v8 >= v6 )
      {
        if ( (unsigned int)v8 <= v7 )
        {
          *a3 = a1;
          return 0;
        }
        v3 = "SynthVid: message size too large from VSC.";
        v4 = 4743;
      }
      else
      {
        v3 = "SynthVid: message size too small from VSC.";
        v4 = 4741;
      }
    }
    else
    {
      v3 = "SynthVid: Message buffer size does not match header info.";
      v4 = 4739;
    }
  }
  else
  {
    v3 = "SynthVid: message size too small.";
    v4 = 4724;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v4,
    (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
    (const char *)0x80004005LL,
    (int)v3,
    v11);
  return 2147500037LL;
}

// ==================== 0x180006e20: VideoSynthDevice::SynthVidOnPointerShape(SYNTHVID_POINTER_SHAPE_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnPointerShape(
        VideoSynthDevice *this,
        struct SYNTHVID_POINTER_SHAPE_MESSAGE *a2)
{
  unsigned int v4; // esi
  _BYTE *v5; // rbp
  _BYTE *v6; // rdx
  __int64 v7; // r9
  size_t PointerShapeSize; // r15
  int v9; // ecx
  unsigned int v10; // r14d
  char *v12; // rdx
  unsigned __int16 v13; // cx
  __int64 v14; // rcx

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(49372, L"SynthVid: Incoming pointer shape message.\n");
  v4 = ValidatePointerShapeMessage(a2, *((_DWORD *)this + 9879));
  if ( (v4 & 0x80000000) != 0 )
    goto LABEL_14;
  if ( *((_BYTE *)a2 + 8) == 0 )
    *((_DWORD *)this + 9879) = 0;
  v5 = (char *)a2 + 8;
  PointerShapeSize = GetPointerShapeSize(a2);
  v9 = *(_DWORD *)((char *)a2 + 10);
  v10 = *((_DWORD *)a2 + 1) - 26;
  if ( v9 == 0 || *(_DWORD *)((char *)a2 + 14) == 0 )
  {
    if ( *v5 != 0xFF )
    {
      v13 = 0;
      if ( g_BreakOnChildAssert == 0 )
        v13 = 0x4000;
      if ( (unsigned int)VmlIsDebugTraceEnabled(v13) != 0 )
        VmlDebugTrace(
          g_BreakOnChildAssert == 0 ? 0x4000 : 0,
          L"%hs(%u) : assertion failed : %hs\n",
          "onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          3932,
          "PointerShape->PartialIndex == CURSOR_COMPLETE");
    }
    *((_QWORD *)this + 328) = 0;
    *((_DWORD *)this + 655) = 0;
    *((_QWORD *)this + 329) = 0;
    goto LABEL_33;
  }
  if ( (_DWORD)v7 != 0 || *v6 != 0xFF )
  {
    if ( (unsigned int)v7 + v10 <= 0x9000 )
    {
      memcpy_0((char *)this + v7 + 39520, (char *)a2 + 26, v10);
      LODWORD(v7) = v10 + *((_DWORD *)this + 9879);
      *((_DWORD *)this + 9879) = v7;
    }
    if ( *v5 != 0xFF )
      goto LABEL_33;
    if ( PointerShapeSize > (unsigned int)v7 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
        VmlDebugTrace(16604, L"SynthVid: Pointer size is larger than buffered message payload size.\n");
      goto LABEL_13;
    }
    *((_DWORD *)this + 9879) = 0;
    v12 = (char *)this + 39520;
    *((_DWORD *)this + 656) = *(_DWORD *)((char *)a2 + 10);
  }
  else
  {
    if ( PointerShapeSize > v10 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
        VmlDebugTrace(16604, L"SynthVid: Pointer size is larger than message payload size.\n");
LABEL_13:
      v4 = 0x80004005;
LABEL_14:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
        VmlDebugTrace(16604, L"SynthVid: Failed during processing the cursor shape update request: 0x%x.", v4);
      VideoSynthDevice::SynthVidLogError(this, &MSVDEV_VIDEO_CURSOR_SHAPE_UPDATE_MESSAGE_ERROR, v4, 0, 0, 0);
      return v4;
    }
    *((_DWORD *)this + 656) = v9;
    v12 = (char *)a2 + 26;
  }
  *((_DWORD *)this + 657) = *(_DWORD *)((char *)a2 + 14);
  *((_DWORD *)this + 655) = *((unsigned __int8 *)a2 + 9);
  *((_DWORD *)this + 658) = *(_DWORD *)((char *)a2 + 18);
  *((_DWORD *)this + 659) = *(_DWORD *)((char *)a2 + 22);
  memcpy_0((char *)this + 2640, v12, PointerShapeSize);
LABEL_33:
  if ( *((_BYTE *)a2 + 8) == 0xFF )
  {
    v14 = *((_QWORD *)this + 31);
    if ( v14 != 0 )
      Vml::VmAsyncEvent<>::Fire((Vml::VmAsyncEvent<> *)(v14 + 96));
  }
  return v4;
}

// ==================== 0x180008df4: VideoSynthDevice::SendMessageW(SYNTHVID_MESSAGE_HEADER *,bool) ====================
__int64 __fastcall VideoSynthDevice::SendMessageW(VideoSynthDevice *this, struct SYNTHVID_MESSAGE_HEADER *a2)
{
  __int64 result; // rax

  result = VMBusPipeIO::PipeSendMessage((VideoSynthDevice *)((char *)this + 76504), a2, *((_DWORD *)a2 + 1));
  if ( (int)result >= 0 && (_DWORD)result != 1 )
    *((_DWORD *)this + 19313) = 1;
  return result;
}

// ==================== 0x1800096a0: VideoSynthDevice::GetNormalizedFramebufferDataFromDevice(VideoPrimarySurface *,_GET_NORMALIZED_FRAMEBUFFER_DATA_PARAMETERS *) ====================
int __fastcall VideoSynthDevice::GetNormalizedFramebufferDataFromDevice(
        VideoSynthDevice *this,
        VideoPrimarySurface *a2,
        tagRECT *a3)
{
  VideoPrimarySurface *v3; // r9
  unsigned int left; // r8d
  unsigned int right; // r11d
  unsigned int v8; // ebp
  unsigned int v9; // esi
  int v10; // r15d
  unsigned int top; // edi
  unsigned int bottom; // ebx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // r9d
  int v19; // ecx
  unsigned __int8 *v20; // r9

  v3 = *((VideoPrimarySurface **)this + 31);
  if ( v3 != a2 )
    return -2147024809;
  if ( a3 == nullptr )
    return -2147024809;
  left = a3[2].left;
  if ( left == 0 )
    return -2147024809;
  right = a3[2].right;
  v8 = a3->right;
  v9 = a3->left;
  v10 = right / left;
  if ( a3->left < v8 )
  {
    top = a3->top;
    bottom = a3->bottom;
    if ( top < bottom )
    {
      v13 = *((_DWORD *)v3 + 20);
      if ( v9 < v13 && v8 <= v13 )
      {
        v14 = *((_DWORD *)v3 + 21);
        if ( top < v14 && bottom <= v14 )
        {
          v15 = a3[1].left;
          if ( v15 < left )
          {
            v16 = a3[1].top;
            v17 = a3[2].top;
            if ( v16 < v17
              && (a3[1].right != 0 || a3[1].bottom != 0)
              && left <= 0x10000
              && v17 <= 0x10000
              && (int)(v8 - v9) <= 0x10000
              && (int)(bottom - top) <= 0x10000
              && v8 + v15 - v9 <= left
              && bottom + v16 - top <= v17 )
            {
              v19 = *((unsigned __int8 *)this + 76445);
              v20 = (unsigned __int8 *)(*(_QWORD *)&a3[1].right
                                      + (unsigned int)(a3[1].left * v10)
                                      + (unsigned __int64)(a3[1].top * right));
              if ( 8 * v10 == v19 )
                return VideoSynthDevice::BlitSameColorDepth(this, a3, a3[2].top * right, v20, right);
              if ( v10 == 2 && (_BYTE)v19 == 32 )
                return VideoSynthDevice::Blit32To16(this, a3, a3[2].top * right, (unsigned __int16 *)v20);
            }
          }
        }
      }
    }
  }
  return -2147024809;
}

// ==================== 0x180009830: VideoSynthDevice::Blit32To16(tagRECT &,uint,ushort *) ====================
__int64 __fastcall VideoSynthDevice::Blit32To16(
        VideoSynthDevice *this,
        tagRECT *a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  LONG top; // r11d
  LONG bottom; // r10d
  LONG right; // eax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rsi
  unsigned __int64 v21; // r9
  LONG v22; // ebp
  int v23; // r12d
  unsigned int v24; // eax
  __m128 v25; // xmm3
  __m128 v26; // xmm4
  __m128 v27; // xmm5
  __m128i v28; // xmm6
  int v29; // r10d
  __int64 v30; // rdx
  __int64 v31; // r11
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35[2]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v36; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  top = a2->top;
  bottom = a2->bottom;
  if ( top >= bottom )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x747,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
      (const char *)0x80070057LL,
      v35[0]);
    return 2147942487LL;
  }
  else
  {
    right = a2->right;
    if ( a2->left >= right )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x748,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)0x80070057LL,
        v35[0]);
      return 2147942487LL;
    }
    else
    {
      v10 = (unsigned int)(bottom - top) * (unsigned __int64)(unsigned int)(right - a2->left);
      if ( v10 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x74B,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)0x80070216LL,
          v35[0]);
        return 2147942934LL;
      }
      else
      {
        v11 = (unsigned int)v10;
        v12 = 2LL * (unsigned int)v10;
        if ( v12 > 0xFFFFFFFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x74E,
            (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
            (const char *)0x80070216LL,
            v35[0]);
          return 2147942934LL;
        }
        else if ( a3 < (unsigned int)v12 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x750,
            (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
            (const char *)0x8007007ALL,
            v35[0]);
          return 2147942522LL;
        }
        else
        {
          v13 = *((_QWORD *)this + 84);
          v14 = 0;
          *(_QWORD *)v35 = 0;
          v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 184LL))(v13, v35);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x753,
              (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
              (const char *)(unsigned int)v15,
              v35[0]);
            return v16;
          }
          else
          {
            v17 = *((_QWORD *)this + 84);
            v36 = 0;
            v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 48LL))(v17, &v36);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x756,
                (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
                (const char *)(unsigned int)v18,
                v35[0]);
              return v19;
            }
            else
            {
              v20 = *(_QWORD *)v35;
              if ( *(_QWORD *)v35 != 0 )
              {
                if ( (v36 & 3) != 0 )
                  goto LABEL_23;
              }
              else if ( v36 != 0 )
              {
                goto LABEL_23;
              }
              v21 = (unsigned __int64)v36 >> 2;
              if ( *(_QWORD *)v35 == 0 && v21 != 0 || a4 == nullptr && v11 != 0 )
                goto LABEL_23;
              v22 = a2->top;
              v23 = a2->right - a2->left;
              v24 = a2->left + *(_DWORD *)((char *)this + 76446) * v22;
              if ( v22 < a2->bottom )
              {
                v25 = (__m128)xmmword_180093460;
                v26 = (__m128)xmmword_180093430;
                v27 = (__m128)xmmword_180093450;
                v28 = (__m128i)xmmword_180093440;
                while ( 1 )
                {
                  v29 = v23;
                  if ( _bittest(&_isa_enabled, 2u) )
                  {
                    if ( v23 > 4 )
                      break;
                  }
LABEL_15:
                  if ( v29 != 0 )
                  {
                    do
                    {
                      v30 = v24;
                      if ( v24 >= v21 )
                        goto LABEL_23;
                      ++v24;
                      v31 = v14;
                      if ( v14 >= v11 )
                        goto LABEL_23;
                      ++v14;
                      a4[v31] = (*(_DWORD *)(v20 + 4 * v30) >> 8) & 0xF800
                              | (*(_DWORD *)(v20 + 4 * v30) >> 3) & 0x1F
                              | (*(_DWORD *)(v20 + 4 * v30) >> 5) & 0x7E0;
                    }
                    while ( --v29 != 0 );
                  }
                  ++v22;
                  v24 += *(_DWORD *)((char *)this + 76446) + a2->left - a2->right;
                  if ( v22 >= a2->bottom )
                    return 0;
                }
                while ( 1 )
                {
                  v33 = v24;
                  if ( v24 >= v21 )
                    break;
                  v24 += 4;
                  v34 = v14;
                  if ( v14 >= v11 )
                    break;
                  v14 += 4;
                  v29 -= 4;
                  *(_QWORD *)&a4[v34] = _mm_shuffle_epi8(
                                          (__m128i)_mm_or_ps(
                                                     _mm_or_ps(
                                                       _mm_and_ps(
                                                         (__m128)_mm_srli_epi32(*(__m128i *)(v20 + 4 * v33), 3u),
                                                         v27),
                                                       _mm_and_ps(
                                                         (__m128)_mm_srli_epi32(*(__m128i *)(v20 + 4 * v33), 5u),
                                                         v26)),
                                                     _mm_and_ps(
                                                       (__m128)_mm_srli_epi32(*(__m128i *)(v20 + 4 * v33), 8u),
                                                       v25)),
                                          v28).m128i_u64[0];
                  if ( v29 <= 4 )
                    goto LABEL_15;
                }
LABEL_23:
                _o_terminate();
                __debugbreak();
              }
              return 0;
            }
          }
        }
      }
    }
  }
}

// ==================== 0x180009c20: VideoSynthDevice::BlitSameColorDepth(tagRECT &,uint,uchar *,uint) ====================
__int64 __fastcall VideoSynthDevice::BlitSameColorDepth(
        VideoSynthDevice *this,
        tagRECT *a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  int v9; // eax
  unsigned int v10; // edi
  LONG top; // edi
  int v12; // r12d
  char *v13; // r15
  unsigned int v14; // eax
  int v16[2]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)v16 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 84) + 184LL))(*((_QWORD *)this + 84), v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F6,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
      (const char *)(unsigned int)v9,
      v16[0]);
    return v10;
  }
  else
  {
    top = a2->top;
    v12 = *((unsigned __int8 *)this + 76445) >> 3;
    v13 = (char *)(*(_QWORD *)v16
                 + (unsigned int)(a2->left * v12)
                 + (unsigned int)(*(_DWORD *)((char *)this + 76454) * top));
    while ( top < a2->bottom )
    {
      v14 = v12 * (a2->right - a2->left);
      if ( a3 < v14 )
        return 2147942522LL;
      memcpy_0(a4, v13, v14);
      v13 += *(unsigned int *)((char *)this + 76454);
      if ( a3 < a5 )
        return 2147942522LL;
      a3 -= a5;
      a4 += a5;
      ++top;
    }
    return 0;
  }
}

// ==================== 0x18000bcc0: VideoSynthDevice::HandleVramMbpNotification(unsigned __int64,uint,uint *,unsigned __int64 *,unsigned __int64 *) ====================
__int64 __fastcall VideoSynthDevice::HandleVramMbpNotification(
        VideoSynthDevice *this,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  unsigned int v9; // esi
  unsigned int v10; // esi
  __int64 v11; // rax
  int v12; // r8d
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int v16; // edx
  __int64 v17; // rcx
  VideoMemoryWriteNotifications *v18; // rcx
  unsigned int v20; // [rsp+30h] [rbp-38h] BYREF

  v20 = 0;
  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 56) + 48LL))(*((_QWORD *)this + 56), &v20);
  *a4 = 0;
  v9 = v20;
  *a5 = a2;
  *a6 = 32;
  v10 = v9 >> 12;
  if ( (unsigned int)(*((_DWORD *)this - 12) - 5) <= 3 )
  {
    if ( this != (VideoSynthDevice *)88 )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 88));
    v11 = *((_QWORD *)this + 3);
    if ( v11 != 0 )
    {
      v12 = *(_DWORD *)(v11 + 80);
      v13 = (unsigned __int64)(32LL * *((_QWORD *)this + 10143)) >> 12;
      *a6 = v13;
      if ( v13 + a2 < a2 || v13 + a2 >= v10 )
        *a5 = v10 - 1 - v13;
      v14 = *((unsigned int *)this + 20284);
      v15 = (*a5 << 12) / *((_QWORD *)this + 10143);
      v16 = v15 + 32;
      if ( (unsigned int)v14 >= 0x100 )
      {
        if ( (int)v15 < *((_DWORD *)this + 19261) )
          *((_DWORD *)this + 19261) = v15;
        if ( *((int *)this + 19260) > 0 )
          *((_DWORD *)this + 19260) = 0;
        if ( v16 > *((_DWORD *)this + 19263) )
          *((_DWORD *)this + 19263) = v16;
        if ( v12 > *((_DWORD *)this + 19262) )
          *((_DWORD *)this + 19262) = v12;
      }
      else
      {
        v17 = 2 * (v14 + 4815);
        *((_DWORD *)this + 2 * v17) = 0;
        *((_DWORD *)this + 2 * v17 + 1) = v15;
        *((_DWORD *)this + 2 * v17 + 2) = v12;
        *((_DWORD *)this + 2 * v17 + 3) = v16;
        ++*((_DWORD *)this + 20284);
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 10144) + 112LL))(*((_QWORD *)this + 10144)) != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(**((_QWORD **)this + 10144) + 64LL))(
          *((_QWORD *)this + 10144),
          1,
          416666,
          0,
          1);
    }
    v18 = *((VideoMemoryWriteNotifications **)this + 10146);
    if ( *((_QWORD *)v18 + 4) != 0 )
    {
      VideoMemoryWriteNotifications::ApplyNotificationsMask(v18, *a5, *a6, *a4 | 0x20000);
      *a4 = 3;
    }
    if ( this != (VideoSynthDevice *)88 )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this - 88));
  }
  else
  {
    *a5 = 0;
    *a6 = v10;
  }
  return 0;
}

// ==================== 0x18000bed0: VideoSynthDevice::OnTimerExpired(IVmTimer *) ====================
__int64 __fastcall VideoSynthDevice::OnTimerExpired(struct IVmTimer **this, struct IVmTimer *a2)
{
  if ( a2 == *(this + 9907) )
  {
    VideoSynthDevice::UpdateDirtRect((VideoSynthDevice *)(this - 265));
  }
  else if ( a2 == *(this + 9908) )
  {
    VideoSynthDevice::ApplyCurrentVideoOutputSituation((VideoSynthDevice *)(this - 265));
  }
  return 0;
}

// ==================== 0x18000bf10: VideoSynthDevice::UpdateDirtRect(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VideoSynthDevice::UpdateDirtRect(VideoSynthDevice *this)
{
  VideoMemoryWriteNotifications *v2; // rcx
  VideoPrimarySurface *v3; // rcx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  void **v5; // [rsp+28h] [rbp-20h]

  v4 = 0;
  if ( *((_DWORD *)this + 19315) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 84) + 48LL))(*((_QWORD *)this + 84), &v4);
    v5 = &Vml::VmAutoLock::`vftable';
    if ( this != (VideoSynthDevice *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    v2 = *((VideoMemoryWriteNotifications **)this + 10174);
    if ( *((_QWORD *)v2 + 4) != 0 )
      VideoMemoryWriteNotifications::ApplyNotificationsMask(v2, 0, (unsigned __int64)v4 >> 12, 2u);
    v3 = *((VideoPrimarySurface **)this + 31);
    if ( v3 != nullptr )
    {
      VideoPrimarySurface::AddRectangles(v3, *((_DWORD *)this + 20340), (const tagRECT *)this + 4829);
      *((_DWORD *)this + 20340) = 0;
    }
    if ( this != (VideoSynthDevice *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  }
}

// ==================== 0x18000c440: VideoSynthDevice::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VideoSynthDevice::InnerQueryInterface(unsigned __int64 this, const _GUID *a2, char **a3)
{
  __int64 v5; // rax
  char *v6; // rax
  __int64 v7; // rax
  char *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v5 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v5 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v5 == 0 )
  {
    v6 = (char *)(this - 2088);
LABEL_18:
    v8 = (char *)(this & -(__int64)(v6 != nullptr));
    goto LABEL_25;
  }
  v7 = *(_QWORD *)&a2->Data1 - 0x4D878A8A0693ED7DLL;
  if ( a2->Data1 == 0x693ED7Du && a2->Data2 == 0x8A8Au && a2->Data3 == 0x4D87u )
    v7 = *(_QWORD *)a2->Data4 + 0x63C23947FCEE975CLL;
  if ( v7 == 0 )
  {
    v8 = (char *)(this - 2088);
    goto LABEL_25;
  }
  v9 = *(_QWORD *)&a2->Data1 - 0x4B06F0091401754ALL;
  if ( a2->Data1 == 0x1401754Au && a2->Data2 == 0xF009u && a2->Data3 == 0x4B06u )
    v9 = *(_QWORD *)a2->Data4 + 0x67D2A814F7100B48LL;
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)&a2->Data1 - 0x40BFA7D767012457LL;
    if ( a2->Data1 == 0x67012457u && a2->Data2 == 0xA7D7u && a2->Data3 == 0x40BFu )
      v10 = *(_QWORD *)a2->Data4 + 0x3347A9138B59D7CLL;
    if ( v10 != 0 )
    {
      v11 = *(_QWORD *)&a2->Data1 - 0x4C7EBB67FE96DE2ELL;
      if ( a2->Data1 == 0xFE96DE2E && a2->Data2 == 0xBB67u && a2->Data3 == 0x4C7Eu )
        v11 = *(_QWORD *)a2->Data4 + 0x540362F91C0CA07CLL;
      if ( v11 != 0 )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v8 = (char *)((this + 32) & -(__int64)(this != 2088));
LABEL_25:
      *a3 = v8;
      if ( v8 == nullptr )
        return 2147500034LL;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
      return 0;
    }
  }
  v6 = (char *)(this - 2088);
  this -= 1864LL;
  goto LABEL_18;
}

// ==================== 0x18000c870: VideoSynthDevice::InnerRelease(void) ====================
unsigned int __fastcall VideoSynthDevice::InnerRelease(VideoSynthDevice *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != (VideoSynthDevice *)2088 )
    v1 = (VideoSynthDevice *)((char *)this + *(int *)(*((_QWORD *)this - 232) + 4LL) - 1856);
  return Vml::VmComObject::_Release(this, v1);
}

// ==================== 0x18000cd80: VideoSynthDevice::InnerAddRef(void) ====================
unsigned int __fastcall VideoSynthDevice::InnerAddRef(VideoSynthDevice *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != (VideoSynthDevice *)2088 )
    v1 = (VideoSynthDevice *)((char *)this + *(int *)(*((_QWORD *)this - 232) + 4LL) - 1856);
  return Vml::VmComObject::_AddRef(this, v1);
}

// ==================== 0x18000d310: VideoSynthDevice::GetType(void) ====================
__int64 __fastcall VideoSynthDevice::GetType(VideoSynthDevice *this)
{
  return 1;
}

// ==================== 0x18000e490: VideoSynthDevice::Release(void) ====================
unsigned int __fastcall VideoSynthDevice::Release(unsigned __int64 this)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(this + 2104);
  if ( v3 != 0 )
    return (*(unsigned int (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v3 + 16LL))(v3, this);
  else
    return VideoSynthDevice::InnerRelease((VideoSynthDevice *)((this & -(__int64)(this != -2088)) + 2088));
}

// ==================== 0x18000f540: VideoSynthDevice::AddRef(void) ====================
unsigned int __fastcall VideoSynthDevice::AddRef(unsigned __int64 this)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(this + 2104);
  if ( v3 != 0 )
    return (*(unsigned int (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v3 + 8LL))(v3, this);
  else
    return VideoSynthDevice::InnerAddRef((VideoSynthDevice *)((this & -(__int64)(this != -2088)) + 2088));
}

// ==================== 0x18003ea1c: VideoSynthDevice::TryProcessMessage<SYNTHVID_BIOS_INFO_REQUEST_MESSAGE>(SYNTHVID_MESSAGE *,long (VideoSynthDevice::*)(SYNTHVID_BIOS_INFO_REQUEST_MESSAGE *)) ====================
__int64 __fastcall VideoSynthDevice::TryProcessMessage<SYNTHVID_BIOS_INFO_REQUEST_MESSAGE>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( *(_DWORD *)(a2 + 4) < 8u )
    return 2147943517LL;
  if ( *(_DWORD *)(a3 + 16) != 0 )
    return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(*(_QWORD *)(a1 + 232) + *(int *)(a3 + 16)) + *(int *)(a3 + 8) + 232LL);
  return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(a3 + 8));
}

// ==================== 0x18003ea6c: VideoSynthDevice::TryProcessMessage<SYNTHVID_SITUATION_UPDATE_MESSAGE>(SYNTHVID_MESSAGE *,long (VideoSynthDevice::*)(SYNTHVID_SITUATION_UPDATE_MESSAGE *)) ====================
__int64 __fastcall VideoSynthDevice::TryProcessMessage<SYNTHVID_SITUATION_UPDATE_MESSAGE>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( *(_DWORD *)(a2 + 4) < 0x23u )
    return 2147943517LL;
  if ( *(_DWORD *)(a3 + 16) != 0 )
    return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(*(_QWORD *)(a1 + 232) + *(int *)(a3 + 16)) + *(int *)(a3 + 8) + 232LL);
  return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(a3 + 8));
}

// ==================== 0x18003eabc: VideoSynthDevice::TryProcessMessage<SYNTHVID_SUPPORTED_RESOLUTIONS_REQUEST_MESSAGE>(SYNTHVID_MESSAGE *,long (VideoSynthDevice::*)(SYNTHVID_SUPPORTED_RESOLUTIONS_REQUEST_MESSAGE *)) ====================
__int64 __fastcall VideoSynthDevice::TryProcessMessage<SYNTHVID_SUPPORTED_RESOLUTIONS_REQUEST_MESSAGE>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( *(_DWORD *)(a2 + 4) < 9u )
    return 2147943517LL;
  if ( *(_DWORD *)(a3 + 16) != 0 )
    return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(*(_QWORD *)(a1 + 232) + *(int *)(a3 + 16)) + *(int *)(a3 + 8) + 232LL);
  return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(a3 + 8));
}

// ==================== 0x18003eb0c: VideoSynthDevice::TryProcessMessage<SYNTHVID_VERSION_REQUEST_MESSAGE>(SYNTHVID_MESSAGE *,long (VideoSynthDevice::*)(SYNTHVID_VERSION_REQUEST_MESSAGE *)) ====================
__int64 __fastcall VideoSynthDevice::TryProcessMessage<SYNTHVID_VERSION_REQUEST_MESSAGE>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( *(_DWORD *)(a2 + 4) < 0xCu )
    return 2147943517LL;
  if ( *(_DWORD *)(a3 + 16) != 0 )
    return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(*(_QWORD *)(a1 + 232) + *(int *)(a3 + 16)) + *(int *)(a3 + 8) + 232LL);
  return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(a3 + 8));
}

// ==================== 0x18003eb5c: VideoSynthDevice::TryProcessMessage<SYNTHVID_VRAM_LOCATION_MESSAGE>(SYNTHVID_MESSAGE *,long (VideoSynthDevice::*)(SYNTHVID_VRAM_LOCATION_MESSAGE *)) ====================
__int64 __fastcall VideoSynthDevice::TryProcessMessage<SYNTHVID_VRAM_LOCATION_MESSAGE>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( *(_DWORD *)(a2 + 4) < 0x19u )
    return 2147943517LL;
  if ( *(_DWORD *)(a3 + 16) != 0 )
    return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(*(_QWORD *)(a1 + 232) + *(int *)(a3 + 16)) + *(int *)(a3 + 8) + 232LL);
  return (*(__int64 (__fastcall **)(__int64))a3)(a1 + *(int *)(a3 + 8));
}

// ==================== 0x18003f078: VideoSynthDevice::VideoSynthDevice(void) ====================
// Hidden C++ exception states: #wind=12
VideoSynthDevice *__fastcall VideoSynthDevice::VideoSynthDevice(VideoSynthDevice *this)
{
  const unsigned __int16 *v2; // rdx
  VideoMemoryWriteNotifications *v3; // rax
  VideoMemoryWriteNotifications *v4; // rbx
  Vml::VmSharableObject *v5; // rcx
  VideoMemoryWriteNotifications *v6; // rdx
  __int64 v8; // [rsp+40h] [rbp-48h]
  void *v9; // [rsp+A0h] [rbp+18h]

  *((_QWORD *)this + 29) = &VideoSynthDevice::`vbtable'{for `VirtualDeviceEx<VideoDevice,ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>,ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>,ConfigRepositoryAccess>'};
  *((_QWORD *)this + 262) = &VideoSynthDevice::`vbtable'{for `Vml::VmComObjectBase<VideoSynthDevice,Vml::VmComMultiInstanceObject<VideoSynthDevice>,0>'};
  Vml::VmSharableObject::VmSharableObject((VideoSynthDevice *)((char *)this + 81400));
  VideoDevice::VideoDevice(this, v2);
  *((_QWORD *)this + 82) = 0;
  *((_DWORD *)this + 166) = 0;
  *((_WORD *)this + 334) = 0;
  `eh vector constructor iterator'(
    (char *)this + 672,
    8u,
    5u,
    (void (*)(void *))wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  *((_QWORD *)this + 89) = 0;
  VideoEventsManager<VideoSynthDevice,1>::VideoEventsManager<VideoSynthDevice,1>((VideoSynthDevice *)((char *)this + 720));
  *((_QWORD *)this + 263) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((VideoSynthDevice *)((char *)this + 2112));
  *(_QWORD *)this = &VideoSynthDevice::`vftable'{for `VirtualDeviceBaseLegacy'};
  *((_QWORD *)this + 28) = &VideoSynthDevice::`vftable'{for `IVideoVdev'};
  *((_QWORD *)this + 90) = &VideoSynthDevice::`vftable'{for `VideoEventsManager<VideoSynthDevice,1>'};
  *((_QWORD *)this + 261) = &VideoSynthDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 264) = &VideoSynthDevice::`vftable'{for `IVMBusPipeIOCallbacks'};
  *((_QWORD *)this + 265) = &VideoSynthDevice::`vftable'{for `IVmTimerHandler'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 29) + 4LL) + 232) = &VideoSynthDevice::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>((VideoSynthDevice *)((char *)this + 2128));
  Vml::VmOrderedThreadpoolDispatcher::VmOrderedThreadpoolDispatcher((VideoSynthDevice *)((char *)this + 2272));
  *((_DWORD *)this + 648) = 0;
  *(_QWORD *)((char *)this + 76476) = 0;
  *(_QWORD *)((char *)this + 76484) = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>((VideoSynthDevice *)((char *)this + 76496));
  VMBusPipeIO::VMBusPipeIO((char *)this + 76504);
  *((_QWORD *)this + 9656) = 0;
  *((_QWORD *)this + 9657) = 0;
  *((_QWORD *)this + 10172) = 0;
  *((_QWORD *)this + 10173) = 0;
  *((_QWORD *)this + 10174) = 0;
  qword_18008B0E0 = (__int64)this;
  v9 = operator new(0x88u);
  memset_0(v9, 0, 0x88u);
  v3 = VideoMemoryWriteNotifications::VideoMemoryWriteNotifications((VideoMemoryWriteNotifications *)v9, 0);
  v4 = v3;
  if ( v3 != nullptr )
    v5 = (VideoMemoryWriteNotifications *)((char *)v3 + *(int *)(*((_QWORD *)v3 + 1) + 4LL) + 8);
  else
    v5 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v5);
  Vml::VmReferencePtr<VideoMemoryWriteNotifications,Vml::VmUserReferenceTraits>::Reset(
    (VideoSynthDevice *)((char *)this + 81392),
    v6);
  *((_QWORD *)this + 10174) = v4;
  memset_0((char *)this + 2596, 0, 0x12092u);
  *(_DWORD *)((char *)this + 76470) = 0;
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(
    (VideoSynthDevice *)((char *)this + *(int *)(*((_QWORD *)this + 285) + 4LL) + 2280),
    this);
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>((VideoSynthDevice *)((char *)this + 2128), this);
  LODWORD(v8) = 0;
  *((_QWORD *)this + 279) = this;
  *((_OWORD *)this + 140) = (unsigned __int64)VideoSynthDevice::OnClientCountChanged;
  *((_QWORD *)this + 282) = v8;
  *((_DWORD *)this + 552) = 1;
  *((_QWORD *)this + 277) = (char *)this + 2272;
  VideoEventsManager<VideoSynthDevice,1>::Initialize((VideoSynthDevice *)((char *)this + 720), this);
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>((VideoSynthDevice *)((char *)this + 76512), this);
  *((_DWORD *)this + 20340) = 0;
  *((_QWORD *)this + 10171) = 0;
  return this;
}

// ==================== 0x18003f5a8: VideoSynthDevice::~VideoSynthDevice(void) ====================
void __fastcall VideoSynthDevice::~VideoSynthDevice(VideoSynthDevice *this)
{
  VideoEventsManager<VideoSynthDevice, 1> *v1; // rdi
  Vml::VmComLockServerImp<0> *v2; // rbx

  qword_18008B0E0 = 0;
  v1 = (VideoSynthDevice *)((char *)this + 720);
  v2 = (VideoSynthDevice *)((char *)this + 2112);
  *(_QWORD *)this = &VideoSynthDevice::`vftable'{for `VirtualDeviceBaseLegacy'};
  *((_QWORD *)this + 28) = &VideoSynthDevice::`vftable'{for `IVideoVdev'};
  *((_QWORD *)this + 90) = &VideoSynthDevice::`vftable'{for `VideoEventsManager<VideoSynthDevice,1>'};
  *((_QWORD *)this + 261) = &VideoSynthDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 264) = &VideoSynthDevice::`vftable'{for `IVMBusPipeIOCallbacks'};
  *((_QWORD *)this + 265) = &VideoSynthDevice::`vftable'{for `IVmTimerHandler'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 29) + 4LL) + 232) = &VideoSynthDevice::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>::~VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>((VideoSynthDevice *)((char *)this + 81392));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoSynthDevice *)((char *)this + 81384));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoSynthDevice *)((char *)this + 81376));
  VMBusPipeIO::~VMBusPipeIO((VideoSynthDevice *)((char *)this + 76504));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoSynthDevice *)((char *)this + 76496));
  Vml::VmOrderedThreadpoolDispatcher::`vbase destructor'((Vml::VmSharableObject **)this + 284);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 266);
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>(v2);
  VideoEventsManager<VideoSynthDevice,1>::~VideoEventsManager<VideoSynthDevice,1>(v1);
  ConfigRepositoryAccess::Mixin<ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>>::~Mixin<ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>>(this);
}

// ==================== 0x18003f7b0: VideoSynthDevice::Activate(void) ====================
__int64 __fastcall VideoSynthDevice::Activate(VideoSynthDevice *this)
{
  VideoSynthDevice::ActivateNotifications((VideoSynthDevice *)((char *)this - 224));
  return 0;
}

// ==================== 0x18003f7d0: VideoSynthDevice::ActivateNotifications(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VideoSynthDevice::ActivateNotifications(VideoSynthDevice *this)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h] BYREF

  v7 = 0;
  v6 = 0;
  if ( *((_BYTE *)this + 669) == 0 )
  {
    v9 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
    VideoSynthDevice::DeactivateNotifications(this);
    if ( *((_BYTE *)this + 76440) == 0 )
    {
      VideoSynthDevice::ApplyCurrentVideoOutputSituation(this);
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 84) + 48LL))(*((_QWORD *)this + 84), &v7);
      (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 84) + 56LL))(*((_QWORD *)this + 84), &v6);
      *((_QWORD *)this + 10171) = (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 31) + 80LL)
                                               * (*(_DWORD *)(*((_QWORD *)this + 31) + 88LL) >> 3));
      v2 = *((_QWORD *)this + 10174);
      v3 = v6;
      Vml::VmComPtr<IVideoVdev>::Reset(
        (Vml::VmComPtr<struct IVideoVdev> *)(v2 + 32),
        (struct IVideoVdev *)(((unsigned __int64)this + 224)
                            & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      if ( v3 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      v4 = *(_QWORD *)(v2 + 40);
      *(_QWORD *)(v2 + 40) = v3;
      v8 = v4;
      Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v8);
      v5 = *((_QWORD *)this + 10174);
      if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 40) + 40LL))(
             *(_QWORD *)(v5 + 40),
             (v5 + 24) & -(__int64)(v5 != 0)) == 0 )
      {
        if ( *(_DWORD *)(v5 + 48) == 0 )
          ++VideoMemoryWriteNotifications::m_RegisteredCount;
        *(_DWORD *)(v5 + 52) = 1;
      }
      VideoMemoryWriteNotifications::ApplyNotificationsMask(*((VideoMemoryWriteNotifications **)this + 10174));
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(**((_QWORD **)this + 10172) + 64LL))(
        *((_QWORD *)this + 10172),
        1,
        416666,
        0,
        1);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10172) + 72LL))(*((_QWORD *)this + 10172));
      *((_DWORD *)this + 19315) = 1;
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  }
}

// ==================== 0x18003f9a0: [thunk]:VideoSynthDevice::AddRef`adjustor{2120}' (void) ====================
unsigned int __fastcall VideoSynthDevice::AddRef(__int64 a1)
{
  return VideoSynthDevice::AddRef(a1 - 2120);
}

// ==================== 0x18003f9c0: [thunk]:VideoSynthDevice::AddRef`adjustor{224}' (void) ====================
unsigned int __fastcall VideoSynthDevice::AddRef(__int64 a1)
{
  return VideoSynthDevice::AddRef(a1 - 224);
}

// ==================== 0x18003f9d4: VideoSynthDevice::ApplyCurrentVideoOutputSituation(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall VideoSynthDevice::ApplyCurrentVideoOutputSituation(VideoSynthDevice *this)
{
  VideoPrimarySurface *v2; // rax
  VideoPrimarySurface *v3; // r8
  int v4; // edx
  int v5; // ecx
  int v6; // eax
  Vml::VmSharableObject *v7; // [rsp+38h] [rbp-30h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF

  v7 = nullptr;
  v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  if ( (unsigned int)(*((_DWORD *)this + 44) - 5) <= 3 )
  {
    if ( *((_QWORD *)this + 31) != 0 )
    {
      v7 = *((Vml::VmSharableObject **)this + 31);
      *((_QWORD *)this + 31) = 0;
    }
    v2 = (VideoPrimarySurface *)operator new(0x220u, (const std::nothrow_t *)&std::nothrow);
    if ( v2 != nullptr )
      v3 = VideoPrimarySurface::VideoPrimarySurface(v2);
    else
      v3 = nullptr;
    *((_QWORD *)this + 31) = v3;
    if ( v3 != nullptr )
    {
      v4 = *((unsigned __int8 *)this + 76445);
      v5 = *(_DWORD *)((char *)this + 76450);
      v6 = *(_DWORD *)((char *)this + 76446);
      *((_QWORD *)v3 + 64) = this;
      *((_DWORD *)v3 + 20) = v6;
      *((_DWORD *)v3 + 21) = v5;
      *((_DWORD *)v3 + 22) = v4;
      *((_DWORD *)v3 + 23) = 60;
      Vml::VmSharableObject::IncrementUserCount(*((Vml::VmSharableObject **)this + 31));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(**((_QWORD **)this + 10173) + 64LL))(
        *((_QWORD *)this + 10173),
        1,
        5000000,
        0,
        1);
    }
    Vml::VmAsyncEvent<>::Fire((VideoSynthDevice *)((char *)this + 272));
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(&v7);
}

// ==================== 0x18003fb70: VideoSynthDevice::ClientCountChangedCallback(uint) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoSynthDevice::ClientCountChangedCallback(VideoSynthDevice *this, int a2)
{
  BOOL v4; // eax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  if ( *((_DWORD *)this - 12) != 5 )
  {
    v4 = a2 != 0;
    *((_DWORD *)this + 19040) = v4;
    *((_DWORD *)this + 19041) = v4;
    *((_DWORD *)this + 19042) = 1;
    *((_DWORD *)this + 19043) = 1;
    ++*((_DWORD *)this + 19044);
    if ( *((_DWORD *)this + 19256) == 3 )
    {
      *((_DWORD *)this + 19256) = 6;
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 236) + 16LL))((char *)this + 1888);
    }
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  return 0;
}

// ==================== 0x18003fc28: VideoSynthDevice::DeactivateNotifications(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VideoSynthDevice::DeactivateNotifications(VideoSynthDevice *this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 669) == 0 && *((_DWORD *)this + 19315) != 0 )
  {
    v7 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
    *((_DWORD *)this + 19315) = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10172) + 88LL))(*((_QWORD *)this + 10172), 0);
    v2 = *((_QWORD *)this + 10174);
    if ( *(_DWORD *)(v2 + 52) != 0 )
    {
      v3 = *(_QWORD *)(v2 + 40);
      if ( v3 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
      if ( *(_DWORD *)(v2 + 48) == 0 )
        --VideoMemoryWriteNotifications::m_RegisteredCount;
      *(_DWORD *)(v2 + 52) = 0;
    }
    v4 = *((_QWORD *)this + 10174);
    Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)(v4 + 32), nullptr);
    v5 = *(_QWORD *)(v4 + 40);
    *(_QWORD *)(v4 + 40) = 0;
    v6 = v5;
    Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v6);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  }
}

// ==================== 0x180040010: VideoSynthDevice::FinishReservingResources(int) ====================
__int64 __fastcall VideoSynthDevice::FinishReservingResources(VideoSynthDevice *this, VDEVStateFlags a2)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  VirtualDeviceBaseLegacy::PowerOff(this, a2);
  try
  {
    if ( a2 == 0 )
      VideoSynthDevice::SetupVramGpaRange(this);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1BA,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180040050: VideoSynthDevice::FreeReservedResources(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall VideoSynthDevice::FreeReservedResources(VideoSynthDevice *this)
{
  const char *v2; // rdx
  bool v3; // r8
  int v4; // edx
  unsigned __int16 *v6; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v7[42]; // [rsp+30h] [rbp-168h] BYREF

  VirtualDeviceBaseLegacy::FreeReservedResources(this);
  memset_0(v7, 0, sizeof(v7));
  v6 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VideoSynthDevice *)((char *)this + 8));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 2, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    v2,
    v3);
  v7[0] = &Video::Diagnostics::TraceProvider::SynthvideoPoweroff::`vftable';
  Video::Diagnostics::TraceProvider::SynthvideoPoweroff::StartActivity<unsigned short const *,unsigned short const (&)[23]>(
    (Video::Diagnostics::TraceProvider::SynthvideoPoweroff *)v7,
    (const unsigned __int16 **)&v6,
    (const unsigned __int16 (*)[23])L"teardown_gparange");
  VideoSynthDevice::TeardownVramGpaRange(this, true);
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 2, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    v4);
  Video::Diagnostics::TraceProvider::SynthvideoPoweroff::~SynthvideoPoweroff((Video::Diagnostics::TraceProvider::SynthvideoPoweroff *)v7);
  return 0;
}

// ==================== 0x180040210: VideoSynthDevice::GetOperationalStatus(ushort *) ====================
__int64 __fastcall VideoSynthDevice::GetOperationalStatus(VideoSynthDevice *this, unsigned __int16 *a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 12;
  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  if ( *((_BYTE *)this + 76216) != 0 )
  {
    if ( *((_DWORD *)this + 19047) != 0 )
    {
      *a2 = 2;
    }
    else if ( *((_DWORD *)this + 19046) == -1 )
    {
      *a2 = 7;
    }
    else
    {
      *a2 = 12;
    }
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x1800402b0: VideoSynthDevice::GetPointerShapeDataFromDevice(VideoPrimarySurface *,_GET_POINTER_SHAPE_DATA_PARAMETERS *) ====================
__int64 __fastcall VideoSynthDevice::GetPointerShapeDataFromDevice(
        VideoSynthDevice *this,
        struct VideoPrimarySurface *a2,
        struct _GET_POINTER_SHAPE_DATA_PARAMETERS *a3)
{
  unsigned int v4; // edx
  void *v5; // rbx
  unsigned int v6; // r11d
  int v7; // ecx
  int v8; // r9d
  int v9; // r9d
  unsigned int v10; // eax
  unsigned int v11; // eax

  if ( a2 == *((struct VideoPrimarySurface **)this + 31)
    && (v5 = *((void **)a3 + 1), v6 = *(_DWORD *)a3, (*(_DWORD *)a3 != 0) == (v5 != nullptr)) )
  {
    if ( *((_DWORD *)this + 9876) == 0 )
    {
      *((_DWORD *)a3 + 5) = 0;
      *((_DWORD *)a3 + 10) = 0;
      *((_DWORD *)a3 + 11) = 0;
      *((_DWORD *)a3 + 6) = 0;
      *((_DWORD *)a3 + 7) = 0;
      *((_DWORD *)a3 + 9) = 1;
      return 0;
    }
    v7 = *((_DWORD *)this + 655);
    v4 = 1;
    *((_DWORD *)a3 + 9) = 1;
    *((_DWORD *)a3 + 5) = v7;
    *((_DWORD *)a3 + 10) = *((_DWORD *)this + 658);
    *((_DWORD *)a3 + 11) = *((_DWORD *)this + 659);
    *((_DWORD *)a3 + 6) = *((_DWORD *)this + 656);
    v8 = *((_DWORD *)this + 657);
    *((_DWORD *)a3 + 7) = v8;
    if ( v7 != 0 )
    {
      *((_DWORD *)a3 + 8) = 0;
      v9 = 4 * *((_DWORD *)this + 656) * v8;
      v10 = 0;
    }
    else
    {
      v10 = v8 * ((unsigned int)(*((_DWORD *)this + 656) + 7) >> 3);
      v9 = v10;
      *((_DWORD *)a3 + 8) = v10;
    }
    v11 = v9 + v10;
    *((_DWORD *)a3 + 4) = v9;
    if ( v11 <= v6 )
    {
      memcpy_0(v5, (char *)this + 2640, v11);
      return 0;
    }
  }
  else
  {
    return 1;
  }
  return v4;
}

// ==================== 0x180040a80: VideoSynthDevice::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VideoSynthDevice::Initialize(
        struct IVideoVdev **this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // eax
  int v11; // eax
  const char *v12; // r9
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = (int)this;
  v6 = ConfigRepositoryAccess::Mixin<ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>>::Initialize(
         (ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>>> *)this,
         a2,
         a3,
         a4);
  try
  {
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xEF,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v6,
        v14);
    if ( *((_WORD *)this + 332) == 0 )
      *((_WORD *)this + 332) = 1920;
    if ( *((_WORD *)this + 333) == 0 )
      *((_WORD *)this + 333) = 1200;
    if ( *((_BYTE *)this + 668) == 0 )
      *((_BYTE *)this + 668) = 4;
    Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)(this + 30), *(this + 84));
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*(this + 88) + 40LL))(
           *(this + 88),
           (unsigned __int64)(this + 265) & -(__int64)(this != nullptr),
           (char *)this + 81376);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x102,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v7,
        v14);
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*(this + 88) + 40LL))(
           *(this + 88),
           (unsigned __int64)(this + 265) & -(__int64)(this != nullptr),
           (char *)this + 81384);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x103,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v8,
        v14);
    if ( *((_DWORD *)this + 164) < 0x300u )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x105,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        v9);
    if ( *((_BYTE *)this + 668) == 4 )
    {
      v10 = 0x800000;
    }
    else
    {
      v10 = 0x400000;
      if ( ((4 * *((unsigned __int16 *)this + 332) * *((unsigned __int16 *)this + 333) - 1) & 0xFFE00000) + 0x200000 >= 0x400000 )
        v10 = ((4 * *((unsigned __int16 *)this + 332) * *((unsigned __int16 *)this + 333) - 1) & 0xFFE00000) + 0x200000;
    }
    *((_DWORD *)this + 19122) = v10;
    v15 = 0;
    v11 = AutoCloseRepository::Open((AutoCloseRepository *)&v15, a2, 0);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10F,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v11,
        v14);
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *))(*(_QWORD *)a2 + 208LL))(
      a2,
      L"/lock_on_disconnect",
      (char *)this + 2592);
    AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v15);
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*(this + 84) + 80LL))(
      *(this + 84),
      *((unsigned int *)this + 19122));
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*(this + 84) + 88LL))(
      *(this + 84),
      *((unsigned int *)this + 19122));
    if ( *((_BYTE *)this + 669) == 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*(this + 87) + 64LL))(
        *(this + 87),
        (unsigned int)(2 * (*((_DWORD *)this + 19122) >> 20)));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x133,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
                           v12);
  }
  return result;
}

// ==================== 0x180040da0: VideoSynthDevice::InitiateCallbacks(IMonitorDeviceCallbacks *) ====================
__int64 __fastcall VideoSynthDevice::InitiateCallbacks(VideoSynthDevice *this, struct IMonitorDeviceCallbacks *a2)
{
  VideoEventsManager<VideoSynthDevice,1>::InitiateCallbacks(
    (VideoSynthDevice *)((char *)this + 496),
    (VideoSynthDevice *)((char *)this - 224),
    a2);
  return 0;
}

// ==================== 0x1800410d0: VideoSynthDevice::OnClientCountChanged(void) ====================
void __fastcall VideoSynthDevice::OnClientCountChanged(VideoSynthDevice *this)
{
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *((_DWORD *)this + 553) = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 84) + 136LL))(*((_QWORD *)this + 84), &v2) >= 0 )
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 28) + 64LL))((char *)this + 224, v2);
}

// ==================== 0x180041150: VideoSynthDevice::OnClientDisconnected(void) ====================
void __fastcall VideoSynthDevice::OnClientDisconnected(VideoSynthDevice *this)
{
  unsigned int v2; // edx
  unsigned int v3; // r8d

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Device VSC disconnected.\n");
  if ( *((_DWORD *)this + 18591) != 1 && *(_DWORD *)((char *)this + 74358) != 0 )
    VideoSynthDevice::VersionCheckAndLog(
      (VideoSynthDevice *)((char *)this - 2112),
      v2,
      v3,
      *((unsigned __int16 *)this + 37179),
      *((unsigned __int16 *)this + 37180),
      true);
  *(_DWORD *)((char *)this + 74358) = 0;
}

// ==================== 0x180041210: VideoSynthDevice::OnError(long) ====================
void __fastcall VideoSynthDevice::OnError(VideoSynthDevice *this, unsigned int a2)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(0x40DCu, L"SynthVid: VMBus pipe error (0x%x).\n", a2);
  VideoSynthDevice::SynthVidLogError(
    (VideoSynthDevice *)((char *)this - 2112),
    &MSVDEV_VIDEO_VMBUS_PIPE_ERROR,
    a2,
    0,
    0,
    0);
  VMBusPipeIO::Terminate((VideoSynthDevice *)((char *)this + 74392));
  *((_DWORD *)this + 18785) = 0;
}

// ==================== 0x180041290: VideoSynthDevice::OnMessageSent(uchar *,unsigned __int64) ====================
__int64 __fastcall VideoSynthDevice::OnMessageSent(VideoSynthDevice *this, unsigned __int8 *a2)
{
  unsigned int v3; // ebx
  VideoSynthDevice *v4; // rsi
  bool v6; // dl

  *((_DWORD *)this + 18785) = 0;
  switch ( *((_DWORD *)this + 18784) )
  {
    case 1:
      v6 = false;
LABEL_39:
      v4 = (VideoSynthDevice *)((char *)this - 2112);
      v3 = VideoSynthDevice::SynthVidOnSendVersionResponseComplete((VideoSynthDevice *)((char *)this - 2112), v6);
      if ( (v3 & 0x80000000) == 0 )
        return v3;
      goto LABEL_40;
    case 2:
      v6 = true;
      goto LABEL_39;
    case 4:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
        VmlDebugTrace(0xC0DCu, L"SynthVid: Vram location acknowledgement sent.\n");
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
        VmlDebugTrace(0xC0DCu, L"SynthVid: Vram location handshake complete.\n");
      *((_DWORD *)this + 18581) = 1;
      goto LABEL_15;
    case 5:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
        VmlDebugTrace(0xC0DCu, L"SynthVid: Situation update acknowledgement sent.\n");
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
        VmlDebugTrace(0xC0DCu, L"SynthVid: Situation update acknowledgement complete.\n");
      *(_QWORD *)((char *)this + 74346) = 0;
      --*(_DWORD *)((char *)this + 74354);
      goto LABEL_15;
    case 6:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
        VmlDebugTrace(0xC0DCu, L"SynthVid: Feature change request sent.\n");
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
        VmlDebugTrace(0xC0DCu, L"SynthVid: Feature change request complete.\n");
      if ( (*((_DWORD *)this + 18572))-- != 1 )
        return 0;
      goto LABEL_15;
    case 8:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
        VmlDebugTrace(0xC0DCu, L"SynthVid: BiosInfo Response message sent.\n");
      goto LABEL_15;
    case 9:
    case 0xA:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
        VmlDebugTrace(0xC0DCu, L"SynthVid: supported resolutions response message sent.\n");
      goto LABEL_15;
    case 0xB:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
        VmlDebugTrace(0xC0DCu, L"SynthVid: capability response message sent.\n");
LABEL_15:
      *((_DWORD *)this + 18784) = 3;
      return 0;
    default:
      break;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(0x40DCu, L"SynthVid: Invalid synth video device state: %d.", *((unsigned int *)this + 18784));
  v3 = 0x80004005;
  v4 = (VideoSynthDevice *)((char *)this - 2112);
LABEL_40:
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(0x40DCu, L"SynthVid: Failed during completion of outgoing message: 0x%x.", v3);
  VideoSynthDevice::SynthVidLogError(v4, &MSVDEV_VIDEO_OUTGOING_MESSAGE_ERROR, v3, *((_DWORD *)this + 18784), 0, 0);
  return v3;
}

// ==================== 0x1800415e0: VideoSynthDevice::Pause(VDEVStateFlags) ====================
__int64 __fastcall VideoSynthDevice::Pause(VideoSynthDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Pause(this, a2);
  *((_DWORD *)this + 19120) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10173) + 88LL))(
                                *((_QWORD *)this + 10173),
                                1) == 0;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10172) + 88LL))(*((_QWORD *)this + 10172), 1);
  VMBusPipeIO::PipePause((VideoSynthDevice *)((char *)this + 76504));
  *((_DWORD *)this + 19313) = 0;
  return 0;
}

// ==================== 0x180041650: VideoSynthDevice::PostReset(VDEVStateFlags) ====================
__int64 __fastcall VideoSynthDevice::PostReset(
        struct IVirtualDeviceRepository **this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  struct IVirtualDeviceRepository *v4; // rdx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  VirtualDeviceBaseLegacy::PowerOnRestore((VirtualDeviceBaseLegacy *)this, a2, a3);
  v4 = *(this + 89);
  v8 = 0;
  if ( (int)AutoCloseRepository::Open((AutoCloseRepository *)&v8, v4, 0) >= 0 && *((_DWORD *)this + 164) >= 0x200u )
    (*(void (__fastcall **)(_QWORD, const wchar_t *, char *))(*(_QWORD *)*(this + 89) + 208LL))(
      *(this + 89),
      L"/lock_on_disconnect",
      (char *)this + 2592);
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v8);
  v5 = VMBusPipeIO::PipeReset((VMBusPipeIO *)(this + 9563));
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 19312) = 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A7,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
      (const char *)(unsigned int)v5,
      v8);
    return v6;
  }
}

// ==================== 0x180041720: VideoSynthDevice::PowerOff(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoSynthDevice::PowerOff(VideoSynthDevice *this, VDEVStateFlags a2)
{
  const char *v4; // rdx
  bool v5; // r8
  int v6; // edx
  const char *v7; // rdx
  bool v8; // r8
  int v9; // edx
  const char *v10; // rdx
  bool v11; // r8
  int v12; // edx
  Vml::VmSharableObject *v14; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v15[2]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v16[42]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[42]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v18[42]; // [rsp+2E8h] [rbp+1E0h] BYREF

  memset_0(v18, 0, sizeof(v18));
  v14 = (Vml::VmSharableObject *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VideoSynthDevice *)((char *)this + 8));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 2, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
    v4,
    v5);
  v18[0] = &Video::Diagnostics::TraceProvider::SynthvideoPoweroff::`vftable';
  Video::Diagnostics::TraceProvider::SynthvideoPoweroff::StartActivity<unsigned short const *,unsigned short const (&)[23]>(
    (Video::Diagnostics::TraceProvider::SynthvideoPoweroff *)v18,
    (const unsigned __int16 **)&v14,
    (const unsigned __int16 (*)[23])L"deregister_videosource");
  v14 = nullptr;
  VirtualDeviceBaseLegacy::PowerOff(this, a2);
  VideoSynthDevice::DeactivateNotifications(this);
  if ( *((_DWORD *)this + 19121) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(**((_QWORD **)this + 84) + 96LL))(
      *((_QWORD *)this + 84),
      ((unsigned __int64)this + 224) & -(__int64)(this != nullptr),
      0);
    *((_DWORD *)this + 19121) = 0;
  }
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 2, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
    v6);
  memset_0(v16, 0, sizeof(v16));
  v15[0] = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VideoSynthDevice *)((char *)this + 8));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 2, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v16,
    v7,
    v8);
  v16[0] = &Video::Diagnostics::TraceProvider::SynthvideoPoweroff::`vftable';
  Video::Diagnostics::TraceProvider::SynthvideoPoweroff::StartActivity<unsigned short const *,unsigned short const (&)[23]>(
    (Video::Diagnostics::TraceProvider::SynthvideoPoweroff *)v16,
    (const unsigned __int16 **)v15,
    (const unsigned __int16 (*)[23])L"teardown_vmbuspipe");
  *(_OWORD *)v15 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)v15, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  if ( *((_QWORD *)this + 31) != 0 )
  {
    v14 = *((Vml::VmSharableObject **)this + 31);
    *((_QWORD *)this + 31) = 0;
  }
  VMBusPipeIO::Teardown((VideoSynthDevice *)((char *)this + 76504));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 2, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v16,
    v9);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v15);
  Video::Diagnostics::TraceProvider::SynthvideoPoweroff::~SynthvideoPoweroff((Video::Diagnostics::TraceProvider::SynthvideoPoweroff *)v16);
  memset_0(v17, 0, sizeof(v17));
  v15[0] = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VideoSynthDevice *)((char *)this + 8));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 2, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    v10,
    v11);
  v17[0] = &Video::Diagnostics::TraceProvider::SynthvideoPoweroff::`vftable';
  Video::Diagnostics::TraceProvider::SynthvideoPoweroff::StartActivity<unsigned short const *,unsigned short const (&)[23]>(
    (Video::Diagnostics::TraceProvider::SynthvideoPoweroff *)v17,
    (const unsigned __int16 **)v15,
    (const unsigned __int16 (*)[23])L"complete_events");
  Vml::VmAsyncEvent<>::Fire((VideoSynthDevice *)((char *)this + 272));
  VideoEventsManager<VideoSynthDevice,1>::RundownDeviceEvents((VideoSynthDevice *)((char *)this + 720));
  *((_DWORD *)this + 19314) = 0;
  *((_DWORD *)this + 19313) = 0;
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 2, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    v12);
  Video::Diagnostics::TraceProvider::SynthvideoPoweroff::~SynthvideoPoweroff((Video::Diagnostics::TraceProvider::SynthvideoPoweroff *)v17);
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(&v14);
  Video::Diagnostics::TraceProvider::SynthvideoPoweroff::~SynthvideoPoweroff((Video::Diagnostics::TraceProvider::SynthvideoPoweroff *)v18);
  return 0;
}

// ==================== 0x180041984: VideoSynthDevice::PowerOn(IVirtualDeviceRepository *,int) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall VideoSynthDevice::PowerOn(VideoSynthDevice *this, struct IVirtualDeviceRepository *a2, int a3)
{
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // edx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, unsigned int *); // rbx
  int v16; // eax
  ISettingsStore *v17; // r8
  int v18; // eax
  const char *v19; // r9
  __int64 result; // rax
  int v21; // edx
  unsigned int v22; // eax
  int v23; // edx
  unsigned int v24; // eax
  int v25; // edx
  unsigned int v26; // eax
  int v27; // edx
  unsigned int v28; // eax
  const _EVENT_DESCRIPTOR *v29; // [rsp+20h] [rbp-188h]
  _QWORD v30[5]; // [rsp+40h] [rbp-168h] BYREF
  __m128i v31; // [rsp+68h] [rbp-140h]
  __m128i v32; // [rsp+78h] [rbp-130h]
  _DWORD v33[7]; // [rsp+88h] [rbp-120h] BYREF
  __m128i v34; // [rsp+A4h] [rbp-104h]
  __m128i v35; // [rsp+B4h] [rbp-F4h]
  int v36; // [rsp+C4h] [rbp-E4h]
  __int16 v37; // [rsp+C8h] [rbp-E0h]
  const wchar_t *v38; // [rsp+140h] [rbp-68h]
  __int64 v39; // [rsp+148h] [rbp-60h]
  int v40; // [rsp+150h] [rbp-58h]
  int v41; // [rsp+154h] [rbp-54h]
  int v42; // [rsp+158h] [rbp-50h]
  int v43; // [rsp+15Ch] [rbp-4Ch]
  unsigned int v44[2]; // [rsp+170h] [rbp-38h] BYREF
  int v45; // [rsp+178h] [rbp-30h] BYREF
  unsigned int v46; // [rsp+17Ch] [rbp-2Ch] BYREF
  __int64 v47; // [rsp+180h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  try
  {
    v46 = 0;
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 84) + 48LL))(*((_QWORD *)this + 84), &v46);
    v45 = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 85) + 88LL))(*((_QWORD *)this + 85), &v45);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x265,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v6,
        (int)v29);
    if ( ((1 << v45) & 0xC00C) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x266,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)0x8007139FLL,
        (int)v29);
    if ( a3 != 0 )
    {
      v7 = *(_QWORD *)((char *)this + 76420);
      v47 = 0;
      v8 = AutoCloseRepository::Open((AutoCloseRepository *)&v47, a2, 0);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x276,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)(unsigned int)v8,
          (int)v29);
      v44[0] = 0;
      v9 = VirtualDeviceBaseLegacy::VerifyVdevVersion(this, a2, 0x100u, 0x300u, v29, v44);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x27D,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)(unsigned int)v9,
          (int)v29);
      v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 168LL))(
              a2,
              L"VideoDeviceSynth/State",
              (char *)this + 2596,
              73874);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x287,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)(unsigned int)v10,
          (int)v29);
      AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v47);
      if ( *((_DWORD *)this + 657) > 0x60u || *((_DWORD *)this + 656) > 0x60u )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
          VmlDebugTrace(0x40DCu, L"SynthVid: invalid pointer dimension in save data.\n");
        v28 = wil::verify_hresult<long>((wil *)0x8007000DLL, v27);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x294,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)v28,
          (int)v29);
      }
      v11 = *((unsigned __int8 *)this + 76445);
      if ( (v11 & 0xCF) != 0 || (_BYTE)v11 == 48 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
          VmlDebugTrace(0x40DCu, L"SynthVid: invalid situation DepthBits in save data.\n");
        v26 = wil::verify_hresult<long>((wil *)0x8007000DLL, v25);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x29F,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)v26,
          (int)v29);
      }
      if ( *(_DWORD *)((char *)this + 76441) != 0 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
          VmlDebugTrace(0x40DCu, L"SynthVid: invalid situation PrimarySurfaceVramOffset in save data.\n");
        v22 = wil::verify_hresult<long>((wil *)0x8007000DLL, v21);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A8,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)v22,
          (int)v29);
      }
      v12 = *(unsigned int *)((char *)this + 76450) * (unsigned __int64)*(unsigned int *)((char *)this + 76454);
      if ( v12 > 0xFFFFFFFF
        || (unsigned int)v12 > v46
        || (v13 = (v11 >> 3) * (unsigned __int64)*(unsigned int *)((char *)this + 76446)) > 0xFFFFFFFF
        || (unsigned int)v13 > *(_DWORD *)((char *)this + 76454) )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
          VmlDebugTrace(0x40DCu, L"SynthVid: invalid situation dimension in save data.\n");
        v24 = wil::verify_hresult<long>((wil *)0x8007000DLL, v23);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2C3,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)v24,
          (int)v29);
      }
      VideoSynthDevice::RestoreDeviceState(this);
      if ( *(_QWORD *)((char *)this + 76420) != v7 )
      {
        VideoSynthDevice::TeardownVramGpaRange(this, true);
        VideoSynthDevice::SetupVramGpaRange(this);
      }
    }
    else
    {
      *((_DWORD *)this + 19096) = 1;
      *((_DWORD *)this + 19097) = 1;
      *((_DWORD *)this + 19098) = 1;
      *((_DWORD *)this + 19099) = 1;
      *((_DWORD *)this + 19312) = 0;
    }
    memset_0(v30, 0, 0x130u);
    v47 = -1;
    *(_QWORD *)v44 = 0;
    v14 = *((_QWORD *)this + 86);
    v15 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 32LL);
    wil::com_ptr_t<IRDP4VPCNamedPipeListener,wil::err_exception_policy>::reset((wil::com_ptr_t<struct IRDP4VPCNamedPipeListener, struct wil::err_exception_policy> *)v44);
    v16 = v15(v14, v44);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2EF,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v16,
        (int)v29);
    v30[0] = (char *)this + 2112;
    v30[3] = (char *)this + 136;
    v41 = 8218;
    v42 = 395;
    v39 = 1000000;
    v40 = 100000;
    v43 = 6;
    v30[4] = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VideoSynthDevice *)((char *)this + 40));
    v31 = *(__m128i *)((char *)this + 72);
    v32 = (__m128i)VIDEO_SYNTH_DEVICE_ID;
    v30[2] = *(_QWORD *)v44;
    VMBusPipeIO::Configuration::ApplyHostResourceProtectionPolicy(
      (VMBusPipeIO::Configuration *)v30,
      *((struct IVirtualDeviceRepository **)this + 89),
      v17);
    memset_0(v33, 0, 0xC0u);
    v33[0] = 1;
    v33[1] = 192;
    v33[6] = 16;
    v34 = (__m128i)SYNTHVID_CLASS_ID;
    v35 = (__m128i)SYNTHVID_INSTANCE_ID;
    v36 = 0;
    v37 = *((_DWORD *)this + 19122) >> 20;
    v38 = L"SyntheticVideo";
    v18 = VMBusPipeIO::Initialize((VideoSynthDevice *)((char *)this + 76504), (const VMBusPipeIO::Configuration *)v30);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x308,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v18,
        (int)v29);
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)v44);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v47);
    if ( a3 != 0 )
    {
      if ( *((_BYTE *)this + 76440) != 0 || *((_BYTE *)this + 669) != 0 )
        VideoSynthDevice::ApplyCurrentVideoOutputSituation(this);
      else
        VideoSynthDevice::ActivateNotifications(this);
    }
    (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64))(**((_QWORD **)this + 84) + 96LL))(
      *((_QWORD *)this + 84),
      ((unsigned __int64)this + 224) & -(__int64)(this != nullptr),
      1);
    *((_DWORD *)this + 19121) = 1;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x326,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
                           v19);
  }
  return result;
}

// ==================== 0x180041fb0: VideoSynthDevice::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall VideoSynthDevice::PowerOnCold(VideoSynthDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Pause(this, a2);
  return VideoSynthDevice::PowerOn(this, nullptr, 0);
}

// ==================== 0x180041fe0: VideoSynthDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VideoSynthDevice::PowerOnRestore(
        VideoSynthDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  return VideoSynthDevice::PowerOn(this, a2, 1);
}

// ==================== 0x180042050: VideoSynthDevice::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VideoSynthDevice::QueryInterface(unsigned __int64 this, const _GUID *a2, char **a3)
{
  __int64 (__fastcall ***v5)(_QWORD, const _GUID *, char **, unsigned __int64); // rcx

  v5 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, char **, unsigned __int64))(this + 2104);
  if ( v5 != nullptr )
    return (**v5)(v5, a2, a3, this);
  else
    return VideoSynthDevice::InnerQueryInterface((this & -(__int64)(this != -2088)) + 2088, a2, a3);
}

// ==================== 0x180042090: [thunk]:VideoSynthDevice::QueryInterface`adjustor{2120}' (_GUID const &,void * *) ====================
__int64 __fastcall VideoSynthDevice::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return VideoSynthDevice::QueryInterface(a1 - 2120, a2, a3);
}

// ==================== 0x1800420b0: [thunk]:VideoSynthDevice::QueryInterface`adjustor{224}' (_GUID const &,void * *) ====================
__int64 __fastcall VideoSynthDevice::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return VideoSynthDevice::QueryInterface(a1 - 224, a2, a3);
}

// ==================== 0x1800420d0: VideoSynthDevice::RegisterCallback(_VIDEO_MONITOR_CALLBACK_TYPE,int) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoSynthDevice::RegisterCallback(VideoSynthDevice *this, _VIDEO_MONITOR_CALLBACK_TYPE a2, int a3)
{
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  VideoEventsManager<VideoSynthDevice,1>::EnableCallback((VideoSynthDevice *)((char *)this + 496), a2, a3);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return 0;
}

// ==================== 0x180042150: [thunk]:VideoSynthDevice::Release`adjustor{2120}' (void) ====================
unsigned int __fastcall VideoSynthDevice::Release(__int64 a1)
{
  return VideoSynthDevice::Release(a1 - 2120);
}

// ==================== 0x180042170: [thunk]:VideoSynthDevice::Release`adjustor{224}' (void) ====================
unsigned int __fastcall VideoSynthDevice::Release(__int64 a1)
{
  return VideoSynthDevice::Release(a1 - 224);
}

// ==================== 0x180042184: VideoSynthDevice::RequestActivation(uchar) ====================
void __fastcall VideoSynthDevice::RequestActivation(VideoSynthDevice *this, unsigned __int8 a2)
{
  int v3; // ebx

  v3 = a2;
  Vml::VmAsyncEvent<>::Fire((VideoSynthDevice *)((char *)this + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFF80uLL) + 528));
  *((_DWORD *)this + 19314) = v3;
}

// ==================== 0x180042200: VideoSynthDevice::Reset(VDEVStateFlags) ====================
__int64 __fastcall VideoSynthDevice::Reset(VideoSynthDevice *this, VDEVStateFlags a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  VirtualDeviceBaseLegacy::Reset(this, a2);
  VideoSynthDevice::DeactivateNotifications(this);
  *((_DWORD *)this + 19314) = 0;
  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  VMBusPipeIO::Terminate((VideoSynthDevice *)((char *)this + 76504));
  *((_DWORD *)this + 19313) = 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  VideoSynthDevice::TeardownVramGpaRange(this, false);
  return 0;
}

// ==================== 0x180042288: VideoSynthDevice::RestoreDeviceState(void) ====================
void __fastcall VideoSynthDevice::RestoreDeviceState(VideoSynthDevice *this)
{
  int v2; // ecx
  unsigned int v3; // edx
  unsigned int v4; // r8d
  unsigned int v5; // r9d

  v2 = *((_DWORD *)this + 19102);
  if ( (unsigned int)(v2 - 1) <= 0xFFFFFFFD )
  {
    if ( *((_DWORD *)this + 19103) != 0 )
    {
      *((_DWORD *)this + 19312) = 3;
      *(_DWORD *)((char *)this + 76470) = v2;
LABEL_8:
      *((_DWORD *)this + 19119) = 1;
      return;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
      VmlDebugTrace(0xC0DCu, L"SynthVid: Restoring state sending version response.\n");
    v5 = *((unsigned __int16 *)this + 38204);
    *(_DWORD *)((char *)this + 76470) = *((_DWORD *)this + 19102);
    if ( VideoSynthDevice::VersionCheckAndLog(this, v3, v4, v5, *((unsigned __int16 *)this + 38205), false) )
    {
      *((_DWORD *)this + 19312) = 2;
      goto LABEL_8;
    }
    *((_DWORD *)this + 19119) = 0;
    *((_DWORD *)this + 19312) = 1;
  }
}

// ==================== 0x180042350: VideoSynthDevice::Resume(VDEVStateFlags) ====================
__int64 __fastcall VideoSynthDevice::Resume(VideoSynthDevice *this, VDEVStateFlags a2)
{
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  VirtualDeviceBaseLegacy::Resume(this, a2);
  if ( *((_DWORD *)this + 19120) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(**((_QWORD **)this + 10173) + 64LL))(
      *((_QWORD *)this + 10173),
      1,
      5000000,
      0,
      1);
  VMBusPipeIO::PipeResume((VideoSynthDevice *)((char *)this + 76504));
  Vml::VmDelegateInterface<void,>::Dispatch((VideoSynthDevice *)((char *)this + 2128));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x180042500: VideoSynthDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VideoSynthDevice::Save(
        VideoSynthDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  v10 = 0;
  v5 = AutoCloseRepository::Open((AutoCloseRepository *)&v10, a2, 1u);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)a2;
    v9 = 0;
    v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned int *))(v6 + 32))(a2, &v9);
    if ( v5 >= 0 )
    {
      if ( v9 <= 0x500 )
        v7 = 256;
      else
        v7 = *((unsigned int *)this + 164);
      v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, v7);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 232LL))(
               a2,
               L"VideoDeviceSynth/State",
               (char *)this + 2596,
               73874);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
          if ( v5 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
            VmlDebugTrace(
              0x40DCu,
              L"%hs, Repository couldn't commit, hr=0x%08x",
              "VideoSynthDevice::Save",
              (unsigned int)v5);
        }
        else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
        {
          VmlDebugTrace(
            0x40DCu,
            L"%hs, failure writing persistent state data, hr=0x%08x",
            "VideoSynthDevice::Save",
            (unsigned int)v5);
        }
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      {
        VmlDebugTrace(
          0x40DAu,
          L"%hs, failure saving vdevVersion, hr = 0x%08x",
          "VideoSynthDevice::Save",
          (unsigned int)v5);
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    {
      VmlDebugTrace(0x40DAu, L"%hs, failure reading VmVersion, hr = 0x%08x", "VideoSynthDevice::Save", (unsigned int)v5);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
  {
    VmlDebugTrace(
      0x40DCu,
      L"%hs, failure opening runtime repository, hr=0x%08x",
      "VideoSynthDevice::Save",
      (unsigned int)v5);
  }
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v10);
  return (unsigned int)v5;
}

// ==================== 0x1800426b0: VideoSynthDevice::SaveReservedResources(IVirtualDeviceRepository *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoSynthDevice::SaveReservedResources(VideoSynthDevice *this, struct IVirtualDeviceRepository *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 (__fastcall *v7)(struct IVirtualDeviceRepository *, _QWORD); // rdi
  unsigned int v8; // eax
  int v9; // eax
  const char *v10; // r9
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v13 = 0;
    v4 = AutoCloseRepository::Open((AutoCloseRepository *)&v13, a2, 1u);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F4,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v4,
        v12);
    v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
           a2,
           *((unsigned int *)this + 164));
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F6,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v5,
        v12);
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 232LL))(
           a2,
           L"VideoDeviceSynth/State",
           (char *)this + 2596,
           73874);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1FA,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v6,
        v12);
    v7 = *(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL);
    v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    v9 = v7(a2, v8);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1FC,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v9,
        v12);
    AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v13);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x200,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x1800427f0: VideoSynthDevice::SendNextMessage(void) ====================
void __fastcall VideoSynthDevice::SendNextMessage(VideoSynthDevice *this)
{
  VideoSynthDevice *v1; // rdi
  int MessageInternal; // ebx

  v1 = (VideoSynthDevice *)((char *)this - 2112);
  MessageInternal = VideoSynthDevice::SendNextMessageInternal((VideoSynthDevice *)((char *)this - 2112));
  if ( MessageInternal < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
      VmlDebugTrace(0x40DCu, L"SynthVid: Failed when sending a message: 0x%x.", (unsigned int)MessageInternal);
    VideoSynthDevice::SynthVidLogError(v1, &MSVDEV_VIDEO_SEND_MESSAGE_ERROR, MessageInternal, 0, 0, 0);
  }
}

// ==================== 0x180042864: VideoSynthDevice::SendNextMessageInternal(void) ====================
__int64 __fastcall VideoSynthDevice::SendNextMessageInternal(VideoSynthDevice *this)
{
  int v1; // edx
  unsigned int v2; // r8d
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  bool v8; // dl
  int v9; // edx
  int v10; // edx
  int v11; // edx
  bool v12; // dl

  v1 = *((_DWORD *)this + 19312);
  v2 = 0;
  if ( v1 > 6 )
  {
    v9 = v1 - 8;
    if ( v9 == 0 )
      return (unsigned int)VideoSynthDevice::SynthVidSendBiosInfoResponse(this);
    v10 = v9 - 1;
    if ( v10 != 0 )
    {
      v11 = v10 - 1;
      if ( v11 != 0 )
      {
        if ( v11 == 1 )
          return (unsigned int)VideoSynthDevice::SynthVidSendCapabilityResponse(this);
        return v2;
      }
      v12 = false;
    }
    else
    {
      v12 = true;
    }
    return (unsigned int)VideoSynthDevice::SynthVidSendSupportedResolutionsResponse(this, v12);
  }
  if ( v1 == 6 )
    return (unsigned int)VideoSynthDevice::SynthVidSendFeatureChange(this);
  v3 = v1 - 1;
  if ( v3 == 0 )
  {
    v8 = false;
    return (unsigned int)VideoSynthDevice::SynthVidSendVersionResponse(this, v8);
  }
  v4 = v3 - 1;
  if ( v4 == 0 )
  {
    v8 = true;
    return (unsigned int)VideoSynthDevice::SynthVidSendVersionResponse(this, v8);
  }
  v5 = v4 - 1;
  if ( v5 == 0 )
  {
    if ( *((_DWORD *)this + 19104) == 0 || *((_DWORD *)this + 19109) != 0 )
    {
      if ( *(_DWORD *)((char *)this + 76466) != 0 )
      {
        *((_DWORD *)this + 19312) = 5;
      }
      else
      {
        if ( *((_DWORD *)this + 19100) == 0 )
          return v2;
        *((_DWORD *)this + 19312) = 6;
      }
    }
    else
    {
      *((_DWORD *)this + 19312) = 4;
    }
    return (unsigned int)VideoSynthDevice::SendNextMessageInternal(this);
  }
  v6 = v5 - 1;
  if ( v6 == 0 )
    return (unsigned int)VideoSynthDevice::SynthVidSendVramLocationAck(this);
  if ( v6 == 1 )
    return (unsigned int)VideoSynthDevice::SynthVidSendSituationUpdateAck(this);
  return v2;
}

// ==================== 0x180042a0c: VideoSynthDevice::SetupVramGpaRange(void) ====================
void __fastcall VideoSynthDevice::SetupVramGpaRange(VideoSynthDevice *this)
{
  __int64 v2; // rcx
  const char *v3; // r9
  int v4; // edi
  int v5; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_DWORD *)this + 19104) != 0 )
  {
    if ( (*((_DWORD *)this + 19105) & 0xFFFLL) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x516,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)0x8000FFFFLL,
        v5);
    v2 = *((_QWORD *)this + 84);
    v6 = 0;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 56LL))(v2, &v6);
    if ( v6 == 0 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x51A,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        v3);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, _QWORD))(*(_QWORD *)v6 + 24LL))(
           v6,
           *(_QWORD *)((char *)this + 76420) >> 12,
           (unsigned __int64)*((unsigned int *)this + 19122) >> 12,
           0);
    if ( v4 < 0 )
    {
      VirtualDeviceBaseLegacy::LogDeviceError(this, &MSVMB_GPA_RANGE);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x528,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v4,
        0);
    }
  }
}

// ==================== 0x180042b30: VideoSynthDevice::StartReservingResources(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall VideoSynthDevice::StartReservingResources(
        VideoSynthDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  char v3; // di
  const char *v6; // r9
  int v7; // eax
  int v8; // eax
  int v9; // eax
  const _EVENT_DESCRIPTOR *v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+20h] [rbp-38h]
  unsigned int v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = a3;
  VirtualDeviceBaseLegacy::StartReservingResources(this, a2, a3);
  try
  {
    if ( (v3 & 3) != 0 )
    {
      v14 = 0;
      v7 = AutoCloseRepository::Open((AutoCloseRepository *)&v14, a2, 0);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x17E,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)(unsigned int)v7,
          (int)v11);
      v13 = 0;
      v8 = VirtualDeviceBaseLegacy::VerifyVdevVersion(this, a2, 0x300u, 0x300u, v11, &v13);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x185,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)(unsigned int)v8,
          v12);
      v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 168LL))(
             a2,
             L"VideoDeviceSynth/State",
             (char *)this + 2596,
             73874);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x18E,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
          (const char *)(unsigned int)v9,
          v12);
      AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x190,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
      v6);
  }
  return 0;
}

// ==================== 0x1800430cc: VideoSynthDevice::SynthVidLogError(_EVENT_DESCRIPTOR const &,long,ulong,ulong,ulong) ====================
void __fastcall VideoSynthDevice::SynthVidLogError(
        VideoSynthDevice *this,
        const _EVENT_DESCRIPTOR *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  const _GUID *v10; // r8
  const unsigned __int16 *v11; // r9
  unsigned __int16 *v12; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int16 *v13; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 *v14; // [rsp+70h] [rbp-39h] BYREF
  unsigned int v15; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int16 v16[16]; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int16 v17[16]; // [rsp+A0h] [rbp-9h] BYREF

  v15 = a4;
  v8 = a3 & 0xEFFFFFFF;
  _snwprintf_s<16>(v17, 0x10u, L"%%%%%u", a3 & 0xEFFFFFFF);
  _snwprintf_s<16>(v16, 0x10u, L"0x%08X", v8);
  v12 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VideoSynthDevice *)((char *)this + 184));
  v13 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VideoSynthDevice *)((char *)this + 8));
  v14 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VideoSynthDevice *)((char *)this + 40));
  VmEventWriteAndReport<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16],unsigned long const &,unsigned long const &,unsigned long const &>(
    a2,
    v9,
    v10,
    v11,
    (const unsigned __int16 **)&v14,
    (const unsigned __int16 **)&v13,
    (const unsigned __int16 **)&v12,
    (unsigned __int16 (*)[16])v17,
    (unsigned __int16 (*)[16])v16,
    &v15,
    &a5,
    &a6);
}

// ==================== 0x1800431d0: VideoSynthDevice::SynthVidOnBiosInfoRequest(SYNTHVID_BIOS_INFO_REQUEST_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnBiosInfoRequest(
        VideoSynthDevice *this,
        struct SYNTHVID_BIOS_INFO_REQUEST_MESSAGE *a2)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Incoming BIOS Information request.\n");
  *((_DWORD *)this + 19312) = 8;
  return VideoSynthDevice::SendNextMessageInternal(this);
}

// ==================== 0x180043220: VideoSynthDevice::SynthVidOnCapabilityRequest(SYNTHVID_CAPABILITY_REQUEST_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnCapabilityRequest(
        VideoSynthDevice *this,
        struct SYNTHVID_CAPABILITY_REQUEST_MESSAGE *a2)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Incoming capability request.\n");
  *((_DWORD *)this + 19312) = 11;
  return VideoSynthDevice::SendNextMessageInternal(this);
}

// ==================== 0x180043270: VideoSynthDevice::SynthVidOnPointerPosition(SYNTHVID_POINTER_POSITION_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnPointerPosition(
        VideoSynthDevice *this,
        struct SYNTHVID_POINTER_POSITION_MESSAGE *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  int v6; // eax

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Incoming pointer position.\n");
  if ( *((_DWORD *)this + 9876) != *((unsigned __int8 *)a2 + 8) )
  {
    v4 = *((_QWORD *)this + 31);
    if ( v4 != 0 )
      Vml::VmAsyncEvent<>::Fire((Vml::VmAsyncEvent<> *)(v4 + 96));
  }
  v5 = *((_DWORD **)this + 31);
  *((_DWORD *)this + 9877) = *(_DWORD *)((char *)a2 + 10);
  *((_DWORD *)this + 9878) = *(_DWORD *)((char *)a2 + 14);
  *((_DWORD *)this + 9876) = *((unsigned __int8 *)a2 + 8);
  if ( v5 != nullptr )
  {
    v6 = *(_DWORD *)((char *)a2 + 10) + *((_DWORD *)this + 658);
    v5[135] = *(_DWORD *)((char *)a2 + 14) + *((_DWORD *)this + 659);
    v5[134] = v6;
    Vml::VmAsyncEvent<>::Fire((Vml::VmAsyncEvent<> *)(v5 + 56));
  }
  return 0;
}

// ==================== 0x180043328: VideoSynthDevice::SynthVidOnSendVersionResponseComplete(bool) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnSendVersionResponseComplete(VideoSynthDevice *this, char a2)
{
  int v4; // ebx

  v4 = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Version response sent.\n");
  if ( a2 != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
      VmlDebugTrace(0xC0DCu, L"SynthVid: Version protocol handshake complete.\n");
    *((_DWORD *)this + 19103) = 1;
    if ( *((_DWORD *)this + 19100) == 0 )
      *((_DWORD *)this + 19100) = 1;
    v4 = 3;
  }
  else
  {
    *((_DWORD *)this + 19102) = -1;
  }
  *((_DWORD *)this + 19312) = v4;
  return 0;
}

// ==================== 0x1800433d0: VideoSynthDevice::SynthVidOnSituationUpdate(SYNTHVID_SITUATION_UPDATE_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnSituationUpdate(
        VideoSynthDevice *this,
        struct SYNTHVID_SITUATION_UPDATE_MESSAGE *a2)
{
  __int64 result; // rax
  __m128i v5; // xmm0
  __int16 v6; // ax
  unsigned __int8 v7; // si
  VideoSynthDevice *v8; // rcx
  unsigned __int8 v9; // dl
  __int64 v10; // rax
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Incoming situation update.\n");
  if ( *((_BYTE *)a2 + 16) != 1 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x80DCu) != 0 )
      VmlDebugTrace(0x80DCu, L"SynthVid: Situation update contains multiple primaries.\n");
    goto LABEL_20;
  }
  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 84) + 48LL))(*((_QWORD *)this + 84), &v11);
  result = ValidateSituationUpdateMessage(a2, v11);
  if ( (int)result < 0 )
    return result;
  v5 = *(__m128i *)((char *)a2 + 17);
  v6 = *(_WORD *)((char *)a2 + 33);
  v7 = _mm_cvtsi128_si32(v5);
  if ( *((_BYTE *)this + 669) != 0 || v7 != 0 )
  {
    *(__m128i *)((char *)this + 76440) = v5;
    *((_WORD *)this + 38228) = v6;
    VideoSynthDevice::ApplyCurrentVideoOutputSituation(this);
    v9 = v7;
    v8 = this;
    goto LABEL_17;
  }
  *(_DWORD *)((char *)this + 76441) = 0;
  *((_BYTE *)this + 76440) = 0;
  if ( *((_BYTE *)this + 76445) == 0
    && *(_DWORD *)((char *)this + 76446) == 0
    && *(_DWORD *)((char *)this + 76450) == 0
    && *(_DWORD *)((char *)this + 76454) == 0 )
  {
    *(__m128i *)((char *)this + 76440) = v5;
    *((_WORD *)this + 38228) = v6;
  }
  if ( *((_QWORD *)this + 9562) != 0 )
  {
    v8 = this;
    if ( *((_DWORD *)this + 19314) == 0 )
    {
      v9 = 1;
LABEL_17:
      VideoSynthDevice::RequestActivation(v8, v9);
      goto LABEL_20;
    }
    VideoSynthDevice::ActivateNotifications(this);
  }
LABEL_20:
  v10 = *((_QWORD *)a2 + 1);
  ++*(_DWORD *)((char *)this + 76466);
  *(_QWORD *)((char *)this + 76458) = v10;
  *((_DWORD *)this + 19312) = 5;
  return VideoSynthDevice::SendNextMessageInternal(this);
}

// ==================== 0x180043550: VideoSynthDevice::SynthVidOnSupportedResolutionsRequest(SYNTHVID_SUPPORTED_RESOLUTIONS_REQUEST_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnSupportedResolutionsRequest(
        VideoSynthDevice *this,
        struct SYNTHVID_SUPPORTED_RESOLUTIONS_REQUEST_MESSAGE *a2)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Incoming supported resolutions request.\n");
  *((_DWORD *)this + 19312) = (*((_BYTE *)a2 + 8) < 0x40u) + 9;
  return VideoSynthDevice::SendNextMessageInternal(this);
}

// ==================== 0x1800435b0: VideoSynthDevice::SynthVidOnVersionRequest(SYNTHVID_VERSION_REQUEST_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnVersionRequest(
        VideoSynthDevice *this,
        struct SYNTHVID_VERSION_REQUEST_MESSAGE *a2)
{
  unsigned int v4; // edx
  unsigned int v5; // r8d
  int v6; // eax
  unsigned int v7; // r9d
  bool v8; // al

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Incoming version request.\n");
  v6 = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 19103) = 0;
  *((_DWORD *)this + 19102) = v6;
  v7 = *((unsigned __int16 *)this + 38204);
  *(_DWORD *)((char *)this + 76470) = *((_DWORD *)a2 + 2);
  v8 = VideoSynthDevice::VersionCheckAndLog(this, v4, v5, v7, *((unsigned __int16 *)this + 38205), false);
  *((_DWORD *)this + 19312) = v8 + 1;
  *((_DWORD *)this + 19119) = v8;
  return VideoSynthDevice::SendNextMessageInternal(this);
}

// ==================== 0x180043650: VideoSynthDevice::SynthVidOnVramLocation(SYNTHVID_VRAM_LOCATION_MESSAGE *) ====================
__int64 __fastcall VideoSynthDevice::SynthVidOnVramLocation(
        VideoSynthDevice *this,
        struct SYNTHVID_VRAM_LOCATION_MESSAGE *a2)
{
  int v4; // eax
  __int64 result; // rax
  const char *v6; // r9
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Incoming Vram Location.\n");
  v4 = ValidateVramLocationMessage(a2);
  try
  {
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD26,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
        (const char *)(unsigned int)v4,
        v7);
    *((_DWORD *)this + 19104) = *((unsigned __int8 *)a2 + 16);
    *(_QWORD *)((char *)this + 76420) = *(_QWORD *)((char *)a2 + 17);
    VideoSynthDevice::DeactivateNotifications(this);
    VideoSynthDevice::TeardownVramGpaRange(this, true);
    VideoSynthDevice::SetupVramGpaRange(this);
    *(_QWORD *)((char *)this + 76428) = *((_QWORD *)a2 + 1);
    *((_DWORD *)this + 19312) = 4;
    result = VideoSynthDevice::SendNextMessageInternal(this);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD37,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x180043708: VideoSynthDevice::SynthVidSendBiosInfoResponse(void) ====================
__int64 __fastcall VideoSynthDevice::SynthVidSendBiosInfoResponse(VideoSynthDevice *this)
{
  bool v2; // zf
  int v3; // ebx
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v6; // [rsp+28h] [rbp-20h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Attempting to send the BiosInfo response message.\n");
  v5[0] = 12;
  v2 = *((_BYTE *)this + 669) == 0;
  v5[1] = 24;
  v6 = 0;
  v6.m128i_i32[0] = _mm_cvtsi128_si32((__m128i)0LL) & 0xFFFFFFFE | v2;
  v3 = VideoSynthDevice::SendMessageW(this, (struct SYNTHVID_MESSAGE_HEADER *)v5);
  if ( v3 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(0x40DCu, L"VMBus: Failed to send IO Job: 0x%x.", (unsigned int)v3);
  return (unsigned int)v3;
}

// ==================== 0x1800437a8: VideoSynthDevice::SynthVidSendCapabilityResponse(void) ====================
__int64 __fastcall VideoSynthDevice::SynthVidSendCapabilityResponse(VideoSynthDevice *this)
{
  int v2; // ecx
  int v3; // ebx
  _DWORD v5[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-50h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Attempting to send the capability response message.\n");
  memset_0(v5, 0, 0x48u);
  v2 = *((_DWORD *)this + 648) & 1;
  v5[0] = 16;
  v5[1] = 72;
  v6 = v6 & 0xFFFFFFFE | v2;
  v3 = VideoSynthDevice::SendMessageW(this, (struct SYNTHVID_MESSAGE_HEADER *)v5);
  if ( v3 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(0x40DCu, L"VMBus: Failed to send IO Job: 0x%x.", (unsigned int)v3);
  return (unsigned int)v3;
}

// ==================== 0x18004384c: VideoSynthDevice::SynthVidSendFeatureChange(void) ====================
__int64 __fastcall VideoSynthDevice::SynthVidSendFeatureChange(VideoSynthDevice *this)
{
  bool v2; // al
  int v3; // edi
  int v5; // [rsp+28h] [rbp-39h] BYREF
  int v6; // [rsp+2Ch] [rbp-35h]
  char v7; // [rsp+30h] [rbp-31h]
  char v8; // [rsp+31h] [rbp-30h]
  char v9; // [rsp+32h] [rbp-2Fh]
  char v10; // [rsp+33h] [rbp-2Eh]
  _QWORD v11[16]; // [rsp+34h] [rbp-2Dh] BYREF

  memset_0(v11, 0, sizeof(v11));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Attempting to send feature change.\n");
  v7 = *((_BYTE *)this + 76384);
  v8 = *((_BYTE *)this + 76388);
  v9 = *((_BYTE *)this + 76392);
  v10 = *((_BYTE *)this + 76396);
  v5 = 9;
  v2 = *((_WORD *)this + 38235) > 3u || *((_WORD *)this + 38235) == 3 && *((_WORD *)this + 38236) >= 4u;
  if ( *((_DWORD *)this + 164) >= 0x200u && v2 )
  {
    qmemcpy(v11, byte_18008A2A0, sizeof(v11));
    v6 = 140;
  }
  else
  {
    v6 = 12;
  }
  v3 = VideoSynthDevice::SendMessageW(this, (struct SYNTHVID_MESSAGE_HEADER *)&v5);
  if ( v3 >= 0 )
  {
    if ( v3 == 1 )
      *((_DWORD *)this + 19312) = 3;
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
  {
    VmlDebugTrace(0x40DCu, L"VMBus: Failed to send IO Job: 0x%x.", (unsigned int)v3);
  }
  return (unsigned int)v3;
}

// ==================== 0x1800439c0: VideoSynthDevice::SynthVidSendSituationUpdateAck(void) ====================
__int64 __fastcall VideoSynthDevice::SynthVidSendSituationUpdateAck(VideoSynthDevice *this)
{
  int v2; // ebx
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Attempting to acknowledge situation update message.\n");
  v5 = *(_QWORD *)((char *)this + 76458);
  v4[0] = 6;
  v4[1] = 16;
  v2 = VideoSynthDevice::SendMessageW(this, (struct SYNTHVID_MESSAGE_HEADER *)v4);
  if ( v2 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(0x40DCu, L"VMBus: Failed to send IO Job: 0x%x.", (unsigned int)v2);
  return (unsigned int)v2;
}

// ==================== 0x180043a48: VideoSynthDevice::SynthVidSendSupportedResolutionsResponse(bool) ====================
__int64 __fastcall VideoSynthDevice::SynthVidSendSupportedResolutionsResponse(VideoSynthDevice *this, char a2)
{
  char v3; // bp
  char v5; // r15
  unsigned __int8 v6; // di
  __int64 v7; // r13
  char *v8; // rax
  char *v9; // rbx
  int v10; // edi
  char v11; // al
  char *v12; // rax
  char v13; // r8
  unsigned __int8 v14; // cl
  char *v15; // rax
  __int16 *v16; // rcx
  _WORD *v17; // rdx
  __int64 v18; // r8
  __int16 v19; // ax
  unsigned __int8 i; // cl
  unsigned __int16 v21; // dx
  char v22; // r15
  unsigned __int16 v23; // r12
  char *v24; // rax
  char v25; // dl
  _DWORD *v26; // r8
  __int64 j; // r9
  bool v28; // zf
  char v29; // cl
  unsigned __int8 v30; // dl
  const std::nothrow_t *v31; // rdx
  _DWORD *v32; // rax
  char v34; // [rsp+58h] [rbp+10h]

  v3 = -1;
  v5 = -1;
  v6 = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Attempting to send the supported resolutions message.\n");
  v7 = 13;
  if ( a2 != 0 )
  {
    v11 = *((_BYTE *)this + 668);
    if ( v11 == 3 )
    {
      v12 = (char *)operator new[](0x8Fu, (const std::nothrow_t *)&std::nothrow);
      v9 = v12;
      if ( v12 == nullptr )
        goto LABEL_5;
      memset_0(v12 + 8, 0, 0x87u);
      *(_DWORD *)v9 = 14;
      *((_DWORD *)v9 + 1) = 143;
      v13 = 0;
      v14 = 0;
      qmemcpy(v9 + 8, byte_18008A2A0, 128);
      *((_WORD *)v9 + 68) = 1;
      *(_WORD *)(v9 + 139) = *((_WORD *)this + 332);
      *(_WORD *)(v9 + 141) = *((_WORD *)this + 333);
      while ( v14 < 0xDu )
      {
        if ( *((_WORD *)&StandardResolutions + 4 * v14) == *((_WORD *)this + 332)
          && *((_WORD *)&StandardResolutions + 4 * v14 + 1) == *((_WORD *)this + 333) )
        {
          v13 = 1;
          break;
        }
        ++v14;
      }
      v9[138] = v13;
      goto LABEL_51;
    }
    if ( v11 == 4 )
    {
      v15 = (char *)operator new[](0xBFu, (const std::nothrow_t *)&std::nothrow);
      v9 = v15;
      if ( v15 == nullptr )
        goto LABEL_5;
      memset_0(v15 + 8, 0, 0xB7u);
      *(_DWORD *)v9 = 14;
      v16 = (__int16 *)&unk_18008A232;
      *((_DWORD *)v9 + 1) = 191;
      v17 = v9 + 141;
      v18 = 13;
      qmemcpy(v9 + 8, byte_18008A2A0, 128);
      *((_WORD *)v9 + 68) = 525;
      v9[138] = 1;
      do
      {
        *(v17 - 1) = *(v16 - 1);
        v19 = *v16;
        v16 += 4;
        *v17 = v19;
        v17 += 2;
        --v18;
      }
      while ( v18 != 0 );
      goto LABEL_51;
    }
    for ( i = 0; i < 0xDu; ++i )
    {
      v21 = *((_WORD *)this + 332);
      if ( *((_WORD *)&StandardResolutions + 4 * i) <= v21
        && *((_WORD *)&StandardResolutions + 4 * i + 1) <= *((_WORD *)this + 333) )
      {
        *((_DWORD *)&StandardResolutions + 2 * i + 1) = 1;
        ++v6;
        v21 = *((_WORD *)this + 332);
        v5 = i;
      }
    }
    v34 = v5;
    if ( v6 != 0 )
    {
      if ( *((_WORD *)&StandardResolutions + 4 * v5) >= v21
        && *((_WORD *)&StandardResolutions + 4 * v5 + 1) >= *((_WORD *)this + 333) )
      {
        v22 = 1;
        goto LABEL_33;
      }
      ++v6;
    }
    else
    {
      v6 = 1;
    }
    v22 = 0;
LABEL_33:
    v23 = 4 * v6 + 139;
    v24 = (char *)operator new[](v23, (const std::nothrow_t *)&std::nothrow);
    v9 = v24;
    if ( v24 == nullptr )
      goto LABEL_5;
    memset_0(v24, 0, v23);
    *(_DWORD *)v9 = 14;
    *((_DWORD *)v9 + 1) = v23;
    qmemcpy(v9 + 8, byte_18008A2A0, 128);
    v9[136] = v6;
    v9[138] = v22;
    if ( *((_WORD *)this + 332) < 0x400u || *((_WORD *)this + 333) < 0x300u )
    {
      if ( v22 != 0 || (v25 = v6 - 2, v6 == 1) )
        v25 = v6 - 1;
    }
    else
    {
      v25 = -1;
      v26 = &unk_18008A234;
      for ( j = 3; j != 0; --j )
      {
        v28 = *v26 == 0;
        v29 = v25 + 1;
        v26 += 2;
        if ( v28 )
          v29 = v25;
        v25 = v29;
      }
    }
    v9[137] = v25;
    v30 = 0;
    if ( v6 == 0 )
    {
LABEL_49:
      if ( v22 == 0 )
      {
        *(_WORD *)&v9[4 * v6 + 135] = *((_WORD *)this + 332);
        *(_WORD *)&v9[4 * v6 + 137] = *((_WORD *)this + 333);
      }
      goto LABEL_51;
    }
    while ( 1 )
    {
      while ( ++v3 > v34 )
      {
LABEL_48:
        if ( ++v30 >= v6 )
          goto LABEL_49;
      }
      if ( *((_DWORD *)&StandardResolutions + 2 * v3 + 1) != 0 )
      {
        *(_WORD *)&v9[4 * v30 + 139] = *((_WORD *)&StandardResolutions + 4 * v3);
        *(_WORD *)&v9[4 * v30 + 141] = *((_WORD *)&StandardResolutions + 4 * v3 + 1);
        *((_DWORD *)&StandardResolutions + 2 * v3 + 1) = 0;
        goto LABEL_48;
      }
    }
  }
  v8 = (char *)operator new[](0x8Fu, (const std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 == nullptr )
  {
LABEL_5:
    v10 = -2147024882;
LABEL_55:
    v32 = &unk_18008A234;
    do
    {
      *v32 = 0;
      v32 += 2;
      --v7;
    }
    while ( v7 != 0 );
    return (unsigned int)v10;
  }
  memset_0(v8, 0, 0x8Fu);
  *(_DWORD *)v9 = 14;
  *((_DWORD *)v9 + 1) = 143;
LABEL_51:
  v10 = VideoSynthDevice::SendMessageW(this, (struct SYNTHVID_MESSAGE_HEADER *)v9);
  if ( v10 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(0x40DCu, L"VMBus: Failed to send IO Job: 0x%x.", (unsigned int)v10);
  operator delete(v9, v31);
  if ( v10 < 0 )
    goto LABEL_55;
  return (unsigned int)v10;
}

// ==================== 0x180043f30: VideoSynthDevice::SynthVidSendVersionResponse(bool) ====================
__int64 __fastcall VideoSynthDevice::SynthVidSendVersionResponse(VideoSynthDevice *this, char a2)
{
  bool v4; // cf
  int v5; // ebx
  _DWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+2Ch] [rbp-Ch]
  char v9; // [rsp+2Dh] [rbp-Bh]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Attempting to send version response.\n");
  v4 = *((_DWORD *)this + 164) < 0x200u;
  v7[0] = 2;
  v7[1] = 14;
  v9 = 1;
  v7[2] = v4 ? 196611 : 327683;
  v8 = a2 != 0 ? 2 : 0;
  v5 = VideoSynthDevice::SendMessageW(this, (struct SYNTHVID_MESSAGE_HEADER *)v7);
  if ( v5 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(0x40DCu, L"VMBus: Failed to send IO Job: 0x%x.", (unsigned int)v5);
  return (unsigned int)v5;
}

// ==================== 0x180043fe0: VideoSynthDevice::SynthVidSendVramLocationAck(void) ====================
__int64 __fastcall VideoSynthDevice::SynthVidSendVramLocationAck(VideoSynthDevice *this)
{
  int v2; // ebx
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DCu) != 0 )
    VmlDebugTrace(0xC0DCu, L"SynthVid: Attempting to acknowledge Vram location message.\n");
  v5 = *(_QWORD *)((char *)this + 76428);
  v4[0] = 4;
  v4[1] = 16;
  v2 = VideoSynthDevice::SendMessageW(this, (struct SYNTHVID_MESSAGE_HEADER *)v4);
  if ( v2 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DCu) != 0 )
    VmlDebugTrace(0x40DCu, L"VMBus: Failed to send IO Job: 0x%x.", (unsigned int)v2);
  return (unsigned int)v2;
}

// ==================== 0x1800440d0: VideoSynthDevice::Teardown(void) ====================
__int64 __fastcall VideoSynthDevice::Teardown(VideoSynthDevice *this, struct IVmGpaRange *a2)
{
  struct IVmGpaRange *v3; // rdx
  VideoMemoryWriteNotifications *v4; // rdx

  Vml::VmComPtr<IVmGpaRange>::Reset((VideoSynthDevice *)((char *)this + 81376), a2);
  Vml::VmComPtr<IVmGpaRange>::Reset((VideoSynthDevice *)((char *)this + 81384), v3);
  if ( *((_QWORD *)this + 10174) != 0 )
    Vml::VmReferencePtr<VideoMemoryWriteNotifications,Vml::VmUserReferenceTraits>::Reset(
      (VideoSynthDevice *)((char *)this + 81392),
      v4);
  Vml::VmComPtr<IVideoVdev>::Reset((VideoSynthDevice *)((char *)this + 240), nullptr);
  return ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::Teardown(this);
}

// ==================== 0x180044124: VideoSynthDevice::TeardownVramGpaRange(bool) ====================
void __fastcall VideoSynthDevice::TeardownVramGpaRange(VideoSynthDevice *this, struct IVmGpaRange *a2)
{
  char v3; // di
  Vml::VmComPtr<struct IVmGpaRange> *v4; // rcx

  v3 = (char)a2;
  v4 = (VideoSynthDevice *)((char *)this + 76496);
  if ( *(_QWORD *)v4 != 0 )
    Vml::VmComPtr<IVmGpaRange>::Reset(v4, a2);
  if ( v3 == 0 )
  {
    memset_0((char *)this + 2596, 0, 0x12092u);
    *((_DWORD *)this + 19096) = 1;
    *((_DWORD *)this + 19097) = 1;
    *((_DWORD *)this + 19098) = 1;
    *((_DWORD *)this + 19099) = 1;
  }
}

// ==================== 0x180044458: VideoSynthDevice::VersionCheckAndLog(uint,uint,uint,uint,bool) ====================
char __fastcall VideoSynthDevice::VersionCheckAndLog(
        VideoSynthDevice *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        bool a6)
{
  char v8; // bl
  const _EVENT_DESCRIPTOR *v9; // r9
  unsigned __int16 v11; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v12[78]; // [rsp+32h] [rbp-D6h] BYREF
  unsigned __int16 v13; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v14[78]; // [rsp+82h] [rbp-86h] BYREF

  if ( a4 == 3 )
  {
    v8 = 1;
    if ( a5 >= 3 )
      return v8;
  }
  else
  {
    v8 = 0;
  }
  if ( a6 || v8 == 0 )
  {
    v13 = 0;
    memset_0(v14, 0, sizeof(v14));
    v11 = 0;
    memset_0(v12, 0, sizeof(v12));
    StringCbPrintfW(&v13, 0x50u, L"%u.%u");
    StringCbPrintfW(&v11, 0x50u, L"%u.%u", a4, a5);
    VirtualDeviceBaseLegacy::LogVersionMismatch(this, &v13, &v11, v9);
  }
  return v8;
}

