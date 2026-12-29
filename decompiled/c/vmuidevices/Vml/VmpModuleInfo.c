// Binary: vmuidevices.dll
// Group:  Vml/VmpModuleInfo.c
// Functions: 4

// ==================== 0x18001a6b0: Vml::VmpModuleInfo::VmpModuleInfo(Vml::VmpModuleInfo const &) ====================
struct Vml::VmpModuleInfo *__fastcall Vml::VmpModuleInfo::VmpModuleInfo(
        Vml::VmpModuleInfo *this,
        const struct Vml::VmpModuleInfo *a2)
{
  std::wstring::wstring(this, a2);
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  return this;
}

// ==================== 0x18001a6f4: Vml::VmpModuleInfo::VmpModuleInfo(void *) ====================
// Hidden C++ exception states: #wind=1
Vml::VmpModuleInfo *__fastcall Vml::VmpModuleInfo::VmpModuleInfo(Vml::VmpModuleInfo *this, HMODULE hModule)
{
  __int64 v4; // rcx
  HANDLE CurrentProcess; // rbx
  unsigned __int16 v6; // r8
  WCHAR *v7; // rax
  DWORD ModuleFileNameW; // eax
  unsigned __int16 v9; // r8
  __int64 v10; // rax

  std::wstring::wstring(this);
  *(_DWORD *)(v4 + 56) = 0;
  CurrentProcess = GetCurrentProcess();
  std::wstring::resize(this, 0x104u, v6);
  v7 = (WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
  ModuleFileNameW = GetModuleFileNameW(hModule, v7, 0x105u);
  std::wstring::resize(this, ModuleFileNameW, v9);
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  K32GetModuleInformation(CurrentProcess, hModule, (LPMODULEINFO)((char *)this + 32), 0x18u);
  v10 = RtlpImageNtHeader(hModule);
  if ( v10 != 0 )
    *((_DWORD *)this + 14) = *(_DWORD *)(v10 + 8);
  return this;
}

// ==================== 0x18001ae2c: Vml::VmpModuleInfo::GetModuleInfoFromPc(void *) ====================
// Hidden C++ exception states: #wind=2
static const Vml::VmpModuleInfo *__fastcall Vml::VmpModuleInfo::GetModuleInfoFromPc(PVOID PcValue)
{
  __int64 v2; // rbx
  __int64 *v3; // rcx
  __int64 ***v4; // r10
  __int64 *i; // rax
  __int64 *j; // rcx
  PVOID v7; // rax
  const struct Vml::VmpModuleInfo *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-C8h]
  _QWORD v11[4]; // [rsp+28h] [rbp-C0h] BYREF
  _BYTE v12[72]; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE v13[64]; // [rsp+90h] [rbp-58h] BYREF
  PVOID BaseOfImage; // [rsp+D0h] [rbp-18h] BYREF

  BaseOfImage = PcValue;
  v2 = 0;
  v10 = 0;
  if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
  {
    AcquireSRWLockShared(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr && *((_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 1) != 0 )
    {
      v3 = *(__int64 **)(std::map<void *,Vml::VmpModuleInfo>::_Find_lower_bound<void *>(
                           Vml::VmpModuleInfo::gm_ModuleInfoMap,
                           v11,
                           &BaseOfImage)
                       + 16);
      if ( v3 == (__int64 *)*v4
        || (unsigned __int64)PcValue < v3[9]
        || (unsigned __int64)PcValue >= v3[9] + (unsigned __int64)*((unsigned int *)v3 + 20) )
      {
        if ( v3 != **v4 )
        {
          if ( *((_BYTE *)v3 + 25) != 0 )
          {
            i = (__int64 *)v3[2];
          }
          else
          {
            i = (__int64 *)*v3;
            if ( *(_BYTE *)(*v3 + 25) != 0 )
            {
              for ( i = (__int64 *)v3[1]; *((_BYTE *)i + 25) == 0 && v3 == (__int64 *)*i; i = (__int64 *)i[1] )
                v3 = i;
              if ( *((_BYTE *)v3 + 25) != 0 )
                i = v3;
            }
            else
            {
              for ( j = (__int64 *)i[2]; *((_BYTE *)j + 25) == 0; j = (__int64 *)j[2] )
                i = j;
            }
          }
          if ( (unsigned __int64)PcValue >= i[9] )
          {
            if ( (unsigned __int64)PcValue < i[9] + (unsigned __int64)*((unsigned int *)i + 20) )
              v2 = (__int64)(i + 5);
            v10 = v2;
          }
        }
      }
      else
      {
        v2 = (__int64)(v3 + 5);
        v10 = (__int64)(v3 + 5);
      }
    }
    ReleaseSRWLockShared(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    if ( v2 == 0 )
    {
      AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
      if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
      {
        BaseOfImage = nullptr;
        v7 = RtlPcToFileHeader(PcValue, &BaseOfImage);
        try
        {
          if ( v7 != nullptr )
          {
            v8 = Vml::VmpModuleInfo::VmpModuleInfo((Vml::VmpModuleInfo *)v13, (HMODULE)BaseOfImage);
            v11[3] = BaseOfImage;
            Vml::VmpModuleInfo::VmpModuleInfo((Vml::VmpModuleInfo *)v12, v8);
            std::map<void *,Vml::VmpModuleInfo>::_Emplace<std::pair<void *,Vml::VmpModuleInfo>>(Vml::VmpModuleInfo::gm_ModuleInfoMap);
            v2 = v11[0] + 40LL;
            v10 = v11[0] + 40LL;
            std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
            std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
          }
        }
        catch ( ... )
        {
          v2 = v10;
        }
      }
      ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    }
  }
  return (const Vml::VmpModuleInfo *)v2;
}

// ==================== 0x18001b060: Vml::VmpModuleInfo::Initalize(void) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Vml::VmpModuleInfo::Initalize()
{
  _QWORD *v0; // rax
  std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *v1; // [rsp+30h] [rbp+8h]

  InitializeSRWLock(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
  AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
  try
  {
    v1 = (std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *)operator new(0x10u);
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
    v0 = operator new(0x68u);
    *v0 = v0;
    v0[1] = v0;
    v0[2] = v0;
    *((_WORD *)v0 + 12) = 257;
    *(_QWORD *)v1 = v0;
    Vml::VmpModuleInfo::gm_ModuleInfoMap = v1;
  }
  catch ( ... )
  {
  }
  ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
}

