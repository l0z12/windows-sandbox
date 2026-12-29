// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ComputeSystemNotificationInfo.c
// Functions: 4

// ==================== 0x14002e18c: ComputeService::Management::ComputeSystemNotificationInfo::~ComputeSystemNotificationInfo(void) ====================
void __fastcall ComputeService::Management::ComputeSystemNotificationInfo::~ComputeSystemNotificationInfo(
        ComputeService::Management::ComputeSystemNotificationInfo *this)
{
  char *v1; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rcx

  v1 = (char *)this + 40;
  if ( *((char *)this + 128) != -1 && *((_BYTE *)this + 128) != 0 )
  {
    if ( *((_BYTE *)this + 128) == 1 )
    {
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 104));
      std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(v1 + 40));
      v2 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 8);
    }
    else
    {
      if ( *((_BYTE *)this + 128) == 2 )
      {
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 48));
        return;
      }
      v2 = (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 40);
    }
    std::wstring::~wstring(v2);
  }
}

// ==================== 0x1400b8438: ComputeService::Management::ComputeSystemNotificationInfo::ComputeSystemNotificationInfo(ComputeService::Management::ComputeSystemNotificationInfo const &) ====================
// Hidden C++ exception states: #wind=1
ComputeService::Management::ComputeSystemNotificationInfo *__fastcall ComputeService::Management::ComputeSystemNotificationInfo::ComputeSystemNotificationInfo(
        ComputeService::Management::ComputeSystemNotificationInfo *this,
        const ComputeService::Management::ComputeSystemNotificationInfo *a2)
{
  char *v4; // rbx
  char *v5; // rdx

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  v4 = (char *)this + 40;
  v5 = (char *)a2 + 40;
  *((_BYTE *)this + 128) = -1;
  if ( v5[88] != -1 )
  {
    if ( v5[88] != 0 )
    {
      if ( v5[88] == 1 )
      {
        Schema::Responses::Service::ResultError::ResultError(
          (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 40),
          (const Schema::Responses::Service::ResultError *)v5);
        v4[88] = 1;
      }
      else if ( v5[88] == 2 )
      {
        *(_DWORD *)v4 = *(_DWORD *)v5;
        *((_DWORD *)this + 11) = *((_DWORD *)v5 + 1);
        std::vector<Schema::Responses::Attribution::AttributionRecord>::vector<Schema::Responses::Attribution::AttributionRecord>(
          (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 48),
          (const std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(v5 + 8));
        v4[88] = 2;
      }
      else
      {
        std::wstring::wstring(
          (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 40),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
        v4[88] = 3;
      }
    }
    else
    {
      *((_BYTE *)this + 128) = 0;
    }
  }
  *((_QWORD *)this + 17) = *((_QWORD *)a2 + 17);
  return this;
}

// ==================== 0x1400b91a4: ComputeService::Management::ComputeSystemNotificationInfo::operator=(ComputeService::Management::ComputeSystemNotificationInfo &&) ====================
struct ComputeService::Management::ComputeSystemNotificationInfo *__fastcall ComputeService::Management::ComputeSystemNotificationInfo::operator=(
        ComputeService::Management::ComputeSystemNotificationInfo *this,
        struct ComputeService::Management::ComputeSystemNotificationInfo *a2)
{
  char *v2; // rdi
  char *v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rcx
  char *v18; // [rsp+40h] [rbp+8h] BYREF
  char *v19; // [rsp+48h] [rbp+10h] BYREF

  v2 = (char *)a2 + 40;
  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (char *)this + 40;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  v6 = *((char *)a2 + 128);
  v18 = (char *)this + 40;
  v7 = v6 + 1;
  if ( v7 == 0 )
  {
    if ( *((char *)this + 128) == -1 || *((_BYTE *)this + 128) == 0 )
      goto LABEL_36;
    if ( *((_BYTE *)this + 128) == 1 )
    {
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 104));
      std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(v3 + 40));
      v16 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v3 + 8);
    }
    else
    {
      if ( *((_BYTE *)this + 128) == 2 )
      {
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 48));
LABEL_36:
        v3[88] = -1;
        goto LABEL_37;
      }
      v16 = (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 40);
    }
    std::wstring::~wstring(v16);
    goto LABEL_36;
  }
  v8 = v7 - 1;
  if ( v8 == 0 )
  {
    v11 = *((char *)this + 128);
    if ( (_BYTE)v11 == 0 )
      goto LABEL_37;
    v12 = v11 + 1;
    if ( v12 != 0 )
    {
      v13 = v12 - 1;
      if ( v13 != 0 )
      {
        v14 = v13 - 1;
        if ( v14 == 0 )
        {
          std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 104));
          std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(v3 + 40));
          v15 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v3 + 8);
          goto LABEL_26;
        }
        if ( v14 != 1 )
        {
          v15 = (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 40);
LABEL_26:
          std::wstring::~wstring(v15);
          goto LABEL_27;
        }
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 48));
      }
    }
