// Binary: vmuidevices.dll
// Group:  VideoMemoryWriteNotifications.c
// Functions: 7

// ==================== 0x18000bba0: VideoMemoryWriteNotifications::HandleMbpNotification(unsigned __int64,uint,uint *,unsigned __int64 *,unsigned __int64 *) ====================
__int64 __fastcall VideoMemoryWriteNotifications::HandleMbpNotification(
        VideoMemoryWriteNotifications *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  __int64 *v7; // rbx
  __int64 v11; // rax
  __int64 v13; // rax
  int v14; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v15; // [rsp+48h] [rbp-50h] BYREF

  v14 = 0;
  v7 = *((__int64 **)this + 1);
  if ( v7 != nullptr )
  {
    (*(void (__fastcall **)(_QWORD))(*v7 + 8))(*((_QWORD *)this + 1));
    v11 = *v7;
    v15 = v7;
    if ( (*(int (__fastcall **)(__int64 *, int *))(v11 + 24))(v7, &v14) < 0 )
    {
LABEL_3:
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
      return 1;
    }
    if ( v14 != 0 )
    {
      v13 = *v7;
      if ( *((_DWORD *)this + 6) != 0 )
      {
        if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, unsigned int *, unsigned __int64 *, unsigned __int64 *))(v13 + 208))(
               v7,
               a2,
               a3,
               a4,
               a5,
               a6) < 0 )
        {
          Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v15);
          return 1;
        }
      }
      else if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, unsigned int *, unsigned __int64 *, unsigned __int64 *))(v13 + 200))(
                  v7,
                  a2,
                  a3,
                  a4,
                  a5,
                  a6) < 0 )
      {
        goto LABEL_3;
      }
    }
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  return 0;
}

// ==================== 0x18000c008: VideoMemoryWriteNotifications::ApplyNotificationsMask(unsigned __int64,unsigned __int64,uint) ====================
_BOOL8 __fastcall VideoMemoryWriteNotifications::ApplyNotificationsMask(VideoMemoryWriteNotifications *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 56LL))(*((_QWORD *)this + 5)) == 0;
}

// ==================== 0x1800493dc: VideoMemoryWriteNotifications::VideoMemoryWriteNotifications(int) ====================
VideoMemoryWriteNotifications *__fastcall VideoMemoryWriteNotifications::VideoMemoryWriteNotifications(
        VideoMemoryWriteNotifications *this,
        int a2)
{
  *((_QWORD *)this + 1) = &AfAclAuthorizationContext::`vbtable';
  Vml::VmSharableObject::VmSharableObject((VideoMemoryWriteNotifications *)((char *)this + 56));
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((VideoMemoryWriteNotifications *)((char *)this + 24));
  *(_QWORD *)this = &VideoMemoryWriteNotifications::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &VideoMemoryWriteNotifications::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &VideoMemoryWriteNotifications::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 12) = a2;
  return this;
}

// ==================== 0x180049468: VideoMemoryWriteNotifications::~VideoMemoryWriteNotifications(void) ====================
void __fastcall VideoMemoryWriteNotifications::~VideoMemoryWriteNotifications(VideoMemoryWriteNotifications *this)
{
  __int64 v2; // rax
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &VideoMemoryWriteNotifications::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &VideoMemoryWriteNotifications::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &VideoMemoryWriteNotifications::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmComPtr<IVideoVdev>::Reset((VideoMemoryWriteNotifications *)((char *)this + 32), nullptr);
  v2 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0;
  v3 = v2;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v3);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoMemoryWriteNotifications *)((char *)this + 40));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoMemoryWriteNotifications *)((char *)this + 32));
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>((VideoMemoryWriteNotifications *)((char *)this + 24));
}

// ==================== 0x180049580: VideoMemoryWriteNotifications::HandleWriteCompletion(unsigned __int64,unsigned __int64,uchar *,void *) ====================
__int64 __fastcall VideoMemoryWriteNotifications::HandleWriteCompletion(
        VideoMemoryWriteNotifications *this,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  return 2147500033LL;
}

// ==================== 0x180049590: VideoMemoryWriteNotifications::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VideoMemoryWriteNotifications::InnerQueryInterface(
        VideoMemoryWriteNotifications *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x4D9C38BDB5F59871LL;
    if ( a2->Data1 == 0xB5F59871 && a2->Data2 == 0x38BDu && a2->Data3 == 0x4D9Cu )
      v5 = *(_QWORD *)a2->Data4 + 0x464732C02E545F78LL;
    if ( v5 != 0 )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (VideoMemoryWriteNotifications *)(((unsigned __int64)this + 24) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(VideoMemoryWriteNotifications *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x180049620: VideoMemoryWriteNotifications::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VideoMemoryWriteNotifications::QueryInterface(
        VideoMemoryWriteNotifications *this,
        const _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  VideoMemoryWriteNotifications *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (VideoMemoryWriteNotifications *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return VideoMemoryWriteNotifications::InnerQueryInterface(v4, a2, a3);
}

