// Binary: cmclient.dll
// Group:  Container/Manager/Rpc.c
// Functions: 46

// ==================== 0x180002530: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(long (*)(void *),void * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *),
        void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ((__int64 (__fastcall *)(_QWORD))this)(*(_QWORD *)a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x180002598: Container::Manager::Rpc::InvokeStubFunction<long (*)(_GUID *,_CMS_CLIENT_ID,_CMS_CONTAINER_PROPERTIES *,void *,uchar *,ulong,ulong,_WNF_STATE_NAME *,void * *),_GUID * &,_CMS_CLIENT_ID &,_CMS_CONTAINER_PROPERTIES * &,void *,uchar *,ulong &,ulong &,_WNF_STATE_NAME *,void * *>(long (*)(_GUID *,_CMS_CLIENT_ID,_CMS_CONTAINER_PROPERTIES *,void *,uchar *,ulong,ulong,_WNF_STATE_NAME *,void * *),_GUID * &,_CMS_CLIENT_ID &,_CMS_CONTAINER_PROPERTIES * &,void * &&,uchar * &&,ulong &,ulong &,_WNF_STATE_NAME * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(_GUID *,enum _CMS_CLIENT_ID,_CMS_CONTAINER_PROPERTIES *,void *,unsigned char *,unsigned long,unsigned long,_WNF_STATE_NAME *,void * *),_GUID * &,enum _CMS_CLIENT_ID &,_CMS_CONTAINER_PROPERTIES * &,void *,unsigned char *,unsigned long &,unsigned long &,_WNF_STATE_NAME *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(_GUID *, _CMS_CLIENT_ID, struct _CMS_CONTAINER_PROPERTIES *, void *, unsigned __int8 *, unsigned int, unsigned int, _WNF_STATE_NAME *, void **),
        _GUID **a3,
        _CMS_CLIENT_ID *a4,
        struct _CMS_CONTAINER_PROPERTIES **a5,
        void **a6,
        unsigned __int8 **a7,
        unsigned int *a8,
        unsigned int *a9,
        _WNF_STATE_NAME **a10)
{
  int ContainerWithContainerStorage; // eax
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ContainerWithContainerStorage = CmsRpcClt_CreateContainerWithContainerStorage(
                                    *(_QWORD *)a2,
                                    *(_DWORD *)a3,
                                    *(_QWORD *)a4,
                                    (unsigned int)*a5,
                                    (__int64)*a6,
                                    *(_DWORD *)a7,
                                    *a8,
                                    *(_QWORD *)a9,
                                    (__int64)*a10);
  v11 = ContainerWithContainerStorage;
  if ( ContainerWithContainerStorage >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)ContainerWithContainerStorage,
    v13);
  return v11;
}

// ==================== 0x180002678: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(long (*)(void *,int *),void * &&,int * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, int *),
        void **a3,
        int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))this)(*(_QWORD *)a2, *a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x1800026e8: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,ushort const *),void *,void *,ushort const * &>(long (*)(void *,void *,ushort const *),void * &&,void * &&,ushort const * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,unsigned short const *),void *,void *,unsigned short const * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, void *, const unsigned __int16 *),
        void **a3,
        void **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))this)(*(_QWORD *)a2, *a3, *a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180002760: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,_CMS_CLIENT_ID,ulong,_WNF_STATE_NAME *,_CMS_CONTAINER_TYPE *,_GUID *,void * *),void *,void * &,_CMS_CLIENT_ID &,ulong &,_WNF_STATE_NAME *,_CMS_CONTAINER_TYPE *,_GUID *,void * *>(long (*)(void *,void *,_CMS_CLIENT_ID,ulong,_WNF_STATE_NAME *,_CMS_CONTAINER_TYPE *,_GUID *,void * *),void * &&,void * &,_CMS_CLIENT_ID &,ulong &,_WNF_STATE_NAME * &&,_CMS_CONTAINER_TYPE * &&,_GUID * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,enum _CMS_CLIENT_ID,unsigned long,_WNF_STATE_NAME *,enum _CMS_CONTAINER_TYPE *,_GUID *,void * *),void *,void * &,enum _CMS_CLIENT_ID &,unsigned long &,_WNF_STATE_NAME *,enum _CMS_CONTAINER_TYPE *,_GUID *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, void *, _CMS_CLIENT_ID, unsigned int, _WNF_STATE_NAME *, enum _CMS_CONTAINER_TYPE *, _GUID *, void **),
        void **a3,
        void **a4,
        _CMS_CLIENT_ID *a5,
        unsigned int *a6,
        _WNF_STATE_NAME **a7,
        enum _CMS_CONTAINER_TYPE **a8,
        _GUID **a9)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = CmsRpcClt_OpenContainerByMemoryHostingProcess(
         *(_QWORD *)a2,
         (unsigned int)*a3,
         *(_DWORD *)a4,
         *a5,
         *(_QWORD *)a6,
         (__int64)*a7,
         (__int64)*a8,
         (__int64)*a9);
  v10 = v9;
  if ( v9 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v9,
    v12);
  return v10;
}

