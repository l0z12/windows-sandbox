// Binary: rdp4vs.dll
// Group:  CRdp4vsGfxProvider.c
// Functions: 20

// ==================== 0x1800039bc: CRdp4vsGfxProvider::CRdp4vsGfxProvider(void) ====================
CRdp4vsGfxProvider *__fastcall CRdp4vsGfxProvider::CRdp4vsGfxProvider(CRdp4vsGfxProvider *this)
{
  *((_DWORD *)this + 6) = -607474739;
  *((_QWORD *)this + 2) = "CRdp4vsGfxProvider";
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 1) = &CTSUnknown::`vftable'{for `CTSObject'};
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)this = &CRdp4vsGfxProvider::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 1) = &CRdp4vsGfxProvider::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 6) = &CRdp4vsGfxProvider::`vftable'{for `IRdpGFXSource'};
  *((_QWORD *)this + 7) = &CRdp4vsGfxProvider::`vftable'{for `ICollabRawFrameProvider'};
  *((_DWORD *)this + 46) = -1;
  *((_DWORD *)this + 47) = -1;
  *((_QWORD *)this + 4) = this;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  return this;
}

// ==================== 0x180003bc0: CRdp4vsGfxProvider::~CRdp4vsGfxProvider(void) ====================
void __fastcall CRdp4vsGfxProvider::~CRdp4vsGfxProvider(CRdp4vsGfxProvider *this)
{
  char *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = (char *)this + 8;
  *(_QWORD *)this = &CRdp4vsGfxProvider::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 1) = &CRdp4vsGfxProvider::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 6) = &CRdp4vsGfxProvider::`vftable'{for `IRdpGFXSource'};
  *((_QWORD *)this + 7) = &CRdp4vsGfxProvider::`vftable'{for `ICollabRawFrameProvider'};
  CRdp4vsGfxProvider::Terminate((CRdp4vsGfxProvider *)((char *)this + 8));
  PixelMap::~PixelMap((CRdp4vsGfxProvider *)((char *)this + 192));
  v3 = *((_QWORD *)this + 18);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 18) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 17);
  if ( v4 != 0 )
  {
    *((_QWORD *)this + 17) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( *((_DWORD *)this + 32) != 0 && (int)PAL_System_CritSecTerminate(*((_QWORD *)this + 15)) >= 0 )
    *((_DWORD *)this + 32) = 0;
  PixelMap::~PixelMap((CRdp4vsGfxProvider *)((char *)this + 88));
  v5 = *((_QWORD *)this + 10);
  if ( v5 != 0 )
  {
    *((_QWORD *)this + 10) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 9);
  if ( v6 != 0 )
  {
    *((_QWORD *)this + 9) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *((_QWORD *)this + 8);
  if ( v7 != 0 )
  {
    *((_QWORD *)this + 8) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v7 + 48) + 16LL))(v7 + 48);
  }
  *(_QWORD *)this = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_DWORD *)v1 + 5) |= 8u;
  *(_QWORD *)v1 = &CTSObject::`vftable';
}

// ==================== 0x180004170: CRdp4vsGfxProvider::AccquireUpdateContext(IRdpGFXSourceUpdateContext * *) ====================
__int64 __fastcall CRdp4vsGfxProvider::AccquireUpdateContext(
        CRdp4vsGfxProvider *this,
        struct IRdpGFXSourceUpdateContext **a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v7; // rcx
  int Instance; // edi
  unsigned int v9; // eax
  int v10; // edx
  const char *v11; // rcx
  unsigned int *v12; // r14
  __int64 v13; // rdx
  _DWORD *v14; // r8
  int v15; // eax
  unsigned int v16; // r9d
  unsigned int v17; // ecx
  _DWORD *i; // rax

  if ( *((_DWORD *)this + 20) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 9));
  v4 = (_QWORD *)((char *)this + 16);
  v5 = *((_QWORD *)this + 2);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v5 + 48) + 96LL))(v5 + 48, 0);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        &WPP_1dac99f5da52335528c468542d33a722_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    v7 = *v4;
    if ( *v4 != 0 )
    {
      *v4 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v7 + 48) + 16LL))(v7 + 48);
      *v4 = 0;
    }
  }
  Instance = CUpdateContext_CreateInstance((char *)this + 16);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64))(*(_QWORD *)*v4 + 120LL))(
                 *v4,
                 ((unsigned __int64)this + 8) & -(__int64)(this != (CRdp4vsGfxProvider *)48),
                 1);
    if ( Instance >= 0 )
    {
      v12 = (unsigned int *)((char *)this + 40);
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v4 + 80LL))(*v4, (char *)this + 40);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*v4 + 48LL) + 96LL))(*v4 + 48LL, 1);
      Instance = CRdp4vsGfxProvider::ChangeDesktopSettings(
                   (CRdp4vsGfxProvider *)((char *)this - 48),
                   *((_DWORD *)this + 27),
                   *((_DWORD *)this + 28),
                   *((_DWORD *)this + 29));
      if ( Instance >= 0 )
      {
        Instance = CRdp4vsGfxProvider::ResetFrameBuffers((CRdp4vsGfxProvider *)((char *)this - 48));
        if ( Instance >= 0 )
        {
          if ( Instance == 1 )
          {
            v15 = *((_DWORD *)this + 13);
            if ( v15 != 15 && (((_BYTE)v15 + 1) & 0xF8) == 0x20 )
            {
              v14 = *((_DWORD **)this + 8);
              v16 = 0;
              if ( *((_DWORD *)this + 11) != 0 )
              {
                v13 = *v12;
                do
                {
                  v17 = 0;
                  for ( i = v14; v17 < (unsigned int)v13; ++i )
                  {
                    *i = 0;
                    ++v17;
                    v13 = *v12;
                  }
                  ++v16;
                  v14 = (_DWORD *)((char *)v14 + *((int *)this + 12));
                }
                while ( v16 < *((_DWORD *)this + 11) );
              }
            }
          }
          *a2 = (struct IRdpGFXSourceUpdateContext *)((*v4 + 48LL) & -(__int64)(*v4 != 0));
          (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)(*v4 + 48LL) + 8LL))(*v4 + 48LL, v13, v14);
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = RdpWppGetCurrentThreadActivityIdPrefix();
          v10 = 22;
          v11 = "Failed to reset frame buffers";
          goto LABEL_15;
        }
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = RdpWppGetCurrentThreadActivityIdPrefix();
        v10 = 21;
        v11 = "Failed to change desktop settings";
        goto LABEL_15;
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 20;
      v11 = "Failed to init update context";
      goto LABEL_15;
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = RdpWppGetCurrentThreadActivityIdPrefix();
    v10 = 19;
    v11 = "Failed to create update context instance";
LABEL_15:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v10,
      (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
      v9,
      (__int64)v11,
      Instance);
  }
  if ( *((_DWORD *)this + 20) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 9));
  return (unsigned int)Instance;
}

// ==================== 0x1800047a0: CRdp4vsGfxProvider::AddRef(void) ====================
unsigned int __fastcall CRdp4vsGfxProvider::AddRef(CRdp4vsGfxProvider *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this - 2) + 8LL))(*((_QWORD *)this - 2));
}

// ==================== 0x1800047c0: [thunk]:CRdp4vsGfxProvider::AddRef`adjustor{8}' (void) ====================
unsigned int __fastcall CRdp4vsGfxProvider::AddRef(__int64 a1)
{
  return CRdp4vsGfxProvider::AddRef((CRdp4vsGfxProvider *)(a1 - 8));
}

