// Binary: vmuidevices.dll
// Group:  VideoPrimarySurface.c
// Functions: 9

// ==================== 0x180005f44: VideoPrimarySurface::AddRectangles(uint,tagRECT const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VideoPrimarySurface::AddRectangles(VideoPrimarySurface *this, int a2, const tagRECT *a3)
{
  struct _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF

  v8[1] = &Vml::VmAutoLock::`vftable';
  v6 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 472);
  v8[2] = (char *)this + 472;
  if ( this != (VideoPrimarySurface *)-472LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 472));
  v7 = **((_QWORD **)this + 65);
  v8[0] = v7;
  while ( v7 != *((_QWORD *)this + 65) )
  {
    VideoDirtListener::AddRectangles(*(VideoDirtListener **)(v7 + 40), a2, a3);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::shared_ptr<RemoteConnection>>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned long const, class std::shared_ptr<RemoteConnection>>>>, struct std::_Iterator_base0> *)v8);
    v7 = v8[0];
  }
  if ( v6 != nullptr )
    LeaveCriticalSection(v6);
}

// ==================== 0x1800484d0: VideoPrimarySurface::VideoPrimarySurface(void) ====================
// Hidden C++ exception states: #wind=5
VideoPrimarySurface *__fastcall VideoPrimarySurface::VideoPrimarySurface(VideoPrimarySurface *this)
{
  __int64 v2; // rdx
  const unsigned __int16 *v3; // r8
  __int64 v4; // rdx
  const unsigned __int16 *v5; // r8
  _QWORD *v6; // rax
  const type_info *v7; // r8
  const type_info *v8; // r8
  const type_info *v9; // r8

  Vml::VmSharableObject::VmSharableObject(this);
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *(_QWORD *)this = &VideoPrimarySurface::`vftable';
  Vml::VmAsyncEvent<>::VmAsyncEvent<>((VideoPrimarySurface *)((char *)this + 96), v2, v3);
  Vml::VmAsyncEvent<>::VmAsyncEvent<>((VideoPrimarySurface *)((char *)this + 224), v4, v5);
  Vml::VmSharableObject::VmSharableObject((VideoPrimarySurface *)((char *)this + 352));
  *((_DWORD *)this + 108) = 0;
  *((_DWORD *)this + 109) = 0;
  *((_QWORD *)this + 55) = 0;
  *((_QWORD *)this + 44) = &Vml::VmMethodDelegate<VideoPrimarySurface,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::`vftable';
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 472));
  *((_QWORD *)this + 64) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_QWORD *)this + 66) = 0;
  v6 = operator new(0x30u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 65) = v6;
  *((_DWORD *)this + 134) = 0xFFFF;
  *((_DWORD *)this + 135) = 0xFFFF;
  Vml::VmSharableObject::ComposeWith<VideoPrimarySurface>((VideoPrimarySurface *)((char *)this + 224), this, v7);
  Vml::VmSharableObject::ComposeWith<VideoPrimarySurface>((VideoPrimarySurface *)((char *)this + 96), this, v8);
  Vml::VmSharableObject::ComposeWith<VideoPrimarySurface>((VideoPrimarySurface *)((char *)this + 352), this, v9);
  *((_QWORD *)this + 57) = this;
  *((_QWORD *)this + 58) = &VideoPrimarySurface::DirtListenerPostFunctional;
  return this;
}

// ==================== 0x180048624: VideoPrimarySurface::~VideoPrimarySurface(void) ====================
void __fastcall VideoPrimarySurface::~VideoPrimarySurface(VideoPrimarySurface *this)
{
  *(_QWORD *)this = &VideoPrimarySurface::`vftable';
  std::map<VideoDirtListener *,VideoDirtListener *>::~map<VideoDirtListener *,VideoDirtListener *>((VideoPrimarySurface *)((char *)this + 520));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 472));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 44);
  Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>((Vml::VmSharableObject **)this + 28);
  Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>((Vml::VmSharableObject **)this + 12);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this);
}

// ==================== 0x1800486cc: VideoPrimarySurface::CreateDirtListener(void) ====================
// Hidden C++ exception states: #wind=2
VideoDirtListener *__fastcall VideoPrimarySurface::CreateDirtListener(VideoPrimarySurface *this)
{
  Vml::VmSharableObject *v2; // rbx
  VideoDirtListener *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  Vml::VmSharableObject *v7; // rax
  RTL_SRWLOCK *v8; // rcx
  int v9; // r8d
  tagRECT v11; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF

  v12 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v12, (struct _RTL_CRITICAL_SECTION *)((char *)this + 472));
  v2 = nullptr;
  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v3 = (VideoDirtListener *)operator new(0x29C0u, (const std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v11.left = v3;
    v2 = v3 != nullptr ? VideoDirtListener::VideoDirtListener(v3) : nullptr;
    if ( v2 != nullptr )
    {
      v7 = Vml::VmSharableObject::OnUnprepared(v2, v4, v5, v6);
      if ( !Vml::VmSharableObject::IsUnprepared(v7) )
        Vml::VmAsyncEventBase::AddDelegate(v8 + 10, (VideoPrimarySurface *)((char *)this + 352));
      *(_QWORD *)&v11.right = v2;
      std::map<VideoDirtListener *,VideoDirtListener *>::_Emplace<std::pair<VideoDirtListener * const,VideoDirtListener *>>((VideoPrimarySurface *)((char *)this + 520));
      Vml::VmSharableObject::IncrementWeakUserCount(v2);
      v11.top = 0;
      v11.left = 0;
      v11.right = *((_DWORD *)this + 20);
      v11.bottom = *((_DWORD *)this + 21);
      Vml::VmSharableObject::IncrementUserCount(v2);
      VideoDirtListener::AddRectangle(v2, &v11, v9);
    }
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v12);
  return v2;
}

