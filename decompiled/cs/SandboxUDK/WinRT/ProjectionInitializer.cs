using System.Runtime.CompilerServices;

namespace WinRT;

internal static class ProjectionInitializer
{
	[ModuleInitializer]
	public static void InitalizeProjection()
	{
		ComWrappersSupport.RegisterProjectionAssembly(typeof(ProjectionInitializer).Assembly);
	}
}