// ==================== 0x180004e20: CRdp4vsGfxProvider::ChangeDesktopSettings(ulong,ulong,ulong) ====================
__int64 __fastcall CRdp4vsGfxProvider::ChangeDesktopSettings(CRdp4vsGfxProvider *this, int a2, int a3, int a4)
{
  _QWORD *v4; // rbx
  int v9; // edi
  int v10; // esi
  int v11; // ebp
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v13; // rdx
  __int64 v14; // r8

  v4 = nullptr;
  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 15));
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = *((_DWORD *)this + 41);
    v10 = *((_DWORD *)this + 40);
    v11 = *((_DWORD *)this + 39);
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Ddddddd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v13,
      v14,
      CurrentThreadActivityIdPrefix,
      a2,
      a3,
      a4,
      v11,
      v10,
      v9);
  }
  *((_DWORD *)this + 39) = a2;
  *((_DWORD *)this + 40) = a3;
  *((_DWORD *)this + 41) = a4;
  *((_DWORD *)this + 38) = 1;
  if ( *((_QWORD *)this + 8) != 0 )
  {
    v4 = *((_QWORD **)this + 8);
    (*(void (__fastcall **)(_QWORD *))(v4[6] + 8LL))(v4 + 6);
  }
  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 15));
  if ( v4 != nullptr )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 32LL))(v4);
    (*(void (__fastcall **)(_QWORD *))(v4[6] + 16LL))(v4 + 6);
  }
  return 0;
}

// ==================== 0x1800064d0: CRdp4vsGfxProvider::Initialize(void) ====================
__int64 __fastcall CRdp4vsGfxProvider::Initialize(CRdp4vsGfxProvider *this)
{
  unsigned int v2; // eax
  int Instance; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v5; // edx
  const char *v6; // rcx

  if ( *((_DWORD *)this + 30) == 0 )
  {
    *((_DWORD *)this + 30) = 1;
    if ( (int)PAL_System_CritSecInit((char *)this + 112) < 0 )
      *((_DWORD *)this + 30) = 0;
  }
  if ( *((_DWORD *)this + 30) != 0 )
  {
    Instance = CUpdateDataAccumulator_CreateInstance((char *)this + 64, 0);
    if ( Instance >= 0 )
    {
      Instance = CUpdateDataAccumulator_CreateInstance((char *)this + 72, 0);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 64LL))(*((_QWORD *)this + 9));
          if ( Instance >= 0
            || WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            return (unsigned int)Instance;
          }
          CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
          v5 = 17;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            return (unsigned int)Instance;
          }
          CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
          v5 = 16;
        }
        v6 = "Failed to init data context";
