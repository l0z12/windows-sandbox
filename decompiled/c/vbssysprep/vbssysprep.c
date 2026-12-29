// Binary: vbssysprep.dll
// Group:  vbssysprep.c
// Functions: 373

// ==================== 0x180001008: ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<4> *a5,
        const struct _tlgWrapSz<unsigned short> *a6)
{
  __int64 v6; // rax

  if ( *(_QWORD *)a6 != 0 )
  {
    v6 = -1;
    do
      ++v6;
    while ( *(_WORD *)(*(_QWORD *)a6 + 2 * v6) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x1800010d0: ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x180001150: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<8> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapSz<char> *a10,
        const struct _tlgWrapperByVal<4> *a11,
        const struct _tlgWrapSz<unsigned short> *a12,
        const struct _tlgWrapperByVal<4> *a13,
        const struct _tlgWrapSz<char> *a14,
        const struct _tlgWrapperByVal<4> *a15,
        const struct _tlgWrapSz<char> *a16,
        const struct _tlgWrapSz<unsigned short> *a17,
        const struct _tlgWrapperByVal<4> *a18,
        const struct _tlgWrapSz<char> *a19,
        const struct _tlgWrapSz<unsigned short> *a20)
{
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax

  v21 = -1;
  if ( *(_QWORD *)a20 != 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( *(_WORD *)(*(_QWORD *)a20 + 2 * v22) != 0 );
  }
  if ( *(_QWORD *)a19 != 0 )
  {
    v23 = -1;
    do
      ++v23;
    while ( *(_BYTE *)(*(_QWORD *)a19 + v23) != 0 );
  }
  if ( *(_QWORD *)a17 != 0 )
  {
    v24 = -1;
    do
      ++v24;
    while ( *(_WORD *)(*(_QWORD *)a17 + 2 * v24) != 0 );
  }
  if ( *(_QWORD *)a16 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(*(_QWORD *)a16 + v25) != 0 );
  }
  if ( *(_QWORD *)a14 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( *(_BYTE *)(*(_QWORD *)a14 + v26) != 0 );
  }
  if ( *(_QWORD *)a12 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( *(_WORD *)(*(_QWORD *)a12 + 2 * v27) != 0 );
  }
  if ( *(_QWORD *)a10 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_BYTE *)(*(_QWORD *)a10 + v28) != 0 );
  }
  if ( *(_QWORD *)a8 != 0 )
  {
    do
      ++v21;
    while ( *(_BYTE *)(*(_QWORD *)a8 + v21) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x180001408: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapSz<char> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapSz<char> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapSz<unsigned short> *a11,
        const struct _tlgWrapperByVal<4> *a12,
        const struct _tlgWrapSz<char> *a13,
        const struct _tlgWrapperByVal<4> *a14,
        const struct _tlgWrapSz<char> *a15,
        const struct _tlgWrapSz<unsigned short> *a16,
        const struct _tlgWrapperByVal<4> *a17,
        const struct _tlgWrapSz<char> *a18,
        const struct _tlgWrapSz<unsigned short> *a19)
{
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax

  v20 = -1;
  if ( *(_QWORD *)a19 != 0 )
  {
    v21 = -1;
    do
      ++v21;
    while ( *(_WORD *)(*(_QWORD *)a19 + 2 * v21) != 0 );
  }
  if ( *(_QWORD *)a18 != 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( *(_BYTE *)(*(_QWORD *)a18 + v22) != 0 );
  }
  if ( *(_QWORD *)a16 != 0 )
  {
    v23 = -1;
    do
      ++v23;
    while ( *(_WORD *)(*(_QWORD *)a16 + 2 * v23) != 0 );
  }
  if ( *(_QWORD *)a15 != 0 )
  {
    v24 = -1;
    do
      ++v24;
    while ( *(_BYTE *)(*(_QWORD *)a15 + v24) != 0 );
  }
  if ( *(_QWORD *)a13 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(*(_QWORD *)a13 + v25) != 0 );
  }
  if ( *(_QWORD *)a11 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( *(_WORD *)(*(_QWORD *)a11 + 2 * v26) != 0 );
  }
  if ( *(_QWORD *)a9 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( *(_BYTE *)(*(_QWORD *)a9 + v27) != 0 );
  }
  if ( *(_QWORD *)a7 != 0 )
  {
    do
      ++v20;
    while ( *(_BYTE *)(*(_QWORD *)a7 + v20) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x1800016ac: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapSz<char> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapSz<char> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapSz<unsigned short> *a11,
        const struct _tlgWrapperByVal<4> *a12,
        const struct _tlgWrapSz<char> *a13,
        const struct _tlgWrapperByVal<4> *a14,
        const struct _tlgWrapSz<char> *a15,
        const struct _tlgWrapSz<unsigned short> *a16,
        const struct _tlgWrapperByVal<4> *a17,
        const struct _tlgWrapSz<char> *a18,
        const struct _tlgWrapSz<unsigned short> *a19,
        const struct _tlgWrapperByVal<4> *a20,
        const struct _tlgWrapperByVal<4> *a21,
        const struct _tlgWrapSz<char> *a22)
{
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax

  v23 = -1;
  if ( *(_QWORD *)a22 != 0 )
  {
    v24 = -1;
    do
      ++v24;
    while ( *(_BYTE *)(*(_QWORD *)a22 + v24) != 0 );
  }
  if ( *(_QWORD *)a19 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_WORD *)(*(_QWORD *)a19 + 2 * v25) != 0 );
  }
  if ( *(_QWORD *)a18 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( *(_BYTE *)(*(_QWORD *)a18 + v26) != 0 );
  }
  if ( *(_QWORD *)a16 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( *(_WORD *)(*(_QWORD *)a16 + 2 * v27) != 0 );
  }
  if ( *(_QWORD *)a15 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_BYTE *)(*(_QWORD *)a15 + v28) != 0 );
  }
  if ( *(_QWORD *)a13 != 0 )
  {
    v29 = -1;
    do
      ++v29;
    while ( *(_BYTE *)(*(_QWORD *)a13 + v29) != 0 );
  }
  if ( *(_QWORD *)a11 != 0 )
  {
    v30 = -1;
    do
      ++v30;
    while ( *(_WORD *)(*(_QWORD *)a11 + 2 * v30) != 0 );
  }
  if ( *(_QWORD *)a9 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( *(_BYTE *)(*(_QWORD *)a9 + v31) != 0 );
  }
  if ( *(_QWORD *)a7 != 0 )
  {
    do
      ++v23;
    while ( *(_BYTE *)(*(_QWORD *)a7 + v23) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x180001b70: `dynamic atexit destructor for 'init_atexit'' ====================
int `dynamic atexit destructor for 'init_atexit''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'init_atexit''_0);
}


// ==================== 0x180001b90: `dynamic initializer for 'std::_Error_objects<int>::_Generic_object'' ====================
int `dynamic initializer for 'std::_Error_objects<int>::_Generic_object''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'std::_Error_objects<int>::_Generic_object'');
}


// ==================== 0x180001bb0: `dynamic initializer for 'std::_Error_objects<int>::_Iostream_object'' ====================
int `dynamic initializer for 'std::_Error_objects<int>::_Iostream_object''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'std::_Error_objects<int>::_Iostream_object'');
}


// ==================== 0x180001bd0: `dynamic initializer for 'std::_Error_objects<int>::_System_object'' ====================
int `dynamic initializer for 'std::_Error_objects<int>::_System_object''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'std::_Error_objects<int>::_System_object'');
}


// ==================== 0x180001e40: `dynamic initializer for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch'' ====================
int `dynamic initializer for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch''()
{
  AutoRegisterMicrosoft_Windows_Deplorch();
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch'');
}


// ==================== 0x180001e60: `dynamic initializer for 's_ULogSynchronizer'' ====================
int `dynamic initializer for 's_ULogSynchronizer''()
{
  InitializeCriticalSection(&stru_180023020);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 's_ULogSynchronizer'');
}


// ==================== 0x180001e90: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = malloc(Size);
    if ( result != nullptr )
      break;
    if ( callnewh_0(i) == 0 )
      std::_Xbad_alloc();
  }
  return result;
}


// ==================== 0x180001fe8: ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z ====================
void **__fastcall std::_Yarn<char>::operator=(void **this, char *a2)
{
  char *v4; // rcx
  const char *i; // rbx
  signed __int64 v6; // rbx
  void *v7; // rax

  v4 = (char *)*this;
  if ( v4 != a2 )
  {
    if ( v4 != nullptr )
      free(v4);
    *this = nullptr;
    if ( a2 != nullptr )
    {
      for ( i = a2; *i != 0; ++i )
        ;
      v6 = i - a2;
      v7 = malloc(v6 + 1);
      *this = v7;
      if ( v7 != nullptr )
        memcpy_0(v7, a2, v6 + 1);
    }
  }
  return this;
}


// ==================== 0x1800020d8: ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z ====================
void __fastcall std::_Facet_Register(std::_Facet_base *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x10u);
  if ( v2 != nullptr )
  {
    *v2 = qword_1800225C0;
    v2[1] = a1;
  }
  qword_1800225C0 = v2;
}


// ==================== 0x180002118: ?_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ ====================
static struct std::locale::_Locimp *__fastcall std::locale::_Getgloballocale()
{
  return (struct std::locale::_Locimp *)qword_1800225D8;
}


// ==================== 0x180002128: ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z ====================
// Hidden C++ exception states: #wind=1
static std::locale::_Locimp *__fastcall std::locale::_Init(char a1)
{
  struct std::locale::_Locimp *v2; // rbx
  char v4; // [rsp+40h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v4, 0);
  v2 = (struct std::locale::_Locimp *)qword_1800225D8;
  if ( qword_1800225D8 == 0 )
  {
    v2 = std::locale::_Locimp::_New_Locimp(false);
    std::locale::_Setgloballocale(v2);
    *((_DWORD *)v2 + 8) = 63;
    std::_Yarn<char>::operator=((void **)v2 + 5, "C");
    std::locale::_Locimp::_Clocptr = v2;
    (*(void (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v2 + 8LL))(v2);
    qword_180022610 = (__int64)std::locale::_Locimp::_Clocptr;
  }
  if ( a1 != 0 )
    (*(void (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v2 + 8LL))(v2);
  std::_Lockit::~_Lockit((std::_Lockit *)&v4);
  return v2;
}


// ==================== 0x1800021d8: ?_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z ====================
// Hidden C++ exception states: #wind=1
static void __fastcall std::locale::_Locimp::_Locimp_dtor(struct std::locale::_Locimp *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rax
  char v5; // [rsp+40h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v5, 0);
  v2 = *((_QWORD *)a1 + 3);
  while ( v2 != 0 )
  {
    --v2;
    v3 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v2);
    if ( v3 != 0 )
    {
      v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      if ( v4 != nullptr )
        (**v4)(v4, 1);
    }
  }
  free(*((void **)a1 + 2));
  std::_Lockit::~_Lockit((std::_Lockit *)&v5);
}


// ==================== 0x180002264: ?_Locinfo_ctor@_Locinfo@std@@SAXPEAV12@PEBD@Z ====================
static void __fastcall std::_Locinfo::_Locinfo_ctor(void **a1, char *a2)
{
  char *v4; // rax

  v4 = setlocale(0, nullptr);
  if ( v4 == nullptr )
    v4 = (char *)byte_18001A568;
  std::_Yarn<char>::operator=(a1 + 9, v4);
  if ( a2 != nullptr )
    a2 = setlocale(0, a2);
  if ( a2 == nullptr )
    a2 = "*";
  std::_Yarn<char>::operator=(a1 + 11, a2);
}


// ==================== 0x1800022d8: ?_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z ====================
static void __fastcall std::_Locinfo::_Locinfo_dtor(struct std::_Locinfo *a1)
{
  const char *v1; // rdx

  v1 = *((const char **)a1 + 9);
  if ( v1 != nullptr )
    setlocale(0, v1);
}


// ==================== 0x1800022f8: ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z ====================
static void **__fastcall std::locale::_Locimp::_New_Locimp(char a1)
{
  void **v2; // rax
  void **v3; // rbx

  v2 = (void **)operator new(0x38u);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  *((_DWORD *)v2 + 2) = 1;
  v2[2] = nullptr;
  v2[3] = nullptr;
  *((_DWORD *)v2 + 8) = 0;
  *v2 = &std::locale::_Locimp::`vftable';
  *((_BYTE *)v2 + 36) = a1;
  v2[5] = nullptr;
  *((_BYTE *)v2 + 48) = 0;
  std::_Yarn<char>::operator=(v2 + 5, "*");
  return v3;
}


// ==================== 0x180002370: ?_Setgloballocale@locale@std@@CAXPEAX@Z ====================
static void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  if ( byte_180022620 == 0 )
  {
    byte_180022620 = 1;
    _Atexit(tidy_global);
  }
  qword_1800225D8 = a1;
}


// ==================== 0x1800023a8: _Deletegloballocale ====================
void __fastcall Deletegloballocale(__int64 *a1)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *a1;
  if ( v1 != 0 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 != nullptr )
      (**v2)(v2, 1);
  }
}


// ==================== 0x1800023f0: tidy_global ====================
void tidy_global()
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  Deletegloballocale(&qword_1800225D8);
  qword_1800225D8 = 0;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}


// ==================== 0x18000242c: ?uncaught_exception@std@@YA_NXZ ====================
// attributes: thunk
bool __fastcall std::uncaught_exception()
{
  return __uncaught_exception();
}


// ==================== 0x1800025a8: ?_Xbad_alloc@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xbad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1800025d0: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x1800025fc: ?_Xout_of_range@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xout_of_range(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::out_of_range *)pExceptionObject;
}


// ==================== 0x180002628: ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z ====================
// Hidden C++ exception states: #wind=1
static void __fastcall std::ios_base::_Ios_base_dtor(std::ios_base *this)
{
  __int64 v2; // rax
  _QWORD *v3; // rbx
  void (__fastcall ***v4)(_QWORD, __int64); // rax

  v2 = *((_QWORD *)this + 1);
  if ( v2 == 0 || (--byte_180022638[v2], byte_180022638[v2] <= 0) )
  {
    std::ios_base::_Tidy(this);
    v3 = *((_QWORD **)this + 8);
    if ( v3 != nullptr )
    {
      if ( *v3 != 0 )
      {
        v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
        if ( v4 != nullptr )
          (**v4)(v4, 1);
      }
      operator delete(v3);
    }
  }
}


// ==================== 0x1800026a8: ?_Tidy@ios_base@std@@AEAAXXZ ====================
void __fastcall std::ios_base::_Tidy(std::ios_base *this)
{
  __int64 **i; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx

  for ( i = *((__int64 ***)this + 7); i != nullptr; i = (__int64 **)*i )
    ((void (__fastcall *)(_QWORD, std::ios_base *, _QWORD))i[2])(0, this, *((unsigned int *)i + 2));
  v3 = *((_QWORD **)this + 6);
  if ( v3 != nullptr )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != nullptr );
  }
  *((_QWORD *)this + 6) = 0;
  v5 = *((_QWORD **)this + 7);
  if ( v5 != nullptr )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 != nullptr );
  }
  *((_QWORD *)this + 7) = 0;
}


// ==================== 0x180002724: ?_Syserror_map@std@@YAPEBDH@Z ====================
const char *__fastcall std::_Syserror_map(int a1)
{
  _QWORD *v1; // rax

  v1 = &unk_1800184F0;
  if ( "address family not supported" == nullptr )
    return nullptr;
  while ( *(_DWORD *)v1 != a1 )
  {
    v1 += 2;
    if ( v1[1] == 0 )
      return nullptr;
  }
  return (const char *)v1[1];
}


// ==================== 0x180002754: ?_Winerror_map@std@@YAPEBDH@Z ====================
const char *__fastcall std::_Winerror_map(int a1)
{
  _QWORD *v1; // rax

  v1 = &unk_180018040;
  if ( "permission denied" == nullptr )
    return nullptr;
  while ( *(_DWORD *)v1 != a1 )
  {
    v1 += 2;
    if ( v1[1] == 0 )
      return nullptr;
  }
  return (const char *)v1[1];
}


// ==================== 0x180002784: _Getctype ====================
_Ctypevec *__cdecl Getctype(_Ctypevec *__return_ptr retstr)
{
  const __int16 *v2; // rax
  const unsigned __int16 *v3; // rax
  __int16 *Table; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int128 v7; // xmm1
  const __int16 *v8; // rax

  *(_OWORD *)&retstr->_Page = 0;
  *(_OWORD *)&retstr->_Delfl = 0;
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 4);
  *(&retstr->_Page + 1) = ___lc_codepage_func();
  v2 = (const __int16 *)calloc(0x100u, 2u);
  retstr->_Table = v2;
  if ( v2 != nullptr )
  {
    v3 = __pctype_func();
    Table = (__int16 *)retstr->_Table;
    v5 = 4;
    v6 = 128;
    do
    {
      *(_OWORD *)Table = *(_OWORD *)v3;
      *((_OWORD *)Table + 1) = *((_OWORD *)v3 + 1);
      *((_OWORD *)Table + 2) = *((_OWORD *)v3 + 2);
      *((_OWORD *)Table + 3) = *((_OWORD *)v3 + 3);
      *((_OWORD *)Table + 4) = *((_OWORD *)v3 + 4);
      *((_OWORD *)Table + 5) = *((_OWORD *)v3 + 5);
      *((_OWORD *)Table + 6) = *((_OWORD *)v3 + 6);
      Table += 64;
      v7 = *((_OWORD *)v3 + 7);
      v3 += 64;
      *((_OWORD *)Table - 1) = v7;
      --v5;
    }
    while ( v5 != 0 );
    retstr->_Delfl = 1;
  }
  else
  {
    v8 = (const __int16 *)__pctype_func();
    retstr->_Delfl = 0;
    retstr->_Table = v8;
  }
  retstr->_LocaleName = (wchar_t *)GetLocaleName(1, v5, v6);
  return retstr;
}


// ==================== 0x180002858: _Tolower ====================
int __cdecl Tolower(int a1, const _Ctypevec *a2)
{
  int v4; // esi
  __int64 LocaleHandleById; // rbp
  unsigned int v6; // r14d
  __int64 LocaleHandleByType; // rax
  int result; // eax
  const __int16 **p_Table; // rdx
  int v10; // edx
  int v11; // edi
  int v12; // eax
  bool v13; // zf
  char v14; // [rsp+78h] [rbp+10h] BYREF
  char v15; // [rsp+79h] [rbp+11h]
  char v16; // [rsp+7Ah] [rbp+12h]
  unsigned __int8 v17; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int8 v18; // [rsp+81h] [rbp+19h]

  v4 = 2;
  if ( a2 != nullptr )
  {
    LocaleHandleByType = GetLocaleHandleByType(a2);
    v6 = *(&a2->_Page + 1);
    LocaleHandleById = LocaleHandleByType;
  }
  else
  {
    LocaleHandleById = GetLocaleHandleById(2);
    v6 = ___lc_codepage_func();
  }
  if ( LocaleHandleById == 0 )
  {
    if ( (unsigned int)(a1 - 65) <= 0x19 )
      a1 += 32;
    return a1;
  }
  if ( (unsigned int)a1 < 0x100 )
  {
    if ( a2 == nullptr )
    {
      if ( isupper(a1) != 0 )
        goto LABEL_17;
      return a1;
    }
    p_Table = &a2->_Table;
    if ( (a2->_Table[(unsigned __int8)a1] & 1) == 0 )
      return a1;
LABEL_13:
    v10 = (*p_Table)[BYTE1(a1)] < 0;
    v11 = a1 >> 8;
    goto LABEL_14;
  }
  p_Table = &a2->_Table;
  if ( a2 != nullptr )
    goto LABEL_13;
LABEL_17:
  v11 = a1 >> 8;
  v10 = __pctype_func()[BYTE1(a1)] & 0x8000;
LABEL_14:
  if ( v10 != 0 )
  {
    v14 = v11;
    v15 = a1;
    v16 = 0;
  }
  else
  {
    v14 = a1;
    v4 = 1;
    v15 = 0;
  }
  v12 = _crtLCMapStringA_Stub(0, LocaleHandleById, 256, &v14, v4, &v17, 3, v6, 1);
  if ( v12 == 0 )
    return a1;
  v13 = v12 == 1;
  result = v17;
  if ( !v13 )
    return v18 | (v17 << 8);
  return result;
}


// ==================== 0x1800029b8: _Toupper ====================
int __cdecl Toupper(int a1, const _Ctypevec *a2)
{
  __int64 v2; // rbx
  int v4; // esi
  __int64 LocaleHandleById; // rbp
  unsigned int v6; // r14d
  __int64 LocaleHandleByType; // rax
  int result; // eax
  const __int16 **p_Table; // rdx
  unsigned __int8 v10; // ch
  int v11; // edx
  int v12; // edi
  int v13; // eax
  bool v14; // zf
  char v15; // [rsp+78h] [rbp+10h] BYREF
  char v16; // [rsp+79h] [rbp+11h]
  char v17; // [rsp+7Ah] [rbp+12h]
  unsigned __int8 v18; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int8 v19; // [rsp+81h] [rbp+19h]

  v2 = a1;
  v4 = 2;
  if ( a2 != nullptr )
  {
    LocaleHandleByType = GetLocaleHandleByType(a2);
    v6 = *(&a2->_Page + 1);
    LocaleHandleById = LocaleHandleByType;
  }
  else
  {
    LocaleHandleById = GetLocaleHandleById(2);
    v6 = ___lc_codepage_func();
  }
  if ( LocaleHandleById == 0 )
  {
    if ( (unsigned int)(v2 - 97) <= 0x19 )
      LODWORD(v2) = v2 - 32;
    return v2;
  }
  if ( (unsigned int)v2 < 0x100 )
  {
    if ( a2 == nullptr )
    {
      if ( islower(v2) != 0 )
        goto LABEL_17;
      return v2;
    }
    p_Table = &a2->_Table;
    v10 = BYTE1(v2);
    if ( (a2->_Table[v2] & 2) == 0 )
      return v2;
LABEL_13:
    v11 = (*p_Table)[v10] < 0;
    v12 = (int)v2 >> 8;
    goto LABEL_14;
  }
  p_Table = &a2->_Table;
  v10 = BYTE1(v2);
  if ( a2 != nullptr )
    goto LABEL_13;
LABEL_17:
  v12 = (int)v2 >> 8;
  v11 = __pctype_func()[BYTE1(v2)] & 0x8000;
LABEL_14:
  if ( v11 != 0 )
  {
    v15 = v12;
    v16 = v2;
    v17 = 0;
  }
  else
  {
    v15 = v2;
    v4 = 1;
    v16 = 0;
  }
  v13 = _crtLCMapStringA_Stub(0, LocaleHandleById, 512, &v15, v4, &v18, 3, v6, 1);
  if ( v13 == 0 )
    return v2;
  v14 = v13 == 1;
  result = v18;
  if ( !v14 )
    return v19 | (v18 << 8);
  return result;
}


// ==================== 0x180002b1c: _Mtxdst ====================
// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}


// ==================== 0x180002b2c: _Mtxinit ====================
BOOL __fastcall Mtxinit(struct _RTL_CRITICAL_SECTION *a1)
{
  return _crtInitializeCriticalSectionEx(a1, 0xFA0u, 0);
}


// ==================== 0x180002b40: _Mtxlock ====================
// attributes: thunk
void __stdcall Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}


// ==================== 0x180002b50: _Mtxunlock ====================
// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}


// ==================== 0x180002b60: ?_Atexit@@YAXP6AXXZ@Z ====================
void __fastcall _Atexit(void (*a1)())
{
  PVOID v1; // rax

  if ( qword_180022388 == 0 )
    abort();
  v1 = EncodePointer(a1);
  qword_180022650[--qword_180022388] = v1;
}


// ==================== 0x180002ba4: _GetLocaleHandleById ====================
__int64 __fastcall GetLocaleHandleById(int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}


// ==================== 0x180002bc4: _GetLocaleHandleByType ====================
__int64 __fastcall GetLocaleHandleByType(unsigned int *a1)
{
  return *a1;
}


// ==================== 0x180002bd0: _GetLocaleName ====================
wchar_t *__fastcall GetLocaleName(int a1)
{
  wchar_t *result; // rax

  result = _wsetlocale(a1, nullptr);
  if ( result != nullptr )
  {
    if ( *result != 67 || result[1] != 0 )
      return _wcsdup(result);
    else
      return nullptr;
  }
  return result;
}


// ==================== 0x180002c0c: __crtInitializeCriticalSectionEx ====================
// attributes: thunk
BOOL __stdcall _crtInitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  return InitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
}


// ==================== 0x180002c1c: __crtLCMapStringA_Stub ====================
// attributes: thunk
__int64 __fastcall _crtLCMapStringA_Stub(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  return _crtLCMapStringA_0(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}


// ==================== 0x180002c30: pre_c_init ====================
__int64 pre_c_init()
{
  _QWORD *v0; // rax

  v0 = malloc(0x100u);
  _onexitbegin = v0;
  _onexitend = (__int64)v0;
  if ( v0 == nullptr )
    return 1;
  *v0 = 0;
  return 0;
}


// ==================== 0x180002c6c: _CRT_INIT ====================
__int64 __fastcall CRT_INIT(__int64 a1, int a2, __int64 a3)
{
  int v5; // r14d
  PVOID StackBase; // rsi
  signed __int64 v7; // rax
  void (**v8)(void); // rbp
  void (**v9)(void); // rsi
  void *v10; // r12
  __int64 v11; // r15
  void (*v12)(void); // rax
  int v13; // ebp
  PVOID v14; // rsi
  signed __int64 v15; // rax
  __int64 (**v16)(void); // rsi
  int v17; // eax

  if ( a2 == 0 )
  {
    if ( dword_1800227B4 > 0 )
    {
      v5 = 0;
      --dword_1800227B4;
      StackBase = NtCurrentTeb()->NtTib.StackBase;
      while ( 1 )
      {
        v7 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)StackBase, 0);
        if ( v7 == 0 )
          break;
        if ( (PVOID)v7 == StackBase )
        {
          v5 = 1;
          break;
        }
        Sleep(0x3E8u);
      }
      if ( _native_startup_state == 2 )
      {
        v8 = (void (**)(void))_onexitbegin;
        if ( _onexitbegin != nullptr )
        {
          v9 = (void (**)(void))_onexitend;
          v10 = _onexitbegin;
          v11 = _onexitend;
          while ( --v9 >= v8 )
          {
            v12 = *v9;
            if ( *v9 != nullptr )
            {
              *v9 = nullptr;
              v12();
              if ( v10 != _onexitbegin || v11 != _onexitend )
              {
                v10 = _onexitbegin;
                v8 = (void (**)(void))_onexitbegin;
                v11 = _onexitend;
                v9 = (void (**)(void))_onexitend;
              }
            }
          }
          free(v8);
          _onexitend = 0;
          _onexitbegin = nullptr;
        }
        _native_startup_state = 0;
        if ( v5 == 0 )
          _InterlockedExchange64(&_native_startup_lock, 0);
      }
      else
      {
        amsg_exit_0(31);
      }
      return 1;
    }
    return 0;
  }
  if ( a2 == 1 )
  {
    v13 = 0;
    v14 = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v15 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)v14, 0);
      if ( v15 == 0 )
        break;
      if ( (PVOID)v15 == v14 )
      {
        v13 = 1;
        break;
      }
      Sleep(0x3E8u);
    }
    if ( _native_startup_state != 0 )
    {
      amsg_exit_0(31);
    }
    else
    {
      v16 = (__int64 (**)(void))&_xi_a;
      _native_startup_state = 1;
      v17 = 0;
      if ( &_xi_a < (_UNKNOWN *)&_xi_z )
      {
        while ( v17 == 0 )
        {
          if ( *v16 != nullptr )
            v17 = (*v16)();
          if ( ++v16 >= &_xi_z )
          {
            if ( v17 == 0 )
              goto LABEL_37;
            return 0;
          }
        }
        return 0;
      }
LABEL_37:
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _native_startup_state = 2;
    }
    if ( v13 == 0 )
      _InterlockedExchange64(&_native_startup_lock, 0);
    if ( _dyn_tls_init_callback != 0 && (unsigned int)IsNonwritableInCurrentImage(&_dyn_tls_init_callback) != 0 )
      ((void (__fastcall *)(__int64, __int64, __int64))_dyn_tls_init_callback)(a1, 2, a3);
    ++dword_1800227B4;
  }
  return 1;
}


// ==================== 0x180002eb0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return _DllMainCRTStartup(hinstDLL, fdwReason);
}


// ==================== 0x180002ef4: __DllMainCRTStartup ====================
__int64 __fastcall _DllMainCRTStartup(HINSTANCE hinstDLL, __int64 fdwReason, void *a3)
{
  DWORD v3; // edi
  unsigned int v5; // ebx

  v3 = fdwReason;
  v5 = 1;
  if ( (unsigned int)fdwReason <= 1 )
    _native_dllmain_reason = fdwReason;
  if ( (_DWORD)fdwReason != 0 || dword_1800227B4 != 0 )
  {
    if ( (unsigned int)(fdwReason - 1) > 1 )
      goto LABEL_13;
    if ( pRawDllMain != nullptr )
    {
      if ( (_DWORD)fdwReason == 1 )
        dword_1800227B8 = 1;
      v5 = pRawDllMain(hinstDLL, fdwReason, a3);
    }
    if ( v5 != 0 )
    {
      v5 = CRT_INIT((__int64)hinstDLL, v3, (__int64)a3);
      if ( v5 != 0 )
      {
LABEL_13:
        v5 = DllMain(hinstDLL, v3, a3);
        if ( v3 == 1 && v5 == 0 )
        {
          DllMain(hinstDLL, 0, nullptr);
          CRT_INIT((__int64)hinstDLL, 0, 0);
          if ( pRawDllMain != nullptr )
            pRawDllMain(hinstDLL, 0, 0);
        }
        if ( v3 == 0 || v3 == 3 )
        {
          v5 = CRT_INIT((__int64)hinstDLL, v3, (__int64)a3);
          if ( pRawDllMain != nullptr && dword_1800227B8 != 0 )
            v5 = pRawDllMain(hinstDLL, v3, a3);
        }
      }
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v3 <= 1 )
    _native_dllmain_reason = -1;
  return v5;
}


// ==================== 0x180003107: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180003130: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
void *__fastcall operator new(size_t a1, const std::nothrow_t *a2)
{
  void *result; // rax

  try
  {
    result = operator new(a1);
  }
  catch ( ... )
  {
    return nullptr;
  }
  return result;
}


// ==================== 0x180003158: _onexit_0 ====================
_onexit_t __cdecl onexit_0(_onexit_t Func)
{
  int (__cdecl *v3)(); // rbx
  void *v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v4 = _onexitbegin;
  if ( _onexitbegin == (void *)-1LL )
    return ((_onexit_t (*)(void))_onexit)();
  lock_0(8);
  v4 = _onexitbegin;
  v5 = _onexitend;
  v3 = (int (__cdecl *)())_dllonexit_0(Func, &v4, &v5);
  _onexitbegin = v4;
  _onexitend = v5;
  unlock_0(8);
  return v3;
}


// ==================== 0x1800031f0: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x18000320d: ??3@YAXPEAX@Z_0 ====================
// attributes: thunk
void __fastcall operator delete(void *a1)
{
  __imp_??3@YAXPEAX@Z(a1);
}


// ==================== 0x180003220: _purecall_0 ====================
// attributes: thunk
__int64 purecall_0()
{
  return _purecall();
}


// ==================== 0x180003230: ?what@exception@@UEBAPEBDXZ_0 ====================
// attributes: thunk
const char *__fastcall exception::what(exception *this)
{
  return __imp_?what@exception@@UEBAPEBDXZ(this);
}


// ==================== 0x180003260: __std_terminate ====================
void __noreturn _std_terminate()
{
  terminate();
}


// ==================== 0x1800032b6: _callnewh_0 ====================
// attributes: thunk
int __cdecl callnewh_0(size_t Size)
{
  return _callnewh(Size);
}


// ==================== 0x1800032c2: _lock_0 ====================
// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}


// ==================== 0x1800032ce: _unlock_0 ====================
// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}


// ==================== 0x1800032da: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180003425: __crtLCMapStringA_0 ====================
// attributes: thunk
__int64 __fastcall _crtLCMapStringA_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  return __crtLCMapStringA(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}


// ==================== 0x180003431: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18000343d: _XcptFilter_0 ====================
// attributes: thunk
__int64 XcptFilter_0()
{
  return _XcptFilter();
}


// ==================== 0x180003449: _amsg_exit_0 ====================
// attributes: thunk
__int64 __fastcall amsg_exit_0(__int64 a1)
{
  return _amsg_exit(a1);
}


// ==================== 0x180003460: _FindPESection ====================
__int64 __fastcall FindPESection(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 result; // rax
  unsigned __int64 v6; // rdx

  v2 = 0;
  v3 = a1 + *(int *)(a1 + 60);
  result = v3 + *(unsigned __int16 *)(v3 + 20) + 24LL;
  if ( *(_WORD *)(v3 + 6) == 0 )
    return 0;
  while ( 1 )
  {
    v6 = *(unsigned int *)(result + 12);
    if ( a2 >= v6 && a2 < (unsigned int)(v6 + *(_DWORD *)(result + 8)) )
      break;
    ++v2;
    result += 40;
    if ( v2 >= *(unsigned __int16 *)(v3 + 6) )
      return 0;
  }
  return result;
}


// ==================== 0x1800034b0: _IsNonwritableInCurrentImage ====================
__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(&_ImageBase);
  if ( (_DWORD)result != 0 )
  {
    result = FindPESection((__int64)&_ImageBase, a1 - (_QWORD)&_ImageBase);
    if ( result != 0 )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}


// ==================== 0x180003510: _ValidateImageBase ====================
_BOOL8 __fastcall ValidateImageBase(__int64 a1)
{
  __int64 v1; // rdx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(int *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 523;
}


// ==================== 0x180003623: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x18000363c: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180003824: __dllonexit_0 ====================
// attributes: thunk
__int64 __fastcall _dllonexit_0(__int64 a1, __int64 a2, __int64 a3)
{
  return __dllonexit(a1, a2, a3);
}


// ==================== 0x180003830: __tailMerge_vbsapi_dll ====================
__int64 __fastcall _tailMerge_vbsapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_vbsapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x1800038af: __imp_load_HvciGetConfigFromVBSKey ====================
__int64 __fastcall load_HvciGetConfigFromVBSKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x1800038c1: __imp_load_HvciIncompatibilityScanStart ====================
__int64 __fastcall load_HvciIncompatibilityScanStart(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x1800038d3: __imp_load_VbsSetScenarioEnableToVBSKey ====================
__int64 __fastcall load_VbsSetScenarioEnableToVBSKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x1800038e5: __imp_load_HvciIncompatibilityScanInitialize ====================
__int64 __fastcall load_HvciIncompatibilityScanInitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003900: __imp_load_VbsGetIssuesForWindowsPath ====================
__int64 __fastcall load_VbsGetIssuesForWindowsPath(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003920: __imp_load_VbsIsVbsRecommended ====================
__int64 __fastcall load_VbsIsVbsRecommended(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003932: __imp_load_HvciIncompatibilityScanOverrideServicesKey ====================
__int64 __fastcall load_HvciIncompatibilityScanOverrideServicesKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003950: __imp_load_VbsGetIssues ====================
__int64 __fastcall load_VbsGetIssues(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003962: __imp_load_VbsSetKernelShadowStacksScenarioEnable ====================
__int64 __fastcall load_VbsSetKernelShadowStacksScenarioEnable(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003974: __imp_load_KernelShadowStacksGetConfigFromVBSKey ====================
__int64 __fastcall load_KernelShadowStacksGetConfigFromVBSKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003986: __imp_load_HvciIncompatibilityScanFree ====================
__int64 __fastcall load_HvciIncompatibilityScanFree(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003998: __imp_load_HvciIncompatibilityScanOverrideDriverCompatDatabase ====================
__int64 __fastcall load_HvciIncompatibilityScanOverrideDriverCompatDatabase(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x1800039aa: __imp_load_VbsSetKernelShadowStacksScenarioEnableToVBSKey ====================
__int64 __fastcall load_VbsSetKernelShadowStacksScenarioEnableToVBSKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x1800039bc: __imp_load_KernelShadowStacksIsCapable ====================
__int64 __fastcall load_KernelShadowStacksIsCapable(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x1800039ce: __imp_load_VbsIsScenarioEnabled ====================
__int64 __fastcall load_VbsIsScenarioEnabled(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x1800039e0: __imp_load_HvciIsRecommended ====================
__int64 __fastcall load_HvciIsRecommended(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x1800039f2: __imp_load_HvciIncompatibilityScanInitialize2 ====================
__int64 __fastcall load_HvciIncompatibilityScanInitialize2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003a04: __imp_load_KernelShadowStacksGetConfig ====================
__int64 __fastcall load_KernelShadowStacksGetConfig(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003a16: __imp_load_HvciIncompatibilityScanGetResult ====================
__int64 __fastcall load_HvciIncompatibilityScanGetResult(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003a28: __imp_load_VbsSetScenarioEnable ====================
__int64 __fastcall load_VbsSetScenarioEnable(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vbsapi_dll(a1, a2, a3, a4);
}


// ==================== 0x180003a40: ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rbx
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v5; // rdx

  if ( LODWORD(Context->Ptr) != 0 )
  {
    v4 = Context + 1;
    AcquireSRWLockExclusive(Context + 1);
    if ( LODWORD(Context->Ptr) != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)Context, v5);
      LOBYTE(Context[3].Ptr) = 0;
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
}


// ==================== 0x180003aa0: ?<lambda_invoker_cdecl>@<lambda_0f3d7d7f0fa3c57d3fde4641f6b5637b>@@CA@XZ ====================
void __fastcall <lambda_0f3d7d7f0fa3c57d3fde4641f6b5637b>::<lambda_invoker_cdecl>()
{
  WINBOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = nullptr;
  v0 = 0;
  if ( InitOnceBeginInitialize(&`HVCISysprepTelemetryProvider::Instance'::`2'::wrapper, 1u, &v0, &v1) && v0 == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0);
}


// ==================== 0x180003b00: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180003b30: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180003b60: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rsi

  if ( *Context != 0 )
  {
    v4 = (RTL_SRWLOCK *)(Context + 40);
    AcquireSRWLockExclusive((PSRWLOCK)Context + 5);
    if ( *((_QWORD *)Context + 30) - *((_QWORD *)Context + 29) >= 0xCu )
    {
      wil_details_WriteSRUMWnfUsageBuffer((struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *)(Context + 232));
      *((_QWORD *)Context + 30) = *((_QWORD *)Context + 29);
    }
    Context[64] = 0;
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
}


// ==================== 0x180003be0: ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z ====================
static void __fastcall <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *a1)
{
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v1; // rdx

  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( wil::details::g_enabledStateManager != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        v1);
      byte_180022490 = 0;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x180003c40: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rcx

  if ( *Context != 0 )
  {
    v4 = (RTL_SRWLOCK *)(Context + 32);
    AcquireSRWLockExclusive((PSRWLOCK)Context + 4);
    Context[65] = 0;
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v5) == 0)
      && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)Context) )
    {
      wil::details_abi::SubscriptionList::OnSignaled(
        (LPCRITICAL_SECTION)(*((_QWORD *)Context + 3) + 200LL),
        *((PSRWLOCK *)Context + 3));
      wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)Context + 3));
    }
  }
}


// ==================== 0x180003ce0: ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}


// ==================== 0x180003cec: ??$?0V?$ActivityData@VHVCISysprepTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHVCISysprepTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@RefAndObject@?$shared_object@V?$ActivityData@VHVCISysprepTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHVCISysprepTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA@$$QEAV?$ActivityData@VHVCISysprepTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHVCISysprepTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@3@@Z ====================
struct wil::details::shared_object<class wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class HVCISysprepTelemetryProvider, _TlgReflectorTag_Param0IsProviderType>>::RefAndObject *__fastcall wil::details::shared_object<wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HVCISysprepTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::RefAndObject(
        wil::details::shared_object<class wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class HVCISysprepTelemetryProvider, _TlgReflectorTag_Param0IsProviderType>>::RefAndObject *this,
        struct wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class HVCISysprepTelemetryProvider, _TlgReflectorTag_Param0IsProviderType> *a2)
{
  void **v2; // r14
  bool v5; // zf
  void *v6; // rbx
  HANDLE ProcessHeap; // rax

  *((_DWORD *)this + 2) = 0;
  v2 = (void **)((char *)this + 64);
  *(_DWORD *)this = 1;
  *((_BYTE *)this + 12) = 0;
  *((_DWORD *)this + 2) = *(_DWORD *)a2;
  *((_BYTE *)this + 12) = *((_BYTE *)a2 + 4);
  *((__m128i *)this + 1) = *(__m128i *)((char *)a2 + 8);
  *((__m128i *)this + 2) = *(__m128i *)((char *)a2 + 24);
  *(_DWORD *)a2 = 0;
  *((_BYTE *)a2 + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 4) = 0;
  v5 = *((_BYTE *)this + 72) == 0;
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 10);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 6);
  if ( !v5 )
  {
    v6 = *v2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
    *((_BYTE *)this + 72) = 0;
  }
  *v2 = nullptr;
  *v2 = *((void **)a2 + 7);
  *((_QWORD *)a2 + 7) = 0;
  *((_BYTE *)this + 72) = *((_BYTE *)a2 + 64);
  *((_BYTE *)a2 + 64) = 0;
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 18);
  *(_OWORD *)((char *)this + 88) = *((_OWORD *)a2 + 5);
  *(_OWORD *)((char *)this + 104) = *((_OWORD *)a2 + 6);
  *(_OWORD *)((char *)this + 120) = *((_OWORD *)a2 + 7);
  *(_OWORD *)((char *)this + 136) = *((_OWORD *)a2 + 8);
  *(_OWORD *)((char *)this + 152) = *((_OWORD *)a2 + 9);
  *(_OWORD *)((char *)this + 168) = *((_OWORD *)a2 + 10);
  *(_OWORD *)((char *)this + 184) = *((_OWORD *)a2 + 11);
  *(_OWORD *)((char *)this + 200) = *((_OWORD *)a2 + 12);
  *(_OWORD *)((char *)this + 216) = *((_OWORD *)a2 + 13);
  *((_QWORD *)this + 29) = *((_QWORD *)a2 + 28);
  *((_QWORD *)this + 30) = *((_QWORD *)a2 + 29);
  *((_QWORD *)this + 31) = *((_QWORD *)a2 + 30);
  *((_QWORD *)a2 + 29) = 0;
  *((_QWORD *)a2 + 30) = 0;
  *((_DWORD *)this + 64) = *((_DWORD *)a2 + 62);
  *((_QWORD *)this + 33) = 0;
  return this;
}


// ==================== 0x180003e80: ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z ====================
// Hidden C++ exception states: #wind=3
std::ostream *__fastcall std::operator<<<std::char_traits<char>>(std::ostream *a1, _BYTE *a2)
{
  std::ostream *v3; // rsi
  int v4; // edi
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // r10
  int v11; // edx
  int v12; // r9d
  _QWORD *v13; // rcx
  _BYTE *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // r10d
  int v19; // ecx
  unsigned int v20; // r9d
  _QWORD *v21; // rcx
  _BYTE *v22; // rdx
  char *v23; // rcx
  int v24; // edi
  int v25; // edx
  __int64 v26; // rcx
  char *v28; // r9
  int v29; // edx
  std::ostream *v30; // [rsp+28h] [rbp-30h] BYREF
  char v31; // [rsp+30h] [rbp-28h]

  v3 = a1;
  v4 = 0;
  if ( *a2 != 0 )
  {
    v5 = -1;
    do
      ++v5;
    while ( a2[v5] != 0 );
  }
  else
  {
    v5 = 0;
  }
  v6 = *(_QWORD *)((char *)a1 + *(int *)(*(_QWORD *)a1 + 4LL) + 40);
  if ( v6 <= 0 || v6 <= v5 )
    v7 = 0;
  else
    v7 = v6 - v5;
  std::ostream::sentry::sentry((std::ostream::sentry *)&v30, a1);
  if ( v31 != 0 )
  {
    if ( (*(_DWORD *)((_BYTE *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 24) & 0x1C0) != 0x40 )
    {
      while ( v7 > 0 )
      {
        v8 = *(int *)(*(_QWORD *)v3 + 4LL);
        v9 = *(_QWORD *)((char *)v3 + v8 + 72);
        v10 = *((_BYTE *)v3 + v8 + 88);
        if ( **(_QWORD **)(v9 + 64) != 0 )
          v11 = **(_DWORD **)(v9 + 88);
        else
          v11 = 0;
        v12 = *((unsigned __int8 *)v3 + v8 + 88);
        if ( v11 <= 0 )
        {
          try
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
                    *(_QWORD *)((char *)v3 + v8 + 72),
                    *((unsigned __int8 *)v3 + v8 + 88));
          }
          catch ( ... )
          {
            v28 = (char *)a1 + *(int *)(*(_QWORD *)a1 + 4LL);
            v29 = *((_DWORD *)v28 + 4) | 4;
            if ( *((_QWORD *)v28 + 9) == 0 )
              v29 = *((_DWORD *)v28 + 4) | 4;
            std::ios_base::clear((std::ostream *)((char *)a1 + *(int *)(*(_QWORD *)a1 + 4LL)), v29, true);
            v3 = a1;
            v4 = 0;
            goto LABEL_33;
          }
        }
        else
        {
          --**(_DWORD **)(v9 + 88);
          v13 = *(_QWORD **)(v9 + 64);
          v14 = (_BYTE *)(*v13)++;
          *v14 = v10;
        }
        if ( v12 == -1 )
        {
          v4 = 4;
          goto LABEL_30;
        }
        --v7;
      }
    }
    v15 = *(_QWORD *)((char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 72);
    if ( (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v15 + 72LL))(v15, a2, v5) == v5 )
    {
      while ( v7 > 0 )
      {
        v16 = *(int *)(*(_QWORD *)v3 + 4LL);
        v17 = *(_QWORD *)((char *)v3 + v16 + 72);
        v18 = *((unsigned __int8 *)v3 + v16 + 88);
        if ( **(_QWORD **)(v17 + 64) != 0 )
          v19 = **(_DWORD **)(v17 + 88);
        else
          v19 = 0;
        v20 = v18;
        if ( v19 <= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v18);
        }
        else
        {
          --**(_DWORD **)(v17 + 88);
          v21 = *(_QWORD **)(v17 + 64);
          v22 = (_BYTE *)(*v21)++;
          *v22 = v18;
        }
        if ( v20 == -1 )
          goto LABEL_29;
        --v7;
      }
    }
    else
    {
LABEL_29:
      v4 = 4;
    }
LABEL_30:
    *(_QWORD *)((char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 40) = 0;
  }
  else
  {
    v4 = 4;
  }
LABEL_33:
  v23 = (char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL);
  if ( v4 != 0 )
  {
    v24 = *((_DWORD *)v23 + 4) | v4;
    v25 = v24 | 4;
    if ( *((_QWORD *)v23 + 9) != 0 )
      v25 = v24;
    std::ios_base::clear((std::ios_base *)v23, v25, false);
  }
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(v30);
  v26 = *(_QWORD *)((char *)v30 + *(int *)(*(_QWORD *)v30 + 4LL) + 72);
  if ( v26 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  return v3;
}


// ==================== 0x1800040b8: ??$AutoEnablementIsBlocked@W4VBS_SCENARIO@@HH@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAX$$QEAW4VBS_SCENARIO@@$$QEAH1@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::AutoEnablementIsBlocked<enum VBS_SCENARIO,int,int>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        enum VBS_SCENARIO *a2,
        int *a3,
        int *a4)
{
  const struct _tlgProvider_t *v8; // r10
  __int64 v9; // r8
  int v10; // [rsp+30h] [rbp-49h] BYREF
  int v11; // [rsp+34h] [rbp-45h] BYREF
  int v12; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v13[14]; // [rsp+40h] [rbp-39h] BYREF

  v8 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v8 > 5u
    && (*((_QWORD *)v8 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v8 + 3) & 0x800000000000LL) == *((_QWORD *)v8 + 3) )
  {
    v9 = *((_QWORD *)this + 34);
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    v13[12] = v13;
    v13[10] = &v10;
    v13[8] = &v11;
    v13[6] = &v12;
    v13[0] = 2048;
    v13[13] = 8;
    v13[11] = 4;
    v13[9] = 4;
    v13[7] = 4;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_18001DCAB, v9 + 8);
  }
}


// ==================== 0x1800041d4: ??$Compatibility@AEAW4VBS_SCENARIO@@AEAW4VBS_COMPAT_ISSUES@@AEAH@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAW4VBS_SCENARIO@@AEAW4VBS_COMPAT_ISSUES@@AEAH@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::Compatibility<enum VBS_SCENARIO &,enum VBS_COMPAT_ISSUES &,int &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        VBS_SCENARIO *a2,
        enum VBS_COMPAT_ISSUES *a3,
        int *a4)
{
  const struct _tlgProvider_t *v8; // r10
  __int64 v9; // r8
  int v10; // [rsp+30h] [rbp-49h] BYREF
  int v11; // [rsp+34h] [rbp-45h] BYREF
  int v12; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v13[14]; // [rsp+40h] [rbp-39h] BYREF

  v8 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v8 > 5u
    && (*((_QWORD *)v8 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v8 + 3) & 0x800000000000LL) == *((_QWORD *)v8 + 3) )
  {
    v9 = *((_QWORD *)this + 34);
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    v13[12] = v13;
    v13[10] = &v10;
    v13[8] = &v11;
    v13[6] = &v12;
    v13[0] = 2048;
    v13[13] = 8;
    v13[11] = 4;
    v13[9] = 4;
    v13[7] = 4;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_18001D797, v9 + 8);
  }
}


// ==================== 0x1800042f0: ??$Enabled@AEAW4VBS_SCENARIO@@HAEAHAEAK@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAW4VBS_SCENARIO@@$$QEAHAEAHAEAK@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::Enabled<enum VBS_SCENARIO &,int,int &,unsigned long &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        VBS_SCENARIO *a2,
        int *a3,
        int *a4,
        unsigned int *a5)
{
  const struct _tlgProvider_t *v9; // r10
  __int64 v10; // r8
  int v11; // ecx
  int v12; // [rsp+30h] [rbp-61h] BYREF
  int v13; // [rsp+34h] [rbp-5Dh] BYREF
  int v14; // [rsp+38h] [rbp-59h] BYREF
  int v15; // [rsp+3Ch] [rbp-55h] BYREF
  _QWORD v16[16]; // [rsp+40h] [rbp-51h] BYREF

  v9 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v9 > 5u
    && (*((_QWORD *)v9 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v9 + 3) & 0x800000000000LL) == *((_QWORD *)v9 + 3) )
  {
    v10 = *((_QWORD *)this + 34) + 8LL;
    v16[0] = 2048;
    v16[15] = 8;
    v11 = *a5;
    v13 = *a4;
    v14 = *a3;
    v15 = *a2;
    v16[14] = v16;
    v16[12] = &v12;
    v16[10] = &v13;
    v16[8] = &v14;
    v16[6] = &v15;
    v12 = v11;
    v16[13] = 4;
    v16[11] = 4;
    v16[9] = 4;
    v16[7] = 4;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_18001E09A, v10);
  }
}


// ==================== 0x180004424: ??$HvciScanInitializeFailed@AEAK@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAK@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanInitializeFailed<unsigned long &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r9

  v3 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      &unk_18001E1BB,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
}


// ==================== 0x1800044ac: ??$HvciScanOverrideDriverCompatDatabaseFailed@AEAKPEBG@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAK$$QEAPEBG@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanOverrideDriverCompatDatabaseFailed<unsigned long &,unsigned short const *>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2,
        const unsigned __int16 **a3)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  v6 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x800000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v8 = *((_QWORD *)this + 34);
    v9[0] = *a3;
    v10 = *a2;
    v11 = 2048;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v6,
      &unk_18001DB72,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)v9);
  }
}


// ==================== 0x180004554: ??$HvciScanStartFailed@AEAK@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAK@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanStartFailed<unsigned long &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r9

  v3 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      &unk_18001E134,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
}


// ==================== 0x1800045dc: ??$HvciScanningDriverError@AEAKAEAPEBG@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAKAEAPEBG@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverError<unsigned long &,unsigned short const * &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2,
        const unsigned __int16 **a3)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  v6 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x800000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v8 = *((_QWORD *)this + 34);
    v9[0] = *a3;
    v10 = *a2;
    v11 = 2048;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v6,
      &unk_18001E1FA,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)v9);
  }
}


// ==================== 0x180004684: ??$HvciScanningDriverInSdbError@AEAKAEAPEBG@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAKAEAPEBG@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverInSdbError<unsigned long &,unsigned short const * &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2,
        const unsigned __int16 **a3)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  v6 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x800000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v8 = *((_QWORD *)this + 34);
    v9[0] = *a3;
    v10 = *a2;
    v11 = 2048;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v6,
      &unk_18001D748,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)v9);
  }
}


// ==================== 0x18000472c: ??$HvciScanningDriverInSdbIncompatible2@AEAPEBGAEAW4HVCI_SCAN_CALLBACK_REASON@@@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAPEBGAEAW4HVCI_SCAN_CALLBACK_REASON@@@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverInSdbIncompatible2<unsigned short const * &,enum HVCI_SCAN_CALLBACK_REASON &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        const unsigned __int16 **a2,
        enum HVCI_SCAN_CALLBACK_REASON *a3)
{
  const struct _tlgProvider_t *v6; // r10
  _WORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // eax
  int v11; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v12[6]; // [rsp+40h] [rbp-11h] BYREF
  int v13; // [rsp+70h] [rbp+1Fh]
  int v14; // [rsp+74h] [rbp+23h]
  int *v15; // [rsp+78h] [rbp+27h]
  __int64 v16; // [rsp+80h] [rbp+2Fh]
  _QWORD *v17; // [rsp+88h] [rbp+37h]
  __int64 v18; // [rsp+90h] [rbp+3Fh]

  v6 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x800000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v7 = *a2;
    v8 = *((_QWORD *)this + 34) + 8LL;
    v11 = *a3;
    v17 = v12;
    v15 = &v11;
    v12[0] = 2048;
    v18 = 8;
    v16 = 4;
    if ( v7 != nullptr )
    {
      v9 = -1;
      do
        ++v9;
      while ( v7[v9] != 0 );
      v10 = 2 * v9 + 2;
    }
    else
    {
      v7 = &unk_18001A600;
      v10 = 2;
    }
    v13 = v10;
    v12[5] = v7;
    v14 = 0;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_18001DE7C, v8);
  }
}


// ==================== 0x180004854: ??$HvciScanningDriverNonCompliantError@AEAKAEAPEBG@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAKAEAPEBG@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverNonCompliantError<unsigned long &,unsigned short const * &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2,
        const unsigned __int16 **a3)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  v6 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x800000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v8 = *((_QWORD *)this + 34);
    v9[0] = *a3;
    v10 = *a2;
    v11 = 2048;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v6,
      &unk_18001E244,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)v9);
  }
}


// ==================== 0x1800048fc: ??$HvciScanningLegacyDriversError@AEAK@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAK@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningLegacyDriversError<unsigned long &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r9

  v3 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      &unk_18001DBC9,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
}


// ==================== 0x180004984: ??$HvciScanningOemPackagesError@AEAK@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAK@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningOemPackagesError<unsigned long &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r9

  v3 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      &unk_18001DE39,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
}


// ==================== 0x180004a0c: ??$HvciScanningPackageError@AEAKAEAPEBG@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAKAEAPEBG@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningPackageError<unsigned long &,unsigned short const * &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2,
        const unsigned __int16 **a3)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  v6 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x800000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v8 = *((_QWORD *)this + 34);
    v9[0] = *a3;
    v10 = *a2;
    v11 = 2048;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v6,
      &unk_18001E2A6,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)v9);
  }
}


// ==================== 0x180004ab4: ??$KcetAutoEnablementIsBlocked@H@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAX$$QEAH@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::KcetAutoEnablementIsBlocked<int>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        int *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r9

  v3 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      &unk_18001E2F4,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
}


// ==================== 0x180004b3c: ??$KcetEnableFailed@AEAK@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAK@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::KcetEnableFailed<unsigned long &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r9

  v3 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      &unk_18001D91B,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
}


// ==================== 0x180004bc4: ??$KcetEnabled@AEAH@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAH@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::KcetEnabled<int &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        int *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r9

  v3 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      &unk_18001DC6F,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
}


// ==================== 0x180004c4c: ??$KcetScanInitializeFailed@AEAK@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXAEAK@Z ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::KcetScanInitializeFailed<unsigned long &>(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        unsigned int *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r9

  v3 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      &unk_18001DB01,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
}


// ==================== 0x180004cd4: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// attributes: thunk
void __fastcall wil::details::ReportFailure_Base<1,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  wil::details::ReportFailure_Return<1>(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ==================== 0x180004ce0: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Base<2,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7)
{
  const unsigned __int16 *v7; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v8; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_Return<2>(this, a2, a3, a4, a5, a6, a7, nullptr, v7, v8);
}


// ==================== 0x180004d24: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<3,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x180004d50: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  unsigned int v7; // ebx
  signed int LastErrorFail; // eax
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  const char *v12; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  const char *v14; // [rsp+20h] [rbp-58h]
  void *v15; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v16; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]
  _BYTE v21[24]; // [rsp+60h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    a2,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                    a4,
                    v13,
                    a6,
                    v15);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v10 = wil::details::ResultStatus::FromResult(v21, (unsigned int)LastErrorFail);
  v11 = *(_QWORD *)v10;
  v20 = *(_DWORD *)(v10 + 8);
  v19 = v11;
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v12,
    v14,
    a6,
    &v19,
    v16,
    v17,
    v18);
}


// ==================== 0x180004dd0: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  int v8; // edx
  DWORD LastError; // ebx
  unsigned int v10; // r8d
  const char *v11; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  wil::details *v14; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  _DWORD v18[6]; // [rsp+58h] [rbp-20h] BYREF

  v6 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v14) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v6, (unsigned int)"wil", nullptr, nullptr, a6, v14, (int)v15);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v18[0] = LastError;
  v18[1] = wil::details::HrToNtStatus((wil::details *)LastError, v8);
  v18[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, v10, v11, v13, a6, v18, v15, v16, v17);
  return LastError;
}


// ==================== 0x180004e90: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r8d
  wil::details *v8; // r9
  const char *v9; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v10; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v8, (void *)v7, v7, (const char *)v8, v9, a6, v13, v10, v11, v12);
}


// ==================== 0x180004ee4: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  const char *v9; // r9
  wil::details *v10; // r11
  _DWORD v11[6]; // [rsp+50h] [rbp-18h] BYREF

  v11[0] = (_DWORD)a7;
  v11[2] = 0;
  v11[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11);
}


// ==================== 0x180004f44: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  __int64 v8; // rax
  unsigned int v9; // r10d
  __int64 v10; // xmm0_8
  const char *v11; // r9
  wil::details *v12; // r11
  const char *v13; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, 2147549183LL);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x180004fa0: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        enum wil::details::ReportFailureOptions a10)
{
  int v11; // r14d
  int v13; // edx
  int v14; // edi
  int v15; // ecx
  const struct wil::FailureInfo *v16; // rdx
  __int64 v17; // rcx
  const struct wil::FailureInfo *v18; // r9
  bool v19; // zf
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  int v21; // [rsp+24h] [rbp-DCh]
  int v22; // [rsp+28h] [rbp-D8h]
  int v23; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v24; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+64h] [rbp-9Ch]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int128 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int128 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v38; // [rsp+A8h] [rbp-58h]
  wil::details *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  char v41[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2072]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v40 = -2;
  v11 = (int)a2;
  memset_0(&v20, 0, 0x98u);
  OutputString[0] = 0;
  v41[0] = 0;
  v22 = *a7;
  v23 = a7[1];
  v14 = wil::details::RecordFailFast((wil::details *)(unsigned int)v22, v13);
  v20 = 3;
  v15 = 0;
  if ( a7[2] == 1 )
    v15 = 8;
  v21 = v15;
  v24 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v25 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v29 = a3;
  v30 = v11;
  v31 = v14;
  v27 = 0;
  v28 = 0;
  v38 = a6;
  v39 = this;
  v32 = 0;
  v35 = 0;
  v36 = 0;
  v33 = 0;
  v34 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v17);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v20);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v20, v41, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v20);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v21 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v20);
  if ( v22 >= 0 )
  {
    v22 = -2147418113;
    v23 = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL, (int)v16);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v19 = !IsDebuggerPresent())
      : (v19 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v17) == 0),
        v19)
    || (v21 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v20, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v20, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v20, v18);
    OutputDebugStringW(OutputString);
  }
  if ( ((v21 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  wil::details::WilFailFast((wil::details *)&v20, v16);
}


// ==================== 0x180005228: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7)
{
  int v7; // esi
  int v9; // ebx
  int v10; // ecx
  __int64 v11; // rdx
  const struct wil::FailureInfo *v12; // rdx
  wil::details::in1diag3 *v13; // rcx
  const struct wil::FailureInfo *v14; // r9
  bool v15; // zf
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+24h] [rbp-DCh]
  int v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  const char *v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+64h] [rbp-9Ch]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v34; // [rsp+A8h] [rbp-58h]
  wil::details *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-40h]
  char v37[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v36 = -2;
  v7 = (int)a2;
  memset_0(&v16, 0, 0x98u);
  OutputString[0] = 0;
  v37[0] = 0;
  v18 = *a7;
  v19 = a7[1];
  v9 = wil::details::RecordReturn((wil::details *)(unsigned int)v18, (int)a7);
  v16 = 1;
  v10 = 0;
  if ( *(_DWORD *)(v11 + 8) == 1 )
    v10 = 8;
  v17 = v10;
  v20 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v21 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v25 = "wil";
  v26 = v7;
  v27 = v9;
  v23 = 0;
  v24 = 0;
  v34 = a6;
  v35 = this;
  v28 = 0;
  v31 = 0;
  v32 = 0;
  v29 = 0;
  v30 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v13);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v16);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v16, v37, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v16);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v17 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v16);
  if ( v18 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v13);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v15 = !IsDebuggerPresent())
      : (v15 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v13) == 0),
        v15)
    || (v17 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v16, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v16, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v16, v14);
    OutputDebugStringW(OutputString);
  }
  if ( ((v17 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v13);
  if ( (v17 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v16, v12);
}


// ==================== 0x1800054e4: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8)
{
  unsigned int v9; // r15d
  const struct wil::FailureInfo *v12; // rdx
  void *v13; // [rsp+30h] [rbp-1548h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-1530h]
  struct wil::FailureInfo *v15; // [rsp+78h] [rbp-1500h]
  _BYTE v16[160]; // [rsp+80h] [rbp-14F8h] BYREF
  unsigned __int64 v17[128]; // [rsp+120h] [rbp-1458h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1058h] BYREF

  v9 = (unsigned int)a2;
  memset_0(v16, 0, 0x98u);
  LOBYTE(v14) = 0;
  LODWORD(v13) = 2;
  wil::details::LogFailure(
    this,
    (void *)v9,
    a3,
    a4,
    a5,
    a6,
    v13,
    (enum wil::FailureType)a7,
    a8,
    v14,
    OutputString,
    (unsigned __int16 *)0x800,
    (unsigned __int64)v17,
    (char *)0x400,
    (unsigned __int64)v16,
    v15);
  if ( (v16[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v16, v12);
}


// ==================== 0x180005600: ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z ====================
wil::details *__fastcall wil::details::WriteResultString<char const *>(
        wil::details *this,
        wil::details *a2,
        unsigned __int8 *a3,
        char *a4)
{
  __int64 v6; // rsi
  rsize_t v7; // rsi
  rsize_t v8; // rdx

  if ( this == a2 )
    goto LABEL_10;
  if ( a3 == nullptr )
    goto LABEL_10;
  if ( *a3 == 0 )
    goto LABEL_10;
  v6 = -1;
  do
    ++v6;
  while ( a3[v6] != 0 );
  v7 = v6 + 1;
  v8 = a2 - this;
  if ( v8 >= v7 )
  {
    memcpy_s(this, v8, a3, v7);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v7);
  }
  else
  {
LABEL_10:
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x180005680: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
wil::details *__fastcall wil::details::WriteResultString<unsigned short const *>(
        wil::details *this,
        wil::details *a2,
        unsigned __int8 *a3,
        unsigned __int16 *a4)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  rsize_t v8; // rdx

  if ( this == a2 )
    goto LABEL_10;
  if ( a3 == nullptr )
    goto LABEL_10;
  if ( *(_WORD *)a3 == 0 )
    goto LABEL_10;
  v6 = -1;
  do
    ++v6;
  while ( *(_WORD *)&a3[2 * v6] != 0 );
  v7 = 2 * v6 + 2;
  v8 = a2 - this;
  if ( v8 >= v7 )
  {
    memcpy_s(this, v8, a3, 2 * v6 + 2);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v7);
  }
  else
  {
LABEL_10:
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x180005710: ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<140737488355328,5>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  if ( *(_DWORD *)a1 > 5u
    && (*((_QWORD *)a1 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)a1 + 3) & 0x800000000000LL) == *((_QWORD *)a1 + 3) )
  {
    tlgWriteTransfer_EventWriteTransfer(a1, &unk_18001E03C, a2);
  }
}


// ==================== 0x180005784: ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z ====================
// Hidden C++ exception states: #wind=1
const std::ctype<char> *__fastcall std::use_facet<std::ctype<char>>(const std::locale *a1)
{
  const std::locale::facet *v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r14
  std::_Facet_base *v6; // rbx
  struct std::locale::_Locimp *v7; // rax
  _BYTE pExceptionObject[64]; // [rsp+28h] [rbp-40h] BYREF
  char v10; // [rsp+70h] [rbp+8h] BYREF
  char v11; // [rsp+78h] [rbp+10h] BYREF
  std::_Facet_base *v12; // [rsp+80h] [rbp+18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v11, 0);
  v2 = std::_Facetptr<std::ctype<char>>::_Psave;
  v12 = std::_Facetptr<std::ctype<char>>::_Psave;
  v3 = std::ctype<char>::id;
  if ( std::ctype<char>::id == 0 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v10, 0);
    if ( std::ctype<char>::id == 0 )
      std::ctype<char>::id = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit((std::_Lockit *)&v10);
    v3 = std::ctype<char>::id;
  }
  v4 = *(_QWORD *)a1;
  v5 = 8 * v3;
  if ( v3 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    v6 = nullptr;
  }
  else
  {
    v6 = *(std::_Facet_base **)(v5 + *(_QWORD *)(v4 + 16));
    if ( v6 != nullptr )
      goto LABEL_18;
  }
  if ( *(_BYTE *)(v4 + 36) != 0 )
  {
    v7 = std::locale::_Getgloballocale();
    if ( v3 >= *((_QWORD *)v7 + 3) )
      v6 = nullptr;
    else
      v6 = *(std::_Facet_base **)(v5 + *((_QWORD *)v7 + 2));
  }
  if ( v6 == nullptr )
  {
    if ( v2 != nullptr )
    {
      v6 = v2;
    }
    else
    {
      if ( std::ctype<char>::_Getcat(&v12, a1) == -1 )
      {
        bad_cast::bad_cast((bad_cast *)pExceptionObject, "bad cast");
        throw (bad_cast *)pExceptionObject;
      }
      v6 = v12;
      std::_Facetptr<std::ctype<char>>::_Psave = v12;
      (*(void (__fastcall **)(std::_Facet_base *))(*(_QWORD *)v12 + 8LL))(v12);
      std::_Facet_Register(v6);
    }
  }
LABEL_18:
  std::_Lockit::~_Lockit((std::_Lockit *)&v11);
  return v6;
}


// ==================== 0x18000726c: ??4?$ActivityBase@VHVCISysprepTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z ====================
struct wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType> *__fastcall wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::operator=(
        wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType> *this,
        const struct wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType> *a2)
{
  char *v4; // rdi
  __int64 *v5; // rcx
  __int64 v6; // rax
  volatile signed __int32 **v7; // rdi
  volatile signed __int32 **v8; // r14
  volatile signed __int32 *v9; // rsi
  volatile signed __int32 *v10; // rax
  wil::details::shared_object<class wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class HVCISysprepTelemetryProvider, _TlgReflectorTag_Param0IsProviderType>>::RefAndObject *v11; // rax
  struct wil::details::shared_object<class wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class HVCISysprepTelemetryProvider, _TlgReflectorTag_Param0IsProviderType>>::RefAndObject *v12; // r13
  volatile signed __int32 *v13; // r15
  volatile signed __int32 *v14; // rsi
  volatile signed __int32 *v15; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_DWORD *)this + 78) != 0 )
  {
    v4 = (char *)this + 288;
    if ( *((_DWORD *)this + 78) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError != nullptr )
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    *((_DWORD *)v4 + 6) = 0;
    v5 = *(__int64 **)v4;
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == 0 )
        break;
      if ( (char *)v6 == v4 )
      {
        *v5 = *((_QWORD *)v4 + 2);
        break;
      }
      v5 = (__int64 *)(v6 + 16);
      *(_QWORD *)v4 = v6 + 16;
    }
    *(_QWORD *)v4 = 0;
  }
  v7 = (volatile signed __int32 **)((char *)a2 + 280);
  v8 = (volatile signed __int32 **)((char *)this + 280);
  if ( *((_QWORD *)a2 + 35) != 0 )
  {
    *((_QWORD *)this + 34) = *((_QWORD *)a2 + 34);
    if ( v8 != v7 )
    {
      if ( *v8 != nullptr )
      {
        if ( _InterlockedExchangeAdd(*v8, 0xFFFFFFFF) == 1 )
        {
          v9 = *v8;
          if ( *v8 != nullptr )
          {
            wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HVCISysprepTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<HVCISysprepTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class HVCISysprepTelemetryProvider, _TlgReflectorTag_Param0IsProviderType> *)(v9 + 2));
            operator delete((void *)v9);
          }
        }
        *v8 = nullptr;
      }
      v10 = *v7;
      *v8 = *v7;
      if ( v10 != nullptr )
        _InterlockedIncrement(v10);
    }
  }
  else
  {
    v11 = (wil::details::shared_object<class wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class HVCISysprepTelemetryProvider, _TlgReflectorTag_Param0IsProviderType>>::RefAndObject *)operator new(0x110u, (const std::nothrow_t *)&std::nothrow);
    if ( v11 != nullptr )
    {
      v12 = wil::details::shared_object<wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HVCISysprepTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::RefAndObject(
              v11,
              (const struct wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType> *)((char *)a2 + 8));
      if ( v12 != nullptr )
      {
        if ( *v8 != nullptr )
        {
          if ( _InterlockedExchangeAdd(*v8, 0xFFFFFFFF) == 1 )
          {
            v13 = *v8;
            if ( *v8 != nullptr )
            {
              wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HVCISysprepTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<HVCISysprepTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class HVCISysprepTelemetryProvider, _TlgReflectorTag_Param0IsProviderType> *)(v13 + 2));
              operator delete((void *)v13);
            }
          }
          *v8 = nullptr;
        }
        *v8 = (volatile signed __int32 *)v12;
        *((_QWORD *)this + 34) = (char *)v12 + 8;
        if ( v7 != v8 )
        {
          if ( *v7 != nullptr )
          {
            if ( _InterlockedExchangeAdd(*v7, 0xFFFFFFFF) == 1 )
            {
              v14 = *v7;
              if ( *v7 != nullptr )
              {
                wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HVCISysprepTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<HVCISysprepTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class HVCISysprepTelemetryProvider, _TlgReflectorTag_Param0IsProviderType> *)(v14 + 2));
                operator delete((void *)v14);
              }
            }
            *v7 = nullptr;
          }
          v15 = *v8;
          *v7 = *v8;
          if ( v15 != nullptr )
            _InterlockedIncrement(v15);
        }
        *((_QWORD *)a2 + 34) = *((_QWORD *)this + 34);
        *((_QWORD *)a2 + 40) = *((_QWORD *)this + 34) + 40LL;
      }
    }
  }
  *((_QWORD *)this + 40) = *((_QWORD *)this + 34) + 40LL;
  return this;
}


// ==================== 0x1800074a0: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
char __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        size_t *a5,
        unsigned int *a6)
{
  bool v7; // al
  char v8; // dl

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16)
    || (v7 = wil::details_abi::RawUsageIndex::RecordUsage(
               *(wil::details_abi::RawUsageIndex **)(a1 + 24),
               *a2,
               *a3,
               *a4,
               *a5,
               *a6),
        v8 = 0,
        v7) )
  {
    v8 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v8;
}


// ==================== 0x180007508: ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall std::ostringstream::`vbase destructor'(
        std::basic_ostringstream<char, struct std::char_traits<char>, class std::allocator<char>> *this)
{
  std::ios_base *v1; // rbx

  v1 = (std::basic_ostringstream<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)this + 136);
  std::ostringstream::~ostringstream((std::basic_ostringstream<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)this + 136));
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}


// ==================== 0x180007994: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rdi
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // rsi
  int ValueInternal; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // ebx
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const char *v19; // r9
  unsigned int v20; // r8d
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v22; // rcx
  HANDLE v23; // rdi
  _QWORD *v24; // rax
  unsigned int v25; // r8d
  _QWORD *v26; // rbx
  unsigned int v27; // r14d
  unsigned int v28; // r8d
  int v29; // eax
  unsigned int v30; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned int v38; // r8d
  const char *v39; // r9
  unsigned int v40; // r8d
  const char *v41; // r9
  int v42; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+20h] [rbp-E0h]
  int v44; // [rsp+20h] [rbp-E0h]
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v46; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v47; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v6 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v5);
  v8 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v8 == 258 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v47 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v47, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v42);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v43);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v47);
  if ( 4 * v47 != 0 )
  {
    *a2 = v22;
    v23 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v24 = wil::details::ProcessHeapAlloc(8u, 0x78u, v14);
  v26 = v24;
  if ( v24 != nullptr )
  {
    v46 = 0;
    v29 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v46, Name, v24);
    v27 = v29;
    if ( v29 >= 0 )
    {
      v36 = v46.m128i_i64[0];
      v26[1] = v6;
      v23 = nullptr;
      v26[2] = v36;
      v37 = v46.m128i_i64[1];
      v46 = 0u;
      *(_DWORD *)v26 = 1;
      hHandle = nullptr;
      v26[3] = v37;
      memset_0((char *)v26 + 34, 0, 0x56u);
      *((_WORD *)v26 + 16) = 88;
      *((_DWORD *)v26 + 9) = 1;
      memset_0(v26 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v26;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v46);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v38, v39);
      if ( v23 != nullptr && !CloseHandle(v23) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v40, v41);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v30, (const char *)(unsigned int)v29, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v46);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
  }
  else
  {
    v27 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v25, (const char *)0x8007000ELL, 120);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v28, (const char *)v27, v44);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
  return v27;
}


// ==================== 0x180007d58: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // r14
  int ValueInternal; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // edi
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const char *v19; // r9
  unsigned int v20; // r8d
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v22; // rcx
  HANDLE v23; // rbx
  char *v24; // rax
  unsigned int v25; // r8d
  char *v26; // rdi
  unsigned int v27; // esi
  unsigned int v28; // r8d
  int v29; // eax
  unsigned int v30; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  __int64 v36; // rax
  unsigned int v37; // r8d
  const char *v38; // r9
  unsigned int v39; // r8d
  const char *v40; // r9
  int v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+20h] [rbp-E0h]
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v45; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v46; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v6 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v5);
  v8 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v8 == 258 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v46 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v46, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v41);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v42);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v46);
  if ( 4 * v46 != 0 )
  {
    *a2 = v22;
    v23 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v24 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u, v14);
  v26 = v24;
  if ( v24 != nullptr )
  {
    v45 = 0;
    v29 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v45, Name, v24);
    v27 = v29;
    if ( v29 >= 0 )
    {
      *((_QWORD *)v26 + 2) = v45.m128i_i64[0];
      v36 = v45.m128i_i64[1];
      *((_QWORD *)v26 + 1) = v6;
      v23 = nullptr;
      v45 = 0u;
      *((_QWORD *)v26 + 3) = v36;
      *(_DWORD *)v26 = 1;
      memset_0(v26 + 40, 0, 0x108u);
      *((_QWORD *)v26 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v26 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v26 + 232), 0, 0);
      *((_QWORD *)v26 + 34) = 0;
      *((_QWORD *)v26 + 35) = 0;
      *((_QWORD *)v26 + 36) = 0;
      *((_QWORD *)v26 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v26;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v45);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v37, v38);
      if ( v23 != nullptr && !CloseHandle(v23) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v30, (const char *)(unsigned int)v29, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v45);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
  }
  else
  {
    v27 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v25, (const char *)0x8007000ELL, 304);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v28, (const char *)v27, v43);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
  return v27;
}


// ==================== 0x180008130: ?CheckAndEnableHvci@@YAXAEAVSysprepConfiguration@@AEAVHVCIActivity@HVCISysprepTelemetryProvider@@W4VBS_SCENARIO@@PEBDH@Z ====================
void __fastcall CheckAndEnableHvci(
        void (__fastcall **a1)(enum VBS_COMPAT_ISSUES *),
        HVCISysprepTelemetryProvider::HVCIActivity *a2,
        VBS_SCENARIO a3,
        const wchar_t *a4,
        int a5)
{
  DWORD LastError; // edi
  __int64 v10; // rbx
  struct tagLOG_PARTIAL_MSG *v11; // rax
  DWORD v12; // esi
  __int64 v13; // rdi
  struct tagLOG_PARTIAL_MSG *v14; // rax
  int v15; // esi
  int v16; // eax
  int v17; // ebx
  DWORD v18; // edi
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // rbx
  struct tagLOG_PARTIAL_MSG *v22; // rax
  struct tagLOG_PARTIAL_MSG *v23; // rax
  void (__fastcall *v24)(enum VBS_COMPAT_ISSUES *); // rcx
  DWORD v25; // edi
  __int64 v26; // rbx
  struct tagLOG_PARTIAL_MSG *v27; // rax
  DWORD v28; // edi
  __int64 v29; // rbx
  struct tagLOG_PARTIAL_MSG *v30; // rax
  DWORD v31; // edi
  __int64 v32; // rbx
  struct tagLOG_PARTIAL_MSG *v33; // rax
  int v34; // esi
  DWORD v35; // edi
  __int64 v36; // rbx
  struct tagLOG_PARTIAL_MSG *v37; // rax
  struct tagLOG_PARTIAL_MSG *v38; // rax
  DWORD v39; // edi
  __int64 v40; // rbx
  struct tagLOG_PARTIAL_MSG *v41; // rax
  DWORD v42; // esi
  __int64 v43; // rdi
  struct tagLOG_PARTIAL_MSG *v44; // rax
  unsigned int v45; // [rsp+60h] [rbp-10h] BYREF
  int v46; // [rsp+64h] [rbp-Ch] BYREF
  int v47; // [rsp+68h] [rbp-8h] BYREF
  int v48; // [rsp+6Ch] [rbp-4h] BYREF
  enum VBS_COMPAT_ISSUES v49; // [rsp+B0h] [rbp+40h] BYREF
  VBS_SCENARIO v50; // [rsp+C0h] [rbp+50h] BYREF

  v50 = a3;
  v45 = 0;
  v49 = 0;
  v46 = 0;
  LastError = GetLastError();
  v10 = CurrentIP();
  v11 = ConstructPartialMsgW(0x4000000u, "HVCI: Sysprep start for %S scenario", a4);
  WdsSetupLogMessageW(
    v11,
    983040,
    L"D",
    0,
    674,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"CheckAndEnableHvci",
    v10,
    LastError,
    0,
    0);
  if ( a1[1] != nullptr )
  {
    a1[16](&v49);
  }
  else if ( ((unsigned int (__fastcall *)(enum VBS_COMPAT_ISSUES *))a1[17])(&v49) == 0 )
  {
    v45 = GetLastError();
    v12 = GetLastError();
    v13 = CurrentIP();
    v14 = ConstructPartialMsgW(0x2000000u, "HVCI: Could not get vbs issues due to error %u", v45);
    WdsSetupLogMessageW(
      v14,
      983040,
      L"D",
      0,
      682,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"CheckAndEnableHvci",
      v13,
      v12,
      0,
      0);
    goto LABEL_24;
  }
  v15 = a5;
  if ( a5 != 0 )
    v16 = ((__int64 (__fastcall *)(_QWORD))a1[18])((unsigned int)v49);
  else
    v16 = ((__int64 (__fastcall *)(_QWORD))a1[19])((unsigned int)v49);
  v48 = v16;
  v17 = v16;
  HVCISysprepTelemetryProvider::HVCIActivity::Compatibility<enum VBS_SCENARIO &,enum VBS_COMPAT_ISSUES &,int &>(
    a2,
    &v50,
    &v49,
    &v48);
  LogVBSIssues(v49);
  v18 = GetLastError();
  v19 = CurrentIP();
  v20 = v17 == 0;
  v21 = v19;
  if ( v20 )
  {
    v22 = ConstructPartialMsgW(0x3000000u, "HVCI: Compatibility did not pass.");
    WdsSetupLogMessageW(
      v22,
      983040,
      L"D",
      0,
      706,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"CheckAndEnableHvci",
      v21,
      v18,
      0,
      0);
  }
  else
  {
    v23 = ConstructPartialMsgW(0x4000000u, "HVCI: Compatibility passed.");
    WdsSetupLogMessageW(
      v23,
      983040,
      L"D",
      0,
      709,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"CheckAndEnableHvci",
      v21,
      v18,
      0,
      0);
    v24 = a1[2];
    v47 = 0;
    if ( (unsigned int)HvciGetConfigFromVBSKey(v24, &v47) != 0 )
    {
      if ( v47 != 0 )
      {
        HVCISysprepTelemetryProvider::HVCIActivity::HvciAlreadyEnabled(a2);
        v28 = GetLastError();
        v29 = CurrentIP();
        v30 = ConstructPartialMsgW(0x4000000u, "HVCI: HVCI is already enabled -- exiting.");
        WdsSetupLogMessageW(
          v30,
          983040,
          L"D",
          0,
          726,
          L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
          L"CheckAndEnableHvci",
          v29,
          v28,
          0,
          0);
      }
      else if ( v15 != 0 || PerformDriverScan((SysprepConfiguration *)a1, a2, (enum _VBS_SCAN_MODE)0) != 0 )
      {
        if ( (unsigned int)VbsSetScenarioEnableToVBSKey(a1[2], (unsigned int)a3, 1) != 0 )
        {
          v46 = 1;
          v31 = GetLastError();
          v32 = CurrentIP();
          v33 = ConstructPartialMsgW(0x4000000u, "HVCI: Enabling %S", a4);
          WdsSetupLogMessageW(
            v33,
            983040,
            L"D",
            0,
            742,
            L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
            L"CheckAndEnableHvci",
            v32,
            v31,
            0,
            0);
          if ( a1[1] != nullptr )
          {
            v34 = OrchestrateShutdownBeforeLogon();
            v35 = GetLastError();
            v36 = CurrentIP();
            if ( v34 < 0 )
            {
              v38 = ConstructPartialMsgW(0x2000000u, "HVCI: OrchestrateShutdownBeforeLogon failed with 0x%08x", v34);
              WdsSetupLogMessageW(
                v38,
                983040,
                L"D",
                0,
                754,
                L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                L"CheckAndEnableHvci",
                v36,
                v35,
                0,
                0);
            }
            else
            {
              v37 = ConstructPartialMsgW(0x4000000u, "HVCI: Reboot requested");
              WdsSetupLogMessageW(
                v37,
                983040,
                L"D",
                0,
                750,
                L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                L"CheckAndEnableHvci",
                v36,
                v35,
                0,
                0);
            }
          }
          else
          {
            v39 = GetLastError();
            v40 = CurrentIP();
            v41 = ConstructPartialMsgW(0x4000000u, "HVCI: Running offline; reboot request is implicit");
            WdsSetupLogMessageW(
              v41,
              983040,
              L"D",
              0,
              759,
              L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
              L"CheckAndEnableHvci",
              v40,
              v39,
              0,
              0);
          }
        }
        else
        {
          v46 = 0;
          v45 = GetLastError();
          v42 = GetLastError();
          v43 = CurrentIP();
          v44 = ConstructPartialMsgW(0x2000000u, "HVCI: %S could not be enabled due to error %u", a4, v45);
          WdsSetupLogMessageW(
            v44,
            983040,
            L"D",
            0,
            766,
            L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
            L"CheckAndEnableHvci",
            v43,
            v42,
            0,
            0);
        }
      }
    }
    else
    {
      HVCISysprepTelemetryProvider::HVCIActivity::HvciGetConfigFailed(a2);
      v25 = GetLastError();
      v26 = CurrentIP();
      v27 = ConstructPartialMsgW(0x2000000u, "HVCI: Failed to read HVCI state -- exiting.");
      WdsSetupLogMessageW(
        v27,
        983040,
        L"D",
        0,
        718,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"CheckAndEnableHvci",
        v26,
        v25,
        0,
        0);
    }
  }
LABEL_24:
  v48 = IsFreshInstall((SysprepConfiguration *)a1);
  HVCISysprepTelemetryProvider::HVCIActivity::Enabled<enum VBS_SCENARIO &,int,int &,unsigned long &>(
    a2,
    &v50,
    &v48,
    &v46,
    &v45);
}


// ==================== 0x1800087a8: ?CheckAndEnableKernelShadowStacks@@YAXAEAVSysprepConfiguration@@AEAVHVCIActivity@HVCISysprepTelemetryProvider@@HH@Z ====================
void __fastcall CheckAndEnableKernelShadowStacks(
        SysprepConfiguration *a1,
        HVCISysprepTelemetryProvider::HVCIActivity *a2,
        int a3,
        unsigned int a4)
{
  DWORD LastError; // edi
  __int64 v8; // rbx
  struct tagLOG_PARTIAL_MSG *v9; // rax
  DWORD v10; // edi
  __int64 v11; // rbx
  struct tagLOG_PARTIAL_MSG *v12; // rax
  DWORD v13; // edi
  __int64 v14; // rbx
  struct tagLOG_PARTIAL_MSG *v15; // rax
  __int64 v16; // rcx
  DWORD v17; // edi
  __int64 v18; // rbx
  struct tagLOG_PARTIAL_MSG *v19; // rax
  DWORD v20; // edi
  __int64 v21; // rbx
  struct tagLOG_PARTIAL_MSG *v22; // rax
  __int64 v23; // rcx
  DWORD v24; // edi
  __int64 v25; // rbx
  struct tagLOG_PARTIAL_MSG *v26; // rax
  DWORD v27; // edi
  __int64 v28; // rbx
  struct tagLOG_PARTIAL_MSG *v29; // rax
  DWORD v30; // edi
  __int64 v31; // rbx
  struct tagLOG_PARTIAL_MSG *v32; // rax
  DWORD v33; // edi
  __int64 v34; // rbx
  struct tagLOG_PARTIAL_MSG *v35; // rax
  int v36; // esi
  DWORD v37; // edi
  __int64 v38; // rbx
  struct tagLOG_PARTIAL_MSG *v39; // rax
  struct tagLOG_PARTIAL_MSG *v40; // rax
  DWORD v41; // edi
  __int64 v42; // rbx
  struct tagLOG_PARTIAL_MSG *v43; // rax
  DWORD v44; // ebx
  DWORD v45; // esi
  __int64 v46; // rdi
  struct tagLOG_PARTIAL_MSG *v47; // rax
  int v48; // [rsp+60h] [rbp-10h] BYREF
  int v49; // [rsp+64h] [rbp-Ch] BYREF
  unsigned int v50; // [rsp+68h] [rbp-8h] BYREF
  int v51; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v52; // [rsp+C8h] [rbp+58h] BYREF

  v52 = a4;
  v51 = a3;
  LastError = GetLastError();
  v8 = CurrentIP();
  v9 = ConstructPartialMsgW(0x4000000u, "Kernel-mode CET: Sysprep start");
  WdsSetupLogMessageW(
    v9,
    983040,
    L"D",
    0,
    785,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"CheckAndEnableKernelShadowStacks",
    v8,
    LastError,
    0,
    0);
  if ( (unsigned int)KernelShadowStacksIsCapable() != 0 )
  {
    v13 = GetLastError();
    v14 = CurrentIP();
    v15 = ConstructPartialMsgW(0x4000000u, "Kernel-mode CET: Supported by hardware/hypervisor.");
    WdsSetupLogMessageW(
      v15,
      983040,
      L"D",
      0,
      795,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"CheckAndEnableKernelShadowStacks",
      v14,
      v13,
      0,
      0);
    v16 = *((_QWORD *)a1 + 2);
    v48 = 0;
    if ( (unsigned int)HvciGetConfigFromVBSKey(v16, &v48) != 0 )
    {
      if ( v48 != 0 )
      {
        v23 = *((_QWORD *)a1 + 2);
        v52 = 0;
        v49 = 0;
        if ( (unsigned int)KernelShadowStacksGetConfigFromVBSKey(v23, &v52, &v49) != 0 )
        {
          v27 = GetLastError();
          v28 = CurrentIP();
          v29 = ConstructPartialMsgW(
                  0x4000000u,
                  "Kernel-mode CET: Enabled %d EnabledPresent %d AuditModeEnabled %d AuditModeEnabledPresent %d Reserved %d EnabledBy %d",
                  v52 & 1,
                  (v52 & 2) != 0,
                  (v52 & 4) != 0,
                  (v52 & 8) != 0,
                  v52 >> 4,
                  v49);
          WdsSetupLogMessageW(
            v29,
            983040,
            L"D",
            0,
            836,
            L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
            L"CheckAndEnableKernelShadowStacks",
            v28,
            v27,
            0,
            0);
          if ( (v52 & 1) != 0 )
          {
            HVCISysprepTelemetryProvider::HVCIActivity::KcetAlreadyEnabled(a2);
            v30 = GetLastError();
            v31 = CurrentIP();
            v32 = ConstructPartialMsgW(0x4000000u, "Kernel-mode CET: Kernel-mode CET is already enabled -- exiting.");
            WdsSetupLogMessageW(
              v32,
              983040,
              L"D",
              0,
              842,
              L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
              L"CheckAndEnableKernelShadowStacks",
              v31,
              v30,
              0,
              0);
          }
          else if ( PerformDriverScan(a1, a2, (enum _VBS_SCAN_MODE)1) != 0 )
          {
            v52 = 1;
            if ( a3 != 0 )
              v52 = 5;
            if ( (unsigned int)VbsSetKernelShadowStacksScenarioEnableToVBSKey(*((_QWORD *)a1 + 2), &v52, 3) != 0 )
            {
              HVCISysprepTelemetryProvider::HVCIActivity::KcetEnabled<int &>(a2, &v51);
              v33 = GetLastError();
              v34 = CurrentIP();
              v35 = ConstructPartialMsgW(0x4000000u, "Kernel-mode CET: Enabling, Audit Mode: %d", a3);
              WdsSetupLogMessageW(
                v35,
                983040,
                L"D",
                0,
                867,
                L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                L"CheckAndEnableKernelShadowStacks",
                v34,
                v33,
                0,
                0);
              if ( *((_QWORD *)a1 + 1) != 0 )
              {
                v36 = OrchestrateShutdownBeforeLogon();
                v37 = GetLastError();
                v38 = CurrentIP();
                if ( v36 < 0 )
                {
                  v40 = ConstructPartialMsgW(
                          0x2000000u,
                          "Kernel-mode CET: OrchestrateShutdownBeforeLogon failed with 0x%08x",
                          v36);
                  WdsSetupLogMessageW(
                    v40,
                    983040,
                    L"D",
                    0,
                    879,
                    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                    L"CheckAndEnableKernelShadowStacks",
                    v38,
                    v37,
                    0,
                    0);
                }
                else
                {
                  v39 = ConstructPartialMsgW(0x4000000u, "Kernel-mode CET: Reboot requested");
                  WdsSetupLogMessageW(
                    v39,
                    983040,
                    L"D",
                    0,
                    875,
                    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                    L"CheckAndEnableKernelShadowStacks",
                    v38,
                    v37,
                    0,
                    0);
                }
              }
              else
              {
                v41 = GetLastError();
                v42 = CurrentIP();
                v43 = ConstructPartialMsgW(0x4000000u, "Kernel-mode CET: Running offline; reboot request is implicit");
                WdsSetupLogMessageW(
                  v43,
                  983040,
                  L"D",
                  0,
                  884,
                  L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                  L"CheckAndEnableKernelShadowStacks",
                  v42,
                  v41,
                  0,
                  0);
              }
            }
            else
            {
              v44 = GetLastError();
              v50 = v44;
              HVCISysprepTelemetryProvider::HVCIActivity::KcetEnableFailed<unsigned long &>(a2, &v50);
              v45 = GetLastError();
              v46 = CurrentIP();
              v47 = ConstructPartialMsgW(0x2000000u, "Kernel-mode CET: Could not be enabled due to error %u", v44);
              WdsSetupLogMessageW(
                v47,
                983040,
                L"D",
                0,
                891,
                L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                L"CheckAndEnableKernelShadowStacks",
                v46,
                v45,
                0,
                0);
            }
          }
        }
        else
        {
          HVCISysprepTelemetryProvider::HVCIActivity::KcetGetConfigFailed(a2);
          v24 = GetLastError();
          v25 = CurrentIP();
          v26 = ConstructPartialMsgW(0x2000000u, "Kernel-mode CET: Failed to read kernel-mode CET state -- exiting.");
          WdsSetupLogMessageW(
            v26,
            983040,
            L"D",
            0,
            825,
            L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
            L"CheckAndEnableKernelShadowStacks",
            v25,
            v24,
            0,
            0);
        }
      }
      else
      {
        HVCISysprepTelemetryProvider::HVCIActivity::KcetHvciDisabled(a2);
        v20 = GetLastError();
        v21 = CurrentIP();
        v22 = ConstructPartialMsgW(0x4000000u, "Kernel-mode CET: HVCI is disabled -- exiting.");
        WdsSetupLogMessageW(
          v22,
          983040,
          L"D",
          0,
          811,
          L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
          L"CheckAndEnableKernelShadowStacks",
          v21,
          v20,
          0,
          0);
      }
    }
    else
    {
      HVCISysprepTelemetryProvider::HVCIActivity::HvciGetConfigFailed(a2);
      v17 = GetLastError();
      v18 = CurrentIP();
      v19 = ConstructPartialMsgW(0x2000000u, "Kernel-mode CET: Failed to read HVCI state -- exiting.");
      WdsSetupLogMessageW(
        v19,
        983040,
        L"D",
        0,
        803,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"CheckAndEnableKernelShadowStacks",
        v18,
        v17,
        0,
        0);
    }
  }
  else
  {
    HVCISysprepTelemetryProvider::HVCIActivity::KcetNotCapable(a2);
    v10 = GetLastError();
    v11 = CurrentIP();
    v12 = ConstructPartialMsgW(0x3000000u, "Kernel-mode CET: Not supported by hardware/hypervisor -- exiting.");
    WdsSetupLogMessageW(
      v12,
      983040,
      L"D",
      0,
      792,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"CheckAndEnableKernelShadowStacks",
      v11,
      v10,
      0,
      0);
  }
}


// ==================== 0x180008ee4: ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ ====================
struct tagLOG_PARTIAL_MSG *ConstructPartialMsgW(__int64 a1, const char *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return ConstructPartialMsgVW(a1, a2, (__int64 *)va);
}


// ==================== 0x180008f14: ?Create@SysprepConfiguration@@QEAAKPEAU_SYSPREP_OS_OFFLINE@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall SysprepConfiguration::Create(PHKEY phkResult, struct _SYSPREP_OS_OFFLINE *a2)
{
  const unsigned __int16 *v4; // rdx
  unsigned __int64 v5; // r8
  HKEY *v6; // r15
  DWORD Key; // esi
  HKEY *v8; // r15
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r8
  DWORD ModuleFileNameW; // eax
  unsigned __int64 v12; // r8
  DWORD v13; // edi
  __int64 v14; // rbx
  struct tagLOG_PARTIAL_MSG *v15; // rax
  void **v16; // rax
  char *v17; // r9
  __int64 v18; // r8
  const wchar_t *v19; // rax
  void **v20; // rax
  void **v21; // rax
  __int64 v22; // r9
  const WCHAR *v23; // rcx
  HMODULE LibraryW; // rdi
  HMODULE v25; // r15
  DWORD v26; // ebx
  DWORD v27; // eax
  DWORD v28; // edi
  __int64 v29; // rbx
  LPCWSTR *v30; // r8
  struct tagLOG_PARTIAL_MSG *v31; // rax
  DWORD v32; // edi
  __int64 v33; // rbx
  struct tagLOG_PARTIAL_MSG *v34; // rax
  FARPROC ProcAddress; // rax
  DWORD v36; // edi
  __int64 v37; // rbx
  struct tagLOG_PARTIAL_MSG *v38; // rax
  DWORD v39; // edi
  __int64 v40; // rbx
  struct tagLOG_PARTIAL_MSG *v41; // rax
  FARPROC v42; // rax
  DWORD v43; // edi
  __int64 v44; // rbx
  struct tagLOG_PARTIAL_MSG *v45; // rax
  DWORD v46; // edi
  __int64 v47; // rbx
  struct tagLOG_PARTIAL_MSG *v48; // rax
  FARPROC v49; // rax
  DWORD v50; // edi
  __int64 v51; // rbx
  struct tagLOG_PARTIAL_MSG *v52; // rax
  DWORD v53; // edi
  __int64 v54; // rbx
  struct tagLOG_PARTIAL_MSG *v55; // rax
  FARPROC v56; // rax
  DWORD v57; // edi
  __int64 v58; // rbx
  struct tagLOG_PARTIAL_MSG *v59; // rax
  DWORD v60; // edi
  __int64 v61; // rbx
  LPCWSTR *v62; // r8
  struct tagLOG_PARTIAL_MSG *v63; // rax
  DWORD v64; // edi
  __int64 v65; // rbx
  struct tagLOG_PARTIAL_MSG *v66; // rax
  DWORD LastError; // edi
  __int64 v68; // rbx
  struct tagLOG_PARTIAL_MSG *v69; // rax
  DWORD v71; // edi
  __int64 v72; // rbx
  struct tagLOG_PARTIAL_MSG *v73; // rax
  LPCWSTR lpLibFileName[2]; // [rsp+70h] [rbp-2A8h] BYREF
  __int64 v75; // [rsp+80h] [rbp-298h]
  unsigned __int64 v76; // [rsp+88h] [rbp-290h]
  void *v77[2]; // [rsp+90h] [rbp-288h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-278h]
  unsigned __int64 v79; // [rsp+A8h] [rbp-270h]
  void *v80[3]; // [rsp+B0h] [rbp-268h] BYREF
  unsigned __int64 v81; // [rsp+C8h] [rbp-250h]
  WCHAR Filename[264]; // [rsp+D0h] [rbp-248h] BYREF

  if ( a2 != nullptr )
  {
    phkResult[6] = *((HKEY *)a2 + 6);
    phkResult[5] = *((HKEY *)a2 + 5);
    v4 = *(const unsigned __int16 **)a2;
    if ( *v4 != 0 )
    {
      v5 = -1;
      do
        ++v5;
      while ( v4[v5] != 0 );
    }
    else
    {
      v5 = 0;
    }
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(phkResult + 11),
      v4,
      v5);
  }
  else
  {
    v6 = phkResult + 1;
    Key = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System", 0, 0xF003Fu, phkResult + 1);
    if ( Key != 0 )
      return Key;
    phkResult[6] = *v6;
    Key = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software", 0, 0xF003Fu, phkResult);
    if ( Key != 0 )
      return Key;
    phkResult[5] = *phkResult;
  }
  v8 = phkResult + 3;
  Key = RegOpenKeyExW(phkResult[6], L"CurrentControlSet", 0, 0xF003Fu, phkResult + 3);
  if ( Key == 0 )
  {
    Key = RegOpenKeyExW(*v8, L"Services", 0, 0xF003Fu, phkResult + 4);
    if ( Key == 0 )
    {
      Key = RegCreateKeyExW(*v8, L"Control\\DeviceGuard", 0, nullptr, 0, 0xF003Fu, nullptr, phkResult + 2, nullptr);
      if ( Key == 0 )
      {
        if ( a2 == nullptr )
        {
          LastError = GetLastError();
          v68 = CurrentIP();
          v69 = ConstructPartialMsgW(0x4000000, "HVCI: Running online, using currently loaded vbsapi");
          WdsSetupLogMessageW(
            v69,
            983040,
            L"D",
            0,
            1005,
            L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
            L"SysprepConfiguration::Create",
            v68,
            LastError,
            0,
            0);
          phkResult[16] = (HKEY)VbsGetIssues;
          phkResult[17] = (HKEY)VbsGetIssuesForWindowsPath;
          phkResult[18] = (HKEY)VbsIsVbsRecommended;
          phkResult[19] = (HKEY)HvciIsRecommended;
          return Key;
        }
        v9 = *(const unsigned __int16 **)a2;
        if ( **(_WORD **)a2 != 0 )
        {
          v10 = -1;
          do
            ++v10;
          while ( v9[v10] != 0 );
        }
        else
        {
          v10 = 0;
        }
        try
        {
          std::wstring::assign(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(phkResult + 7),
            v9,
            v10);
          std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(phkResult + 7),
            L"\\apppatch\\drvmain.sdb");
        }
        catch ( std::bad_alloc )
        {
          goto LABEL_75;
        }
        ModuleFileNameW = GetModuleFileNameW(g_hinstDLL, Filename, 0x104u);
        if ( ModuleFileNameW == 0 || ModuleFileNameW == 260 )
        {
          Key = GetLastError();
          if ( Key != 0 )
          {
            v13 = GetLastError();
            v14 = CurrentIP();
            v15 = ConstructPartialMsgW(0x4000000, "HVCI: Could not query VbsSysPrep.dll location. Error:%u", Key);
            WdsSetupLogMessageW(
              v15,
              983040,
              L"D",
              0,
              1017,
              L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
              L"SysprepConfiguration::Create",
              v14,
              v13,
              0,
              0);
            return Key;
          }
        }
        else
        {
          Key = 0;
        }
        v76 = 7;
        v75 = 0;
        LOWORD(lpLibFileName[0]) = 0;
        v79 = 7;
        v78 = 0;
        LOWORD(v77[0]) = 0;
        if ( Filename[0] != 0 )
        {
          v12 = -1;
          do
            ++v12;
          while ( Filename[v12] != 0 );
        }
        else
        {
          v12 = 0;
        }
        try
        {
          std::wstring::assign(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v77,
            Filename,
            v12);
          if ( asc_18001A33C[0] != 0 && v78 != 0 )
          {
            v16 = v77;
            if ( v79 >= 8 )
              v16 = (void **)v77[0];
            v17 = (char *)v16 + 2 * v78 - 2;
            while ( 2 )
            {
              v18 = 1;
              v19 = L"\\";
              while ( *v19 != *(_WORD *)v17 )
              {
                ++v19;
                if ( --v18 == 0 )
                  goto LABEL_39;
              }
              if ( v19 == nullptr )
              {
LABEL_39:
                v20 = v77;
                if ( v79 >= 8 )
                  v20 = (void **)v77[0];
                if ( v17 != (char *)v20 )
                {
                  v17 -= 2;
                  continue;
                }
                goto LABEL_70;
              }
              break;
            }
            v21 = v77;
            if ( v79 >= 8 )
              v21 = (void **)v77[0];
            v22 = (v17 - (char *)v21) >> 1;
            if ( v22 != -1 )
            {
              v81 = 7;
              v80[2] = nullptr;
              LOWORD(v80[0]) = 0;
              std::wstring::assign(
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v80,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v77,
                0,
                v22 + 1);
              v76 = 7;
              v75 = 0;
              LOWORD(lpLibFileName[0]) = 0;
              std::wstring::_Assign_rv(
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpLibFileName,
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v80);
              if ( v81 >= 8 )
                operator delete(v80[0]);
              std::wstring::append(
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpLibFileName,
                L"vbsapi.dll");
              if ( v79 >= 8 )
                operator delete(v77[0]);
              v23 = (const WCHAR *)lpLibFileName;
              if ( v76 >= 8 )
                v23 = lpLibFileName[0];
              LibraryW = LoadLibraryW(v23);
              v25 = (HMODULE)phkResult[15];
              if ( v25 != nullptr )
              {
                v26 = GetLastError();
                FreeLibrary(v25);
                SetLastError(v26);
              }
              phkResult[15] = (HKEY)LibraryW;
              v27 = GetLastError();
              if ( LibraryW != nullptr )
              {
                v28 = v27;
                v29 = CurrentIP();
                v30 = lpLibFileName;
                if ( v76 >= 8 )
                  v30 = (LPCWSTR *)lpLibFileName[0];
                v31 = ConstructPartialMsgW(0x4000000, "HVCI: Successfully loaded %s", (const char *)v30);
                WdsSetupLogMessageW(
                  v31,
                  983040,
                  L"D",
                  0,
                  1050,
                  L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                  L"SysprepConfiguration::Create",
                  v29,
                  v28,
                  0,
                  0);
                v32 = GetLastError();
                v33 = CurrentIP();
                v34 = ConstructPartialMsgW(0x4000000, "HVCI: Getting proc address of VbsGetIssues.");
                WdsSetupLogMessageW(
                  v34,
                  983040,
                  L"D",
                  0,
                  1052,
                  L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                  L"SysprepConfiguration::Create",
                  v33,
                  v32,
                  0,
                  0);
                ProcAddress = GetProcAddress((HMODULE)phkResult[15], "VbsGetIssues");
                phkResult[16] = (HKEY)ProcAddress;
                if ( ProcAddress != nullptr )
                {
                  v39 = GetLastError();
                  v40 = CurrentIP();
                  v41 = ConstructPartialMsgW(0x4000000, "HVCI: Getting proc address of VbsGetIssuesForWindowsPath.");
                  WdsSetupLogMessageW(
                    v41,
                    983040,
                    L"D",
                    0,
                    1062,
                    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                    L"SysprepConfiguration::Create",
                    v40,
                    v39,
                    0,
                    0);
                  v42 = GetProcAddress((HMODULE)phkResult[15], "VbsGetIssuesForWindowsPath");
                  phkResult[17] = (HKEY)v42;
                  if ( v42 != nullptr )
                  {
                    v46 = GetLastError();
                    v47 = CurrentIP();
                    v48 = ConstructPartialMsgW(0x4000000, "HVCI: Getting proc address of VbsIsVbsRecommended.");
                    WdsSetupLogMessageW(
                      v48,
                      983040,
                      L"D",
                      0,
                      1072,
                      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                      L"SysprepConfiguration::Create",
                      v47,
                      v46,
                      0,
                      0);
                    v49 = GetProcAddress((HMODULE)phkResult[15], "VbsIsVbsRecommended");
                    phkResult[18] = (HKEY)v49;
                    if ( v49 != nullptr )
                    {
                      v53 = GetLastError();
                      v54 = CurrentIP();
                      v55 = ConstructPartialMsgW(0x4000000, "HVCI: Getting proc address of HvciIsRecommended.");
                      WdsSetupLogMessageW(
                        v55,
                        983040,
                        L"D",
                        0,
                        1082,
                        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                        L"SysprepConfiguration::Create",
                        v54,
                        v53,
                        0,
                        0);
                      v56 = GetProcAddress((HMODULE)phkResult[15], "HvciIsRecommended");
                      phkResult[19] = (HKEY)v56;
                      if ( v56 == nullptr )
                      {
                        Key = GetLastError();
                        v57 = GetLastError();
                        v58 = CurrentIP();
                        v59 = ConstructPartialMsgW(
                                0x4000000,
                                "HVCI: Failed to get proc address of HvciIsRecommended. Error:%u",
                                Key);
                        WdsSetupLogMessageW(
                          v59,
                          983040,
                          L"D",
                          0,
                          1088,
                          L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                          L"SysprepConfiguration::Create",
                          v58,
                          v57,
                          0,
                          0);
                      }
                    }
                    else
                    {
                      Key = GetLastError();
                      v50 = GetLastError();
                      v51 = CurrentIP();
                      v52 = ConstructPartialMsgW(
                              0x4000000,
                              "HVCI: Failed to get proc address of VbsIsVbsRecommended. Error:%u",
                              Key);
                      WdsSetupLogMessageW(
                        v52,
                        983040,
                        L"D",
                        0,
                        1078,
                        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                        L"SysprepConfiguration::Create",
                        v51,
                        v50,
                        0,
                        0);
                    }
                  }
                  else
                  {
                    Key = GetLastError();
                    v43 = GetLastError();
                    v44 = CurrentIP();
                    v45 = ConstructPartialMsgW(
                            0x4000000,
                            "HVCI: Failed to get proc address of VbsGetIssuesForWindowsPath. Error:%u",
                            Key);
                    WdsSetupLogMessageW(
                      v45,
                      983040,
                      L"D",
                      0,
                      1068,
                      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                      L"SysprepConfiguration::Create",
                      v44,
                      v43,
                      0,
                      0);
                  }
                }
                else
                {
                  Key = GetLastError();
                  v36 = GetLastError();
                  v37 = CurrentIP();
                  v38 = ConstructPartialMsgW(
                          0x4000000,
                          "HVCI: Failed to get proc address of VbsGetIssues. Error:%u",
                          Key);
                  WdsSetupLogMessageW(
                    v38,
                    983040,
                    L"D",
                    0,
                    1058,
                    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                    L"SysprepConfiguration::Create",
                    v37,
                    v36,
                    0,
                    0);
                }
              }
              else
              {
                Key = v27;
                v60 = GetLastError();
                v61 = CurrentIP();
                v62 = lpLibFileName;
                if ( v76 >= 8 )
                  v62 = (LPCWSTR *)lpLibFileName[0];
                v63 = ConstructPartialMsgW(0x4000000, "HVCI: Failed to load %s. Error:%u", (const char *)v62, Key);
                WdsSetupLogMessageW(
                  v63,
                  983040,
                  L"D",
                  0,
                  1047,
                  L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                  L"SysprepConfiguration::Create",
                  v61,
                  v60,
                  0,
                  0);
              }
              if ( v76 >= 8 )
                operator delete((void *)lpLibFileName[0]);
              goto LABEL_78;
            }
          }
LABEL_70:
          v64 = GetLastError();
          v65 = CurrentIP();
          v66 = ConstructPartialMsgW(0x4000000, "HVCI: Could not parse VbsSysPrep.dll path %s", (const char *)Filename);
          WdsSetupLogMessageW(
            v66,
            983040,
            L"D",
            0,
            1029,
            L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
            L"SysprepConfiguration::Create",
            v65,
            v64,
            0,
            0);
          if ( v79 >= 8 )
            operator delete(v77[0]);
          v79 = 7;
          v78 = 0;
          LOWORD(v77[0]) = 0;
          v76 = 7;
          v75 = 0;
          LOWORD(lpLibFileName[0]) = 0;
        }
        catch ( std::bad_alloc )
        {
          v71 = GetLastError();
          v72 = CurrentIP();
          v73 = ConstructPartialMsgW(0x4000000, "HVCI: Ran out of memory when building path to VbsApi.dll");
          WdsSetupLogMessageW(
            v73,
            983040,
            L"D",
            0,
            1039,
            L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
            L"SysprepConfiguration::Create",
            v72,
            v71,
            0,
            0);
          if ( v76 >= 8 )
            operator delete((void *)lpLibFileName[0]);
LABEL_75:
          Key = 8;
        }
LABEL_78:
        ;
      }
    }
  }
  return Key;
}


// ==================== 0x180009bc0: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromPointer(
        wil::details_abi::SemaphoreValue *this,
        char *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // rbx
  signed __int64 v5; // r8
  WCHAR *v6; // rcx
  unsigned __int64 v7; // rdx
  LONG v8; // edi
  WCHAR v9; // ax
  WCHAR *v10; // rax
  LONG v11; // r8d
  unsigned __int64 v12; // rsi
  LONG v13; // ebx
  wil::details *v14; // rcx
  HANDLE Semaphore; // rbx
  int LastErrorFailHr; // eax
  unsigned __int64 v17; // rdx
  unsigned int v18; // r8d
  unsigned int v19; // ebx
  __int64 v20; // rdx
  wil::details *v21; // rcx
  HANDLE v22; // rbx
  DWORD dwFlags; // [rsp+20h] [rbp-248h]
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  if ( (a3 & 3) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  v4 = a3 >> 2;
  v5 = a2 - (char *)Name;
  v6 = Name;
  v7 = 260;
  v8 = 1;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v9 = *(WCHAR *)((char *)v6 + v5);
    if ( v9 == 0 )
      break;
    *v6++ = v9;
    --v7;
  }
  while ( v7 != 0 );
  v10 = v6 - 1;
  if ( v7 != 0 )
    v10 = v6;
  *v10 = 0;
  StringCchCatW(Name, v7, L"_p0");
  v11 = 1;
  v12 = v4 >> 31;
  v13 = v4 & 0x7FFFFFFF;
  if ( v13 != 0 )
    v11 = v13;
  Semaphore = CreateSemaphoreExW(nullptr, v13, v11, Name, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      this,
      Semaphore);
LABEL_15:
    StringCchCatW(Name, v17, L"h");
    if ( (_DWORD)v12 != 0 )
      v8 = v12;
    v22 = CreateSemaphoreExW(nullptr, v12, v8, Name, 0, 0x1F0003u);
    if ( v22 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 8,
        v22);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v21);
      v19 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v20 = 141;
        goto LABEL_13;
      }
    }
    return 0;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
  v19 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_15;
  v20 = 136;
LABEL_13:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v20, v18, (const char *)(unsigned int)LastErrorFailHr, dwFlags);
  return v19;
}


// ==================== 0x180009d80: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180009d94: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(RTL_SRWLOCK *this)
{
  DWORD LastError; // ebp
  __int64 v3; // rsi
  const char *v4; // rcx
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 3) == 0 )
  {
    LastError = GetLastError();
    if ( *((_QWORD *)this + 3) != 0 )
    {
      v3 = 0;
    }
    else
    {
      if ( *((_QWORD *)this + 2) == 0 )
      {
        v4 = *((const char **)this + 1);
        v6 = nullptr;
        if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(v4, &v6) >= 0
          && *((_QWORD *)this + 2) == 0 )
        {
          *((_QWORD *)this + 2) = v6;
        }
      }
      v3 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0);
    }
    AcquireSRWLockExclusive(this + 4);
    if ( *((_QWORD *)this + 3) == 0 )
      *((_QWORD *)this + 3) = v3;
    if ( this != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(this + 4);
    SetLastError(LastError);
  }
  return *((_QWORD *)this + 3) != 0;
}


// ==================== 0x180009e74: ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::EnsureSubscribedToFeatureConfigurationChanges(wil::details *this)
{
  unsigned int v1; // ebx
  void (__fastcall *v2)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *); // rax

  v1 = dword_180022494;
  if ( dword_180022494 == 0 )
  {
    if ( wil::details::g_enabledStateManager != 0 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( qword_1800224D8 != 0 )
      {
        v1 = dword_180022494;
LABEL_5:
        ReleaseSRWLockExclusive(&SRWLock);
        return v1;
      }
      qword_1800224D8 = 0;
      v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v2(
          &qword_1800224D8,
          <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>,
          &wil::details::g_enabledStateManager);
      }
      if ( qword_1800224D8 != 0 )
      {
        v1 = 1;
        dword_180022494 = 1;
        goto LABEL_5;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    return 0;
  }
  return v1;
}


// ==================== 0x180009f50: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::EnsureTimerUnderLock(char *pv)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v1; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *v5; // rcx
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)(pv + 48);
  if ( pv[65] == 0 )
  {
    if ( *(_QWORD *)v1 == 0 )
    {
      LastError = GetLastError();
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)<lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>,
                          pv,
                          nullptr);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v1,
        ThreadpoolTimer);
      SetLastError(LastError);
    }
    v5 = *(struct _TP_TIMER **)v1;
    if ( *(_QWORD *)v1 != 0 )
    {
      pftDueTime = (struct _FILETIME)-3000000000LL;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x124F8u);
      pv[65] = 1;
    }
  }
}


// ==================== 0x18000a000: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  void *v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0xC37,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x18000a030: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  _DWORD *v6; // rdi
  int v7; // r12d
  char v8; // bl
  unsigned __int8 *v9; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  char v14; // al
  unsigned __int8 **v15; // r8
  rsize_t v16; // r9
  rsize_t v17; // rdx
  unsigned __int64 v18; // r14
  size_t v19; // rdi
  __int64 v20; // rax
  unsigned __int8 *v21; // r8
  int v22; // ecx
  unsigned __int8 *v23; // r8
  int v24; // r14d
  unsigned __int8 *v25; // r8
  bool v26; // zf
  char v28; // al
  unsigned __int8 **v29; // r8
  rsize_t v30; // r9
  __int16 v31; // r9
  unsigned __int8 **p_Source; // r8
  rsize_t v33; // r9
  unsigned __int8 *v34; // [rsp+20h] [rbp-50h]
  __int16 v35; // [rsp+28h] [rbp-48h] BYREF
  char v36; // [rsp+2Ah] [rbp-46h]
  int Source; // [rsp+2Ch] [rbp-44h] BYREF
  unsigned __int16 v38; // [rsp+30h] [rbp-40h]
  void *Destination[2]; // [rsp+38h] [rbp-38h]
  __int16 v40; // [rsp+48h] [rbp-28h] BYREF
  char v41; // [rsp+4Ah] [rbp-26h]
  int v42; // [rsp+4Ch] [rbp-24h]
  unsigned __int16 v43; // [rsp+50h] [rbp-20h]
  __m128i Buf2; // [rsp+58h] [rbp-18h]
  unsigned __int8 *v45; // [rsp+B0h] [rbp+40h] BYREF
  void *Buf1; // [rsp+C8h] [rbp+58h]

  Buf1 = a4;
  v6 = (_DWORD *)((char *)a2 + 4);
  v7 = -1;
  v35 = *((_WORD *)this + 3);
  v8 = 0;
  v36 = *((_BYTE *)this + 8);
  v9 = a3;
  Source = 0;
  v38 = 0;
  *(__m128i *)Destination = 0;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    v13 = (unsigned int)*v6;
    if ( v13 <= v12 || (_DWORD)v13 == (_DWORD)v12 )
      goto LABEL_9;
    *v6 = v12;
    v14 = *((_BYTE *)a2 + 2);
    if ( v14 == 1 )
    {
      v15 = &v45;
      LOWORD(v45) = *(_WORD *)v6;
      v16 = 2;
      v17 = 2;
    }
    else
    {
      if ( v14 != 2 )
      {
LABEL_9:
        v18 = (unsigned int)*v6;
        v19 = Size;
        v20 = *((_QWORD *)this + 2) * (unsigned int)v18;
        Buf2 = 0;
        v42 = 0;
        v43 = 0;
        v34 = &v9[v20];
        v40 = *((_WORD *)this + 3);
        v41 = *((_BYTE *)this + 8);
        while ( v18 != 0 )
        {
          v21 = *((unsigned __int8 **)this + 4);
          v45 = &v9[*((_QWORD *)this + 2) * (v18 >> 1)];
          wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v40, &v45, v21);
          if ( v19 == v43 )
            v22 = memcmp_0(Buf1, (const void *)Buf2.m128i_i64[1], v19);
          else
            v22 = v19 - v43;
          if ( v22 <= 0 )
          {
            v18 >>= 1;
          }
          else
          {
            v9 = v45;
            v18 += -1LL - (v18 >> 1);
          }
        }
        if ( v9 < v34 )
        {
          v23 = *((unsigned __int8 **)this + 4);
          v45 = v9;
          wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v35, &v45, v23);
          if ( v19 == v38 )
            v7 = memcmp_0(Buf1, Destination[1], v19);
          else
            v7 = v19 - v38;
          goto LABEL_35;
        }
        return v9;
      }
      v16 = 4;
      v15 = (unsigned __int8 **)((char *)a2 + 4);
      v17 = 4;
    }
    memcpy_s(*((void *const *)a2 + 2), v17, v15, v16);
    goto LABEL_9;
  }
  v24 = 0;
  if ( *v6 == 0 )
    return v9;
  while ( 1 )
  {
    v25 = *((unsigned __int8 **)this + 4);
    v45 = v9;
    if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v35, &v45, v25) )
      break;
    if ( Size == v38 )
      v7 = memcmp_0(Buf1, Destination[1], Size);
    else
      v7 = Size - v38;
    v26 = v7 == 0;
    if ( v7 <= 0 )
      goto LABEL_36;
    v9 = v45;
    if ( (unsigned int)++v24 >= *v6 )
      return v9;
  }
  if ( *v6 != v24 )
  {
    v28 = *((_BYTE *)a2 + 2);
    *v6 = v24;
    if ( v28 == 1 )
    {
      v29 = &v45;
      LOWORD(v45) = v24;
      v30 = 2;
LABEL_34:
      memcpy_s(*((void *const *)a2 + 2), v30, v29, v30);
      goto LABEL_35;
    }
    if ( v28 == 2 )
    {
      v30 = 4;
      v29 = (unsigned __int8 **)v6;
      goto LABEL_34;
    }
  }
LABEL_35:
  v26 = v7 == 0;
LABEL_36:
  if ( !v26 )
    return v9;
  if ( v36 != 0 )
  {
    v31 = Source + a6;
    if ( Source != Source + a6 )
    {
      Source += a6;
      if ( v36 == 1 )
      {
        LOWORD(v45) = v31;
        p_Source = &v45;
        v33 = 2;
LABEL_43:
        memcpy_s(Destination[0], v33, p_Source, v33);
        goto LABEL_45;
      }
      if ( v36 == 2 )
      {
        v33 = 4;
        p_Source = (unsigned __int8 **)&Source;
        goto LABEL_43;
      }
    }
LABEL_45:
    v8 = 1;
    goto LABEL_46;
  }
  if ( *((_BYTE *)this + 56) != 0 )
    goto LABEL_45;
LABEL_46:
  *((_BYTE *)this + 56) = v8;
  return nullptr;
}


// ==================== 0x18000a300: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  FormatMessageW(0x1A00u, ModuleHandleW, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x18000a380: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
__int64 __fastcall wil::details::ResultStatus::FromResult(unsigned int *a1, unsigned int a2)
{
  int v2; // eax
  __int64 v3; // r8

  *a1 = a2;
  v2 = wil::details::HrToNtStatus((wil::details *)a2, a2);
  *(_DWORD *)(v3 + 8) = 0;
  *(_DWORD *)(v3 + 4) = v2;
  return v3;
}


// ==================== 0x18000a3a8: ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HvciRollback@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ ====================
_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HvciRollback>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  char v3; // al
  enum wil_FeatureChangeTime v4; // eax
  unsigned int v5; // r9d
  enum wil_FeatureChangeTime v6; // ebp
  __int64 (__fastcall *v7)(__int64, _QWORD, int *); // rax
  int v8; // edx
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  char v12; // cl
  int v13; // eax
  int v14; // ebx
  signed __int32 i; // r8d
  bool v16; // zf
  signed __int32 v17; // edx
  signed __int32 v18; // eax
  int v19; // eax
  int v21; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = Feature_HvciRollback__private_cppFeatureState;
  *(_DWORD *)a2 = Feature_HvciRollback__private_cppFeatureState;
  if ( (v3 & 6) == 6 )
    return a2;
  v4 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
  v21 = 0;
  v6 = v4;
  v7 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
  v8 = 0;
  if ( g_wil_details_internalGetFeatureEnabledState != 0
    || (v7 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState,
        g_wil_details_apiGetFeatureEnabledState != 0) )
  {
    v8 = v7(18630433, 0, &v21);
  }
  v9 = 8 * (v8 & 0x80 | (4 * (v8 & 0x40 | (4 * (v8 & 3)))));
  if ( (v8 & 0xFFFFFF3F) != 0 )
  {
    v11 = 0;
    if ( (v8 & 0xFFFFFF3F) == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | 0x40;
  }
  v12 = 0;
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else if ( (v10 & 0x40) != 0 )
  {
LABEL_16:
    v13 = 1;
    goto LABEL_17;
  }
  if ( (v10 & 0x40) != 0 && v12 != 0 )
    goto LABEL_16;
  v13 = 0;
LABEL_17:
  v14 = v13 | v10;
  if ( v6 == 0 )
    v21 = 0;
  for ( i = *(_DWORD *)a2; ; i = v18 )
  {
    v16 = v21 == 0;
    v17 = i;
    *(_DWORD *)a2 = i;
    if ( !v16 && (i & 2) == 0 )
    {
      v17 = (i | 0x40000)
          ^ ((unsigned __int16)v14
           ^ (unsigned __int16)i)
          & 0x180
          ^ (v14
           ^ (i | 0x40000)
           ^ ((unsigned __int16)v14
            ^ (unsigned __int16)i)
           & 0x180)
          & 0x40
          ^ ((unsigned __int8)v14
           ^ (unsigned __int8)(i ^ (v14 ^ i) & 0x80 ^ (v14 ^ i ^ (v14 ^ i) & 0x80) & 0x40))
          & 1
          ^ ((unsigned __int16)v14
           ^ (unsigned __int16)(i
                              ^ (v14
                               ^ i)
                              & 0x180
                              ^ (v14
                               ^ i
                               ^ (v14
                                ^ i)
                               & 0x180)
                              & 0x40
                              ^ ((unsigned __int8)v14
                               ^ (unsigned __int8)(i ^ (v14 ^ i) & 0x80 ^ (v14 ^ i ^ (v14 ^ i) & 0x80) & 0x40))
                              & 1))
          & 0x800
          | 2;
      *(_DWORD *)a2 = v17;
    }
    if ( (i & 4) == 0 )
    {
      v17 = ((unsigned __int16)v17 ^ (unsigned __int16)v14) & 0x400 ^ v17 | 4;
      *(_DWORD *)a2 = v17;
    }
    v18 = _InterlockedCompareExchange((volatile signed __int32 *)&Feature_HvciRollback__private_cppFeatureState, v17, i);
    if ( i == v18 )
      break;
  }
  if ( (i & 4) == 0 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
      (wil::details *)&Feature_HvciRollback__private_cppFeatureState,
      nullptr,
      v6,
      v5);
  if ( (*(_BYTE *)a2 & 2) == 0 )
  {
    v19 = *(_DWORD *)a2 ^ (*(_DWORD *)a2 ^ v14) & 0x180;
    *(_DWORD *)a2 = v19
                  ^ (v19
                   ^ v14)
                  & 0x40
                  ^ ((unsigned __int8)v14
                   ^ (unsigned __int8)(v19 ^ (v19 ^ v14) & 0x40))
                  & 1
                  ^ ((unsigned __int16)v14
                   ^ (unsigned __int16)(v19
                                      ^ (v19
                                       ^ v14)
                                      & 0x40
                                      ^ ((unsigned __int8)v14
                                       ^ (unsigned __int8)(v19 ^ (v19 ^ v14) & 0x40))
                                      & 1))
                  & 0x800;
  }
  return a2;
}


// ==================== 0x18000a560: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::GetContextAndNotifyFailure(unsigned __int64 this, struct wil::FailureInfo *a2, char *a3)
{
  wil::details *v5; // rdi
  char v6; // bp
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v7; // rbx
  unsigned __int64 CurrentThreadId; // r9
  __int64 i; // rbx
  struct wil::details::ThreadFailureCallbackHolder *v10; // rbx
  char v11; // al
  DWORD v12; // eax
  bool v13; // dl
  wil::details_abi *v14; // rcx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax

  v5 = (wil::details *)this;
  *(_BYTE *)a2 = 0;
  v6 = 0;
  v7 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    CurrentThreadId = GetCurrentThreadId();
    this = 10 * (CurrentThreadId / 0xA);
    for ( i = *((_QWORD *)v7 + CurrentThreadId % 0xA); i != 0; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == (_DWORD)CurrentThreadId )
      {
        i += 16;
        break;
      }
    }
    if ( i != 0 && *(_QWORD *)i != 0 )
    {
      *(_BYTE *)a2 = 0;
      if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(
             v5,
             *(struct wil::details::ThreadFailureCallbackHolder **)i,
             (char *)a2,
             (unsigned __int64)a3) )
      {
        *((_QWORD *)v5 + 9) = a2;
      }
      v10 = *(struct wil::details::ThreadFailureCallbackHolder **)i;
      do
      {
        v11 = *((_BYTE *)v10 + 40);
        *((_BYTE *)v10 + 40) = 1;
        if ( v11 == 0 )
        {
          v6 |= (***((__int64 (__fastcall ****)(_QWORD, wil::details *))v10 + 1))(*((_QWORD *)v10 + 1), v5);
          *((_BYTE *)v10 + 40) = 0;
        }
        v10 = *((struct wil::details::ThreadFailureCallbackHolder **)v10 + 2);
      }
      while ( v10 != nullptr );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback != nullptr )
  {
    if ( v6 != 0 || (*((_BYTE *)v5 + 4) & 2) != 0 )
      LOBYTE(this) = 1;
    else
      this = 0;
    wil::details::g_pfnTelemetryCallback(this, v5);
  }
  v12 = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != v12 )
  {
    v14 = (wil::details_abi *)(unsigned int)_InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
    if ( (int)v14 < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = v12;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v14, v13);
      if ( ThreadLocalDataCache != nullptr )
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, v5);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}


// ==================== 0x18000a6e0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  unsigned __int64 v2; // [rsp+20h] [rbp-8h]

  if ( `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid == 0 )
  {
    wil::details::GetModuleInformation(
      (LPCWSTR)wil::details::RecordFailFast,
      nullptr,
      &`wil::details::GetCurrentModuleName'::`2'::s_szModule,
      (char *)0x40,
      v2);
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}


// ==================== 0x18000a724: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
__int64 __fastcall wil::GetFailureLogString(
        wil *this,
        unsigned __int16 *a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  const char *v7; // rsi
  const char *v8; // rax
  DWORD v9; // ebp
  unsigned __int16 *v10; // rdi
  const unsigned __int16 *v11; // r9
  __int64 v12; // rax
  const unsigned __int16 *v13; // rcx
  unsigned __int16 *v14; // rax
  wil::details *v15; // r14
  const unsigned __int16 *v16; // r9
  wil::details *v17; // rax
  const unsigned __int16 *v18; // r9
  unsigned __int16 *v19; // rax
  const unsigned __int16 *v20; // r9
  const unsigned __int16 *v21; // r9
  const unsigned __int16 *v22; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-268h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-268h]
  DWORD nSize[2]; // [rsp+28h] [rbp-260h]
  va_list *Arguments; // [rsp+30h] [rbp-258h]
  WCHAR Buffer[256]; // [rsp+50h] [rbp-238h] BYREF

  if ( a2 == nullptr )
    return 0;
  if ( this == nullptr )
    return 0;
  *(_WORD *)this = 0;
  if ( g_pfnResultLoggingCallback != nullptr && wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a3, this, a2);
    if ( *(_WORD *)this != 0 )
      return 0;
  }
  v7 = byte_18001A568;
  if ( *(_DWORD *)a3 != 0 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v8 = "ReturnHr";
      v7 = "ReturnNt";
    }
    else
    {
      if ( *(_DWORD *)a3 != 2 )
      {
        if ( *(_DWORD *)a3 == 3 )
          v7 = "FailFast";
        goto LABEL_17;
      }
      v8 = "LogHr";
      v7 = "LogNt";
    }
    if ( (*(_BYTE *)(a3 + 4) & 8) == 0 )
      v7 = v8;
    goto LABEL_17;
  }
  v7 = "Exception";
LABEL_17:
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 )
  {
    v9 = *(_DWORD *)(a3 + 12);
    if ( wil::details::g_pfnFormatNtStatusMsg != nullptr )
      wil::details::g_pfnFormatNtStatusMsg(v9, Buffer, 0x100u);
  }
  else
  {
    v9 = *(_DWORD *)(a3 + 8);
    FormatMessageW(0x1200u, nullptr, v9, 0x400u, Buffer, 0x100u, nullptr);
  }
  v10 = (unsigned __int16 *)((char *)this + 2 * (_QWORD)a2);
  v11 = *(const unsigned __int16 **)(a3 + 56);
  v12 = *(_QWORD *)(a3 + 136);
  v13 = *(const unsigned __int16 **)(a3 + 128);
  if ( v11 != nullptr )
  {
    LODWORD(lpBuffer) = *(_DWORD *)(a3 + 64);
    v14 = wil::details::LogStringPrintf(this, v10, L"%hs(%u)\\%hs!%p: ", v11, lpBuffer, v13, v12);
  }
  else
  {
    v14 = wil::details::LogStringPrintf(this, v10, L"%hs!%p: ", v13, v12);
  }
  v15 = (wil::details *)v14;
  v16 = *(const unsigned __int16 **)(a3 + 144);
  if ( v16 != nullptr )
    v15 = (wil::details *)wil::details::LogStringPrintf((wil::details *)v14, v10, L"(caller: %p) ", v16);
  LODWORD(Arguments) = v9;
  nSize[0] = GetCurrentThreadId();
  LODWORD(lpBuffera) = *(_DWORD *)(a3 + 68);
  v17 = (wil::details *)wil::details::LogStringPrintf(
                          v15,
                          v10,
                          L"%hs(%d) tid(%x) %08X %ws",
                          (const unsigned __int16 *)v7,
                          lpBuffera,
                          *(_QWORD *)nSize,
                          Arguments,
                          Buffer,
                          -2);
  if ( *(_QWORD *)(a3 + 24) != 0 || *(_QWORD *)(a3 + 72) != 0 || *(_QWORD *)(a3 + 48) != 0 )
  {
    v19 = wil::details::LogStringPrintf(v17, v10, L"    ", v18);
    v20 = *(const unsigned __int16 **)(a3 + 24);
    if ( v20 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v10, L"Msg:[%ws] ", v20);
    v21 = *(const unsigned __int16 **)(a3 + 72);
    if ( v21 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v10, L"CallContext:[%hs] ", v21);
    v22 = *(const unsigned __int16 **)(a3 + 48);
    if ( *(_QWORD *)(a3 + 40) != 0 )
    {
      wil::details::LogStringPrintf((wil::details *)v19, v10, L"[%hs(%hs)]\n", v22, *(_QWORD *)(a3 + 40));
    }
    else if ( v22 != nullptr )
    {
      wil::details::LogStringPrintf((wil::details *)v19, v10, L"[%hs]\n", v22);
    }
    else
    {
      wil::details::LogStringPrintf((wil::details *)v19, v10, L"\n", nullptr);
    }
  }
  return 0;
}


// ==================== 0x18000a9f8: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
DWORD __fastcall wil::details::GetLastErrorFail(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  DWORD result; // eax
  wil::details *v10; // [rsp+30h] [rbp-28h]

  v7 = (unsigned int)a2;
  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v10) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v7, a3, nullptr, nullptr, a6, v10);
    return 668;
  }
  return result;
}


// ==================== 0x18000aa70: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
// Hidden C++ exception states: #wind=1
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  wil::details *v2; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v2) = -2147024228;
    wil::details::ReportFailure_Hr<2>(nullptr, nullptr, 0, nullptr, nullptr, retaddr, v2);
    result = 668;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x18000aad4: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
wil::details::ThreadFailureCallbackHolder **__fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
        wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *this,
        char a2)
{
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v2; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rbx
  __int64 i; // rax
  DWORD *v8; // rax
  signed __int64 v9; // rcx
  signed __int64 v10; // rax

  v2 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  v6 = CurrentThreadId % 0xAuLL;
  for ( i = *((_QWORD *)v2 + v6); i != 0; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
      return (wil::details::ThreadFailureCallbackHolder **)(i + 16);
  }
  if ( a2 == 0 )
    return nullptr;
  v8 = (DWORD *)wil::details::ProcessHeapAlloc(0, 0x18u, v5);
  v9 = (signed __int64)v8;
  if ( v8 == nullptr )
    return nullptr;
  *v8 = CurrentThreadId;
  v8[1] = 0;
  *((_QWORD *)v8 + 1) = 0;
  *((_QWORD *)v8 + 2) = 0;
  do
  {
    v10 = *((_QWORD *)v2 + v6);
    *(_QWORD *)(v9 + 8) = v10;
  }
  while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)v2 + v6, v9, v10) );
  return (wil::details::ThreadFailureCallbackHolder **)(v9 + 16);
}


// ==================== 0x18000ab90: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
char __fastcall wil::details::GetModuleInformation(LPCWSTR lpModuleName, _DWORD *a2, unsigned int *a3, char *a4)
{
  HMODULE v6; // rcx
  __int64 v10; // rax
  CHAR *i; // rcx
  __int64 v12; // r8
  signed __int64 v13; // rcx
  char v14; // dl
  unsigned int *v15; // rcx
  HMODULE phModule; // [rsp+20h] [rbp-148h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-138h] BYREF

  v6 = nullptr;
  phModule = nullptr;
  if ( lpModuleName != nullptr )
  {
    if ( !GetModuleHandleExW(6u, lpModuleName, &phModule) )
    {
      if ( a2 != nullptr )
        *a2 = 0;
      return 0;
    }
    v6 = phModule;
  }
  if ( a2 != nullptr )
  {
    if ( lpModuleName != nullptr )
      LODWORD(lpModuleName) = (_DWORD)lpModuleName - (_DWORD)v6;
    *a2 = (_DWORD)lpModuleName;
  }
  if ( a3 != nullptr )
  {
    if ( GetModuleFileNameA(v6, Filename, 0x104u) == 0 )
      return 0;
    v10 = -1;
    do
      ++v10;
    while ( Filename[v10] != 0 );
    for ( i = &Filename[v10]; i > Filename && *(i - 1) != 92; --i )
      ;
    if ( a4 != nullptr )
    {
      if ( (unsigned __int64)a4 <= 0x7FFFFFFF )
      {
        v12 = 2147483646LL - (_QWORD)a4;
        v13 = i - (CHAR *)a3;
        do
        {
          if ( &a4[v12] == nullptr )
            break;
          v14 = *((_BYTE *)a3 + v13);
          if ( v14 == 0 )
            break;
          *(_BYTE *)a3 = v14;
          a3 = (unsigned int *)((char *)a3 + 1);
          --a4;
        }
        while ( a4 != nullptr );
        v15 = (unsigned int *)((char *)a3 - 1);
        if ( a4 != nullptr )
          v15 = a3;
        *(_BYTE *)v15 = 0;
      }
      else
      {
        *(_BYTE *)a3 = 0;
      }
    }
  }
  return 1;
}


// ==================== 0x18000acd4: GetRegDword ====================
__int64 __fastcall GetRegDword(HKEY a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v5[0] = 4;
  v6 = 0;
  if ( RegGetValueW(a1, a2, a3, 0x10u, nullptr, &v6, v5) == 0 )
    return v6;
  return v3;
}


// ==================== 0x18000ad2c: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
static bool __fastcall wil::details::ThreadFailureCallbackHolder::GetThreadContext(
        struct wil::FailureInfo *a1,
        struct wil::details::ThreadFailureCallbackHolder **a2,
        char *a3,
        unsigned __int64 a4)
{
  bool result; // al
  struct wil::details::ThreadFailureCallbackHolder *v9; // rdx
  char *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  char *v13; // rdi
  _BYTE *v14; // rdi
  _BYTE *v15; // r8
  rsize_t v16; // rcx
  rsize_t v17; // rbx

  result = false;
  *a3 = 0;
  if ( a2 != nullptr )
  {
    result = wil::details::ThreadFailureCallbackHolder::GetThreadContext(a1, a2[2], a3, a4);
    v9 = a2[4];
    if ( v9 != nullptr )
    {
      if ( *(_DWORD *)v9 == 0 )
        *(_DWORD *)v9 = _InterlockedIncrement(&wil::details::ThreadFailureCallbackHolder::s_telemetryId);
      if ( *((_DWORD *)a1 + 20) == 0 )
      {
        *((_OWORD *)a1 + 5) = *(_OWORD *)v9;
        *((_QWORD *)a1 + 12) = *((_QWORD *)v9 + 2);
      }
      v10 = &a3[a4];
      *(_OWORD *)((char *)a1 + 104) = *(_OWORD *)v9;
      *((_QWORD *)a1 + 15) = *((_QWORD *)v9 + 2);
      v11 = -1;
      v12 = -1;
      do
        ++v12;
      while ( a3[v12] != 0 );
      v13 = &a3[v12];
      if ( v10 - v13 > 2 )
      {
        *v13 = 92;
        v14 = v13 + 1;
        v15 = *((_BYTE **)v9 + 1);
        do
          ++v11;
        while ( v15[v11] != 0 );
        v16 = v10 - v14;
        v17 = v11 + 1;
        if ( v17 >= v16 )
          v17 = v16;
        memcpy_s(v14, v16, v15, v17);
        v14[v17 - 1] = 0;
      }
      return true;
    }
  }
  return result;
}


// ==================== 0x18000ae2c: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  struct wil::details_abi::ProcessLocalStorage<struct wil::details_abi::ProcessLocalData> *v1; // rbx
  __int64 v2; // rdi
  const char *v3; // rcx
  __int64 v4; // rbx
  DWORD CurrentThreadId; // r9d
  __int64 i; // rcx
  bool v7; // zf
  __int64 v8; // rcx
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = 0;
  if ( wil::details_abi::g_pProcessLocalData != nullptr )
  {
    if ( *((_QWORD *)wil::details_abi::g_pProcessLocalData + 1) == 0 )
    {
      v3 = *(const char **)wil::details_abi::g_pProcessLocalData;
      v10 = nullptr;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v3, &v10) >= 0
        && *((_QWORD *)v1 + 1) == 0 )
      {
        *((_QWORD *)v1 + 1) = v10;
      }
    }
    v4 = (*((_QWORD *)v1 + 1) + 32LL) & -(__int64)(*((_QWORD *)v1 + 1) != 0);
    if ( v4 != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      for ( i = *(_QWORD *)(v4 + 8 * (CurrentThreadId % 0xAuLL) + 8); i != 0; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v7 = i == -16;
          v8 = i + 16;
          v2 = v8;
          if ( !v7 && *(_QWORD *)(v8 + 8) == 0 )
            *(_QWORD *)(v8 + 8) = v4 + 4;
          return (wil::details_abi::ThreadLocalData *)v2;
        }
      }
    }
  }
  return (wil::details_abi::ThreadLocalData *)v2;
}


// ==================== 0x18000aef8: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  int v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v7 = 153;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
  }
  if ( v4 == 0 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 != 0 )
    {
      v14 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v14) )
      {
        v7 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v14 != 0 )
      {
        v9 = 178;
        goto LABEL_25;
      }
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 181;
        goto LABEL_25;
      }
      v10 = WaitForSingleObject(hHandle, 0);
      if ( v10 == -1 )
      {
        v7 = 184;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v10 != 0 )
      {
        v9 = 185;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        v7 = 162;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      ++PreviousCount;
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 167;
        goto LABEL_25;
      }
    }
    *a2 = PreviousCount;
    return 0;
  }
  v9 = 154;
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, v5, (const char *)0x8000FFFFLL, v11);
  return 2147549183LL;
}


// ==================== 0x18000b070: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::HrToNtStatus(wil::details *this)
{
  unsigned int v1; // edx

  v1 = (unsigned int)this;
  if ( (int)this > -2147024662 )
  {
    if ( (int)this > -2147023746 )
    {
      switch ( (_DWORD)this )
      {
        case 0x8007050C:
          return (unsigned int)-1073740757;
        case 0x8007054F:
          return (unsigned int)-1073741595;
        case 0x800705B9:
          return (unsigned int)-1073700733;
        case 0:
          return 0;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x8007047E:
          return (unsigned int)-1073741735;
        case 0x80070216:
          return (unsigned int)-1073741675;
        case 0x8007023E:
          return (unsigned int)-1073741787;
        case 0x80070246:
          return (unsigned int)-1073741471;
        case 0x80070247:
          return (unsigned int)-1073741469;
        case 0x80070272:
          return (unsigned int)-1073741197;
        default:
          break;
      }
    }
  }
  else
  {
    if ( (_DWORD)this == -2147024662 )
      return (unsigned int)-2147483643;
    if ( (int)this > -2147024809 )
    {
      switch ( (_DWORD)this )
      {
        case 0x80070070:
          return (unsigned int)-1073741697;
        case 0x8007007A:
          return (unsigned int)-1073741789;
        case 0x8007007B:
          return (unsigned int)-1073741773;
        case 0x8007007E:
          return (unsigned int)-1073741515;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x80070057:
          return (unsigned int)-1073741811;
        case 0x80004005:
          return (unsigned int)-1073741823;
        case 0x80070001:
          return (unsigned int)-1073741822;
        case 0x80070002:
          return (unsigned int)-1073741772;
        case 0x80070003:
          return (unsigned int)-1073741766;
        case 0x8007000E:
          return (unsigned int)-1073741801;
        default:
          break;
      }
    }
  }
  if ( ((unsigned int)this & 0x10000000) != 0 )
    return (unsigned int)this & 0xEFFFFFFF;
  if ( ((unsigned int)this & 0x1FFF0000) == 0x70000 )
  {
    v1 = (unsigned __int16)this;
    if ( (_WORD)this != 0 )
      return (unsigned __int16)this | 0xC0070000;
    return v1;
  }
  if ( ((unsigned int)this & 0x1FFF0000) != 0x90000 )
    return (unsigned int)-1073741595;
  if ( (int)this > 0 )
    return (unsigned __int16)this | 0xC0090000;
  return v1;
}


// ==================== 0x18000b240: ?HvciAlreadyEnabled@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXXZ ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciAlreadyEnabled(
        HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x800000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 2048;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_18001DB40, v3 + 8);
  }
}


// ==================== 0x18000b2e8: ?HvciGetConfigFailed@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXXZ ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciGetConfigFailed(
        HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x800000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 2048;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_18001DA75, v3 + 8);
  }
}


// ==================== 0x18000b390: ?HvciScanGetResultFailed@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXXZ ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::HvciScanGetResultFailed(
        HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x800000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 2048;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_18001D711, v3 + 8);
  }
}


// ==================== 0x18000b440: ?_Add_vtordisp2@?$basic_ios@DU?$char_traits@D@std@@@std@@UEAAXXZ ====================
void __fastcall std::ios::_Add_vtordisp2(std::ios *this)
{
  ;
}


// ==================== 0x18000b44c: ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z ====================
bool __fastcall wil::details::IsFeatureConfigured(
        wil::details *this,
        struct wil_FeatureState *a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5)
{
  int v5; // edi
  int v6; // esi
  volatile __int32 *v7; // rbx
  int v8; // ebp
  enum wil_FeatureChangeTime v10; // r14d
  int v11; // r9d
  bool v12; // di
  unsigned int v13; // r9d
  char v14; // dl
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v6 = (int)a2;
  v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v8 = (int)this;
  if ( a4 != 0 )
    v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (*v7 & 2) != 0 )
    return (*v7 & 1) != 0 && (unsigned int)wil_QueryFeatureState((_DWORD)this, (_DWORD)a2, a3, a4, 0, a5) != 0;
  v15 = 1;
  v10 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(this);
  v12 = (unsigned int)wil_QueryFeatureState(v8, v6, v5, v11, (__int64)&v15, a5) != 0;
  v14 = _InterlockedExchange(v7, (v15 != 0) + 6);
  if ( v15 == 0 && (v14 & 4) == 0 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges((wil::details *)v7, nullptr, v10, v13);
  return v12;
}


// ==================== 0x18000b528: ?IsFreshInstall@@YAHAEAVSysprepConfiguration@@@Z ====================
_BOOL8 __fastcall IsFreshInstall(SysprepConfiguration *a1)
{
  HKEY v2; // rcx
  _BOOL8 result; // rax
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF
  wchar_t String1[16]; // [rsp+48h] [rbp-30h] BYREF

  result = false;
  if ( (unsigned int)GetRegDword(*((HKEY *)a1 + 6), L"Setup", L"Upgrade") == 0 )
  {
    v2 = *((HKEY *)a1 + 5);
    pcbData = 32;
    if ( RegGetValueW(
           v2,
           L"Microsoft\\Windows\\CurrentVersion\\Setup\\Sysprep",
           L"SysprepMode",
           2u,
           nullptr,
           String1,
           &pcbData) != 0
      || _wcsicmp(String1, L"Upgrade") != 0 )
    {
      return true;
    }
  }
  return result;
}


// ==================== 0x18000b5e4: ?IsHvciAutoEnablementBlocked@@YAHAEAVSysprepConfiguration@@@Z ====================
__int64 __fastcall IsHvciAutoEnablementBlocked(HKEY *a1)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  DWORD v6; // edi
  __int64 v7; // rbx
  struct tagLOG_PARTIAL_MSG *v8; // rax

  if ( (unsigned int)GetRegDword(
                       HKEY_LOCAL_MACHINE,
                       L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard\\Scenarios\\HypervisorEnforcedCodeIntegrity",
                       L"BlockAutoenablement") != 0 )
  {
    LastError = GetLastError();
    v3 = CurrentIP();
    v4 = ConstructPartialMsgW(0x4000000, "HVCI: Auto-enablement block requested by online OS");
    WdsSetupLogMessageW(
      v4,
      983040,
      L"D",
      0,
      188,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"IsHvciAutoEnablementBlocked",
      v3,
      LastError,
      0,
      0);
    return 1;
  }
  if ( (unsigned int)GetRegDword(a1[2], L"Scenarios\\HypervisorEnforcedCodeIntegrity", L"BlockAutoenablement") != 0 )
  {
    v6 = GetLastError();
    v7 = CurrentIP();
    v8 = ConstructPartialMsgW(0x4000000, "HVCI: Auto-enablement block requested by offline OS");
    WdsSetupLogMessageW(
      v8,
      983040,
      L"D",
      0,
      197,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"IsHvciAutoEnablementBlocked",
      v7,
      v6,
      0,
      0);
    return 1;
  }
  return 0;
}


// ==================== 0x18000b734: ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z ====================
bool __fastcall IsWindowsVersionOrGreaterEx(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  DWORD v4; // ebx
  ULONGLONG v5; // rax
  ULONGLONG v6; // rax
  ULONGLONG v7; // rax
  ULONGLONG v8; // rax
  struct _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  v4 = a4;
  VersionInformation.dwOSVersionInfoSize = 284;
  *(_OWORD *)&VersionInformation.dwMajorVersion = 0;
  memset_0(VersionInformation.szCSDVersion, 0, sizeof(VersionInformation.szCSDVersion));
  VersionInformation.wServicePackMajor = 0u;
  VersionInformation.wServicePackMinor = 0u;
  VersionInformation.wSuiteMask = 0u;
  VersionInformation.wProductType = 0u;
  VersionInformation.wReserved = 0u;
  v5 = VerSetConditionMask(0, 2u, 3u);
  v6 = VerSetConditionMask(v5, 1u, 3u);
  v7 = VerSetConditionMask(v6, 0x20u, 3u);
  v8 = VerSetConditionMask(v7, 4u, 3u);
  VersionInformation.dwMajorVersion = 0xAu;
  VersionInformation.dwMinorVersion = 0u;
  VersionInformation.wServicePackMajor = 0;
  VersionInformation.dwBuildNumber = v4;
  return VerifyVersionInfoW(&VersionInformation, 0x27u, v8);
}


// ==================== 0x18000b830: ?KcetAlreadyEnabled@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXXZ ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::KcetAlreadyEnabled(
        HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x800000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 2048;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_18001E068, v3 + 8);
  }
}


// ==================== 0x18000b8d8: ?KcetGetConfigFailed@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXXZ ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::KcetGetConfigFailed(
        HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x800000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 2048;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_18001DC3C, v3 + 8);
  }
}


// ==================== 0x18000b980: ?KcetHvciDisabled@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXXZ ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::KcetHvciDisabled(
        HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x800000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 2048;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_18001E00C, v3 + 8);
  }
}


// ==================== 0x18000ba28: ?KcetNotCapable@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXXZ ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::KcetNotCapable(
        HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x800000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 2048;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_18001DC0E, v3 + 8);
  }
}


// ==================== 0x18000bad0: ?LockExclusive@?$ActivityBase@VHVCISysprepTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ ====================
RTL_SRWLOCK **__fastcall wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        __int64 a1,
        RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v4; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v9; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  v3 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v3 != nullptr )
  {
    v4 = v3 + 33;
    AcquireSRWLockExclusive(v4);
    p_SRWLock = &v9;
    v6 = 1;
  }
  else
  {
    v4 = nullptr;
    p_SRWLock = &SRWLock;
    v6 = 2;
  }
  *p_SRWLock = nullptr;
  *a2 = v4;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v9 != nullptr )
    ReleaseSRWLockExclusive(v9);
  return a2;
}


// ==================== 0x18000bb7c: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
void __fastcall wil::details::LogFailure(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        void *a7,
        unsigned int *a8,
        const struct wil::details::ResultStatus *a9,
        const unsigned __int16 *a10,
        wil *lpOutputString,
        unsigned __int16 *a12,
        _BYTE *a13,
        char *a14,
        unsigned __int64 a15)
{
  unsigned int v17; // edi
  int v18; // esi
  int v19; // eax
  const struct wil::details::ResultStatus *v20; // rax
  wil::details::in1diag3 *v21; // rcx
  const struct wil::FailureInfo *v22; // r9
  __int64 ModuleName; // rax
  bool v24; // zf
  wil::details *v25; // [rsp+30h] [rbp-58h]
  int v27; // [rsp+98h] [rbp+10h]

  v27 = (int)a2;
  *(_WORD *)lpOutputString = 0;
  *a13 = 0;
  v17 = *a8;
  *(_DWORD *)(a15 + 8) = *a8;
  *(_DWORD *)(a15 + 12) = a8[1];
  v18 = 0;
  switch ( (_DWORD)a7 )
  {
    case 0:
      v19 = wil::details::RecordException((wil::details *)v17, (int)a2);
      break;
    case 1:
      v19 = wil::details::RecordReturn((wil::details *)v17, (int)a2);
      break;
    case 2:
      if ( (v17 & 0x80000000) == 0 )
      {
        v17 = 0x8007029C;
        LODWORD(v25) = -2147024228;
        wil::details::ReportFailure_Hr<2>(this, a2, a3, a4, a5, a6, v25);
        *(_DWORD *)(a15 + 8) = -2147024228;
        *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
      }
      v19 = wil::details::RecordLog((wil::details *)v17, (int)a2);
      break;
    case 3:
      v19 = wil::details::RecordFailFast((wil::details *)v17, (int)a2);
      break;
    default:
      goto LABEL_12;
  }
  v18 = v19;
LABEL_12:
  *(_DWORD *)a15 = (_DWORD)a7;
  *(_DWORD *)(a15 + 4) = 0;
  if ( a8[2] == 1 )
    *(_DWORD *)(a15 + 4) = 8;
  *(_DWORD *)(a15 + 16) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v20 = a9;
  if ( a9 == nullptr || *(_WORD *)a9 == 0 )
    v20 = nullptr;
  *(_QWORD *)(a15 + 24) = v20;
  *(_DWORD *)(a15 + 32) = GetCurrentThreadId();
  *(_QWORD *)(a15 + 56) = a3;
  *(_DWORD *)(a15 + 64) = v27;
  *(_DWORD *)(a15 + 68) = v18;
  *(_QWORD *)(a15 + 40) = a5;
  *(_QWORD *)(a15 + 48) = a4;
  *(_QWORD *)(a15 + 136) = a6;
  *(_QWORD *)(a15 + 144) = this;
  *(_QWORD *)(a15 + 72) = 0;
  *(_OWORD *)(a15 + 104) = 0;
  *(_QWORD *)(a15 + 120) = 0;
  *(_OWORD *)(a15 + 80) = 0;
  *(_QWORD *)(a15 + 96) = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v21);
  else
    ModuleName = 0;
  *(_QWORD *)(a15 + 128) = ModuleName;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(a15);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(a15, a13, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(a15);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (*(_BYTE *)(a15 + 4) & 2) == 0 )
    wil::details::g_pfnOriginateCallback(a15);
  if ( *(int *)(a15 + 8) >= 0 )
  {
    if ( (_DWORD)a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v21);
    *(_DWORD *)(a15 + 8) = -2147418113;
    *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v24 = !IsDebuggerPresent())
      : (v24 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v21) == 0),
        v24)
    || (*(_BYTE *)(a15 + 4) & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v21);
}


// ==================== 0x18000be94: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
unsigned __int16 *wil::details::LogStringPrintf(
        wil::details *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  unsigned __int64 v4; // rdi
  unsigned __int16 *v6; // rbx
  size_t v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  const unsigned __int16 *Args; // [rsp+78h] [rbp+20h] BYREF

  Args = a4;
  v4 = (a2 - (char *)this) >> 1;
  v6 = (unsigned __int16 *)this;
  if ( v4 != 0 )
  {
    if ( v4 > 0x7FFFFFFF )
    {
      *(_WORD *)this = 0;
    }
    else
    {
      v7 = v4 - 1;
      v8 = _vsnwprintf((wchar_t *)this, v7, a3, (va_list)&Args);
      if ( v8 < 0 || v8 >= v7 )
        v6[v7] = 0;
    }
  }
  if ( a2 != (char *)v6 )
  {
    v9 = -1;
    do
      ++v9;
    while ( v6[v9] != 0 );
    v6 += v9;
  }
  return v6;
}


// ==================== 0x18000bf18: ?LogVBSIssues@@YAXW4VBS_COMPAT_ISSUES@@@Z ====================
// Hidden C++ exception states: #wind=8
void __fastcall LogVBSIssues(VBS_COMPAT_ISSUES a1, int a2)
{
  char **v3; // rbx
  __int64 i; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  DWORD LastError; // ebx
  __int64 v8; // rdi
  unsigned __int64 v9; // r8
  const char *v10; // rdx
  unsigned __int64 v11; // r8
  const wchar_t *v12; // r9
  struct tagLOG_PARTIAL_MSG *v13; // rax
  std::ostream *v14[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v15[4]; // [rsp+88h] [rbp-80h] BYREF
  const char **v16; // [rsp+A8h] [rbp-60h]
  const char **v17; // [rsp+B0h] [rbp-58h]
  _QWORD *v18; // [rsp+C8h] [rbp-40h]
  _QWORD v19[5]; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v20; // [rsp+F8h] [rbp-10h]
  char v21; // [rsp+100h] [rbp-8h]
  _QWORD v22[13]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v23; // [rsp+178h] [rbp+70h] BYREF
  __int64 v24; // [rsp+180h] [rbp+78h]
  __int64 v25; // [rsp+188h] [rbp+80h]
  unsigned __int64 v26; // [rsp+190h] [rbp+88h]

  v14[3] = (std::ostream *)-2LL;
  std::ostringstream::ostringstream(
    (std::basic_ostringstream<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
    a2);
  v3 = &off_180018D38;
  for ( i = 18; i != 0; --i )
  {
    if ( (a1 & *(_DWORD *)(v3 - 1)) != 0 )
    {
      std::ostream::sentry::sentry((std::ostream::sentry *)v14, (std::ostream *)v15);
      if ( (*((_BYTE *)&v15[2] + *(int *)(v15[0] + 4LL)) & 6) != 0 )
      {
        v23 = -1;
        v24 = 0;
        LODWORD(v25) = 0;
        if ( !std::uncaught_exception() )
          std::ostream::_Osfx(v14[0]);
        v6 = *(_QWORD *)((char *)v14[0] + *(int *)(*(_QWORD *)v14[0] + 4LL) + 72);
        if ( v6 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, __int64, int))(**(_QWORD **)((char *)v19
                                                                                      + *(int *)(v15[0] + 4LL))
                                                                        + 80LL))(
          *(_QWORD *)((char *)v19 + *(int *)(v15[0] + 4LL)),
          &v23,
          0,
          1,
          2);
        if ( !std::uncaught_exception() )
          std::ostream::_Osfx(v14[0]);
        v5 = *(_QWORD *)((char *)v14[0] + *(int *)(*(_QWORD *)v14[0] + 4LL) + 72);
        if ( v5 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( v23 + (int)v24 != 0 )
        std::operator<<<std::char_traits<char>>((std::ostream *)v15, ",");
      std::operator<<<std::char_traits<char>>((std::ostream *)v15, *v3);
    }
    v3 += 2;
  }
  LastError = GetLastError();
  v8 = CurrentIP();
  if ( (v21 & 2) == 0 && *(_QWORD *)v19[0] != 0 )
  {
    v9 = v20;
    if ( v20 < *(_QWORD *)v19[0] )
      v9 = *(_QWORD *)v19[0];
    v10 = *v17;
    v11 = v9 - (_QWORD)*v17;
    goto LABEL_22;
  }
  if ( (v21 & 4) == 0 && *v18 != 0 )
  {
    v10 = *v16;
    v11 = *v18 + *(int *)v19[2] - (_QWORD)*v16;
LABEL_22:
    v26 = 15;
    v25 = 0;
    LOBYTE(v23) = 0;
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v23,
      v10,
      v11);
    goto LABEL_27;
  }
  v26 = 15;
  v25 = 0;
  LOBYTE(v23) = 0;
LABEL_27:
  v12 = (const wchar_t *)&v23;
  if ( v26 >= 0x10 )
    v12 = (const wchar_t *)v23;
  v13 = ConstructPartialMsgW(0x4000000, "HVCI: VBSIssues 0x%08X (%S)", a1, v12);
  WdsSetupLogMessageW(
    v13,
    983040,
    L"D",
    0,
    566,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"LogVBSIssues",
    v8,
    LastError,
    0,
    0);
  if ( v26 >= 0x10 )
    operator delete((void *)v23);
  std::ostringstream::~ostringstream((std::basic_ostringstream<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
  v22[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)v22);
}


// ==================== 0x18000c1f0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-30h]
  char v7; // [rsp+38h] [rbp-28h]
  char v8; // [rsp+39h] [rbp-27h]
  __int16 v9; // [rsp+3Ah] [rbp-26h]
  int v10; // [rsp+3Ch] [rbp-24h]
  __int16 v11; // [rsp+40h] [rbp-20h]
  __int16 v12; // [rsp+42h] [rbp-1Eh]
  int v13; // [rsp+44h] [rbp-1Ch]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+70h] [rbp+10h] BYREF

  v5[1] = 0;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v5[0] = *((_DWORD *)this + 2);
  v6 = *((_QWORD *)this + 3);
  v7 = *(_BYTE *)this;
  v9 = wil::g_moduleFailureReportFlags;
  v11 = *((_WORD *)this + 32);
  v13 = 0;
  v14 = *((_QWORD *)this + 7);
  v15 = *((_QWORD *)this + 16);
  v16 = 0;
  ProcAddress = (FARPROC)`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers != 0 )
    goto LABEL_6;
  ProcAddress = nullptr;
  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr
    || (ModuleHandleW = GetModuleHandleW(L"kernelbase.dll"),
        `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW,
        ModuleHandleW != nullptr) )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  }
  `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
LABEL_6:
    ((void (__fastcall *)(_QWORD, _DWORD *, __int64 *))ProcAddress)(0, v5, &v16);
  *((_DWORD *)this + 4) = v16;
  switch ( BYTE4(v16) )
  {
    case 1u:
      *((_DWORD *)this + 1) |= 1u;
      break;
    case 2u:
      *((_DWORD *)this + 1) |= 2u;
      break;
    case 3u:
      *((_DWORD *)this + 1) |= 4u;
      break;
    default:
      break;
  }
}


// ==================== 0x18000c320: ?NotifyFailure@?$ActivityBase@VHVCISysprepTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z ====================
char __fastcall wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType> *this,
        const struct wil::FailureInfo *a2)
{
  const struct _tlgProvider_t *v4; // r9
  __int64 v5; // r8
  const struct _tlgProvider_t *v6; // r9
  __int64 v7; // r8
  _DWORD *v8; // rcx
  int v9; // eax
  int v11; // [rsp+B0h] [rbp-80h] BYREF
  int v12; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v13; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v14; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v15; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v16; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v20; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v22; // [rsp+100h] [rbp-30h] BYREF
  __int64 v23; // [rsp+108h] [rbp-28h] BYREF
  __int64 v24[4]; // [rsp+110h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp+10h] BYREF
  int v26; // [rsp+148h] [rbp+18h] BYREF
  int v27; // [rsp+150h] [rbp+20h] BYREF
  int v28; // [rsp+158h] [rbp+28h] BYREF

  if ( (*((_BYTE *)a2 + 4) & 2) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType> *, _QWORD))(*(_QWORD *)this + 16LL))(
           this,
           *((unsigned int *)a2 + 4)) != 0 )
    {
      v6 = HVCISysprepTelemetryProvider::Provider();
      if ( *(_DWORD *)v6 > 2u
        && (*((_QWORD *)v6 + 2) & 0x800000000000LL) != 0
        && (*((_QWORD *)v6 + 3) & 0x800000000000LL) == *((_QWORD *)v6 + 3) )
      {
        v21 = *((_QWORD *)a2 + 6);
        LODWORD(SRWLock) = *((_DWORD *)a2 + 17);
        v26 = *((_DWORD *)a2 + 4);
        v20 = *((_QWORD *)a2 + 15);
        v7 = *((_QWORD *)this + 34);
        v19 = *((_QWORD *)a2 + 14);
        v27 = *((_DWORD *)a2 + 26);
        v18 = *((_QWORD *)a2 + 12);
        v17 = *((_QWORD *)a2 + 11);
        v28 = *((_DWORD *)a2 + 20);
        v16 = *((_QWORD *)a2 + 9);
        v12 = *((_DWORD *)a2 + 8);
        v15 = *((_QWORD *)a2 + 3);
        v11 = *(_DWORD *)a2;
        v22 = *((_QWORD *)a2 + 16);
        LODWORD(v13) = *((_DWORD *)a2 + 16);
        v23 = *((_QWORD *)a2 + 7);
        LODWORD(v14) = *((_DWORD *)a2 + 2);
        v24[0] = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v6,
          &unk_18001DED4,
          (const _GUID *)(v7 + 8),
          (const _GUID *)v6,
          (const struct _tlgWrapperByVal<8> *)v24,
          (const struct _tlgWrapperByVal<4> *)&v14,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v11,
          (const struct _tlgWrapSz<unsigned short> *)&v15,
          (const struct _tlgWrapperByVal<4> *)&v12,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<unsigned short> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<unsigned short> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v21);
      }
    }
    else
    {
      v4 = HVCISysprepTelemetryProvider::Provider();
      if ( *(_DWORD *)v4 > 2u
        && (*((_QWORD *)v4 + 2) & 0xA00000000000LL) != 0
        && (*((_QWORD *)v4 + 3) & 0xA00000000000LL) == *((_QWORD *)v4 + 3) )
      {
        v5 = *((_QWORD *)this + 34);
        v14 = *((_QWORD *)a2 + 15);
        v13 = *((_QWORD *)a2 + 14);
        LODWORD(SRWLock) = *((_DWORD *)a2 + 26);
        v15 = *((_QWORD *)a2 + 12);
        v16 = *((_QWORD *)a2 + 11);
        v26 = *((_DWORD *)a2 + 20);
        v17 = *((_QWORD *)a2 + 9);
        v27 = *((_DWORD *)a2 + 8);
        v18 = *((_QWORD *)a2 + 3);
        v28 = *(_DWORD *)a2;
        v19 = *((_QWORD *)a2 + 16);
        v11 = *((_DWORD *)a2 + 16);
        v20 = *((_QWORD *)a2 + 7);
        v12 = *((_DWORD *)a2 + 2);
        v21 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v4,
          &unk_18001E348,
          (const _GUID *)(v5 + 8),
          (const _GUID *)v4,
          (const struct _tlgWrapperByVal<8> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v12,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v11,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<unsigned short> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapSz<unsigned short> *)&v15,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v13,
          (const struct _tlgWrapSz<unsigned short> *)&v14);
      }
    }
  }
  wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v8 = *((_DWORD **)this + 34);
  v9 = *((_DWORD *)a2 + 2);
  if ( v9 != v8[22] && (v9 != v8[18] || (int)v8[18] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v8 + 20), a2);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}


// ==================== 0x18000c690: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
char __fastcall wil::TraceLoggingProvider::NotifyFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // eax

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = *((_DWORD *)a2 + 4);
  if ( v2 != `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen )
    (*(void (__fastcall **)(wil::TraceLoggingProvider *, _QWORD, const struct wil::FailureInfo *))(*(_QWORD *)this + 16LL))(
      this,
      0,
      a2);
  return 1;
}


// ==================== 0x18000c6cc: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::NtStatusToHr(wil::details *this)
{
  int v1; // ebx
  __int64 result; // rax

  v1 = (int)this;
  if ( (int)this >= 0 )
    return 0;
  if ( (_DWORD)this == -1073741801 )
    return 2147942414LL;
  if ( wil::details::g_pfnRtlNtStatusToDosErrorNoTeb == nullptr )
    return v1 | 0x10000000u;
  result = wil::details::g_pfnRtlNtStatusToDosErrorNoTeb(this);
  if ( (_DWORD)result == 0 || (_DWORD)result == 317 )
    return v1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x18000c740: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::OnErrorReported(
        wil::TraceLoggingProvider *this,
        char a2,
        const struct wil::FailureInfo *a3)
{
  if ( a2 == 0 && (*((_BYTE *)a3 + 4) & 2) == 0 )
  {
    if ( *((_DWORD *)this + 5) == 1 )
    {
      wil::TraceLoggingProvider::ReportTelemetryFailure(this, a3);
    }
    else if ( *((_DWORD *)this + 5) == 2 )
    {
      wil::TraceLoggingProvider::ReportTraceLoggingFailure(this, a3);
    }
  }
}


// ==================== 0x18000c77c: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
void __fastcall wil::details_abi::SubscriptionList::OnSignaled(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(unsigned __int64); // r14
  unsigned __int64 v7; // r15
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  WORD *v9; // rax
  unsigned __int64 v10; // rcx
  __m128i v11; // xmm1

  AcquireSRWLockShared(SRWLock);
  v4 = (*(_QWORD *)&lpCriticalSection[1].LockCount - (unsigned __int64)lpCriticalSection[1].DebugInfo) >> 4;
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  v5 = 0;
  while ( v5 < v4 )
  {
    v6 = nullptr;
    v7 = 0;
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    if ( v5 < v4 )
    {
      DebugInfo = lpCriticalSection[1].DebugInfo;
      v9 = &DebugInfo->Type + 8 * v5;
      while ( 1 )
      {
        v10 = v5 + 1;
        if ( *(_QWORD *)v9 != 0 )
          break;
        ++v5;
        v9 += 8;
        if ( v10 >= v4 )
          goto LABEL_10;
      }
      v11 = *((__m128i *)&DebugInfo->Type + v5++);
      v7 = _mm_srli_si128(v11, 8).m128i_u64[0];
      v6 = (void (__fastcall *)(unsigned __int64))v11.m128i_i64[0];
    }
LABEL_10:
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v6 != nullptr )
      v6(v7);
    if ( lpCriticalSection != nullptr )
      LeaveCriticalSection(lpCriticalSection);
  }
}


// ==================== 0x18000c8a8: ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // eax

  if ( LODWORD(this->Ptr) != 0 )
  {
    v2 = this + 1;
    AcquireSRWLockExclusive(this + 1);
    v3 = *((_QWORD *)this + 8);
    v4 = *((_QWORD *)this + 9);
    while ( v3 != v4 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v3 + 8), *(_DWORD *)v3 != 0 ? -5 : -2111);
      v3 += 16;
    }
    *(this + 9) = *(this + 8);
    v5 = 1;
    if ( *((_DWORD *)this + 7) != -1 )
      v5 = *((_DWORD *)this + 7) + 1;
    *((_DWORD *)this + 7) = v5;
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
  }
}


// ==================== 0x18000c93c: ?PerformDriverScan@@YAHAEAVSysprepConfiguration@@AEAVHVCIActivity@HVCISysprepTelemetryProvider@@W4_VBS_SCAN_MODE@@@Z ====================
__int64 __fastcall PerformDriverScan(
        SysprepConfiguration *a1,
        HVCISysprepTelemetryProvider::HVCIActivity *a2,
        enum _VBS_SCAN_MODE a3)
{
  __int64 v3; // r12
  DWORD LastError; // edi
  __int64 v7; // rbx
  __int64 v8; // r13
  struct tagLOG_PARTIAL_MSG *v9; // rax
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // r14d
  DWORD v13; // edi
  __int64 v14; // rbx
  struct tagLOG_PARTIAL_MSG *v15; // rax
  DWORD v16; // edi
  unsigned __int16 *v17; // rbx
  __int64 v18; // r12
  SysprepConfiguration *v19; // r9
  struct tagLOG_PARTIAL_MSG *v20; // rax
  SysprepConfiguration *v21; // rdx
  DWORD v22; // eax
  bool v23; // cf
  DWORD v24; // esi
  DWORD v25; // edi
  __int64 v26; // rbx
  struct tagLOG_PARTIAL_MSG *v27; // rax
  DWORD v28; // ebx
  DWORD v29; // esi
  __int64 v30; // rdi
  struct tagLOG_PARTIAL_MSG *v31; // rax
  DWORD v32; // edi
  __int64 v33; // rbx
  struct tagLOG_PARTIAL_MSG *v34; // rax
  DWORD v35; // edi
  __int64 v36; // rbx
  struct tagLOG_PARTIAL_MSG *v37; // rax
  HVCISysprepTelemetryProvider::HVCIActivity *v39; // [rsp+60h] [rbp-10h] BYREF
  int v40; // [rsp+68h] [rbp-8h]
  int v41; // [rsp+6Ch] [rbp-4h]
  __int64 v42; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v43; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int16 *v44; // [rsp+C8h] [rbp+58h] BYREF

  v3 = a3;
  v42 = 0;
  v41 = 0;
  LastError = GetLastError();
  v7 = CurrentIP();
  v8 = v3;
  v9 = ConstructPartialMsgW(0x4000000, "%S: Starting driver scan", (const wchar_t *)off_180018E50[v3]);
  WdsSetupLogMessageW(
    v9,
    983040,
    L"D",
    0,
    581,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"PerformDriverScan",
    v7,
    LastError,
    0,
    0);
  v10 = 1;
  v39 = a2;
  v40 = v3;
  if ( (_DWORD)v3 == 1 )
    v11 = HvciIncompatibilityScanInitialize2(3, SysprepHvciScanCallback, &v39, &v42);
  else
    v11 = HvciIncompatibilityScanInitialize(SysprepHvciScanCallback, &v39, &v42);
  if ( v11 == 0 )
  {
    v43 = GetLastError();
    v12 = v43;
    if ( (_DWORD)v3 == 1 )
      HVCISysprepTelemetryProvider::HVCIActivity::KcetScanInitializeFailed<unsigned long &>(a2, &v43);
    else
      HVCISysprepTelemetryProvider::HVCIActivity::HvciScanInitializeFailed<unsigned long &>(a2, &v43);
    v13 = GetLastError();
    v14 = CurrentIP();
    v15 = ConstructPartialMsgW(
            0x2000000,
            "%S: Driver scan initialization failed due to error %u",
            (const wchar_t *)off_180018E50[v3],
            v12);
    WdsSetupLogMessageW(
      v15,
      983040,
      L"D",
      0,
      612,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"PerformDriverScan",
      v14,
      v13,
      0,
      0);
    goto LABEL_9;
  }
  if ( *((_QWORD *)a1 + 9) != 0 )
  {
    v16 = GetLastError();
    v17 = (unsigned __int16 *)((char *)a1 + 56);
    v18 = CurrentIP();
    v19 = *((_QWORD *)a1 + 10) < 8u ? (SysprepConfiguration *)((char *)a1 + 56) : *(SysprepConfiguration **)v17;
    v20 = ConstructPartialMsgW(0x4000000, "%S: Overriding app compat database to %ws", off_180018E50[v8], v19);
    WdsSetupLogMessageW(
      v20,
      983040,
      L"D",
      0,
      619,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"PerformDriverScan",
      v18,
      v16,
      0,
      0);
    v21 = *((_QWORD *)a1 + 10) < 8u ? (SysprepConfiguration *)((char *)a1 + 56) : *(SysprepConfiguration **)v17;
    if ( (unsigned int)HvciIncompatibilityScanOverrideDriverCompatDatabase(v42, v21) == 0 )
    {
      v22 = GetLastError();
      v23 = *((_QWORD *)a1 + 10) < 8u;
      v24 = v22;
      v43 = v22;
      if ( !v23 )
        v17 = *(unsigned __int16 **)v17;
      v44 = v17;
      HVCISysprepTelemetryProvider::HVCIActivity::HvciScanOverrideDriverCompatDatabaseFailed<unsigned long &,unsigned short const *>(
        a2,
        &v43,
        (const unsigned __int16 **)&v44);
      v25 = GetLastError();
      v26 = CurrentIP();
      v27 = ConstructPartialMsgW(
              0x2000000,
              "%S: App compat database override failed due to error %u",
              (const wchar_t *)off_180018E50[v8],
              v24);
      WdsSetupLogMessageW(
        v27,
        983040,
        L"D",
        0,
        625,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"PerformDriverScan",
        v26,
        v25,
        0,
        0);
      goto LABEL_9;
    }
  }
  HvciIncompatibilityScanOverrideServicesKey(v42, *((_QWORD *)a1 + 4));
  if ( (unsigned int)HvciIncompatibilityScanStart(v42) == 0 )
  {
    v28 = GetLastError();
    v43 = v28;
    HVCISysprepTelemetryProvider::HVCIActivity::HvciScanStartFailed<unsigned long &>(a2, &v43);
    v29 = GetLastError();
    v30 = CurrentIP();
    v31 = ConstructPartialMsgW(
            0x2000000,
            "%S: Driver scan start failed due to error %u",
            (const wchar_t *)off_180018E50[v8],
            v28);
    WdsSetupLogMessageW(
      v31,
      983040,
      L"D",
      0,
      637,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"PerformDriverScan",
      v30,
      v29,
      0,
      0);
LABEL_9:
    v10 = 0;
    goto LABEL_26;
  }
  if ( (unsigned int)HvciIncompatibilityScanGetResult(v42) == 0 )
  {
    HVCISysprepTelemetryProvider::HVCIActivity::HvciScanGetResultFailed(a2);
    v32 = GetLastError();
    v33 = CurrentIP();
    v34 = ConstructPartialMsgW(50331648, "%S: Driver scanning failed", (const wchar_t *)off_180018E50[v8]);
    WdsSetupLogMessageW(
      v34,
      983040,
      L"D",
      0,
      645,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"PerformDriverScan",
      v33,
      v32,
      0,
      0);
    goto LABEL_9;
  }
  v35 = GetLastError();
  v36 = CurrentIP();
  v37 = ConstructPartialMsgW(0x4000000, "%S: Driver scan successful", (const wchar_t *)off_180018E50[v8]);
  WdsSetupLogMessageW(
    v37,
    983040,
    L"D",
    0,
    650,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"PerformDriverScan",
    v36,
    v35,
    0,
    0);
LABEL_26:
  if ( v42 != 0 )
    HvciIncompatibilityScanFree();
  return v10;
}


// ==================== 0x18000ce8c: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
LPVOID __fastcall wil::details::ProcessHeapAlloc(DWORD dwFlags, SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rsi
  LPVOID v5; // rbx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, dwFlags, dwBytes);
  ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation;
  if ( `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation != 0
    || `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation == 0
    && ((ModuleHandleW = GetModuleHandleW(L"ntdll.dll")) == nullptr
      ? (ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation)
      : (FARPROC)(ProcAddress = GetProcAddress(ModuleHandleW, "RtlDisownModuleHeapAllocation"),
                  `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation = (__int64)ProcAddress),
        `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation = 1,
        ProcAddress != nullptr) )
  {
    ((void (__fastcall *)(HANDLE, LPVOID))ProcAddress)(ProcessHeap, v5);
  }
  return v5;
}


// ==================== 0x18000cf54: ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::ProcessShutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  struct _TP_TIMER *v2; // rax
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v4; // rdx
  struct _TP_TIMER *v5; // rbx
  PTP_TIMER pti; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(this->Ptr) = 0;
  v1 = this + 1;
  v2 = *((struct _TP_TIMER **)this + 2);
  *((_QWORD *)this + 2) = 0;
  pti = v2;
  AcquireSRWLockExclusive(this + 1);
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)this, v4);
  if ( v1 != nullptr )
    ReleaseSRWLockExclusive(v1);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pti,
    nullptr);
  v5 = pti;
  if ( pti != nullptr )
  {
    SetThreadpoolTimer(pti, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(v5, true);
    CloseThreadpoolTimer(v5);
  }
}


// ==================== 0x18000d008: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  _BYTE v2[64]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v3[64]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v4[72]; // [rsp+B0h] [rbp-48h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v2);
  if ( *((_BYTE *)this + 64) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v2,
      (wil::details_abi::FeatureStateData *)((char *)this + 8));
  if ( *((_BYTE *)this + 128) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v3,
      (wil::details_abi::FeatureStateData *)((char *)this + 72));
  if ( *((_BYTE *)this + 192) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v4,
      (wil::details_abi::FeatureStateData *)((char *)this + 136));
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v2);
}


// ==================== 0x18000d098: ?Provider@HVCISysprepTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ ====================
static const struct _tlgProvider_t *__fastcall HVCISysprepTelemetryProvider::Provider()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  WINBOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`HVCISysprepTelemetryProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4)
    && v3 != 0 )
  {
    qword_180022FD8 = 0;
    dword_180022FE4 = 0;
    v4 = &qword_180022FD0;
    qword_180022FD0 = (__int64)&wil::TraceLoggingProvider::`vftable';
    v1 = &`HVCISysprepTelemetryProvider::Instance'::`2'::wrapper;
    byte_180022FE0 = 0;
    qword_180022FE8 = (__int64)&`HVCISysprepTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_0f3d7d7f0fa3c57d3fde4641f6b5637b>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<HVCISysprepTelemetryProvider>::Completer::~Completer((wil::details::static_lazy<class HVCISysprepTelemetryProvider>::Completer *)&v1);
  }
  return (const struct _tlgProvider_t *)v4[1];
}


// ==================== 0x18000d148: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        RTL_SRWLOCK *pv,
        int a2,
        __int16 a3,
        int a4)
{
  RTL_SRWLOCK *v8; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *Ptr; // rcx
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+28h] [rbp-60h]
  int Source; // [rsp+30h] [rbp-58h] BYREF
  __int16 v15; // [rsp+34h] [rbp-54h]
  __int16 v16; // [rsp+36h] [rbp-52h]
  int v17; // [rsp+38h] [rbp-50h]

  v13 = -2;
  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(pv) == 0) )
  {
    AcquireSRWLockExclusive(pv + 5);
    v16 = 0;
    Source = a2;
    v15 = a3;
    v17 = a4;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[29], &Source, 0xCu);
    v8 = pv + 7;
    if ( LOBYTE(pv[8].Ptr) == 0 )
    {
      if ( v8->Ptr == nullptr )
      {
        LastError = GetLastError();
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)<lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>,
                            pv,
                            nullptr);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pv[7],
          ThreadpoolTimer);
        SetLastError(LastError);
      }
      Ptr = (struct _TP_TIMER *)v8->Ptr;
      if ( v8->Ptr != nullptr )
      {
        pftDueTime = (struct _FILETIME)-50000000LL;
        SetThreadpoolTimer(Ptr, &pftDueTime, 0, 0x4E2u);
        LOBYTE(pv[8].Ptr) = 1;
      }
    }
    if ( pv != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockExclusive(pv + 5);
  }
}


// ==================== 0x18000d2a0: ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z ====================
void __fastcall wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        RTL_SRWLOCK *pv,
        __int64 a2,
        struct wil_details_FeatureReportingCache *a3)
{
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *Ptr; // rcx
  _QWORD Source[4]; // [rsp+28h] [rbp-20h] BYREF
  struct _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF

  if ( LODWORD(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(pv) == 0) )
  {
    AcquireSRWLockExclusive(pv + 1);
    if ( LODWORD(pv->Ptr) != 0
      && !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v5) == 0) )
    {
      Source[0] = 18630433;
      Source[1] = a3;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[4], Source, 0x10u);
      v6 = pv + 2;
      if ( LOBYTE(pv[3].Ptr) == 0 )
      {
        if ( v6->Ptr == nullptr )
        {
          LastError = GetLastError();
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)<lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>,
                              pv,
                              nullptr);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pv[2],
            ThreadpoolTimer);
          SetLastError(LastError);
        }
        Ptr = (struct _TP_TIMER *)v6->Ptr;
        if ( v6->Ptr != nullptr )
        {
          pftDueTime = (struct _FILETIME)-3000000000LL;
          SetThreadpoolTimer(Ptr, &pftDueTime, 0, 0x124F8u);
          LOBYTE(pv[3].Ptr) = 1;
        }
      }
    }
    if ( pv != (RTL_SRWLOCK *)-8LL )
      ReleaseSRWLockExclusive(pv + 1);
  }
}


// ==================== 0x18000d410: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v5; // r8
  char *v7; // rbp
  __int16 v8; // ax
  char *v9; // rbp
  unsigned __int8 *v10; // rcx
  unsigned __int16 v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = (char *)*a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    v12 = 0;
    memcpy_s(&v12, 2u, v5, 2u);
    *((_DWORD *)this + 1) = v12;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v5 + 4;
    if ( v5 + 4 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    memcpy_s((char *)this + 4, 4u, v5, 4u);
  }
  v5 = v7;
LABEL_8:
  v8 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( v8 == 0 )
  {
    v9 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    memcpy_s((char *)this + 8, 2u, v5, 2u);
    v5 = v9;
  }
  v10 = (unsigned __int8 *)&v5[*((unsigned __int16 *)this + 4)];
  if ( v10 > a3 )
    return 0;
  *((_QWORD *)this + 3) = v5;
  *a2 = v10;
  return 1;
}


// ==================== 0x18000d510: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]

  if ( *((_BYTE *)this + 56) != 0 )
  {
    v5 = 0x418A073AA3BC1C75LL;
    v6 = 0x418A073AA3BC2475LL;
    v7 = 0x418A073AA3BC2C75LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this,
      a4);
  }
  if ( *((_BYTE *)this + 120) != 0 )
  {
    v5 = 0x418A073AA3BC3475LL;
    v6 = 0x418A073AA3BC3C75LL;
    v7 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) != 0 )
  {
    v5 = 0x418A073AA3BC4C75LL;
    v6 = 0x418A073AA3BC5475LL;
    v7 = 0x418A073AA3BC5C75LL;
    v8 = 0x418A073AA3BC6475LL;
    v9 = 0x418A073AA3BC6C75LL;
    v10 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}


// ==================== 0x18000d620: ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *a2)
{
  int *v3; // rsi
  int *v4; // rbx
  __int64 v5; // r9
  int v6; // r10d
  unsigned __int32 v7; // edx
  unsigned int v8; // ecx
  char *v9; // r8
  signed __int64 v10; // r8
  void (__fastcall *v11)(_QWORD, __int64, _QWORD, _QWORD); // rax
  _DWORD v12[2]; // [rsp+40h] [rbp-58h] BYREF
  char v13; // [rsp+48h] [rbp-50h] BYREF

  v3 = *((int **)this + 5);
  v4 = *((int **)this + 4);
  if ( (unsigned __int64)((char *)v3 - (char *)v4) >= 0x10 )
  {
    while ( v4 != v3 )
    {
      v5 = *((_QWORD *)v4 + 1);
      v6 = *v4;
      _m_prefetchw((const void *)v5);
      v7 = _InterlockedAnd((volatile signed __int32 *)v5, 0xFFC0401E);
      v8 = (v7 >> 1) & 0xF;
      if ( v8 != 0 )
      {
        _m_prefetchw((const void *)(v5 + 4));
        v8 &= ~_InterlockedOr((volatile signed __int32 *)(v5 + 4), v8);
      }
      v9 = (char *)v12;
      if ( (v8 & 1) != 0 )
      {
        v12[0] = v6;
        v12[1] = 65538;
        v9 = &v13;
      }
      if ( (v8 & 2) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65542;
        v9 += 8;
      }
      if ( (v8 & 4) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65539;
        v9 += 8;
      }
      if ( v8 >= 8 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65543;
        v9 += 8;
      }
      if ( ((v7 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x4000) != 0);
        *((_WORD *)v9 + 3) = (v7 >> 5) & 0x1FF;
        v9 += 8;
      }
      if ( ((v7 >> 15) & 0x7F) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x400000) != 0) + 1;
        *((_WORD *)v9 + 3) = (v7 >> 15) & 0x7F;
        v9 += 8;
      }
      v10 = (v9 - (char *)v12) >> 3;
      if ( v10 > 0 )
        wil::details::WilApi_RecordFeatureUsageReports(
          (wil::details *)v12,
          (struct __WIL_RTL_FEATURE_USAGE_DATA *)v10,
          v10);
      v4 += 4;
    }
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v11(0, 254, 0, 0);
    }
  }
}


// ==================== 0x18000d804: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x18000d830: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x18000d844: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
void __fastcall wil::details::FeatureStateManager::RecordFeatureUsage(
        PVOID pv,
        unsigned int a2,
        wil_details_ServiceReportingKind a3,
        unsigned int a4)
{
  __int64 v8; // rdi
  unsigned int v9; // r9d
  int v10; // eax
  __int64 v11; // rcx
  char v12; // bl

  if ( *(_BYTE *)pv == 0 || !wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)pv) )
    return;
  v8 = *((_QWORD *)pv + 3);
  if ( a3 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)pv + 3));
LABEL_17:
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v11) == 0) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)pv + 4);
      wil::details::FeatureStateManager::EnsureTimerUnderLock((char *)pv);
      if ( pv != (PVOID)-32LL )
        ReleaseSRWLockExclusive((PSRWLOCK)pv + 4);
    }
    return;
  }
  if ( (unsigned int)a3 < 0xC8 || a3 >= 256 && (unsigned int)a3 < 0x200 )
  {
    if ( (AcquireSRWLockExclusive(*((PSRWLOCK *)pv + 3)), (unsigned int)a3 <= 7)
      && (v10 = 204, _bittest(&v10, (unsigned __int8)a3))
      || (unsigned int)(a3 - 256) <= 0x7F )
    {
      wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        (wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *)(v8 + 8),
        a3,
        a2,
        v9);
      v12 = *(_BYTE *)(v8 + 64);
    }
    else
    {
      v12 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
              (wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *)(v8 + 72),
              a3,
              a2,
              a4);
    }
    if ( v8 != 0 )
      ReleaseSRWLockExclusive((PSRWLOCK)v8);
    if ( v12 != 0 )
      goto LABEL_17;
  }
}


// ==================== 0x18000d998: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x18000d9b8: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x18000d9d8: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *this,
        wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  wil_details_ServiceReportingKind v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4u, &v6, 4u, a4);
}


// ==================== 0x18000da10: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *this,
        wil_details_ServiceReportingKind a2,
        int a3)
{
  wil_details_ServiceReportingKind v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v4, 4u, &v5, 4u, 1u);
}


// ==================== 0x18000da48: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[64]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v6[64]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v7[72]; // [rsp+B0h] [rbp-48h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v5);
  AcquireSRWLockExclusive(SRWLock);
  if ( LOBYTE(SRWLock[8].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v5,
      (wil::details_abi::RawUsageIndex *)&SRWLock[1]);
  if ( LOBYTE(SRWLock[16].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v6,
      (wil::details_abi::RawUsageIndex *)&SRWLock[9]);
  if ( LOBYTE(SRWLock[24].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v7,
      (wil::details_abi::RawUsageIndex *)&SRWLock[17]);
  ReleaseSRWLockExclusive(SRWLock);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v5, v2, v3, v4);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v5);
}


// ==================== 0x18000daf4: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  unsigned __int64 v11; // r8
  void *v12; // rsi
  void *v13; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  void *v18[2]; // [rsp+30h] [rbp-48h] BYREF
  __m128i v19; // [rsp+40h] [rbp-38h]

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, Size, a4, a5, a6) )
    return true;
  v11 = Size + a5 + 32;
  if ( *((_QWORD *)this + 3) != 0 )
  {
    if ( *((_BYTE *)this + 58) != 0 )
    {
      v16 = *((_QWORD *)this + 5) - *((_QWORD *)this + 3);
      if ( v11 + *((_QWORD *)this + 4) - *((_QWORD *)this + 3) >= v16 )
      {
        v17 = 2 * v16;
        if ( v11 >= v17 )
          v17 = Size + a5 + 32;
        wil::details_abi::heap_buffer::reserve((wil::details_abi::RawUsageIndex *)((char *)this + 24), v17);
      }
    }
  }
  else
  {
    *(__m128i *)v18 = 0;
    v19 = 0;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)v18, Size + a5 + 42) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(this, v18[0], 0, v19.m128i_i64[0] - (unsigned __int64)v18[0]);
      v12 = *((void **)this + 6);
      v13 = nullptr;
      *((_QWORD *)this + 6) = v19.m128i_i64[1];
      if ( v12 != nullptr )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
      }
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v13 = (void *)v19.m128i_i64[1];
    }
    if ( v13 != nullptr )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v13);
    }
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, Size, a4, a5, a6);
}


// ==================== 0x18000dc6c: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v11; // r8
  unsigned __int8 *v12; // rdi
  char v13; // al
  char v14; // al
  size_t v15; // r12
  int v16; // ecx
  unsigned __int64 v17; // rax
  unsigned int v18; // edx
  rsize_t v19; // r9
  unsigned int *p_Source; // r8
  unsigned int v21; // esi
  unsigned int v22; // eax
  bool v23; // zf
  rsize_t v24; // r9
  unsigned int *v25; // r8
  rsize_t v26; // rdx
  unsigned __int8 *v27; // r8
  char v28; // si
  __int64 v29; // rcx
  __int64 v31; // rax
  char v32; // dl
  unsigned __int64 v33; // rdx
  __int64 v34; // rsi
  unsigned __int64 v35; // r9
  unsigned __int8 *v36; // r8
  __int16 v37; // r8
  rsize_t v38; // r9
  rsize_t v39; // rdx
  unsigned int *v40; // r8
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int16 v42; // [rsp+40h] [rbp-41h] BYREF
  char v43; // [rsp+42h] [rbp-3Fh]
  unsigned int Source; // [rsp+44h] [rbp-3Dh] BYREF
  unsigned __int16 v45; // [rsp+48h] [rbp-39h]
  void *Buf2[2]; // [rsp+50h] [rbp-31h]
  __int16 v47; // [rsp+60h] [rbp-21h] BYREF
  __int16 v48; // [rsp+64h] [rbp-1Dh] BYREF
  __int16 v49; // [rsp+68h] [rbp-19h] BYREF
  char v50; // [rsp+6Ah] [rbp-17h]
  unsigned int v51; // [rsp+6Ch] [rbp-15h]
  __int16 v52; // [rsp+70h] [rbp-11h]
  __int64 v53; // [rsp+78h] [rbp-9h]
  void *v54; // [rsp+80h] [rbp-1h]
  __int16 v55; // [rsp+88h] [rbp+7h] BYREF
  char v56; // [rsp+8Ah] [rbp+9h]
  int v57; // [rsp+8Ch] [rbp+Bh]
  __int16 v58; // [rsp+90h] [rbp+Fh]
  __m128i v59; // [rsp+98h] [rbp+17h]
  __int16 v60; // [rsp+D8h] [rbp+57h] BYREF

  v6 = *((_QWORD *)this + 3);
  if ( v6 == 0 )
    return 0;
  v11 = *((unsigned __int8 **)this + 4);
  v12 = (unsigned __int8 *)(v6 + 10);
  v42 = *((_WORD *)this + 1);
  v13 = *((_BYTE *)this + 4);
  Source = 0;
  v45 = 0;
  LOBYTE(v60) = 0;
  v43 = v13;
  InsertionPointOrIncrement = v12;
  *(__m128i *)Buf2 = 0;
  v14 = wil::details_abi::UsageIndexProperty::Read(
          (wil::details_abi::UsageIndexProperty *)&v42,
          &InsertionPointOrIncrement,
          v11);
  v15 = a5;
  while ( 1 )
  {
    v28 = v14;
    if ( v14 == 0 )
    {
      v12 = InsertionPointOrIncrement;
      goto LABEL_30;
    }
    v16 = Size == v45 ? memcmp_0(Buf1, Buf2[1], Size) : Size - v45;
    if ( v16 < 0 )
      break;
    if ( v16 == 0 )
    {
      InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                    this,
                                    (wil::details_abi::UsageIndexProperty *)&v42,
                                    InsertionPointOrIncrement,
                                    a4,
                                    v15,
                                    a6);
      v12 = InsertionPointOrIncrement;
      if ( InsertionPointOrIncrement != nullptr )
      {
        LOBYTE(v60) = 1;
        goto LABEL_38;
      }
      return 1;
    }
    v12 = InsertionPointOrIncrement;
    if ( *((_QWORD *)this + 2) != 0 )
    {
      v17 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v18 = Source;
      if ( Source > v17 && Source != (_DWORD)v17 )
      {
        v18 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
        Source = v18;
        if ( v43 == 1 )
        {
          v47 = v17;
          v19 = 2;
          p_Source = (unsigned int *)&v47;
          goto LABEL_15;
        }
        if ( v43 == 2 )
        {
          v19 = 4;
          p_Source = &Source;
LABEL_15:
          memcpy_s(Buf2[0], v19, p_Source, v19);
          v18 = Source;
        }
      }
      v12 += *((_QWORD *)this + 2) * v18;
      goto LABEL_27;
    }
    v55 = *((_WORD *)this + 3);
    v21 = 0;
    v56 = *((_BYTE *)this + 8);
    v22 = Source;
    v57 = 0;
    v58 = 0;
    v59 = 0;
    if ( Source != 0 )
    {
      do
      {
        v23 = wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v55,
                &InsertionPointOrIncrement,
                *((unsigned __int8 **)this + 4)) == 0;
        v22 = Source;
        if ( v23 )
          break;
        ++v21;
      }
      while ( v21 < Source );
      v12 = InsertionPointOrIncrement;
    }
    if ( v22 != v21 )
    {
      Source = v21;
      if ( v43 == 1 )
      {
        v48 = v21;
        v24 = 2;
        v25 = (unsigned int *)&v48;
        v26 = 2;
      }
      else
      {
        if ( v43 != 2 )
          goto LABEL_27;
        v26 = 4;
        v25 = &Source;
        v24 = 4;
      }
      memcpy_s(Buf2[0], v26, v25, v24);
    }
LABEL_27:
    v27 = *((unsigned __int8 **)this + 4);
    InsertionPointOrIncrement = v12;
    v14 = wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v42,
            &InsertionPointOrIncrement,
            v27);
  }
  InsertionPointOrIncrement = v12;
LABEL_38:
  if ( v28 == 0 )
LABEL_30:
    *((_QWORD *)this + 4) = v12;
  v29 = 0;
  if ( (_BYTE)v60 == 0 )
  {
    Source = 1;
    v45 = Size;
    Buf2[0] = nullptr;
    Buf2[1] = Buf1;
    if ( v42 != 0 )
      v29 = v42;
    else
      v29 = (unsigned __int16)Size + 2LL;
    if ( v43 == 1 )
    {
      v29 += 2;
    }
    else if ( v43 == 2 )
    {
      v29 += 4;
    }
  }
  v31 = *((unsigned __int16 *)this + 3);
  v32 = *((_BYTE *)this + 8);
  v49 = v31;
  v50 = v32;
  v51 = a6;
  v52 = v15;
  v53 = 0;
  v54 = a4;
  if ( (_WORD)v31 == 0 )
    v31 = (unsigned __int16)v15 + 2LL;
  if ( v32 == 1 )
  {
    v31 += 2;
  }
  else if ( v32 == 2 )
  {
    v31 += 4;
  }
  v33 = *((_QWORD *)this + 5);
  v34 = v31 + v29;
  v35 = *((_QWORD *)this + 4);
  if ( ((v33 - v35) & -(__int64)(v35 < v33)) >= v31 + v29 )
  {
    memmove_s(&v12[v34], v33 - v34 - (_QWORD)v12, v12, v35 - (_QWORD)v12);
    v36 = (unsigned __int8 *)(v34 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v36;
    if ( (_BYTE)v60 == 0 )
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v42,
        &InsertionPointOrIncrement,
        v36);
LABEL_61:
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v49,
        &InsertionPointOrIncrement,
        *((unsigned __int8 **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
    if ( v43 == 0 )
      goto LABEL_61;
    v37 = Source + 1;
    if ( Source == Source + 1 )
      goto LABEL_61;
    ++Source;
    if ( v43 == 1 )
    {
      v38 = 2;
      v60 = v37;
      v39 = 2;
      v40 = (unsigned int *)&v60;
    }
    else
    {
      if ( v43 != 2 )
        goto LABEL_61;
      v40 = &Source;
      v38 = 4;
      v39 = 4;
    }
    memcpy_s(Buf2[0], v39, v40, v38);
    goto LABEL_61;
  }
  return 0;
}


// ==================== 0x18000e024: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  __int64 v4; // rdi
  wil::details_abi *v5; // rsi
  wil::details_abi *v6; // r12
  unsigned __int64 v7; // r15
  unsigned int v8; // r9d
  __int16 v9; // cx
  __int64 v10; // rax
  wil::details *WnfStateData; // rbx
  unsigned int v12; // eax
  char v13; // cl
  char v14; // cl
  int v15; // ebx
  int v16; // r9d
  char v17; // bl
  int updated; // eax
  int v19; // r9d
  void *v20; // r14
  HANDLE ProcessHeap; // rax
  void *v22; // rbx
  HANDLE v23; // rax
  __int64 *v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 *v28[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v30; // [rsp+70h] [rbp-90h]
  _WORD v31[2]; // [rsp+80h] [rbp-80h] BYREF
  char v32; // [rsp+84h] [rbp-7Ch]
  __int16 v33; // [rsp+86h] [rbp-7Ah]
  char v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  __m128i v37; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-50h]
  __int16 v39; // [rsp+B8h] [rbp-48h]
  char v40; // [rsp+BAh] [rbp-46h]
  __int64 v41; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v43; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v44; // [rsp+D8h] [rbp-28h] BYREF
  char v45; // [rsp+DAh] [rbp-26h]
  int v46; // [rsp+DCh] [rbp-24h]
  unsigned __int16 v47; // [rsp+E0h] [rbp-20h]
  __m128i v48; // [rsp+E8h] [rbp-18h]
  __int64 v49; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v50; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v51[3]; // [rsp+108h] [rbp+8h] BYREF
  char v52; // [rsp+120h] [rbp+20h] BYREF
  void **v53; // [rsp+128h] [rbp+28h] BYREF
  __int128 v54; // [rsp+130h] [rbp+30h]
  _WORD *v55; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *v56; // [rsp+190h] [rbp+90h]
  _BYTE v57[4096]; // [rsp+1A0h] [rbp+A0h] BYREF

  v51[1] = -2;
  v4 = a3;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0;
  v42 = 0;
  while ( 1 )
  {
    LOBYTE(a3) = *(_BYTE *)(v4 + 8);
    v8 = *(unsigned __int16 *)(v4 + 6);
    LOBYTE(a2) = *(_BYTE *)(v4 + 4);
    v9 = *(_WORD *)(v4 + 2);
    v31[0] = *(_WORD *)v4;
    v31[1] = v9;
    v32 = (char)a2;
    v33 = v8;
    v34 = a3;
    if ( (_WORD)v8 != 0 )
    {
      v10 = v8;
      if ( (_BYTE)a3 == 1 )
      {
        v10 = v8 + 2LL;
      }
      else if ( (_BYTE)a3 == 2 )
      {
        v10 = v8 + 4LL;
      }
      v35 = v10;
    }
    else
    {
      v35 = 0;
    }
    v36 = 0;
    v37 = 0;
    lpMem = nullptr;
    v39 = 0;
    v40 = 0;
    v27 = 0;
    v26 = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v5,
                                                   (_DWORD)a2,
                                                   a3,
                                                   (unsigned int)&v27,
                                                   (__int64)v57,
                                                   (__int64)&v26);
    wil::details::NtStatusToHr(WnfStateData);
    if ( (_DWORD)WnfStateData != 0 )
    {
      v12 = 0;
      v26 = 0;
      v27 = 0;
    }
    else
    {
      v12 = v26;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v31, v57, v12, 0x1000u);
    if ( HIBYTE(v39) != 0 )
      break;
    v41 = 0;
    *(_QWORD *)&v29 = &v41;
    *((_QWORD *)&v29 + 1) = &v42;
    v30.m128i_i64[0] = (__int64)v31;
    v53 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v54 = v29;
    v55 = v31;
    v56 = (wil::details::in1diag3 *)&v53;
    v51[2] = &v52;
    v28[0] = (unsigned __int8 *)(*(_QWORD *)(v4 + 24) + 10LL);
    v13 = *(_BYTE *)(v4 + 4);
    LOWORD(v29) = *(_WORD *)(v4 + 2);
    BYTE2(v29) = v13;
    DWORD1(v29) = 0;
    WORD4(v29) = 0;
    v30 = 0;
    v14 = *(_BYTE *)(v4 + 8);
    v44 = *(_WORD *)(v4 + 6);
    v45 = v14;
    v46 = 0;
    v47 = 0;
    v48 = 0;
LABEL_19:
    while ( wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v29,
              v28,
              *(unsigned __int8 **)(v4 + 32)) != 0 )
    {
      v15 = 0;
      if ( DWORD1(v29) != 0 )
      {
        while ( wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v44,
                  v28,
                  *(unsigned __int8 **)(v4 + 32)) != 0 )
        {
          v26 = v46;
          v49 = v47;
          v50 = v48.m128i_i64[1];
          v51[0] = WORD4(v29);
          v43 = v30.m128i_i64[1];
          if ( v56 == nullptr )
            wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
          v24 = &v49;
          if ( (*(unsigned __int8 (__fastcall **)(wil::details::in1diag3 *, __int64 *, _QWORD *, __int64 *))(*(_QWORD *)v56 + 32LL))(
                 v56,
                 &v43,
                 v51,
                 &v50) == 0 )
          {
            if ( v56 != nullptr )
              (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v56 + 24LL))(v56);
            v17 = 0;
            goto LABEL_23;
          }
          if ( (unsigned int)++v15 >= DWORD1(v29) )
            goto LABEL_19;
        }
      }
    }
    if ( v56 != nullptr )
      (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v56 + 24LL))(v56);
    v17 = 1;
LABEL_23:
    if ( (_BYTE)v39 == 0 )
      goto LABEL_31;
    updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v36, v37.m128i_i32[0] - (int)v36, v16, (_DWORD)v24, v27, 1);
    if ( updated != -1073741823 )
    {
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v36, v37.m128i_i32[0] - v36, v19, v25, 0, 0);
LABEL_31:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v42 = v41;
      goto LABEL_32;
    }
    ++v7;
    v17 = 0;
LABEL_32:
    v20 = lpMem;
    lpMem = nullptr;
    if ( v20 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v20);
    }
    if ( v17 != 0 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v22 = lpMem;
  lpMem = nullptr;
  if ( v22 != nullptr )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v22);
  }
}


// ==================== 0x18000e3f0: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  DWORD LastError; // ebp
  unsigned int v8; // r8d
  const char *v9; // r9
  void *v10; // rcx
  unsigned int v11; // r8d
  const char *v12; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v14; // r8d
  const char *v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) != 0 )
  {
    --*(_DWORD *)this;
  }
  else
  {
    v2 = *((void **)this + 1);
    v3 = WaitForSingleObjectEx(v2, 0xFFFFFFFF, false);
    if ( v3 == 258 )
    {
      v2 = nullptr;
    }
    else if ( (v3 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v4, v5, v6);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
    }
    else
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 16,
        0);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 24,
        0);
      if ( v2 != nullptr )
      {
        LastError = GetLastError();
        if ( !ReleaseMutex(v2) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v8, v9);
        SetLastError(LastError);
      }
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 40));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x18000e580: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  DWORD LastError; // ebp
  unsigned int v8; // r8d
  const char *v9; // r9
  void *v10; // rcx
  unsigned int v11; // r8d
  const char *v12; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v14; // r8d
  const char *v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
  }
  else
  {
    v2 = *((void **)this + 1);
    v3 = WaitForSingleObjectEx(v2, 0xFFFFFFFF, false);
    if ( v3 == 258 )
    {
      v2 = nullptr;
    }
    else if ( (v3 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v4, v5, v6);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
    }
    else
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 16,
        0);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 24,
        0);
      if ( v2 != nullptr )
      {
        LastError = GetLastError();
        if ( !ReleaseMutex(v2) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v8, v9);
        SetLastError(LastError);
      }
      wil::details_abi::FeatureStateData::~FeatureStateData((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x18000e720: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2,
        __int64 a3,
        const _GUID *a4)
{
  __int64 v4; // rcx
  int v5; // [rsp+A8h] [rbp-9h] BYREF
  int v6; // [rsp+ACh] [rbp-5h] BYREF
  int v7; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v8; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v9; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v11; // [rsp+D0h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+D8h] [rbp+27h] BYREF
  __int64 v13; // [rsp+E0h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+E8h] [rbp+37h] BYREF
  __int64 v15; // [rsp+F0h] [rbp+3Fh] BYREF
  __int64 v16; // [rsp+F8h] [rbp+47h] BYREF
  __int64 v17; // [rsp+100h] [rbp+4Fh] BYREF
  int v18; // [rsp+118h] [rbp+67h] BYREF
  int v19; // [rsp+128h] [rbp+77h] BYREF
  int v20; // [rsp+130h] [rbp+7Fh] BYREF

  v4 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v4 > 2u
    && (*(_QWORD *)(v4 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x200000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v8 = *((_QWORD *)a2 + 15);
    v9 = *((_QWORD *)a2 + 14);
    v18 = *((_DWORD *)a2 + 26);
    v10 = *((_QWORD *)a2 + 12);
    v11 = *((_QWORD *)a2 + 11);
    v19 = *((_DWORD *)a2 + 20);
    v12 = *((_QWORD *)a2 + 9);
    v20 = *((_DWORD *)a2 + 8);
    v13 = *((_QWORD *)a2 + 3);
    v5 = *(_DWORD *)a2;
    v14 = *((_QWORD *)a2 + 16);
    v6 = *((_DWORD *)a2 + 16);
    v15 = *((_QWORD *)a2 + 7);
    v7 = *((_DWORD *)a2 + 2);
    v16 = 0x1000000;
    v17 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      (const struct _tlgProvider_t *)v4,
      &unk_18001D952,
      nullptr,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v6,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v5,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v20,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v19,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapSz<char> *)&v9,
      (const struct _tlgWrapSz<unsigned short> *)&v8);
  }
}


// ==================== 0x18000e884: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2,
        __int64 a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v4; // rcx
  int v5; // [rsp+B8h] [rbp-80h] BYREF
  int v6; // [rsp+BCh] [rbp-7Ch] BYREF
  int v7; // [rsp+C0h] [rbp-78h] BYREF
  int v8; // [rsp+C4h] [rbp-74h] BYREF
  int v9; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v10; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v11; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v12; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v14; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v15; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v16; // [rsp+100h] [rbp-38h] BYREF
  __int64 v17; // [rsp+108h] [rbp-30h] BYREF
  __int64 v18; // [rsp+110h] [rbp-28h] BYREF
  __int64 v19; // [rsp+118h] [rbp-20h] BYREF
  int v20; // [rsp+138h] [rbp+0h] BYREF
  int v21; // [rsp+148h] [rbp+10h] BYREF
  int v22; // [rsp+150h] [rbp+18h] BYREF

  v4 = *((const struct _tlgProvider_t **)this + 1);
  if ( *(_DWORD *)v4 > 2u )
  {
    v10 = *((_QWORD *)a2 + 6);
    v20 = *((_DWORD *)a2 + 17);
    v21 = *((_DWORD *)a2 + 4);
    v11 = *((_QWORD *)a2 + 15);
    v12 = *((_QWORD *)a2 + 14);
    v22 = *((_DWORD *)a2 + 26);
    v13 = *((_QWORD *)a2 + 12);
    v14 = *((_QWORD *)a2 + 11);
    v5 = *((_DWORD *)a2 + 20);
    v15 = *((_QWORD *)a2 + 9);
    v6 = *((_DWORD *)a2 + 8);
    v16 = *((_QWORD *)a2 + 3);
    v7 = *(_DWORD *)a2;
    v17 = *((_QWORD *)a2 + 16);
    v8 = *((_DWORD *)a2 + 16);
    v18 = *((_QWORD *)a2 + 7);
    v9 = *((_DWORD *)a2 + 2);
    v19 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_18001D7E5,
      nullptr,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v9,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapSz<unsigned short> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v6,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v5,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v22,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v20,
      (const struct _tlgWrapSz<char> *)&v10);
  }
}


// ==================== 0x18000e9ec: ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HvciRollback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z ====================
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HvciRollback>::ReportUsage(
        wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_HvciRollback> *this,
        struct wil_details_FeatureReportingCache *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  enum wil_details_ServiceReportingKind v6; // [rsp+28h] [rbp-40h]
  unsigned int v7; // [rsp+30h] [rbp-38h]
  int v8; // [rsp+30h] [rbp-38h]
  unsigned __int64 v9; // [rsp+38h] [rbp-30h]
  unsigned __int8 v10; // [rsp+40h] [rbp-28h]
  _QWORD v11[3]; // [rsp+50h] [rbp-18h] BYREF
  int v12; // [rsp+70h] [rbp+8h] BYREF
  __int16 v13; // [rsp+74h] [rbp+Ch]
  int v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h]

  v15 = a4;
  LOBYTE(v14) = a3;
  v5 = (unsigned __int8)a2;
  LOWORD(a3) = Feature_HvciRollback__private_cppFeatureState[0];
  if ( (Feature_HvciRollback__private_cppFeatureState[0] & 4) == 0 )
  {
    a3 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_HvciRollback>::GetCachedFeatureEnabledState(this, v11);
    v15 = a3;
  }
  LOBYTE(v9) = 2;
  v13 = 2;
  v14 = 3;
  v12 = 0;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_HvciRollback> *)((char *)this + 8),
                       a2,
                       (a3 & 0x400) != 0,
                       (a3 & 0x800) != 0,
                       4 * (v5 ^ 1) + 2,
                       v6,
                       v7,
                       v9,
                       v10) != 0
    && g_wil_details_pfnFeatureLoggingHook != nullptr )
  {
    LOBYTE(v8) = 0;
    g_wil_details_pfnFeatureLoggingHook(18630433, &v12, 0, v5, &v14, 0, v8, 1);
  }
}


// ==================== 0x18000eacc: ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        wil::details *this,
        struct wil_details_FeatureReportingCache *a2,
        int a3,
        int a4,
        unsigned int a5,
        enum wil_details_ServiceReportingKind a6,
        unsigned int a7,
        unsigned __int64 a8)
{
  __int64 v11; // rax
  __int64 v12; // rdx
  __m128i v13; // xmm1
  unsigned int v14; // esi
  __int64 v15; // r8
  void (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v17)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v18; // rdx
  void (__fastcall *v19)(__int64, __int64, _QWORD, _QWORD); // rax
  __m128i v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+58h] [rbp-40h]
  __int64 v23; // [rsp+60h] [rbp-38h] BYREF

  v11 = wil_details_FeatureReporting_RecordUsageInCache(&v23, this, a5);
  v13 = *(__m128i *)v11;
  v21 = *(__m128i *)v11;
  v22 = *(_QWORD *)(v11 + 16);
  v14 = 1;
  if ( g_wil_details_RecordSRUMFeatureUsage != nullptr && (a5 == 0 || a5 - 100 <= 0x31) )
  {
    g_wil_details_RecordSRUMFeatureUsage(18630433, a5, 1);
    v13 = v21;
  }
  if ( _mm_cvtsi128_si32(v13) != 0 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      v12,
      this);
    v13 = v21;
  }
  v15 = v13.m128i_u32[1];
  if ( v13.m128i_i32[1] != 0 )
  {
    v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v16(18630433, v13.m128i_u32[2], v13.m128i_u32[1], 0);
    }
  }
  if ( (_DWORD)v22 == 0 && wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( qword_1800224E0 == 0 )
    {
      qword_1800224E0 = 0;
      v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v17(&qword_1800224E0, <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>, -1);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( a3 != 0 )
  {
    v18 = a5;
    LODWORD(v18) = a5 | 0x80000000;
    if ( a4 == 0 )
      v18 = a5;
    v19 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v19 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v19(18630433, v18, 0, 0);
    }
  }
  if ( (_DWORD)v22 != 0 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook != nullptr )
  {
    LOBYTE(v15) = a8;
    g_wil_details_realtimeFeatureUsageHook(18630433, a5, v15);
  }
  return v14;
}


// ==================== 0x18000ecb0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x18000ecc4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x18000ecf0: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  wil::details *v5; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000ed20: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  FARPROC ProcAddress; // rax
  char v2; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress != 0 )
    return ((__int64 (__fastcall *)(wil::details *))ProcAddress)(this);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((__int64 (__fastcall *)(wil::details *))ProcAddress)(this);
  return v2;
}


// ==================== 0x18000eda0: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
__int64 __fastcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this)
{
  unsigned int v1; // edi
  FARPROC ProcAddress; // rax
  unsigned int v3; // ebx
  HMODULE ModuleHandleW; // rax

  v1 = (unsigned int)this;
  ProcAddress = (FARPROC)`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  v3 = 0;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb != 0 )
    return ((unsigned int (__fastcall *)(_QWORD))ProcAddress)(v1);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlNtStatusToDosErrorNoTeb");
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((unsigned int (__fastcall *)(_QWORD))ProcAddress)(v1);
  return v3;
}


// ==================== 0x18000ee2c: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  _WORD *v10; // rcx
  char v11; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned __int64)a4 < 0xA )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, a2, a3, a4);
  v8 = *((void **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v8 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = &a2[a3];
  *((_QWORD *)this + 5) = &a4[(_QWORD)a2];
  *((_BYTE *)this + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_14;
  v10 = a2 + 2;
  if ( *(_WORD *)a2 != 0 || (v11 = 0, *v10 > *(_WORD *)this) )
    v11 = 1;
  *((_BYTE *)this + 57) = v11;
  if ( *(_WORD *)a2 != 0
    || *v10 != *(_WORD *)this
    || *((_WORD *)a2 + 2) != *((_WORD *)this + 1)
    || a2[8] != *((_BYTE *)this + 4)
    || *((_WORD *)a2 + 3) != *((_WORD *)this + 3)
    || a2[9] != *((_BYTE *)this + 8) )
  {
LABEL_14:
    *(_WORD *)a2 = 0;
    *((_WORD *)a2 + 1) = *(_WORD *)this;
    *((_WORD *)a2 + 2) = *((_WORD *)this + 1);
    a2[8] = *((_BYTE *)this + 4);
    *((_WORD *)a2 + 3) = *((_WORD *)this + 3);
    a2[9] = *((_BYTE *)this + 8);
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3) + 10LL;
  }
}


// ==================== 0x18000ef54: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rbp
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rbp
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rbp
  __int64 v33; // rdi
  __int64 v34; // rdi
  void **v35; // r14
  volatile signed __int32 *v36; // rcx
  unsigned __int64 v37; // rdi
  void *v38; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v40; // rcx
  wil::details *v41; // rbx
  wil::details *v42; // rax
  wil::details *v43; // rax
  wil::details *v44; // rax
  wil::details *v45; // rax
  wil::details *v46; // rax
  wil::details *v47; // rax
  wil::details *v48; // rax
  wil::details *v49; // rax
  wil::details *v50; // rax
  wil::details *v51; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  v4 = 2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v5 = *((_QWORD *)a2 + 3);
  if ( v5 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_WORD *)(v5 + 2 * v7) != 0 );
    v6 = 2 * v7 + 2;
  }
  else
  {
    v6 = 2;
  }
  v8 = *((_QWORD *)a2 + 5);
  if ( v8 != 0 )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(_BYTE *)(v8 + v10) != 0 );
    v9 = v10 + 1;
  }
  else
  {
    v9 = 1;
  }
  v11 = *((_QWORD *)a2 + 6);
  if ( v11 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(_BYTE *)(v11 + v13) != 0 );
    v12 = v13 + 1;
  }
  else
  {
    v12 = 1;
  }
  v14 = *((_QWORD *)a2 + 7);
  if ( v14 != 0 )
  {
    v16 = -1;
    do
      ++v16;
    while ( *(_BYTE *)(v14 + v16) != 0 );
    v15 = v16 + 1;
  }
  else
  {
    v15 = 1;
  }
  v17 = *((_QWORD *)a2 + 9);
  if ( v17 != 0 )
  {
    v19 = -1;
    do
      ++v19;
    while ( *(_BYTE *)(v17 + v19) != 0 );
    v18 = v19 + 1;
  }
  else
  {
    v18 = 1;
  }
  v20 = *((_QWORD *)a2 + 16);
  if ( v20 != 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( *(_BYTE *)(v20 + v22) != 0 );
    v21 = v22 + 1;
  }
  else
  {
    v21 = 1;
  }
  v23 = *((_QWORD *)a2 + 14);
  if ( v23 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(v23 + v25) != 0 );
    v24 = v25 + 1;
  }
  else
  {
    v24 = 1;
  }
  v26 = *((_QWORD *)a2 + 15);
  if ( v26 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_WORD *)(v26 + 2 * v28) != 0 );
    v27 = 2 * v28 + 2;
  }
  else
  {
    v27 = 2;
  }
  v29 = *((_QWORD *)a2 + 11);
  if ( v29 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( *(_BYTE *)(v31 + v29) != 0 );
    v30 = v31 + 1;
  }
  else
  {
    v30 = 1;
  }
  v32 = *((_QWORD *)a2 + 12);
  if ( v32 != 0 )
  {
    v33 = -1;
    do
      ++v33;
    while ( *(_WORD *)(v32 + 2 * v33) != 0 );
    v4 = 2 * v33 + 2;
  }
  v34 = v27 + v30 + v4;
  v35 = (void **)((char *)this + 152);
  v36 = *((volatile signed __int32 **)this + 19);
  v37 = v6 + v9 + v12 + v15 + v18 + v21 + v24 + v34;
  if ( v36 != nullptr )
  {
    if ( *v36 == 1 && *((_QWORD *)this + 20) >= v37 )
      goto LABEL_57;
    if ( _InterlockedExchangeAdd(v36, 0xFFFFFFFF) == 1 )
    {
      v38 = *v35;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v38);
    }
    *v35 = nullptr;
    *((_QWORD *)this + 20) = 0;
  }
  wil::details::shared_buffer::create((wil::StoredFailureInfo *)((char *)this + 152), v37);
LABEL_57:
  v40 = (wil::details *)(((unsigned __int64)*v35 + 4) & -(__int64)(*v35 != nullptr));
  if ( v40 != nullptr )
  {
    v41 = (wil::details *)((char *)v40 + *((_QWORD *)this + 20));
    v42 = wil::details::WriteResultString<unsigned short const *>(
            v40,
            v41,
            *((unsigned __int8 **)a2 + 3),
            (unsigned __int16 *)this + 12);
    v43 = wil::details::WriteResultString<char const *>(v42, v41, *((unsigned __int8 **)a2 + 5), (char *)this + 40);
    v44 = wil::details::WriteResultString<char const *>(v43, v41, *((unsigned __int8 **)a2 + 6), (char *)this + 48);
    v45 = wil::details::WriteResultString<char const *>(v44, v41, *((unsigned __int8 **)a2 + 7), (char *)this + 56);
    v46 = wil::details::WriteResultString<char const *>(v45, v41, *((unsigned __int8 **)a2 + 9), (char *)this + 72);
    v47 = wil::details::WriteResultString<char const *>(v46, v41, *((unsigned __int8 **)a2 + 16), (char *)this + 128);
    v48 = wil::details::WriteResultString<char const *>(v47, v41, *((unsigned __int8 **)a2 + 14), (char *)this + 112);
    v49 = wil::details::WriteResultString<unsigned short const *>(
            v48,
            v41,
            *((unsigned __int8 **)a2 + 15),
            (unsigned __int16 *)this + 60);
    v50 = wil::details::WriteResultString<char const *>(v49, v41, *((unsigned __int8 **)a2 + 11), (char *)this + 88);
    v51 = wil::details::WriteResultString<unsigned short const *>(
            v50,
            v41,
            *((unsigned __int8 **)a2 + 12),
            (unsigned __int16 *)this + 48);
    memset_0(v51, 0, v41 - v51);
  }
}


// ==================== 0x18000f2ac: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _WORD *v5; // rax
  _WORD *v6; // rcx
  _DWORD *v7; // r9
  _DWORD *v8; // rcx
  _DWORD *v9; // rdx
  __int64 v10; // r8
  unsigned __int16 v11; // dx
  _DWORD *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned __int8 **v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // rbp
  LPVOID v23; // r15
  void *v24; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v26; // rcx
  wil::details *v27; // rbx
  wil::details *v28; // rax
  wil::details *v29; // rax
  wil::details *v30; // rax

  v2 = *((_DWORD *)this + 4);
  if ( *((_QWORD *)this + 3) == 0 && v2 != 0 )
  {
    v5 = wil::details::ProcessHeapAlloc(8u, 0x190u);
    *((_QWORD *)this + 3) = v5;
    if ( v5 != nullptr )
    {
      *((_DWORD *)this + 8) = 5;
      v6 = v5 + 200;
      while ( v5 != v6 )
      {
        *v5 = 80;
        v5 += 40;
      }
    }
  }
  v7 = *((_DWORD **)this + 3);
  if ( v7 == nullptr )
    return;
  if ( v2 == 0 || (v8 = &v7[20 * *((unsigned __int16 *)this + 16)], v7 == v8) )
  {
LABEL_14:
    v10 = 1;
    v11 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
    *((_WORD *)this + 17) = v11;
    v12 = &v7[20 * v11];
    v13 = -1;
    v12[1] = _InterlockedIncrement(*((volatile signed __int32 **)this + 1));
    v12[2] = *((_DWORD *)a2 + 2);
    *((_QWORD *)v12 + 2) = 0;
    *((_WORD *)v12 + 12) = *((_WORD *)a2 + 32);
    *((_BYTE *)v12 + 26) = *(_BYTE *)a2;
    *((_QWORD *)v12 + 4) = 0;
    *((_QWORD *)v12 + 5) = *((_QWORD *)a2 + 17);
    *((_QWORD *)v12 + 6) = *((_QWORD *)a2 + 18);
    *((_QWORD *)v12 + 7) = 0;
    v14 = *((_QWORD *)a2 + 7);
    if ( v14 != 0 )
    {
      v16 = -1;
      do
        ++v16;
      while ( *(_BYTE *)(v14 + v16) != 0 );
      v15 = v16 + 1;
    }
    else
    {
      v15 = 1;
    }
    v17 = *((_QWORD *)a2 + 16);
    if ( v17 != 0 )
    {
      v18 = -1;
      do
        ++v18;
      while ( *(_BYTE *)(v17 + v18) != 0 );
      v10 = v18 + 1;
    }
    v19 = (unsigned __int8 **)((char *)a2 + 24);
    v20 = *((_QWORD *)a2 + 3);
    if ( v20 != 0 )
    {
      do
        ++v13;
      while ( *(_WORD *)(v20 + 2 * v13) != 0 );
      v21 = 2 * v13 + 2;
    }
    else
    {
      v21 = 2;
    }
    v22 = v15 + v21 + v10;
    if ( *((_QWORD *)v12 + 8) != 0 )
    {
      if ( *((_QWORD *)v12 + 9) >= v22 )
      {
LABEL_32:
        v26 = *((wil::details **)v12 + 8);
        if ( v26 != nullptr )
        {
          v27 = (wil::details *)((char *)v26 + *((_QWORD *)v12 + 9));
          v28 = wil::details::WriteResultString<char const *>(v26, v27, *((unsigned __int8 **)a2 + 7), (char *)v12 + 16);
          v29 = wil::details::WriteResultString<char const *>(
                  v28,
                  v27,
                  *((unsigned __int8 **)a2 + 16),
                  (char *)v12 + 32);
          v30 = wil::details::WriteResultString<unsigned short const *>(v29, v27, *v19, (unsigned __int16 *)v12 + 28);
          memset_0(v30, 0, v27 - v30);
        }
        return;
      }
      v19 = (unsigned __int8 **)((char *)a2 + 24);
    }
    v23 = wil::details::ProcessHeapAlloc(8u, v15 + v21 + v10);
    if ( v23 != nullptr )
    {
      v24 = *((void **)v12 + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v24);
      *((_QWORD *)v12 + 8) = v23;
      *((_QWORD *)v12 + 9) = v22;
    }
    goto LABEL_32;
  }
  v9 = v7 + 2;
  while ( *(v9 - 1) <= *((_DWORD *)this + 4) || *v9 != *((_DWORD *)a2 + 2) )
  {
    v9 += 20;
    if ( v9 - 2 == v8 )
      goto LABEL_14;
  }
}


// ==================== 0x18000f508: ?ShouldEnableHvci@@YAHAEAVSysprepConfiguration@@VHVCIActivity@HVCISysprepTelemetryProvider@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ShouldEnableHvci(SysprepConfiguration *a1, HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  unsigned int v4; // esi
  DWORD v5; // edi
  __int64 v6; // rbx
  struct tagLOG_PARTIAL_MSG *v7; // rax
  DWORD LastError; // edi
  __int64 v10; // rbx
  struct tagLOG_PARTIAL_MSG *v11; // rax
  DWORD v12; // edi
  __int64 v13; // rbx
  struct tagLOG_PARTIAL_MSG *v14; // rax
  DWORD v15; // edi
  __int64 v16; // rbx
  struct tagLOG_PARTIAL_MSG *v17; // rax
  enum VBS_SCENARIO v18; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  enum VBS_SCENARIO v21[2]; // [rsp+70h] [rbp-10h] BYREF

  v20 = -2;
  *(_QWORD *)v21 = this;
  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HvciRollback>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_HvciRollback> *)&`wil::Feature<__WilFeatureTraits_Feature_HvciRollback>::GetImpl'::`2'::impl) )
  {
    v21[0] = 0;
    if ( (unsigned int)IsHvciAutoEnablementBlocked((HKEY *)a1) != 0 )
    {
      v18 = 1;
      v19 = 1;
      HVCISysprepTelemetryProvider::HVCIActivity::AutoEnablementIsBlocked<enum VBS_SCENARIO,int,int>(
        this,
        v21,
        &v19,
        (int *)&v18);
      LastError = GetLastError();
      v10 = CurrentIP();
      v11 = ConstructPartialMsgW(0x4000000, "HVCI: Auto-enablement block request is honored");
      WdsSetupLogMessageW(
        v11,
        983040,
        L"D",
        0,
        289,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"ShouldEnableHvci",
        v10,
        LastError,
        0,
        0);
    }
    else
    {
      v19 = 0;
      v18 = 0;
      HVCISysprepTelemetryProvider::HVCIActivity::AutoEnablementIsBlocked<enum VBS_SCENARIO,int,int>(
        this,
        &v18,
        &v19,
        (int *)v21);
      if ( IsFreshInstall(a1) )
      {
        v12 = GetLastError();
        v13 = CurrentIP();
        v14 = ConstructPartialMsgW(0x4000000, "HVCI: Enable on fresh install");
        WdsSetupLogMessageW(
          v14,
          983040,
          L"D",
          0,
          299,
          L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
          L"ShouldEnableHvci",
          v13,
          v12,
          0,
          0);
        v4 = 1;
      }
      else
      {
        v15 = GetLastError();
        v16 = CurrentIP();
        v17 = ConstructPartialMsgW(0x4000000, "HVCI: Upgrade but velocity is not enabled");
        WdsSetupLogMessageW(
          v17,
          983040,
          L"D",
          0,
          310,
          L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
          L"ShouldEnableHvci",
          v16,
          v15,
          0,
          0);
      }
    }
    HVCISysprepTelemetryProvider::HVCIActivity::~HVCIActivity(this);
    return v4;
  }
  else
  {
    v5 = GetLastError();
    v6 = CurrentIP();
    v7 = ConstructPartialMsgW(0x4000000, "HVCI: Auto-enablement feature disabled");
    WdsSetupLogMessageW(
      v7,
      983040,
      L"D",
      0,
      282,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"ShouldEnableHvci",
      v6,
      v5,
      0,
      0);
    HVCISysprepTelemetryProvider::HVCIActivity::~HVCIActivity(this);
    return 0;
  }
}


// ==================== 0x18000f7dc: ?ShouldEnableKernelShadowStacks@@YAHAEAVSysprepConfiguration@@VHVCIActivity@HVCISysprepTelemetryProvider@@PEAH@Z ====================
__int64 __fastcall ShouldEnableKernelShadowStacks(
        HKEY *a1,
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        _DWORD *a3)
{
  DWORD LastError; // edi
  __int64 v7; // rbx
  struct tagLOG_PARTIAL_MSG *v8; // rax
  DWORD v9; // edi
  __int64 v10; // rbx
  struct tagLOG_PARTIAL_MSG *v11; // rax
  DWORD v12; // edi
  __int64 v13; // rbx
  struct tagLOG_PARTIAL_MSG *v14; // rax
  DWORD v15; // edi
  __int64 v16; // rbx
  struct tagLOG_PARTIAL_MSG *v17; // rax
  DWORD v18; // edi
  __int64 v19; // rbx
  struct tagLOG_PARTIAL_MSG *v20; // rax
  int v22[10]; // [rsp+60h] [rbp-28h] BYREF

  if ( (unsigned int)GetRegDword(
                       HKEY_LOCAL_MACHINE,
                       L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard\\Scenarios\\KernelShadowStacks",
                       L"BlockAutoenablement") != 0 )
  {
    LastError = GetLastError();
    v7 = CurrentIP();
    v8 = ConstructPartialMsgW(0x4000000, "Kernel-mode CET: Auto-enablement block requested by online OS");
    WdsSetupLogMessageW(
      v8,
      983040,
      L"D",
      0,
      216,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"IsKernelShadowStacksAutoEnablementBlocked",
      v7,
      LastError,
      0,
      0);
LABEL_5:
    v22[0] = 1;
    HVCISysprepTelemetryProvider::HVCIActivity::KcetAutoEnablementIsBlocked<int>(this, v22);
    v12 = GetLastError();
    v13 = CurrentIP();
    v14 = ConstructPartialMsgW(0x4000000, "Kernel-mode CET: Auto-enablement blocked");
    WdsSetupLogMessageW(
      v14,
      983040,
      L"D",
      0,
      326,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"ShouldEnableKernelShadowStacks",
      v13,
      v12,
      0,
      0);
    goto LABEL_9;
  }
  if ( (unsigned int)GetRegDword(a1[2], L"Scenarios\\KernelShadowStacks", L"BlockAutoenablement") != 0 )
  {
    v9 = GetLastError();
    v10 = CurrentIP();
    v11 = ConstructPartialMsgW(0x4000000, "Kernel-mode CET: Auto-enablement block requested by online/offline OS");
    WdsSetupLogMessageW(
      v11,
      983040,
      L"D",
      0,
      225,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"IsKernelShadowStacksAutoEnablementBlocked",
      v10,
      v9,
      0,
      0);
    goto LABEL_5;
  }
  *a3 = 0;
  if ( IsFreshInstall((SysprepConfiguration *)a1) )
  {
    v15 = GetLastError();
    v16 = CurrentIP();
    v17 = ConstructPartialMsgW(0x4000000, "Kernel-mode CET: Fresh install but velocity is not enabled");
    WdsSetupLogMessageW(
      v17,
      983040,
      L"D",
      0,
      346,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"ShouldEnableKernelShadowStacks",
      v16,
      v15,
      0,
      0);
  }
  else
  {
    v18 = GetLastError();
    v19 = CurrentIP();
    v20 = ConstructPartialMsgW(0x4000000, "Kernel-mode CET: Upgrade but velocity is not enabled");
    WdsSetupLogMessageW(
      v20,
      983040,
      L"D",
      0,
      356,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"ShouldEnableKernelShadowStacks",
      v19,
      v18,
      0,
      0);
  }
LABEL_9:
  HVCISysprepTelemetryProvider::HVCIActivity::~HVCIActivity(this);
  return 0;
}


// ==================== 0x18000faa0: ?ShouldEnableVbs@@YAHAEAVSysprepConfiguration@@@Z ====================
__int64 __fastcall ShouldEnableVbs(SysprepConfiguration *a1)
{
  DWORD LastError; // edi
  __int64 v2; // rbx
  struct tagLOG_PARTIAL_MSG *v3; // rax
  DWORD v5; // edi
  __int64 v6; // rbx
  struct tagLOG_PARTIAL_MSG *v7; // rax

  if ( IsFreshInstall(a1) )
  {
    LastError = GetLastError();
    v2 = CurrentIP();
    v3 = ConstructPartialMsgW(0x4000000, "HVCI: Enabling VBS on fresh install");
    WdsSetupLogMessageW(
      v3,
      983040,
      L"D",
      0,
      268,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"ShouldEnableVbs",
      v2,
      LastError,
      0,
      0);
    return 1;
  }
  else
  {
    v5 = GetLastError();
    v6 = CurrentIP();
    v7 = ConstructPartialMsgW(0x4000000, "HVCI: Not fresh install to enable VBS");
    WdsSetupLogMessageW(
      v7,
      983040,
      L"D",
      0,
      271,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"ShouldEnableVbs",
      v6,
      v5,
      0,
      0);
    return 0;
  }
}


// ==================== 0x18000fbd8: ?StartActivity@HVCIActivity@HVCISysprepTelemetryProvider@@QEAAXXZ ====================
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::StartActivity(
        HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  __int64 v2; // rbx
  const struct _tlgProvider_t *v3; // rax
  const struct _tlgProvider_t *v4; // rax
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v5; // rcx
  const struct _tlgProvider_t *v6; // rbx
  __int64 v7; // r8
  wil::details::ThreadFailureCallbackHolder ***v8; // rbx
  wil::details::ThreadFailureCallbackHolder **Local; // rax
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v11[28]; // [rsp+40h] [rbp-C8h] BYREF
  int v12; // [rsp+120h] [rbp+18h]
  int v13; // [rsp+124h] [rbp+1Ch]
  PSRWLOCK *p_SRWLock; // [rsp+128h] [rbp+20h]
  int v15; // [rsp+130h] [rbp+28h]
  int v16; // [rsp+134h] [rbp+2Ch]

  v11[1] = -2;
  wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v2 = *((_QWORD *)this + 34);
  v3 = HVCISysprepTelemetryProvider::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_OWORD *)(v2 + 8) = 0;
  }
  *(_DWORD *)v2 = 1;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v4 = HVCISysprepTelemetryProvider::Provider();
  v6 = v4;
  if ( *(_DWORD *)v4 > 5u && (*((_QWORD *)v4 + 2) & 0x800000000000LL) != 0 )
  {
    v5 = (wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *)(*((_QWORD *)v4 + 3)
                                                                                             & 0x800000000000LL);
    if ( v5 == *((wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> **)v4 + 3) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v11[0] = 2048;
      v7 = *((_QWORD *)this + 34);
      p_SRWLock = &SRWLock;
      v15 = 4;
      v16 = 0;
      v11[27] = v11;
      v12 = 8;
      v13 = 0;
      tlgWriteTransfer_EventWriteTransfer(v6, &unk_18001E0F0, v7 + 8);
    }
  }
  if ( *((_DWORD *)this + 78) == 0 )
  {
    v8 = (wil::details::ThreadFailureCallbackHolder ***)((char *)this + 288);
    if ( wil::details::g_pThreadFailureCallbacks != nullptr )
    {
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v5, 1);
      *v8 = Local;
      if ( Local != nullptr )
      {
        *((_QWORD *)this + 38) = *Local;
        *Local = (wil::details::ThreadFailureCallbackHolder *)v8;
        *((_DWORD *)this + 78) = GetCurrentThreadId();
      }
    }
    else
    {
      *v8 = nullptr;
    }
  }
}


// ==================== 0x18000fdd8: ?Stop@?$ActivityBase@VHVCISysprepTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType> *this)
{
  __int64 v2; // rax
  int v3; // edi
  int v4; // edi
  const struct _tlgProvider_t *v5; // rdi
  __int64 v6; // r8
  char *v7; // rbx
  __int64 *v8; // rcx
  __int64 v9; // rax
  const struct wil::FailureInfo *v10; // rdx
  DWORD CurrentThreadId; // [rsp+38h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v14[32]; // [rsp+58h] [rbp-59h] BYREF
  _QWORD *v15; // [rsp+78h] [rbp-39h]
  int v16; // [rsp+80h] [rbp-31h]
  int v17; // [rsp+84h] [rbp-2Dh]
  PSRWLOCK *p_SRWLock; // [rsp+88h] [rbp-29h]
  int v19; // [rsp+90h] [rbp-21h]
  int v20; // [rsp+94h] [rbp-1Dh]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp-19h]
  int v22; // [rsp+A0h] [rbp-11h]
  int v23; // [rsp+A4h] [rbp-Dh]
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  v13[1] = -2;
  wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 248);
  if ( v3 < 1 )
  {
    memset_0(v14, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v14, v10);
  }
  if ( *(int *)(v2 + 72) >= 0 )
    *(_DWORD *)(v2 + 72) = 0;
  v4 = v3 - 1;
  *(_DWORD *)(v2 + 248) = v4;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 != 0 )
  {
    v5 = HVCISysprepTelemetryProvider::Provider();
    if ( *(_DWORD *)v5 > 5u
      && (*((_QWORD *)v5 + 2) & 0x800000000000LL) != 0
      && (*((_QWORD *)v5 + 3) & 0x800000000000LL) == *((_QWORD *)v5 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      LODWORD(SRWLock) = 0;
      v13[0] = 0x1000000;
      v6 = *((_QWORD *)this + 34) + 8LL;
      p_CurrentThreadId = &CurrentThreadId;
      v22 = 4;
      v23 = 0;
      p_SRWLock = &SRWLock;
      v19 = 4;
      v20 = 0;
      v15 = v13;
      v16 = 8;
      v17 = 0;
      tlgWriteTransfer_EventWriteTransfer(v5, &unk_18001DAA8, v6);
    }
  }
  else
  {
    (*(void (__fastcall **)(wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType> *))(*(_QWORD *)this + 8LL))(this);
  }
  if ( *((_DWORD *)this + 78) != 0 )
  {
    v7 = (char *)this + 288;
    if ( *((_DWORD *)v7 + 6) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError != nullptr )
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    *((_DWORD *)v7 + 6) = 0;
    v8 = *(__int64 **)v7;
    while ( 1 )
    {
      v9 = *v8;
      if ( *v8 == 0 )
        break;
      if ( (char *)v9 == v7 )
      {
        *v8 = *((_QWORD *)v7 + 2);
        break;
      }
      v8 = (__int64 *)(v9 + 16);
      *(_QWORD *)v7 = v9 + 16;
    }
    *(_QWORD *)v7 = 0;
  }
}


// ==================== 0x18000ffd0: ?StopActivity@HVCIActivity@HVCISysprepTelemetryProvider@@MEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall HVCISysprepTelemetryProvider::HVCIActivity::StopActivity(
        HVCISysprepTelemetryProvider::HVCIActivity *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // rdi
  __int64 v9; // rcx
  char *v10; // rbx
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // [rsp+A8h] [rbp-80h] BYREF
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp-78h] BYREF
  PSRWLOCK v15; // [rsp+B8h] [rbp-70h] BYREF
  int v16; // [rsp+C0h] [rbp-68h] BYREF
  int v17; // [rsp+C4h] [rbp-64h] BYREF
  int v18; // [rsp+C8h] [rbp-60h] BYREF
  int v19; // [rsp+CCh] [rbp-5Ch] BYREF
  __int64 v20; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-40h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-30h] BYREF
  __int64 v26; // [rsp+100h] [rbp-28h] BYREF
  __int64 v27; // [rsp+108h] [rbp-20h] BYREF
  _QWORD v28[8]; // [rsp+110h] [rbp-18h] BYREF
  int v29; // [rsp+150h] [rbp+28h]
  int v30; // [rsp+154h] [rbp+2Ch]
  int *v31; // [rsp+158h] [rbp+30h]
  int v32; // [rsp+160h] [rbp+38h]
  int v33; // [rsp+164h] [rbp+3Ch]
  PSRWLOCK *p_SRWLock; // [rsp+168h] [rbp+40h]
  int v35; // [rsp+170h] [rbp+48h]
  int v36; // [rsp+174h] [rbp+4Ch]
  void *retaddr; // [rsp+190h] [rbp+68h]

  v28[1] = -2;
  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &v15);
    **(_DWORD **)v2 = 2;
    if ( v15 != nullptr )
      ReleaseSRWLockExclusive(v15);
    v7 = HVCISysprepTelemetryProvider::Provider();
    v8 = v7;
    if ( *(_DWORD *)v7 > 5u
      && (*((_QWORD *)v7 + 2) & 0x800000000000LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x800000000000LL) == *((_QWORD *)v7 + 3) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v13 = *(_DWORD *)(v9 + 72);
      v15 = (PSRWLOCK)2048;
      p_SRWLock = &SRWLock;
      v35 = 4;
      v36 = 0;
      v31 = &v13;
      v32 = 4;
      v33 = 0;
      v28[7] = &v15;
      v29 = 8;
      v30 = 0;
      tlgWriteTransfer_EventWriteTransfer(v8, &unk_18001E16E, v9 + 8);
    }
  }
  else
  {
    wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = HVCISysprepTelemetryProvider::Provider();
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x800000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x800000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v20 = *((_QWORD *)v5 + 15);
      v21 = *((_QWORD *)v5 + 14);
      v16 = v5[26];
      v22 = *((_QWORD *)v5 + 12);
      v23 = *((_QWORD *)v5 + 11);
      v17 = v5[20];
      v24 = *((_QWORD *)v5 + 9);
      v18 = v5[8];
      v25 = *((_QWORD *)v5 + 3);
      v19 = *v5;
      v26 = *((_QWORD *)v5 + 16);
      v13 = v5[16];
      v27 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v28[0] = 0x1000000;
      v15 = (PSRWLOCK)2048;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v6,
        &unk_18001DD15,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)&v15,
        (const struct _tlgWrapperByVal<8> *)v28,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<unsigned short> *)&v20);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
  {
    v10 = (char *)this + 288;
    if ( *((_DWORD *)v10 + 6) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError != nullptr )
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    *((_DWORD *)v10 + 6) = 0;
    v11 = *(__int64 **)v10;
    while ( 1 )
    {
      v12 = *v11;
      if ( *v11 == 0 )
        break;
      if ( (char *)v12 == v10 )
      {
        *v11 = *((_QWORD *)v10 + 2);
        break;
      }
      v11 = (__int64 *)(v12 + 16);
      *(_QWORD *)v10 = v12 + 16;
    }
    *(_QWORD *)v10 = 0;
  }
}


// ==================== 0x180010334: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  __int64 result; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r10
  unsigned __int16 v12; // r8
  unsigned __int16 *v13; // rax

  v4 = 260;
  v5 = a1;
  do
  {
    if ( *v5 == 0 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 != 0 );
  v6 = (260 - v4) & -(__int64)(v4 != 0);
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 != 0 )
  {
    v8 = &a1[v6];
    v9 = 260 - v6;
    if ( 260 != v6 )
    {
      v10 = 2147483646;
      v11 = (char *)(a3 - (char *)v8);
      do
      {
        if ( v10 == 0 )
          break;
        v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
        if ( v12 == 0 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        --v9;
      }
      while ( v9 != 0 );
    }
    v13 = v8 - 1;
    if ( v9 != 0 )
      v13 = v8;
    *v13 = 0;
    return v9 == 0 ? 0x8007007A : 0;
  }
  return result;
}


// ==================== 0x1800103dc: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
__int64 StringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = 0x8007007A;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    a1[v5] = 0;
    return v4;
  }
  v4 = 0x80070057;
  if ( a2 != 0 )
    *a1 = 0;
  return v4;
}


// ==================== 0x180010458: ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z ====================
void __fastcall wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        wil::details *this,
        union wil_details_FeatureStateCache *a2,
        enum wil_FeatureChangeTime a3)
{
  int v4; // ebx
  _DWORD Source[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details *v7; // [rsp+28h] [rbp-10h]

  v4 = (int)a2;
  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( a3 == 0
      || a3 != dword_180022494
      || (Source[1] = 0,
          Source[0] = v4,
          v7 = this,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1800224B8, Source, 0x10u)) )
    {
      _InterlockedAnd((volatile signed __int32 *)this, v4 != 0 ? -5 : -2111);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x180010500: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  RTL_SRWLOCK *v8; // rdi
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v11; // eax

  *a2 = nullptr;
  if ( LOBYTE(this->Ptr) != 0 )
  {
    v8 = this + 4;
    AcquireSRWLockExclusive(this + 4);
    if ( *((_QWORD *)this + 18) != 0 )
      goto LABEL_10;
    *((_QWORD *)this + 18) = 0;
    ProcAddress = (FARPROC)g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
    if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification != 0 )
      goto LABEL_8;
    ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
    if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlRegisterFeatureConfigurationChangeNotification");
    g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (__int64)ProcAddress;
    if ( ProcAddress != nullptr )
LABEL_8:
      v11 = ((__int64 (__fastcall *)(void (__fastcall *)(char *), RTL_SRWLOCK *, _QWORD, RTL_SRWLOCK *))ProcAddress)(
              <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>,
              this,
              0,
              this + 18);
    else
      v11 = -1073741511;
    if ( v11 == 0 )
LABEL_10:
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)(this + 9),
        a2,
        a3,
        a4);
    if ( v8 != nullptr )
      ReleaseSRWLockExclusive(v8);
  }
}


// ==================== 0x180010610: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  RTL_SRWLOCK *v6; // rbp

  *a2 = nullptr;
  if ( *(_BYTE *)this != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) == 0)
    && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    if ( *((_QWORD *)this + 28) == 0 )
    {
      v6 = *((RTL_SRWLOCK **)this + 3);
      if ( v6 != nullptr )
      {
        *((_QWORD *)this + 28) = 0;
        AcquireSRWLockExclusive(v6);
        wil::details_abi::SubscriptionList::SubscribeUnderLock(
          (wil::details_abi::SubscriptionList *)&v6[25],
          (FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 28,
          (void (*)(void *))<lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>,
          this);
        ReleaseSRWLockExclusive(v6);
      }
    }
    wil::details_abi::SubscriptionList::SubscribeUnderLock(
      (wil::details::FeatureStateManager *)((char *)this + 152),
      a2,
      a3,
      nullptr);
    if ( *a2 != nullptr )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
    if ( this != (wil::details::FeatureStateManager *)-32LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  }
}


// ==================== 0x180010734: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  wil::details_abi::heap_buffer *v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v9; // r10
  _QWORD *v10; // rdx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // r8
  __int64 v12; // rax
  _QWORD Source[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = nullptr;
  v4 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  v5 = *((_QWORD **)this + 5);
  v6 = 0;
  v9 = (*((_QWORD *)v4 + 1) - (_QWORD)v5) >> 4;
  if ( v9 != 0 )
  {
    v10 = v5;
    while ( 1 )
    {
      v11 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
      if ( *v10 == 0 )
        break;
      v10 += 2;
      ++v6;
      if ( (unsigned __int64)v11 >= v9 )
        goto LABEL_5;
    }
    v12 = 2 * v6;
    v5[v12] = a3;
    v5[v12 + 1] = a4;
    *a2 = v11;
  }
  else
  {
LABEL_5:
    Source[0] = a3;
    Source[1] = a4;
    if ( wil::details_abi::heap_buffer::push_back(v4, Source, 0x10u) )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4);
  }
}


// ==================== 0x1800107cc: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *a2)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  void *v6; // rsi
  HANDLE ProcessHeap; // rax
  void *v8; // rsi
  HANDLE v9; // rax
  char v10; // cl
  char v11; // al
  char v12; // cl
  __int128 v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp+8h]

  v13 = *(_OWORD *)((char *)this + 24);
  v14 = *((_QWORD *)this + 5);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  v5 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = 0;
  v6 = *((void **)this + 6);
  *((_QWORD *)this + 6) = v5;
  if ( v6 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  *(_OWORD *)((char *)a2 + 24) = v13;
  *((_QWORD *)a2 + 5) = v14;
  v8 = *((void **)a2 + 6);
  *((_QWORD *)a2 + 6) = v4;
  if ( v8 != nullptr )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
  }
  v10 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  v11 = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 56) = v10;
  v12 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = v11;
  *((_BYTE *)a2 + 57) = v12;
}


// ==================== 0x1800108c0: ?SysprepSpecialize@@YAXAEAVSysprepConfiguration@@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall SysprepSpecialize(HKEY *a1)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  DWORD v5; // edi
  __int64 v6; // rbx
  struct tagLOG_PARTIAL_MSG *v7; // rax
  HVCISysprepTelemetryProvider::HVCIActivity *v8; // rax
  DWORD v9; // edi
  __int64 v10; // rbx
  struct tagLOG_PARTIAL_MSG *v11; // rax
  HVCISysprepTelemetryProvider::HVCIActivity *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // r9d
  DWORD v17; // edi
  __int64 v18; // rbx
  struct tagLOG_PARTIAL_MSG *v19; // rax
  DWORD v20; // edi
  __int64 v21; // rbx
  struct tagLOG_PARTIAL_MSG *v22; // rax
  int v23; // [rsp+68h] [rbp-A0h] BYREF
  int v24; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v26[344]; // [rsp+80h] [rbp-88h] BYREF
  void **v27; // [rsp+1D8h] [rbp+D0h] BYREF
  int v28; // [rsp+1E0h] [rbp+D8h] BYREF
  char v29; // [rsp+1E4h] [rbp+DCh]
  int v30; // [rsp+208h] [rbp+100h] BYREF
  const char *v31; // [rsp+210h] [rbp+108h]
  __int64 v32; // [rsp+218h] [rbp+110h]
  char v33; // [rsp+220h] [rbp+118h]
  int v34; // [rsp+228h] [rbp+120h]
  _BYTE v35[152]; // [rsp+230h] [rbp+128h] BYREF
  __m128i v36; // [rsp+2C8h] [rbp+1C0h]
  int v37; // [rsp+2D8h] [rbp+1D0h]
  __int64 v38; // [rsp+2E0h] [rbp+1D8h]
  int *v39; // [rsp+2E8h] [rbp+1E0h]
  __int64 v40; // [rsp+2F0h] [rbp+1E8h]
  __int64 v41; // [rsp+2F8h] [rbp+1F0h]
  void ***v42; // [rsp+300h] [rbp+1F8h]
  __int64 v43; // [rsp+308h] [rbp+200h]
  int v44; // [rsp+310h] [rbp+208h]
  int *v45; // [rsp+318h] [rbp+210h]
  char v46; // [rsp+320h] [rbp+218h]

  v25[1] = -2;
  v28 = 0;
  v29 = 0;
  v33 = 0;
  v30 = 0;
  v31 = "HVCIActivity";
  v32 = 0;
  v34 = 0;
  v36 = 0;
  memset_0(v35, 0, sizeof(v35));
  v37 = 1;
  v38 = 0;
  v39 = &v28;
  v40 = 0;
  v41 = 0;
  v42 = &v27;
  v43 = 0;
  v44 = 0;
  v45 = &v30;
  v46 = 0;
  v27 = &HVCISysprepTelemetryProvider::HVCIActivity::`vftable';
  HVCISysprepTelemetryProvider::HVCIActivity::StartActivity((HVCISysprepTelemetryProvider::HVCIActivity *)&v27);
  if ( (unsigned int)GetRegDword(
                       HKEY_LOCAL_MACHINE,
                       L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard",
                       L"HyperVVirtualizationBasedSecurityOptout") != 0 )
  {
    LastError = GetLastError();
    v3 = CurrentIP();
    v4 = ConstructPartialMsgW(0x4000000, "HVCI: Auto-enablement of VBS blocked by online OS");
    WdsSetupLogMessageW(
      v4,
      983040,
      L"D",
      0,
      244,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"IsVbsAutoEnablementBlocked",
      v3,
      LastError,
      0,
      0);
LABEL_5:
    v23 = 1;
    v24 = 1;
    LODWORD(v25[0]) = 1;
    HVCISysprepTelemetryProvider::HVCIActivity::AutoEnablementIsBlocked<enum VBS_SCENARIO,int,int>(
      (HVCISysprepTelemetryProvider::HVCIActivity *)&v27,
      (enum VBS_SCENARIO *)v25,
      &v24,
      &v23);
    goto LABEL_18;
  }
  if ( (unsigned int)GetRegDword(a1[2], nullptr, L"HyperVVirtualizationBasedSecurityOptout") != 0 )
  {
    v5 = GetLastError();
    v6 = CurrentIP();
    v7 = ConstructPartialMsgW(0x4000000, "HVCI: Auto-enablement of VBS blocked by offline OS");
    WdsSetupLogMessageW(
      v7,
      983040,
      L"D",
      0,
      253,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"IsVbsAutoEnablementBlocked",
      v6,
      v5,
      0,
      0);
    goto LABEL_5;
  }
  if ( (unsigned int)ShouldEnableVbs((SysprepConfiguration *)a1) != 0 )
    CheckAndEnableHvci(
      (void (__fastcall **)(enum VBS_COMPAT_ISSUES *))a1,
      (HVCISysprepTelemetryProvider::HVCIActivity *)&v27,
      (VBS_SCENARIO)1,
      (const wchar_t *)"VBS",
      1);
  v8 = HVCISysprepTelemetryProvider::HVCIActivity::HVCIActivity(
         (HVCISysprepTelemetryProvider::HVCIActivity *)v26,
         (const HVCISysprepTelemetryProvider::HVCIActivity *)&v27);
  if ( (unsigned int)ShouldEnableHvci((SysprepConfiguration *)a1, v8) != 0 )
  {
    CheckAndEnableHvci(
      (void (__fastcall **)(enum VBS_COMPAT_ISSUES *))a1,
      (HVCISysprepTelemetryProvider::HVCIActivity *)&v27,
      (VBS_SCENARIO)0,
      (const wchar_t *)"HVCI",
      0);
  }
  else
  {
    v9 = GetLastError();
    v10 = CurrentIP();
    v11 = ConstructPartialMsgW(0x4000000, "HVCI: OS does not meet HVCI auto-enablement requirements. Exiting now.");
    WdsSetupLogMessageW(
      v11,
      983040,
      L"D",
      0,
      1125,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepSpecialize",
      v10,
      v9,
      0,
      0);
  }
  v23 = 0;
  v12 = HVCISysprepTelemetryProvider::HVCIActivity::HVCIActivity(
          (HVCISysprepTelemetryProvider::HVCIActivity *)v26,
          (const HVCISysprepTelemetryProvider::HVCIActivity *)&v27);
  if ( (unsigned int)ShouldEnableKernelShadowStacks(a1, v12, &v23) != 0 )
  {
    if ( a1[1] != nullptr || IsWindowsVersionOrGreaterEx(v14, v13, v15, 0x628Bu) )
    {
      CheckAndEnableKernelShadowStacks(
        (SysprepConfiguration *)a1,
        (HVCISysprepTelemetryProvider::HVCIActivity *)&v27,
        v23,
        v16);
    }
    else
    {
      v20 = GetLastError();
      v21 = CurrentIP();
      v22 = ConstructPartialMsgW(
              0x4000000,
              "Kernel-mode CET: Win11 25227 is the minimum capable OS for offline sysprep");
      WdsSetupLogMessageW(
        v22,
        983040,
        L"D",
        0,
        1152,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"SysprepSpecialize",
        v21,
        v20,
        0,
        0);
    }
  }
  else
  {
    v17 = GetLastError();
    v18 = CurrentIP();
    v19 = ConstructPartialMsgW(
            0x4000000,
            "Kernel-mode CET: OS does not meet kernel-mode CET auto-enablement requirements. Exiting now.");
    WdsSetupLogMessageW(
      v19,
      983040,
      L"D",
      0,
      1142,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepSpecialize",
      v18,
      v17,
      0,
      0);
  }
LABEL_18:
  wil::ActivityBase<HVCISysprepTelemetryProvider,1,140737488355328,5,2048,_TlgReflectorTag_Param0IsProviderType>::Stop((wil::ActivityBase<class HVCISysprepTelemetryProvider, 1, 140737488355328, 5, 2048, _TlgReflectorTag_Param0IsProviderType> *)&v27);
  HVCISysprepTelemetryProvider::HVCIActivity::~HVCIActivity((HVCISysprepTelemetryProvider::HVCIActivity *)&v27);
}


// ==================== 0x180010d70: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x180010d9c: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // rdx
  signed __int64 v5; // rcx
  __int64 i; // r9
  WCHAR v8; // ax
  WCHAR *v9; // rax
  HANDLE v10; // rax
  void *v11; // rbx
  int ValueFromSemaphore; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int LastError; // edi
  unsigned int v16; // r8d
  const char *v17; // r9
  HANDLE v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  void *v22; // rdi
  int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // esi
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  int v38; // [rsp+28h] [rbp-E0h] BYREF
  int v39[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  *a3 = 0;
  v4 = Name;
  v5 = a1 - (char *)Name;
  for ( i = 260; i != 0; --i )
  {
    if ( i == -2147483386 )
      break;
    v8 = *(WCHAR *)((char *)v4 + v5);
    if ( v8 == 0 )
      break;
    *v4++ = v8;
  }
  v9 = v4 - 1;
  if ( i != 0 )
    v9 = v4;
  *v9 = 0;
  StringCchCatW(Name, (__int64)v4, (char *)L"_p0");
  v10 = OpenSemaphoreW(0x1F0003u, false, Name);
  v11 = v10;
  if ( v10 == nullptr )
  {
    if ( GetLastError() != 2 )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v36, v37);
    return 0;
  }
  v39[0] = 0;
  v38 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, v39);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD3, v14, (const char *)(unsigned int)ValueFromSemaphore);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v16, v17);
    return LastError;
  }
  StringCchCatW(Name, v13, (char *)L"h");
  v19 = OpenSemaphoreW(0x1F0003u, false, Name);
  v22 = v19;
  if ( v19 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v20, v21);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
    return LastError;
  }
  v23 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v19, &v38);
  v25 = v23;
  if ( v23 >= 0 )
  {
    if ( !CloseHandle(v22) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
    *a3 = v39[0] | (unsigned __int64)((__int64)v38 << 31);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, v24, (const char *)(unsigned int)v23);
  if ( !CloseHandle(v22) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v26, v27);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v25;
}


// ==================== 0x180011064: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::UnregisterWilFeatureConfigurationChange(wil::details *this, void *a2)
{
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification != 0 )
    goto LABEL_5;
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlUnregisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
LABEL_5:
    ((void (__fastcall *)(wil::details *, void *))ProcAddress)(this, a2);
}


// ==================== 0x1800110d8: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details_abi::SubscriptionList::Unsubscribe(
        LPCRITICAL_SECTION lpCriticalSection,
        PSRWLOCK SRWLock,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a3)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx

  if ( a3 != nullptr )
  {
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    DebugInfo = lpCriticalSection[1].DebugInfo;
    if ( (unsigned __int64)a3 - 1 < (*(_QWORD *)&lpCriticalSection[1].LockCount - (_QWORD)DebugInfo) >> 4 )
      *((__m128i *)&DebugInfo->Type + (unsigned __int64)a3 - 1) = (__m128i)0LL;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    if ( lpCriticalSection != nullptr )
      LeaveCriticalSection(lpCriticalSection);
  }
}


// ==================== 0x180011180: ?WasAlreadyReportedToTelemetry@HVCIActivity@HVCISysprepTelemetryProvider@@MEAA_NJ@Z ====================
bool __fastcall HVCISysprepTelemetryProvider::HVCIActivity::WasAlreadyReportedToTelemetry(
        HVCISysprepTelemetryProvider::HVCIActivity *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}


// ==================== 0x1800111a0: ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z ====================
__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, __int64 a3, int *a4)
{
  bool IsFeatureConfigured; // al
  unsigned int v5; // ecx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v7 = 0;
  v8 = 0;
  IsFeatureConfigured = wil::details::IsFeatureConfigured(
                          (wil::details *)&v7,
                          (struct wil_FeatureState *)(unsigned int)this,
                          (a2 & 0xFFFFFF7F) - 2 <= 1,
                          (a2 & 0x80) != 0,
                          a3);
  v5 = 0;
  if ( IsFeatureConfigured )
    v5 = v7;
  if ( (_DWORD)v8 != 0 )
    v5 |= 0x80u;
  if ( HIDWORD(v8) != 0 )
    v5 |= 0x40u;
  return v5;
}


// ==================== 0x180011210: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  wil_details_ServiceReportingKind v4; // edx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  v9 = -2;
  v4 = a2 & 0x7FFFFFFF;
  if ( (_DWORD)this != 0 || a3 != 0 || v4 != 0 )
  {
    if ( (v4 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
        (int)this,
        v4,
        a3);
    }
    else if ( a3 != 0 || v4 == 254 )
    {
      wil::details::FeatureStateManager::RecordFeatureUsage(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        v4,
        a3);
    }
    else
    {
      v7 = (int)this;
      v8 = (unsigned __int16)v4;
      if ( a2 < 0 )
        HIWORD(v8) |= 1u;
      ProcAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
      if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
        goto LABEL_20;
      ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
      if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
      {
        ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
        `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
      }
      ProcAddress = GetProcAddress(ModuleHandleW, "RtlNotifyFeatureUsage");
      g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)ProcAddress;
      if ( ProcAddress != nullptr )
LABEL_20:
        ((void (__fastcall *)(int *))ProcAddress)(&v7);
    }
  }
  else if ( !wil::details::g_processShutdownInProgress
         && (wil::details::g_pfnDllShutdownInProgress == nullptr
          || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) == 0)
         && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&qword_1800220C0[25], qword_1800220C0);
    wil::details_abi::FeatureStateData::RecordUsage(qword_1800220C0);
  }
}


// ==================== 0x180011350: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  if ( a3 == (void (*)(void *))-1LL )
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
  else
    wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
      (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2,
      a3);
}


// ==================== 0x180011390: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        unsigned __int64 this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v2; // r8
  struct _RTL_CRITICAL_SECTION *v3; // rcx

  if ( (this & 0x80000000) != 0 )
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(this & 0xFFFFFFFF7FFFFFFFuLL);
    v3 = &stru_180022140;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_1800220C8, v2);
}


// ==================== 0x1800113e8: ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z ====================
void __fastcall wil::details::WilApi_RecordFeatureUsageReports(
        wil::details *this,
        struct __WIL_RTL_FEATURE_USAGE_DATA *a2)
{
  struct __WIL_RTL_FEATURE_USAGE_DATA *v2; // rdi
  unsigned __int16 *v3; // rbx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  if ( a2 != nullptr )
  {
    v2 = a2;
    v3 = (unsigned __int16 *)((char *)this + 4);
    do
    {
      v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage != 0
        || (v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
            g_wil_details_apiRecordFeatureUsage != 0) )
      {
        v4(*((unsigned int *)v3 - 1), *v3, v3[1], 0);
      }
      v3 += 4;
      v2 = (struct __WIL_RTL_FEATURE_USAGE_DATA *)((char *)v2 - 1);
    }
    while ( v2 != nullptr );
  }
}


// ==================== 0x180011450: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall wil::details::WilDynamicLoadRaiseFailFastException(
        wil::details *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  unsigned int v4; // ebx
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax

  v4 = (unsigned int)a3;
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  ProcAddress = GetProcAddress(ModuleHandleW, "RaiseFailFastException");
  if ( ProcAddress != nullptr )
    ((void (__fastcall *)(wil::details *, _EXCEPTION_RECORD *, _QWORD))ProcAddress)(this, a2, v4);
}


// ==================== 0x1800114bc: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::WilFailFast(wil::details *this, const struct wil::FailureInfo *a2)
{
  _EXCEPTION_RECORD *v3; // rdx
  unsigned int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+30h] [rbp-98h]
  int v9; // [rsp+38h] [rbp-90h]
  __int64 v10; // [rsp+40h] [rbp-88h]
  __int64 v11; // [rsp+48h] [rbp-80h]
  __int64 v12; // [rsp+50h] [rbp-78h]

  if ( wil::g_pfnWilFailFast != nullptr )
    wil::g_pfnWilFailFast(this, a2);
  if ( wil::details::g_pfnFailfastWithContextCallback != nullptr )
    wil::details::g_pfnFailfastWithContextCallback(this, a2);
  memset_0(v7, 0, 0x98u);
  v5 = *((_QWORD *)this + 17);
  v9 = 1;
  v7[0] = -1073740791;
  v7[1] = 1;
  v10 = 7;
  if ( v5 == 0 )
    wil::details::WilRaiseFailFastException((wil::details *)v7, v3, (_CONTEXT *)1, v4);
  v11 = *((int *)this + 2);
  v6 = *((unsigned int *)this + 16);
  v8 = v5;
  v12 = v6;
  v9 = 3;
  wil::details::WilRaiseFailFastException((wil::details *)v7, v3, nullptr, v4);
}


// ==================== 0x180011570: ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z ====================
void __fastcall wil::details::WilInternalTelAssertUM(wil::details *this, const char *a2, const void *a3)
{
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  _QWORD v5[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+48h] [rbp-18h]
  __int64 v7; // [rsp+50h] [rbp-10h]
  __int64 v8; // [rsp+58h] [rbp-8h]

  v8 = 1;
  v5[0] = 11;
  v5[1] = &_ImageBase;
  *(_OWORD *)&v5[2] = (unsigned __int64)a2;
  v6 = 0;
  v7 = -1;
  ProcAddress = (FARPROC)`wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert;
  if ( `wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert != 0 )
    goto LABEL_5;
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "MicrosoftTelemetryAssertTriggeredUM");
  `wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
LABEL_5:
    ((void (__fastcall *)(_QWORD *, const char *, const void *))ProcAddress)(v5, a2, a3);
}


// ==================== 0x180011630: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x18001165c: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v4; // rbx
  char *v7; // r14
  char *v8; // r8
  rsize_t v9; // r9
  rsize_t v10; // rdx
  unsigned __int16 *v11; // r14
  rsize_t v12; // r9
  __int16 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > a3 )
      return 0;
    v8 = (char *)&v14;
    v9 = 2;
    v14 = *((_WORD *)this + 2);
    v10 = 2;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v4 + 4;
    if ( v4 + 4 > a3 )
      return 0;
    v10 = 4;
    v8 = (char *)this + 4;
    v9 = 4;
  }
  memcpy_s(v4, v10, v8, v9);
  v4 = v7;
LABEL_8:
  if ( *(_WORD *)this == 0 )
  {
    if ( v4 + 2 <= a3 )
    {
      v11 = (unsigned __int16 *)((char *)this + 8);
      memcpy_s(v4, a3 - v4, (char *)this + 8, 2u);
      v4 += 2;
      goto LABEL_12;
    }
    return 0;
  }
  v11 = (unsigned __int16 *)((char *)this + 8);
LABEL_12:
  v12 = *v11;
  if ( &v4[v12] > a3 )
    return 0;
  memcpy_s(v4, a3 - v4, *((const void *const *)this + 3), v12);
  *a2 = &v4[*v11];
  return 1;
}


// ==================== 0x180011770: ?_Add_vtordisp2@?$basic_ostream@DU?$char_traits@D@std@@@std@@$4PPPPPPPM@A@EAAXXZ ====================
void __fastcall std::ostream::_Add_vtordisp2(__int64 a1)
{
  std::ios::_Add_vtordisp2((std::ios *)(a1 - *(int *)(a1 - 4)));
}


// ==================== 0x180011790: ?_Add_vtordisp2@?$basic_ostream@DU?$char_traits@D@std@@@std@@$4PPPPPPPM@HI@EAAXXZ ====================
void __fastcall std::ostream::_Add_vtordisp2(__int64 a1)
{
  std::ios::_Add_vtordisp2((std::ios *)(a1 - *(int *)(a1 - 4) - 120));
}


// ==================== 0x1800117a8: ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z ====================
void __fastcall std::wstring::_Assign_rv(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  if ( *((_QWORD *)a2 + 3) >= 8u )
  {
    *(_QWORD *)this = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0;
  }
  else if ( *((_QWORD *)a2 + 2) != -1 )
  {
    memmove_0(this, a2, 2 * (*((_QWORD *)a2 + 2) + 1LL));
  }
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
}


// ==================== 0x18001181c: ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z ====================
void __fastcall std::string::_Copy(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        size_t a3)
{
  size_t v3; // r14
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  void *v8; // rsi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rdx
  size_t *v10; // rax
  void *v11; // rax
  void *v15; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = this;
  v5 = a2 | 0xF;
  if ( (a2 | 0xF) == 0xFFFFFFFFFFFFFFFFuLL )
  {
    v5 = a2;
  }
  else
  {
    v6 = *((_QWORD *)this + 3);
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > -2LL - v7 )
        v5 = -2;
    }
  }
  try
  {
    v8 = nullptr;
    if ( v5 != -1 )
    {
      v8 = operator new(v5 + 1);
      if ( v8 == nullptr )
        std::_Xbad_alloc();
    }
  }
  catch ( ... )
  {
    try
    {
      v11 = nullptr;
      if ( a2 != -1 )
      {
        v11 = operator new(a2 + 1);
        if ( v11 == nullptr )
          std::_Xbad_alloc();
      }
      v15 = v11;
    }
    catch ( ... )
    {
      std::string::_Tidy(this, true, 0);
      throw;
    }
    v4 = this;
    v3 = a3;
    v5 = a2;
    v8 = v15;
  }
  if ( v3 != 0 )
  {
    if ( *((_QWORD *)v4 + 3) < 0x10u )
      v9 = v4;
    else
      v9 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v4;
    memcpy_0(v8, v9, v3);
  }
  if ( *((_QWORD *)v4 + 3) >= 0x10u )
    operator delete(*(void **)v4);
  v10 = (size_t *)((char *)v4 + 16);
  *(_QWORD *)v4 = v8;
  *((_QWORD *)v4 + 3) = v5;
  if ( v5 >= 0x10 )
    v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8;
  *v10 = v3;
  *((_BYTE *)v4 + v3) = 0;
}


// ==================== 0x180011924: ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z ====================
void __fastcall std::wstring::_Copy(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v3; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rdx
  _QWORD *v11; // rax
  void *v12; // rax
  unsigned __int64 v13; // rcx
  void *v17; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = this;
  v5 = a2 | 7;
  if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v6 = *((_QWORD *)this + 3);
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  else
  {
    v5 = a2;
  }
  try
  {
    v8 = v5 + 1;
    v9 = nullptr;
    if ( v5 != -1 && (v8 > 0x7FFFFFFFFFFFFFFFLL || (v9 = operator new(2 * v8)) == nullptr) )
      std::_Xbad_alloc();
  }
  catch ( ... )
  {
    try
    {
      v12 = nullptr;
      v13 = a2 + 1;
      if ( a2 != -1 && (v13 > 0x7FFFFFFFFFFFFFFFLL || (v12 = operator new(2 * v13)) == nullptr) )
        std::_Xbad_alloc();
      v17 = v12;
    }
    catch ( ... )
    {
      std::wstring::_Tidy(this, true, 0);
      throw;
    }
    v4 = this;
    v3 = a3;
    v5 = a2;
    v9 = v17;
  }
  if ( v3 != 0 )
  {
    if ( *((_QWORD *)v4 + 3) < 8u )
      v10 = v4;
    else
      v10 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4;
    memcpy_0(v9, v10, 2 * v3);
  }
  if ( *((_QWORD *)v4 + 3) >= 8u )
    operator delete(*(void **)v4);
  v11 = (_QWORD *)((char *)v4 + 16);
  *(_QWORD *)v4 = v9;
  *((_QWORD *)v4 + 3) = v5;
  if ( v5 >= 8 )
    v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9;
  *v11 = v3;
  *((_WORD *)v4 + v3) = 0;
}


// ==================== 0x180011a50: ?_Decref@facet@locale@std@@UEAAPEAV_Facet_base@3@XZ ====================
std::_Facet_base *__fastcall std::locale::facet::_Decref(std::locale::facet *this)
{
  std::_Facet_base *result; // rax

  result = nullptr;
  if ( _InterlockedAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 0 )
    return this;
  return result;
}


// ==================== 0x180011a68: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180011a78: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(this, a2, a3, a4, v4, retaddr, (void *)0xFFFFFFFFFFFFFFFELL);
}


// ==================== 0x180011a9c: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  void *v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0x148A,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x180011acc: ?_Getcat@?$ctype@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z ====================
// Hidden C++ exception states: #wind=1
static unsigned __int64 __fastcall std::ctype<char>::_Getcat(const std::locale::facet **a1, const std::locale *a2)
{
  char v4; // si
  char *v5; // rbx
  __int64 v6; // rax
  const char *v7; // rdx
  _Ctypevec v9; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v10[104]; // [rsp+48h] [rbp-70h] BYREF

  v4 = 0;
  if ( a1 != nullptr && *a1 == nullptr )
  {
    v5 = (char *)operator new(0x30u);
    if ( v5 != nullptr )
    {
      v6 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        v7 = *(const char **)(v6 + 40);
        if ( v7 == nullptr )
          v7 = (const char *)(v6 + 48);
      }
      else
      {
        v7 = byte_18001A568;
      }
      std::_Locinfo::_Locinfo((std::_Locinfo *)v10, v7);
      v4 = 1;
      *((_DWORD *)v5 + 2) = 0;
      *(_QWORD *)v5 = &std::ctype<char>::`vftable';
      *(_Ctypevec *)(v5 + 16) = *Getctype(&v9);
    }
    else
    {
      v5 = nullptr;
    }
    *a1 = (const std::locale::facet *)v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v10);
  }
  return 2;
}


// ==================== 0x180011bb8: ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z ====================
bool __fastcall std::wstring::_Grow(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2,
        char a3)
{
  unsigned __int64 v5; // rsi
  void *v6; // rbp
  bool v7; // zf
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(this);
  if ( *((_QWORD *)this + 3) < a2 )
  {
    std::wstring::_Copy(this, a2, *((_QWORD *)this + 2));
LABEL_18:
    v7 = a2 == 0;
    return !v7;
  }
  if ( a3 != 0 && a2 < 8 )
  {
    v5 = *((_QWORD *)this + 2);
    if ( a2 < v5 )
      v5 = a2;
    if ( *((_QWORD *)this + 3) >= 8u )
    {
      v6 = *(void **)this;
      if ( v5 != 0 )
        memcpy_0(this, *(const void **)this, 2 * v5);
      operator delete(v6);
    }
    *((_QWORD *)this + 3) = 7;
    *((_QWORD *)this + 2) = v5;
    *((_WORD *)this + v5) = 0;
    goto LABEL_18;
  }
  v7 = a2 == 0;
  if ( a2 == 0 )
  {
    if ( *((_QWORD *)this + 3) < 8u )
      v8 = this;
    else
      v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = 0;
    *(_WORD *)v8 = 0;
    goto LABEL_18;
  }
  return !v7;
}


// ==================== 0x180011ca0: ?_Incref@facet@locale@std@@UEAAXXZ ====================
void __fastcall std::locale::facet::_Incref(std::locale::facet *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
}


// ==================== 0x180011cac: ?_Osfx@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAAXXZ ====================
void __fastcall std::ostream::_Osfx(std::ostream *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  std::ios_base *v4; // rcx

  v2 = *(int *)(*(_QWORD *)this + 4LL);
  if ( *(_DWORD *)((char *)this + v2 + 16) == 0 && (*((_BYTE *)this + v2 + 24) & 2) != 0 )
  {
    v3 = *(_QWORD *)((char *)this + v2 + 72);
    try
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3) == -1 )
      {
        v4 = (std::ostream *)((char *)this + *(int *)(*(_QWORD *)this + 4LL));
        std::ios_base::clear(v4, *((_DWORD *)v4 + 4) | 4, false);
      }
    }
    catch ( ... )
    {
    }
  }
}


// ==================== 0x180011d10: ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z ====================
void __fastcall std::string::_Tidy(void **this, char a2, size_t a3)
{
  void *v5; // rsi

  if ( a2 != 0 && (unsigned __int64)*(this + 3) >= 0x10 )
  {
    v5 = *this;
    if ( a3 != 0 )
      memcpy_0(this, *this, a3);
    operator delete(v5);
  }
  *(this + 3) = (void *)15;
  *(this + 2) = (void *)a3;
  *((_BYTE *)this + a3) = 0;
}


// ==================== 0x180011d78: ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z ====================
void __fastcall std::wstring::_Tidy(void **this, char a2, void *a3)
{
  void *v5; // rsi

  if ( a2 != 0 && (unsigned __int64)*(this + 3) >= 8 )
  {
    v5 = *this;
    if ( a3 != nullptr )
      memcpy_0(this, *this, 2LL * (_QWORD)a3);
    operator delete(v5);
  }
  *(this + 3) = (void *)7;
  *(this + 2) = a3;
  *((_WORD *)this + (_QWORD)a3) = 0;
}


// ==================== 0x180011df0: ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ ====================
void __fastcall __noreturn std::wstring::_Xlen(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  std::_Xlength_error("string too long");
}


// ==================== 0x180011e08: ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ ====================
void __fastcall __noreturn std::wstring::_Xran(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  std::_Xout_of_range("invalid string position");
}


// ==================== 0x180011e20: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        struct wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x180011e44: ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HvciRollback@@@details@wil@@QEAA_NXZ ====================
char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HvciRollback>::__private_IsEnabled(
        wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_HvciRollback> *this)
{
  char v2; // di
  struct wil_details_FeatureReportingCache *v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rtt
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HvciRollback>::GetCachedFeatureEnabledState(this, v10);
  v2 = v10[0] & 1;
  LOBYTE(v3) = v10[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HvciRollback>::ReportUsage(this, v3, v4, v5);
  v6 = __rdtsc();
  v7 = 0;
  do
  {
    if ( v6 <= v7 )
      break;
    v8 = v7;
    v7 = _InterlockedCompareExchange64(&Feature_HvciRollback__private_lastUsedTickCount, v6, v7);
  }
  while ( v8 != v7 );
  return v2;
}


// ==================== 0x180011ea4: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rbp
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rax

  v4 = *((_QWORD *)a2 + 2);
  v5 = a4;
  v7 = a2;
  if ( v4 < a3 )
    std::wstring::_Xran(this);
  v9 = *((_QWORD *)this + 2);
  v10 = v4 - a3;
  if ( v10 < a4 )
    v5 = v10;
  if ( ~v9 <= v5 )
    std::wstring::_Xlen(this);
  if ( v5 != 0 )
  {
    v11 = v9 + v5;
    if ( std::wstring::_Grow(this, v9 + v5, 0) )
    {
      if ( *((_QWORD *)v7 + 3) >= 8u )
        v7 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v7;
      if ( *((_QWORD *)this + 3) < 8u )
        v12 = this;
      else
        v12 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      memcpy_0((char *)v12 + 2 * *((_QWORD *)this + 2), (char *)v7 + 2 * a3, 2 * v5);
      if ( *((_QWORD *)this + 3) < 8u )
        v13 = this;
      else
        v13 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      *((_QWORD *)this + 2) = v11;
      *((_WORD *)v13 + v11) = 0;
    }
  }
  return this;
}


// ==================== 0x180011f88: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *Src)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rbx
  unsigned __int64 v4; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbp
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax

  v3 = this;
  if ( *Src != 0 )
  {
    v4 = -1;
    do
      ++v4;
    while ( Src[v4] != 0 );
  }
  else
  {
    v4 = 0;
  }
  if ( *((_QWORD *)this + 3) < 8u )
    v5 = this;
  else
    v5 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  if ( Src < (const unsigned __int16 *)v5 )
    goto LABEL_16;
  if ( *((_QWORD *)this + 3) >= 8u )
    this = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  if ( (char *)this + 2 * *((_QWORD *)v3 + 2) <= (char *)Src )
  {
LABEL_16:
    v7 = *((_QWORD *)v3 + 2);
    if ( ~v7 <= v4 )
      std::wstring::_Xlen(v3);
    if ( v4 != 0 )
    {
      v8 = v7 + v4;
      if ( std::wstring::_Grow(v3, v7 + v4, 0) )
      {
        if ( *((_QWORD *)v3 + 3) < 8u )
          v9 = v3;
        else
          v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v3;
        memcpy_0((char *)v9 + 2 * *((_QWORD *)v3 + 2), Src, 2 * v4);
        if ( *((_QWORD *)v3 + 3) < 8u )
          v10 = v3;
        else
          v10 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v3;
        *((_QWORD *)v3 + 2) = v8;
        *((_WORD *)v10 + v8) = 0;
      }
    }
  }
  else
  {
    if ( *((_QWORD *)v3 + 3) < 8u )
      v6 = v3;
    else
      v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v3;
    return std::wstring::append(v3, v3, ((char *)Src - (char *)v6) >> 1, v4);
  }
  return v3;
}


// ==================== 0x1800120ac: ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::assign(
        size_t *this,
        size_t *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rsi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // rcx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // rax

  v4 = a2[2];
  v6 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2;
  v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)this;
  if ( v4 < a3 )
    goto LABEL_27;
  v8 = v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( this == a2 )
  {
    v9 = v8 + a3;
    if ( *(this + 2) >= v8 + a3 )
    {
      if ( *(this + 3) >= 0x10 )
        this = (size_t *)*this;
      *((_QWORD *)v7 + 2) = v9;
      *((_BYTE *)this + v9) = 0;
      std::string::erase(v7, 0, a3);
      return v7;
    }
LABEL_27:
    std::wstring::_Xran((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)this);
  }
  if ( v8 == -1 )
    std::wstring::_Xlen((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)this);
  if ( *(this + 3) >= v8 )
  {
    if ( v8 == 0 )
    {
      if ( *(this + 3) < 0x10 )
        v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)this;
      else
        v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)*this;
      *(this + 2) = 0;
      *(_BYTE *)v11 = 0;
      return v7;
    }
  }
  else
  {
    std::string::_Copy(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)this,
      v8,
      *(this + 2));
    if ( v8 == 0 )
      return v7;
  }
  if ( *((_QWORD *)v6 + 3) >= 0x10u )
    v6 = *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v6;
  if ( *((_QWORD *)v7 + 3) < 0x10u )
    v10 = v7;
  else
    v10 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v7;
  memcpy_0(v10, (char *)v6 + a3, v8);
  if ( *((_QWORD *)v7 + 3) < 0x10u )
    v12 = v7;
  else
    v12 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v7;
  *((_QWORD *)v7 + 2) = v8;
  *((_BYTE *)v12 + v8) = 0;
  return v7;
}


// ==================== 0x1800121b8: ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z ====================
size_t *__fastcall std::string::assign(size_t *this, const char *Src, unsigned __int64 a3)
{
  size_t *v5; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  size_t v7; // rax
  void *v9; // rcx
  _BYTE *v10; // rax
  size_t v11; // rax

  v5 = this;
  if ( Src != nullptr )
  {
    v6 = *(this + 3) < 0x10
       ? (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)this
       : (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)*this;
    if ( Src >= (const char *)v6 )
    {
      if ( *(this + 3) >= 0x10 )
        this = (size_t *)*this;
      if ( (char *)this + v5[2] > Src )
      {
        if ( v5[3] < 0x10 )
          v7 = (size_t)v5;
        else
          v7 = *v5;
        return (size_t *)std::string::assign(v5, v5, (unsigned __int64)&Src[-v7], a3);
      }
    }
  }
  if ( a3 == -1 )
    std::wstring::_Xlen((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  if ( v5[3] >= a3 )
  {
    if ( a3 == 0 )
    {
      if ( v5[3] < 0x10 )
        v10 = v5;
      else
        v10 = (_BYTE *)*v5;
      v5[2] = 0;
      *v10 = 0;
      return v5;
    }
  }
  else
  {
    std::string::_Copy(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
      a3,
      v5[2]);
    if ( a3 == 0 )
      return v5;
  }
  if ( v5[3] < 0x10 )
    v9 = v5;
  else
    v9 = (void *)*v5;
  memcpy_0(v9, Src, a3);
  if ( v5[3] < 0x10 )
    v11 = (size_t)v5;
  else
    v11 = *v5;
  v5[2] = a3;
  *(_BYTE *)(v11 + a3) = 0;
  return v5;
}


// ==================== 0x1800122b4: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::assign(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax

  v4 = *((_QWORD *)a2 + 2);
  v6 = a2;
  v7 = this;
  if ( v4 < a3 )
    goto LABEL_22;
  v8 = v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( this == a2 )
  {
    v9 = v8 + a3;
    if ( *((_QWORD *)this + 2) >= v8 + a3 )
    {
      if ( *((_QWORD *)this + 3) >= 8u )
        this = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      *((_QWORD *)v7 + 2) = v9;
      *((_WORD *)this + v9) = 0;
      std::wstring::erase(v7, 0, a3);
      return v7;
    }
LABEL_22:
    std::wstring::_Xran(this);
  }
  if ( std::wstring::_Grow(this, v8, 0) )
  {
    if ( *((_QWORD *)v6 + 3) >= 8u )
      v6 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v6;
    if ( *((_QWORD *)v7 + 3) < 8u )
      v10 = v7;
    else
      v10 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v7;
    if ( v8 != 0 )
      memcpy_0(v10, (char *)v6 + 2 * a3, 2 * v8);
    if ( *((_QWORD *)v7 + 3) < 8u )
      v11 = v7;
    else
      v11 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v7;
    *((_QWORD *)v7 + 2) = v8;
    *((_WORD *)v11 + v8) = 0;
  }
  return v7;
}


// ==================== 0x1800123a4: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::assign(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        char *Src,
        unsigned __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax

  v5 = this;
  if ( Src == nullptr )
    goto LABEL_26;
  v6 = *((_QWORD *)this + 3) < 8u
     ? this
     : *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  if ( Src < (char *)v6 )
    goto LABEL_26;
  if ( *((_QWORD *)this + 3) >= 8u )
    this = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  if ( (char *)this + 2 * *((_QWORD *)v5 + 2) > Src )
  {
    if ( *((_QWORD *)v5 + 3) < 8u )
      v7 = v5;
    else
      v7 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
    return std::wstring::assign(v5, v5, (Src - (char *)v7) >> 1, a3);
  }
  else
  {
LABEL_26:
    if ( std::wstring::_Grow(v5, a3, 0) )
    {
      if ( *((_QWORD *)v5 + 3) < 8u )
        v9 = v5;
      else
        v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
      if ( a3 != 0 )
        memcpy_0(v9, Src, 2 * a3);
      if ( *((_QWORD *)v5 + 3) < 8u )
        v10 = v5;
      else
        v10 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
      *((_QWORD *)v5 + 2) = a3;
      *((_WORD *)v10 + a3) = 0;
    }
    return v5;
  }
}


// ==================== 0x180012494: ?clear@ios_base@std@@QEAAXH_N@Z ====================
void __fastcall std::ios_base::clear(std::ios_base *this, char a2, char a3)
{
  int v3; // edx
  const struct std::error_code *error_code; // rax
  char v5; // dl
  _BYTE v6[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+30h] [rbp-38h] BYREF

  v3 = a2 & 0x17;
  *((_DWORD *)this + 4) = v3;
  if ( (*((_DWORD *)this + 5) & v3) != 0 )
  {
    if ( a3 == 0 )
    {
      error_code = (const struct std::error_code *)std::make_error_code(v6);
      if ( (v5 & 4) == 0 )
      {
        if ( (v5 & 2) != 0 )
        {
          std::ios_base::failure::failure(
            (std::ios_base::failure *)pExceptionObject,
            "ios_base::failbit set",
            error_code);
          throw (std::ios_base::failure *)pExceptionObject;
        }
        std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, "ios_base::eofbit set", error_code);
        throw (std::ios_base::failure *)pExceptionObject;
      }
      std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, "ios_base::badbit set", error_code);
      throw (std::ios_base::failure *)pExceptionObject;
    }
    throw;
  }
}


// ==================== 0x180012538: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
__int64 __fastcall wil::details::shared_buffer::create(volatile signed __int32 **this, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rbx
  HANDLE v6; // rax
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v9; // rsi
  volatile signed __int32 *v10; // rbx
  HANDLE v11; // rax

  if ( a2 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    result = (__int64)HeapAlloc(ProcessHeap, 0, (SIZE_T)(a2 + 1));
    v9 = (volatile signed __int32 *)result;
    if ( result != 0 )
    {
      *(_DWORD *)result = 0;
      if ( *this != nullptr )
      {
        if ( _InterlockedExchangeAdd(*this, 0xFFFFFFFF) == 1 )
        {
          v10 = *this;
          v11 = GetProcessHeap();
          HeapFree(v11, 0, (LPVOID)v10);
        }
        *(this + 1) = nullptr;
      }
      *this = v9;
      *(this + 1) = a2;
      _InterlockedAdd(v9, 1u);
      return 1;
    }
  }
  else
  {
    v4 = *this;
    if ( v4 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
      {
        v5 = *this;
        v6 = GetProcessHeap();
        HeapFree(v6, 0, (LPVOID)v5);
      }
      *this = nullptr;
      *(this + 1) = nullptr;
    }
    return 1;
  }
  return result;
}


// ==================== 0x180012640: ?default_error_condition@_System_error_category@std@@UEBA?AVerror_condition@2@H@Z ====================
__int64 __fastcall std::_System_error_category::default_error_condition(__int64 a1, __int64 a2, int a3)
{
  const char *v5; // rax
  bool v6; // zf
  void ***v7; // rax

  v5 = std::_Syserror_map(a3);
  *(_DWORD *)a2 = a3;
  v6 = v5 == nullptr;
  v7 = &std::_Error_objects<int>::_Generic_object;
  if ( v6 )
    v7 = std::_Error_objects<int>::_System_object;
  *(_QWORD *)(a2 + 8) = v7;
  return a2;
}


// ==================== 0x180012690: ?default_error_condition@error_category@std@@UEBA?AVerror_condition@2@H@Z ====================
__int64 __fastcall std::error_category::default_error_condition(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = a1;
  return a2;
}


// ==================== 0x1800126b0: ?do_narrow@?$ctype@D@std@@MEBADDD@Z ====================
char __fastcall std::ctype<char>::do_narrow(std::ctype<char> *this, char a2)
{
  return a2;
}


// ==================== 0x1800126c0: ?do_narrow@?$ctype@D@std@@MEBAPEBDPEBD0DPEAD@Z ====================
const char *__fastcall std::ctype<char>::do_narrow(
        std::ctype<char> *this,
        const char *a2,
        const char *a3,
        __int64 a4,
        char *a5)
{
  memcpy_0(a5, a2, a3 - a2);
  return a3;
}


// ==================== 0x1800126f0: ?do_tolower@?$ctype@D@std@@MEBADD@Z ====================
int __fastcall std::ctype<char>::do_tolower(std::ctype<char> *this, unsigned __int8 a2)
{
  return Tolower(a2, (const _Ctypevec *)((char *)this + 16));
}


// ==================== 0x180012710: ?do_tolower@?$ctype@D@std@@MEBAPEBDPEADPEBD@Z ====================
char *__fastcall std::ctype<char>::do_tolower(std::ctype<char> *this, char *a2, char *a3)
{
  char *v4; // rbx
  const _Ctypevec *v5; // rsi

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = (const _Ctypevec *)((char *)this + 16);
    do
    {
      *v4 = Tolower((unsigned __int8)*v4, v5);
      ++v4;
    }
    while ( v4 != a3 );
  }
  return v4;
}


// ==================== 0x180012760: ?do_toupper@?$ctype@D@std@@MEBADD@Z ====================
int __fastcall std::ctype<char>::do_toupper(std::ctype<char> *this, unsigned __int8 a2)
{
  return Toupper(a2, (const _Ctypevec *)((char *)this + 16));
}


// ==================== 0x180012780: ?do_toupper@?$ctype@D@std@@MEBAPEBDPEADPEBD@Z ====================
char *__fastcall std::ctype<char>::do_toupper(std::ctype<char> *this, char *a2, char *a3)
{
  char *v4; // rbx
  const _Ctypevec *v5; // rsi

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = (const _Ctypevec *)((char *)this + 16);
    do
    {
      *v4 = Toupper((unsigned __int8)*v4, v5);
      ++v4;
    }
    while ( v4 != a3 );
  }
  return v4;
}


// ==================== 0x1800127d0: ?do_widen@?$ctype@D@std@@MEBAPEBDPEBD0PEAD@Z ====================
const char *__fastcall std::ctype<char>::do_widen(std::ctype<char> *this, const char *a2, const char *a3, char *a4)
{
  memcpy_0(a4, a2, a3 - a2);
  return a3;
}


// ==================== 0x180012800: ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z ====================
bool __fastcall std::error_category::equivalent(std::error_category *this, std::error_category **a2, int a3)
{
  return this == a2[1] && *(_DWORD *)a2 == a3;
}


// ==================== 0x180012820: ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z ====================
bool __fastcall std::error_category::equivalent(
        std::error_category *this,
        unsigned int a2,
        const struct std::error_condition *a3)
{
  __int64 v4; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(std::error_category *, _BYTE *, _QWORD))(*(_QWORD *)this + 24LL))(this, v6, a2);
  return *(_QWORD *)(v4 + 8) == *((_QWORD *)a3 + 1) && *(_DWORD *)v4 == *(_DWORD *)a3;
}


// ==================== 0x180012860: ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::erase(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  unsigned __int64 v7; // rdi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rax

  v3 = *((_QWORD *)this + 2);
  if ( v3 < a2 )
    std::wstring::_Xran(this);
  if ( v3 - a2 > a3 )
  {
    if ( a3 != 0 )
    {
      if ( *((_QWORD *)this + 3) < 0x10u )
        v6 = this;
      else
        v6 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)this;
      v7 = v3 - a3;
      if ( v7 != a2 )
        memmove_0((char *)v6 + a2, (char *)v6 + a2 + a3, v7 - a2);
      if ( *((_QWORD *)this + 3) < 0x10u )
        v8 = this;
      else
        v8 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)this;
      *((_QWORD *)this + 2) = v7;
      *((_BYTE *)v8 + v7) = 0;
    }
  }
  else
  {
    if ( *((_QWORD *)this + 3) < 0x10u )
      v5 = this;
    else
      v5 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)this;
    *((_QWORD *)this + 2) = a2;
    *((_BYTE *)v5 + a2) = 0;
  }
  return this;
}


// ==================== 0x1800128fc: ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::erase(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  unsigned __int64 v7; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax

  v3 = *((_QWORD *)this + 2);
  if ( v3 < a2 )
    std::wstring::_Xran(this);
  if ( v3 - a2 > a3 )
  {
    if ( a3 != 0 )
    {
      if ( *((_QWORD *)this + 3) < 8u )
        v6 = this;
      else
        v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      v7 = v3 - a3;
      if ( v7 != a2 )
        memmove_0((char *)v6 + 2 * a2, (char *)v6 + 2 * a2 + 2 * a3, 2 * (v7 - a2));
      if ( *((_QWORD *)this + 3) < 8u )
        v8 = this;
      else
        v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      *((_QWORD *)this + 2) = v7;
      *((_WORD *)v8 + v7) = 0;
    }
  }
  else
  {
    if ( *((_QWORD *)this + 3) < 8u )
      v5 = this;
    else
      v5 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = a2;
    *((_WORD *)v5 + a2) = 0;
  }
  return this;
}


// ==================== 0x1800129ac: ?make_error_code@std@@YA?AVerror_code@1@W4io_errc@31@@Z ====================
__int64 __fastcall std::make_error_code(__int64 a1)
{
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 8) = std::_Error_objects<int>::_Iostream_object;
  return a1;
}


// ==================== 0x1800129d0: ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
size_t *__fastcall std::_Generic_error_category::message(__int64 a1, size_t *a2, int a3)
{
  unsigned __int64 v4; // rbx
  const char *v5; // rax
  const char *v6; // rdx
  __int64 v7; // rax

  v4 = 0;
  v5 = std::_Syserror_map(a3);
  a2[3] = 15;
  a2[2] = 0;
  v6 = "unknown error";
  if ( v5 != nullptr )
    v6 = v5;
  *(_BYTE *)a2 = 0;
  if ( *v6 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v4 = v7;
  }
  std::string::assign(a2, v6, v4);
  return a2;
}


// ==================== 0x180012a40: ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
size_t *__fastcall std::_Iostream_error_category::message(__int64 a1, size_t *a2, int a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // r8
  const char *v6; // rdx
  const char *v7; // rax
  __int64 v8; // rax

  v3 = 0;
  if ( a3 == 1 )
  {
    a2[3] = 15;
    v5 = 21;
    a2[2] = 0;
    *(_BYTE *)a2 = 0;
    v6 = "iostream stream error";
  }
  else
  {
    v7 = std::_Syserror_map(a3);
    a2[3] = 15;
    a2[2] = 0;
    v6 = "unknown error";
    if ( v7 != nullptr )
      v6 = v7;
    *(_BYTE *)a2 = 0;
    if ( *v6 != 0 )
    {
      v8 = -1;
      do
        ++v8;
      while ( v6[v8] != 0 );
      v3 = v8;
    }
    v5 = v3;
  }
  std::string::assign(a2, v6, v5);
  return a2;
}


// ==================== 0x180012ad0: ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
size_t *__fastcall std::_System_error_category::message(__int64 a1, size_t *a2, int a3)
{
  unsigned __int64 v4; // rbx
  const char *v5; // rax
  const char *v6; // rdx
  __int64 v7; // rax

  v4 = 0;
  v5 = std::_Winerror_map(a3);
  a2[3] = 15;
  a2[2] = 0;
  v6 = "unknown error";
  if ( v5 != nullptr )
    v6 = v5;
  *(_BYTE *)a2 = 0;
  if ( *v6 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v4 = v7;
  }
  std::string::assign(a2, v6, v4);
  return a2;
}


// ==================== 0x180012b40: ?name@_Generic_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_Generic_error_category::name(std::_Generic_error_category *this)
{
  return "generic";
}


// ==================== 0x180012b50: ?name@_Iostream_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_Iostream_error_category::name(std::_Iostream_error_category *this)
{
  return "iostream";
}


// ==================== 0x180012b60: ?name@_System_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_System_error_category::name(std::_System_error_category *this)
{
  return "system";
}


// ==================== 0x180012b70: ?pbackfail@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAHH@Z ====================
__int64 __fastcall std::streambuf::pbackfail(std::streambuf *this)
{
  return 0xFFFFFFFFLL;
}


// ==================== 0x180012b80: ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z ====================
__int64 __fastcall std::stringbuf::overflow(
        std::basic_stringbuf<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned int a2)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  int v7; // ecx
  size_t v8; // rdi
  int *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _BYTE *v12; // rdx
  const void ***v13; // r14
  unsigned __int64 v14; // rcx
  int v15; // r12d
  char *v16; // rsi
  _BYTE *v17; // r15
  _QWORD *v18; // rax
  bool v19; // zf
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  char *v23; // rdx
  char *v24; // rdx
  int v25; // r8d
  _DWORD *v26; // rax

  if ( (*((_BYTE *)this + 112) & 2) != 0 )
    return 0xFFFFFFFFLL;
  if ( a2 == -1 )
    return 0;
  if ( (*((_BYTE *)this + 112) & 8) != 0 )
  {
    v5 = **((_QWORD **)this + 8);
    if ( v5 != 0 )
    {
      v6 = *((_QWORD *)this + 13);
      if ( v5 < v6 )
      {
        v7 = v5 + **((_DWORD **)this + 11) - v6;
        **((_QWORD **)this + 8) = v6;
        **((_DWORD **)this + 11) = v7;
      }
    }
  }
  v8 = **((_QWORD **)this + 8);
  if ( v8 == 0 )
  {
    v13 = (const void ***)((char *)this + 24);
LABEL_15:
    v14 = 32;
    goto LABEL_16;
  }
  v9 = *((int **)this + 11);
  v10 = *v9;
  if ( v8 < v10 + v8 )
  {
    *v9 = v10 - 1;
LABEL_11:
    v11 = *((_QWORD **)this + 8);
    v12 = (_BYTE *)(*v11)++;
    *v12 = a2;
    return a2;
  }
  v13 = (const void ***)((char *)this + 24);
  v8 = v10 + v8 - **((_QWORD **)this + 3);
  v14 = v8 >> 1;
  if ( v8 >> 1 < 0x20 )
    goto LABEL_15;
  do
  {
LABEL_16:
    if ( 0x7FFFFFFF - v14 >= v8 )
      break;
    v14 >>= 1;
  }
  while ( v14 != 0 );
  if ( v14 != 0 )
  {
    v15 = v8 + v14;
    v16 = nullptr;
    if ( v8 + v14 != 0 )
    {
      v16 = (char *)operator new(v8 + v14);
      if ( v16 == nullptr )
        std::_Xbad_alloc();
    }
    v17 = **v13;
    if ( v8 != 0 )
    {
      memcpy_0(v16, **v13, v8);
      v21 = *((_QWORD **)this + 4);
      *((_QWORD *)this + 13) = &v16[*((_QWORD *)this + 13) - (_QWORD)v17];
      v22 = **((_QWORD **)this + 8) - (_QWORD)v17;
      *v21 += v16 - v17;
      v23 = &v16[v22];
      **((_QWORD **)this + 8) = v23;
      **((_DWORD **)this + 11) = v15 + (_DWORD)v16 - (_DWORD)v23;
      if ( (*((_BYTE *)this + 112) & 4) == 0 )
      {
        v24 = &v16[**((_QWORD **)this + 7) - (_QWORD)v17];
        v25 = **((_QWORD **)this + 8) + 1 - (_DWORD)v24;
        **v13 = v16;
        **((_QWORD **)this + 7) = v24;
        **((_DWORD **)this + 10) = v25;
        goto LABEL_29;
      }
      **v13 = v16;
      v20 = *((_QWORD **)this + 7);
    }
    else
    {
      v18 = *((_QWORD **)this + 4);
      *((_QWORD *)this + 13) = v16;
      *v18 = v16;
      **((_QWORD **)this + 8) = v16;
      **((_DWORD **)this + 11) = v15;
      v19 = (*((_BYTE *)this + 112) & 4) == 0;
      **v13 = v16;
      v20 = *((_QWORD **)this + 7);
      if ( v19 )
      {
        *v20 = v16;
        **((_DWORD **)this + 10) = 1;
LABEL_29:
        if ( (*((_BYTE *)this + 112) & 1) != 0 )
          operator delete(v17);
        v26 = *((_DWORD **)this + 11);
        *((_DWORD *)this + 28) |= 1u;
        --*v26;
        goto LABEL_11;
      }
    }
    *v20 = 0;
    **((_DWORD **)this + 10) = (_DWORD)v16;
    goto LABEL_29;
  }
  return 0xFFFFFFFFLL;
}


// ==================== 0x180012dc0: ?pbackfail@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z ====================
__int64 __fastcall std::stringbuf::pbackfail(
        std::basic_stringbuf<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned int a2)
{
  unsigned __int64 v2; // r9

  v2 = **((_QWORD **)this + 7);
  if ( v2 == 0
    || v2 <= **((_QWORD **)this + 3)
    || a2 != -1 && (_BYTE)a2 != *(_BYTE *)(v2 - 1) && (*((_BYTE *)this + 112) & 2) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  ++**((_DWORD **)this + 10);
  --**((_QWORD **)this + 7);
  if ( a2 == -1 )
    return 0;
  else
    ***((_BYTE ***)this + 7) = a2;
  return a2;
}


// ==================== 0x180012e1c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
bool __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *Source,
        rsize_t SourceSize)
{
  rsize_t v6; // rcx
  _QWORD *v7; // rdi
  unsigned __int64 v8; // rdx
  bool result; // al

  v6 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( SourceSize + *((_QWORD *)this + 1) - *(_QWORD *)this < v6 )
  {
    v7 = (_QWORD *)((char *)this + 8);
LABEL_7:
    memcpy_s(
      *((void *const *)this + 1),
      (*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) & -(__int64)(*((_QWORD *)this + 1) < *((_QWORD *)this + 2)),
      Source,
      SourceSize);
    *v7 += SourceSize;
    return true;
  }
  v8 = SourceSize;
  if ( SourceSize < 2 * v6 )
    v8 = 2 * v6;
  result = wil::details_abi::heap_buffer::reserve(this, v8);
  if ( result )
  {
    v7 = (_QWORD *)((char *)this + 8);
    goto LABEL_7;
  }
  return result;
}


// ==================== 0x180012ec8: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  DWORD LastError; // ebp
  char *v5; // rax
  char *v6; // rsi
  rsize_t v8; // r14
  void *v9; // r15
  HANDLE ProcessHeap; // rax

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    LastError = GetLastError();
    v5 = (char *)wil::details::ProcessHeapAlloc(0, v3);
    v6 = v5;
    if ( v5 == nullptr )
    {
      SetLastError(LastError);
      return 0;
    }
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v5, v3, *(const void *const *)this, v8);
    v9 = *((void **)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v9 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v8];
    *((_QWORD *)this + 2) = &v6[v3];
    SetLastError(LastError);
  }
  return 1;
}


// ==================== 0x180012fc0: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        struct _TP_TIMER **this,
        _TP_TIMER *a2)
{
  struct _TP_TIMER *v2; // rsi
  DWORD LastError; // ebx

  v2 = *this;
  if ( *this != nullptr )
  {
    LastError = GetLastError();
    SetThreadpoolTimer(v2, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(v2, true);
    CloseThreadpoolTimer(v2);
    SetLastError(LastError);
  }
  *this = a2;
}


// ==================== 0x180013058: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  DWORD LastError; // ebp
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v6, v7);
    SetLastError(LastError);
  }
  *a1 = a2;
}


// ==================== 0x1800130e0: ?seekpos@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA?AV?$fpos@H@2@V32@H@Z ====================
__int64 __fastcall std::streambuf::seekpos(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)a2 = -1;
  return a2;
}


// ==================== 0x180013100: ?seekoff@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAA?AV?$fpos@H@2@_JHH@Z ====================
__int64 __fastcall std::stringbuf::seekoff(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned __int64 *v5; // rdi
  unsigned __int64 v8; // rax
  __int64 *v9; // rsi
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  int v12; // edx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  _DWORD *v17; // rcx
  int v18; // edx

  v5 = *(unsigned __int64 **)(a1 + 64);
  v8 = *v5;
  if ( *v5 != 0 && *(_QWORD *)(a1 + 104) < v8 )
    *(_QWORD *)(a1 + 104) = v8;
  if ( (a5 & 1) != 0 )
  {
    v9 = *(__int64 **)(a1 + 56);
    v10 = *v9;
    if ( *v9 != 0 )
    {
      switch ( a4 )
      {
        case 2:
          v10 = *(_QWORD *)(a1 + 104);
LABEL_10:
          a3 += v10 - **(_QWORD **)(a1 + 24);
LABEL_13:
          if ( a3 >= 0 )
          {
            v11 = *(_DWORD **)(a1 + 24);
            if ( a3 <= *(_QWORD *)(a1 + 104) - *(_QWORD *)v11 )
            {
              v12 = a3 + *v11 - *(_DWORD *)v9;
              **(_DWORD **)(a1 + 80) -= v12;
              **(_QWORD **)(a1 + 56) += v12;
              if ( (a5 & 2) != 0 )
              {
                v13 = **(_QWORD **)(a1 + 64);
                if ( v13 != 0 )
                {
                  v14 = v13 + **(_DWORD **)(a1 + 88);
                  v15 = **(_QWORD **)(a1 + 56);
                  **(_QWORD **)(a1 + 64) = v15;
                  **(_DWORD **)(a1 + 88) = v14 - v15;
                }
              }
              goto LABEL_32;
            }
          }
LABEL_29:
          a3 = -1;
          goto LABEL_32;
        case 1:
          if ( (a5 & 2) == 0 )
            goto LABEL_10;
          break;
        case 0:
          goto LABEL_13;
        default:
          break;
      }
      a3 = -1;
      goto LABEL_13;
    }
  }
  if ( (a5 & 2) != 0 )
  {
    v16 = *v5;
    if ( *v5 != 0 )
    {
      switch ( a4 )
      {
        case 2:
          v16 = *(_QWORD *)(a1 + 104);
          break;
        case 1:
          break;
        case 0:
LABEL_26:
          if ( a3 >= 0 )
          {
            v17 = *(_DWORD **)(a1 + 24);
            if ( a3 <= *(_QWORD *)(a1 + 104) - *(_QWORD *)v17 )
            {
              v18 = a3 + *v17 - *(_DWORD *)v5;
              **(_DWORD **)(a1 + 88) -= v18;
              **(_QWORD **)(a1 + 64) += v18;
              goto LABEL_32;
            }
          }
          goto LABEL_29;
        default:
          a3 = -1;
          goto LABEL_26;
      }
      a3 += v16 - **(_QWORD **)(a1 + 24);
      goto LABEL_26;
    }
  }
  if ( a3 != 0 )
    a3 = -1;
LABEL_32:
  *(_QWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)a2 = a3;
  return a2;
}


// ==================== 0x180013290: ?seekpos@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAA?AV?$fpos@H@2@V32@H@Z ====================
__int64 __fastcall std::stringbuf::seekpos(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r10
  unsigned __int64 *v7; // r8
  unsigned __int64 v8; // rax
  _DWORD *v9; // rdi
  _DWORD *v10; // rdx
  int v11; // edx
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  _DWORD *v15; // rdx
  int v16; // edx

  v5 = *(_QWORD *)a3 + *(int *)(a3 + 8);
  v7 = *(unsigned __int64 **)(a1 + 64);
  v8 = *v7;
  if ( *v7 != 0 && *(_QWORD *)(a1 + 104) < v8 )
    *(_QWORD *)(a1 + 104) = v8;
  if ( v5 != -1 )
  {
    if ( (a4 & 1) != 0 && *(_QWORD *)(v9 = *(_DWORD **)(a1 + 56)) != 0 )
    {
      if ( v5 >= 0 )
      {
        v10 = *(_DWORD **)(a1 + 24);
        if ( v5 <= *(_QWORD *)(a1 + 104) - *(_QWORD *)v10 )
        {
          v11 = v5 + *v10 - *v9;
          **(_DWORD **)(a1 + 80) -= v11;
          **(_QWORD **)(a1 + 56) += v11;
          if ( (a4 & 2) != 0 )
          {
            v12 = **(_QWORD **)(a1 + 64);
            if ( v12 != 0 )
            {
              v13 = v12 + **(_DWORD **)(a1 + 88);
              v14 = **(_QWORD **)(a1 + 56);
              **(_QWORD **)(a1 + 64) = v14;
              **(_DWORD **)(a1 + 88) = v13 - v14;
            }
          }
          goto LABEL_18;
        }
      }
    }
    else if ( (a4 & 2) != 0 && *v7 != 0 && v5 >= 0 )
    {
      v15 = *(_DWORD **)(a1 + 24);
      if ( v5 <= *(_QWORD *)(a1 + 104) - *(_QWORD *)v15 )
      {
        v16 = v5 + *v15 - *(_DWORD *)v7;
        **(_DWORD **)(a1 + 88) -= v16;
        **(_QWORD **)(a1 + 64) += v16;
        goto LABEL_18;
      }
    }
    v5 = -1;
  }
LABEL_18:
  *(_QWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)a2 = v5;
  return a2;
}


// ==================== 0x1800133b0: ?setbuf@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAPEAV12@PEAD_J@Z ====================
std::streambuf *__fastcall std::streambuf::setbuf(std::streambuf *this, char *a2)
{
  return this;
}


// ==================== 0x1800133c0: ?sync@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAHXZ ====================
__int64 __fastcall std::streambuf::sync(std::streambuf *this)
{
  return 0;
}


// ==================== 0x1800133d0: ?uflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAHXZ ====================
__int64 __fastcall std::streambuf::uflow(std::streambuf *this)
{
  int v2; // eax
  unsigned int v3; // edx
  _QWORD *v4; // rcx
  unsigned __int8 *v5; // rdx

  v2 = (*(__int64 (__fastcall **)(std::streambuf *))(*(_QWORD *)this + 48LL))(this);
  v3 = 0xFFFFFFFF;
  if ( v2 != -1 )
  {
    --**((_DWORD **)this + 10);
    v4 = *((_QWORD **)this + 7);
    v5 = (unsigned __int8 *)(*v4)++;
    return *v5;
  }
  return v3;
}


// ==================== 0x180013420: ?underflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHXZ ====================
__int64 __fastcall std::stringbuf::underflow(
        std::basic_stringbuf<char, struct std::char_traits<char>, class std::allocator<char>> *this)
{
  unsigned __int8 **v1; // r10
  unsigned __int8 *v3; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9
  unsigned __int8 *v7; // rcx

  v1 = *((unsigned __int8 ***)this + 7);
  v3 = *v1;
  if ( *v1 != nullptr )
  {
    if ( v3 < &v3[**((int **)this + 10)] )
      return *v3;
    if ( (*((_BYTE *)this + 112) & 4) == 0 )
    {
      v5 = **((_QWORD **)this + 8);
      if ( v5 != 0 && (v5 > (unsigned __int64)v3 || *((_QWORD *)this + 13) > (unsigned __int64)v3) )
      {
        v6 = *((_QWORD *)this + 13);
        if ( v6 < v5 )
        {
          *((_QWORD *)this + 13) = v5;
          LODWORD(v6) = v5;
        }
        v7 = *v1;
        *v1 = *v1;
        **((_DWORD **)this + 10) = v6 - (_DWORD)v7;
        v3 = **((unsigned __int8 ***)this + 7);
        return *v3;
      }
    }
  }
  return 0xFFFFFFFFLL;
}


// ==================== 0x1800134a0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
const char *__fastcall wil::ResultException::what(
        wil::ResultException *this,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  volatile signed __int32 **v4; // rbx
  int cbMultiByte; // edi
  WCHAR WideCharStr[2048]; // [rsp+40h] [rbp-1018h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 192);
  if ( *((_QWORD *)this + 24) == 0 )
  {
    wil::GetFailureLogString((wil *)WideCharStr, (unsigned __int16 *)0x800, (__int64)this + 24, a4);
    cbMultiByte = WideCharToMultiByte(0, 0, WideCharStr, -1, nullptr, 0, nullptr, nullptr);
    if ( (unsigned __int8)wil::details::shared_buffer::create(v4, (volatile signed __int32 *)cbMultiByte) == 0 )
      return "WIL Exception";
    WideCharToMultiByte(
      0,
      0,
      WideCharStr,
      -1,
      (LPSTR)((unsigned __int64)(*v4 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v4 >> 64)),
      cbMultiByte,
      nullptr,
      nullptr);
  }
  return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != nullptr));
}


// ==================== 0x1800135ac: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(
        struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *a1)
{
  unsigned int WnfStateData; // ebx
  unsigned int updated; // edi
  int v4; // esi
  int v5; // edx
  int v6; // r8d
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned int v9; // r10d
  unsigned __int64 v10; // rdi
  _DWORD *v11; // rdx
  _WORD *v12; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  unsigned int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v17[1024]; // [rsp+50h] [rbp-B0h] BYREF

  WnfStateData = 0;
  updated = 0;
  if ( *((_QWORD *)a1 + 1) - *(_QWORD *)a1 >= 0xCu )
  {
    v4 = 0;
    do
    {
      memset_0(v17, 0, sizeof(v17));
      v16 = 0;
      v15 = 4096;
      WnfStateData = wil_details_NtQueryWnfStateData(
                       (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                       v5,
                       v6,
                       (unsigned int)&v16,
                       (__int64)v17,
                       (__int64)&v15);
      if ( WnfStateData == 0 )
      {
        v7 = v15;
        if ( v15 != 12 * (v15 / 0xCuLL) )
        {
          v7 = 0;
          v15 = 0;
        }
        v8 = *(_QWORD *)a1;
        v9 = v7 / 0xC;
        v10 = *(_QWORD *)a1 + 12 * ((*((_QWORD *)a1 + 1) - *(_QWORD *)a1) / 0xCuLL);
        while ( v8 != v10 )
        {
          v11 = &v17[3 * v9];
          v12 = v17;
          if ( v17 == v11 )
          {
LABEL_11:
            if ( (unsigned __int64)v7 + 12 <= 0x1000 )
            {
              v7 += 12;
              *(_QWORD *)v11 = *(_QWORD *)v8;
              ++v9;
              v11[2] = *(_DWORD *)(v8 + 8);
              v15 = v7;
            }
          }
          else
          {
            while ( *(_DWORD *)v12 != *(_DWORD *)v8 || v12[2] != *(_WORD *)(v8 + 4) )
            {
              v12 += 6;
              if ( v12 == (_WORD *)v11 )
                goto LABEL_11;
            }
            *((_DWORD *)v12 + 2) += *(_DWORD *)(v8 + 8);
            v7 = v15;
          }
          v8 += 12;
        }
        updated = wil_details_NtUpdateWnfStateData(
                    (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                    (unsigned int)v17,
                    v7,
                    v7,
                    v14,
                    v16,
                    1);
      }
      ++v4;
    }
    while ( updated == -1073741823 && v4 < 100 && WnfStateData == 0 );
  }
  if ( WnfStateData == 0 )
    return updated;
  return WnfStateData;
}


// ==================== 0x1800137a0: ?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEAD_J@Z ====================
__int64 __fastcall std::streambuf::xsgetn(std::streambuf *this, char *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  int **v7; // r15
  const void *v8; // rdx
  int v9; // ecx
  size_t v10; // rbx
  int v11; // eax

  v3 = 0;
  for ( i = a3; i > 0; a2 += v10 )
  {
    v7 = (int **)((char *)this + 80);
    v8 = **((const void ***)this + 7);
    if ( v8 != nullptr )
      v9 = **v7;
    else
      v9 = 0;
    if ( v9 <= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(std::streambuf *))(*(_QWORD *)this + 56LL))(this);
      if ( v11 == -1 )
        return v3;
      *a2 = v11;
      --i;
      v10 = 1;
    }
    else
    {
      v10 = i;
      if ( i >= v9 )
        v10 = v9;
      if ( v10 != 0 )
        memcpy_0(a2, v8, v10);
      i -= v10;
      **v7 -= v10;
      **((_QWORD **)this + 7) += (int)v10;
    }
    v3 += v10;
  }
  return v3;
}


// ==================== 0x180013870: ?xsputn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEBD_J@Z ====================
__int64 __fastcall std::streambuf::xsputn(std::streambuf *this, const char *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  int **v7; // r15
  void *v8; // r9
  int v9; // ecx
  size_t v10; // rbx

  v3 = 0;
  for ( i = a3; i > 0; a2 += v10 )
  {
    v7 = (int **)((char *)this + 88);
    v8 = **((void ***)this + 8);
    if ( v8 != nullptr )
      v9 = **v7;
    else
      v9 = 0;
    if ( v9 <= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(std::streambuf *, _QWORD))(*(_QWORD *)this + 24LL))(
             this,
             *(unsigned __int8 *)a2) == -1 )
        return v3;
      --i;
      v10 = 1;
    }
    else
    {
      v10 = i;
      if ( i >= v9 )
        v10 = v9;
      if ( v10 != 0 )
        memcpy_0(v8, a2, v10);
      i -= v10;
      **v7 -= v10;
      **((_QWORD **)this + 8) += (int)v10;
    }
    v3 += v10;
  }
  return v3;
}


// ==================== 0x180013944: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  g_hinstDLL = hinstDLL;
  return true;
}


// ==================== 0x180013960: SysprepGeneralizeEntry ====================
__int64 SysprepGeneralizeEntry()
{
  DWORD LastError; // edi
  __int64 v1; // rbx
  struct tagLOG_PARTIAL_MSG *v2; // rax
  DWORD v3; // edi
  __int64 v4; // rbx
  struct tagLOG_PARTIAL_MSG *v5; // rax
  DWORD v6; // edi
  __int64 v7; // rbx
  struct tagLOG_PARTIAL_MSG *v8; // rax
  DWORD v9; // edi
  __int64 v10; // rbx
  struct tagLOG_PARTIAL_MSG *v11; // rax
  DWORD v12; // edi
  __int64 v13; // rbx
  struct tagLOG_PARTIAL_MSG *v14; // rax
  DWORD v15; // edi
  __int64 v16; // rbx
  struct tagLOG_PARTIAL_MSG *v17; // rax
  int v19; // [rsp+90h] [rbp+8h] BYREF
  int v20; // [rsp+98h] [rbp+10h] BYREF

  LastError = GetLastError();
  v1 = CurrentIP();
  v2 = ConstructPartialMsgW(0x4000000, "HVCI: Enter Generalize");
  WdsSetupLogMessageW(
    v2,
    983040,
    L"D",
    0,
    500,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"SysprepGeneralizeEntry",
    v1,
    LastError,
    0,
    0);
  if ( (unsigned int)VbsIsScenarioEnabled(0) != 0 )
  {
    v3 = GetLastError();
    v4 = CurrentIP();
    v5 = ConstructPartialMsgW(
           0x4000000,
           "HVCI: %S was enabled by Sysprep specialize or User opt-in. Will now be turned off.",
           (const wchar_t *)"HVCI");
    WdsSetupLogMessageW(
      v5,
      983040,
      L"D",
      0,
      506,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepGeneralizeEntry",
      v4,
      v3,
      0,
      0);
    if ( (unsigned int)VbsSetScenarioEnable(0, 0) == 0 )
    {
      v6 = GetLastError();
      v7 = CurrentIP();
      v8 = ConstructPartialMsgW(0x2000000, "HVCI: Failed to turn off %S!", (const wchar_t *)"HVCI");
      WdsSetupLogMessageW(
        v8,
        983040,
        L"D",
        0,
        510,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"SysprepGeneralizeEntry",
        v7,
        v6,
        0,
        0);
    }
  }
  v19 = 0;
  v20 = 0;
  if ( (unsigned int)KernelShadowStacksGetConfig(&v19, &v20) != 0 && (v19 & 1) != 0 && (unsigned int)(v20 - 2) <= 1 )
  {
    v9 = GetLastError();
    v10 = CurrentIP();
    v11 = ConstructPartialMsgW(
            0x4000000,
            "Kernel-mode CET: Was enabled by Sysprep specialize or User opt-in. Will now be turned off.");
    WdsSetupLogMessageW(
      v11,
      983040,
      L"D",
      0,
      531,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepGeneralizeEntry",
      v10,
      v9,
      0,
      0);
    v19 = 0;
    if ( (unsigned int)VbsSetKernelShadowStacksScenarioEnable(&v19, 0) == 0 )
    {
      v12 = GetLastError();
      v13 = CurrentIP();
      v14 = ConstructPartialMsgW(0x2000000, "Kernel-mode CET: Failed to turn off kernel-mode CET!");
      WdsSetupLogMessageW(
        v14,
        983040,
        L"D",
        0,
        537,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"SysprepGeneralizeEntry",
        v13,
        v12,
        0,
        0);
    }
  }
  v15 = GetLastError();
  v16 = CurrentIP();
  v17 = ConstructPartialMsgW(0x4000000, "HVCI: Exit Generalize");
  WdsSetupLogMessageW(
    v17,
    983040,
    L"D",
    0,
    544,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"SysprepGeneralizeEntry",
    v16,
    v15,
    0,
    0);
  return 0;
}


// ==================== 0x180013ce0: SysprepHvciScanCallback ====================
void __fastcall SysprepHvciScanCallback(__int64 a1, int a2, enum HVCI_SCAN_CALLBACK_REASON a3, __int64 a4)
{
  HVCISysprepTelemetryProvider::HVCIActivity *v4; // r10
  __int64 v5; // r12
  unsigned int v6; // r15d
  unsigned __int16 *v10; // rsi
  enum HVCI_SCAN_CALLBACK_REASON v11; // ebx
  HVCISysprepTelemetryProvider::HVCIActivity *v12; // rcx
  DWORD v13; // r14d
  __int64 v14; // rdi
  struct tagLOG_PARTIAL_MSG *v15; // rax
  unsigned __int16 *v16; // rsi
  enum HVCI_SCAN_CALLBACK_REASON v17; // ebx
  HVCISysprepTelemetryProvider::HVCIActivity *v18; // rcx
  DWORD v19; // r14d
  __int64 v20; // rdi
  struct tagLOG_PARTIAL_MSG *v21; // rax
  unsigned __int16 *v22; // rsi
  enum HVCI_SCAN_CALLBACK_REASON v23; // ebx
  HVCISysprepTelemetryProvider::HVCIActivity *v24; // rcx
  DWORD v25; // r14d
  __int64 v26; // rdi
  struct tagLOG_PARTIAL_MSG *v27; // rax
  DWORD v28; // edi
  __int64 v29; // rbx
  struct tagLOG_PARTIAL_MSG *v30; // rax
  enum HVCI_SCAN_CALLBACK_REASON v31; // ebx
  HVCISysprepTelemetryProvider::HVCIActivity *v32; // rcx
  DWORD v33; // esi
  __int64 v34; // rdi
  struct tagLOG_PARTIAL_MSG *v35; // rax
  DWORD v36; // edi
  __int64 v37; // rbx
  struct tagLOG_PARTIAL_MSG *v38; // rax
  enum HVCI_SCAN_CALLBACK_REASON v39; // ebx
  HVCISysprepTelemetryProvider::HVCIActivity *v40; // rcx
  DWORD v41; // esi
  __int64 v42; // rdi
  struct tagLOG_PARTIAL_MSG *v43; // rax
  unsigned __int16 *v44; // rbx
  DWORD v45; // esi
  __int64 v46; // rdi
  struct tagLOG_PARTIAL_MSG *v47; // rax
  unsigned __int16 *v52; // rbx
  DWORD LastError; // esi
  __int64 v54; // rdi
  struct tagLOG_PARTIAL_MSG *v55; // rax
  unsigned __int16 *v56; // rbx
  DWORD v57; // esi
  __int64 v58; // rdi
  struct tagLOG_PARTIAL_MSG *v59; // rax
  unsigned __int16 *v60; // r14
  enum HVCI_SCAN_CALLBACK_REASON v61; // ebx
  HVCISysprepTelemetryProvider::HVCIActivity *v62; // rcx
  DWORD v63; // esi
  __int64 v64; // rdi
  struct tagLOG_PARTIAL_MSG *v65; // rax
  DWORD v66; // edi
  __int64 v67; // rbx
  struct tagLOG_PARTIAL_MSG *v68; // rax
  DWORD v69; // edi
  __int64 v70; // rbx
  struct tagLOG_PARTIAL_MSG *v71; // rax
  unsigned __int16 *v72; // [rsp+A0h] [rbp+40h] BYREF
  enum HVCI_SCAN_CALLBACK_REASON v73; // [rsp+B0h] [rbp+50h] BYREF

  v73 = a3;
  v4 = *(HVCISysprepTelemetryProvider::HVCIActivity **)a1;
  v5 = *(int *)(a1 + 8);
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
      v6 = 50331648;
    else
      v6 = 0x2000000;
  }
  else
  {
    v6 = 0x4000000;
  }
  if ( a3 > 5 )
  {
    if ( a3 != 6 )
    {
      if ( a3 != 7 )
      {
        if ( a3 != 8 )
        {
          if ( a3 != 9 )
          {
            if ( a3 == 10 )
            {
              v72 = *(unsigned __int16 **)a4;
              v52 = v72;
              HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverInSdbIncompatible2<unsigned short const * &,enum HVCI_SCAN_CALLBACK_REASON &>(
                v4,
                (const unsigned __int16 **)&v72,
                &v73);
              LastError = GetLastError();
              v54 = CurrentIP();
              v55 = ConstructPartialMsgW(
                      v6,
                      "%S: \"%ws\" is marked as incompatible with HVPT in the SDB",
                      off_180018E50[v5],
                      v52);
              WdsSetupLogMessageW(
                v55,
                983040,
                L"D",
                0,
                473,
                L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
                L"SysprepHvciScanCallback",
                v54,
                LastError,
                0,
                0);
            }
          }
          else
          {
            v72 = *(unsigned __int16 **)a4;
            v56 = v72;
            HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverInSdbIncompatible2<unsigned short const * &,enum HVCI_SCAN_CALLBACK_REASON &>(
              v4,
              (const unsigned __int16 **)&v72,
              &v73);
            v57 = GetLastError();
            v58 = CurrentIP();
            v59 = ConstructPartialMsgW(
                    v6,
                    "%S: \"%ws\" is marked as incompatible with kernel-mode CET in the SDB",
                    off_180018E50[v5],
                    v56);
            WdsSetupLogMessageW(
              v59,
              983040,
              L"D",
              0,
              465,
              L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
              L"SysprepHvciScanCallback",
              v58,
              v57,
              0,
              0);
          }
        }
        else if ( a2 == 2 )
        {
          v61 = *(_DWORD *)(a4 + 8);
          v62 = *(HVCISysprepTelemetryProvider::HVCIActivity **)a1;
          v72 = *(unsigned __int16 **)a4;
          v60 = v72;
          v73 = v61;
          HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverNonCompliantError<unsigned long &,unsigned short const * &>(
            v62,
            (unsigned int *)&v73,
            (const unsigned __int16 **)&v72);
          v63 = GetLastError();
          v64 = CurrentIP();
          v65 = ConstructPartialMsgW(
                  v6,
                  "%S: \"%ws\" failed with compliance failure mask %08X",
                  off_180018E50[v5],
                  v60,
                  v61);
          WdsSetupLogMessageW(
            v65,
            983040,
            L"D",
            0,
            483,
            L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
            L"SysprepHvciScanCallback",
            v64,
            v63,
            0,
            0);
        }
      }
      else
      {
        v66 = GetLastError();
        v67 = CurrentIP();
        v68 = ConstructPartialMsgW(v6, "%S: Driver scanning complete", (const wchar_t *)off_180018E50[v5]);
        WdsSetupLogMessageW(
          v68,
          983040,
          L"D",
          0,
          492,
          L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
          L"SysprepHvciScanCallback",
          v67,
          v66,
          0,
          0);
      }
    }
    else
    {
      v69 = GetLastError();
      v70 = CurrentIP();
      v71 = ConstructPartialMsgW(v6, "%S: Driver scanning cancelled", (const wchar_t *)off_180018E50[v5]);
      WdsSetupLogMessageW(
        v71,
        983040,
        L"D",
        0,
        488,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"SysprepHvciScanCallback",
        v70,
        v69,
        0,
        0);
    }
  }
  else if ( a3 == 5 )
  {
    v72 = *(unsigned __int16 **)a4;
    v44 = v72;
    HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverInSdbIncompatible2<unsigned short const * &,enum HVCI_SCAN_CALLBACK_REASON &>(
      v4,
      (const unsigned __int16 **)&v72,
      &v73);
    v45 = GetLastError();
    v46 = CurrentIP();
    v47 = ConstructPartialMsgW(v6, "%S: \"%ws\" is marked as incompatible with HVCI in the SDB", off_180018E50[v5], v44);
    WdsSetupLogMessageW(
      v47,
      983040,
      L"D",
      0,
      457,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepHvciScanCallback",
      v46,
      v45,
      0,
      0);
  }
  else if ( a3 != 0 )
  {
    if ( a3 != 1 )
    {
      if ( a3 != 2 )
      {
        if ( a3 != 3 )
        {
          if ( a3 == 4 && a2 == 2 )
          {
            v11 = *(_DWORD *)(a4 + 8);
            v12 = *(HVCISysprepTelemetryProvider::HVCIActivity **)a1;
            v72 = *(unsigned __int16 **)a4;
            v10 = v72;
            v73 = v11;
            HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverInSdbError<unsigned long &,unsigned short const * &>(
              v12,
              (unsigned int *)&v73,
              (const unsigned __int16 **)&v72);
            v13 = GetLastError();
            v14 = CurrentIP();
            v15 = ConstructPartialMsgW(
                    v6,
                    "%S: Error %u querying \"%ws\" in the SDB",
                    off_180018E50[v5],
                    (unsigned int)v11,
                    v10);
            WdsSetupLogMessageW(
              v15,
              983040,
              L"D",
              0,
              449,
              L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
              L"SysprepHvciScanCallback",
              v14,
              v13,
              0,
              0);
          }
        }
        else if ( a2 == 2 )
        {
          v17 = *(_DWORD *)(a4 + 8);
          v18 = *(HVCISysprepTelemetryProvider::HVCIActivity **)a1;
          v72 = *(unsigned __int16 **)a4;
          v16 = v72;
          v73 = v17;
          HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningDriverError<unsigned long &,unsigned short const * &>(
            v18,
            (unsigned int *)&v73,
            (const unsigned __int16 **)&v72);
          v19 = GetLastError();
          v20 = CurrentIP();
          v21 = ConstructPartialMsgW(
                  v6,
                  "%S: Error %u scanning driver \"%ws\"",
                  off_180018E50[v5],
                  (unsigned int)v17,
                  v16);
          WdsSetupLogMessageW(
            v21,
            983040,
            L"D",
            0,
            439,
            L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
            L"SysprepHvciScanCallback",
            v20,
            v19,
            0,
            0);
        }
      }
      else if ( a2 == 2 )
      {
        v23 = *(_DWORD *)(a4 + 8);
        v24 = *(HVCISysprepTelemetryProvider::HVCIActivity **)a1;
        v72 = *(unsigned __int16 **)a4;
        v22 = v72;
        v73 = v23;
        HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningPackageError<unsigned long &,unsigned short const * &>(
          v24,
          (unsigned int *)&v73,
          (const unsigned __int16 **)&v72);
        v25 = GetLastError();
        v26 = CurrentIP();
        v27 = ConstructPartialMsgW(
                v6,
                "%S: Error %u scanning package \"%ws\"",
                off_180018E50[v5],
                (unsigned int)v23,
                v22);
        WdsSetupLogMessageW(
          v27,
          983040,
          L"D",
          0,
          429,
          L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
          L"SysprepHvciScanCallback",
          v26,
          v25,
          0,
          0);
      }
    }
    else if ( a2 != 0 )
    {
      if ( a2 == 2 )
      {
        v32 = *(HVCISysprepTelemetryProvider::HVCIActivity **)a1;
        v73 = *(_DWORD *)a4;
        v31 = v73;
        HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningLegacyDriversError<unsigned long &>(
          v32,
          (unsigned int *)&v73);
        v33 = GetLastError();
        v34 = CurrentIP();
        v35 = ConstructPartialMsgW(v6, "%S: Error %u scanning legacy drivers", (const wchar_t *)off_180018E50[v5], v31);
        WdsSetupLogMessageW(
          v35,
          983040,
          L"D",
          0,
          419,
          L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
          L"SysprepHvciScanCallback",
          v34,
          v33,
          0,
          0);
      }
    }
    else
    {
      v28 = GetLastError();
      v29 = CurrentIP();
      v30 = ConstructPartialMsgW(v6, "%S: Scanning legacy drivers", (const wchar_t *)off_180018E50[v5]);
      WdsSetupLogMessageW(
        v30,
        983040,
        L"D",
        0,
        413,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"SysprepHvciScanCallback",
        v29,
        v28,
        0,
        0);
    }
  }
  else if ( a2 != 0 )
  {
    if ( a2 == 2 )
    {
      v40 = *(HVCISysprepTelemetryProvider::HVCIActivity **)a1;
      v73 = *(_DWORD *)a4;
      v39 = v73;
      HVCISysprepTelemetryProvider::HVCIActivity::HvciScanningOemPackagesError<unsigned long &>(
        v40,
        (unsigned int *)&v73);
      v41 = GetLastError();
      v42 = CurrentIP();
      v43 = ConstructPartialMsgW(v6, "%S: Error %u scanning OEM packages", (const wchar_t *)off_180018E50[v5], v39);
      WdsSetupLogMessageW(
        v43,
        983040,
        L"D",
        0,
        406,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"SysprepHvciScanCallback",
        v42,
        v41,
        0,
        0);
    }
  }
  else
  {
    v36 = GetLastError();
    v37 = CurrentIP();
    v38 = ConstructPartialMsgW(v6, "%S: Scanning OEM packages", (const wchar_t *)off_180018E50[v5]);
    WdsSetupLogMessageW(
      v38,
      983040,
      L"D",
      0,
      400,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepHvciScanCallback",
      v37,
      v36,
      0,
      0);
  }
}


// ==================== 0x1800144d0: SysprepSpecializeOfflineEntry ====================
__int64 __fastcall SysprepSpecializeOfflineEntry(struct _SYSPREP_OS_OFFLINE *a1)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  unsigned int v5; // esi
  DWORD v6; // edi
  __int64 v7; // rbx
  struct tagLOG_PARTIAL_MSG *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  DWORD v12; // edi
  __int64 v13; // rbx
  struct tagLOG_PARTIAL_MSG *v14; // rax
  DWORD v15; // edi
  __int64 v16; // rbx
  struct tagLOG_PARTIAL_MSG *v17; // rax
  int v19; // r14d
  DWORD v20; // edi
  __int64 v21; // rbx
  struct tagLOG_PARTIAL_MSG *v22; // rax
  DWORD v23; // edi
  __int64 v24; // rbx
  struct tagLOG_PARTIAL_MSG *v25; // rax
  DWORD v26; // edi
  __int64 v27; // rbx
  struct tagLOG_PARTIAL_MSG *v28; // rax
  _BYTE phkResult[168]; // [rsp+60h] [rbp-A8h] BYREF

  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(0x4000000, "HVCI: Enter Specialize Offline");
  v5 = 0;
  WdsSetupLogMessageW(
    v4,
    983040,
    L"D",
    0,
    1204,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"SysprepSpecializeOfflineEntry",
    v3,
    LastError,
    0,
    0);
  v6 = GetLastError();
  v7 = CurrentIP();
  v8 = ConstructPartialMsgW(0x4000000, "HVCI: OfflineOS->pszWinDirPath: %s", *(const char **)a1);
  WdsSetupLogMessageW(
    v8,
    983040,
    L"D",
    0,
    1206,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"SysprepSpecializeOfflineEntry",
    v7,
    v6,
    0,
    0);
  if ( IsWindowsVersionOrGreaterEx(v10, v9, v11, 0x4510u) )
  {
    memset(&phkResult[8], 0, 58);
    *(_QWORD *)&phkResult[88] = 7;
    *(_QWORD *)&phkResult[120] = 7;
    *(_QWORD *)&phkResult[80] = 0;
    *(_QWORD *)&phkResult[112] = 0;
    *(_WORD *)&phkResult[96] = 0;
    memset(&phkResult[128], 0, 40);
    v19 = SysprepConfiguration::Create((PHKEY)&phkResult[8], a1);
    if ( v19 != 0 )
    {
      v20 = GetLastError();
      v21 = CurrentIP();
      v22 = ConstructPartialMsgW(50331648, "HVCI: Configuration could not be created due to error %u", v19);
      WdsSetupLogMessageW(
        v22,
        983040,
        L"D",
        0,
        1222,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"SysprepSpecializeOfflineEntry",
        v21,
        v20,
        0,
        0);
      v23 = GetLastError();
      v24 = CurrentIP();
      v25 = ConstructPartialMsgW(0x4000000, "HVCI: Exit Specialize Offline and requesting Online");
      WdsSetupLogMessageW(
        v25,
        983040,
        L"D",
        0,
        1223,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"SysprepSpecializeOfflineEntry",
        v24,
        v23,
        0,
        0);
      v5 = 3010;
    }
    else
    {
      SysprepSpecialize((HKEY *)&phkResult[8]);
      v26 = GetLastError();
      v27 = CurrentIP();
      v28 = ConstructPartialMsgW(0x4000000, "HVCI: Exit Specialize Offline");
      WdsSetupLogMessageW(
        v28,
        983040,
        L"D",
        0,
        1229,
        L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
        L"SysprepSpecializeOfflineEntry",
        v27,
        v26,
        0,
        0);
    }
    SysprepConfiguration::~SysprepConfiguration((SysprepConfiguration *)&phkResult[8]);
    return v5;
  }
  else
  {
    v12 = GetLastError();
    v13 = CurrentIP();
    v14 = ConstructPartialMsgW(0x4000000, "HVCI: RS5 17680 is the minimum capable OS for offline sysprep");
    WdsSetupLogMessageW(
      v14,
      983040,
      L"D",
      0,
      1213,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepSpecializeOfflineEntry",
      v13,
      v12,
      0,
      0);
    v15 = GetLastError();
    v16 = CurrentIP();
    v17 = ConstructPartialMsgW(0x4000000, "HVCI: Exit Specialize Offline and requesting Online");
    WdsSetupLogMessageW(
      v17,
      983040,
      L"D",
      0,
      1214,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepSpecializeOfflineEntry",
      v16,
      v15,
      0,
      0);
    return 3010;
  }
}


// ==================== 0x180014900: SysprepSpecializeOnlineEntry ====================
__int64 __fastcall SysprepSpecializeOnlineEntry(int a1)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  DWORD v5; // edi
  __int64 v6; // rbx
  struct tagLOG_PARTIAL_MSG *v7; // rax
  int v8; // esi
  DWORD v9; // edi
  __int64 v10; // rbx
  struct tagLOG_PARTIAL_MSG *v11; // rax
  DWORD v12; // edi
  __int64 v13; // rbx
  struct tagLOG_PARTIAL_MSG *v14; // rax
  DWORD v15; // edi
  __int64 v16; // rbx
  struct tagLOG_PARTIAL_MSG *v17; // rax
  _BYTE phkResult[168]; // [rsp+60h] [rbp-A8h] BYREF

  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(0x4000000, "HVCI: Enter Specialize Online");
  WdsSetupLogMessageW(
    v4,
    983040,
    L"D",
    0,
    1178,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"SysprepSpecializeOnlineEntry",
    v3,
    LastError,
    0,
    0);
  if ( a1 != 0 )
  {
    v5 = GetLastError();
    v6 = CurrentIP();
    v7 = ConstructPartialMsgW(0x4000000, "HVCI: Offline sysprep requested online");
    WdsSetupLogMessageW(
      v7,
      983040,
      L"D",
      0,
      1182,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepSpecializeOnlineEntry",
      v6,
      v5,
      0,
      0);
  }
  memset(&phkResult[8], 0, 58);
  *(_QWORD *)&phkResult[88] = 7;
  *(_QWORD *)&phkResult[120] = 7;
  *(_QWORD *)&phkResult[80] = 0;
  *(_QWORD *)&phkResult[112] = 0;
  *(_WORD *)&phkResult[96] = 0;
  memset(&phkResult[128], 0, 40);
  v8 = SysprepConfiguration::Create((PHKEY)&phkResult[8], nullptr);
  if ( v8 != 0 )
  {
    v9 = GetLastError();
    v10 = CurrentIP();
    v11 = ConstructPartialMsgW(0x2000000, "HVCI: Configuration could not be created due to error %u", v8);
    WdsSetupLogMessageW(
      v11,
      983040,
      L"D",
      0,
      1189,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepSpecializeOnlineEntry",
      v10,
      v9,
      0,
      0);
    v12 = GetLastError();
    v13 = CurrentIP();
    v14 = ConstructPartialMsgW(0x4000000, "HVCI: Exit Specialize Online");
    WdsSetupLogMessageW(
      v14,
      983040,
      L"D",
      0,
      1190,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepSpecializeOnlineEntry",
      v13,
      v12,
      0,
      0);
  }
  else
  {
    SysprepSpecialize((HKEY *)&phkResult[8]);
    v15 = GetLastError();
    v16 = CurrentIP();
    v17 = ConstructPartialMsgW(0x4000000, "HVCI: Exit Specialize Online");
    WdsSetupLogMessageW(
      v17,
      983040,
      L"D",
      0,
      1196,
      L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
      L"SysprepSpecializeOnlineEntry",
      v16,
      v15,
      0,
      0);
  }
  SysprepConfiguration::~SysprepConfiguration((SysprepConfiguration *)&phkResult[8]);
  return 0;
}


// ==================== 0x180014c1c: wil_QueryFeatureState ====================
__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // ebx
  BOOL v9; // r14d
  unsigned int v10; // ebp
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v13; // edx
  unsigned __int16 v14; // cx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+40h] [rbp-38h]

  v6 = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  *a6 = 1;
  v16 = 0;
  v9 = a3 == 0;
  v10 = 0;
  v17 = 0;
  v18 = 0;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration == 0 )
  {
    ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
    if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress;
    if ( ProcAddress == nullptr )
    {
      v13 = -1073741511;
      goto LABEL_13;
    }
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))ProcAddress)(a2, v9, &v16, &v17);
  if ( v13 != 0 )
  {
    if ( v13 != 279 )
      goto LABEL_13;
    *(_DWORD *)(a1 + 16) = (v17 & 0x8000000000LL) != 0;
  }
  else
  {
    v14 = WORD2(v17);
    *(_DWORD *)a1 = (HIDWORD(v17) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v14) & 0x3F;
    *(_DWORD *)(a1 + 12) = v18;
    *(_DWORD *)(a1 + 8) = v14 >> 14;
    *(_DWORD *)(a1 + 20) = (v14 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v14 & 0x80) != 0;
  }
  v10 = 1;
LABEL_13:
  if ( a5 != nullptr )
  {
    LOBYTE(v6) = v13 != -2147483614;
    *a5 = v6;
  }
  return v10;
}


// ==================== 0x180014d90: wil_StagingConfig_LogStagedFeatureUsage ====================
HMODULE __fastcall wil_StagingConfig_LogStagedFeatureUsage(unsigned int a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rbx
  char v4; // di
  HMODULE result; // rax

  v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))g_wil_details_pfnLogStagedFeatureUsage;
  v4 = a3;
  if ( g_wil_details_pfnLogStagedFeatureUsage != 0 )
    goto LABEL_6;
  result = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr
    || (result = GetModuleHandleW(L"kernelbase.dll"),
        `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = result,
        result != nullptr) )
  {
    result = (HMODULE)GetProcAddress(result, "LogStagedFeatureUsage");
    v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result;
  }
  g_wil_details_pfnLogStagedFeatureUsage = (__int64)v3;
  if ( v3 != nullptr )
  {
LABEL_6:
    LOBYTE(a3) = v4;
    return (HMODULE)v3(a1, a2, a3);
  }
  return result;
}


// ==================== 0x180014e34: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, volatile signed __int32 *a2, int a3)
{
  int v6; // r8d
  unsigned __int32 v7; // eax
  BOOL v8; // ecx
  unsigned __int32 v9; // ett
  int v10; // edx
  signed __int32 v11; // eax
  int v12; // ebx
  char v13; // r9
  signed __int32 v14; // r8d
  signed __int32 v15; // ett
  signed __int32 v16; // eax
  BOOL v17; // edi
  unsigned int v18; // ecx
  char v19; // r9
  int v20; // edx
  int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // edx
  signed __int32 v24; // ett
  signed __int32 v25; // eax
  BOOL v26; // r14d
  unsigned int v27; // ecx
  char v28; // di
  int v29; // r9d
  unsigned int v30; // r9d
  unsigned int v31; // r8d
  signed __int32 v32; // ett

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
      goto LABEL_32;
    if ( a3 == 2 || a3 == 3 )
      goto LABEL_17;
    if ( a3 != 4 )
    {
      if ( a3 == 5 )
      {
LABEL_32:
        v16 = *a2;
        v17 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v18 = v16 | 1;
          v19 = v16;
          if ( ((v16 & 0x400000) != 0) != v17 )
          {
            if ( ((v18 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v18 >> 15) & 0x7F;
              v20 = 5;
              if ( a3 != 1 )
                v20 = 1;
              v18 = v16 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v20;
            }
            v21 = 0;
            if ( a3 == 5 )
              v21 = 0x400000;
            v18 = v18 & 0xFFBFFFFF | v21;
          }
          v22 = (v18 >> 15) & 0x7F;
          v23 = v22 + 1;
          if ( v22 + 1 > 0x7F || v23 < v22 )
          {
            v23 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v22;
          }
          v24 = v16;
          v16 = _InterlockedCompareExchange(a2, (v18 ^ (v23 << 15)) & 0x3F8000 ^ v18, v16);
        }
        while ( v24 != v16 );
        *(_DWORD *)a1 = (v19 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v6 = a3 - 320;
        if ( v6 >= 64 )
          goto LABEL_16;
        v7 = *((_DWORD *)a2 + 1);
        do
        {
          v8 = (v7 & 0x10) != 0 && ((v7 >> 5) & 0x3F) == v6;
          *(_DWORD *)(a1 + 16) = v8;
          v9 = v7;
          v7 = _InterlockedCompareExchange(
                 a2 + 1,
                 v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v6)) & 0x7E0 | 0x10,
                 v7);
        }
        while ( v9 != v7 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 12) = 0;
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v10 = 2;
          break;
        case 3:
          v10 = 8;
          break;
        case 6:
          v10 = 4;
          break;
        default:
          v10 = 16;
          break;
      }
      v11 = *a2;
      v12 = 1;
      do
      {
        v13 = v11;
        *(_DWORD *)(a1 + 16) = (v11 | v10) == v11;
        v14 = v11 | v10 | 1;
        if ( (v11 | v10) == v11 )
          v14 = v11 | v10;
        v15 = v11;
        v11 = _InterlockedCompareExchange(a2, v14, v11);
      }
      while ( v15 != v11 );
      if ( (v14 & 1) == 0 || (v13 & 1) != 0 )
        v12 = 0;
      *(_DWORD *)a1 = v12;
      return a1;
    }
  }
  v25 = *a2;
  v26 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v27 = v25 | 1;
    v28 = v25;
    if ( ((v25 & 0x4000) != 0) != v26 )
    {
      if ( ((v27 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v27 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v27 = v25 & 0xFFFFC01E | 1;
      }
      v29 = 0;
      if ( a3 == 4 )
        v29 = 0x4000;
      v27 = v27 & 0xFFFFBFFF | v29;
    }
    v30 = (v27 >> 5) & 0x1FF;
    v31 = v30 + 1;
    if ( v30 + 1 > 0x1FF || v31 < v30 )
    {
      LOWORD(v31) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v30;
    }
    v32 = v25;
    v25 = _InterlockedCompareExchange(a2, ((unsigned __int16)v27 ^ (unsigned __int16)(32 * v31)) & 0x3FE0 ^ v27, v25);
  }
  while ( v32 != v25 );
  *(_DWORD *)a1 = (v28 & 1) == 0;
  goto LABEL_58;
}


// ==================== 0x18001511c: wil_details_NtQueryWnfStateData ====================
__int64 __fastcall wil_details_NtQueryWnfStateData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, __int64, __int64); // r10
  HMODULE ModuleHandleW; // rax

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  g_wil_details_pfnNtQueryWnfStateData = (__int64)GetProcAddress(ModuleHandleW, "NtQueryWnfStateData");
  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  else
    return 3221225785LL;
}


// ==================== 0x1800151c4: wil_details_NtUpdateWnfStateData ====================
__int64 __fastcall wil_details_NtUpdateWnfStateData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int); // r10
  HMODULE ModuleHandleW; // rax

  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  g_wil_details_pfnNtUpdateWnfStateData = (__int64)GetProcAddress(ModuleHandleW, "NtUpdateWnfStateData");
  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  else
    return 3221225785LL;
}


// ==================== 0x180015280: OrchestrateShutdownBeforeLogon ====================
__int64 __fastcall OrchestrateShutdownBeforeLogon(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax

  v3 = 0;
  if ( (unsigned int)RegSetDword(a1, a2, a3, 1) == 0 )
  {
    LastError = GetLastError();
    v5 = LastError < 0;
    if ( LastError > 0 )
      v5 = true;
    if ( v5 )
    {
      v6 = GetLastError();
      if ( v6 > 0 )
        return (unsigned __int16)v6 | 0x80070000;
      else
        return (unsigned int)v6;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v3;
}


// ==================== 0x1800152e8: AutoRegisterMicrosoft_Windows_Deplorch ====================
void AutoRegisterMicrosoft_Windows_Deplorch()
{
  int v0; // edi
  HMODULE ModuleHandleW; // rbx
  struct _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-148h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF

  if ( Microsoft_Windows_Deplorch_Context == 0 )
  {
    memset_0(&VersionInformation, 0, sizeof(VersionInformation));
    v0 = 0;
    if ( McGenTracingSupportInit != 0 )
      goto LABEL_18;
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_9;
    McGenPreVista = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v0 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_9:
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW != nullptr
        || v0 != 0 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != nullptr )
      {
        PfnEventWrite = (__int64)GetProcAddress(ModuleHandleW, "EventWrite");
        if ( PfnEventWrite != 0 )
        {
          PfnEventRegister = (__int64 (__fastcall *)(LPCGUID, WMIDPREQUEST, PTRACEHANDLE))GetProcAddress(
                                                                                            ModuleHandleW,
                                                                                            "EventRegister");
          if ( PfnEventRegister != nullptr )
          {
            PfnEventUnregister = (__int64)GetProcAddress(ModuleHandleW, "EventUnregister");
            if ( PfnEventUnregister != 0 )
              goto LABEL_17;
          }
          PfnEventRegister = McGenEventTracingRegister;
        }
      }
      McGenPreVista = 1;
    }
LABEL_17:
    McGenTracingSupportInit = 1;
LABEL_18:
    if ( McGenPreVista != 0 )
    {
      TraceGuidReg.RegHandle = nullptr;
      Microsoft_Windows_Deplorch_Context = (ULONG64)&Microsoft_Windows_Deplorch_Context;
      TraceGuidReg.Guid = &Microsoft_Windows_Deplorch;
      RegisterTraceGuidsW(
        McGenControlCallback,
        &Microsoft_Windows_Deplorch_Context,
        &Microsoft_Windows_Deplorch,
        1u,
        &TraceGuidReg,
        nullptr,
        nullptr,
        &Microsoft_Windows_Deplorch_Context);
    }
    else
    {
      ((void (__fastcall *)(const GUID *, __int64 (__fastcall *)(int, int, int, int, __int64, int, __int64), ULONG64 *, ULONG64 *))PfnEventRegister)(
        &Microsoft_Windows_Deplorch,
        McGenControlCallbackV2,
        &Microsoft_Windows_Deplorch_Context,
        &Microsoft_Windows_Deplorch_Context);
    }
  }
}


// ==================== 0x1800154f0: AutoUnregisterMicrosoft_Windows_Deplorch ====================
void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit != 0 && Microsoft_Windows_Deplorch_Context != 0 )
  {
    if ( McGenPreVista != 0 )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_180022060 = 0;
      byte_180022068 = 0;
      qword_180022048 = 0;
      if ( word_18002206A != 0 )
        memset_0(off_180022070, 0, 4LL * (((unsigned __int16)word_18002206A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0;
  }
}


// ==================== 0x180015a7c: RegSetDword ====================
__int64 __fastcall RegSetDword(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  LSTATUS v5; // edi
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  int Data; // [rsp+78h] [rbp+20h] BYREF

  Data = a4;
  HIDWORD(v8) = HIDWORD(a3);
  v4 = 0;
  hKey = nullptr;
  LODWORD(v8) = 0;
  v5 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"System\\Setup",
         0,
         (LPWSTR)&Class,
         0,
         0x20006u,
         nullptr,
         &hKey,
         (LPDWORD)&v8);
  if ( v5 == 0 )
  {
    v5 = RegSetValueExW(hKey, L"SetupShutdownRequired", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
  }
  SetLastError(v5);
  LOBYTE(v4) = v5 == 0;
  return v4;
}


// ==================== 0x180015b50: __delayLoadHelper2 ====================
__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(&_ImageBase, a1, 0, DelayLoadFailureHook, a2, 0);
}


// ==================== 0x180015c70: _alloca_probe ====================
unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = nullptr;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
      StackLimit -= 4096;
    while ( v1 < StackLimit );
  }
  return result;
}


// ==================== 0x180015cc3: `std::locale::_Locimp::_Locimp_dtor'::`1'::dtor$0 ====================
void __fastcall `std::locale::_Locimp::_Locimp_dtor'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Lockit::~_Lockit((std::_Lockit *)(a2 + 64));
}


// ==================== 0x180015fcb: `operator new'::`1'::catch$0 ====================
void *__fastcall `operator new'::`1'::catch$0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 80) = 0;
  return &loc_180003145;
}


// ==================== 0x180016046: `std::operator<<<std::char_traits<char> >'::`1'::catch$3 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `std::operator<<<std::char_traits<char> >'::`1'::catch$3(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  int v4; // edx

  v2 = *(_QWORD *)(a2 + 96);
  v3 = v2 + *(int *)(*(_QWORD *)v2 + 4LL);
  v4 = *(_DWORD *)(v3 + 16) | 4;
  if ( *(_QWORD *)(v3 + 72) == 0 )
    LOBYTE(v4) = *(_BYTE *)(v3 + 16) | 4;
  std::ios_base::clear((std::ios_base *)(v2 + *(int *)(*(_QWORD *)v2 + 4LL)), v4, 1);
  return &loc_18000402B;
}


// ==================== 0x180016092: `std::basic_ostream<char,std::char_traits<char> >::sentry::sentry'::`1'::dtor$1 ====================
void __fastcall `std::basic_ostream<char,std::char_traits<char> >::sentry::sentry'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::ostream::sentry::~sentry((std::ostream::sentry *)(a2 + 40));
}


// ==================== 0x1800160a4: `std::use_facet<std::ctype<char> >'::`1'::dtor$0 ====================
void __fastcall `std::use_facet<std::ctype<char> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Lockit::~_Lockit((std::_Lockit *)(a2 + 120));
}


// ==================== 0x1800160b6: `std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >'::`1'::dtor$0 ====================
void __fastcall `std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    std::ios::~ios<char,std::char_traits<char>>((std::ios *)(*(_QWORD *)(a2 + 96) + 136LL));
  }
}


// ==================== 0x1800160ea: `std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >'::`1'::dtor$1 ====================
void __fastcall `std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::ostream::~ostream<char,std::char_traits<char>>((std::ostream *)(*(_QWORD *)(a2 + 96) + 16LL));
}


// ==================== 0x180016100: `std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >'::`1'::dtor$5 ====================
void __fastcall `std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >'::`1'::dtor$5(
        __int64 a1,
        __int64 a2)
{
  std::locale::~locale((std::locale *)(a2 + 120));
}


// ==================== 0x180016112: `std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >'::`1'::dtor$8 ====================
void __fastcall `std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >'::`1'::dtor$8(
        __int64 a1,
        __int64 a2)
{
  std::streambuf::~streambuf<char,std::char_traits<char>>(*(std::streambuf **)(a2 + 40));
}


// ==================== 0x180016124: `std::_Locinfo::_Locinfo'::`1'::dtor$0 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Lockit::~_Lockit(*(std::_Lockit **)(a2 + 80));
}


// ==================== 0x180016136: `std::_Locinfo::_Locinfo'::`1'::dtor$1 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 80) + 8LL));
}


// ==================== 0x18001614c: `std::_Locinfo::_Locinfo'::`1'::dtor$2 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 80) + 24LL));
}


// ==================== 0x180016162: `std::_Locinfo::_Locinfo'::`1'::dtor$3 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 80) + 40LL));
}


// ==================== 0x180016178: `std::_Locinfo::_Locinfo'::`1'::dtor$4 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 80) + 56LL));
}


// ==================== 0x18001618e: `std::_Locinfo::_Locinfo'::`1'::dtor$5 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 80) + 72LL));
}


// ==================== 0x1800161a4: `std::_Locinfo::_Locinfo'::`1'::dtor$6 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 80) + 88LL));
}


// ==================== 0x1800161ba: `std::ios_base::failure::failure'::`1'::dtor$0 ====================
void __fastcall `std::ios_base::failure::failure'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 48));
}


// ==================== 0x1800161cc: `std::basic_ostream<char,std::char_traits<char> >::sentry::sentry'::`1'::dtor$0 ====================
void __fastcall `std::basic_ostream<char,std::char_traits<char> >::sentry::sentry'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::ostream::_Sentry_base::~_Sentry_base(*(std::ostream::_Sentry_base **)(a2 + 80));
}


// ==================== 0x1800161de: `SysprepConfiguration::Create'::`1'::catch$8 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `SysprepConfiguration::Create'::`1'::catch$8(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 96) = 8;
  return &loc_180009AC7;
}


// ==================== 0x180016200: `SysprepConfiguration::Create'::`1'::catch$7 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `SysprepConfiguration::Create'::`1'::catch$7(__int64 a1, __int64 a2)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax

  *(_DWORD *)(a2 + 96) = 8;
  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(0x4000000, "HVCI: Ran out of memory when building path to VbsApi.dll");
  WdsSetupLogMessageW(
    v4,
    983040,
    L"D",
    0,
    1039,
    L"onecore\\base\\ci\\hvci\\sysprep\\vbssysprep.cpp",
    L"SysprepConfiguration::Create",
    v3,
    LastError,
    0,
    0);
  return &loc_180009AA9;
}


// ==================== 0x1800162ad: `SysprepConfiguration::Create'::`1'::dtor$0 ====================
void __fastcall `SysprepConfiguration::Create'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x1800162bf: `SysprepConfiguration::Create'::`1'::dtor$1 ====================
void __fastcall `SysprepConfiguration::Create'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 144));
}


// ==================== 0x1800162d1: `LogVBSIssues'::`1'::dtor$0 ====================
void __fastcall `LogVBSIssues'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::ostringstream::`vbase destructor'((std::basic_ostringstream<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 128));
}


// ==================== 0x1800162e3: `LogVBSIssues'::`1'::dtor$2 ====================
void __fastcall `LogVBSIssues'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::ostream::sentry::~sentry((std::ostream::sentry *)(a2 + 96));
}


// ==================== 0x1800162f5: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 48));
}


// ==================== 0x180016307: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 128));
}


// ==================== 0x180016319: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 280));
}


// ==================== 0x18001632b: `ShouldEnableHvci'::`1'::dtor$0 ====================
void __fastcall `ShouldEnableHvci'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  HVCISysprepTelemetryProvider::HVCIActivity::~HVCIActivity(*(HVCISysprepTelemetryProvider::HVCIActivity **)(a2 + 112));
}


// ==================== 0x18001633d: `SysprepSpecialize'::`1'::dtor$0 ====================
void __fastcall `SysprepSpecialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  HVCISysprepTelemetryProvider::HVCIActivity::~HVCIActivity((HVCISysprepTelemetryProvider::HVCIActivity *)(a2 + 464));
}


// ==================== 0x18001634f: `std::basic_string<char,std::char_traits<char>,std::allocator<char> >::_Copy'::`1'::catch$1 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `std::basic_string<char,std::char_traits<char>,std::allocator<char> >::_Copy'::`1'::catch$1(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void *v4; // rax
  size_t v5; // rcx

  v3 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v3;
  v4 = nullptr;
  v5 = v3 + 1;
  if ( v5 != 0 )
  {
    v4 = operator new(v5);
    if ( v4 == nullptr )
      std::_Xbad_alloc();
  }
  *(_QWORD *)(a2 + 120) = v4;
  return &loc_1800118A5;
}


// ==================== 0x180016393: `std::basic_string<char,std::char_traits<char>,std::allocator<char> >::_Copy'::`1'::catch$0 ====================
void __fastcall __noreturn `std::basic_string<char,std::char_traits<char>,std::allocator<char> >::_Copy'::`1'::catch$0(
        __int64 a1,
        __int64 a2)
{
  std::string::_Tidy(*(void ***)(a2 + 96), 1, 0);
  throw;
}


// ==================== 0x1800163be: `std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::_Copy'::`1'::catch$1 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::_Copy'::`1'::catch$1(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void *v4; // rax
  unsigned __int64 v5; // rcx

  v3 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v3;
  v4 = nullptr;
  v5 = v3 + 1;
  if ( v5 != 0 && (v5 > 0x7FFFFFFFFFFFFFFFLL || (v4 = operator new(2 * v5)) == nullptr) )
    std::_Xbad_alloc();
  *(_QWORD *)(a2 + 120) = v4;
  return &loc_1800119CB;
}


// ==================== 0x18001640e: `std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::_Copy'::`1'::catch$0 ====================
void __fastcall __noreturn `std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::_Copy'::`1'::catch$0(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy(*(void ***)(a2 + 96), 1, nullptr);
  throw;
}


// ==================== 0x180016439: `std::ctype<char>::_Getcat'::`1'::dtor$0 ====================
void __fastcall `std::ctype<char>::_Getcat'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 192));
}


// ==================== 0x180016452: `std::basic_ostream<char,std::char_traits<char> >::_Osfx'::`1'::catch$0 ====================
// positive sp value has been detected, the output may be wrong!
void *`std::basic_ostream<char,std::char_traits<char> >::_Osfx'::`1'::catch$0()
{
  return &loc_180011D02;
}


// ==================== 0x180016560: `dynamic atexit destructor for 'init_atexit''_0 ====================
// Hidden C++ exception states: #wind=1
__int64 `dynamic atexit destructor for 'init_atexit''_0()
{
  void *v0; // rcx
  void (__fastcall *v1)(__int64); // rax
  __int64 v2; // rcx
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_180022388;
    if ( (unsigned __int64)qword_180022388 >= 0xA )
      break;
    v0 = (void *)qword_180022650[qword_180022388++];
    v1 = (void (__fastcall *)(__int64))DecodePointer(v0);
    if ( v1 != nullptr )
      v1(v2);
  }
  return result;
}


// ==================== 0x1800165d0: `dynamic atexit destructor for 'std::_Error_objects<int>::_Generic_object'' ====================
void **`dynamic atexit destructor for 'std::_Error_objects<int>::_Generic_object''()
{
  std::_Error_objects<int>::_Generic_object = &std::error_category::`vftable';
  return &std::error_category::`vftable';
}


// ==================== 0x1800165f0: `dynamic atexit destructor for 'std::_Error_objects<int>::_Iostream_object'' ====================
void **`dynamic atexit destructor for 'std::_Error_objects<int>::_Iostream_object''()
{
  std::_Error_objects<int>::_Iostream_object[0] = &std::error_category::`vftable';
  return &std::error_category::`vftable';
}


// ==================== 0x180016610: `dynamic atexit destructor for 'std::_Error_objects<int>::_System_object'' ====================
void **`dynamic atexit destructor for 'std::_Error_objects<int>::_System_object''()
{
  std::_Error_objects<int>::_System_object[0] = &std::error_category::`vftable';
  return &std::error_category::`vftable';
}


// ==================== 0x180016740: `dynamic atexit destructor for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch'' ====================
// Hidden C++ exception states: #wind=1
void `dynamic atexit destructor for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch''()
{
  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch != nullptr )
    g_ProviderRegistrationMicrosoft_Windows_Deplorch();
}


// ==================== 0x180016770: `dynamic atexit destructor for 's_ULogSynchronizer'' ====================
void `dynamic atexit destructor for 's_ULogSynchronizer''()
{
  DeleteCriticalSection(&stru_180023020);
}

