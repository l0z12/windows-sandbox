// Binary: vmchipset.dll
// Group:  VmbfsServer.c
// Functions: 2

// ==================== 0x1800a1a54: VmbfsServer::Restore(IVirtualDeviceRepository *) ====================
__int64 __fastcall VmbfsServer::Restore(VmbfsServer *this, struct IVirtualDeviceRepository *a2)
{
  int v2; // eax
  int v4; // ecx
  __int64 result; // rax
  __int64 traits; // rax
  __int64 v8; // r11
  unsigned int v9; // r8d
  int v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+28h] [rbp-D8h]
  int v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  int v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  int v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  int v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  int v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  unsigned int v28; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v30[66]; // [rsp+80h] [rbp-80h] BYREF

  v2 = *((unsigned __int8 *)this + 919);
  v4 = *((unsigned __int8 *)this + 918);
  v29 = 0;
  v28 = 0;
  v26 = v2;
  v24 = v4;
  v22 = *((unsigned __int8 *)this + 917);
  v20 = *((unsigned __int8 *)this + 916);
  v18 = *((unsigned __int8 *)this + 915);
  v16 = *((unsigned __int8 *)this + 914);
  v14 = *((unsigned __int8 *)this + 913);
  v12 = *((unsigned __int8 *)this + 912);
  v10 = *((unsigned __int16 *)this + 455);
  swprintf_s<66>(
    (unsigned __int16 (*)[66])v30,
    L"VmbfsServer/_%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x_/CurrentVersion",
    *((unsigned int *)this + 226),
    *((unsigned __int16 *)this + 454),
    v10,
    v12,
    v14,
    v16,
    v18,
    v20,
    v22,
    v24,
    v26);
  result = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, unsigned __int64 *))(*(_QWORD *)a2 + 200LL))(
             a2,
             v30,
             &v29);
  if ( (int)result >= 0 )
  {
    if ( v29 <= *((unsigned int *)this + 224)
      && (v29 == 0
       || v29 <= 0xFFFFFFFF
       && (traits = `anonymous namespace'::__std_find_trivial<`anonymous namespace'::_Find_traits_4,unsigned int>(
                      &VmbfsServer::SupportedVersions,
                      L"PipeQosReceiveRate")) != v8) )
    {
      LODWORD(v27) = *((unsigned __int8 *)this + 919);
      LODWORD(v25) = *((unsigned __int8 *)this + 918);
      LODWORD(v23) = *((unsigned __int8 *)this + 917);
      LODWORD(v21) = *((unsigned __int8 *)this + 916);
      LODWORD(v19) = *((unsigned __int8 *)this + 915);
      LODWORD(v17) = *((unsigned __int8 *)this + 914);
      LODWORD(v15) = *((unsigned __int8 *)this + 913);
      LODWORD(v13) = *((unsigned __int8 *)this + 912);
      LODWORD(v11) = *((unsigned __int16 *)this + 455);
      swprintf_s<66>(
        (unsigned __int16 (*)[66])v30,
        L"VmbfsServer/_%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x_/PendingRequest",
        *((unsigned int *)this + 226),
        *((unsigned __int16 *)this + 454),
        v11,
        v13,
        v15,
        v17,
        v19,
        v21,
        v23,
        v25,
        v27);
      result = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, unsigned int *))(*(_QWORD *)a2 + 288LL))(
                 a2,
                 v30,
                 &v28);
      if ( (int)result < 0 )
        return result;
      if ( v28 <= 0x3000 )
      {
        result = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, char *))(*(_QWORD *)a2 + 168LL))(
                   a2,
                   v30,
                   (char *)this + 13208);
        if ( (int)result < 0 )
          return result;
        v9 = v28;
        *((_DWORD *)this + 225) = v29;
        if ( v9 == 0 || VmbfsServer::ValidateIncomingMessage(this, (VmbfsServer *)((char *)this + 13208), v9) != 0 )
        {
          *((_DWORD *)this + 6375) = v9;
          return 0;
        }
        *((_DWORD *)this + 225) = 0;
      }
    }
    return 2147943792LL;
  }
  return result;
}

