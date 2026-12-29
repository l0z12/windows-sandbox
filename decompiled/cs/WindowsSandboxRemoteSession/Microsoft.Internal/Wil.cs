using System;
using System.Runtime.InteropServices;
using System.Threading;
using Microsoft.Internal.PInvoke;
using Microsoft.Internal.PInvoke.Util;

namespace Microsoft.Internal;

internal static class Wil
{
	internal enum wil_FeatureEnabledState
	{
		wil_FeatureEnabledState_Default,
		wil_FeatureEnabledState_Disabled,
		wil_FeatureEnabledState_Enabled
	}

	internal enum wil_FeatureChangeTime
	{
		wil_FeatureChangeTime_OnRead,
		wil_FeatureChangeTime_OnReload,
		wil_FeatureChangeTime_OnSession,
		wil_FeatureChangeTime_OnReboot
	}

	internal enum wil_FeatureVariantPayloadKind
	{
		wil_FeatureVariantPayloadKind_None,
		wil_FeatureVariantPayloadKind_Resident,
		wil_FeatureVariantPayloadKind_External
	}

	internal enum wil_VariantPayloadType
	{
		wil_VariantPayloadType_None,
		wil_VariantPayloadType_Fixed
	}

	internal enum wil_FeatureStore
	{
		wil_FeatureStore_Machine,
		wil_FeatureStore_User,
		wil_FeatureStore_All
	}

	internal enum wil_FeatureStage
	{
		wil_FeatureStage_AlwaysDisabled,
		wil_FeatureStage_DisabledByDefault,
		wil_FeatureStage_EnabledByDefault,
		wil_FeatureStage_AlwaysEnabled
	}

	internal struct wil_FeatureState
	{
		public wil_FeatureEnabledState EnabledState;

		public byte Variant;

		public wil_FeatureVariantPayloadKind PayloadKind;

		public uint Payload;

		[MarshalAs(UnmanagedType.Bool)]
		public bool HasNotification;

		[MarshalAs(UnmanagedType.Bool)]
		public bool IsVariantConfiguration;
	}

	internal static class Details
	{
		internal delegate bool __WIL_StagingConfigFeatureEnumeration(ref wil_details_StagingConfigFeature feature, ref object context);

		internal enum Variant : byte
		{
			None
		}

		[StructLayout(LayoutKind.Explicit)]
		internal struct wil_details_FeatureStateCache
		{
			public struct AnonymousStructure
			{
				[StructLayout(LayoutKind.Explicit)]
				public struct AnonymousUnion1
				{
					public struct AnonymousUnion2
					{
						private static readonly BitVector32Light.Section StateCachedSection = BitVector32Light.CreateSection(1);

						private static readonly BitVector32Light.Section HasNotificationCachedSection = BitVector32Light.CreateSection(1, StateCachedSection);

						private static readonly BitVector32Light.Section VariantCachedSection = BitVector32Light.CreateSection(1, HasNotificationCachedSection);

						private static readonly BitVector32Light.Section EffectiveStateSection = BitVector32Light.CreateSection(1, VariantCachedSection);

						private static readonly BitVector32Light.Section DesiredStateSection = BitVector32Light.CreateSection(1, EffectiveStateSection);

						private static readonly BitVector32Light.Section ConfiguredStateSection = BitVector32Light.CreateSection(3, DesiredStateSection);

						private static readonly BitVector32Light.Section NeedsRefreshSection = BitVector32Light.CreateSection(1, ConfiguredStateSection);

						private static readonly BitVector32Light.Section HasNotificationSection = BitVector32Light.CreateSection(1, NeedsRefreshSection);

						private static readonly BitVector32Light.Section IsVariantSection = BitVector32Light.CreateSection(1, HasNotificationSection);

						private static readonly BitVector32Light.Section VariantSection = BitVector32Light.CreateSection(63, IsVariantSection);

						private BitVector32Light BitFieldEncodedData;

						public bool StateCached
						{
							get
							{
								return BitFieldEncodedData[StateCachedSection] != 0;
							}
							set
							{
								BitFieldEncodedData[StateCachedSection] = (value ? 1 : 0);
							}
						}

						public bool HasNotificationCached
						{
							get
							{
								return BitFieldEncodedData[HasNotificationCachedSection] != 0;
							}
							set
							{
								BitFieldEncodedData[HasNotificationCachedSection] = (value ? 1 : 0);
							}
						}

						public bool VariantCached
						{
							get
							{
								return BitFieldEncodedData[VariantCachedSection] != 0;
							}
							set
							{
								BitFieldEncodedData[VariantCachedSection] = (value ? 1 : 0);
							}
						}

						public bool EffectiveState
						{
							get
							{
								return BitFieldEncodedData[EffectiveStateSection] != 0;
							}
							set
							{
								BitFieldEncodedData[EffectiveStateSection] = (value ? 1 : 0);
							}
						}