// ==================== 0x1800487f0: VideoPrimarySurface::DirtListenerPostFunctional(Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>) ====================
void __fastcall VideoPrimarySurface::DirtListenerPostFunctional(__int64 a1, Vml **a2)
{
  struct VideoDirtListener *v4; // [rsp+20h] [rbp-38h] BYREF
  Vml::VmSharableObject *v5; // [rsp+28h] [rbp-30h] BYREF

  v5 = Vml::force_downcast<VideoDirtListener *,Vml::VmSharableObject>(*a2, (Vml::VmSharableObject *)a2);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 472));
  v4 = v5;
  std::map<VideoDirtListener *,VideoDirtListener *>::erase(
    (std::_Tree<class std::_Tmap_traits<class VideoDirtListener *, class VideoDirtListener *, struct std::less<class VideoDirtListener *>, class std::allocator<struct std::pair<class VideoDirtListener * const, class VideoDirtListener *>>, 0>> *)(a1 + 520),
    &v4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 472));
  Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>(&v5);
  Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>(a2);
}

// ==================== 0x1800488a0: VideoPrimarySurface::GetNormalizedFramebufferData(_GET_NORMALIZED_FRAMEBUFFER_DATA_PARAMETERS *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VideoPrimarySurface::GetNormalizedFramebufferData(
        VideoPrimarySurface *this,
        struct _GET_NORMALIZED_FRAMEBUFFER_DATA_PARAMETERS *a2)
{
  struct _RTL_CRITICAL_SECTION *v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+28h] [rbp-30h] BYREF

  v8 = 0;
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 472);
  *(_QWORD *)&v9 = (char *)this + 472;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 472));
  v5 = 1;
  BYTE8(v9) = 1;
  v6 = *((_QWORD *)this + 64);
  if ( v6 != 0 )
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)(v6
                                                                      + *(int *)(*(_QWORD *)(v6 + 232) + 4LL)
                                                                      + 232LL));
  v8 = v6;
  LeaveCriticalSection(v4);
  if ( v6 != 0 )
  {
    v9 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)(v6 + 136));
    v5 = (*(__int64 (__fastcall **)(__int64, VideoPrimarySurface *, struct _GET_NORMALIZED_FRAMEBUFFER_DATA_PARAMETERS *))(*(_QWORD *)v6 + 184LL))(
           v6,
           this,
           a2);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  }
  Vml::VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>::~VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<VideoDevice, class Vml::VmUserReferenceTraits> *)&v8);
  return v5;
}

// ==================== 0x1800489b0: VideoPrimarySurface::PrepareSelf(void) ====================
void __fastcall VideoPrimarySurface::PrepareSelf(VideoPrimarySurface *this)
{
  Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)(*((_QWORD *)this + 64)
                                                                    + 232LL
                                                                    + *(int *)(*(_QWORD *)(*((_QWORD *)this + 64) + 232LL)
                                                                             + 4LL)));
}

// ==================== 0x1800489e0: VideoPrimarySurface::QuiesceSelf(void) ====================
// attributes: thunk
void __fastcall VideoPrimarySurface::QuiesceSelf(Vml::VmSharableObject *this, __int64 a2, __int64 a3, const char *a4)
{
  Vml::VmSharableObject::QuiesceSelf(this, a2, a3, a4);
}

// ==================== 0x1800489f0: VideoPrimarySurface::UnprepareSelf(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall VideoPrimarySurface::UnprepareSelf(VideoPrimarySurface *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbp
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 **v5; // rdi
  struct _RTL_CRITICAL_SECTION *v6; // r14
  __int64 v7; // rdx
  Vml::VmSharableObject *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Vml::VmAsyncEvent<class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF

  v17 = 0;
  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 472);
  *(_QWORD *)&v16 = (char *)this + 472;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 472));
  BYTE8(v16) = 1;
  v3 = *((_QWORD *)this + 64);
  v4 = v3 + 232;
  if ( v3 != 0 )
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)(v3 + *(int *)(*(_QWORD *)v4 + 4LL) + 232LL));
  *((_QWORD *)this + 64) = 0;
  LeaveCriticalSection(v2);
  Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v3 + *(int *)(*(_QWORD *)v4 + 4LL) + 232LL));
  v17 = 0;
  if ( v3 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v3 + *(int *)(*(_QWORD *)v4 + 4LL) + 232LL));
  v16 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v16, v2);
  v5 = (__int64 **)((char *)this + 520);
  v6 = *((struct _RTL_CRITICAL_SECTION **)&v16 + 1);
  while ( 1 )
  {
    v7 = **v5;
    if ( (__int64 *)v7 == *v5 )
      break;
    v8 = *(Vml::VmSharableObject **)(v7 + 40);
    std::map<VideoDirtListener *,VideoDirtListener *>::_Erase_unchecked((char *)this + 520);
    LeaveCriticalSection(v6);
    *((_QWORD *)&v16 + 1) = 0;
    v12 = Vml::VmSharableObject::OnUnprepared(v8, v9, v10, v11);
    Vml::VmAsyncEventBase::RemoveDelegate((PSRWLOCK)v12 + 10, (VideoPrimarySurface *)((char *)this + 352));
    Vml::VmSharableObject::ForceToUnprepare(v8, v13, v14, v15);
    Vml::VmSharableObject::DecrementWeakUserCount(v8);
    v6 = v2;
    *((_QWORD *)&v16 + 1) = v2;
    EnterCriticalSection(v2);
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v16);
  Vml::VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>::~VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<VideoDevice, class Vml::VmUserReferenceTraits> *)&v17);
}

