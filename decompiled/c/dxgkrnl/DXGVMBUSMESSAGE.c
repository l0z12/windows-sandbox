// Binary: dxgkrnl.sys
// Group:  DXGVMBUSMESSAGE.c
// Functions: 2

// ==================== 0x140068fe8: DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE(void) ====================
void __fastcall DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE(DXGVMBUSMESSAGE *this)
{
  char *v2; // rcx

  v2 = *((char **)this + 1);
  if ( v2 != nullptr && v2 != (char *)this + 20 )
    ExFreePoolWithTag(v2, 0x4D767844u);
}

// ==================== 0x140356114: DXGVMBUSMESSAGE::InitializeMessage(DXG_VMBUS_CHANNEL_BASE *,uint,uint *,uint *,uint *) ====================
void __fastcall DXGVMBUSMESSAGE::InitializeMessage(
        DXGVMBUSMESSAGE *this,
        DXG_VMBUS_CHANNEL_BASE *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  __int64 v8; // rsi
  unsigned int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // edx
  int v19; // eax
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-88h]
  __int64 v23; // [rsp+20h] [rbp-88h]
  int v24; // [rsp+50h] [rbp-58h] BYREF
  int v25; // [rsp+54h] [rbp-54h]
  int v26; // [rsp+58h] [rbp-50h]

  v8 = a3;
  v10 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 435);
  if ( (unsigned int)Feature_4120791354__private_IsEnabledDeviceUsageNoInline(v12, v11) != 0 )
  {
    *((_QWORD *)this + 1) = 0;
    *(_QWORD *)this = 0;
  }
  *((_DWORD *)this + 4) = v8;
  if ( v10 >= 0x28 )
  {
    IsEnabledDeviceUsageNoInline = Feature_4120791354__private_IsEnabledDeviceUsageNoInline(v14, v13);
    v14 = *((unsigned int *)this + 4);
    if ( IsEnabledDeviceUsageNoInline != 0 )
    {
      if ( (int)v14 + 16 < (unsigned int)v14 )
      {
        *((_DWORD *)this + 4) = -1;
        WdLogSingleEntry1(2, v8);
        WdLogGlobalForLineNumber = 17228;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VM bus message size overflow adding extended header. CommandSize: 0x%I64x",
          v8,
          0,
          0,
          0,
          0);
        v25 = 2;
LABEL_8:
        v24 = 63846871;
        v26 = -1073741675;
        RtlLogUnexpectedCodepath(&v24);
        return;
      }
      LODWORD(v8) = v14 + 16;
      *((_DWORD *)this + 4) = v14 + 16;
    }
    else
    {
      LODWORD(v8) = v14 + 16;
      *((_DWORD *)this + 4) = v14 + 16;
    }
  }
  if ( a4 != nullptr )
    *a4 = v8;
  if ( a5 != nullptr )
  {
    *a5 = (*a5 + 7) & 0xFFFFFFF8;
    if ( a6 != nullptr )
      *a6 = *((_DWORD *)this + 4);
    v16 = Feature_4120791354__private_IsEnabledDeviceUsageNoInline(v14, v13);
    v17 = *((_DWORD *)this + 4);
    v18 = *a5;
    if ( v16 != 0 )
    {
      v19 = v18 + v17;
      if ( v18 + v17 < v17 )
      {
        *((_DWORD *)this + 4) = -1;
        WdLogSingleEntry1(2, 0xFFFFFFFFLL);
        v22 = *((unsigned int *)this + 4);
        WdLogGlobalForLineNumber = 17255;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VM bus message size overflow adding result size. m_Size: 0x%I64x",
          v22,
          0,
          0,
          0,
          0);
        v25 = 3;
        goto LABEL_8;
      }
    }
    else
    {
      v19 = v17 + v18;
    }
    *((_DWORD *)this + 4) = v19;
  }
  v20 = *((unsigned int *)this + 4);
  if ( (unsigned int)v20 > 0x100 )
  {
    *((_QWORD *)this + 1) = ExAllocatePool2(64, v20, 1299609668);
  }
  else
  {
    *((_QWORD *)this + 1) = (char *)this + 20;
    memset((char *)this + 20, 0, (unsigned int)v20);
  }
  v21 = *((_DWORD **)this + 1);
  if ( v21 != nullptr )
  {
    if ( v10 < 0x28 )
    {
      *(_QWORD *)this = v21;
    }
    else
    {
      *(_QWORD *)this = v21 + 4;
      *v21 = 16;
      if ( *((_DWORD *)a2 + 12) == 0 )
        *(_QWORD *)(*((_QWORD *)this + 1) + 8LL) = *(_QWORD *)(*((_QWORD *)a2 + 9) + 4820LL);
    }
  }
  else
  {
    WdLogSingleEntry1(2, *((unsigned int *)this + 4));
    v23 = *((unsigned int *)this + 4);
    WdLogGlobalForLineNumber = 17296;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to allocate VM bus message. Size: 0xI64x",
      v23,
      0,
      0,
      0,
      0);
  }
}