						public bool DesiredState
						{
							get
							{
								return BitFieldEncodedData[DesiredStateSection] != 0;
							}
							set
							{
								BitFieldEncodedData[DesiredStateSection] = (value ? 1 : 0);
							}
						}

						public wil_FeatureEnabledState ConfiguredState
						{
							get
							{
								return (wil_FeatureEnabledState)BitFieldEncodedData[ConfiguredStateSection];
							}
							set
							{
								BitFieldEncodedData[ConfiguredStateSection] = (int)value;
							}
						}

						public bool NeedsRefresh
						{
							get
							{
								return BitFieldEncodedData[NeedsRefreshSection] != 0;
							}
							set
							{
								BitFieldEncodedData[NeedsRefreshSection] = (value ? 1 : 0);
							}
						}

						public bool HasNotification
						{
							get
							{
								return BitFieldEncodedData[HasNotificationSection] != 0;
							}
							set
							{
								BitFieldEncodedData[HasNotificationSection] = (value ? 1 : 0);
							}
						}

						public bool IsVariant
						{
							get
							{
								return BitFieldEncodedData[IsVariantSection] != 0;
							}
							set
							{
								BitFieldEncodedData[IsVariantSection] = (value ? 1 : 0);
							}
						}

						public int Variant
						{
							get
							{
								return BitFieldEncodedData[VariantSection];
							}
							set
							{
								BitFieldEncodedData[VariantSection] = value;
							}
						}
					}

					[FieldOffset(0)]
					public int Exchange;

					[FieldOffset(0)]
					public AnonymousUnion2 Union;
				}

				public AnonymousUnion1 Union;

				public int PayloadId;
			}

			[FieldOffset(0)]
			public AnonymousStructure Anonymous;

			[FieldOffset(0)]
			public long Exchange64;

			[FieldOffset(0)]
			public int Exchange;

			public bool StateCached
			{
				get
				{
					return Anonymous.Union.Union.StateCached;
				}
				set
				{
					Anonymous.Union.Union.StateCached = value;
				}
			}

			public bool HasNotificationCached
			{
				get
				{
					return Anonymous.Union.Union.HasNotificationCached;
				}
				set
				{
					Anonymous.Union.Union.HasNotificationCached = value;
				}
			}

			public bool VariantCached
			{
				get
				{
					return Anonymous.Union.Union.VariantCached;
				}
				set
				{
					Anonymous.Union.Union.VariantCached = value;
				}
			}

			public bool EffectiveState
			{
				get
				{
					return Anonymous.Union.Union.EffectiveState;
				}
				set
				{
					Anonymous.Union.Union.EffectiveState = value;
				}
			}

			public bool DesiredState
			{
				get
				{
					return Anonymous.Union.Union.DesiredState;
				}
				set
				{
					Anonymous.Union.Union.DesiredState = value;
				}
			}

			public wil_FeatureEnabledState ConfiguredState
			{
				get
				{
					return Anonymous.Union.Union.ConfiguredState;
				}
				set
				{
					Anonymous.Union.Union.ConfiguredState = value;
				}
			}

			public bool NeedsRefresh
			{
				get
				{
					return Anonymous.Union.Union.NeedsRefresh;
				}
				set
				{
					Anonymous.Union.Union.NeedsRefresh = value;
				}
			}

			public bool HasNotification
			{
				get
				{
					return Anonymous.Union.Union.HasNotification;
				}
				set
				{
					Anonymous.Union.Union.HasNotification = value;
				}
			}

			public bool IsVariant
			{
				get
				{
					return Anonymous.Union.Union.IsVariant;
				}
				set
				{
					Anonymous.Union.Union.IsVariant = value;
				}
			}

			public int Variant
			{
				get
				{
					return Anonymous.Union.Union.Variant;
				}
				set
				{
					Anonymous.Union.Union.Variant = value;
				}
			}

			public int PayloadId
			{
				get
				{
					return Anonymous.PayloadId;
				}
				set
				{
					Anonymous.PayloadId = value;
				}
			}
		}

		internal struct wil_details_FeatureDescriptor
		{
			public Box<wil_details_FeatureStateCache> FeatureStateCache;

			public uint FeatureId;

			private byte changeTime;

			private byte isAlwaysDisabled;

			private byte isAlwaysEnabled;

			private byte isEnabledByDefault;

			public wil_details_FeatureDescriptor[] RequiresFeatures;

			private byte variant;

			private wil_FeatureVariantPayloadKind payloadKind;

			private uint payload;

			public bool IsZero
			{
				get
				{
					if (FeatureStateCache.Value.Exchange64 == 0L && FeatureId == 0 && changeTime == 0 && isAlwaysDisabled == 0 && isAlwaysEnabled == 0 && isEnabledByDefault == 0)
					{
						return RequiresFeatures.Length == 0;
					}
					return false;
				}
			}