LABEL_27:
    v3[88] = 0;
    goto LABEL_37;
  }
  v9 = v8 - 1;
  if ( v9 == 0 )
  {
    v19 = (char *)a2 + 40;
    std::_Variant_assign_visitor<std::monostate,Schema::Responses::Service::ResultError,Schema::Responses::System::SystemExitStatus,std::wstring>::operator()<Schema::Responses::Service::ResultError &&,1>(
      &v18,
      &v19);
    goto LABEL_37;
  }
  if ( v9 == 1 )
  {
    v19 = (char *)a2 + 40;
    std::_Variant_assign_visitor<std::monostate,Schema::Responses::Service::ResultError,Schema::Responses::System::SystemExitStatus,std::wstring>::operator()<Schema::Responses::System::SystemExitStatus &&,2>(
      &v18,
      &v19);
    goto LABEL_37;
  }
  if ( *((_BYTE *)this + 128) != 3 )
  {
    if ( *((char *)this + 128) == -1 || *((_BYTE *)this + 128) == 0 )
      goto LABEL_15;
    if ( *((_BYTE *)this + 128) == 1 )
    {
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 104));
      std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(v3 + 40));
      v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v3 + 8);
    }
    else
    {
      if ( *((_BYTE *)this + 128) == 2 )
      {
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 48));
LABEL_15:
        v3[88] = -1;
        *(_OWORD *)v3 = 0;
        *((_QWORD *)v3 + 2) = 0;
        *((_QWORD *)v3 + 3) = 0;
        *(_OWORD *)v3 = *(_OWORD *)v2;
        *((_OWORD *)v3 + 1) = *((_OWORD *)v2 + 1);
        *((_QWORD *)v2 + 2) = 0;
        *((_QWORD *)v2 + 3) = 7;
        *(_WORD *)v2 = 0;
        v3[88] = 3;
        goto LABEL_37;
      }
      v10 = (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 40);
    }
    std::wstring::~wstring(v10);
    goto LABEL_15;
  }
  std::wstring::operator=(
    (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 40),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v2);
LABEL_37:
  *((_QWORD *)this + 17) = *((_QWORD *)a2 + 17);
  return this;
}

// ==================== 0x1400b93b8: ComputeService::Management::ComputeSystemNotificationInfo::operator=(ComputeService::Management::ComputeSystemNotificationInfo const &) ====================
ComputeService::Management::ComputeSystemNotificationInfo *__fastcall ComputeService::Management::ComputeSystemNotificationInfo::operator=(
        ComputeService::Management::ComputeSystemNotificationInfo *this,
        const ComputeService::Management::ComputeSystemNotificationInfo *a2)
{
  char *v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rcx
  char *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this + 40;
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  v12 = (char *)this + 40;
  if ( *((char *)a2 + 128) == -1 )
  {
    if ( *((char *)this + 128) == -1 || *((_BYTE *)this + 128) == 0 )
      goto LABEL_26;
    if ( *((_BYTE *)this + 128) == 1 )
    {
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 104));
      std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(v2 + 40));
      v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v2 + 8);
    }
    else
    {
      if ( *((_BYTE *)this + 128) == 2 )
      {
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 48));
LABEL_26:
        v2[88] = -1;
        goto LABEL_27;
      }
      v10 = (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 40);
    }
    std::wstring::~wstring(v10);
    goto LABEL_26;
  }
  switch ( *((_BYTE *)a2 + 128) )
  {
    case 0:
      v5 = *((char *)this + 128);
      if ( (_BYTE)v5 == 0 )
        break;
      v6 = v5 + 1;
      if ( v6 != 0 )
      {
        v7 = v6 - 1;
        if ( v7 != 0 )
        {
          v8 = v7 - 1;
          if ( v8 == 0 )
          {
            std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 104));
            std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(v2 + 40));
            v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v2 + 8);
            goto LABEL_16;
          }
          if ( v8 != 1 )
          {
            v9 = (ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 40);
LABEL_16:
            std::wstring::~wstring(v9);
            goto LABEL_17;
          }
          std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((ComputeService::Management::ComputeSystemNotificationInfo *)((char *)this + 48));
        }
      }
LABEL_17:
      v2[88] = 0;
      break;
    case 1:
      std::_Variant_assign_visitor<std::monostate,Schema::Responses::Service::ResultError,Schema::Responses::System::SystemExitStatus,std::wstring>::operator()<Schema::Responses::Service::ResultError const &,1>(&v12);
      break;
    case 2:
      std::_Variant_assign_visitor<std::monostate,Schema::Responses::Service::ResultError,Schema::Responses::System::SystemExitStatus,std::wstring>::operator()<Schema::Responses::System::SystemExitStatus const &,2>(&v12);
      break;
    default:
      std::_Variant_assign_visitor<std::monostate,Schema::Responses::Service::ResultError,Schema::Responses::System::SystemExitStatus,std::wstring>::operator()<std::wstring const &,3>(&v12);
      break;
  }
LABEL_27:
  *((_QWORD *)this + 17) = *((_QWORD *)a2 + 17);
  return this;
}

