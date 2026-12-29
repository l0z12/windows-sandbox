using System;

namespace Microsoft.Diagnostics.Telemetry.Internal;

[Flags]
public enum PartA_PrivTags : ulong
{
	None = 0uL,
	Account = 1uL,
	BrowsingHistory = 2uL,
	CloudServiceProvider = 4uL,
	CommuteAndTravel = 8uL,
	CompensationAndBenefits = 0x10uL,
	ContentConsumption = 0x20uL,
	Credentials = 0x40uL,
	CustomerContact = 0x80uL,
	CustomerContactList = 0x100uL,
	CustomerContent = 0x200uL,
	DemographicInformation = 0x400uL,
	DeviceConnectivityAndConfiguration = 0x800uL,
	EnvironmentalSensor = 0x1000uL,
	EUII = 0x2000uL,
	FeedbackAndRatings = 0x4000uL,
	FinancialAccountingAndRecords = 0x8000uL,
	FitnessAndActivity = 0x10000uL,
	InkingTypingAndSpeechUtterance = 0x20000uL,
	InterestsAndFavorites = 0x40000uL,
	LearningAndDevelopment = 0x80000uL,
	LicensingAndPurchase = 0x100000uL,
	MicrosoftCommunications = 0x200000uL,
	PaymentInstrument = 0x400000uL,
	PreciseUserLocation = 0x800000uL,
	ProductAndServicePerformance = 0x1000000uL,
	ProductAndServiceUsage = 0x2000000uL,
	ProfessionalAndPersonalProfile = 0x4000000uL,
	PublicPersonal = 0x8000000uL,
	Recruitment = 0x10000000uL,
	SearchRequestsAndQuery = 0x20000000uL,
	Social = 0x40000000uL,
	SoftwareSetupAndInventory = 0x80000000uL,
	Support = 0x100000000uL,
	SupportContent = 0x200000000uL,
	SupportInteraction = 0x400000000uL,
	WorkContracts = 0x800000000uL,
	WorkplaceInteractions = 0x1000000000uL,
	WorkProfile = 0x2000000000uL,
	WorkRecognition = 0x4000000000uL,
	WorkTime = 0x8000000000uL
}
