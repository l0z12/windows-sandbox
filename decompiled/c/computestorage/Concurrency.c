// Binary: computestorage.dll
// Group:  Concurrency.c
// Functions: 2

// ==================== 0x180023d54: Concurrency::create_task<<lambda_92025865ef304844afd880c1a9e1f846>>(<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::task_options) ====================
// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::create_task<<lambda_92025865ef304844afd880c1a9e1f846>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __m128i v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v9 = a3;
  v7 = 0;
  v8 = 0;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__m128i *)(a3 + 64) != &v7 )
    std::vector<void *>::_Assign_counted_range<void * *>(
      (std::vector<void *, class std::allocator<void *>> *)(a3 + 64),
      nullptr,
      0);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v7);
  *(_OWORD *)a1 = 0;
  Concurrency::task<void>::task<void>(a1, a2, a3);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}

// ==================== 0x1800288a8: Concurrency::get_ambient_scheduler(void) ====================
const struct std::shared_ptr<struct Concurrency::scheduler_interface> *__fastcall Concurrency::get_ambient_scheduler()
{
  WINBOOL fPending; // [rsp+30h] [rbp-18h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(
          &`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_Flag,
          0,
          &fPending,
          nullptr) )
    abort();
  if ( fPending != 0 )
  {
    if ( ?$TSS0_?1??_GetStaticAmbientSchedulerStorage_details_Concurrency__YAPEAV?$shared_ptr_Uscheduler_interface_Concurrency___std__XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 20LL) )
    {
      Init_thread_header(&?$TSS0_?1??_GetStaticAmbientSchedulerStorage_details_Concurrency__YAPEAV?$shared_ptr_Uscheduler_interface_Concurrency___std__XZ_4HA);
      if ( ?$TSS0_?1??_GetStaticAmbientSchedulerStorage_details_Concurrency__YAPEAV?$shared_ptr_Uscheduler_interface_Concurrency___std__XZ_4HA == -1 )
      {
        atexit(`Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::`dynamic atexit destructor for '_S_scheduler'');
        Init_thread_footer(&?$TSS0_?1??_GetStaticAmbientSchedulerStorage_details_Concurrency__YAPEAV?$shared_ptr_Uscheduler_interface_Concurrency___std__XZ_4HA);
      }
    }
    `Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address = (__int64)&`Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::_S_scheduler;
    if ( !InitOnceComplete(&`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_Flag, 0, nullptr) )
      _std_init_once_link_alternate_names_and_abort();
  }
  return (const struct std::shared_ptr<struct Concurrency::scheduler_interface> *)`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address;
}