// ==================== 0x18000282c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,ulong,uchar * *,ulong *),void *,ulong &,uchar * *,ulong *>(long (*)(void *,ulong,uchar * *,ulong *),void * &&,ulong &,uchar * * &&,ulong * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,unsigned char * *,unsigned long *),void *,unsigned long &,unsigned char * *,unsigned long *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, unsigned int, unsigned __int8 **, unsigned int *),
        void **a3,
        unsigned int *a4,
        unsigned __int8 ***a5)
{
  int ContainerSecurityInformation; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ContainerSecurityInformation = CmsRpcClt_GetContainerSecurityInformation(
                                   *(_QWORD *)a2,
                                   *(unsigned int *)a3,
                                   *(_QWORD *)a4,
                                   *a5);
  v6 = ContainerSecurityInformation;
  if ( ContainerSecurityInformation >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)ContainerSecurityInformation,
    v8);
  return v6;
}

// ==================== 0x1800028a8: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,ulong,_WNF_STATE_NAME *,void * *),void *,ulong &,_WNF_STATE_NAME *,void * *>(long (*)(void *,ulong,_WNF_STATE_NAME *,void * *),void * &&,ulong &,_WNF_STATE_NAME * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,_WNF_STATE_NAME *,void * *),void *,unsigned long &,_WNF_STATE_NAME *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, unsigned int, _WNF_STATE_NAME *, void **),
        void **a3,
        unsigned int *a4,
        _WNF_STATE_NAME **a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CmsRpcClt_OpenProcessInContainer(*(_QWORD *)a2, *(unsigned int *)a3, *(_QWORD *)a4, *a5);
  v6 = v5;
  if ( v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v5,
    v8);
  return v6;
}

// ==================== 0x180002924: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CONTAINER_MEMORY_INFO *),void *,_CMS_CONTAINER_MEMORY_INFO * &>(long (*)(void *,_CMS_CONTAINER_MEMORY_INFO *),void * &&,_CMS_CONTAINER_MEMORY_INFO * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CONTAINER_MEMORY_INFO *),void *,_CMS_CONTAINER_MEMORY_INFO * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, struct _CMS_CONTAINER_MEMORY_INFO *),
        void **a3,
        struct _CMS_CONTAINER_MEMORY_INFO **a4)
{
  int ContainerMemoryInfo; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ContainerMemoryInfo = CmsRpcClt_QueryContainerMemoryInfo(*(_QWORD *)a2, *a3);
  v5 = ContainerMemoryInfo;
  if ( ContainerMemoryInfo >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)ContainerMemoryInfo,
    v7);
  return v5;
}

// ==================== 0x180002990: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_GPU_CONFIGURATION *),void *,_CMS_GPU_CONFIGURATION * &>(long (*)(void *,_CMS_GPU_CONFIGURATION *),void * &&,_CMS_GPU_CONFIGURATION * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_GPU_CONFIGURATION *),void *,_CMS_GPU_CONFIGURATION * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, struct _CMS_GPU_CONFIGURATION *),
        void **a3,
        struct _CMS_GPU_CONFIGURATION **a4)
{
  int updated; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CmsRpcClt_UpdateContainerGpuConfiguration(*(_QWORD *)a2, *a3);
  v5 = updated;
  if ( updated >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)updated,
    v7);
  return v5;
}

