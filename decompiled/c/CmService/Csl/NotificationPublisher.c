// Binary: CmService.dll
// Group:  Csl/NotificationPublisher.c
// Functions: 1

// ==================== 0x18006608c: Csl::NotificationPublisher<_CMS_ACTIVITY_NOTIFICATION,2>::PublishNotificationAsync(_CMS_ACTIVITY_NOTIFICATION const &) ====================
void __fastcall Csl::NotificationPublisher<_CMS_ACTIVITY_NOTIFICATION,2>::PublishNotificationAsync(
        Csl::NotificationPublisher<struct _CMS_ACTIVITY_NOTIFICATION, 2> *this,
        void **a2)
{
  __int64 v2; // rbx
  struct _TP_WORK *v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rdi
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rax

  if ( *(_DWORD *)this == 1 )
  {
    v5 = *((_QWORD *)this + 1);
    Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Enqueue(
      (PCONDITION_VARIABLE)(*(_QWORD *)(v5 + 8) + 24LL),
      *a2);
    v6 = (RTL_SRWLOCK *)(*(_QWORD *)(v5 + 8) + 16LL);
    AcquireSRWLockExclusive(v6);
    v7 = *(_QWORD *)(v5 + 8);
    if ( *(_BYTE *)(v7 + 112) == 0 && *(_BYTE *)(v7 + 104) == 0 )
    {
      *(_BYTE *)(v7 + 104) = 1;
      SubmitThreadpoolWork(*(PTP_WORK *)v5);
    }
    if ( v6 != nullptr )
    {
      v4 = v6;
      goto LABEL_12;
    }
  }
  else if ( *(_DWORD *)this == 2 )
  {
    v2 = *((_QWORD *)this + 2);
    Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Enqueue((PCONDITION_VARIABLE)v2, *a2);
    AcquireSRWLockExclusive((PSRWLOCK)(v2 + 80));
    if ( *(_BYTE *)(v2 + 104) == 0 )
    {
      v3 = *(struct _TP_WORK **)(v2 + 96);
      *(_BYTE *)(v2 + 104) = 1;
      SubmitThreadpoolWork(v3);
    }
    if ( v2 != -80 )
    {
      v4 = (RTL_SRWLOCK *)(v2 + 80);
LABEL_12:
      ReleaseSRWLockExclusive(v4);
    }
  }
}

