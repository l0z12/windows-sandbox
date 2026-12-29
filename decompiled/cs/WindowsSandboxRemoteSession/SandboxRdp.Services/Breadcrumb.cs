using System;

namespace SandboxRdp.Services;

public class Breadcrumb
{
	public string Name { get; set; }

	public Type PageType { get; set; }

	public Breadcrumb(string name, Type pageType)
	{
		Name = name;
		PageType = pageType;
	}
}