// ==================== 0x1800029fc: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_MAPPED_FILE_PROPERTIES *,ushort const *),void *,_CMS_MAPPED_FILE_PROPERTIES * &,ushort const * &>(long (*)(void *,_CMS_MAPPED_FILE_PROPERTIES *,ushort const *),void * &&,_CMS_MAPPED_FILE_PROPERTIES * &,ushort const * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_MAPPED_FILE_PROPERTIES *,unsigned short const *),void *,_CMS_MAPPED_FILE_PROPERTIES * &,unsigned short const * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, struct _CMS_MAPPED_FILE_PROPERTIES *, const unsigned __int16 *),
        void **a3,
        struct _CMS_MAPPED_FILE_PROPERTIES **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_MapFileToContainer(*(_QWORD *)a2, *a3, *a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180002a6c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_MAPPED_FOLDER_PROPERTIES *),void *,_CMS_MAPPED_FOLDER_PROPERTIES * &>(long (*)(void *,_CMS_MAPPED_FOLDER_PROPERTIES *),void * &&,_CMS_MAPPED_FOLDER_PROPERTIES * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_MAPPED_FOLDER_PROPERTIES *),void *,_CMS_MAPPED_FOLDER_PROPERTIES * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, struct _CMS_MAPPED_FOLDER_PROPERTIES *),
        void **a3,
        struct _CMS_MAPPED_FOLDER_PROPERTIES **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_MapFolderToContainer(*(_QWORD *)a2, *a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180002ad8: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_PROCESS_PROPERTIES *,_CMS_PROCESS_CREATION_FLAGS,_WNF_STATE_NAME *,void * *,void * *,void * *,ulong *,void * *),void *,_CMS_PROCESS_PROPERTIES * &,_CMS_PROCESS_CREATION_FLAGS &,_WNF_STATE_NAME *,void * *,void * *,void * *,ulong *,void * *>(long (*)(void *,_CMS_PROCESS_PROPERTIES *,_CMS_PROCESS_CREATION_FLAGS,_WNF_STATE_NAME *,void * *,void * *,void * *,ulong *,void * *),void * &&,_CMS_PROCESS_PROPERTIES * &,_CMS_PROCESS_CREATION_FLAGS &,_WNF_STATE_NAME * &&,void * * &&,void * * &&,void * * &&,ulong * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_PROCESS_PROPERTIES *,enum _CMS_PROCESS_CREATION_FLAGS,_WNF_STATE_NAME *,void * *,void * *,void * *,unsigned long *,void * *),void *,_CMS_PROCESS_PROPERTIES * &,enum _CMS_PROCESS_CREATION_FLAGS &,_WNF_STATE_NAME *,void * *,void * *,void * *,unsigned long *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, struct _CMS_PROCESS_PROPERTIES *, enum _CMS_PROCESS_CREATION_FLAGS, _WNF_STATE_NAME *, void **, void **, void **, unsigned int *, void **),
        void **a3,
        struct _CMS_PROCESS_PROPERTIES **a4,
        enum _CMS_PROCESS_CREATION_FLAGS *a5,
        _WNF_STATE_NAME **a6,
        void ***a7,
        void ***a8,
        void ***a9,
        unsigned int **a10)
{
  int ProcessInContainer; // eax
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ProcessInContainer = CmsRpcClt_CreateProcessInContainer(
                         *(_QWORD *)a2,
                         (unsigned int)*a3,
                         *(_DWORD *)a4,
                         *(_QWORD *)a5,
                         (__int64)*a6,
                         (__int64)*a7,
                         (__int64)*a8,
                         (__int64)*a9,
                         (__int64)*a10);
  v11 = ProcessInContainer;
  if ( ProcessInContainer >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)ProcessInContainer,
    v13);
  return v11;
}

// ==================== 0x180002bb8: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *),void *,_GUID * &>(long (*)(void *,_GUID *),void * &&,_GUID * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *),void *,_GUID * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *),
        void **a3,
        _GUID **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_RemoveHostNetworkFromContainer(*(_QWORD *)a2, *a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180002c24: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,void * *),void *,_GUID *,void * *>(long (*)(void *,_GUID *,void * *),void * &&,_GUID * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,void * *),void *,_GUID *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *, void **),
        void **a3,
        _GUID **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_OpenContainerStorage(*(_QWORD *)a2, *a3, *a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180002d04: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,ushort const *,ushort const *),void *,_GUID * &,ushort const * &,ushort const * &>(long (*)(void *,_GUID *,ushort const *,ushort const *),void * &&,_GUID * &,ushort const * &,ushort const * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,unsigned short const *,unsigned short const *),void *,_GUID * &,unsigned short const * &,unsigned short const * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *, const unsigned __int16 *, const unsigned __int16 *),
        void **a3,
        _GUID **a4,
        const unsigned __int16 **a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CmsRpcClt_AddHostNetworkToContainer(*(_QWORD *)a2, *a3, *a4, *a5);
  v6 = v5;
  if ( v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v5,
    v8);
  return v6;
}

// ==================== 0x180002d80: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,_CMS_CLIENT_ID,ulong,_WNF_STATE_NAME *,_CMS_CONTAINER_TYPE *,void * *),void *,_GUID * &,_CMS_CLIENT_ID &,ulong &,_WNF_STATE_NAME *,_CMS_CONTAINER_TYPE *,void * *>(long (*)(void *,_GUID *,_CMS_CLIENT_ID,ulong,_WNF_STATE_NAME *,_CMS_CONTAINER_TYPE *,void * *),void * &&,_GUID * &,_CMS_CLIENT_ID &,ulong &,_WNF_STATE_NAME * &&,_CMS_CONTAINER_TYPE * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,enum _CMS_CLIENT_ID,unsigned long,_WNF_STATE_NAME *,enum _CMS_CONTAINER_TYPE *,void * *),void *,_GUID * &,enum _CMS_CLIENT_ID &,unsigned long &,_WNF_STATE_NAME *,enum _CMS_CONTAINER_TYPE *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *, _CMS_CLIENT_ID, unsigned int, _WNF_STATE_NAME *, _CMS_CONTAINER_TYPE *, void **),
        void **a3,
        _GUID **a4,
        _CMS_CLIENT_ID *a5,
        unsigned int *a6,
        _WNF_STATE_NAME **a7,
        _CMS_CONTAINER_TYPE **a8)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = CmsRpcClt_OpenContainer(
         *(_QWORD *)a2,
         (unsigned int)*a3,
         *(_DWORD *)a4,
         *a5,
         *(_QWORD *)a6,
         (__int64)*a7,
         (__int64)*a8);
  v9 = v8;
  if ( v8 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v8,
    v11);
  return v9;
}

