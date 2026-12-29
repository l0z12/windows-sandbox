// Binary: vmusrv.dll
// Group:  UserModeChannel.c
// Functions: 2

// ==================== 0x18006b140: UserModeChannel::UserModeChannel(void *,_VMBUS_CHANNEL_OFFER const &) ====================
// Hidden C++ exception states: #wind=3
UserModeChannel *__fastcall UserModeChannel::UserModeChannel(
        UserModeChannel *this,
        void *a2,
        const struct _VMBUS_CHANNEL_OFFER *a3)
{
  _QWORD *v4; // rax

  VMBus::Channel::Channel(this);
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = -1;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  v4 = operator new(0x50u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 40) = v4;
  *((_DWORD *)this + 84) = 0x2000;
  *((_DWORD *)this + 85) = 0x100000;
  VMBus::OpenRdmaHandle((PHANDLE)this + 43);
  memset_0((char *)this + 384, 0, 0xC0u);
  return this;
}

// ==================== 0x18006b590: UserModeChannel::~UserModeChannel(void) ====================
void __fastcall UserModeChannel::~UserModeChannel(UserModeChannel *this)
{
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((UserModeChannel *)((char *)this + 344));
  VMBus::Rdma::~Rdma((UserModeChannel *)((char *)this + 304));
  VMBus::Channel::~Channel(this);
}