			public wil_FeatureChangeTime ChangeTime
			{
				get
				{
					return (wil_FeatureChangeTime)changeTime;
				}
				set
				{
					changeTime = (byte)value;
				}
			}

			public bool IsAlwaysDisabled
			{
				get
				{
					return isAlwaysDisabled != 0;
				}
				set
				{
					isAlwaysDisabled = (value ? ((byte)1) : ((byte)0));
				}
			}

			public bool IsAlwaysEnabled
			{
				get
				{
					return isAlwaysEnabled != 0;
				}
				set
				{
					isAlwaysEnabled = (value ? ((byte)1) : ((byte)0));
				}
			}

			public bool IsEnabledByDefault
			{
				get
				{
					return isEnabledByDefault != 0;
				}
				set
				{
					isEnabledByDefault = (value ? ((byte)1) : ((byte)0));
				}
			}

			public Variant Variant
			{
				get
				{
					return (Variant)variant;
				}
				set
				{
					variant = (byte)value;
				}
			}

			public wil_FeatureVariantPayloadKind PayloadKind
			{
				get
				{
					return payloadKind;
				}
				set
				{
					payloadKind = value;
				}
			}

			public uint Payload
			{
				get
				{
					return payload;
				}
				set
				{
					payload = value;
				}
			}
		}

		internal struct wil_details_StagingConfig
		{
			public wil_FeatureStore Store;

			[MarshalAs(UnmanagedType.Bool)]
			public bool ForUpdate;

			public int ReadChangeStamp;

			public byte ReadVersion;

			[MarshalAs(UnmanagedType.Bool)]
			public bool Modified;

			public nint Header;

			public nint Features;

			public nint Triggers;

			[MarshalAs(UnmanagedType.Bool)]
			public bool ChangedInSession;

			public nint Buffer;

			public nint BufferSize;

			public nint BufferAlloc;

			[MarshalAs(UnmanagedType.Bool)]
			public bool BufferOwned;
		}

		internal struct wil_details_StagingConfigHeader
		{
			public byte Version;

			public byte VersionMinor;

			public ushort HeaderSizeBytes;

			public ushort FeatureCount;

			public ushort FeatureUsageTriggerCount;

			public wil_details_StagingConfigHeaderProperties SessionProperties;

			public wil_details_StagingConfigHeaderProperties Properties;
		}

		internal struct wil_details_StagingConfigUsageTrigger
		{
			public uint FeatureId;

			public wil_details_StagingConfigWnfStateName Trigger;

			private uint BitFieldEncodedData;

			public uint ServiceReportingKind
			{
				get
				{
					return BitFieldEncodedData & 0xFFFF;
				}
				set
				{
					BitFieldEncodedData = value | BitFieldEncodedData;
				}
			}

			public bool IsVariantConfig
			{
				get
				{
					return (BitFieldEncodedData & 0x10000) != 0;
				}
				set
				{
					BitFieldEncodedData |= (uint)(value ? 65536 : 0);
				}
			}

			public uint Unused
			{
				get
				{
					return BitFieldEncodedData >> 17;
				}
				set
				{
					BitFieldEncodedData |= value << 17;
				}
			}
		}

		internal struct wil_details_StagingConfigFeature
		{
			private static readonly BitVector32Light.Section ChangedInSessionSection = BitVector32Light.CreateSection(1);

			private static readonly BitVector32Light.Section IsVariantConfigSection = BitVector32Light.CreateSection(1, ChangedInSessionSection);

			private static readonly BitVector32Light.Section Unused1Section = BitVector32Light.CreateSection(63, IsVariantConfigSection);

			private static readonly BitVector32Light.Section ServiceStateSection = BitVector32Light.CreateSection(3, Unused1Section);

			private static readonly BitVector32Light.Section UserStateSection = BitVector32Light.CreateSection(3, ServiceStateSection);

			private static readonly BitVector32Light.Section TestStateSection = BitVector32Light.CreateSection(3, UserStateSection);

			private static readonly BitVector32Light.Section Unused2Section = BitVector32Light.CreateSection(3, TestStateSection);

			private static readonly BitVector32Light.Section Unused3Section = BitVector32Light.CreateSection(255, Unused2Section);

			private static readonly BitVector32Light.Section VariantSection = BitVector32Light.CreateSection(63, Unused3Section);

			private static readonly BitVector32Light.Section PayloadKindSection = BitVector32Light.CreateSection(3, VariantSection);

			public uint FeatureId;

			private BitVector32Light BitFieldEncodedData;

			public uint Payload;

			public bool ChangedInSession
			{
				get
				{
					return BitFieldEncodedData[ChangedInSessionSection] != 0;
				}
				set
				{
					BitFieldEncodedData[ChangedInSessionSection] = (value ? 1 : 0);
				}
			}

			public bool IsVariantConfig
			{
				get
				{
					return BitFieldEncodedData[IsVariantConfigSection] != 0;
				}
				set
				{
					BitFieldEncodedData[IsVariantConfigSection] = (value ? 1 : 0);
				}
			}