// ==================== 0x180002e3c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,_CMS_CLIENT_ID,void * *),void *,_GUID * &,_CMS_CLIENT_ID &,void * *>(long (*)(void *,_GUID *,_CMS_CLIENT_ID,void * *),void * &&,_GUID * &,_CMS_CLIENT_ID &,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,enum _CMS_CLIENT_ID,void * *),void *,_GUID * &,enum _CMS_CLIENT_ID &,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *, _CMS_CLIENT_ID, void **),
        void **a3,
        _GUID **a4,
        _CMS_CLIENT_ID *a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this)(
         *(_QWORD *)a2,
         *a3,
         *(unsigned int *)a4,
         *(_QWORD *)a5);
  v6 = v5;
  if ( v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v5,
    v8);
  return v6;
}

// ==================== 0x180002ec8: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,_CMS_CLIENT_ID,void * *,ushort * *),void *,_GUID * &,_CMS_CLIENT_ID &,void * *,ushort * *>(long (*)(void *,_GUID *,_CMS_CLIENT_ID,void * *,ushort * *),void * &&,_GUID * &,_CMS_CLIENT_ID &,void * * &&,ushort * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,enum _CMS_CLIENT_ID,void * *,unsigned short * *),void *,_GUID * &,enum _CMS_CLIENT_ID &,void * *,unsigned short * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *, _CMS_CLIENT_ID, void **, unsigned __int16 **),
        void **a3,
        _GUID **a4,
        _CMS_CLIENT_ID *a5,
        void ***a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = CmsRpcClt_OpenLayer(*(_QWORD *)a2, (unsigned int)*a3, *(_DWORD *)a4, *(_QWORD *)a5, (__int64)*a6);
  v7 = v6;
  if ( v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v6,
    v9);
  return v7;
}

// ==================== 0x180002f50: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,_CMS_CLIENT_ID,_CMS_CONTAINER_PROPERTIES *,uchar *,ulong,ulong,_WNF_STATE_NAME *,void * *),void *,_GUID * &,_CMS_CLIENT_ID &,_CMS_CONTAINER_PROPERTIES * &,uchar *,ulong &,ulong &,_WNF_STATE_NAME *,void * *>(long (*)(void *,_GUID *,_CMS_CLIENT_ID,_CMS_CONTAINER_PROPERTIES *,uchar *,ulong,ulong,_WNF_STATE_NAME *,void * *),void * &&,_GUID * &,_CMS_CLIENT_ID &,_CMS_CONTAINER_PROPERTIES * &,uchar * &&,ulong &,ulong &,_WNF_STATE_NAME * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,enum _CMS_CLIENT_ID,_CMS_CONTAINER_PROPERTIES *,unsigned char *,unsigned long,unsigned long,_WNF_STATE_NAME *,void * *),void *,_GUID * &,enum _CMS_CLIENT_ID &,_CMS_CONTAINER_PROPERTIES * &,unsigned char *,unsigned long &,unsigned long &,_WNF_STATE_NAME *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *, _CMS_CLIENT_ID, struct _CMS_CONTAINER_PROPERTIES *, unsigned __int8 *, unsigned int, unsigned int, _WNF_STATE_NAME *, void **),
        void **a3,
        _GUID **a4,
        _CMS_CLIENT_ID *a5,
        struct _CMS_CONTAINER_PROPERTIES **a6,
        unsigned __int8 **a7,
        unsigned int *a8,
        unsigned int *a9,
        _WNF_STATE_NAME **a10)
{
  int Container; // eax
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Container = CmsRpcClt_CreateContainer(
                *(_QWORD *)a2,
                (unsigned int)*a3,
                *(_DWORD *)a4,
                *(_QWORD *)a5,
                (__int64)*a6,
                *(_DWORD *)a7,
                *a8,
                *(_QWORD *)a9,
                (__int64)*a10);
  v11 = Container;
  if ( Container >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)Container,
    v13);
  return v11;
}

