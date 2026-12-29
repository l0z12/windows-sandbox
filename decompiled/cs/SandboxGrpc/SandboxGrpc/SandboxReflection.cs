using System;
using Google.Protobuf.Reflection;
using Google.Protobuf.WellKnownTypes;

namespace SandboxGrpc;

public static class SandboxReflection
{
	private static FileDescriptor descriptor;

	public static FileDescriptor Descriptor => descriptor;

	static SandboxReflection()
	{
		_003C_003Ey__InlineArray45<string> buffer = default;
		buffer[0] = "ChRQcm90b3Mvc2FuZGJveC5wcm90bxINc2FuZGJveHNlcnZlchobZ29vZ2xl";
		buffer[1] = "L3Byb3RvYnVmL2VtcHR5LnByb3RvInYKDFN0YXJ0UmVxdWVzdBITCgZjb25m";
		buffer[2] = "aWcYASABKAlIAIgBARIPCgJpZBgCIAEoCUgBiAEBEhsKDm93bmVyUHJvY2Vz";
		buffer[3] = "c0lkGGQgASgPSAKIAQFCCQoHX2NvbmZpZ0IFCgNfaWRCEQoPX293bmVyUHJv";
		buffer[4] = "Y2Vzc0lkIjYKClN0YXJ0UmVwbHkSDwoHaHJlc3VsdBgBIAEoDxIXCg9SZHBD";
		buffer[5] = "bGllbnRDb25maWcYAiABKAkiKwoWUmRwQ2xpZW50Q29uZmlnUmVxdWVzdBIR";
		buffer[6] = "CglzYW5kYm94SWQYASABKAkiQAoUUmRwQ2xpZW50Q29uZmlnUmVwbHkSDwoH";
		buffer[7] = "aHJlc3VsdBgBIAEoDxIXCg9SZHBDbGllbnRDb25maWcYAiABKAkiJQoQSXBB";
		buffer[8] = "ZGRyZXNzUmVxdWVzdBIRCglTYW5kYm94SWQYASABKAkiNgoOSXBBZGRyZXNz";
		buffer[9] = "UmVwbHkSDwoHaHJlc3VsdBgBIAEoDxITCgtJcEFkZHJlc3NlcxgCIAMoCSIk";
		buffer[10] = "Cg9TaHV0ZG93blJlcXVlc3QSEQoJc2FuZGJveElkGAEgASgJIiAKDVNodXRk";
		buffer[11] = "b3duUmVwbHkSDwoHaHJlc3VsdBgBIAEoDyJ9ChRDcmVhdGVQcm9jZXNzUmVx";
		buffer[12] = "dWVzdBIRCglTYW5kYm94SWQYASABKAkSEwoLY29tbWFuZExpbmUYAiABKAkS";
		buffer[13] = "GAoQd29ya2luZ0RpcmVjdG9yeRgDIAEoCRIjCgVSdW5BcxgEIAEoDjIULnNh";
		buffer[14] = "bmRib3hzZXJ2ZXIuUnVuQXMiPgoSQ3JlYXRlUHJvY2Vzc1JlcGx5Eg8KB2hy";
		buffer[15] = "ZXN1bHQYASABKA8SFwoPcHJvY2Vzc0V4aXRDb2RlGAIgASgPImAKEE1hcEZv";
		buffer[16] = "bGRlclJlcXVlc3QSEQoJU2FuZGJveElkGAEgASgJEhAKCGhvc3RQYXRoGAIg";
		buffer[17] = "ASgJEhMKC3NhbmRib3hQYXRoGAMgASgJEhIKCmFsbG93V3JpdGUYBCABKAgi";
		buffer[18] = "IQoOTWFwRm9sZGVyUmVwbHkSDwoHaHJlc3VsdBgBIAEoDyI/ChhFbnVtZXJh";
		buffer[19] = "dGVTYW5kYm94Vk1zUmVwbHkSDwoHaHJlc3VsdBgBIAEoDxISCgpTYW5kYm94";
		buffer[20] = "SWRzGAIgAygJIi0KGFZNVGVybWluYXRlUmVhc29uUmVxdWVzdBIRCglzYW5k";
		buffer[21] = "Ym94SWQYASABKAkiQwoWVk1UZXJtaW5hdGVSZWFzb25SZXBseRIPCgdocmVz";
		buffer[22] = "dWx0GAEgASgPEhgKEHRlcm1pbmF0ZWRSZWFzb24YAiABKA8iNwoUV2FpdEZv";
		buffer[23] = "clJlYm9vdFJlcXVlc3QSEQoJU2FuZGJveElkGAEgASgJEgwKBFZNSWQYAiAB";
		buffer[24] = "KAkiNgoSV2FpdEZvclJlYm9vdFJlcGx5Eg8KB2hyZXN1bHQYASABKA8SDwoH";
		buffer[25] = "TmV3Vk1JZBgCIAEoCSomCgVSdW5BcxIKCgZTeXN0ZW0QABIRCg1FeGlzdGlu";
		buffer[26] = "Z0xvZ2luEAEylQYKC1NhbmRib3hDb3JlEkYKDFN0YXJ0U2FuZGJveBIbLnNh";
		buffer[27] = "bmRib3hzZXJ2ZXIuU3RhcnRSZXF1ZXN0Ghkuc2FuZGJveHNlcnZlci5TdGFy";
		buffer[28] = "dFJlcGx5Ek8KD1NodXRkb3duU2FuZGJveBIeLnNhbmRib3hzZXJ2ZXIuU2h1";
		buffer[29] = "dGRvd25SZXF1ZXN0Ghwuc2FuZGJveHNlcnZlci5TaHV0ZG93blJlcGx5ElcK";
		buffer[30] = "DUNyZWF0ZVByb2Nlc3MSIy5zYW5kYm94c2VydmVyLkNyZWF0ZVByb2Nlc3NS";
		buffer[31] = "ZXF1ZXN0GiEuc2FuZGJveHNlcnZlci5DcmVhdGVQcm9jZXNzUmVwbHkSSwoJ";
		buffer[32] = "TWFwRm9sZGVyEh8uc2FuZGJveHNlcnZlci5NYXBGb2xkZXJSZXF1ZXN0Gh0u";
		buffer[33] = "c2FuZGJveHNlcnZlci5NYXBGb2xkZXJSZXBseRJgChJHZXRSZHBDbGllbnRD";
		buffer[34] = "b25maWcSJS5zYW5kYm94c2VydmVyLlJkcENsaWVudENvbmZpZ1JlcXVlc3Qa";
		buffer[35] = "Iy5zYW5kYm94c2VydmVyLlJkcENsaWVudENvbmZpZ1JlcGx5ElcKDVdhaXRG";
		buffer[36] = "b3JSZWJvb3QSIy5zYW5kYm94c2VydmVyLldhaXRGb3JSZWJvb3RSZXF1ZXN0";
		buffer[37] = "GiEuc2FuZGJveHNlcnZlci5XYWl0Rm9yUmVib290UmVwbHkSTgoMR2V0SXBB";
		buffer[38] = "ZGRyZXNzEh8uc2FuZGJveHNlcnZlci5JcEFkZHJlc3NSZXF1ZXN0Gh0uc2Fu";
		buffer[39] = "ZGJveHNlcnZlci5JcEFkZHJlc3NSZXBseRJkChJHZXRUZXJtaW5hdGVSZWFz";
		buffer[40] = "b24SJy5zYW5kYm94c2VydmVyLlZNVGVybWluYXRlUmVhc29uUmVxdWVzdBol";
		buffer[41] = "LnNhbmRib3hzZXJ2ZXIuVk1UZXJtaW5hdGVSZWFzb25SZXBseRJWChNFbnVt";
		buffer[42] = "ZXJhdGVTYW5kYm94Vk1zEhYuZ29vZ2xlLnByb3RvYnVmLkVtcHR5Gicuc2Fu";
		buffer[43] = "ZGJveHNlcnZlci5FbnVtZXJhdGVTYW5kYm94Vk1zUmVwbHlCDqoCC1NhbmRi";
		buffer[44] = "b3hHcnBjYgZwcm90bzM=";
		byte[] descriptorData = Convert.FromBase64String(string.Concat((ReadOnlySpan<string?>)buffer));
		descriptor = FileDescriptor.FromGeneratedCode(descriptorData, new FileDescriptor[1] { EmptyReflection.Descriptor }, new GeneratedClrTypeInfo(new System.Type[1] { typeof(RunAs) }, null, new GeneratedClrTypeInfo[17]
		{
			new GeneratedClrTypeInfo(typeof(StartRequest), StartRequest.Parser, new string[3] { "Config", "Id", "OwnerProcessId" }, new string[3] { "Config", "Id", "OwnerProcessId" }, null, null, null),
			new GeneratedClrTypeInfo(typeof(StartReply), StartReply.Parser, new string[2] { "Hresult", "RdpClientConfig" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(RdpClientConfigRequest), RdpClientConfigRequest.Parser, new string[1] { "SandboxId" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(RdpClientConfigReply), RdpClientConfigReply.Parser, new string[2] { "Hresult", "RdpClientConfig" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(IpAddressRequest), IpAddressRequest.Parser, new string[1] { "SandboxId" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(IpAddressReply), IpAddressReply.Parser, new string[2] { "Hresult", "IpAddresses" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(ShutdownRequest), ShutdownRequest.Parser, new string[1] { "SandboxId" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(ShutdownReply), ShutdownReply.Parser, new string[1] { "Hresult" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(CreateProcessRequest), CreateProcessRequest.Parser, new string[4] { "SandboxId", "CommandLine", "WorkingDirectory", "RunAs" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(CreateProcessReply), CreateProcessReply.Parser, new string[2] { "Hresult", "ProcessExitCode" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(MapFolderRequest), MapFolderRequest.Parser, new string[4] { "SandboxId", "HostPath", "SandboxPath", "AllowWrite" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(MapFolderReply), MapFolderReply.Parser, new string[1] { "Hresult" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(EnumerateSandboxVMsReply), EnumerateSandboxVMsReply.Parser, new string[2] { "Hresult", "SandboxIds" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(VMTerminateReasonRequest), VMTerminateReasonRequest.Parser, new string[1] { "SandboxId" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(VMTerminateReasonReply), VMTerminateReasonReply.Parser, new string[2] { "Hresult", "TerminatedReason" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(WaitForRebootRequest), WaitForRebootRequest.Parser, new string[2] { "SandboxId", "VMId" }, null, null, null, null),
			new GeneratedClrTypeInfo(typeof(WaitForRebootReply), WaitForRebootReply.Parser, new string[2] { "Hresult", "NewVMId" }, null, null, null, null)
		}));
	}
}
