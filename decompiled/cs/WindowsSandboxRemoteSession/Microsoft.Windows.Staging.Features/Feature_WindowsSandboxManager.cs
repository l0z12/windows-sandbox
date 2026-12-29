using System;
using System.Runtime.CompilerServices;
using System.Threading;
using Microsoft.Internal;
using Microsoft.Internal.PInvoke.Util;

namespace Microsoft.Windows.Staging.Features;

internal class Feature_WindowsSandboxManager
{
	private const uint Feature_WindowsSandboxManager_id = 55494467u;

	private const bool Feature_WindowsSandboxManager_isAlwaysDisabled = false;

	private const bool Feature_WindowsSandboxManager_isAlwaysEnabled = false;

	private const Wil.wil_VariantPayloadType payloadType = Wil.wil_VariantPayloadType.wil_VariantPayloadType_None;

	private const uint defaultPayloadValue = 0u;

	private static readonly Wil.Details.wil_details_FeatureDescriptor[] Feature_WindowsSandboxManager__private_requiresFeatures = ArrayHelper.Empty<Wil.Details.wil_details_FeatureDescriptor>();

	private static Box<Wil.Details.wil_details_FeatureStateCache> Feature_WindowsSandboxManager__private_featureState = new Box<Wil.Details.wil_details_FeatureStateCache>();

	private static Wil.Details.wil_details_FeatureDescriptor Feature_WindowsSandboxManager__private_descriptor = new Wil.Details.wil_details_FeatureDescriptor
	{
		FeatureStateCache = Feature_WindowsSandboxManager__private_featureState,
		FeatureId = 55494467u,
		ChangeTime = Wil.wil_FeatureChangeTime.wil_FeatureChangeTime_OnRead,
		IsAlwaysDisabled = false,
		IsAlwaysEnabled = false,
		IsEnabledByDefault = false,
		RequiresFeatures = Feature_WindowsSandboxManager__private_requiresFeatures,
		Variant = Wil.Details.Variant.None,
		Payload = 0u
	};

	internal static bool IsEnabled
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return Feature_WindowsSandboxManager__private_IsEnabled();
		}
	}

	internal static bool ShouldBeEnabled
	{
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get
		{
			return Feature_WindowsSandboxManager__private_GetCachedFeatureEnabledState().DesiredState;
		}
	}

	internal static Wil.Details.Variant Variant => Feature_WindowsSandboxManager__private_GetVariant();

	internal static int VariantData
	{
		get
		{
			_ = typeof(Wil.Details.Variant) == typeof(Wil.Details.Variant);
			throw new InvalidOperationException();
		}
	}

	internal static Wil.wil_VariantPayloadType PayloadType => Wil.wil_VariantPayloadType.wil_VariantPayloadType_None;

	internal static uint DefaultPayloadValue => 0u;

	internal static Wil.Details.wil_details_FeatureDescriptor FeatureDescriptor => Feature_WindowsSandboxManager__private_descriptor;

	private static bool Feature_WindowsSandboxManager__private_IsEnabledPreCheck()
	{
		return true;
	}

	private static Wil.Details.wil_details_FeatureStateCache Feature_WindowsSandboxManager__private_GetCachedFeatureEnabledState()
	{
		return Wil.Details.wil_details_FeatureStateCache_GetCachedFeatureEnabledState(ref Feature_WindowsSandboxManager__private_featureState.Value, ref Feature_WindowsSandboxManager__private_descriptor);
	}

	private static Wil.Details.wil_details_FeatureStateCache Feature_WindowsSandboxManager__private_GetCachedVariantState()
	{
		return Wil.Details.wil_details_FeatureStateCache_GetCachedVariantState(ref Feature_WindowsSandboxManager__private_featureState.Value, ref Feature_WindowsSandboxManager__private_descriptor);
	}

	private static bool Feature_WindowsSandboxManager__private_IsEnabled()
	{
		return Feature_WindowsSandboxManager__private_GetCachedFeatureEnabledState().EffectiveState;
	}

	private static void Feature_WindowsSandboxManager__private_ClearCache()
	{
		Interlocked.Exchange(ref Feature_WindowsSandboxManager__private_featureState.Value.Exchange, 0);
	}

	private static Wil.Details.Variant Feature_WindowsSandboxManager__private_GetVariant()
	{
		return (Wil.Details.Variant)Feature_WindowsSandboxManager__private_GetCachedVariantState().Variant;
	}
}