// ==================== 0x18000309c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CONTAINER_TELEMETRY_ID *),void *,_CMS_CONTAINER_TELEMETRY_ID * &>(long (*)(void *,_CMS_CONTAINER_TELEMETRY_ID *),void * &&,_CMS_CONTAINER_TELEMETRY_ID * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_TELEMETRY_ID *),void *,enum _CMS_CONTAINER_TELEMETRY_ID * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMS_CONTAINER_TELEMETRY_ID *),
        void **a3,
        enum _CMS_CONTAINER_TELEMETRY_ID **a4)
{
  int ContainerTelemetryId; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ContainerTelemetryId = CmsRpcClt_GetContainerTelemetryId(*(_QWORD *)a2, *a3);
  v5 = ContainerTelemetryId;
  if ( ContainerTelemetryId >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)ContainerTelemetryId,
    v7);
  return v5;
}

// ==================== 0x180003108: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_ACTIVITY_ID),void *,_CMS_ACTIVITY_ID &>(long (*)(void *,_CMS_ACTIVITY_ID),void * &&,_CMS_ACTIVITY_ID &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_ACTIVITY_ID),void *,enum _CMS_ACTIVITY_ID &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMS_ACTIVITY_ID),
        void **a3,
        enum _CMS_ACTIVITY_ID *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_InitiateShutdownContainer(*(_QWORD *)a2, *(unsigned int *)a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180003174: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_ACTIVITY_ID,_WNF_STATE_NAME *,void * *),void *,_CMS_ACTIVITY_ID &,_WNF_STATE_NAME *,void * *>(long (*)(void *,_CMS_ACTIVITY_ID,_WNF_STATE_NAME *,void * *),void * &&,_CMS_ACTIVITY_ID &,_WNF_STATE_NAME * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_ACTIVITY_ID,_WNF_STATE_NAME *,void * *),void *,enum _CMS_ACTIVITY_ID &,_WNF_STATE_NAME *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _CMS_ACTIVITY_ID, _WNF_STATE_NAME *, void **),
        void **a3,
        _CMS_ACTIVITY_ID *a4,
        _WNF_STATE_NAME **a5)
{
  int Activity; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Activity = CmsRpcClt_CreateActivity(*(_QWORD *)a2, *(unsigned int *)a3, *(_QWORD *)a4, *a5);
  v6 = Activity;
  if ( Activity >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)Activity,
    v8);
  return v6;
}

// ==================== 0x1800031f0: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CLIENT_ID,_CMS_STORAGE_PROPERTIES *,_GUID *,void * *),void *,_CMS_CLIENT_ID &,_CMS_STORAGE_PROPERTIES * &,_GUID *,void * *>(long (*)(void *,_CMS_CLIENT_ID,_CMS_STORAGE_PROPERTIES *,_GUID *,void * *),void * &&,_CMS_CLIENT_ID &,_CMS_STORAGE_PROPERTIES * &,_GUID * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CLIENT_ID,_CMS_STORAGE_PROPERTIES *,_GUID *,void * *),void *,enum _CMS_CLIENT_ID &,_CMS_STORAGE_PROPERTIES * &,_GUID *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _CMS_CLIENT_ID, struct _CMS_STORAGE_PROPERTIES *, _GUID *, void **),
        void **a3,
        _CMS_CLIENT_ID *a4,
        struct _CMS_STORAGE_PROPERTIES **a5,
        _GUID **a6)
{
  int Storage; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Storage = CmsRpcClt_CreateStorage(*(_QWORD *)a2, *(_DWORD *)a3, *(_QWORD *)a4, (unsigned int)*a5, (__int64)*a6);
  v7 = Storage;
  if ( Storage >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)Storage,
    v9);
  return v7;
}