LABEL_32:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v5,
          (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
          CurrentThreadActivityIdPrefix,
          (__int64)v6,
          Instance);
        return (unsigned int)Instance;
      }
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)Instance;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v5 = 15;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)Instance;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v5 = 14;
    }
    v6 = "Failed to create data context instance";
    goto LABEL_32;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v2 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      &WPP_1dac99f5da52335528c468542d33a722_Traceguids,
      v2,
      -2147418113);
  }
  return (unsigned int)-2147418113;
}

// ==================== 0x1800066f0: CRdp4vsGfxProvider::InvalidateRects(tagRECT *,int *,ulong) ====================
__int64 __fastcall CRdp4vsGfxProvider::InvalidateRects(CRdp4vsGfxProvider *this, tagRECT *a2, int *a3, unsigned int a4)
{
  __int64 v4; // rdi
  _QWORD *v5; // rbx
  int v10; // esi
  unsigned int CurrentThreadActivityIdPrefix; // eax

  v4 = 0;
  v5 = nullptr;
  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 15));
  if ( *((_QWORD *)this + 9) != 0 )
  {
    v4 = *((_QWORD *)this + 9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( *((_QWORD *)this + 8) != 0 )
  {
    v5 = *((_QWORD **)this + 8);
    (*(void (__fastcall **)(_QWORD *))(v5[6] + 8LL))(v5 + 6);
  }
  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 15));
  v10 = (*(__int64 (__fastcall **)(__int64, tagRECT *, int *, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2, a3, a4);
  if ( v10 >= 0 )
  {
    if ( v5 == nullptr )
      goto LABEL_19;
    (*(void (__fastcall **)(_QWORD *))(*v5 + 32LL))(v5);
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23,
      (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)"Failed to update dirty rects",
      v10);
  }
  if ( v5 != nullptr )
LABEL_18:
    (*(void (__fastcall **)(_QWORD *))(v5[6] + 16LL))(v5 + 6);
LABEL_19:
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v10;
}

// ==================== 0x180006ec0: CRdp4vsGfxProvider::MoveLocalCursor(long,long) ====================
__int64 __fastcall CRdp4vsGfxProvider::MoveLocalCursor(CRdp4vsGfxProvider *this, int a2, int a3)
{
  LONG v6; // ebp
  LONG v7; // r14d
  int v8; // ecx
  int v9; // edx
  LONG v10; // edi
  int v11; // esi
  LONG v12; // ecx
  int v13; // r15d
  LONG v14; // edx
  LONG v15; // esi
  char v16; // r15
  tagRECT v18; // [rsp+20h] [rbp-48h] BYREF

  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 15));
  v6 = *((_DWORD *)this + 39);
  v7 = 0;
  v8 = *((_DWORD *)this + 44);
  v9 = *((_DWORD *)this + 45);
  v10 = *((_DWORD *)this + 40);
  *((_DWORD *)this + 46) = a2;
  v11 = a2 - *((_DWORD *)this + 42);
  v12 = v11 + v8;
  *((_DWORD *)this + 47) = a3;
  v13 = a3 - *((_DWORD *)this + 43);
  v14 = v13 + v9;
  if ( v11 >= 0 )
    v7 = v11;
  if ( v6 >= v12 )
    v6 = v12;
  v15 = 0;
  if ( v7 >= v6 )
    goto LABEL_14;
  if ( v13 >= 0 )
    v15 = v13;
  if ( v10 >= v14 )
    v10 = v14;
  if ( v15 >= v10 )
  {
    v15 = 0;
LABEL_14:
    v7 = 0;
    v6 = 0;
    v10 = 0;
    v16 = 1;
    goto LABEL_16;
  }
  v16 = 0;
LABEL_16:
  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 15));
  if ( v16 == 0 )
  {
    v18.left = v7;
    v18.top = v15;
    v18.right = v6;
    v18.bottom = v10;
    CRdp4vsGfxProvider::InvalidateRects(this, &v18, nullptr, 1u);
  }
  return 0;
}

