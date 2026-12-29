using Microsoft.Extensions.DependencyInjection;

namespace SandboxCommon.Extensions;

public static class IServiceCollectionExtensions
{
	public static IServiceCollection AddSingletonNullable<TService, TImplementation>(this IServiceCollection services, TService? instance) where TService : class where TImplementation : class, TService
	{
		if (instance == null)
		{
			return services.AddSingleton<TService, TImplementation>();
		}
		return services.AddSingleton(instance);
	}
}