			public uint Unused1
			{
				get
				{
					return (uint)BitFieldEncodedData[Unused1Section];
				}
				set
				{
					BitFieldEncodedData[Unused1Section] = (int)value;
				}
			}

			public wil_FeatureEnabledState ServiceState
			{
				get
				{
					return (wil_FeatureEnabledState)BitFieldEncodedData[ServiceStateSection];
				}
				set
				{
					BitFieldEncodedData[ServiceStateSection] = (int)value;
				}
			}

			public wil_FeatureEnabledState UserState
			{
				get
				{
					return (wil_FeatureEnabledState)BitFieldEncodedData[UserStateSection];
				}
				set
				{
					BitFieldEncodedData[UserStateSection] = (int)value;
				}
			}

			public wil_FeatureEnabledState TestState
			{
				get
				{
					return (wil_FeatureEnabledState)BitFieldEncodedData[TestStateSection];
				}
				set
				{
					BitFieldEncodedData[TestStateSection] = (int)value;
				}
			}

			public uint Unused2
			{
				get
				{
					return (uint)BitFieldEncodedData[Unused2Section];
				}
				set
				{
					BitFieldEncodedData[Unused2Section] = (int)value;
				}
			}

			public uint Unused3
			{
				get
				{
					return (uint)BitFieldEncodedData[Unused3Section];
				}
				set
				{
					BitFieldEncodedData[Unused3Section] = (int)value;
				}
			}

			public uint Variant
			{
				get
				{
					return (uint)BitFieldEncodedData[VariantSection];
				}
				set
				{
					BitFieldEncodedData[VariantSection] = (int)value;
				}
			}

			public wil_FeatureVariantPayloadKind PayloadKind
			{
				get
				{
					return (wil_FeatureVariantPayloadKind)BitFieldEncodedData[PayloadKindSection];
				}
				set
				{
					BitFieldEncodedData[PayloadKindSection] = (int)value;
				}
			}
		}

		internal struct wil_details_StagingConfigHeaderProperties
		{
			private static readonly BitVector32Light.Section IgnoreServiceStateSection = BitVector32Light.CreateSection(1);

			private static readonly BitVector32Light.Section IgnoreUserStateSection = BitVector32Light.CreateSection(1, IgnoreServiceStateSection);

			private static readonly BitVector32Light.Section IgnoreTestStateSection = BitVector32Light.CreateSection(1, IgnoreUserStateSection);

			private static readonly BitVector32Light.Section IgnoreVariantsSection = BitVector32Light.CreateSection(1, IgnoreTestStateSection);

			private BitVector32Light BitVector32;

			public bool IgnoreServiceState
			{
				get
				{
					return BitVector32[IgnoreServiceStateSection] != 0;
				}
				set
				{
					BitVector32[IgnoreServiceStateSection] = (value ? 1 : 0);
				}
			}

			public bool IgnoreUserState
			{
				get
				{
					return BitVector32[IgnoreUserStateSection] != 0;
				}
				set
				{
					BitVector32[IgnoreUserStateSection] = (value ? 1 : 0);
				}
			}

			public bool IgnoreTestState
			{
				get
				{
					return BitVector32[IgnoreTestStateSection] != 0;
				}
				set
				{
					BitVector32[IgnoreTestStateSection] = (value ? 1 : 0);
				}
			}

			public bool IgnoreVariants
			{
				get
				{
					return BitVector32[IgnoreVariantsSection] != 0;
				}
				set
				{
					BitVector32[IgnoreVariantsSection] = (value ? 1 : 0);
				}
			}
		}

		internal struct wil_details_StagingConfigWnfStateName
		{
			[MarshalAs(UnmanagedType.ByValArray, SizeConst = 2, ArraySubType = UnmanagedType.U4)]
			public uint[] Data;
		}

		internal const int c_wil_details_stagingConfigVersion = 2;

		internal const int c_wil_details_stagingConfigMinorVersion = 2;

		static Details()
		{
			WilInitialize_Staging_Common();
		}

		internal static wil_details_FeatureStateCache wil_details_FeatureStateCache_GetCachedFeatureEnabledState(ref wil_details_FeatureStateCache featureState, ref wil_details_FeatureDescriptor descriptor)
		{
			wil_details_FeatureStateCache observedState = new wil_details_FeatureStateCache
			{
				Exchange = Volatile.Read(in featureState.Exchange)
			};
			if (observedState.StateCached)
			{
				return observedState;
			}
			return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(ref featureState, ref observedState, ref descriptor);
		}

		internal static wil_details_FeatureStateCache wil_details_FeatureStateCache_GetCachedVariantState(ref wil_details_FeatureStateCache featureState, ref wil_details_FeatureDescriptor descriptor)
		{
			wil_details_FeatureStateCache observedState = default;
			Interlocked.Exchange(ref observedState.Exchange64, featureState.Exchange64);
			if (observedState.VariantCached)
			{
				return observedState;
			}
			return wil_details_FeatureStateCache_ReevaluateCachedVariantState(ref featureState, ref observedState, ref descriptor);
		}