// ==================== 0x180007010: CRdp4vsGfxProvider::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdp4vsGfxProvider::NonDelegatingQueryInterface(
        CRdp4vsGfxProvider *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdx

  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0xFFA6B96u
      && a2->Data2 == 0xC0FEu
      && a2->Data3 == 0x43D6u
      && *(_QWORD *)a2->Data4 == 0xC6065019A9CA99A1uLL )
    {
      v4 = (unsigned __int64)this + 48;
    }
    else
    {
      if ( a2->Data1 != 0xF07144B7
        || a2->Data2 != 0xB42Eu
        || a2->Data3 != 0x40EBu
        || *(_QWORD *)a2->Data4 != 0x30FB05A61E0CF1B9LL )
      {
        return (unsigned int)-2147467262;
      }
      v4 = (unsigned __int64)this + 56;
    }
    *a3 = (void *)(v4 & -(__int64)(this != nullptr));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
    return 0;
  }
  else
  {
    v3 = 0;
    if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
    {
      *a3 = nullptr;
    }
    else
    {
      *a3 = this;
      (*(void (__fastcall **)(CRdp4vsGfxProvider *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  return v3;
}

// ==================== 0x180007380: CRdp4vsGfxProvider::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdp4vsGfxProvider::QueryInterface(CRdp4vsGfxProvider *this, const _GUID *a2, void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 2))(*((_QWORD *)this - 2), a2, a3);
}

// ==================== 0x1800073a0: [thunk]:CRdp4vsGfxProvider::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall CRdp4vsGfxProvider::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CRdp4vsGfxProvider::QueryInterface((CRdp4vsGfxProvider *)(a1 - 8), a2, a3);
}

// ==================== 0x180007850: CRdp4vsGfxProvider::Refresh(void) ====================
__int64 __fastcall CRdp4vsGfxProvider::Refresh(CRdp4vsGfxProvider *this)
{
  __int64 v2; // rbx
  int v3; // r15d
  _QWORD *v4; // rdi
  _DWORD *v5; // rax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v7; // rsi
  int v8; // r15d
  unsigned int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r12d
  unsigned int v12; // r13d
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned __int8 *v20; // rdx
  __int64 v21; // rcx
  unsigned __int8 *v22; // rax
  bool v23; // zf
  int v24; // eax
  __int64 v25; // rcx
  int v27; // eax
  int v28; // edx
  const char *v29; // rcx
  bool IsEnabled; // al
  unsigned __int8 *v31; // r13
  LONG left; // edx
  LONG right; // r9d
  LONG top; // r8d
  LONG bottom; // ecx
  int v36; // r15d
  int v37; // r12d
  char v38; // al
  __int64 v39; // rax
  int v40; // r15d
  int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // rdx
  unsigned int v44; // eax
  unsigned int v45; // eax
  __m128i v46; // [rsp+68h] [rbp-A0h] BYREF
  int v47[2]; // [rsp+78h] [rbp-90h]
  __int64 v48; // [rsp+80h] [rbp-88h] BYREF
  int v49; // [rsp+88h] [rbp-80h]
  __int64 v50; // [rsp+90h] [rbp-78h] BYREF
  __int64 v51; // [rsp+98h] [rbp-70h]
  __m128i v52; // [rsp+A0h] [rbp-68h]
  int v53[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-50h]
  __m128i v55; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v56[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v57; // [rsp+E0h] [rbp-28h]
  __int64 v58; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v59; // [rsp+F8h] [rbp-10h]
  __m128i v60; // [rsp+100h] [rbp-8h]
  unsigned __int8 *v61; // [rsp+110h] [rbp+8h]
  unsigned __int8 *v62; // [rsp+118h] [rbp+10h]
  tagRECT v63; // [rsp+120h] [rbp+18h] BYREF
  __m128i v64; // [rsp+138h] [rbp+30h] BYREF

  v46 = 0;
  v2 = 0;
  v48 = 0;
  v3 = 0;
  v58 = 0;
  v4 = nullptr;
  v59 = 0;
  v60 = 0;
  *(_QWORD *)v53 = 0;
  v54 = 0;
  v55 = 0;
  v47[0] = 0;
  v63 = 0;
  if ( *((_DWORD *)this + 18) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 8));
  if ( (*((_BYTE *)this - 28) & 4) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32,
      &WPP_1dac99f5da52335528c468542d33a722_Traceguids,
      CurrentThreadActivityIdPrefix);
  }
  v5 = WPP_GLOBAL_Control;
LABEL_9:
  v7 = *((_QWORD *)this + 10);
  if ( v7 == 0 )
  {
    v8 = 1;
    if ( v5 != (_DWORD *)&WPP_GLOBAL_Control && (v5[7] & 0x100) != 0 && *((_BYTE *)v5 + 25) >= 3u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 33;
LABEL_19:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, &WPP_1dac99f5da52335528c468542d33a722_Traceguids, v9);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  if ( *((_QWORD *)this + 1) == 0 )
  {
    v8 = 1;
    if ( v5 != (_DWORD *)&WPP_GLOBAL_Control && (v5[7] & 0x100) != 0 && *((_BYTE *)v5 + 25) >= 3u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 34;
      goto LABEL_19;
    }
LABEL_20:
    if ( *((_DWORD *)this + 18) != 0 )
      PAL_System_CritSecLeave(*((_QWORD *)this + 8));
    goto LABEL_71;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this + 10));
  v11 = *((_DWORD *)this + 25);
  v12 = *((_DWORD *)this + 26);
  v49 = *((_DWORD *)this + 27);
  if ( *((_DWORD *)this + 24) != 0 )
  {
    v8 = CRdp4vsGfxProvider::ResetFrameBuffers((CRdp4vsGfxProvider *)((char *)this - 56));
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          35,
          (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
          v13,
          (__int64)"Failed to reset frame buffers",
          v8);
      }
      if ( *((_DWORD *)this + 18) != 0 )
        PAL_System_CritSecLeave(*((_QWORD *)this + 8));
      goto LABEL_70;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3));
    *((_DWORD *)this + 24) = 0;
    v3 = 1;
  }
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v2 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v14 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) != v14 )
  {
    if ( v14 != 0 )
    {
      *((_QWORD *)this + 2) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 2) = v15;
    if ( v15 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  }
  v16 = *((_QWORD *)this + 3);
  if ( v2 != v16 )
  {
    if ( v16 != 0 )
    {
      *((_QWORD *)this + 3) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    *((_QWORD *)this + 3) = v2;
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  if ( *((_QWORD *)this + 1) != 0 )
  {
    v4 = *((_QWORD **)this + 1);
    (*(void (__fastcall **)(_QWORD *))(v4[6] + 8LL))(v4 + 6);
  }
  v17 = *((_QWORD *)this + 23);
  if ( v17 != 0
    && (unsigned __int8)DrawIconToPixelMap(
                          (char *)this + 136,
                          *((unsigned int *)this + 28),
                          *((unsigned int *)this + 29),
                          *((unsigned int *)this + 30),
                          *((_DWORD *)this + 31),
                          *((_QWORD *)this + 21),
                          *((_DWORD *)this + 44),
                          v17,
                          *((_DWORD *)this + 48),
                          *((_DWORD *)this + 49)) == 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        36,
        &WPP_1dac99f5da52335528c468542d33a722_Traceguids,
        v18,
        -2147467259);
    }
    v8 = -2147467259;
    if ( *((_DWORD *)this + 18) != 0 )
      PAL_System_CritSecLeave(*((_QWORD *)this + 8));
    goto LABEL_68;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2709915960>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_2709915960> *)&`wil::Feature<__WilFeatureTraits_Feature_2709915960>::GetImpl'::`2'::impl) )
  {
    v19 = *((_QWORD *)this + 19);
    v58 = *((_QWORD *)this + 17);
    v59 = *((_QWORD *)this + 18);
    if ( v19 != 0 )
    {
      v60.m128i_i64[0] = v19;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v19 + 32) + 8LL))(*(_QWORD *)(v19 + 32));
    }
    v20 = *((unsigned __int8 **)this + 20);
    v21 = *((_QWORD *)this + 6);
    *(_QWORD *)v53 = *((_QWORD *)this + 4);
    v54 = *((_QWORD *)this + 5);
    v61 = v20;
    v60.m128i_i64[1] = (__int64)v20;
    if ( v21 != 0 )
    {
      v55.m128i_i64[0] = v21;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + 32) + 8LL))(*(_QWORD *)(v21 + 32));
    }
    v22 = *((unsigned __int8 **)this + 7);
    v55.m128i_i64[1] = (__int64)v22;
  }
  else
  {
    v61 = (unsigned __int8 *)v60.m128i_i64[1];
    v22 = (unsigned __int8 *)v55.m128i_i64[1];
  }
  v23 = *((_DWORD *)this + 18) == 0;
  v62 = v22;
  if ( !v23 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 8));
  v63.right = v11;
  v63.bottom = v12;
  if ( v3 != 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD))(*v4 + 64LL))(v4, 0, v11, v12);
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
      CRdp4vsGfxProvider::InvalidateRects((CRdp4vsGfxProvider *)((char *)this - 56), &v63, nullptr, 1u);
      CRdp4vsGfxProvider::MoveLocalCursor((CRdp4vsGfxProvider *)((char *)this - 56), v11 >> 1, v12 >> 1);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v24 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        37,
        (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
        v24,
        (__int64)"Failed to PackSurfaceCreateUpdate",
        v8);
    }
    goto LABEL_68;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 56LL))(v2, &v48);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_68;
    }
    v27 = RdpWppGetCurrentThreadActivityIdPrefix();
    v28 = 38;
    v29 = "Failed to create iter";
    goto LABEL_82;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 24LL))(v48);
  if ( (*(int (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v48 + 32LL))(v48, &v46) < 0 )
  {
LABEL_111:
    v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))(*v4 + 48LL))(v4, 0, 0, 0, 0, 0);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 48LL))(v2, v4);
      if ( v8 >= 0
        || WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_68;
      }
      v27 = RdpWppGetCurrentThreadActivityIdPrefix();
      v28 = 45;
      v29 = "Failed to flush updates";
    }
    else
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_68;
      }
      v27 = RdpWppGetCurrentThreadActivityIdPrefix();
      v28 = 44;
      v29 = "Failed to pack dirty rect";
    }