// ==================== 0x180003278: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CLIENT_REQUESTED_TERMINATE_REASON,_CMS_TERMINATE_FLAGS),void *,_CMS_CLIENT_REQUESTED_TERMINATE_REASON &,_CMS_TERMINATE_FLAGS &>(long (*)(void *,_CMS_CLIENT_REQUESTED_TERMINATE_REASON,_CMS_TERMINATE_FLAGS),void * &&,_CMS_CLIENT_REQUESTED_TERMINATE_REASON &,_CMS_TERMINATE_FLAGS &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CLIENT_REQUESTED_TERMINATE_REASON,enum _CMS_TERMINATE_FLAGS),void *,enum _CMS_CLIENT_REQUESTED_TERMINATE_REASON &,enum _CMS_TERMINATE_FLAGS &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMS_CLIENT_REQUESTED_TERMINATE_REASON, enum _CMS_TERMINATE_FLAGS),
        void **a3,
        enum _CMS_CLIENT_REQUESTED_TERMINATE_REASON *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_TerminateContainer(*(_QWORD *)a2, *(unsigned int *)a3, *(unsigned int *)a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x1800032e8: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned __int64),void *,unsigned __int64 &>(long (*)(void *,unsigned __int64),void * &&,unsigned __int64 &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned __int64),void *,unsigned __int64 &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, unsigned __int64),
        void **a3,
        unsigned __int64 *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_ResizeContainerStorage(*(_QWORD *)a2, *a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000b384: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *),void *,void * &>(long (*)(void *,void *),void * &&,void * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *),void *,void * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, void *),
        void **a3,
        void **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_CollectContainerMemoryState(*(_QWORD *)a2, *a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000b3f0: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_ACTIVITY_INFO * *,ulong *),void *,_CMS_ACTIVITY_INFO * *,ulong *>(long (*)(void *,_CMS_ACTIVITY_INFO * *,ulong *),void * &&,_CMS_ACTIVITY_INFO * * &&,ulong * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_ACTIVITY_INFO * *,unsigned long *),void *,_CMS_ACTIVITY_INFO * *,unsigned long *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, struct _CMS_ACTIVITY_INFO **, unsigned int *),
        void **a3,
        struct _CMS_ACTIVITY_INFO ***a4)
{
  int ContainerActivityInfos; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ContainerActivityInfos = CmsRpcClt_GetContainerActivityInfos(*(_QWORD *)a2, *a3, *a4);
  v5 = ContainerActivityInfos;
  if ( ContainerActivityInfos >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)ContainerActivityInfos,
    v7);
  return v5;
}

// ==================== 0x18000be44: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int),void *,int &>(long (*)(void *,int),void * &&,int &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int),void *,int &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, int),
        void **a3,
        int *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_ContainerSimulateUnresponsive(*(_QWORD *)a2, *(unsigned int *)a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000beb0: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,ulong,ulong,ulong),void *,ulong &,ulong &,ulong &>(long (*)(void *,ulong,ulong,ulong),void * &&,ulong &,ulong &,ulong &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,unsigned long,unsigned long),void *,unsigned long &,unsigned long &,unsigned long &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, unsigned int, unsigned int, unsigned int),
        void **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CmsRpcClt_SetCustomHeartbeatSettings(*(_QWORD *)a2, *(unsigned int *)a3, *a4, *a5);
  v6 = v5;
  if ( v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v5,
    v8);
  return v6;
}

// ==================== 0x18000bf2c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,ulong,void * *),void *,ulong &,void * * &>(long (*)(void *,ulong,void * *),void * &&,ulong &,void * * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,void * *),void *,unsigned long &,void * * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, unsigned int, void **),
        void **a3,
        unsigned int *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_OpenContainerMemoryHostingProcess(*(_QWORD *)a2, *(unsigned int *)a3, *(_QWORD *)a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000bf9c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_PAUSE_POLICY *),void *,_CMS_PAUSE_POLICY * &>(long (*)(void *,_CMS_PAUSE_POLICY *),void * &&,_CMS_PAUSE_POLICY * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_PAUSE_POLICY *),void *,_CMS_PAUSE_POLICY * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, struct _CMS_PAUSE_POLICY *),
        void **a3,
        struct _CMS_PAUSE_POLICY **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_SetContainerDebugPausePolicy(*(_QWORD *)a2, *a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000c008: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CONTAINER_DEBUG_FLAGS *),void *,_CMS_CONTAINER_DEBUG_FLAGS * &>(long (*)(void *,_CMS_CONTAINER_DEBUG_FLAGS *),void * &&,_CMS_CONTAINER_DEBUG_FLAGS * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_DEBUG_FLAGS *),void *,enum _CMS_CONTAINER_DEBUG_FLAGS * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMS_CONTAINER_DEBUG_FLAGS *),
        void **a3,
        enum _CMS_CONTAINER_DEBUG_FLAGS **a4)
{
  int ContainerDebugFlags; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ContainerDebugFlags = CmsRpcClt_GetContainerDebugFlags(*(_QWORD *)a2, *a3);
  v5 = ContainerDebugFlags;
  if ( ContainerDebugFlags >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)ContainerDebugFlags,
    v7);
  return v5;
}

// ==================== 0x18000c074: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CONTAINER_STATE *),void *,_CMS_CONTAINER_STATE * &>(long (*)(void *,_CMS_CONTAINER_STATE *),void * &&,_CMS_CONTAINER_STATE * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_STATE *),void *,enum _CMS_CONTAINER_STATE * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMS_CONTAINER_STATE *),
        void **a3,
        enum _CMS_CONTAINER_STATE **a4)
{
  int ContainerState; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ContainerState = CmsRpcClt_GetContainerState(*(_QWORD *)a2, *a3);
  v5 = ContainerState;
  if ( ContainerState >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)ContainerState,
    v7);
  return v5;
}