		internal static bool wil_details_StagingConfig_QueryFeatureState(ref wil_details_StagingConfig config, out wil_FeatureState state, uint featureId, bool featureRequiresSessionChange)
		{
			state = default;
			wil_details_StagingConfigHeader wil_details_StagingConfigHeader2 = (wil_details_StagingConfigHeader)Marshal.PtrToStructure(config.Header, typeof(wil_details_StagingConfigHeader));
			bool flag = false;
			wil_details_StagingConfigFeature feature = default;
			for (int i = 0; i < wil_details_StagingConfigHeader2.FeatureCount; i++)
			{
				wil_details_StagingConfigFeature wil_details_StagingConfigFeature2 = (wil_details_StagingConfigFeature)Marshal.PtrToStructure(config.Features + checked(i * Marshal.SizeOf(typeof(wil_details_StagingConfigFeature))), typeof(wil_details_StagingConfigFeature));
				if (wil_details_StagingConfigFeature2.FeatureId != featureId)
				{
					continue;
				}
				if (featureRequiresSessionChange && config.ChangedInSession)
				{
					if (!wil_details_StagingConfigFeature2.ChangedInSession)
					{
						feature = wil_details_StagingConfigFeature2;
						flag = true;
						break;
					}
					continue;
				}
				if (wil_details_StagingConfigFeature2.ChangedInSession)
				{
					feature = wil_details_StagingConfigFeature2;
					flag = true;
					break;
				}
				feature = wil_details_StagingConfigFeature2;
				flag = true;
			}
			bool result = false;
			if (flag)
			{
				wil_details_StagingConfigHeaderProperties wil_details_StagingConfigHeaderProperties2 = ((featureRequiresSessionChange && config.ChangedInSession) ? wil_details_StagingConfigHeader2.Properties : wil_details_StagingConfigHeader2.SessionProperties);
				if (wil_details_StagingConfigHeaderProperties2.IgnoreTestState)
				{
					feature.TestState = wil_FeatureEnabledState.wil_FeatureEnabledState_Default;
				}
				if (wil_details_StagingConfigHeaderProperties2.IgnoreUserState)
				{
					feature.UserState = wil_FeatureEnabledState.wil_FeatureEnabledState_Default;
				}
				if (wil_details_StagingConfigHeaderProperties2.IgnoreServiceState)
				{
					feature.ServiceState = wil_FeatureEnabledState.wil_FeatureEnabledState_Default;
				}
				if (wil_details_StagingConfigHeaderProperties2.IgnoreVariants)
				{
					feature.Variant = 0u;
					feature.Payload = 0u;
				}
				if (wil_details_StagingConfigFeature_HasUniqueState(ref feature))
				{
					state.Payload = feature.Payload;
					state.PayloadKind = feature.PayloadKind;
					state.Variant = (byte)feature.Variant;
					state.IsVariantConfiguration = feature.IsVariantConfig;
					if (feature.TestState != wil_FeatureEnabledState.wil_FeatureEnabledState_Default)
					{
						state.EnabledState = feature.TestState;
					}
					else if (feature.UserState != wil_FeatureEnabledState.wil_FeatureEnabledState_Default)
					{
						state.EnabledState = feature.UserState;
					}
					else if (feature.ServiceState != wil_FeatureEnabledState.wil_FeatureEnabledState_Default)
					{
						state.EnabledState = feature.ServiceState;
					}
					result = true;
				}
			}
			bool hasNotification = false;
			for (int j = 0; j < wil_details_StagingConfigHeader2.FeatureCount; j++)
			{
				if (((wil_details_StagingConfigUsageTrigger)Marshal.PtrToStructure(config.Triggers + checked(j * Marshal.SizeOf(typeof(wil_details_StagingConfigUsageTrigger))), typeof(wil_details_StagingConfigUsageTrigger))).FeatureId == featureId)
				{
					hasNotification = true;
					break;
				}
			}
			state.HasNotification = hasNotification;
			return result;
		}

		internal static bool wil_details_StagingConfig_AreAnyFeaturesConfigured(ref wil_details_StagingConfig config)
		{
			object context = false;
			wil_details_StagingConfig_EnumerateFeatures(ref config, wil_details_StagingConfig_AreAnyFeaturesConfigured_Callback, ref context);
			wil_details_StagingConfigHeader wil_details_StagingConfigHeader2 = (wil_details_StagingConfigHeader)Marshal.PtrToStructure(config.Header, typeof(wil_details_StagingConfigHeader));
			if (!(bool)context)
			{
				return wil_details_StagingConfigHeader2.FeatureUsageTriggerCount > 0;
			}
			return true;
		}