LABEL_82:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v28,
      (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
      v27,
      (__int64)v29,
      v8);
    goto LABEL_68;
  }
  while ( 1 )
  {
    v50 = 0;
    v51 = 0;
    v56[0] = 0;
    v56[1] = 0;
    v52 = 0;
    v57 = 0;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2709915960>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_2709915960> *)&`wil::Feature<__WilFeatureTraits_Feature_2709915960>::GetImpl'::`2'::impl);
    v31 = v61;
    if ( !IsEnabled )
      v31 = *((unsigned __int8 **)this + 20);
    left = v46.m128i_i32[0];
    right = v46.m128i_i32[2];
    if ( v63.left > v46.m128i_i32[0] )
      left = v63.left;
    if ( v63.right < v46.m128i_i32[2] )
      right = v63.right;
    if ( left >= right )
      goto LABEL_91;
    top = v46.m128i_i32[1];
    bottom = v46.m128i_i32[3];
    if ( v63.top > v46.m128i_i32[1] )
      top = v63.top;
    if ( v63.bottom < v46.m128i_i32[3] )
      bottom = v63.bottom;
    if ( top >= bottom )
    {
LABEL_91:
      *(__int64 *)((char *)v46.m128i_i64 + 4) = 0;
      left = 0;
      right = 0;
      top = 0;
      bottom = 0;
    }
    else
    {
      *(__int64 *)((char *)v46.m128i_i64 + 4) = __PAIR64__(right, top);
    }
    v46.m128i_i32[0] = left;
    v46.m128i_i32[3] = bottom;
    v36 = right - left;
    v37 = bottom - top;
    if ( left == right || top == bottom )
      goto LABEL_110;
    v47[0] = v37 * (((unsigned int)(v49 * v36 + 31) >> 3) & 0x1FFFFFFC);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
    if ( v47[0] == 0 )
      break;
    if ( PixelMap::Attach(
           (PixelMap *)&v50,
           v31,
           v47[0],
           v36,
           v37,
           ((unsigned int)-v49 >> 3) & ((unsigned int)(v49 * (v36 + 1) - 1) >> 3),
           v49) == 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v44 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          40,
          &WPP_1dac99f5da52335528c468542d33a722_Traceguids,
          v44,
          -2147467259);
      }
      v8 = -2147467259;
      goto LABEL_130;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2709915960>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_2709915960> *)&`wil::Feature<__WilFeatureTraits_Feature_2709915960>::GetImpl'::`2'::impl) )
      v38 = PixelMap::AttachInternal(
              (PixelMap *)v56,
              (const struct TCntPtr<RefCountedBuffer> *)&v55,
              v62,
              v53[0],
              v53[1],
              v54,
              SHIDWORD(v54),
              v46.m128i_u32[0],
              v46.m128i_u32[1],
              v36,
              v37);
    else
      v38 = PixelMap::AttachInternal(
              (PixelMap *)v56,
              (CRdp4vsGfxProvider *)((char *)this + 48),
              *((unsigned __int8 **)this + 7),
              *((_DWORD *)this + 8),
              *((_DWORD *)this + 9),
              *((_DWORD *)this + 10),
              *((enum RdpPixelFormat *)this + 11),
              v46.m128i_u32[0],
              v46.m128i_u32[1],
              v36,
              v37);
    if ( v38 == 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v42 = RdpWppGetCurrentThreadActivityIdPrefix();
        v43 = 41;
LABEL_128:
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v43,
          &WPP_1dac99f5da52335528c468542d33a722_Traceguids,
          v42,
          -2147467259);
      }