// ==================== 0x1800a1cc8: VmbfsServer::Save(IVirtualDeviceRepository *) ====================
__int64 __fastcall VmbfsServer::Save(VmbfsServer *this, struct IVirtualDeviceRepository *a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-108h]
  __int64 v6; // [rsp+20h] [rbp-108h]
  int v7; // [rsp+28h] [rbp-100h]
  __int64 v8; // [rsp+28h] [rbp-100h]
  int v9; // [rsp+30h] [rbp-F8h]
  __int64 v10; // [rsp+30h] [rbp-F8h]
  int v11; // [rsp+38h] [rbp-F0h]
  __int64 v12; // [rsp+38h] [rbp-F0h]
  int v13; // [rsp+40h] [rbp-E8h]
  __int64 v14; // [rsp+40h] [rbp-E8h]
  int v15; // [rsp+48h] [rbp-E0h]
  __int64 v16; // [rsp+48h] [rbp-E0h]
  int v17; // [rsp+50h] [rbp-D8h]
  __int64 v18; // [rsp+50h] [rbp-D8h]
  int v19; // [rsp+58h] [rbp-D0h]
  __int64 v20; // [rsp+58h] [rbp-D0h]
  int v21; // [rsp+60h] [rbp-C8h]
  __int64 v22; // [rsp+60h] [rbp-C8h]
  unsigned __int16 v23[66]; // [rsp+70h] [rbp-B8h] BYREF

  v21 = *((unsigned __int8 *)this + 919);
  v19 = *((unsigned __int8 *)this + 918);
  v17 = *((unsigned __int8 *)this + 917);
  v15 = *((unsigned __int8 *)this + 916);
  v13 = *((unsigned __int8 *)this + 915);
  v11 = *((unsigned __int8 *)this + 914);
  v9 = *((unsigned __int8 *)this + 913);
  v7 = *((unsigned __int8 *)this + 912);
  v5 = *((unsigned __int16 *)this + 455);
  swprintf_s<66>(
    (unsigned __int16 (*)[66])v23,
    L"VmbfsServer/_%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x_/CurrentVersion",
    *((unsigned int *)this + 226),
    *((unsigned __int16 *)this + 454),
    v5,
    v7,
    v9,
    v11,
    v13,
    v15,
    v17,
    v19,
    v21);
  result = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, _QWORD))(*(_QWORD *)a2 + 264LL))(
             a2,
             v23,
             *((unsigned int *)this + 225));
  if ( (int)result >= 0 )
  {
    LODWORD(v22) = *((unsigned __int8 *)this + 919);
    LODWORD(v20) = *((unsigned __int8 *)this + 918);
    LODWORD(v18) = *((unsigned __int8 *)this + 917);
    LODWORD(v16) = *((unsigned __int8 *)this + 916);
    LODWORD(v14) = *((unsigned __int8 *)this + 915);
    LODWORD(v12) = *((unsigned __int8 *)this + 914);
    LODWORD(v10) = *((unsigned __int8 *)this + 913);
    LODWORD(v8) = *((unsigned __int8 *)this + 912);
    LODWORD(v6) = *((unsigned __int16 *)this + 455);
    swprintf_s<66>(
      (unsigned __int16 (*)[66])v23,
      L"VmbfsServer/_%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x_/PendingRequest",
      *((unsigned int *)this + 226),
      *((unsigned __int16 *)this + 454),
      v6,
      v8,
      v10,
      v12,
      v14,
      v16,
      v18,
      v20,
      v22);
    return (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, char *, _QWORD))(*(_QWORD *)a2 + 232LL))(
             a2,
             v23,
             (char *)this + 13208,
             *((unsigned int *)this + 6375));
  }
  return result;
}