// ==================== 0x18000c0e0: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_GLOBAL_DEBUG_FLAGS *),void *,_CMS_GLOBAL_DEBUG_FLAGS * &>(long (*)(void *,_CMS_GLOBAL_DEBUG_FLAGS *),void * &&,_CMS_GLOBAL_DEBUG_FLAGS * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_GLOBAL_DEBUG_FLAGS *),void *,enum _CMS_GLOBAL_DEBUG_FLAGS * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMS_GLOBAL_DEBUG_FLAGS *),
        void **a3,
        enum _CMS_GLOBAL_DEBUG_FLAGS **a4)
{
  int GlobalDebugFlags; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  GlobalDebugFlags = CmsRpcClt_GetGlobalDebugFlags(*(_QWORD *)a2, *a3);
  v5 = GlobalDebugFlags;
  if ( GlobalDebugFlags >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)GlobalDebugFlags,
    v7);
  return v5;
}

// ==================== 0x18000c14c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_MANUAL_HOST_STATE_FLAGS *),void *,_CMS_MANUAL_HOST_STATE_FLAGS * &>(long (*)(void *,_CMS_MANUAL_HOST_STATE_FLAGS *),void * &&,_CMS_MANUAL_HOST_STATE_FLAGS * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_MANUAL_HOST_STATE_FLAGS *),void *,enum _CMS_MANUAL_HOST_STATE_FLAGS * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMS_MANUAL_HOST_STATE_FLAGS *),
        void **a3,
        enum _CMS_MANUAL_HOST_STATE_FLAGS **a4)
{
  int ManualHostStateFlags; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ManualHostStateFlags = CmsRpcClt_GetManualHostStateFlags(*(_QWORD *)a2, *a3);
  v5 = ManualHostStateFlags;
  if ( ManualHostStateFlags >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)ManualHostStateFlags,
    v7);
  return v5;
}

// ==================== 0x18000c1b8: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID,int),void *,_GUID &,int &>(long (*)(void *,_GUID,int),void * &&,_GUID &,int &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID,int),void *,_GUID &,int &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *__struct_ptr, int),
        void **a3,
        _GUID *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(__m128i *)v7 = *(__m128i *)a3;
  v4 = CmsRpcClt_EnableOrDisableDevelopmentMode(*(_QWORD *)a2, v7, a4->Data1);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7[0]);
  return v5;
}

// ==================== 0x18000c230: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID,ushort * *,ulong *),void *,_GUID &,ushort * *,ulong *>(long (*)(void *,_GUID,ushort * *,ulong *),void * &&,_GUID &,ushort * * &&,ulong * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID,unsigned short * *,unsigned long *),void *,_GUID &,unsigned short * *,unsigned long *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *__struct_ptr, unsigned __int16 **, unsigned int *),
        void **a3,
        _GUID *a4,
        unsigned __int16 ***a5)
{
  int DebugLayerPath; // eax
  unsigned int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(__m128i *)v8 = *(__m128i *)a3;
  DebugLayerPath = CmsRpcClt_GetDebugLayerPath(*(_QWORD *)a2, v8, *(_QWORD *)&a4->Data1, *a5);
  v6 = DebugLayerPath;
  if ( DebugLayerPath >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)DebugLayerPath,
    v8[0]);
  return v6;
}

// ==================== 0x18000c2b4: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID,ushort const *),void *,_GUID &,ushort const * &>(long (*)(void *,_GUID,ushort const *),void * &&,_GUID &,ushort const * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID,unsigned short const *),void *,_GUID &,unsigned short const * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _GUID *__struct_ptr, const unsigned __int16 *),
        void **a3,
        _GUID *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(__m128i *)v7 = *(__m128i *)a3;
  v4 = CmsRpcClt_CopyLayerTrace(*(_QWORD *)a2, v7, *(_QWORD *)&a4->Data1);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7[0]);
  return v5;
}