LABEL_129:
      v8 = -2147467259;
      goto LABEL_130;
    }
    if ( v52.m128i_i64[1] != 0 )
    {
      v52.m128i_i64[1] += (int)v51 * (HIDWORD(v50) - 1);
      LODWORD(v51) = -(int)v51;
    }
    if ( !PixelMap::CopyFrom((PixelMap *)v56, (const PixelMap *)&v50) )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v42 = RdpWppGetCurrentThreadActivityIdPrefix();
        v43 = 42;
        goto LABEL_128;
      }
      goto LABEL_129;
    }
    v39 = *v4;
    v64 = v46;
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __m128i *))(v39 + 88))(v4, &v64);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v41 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          43,
          (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
          v41,
          (__int64)"Failed to add dirty rect",
          v8);
      }
      goto LABEL_130;
    }
LABEL_110:
    v40 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v48 + 32LL))(v48, &v46);
    PixelMap::~PixelMap((PixelMap *)v56);
    PixelMap::~PixelMap((PixelMap *)&v50);
    if ( v40 < 0 )
      goto LABEL_111;
  }
  v8 = 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v45 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 39, &WPP_1dac99f5da52335528c468542d33a722_Traceguids, v45);
  }
LABEL_130:
  PixelMap::~PixelMap((PixelMap *)v56);
  PixelMap::~PixelMap((PixelMap *)&v50);
LABEL_68:
  if ( v4 != nullptr )
    (*(void (__fastcall **)(_QWORD *))(v4[6] + 16LL))(v4 + 6);
LABEL_70:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_71:
  PixelMap::~PixelMap((PixelMap *)v53);
  PixelMap::~PixelMap((PixelMap *)&v58);
  v25 = v48;
  if ( v48 != 0 )
  {
    v48 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v8;
}

// ==================== 0x180008570: CRdp4vsGfxProvider::Release(void) ====================
unsigned int __fastcall CRdp4vsGfxProvider::Release(CRdp4vsGfxProvider *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this - 2) + 16LL))(*((_QWORD *)this - 2));
}

// ==================== 0x180008590: [thunk]:CRdp4vsGfxProvider::Release`adjustor{8}' (void) ====================
unsigned int __fastcall CRdp4vsGfxProvider::Release(__int64 a1)
{
  return CRdp4vsGfxProvider::Release((CRdp4vsGfxProvider *)(a1 - 8));
}