		internal static void wil_details_StagingConfig_Free(ref wil_details_StagingConfig config)
		{
			if (config.BufferOwned)
			{
				Marshal.FreeHGlobal(config.Buffer);
				config.Buffer = IntPtr.Zero;
				config.Header = IntPtr.Zero;
			}
		}

		private static void WilInitialize_Staging_Common()
		{
		}

		private static bool wil_details_StagingConfig_AreAnyFeaturesConfigured_Callback(ref wil_details_StagingConfigFeature feature, ref object context)
		{
			context = true;
			return false;
		}

		private static void wil_details_StagingConfig_EnumerateFeatures(ref wil_details_StagingConfig config, __WIL_StagingConfigFeatureEnumeration enumerationFunction, ref object context)
		{
			wil_details_StagingConfigHeader wil_details_StagingConfigHeader2 = (wil_details_StagingConfigHeader)Marshal.PtrToStructure(config.Header, typeof(wil_details_StagingConfigHeader));
			for (int i = 0; i < wil_details_StagingConfigHeader2.FeatureCount; i++)
			{
				wil_details_StagingConfigFeature feature = (wil_details_StagingConfigFeature)Marshal.PtrToStructure(config.Features + checked(i * Marshal.SizeOf(typeof(wil_details_StagingConfigFeature))), typeof(wil_details_StagingConfigFeature));
				if (!wil_details_StagingConfigFeature_HasUniqueState(ref feature))
				{
					continue;
				}
				if (feature.ChangedInSession)
				{
					if (enumerationFunction != null && enumerationFunction(ref feature, ref context))
					{
						break;
					}
					continue;
				}
				bool flag = false;
				for (int j = 0; j < wil_details_StagingConfigHeader2.FeatureCount; j++)
				{
					wil_details_StagingConfigFeature wil_details_StagingConfigFeature2 = (wil_details_StagingConfigFeature)Marshal.PtrToStructure(config.Features + checked(j * Marshal.SizeOf(typeof(wil_details_StagingConfigFeature))), typeof(wil_details_StagingConfigFeature));
					if (j != i && feature.FeatureId == wil_details_StagingConfigFeature2.FeatureId)
					{
						flag = true;
						break;
					}
					if (!flag && (enumerationFunction == null || !enumerationFunction(ref feature, ref context)))
					{
						break;
					}
				}
			}
		}

		private static bool wil_details_StagingConfigFeature_HasUniqueState(ref wil_details_StagingConfigFeature feature)
		{
			if (feature.FeatureId != 0 && (feature.ServiceState != wil_FeatureEnabledState.wil_FeatureEnabledState_Default || feature.UserState != wil_FeatureEnabledState.wil_FeatureEnabledState_Default || feature.TestState != wil_FeatureEnabledState.wil_FeatureEnabledState_Default || feature.Variant != 0 || feature.IsVariantConfig))
			{
				return true;
			}
			return false;
		}

		private static wil_details_FeatureStateCache wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(ref wil_details_FeatureStateCache featureState, ref wil_details_FeatureStateCache observedState, ref wil_details_FeatureDescriptor descriptor)
		{
			wil_details_FeatureStateCache wil_details_FeatureStateCache2 = default;
			int num = 0;
			bool cacheFeatureState = false;
			wil_details_FeatureStateCache result = observedState;
			wil_details_FeatureStateCache wil_details_FeatureStateCache3 = wil_details_GetCurrentFeatureEnabledState(ref descriptor, out cacheFeatureState);
			if (descriptor.ChangeTime == wil_FeatureChangeTime.wil_FeatureChangeTime_OnRead && num == 0)
			{
				cacheFeatureState = false;
			}
			wil_details_FeatureStateCache2.Exchange = result.Exchange;
			do
			{
				result.Exchange = wil_details_FeatureStateCache2.Exchange;
				if (cacheFeatureState && !wil_details_FeatureStateCache2.StateCached)
				{
					result.ConfiguredState = wil_details_FeatureStateCache3.ConfiguredState;
					result.DesiredState = wil_details_FeatureStateCache3.DesiredState;
					result.EffectiveState = wil_details_FeatureStateCache3.EffectiveState;
					result.IsVariant = wil_details_FeatureStateCache3.IsVariant;
					result.StateCached = true;
				}
				if (!wil_details_FeatureStateCache2.HasNotificationCached)
				{
					result.HasNotification = wil_details_FeatureStateCache3.HasNotification;
					result.HasNotificationCached = true;
				}
			}
			while (!InterlockedHelper.CompareExchange(ref featureState.Exchange, ref wil_details_FeatureStateCache2.Exchange, result.Exchange));
			_ = wil_details_FeatureStateCache2.HasNotificationCached;
			if (!cacheFeatureState)
			{
				result.ConfiguredState = wil_details_FeatureStateCache3.ConfiguredState;
				result.DesiredState = wil_details_FeatureStateCache3.DesiredState;
				result.EffectiveState = wil_details_FeatureStateCache3.EffectiveState;
				result.IsVariant = wil_details_FeatureStateCache3.IsVariant;
			}
			return result;
		}