// ==================== 0x18000c32c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CONTAINER_DEBUG_FLAGS),void *,_CMS_CONTAINER_DEBUG_FLAGS &>(long (*)(void *,_CMS_CONTAINER_DEBUG_FLAGS),void * &&,_CMS_CONTAINER_DEBUG_FLAGS &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_DEBUG_FLAGS),void *,enum _CMS_CONTAINER_DEBUG_FLAGS &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _CMS_CONTAINER_DEBUG_FLAGS),
        void **a3,
        _CMS_CONTAINER_DEBUG_FLAGS *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_SetContainerDebugFlags(*(_QWORD *)a2, *(unsigned int *)a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000c398: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CONTAINER_MANUAL_STATE_FLAGS),void *,_CMS_CONTAINER_MANUAL_STATE_FLAGS &>(long (*)(void *,_CMS_CONTAINER_MANUAL_STATE_FLAGS),void * &&,_CMS_CONTAINER_MANUAL_STATE_FLAGS &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_MANUAL_STATE_FLAGS),void *,enum _CMS_CONTAINER_MANUAL_STATE_FLAGS &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMS_CONTAINER_MANUAL_STATE_FLAGS),
        void **a3,
        enum _CMS_CONTAINER_MANUAL_STATE_FLAGS *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_SetContainerManualStateFlags(*(_QWORD *)a2, *(unsigned int *)a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000c404: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_GLOBAL_DEBUG_FLAGS),void *,_CMS_GLOBAL_DEBUG_FLAGS &>(long (*)(void *,_CMS_GLOBAL_DEBUG_FLAGS),void * &&,_CMS_GLOBAL_DEBUG_FLAGS &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_GLOBAL_DEBUG_FLAGS),void *,enum _CMS_GLOBAL_DEBUG_FLAGS &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _CMS_GLOBAL_DEBUG_FLAGS),
        void **a3,
        _CMS_GLOBAL_DEBUG_FLAGS *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_SetGlobalDebugFlags(*(_QWORD *)a2, *(unsigned int *)a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000c470: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_MANUAL_HOST_STATE_FLAGS),void *,_CMS_MANUAL_HOST_STATE_FLAGS &>(long (*)(void *,_CMS_MANUAL_HOST_STATE_FLAGS),void * &&,_CMS_MANUAL_HOST_STATE_FLAGS &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_MANUAL_HOST_STATE_FLAGS),void *,enum _CMS_MANUAL_HOST_STATE_FLAGS &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _CMS_MANUAL_HOST_STATE_FLAGS),
        void **a3,
        _CMS_MANUAL_HOST_STATE_FLAGS *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_SetManualHostStateFlags(*(_QWORD *)a2, *(unsigned int *)a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000d6a0: Container::Manager::Rpc::InvokeStubFunction<long (*)(void * *),void * * &>(long (*)(void * *),void * * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void * *),void * * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void **),
        void ***a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CmsRpcClt_CloseTransaction(*(_QWORD *)a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000d704: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void * *),void *,void * * &>(long (*)(void *,void * *),void * &&,void * * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void * *),void *,void * * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, void **),
        void **a3,
        void ***a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRpcClt_SetupViewOfLayer(*(_QWORD *)a2, *a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000d770: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CLIENT_ID,_CMS_LAYER_PROPERTIES *,_GUID *,ushort * *,void * *),void *,_CMS_CLIENT_ID &,_CMS_LAYER_PROPERTIES * &,_GUID *,ushort * *,void * *>(long (*)(void *,_CMS_CLIENT_ID,_CMS_LAYER_PROPERTIES *,_GUID *,ushort * *,void * *),void * &&,_CMS_CLIENT_ID &,_CMS_LAYER_PROPERTIES * &,_GUID * &&,ushort * * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CLIENT_ID,_CMS_LAYER_PROPERTIES *,_GUID *,unsigned short * *,void * *),void *,enum _CMS_CLIENT_ID &,_CMS_LAYER_PROPERTIES * &,_GUID *,unsigned short * *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMS_CLIENT_ID, struct _CMS_LAYER_PROPERTIES *, _GUID *, unsigned __int16 **, void **),
        void **a3,
        enum _CMS_CLIENT_ID *a4,
        struct _CMS_LAYER_PROPERTIES **a5,
        _GUID **a6,
        unsigned __int16 ***a7)
{
  int Layer; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Layer = CmsRpcClt_CreateLayer(
            *(_QWORD *)a2,
            *(_DWORD *)a3,
            *(_QWORD *)a4,
            (unsigned int)*a5,
            (__int64)*a6,
            (__int64)*a7);
  v8 = Layer;
  if ( Layer >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)Layer,
    v10);
  return v8;
}

// ==================== 0x18000d80c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CLIENT_ID,_GUID *,_GUID *,void * *),void * &,_CMS_CLIENT_ID &,_GUID * &,_GUID *,void * *>(long (*)(void *,_CMS_CLIENT_ID,_GUID *,_GUID *,void * *),void * &,_CMS_CLIENT_ID &,_GUID * &,_GUID * &&,void * * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CLIENT_ID,_GUID *,_GUID *,void * *),void * &,enum _CMS_CLIENT_ID &,_GUID * &,_GUID *,void * *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, _CMS_CLIENT_ID, _GUID *, _GUID *, void **),
        void **a3,
        _CMS_CLIENT_ID *a4,
        _GUID **a5,
        _GUID **a6)
{
  int StorageTransacted; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StorageTransacted = CmsRpcClt_CreateStorageTransacted(
                        *(_QWORD *)a2,
                        *(_DWORD *)a3,
                        *(_QWORD *)a4,
                        (unsigned int)*a5,
                        (__int64)*a6);
  v7 = StorageTransacted;
  if ( StorageTransacted >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)StorageTransacted,
    v9);
  return v7;
}