// ==================== 0x1800088bc: CRdp4vsGfxProvider::ResetFrameBuffers(void) ====================
__int64 __fastcall CRdp4vsGfxProvider::ResetFrameBuffers(CRdp4vsGfxProvider *this)
{
  unsigned int v1; // ebx
  int v3; // edx
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  unsigned __int8 v11; // [rsp+28h] [rbp-10h]
  unsigned __int8 v12; // [rsp+28h] [rbp-10h]

  v1 = 0;
  if ( (*((_BYTE *)this + 28) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        49,
        &WPP_1dac99f5da52335528c468542d33a722_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    return (unsigned int)-2147418113;
  }
  else
  {
    v3 = *((_DWORD *)this + 39);
    if ( *((_DWORD *)this + 22) != v3 || *((_DWORD *)this + 23) != *((_DWORD *)this + 40) )
      goto LABEL_31;
    v4 = *((_DWORD *)this + 51);
    v5 = 15;
    if ( v4 != 15 )
      v5 = ((_BYTE)v4 + 1) & 0xF8;
    if ( v5 == *((_DWORD *)this + 41) )
    {
      v1 = 1;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v6 = RdpWppGetCurrentThreadActivityIdPrefix();
        v7 = 46;
LABEL_11:
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, &WPP_1dac99f5da52335528c468542d33a722_Traceguids, v6);
      }
    }
    else
    {
LABEL_31:
      if ( PixelMap::SetupImage(
             (CRdp4vsGfxProvider *)((char *)this + 88),
             v3,
             *((_DWORD *)this + 40),
             32,
             (4 * v3 + 15) & 0xFFFFFFF0,
             v11) )
      {
        if ( !PixelMap::SetupImage(
                (CRdp4vsGfxProvider *)((char *)this + 192),
                *((_DWORD *)this + 39),
                *((_DWORD *)this + 40),
                *((_DWORD *)this + 41),
                0,
                v12) )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              48,
              &WPP_1dac99f5da52335528c468542d33a722_Traceguids,
              v8,
              -2147467259);
          }
          return (unsigned int)-2147467259;
        }
      }
      else
      {
        v1 = 0x80004005;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = RdpWppGetCurrentThreadActivityIdPrefix();
          v7 = 47;
          goto LABEL_11;
        }
      }
    }
  }
  return v1;
}

// ==================== 0x180008dc0: CRdp4vsGfxProvider::SetLocalCursorShape(long,long,long,long,ulong,uchar *,ulong,uchar *,ulong) ====================
__int64 __fastcall CRdp4vsGfxProvider::SetLocalCursorShape(
        CRdp4vsGfxProvider *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int8 *Src,
        unsigned int Size,
        unsigned __int8 *a9,
        unsigned int a10)
{
  unsigned int v11; // eax
  unsigned int v13; // esi
  int v14; // edi
  int v15; // eax
  int v16; // edx
  const char *v17; // rcx
  unsigned int v18; // eax
  void *v19; // rcx
  void *v20; // rcx
  size_t v21; // rbp
  void *v22; // rax
  int v23; // eax
  int v24; // edx
  void *v25; // rcx
  size_t v26; // rsi
  void *v27; // rax
  unsigned int CurrentThreadActivityIdPrefix; // eax

  v11 = a3;
  if ( *((_DWORD *)this + 32) != 0 )
  {
    PAL_System_CritSecEnter(*((_QWORD *)this + 15));
    v11 = a3;
  }
  v13 = Size;
  v14 = RDPENCGDIHLP_ValidatePointerParams(a2, v11, a4, a5, a6, Src, Size, a9, a10, 0);
  if ( v14 >= 0 )
  {
    if ( (*((_BYTE *)this + 28) & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          31,
          &WPP_1dac99f5da52335528c468542d33a722_Traceguids,
          CurrentThreadActivityIdPrefix);
      }
      v14 = -2147418113;
      goto LABEL_63;
    }
    if ( a6 < 0x10 )
    {
      if ( a6 != 1 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v18 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28, &WPP_1dac99f5da52335528c468542d33a722_Traceguids, v18);
        }
        v14 = -2147024809;
        goto LABEL_63;
      }
    }
    else
    {
      if ( Src != nullptr )
      {
        v14 = RDPENCGDIHLP_FlipBitmapBitsInPlace(Src, Size / a5, a5);
        if ( v14 < 0 )
        {
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_63;
          }
          v15 = RdpWppGetCurrentThreadActivityIdPrefix();
          v16 = 26;
          goto LABEL_17;
        }
      }
      v14 = RDPENCGDIHLP_FlipBitmapBitsInPlace(a9, a10 / a5, a5);
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_63;
        }
        v15 = RdpWppGetCurrentThreadActivityIdPrefix();
        v16 = 27;