		private static wil_details_FeatureStateCache wil_details_FeatureStateCache_ReevaluateCachedVariantState(ref wil_details_FeatureStateCache featureState, ref wil_details_FeatureStateCache observedState, ref wil_details_FeatureDescriptor descriptor)
		{
			wil_details_FeatureStateCache wil_details_FeatureStateCache2 = default;
			int num = 0;
			bool cacheVariantState = false;
			wil_details_FeatureStateCache result = observedState;
			wil_details_FeatureStateCache wil_details_FeatureStateCache3 = wil_details_GetCurrentVariantState(ref descriptor, out cacheVariantState);
			if (descriptor.ChangeTime == wil_FeatureChangeTime.wil_FeatureChangeTime_OnRead && num == 0)
			{
				cacheVariantState = false;
			}
			wil_details_FeatureStateCache2.Exchange64 = result.Exchange64;
			do
			{
				result.Exchange64 = wil_details_FeatureStateCache2.Exchange64;
				if (!result.VariantCached)
				{
					result.Variant = wil_details_FeatureStateCache3.Variant;
					result.PayloadId = wil_details_FeatureStateCache3.PayloadId;
					result.IsVariant = wil_details_FeatureStateCache3.IsVariant;
					result.VariantCached = cacheVariantState;
				}
				if (!wil_details_FeatureStateCache2.HasNotificationCached)
				{
					result.HasNotification = wil_details_FeatureStateCache3.HasNotification;
					result.HasNotificationCached = true;
				}
			}
			while (!InterlockedHelper.CompareExchange(ref featureState.Exchange64, ref wil_details_FeatureStateCache2.Exchange64, result.Exchange64));
			_ = wil_details_FeatureStateCache2.HasNotificationCached;
			return result;
		}

		private static wil_details_FeatureStateCache wil_details_GetCurrentVariantState(ref wil_details_FeatureDescriptor descriptor, out bool cacheVariantState)
		{
			bool featureRequiresSessionChange = descriptor.ChangeTime == wil_FeatureChangeTime.wil_FeatureChangeTime_OnReboot || descriptor.ChangeTime == wil_FeatureChangeTime.wil_FeatureChangeTime_OnSession;
			wil_FeatureState state = default;
			bool flag = wil_QueryFeatureState(out state, descriptor.FeatureId, featureRequiresSessionChange, wil_FeatureStore.wil_FeatureStore_Machine, out cacheVariantState);
			wil_details_FeatureStateCache result = new wil_details_FeatureStateCache
			{
				HasNotification = state.HasNotification,
				IsVariant = state.IsVariantConfiguration,
				ConfiguredState = (flag ? state.EnabledState : wil_FeatureEnabledState.wil_FeatureEnabledState_Default)
			};
			byte b = (flag ? state.Variant : ((byte)descriptor.Variant));
			uint payloadId = (flag ? state.Payload : descriptor.Payload);
			bool flag2 = true;
			if (descriptor.RequiresFeatures != null && descriptor.RequiresFeatures.Length != 0)
			{
				int num = 0;
				while (flag2 && num < descriptor.RequiresFeatures.Length)
				{
					if (descriptor.RequiresFeatures[num].IsAlwaysEnabled || descriptor.RequiresFeatures[num].IsAlwaysDisabled)
					{
						flag2 = flag2 && descriptor.RequiresFeatures[num].IsEnabledByDefault;
					}
					else
					{
						wil_details_FeatureStateCache wil_details_FeatureStateCache2 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(ref descriptor.RequiresFeatures[num].FeatureStateCache.Value, ref descriptor.RequiresFeatures[num]);
						flag2 = flag2 && wil_details_FeatureStateCache2.EffectiveState;
					}
					num++;
				}
			}
			if (!flag2)
			{
				result.PayloadId = (int)descriptor.Payload;
				result.Variant = 0;
			}
			else if (b == 0)
			{
				result.PayloadId = (int)descriptor.Payload;
				result.Variant = (int)descriptor.Variant;
			}
			else if (state.PayloadKind != wil_FeatureVariantPayloadKind.wil_FeatureVariantPayloadKind_None)
			{
				result.PayloadId = (int)payloadId;
				result.Variant = b;
			}
			else
			{
				result.PayloadId = (int)descriptor.Payload;
				result.Variant = b;
			}
			return result;
		}

