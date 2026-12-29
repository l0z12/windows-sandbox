using System;
using System.Threading;

namespace SandboxCommon.Extensions;

public static class SRWLockExtensions
{
	private enum LockType
	{
		Shared,
		Exclusive
	}

	private sealed class DisposableSrwLock : IDisposable
	{
		private readonly ReaderWriterLockSlim _rwLock;

		private readonly LockType _lockType;

		public DisposableSrwLock(ReaderWriterLockSlim rwLock, LockType type)
		{
			_rwLock = rwLock;
			_lockType = type;
		}

		public void Dispose()
		{
			switch (_lockType)
			{
			case LockType.Shared:
				_rwLock.ExitReadLock();
				break;
			case LockType.Exclusive:
				_rwLock.ExitWriteLock();
				break;
			}
		}
	}

	public static bool IsLockHeld(this ReaderWriterLockSlim srwLock)
	{
		if (!srwLock.IsReadLockHeld && !srwLock.IsWriteLockHeld)
		{
			return srwLock.IsUpgradeableReadLockHeld;
		}
		return true;
	}

	public static IDisposable LockExclusive(this ReaderWriterLockSlim srwLock)
	{
		srwLock.EnterWriteLock();
		return new DisposableSrwLock(srwLock, LockType.Exclusive);
	}

	public static IDisposable LockShared(this ReaderWriterLockSlim srwLock)
	{
		srwLock.EnterReadLock();
		return new DisposableSrwLock(srwLock, LockType.Shared);
	}

	public static IDisposable TryLockExclusive(this ReaderWriterLockSlim srwLock, int millisecondsTimeout = -1)
	{
		try
		{
			if (srwLock.TryEnterWriteLock(millisecondsTimeout))
			{
				return new DisposableSrwLock(srwLock, LockType.Exclusive);
			}
		}
		catch (Exception)
		{
		}
		return null;
	}
}