LABEL_17:
        v17 = "Failed to convert bottom up to top down bitmap";
        goto LABEL_8;
      }
    }
    *((_DWORD *)this + 63) = a6;
    if ( Src != nullptr )
    {
      if ( *((_DWORD *)this + 64) >= Size )
      {
        v21 = Size;
      }
      else
      {
        v20 = *((void **)this + 28);
        if ( v20 != nullptr )
        {
          operator delete[](v20);
          *((_QWORD *)this + 28) = 0;
        }
        v21 = Size;
        v22 = operator new[](Size, (const std::nothrow_t *)&std::nothrow);
        *((_QWORD *)this + 28) = v22;
        if ( v22 == nullptr )
        {
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_42;
          }
          v23 = RdpWppGetCurrentThreadActivityIdPrefix();
          v24 = 29;
          goto LABEL_41;
        }
        *((_DWORD *)this + 64) = Size;
      }
      memcpy_0(*((void **)this + 28), Src, v21);
    }
    else
    {
      v19 = *((void **)this + 28);
      if ( v19 != nullptr )
      {
        operator delete[](v19);
        *((_QWORD *)this + 28) = 0;
      }
      *((_DWORD *)this + 64) = 0;
      v13 = 0;
    }
    *((_DWORD *)this + 58) = v13;
    if ( *((_DWORD *)this + 65) >= a10 )
    {
      v26 = a10;
    }
    else
    {
      v25 = *((void **)this + 30);
      if ( v25 != nullptr )
      {
        operator delete[](v25);
        *((_QWORD *)this + 30) = 0;
      }
      v26 = a10;
      v27 = operator new[](a10, (const std::nothrow_t *)&std::nothrow);
      *((_QWORD *)this + 30) = v27;
      if ( v27 == nullptr )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v23 = RdpWppGetCurrentThreadActivityIdPrefix();
          v24 = 30;
LABEL_41:
          WPP_SF_Ds(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v24,
            (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
            v23,
            (__int64)"BYTE[]");
        }
LABEL_42:
        v14 = -2147024882;
        goto LABEL_63;
      }
      *((_DWORD *)this + 65) = a10;
    }
    memcpy_0(*((void **)this + 30), a9, v26);
    *((_DWORD *)this + 42) = a2;
    *((_DWORD *)this + 43) = a3;
    *((_DWORD *)this + 44) = a4;
    *((_DWORD *)this + 62) = a10;
    *((_DWORD *)this + 45) = a5;
    if ( v14 == 0 )
      CRdp4vsGfxProvider::MoveLocalCursor(this, *((_DWORD *)this + 46), *((_DWORD *)this + 47));
    goto LABEL_63;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    v16 = 25;
    v17 = "Rejecting invalid pointer params";
LABEL_8:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v16,
      (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
      v15,
      (__int64)v17,
      v14);
  }
LABEL_63:
  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 15));
  return (unsigned int)v14;
}

// ==================== 0x180009280: CRdp4vsGfxProvider::SetRemoteCursorShape(long,long,long,long,ulong,uchar *,ulong,uchar *,ulong) ====================
__int64 __fastcall CRdp4vsGfxProvider::SetRemoteCursorShape(
        CRdp4vsGfxProvider *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8,
        unsigned __int8 *a9,
        unsigned int a10)
{
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  int v16; // esi
  int CurrentThreadActivityIdPrefix; // eax

  v10 = 0;
  v11 = nullptr;
  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 15));
  if ( *((_QWORD *)this + 9) != 0 )
  {
    v10 = *((_QWORD *)this + 9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( *((_QWORD *)this + 8) != 0 )
  {
    v11 = *((_QWORD **)this + 8);
    (*(void (__fastcall **)(_QWORD *))(v11[6] + 8LL))(v11 + 6);
  }
  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 15));
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int))(*(_QWORD *)v10 + 32LL))(
          v10,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10);
  if ( v16 >= 0 )
  {
    if ( v11 == nullptr )
      goto LABEL_19;
    (*(void (__fastcall **)(_QWORD *))(*v11 + 32LL))(v11);
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24,
      (unsigned int)&WPP_1dac99f5da52335528c468542d33a722_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)"Failed to SetRemoteCursorShape",
      v16);
  }
  if ( v11 != nullptr )
LABEL_18:
    (*(void (__fastcall **)(_QWORD *))(v11[6] + 16LL))(v11 + 6);
LABEL_19:
  if ( v10 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v16;
}

// ==================== 0x180009760: CRdp4vsGfxProvider::Terminate(void) ====================
__int64 __fastcall CRdp4vsGfxProvider::Terminate(CRdp4vsGfxProvider *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *((_DWORD *)this + 5) |= 4u;
  v2 = *((void **)this + 27);
  if ( v2 != nullptr )
  {
    operator delete[](v2);
    *((_QWORD *)this + 27) = 0;
  }
  v3 = *((void **)this + 29);
  if ( v3 != nullptr )
  {
    operator delete[](v3);
    *((_QWORD *)this + 29) = 0;
  }
  return 0;
}

// ==================== 0x1800097d0: CRdp4vsGfxProvider::TerminateInstance(void) ====================
__int64 __fastcall CRdp4vsGfxProvider::TerminateInstance(CRdp4vsGfxProvider *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this + 15));
  v2 = *((_QWORD *)this + 17);
  if ( v2 != 0 )
  {
    *((_QWORD *)this + 17) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 17) = 0;
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v3 + 48) + 96LL))(v3 + 48, 0);
  v4 = *((_QWORD *)this + 8);
  if ( v4 != 0 )
  {
    *((_QWORD *)this + 8) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 48) + 16LL))(v4 + 48);
    *((_QWORD *)this + 8) = 0;
  }
  if ( *((_DWORD *)this + 32) != 0 )
    PAL_System_CritSecLeave(*((_QWORD *)this + 15));
  return 0;
}