		private static wil_details_FeatureStateCache wil_details_GetCurrentFeatureEnabledState(ref wil_details_FeatureDescriptor descriptor, out bool cacheFeatureState)
		{
			bool featureRequiresSessionChange = descriptor.ChangeTime == wil_FeatureChangeTime.wil_FeatureChangeTime_OnReboot || descriptor.ChangeTime == wil_FeatureChangeTime.wil_FeatureChangeTime_OnSession;
			wil_FeatureState state = default;
			bool flag = wil_QueryFeatureState(out state, descriptor.FeatureId, featureRequiresSessionChange, wil_FeatureStore.wil_FeatureStore_Machine, out cacheFeatureState);
			wil_details_FeatureStateCache result = new wil_details_FeatureStateCache
			{
				HasNotification = state.HasNotification,
				IsVariant = state.IsVariantConfiguration,
				ConfiguredState = (flag ? state.EnabledState : wil_FeatureEnabledState.wil_FeatureEnabledState_Default)
			};
			if (result.ConfiguredState == wil_FeatureEnabledState.wil_FeatureEnabledState_Default)
			{
				result.DesiredState = descriptor.IsEnabledByDefault;
			}
			else
			{
				result.DesiredState = state.EnabledState == wil_FeatureEnabledState.wil_FeatureEnabledState_Enabled;
			}
			result.EffectiveState = result.DesiredState;
			if (result.EffectiveState && descriptor.RequiresFeatures != null && descriptor.RequiresFeatures.Length != 0)
			{
				int num = 0;
				while (result.EffectiveState && num < descriptor.RequiresFeatures.Length)
				{
					if (descriptor.RequiresFeatures[num].IsAlwaysEnabled || descriptor.RequiresFeatures[num].IsAlwaysDisabled)
					{
						result.EffectiveState = result.EffectiveState && descriptor.RequiresFeatures[num].IsEnabledByDefault;
					}
					else
					{
						wil_details_FeatureStateCache wil_details_FeatureStateCache2 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(ref descriptor.RequiresFeatures[num].FeatureStateCache.Value, ref descriptor.RequiresFeatures[num]);
						result.EffectiveState = result.EffectiveState && wil_details_FeatureStateCache2.EffectiveState;
					}
					num++;
				}
			}
			return result;
		}
	}

	internal static bool wil_QueryFeatureState(out wil_FeatureState state, uint featureId, bool featureRequiresSessionChange, wil_FeatureStore store, out bool areAnyFeaturesConfigured, out bool cacheFeatureState)
	{
		cacheFeatureState = true;
		return wil_ShcoreStagingConfig_QueryFeatureState(out state, featureId, featureRequiresSessionChange, out areAnyFeaturesConfigured);
	}

	internal static bool wil_QueryFeatureState(out wil_FeatureState state, uint featureId, bool featureRequiresSessionChange, wil_FeatureStore store, out bool cacheFeatureState)
	{
		bool areAnyFeaturesConfigured;
		return wil_QueryFeatureState(out state, featureId, featureRequiresSessionChange, store, out areAnyFeaturesConfigured, out cacheFeatureState);
	}

	internal static bool wil_QueryFeatureState(out wil_FeatureState state, uint featureId, bool featureRequiresSessionChange, wil_FeatureStore store)
	{
		bool areAnyFeaturesConfigured;
		bool cacheFeatureState;
		return wil_QueryFeatureState(out state, featureId, featureRequiresSessionChange, store, out areAnyFeaturesConfigured, out cacheFeatureState);
	}

	private static bool wil_ShcoreStagingConfig_QueryFeatureState(out wil_FeatureState state, uint featureId, bool featureRequiresSessionChange, out bool areAnyFeaturesConfigured)
	{
		Microsoft.Internal.PInvoke.Win32.FEATURE_CHANGE_TIME changeTime = (featureRequiresSessionChange ? Microsoft.Internal.PInvoke.Win32.FEATURE_CHANGE_TIME.FEATURE_CHANGE_TIME_REBOOT : Microsoft.Internal.PInvoke.Win32.FEATURE_CHANGE_TIME.FEATURE_CHANGE_TIME_READ);
		Microsoft.Internal.PInvoke.Win32.FEATURE_ENABLED_STATE featureEnabledState = Microsoft.Internal.PInvoke.Win32.ShCore.GetFeatureEnabledState(featureId, changeTime);
		areAnyFeaturesConfigured = true;
		Microsoft.Internal.PInvoke.Win32.FEATURE_ENABLED_STATE fEATURE_ENABLED_STATE = featureEnabledState & ~(Microsoft.Internal.PInvoke.Win32.FEATURE_ENABLED_STATE.FEATURE_ENABLED_STATE_HAS_NOTIFICATION | Microsoft.Internal.PInvoke.Win32.FEATURE_ENABLED_STATE.FEATURE_ENABLED_STATE_HAS_VARIANT_CONFIGURATION);
		if ((uint)fEATURE_ENABLED_STATE <= 2u)
		{
			state = new wil_FeatureState
			{
				EnabledState = (wil_FeatureEnabledState)fEATURE_ENABLED_STATE
			};
		}
		else
		{
			areAnyFeaturesConfigured = false;
			state = default;
		}
		return true;
	}
}
