/*
#############################################################################################
# Rocket League SDK (RLSDK) Season 25
# Generated with RLSDKGenerator v1.1.5 on 12/19/2026 04:27AM
# ========================================================================================= #
# Psyonix Build ID: 261215.33795.537503
# Build Date: Dec 15 2026 10:03:49
# ========================================================================================= #
# File: ProjectX_classes.hpp
# ========================================================================================= #
# Credits: ItsBranK, TheFeckless, SSLow
# Links: www.github.com/smallest-cock/RLSDK-Generator, discord.gg/d5ahhQmJbJ
#############################################################################################
*/

#pragma once

#ifdef _MSC_VER
#pragma pack(push, 0x1)
#endif

/*
# ========================================================================================= #
# Constants
# ========================================================================================= #
*/

#ifndef CONST_ReservationType_Reconnect
#define CONST_ReservationType_Reconnect                   'Reconnect'
#endif
#ifndef CONST_ReservationType_FriendJoin
#define CONST_ReservationType_FriendJoin                  'FriendJoin'
#endif
#ifndef CONST_ReservationType_JoinPrivateMatch
#define CONST_ReservationType_JoinPrivateMatch            'JoinPrivate'
#endif
#ifndef CONST_MaxPrivateMatchPasswordLength
#define CONST_MaxPrivateMatchPasswordLength               16
#endif
#ifndef CONST_MaxPrivateMatchNameLength
#define CONST_MaxPrivateMatchNameLength                   16
#endif
#ifndef CONST_LocalPlayersBroadcastDelay
#define CONST_LocalPlayersBroadcastDelay                  0.1f
#endif
#ifndef CONST_QueueMax
#define CONST_QueueMax                                    100
#endif
#ifndef CONST_PrimaryControllerId
#define CONST_PrimaryControllerId                         0
#endif
#ifndef CONST_InMatchmakingID
#define CONST_InMatchmakingID                             -2
#endif
#ifndef CONST_HttpContentType
#define CONST_HttpContentType                             "plain/text"
#endif
#ifndef CONST_NumFriendsPerRequest
#define CONST_NumFriendsPerRequest                        100
#endif
#ifndef CONST_MaxPing
#define CONST_MaxPing                                     1.0f
#endif
#ifndef CONST_XpTitleID
#define CONST_XpTitleID                                   'XP'
#endif
#ifndef CONST_ClosedReason_DuplicateLogin
#define CONST_ClosedReason_DuplicateLogin                 "DuplicateLogin"
#endif

/*
# ========================================================================================= #
# Enums
# ========================================================================================= #
*/

// Enum ProjectX._Types_X.EChatChannel
enum class EChatChannel : uint8_t
{
	EChatChannel_Match                                 = 0,
	EChatChannel_Team                                  = 1,
	EChatChannel_Party                                 = 2,
	EChatChannel_Individual                            = 3,
	EChatChannel_END                                   = 4
};

// Enum ProjectX._Types_X.EBanType
enum class EBanType : uint8_t
{
	BanType_None                                       = 0,
	BanType_Auth                                       = 1,
	BanType_Chat                                       = 2,
	BanType_Voice                                      = 3,
	BanType_Club                                       = 4,
	BanType_Trade                                      = 5,
	BanType_QuitPenalty                                = 6,
	BanType_Social                                     = 7,
	BanType_END                                        = 8
};

// Enum ProjectX._Types_X.ESeverityType
enum class ESeverityType : uint8_t
{
	SeverityType_None                                  = 0,
	SeverityType_Low                                   = 1,
	SeverityType_Medium                                = 2,
	SeverityType_High                                  = 3,
	SeverityType_END                                   = 4
};

// Enum ProjectX._Types_X.ENewsInteractionType
enum class ENewsInteractionType : uint8_t
{
	NIT_VIEW                                           = 0,
	NIT_ENGAGED                                        = 1,
	NIT_END                                            = 2
};

// Enum ProjectX._Types_X.EConsoleQualityMode
enum class EConsoleQualityMode : uint8_t
{
	ConsoleQualityMode_Performance                     = 0,
	ConsoleQualityMode_Quality                         = 1,
	ConsoleQualityMode_END                             = 2
};

// Enum ProjectX._Types_X.EReservationStatus
enum class EReservationStatus : uint8_t
{
	ReservationStatus_None                             = 0,
	ReservationStatus_Reserved                         = 1,
	ReservationStatus_Joining                          = 2,
	ReservationStatus_InGame                           = 3,
	ReservationStatus_END                              = 4
};

// Enum ProjectX._Types_X.EPsyNetEnvironment
enum class EPsyNetEnvironment : uint8_t
{
	EPE_Unset                                          = 0,
	EPE_Environment1                                   = 1,
	EPE_Environment2                                   = 2,
	EPE_Environment3                                   = 3,
	EPE_Environment4                                   = 4,
	EPE_Environment5                                   = 5,
	EPE_END                                            = 6
};

// Enum ProjectX._Types_X.EClubBadge
enum class EClubBadge : uint8_t
{
	ClubBadge_None                                     = 0,
	ClubBadge_Tier1                                    = 1,
	ClubBadge_Tier2                                    = 2,
	ClubBadge_Tier3                                    = 3,
	ClubBadge_END                                      = 4
};

// Enum ProjectX._Types_X.EJoinMatchType
enum class EJoinMatchType : uint8_t
{
	JMT_Public                                         = 0,
	JMT_Private                                        = 1,
	JMT_END                                            = 2
};

// Enum ProjectX._Types_X.EDatabaseEnvironment
enum class EDatabaseEnvironment : uint8_t
{
	DBE_DevLocal                                       = 0,
	DBE_Dev                                            = 1,
	DBE_Test                                           = 2,
	DBE_Production                                     = 3,
	DBE_END                                            = 4
};

// Enum ProjectX._Types_X.EAxisSign
enum class EAxisSign : uint8_t
{
	AxisSign_None                                      = 0,
	AxisSign_Positive                                  = 1,
	AxisSign_Negative                                  = 2,
	AxisSign_END                                       = 3
};

// Enum ProjectX._Types_X.EButtonPressType
enum class EButtonPressType : uint8_t
{
	BPT_Normal                                         = 0,
	BPT_Tap                                            = 1,
	BPT_Hold                                           = 2,
	BPT_DoubleTap                                      = 3,
	BPT_Toggle                                         = 4,
	BPT_END                                            = 5
};

// Enum ProjectX._Types_X.ERemappable
enum class ERemappable : uint8_t
{
	Remappable_All                                     = 0,
	Remappable_Key                                     = 1,
	Remappable_Axis                                    = 2,
	Remappable_KeyTriggerAxis                          = 3,
	Remappable_None                                    = 4,
	Remappable_END                                     = 5
};

// Enum ProjectX._Types_X.ETrackingPermissionType
enum class ETrackingPermissionType : uint8_t
{
	Tracking_Marketing                                 = 0,
	Tracking_Functional                                = 1,
	Tracking_Experience                                = 2,
	Tracking_END                                       = 3
};

// Enum ProjectX._Types_X.EChatPermissionLevel
enum class EChatPermissionLevel : uint8_t
{
	CPL_Everybody                                      = 0,
	CPL_FriendsAndTeam                                 = 1,
	CPL_Friends                                        = 2,
	CPL_Nobody                                         = 3,
	CPL_END                                            = 4
};

// Enum ProjectX._Types_X.ETradePermissionLevel
enum class ETradePermissionLevel : uint8_t
{
	TPL_Everybody                                      = 0,
	TPL_FriendsAndParty                                = 1,
	TPL_Friends                                        = 2,
	TPL_Nobody                                         = 3,
	TPL_END                                            = 4
};

// Enum ProjectX._Types_X.EChatReportingLevel
enum class EChatReportingLevel : uint8_t
{
	VRP_OffWhenPossible                                = 0,
	VRP_Always                                         = 1,
	VRP_END                                            = 2
};

// Enum ProjectX._Types_X.EPartyMatchmakingRestriction
enum class EPartyMatchmakingRestriction : uint8_t
{
	PMR_NotOriginalAppOwner                            = 0,
	PMR_PendingLicenseAgreement                        = 1,
	PMR_InMainMenu                                     = 2,
	PMR_NotLoggedInPsyNet                              = 3,
	PMR_END                                            = 4
};

// Enum ProjectX._Types_X.EClubInviteEventType
enum class EClubInviteEventType : uint8_t
{
	CIET_Accept                                        = 0,
	CIET_Reject                                        = 1,
	CIET_Send                                          = 2,
	CIET_END                                           = 3
};

// Enum ProjectX._Types_X.EClubMemberAction
enum class EClubMemberAction : uint8_t
{
	ClubMemberAction_RemoveMember                      = 0,
	ClubMemberAction_SetClubOwner                      = 1,
	ClubMemberAction_SetClubManager                    = 2,
	ClubMemberAction_RemoveClubManager                 = 3,
	ClubMemberAction_InviteParty                       = 4,
	ClubMemberAction_RequestJoinParty                  = 5,
	ClubMemberAction_ViewProfile                       = 6,
	ClubMemberAction_BlockMember                       = 7,
	ClubMemberAction_UnblockMember                     = 8,
	ClubMemberAction_AddEpicFriend                     = 9,
	ClubMemberAction_RemoveEpicFriend                  = 10,
	ClubMemberAction_ReportMember                      = 11,
	ClubMemberAction_END                               = 12
};

// Enum ProjectX._Types_X.EClubRole
enum class EClubRole : uint8_t
{
	ClubRole_Member                                    = 0,
	ClubRole_Owner                                     = 1,
	ClubRole_Manager                                   = 2,
	ClubRole_None                                      = 3,
	ClubRole_END                                       = 4
};

// Enum ProjectX._Types_X.EOnlineStorageFiles
enum class EOnlineStorageFiles : uint8_t
{
	OSF_Save                                           = 0,
	OSF_Settings                                       = 1,
	OSF_END                                            = 2
};

// Enum ProjectX._Types_X.EOnlinePlayerPermission
enum class EOnlinePlayerPermission : uint8_t
{
	OPP_PrivateMatchAdmin                              = 0,
	OPP_SuperPrivateMatchAdmin                         = 1,
	OPP_AntiCheatExempt                                = 2,
	OPP_END                                            = 3
};

// Enum ProjectX._Types_X.EOnlinePlayerRole
enum class EOnlinePlayerRole : uint8_t
{
	OPR_PrivateMatchAdmin                              = 0,
	OPR_SuperPrivateMatchAdmin                         = 1,
	OPR_AntiCheatExempt                                = 2,
	OPR_END                                            = 3
};

// Enum ProjectX._Types_X.EConnectionType_X
enum class EConnectionType_X : uint8_t
{
	ConnectionType_Unknown                             = 0,
	ConnectionType_Wired                               = 1,
	ConnectionType_WiFi                                = 2,
	ConnectionType_Mixed                               = 3,
	ConnectionType_Docked                              = 4,
	ConnectionType_END                                 = 5
};

// Enum ProjectX.EpicLogin_X.AgeGateState
enum class EAgeGateState : uint8_t
{
	AGS_Unknown                                        = 0,
	AGS_Active                                         = 1,
	AGS_Complete                                       = 2,
	AGS_END                                            = 3
};

// Enum ProjectX.EpicLogin_X.ELoginMethod
enum class ELoginMethod : uint8_t
{
	LoginMethod_RefreshToken                           = 0,
	LoginMethod_PlatformAuthTicket                     = 1,
	LoginMethod_END                                    = 2
};

// Enum ProjectX.OnlineGameParty_X.PartyProcessingStatus
enum class EPartyProcessingStatus : uint8_t
{
	PPS_None                                           = 0,
	PPS_Create                                         = 1,
	PPS_Join                                           = 2,
	PPS_END                                            = 3
};

// Enum ProjectX.OnlineLegalTextEOS_X.ELegalSyncState
enum class ELegalSyncState : uint8_t
{
	LSS_NotStarted                                     = 0,
	LSS_Failed                                         = 1,
	LSS_InProgress                                     = 2,
	LSS_AcceptanceRequired                             = 3,
	LSS_Accepted                                       = 4,
	LSS_END                                            = 5
};

// Enum ProjectX.EncodeObject_X.EObjectEncoding
enum class EObjectEncoding : uint8_t
{
	OPSE_UObject                                       = 0,
	OPSE_Json                                          = 1,
	OPSE_END                                           = 2
};

// Enum ProjectX.WordFilterTypes_X.EWordFilterUsage
enum class EWordFilterUsage : uint8_t
{
	WordFilterUsage_PlayerName                         = 0,
	WordFilterUsage_TrainingName                       = 1,
	WordFilterUsage_LanServerName                      = 2,
	WordFilterUsage_CustomTeamName                     = 3,
	WordFilterUsage_TourName                           = 4,
	WordFilterUsage_TourTeamName                       = 5,
	WordFilterUsage_ClubName                           = 6,
	WordFilterUsage_ClubTag                            = 7,
	WordFilterUsage_ClubTagPlayerName                  = 8,
	WordFilterUsage_MatchChat                          = 9,
	WordFilterUsage_PartyChat                          = 10,
	WordFilterUsage_END                                = 11
};

// Enum ProjectX.RPC_X.ERPCPriority
enum class ERPCPriority : uint8_t
{
	RPC_Low                                            = 0,
	RPC_Medium                                         = 1,
	RPC_High                                           = 2,
	RPC_END                                            = 3
};

// Enum ProjectX.AnimNodeSeries_X.EAnimNodeSeriesChild
enum class EAnimNodeSeriesChild : uint8_t
{
	AnimNodeSeries_Idle                                = 0,
	AnimNodeSeries_Intro                               = 1,
	AnimNodeSeries_Loop                                = 2,
	AnimNodeSeries_Outro                               = 3,
	AnimNodeSeries_END                                 = 4
};

// Enum ProjectX.BlogTile_X.ELinkType
enum class ELinkType : uint8_t
{
	LinkType_None                                      = 0,
	LinkType_RocketPass                                = 1,
	LinkType_Event                                     = 2,
	LinkType_ESports                                   = 3,
	LinkType_Clubs                                     = 4,
	LinkType_END                                       = 5
};

// Enum ProjectX.ClanforgeReservation_X.EReserveState
enum class EReserveState : uint8_t
{
	ReserveState_Unitialized                           = 0,
	ReserveState_Unreserved                            = 1,
	ReserveState_Reserved                              = 2,
	ReserveState_END                                   = 3
};

// Enum ProjectX.ClubUtil_X.EClubColorChange
enum class EClubColorChange : uint8_t
{
	ClubColorChange_None                               = 0,
	ClubColorChange_SwapTeams                          = 1,
	ClubColorChange_SwapPrimaryAccent0                 = 2,
	ClubColorChange_SwapPrimaryAccent1                 = 3,
	ClubColorChange_SwapPrimaryAccent                  = 4,
	ClubColorChange_WhiteVsBlack                       = 5,
	ClubColorChange_Gray1                              = 6,
	ClubColorChange_END                                = 7
};

// Enum ProjectX.DynamicValue_X.EDynamicValueModType
enum class EDynamicValueModType : uint8_t
{
	ModType_Add                                        = 0,
	ModType_Multiply                                   = 1,
	ModType_MultiplyAdd                                = 2,
	ModType_Set                                        = 3,
	ModType_END                                        = 4
};

// Enum ProjectX.FXActor_X.EAttachActorLocationUnlockFlags
enum class EAttachActorLocationUnlockFlags : uint8_t
{
	EAALUF_None                                        = 0,
	EAALUF_X                                           = 1,
	EAALUF_Y                                           = 2,
	EAALUF_Z                                           = 3,
	EAALUF_END                                         = 4
};

// Enum ProjectX.FXActor_X.EFXComponentTarget
enum class EFXComponentTarget : uint8_t
{
	FXComponentTarget_All                              = 0,
	FXComponentTarget_Local                            = 1,
	FXComponentTarget_NonLocal                         = 2,
	FXComponentTarget_END                              = 3
};

// Enum ProjectX.FXActor_X.EFXLocality
enum class EFXLocality : uint8_t
{
	FXLocality_Controller                              = 0,
	FXLocality_AlwaysLocal                             = 1,
	FXLocality_NeverLocal                              = 2,
	FXLocality_END                                     = 3
};

// Enum ProjectX.FXActor_X.EFXComponentState
enum class EFXComponentState : uint8_t
{
	FXComponentState_Detached                          = 0,
	FXComponentState_Attached                          = 1,
	FXComponentState_PendingDetach                     = 2,
	FXComponentState_END                               = 3
};

// Enum ProjectX.FXActor_X.EFXOverrideAttachBehavior
enum class EFXOverrideAttachBehavior : uint8_t
{
	FXOverrideAttach_None                              = 0,
	FXOverrideAttach_Owner                             = 1,
	FXOverrideAttach_END                               = 2
};

// Enum ProjectX.FakeData_X.FakeDataEnum
enum class EFakeDataEnum : uint8_t
{
	FakeData                                           = 0,
	FakeData01                                         = 1,
	FakeData02                                         = 2,
	FakeData_Count                                     = 3,
	FakeData_END                                       = 4
};

// Enum ProjectX.GFxDataCallback_X.EDataCallbackType
enum class EDataCallbackType : uint8_t
{
	DataCallbackType_All                               = 0,
	DataCallbackType_Table                             = 1,
	DataCallbackType_Row                               = 2,
	DataCallbackType_Value                             = 3,
	DataCallbackType_END                               = 4
};

// Enum ProjectX.MaterialEffect_X.EMaterialEffectStage
enum class EMaterialEffectStage : uint8_t
{
	EFFECT_INACTIVE                                    = 0,
	EFFECT_FADE_IN                                     = 1,
	EFFECT_ACTIVE                                      = 2,
	EFFECT_FADE_OUT                                    = 3,
	EFFECT_END                                         = 4
};

// Enum ProjectX.OnlineGameDLC_X.DLCOwnershipState
enum class EDLCOwnershipState : uint8_t
{
	DLCOwnershipState_Unknown                          = 0,
	DLCOwnershipState_Owned                            = 1,
	DLCOwnershipState_NotOwned                         = 2,
	DLCOwnershipState_Error                            = 3,
	DLCOwnershipState_END                              = 4
};

// Enum ProjectX.OnlinePlayerRegionRestrictions_X.ERegionRestriction
enum class ERegionRestriction : uint8_t
{
	RegionRestriction_Unknown                          = 0,
	RegionRestriction_KeyCrate                         = 1,
	RegionRestriction_Trade                            = 2,
	RegionRestriction_KeyRocketPassTier                = 3,
	RegionRestriction_END                              = 4
};

// Enum ProjectX.PerCon_X.EPerConStatus
enum class EPerConStatus : uint8_t
{
	PerConStatus_Disabled                              = 0,
	PerConStatus_Enabled                               = 1,
	PerConStatus_END                                   = 2
};

// Enum ProjectX.RegionPing_X.RegionPingResult
enum class ERegionPingResult : uint8_t
{
	PingResult_NotUsable                               = 0,
	PingResult_UsingCache                              = 1,
	PingResult_UsingSuccessfulPing                     = 2,
	PingResult_END                                     = 3
};

// Enum ProjectX.RemoteAvatarPermissions_X.EAvatarRequestTryGetResult
enum class EAvatarRequestTryGetResult : uint8_t
{
	ARTGR_NotFound                                     = 0,
	ARTGR_False                                        = 1,
	ARTGR_True                                         = 2,
	ARTGR_Hidden                                       = 3,
	ARTGR_END                                          = 4
};

// Enum ProjectX.RemoteAvatarPermissions_X.EAvatarPermission
enum class EAvatarPermission : uint8_t
{
	AP_True                                            = 0,
	AP_False                                           = 1,
	AP_Hidden                                          = 2,
	AP_END                                             = 3
};

// Enum ProjectX.ReservationsPasswordMessage_X.EPasswordFailureReason
enum class EPasswordFailureReason : uint8_t
{
	PFR_Empty                                          = 0,
	PFR_Mismatch                                       = 1,
	PFR_END                                            = 2
};

// Enum ProjectX.RPC_ReportExploiter_X.EExploitType
enum class EExploitType : uint8_t
{
	ET_FakeProducts                                    = 0,
	ET_InvisibleCar                                    = 1,
	ET_MultipleSplitscreen                             = 2,
	ET_URLPrivateMatchInjection                        = 3,
	ET_END                                             = 4
};

// Enum ProjectX.ShakeComponent_X.EShakeReceiver
enum class EShakeReceiver : uint8_t
{
	ShakeReceiver_All                                  = 0,
	ShakeReceiver_Local                                = 1,
	ShakeReceiver_NonLocal                             = 2,
	ShakeReceiver_END                                  = 3
};

// Enum ProjectX.TcpConnection.EWebSocketState
enum class EWebSocketState : uint8_t
{
	WebSocketState_NotRequired                         = 0,
	WebSocketState_NeedsHandshake                      = 1,
	WebSocketState_Connected                           = 2,
	WebSocketState_END                                 = 3
};

// Enum ProjectX.TcpConnection.ETcpConnectionState
enum class ETcpConnectionState : uint8_t
{
	TcpConnectionState_Invalid                         = 0,
	TcpConnectionState_Connecting                      = 1,
	TcpConnectionState_Connected                       = 2,
	TcpConnectionState_Disconnected                    = 3,
	TcpConnectionState_END                             = 4
};

// Enum ProjectX.WebRequest_X.EWebRequestState
enum class EWebRequestState : uint8_t
{
	WebRequestState_PendingSend                        = 0,
	WebRequestState_PendingResponse                    = 1,
	WebRequestState_Success                            = 2,
	WebRequestState_Error                              = 3,
	WebRequestState_END                                = 4
};


/*
# ========================================================================================= #
# Classes
# ========================================================================================= #
*/


#ifndef STATIC_CLASS_GETTER
#define STATIC_CLASS_GETTER(classPtr)                                                                                                      \
    static UClass *StaticClass() {                                                                                                         \
        static UClass *uClassPointer = nullptr;                                                                                            \
                                                                                                                                           \
        if (!uClassPointer)                                                                                                                \
            uClassPointer = (classPtr);                                                                                                    \
        return uClassPointer;                                                                                                              \
    }
#endif 

// Class ProjectX._SharedHelpers
// 0x0000 (0x0060 - 0x0060)
class U_SharedHelpers : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX._SharedHelpers"))
	static int32_t ScoreDeltaFromDefault(class UObject* Object);
	static void DrawShadowedText(class UCanvas* Canvas, const class FString& Text, int32_t optionalShadowOffsetX, int32_t optionalShadowOffsetY, int32_t optionalShadowAlpha);
	static bool IsInTransientPackage(class UObject* Obj);
	static class APlayerController* GetAPlayerController(class UClass* optionalPlayerControllerClass);
	static class UObject* GetDefaultObject(class UClass* ObjClass);
	static void DumpUnreferencedAnims();
	static class FString GetLanguageExtension();
};

// Class ProjectX._Types_X
// 0x0060 (0x0060 - 0x00C0)
class U_Types_X : public UObject
{
public:
	struct FScriptDelegate                             __OnPriviledgeChecked__Delegate;               // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __ServiceExecutionDelegate__Delegate;          // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnTimer__Delegate;                           // 0x00A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX._Types_X"))
	static void RenderProfileRecordSample(struct FRenderProfile& outProfile);
	static void JoinCredentialsFromString(const class FString& Credentials, class FString& outJoinName, class FString& outJoinPassword);
	static class FString JoinCredentialsToString(const class FString& JoinName, const class FString& JoinPassword);
	static class FString GenerateRandomPrivateMatchPassword();
	static class FString GenerateRandomPrivateMatchName();
	static class FString GenerateRandomName(int32_t Length);
	void OnTimer();
	static struct FServerReservationData GetServerReservationData(struct FCheckReservationResponse& outResponse);
	void ServiceExecutionDelegate(class UPsyNetClientService_X* Service);
	void OnPriviledgeChecked(class UPrivilegeCheck_X* PrivilegeCheck);
};

// Class ProjectX.ActorComponent_X
// 0x0007 (0x009D - 0x00A4)
class UActorComponent_X : public UActorComponent
{
public:
	uint8_t                                          UnknownData00[0x3];                            // 0x009D (0x0003) MISSED OFFSET
	uint32_t                                           bTick : 1;                                     // 0x00A0 (0x0004) [0x0000000000000000] [0x00000001] 
	uint32_t                                           bIgnoreScriptAttach : 1;                       // 0x00A0 (0x0004) [0x0000000000002002] [0x100000002] (CPF_Const | CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ActorComponent_X"))
	void Reattach();
	void eventTick(float DeltaTime);
	void eventDetached();
	void eventAttached();
	void eventBeginPlay();
};

// Class ProjectX.ExplosionComponent_X
// 0x003C (0x00A4 - 0x00E0)
class UExplosionComponent_X : public UActorComponent_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	float                                              RBVelocityChange;                              // 0x00A8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              StartRadius;                                   // 0x00AC (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              EndRadius;                                     // 0x00B0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              Speed;                                         // 0x00B4 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              Falloff;                                       // 0x00B8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bPassThroughWorldGeometry : 1;                 // 0x00BC (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bIgnoreInstigator : 1;                         // 0x00BC (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bDebug : 1;                                    // 0x00BC (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	struct FVector                                     MomentumOffset;                                // 0x00C0 (0x000C) [0x0000000000000001] (CPF_Edit)    
	float                                              LifeTime;                                      // 0x00CC (0x0004) [0x0000000000002000] (CPF_Transient)
	class TArray<class AActor*>                        DamagedActors;                                 // 0x00D0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ExplosionComponent_X"))
	void eventProcessHit(class AActor* Victim, const struct FVector& HitLocation, const struct FTraceHitInfo& ExtraHitInfo, float optionalDamageScale);
	void eventDetached();
};

// Class ProjectX.ExplosionHitHandler_X
// 0x0050 (0x00A4 - 0x00F4)
class UExplosionHitHandler_X : public UActorComponent_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	float                                              StartTime;                                     // 0x00A8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              EndTime;                                       // 0x00AC (0x0004) [0x0000000000000001] (CPF_Edit)    
	class UExplosionCollisionShapes_X*                 CollisionInformation;                          // 0x00B0 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	uint32_t                                           bIgnoreInstigator : 1;                         // 0x00B8 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bPassThroughWorldGeometry : 1;                 // 0x00B8 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bOnlyApplyImpulseOnce : 1;                     // 0x00B8 (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	uint32_t                                           bDebug : 1;                                    // 0x00B8 (0x0004) [0x0000000000000001] [0x00000008] (CPF_Edit)
	uint32_t                                           bPullTowardHitLocation : 1;                    // 0x00B8 (0x0004) [0x0000000000000001] [0x00000010] (CPF_Edit)
	float                                              Falloff;                                       // 0x00BC (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              RBVelocityChange;                              // 0x00C0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              Speed;                                         // 0x00C4 (0x0004) [0x0000000000000001] (CPF_Edit)    
	struct FVector                                     MomentumOffset;                                // 0x00C8 (0x000C) [0x0000000000000001] (CPF_Edit)    
	struct FBox                                        GoalWorldBox;                                  // 0x00D4 (0x001C) [0x0000000000002000] (CPF_Transient)
	float                                              LifeTime;                                      // 0x00F0 (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ExplosionHitHandler_X"))
	void Destroy();
	void Init(class UActorComponent_X* ExplosionGoal);
	void eventProcessHit(class AActor* Victim, const struct FVector& HitLocation, float DeltaTime, float optionalDamageScale, struct FContactInformation& outContactInfo);
};

// Class ProjectX.MICParamDispenserComponent_X
// 0x0024 (0x00A4 - 0x00C8)
class UMICParamDispenserComponent_X : public UActorComponent_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	struct FPointer                                    VfTable_IISetParameter;                        // 0x00A8 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	int32_t                                            MaterialIndex;                                 // 0x00B0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	class FName                                        AttachedComponentName;                         // 0x00B4 (0x0008) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData01[0x4];                            // 0x00BC (0x0004) MISSED OFFSET
	class UMeshComponent*                              MeshComp;                                      // 0x00C0 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MICParamDispenserComponent_X"))
	bool __MICParamDispenserComponent_X__Attached_0x1(const struct FFXAttachment& A);
	void eventAttached();
	void SetActorParameter(const class FName& Key, class AActor* Value);
	void SetLinearColorParameter(const class FName& Key, const struct FLinearColor& Value);
	void SetVectorParameter(const class FName& Key, const struct FVector& Value);
	void SetFloatParameter(const class FName& Key, float Value);
	void SetNameParameter(const class FName& Key, const class FName& Value);
};

// Class ProjectX.ShakeComponent_X
// 0x0114 (0x00A4 - 0x01B8)
class UShakeComponent_X : public UActorComponent_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	float                                              InnerRadius;                                   // 0x00A8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              OuterRadius;                                   // 0x00AC (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              Falloff;                                       // 0x00B0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bAutoPlay : 1;                                 // 0x00B4 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bAutoDetach : 1;                               // 0x00B4 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bOnlyAffectPlayersWithPawns : 1;               // 0x00B4 (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	uint32_t                                           bAttenuate : 1;                                // 0x00B4 (0x0004) [0x0000000000000001] [0x00000008] (CPF_Edit)
	uint32_t                                           bPlaying : 1;                                  // 0x00B4 (0x0004) [0x0000004000002000] [0x00000010] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bStopping : 1;                                 // 0x00B4 (0x0004) [0x0000004000002000] [0x00000020] (CPF_Transient | CPF_PrivateWrite)
	EShakeReceiver                                     Receiver;                                      // 0x00B8 (0x0001) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData01[0x3];                            // 0x00B9 (0x0003) MISSED OFFSET
	float                                              RadiusScale;                                   // 0x00BC (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              BlendInTime;                                   // 0x00C0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              BlendOutTime;                                  // 0x00C4 (0x0004) [0x0000000000000001] (CPF_Edit)    
	class UCameraShake*                                ShakeParams;                                   // 0x00C8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	struct FRawDistributionFloat                       AmplitudeScale;                                // 0x00D0 (0x0028) [0x0000000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)
	struct FRawDistributionFloat                       FrequencyScale;                                // 0x00F8 (0x0028) [0x0000000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)
	struct FRawDistributionFloat                       DurationScale;                                 // 0x0120 (0x0028) [0x0000000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)
	float                                              CurrentAmplitudeScale;                         // 0x0148 (0x0004) [0x0000000000002002] (CPF_Const | CPF_Transient)
	float                                              CurrentFrequencyScale;                         // 0x014C (0x0004) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class UForceFeedbackWaveform*                      ForceFeedbackWaveform;                         // 0x0150 (0x0008) [0x0000000000000001] (CPF_Edit)    
	float                                              ForceFeedbackScale;                            // 0x0158 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              ForceFeedbackBalance;                          // 0x015C (0x0004) [0x0000000000000001] (CPF_Edit)    
	class TArray<struct FParticleSysParam>             InstanceParameters;                            // 0x0160 (0x0010) [0x0000000004400001] (CPF_Edit | CPF_NeedCtorLink | CPF_EditInline)
	float                                              PlayTime;                                      // 0x0170 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	float                                              StopTime;                                      // 0x0174 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	struct FVector                                     ShakeLocTimeOffset;                            // 0x0178 (0x000C) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	struct FVector                                     ShakeRotTimeOffset;                            // 0x0184 (0x000C) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	float                                              ShakeFOVTimeOffset;                            // 0x0190 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	float                                              CameraShakeDuration;                           // 0x0194 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	float                                              ForceFeedbackDuration;                         // 0x0198 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	float                                              ForceFeedbackSamplesTime;                      // 0x019C (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class AActor*                                      PrevOwner;                                     // 0x01A0 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class TArray<struct FShakeReceiver>                Receivers;                                     // 0x01A8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ShakeComponent_X"))
	bool GetColorParameter(const class FName& InName, struct FColor& outOutColor);
	bool GetVectorParameter(const class FName& InName, struct FVector& outOutVector);
	bool GetFloatParameter(const class FName& InName, float& outOutFloat);
	void SetColorParameter(const class FName& ParameterName, const struct FColor& Param);
	void SetVectorRandParameter(const class FName& ParameterName, struct FVector& outParam, struct FVector& outParamLow);
	void SetVectorParameter(const class FName& ParameterName, const struct FVector& Param);
	void SetFloatRandParameter(const class FName& ParameterName, float Param, float ParamLow);
	void SetFloatParameter(const class FName& ParameterName, float Param);
	bool IsPlaying();
	void eventStopShake(float optionalInBlendOutTime);
	void InitParams();
	void eventPlayShake();
	void eventDetached();
	void eventAttached();
};

// Class ProjectX.AdHocBeacon_X
// 0x0010 (0x0060 - 0x0070)
class UAdHocBeacon_X : public UObject
{
public:
	struct FPointer                                    VfTable_FTickableObject;                       // 0x0060 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	struct FPointer                                    pAdHoc;                                        // 0x0068 (0x0008) [0x0000000000003002] (CPF_Const | CPF_Native | CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AdHocBeacon_X"))
	int32_t GetNodeCountMax();
	void AdHocJoinMatch();
	void AdHocCreateMatch();
	bool AdHocIsActive();
	void AdHocDisconnectFromAccessPoint();
	void AdHocConnectToAccessPoint(int32_t ScanResultIndex);
	void AdHocScanForAccessPoints();
	void AdHocBecomeStation();
	void AdHocRejectStation(int32_t NetworkNodeIndex);
	void AdHocBecomeAccessPoint();
	void AdHocSetAdvertiseData(const class FString& AdvertiseData);
	void AdHocDestroy();
	void AdHocCreate();
	void AdHocCreateWithUsername(const class FString& Username);
	void eventConstruct();
};

// Class ProjectX.FXActor_X
// 0x00D0 (0x0268 - 0x0338)
class AFXActor_X : public AActor
{
public:
	class UFXActorEvent_X*                             SpawnState;                                    // 0x0268 (0x0008) [0x0000000000000000]               
	class UFXActorEvent_X*                             ActivationState;                               // 0x0270 (0x0008) [0x0000000000000000]               
	class TArray<struct FFXAttachment>                 Attachments;                                   // 0x0278 (0x0010) [0x0002000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)
	EFXLocality                                        Locality;                                      // 0x0288 (0x0001) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x3];                            // 0x0289 (0x0003) MISSED OFFSET
	class FName                                        SocketOrBoneName;                              // 0x028C (0x0008) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bDeactivateWhenOwnerDestroyed : 1;             // 0x0294 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bAllowShadowCasting : 1;                       // 0x0294 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bAutoActivate : 1;                             // 0x0294 (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	uint32_t                                           bRenderInactive : 1;                           // 0x0294 (0x0004) [0x0000000000000001] [0x00000008] (CPF_Edit)
	uint32_t                                           bActive : 1;                                   // 0x0294 (0x0004) [0x0000004000002000] [0x00000010] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bHadOwner : 1;                                 // 0x0294 (0x0004) [0x0000004000002002] [0x00000020] (CPF_Const | CPF_Transient | CPF_PrivateWrite)
	class AFXActor_X*                                  Parent;                                        // 0x0298 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class AActor*                                      AttachmentActor;                               // 0x02A0 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class TArray<class UFXActorEvent_X*>               FXStates;                                      // 0x02A8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FFXActorEventCheck>            FXEvents;                                      // 0x02B8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	float                                              DestroyWaitTime;                               // 0x02C8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              DestroyTime;                                   // 0x02CC (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	class UParameterDispenser_X*                       Parameters;                                    // 0x02D0 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	int32_t                                            EditID;                                        // 0x02D8 (0x0004) [0x0000000800020003] (CPF_Edit | CPF_Const | CPF_EditConst | CPF_EditorOnly)
	uint8_t                                          UnknownData01[0x4];                            // 0x02DC (0x0004) MISSED OFFSET
	class TArray<struct FFXEventSubscription>          EventSubscriptions;                            // 0x02E0 (0x0010) [0x0000004000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class UFXActorEvent_X*                             AnimationEndState;                             // 0x02F0 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             __EventFXStatePushed__Delegate;                // 0x02F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventFXStatePopped__Delegate;                // 0x0318 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.FXActor_X"))
	class FName __FXActor_X__PrintDebugInfo_0x1(class UFXActorEvent_X* State);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void eventDumpDebugInfo();
	class UFXAttachmentTraitBase_X* GetTrait(class UClass* TraitClass, int32_t AttachmentIdx);
	void eventOnAnimEnd(class UAnimNodeSequence* SeqNode, float PlayedTime, float ExcessTime);
	void eventOnAnimPlay(class UAnimNodeSequence* SeqNode);
	void eventDestroyed();
	void SubscribeState(class UFXActorEvent_X* FXEvent, const struct FScriptDelegate& optionalOnPushed, const struct FScriptDelegate& optionalOnPopped);
	void SetStateEnabled(class UFXActorEvent_X* State, bool bEnable);
	void OnToggle(class USeqAct_Toggle* Action);
	void OnTriggerFXActor_X(class USeqAct_TriggerFXActor_X* SeqAct);
	void Inherit(class AFXActor_X* Other);
	void ResetParticles();
	void StopAllEffects();
	void eventDeactivateAndDestroy();
	void eventOnDetached(class UActorComponent* AC);
	void eventDeactivateFXComponent(class UActorComponent* AC);
	void eventActivateFXComponent(class UActorComponent* AC);
	void eventOnAttached(class UActorComponent* AC);
	int32_t GetComponentsAttachmentIndex(class UActorComponent* ComponentToFind);
	void UpdateFXStates();
	bool IsLocallyControlled();
	class AController* GetControllerOwner();
	void ToggleState(class UFXActorEvent_X* NewState);
	bool RemoveStateForceUpdate(class UFXActorEvent_X* OldState);
	bool RemoveEvent(class UFXActorEvent_X* OldEvent);
	bool RemoveState(class UFXActorEvent_X* OldState);
	void AddEvent(class UFXActorEvent_X* NewEvent);
	void AddState(class UFXActorEvent_X* NewState);
	bool CanRemoveEvent(struct FFXActorEventCheck& outInEvent);
	bool IsStateActive(class UFXActorEvent_X* InState);
	void Deactivate();
	void Activate();
	void HandleParentStatePopped(class AFXActor_X* P, class UFXActorEvent_X* Event);
	void HandleParentStatePushed(class AFXActor_X* P, class UFXActorEvent_X* Event);
	void BindTo(class AFXActor_X* ParentFXActor);
	void SetAttachmentActor(class AActor* AttachToActor);
	void PostBeginPlay();
	void AllAttachments(class UClass* ComponentClass, class UActorComponent*& outOutComponent, int32_t& outOutAttachmentIdx);
	class UActorComponent* GetComponentByName(class UClass* ComponentClass, const class FName& ComponentName);
	void EventFXStatePopped(class AFXActor_X* FXActor, class UFXActorEvent_X* Event);
	void EventFXStatePushed(class AFXActor_X* FXActor, class UFXActorEvent_X* Event);
};

// Class ProjectX.AnimateParametersComponent_X
// 0x003F (0x009D - 0x00DC)
class UAnimateParametersComponent_X : public UActorComponent
{
public:
	uint8_t                                          UnknownData00[0x3];                            // 0x009D (0x0003) MISSED OFFSET
	class TArray<struct FAnimatedFloatParam>           FloatParameters;                               // 0x00A0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<struct FAnimatedVectorParam>          VectorParameters;                              // 0x00B0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<struct FAnimatedLinearColorParam>     ColorParameters;                               // 0x00C0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	uint32_t                                           bResetMaterialsOnComplete : 1;                 // 0x00D0 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	float                                              AnimTime;                                      // 0x00D4 (0x0004) [0x0000000000002000] (CPF_Transient)
	float                                              EndTime;                                       // 0x00D8 (0x0004) [0x0000000000002002] (CPF_Const | CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AnimateParametersComponent_X"))
};

// Class ProjectX.ArchetypePrefab_X
// 0x0020 (0x0268 - 0x0288)
class AArchetypePrefab_X : public AActor
{
public:
	class TArray<class AActor*>                        PrefabArchetypes;                              // 0x0268 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<class AActor*>                        ArchetypeInstances;                            // 0x0278 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ArchetypePrefab_X"))
};

// Class ProjectX.ArchetypeSpawnPoint_X
// 0x0078 (0x0268 - 0x02E0)
class AArchetypeSpawnPoint_X : public AActor
{
public:
	struct FPointer                                    VfTable_IInterface_NavMeshPathObject;          // 0x0268 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	class FString                                      ArchetypePath;                                 // 0x0270 (0x0010) [0x0000080000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	uint32_t                                           bSeedNavMesh : 1;                              // 0x0280 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bSpawnOnLevelStart : 1;                        // 0x0280 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bOnlyAllowOneInstance : 1;                     // 0x0280 (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	uint8_t                                          UnknownData00[0x4];                            // 0x0284 (0x0004) MISSED OFFSET
	class AActor*                                      ActorArchetype;                                // 0x0288 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class USpriteComponent*                            PlacementSprite;                               // 0x0290 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class USkeletalMeshComponent*                      ArchetypeSkeletalMesh;                         // 0x0298 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class UStaticMeshComponent*                        ArchetypeStaticMesh;                           // 0x02A0 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class TArray<class AActor*>                        SpawnedActors;                                 // 0x02A8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class AActor*                                      SpawnedActor;                                  // 0x02B8 (0x0008) [0x0000000000002000] (CPF_Transient)
	struct FScriptDelegate                             __EventSpawned__Delegate;                      // 0x02C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ArchetypeSpawnPoint_X"))
	void OnSpawned(class AActor* Spawned);
	class AActor* DoSpawn();
	void OnToggle(class USeqAct_Toggle* Action);
	void OnDestroy(class USeqAct_Destroy* Action);
	void eventPostBeginPlay();
	void EventSpawned(class AArchetypeSpawnPoint_X* SpawnPoint, class AActor* Spawned);
};

// Class ProjectX.Aws4Signature_X
// 0x0000 (0x0060 - 0x0060)
class UAws4Signature_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Aws4Signature_X"))
	static void SignRequest(class UHttpRequestInterface* HTTPRequest);
};

// Class ProjectX.ReservationBeacon_X
// 0x0078 (0x0070 - 0x00E8)
class UReservationBeacon_X : public UComponent
{
public:
	class TArray<struct FBeaconMessageHandler>         MessageHandlers;                               // 0x0070 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	class UPsyNetBeacon_X*                             PsyNetBeacon;                                  // 0x0080 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	struct FScriptDelegate                             __MessageReceivedDelegate__Delegate;           // 0x0088 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventConnected__Delegate;                    // 0x00A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDisconnected__Delegate;                 // 0x00C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationBeacon_X"))
	void __ReservationBeacon_X__Construct_0x4();
	void __ReservationBeacon_X__Construct_0x3(class UPsyNetBeaconConnection_X* Connection, class UObject* Message);
	void __ReservationBeacon_X__Construct_0x2(class UPsyNetBeacon_X* instance, class UPsyNetBeaconConnection_X* Connection);
	void __ReservationBeacon_X__Construct_0x1(class UPsyNetBeacon_X* instance, class UPsyNetBeaconConnection_X* Connection);
	class UIReservationConnection_X* ServerReserveConnection(const class FString& ReservationID, const struct FUniqueNetId& PlayerID, float optionalConnectionTimeoutSeconds);
	class UIReservationConnection_X* BeginPsyNetConnect(const class FString& ReservationID, const class FString& DSRToken);
	class UIReservationConnection_X* BeginConnect(const struct FServerReservationData& Reservation);
	void Close();
	void RefreshConnectionTimeout(class UIReservationConnection_X* Connection, float TimeoutSeconds);
	void CloseConnection(class UIReservationConnection_X* Connection);
	void eventBroadcastMessage(class UObject* Message);
	void SendReservationMessage(class UObject* Message, struct FServerReservationData& outReservation);
	void eventSendMessageW(class UIReservationConnection_X* Connection, class UObject* Message);
	class UBeaconMessage_X* CreateMessage(class UClass* MessageClass);
	void ReceiveMessage(class UIReservationConnection_X* Connection, class UObject* Message);
	void RemoveMessageHandler(const struct FScriptDelegate& Callback);
	void AddMessageHandler(class UClass* MessageClass, const struct FScriptDelegate& Callback);
	void eventConstruct();
	void EventDisconnected(class UReservationBeacon_X* Beacon, class UIReservationConnection_X* Connection);
	void EventConnected(class UReservationBeacon_X* Beacon, class UIReservationConnection_X* Connection);
	void MessageReceivedDelegate(class UIReservationConnection_X* Connection, class UObject* Message);
};

// Class ProjectX.BeaconMessage_X
// 0x0000 (0x0060 - 0x0060)
class UBeaconMessage_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BeaconMessage_X"))
	class UBeaconMessage_X* Broadcast();
	class UBeaconMessage_X* Send(class UIReservationConnection_X* Connection);
};

// Class ProjectX.BreadcrumbBroadcaster_X
// 0x0030 (0x0060 - 0x0090)
class UBreadcrumbBroadcaster_X : public UObject
{
public:
	class UBreadcrumbConfig_X*                         BreadcrumbConfig;                              // 0x0060 (0x0008) [0x0000000000000001] (CPF_Edit)    
	struct FPointer                                    BreadcrumbInstance;                            // 0x0068 (0x0008) [0x0000000000001000] (CPF_Native)  
	struct FScriptDelegate                             __OnCrumbAddedDelegate__Delegate;              // 0x0070 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BreadcrumbBroadcaster_X"))
	void PollCrumbs();
	void Unsubscribe(class UObject* Subscriber);
	void Subscribe(const struct FScriptDelegate& Callback);
	void HandleConfigChanged(class UBreadcrumbConfig_X* Config);
	void SetPollTimer(int32_t IntervalSeconds);
	void eventOnInit();
	void InitGlobalInstance_Native();
	static void InitGlobalInstance(class UGameEngine* Engine);
	void OnCrumbAddedDelegate(const class FString& Category, const class FString& Value);
};

// Class ProjectX.CachedWebData_X
// 0x005C (0x0060 - 0x00BC)
class UCachedWebData_X : public UObject
{
public:
	class TArray<uint8_t>                              Data;                                          // 0x0060 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	int32_t                                            DataCRC;                                       // 0x0070 (0x0004) [0x0000000000000002] (CPF_Const)   
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class FString                                      ETag;                                          // 0x0078 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	class FString                                      ContentType;                                   // 0x0088 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	class FString                                      Signature;                                     // 0x0098 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	class UError*                                      LoadError;                                     // 0x00A8 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UError*                                      DownloadError;                                 // 0x00B0 (0x0008) [0x0000000000002000] (CPF_Transient)
	uint32_t                                           bNewData : 1;                                  // 0x00B8 (0x0004) [0x0000000000002000] [0x100000001] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CachedWebData_X"))
	class FString GetText();
	void SetData(const class TArray<uint8_t>& NewData, const class FString& NewETag, const class FString& NewContentType, const class FString& NewSignature);
};

// Class ProjectX.Camera_X
// 0x0118 (0x05B8 - 0x06D0)
class ACamera_X : public ACamera
{
public:
	class TArray<class UCameraState_X*>                States;                                        // 0x05B8 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	struct FRotator                                    PCDeltaRotation;                               // 0x05C8 (0x000C) [0x0000000000002000] (CPF_Transient)
	struct FRotator                                    OldControllerRotation;                         // 0x05D4 (0x000C) [0x0000000000002000] (CPF_Transient)
	struct FVector                                     PCDeltaLocation;                               // 0x05E0 (0x000C) [0x0000000000002000] (CPF_Transient)
	struct FVector                                     OldControllerLocation;                         // 0x05EC (0x000C) [0x0000000000002000] (CPF_Transient)
	struct FCameraOrientation                          PreProcessPOV;                                 // 0x05F8 (0x002C) [0x0000000000002000] (CPF_Transient)
	struct FCameraOrientation                          PostProcessPOV;                                // 0x0624 (0x002C) [0x0000000000002000] (CPF_Transient)
	class UCameraStateBlender_X*                       Blender;                                       // 0x0650 (0x0008) [0x0000008004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_ProtectedWrite)
	struct FVector                                     ShakeLocationOffset;                           // 0x0658 (0x000C) [0x0000000000002002] (CPF_Const | CPF_Transient)
	struct FRotator                                    ShakeRotationOffset;                           // 0x0664 (0x000C) [0x0000000000002002] (CPF_Const | CPF_Transient)
	float                                              ShakeFOVOffset;                                // 0x0670 (0x0004) [0x0000000000002002] (CPF_Const | CPF_Transient)
	struct FColor                                      StartFadeColor;                                // 0x0674 (0x0004) [0x0000000000002000] (CPF_Transient)
	struct FColor                                      EndFadeColor;                                  // 0x0678 (0x0004) [0x0000000000002000] (CPF_Transient)
	struct FVector                                     ClipOffset;                                    // 0x067C (0x000C) [0x0000000000002000] (CPF_Transient)
	class TArray<struct FLocationCameraKnock>          LocationKnocks;                                // 0x0688 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FRotationCameraKnock>          RotationKnocks;                                // 0x0698 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	uint32_t                                           bDisableCameraShake : 1;                       // 0x06A8 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	uint32_t                                           bSnapNextTransition : 1;                       // 0x06A8 (0x0004) [0x0000000000002000] [0x00000002] (CPF_Transient)
	uint8_t                                          UnknownData00[0x4];                            // 0x06AC (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventCameraStateChanged__Delegate;           // 0x06B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Camera_X"))
	void __Camera_X__Destroyed_0x1(class UCameraState_X* S);
	void Destroyed();
	void eventOnViewTargetChanged();
	void SetViewTarget(class AActor* NewViewTarget, const struct FViewTargetTransitionParams& optionalTransitionParams);
	bool IsTransitioning();
	void HandleBlenderStateChanged(class UCameraStateBlender_X* CameraBlender);
	void SnapTransition();
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void ApplyCameraModifiers(float DeltaTime, struct FTPOV& outOutPOV);
	bool CameraTrace(const struct FVector& End, const struct FVector& Start, const struct FVector& Extent, struct FVector& outHitLoc, class AActor*& outHitActor);
	class UCameraState_X* InstanceCameraState(class UCameraState_X* Archetype);
	void eventModifyPostProcessSettings(struct FPostProcessSettings& outPP);
	void ProcessViewRotation(float DeltaTime, struct FRotator& outOutViewRotation, struct FRotator& outOutDeltaRot);
	void PostProcessCameraState(float DeltaTime, struct FCameraOrientation& outOutPOV);
	void ProcessCameraState(float DeltaTime, struct FCameraOrientation& outOutPOV);
	void CheckViewTarget(struct FTViewTarget& outVT);
	void CopyFade(class ACamera_X* Other);
	void SetCameraFade(bool bNewEnableFading, const struct FColor& optionalNewFadeColor, const struct FVector2D& optionalNewFadeAlpha, float optionalNewFadeTime, bool optionalBNewFadeAudio);
	void UpdateFade(float DeltaTime);
	void eventUpdateCamera(float DeltaTime);
	void ClampPOV(struct FCameraOrientation& outOutPOV);
	struct FRotator RemoveRoll(const struct FRotator& InRot);
	class UCameraState_X* GetCameraState();
	class UCameraState_X* SelectCameraState();
	void UpdateCameraState();
	void UpdateCameraKnocks(float DeltaTime, struct FCameraOrientation& outOutPOV);
	void AddRotationKnock(const struct FRotationCameraKnock& Knock, float optionalScale);
	void AddLocationKnock(const struct FLocationCameraKnock& Knock, float optionalScale, const struct FRotator& optionalTransform);
	void InstanceCameraStates();
	void InitializeFor(class APlayerController* PC);
	void ModifyCameraShakeScale(class UCameraShake* Shake, float NewScale);
	void OnLoadingMovieClosesd();
	void eventPostBeginPlay();
	static struct FVector InterpVector(const struct FVector& OldValue, const struct FVector& NewValue, const struct FVectorInterpRate& Rate, const struct FRotator& Orientation, float DeltaTime);
	static void FinalizeOrientation(struct FCameraOrientation& outOutPOV);
	static struct FCameraOrientation BlendCameraOrientations(float Alpha, struct FCameraOrientation& outA, struct FCameraOrientation& outB);
	void EventCameraStateChanged(class ACamera_X* Camera, class UCameraState_X* CameraState);
};

// Class ProjectX.CameraAttachmentComponent_X
// 0x0017 (0x009D - 0x00B4)
class UCameraAttachmentComponent_X : public UActorComponent
{
public:
	uint8_t                                          UnknownData00[0x3];                            // 0x009D (0x0003) MISSED OFFSET
	class TArray<class UActorComponent*>               Attachments;                                   // 0x00A0 (0x0010) [0x0000000004480009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_NeedCtorLink | CPF_EditInline)
	uint32_t                                           bDirtyTransform : 1;                           // 0x00B0 (0x0004) [0x0000000000002002] [0x100000001] (CPF_Const | CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CameraAttachmentComponent_X"))
};

// Class ProjectX.CanvasTexture_X
// 0x0020 (0x01A0 - 0x01C0)
class UCanvasTexture_X : public UTextureRenderTarget2D
{
public:
	struct FScriptDelegate                             __Draw__Delegate;                              // 0x01A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CanvasTexture_X"))
	void Draw(class UCanvas* C);
};

// Class ProjectX.CanvasTextureComponent_X
// 0x0023 (0x009D - 0x00C0)
class UCanvasTextureComponent_X : public UActorComponent
{
public:
	uint8_t                                          UnknownData00[0x3];                            // 0x009D (0x0003) MISSED OFFSET
	class UMeshComponent*                              Mesh;                                          // 0x00A0 (0x0008) [0x000000000408000B] (CPF_Edit | CPF_Const | CPF_ExportObject | CPF_Component | CPF_EditInline)
	int32_t                                            MaterialIndex;                                 // 0x00A8 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)
	class FName                                        MaterialParamName;                             // 0x00AC (0x0008) [0x0000000000000003] (CPF_Edit | CPF_Const)
	uint8_t                                          UnknownData01[0x4];                            // 0x00B4 (0x0004) MISSED OFFSET
	class UCanvasTexture_X*                            Texture;                                       // 0x00B8 (0x0008) [0x000000000440000B] (CPF_Edit | CPF_Const | CPF_ExportObject | CPF_NeedCtorLink | CPF_EditInline)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CanvasTextureComponent_X"))
	void OnDraw(class UCanvas* C);
};

// Class ProjectX.PlayerController_X
// 0x00D0 (0x0818 - 0x08E8)
class APlayerController_X : public APlayerController
{
public:
	class ACamera*                                     CameraArchetype;                               // 0x0818 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class AHUD*                                        HUDArchetype;                                  // 0x0820 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class APawn*                                       OldPawnReference;                              // 0x0828 (0x0008) [0x0000000000002000] (CPF_Transient)
	class AActor*                                      LockedDebugActor;                              // 0x0830 (0x0008) [0x0000000000002000] (CPF_Transient)
	uint32_t                                           bPausedForExternalUI : 1;                      // 0x0838 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	float                                              CloseConnectionDelay;                          // 0x083C (0x0004) [0x0000000000000002] (CPF_Const)   
	class UNetConnection*                              NetConnection;                                 // 0x0840 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventReceivedPRI__Delegate;                  // 0x0848 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPawnChange__Delegate;                   // 0x0868 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventReceivedPlayer__Delegate;               // 0x0888 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDestroyed__Delegate;                    // 0x08A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerCameraChange__Delegate;           // 0x08C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PlayerController_X"))
	void ToggleDebugCamera();
	void DebugCrosshair();
	void DebugKill();
	void DebugKillAllExcept();
	bool GetAutoAimTarget(class AActor*& outHitActor, struct FVector& outHitLoc);
	void __PlayerController_X__ReceivedPlayer_0x1(class UObject* instance);
	void ClientSetSeasonReward(const struct FPlayerSeasonRewardProgress& Reward);
	void ServerSetParty(const struct FUniqueNetId& MemberId, const struct FUniqueNetId& NewPartyID);
	void DisconnectSplitScreenPlayer(class UPlayer* P);
	void ServerDestroy();
	void ClientSetPendingProgressMessage(const class FString& Reason, const class FString& optionalTitle);
	void CloseConnectionWithReason(const class FString& Reason, const class FString& optionalTitle);
	void KickPlayerForReason(const class FString& Reason, const class FString& optionalTitle);
	void ClientNetLag(float PktLag, float PktVariance, float PktLoss, float PktDup, float PktSpike);
	void ServerNetLag(float PktLag, float PktVariance, float PktLoss, float PktDup, float PktSpike);
	void Pause();
	float GetConnectionTimeSinceLastReceived();
	void RemoveOptionFromLastURL(const class FString& OptName);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void eventClearOnlineDelegates();
	void RegisterOnlineDelegates();
	void eventClientPlayForceFeedbackWaveform(class UForceFeedbackWaveform* FFWaveform, class AActor* optionalFFWaveformInstigator);
	void ClientCommand(const class FString& Command);
	void ServerCommand(const class FString& Command);
	void eventUnPossess();
	void eventPossess(class APawn* aPawn);
	void OnPawnChange(class APawn* OldPawn, class APawn* NewPawn);
	void PawnReferenceUpdated();
	void ClientRestart(class APawn* NewPawn);
	void GivePawn(class APawn* NewPawn);
	void eventInitInputSystem();
	class ACamera* GetCameraArchetype();
	void eventSpawnPlayerCamera();
	void SetPlayerCamera(class ACamera* NewCamera);
	void AddCheats(bool optionalBForce);
	class UOnlineGameAccount_X* GetOnlineAccount();
	class UOnlinePlayer_X* GetOnlinePlayer();
	void OnReceivedPlayerAndPRI();
	void InitPlayerReplicationInfo();
	void eventDestroyed();
	void OnExternalUIChanged(bool bIsOpening);
	void SetPaused(bool bPaused);
	void eventReceivedPlayer();
	static class UOnlineGame_X* GetOnlineGame();
	static class UIOnlineGameHost_X* GetOnlineGameHost();
	static class UOnlineGameDedicatedServer_X* GetOnlineGameDedicatedServer();
	void SpawnDefaultHUD();
	void SetPRI(class APlayerReplicationInfo* PRI);
	void eventReplicatedEvent(const class FName& VarName);
	void EventPlayerCameraChange(class APlayerController_X* PC);
	void EventDestroyed(class APlayerController_X* PC);
	void EventReceivedPlayer(class APlayerController_X* PC);
	void EventPawnChange(class APlayerController_X* PC, class APawn* OldPawn, class APawn* NewPawn);
	void EventReceivedPRI(class APlayerController_X* PC);
};

// Class ProjectX.CheatManager_X
// 0x0020 (0x0080 - 0x00A0)
class UCheatManager_X : public UCheatManager
{
public:
	struct FScriptDelegate                             __EventDelegateTest__Delegate;                 // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CheatManager_X"))
	void HandleImageDownloaded(const struct FOnlineImageDownload& Image);
	void DownloadImage(const class FString& URL);
	void RandomSleep(float MinDelay, float MaxDelay, float MinSleep, float MaxSleep);
	void Sleep(float Seconds);
	void LoadKismetLevel(const class FName& LeveFileName);
	void DrawBulletContacts(float optionalLifeTime);
	void PrintReproPhysics(const class FString& Command, class AActor* A);
	void ReproPhysics(class AActor* A, float LX, float LY, float LZ, float RX, float RY, float RZ, float RW, float VX, float VY, float VZ, float AX, float AY, float AZ);
	void DisableCCD();
	void TriggerDDoSPreventionSystem();
	void SetNetServerMaxTickRate(float Rate);
	void ScreenShotDir(const class FString& Directory);
	void ListVisiblePrimitives();
	void HideVisiblePrimitives(const class FString& NameMatch, const class FString& optionalNameIgnore);
	void ToggleReplicateVoiceToSelf();
	void ToggleReplicateVoiceToSender();
	void ShutdownCheatManager();
	void InitCheatManager();
	void EventDelegateTest();
};

// Class ProjectX.CheatObject_X
// 0x0000 (0x0060 - 0x0060)
class UCheatObject_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CheatObject_X"))
};

// Class ProjectX.ColorPalette_X
// 0x0020 (0x0060 - 0x0080)
class UColorPalette_X : public UObject
{
public:
	int32_t                                            DefaultId;                                     // 0x0060 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            HueCount;                                      // 0x0064 (0x0004) [0x0000000000020003] (CPF_Edit | CPF_Const | CPF_EditConst)
	int32_t                                            ValueCount;                                    // 0x0068 (0x0004) [0x0000000000020003] (CPF_Edit | CPF_Const | CPF_EditConst)
	uint8_t                                          UnknownData00[0x4];                            // 0x006C (0x0004) MISSED OFFSET
	class TArray<struct FLinearColor>                  Colors;                                        // 0x0070 (0x0010) [0x0000000000420003] (CPF_Edit | CPF_Const | CPF_EditConst | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ColorPalette_X"))
	int32_t IntColorToID(int32_t ColorInt);
	int32_t IdToColorInt(int32_t ColorID);
	struct FColorPosition GetColorPosition(int32_t ColorID);
	struct FLinearColor GetValidColor(const struct FLinearColor& InColor);
	int32_t GetClosestID(const struct FLinearColor& InColor);
	struct FLinearColor GetColor(int32_t ColorID);
};

// Class ProjectX.Compression_X
// 0x0000 (0x0060 - 0x0060)
class UCompression_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Compression_X"))
	bool Uncompress(class TArray<uint8_t>& outCompressed, class TArray<uint8_t>& outUncompressed);
	bool Compress(class TArray<uint8_t>& outUncompressed, class TArray<uint8_t>& outCompressed);
};

// Class ProjectX.ControlPreset_X
// 0x0048 (0x0060 - 0x00A8)
class UControlPreset_X : public UObject
{
public:
	class TArray<struct FPlayerBinding>                PCBindings;                                    // 0x0060 (0x0010) [0x0000004000404000] (CPF_Config | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FPlayerBinding>                GamepadBindings;                               // 0x0070 (0x0010) [0x0000004000404000] (CPF_Config | CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bRemovedPCOverrides : 1;                       // 0x0080 (0x0004) [0x0000000000000000] [0x00000001] 
	uint32_t                                           bRemovedGamepadOverrides : 1;                  // 0x0080 (0x0004) [0x0000000000000000] [0x00000002] 
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	class TArray<struct FPlayerBinding>                SteamInputBindings;                            // 0x0088 (0x0010) [0x0000004000404000] (CPF_Config | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FName                                        CustomPresetName;                              // 0x0098 (0x0008) [0x0000000000000002] (CPF_Const)   
	class FName                                        DefaultPresetName;                             // 0x00A0 (0x0008) [0x0000000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ControlPreset_X"))
	static class FName GetDefaultPresetName();
	class TArray<struct FPlayerBinding> GetGamepadBindings();
	class TArray<struct FPlayerBinding> GetPCBindings();
};

// Class ProjectX.CrashReport_X
// 0x0000 (0x0060 - 0x0060)
class UCrashReport_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CrashReport_X"))
	void eventHandleHttpRequestComplete(class UHttpRequestInterface* Request, class UHttpResponseInterface* Response, bool bSuccess);
};

// Class ProjectX.CRC_X
// 0x0000 (0x0060 - 0x0060)
class UCRC_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CRC_X"))
	static int32_t CrcBytes(class TArray<uint8_t>& outBytes);
	static int32_t CrcString(const class FString& Text);
};

// Class ProjectX.DistributionFloatShakeParameter_X
// 0x0007 (0x00A1 - 0x00A8)
class UDistributionFloatShakeParameter_X : public UDistributionFloatParameterBase
{
public:
	uint8_t                                          UnknownData00[0x7];                            // 0x00A1 (0x0007) MISSED OFFSET

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DistributionFloatShakeParameter_X"))
};

// Class ProjectX.EffectsMap_X
// 0x0010 (0x0060 - 0x0070)
class UEffectsMap_X : public UObject
{
public:
	class TArray<struct FEffectsMapping>               Effects;                                       // 0x0060 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EffectsMap_X"))
	struct FEffectsMapping GetEffects(class UPhysicalMaterial* PhysMat);
};

// Class ProjectX.EngineShare_X
// 0x0158 (0x0060 - 0x01B8)
class UEngineShare_X : public UEngineShare
{
public:
	class UOnlineGame_Base_X*                          OnlineGame;                                    // 0x0060 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class ULocalCache_X*                               LocalCache;                                    // 0x0068 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class FString                                      ArchetypeString_OnlineGame;                    // 0x0070 (0x0010) [0x0000080000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	class FString                                      ArchetypeString_OnlineGameDedicatedServer;     // 0x0080 (0x0010) [0x0000080000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	uint32_t                                           bDisableSaving : 1;                            // 0x0090 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	uint32_t                                           bIsShowingLoadmapMovie : 1;                    // 0x0090 (0x0004) [0x0000000000002002] [0x00000002] (CPF_Const | CPF_Transient)
	uint32_t                                           bUndocked : 1;                                 // 0x0090 (0x0004) [0x0000000000000002] [0x00000004] (CPF_Const)
	uint8_t                                          UnknownData00[0x4];                            // 0x0094 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventPreExit__Delegate;                      // 0x0098 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLoadingMovieClosed__Delegate;           // 0x00B8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPreScriptsReloaded__Delegate;           // 0x00D8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPostScriptsReloaded__Delegate;          // 0x00F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventOnlineGameInitialized__Delegate;        // 0x0118 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPreLoadMap__Delegate;                   // 0x0138 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPostLoadMap__Delegate;                  // 0x0158 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventCrashed__Delegate;                      // 0x0178 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventUndockedChanged__Delegate;              // 0x0198 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EngineShare_X"))
	void AddDynamicallyLoadedPackages(class TArray<struct FDynamicallyLoadedPackage>& outOutPackages);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void eventPreExit();
	static bool IsRequestingExit();
	static class FString GetUserAgentHeader();
	class FString GetRegionString();
	class FString GetPlatformString();
	static bool ConfigGetString(const class FString& SectionName, const class FString& KeyName, class FString& outOutValue);
	static bool ParseCommandlineStringArr(const class FString& Param, class TArray<class FString>& outOutValues);
	static bool ParseCommandlineString(const class FString& Param, bool optionalBShouldStopOnComma, class FString& outOutValue);
	static bool ParseCommandlineQWORD(const class FString& Param, uint64_t& outOutValue);
	static bool ParseCommandlineFloat(const class FString& Param, float& outOutValue);
	static bool ParseCommandlineInt(const class FString& Param, int32_t& outOutValue);
	static bool ParseCommandlineParam(const class FString& Param);
	void InitOnlineGame(class UOnlineSubsystem* NewOnlineSubsystem);
	static void SetCaptureProtection(bool bEnabled);
	static bool IsUsingNullRHI();
	static bool IsAuthoritative();
	static bool IsNetServer();
	static bool IsNetClient();
	static bool IsHeadlessGameClient();
	static bool IsGameClient();
	static bool IsDedicatedServer();
	void EventUndockedChanged();
	void EventCrashed();
	void EventPostLoadMap();
	void EventPreLoadMap(const class FString& MapName);
	void EventOnlineGameInitialized();
	void EventPostScriptsReloaded();
	void EventPreScriptsReloaded();
	void EventLoadingMovieClosed();
	void EventPreExit();
};

// Class ProjectX.EOS_ErrorResponse
// 0x0038 (0x0060 - 0x0098)
class UEOS_ErrorResponse : public UObject
{
public:
	class FString                                      ErrorMessage;                                  // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            NumericErrorCode;                              // 0x0070 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class FString                                      ErrorCode;                                     // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class FString>                        MessageVars;                                   // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOS_ErrorResponse"))
};

// Class ProjectX.EOS_GetAccountsResponse
// 0x0010 (0x0060 - 0x0070)
class UEOS_GetAccountsResponse : public UObject
{
public:
	class TArray<struct FEOSAccountInfo>               Accounts;                                      // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOS_GetAccountsResponse"))
};

// Class ProjectX.EOS_AccountSummaryResponse
// 0x0050 (0x0070 - 0x00C0)
class UEOS_AccountSummaryResponse : public UEOS_GetAccountsResponse
{
public:
	class TArray<struct FEOSAccountInfo>               Friends;                                       // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FEOSAccountInfo>               Incoming;                                      // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FEOSAccountInfo>               Outgoing;                                      // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FEOSAccountInfo>               BlockList;                                     // 0x00A0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FAccountSettings                            Settings;                                      // 0x00B0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOS_AccountSummaryResponse"))
};

// Class ProjectX.EOS_ManageBlockListResponse
// 0x0020 (0x0060 - 0x0080)
class UEOS_ManageBlockListResponse : public UObject
{
public:
	class FString                                      AccountId;                                     // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Created;                                       // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOS_ManageBlockListResponse"))
};

// Class ProjectX.EOS_ManageFriendsListResponse
// 0x0010 (0x0060 - 0x0070)
class UEOS_ManageFriendsListResponse : public UObject
{
public:
	class FString                                      Status;                                        // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOS_ManageFriendsListResponse"))
};

// Class ProjectX.EOSMetricEvent_X
// 0x0008 (0x0060 - 0x0068)
class UEOSMetricEvent_X : public UObject
{
public:
	class FName                                        EventName;                                     // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOSMetricEvent_X"))
};

// Class ProjectX.EOSMetrics_X
// 0x0068 (0x0060 - 0x00C8)
class UEOSMetrics_X : public UObject
{
public:
	class UPsyNet_X*                                   PsyNet;                                        // 0x0060 (0x0008) [0x0001800000000000]               
	class UEOSMetricsConfig_X*                         EOSMetricsConfig;                              // 0x0068 (0x0008) [0x0001000000000001] (CPF_Edit)    
	class ULocalPlayer_X*                              LocalPlayer;                                   // 0x0070 (0x0008) [0x0001004000000000] (CPF_PrivateWrite)
	class FString                                      EMGuid;                                        // 0x0078 (0x0010) [0x0001004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      QueryParamsTemplate;                           // 0x0088 (0x0010) [0x0001004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FMetricEventJsonStruct                      CurrentEvents;                                 // 0x0098 (0x0010) [0x0001004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      LatestLocation;                                // 0x00A8 (0x0010) [0x0001004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      StreamingServiceType;                          // 0x00B8 (0x0010) [0x0001004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOSMetrics_X"))
	void __EOSMetrics_X__Init_0x1();
	void __EOSMetrics_X__Init_0x2(class UEOSMetricsConfig_X* EpicMetric);
	class FString GetUserIdNative(const struct FUniqueNetId& LocalId, const class FString& EpicID);
	void SetLocation(const class FString& InLocation);
	void AddEvent(class UEOSMetricEvent_X* InEvent);
	class FString GetUploadType();
	class FString GetUserId();
	class FString GetURL();
	class UEOSEvent_Presence_X* CreatePresenceEvent();
	void SendPing();
	void Init(class ULocalPlayer_X* InLocalPlayer);
};

// Class ProjectX.LocalPlayer_X
// 0x0018 (0x04E0 - 0x04F8)
class ULocalPlayer_X : public ULocalPlayer
{
public:
	class UOnlinePlayer_X*                             OnlinePlayer;                                  // 0x04E0 (0x0008) [0x0000008000002000] (CPF_Transient | CPF_ProtectedWrite)
	class UICabinedOrGuest*                            CabinedOrGuest_Object;                         // 0x04E8 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UICabinedOrGuest*                            CabinedOrGuest_Interface;                      // 0x04F0 (0x0008) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LocalPlayer_X"))
	bool SpawnPlayActor(const class FString& URL, class FString& outOutError);
	void eventNotifyServerConnectionOpen();
	void NotifyOnValidPlayerController(const struct FScriptDelegate& Callback, class UClass* optionalPCClass);
	bool GetEosNameIfAvailable(class FString& outEosName);
	class FString eventGetNickname();
	void OnRemoved();
	void HandleOnlineNameChanged(class UOnlinePlayer_X* PrimaryOnlinePlayer);
	void OnCreated();
};

// Class ProjectX.StateObject_X
// 0x0004 (0x0060 - 0x0064)
class UStateObject_X : public UObject
{
public:
	uint32_t                                           bDebug : 1;                                    // 0x0060 (0x0004) [0x0000000000000001] [0x100000001] (CPF_Edit)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.StateObject_X"))
	void InitExecution();
	void eventDestroyed();
	void Destroy();
};

// Class ProjectX.Online_X
// 0x005C (0x0064 - 0x00C0)
class UOnline_X : public UStateObject_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class UOnlineSubsystem*                            OnlineSub;                                     // 0x0068 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class UPsyNet_X*                                   PsyNet;                                        // 0x0070 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class UOnlineSubsystem*                            EOS;                                           // 0x0078 (0x0008) [0x0000008000002000] (CPF_Transient | CPF_ProtectedWrite)
	struct FScriptDelegate                             __EventEOSInitialized__Delegate;               // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEosInitTimeout__Delegate;               // 0x00A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Online_X"))
	void __Online_X__InitializeEOS_0x1(class UOSSConfig_X* OSSConfig);
	void __Online_X__InitializeEOS_0x2(class UEpicConfig_X* EpicConfig);
	class UOnlineSubsystem* GetOrCreateEOS(class FString& outSandboxId, class FString& outDeploymentId);
	void NotifyWhenEOSInitialized(const struct FScriptDelegate& Callback);
	void HandleLinkStatusChangedEOSInit(bool bHasInternetConnection);
	void OnEosInitTimeout();
	void InitializeEOS();
	static class FString BuildAddress(const class FString& Host, int32_t Port, const class FString& IP);
	bool IsInOnlineGame();
	bool IsInMainMenu();
	class AGRI_X* GetGRI();
	class AWorldInfo* GetWorldInfo();
	static struct FUniqueNetId CreateUniqueNetID(EOnlinePlatform Platform, const class FString& PlatformName, uint64_t PlatformUID);
	static bool UniqueLobbyIDIsSet(const struct FUniqueLobbyId& InID);
	static struct FUniqueLobbyId StringToUniqueLobbyId(const class FString& InID);
	static class FString UniqueLobbyIdToString(const struct FUniqueLobbyId& InID);
	static struct FUniqueNetId GetUniqueNetIDWithoutSplitscreenID(const struct FUniqueNetId& Id);
	static struct FUniqueNetId GetPrimaryIDForGuest(const struct FUniqueNetId& InGuestID);
	static bool UniqueNetIDIsGuest(const struct FUniqueNetId& InID);
	static bool UniqueNetIDIsPS4Legacy(const struct FUniqueNetId& InID);
	static bool UniqueNetIDHasValue(const struct FUniqueNetId& InID);
	static bool UniqueNetIDIsValid(const struct FUniqueNetId& InID);
	static struct FUniqueNetId StringToUniqueNetId(const class FString& InID);
	static class FString PlatformIdToString(struct FUniqueNetId& outInID);
	static class FString UniqueNetIDArrayToString(class TArray<struct FUniqueNetId>& outIds);
	static class FString UniqueNetIdToString(const struct FUniqueNetId& InID);
	static struct FUniqueNetId CleanUniqueNetID(const struct FUniqueNetId& InID);
	static int32_t FindUniqueNetID(class TArray<struct FUniqueNetId>& outList, struct FUniqueNetId& outSearch);
	class UError* GetConnectionStatusError(int32_t ErrorCode, class UError* optionalFallbackError);
	void OnExit();
	void OnNewGame();
	void OnMainMenuOpened();
	void HandleGRISpawned(class AGRI_X* GRI);
	void OnInit();
	void Init(class UOnlineSubsystem* optionalNewOnlineSubsystem);
	void EventEosInitTimeout();
	void EventEOSInitialized();
};

// Class ProjectX.OnlinePlayer_X
// 0x0208 (0x00C0 - 0x02C8)
class UOnlinePlayer_X : public UOnline_X
{
public:
	class UOnlinePlayerFriends_X*                      Friends;                                       // 0x00C0 (0x0008) [0x0000008000000001] (CPF_Edit | CPF_ProtectedWrite)
	class UOnlinePlayerAuthentication_X*               Authentication;                                // 0x00C8 (0x0008) [0x0000008000000001] (CPF_Edit | CPF_ProtectedWrite)
	class UPsyNetConnection_X*                         PsyNetConnection;                              // 0x00D0 (0x0008) [0x0000008000000001] (CPF_Edit | CPF_ProtectedWrite)
	class UOnlinePlayerStorage_X*                      Storage;                                       // 0x00D8 (0x0008) [0x0001004000000001] (CPF_Edit | CPF_PrivateWrite)
	class UOnlinePlayerRegionRestrictions_X*           RegionRestrictions;                            // 0x00E0 (0x0008) [0x0001004000000001] (CPF_Edit | CPF_PrivateWrite)
	class UUserBugReportComponent_X*                   BugReporter;                                   // 0x00E8 (0x0008) [0x0001004000000001] (CPF_Edit | CPF_PrivateWrite)
	class FString                                      PlayerName;                                    // 0x00F0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	struct FUniqueNetId                                CleanPlayerID;                                 // 0x0148 (0x0048) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	ELoginStatus                                       LoginStatus;                                   // 0x0190 (0x0001) [0x0000008000002000] (CPF_Transient | CPF_ProtectedWrite)
	uint8_t                                          UnknownData00[0x3];                            // 0x0191 (0x0003) MISSED OFFSET
	int32_t                                            LocalPlayerNum;                                // 0x0194 (0x0004) [0x0000000000002000] (CPF_Transient)
	uint32_t                                           bLoggingIn : 1;                                // 0x0198 (0x0004) [0x0000004000000000] [0x00000001] (CPF_PrivateWrite)
	uint32_t                                           bLoggingOut : 1;                               // 0x0198 (0x0004) [0x0000004000000000] [0x00000002] (CPF_PrivateWrite)
	uint32_t                                           bCabinedModeStatusKnown : 1;                   // 0x0198 (0x0004) [0x0000000000002000] [0x00000004] (CPF_Transient)
	uint8_t                                          UnknownData01[0x4];                            // 0x019C (0x0004) MISSED OFFSET
	class UError*                                      LoginError;                                    // 0x01A0 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class FString                                      CachedEpicID;                                  // 0x01A8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class UError*                                      LoginStatusError;                              // 0x01B8 (0x0008) [0x0000000000000000]               
	class UError*                                      BannedError;                                   // 0x01C0 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             __EventLoginComplete__Delegate;                // 0x01C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLogoutComplete__Delegate;               // 0x01E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLoginStatusChanged__Delegate;           // 0x0208 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventCanPlayOnlineChanged__Delegate;         // 0x0228 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventShowKeyboardComplete__Delegate;         // 0x0248 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventOnlineNameChanged__Delegate;            // 0x0268 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventRemoved__Delegate;                      // 0x0288 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventCabinedModeStatusKnown__Delegate;       // 0x02A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayer_X"))
	void __OnlinePlayer_X__OnInit_0x1(class UOnlinePlayerAuthentication_X* instance);
	void __OnlinePlayer_X__UpdatePsyNetEnabled_0x1(class UBanMessage_X* instance);
	void __OnlinePlayer_X__InitPlayer_0x1();
	void __OnlinePlayer_X__HandleLoginChanged_0x1();
	void GetPlayersLikesDislikes(class UGameSettingPlaylist_X* Playlist, class TArray<class FName>& outPlayerLikes, class TArray<class FName>& outPlayerDislikes);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void ShowCabinedReminder();
	void ShowXboxGuestIsPrimaryPlayerWarningScreen();
	void ShowWelcomeToCabinedModeScreen();
	void ShowWelcomeNotCabinedModeScreen();
	bool IsInCabinedModeOrGuest();
	bool EnforceCabinedMode();
	void SetInCabinedMode(bool val);
	bool IsInCabinedMode();
	bool PromptForPin();
	void SetRequirePinForFriends(bool bVal);
	bool IsPinRequiredForFriends();
	void NotifyWhenCabinedModeStatusKnown(const struct FScriptDelegate& Callback);
	bool IsGuestAccount();
	void SetPlayerName(const class FString& InName);
	void UpdateSplitscreenId();
	bool IsUpdateRequired();
	class FString GetOnlineName();
	class FString GetLocalName();
	class FString GetRemoteName(int32_t optionalLocalPlayerIndex);
	void HandleCanPlayOnlineChanged(uint8_t LocalUserNum);
	EFeaturePrivilegeLevel CanPlayOnline();
	class FString GetPlayerCountry();
	EFeaturePrivilegeLevel CanCommunicateVoice(bool optionalBTryToResolve);
	EFeaturePrivilegeLevel CanCommunicateText(bool optionalBTryToResolve);
	void OpenErrorDialog(EPS4ErrorDialog ErrorCode);
	void OpenPS4DisplayMode(EPS4DisplayMode DisplayMode, const class TArray<class FString>& optionalTargets, int32_t optionalServiceLabel);
	void ResetControllerColor(int32_t InControllerID);
	void SetControllerColor(int32_t InControllerID, const struct FColor& NewColor);
	void PostActivityFeedMessage(const class FString& Id, const class TArray<class FString>& StringReplaceList);
	class TArray<uint32_t> GetSyncedAchievements(uint8_t LocalUserNum);
	void UnlockAchievement(uint8_t LocalUserNum, int32_t AchievementId, float optionalPercentComplete);
	void UpdateStat(const class FName& StatName, int32_t Points);
	void HandleShowKeyboardComplete(bool bWasSuccessful);
	void HideKeyboard();
	bool ShowKeyboard(const class FString& TitleText, const class FString& DescriptionText, bool bIsPassword, const class FString& DefaultText, int32_t MaxLength, const struct FScriptDelegate& OnCompleteDelegate, int32_t optionalLocalPlayerNumOverride);
	void OnNewGame();
	void HandleControllerChange(int32_t InControllerID, bool bIsConnected);
	void HandleUserLoginStatusChange(ELoginStatus NewStatus, const struct FUniqueNetId& NewId);
	bool IsLoggedIn(bool optionalBRequireOnlineLogin);
	void HandleLogoutComplete(bool bWasSuccessful);
	void HandleLoginChanged(uint8_t PlayerNum);
	class FString GetEpicAccountId();
	void AttemptRelogin();
	void HandleLoginFailed(uint8_t PlayerNum, EOnlineServerConnectionStatus ErrorCode);
	void Logout(const struct FScriptDelegate& optionalCallback);
	void LogMissingLauncherExchangeCode();
	static bool IsMissingEpicLauncherExchangeCode();
	void Login(const class FString& LoginName, const class FString& LoginPassword);
	void OnRemoved();
	void InitPlayer();
	bool eventIsPrimaryPlayer();
	void HandlePsyNetDisconnect(class UPsyNetConnection_X* Connection);
	void HandlePsyNetConnected(class UPsyNetConnection_X* Connection);
	void UpdatePsyNetEnabled();
	void HandleBanned(class UOnlinePlayerAuthentication_X* Auth);
	void HandleAuthLoginChange(class UOnlinePlayerAuthentication_X* Auth);
	void OnInit();
	void eventConstruct();
	class UOnlineGame_X* GetOnlineGame();
	void EventCabinedModeStatusKnown(class UOnlinePlayer_X* Player);
	void EventRemoved(class UOnlinePlayer_X* Player);
	void EventOnlineNameChanged(class UOnlinePlayer_X* Player);
	void EventShowKeyboardComplete(const class FString& NewText, bool bCanceled);
	void EventCanPlayOnlineChanged(class UOnlinePlayer_X* Player);
	void EventLoginStatusChanged(class UOnlinePlayer_X* Player);
	void EventLogoutComplete(class UOnlinePlayer_X* Player);
	void EventLoginComplete(class UOnlinePlayer_X* Player, class UError* Error);
};

// Class ProjectX.EpicFriendsPlugin_X
// 0x00F0 (0x0060 - 0x0150)
class UEpicFriendsPlugin_X : public UObject
{
public:
	class FString                                      ServerURL;                                     // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      FriendsServerURL;                              // 0x0070 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      AddFriendURL;                                  // 0x0080 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      RemoveFriendURL;                               // 0x0090 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      OutgoingFriendRequestsURL;                     // 0x00A0 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      IncomingFriendRequestsURL;                     // 0x00B0 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      BlockPlayerURL;                                // 0x00C0 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      BlockListURL;                                  // 0x00D0 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      AccountSummaryURL;                             // 0x00E0 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	struct FScriptDelegate                             __HTTPRequestCallback__Delegate;               // 0x00F0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __AddFriendCallback__Delegate;                 // 0x0110 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __GetOutgoingFriendsCallback__Delegate;        // 0x0130 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EpicFriendsPlugin_X"))
	void __EpicFriendsPlugin_X__GetBlockList_0x1(class UEOS_GetAccountsResponse* R, class UError* E, int32_t ResponseCode);
	void __EpicFriendsPlugin_X__GetIncomingFriendRequests_0x1(class UEOS_GetAccountsResponse* R, class UError* E, int32_t ResponseCode);
	void __EpicFriendsPlugin_X__GetOutgoingFriendRequests_0x1(class UEOS_GetAccountsResponse* R, class UError* E, int32_t ResponseCode);
	void __EpicFriendsPlugin_X__GetAccountSummary_0x1(class UEOS_AccountSummaryResponse* R, class UError* E, int32_t ResponseCode);
	class UError* ConvertError(class UEOS_ErrorResponse* ErrorResponse);
	bool GetAccountSummary();
	bool GetOutgoingFriendRequestsWithCustomCallback(const struct FScriptDelegate& Callback);
	bool GetOutgoingFriendRequests();
	bool GetIncomingFriendRequests();
	bool GetBlockList();
	bool Unblock(const struct FUniqueNetId& UserId);
	bool bLock(const struct FUniqueNetId& UserId);
	bool RejectFriendRequest(const struct FUniqueNetId& FriendId);
	bool AcceptFriendRequest(const struct FUniqueNetId& FriendId, const class FString& optionalInPin);
	bool RemoveFriend(const struct FUniqueNetId& FriendId);
	bool AddFriendWithCustomCallback(const struct FUniqueNetId& FriendId, const struct FScriptDelegate& Callback, const class FString& optionalPin);
	bool AddFriend(const struct FUniqueNetId& FriendId, const class FString& Pin);
	void eventConstruct();
	void GetOutgoingFriendsCallback(class UEOS_GetAccountsResponse* Response, class UError* Error);
	void AddFriendCallback(class UEOS_ManageFriendsListResponse* Response, class UError* Error, class FString& outFriendId);
	class FString GetParamValueFrom(const class FString& ParamName, const class TArray<struct FHTTPRequestCapturedParam>& CapturedParams);
	void HandleAccountSummaryResponse(class UEOS_AccountSummaryResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams);
	void HandleGetOutgoingInvitesResponse(class UEOS_GetAccountsResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams);
	void HandleGetIncomingInvitesResponse(class UEOS_GetAccountsResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams);
	void HandleGetBlockListResponse(class UEOS_GetAccountsResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams);
	void HandleUnblockPlayerResponse(class UEOS_ManageBlockListResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams);
	void HandleBlockPlayerResponse(class UEOS_ManageBlockListResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams);
	void HandleRejectFriendRequestResponse(class UEOS_ManageFriendsListResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams, class FString& outFriendId);
	void HandleAcceptFriendRequestResponse(class UEOS_ManageFriendsListResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams, class FString& outFriendId);
	void HandleRemoveFriendResponse(class UEOS_ManageFriendsListResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams, class FString& outFriendId);
	void HandleAddFriendResponse(class UEOS_ManageFriendsListResponse* Response, class UError* Error, const class TArray<struct FHTTPRequestCapturedParam>& optionalCapturedParams, class FString& outFriendId);
	void HTTPRequestCallback(class UObject* Response, class UError* Error);
};

// Class ProjectX.OnlinePlayerAuthentication_X
// 0x01A8 (0x00C0 - 0x0268)
class UOnlinePlayerAuthentication_X : public UOnline_X
{
public:
	class URPC_LoginAuthPlayer_X*                      LoginRPC;                                      // 0x00C0 (0x0008) [0x0000000000002000] (CPF_Transient)
	class URPC_LoginAuthPlayer_X*                      LoginSuccessRPC;                               // 0x00C8 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	struct FUniqueNetId                                LoggedInPlayerId;                              // 0x00D0 (0x0048) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PlayerUID;                                     // 0x0118 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      Platform;                                      // 0x0128 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bLoggedIn : 1;                                 // 0x0138 (0x0004) [0x0000004000000000] [0x00000001] (CPF_PrivateWrite)
	uint32_t                                           bPlatformTokenAuthenticationFailed : 1;        // 0x0138 (0x0004) [0x0000004000002000] [0x00000002] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bPlatformAuthTicketFailed_Switch : 1;          // 0x0138 (0x0004) [0x0000004000002000] [0x00000004] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bLastChanceAuthBan : 1;                        // 0x0138 (0x0004) [0x0000004000002000] [0x00000008] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x013C (0x0004) MISSED OFFSET
	class UError*                                      AuthLoginError;                                // 0x0140 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UBanMessage_X*                               BanMessage;                                    // 0x0148 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class FString                                      EncryptedAuthTicket;                           // 0x0150 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      EpicAuthTicket;                                // 0x0160 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            AuthRequestFailureMax;                         // 0x0170 (0x0004) [0x0000000000004000] (CPF_Config)  
	int32_t                                            AuthReloginTime;                               // 0x0174 (0x0004) [0x0000000000004000] (CPF_Config)  
	int32_t                                            AuthRequestRetryTime;                          // 0x0178 (0x0004) [0x0000000000000002] (CPF_Const)   
	int32_t                                            AuthRequestFailureCount;                       // 0x017C (0x0004) [0x0000000000002000] (CPF_Transient)
	class FString                                      AuthenticatedName;                             // 0x0180 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class UEpicLogin_X*                                EpicLogin;                                     // 0x0190 (0x0008) [0x0000008000000000] (CPF_ProtectedWrite)
	class UError*                                      PrimaryAccountNotSetError;                     // 0x0198 (0x0008) [0x0000000000000000]               
	class UErrorType*                                  LastLoggedAuthErrorType;                       // 0x01A0 (0x0008) [0x0000000000002000] (CPF_Transient)
	struct FScriptDelegate                             __EventLoginChanged__Delegate;                 // 0x01A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventBanned__Delegate;                       // 0x01C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLoginResult__Delegate;                  // 0x01E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlatformAuthTicketFailedChanged_Switch__Delegate;// 0x0208 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventConnectionStatusChanged__Delegate;      // 0x0228 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventOnMMRRefunded__Delegate;                // 0x0248 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayerAuthentication_X"))
	void RequestAuthTicket();
	void HandleAuthTicketRefused();
	void GoToRequestEpicAuthTicket();
	void RequestEpicAuthTicket();
	void HandleEpicAuthTicket(const class FString& AuthTicket, const class FString& EpicAccountId, class UError* Error);
	void __OnlinePlayerAuthentication_X__OnInit_0x1();
	class FString GetDebugName();
	void GotoAuthState(const class FName& AuthStateName);
	void HandleAuthTicket(bool bSuccess, const class FString& AuthTicket);
	bool IsLoggedOutState();
	bool IsLoginAttemptActive();
	class FName GetFeatureSet();
	class FString GetBuildRegion();
	void SetPlatformAuthTicketFailed_Switch(bool bNewValue);
	bool RequiresEpicAuthTicket();
	bool RequiresAuthTicket();
	void ReLogin(bool optionalBCleanUpConsecutiveAuthFailures);
	void ReconnectAndReLogin();
	void Logout();
	void SetAuthLoginError(class UError* E);
	void UpdateLoginState(bool optionalInstance);
	class UError* GetAuthLoginError();
	void UpdateAuthLoginError();
	void HandlePsyNetLoginChanged(class UOnlinePlayerAuthentication_X* Auth);
	void HandleLinkStatusChanged(bool B);
	void HandlePsyNetConnectionChanged(class UPsyNetConnection_X* C);
	void HandleEosTimeout();
	void HandleLoginStatusChanged(class UOnlinePlayer_X* Player);
	void OnLoginFail(class UError* Error);
	void OnLoginFailRPC(class URPC_LoginAuthPlayer_X* RPC);
	void OnLoginSuccessRPC(class URPC_LoginAuthPlayer_X* RPC);
	void SendLoginRPC();
	void PsyNetLogin(const struct FScriptDelegate& Callback);
	void HandleInternetConnectionChanged(bool bConnected);
	void HandleConnectionStatusChanged(EOnlineServerConnectionStatus Status);
	void OnRemoved();
	void OnInit();
	void EventOnMMRRefunded();
	void EventConnectionStatusChanged(bool bConnected);
	void EventPlatformAuthTicketFailedChanged_Switch(bool bFailure);
	void EventLoginResult(class UOnlinePlayerAuthentication_X* Auth);
	void EventBanned(class UOnlinePlayerAuthentication_X* Auth);
	void EventLoginChanged(class UOnlinePlayerAuthentication_X* Auth);
};

// Class ProjectX.EpicLogin_X
// 0x0160 (0x0060 - 0x01C0)
class UEpicLogin_X : public UObject
{
public:
	class FString                                      PinGrantCode;                                  // 0x0060 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      PinGrantURL;                                   // 0x0070 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	uint64_t                                           PinGrantExpiration;                            // 0x0080 (0x0008) [0x0000000040000000] (CPF_DataBinding)
	uint32_t                                           bLoggedIn : 1;                                 // 0x0088 (0x0004) [0x0000000040000000] [0x00000001] (CPF_DataBinding)
	uint32_t                                           bCorrectiveActionRequired : 1;                 // 0x0088 (0x0004) [0x0000000040000000] [0x00000002] (CPF_DataBinding)
	uint32_t                                           bSetAsPrimaryAccount : 1;                      // 0x0088 (0x0004) [0x0000000000000000] [0x00000004] 
	uint32_t                                           bPollDuringAccountLinking : 1;                 // 0x0088 (0x0004) [0x0000004040000000] [0x00000008] (CPF_DataBinding | CPF_PrivateWrite)
	uint32_t                                           bPinGrantRequestInProgress : 1;                // 0x0088 (0x0004) [0x0000000000000000] [0x00000010] 
	uint32_t                                           bLoginInProgress : 1;                          // 0x0088 (0x0004) [0x0000000000000000] [0x00000020] 
	uint32_t                                           bNintendoServiceAccountLinkingNeeded : 1;      // 0x0088 (0x0004) [0x0000000000000000] [0x00000040] 
	uint32_t                                           bRefusedNintendoAccountAuthorization : 1;      // 0x0088 (0x0004) [0x0000000000000000] [0x00000080] 
	uint32_t                                           bUserSpecifiedPrimaryAccount : 1;              // 0x0088 (0x0004) [0x0000000000000000] [0x00000100] 
	uint32_t                                           bInitialized : 1;                              // 0x0088 (0x0004) [0x0000000000000000] [0x00000200] 
	uint32_t                                           bIsExternalUIOpen : 1;                         // 0x0088 (0x0004) [0x0000000000000000] [0x00000400] 
	uint8_t                                          UnknownData00[0x4];                            // 0x008C (0x0004) MISSED OFFSET
	class FString                                      ParentalConsentURL;                            // 0x0090 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	EAgeGateState                                      CabinedFlowState;                              // 0x00A0 (0x0001) [0x0000000040000000] (CPF_DataBinding)
	EAgeGateState                                      OldCabinedFlowState_Switch;                    // 0x00A1 (0x0001) [0x0000000000000000]               
	uint8_t                                          UnknownData01[0x6];                            // 0x00A2 (0x0006) MISSED OFFSET
	class UError*                                      LoginError;                                    // 0x00A8 (0x0008) [0x0000000000000000]               
	uint64_t                                           LoginErrorTimestamp;                           // 0x00B0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UEpicConfig_X*                               EpicConfig;                                    // 0x00B8 (0x0008) [0x0000804000000000] (CPF_PrivateWrite)
	class TArray<struct FLinkedAccount>                linkedAccounts;                                // 0x00C0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      EpicAccountId;                                 // 0x00D0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLoginSucceeded__Delegate;               // 0x00E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLoginFailed__Delegate;                  // 0x0100 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventReceivedPinGrantCode__Delegate;         // 0x0120 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLoginError__Delegate;                   // 0x0140 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventReceivedEpicAuthTicket__Delegate;       // 0x0160 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventInitialized__Delegate;                  // 0x0180 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventCreatedEpicGamesAccount__Delegate;      // 0x01A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EpicLogin_X"))
	void __EpicLogin_X__HandleLoginChanged_0x2(const class FString& Ticket, const class FString& Id, class UError* Err);
	void __EpicLogin_X__HandleLoginFailed_0x1(const class FString& Ticket, const class FString& Id, class UError* Err);
	void __EpicLogin_X__UpdateTwoFactorAuthenticationStatus_0x2(const class FString& Ticket, const class FString& Id, class UError* Err);
	void __EpicLogin_X__NintendoAccountLogin_0x1(const class FString& AuthTicket, const class FString& __, class UError* Error);
	void __EpicLogin_X__RequestNintendoAccountAuthorization_0x2(class UError* instance);
	static bool __EpicLogin_X__IsAnyLocalPlayerCabinedOrGuest_0x1(class ULocalPlayer_X* GamePlayer);
	void OnExternalUIChange(bool bIsOpening);
	class FString BuildIdentityURL(const class FString& URLSuffix);
	bool HasMatchingAccount(const struct FUniqueNetId& PlayerID);
	static bool IsAnyLocalPlayerCabinedOrGuest();
	bool IsPrimaryPlayerXboxGuest();
	class UError* ConvertError(class UEOS_ErrorResponse* ErrorResponse);
	void HandleRequestCabinedMode(class UCabinedModeResponse* ResponseAsObject, class UError* Error, int32_t ResponseCode);
	bool RequestCabinedMode();
	void HandleRequestPinGrantTimeout();
	void HandleLoginTimeout();
	void ClearRequestPinGrantCallbacks();
	void ClearLoginCallbacks();
	void HandleReceivedPinGrantCode(EPinGrantResult Result, uint8_t InLocalPlayerNum, const class FString& Code, const class FString& URL, int32_t SecondsUntilExpiration);
	void HandleCompletedPinGrant();
	void RequestPinGrantCode();
	void RequestNintendoAccountAuthorization(const struct FScriptDelegate& Callback);
	bool Login(const class FString& PlatformAuthTicket);
	void NintendoAccountLogin();
	void UpdateTwoFactorAuthenticationStatus(const struct FScriptDelegate& Callback);
	void RetryAuth();
	void HandleConnectionStatusChanged(bool bConnected);
	void HandleKickedByEpic();
	void HandleAuthTicketExpired();
	void HandleUnderageUserDetected(uint8_t InLocalPlayerNum, const class FString& InParentalConsentURL);
	void HandleLoginResult(class UOnlinePlayerAuthentication_X* Auth);
	void HandleNintendoAccountAuthorization(const class FString& AuthTicket, const class FString& AccountId, class UError* Error);
	void HandleLoginFailed(uint8_t InLocalPlayerNum, EOnlineServerConnectionStatus Error);
	void UpdateAgeGateModalScreen();
	void HandleLoginChanged(uint8_t InLocalPlayerNum);
	void ClearLoginError();
	void SetLoginError(class UErrorType* Error);
	void TriggerAuthTicketDelegate(const struct FScriptDelegate& Callback);
	void ClearReceivedAuthTicketDelegate(const struct FScriptDelegate& Callback);
	bool RequestEpicAuthTicket(const struct FScriptDelegate& Callback);
	bool RequiresEpicAuthTicket();
	bool IsLoggedIn();
	void UnsubscribeFromInitialized(const struct FScriptDelegate& Callback);
	void NotifyWhenInitialized(const struct FScriptDelegate& Callback);
	void OnRemoved();
	void HandleEOSInitialized();
	void HandleEpicConfigSet();
	void HandlePlatformAuthTicketFailedChanged_Switch(bool bNewValue);
	void NotifyWhenLoggedIn(const struct FScriptDelegate& Callback);
	void NotifyOnLoginError(const struct FScriptDelegate& Callback);
	void eventConstruct();
	void EventCreatedEpicGamesAccount();
	void EventInitialized();
	void EventReceivedEpicAuthTicket(const class FString& AuthTicket, const class FString& AccountId, class UError* Error);
	void EventLoginError(class UEpicLogin_X* EpicLogin, class UErrorType* Error);
	void EventReceivedPinGrantCode();
	void EventLoginFailed();
	void EventLoginSucceeded();
};

// Class ProjectX.EpochTimers_X
// 0x0000 (0x0060 - 0x0060)
class UEpochTimers_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EpochTimers_X"))
	static bool IsActive(const struct FScriptDelegate& Callback);
	static void ClearAll(class UObject* Obj);
	static void Clear(const struct FScriptDelegate& Callback, const struct FScriptDelegate& optionalCallback2);
	static void SetWindow(const struct FScriptDelegate& StartCallback, uint64_t EpochStartTime, const struct FScriptDelegate& EndCallback, uint64_t EpochEndTime);
	static void SetTime(const struct FScriptDelegate& Callback, uint64_t EpochTime);
	static void Set(const struct FScriptDelegate& Callback, uint64_t DelaySeconds);
};

// Class ProjectX.EpochTimerTick_X
// 0x0018 (0x0060 - 0x0078)
class UEpochTimerTick_X : public UObject
{
public:
	struct FPointer                                    VfTable_FTickableObject;                       // 0x0060 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	class TArray<struct FEpochTimer>                   Timers;                                        // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EpochTimerTick_X"))
};

// Class ProjectX.Errors_X
// 0x02E8 (0x0080 - 0x0368)
class UErrors_X : public UErrorList
{
public:
	class UErrorType*                                  UnknownError;                                  // 0x0080 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UPsyNetErrorType_X*                          RequestError;                                  // 0x0088 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  HTTPError;                                     // 0x0090 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  SessionNotActive;                              // 0x0098 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_NotConnected;                             // 0x00A0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_Connected;                                // 0x00A8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_ConnectionDropped;                        // 0x00B0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_NoNetworkConnection;                      // 0x00B8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_ServiceUnavailable;                       // 0x00C0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_UpdateRequired;                           // 0x00C8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_ServersTooBusy;                           // 0x00D0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_DuplicateLoginDetected;                   // 0x00D8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_InvalidUser;                              // 0x00E0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_InvalidResponse;                          // 0x00E8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OSCS_EpicAccountLinkingFailed;                 // 0x00F0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ConnectionStatusErrors[12];                    // 0x00F8 (0x0060) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  VersionMismatch;                               // 0x0158 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  NoServers;                                     // 0x0160 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FileDoesNotExist;                              // 0x0168 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FileLoadFail;                                  // 0x0170 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FileLoadCorrupt;                               // 0x0178 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FileMountCorrupt;                              // 0x0180 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FileSaveFail;                                  // 0x0188 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FileSaveNoSpace;                               // 0x0190 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FileSaveCorrupt;                               // 0x0198 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  UserAuthBanned;                                // 0x01A0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  UserSocialBanned;                              // 0x01A8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  NotLoggedInToPsynet;                           // 0x01B0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FriendsList;                                   // 0x01B8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InviteLimitReached;                            // 0x01C0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OutOfRetries;                                  // 0x01C8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  AuthenticationFailed;                          // 0x01D0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  NoExportCountry;                               // 0x01D8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  UnauthorizedAccess;                            // 0x01E0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ServiceNotFound;                               // 0x01E8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FeatureDisabled;                               // 0x01F0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  OtherPlayerFeatureDisabled;                    // 0x01F8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  MatchmakingDisabled;                           // 0x0200 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  NoValidPlaylistsSelected;                      // 0x0208 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PlaylistNotAvailable;                          // 0x0210 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PlayerNameNotSet;                              // 0x0218 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  NotAuthorized;                                 // 0x0220 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  GameServerPending;                             // 0x0228 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  CacheError;                                    // 0x0230 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  WordFilterEvil;                                // 0x0238 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  WordFilterPlatformError;                       // 0x0240 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  WordFilterPlatformChatError;                   // 0x0248 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InvalidSettings;                               // 0x0250 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  Maintenance;                                   // 0x0258 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PlatformAuthError;                             // 0x0260 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  MicrotransactionAuthExpired;                   // 0x0268 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  CannotFriendSelf;                              // 0x0270 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  CannotBlockSelf;                               // 0x0278 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InvalidPlayer;                                 // 0x0280 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FriendRequestNotFound;                         // 0x0288 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FriendRequestFailed;                           // 0x0290 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  AlreadyFriends;                                // 0x0298 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FriendLimitReached;                            // 0x02A0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  LocalFriendLimitReached;                       // 0x02A8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  RemoteFriendLimitReached;                      // 0x02B0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  LocalHostConnectionError;                      // 0x02B8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  UGCRestricted;                                 // 0x02C0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  MicrotransactionServiceMaintenance;            // 0x02C8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  GenericStorageOutOfSync;                       // 0x02D0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  GenericStorageSync_RequestNotFound;            // 0x02D8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  SignatureMismatch;                             // 0x02E0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  JsonDeserialization;                           // 0x02E8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InvalidPlatform;                               // 0x02F0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InvalidPlatformForCodeRedemption;              // 0x02F8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InvalidParameters;                             // 0x0300 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UPsyNetErrorType_X*                          NotMatchmaking;                                // 0x0308 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  AccessDenied;                                  // 0x0310 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  CallLimitReached;                              // 0x0318 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UPsyNetErrorType_X*                          PerConDisconnected;                            // 0x0320 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  AccountNotFound;                               // 0x0328 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ServerNotFound;                                // 0x0330 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UPsyNetErrorType_X*                          ExpiredDsConnectToken;                         // 0x0338 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  MatchmakingNoInternet;                         // 0x0340 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PartyRankDisparity;                            // 0x0348 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  FriendAddsThrottledGeneric;                    // 0x0350 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PlayerLevelNotReached;                         // 0x0358 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  RankedCriteriaUnmet;                           // 0x0360 (0x0008) [0x0000000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Errors_X"))
	static bool DisplayPlatformError(class UErrorType* InErrorType);
};

// Class ProjectX.EulaTextResponse
// 0x0094 (0x0060 - 0x00F4)
class UEulaTextResponse : public UObject
{
public:
	class FString                                      Key;                                           // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Title;                                         // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Body;                                          // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Locale;                                        // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            Version;                                       // 0x00A0 (0x0004) [0x0000000000000000]               
	int32_t                                            Status;                                        // 0x00A4 (0x0004) [0x0000000000000000]               
	int32_t                                            Revision;                                      // 0x00A8 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x00AC (0x0004) MISSED OFFSET
	class FString                                      CreatedTimestamp;                              // 0x00B0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      LastModifiedTimestamp;                         // 0x00C0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Custom;                                        // 0x00D0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      URL;                                           // 0x00E0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           WasDeclined : 1;                               // 0x00F0 (0x0004) [0x0000000000000000] [0x00000001] 
	uint32_t                                           HasResponse : 1;                               // 0x00F0 (0x0004) [0x0000000000000000] [0x100000002] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EulaTextResponse"))
};

// Class ProjectX.EventRecorder_X
// 0x0060 (0x0070 - 0x00D0)
class UEventRecorder_X : public UComponent
{
public:
	struct FPointer                                    VfTable_FTickableObject;                       // 0x0070 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	class UEventRecorderConfig_X*                      Config;                                        // 0x0078 (0x0008) [0x0000800000000000]               
	int32_t                                            MaxQueuedEvents;                               // 0x0080 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            MaxQueuedMinutes;                              // 0x0084 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bPaused : 1;                                   // 0x0088 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x008C (0x0004) MISSED OFFSET
	class TArray<struct FMetricsEvent>                 QueuedEvents;                                  // 0x0090 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	struct FGuid                                       AppSessionID;                                  // 0x00A0 (0x0010) [0x0000004000002002] (CPF_Const | CPF_Transient | CPF_PrivateWrite)
	struct FGuid                                       LevelSessionID;                                // 0x00B0 (0x0010) [0x0000004000002002] (CPF_Const | CPF_Transient | CPF_PrivateWrite)
	float                                              NextSendTime;                                  // 0x00C0 (0x0004) [0x0000000000002002] (CPF_Const | CPF_Transient)
	float                                              FloodPreventionTimeSeconds;                    // 0x00C4 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              LastFullSendTime;                              // 0x00C8 (0x0004) [0x0000000000002002] (CPF_Const | CPF_Transient)
	int32_t                                            AppEventCount;                                 // 0x00CC (0x0004) [0x0000000000002002] (CPF_Const | CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EventRecorder_X"))
	void eventMetricsNotSent(int32_t Count);
	void eventMetricsFlood(const class FString& LastEventName);
	void SetLevelSessionID(const struct FGuid& Id);
	bool Send();
	void RecordEvent(const class FString& Category, const class FName& Event, const struct FUniqueNetId& optionalPlayerID, int32_t optionalVersion, class FString& outData);
	static void RecordFunction(const class FString& Category, int32_t Version);
};

// Class ProjectX.MetricsSystem_X
// 0x0000 (0x00D0 - 0x00D0)
class UMetricsSystem_X : public UEventRecorder_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MetricsSystem_X"))
	void eventConstruct();
	static void HandleUnpause(class UNetMode_Networked* NetMode, class UMetricsSystem_X* Metrics, class UPauseMetricsState_X* State);
	static void HandlePause(class UNetMode_Networked* NetMode, class UMetricsSystem_X* Metrics, class UPauseMetricsState_X* State);
};

// Class ProjectX.EventRecorderGroup_X
// 0x0010 (0x0070 - 0x0080)
class UEventRecorderGroup_X : public UComponent
{
public:
	class FString                                      Category;                                      // 0x0070 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EventRecorderGroup_X"))
	class FString VectorToString(const struct FVector& V);
	static void RecordFunction(int32_t optionalVersion);
	class UEventRecorder_X* GetEventRecorder();
};

// Class ProjectX.MetricsGroup_X
// 0x0000 (0x0080 - 0x0080)
class UMetricsGroup_X : public UEventRecorderGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MetricsGroup_X"))
	class UEventRecorder_X* GetEventRecorder();
};

// Class ProjectX.NetMetrics_X
// 0x0018 (0x0080 - 0x0098)
class UNetMetrics_X : public UMetricsGroup_X
{
public:
	class UEventRecorderConfig_X*                      Config;                                        // 0x0080 (0x0008) [0x0000800000000000]               
	class TArray<class FString>                        UnstableConnectionsQueue;                      // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMetrics_X"))
	static EConnectionType_X GetConnectionType();
	void UnstableConnections(class TArray<class FString>& outAddresses);
	void RecordUnstableConnections();
	void AddUnstableConnection(class FString& outAddress);
	static void eventStaticUnstableConnection(class FString& outAddress);
	void ReliablePacketsBlocked();
	void UseInputBuffer(const struct FUniqueNetId& PlayerID, const class FName& Type);
	void LaunchURL(const class FString& URL);
	void ServerReported(const struct FUniqueNetId& PlayerID);
	void RpcSignatureMismatch(int32_t ServiceID);
	void ConnectionChangedIP(const struct FUniqueNetId& PlayerID);
	void PlayerNetworkError(const struct FUniqueNetId& PlayerID, const class FString& Reason);
	void PlayerTimeout(const struct FUniqueNetId& PlayerID);
	void NetStats(int32_t PlaylistId, const class FString& MatchGUID, int32_t ConnectionType, int32_t PeriodMS, int32_t PingMin, int32_t PingMax, int32_t PingAvg, int32_t PingMed, int32_t OutPackets, int32_t InPackets, int32_t OutLost, int32_t InLost, int32_t OutOfOrder, int32_t OutBytes, int32_t InBytes, int32_t PsyPingMin, int32_t PsyPingMax, int32_t PsyPingAvg, int32_t PsyPingMed, int32_t PsyReceived, int32_t PsyLost, const class FString& RegionID, const class FString& ServerId);
};

// Class ProjectX.ExplosionCollisionShapes_X
// 0x0014 (0x0070 - 0x0084)
class UExplosionCollisionShapes_X : public UComponent
{
public:
	struct FVector                                     Location;                                      // 0x0070 (0x000C) [0x0000000000000000]               
	float                                              GrowthAmount;                                  // 0x007C (0x0004) [0x0000000000000000]               
	float                                              NormalizedLifetime;                            // 0x0080 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ExplosionCollisionShapes_X"))
	void Destroy();
	void Init();
};

// Class ProjectX.BoxCollisionShape_X
// 0x001C (0x0084 - 0x00A0)
class UBoxCollisionShape_X : public UExplosionCollisionShapes_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	struct FVector                                     StartSize;                                     // 0x0088 (0x000C) [0x0000000000000001] (CPF_Edit)    
	struct FVector                                     EndSize;                                       // 0x0094 (0x000C) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BoxCollisionShape_X"))
	struct FVector GetCurrentSize();
	struct FBox GetCurrentBox();
};

// Class ProjectX.GoalCollisionShape_X
// 0x0004 (0x0084 - 0x0088)
class UGoalCollisionShape_X : public UExplosionCollisionShapes_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GoalCollisionShape_X"))
};

// Class ProjectX.SphereCollisionShape_X
// 0x000C (0x0084 - 0x0090)
class USphereCollisionShape_X : public UExplosionCollisionShapes_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	float                                              StartRadius;                                   // 0x0088 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              EndRadius;                                     // 0x008C (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SphereCollisionShape_X"))
	float GetCurrentRadius();
};

// Class ProjectX.FakeData_X
// 0x0320 (0x0060 - 0x0380)
class UFakeData_X : public UObject
{
public:
	int32_t                                            RandomSeed;                                    // 0x0060 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	struct FFakeData1                                  Data1;                                         // 0x0068 (0x0038) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FFakeData2                                  Data2;                                         // 0x00A0 (0x0090) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FFakeData3                                  Data3;                                         // 0x0130 (0x0130) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FFakeData4                                  Data4;                                         // 0x0260 (0x0120) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.FakeData_X"))
	static int32_t RandomizeValues(class UObject* Target, int32_t optionalInRandomSeed);
	static class UFakeData_X* RandomizeFakeData(class UFakeData_X* FakeData, int32_t optionalInRandomSeed);
	static class UFakeData_X* GenerateFakeData(int32_t optionalInRandomSeed);
};

// Class ProjectX.FuncTestCommandPair_X
// 0x0018 (0x0060 - 0x0078)
class UFuncTestCommandPair_X : public UObject
{
public:
	class FName                                        Device;                                        // 0x0060 (0x0008) [0x0000000000000000]               
	class FString                                      Command;                                       // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.FuncTestCommandPair_X"))
};

// Class ProjectX.FuncTestDesc_X
// 0x0030 (0x0060 - 0x0090)
class UFuncTestDesc_X : public UObject
{
public:
	class FString                                      TestName;                                      // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class FName>                          Tags;                                          // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class UFuncTestGroup_X*>              Groups;                                        // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.FuncTestDesc_X"))
};

// Class ProjectX.FuncTestGroup_X
// 0x0010 (0x0060 - 0x0070)
class UFuncTestGroup_X : public UObject
{
public:
	class TArray<class UFuncTestCommandPair_X*>        Commands;                                      // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.FuncTestGroup_X"))
};

// Class ProjectX.FXActorEvent_X
// 0x0000 (0x0060 - 0x0060)
class UFXActorEvent_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.FXActorEvent_X"))
};

// Class ProjectX.FXAttachmentTraitBase_X
// 0x0000 (0x0060 - 0x0060)
class UFXAttachmentTraitBase_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.FXAttachmentTraitBase_X"))
	class UActorComponent* GetComponent();
	void eventInit();
};

// Class ProjectX.GameEngine_X
// 0x0000 (0x0B70 - 0x0B70)
class UGameEngine_X : public UGameEngine
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GameEngine_X"))
	void __GameEngine_X__Construct_0x1(const class FString& InURL);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void eventOnlineSubsystemInitialized();
	void eventConstruct();
};

// Class ProjectX.GameInfo_X
// 0x0068 (0x0498 - 0x0500)
class AGameInfo_X : public AGameInfo
{
public:
	class AGameReplicationInfo*                        GameReplicationInfoArchetype;                  // 0x0498 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class APlayerController*                           PlayerControllerArchetype;                     // 0x04A0 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class APawn*                                       PawnArchetype;                                 // 0x04A8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class TArray<struct FPauserData>                   PCPausers;                                     // 0x04B0 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventSpawned__Delegate;                      // 0x04C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventInit__Delegate;                         // 0x04E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GameInfo_X"))
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void eventClientMapLoadFail(const struct FUniqueNetId& PlayerID, const class FString& MapName);
	void RemovePauser(class APlayerController* PC, bool optionalBForceRemove);
	void AddPauser(class APlayerController* PC);
	void SetPaused(class APlayerController* PC, bool bPause);
	void TogglePause(class APlayerController* PC);
	bool IsPaused(class APlayerController* PC);
	class UIOnlineGameHost_X* GetOnlineGameHost();
	static class UOnlineGameDedicatedServer_X* GetOnlineGameDedicatedServer();
	static class UOnlineGame_Base_X* GetOnlineGame();
	void EndOnlineGame();
	void Logout(class AController* Exiting);
	void GenericPlayerInitialization(class AController* C);
	static void DisconnectExistingPlayer(struct FUniqueNetId& outPlayerID);
	static class APlayerController* GetController(struct FUniqueNetId& outPlayerID);
	class APlayerController* eventLogin(const class FString& Portal, const class FString& Options, const struct FUniqueNetId& UniqueId, class FString& outErrorMessage);
	void eventPreLoginSplitscreen(const struct FUniqueNetId& PrimaryPlayerUniqueId, const class FString& Options, const class FString& Address, const struct FUniqueNetId& UniqueId, bool bSupportsAuth, class FString& outErrorMessage);
	void eventPreLogin(const class FString& Options, const class FString& Address, const struct FUniqueNetId& UniqueId, bool bSupportsAuth, class FString& outErrorMessage);
	void UpdateGameSettingsCounts();
	void PostBeginPlay();
	bool ProcessServerLogin();
	void RegisterServer();
	class APawn* SpawnDefaultPawnFor(class AController* NewPlayer, class ANavigationPoint* StartSpot);
	void eventPreBeginPlay();
	class APlayerController* SpawnPlayerController(const struct FVector& SpawnLocation, const struct FRotator& SpawnRotation);
	class FString SanitizePlayerNameWordFilter(const class FString& PlayerName, const struct FScriptDelegate& Callback);
	static class UClass* eventSetGameType(const class FString& MapName, const class FString& Options, const class FString& Portal);
	static class FString eventGetDefaultGameClassPath(const class FString& MapName, const class FString& Options, const class FString& Portal);
	void PDI(class UClass* ActorClass, bool optionalBOnlybDebug);
	void eventInitGame(const class FString& Options, class FString& outErrorMessage);
	void EventInit(class AGameInfo_X* G, const class FString& Options);
	void EventSpawned(class AGameInfo_X* G);
};

// Class ProjectX.GameSetting_X
// 0x0004 (0x0060 - 0x0064)
class UGameSetting_X : public UObject
{
public:
	uint32_t                                           bHidden : 1;                                   // 0x0060 (0x0004) [0x0000000000000001] [0x100000001] (CPF_Edit)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GameSetting_X"))
	bool __GameSetting_X__IsSettingHidden_0x1(const struct FGameSettingHidingOverride& SO);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	bool IsSettingHidden();
	void SetHidden(bool bNewHidden);
	bool IsSetting(const class FName& SettingName);
	void AddGameSettingToList(class UOnlineGameSettings_X* OnlineGameSettings, class TArray<class UGameSetting_X*>& outGameSettingsArray);
};

// Class ProjectX.GameSettingCategory_X
// 0x0050 (0x0060 - 0x00B0)
class UGameSettingCategory_X : public UObject
{
public:
	class TArray<class FName>                          SelectedNames;                                 // 0x0060 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bHidden : 1;                                   // 0x0070 (0x0004) [0x0000000000000003] [0x00000001] (CPF_Edit | CPF_Const)
	uint32_t                                           bUseableWhileHidden : 1;                       // 0x0070 (0x0004) [0x0000000000000003] [0x00000002] (CPF_Edit | CPF_Const)
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class TArray<class FName>                          GamemodeVisibleOverrideList;                   // 0x0078 (0x0010) [0x0000000000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	class TArray<class FName>                          GamemodeHiddenOverrideList;                    // 0x0088 (0x0010) [0x0000000000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	class TArray<class UGameSetting_X*>                GameSettings;                                  // 0x0098 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            SortPriority;                                  // 0x00A8 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)
	struct FColor                                      ColorOverride;                                 // 0x00AC (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GameSettingCategory_X"))
	bool __GameSettingCategory_X__GetGameSettingIndex_0x1(class UGameSetting_X* GS);
	bool IsHiddenWithGamemode(const class FName& GamemodeName);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	int32_t GetGameSettingIndex(const class FName& SettingName, bool optionalBIgnoreHidden);
	bool eventHasSetting(const class FName& SettingName);
	void GetSelectedGameSettings(class TArray<class UGameSetting_X*>& outSelectedGameSettings);
	class UGameSetting_X* GetFirstSelectedGameSetting();
	void ClearSelected();
	void AddSelectedSetting(const class FName& NewSelectedName);
	void SetGameSettings(const class TArray<class UGameSetting_X*>& NewGameSettings);
};

// Class ProjectX.GameViewportClient_X
// 0x00A8 (0x02A8 - 0x0350)
class UGameViewportClient_X : public UGameViewportClient
{
public:
	uint32_t                                           bHandCursor : 1;                               // 0x02A8 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	uint32_t                                           bMuteSoundOnFocusLost : 1;                     // 0x02A8 (0x0004) [0x0000000000002000] [0x00000002] (CPF_Transient)
	uint32_t                                           bIsFinishedLoadingSaveSettings : 1;            // 0x02A8 (0x0004) [0x0000000000002000] [0x00000004] (CPF_Transient)
	int32_t                                            MaxSplitScreenPlayers;                         // 0x02AC (0x0004) [0x0000000000004002] (CPF_Const | CPF_Config)
	struct FScriptDelegate                             __EventLocalPlayerJoin__Delegate;              // 0x02B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLocalPlayerLeave__Delegate;             // 0x02D0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventNotifyConnectionError__Delegate;        // 0x02F0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPrimaryPlayerChange__Delegate;          // 0x0310 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventFocusChanged__Delegate;                 // 0x0330 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GameViewportClient_X"))
	bool HasFocus();
	void OnPrimaryPlayerSwitch(class ULocalPlayer* OldPrimaryPlayer, class ULocalPlayer* NewPrimaryPlayer);
	bool ForceRemovePlayer(class ULocalPlayer* ExPlayer);
	bool eventRemovePlayer(class ULocalPlayer* ExPlayer);
	bool RemovePlayerByID(int32_t ControllerId);
	void eventSetHardwareMouseCursorVisibility(bool bIsVisible);
	void NotifyConnectionError(EProgressMessageType MessageType, const class FString& optionalMessage, const class FString& optionalTitle);
	void eventSetProgressMessage(EProgressMessageType MessageType, const class FString& Message, const class FString& optionalTitle, bool optionalBIgnoreFutureNetworkMessages);
	class ULocalPlayer* eventCreatePlayer(int32_t ControllerId, bool bSpawnActor, class FString& outOutError);
	void NotifyPlayerRemoved(int32_t PlayerIndex, class ULocalPlayer* RemovedPlayer);
	void NotifyPlayerAdded(int32_t PlayerIndex, class ULocalPlayer* AddedPlayer);
	bool ShouldMuteAudioWhenUnfocused();
	bool PlatformSupportsMuteOnFocusLostOption();
	bool IsGameRecordingEnabled();
	float GetDefaultSafeZone();
	void FlashWindow();
	void SaveCurrentWindowState();
	void SaveWindowState(int32_t ResX, int32_t ResY, bool bFullScreen, bool bBorderless, bool bVsync);
	bool GetAvailableRefreshRates(class TArray<int32_t>& outRefreshRates);
	bool GetAvailableResolutions(class TArray<struct FIntPoint>& outResolutions);
	bool GetAvailableResolutionsStr(class TArray<class FString>& outResolutions);
	bool IsBorderlessViewport();
	struct FIntPoint GetViewportSizePoint();
	class FString GetViewportSizeStr();
	static class UGameViewportClient_X* GetInstance();
	void EventFocusChanged(bool bInHasFocus);
	void EventPrimaryPlayerChange(class ULocalPlayer* OldPrimaryPlayer, class ULocalPlayer* NewPrimaryPlayer);
	void EventNotifyConnectionError(EProgressMessageType MessageType, const class FString& Title, const class FString& Message);
	void EventLocalPlayerLeave(class ULocalPlayer* OldPlayer);
	void EventLocalPlayerJoin(class ULocalPlayer* NewPlayer);
};

// Class ProjectX.GeForceNow_X
// 0x0000 (0x0060 - 0x0060)
class UGeForceNow_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GeForceNow_X"))
	static bool IsStreaming();
};

// Class ProjectX.GFxDataRow_X
// 0x0034 (0x0060 - 0x0094)
class UGFxDataRow_X : public UObject
{
public:
	class FName                                        TableName;                                     // 0x0060 (0x0008) [0x0000000000000003] (CPF_Edit | CPF_Const)
	class FName                                        PrimaryKeyName;                                // 0x0068 (0x0008) [0x0000000000000003] (CPF_Edit | CPF_Const)
	class UClass*                                      ProxyClass;                                    // 0x0070 (0x0008) [0x0000000000000003] (CPF_Edit | CPF_Const)
	uint32_t                                           bLevelTransitionPersistent : 1;                // 0x0078 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint8_t                                          UnknownData00[0x4];                            // 0x007C (0x0004) MISSED OFFSET
	class UObject*                                     ProxyObject;                                   // 0x0080 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class UGFxShell_X*                                 Shell;                                         // 0x0088 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	int32_t                                            RowIndex;                                      // 0x0090 (0x0004) [0x0000000000002002] (CPF_Const | CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxDataRow_X"))
	static bool eventShouldCreate();
	class UGFxObject* FlashEventObject();
	class FString FlashEventString();
	float FlashEventFloat();
	int32_t FlashEventInt();
	void FlashEventVoid();
	void SetProxy(class UObject* InProxyObject);
	void eventOnRemoved();
	void eventOnShellSet();
};

// Class ProjectX.GFxDataSingleton_X
// 0x0004 (0x0094 - 0x0098)
class UGFxDataSingleton_X : public UGFxDataRow_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0094 (0x0004) MISSED OFFSET

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxDataSingleton_X"))
};

// Class ProjectX.GFxShell_X
// 0x00C0 (0x0098 - 0x0158)
class UGFxShell_X : public UGFxDataSingleton_X
{
public:
	class UGFxMoviePlayer_X*                           MoviePlayerArchetype;                          // 0x0098 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class ULocalPlayer_X*                              Player;                                        // 0x00A0 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	uint32_t                                           bGamePaused : 1;                               // 0x00A8 (0x0004) [0x0000000040000000] [0x00000001] (CPF_DataBinding)
	uint32_t                                           bWasFullscreen : 1;                            // 0x00A8 (0x0004) [0x0000000000002002] [0x00000002] (CPF_Const | CPF_Transient)
	uint32_t                                           bQueuedInputTypeChange : 1;                    // 0x00A8 (0x0004) [0x0000004000002000] [0x00000004] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bAxisInputTypeSwitchBlocked : 1;               // 0x00A8 (0x0004) [0x0000004000002000] [0x00000008] (CPF_Transient | CPF_PrivateWrite)
	float                                              LeftX;                                         // 0x00AC (0x0004) [0x0000000040000000] (CPF_DataBinding)
	float                                              LeftY;                                         // 0x00B0 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	float                                              RightX;                                        // 0x00B4 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	float                                              RightY;                                        // 0x00B8 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	uint8_t                                          UnknownData00[0x4];                            // 0x00BC (0x0004) MISSED OFFSET
	class TArray<class UGFxMoviePlayer_X*>             Movies;                                        // 0x00C0 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class UGFxDataStore_X*                             DataStore;                                     // 0x00D0 (0x0008) [0x000000000408000A] (CPF_Const | CPF_ExportObject | CPF_Component | CPF_EditInline)
	EInputPlatformType                                 InputType;                                     // 0x00D8 (0x0001) [0x0000000000002002] (CPF_Const | CPF_Transient)
	EOnlinePlatform                                    OnlinePlatformType;                            // 0x00D9 (0x0001) [0x0000000040000000] (CPF_DataBinding)
	uint8_t                                          UnknownData01[0x6];                            // 0x00DA (0x0006) MISSED OFFSET
	class UOnlineSubsystem*                            OnlineSub;                                     // 0x00E0 (0x0008) [0x0000800000000001] (CPF_Edit)    
	int32_t                                            LastSetInputType;                              // 0x00E8 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	float                                              InputTypeChangeCooldown;                       // 0x00EC (0x0004) [0x0000000000000000]               
	float                                              CurrentInputTypeCooldown;                      // 0x00F0 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData02[0x4];                            // 0x00F4 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventInputCaptureChanged__Delegate;          // 0x00F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventInputTypeChanged__Delegate;             // 0x0118 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventReceivedInput__Delegate;                // 0x0138 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxShell_X"))
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void SetMouseKeyPressed(const class FName& Key, bool bPressed);
	void HandleOnlineSubSet();
	void SetAllowAnyPlayerInput(bool bAllow);
	void HandlePauseChanged();
	void OnShowKeyboardCanceled();
	void OnShowKeyboardComplete(const class FString& NewText);
	void HandleShowKeyboardComplete(const class FString& NewText, bool bCanceled);
	class FString PasteFromClipboard();
	void CopyToClipboard(const class FString& ClipboardText);
	void HideKeyboard();
	bool ShowKeyboard(const class FString& TitleText, const class FString& DescriptionText, bool bIsPassword, const class FString& DefaultText, int32_t MaxLength);
	void SetGamePaused(bool bPaused);
	void ExitToMainMenu();
	void ExitGame();
	void SetAxisInputTypeSwitchBlocked(bool bBlocked);
	void HandleMovieInputCaptureChanged(class UGFxMoviePlayer_X* MoviePlayer);
	void TriggerDataCallbacks();
	void eventTick(float DeltaTime);
	void eventOnMovieClosed(class UGFxMoviePlayer_X* Movie);
	void eventOnMovieStarted(class UGFxMoviePlayer_X* Movie);
	void StopMovie(class UGFxMoviePlayer_X* Movie);
	void StartMovie(class UGFxMoviePlayer_X* Movie);
	void eventStop();
	void eventOnStart();
	void eventStart(class ULocalPlayer_X* InPlayer);
	void EventReceivedInput(class UGFxShell_X* InShell);
	void EventInputTypeChanged(class UGFxShell_X* InShell);
	void EventInputCaptureChanged(class UGFxShell_X* InShell);
};

// Class ProjectX.GFxDataStore_X
// 0x0074 (0x0070 - 0x00E4)
class UGFxDataStore_X : public UComponent
{
public:
	class TArray<struct FGFxDataStoreTable>            Tables;                                        // 0x0070 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FGFxDirtyTable>                DirtyTables;                                   // 0x0080 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	struct FMap_Mirror                                 ObjectNameToTable;                             // 0x0090 (0x0050) [0x0000000000003002] (CPF_Const | CPF_Native | CPF_Transient)
	uint32_t                                           bDebugGetValue : 1;                            // 0x00E0 (0x0004) [0x0000000000000001] [0x100000001] (CPF_Edit)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxDataStore_X"))
	void ExportFakeData(const class FName& optionalInTableName);
	void PrintData(const class FName& optionalInTableName);
	int32_t GetObjectRowW(class UGFxDataRow_X* O);
	void AllObjectsOfType(class UClass* BaseClass, class UGFxDataRow_X*& outOutObject);
	void AllObjects(class UClass* ObjClass, class UGFxDataRow_X*& outOutObject, int32_t& outRow);
	class UGFxDataRow_X* GetObjectByPrimaryKeyW(class UClass* ObjClass, const class FString& Value);
	class UGFxDataRow_X* GetObjectW(class UClass* ObjClass, int32_t optionalRow);
	void RemoveObject(class UGFxDataRow_X* O);
	void BindObject(class UGFxDataRow_X* Object, int32_t optionalRow);
	class UGFxDataRow_X* CreateObject(class UClass* ObjClass, int32_t optionalRow, int32_t& outPlacedRow);
	void RemoveAllObjects(class UClass* ObjClass);
	void SetObjectCount(class UClass* ObjClass, int32_t Count);
	void SortTable(class UClass* ObjClass);
	int32_t GetObjectCountW(class UClass* ObjClass);
	void EmptyTables();
	void EmptyTable(const class FName& Table);
	void RemoveRow(const class FName& Table, int32_t Row);
	void SetRowCount(const class FName& Table, int32_t Count);
	int32_t GetRowCount(const class FName& Table);
	struct FASValue GetValue(const class FName& Table, int32_t Row, const class FName& Column);
	int32_t GetObjectIndexW(class UGFxDataRow_X* TargetObject);
	void SetASValue(const class FName& Table, int32_t Row, const class FName& Column, struct FASValue& outValue);
	void SetTextureValue(const class FName& Table, int32_t Row, const class FName& Column, class UTexture* Value);
	void SetStringValue(const class FName& Table, int32_t Row, const class FName& Column, const class FString& Value);
	void SetSQWordValue(const class FName& Table, int32_t Row, const class FName& Column, int64_t Value);
	void SetQWordValue(const class FName& Table, int32_t Row, const class FName& Column, uint64_t Value);
	void SetFloatValue(const class FName& Table, int32_t Row, const class FName& Column, float Value);
	void SetIntValue(const class FName& Table, int32_t Row, const class FName& Column, int32_t Value);
	void SetBoolValue(const class FName& Table, int32_t Row, const class FName& Column, bool Value);
	void SetDirty(const class FName& InTableName, int32_t optionalRowNum, const class FName& optionalValue);
};

// Class ProjectX.GFxEngine_X
// 0x0090 (0x0128 - 0x01B8)
class UGFxEngine_X : public UGFxEngine
{
public:
	class UGFxShell_X*                                 ShellArchetype;                                // 0x0128 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class TArray<class UGFxShell_X*>                   Shells;                                        // 0x0130 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FDirtyObject>                  DirtyObjects;                                  // 0x0140 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bAnyShellHasInput : 1;                         // 0x0150 (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	EInputPlatformType                                 AvailableGamepadType;                          // 0x0154 (0x0001) [0x0000000000002002] (CPF_Const | CPF_Transient)
	uint8_t                                          UnknownData00[0x3];                            // 0x0155 (0x0003) MISSED OFFSET
	struct FScriptDelegate                             __EventShellCreated__Delegate;                 // 0x0158 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventAvailableGamepadTypeChanged__Delegate;  // 0x0178 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventGameSessionEnded__Delegate;             // 0x0198 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxEngine_X"))
	void RequestGarbageCollection(EGFxCollectionMode optionalMode, bool optionalBImmediate);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void eventOnGameSessionEnded();
	static void GetFlashKey(const class FName& UnrealKey, int32_t& outKeyCode, int32_t& outMouseButton);
	void UpdateHardwareMouseCursorVisibility();
	void HandleShellInputTypeChanged(class UGFxShell_X* InShell);
	void HandleGFxEnabledChanged(class UGameViewportClient* GVC);
	void HandleShellInputCaptureChanged(class UGFxShell_X* InShell);
	void FlushDirtyObjects();
	void eventTick(float DeltaTime);
	class UGFxShell_X* FindShell(class ULocalPlayer_X* ForPlayer);
	void OnShellDestroyed(class UGFxShell_X* Shell);
	void DestroyShell(class ULocalPlayer* ForPlayer);
	class UGFxShell_X* eventCreateShell();
	class UGFxShell_X* GetShell(class ULocalPlayer_X* ForPlayer);
	void SetShellArchetype(class UGFxShell_X* InShellArchetype);
	static class UGFxEngine_X* GetInstance(class UClass* optionalType);
	void EventGameSessionEnded();
	void EventAvailableGamepadTypeChanged(class UGFxEngine_X* Engine);
	void EventShellCreated(class UGFxEngine_X* Engine, class UGFxShell_X* Shell);
};

// Class ProjectX.GFxMoviePlayer_X
// 0x0138 (0x0220 - 0x0358)
class UGFxMoviePlayer_X : public UGFxMoviePlayer
{
public:
	class UGFxShell_X*                                 Shell;                                         // 0x0220 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class UGFxDataStore_X*                             DataStore;                                     // 0x0228 (0x0008) [0x000000000408200A] (CPF_Const | CPF_ExportObject | CPF_Transient | CPF_Component | CPF_EditInline)
	class TArray<class UGFxDataCallback_X*>            DataCallbacks;                                 // 0x0230 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<class UGFxObjectReference_X*>         ActionScriptClasses;                           // 0x0240 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	struct FMap_Mirror                                 ActionScriptClassMap;                          // 0x0250 (0x0050) [0x0000000000003002] (CPF_Const | CPF_Native | CPF_Transient)
	class TArray<class FString>                        CursorScenes;                                  // 0x02A0 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<class FString>                        InputScenes;                                   // 0x02B0 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<class FString>                        CaptureScenes;                                 // 0x02C0 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FName                                        DebugTableCallback;                            // 0x02D0 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class FName                                        DebugColumnCallback;                           // 0x02D8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UGFxObjectReference_X*                       ShellHooksClass;                               // 0x02E0 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class TArray<class UGFxSoundPack_X*>               LoadedSoundPacks;                              // 0x02E8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventStarted__Delegate;                      // 0x02F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventClosed__Delegate;                       // 0x0318 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventInputCaptureChanged__Delegate;          // 0x0338 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxMoviePlayer_X"))
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void SetAllowAnyPlayerInput(bool bAllow);
	bool PopString(const class FString& Value, class TArray<class FString>& outItems);
	void SetGlobalRTCP(const class FName& Key, float Value);
	void eventStopAllSounds(class UGFxSoundPack_X* SoundPack);
	void StopSound(const class FName& EventName);
	void PlaySound(const class FName& EventName);
	void eventPlaySoundFromTheme(const class FName& EventName, const class FName& optionalSoundThemeName);
	class AActor* GetSoundSource();
	void UpdateCursorVisibility();
	void eventSetCaptureAllInput(bool bNewCaptureInput, const class FString& SceneName);
	void eventSetReceiveInput(bool bNewReceiveInput, const class FString& SceneName);
	void eventSetCursorVisible(bool bVisible, const class FString& SceneName);
	void InitShellHooks();
	void InitDataHooks();
	void eventOnClose();
	bool eventStart(bool optionalStartPaused);
	void EventInputCaptureChanged(class UGFxMoviePlayer_X* Player);
	void EventClosed(class UGFxMoviePlayer_X* Player);
	void EventStarted(class UGFxMoviePlayer_X* Player);
};

// Class ProjectX.GFxObjectReference_X
// 0x0030 (0x0060 - 0x0090)
class UGFxObjectReference_X : public UObject
{
public:
	int32_t                                            Value[12];                                     // 0x0060 (0x0030) [0x0000000000001002] (CPF_Const | CPF_Native)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxObjectReference_X"))
};

// Class ProjectX.GFxDataCallback_X
// 0x0015 (0x0090 - 0x00A5)
class UGFxDataCallback_X : public UGFxObjectReference_X
{
public:
	class FName                                        Table;                                         // 0x0090 (0x0008) [0x0000000000002000] (CPF_Transient)
	int32_t                                            Row;                                           // 0x0098 (0x0004) [0x0000000000002000] (CPF_Transient)
	class FName                                        Column;                                        // 0x009C (0x0008) [0x0000000000002000] (CPF_Transient)
	EDataCallbackType                                  Type;                                          // 0x00A4 (0x0001) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxDataCallback_X"))
};

// Class ProjectX.GFxSoundPack_X
// 0x0020 (0x0060 - 0x0080)
class UGFxSoundPack_X : public UObject
{
public:
	class FString                                      ExportClassName;                               // 0x0060 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<struct FSoundPackSoundRef>            Sounds;                                        // 0x0070 (0x0010) [0x0000004000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxSoundPack_X"))
	bool ToggleSound(int32_t Idx, class AActor* Target, bool bPlay);
	void StopAll(class AActor* Target);
	bool StopSound(const class FName& SoundName, class AActor* Target);
	bool PlaySound(const class FName& SoundName, class AActor* Target);
};

// Class ProjectX.Hashes_X
// 0x0000 (0x0060 - 0x0060)
class UHashes_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Hashes_X"))
	static int32_t HashInt(int32_t Value);
};

// Class ProjectX.IFuncTestManager_X
// 0x0000 (0x0060 - 0x0060)
class UIFuncTestManager_X : public UInterface
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.IFuncTestManager_X"))
};

// Class ProjectX.InterpComponent_X
// 0x00DB (0x009D - 0x0178)
class UInterpComponent_X : public UActorComponent
{
public:
	uint8_t                                          UnknownData00[0x3];                            // 0x009D (0x0003) MISSED OFFSET
	struct FMatrix                                     InterpStart;                                   // 0x00A0 (0x0040) [0x0000000000002002] (CPF_Const | CPF_Transient)
	struct FMatrix                                     InterpEnd;                                     // 0x00E0 (0x0040) [0x0000000000002002] (CPF_Const | CPF_Transient)
	struct FMatrix                                     InterpLocalToWorld;                            // 0x0120 (0x0040) [0x0000000000002002] (CPF_Const | CPF_Transient)
	float                                              InterpStartTime;                               // 0x0160 (0x0004) [0x0000000000002000] (CPF_Transient)
	float                                              InterpEndTime;                                 // 0x0164 (0x0004) [0x0000000000002000] (CPF_Transient)
	class TArray<struct FAttachment>                   Attachments;                                   // 0x0168 (0x0010) [0x0000000000680002] (CPF_Const | CPF_Component | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.InterpComponent_X"))
	void DetachComponent(class UActorComponent* Component);
	void AttachComponent(class UActorComponent* Component, const struct FVector& optionalRelativeLocation, const struct FRotator& optionalRelativeRotation, const struct FVector& optionalRelativeScale);
};

// Class ProjectX.IReservationConnection_X
// 0x0000 (0x0060 - 0x0060)
class UIReservationConnection_X : public UInterface
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.IReservationConnection_X"))
};

// Class ProjectX.JsonTests_X
// 0x0000 (0x0060 - 0x0060)
class UJsonTests_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.JsonTests_X"))
	static bool ToJsonAndBack(class UObject* Target);
	static void RunJsonTests(int32_t optionalRandomSeed);
};

// Class ProjectX.LanBeacon_X
// 0x0034 (0x0070 - 0x00A4)
class ULanBeacon_X : public UComponent
{
public:
	struct FPointer                                    VfTable_FTickableObject;                       // 0x0070 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	struct FPointer                                    LanBeacon;                                     // 0x0078 (0x0008) [0x0000000000003002] (CPF_Const | CPF_Native | CPF_Transient)
	int32_t                                            LanAnnouncePort;                               // 0x0080 (0x0004) [0x0000000000004002] (CPF_Const | CPF_Config)
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	uint64_t                                           QueryNonce;                                    // 0x0088 (0x0008) [0x0000000000000002] (CPF_Const)   
	ELanBeaconState                                    BeaconState;                                   // 0x0090 (0x0001) [0x0000000000000002] (CPF_Const)   
	uint8_t                                          UnknownData01[0x7];                            // 0x0091 (0x0007) MISSED OFFSET
	class UOnlineMessageComponent_X*                   MessageComponent;                              // 0x0098 (0x0008) [0x000000000408000A] (CPF_Const | CPF_ExportObject | CPF_Component | CPF_EditInline)
	int32_t                                            MaxPacketSize;                                 // 0x00A0 (0x0004) [0x0000000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LanBeacon_X"))
	bool BroadcastMessage(class UObject* Message);
	bool BroadcastData(class TArray<uint8_t>& outData);
	void Stop();
	bool Start(ELanBeaconState InitialState);
};

// Class ProjectX.LensFlareComponent_X
// 0x0080 (0x02BC - 0x033C)
class ULensFlareComponent_X : public ULensFlareComponent
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x02BC (0x0004) MISSED OFFSET
	struct FPointer                                    VfTable_IISetParameter;                        // 0x02C0 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	struct FRawDistributionFloat                       AlphaOverTime;                                 // 0x02C8 (0x0028) [0x0000000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)
	struct FRawDistributionVector                      ColorOverTime;                                 // 0x02F0 (0x0028) [0x0000000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)
	class TArray<struct FLensFlareFloatParamCurve>     MaterialFloatParamValuesOverTime;              // 0x0318 (0x0010) [0x0000000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)
	class FName                                        SourceColorParamName;                          // 0x0328 (0x0008) [0x0000000000000003] (CPF_Edit | CPF_Const)
	class FName                                        SourceColorAlphaParamName;                     // 0x0330 (0x0008) [0x0000000000000003] (CPF_Edit | CPF_Const)
	float                                              AttachTime;                                    // 0x0338 (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LensFlareComponent_X"))
	void SetActorParameter(const class FName& Key, class AActor* Value);
	void SetLinearColorParameter(const class FName& Key, const struct FLinearColor& Value);
	void SetVectorParameter(const class FName& Key, const struct FVector& Value);
	void SetFloatParameter(const class FName& Key, float Value);
	void SetNameParameter(const class FName& Key, const class FName& Value);
};

// Class ProjectX.LinkedAccountMap_X
// 0x0050 (0x0070 - 0x00C0)
class ULinkedAccountMap_X : public UComponent
{
public:
	struct FMap_Mirror                                 PlayerMap;                                     // 0x0070 (0x0050) [0x0000000000001000] (CPF_Native)  

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LinkedAccountMap_X"))
	bool Contains(struct FUniqueNetId& outKey);
	void Clear(int32_t optionalExpectedElements);
	void Remove(struct FUniqueNetId& outKey);
	bool TryGet(struct FUniqueNetId& outKey, struct FUniqueNetId& outOutValue);
	struct FUniqueNetId Get(struct FUniqueNetId& outKey);
	void Set(struct FUniqueNetId& outKey, struct FUniqueNetId& outValue);
	int32_t Count();
	void AllValues(int32_t optionalStartIndex, int32_t optionalMaxValues, struct FUniqueNetId& outOutFriend);
	class FString PrintValues();
};

// Class ProjectX.LocalCache_X
// 0x0098 (0x0060 - 0x00F8)
class ULocalCache_X : public UObject
{
public:
	struct FPointer                                    VfTable_FTickableObject;                       // 0x0060 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	class TArray<struct FPointer>                      ImportTasks;                                   // 0x0068 (0x0010) [0x0000000000103000] (CPF_Native | CPF_Transient)
	class TArray<struct FCacheImportCallbackData>      ImportCallbacks;                               // 0x0078 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FPointer>                      ExportTasks;                                   // 0x0088 (0x0010) [0x0000000000103000] (CPF_Native | CPF_Transient)
	class TArray<struct FCacheExportCallbackData>      ExportCallbacks;                               // 0x0098 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	uint32_t                                           bDebug : 1;                                    // 0x00A8 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           GLocalCacheCommitPending : 1;                  // 0x00A8 (0x0004) [0x0000000000001000] [0x00000002] (CPF_Native)
	int32_t                                            bFlushingCache;                                // 0x00AC (0x0004) [0x0000000000003000] (CPF_Native | CPF_Transient)
	float                                              LastCacheCommitTime;                           // 0x00B0 (0x0004) [0x0000000000003000] (CPF_Native | CPF_Transient)
	uint8_t                                          UnknownData00[0x4];                            // 0x00B4 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventImportFinished__Delegate;               // 0x00B8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventExportFinished__Delegate;               // 0x00D8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LocalCache_X"))
	void Delete(const class FString& Path);
	EFlushResult Flush(float TimeoutSeconds);
	bool HasActiveTasks();
	void ExportObjectAsync(class UObject* CacheObject, const class FString& Path, const struct FScriptDelegate& optionalCallback);
	void ImportObjectAsync(class UObject* CacheObject, const class FString& Path, const struct FScriptDelegate& Callback);
	class UError* ImportObject(class UObject* CacheObject, const class FString& Path);
	void EventExportFinished(class ULocalCache_X* Cache, class UObject* CacheObject, class UError* Error);
	void EventImportFinished(class ULocalCache_X* Cache, class UObject* CacheObject, class UError* Error);
};

// Class ProjectX.MapFlythroughProfiler_X
// 0x0060 (0x0268 - 0x02C8)
class AMapFlythroughProfiler_X : public AActor
{
public:
	float                                              Accel;                                         // 0x0268 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              TurnRate;                                      // 0x026C (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              ProfileTime;                                   // 0x0270 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              FinishTime;                                    // 0x0274 (0x0004) [0x0000000000002000] (CPF_Transient)
	float                                              Speed;                                         // 0x0278 (0x0004) [0x0000000000002000] (CPF_Transient)
	struct FRenderProfile                              Profile;                                       // 0x027C (0x0028) [0x0000000000002000] (CPF_Transient)
	uint8_t                                          UnknownData00[0x4];                            // 0x02A4 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventFinished__Delegate;                     // 0x02A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MapFlythroughProfiler_X"))
	void SetupPlayers();
	void eventPostBeginPlay();
	void EventFinished(class AMapFlythroughProfiler_X* Profiler);
};

// Class ProjectX.NNXErrors_X
// 0x0008 (0x0080 - 0x0088)
class UNNXErrors_X : public UErrorList
{
public:
	class UErrorType*                                  SwitchServiceMaintenance;                      // 0x0080 (0x0008) [0x0000000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NNXErrors_X"))
};

// Class ProjectX.OnlineConfig_X
// 0x0018 (0x0060 - 0x0078)
class UOnlineConfig_X : public UObject
{
public:
	uint32_t                                           bAllowOnServer : 1;                            // 0x0060 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class TArray<struct FModifierSubscription>         AllSubscriptions;                              // 0x0068 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineConfig_X"))
	void UnsubscribeModifiers();
	void ModifyObjects(class UClass* ObjClass, const struct FScriptDelegate& ApplyCallback, const struct FScriptDelegate& optionalResetCallback);
	void Undo();
	void Apply();
};

// Class ProjectX.BeaconConfig_X
// 0x0018 (0x0078 - 0x0090)
class UBeaconConfig_X : public UOnlineConfig_X
{
public:
	uint32_t                                           bUdpPingMetrics : 1;                           // 0x0078 (0x0004) [0x0000000000004000] [0x00000001] (CPF_Config)
	uint32_t                                           bBroadcastMapNotFoundMessages : 1;             // 0x0078 (0x0004) [0x0000000000000000] [0x00000002] 
	int32_t                                            MaxPingsPerAddress;                            // 0x007C (0x0004) [0x0000000000004000] (CPF_Config)  
	int32_t                                            MaxPingsWindowSeconds;                         // 0x0080 (0x0004) [0x0000000000004000] (CPF_Config)  
	int32_t                                            StatsLogDelaySeconds;                          // 0x0084 (0x0004) [0x0000000000004000] (CPF_Config)  
	float                                              WaitForPongSeconds;                            // 0x0088 (0x0004) [0x0000000000004000] (CPF_Config)  
	int32_t                                            PingsPerSecond;                                // 0x008C (0x0004) [0x0000000000004000] (CPF_Config)  

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BeaconConfig_X"))
};

// Class ProjectX.ClassPropertyConfig_X
// 0x0010 (0x0078 - 0x0088)
class UClassPropertyConfig_X : public UOnlineConfig_X
{
public:
	class TArray<struct FPropertyOverride>             Overrides;                                     // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClassPropertyConfig_X"))
	void Apply();
};

// Class ProjectX.ContentConfig_X
// 0x0014 (0x0078 - 0x008C)
class UContentConfig_X : public UOnlineConfig_X
{
public:
	class TArray<struct FContentPair>                  ContentMap;                                    // 0x0078 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bFromLocalSave : 1;                            // 0x0088 (0x0004) [0x0000000000002000] [0x100000001] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ContentConfig_X"))
	class TArray<struct FEncryptedKeyIndex> GetKeysStillDelivered();
	void Undo();
	void Apply();
	static bool IsContentEncrypted(const class FName& PackageName);
	static bool IsEncryptedKeyIndexUnreleased(const struct FEncryptedKeyIndex& KeyIndex);
	static bool IsEncryptionKeySetAtIndex(const struct FEncryptedKeyIndex& KeyIndex);
	static bool EncryptedKeyIndexIsValid(const struct FEncryptedKeyIndex& KeyIndex);
	static struct FEncryptedKeyIndex FindKeyIndex(const class FName& ContentKeyName);
	void UndoNative(class TArray<struct FEncryptedKeyIndex>& outKeysStillDelivered);
	void ApplyNative();
};

// Class ProjectX.CrossplayConfig_X
// 0x0024 (0x0078 - 0x009C)
class UCrossplayConfig_X : public UOnlineConfig_X
{
public:
	class TArray<struct FCrossplayGroup>               Groups;                                        // 0x0078 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<struct FCrossplayGroup>               DisabledCrossplayGroups;                       // 0x0088 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	uint32_t                                           bAllowCrossplayTextChat : 1;                   // 0x0098 (0x0004) [0x0000000000000001] [0x100000001] (CPF_Edit)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CrossplayConfig_X"))
	bool CanInteractWithCrossplayDisabled(EOnlinePlatform Platform1, EOnlinePlatform Platform2);
	class TArray<uint8_t> GetDisabledCrossplayGroup(EOnlinePlatform PlayerPlatform);
	bool PlatformsShareGroup(EOnlinePlatform Platform1, EOnlinePlatform Platform2);
};

// Class ProjectX.EventRecorderConfig_X
// 0x002C (0x0078 - 0x00A4)
class UEventRecorderConfig_X : public UOnlineConfig_X
{
public:
	uint32_t                                           bEnabled : 1;                                  // 0x0078 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bSeparatePlayerIDs : 1;                        // 0x0078 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bExcludePlayerIDs : 1;                         // 0x0078 (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	uint8_t                                          UnknownData00[0x4];                            // 0x007C (0x0004) MISSED OFFSET
	class TArray<class FName>                          DisabledEvents;                                // 0x0080 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class UClass*                                      EventRecorderClass;                            // 0x0090 (0x0008) [0x0000000000000001] (CPF_Edit)    
	float                                              PlayerNetMetricsPeriod;                        // 0x0098 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            MaxUnstableConnections;                        // 0x009C (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            UnstableConnectionsTimePeriodSeconds;          // 0x00A0 (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EventRecorderConfig_X"))
};

// Class ProjectX.LocalizationConfig_X
// 0x0010 (0x0078 - 0x0088)
class ULocalizationConfig_X : public UOnlineConfig_X
{
public:
	class TArray<struct FLocOverride>                  Overrides;                                     // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LocalizationConfig_X"))
	void Apply();
};

// Class ProjectX.OSSConfig_X
// 0x0010 (0x0078 - 0x0088)
class UOSSConfig_X : public UOnlineConfig_X
{
public:
	uint32_t                                           bEnablePresence : 1;                           // 0x0078 (0x0004) [0x0000000000004001] [0x00000001] (CPF_Edit | CPF_Config)
	uint32_t                                           bWin64OptimizedKeyPolling : 1;                 // 0x0078 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bUseSteamControllerCache : 1;                  // 0x0078 (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	float                                              EosInitTimeoutSeconds;                         // 0x007C (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              GdkUpdateDlcTimeoutSeconds;                    // 0x0080 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            GdkMaxConcurrentDlcLicenseRequests;            // 0x0084 (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OSSConfig_X"))
};

// Class ProjectX.PsyNetConfig_X
// 0x0049 (0x0078 - 0x00C1)
class UPsyNetConfig_X : public UOnlineConfig_X
{
public:
	uint32_t                                           bAllowPerCon : 1;                              // 0x0078 (0x0004) [0x0000000000004001] [0x00000001] (CPF_Edit | CPF_Config)
	uint32_t                                           bRequiresPerCon : 1;                           // 0x0078 (0x0004) [0x0000000000004000] [0x00000002] (CPF_Config)
	uint32_t                                           bAllowPsyNetParty : 1;                         // 0x0078 (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	uint32_t                                           bSendPingMessage : 1;                          // 0x0078 (0x0004) [0x0000000000004001] [0x00000008] (CPF_Edit | CPF_Config)
	uint32_t                                           bAllowBacktraceUploads : 1;                    // 0x0078 (0x0004) [0x0000000000000001] [0x00000010] (CPF_Edit)
	uint32_t                                           bAllowBacktraceLogUploads : 1;                 // 0x0078 (0x0004) [0x0000000000000001] [0x00000020] (CPF_Edit)
	uint32_t                                           bAllowPlayerCancelMatch : 1;                   // 0x0078 (0x0004) [0x0000000000000001] [0x00000040] (CPF_Edit)
	float                                              PerConTimeout;                                 // 0x007C (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	float                                              PerConPingInterval;                            // 0x0080 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	class FString                                      BacktraceURL;                                  // 0x0088 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      BacktraceToken;                                // 0x0098 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	float                                              FreshConnectionWindow;                         // 0x00A8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              MatchmakingHeartbeatTimeSeconds;               // 0x00AC (0x0004) [0x0000000000000001] (CPF_Edit)    
	class TArray<class FString>                        SuppressHeadersForDebug;                       // 0x00B0 (0x0010) [0x0000000000404001] (CPF_Edit | CPF_Config | CPF_NeedCtorLink)
	EPsyNetEnvironment                                 PsyNetEnvironment;                             // 0x00C0 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetConfig_X"))
};

// Class ProjectX.PsyNetRetryConfig_X
// 0x0030 (0x0078 - 0x00A8)
class UPsyNetRetryConfig_X : public UOnlineConfig_X
{
public:
	class TArray<class URetryDelay_X*>                 RetryDelays;                                   // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class URetryPolicy_X*>                RetryPolicies;                                 // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class URetryPolicy_X*>                ReAuthPolicies;                                // 0x0098 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetRetryConfig_X"))
	class URetryDelay_X* FindReAuthDelay(const class FString& Service, const class FName& Error);
	class URetryDelay_X* FindRetryDelay(const class FString& Service, const class FName& Error);
	class URetryPolicy_X* FindReAuthPolicy(const class FString& Service, const class FName& Error);
	class URetryPolicy_X* FindRetryPolicy(const class FString& Service, const class FName& Error);
};

// Class ProjectX.RPCConfig_X
// 0x0024 (0x0078 - 0x009C)
class URPCConfig_X : public UOnlineConfig_X
{
public:
	class TArray<class UClass*>                        DisabledClasses;                               // 0x0078 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<class FString>                        DisabledServices;                              // 0x0088 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	int32_t                                            MaxRPCsPerBatch;                               // 0x0098 (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPCConfig_X"))
	bool IsRPCDisabled(class URPC_X* RPC);
};

// Class ProjectX.ServerConfig_X
// 0x002C (0x0078 - 0x00A4)
class UServerConfig_X : public UOnlineConfig_X
{
public:
	float                                              HeartbeatSeconds;                              // 0x0078 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	float                                              HeartbeatRetrySeconds;                         // 0x007C (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	uint32_t                                           bUploadLogFiles : 1;                           // 0x0080 (0x0004) [0x0000000000004001] [0x00000001] (CPF_Edit | CPF_Config)
	uint32_t                                           bUploadReplays : 1;                            // 0x0080 (0x0004) [0x0000000000004001] [0x00000002] (CPF_Edit | CPF_Config)
	uint32_t                                           bFlatbufferRecordInput : 1;                    // 0x0080 (0x0004) [0x0000000000004001] [0x00000004] (CPF_Edit | CPF_Config)
	uint32_t                                           bPrivateMatchCreatorAdmin : 1;                 // 0x0080 (0x0004) [0x0000000000000000] [0x00000008] 
	uint32_t                                           bNoBan : 1;                                    // 0x0080 (0x0004) [0x0000000000000000] [0x00000010] 
	uint32_t                                           bNoIdleKick : 1;                               // 0x0080 (0x0004) [0x0000000000000000] [0x00000020] 
	int32_t                                            MaxUploadLogFileSize;                          // 0x0084 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	float                                              NetServerMaxTickRate;                          // 0x0088 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	float                                              IdleNetServerMaxTickRate;                      // 0x008C (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	float                                              FlatbufferChance;                              // 0x0090 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	int32_t                                            FlatbufferMaxRecordSizeMB;                     // 0x0094 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	int32_t                                            FlatbufferPacketSendRate;                      // 0x0098 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	float                                              MinSecondsForUnstableConnection;               // 0x009C (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	float                                              MinSecondsUntilConnectionCheck;                // 0x00A0 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ServerConfig_X"))
};

// Class ProjectX.OnlineFriendMap_X
// 0x0050 (0x0070 - 0x00C0)
class UOnlineFriendMap_X : public UComponent
{
public:
	struct FMap_Mirror                                 PlayerMap;                                     // 0x0070 (0x0050) [0x0000000000001000] (CPF_Native)  

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineFriendMap_X"))
	void ValueArray(class TArray<struct FOnlineFriend>& outOutArray);
	void AppendArray(class TArray<struct FOnlineFriend>& outInArray);
	void CopyArray(class TArray<struct FOnlineFriend>& outInArray);
	bool Contains(struct FUniqueNetId& outKey);
	void Clear(int32_t optionalExpectedElements);
	void Remove(struct FUniqueNetId& outKey);
	bool TryGet(struct FUniqueNetId& outKey, struct FOnlineFriend& outOutValue);
	void Set(struct FUniqueNetId& outKey, struct FOnlineFriend& outValue);
	int32_t Count();
	void AllValues(int32_t optionalStartIndex, int32_t optionalMaxValues, struct FOnlineFriend& outOutFriend);
};

// Class ProjectX.OnlineGameSearch_X
// 0x0044 (0x0154 - 0x0198)
class UOnlineGameSearch_X : public UOnlineGameSearch
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0154 (0x0004) MISSED OFFSET
	class TArray<class FString>                        InclusiveGameTagsArray;                        // 0x0158 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<class FString>                        ExclusiveGameTagsArray;                        // 0x0168 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      MapName;                                       // 0x0178 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      GameTagsDelimiter;                             // 0x0188 (0x0010) [0x0000000000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameSearch_X"))
	bool GetStringProperty(int32_t PropertyId, class FString& outValue);
	class FString eventGetExclusiveGameTags();
	class FString eventGetInclusiveGameTags();
	void SetMap(const class FString& inMapName);
	void SetExclusiveGameTags(const class TArray<class FString>& inGameTagsArray);
	void SetInclusiveGameTags(const class TArray<class FString>& inGameTagsArray);
};

// Class ProjectX.OnlineGameSettings_X
// 0x0060 (0x00A0 - 0x0100)
class UOnlineGameSettings_X : public USettings
{
public:
	int32_t                                            NumPublicConnections;                          // 0x00A0 (0x0004) [0x0000000000000000]               
	int32_t                                            NumOpenPublicConnections;                      // 0x00A4 (0x0004) [0x0000000000000000]               
	class TArray<class UGameSettingCategory_X*>        GameSettingCategories;                         // 0x00A8 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<class UGameSetting_X*>                GameModeMutatorSettingPresets;                 // 0x00B8 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	uint32_t                                           bOffline : 1;                                  // 0x00C8 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	int32_t                                            MinimumPlayersRequired;                        // 0x00CC (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            NumSecondsWaitingForPlayers;                   // 0x00D0 (0x0004) [0x0000000000000000]               
	int32_t                                            SearchScore;                                   // 0x00D4 (0x0004) [0x0000000000000000]               
	float                                              LogTime;                                       // 0x00D8 (0x0004) [0x0000004040002000] (CPF_Transient | CPF_DataBinding | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x00DC (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventNumPlayersUpdated__Delegate;            // 0x00E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameSettings_X"))
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	bool Equals(class UOnlineGameSettings_X* OtherGameSettings);
	void CalculateMinAndMaxNumPlayers();
	void CopyFrom(class UOnlineGameSettings_X* OtherGameSettings);
	class UGameSettingPlaylist_X* GetPlaylist();
	bool IsValid();
	void RemoveMismatchedTags(class UOnlineGameSettings_X* OtherGameSettings);
	class UGameSettingCategory_X* GetGameSettingCategoryByName(const class FName& CategoryName);
	void SetIntProperty(int32_t PropertyId, int32_t Value);
	void SetGameTag(const class FName& NewGameTag);
	void UpdateFromURL(class AGameInfo* Game, class FString& outURL);
	bool HasSetting(const class FName& SettingName);
	void GetActiveGameSettings(class TArray<class UGameSetting_X*>& outGameSettings);
	class UGameSetting_X* GetGameSetting(const class FString& SettingName, class UGameSettingCategory_X*& outCategory);
	class FString GetGameTags();
	bool GetStringProperty(int32_t PropertyId, class FString& outValue);
	void Init();
	void EventNumPlayersUpdated(class UOnlineGameSettings_X* GameSettings, int32_t NewMinimumPlayersRequired);
};

// Class ProjectX.OnlineLegalText_X
// 0x0048 (0x0070 - 0x00B8)
class UOnlineLegalText_X : public UComponent
{
public:
	class FString                                      Folder;                                        // 0x0070 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class UCachedWebData_X*                            CachedData;                                    // 0x0080 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class FString                                      AppendedPath;                                  // 0x0088 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventNewText__Delegate;                      // 0x0098 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineLegalText_X"))
	void __OnlineLegalText_X__Sync_0x1(class UUrlConfig_X* UrlConfig);
	void HandleWebText(class UCachedWebData_X* InCachedData);
	class FString GetWebUrl(class UUrlConfig_X* UrlConfig);
	static class FString GetPlatformString();
	class FString GetRelativeUrl(bool optionalBUseAppendedPath);
	class FString eventGetFileSystemUrl();
	class FString GetText();
	void ClearCache();
	void Sync(const class FString& optionalInAppendPath);
	void EventNewText(class UOnlineLegalText_X* Text);
};

// Class ProjectX.OnlineLegalTextEOS_X
// 0x0150 (0x0070 - 0x01C0)
class UOnlineLegalTextEOS_X : public UComponent
{
public:
	class FString                                      EOSKey;                                        // 0x0070 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      OfflineFolder;                                 // 0x0080 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      OfflineTitleKey;                               // 0x0090 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	uint32_t                                           bNeedsKeyRequest : 1;                          // 0x00A0 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bInputRecorded : 1;                            // 0x00A0 (0x0004) [0x0000000000000000] [0x00000002] 
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	class FString                                      KeyRequestURL;                                 // 0x00A8 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class UEulaTextResponse*                           LastResponse;                                  // 0x00B8 (0x0008) [0x0000000000000000]               
	int32_t                                            LastResponseCode;                              // 0x00C0 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData01[0x4];                            // 0x00C4 (0x0004) MISSED OFFSET
	class UEulaTextResponse*                           TextResponse;                                  // 0x00C8 (0x0008) [0x0000000000000000]               
	int32_t                                            TextResponseCode;                              // 0x00D0 (0x0004) [0x0000000000000000]               
	ELegalSyncState                                    SyncState;                                     // 0x00D4 (0x0001) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData02[0x3];                            // 0x00D5 (0x0003) MISSED OFFSET
	class UEulaTextResponse*                           PendingResponseToAccept;                       // 0x00D8 (0x0008) [0x0000000000000000]               
	class FString                                      EOSServerURL;                                  // 0x00E0 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      EOSTextURL;                                    // 0x00F0 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      EOSSyncURL;                                    // 0x0100 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      EOSAcceptURL;                                  // 0x0110 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      EOSDeclineURL;                                 // 0x0120 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      OfflineURL;                                    // 0x0130 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventNewText__Delegate;                      // 0x0140 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventHandleSyncStarted__Delegate;            // 0x0160 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventHandleSyncResponse__Delegate;           // 0x0180 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventKeyReceived__Delegate;                  // 0x01A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineLegalTextEOS_X"))
	void __OnlineLegalTextEOS_X__Construct_0x1(class UOnlineGame_X* OnlineGame);
	class FString GetEosLocale();
	class FString LoadFileText();
	class UError* ConvertError(class UEOS_ErrorResponse* ErrorResponse);
	void ClearCache();
	class FString eventGetFileSystemUrl();
	class FString GetTitle();
	class FString GetText();
	void HandlePsyNetConnection(class UOnlinePlayer_X* Player);
	void HandleEOSInitialized();
	void HandlePlayerLogin(class UOnlinePlayer_X* Player, class UError* Error);
	void HandleRecordDeclineResponse(class UNullResponse* Response, class UError* Error, int32_t ResponseCode);
	void HandleRecordAcceptResponse(class UNullResponse* Response, class UError* Error, int32_t ResponseCode);
	void HandleEulaResponse(class UEulaTextResponse* Response, class UError* Error, int32_t ResponseCode);
	void Record(bool bAccept);
	void Sync();
	void LogKeyResponse(class UKeyRequestResponse* Response, class UError* Error, int32_t ResponseCode);
	void RequestKey(const struct FScriptDelegate& Callback);
	void HandleTextResponse(class UEulaTextResponse* Response, class UError* Error, int32_t ResponseCode);
	void SyncOnlyText();
	void eventConstruct();
	void EventKeyReceived();
	void EventHandleSyncResponse(bool bSyncSuccessful);
	void EventHandleSyncStarted();
	void EventNewText(class UOnlineLegalTextEOS_X* Text);
};

// Class ProjectX.OnlineMessage_X
// 0x0000 (0x0060 - 0x0060)
class UOnlineMessage_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineMessage_X"))
};

// Class ProjectX.OnlineMessageComponent_X
// 0x0040 (0x0070 - 0x00B0)
class UOnlineMessageComponent_X : public UComponent
{
public:
	class USerializer_X*                               Serializer;                                    // 0x0070 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UCompression_X*                              Compressor;                                    // 0x0078 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class TArray<struct FOnlineMessageHandler>         MessageHandlers;                               // 0x0080 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	struct FScriptDelegate                             __MessageReceivedDelegate__Delegate;           // 0x0090 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineMessageComponent_X"))
	class UOnlineMessageComponent_X* EnableCompression(bool bEnabled);
	class UOnlineMessageComponent_X* SetSerializer(class USerializer_X* InSerializer);
	void InvokeHandlers(class UObject* Message);
	class UObject* DeserializeMessage(class UClass* ExpectedMessageBaseClass, class UObject* MessageOuter, class TArray<uint8_t>& outData);
	bool SerializeMessage(class UObject* Message, class TArray<uint8_t>& outOutData);
	class UOnlineMessage_X* CreateMessage(class UClass* MessageClass, class UObject* optionalMessageOuter);
	void RemoveMessageHandler(const struct FScriptDelegate& Callback);
	void AddMessageHandler(class UClass* MessageClass, const struct FScriptDelegate& Callback);
	void MessageReceivedDelegate(class UOnlineMessageComponent_X* Component, class UObject* Message);
};

// Class ProjectX.ParameterDispenser_X
// 0x0068 (0x0070 - 0x00D8)
class UParameterDispenser_X : public UComponent
{
public:
	struct FPointer                                    VfTable_IISetParameter;                        // 0x0070 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	class TArray<struct FNameParamPair>                NameParams;                                    // 0x0078 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FFloatParamPair>               FloatParams;                                   // 0x0088 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FVectorParamPair>              VectorParams;                                  // 0x0098 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FColorParamPair>               ColorParams;                                   // 0x00A8 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FActorParamPair>               ActorParams;                                   // 0x00B8 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<class UISetParameter*>                AllComponents;                                 // 0x00C8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ParameterDispenser_X"))
	void Inherit(class UParameterDispenser_X* Other);
	void ResetMaterials();
	void ApplyAllParameters(class UISetParameter* ActorComp);
	class AActor* GetActorParameter(const class FName& Key);
	void SetActorParameter(const class FName& Key, class AActor* Value);
	void SetLinearColorParameter(const class FName& Key, const struct FLinearColor& Value);
	void SetVectorParameter(const class FName& Key, const struct FVector& Value);
	void SetFloatParameter(const class FName& Key, float Value);
	void SetNameParameter(const class FName& Key, const class FName& Value);
	void RemoveComponent(class UISetParameter* ActorComp);
	void AddComponent(class UISetParameter* ActorComp);
};

// Class ProjectX.ParticleModuleBeamTarget_X
// 0x0004 (0x010C - 0x0110)
class UParticleModuleBeamTarget_X : public UParticleModuleBeamTarget
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x010C (0x0004) MISSED OFFSET

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ParticleModuleBeamTarget_X"))
};

// Class ProjectX.ParticleModuleLocationBoneSocket_X
// 0x0004 (0x00AC - 0x00B0)
class UParticleModuleLocationBoneSocket_X : public UParticleModuleLocationBoneSocket
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00AC (0x0004) MISSED OFFSET

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ParticleModuleLocationBoneSocket_X"))
};

// Class ProjectX.ParticleModuleLocationSkelVertSurface_X
// 0x0000 (0x00D0 - 0x00D0)
class UParticleModuleLocationSkelVertSurface_X : public UParticleModuleLocationSkelVertSurface
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ParticleModuleLocationSkelVertSurface_X"))
};

// Class ProjectX.ParticleModuleVelocitySurfaceNormal_X
// 0x0034 (0x0074 - 0x00A8)
class UParticleModuleVelocitySurfaceNormal_X : public UParticleModuleVelocityBase
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class FName                                        MeshActorParamName;                            // 0x0078 (0x0008) [0x0000000000000001] (CPF_Edit)    
	struct FRawDistributionFloat                       VelocityMultiplier;                            // 0x0080 (0x0028) [0x0000000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ParticleModuleVelocitySurfaceNormal_X"))
};

// Class ProjectX.ParticleModuleVelocitySurfaceNormalStatic_X
// 0x0000 (0x00A8 - 0x00A8)
class UParticleModuleVelocitySurfaceNormalStatic_X : public UParticleModuleVelocitySurfaceNormal_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ParticleModuleVelocitySurfaceNormalStatic_X"))
};

// Class ProjectX.ParticleModuleWind_X
// 0x0050 (0x0070 - 0x00C0)
class UParticleModuleWind_X : public UParticleModuleWorldForcesBase
{
public:
	struct FRawDistributionFloat                       StrengthScaleOverLife;                         // 0x0070 (0x0028) [0x0000000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)
	struct FRawDistributionFloat                       AccelerationOverLife;                          // 0x0098 (0x0028) [0x0000000000480001] (CPF_Edit | CPF_Component | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ParticleModuleWind_X"))
};

// Class ProjectX.Pawn_X
// 0x0054 (0x0514 - 0x0568)
class APawn_X : public APawn
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0514 (0x0004) MISSED OFFSET
	float                                              GravityScale;                                  // 0x0518 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData01[0x4];                            // 0x051C (0x0004) MISSED OFFSET
	class AController*                                 PreviousController;                            // 0x0520 (0x0008) [0x0000000000002000] (CPF_Transient)
	struct FScriptDelegate                             __EventDestroyed__Delegate;                    // 0x0528 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventAnimEnd__Delegate;                      // 0x0548 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Pawn_X"))
	bool eventIsSameTeam(class APawn* Other);
	void eventDestroyed();
	float GetGravityZ();
	void eventOnAnimEnd(class UAnimNodeSequence* SeqNode, float PlayedTime, float ExcessTime);
	void OnControllerChanged();
	void PossessedBy(class AController* C);
	void UpdateControllerRef();
	void eventReplicatedEvent(const class FName& VarName);
	void EventAnimEnd(class APawn_X* ForPawn, class UAnimNodeSequence* SeqNode);
	void EventDestroyed(class APawn_X* Pawn);
};

// Class ProjectX.PerCon_X
// 0x0040 (0x0060 - 0x00A0)
class UPerCon_X : public UObject
{
public:
	class UPsyNetConfig_X*                             Config;                                        // 0x0060 (0x0008) [0x0000800000000000]               
	class FString                                      URL;                                           // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	EPerConStatus                                      Status;                                        // 0x0078 (0x0001) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x7];                            // 0x0079 (0x0007) MISSED OFFSET
	struct FScriptDelegate                             __EventStatusChanged__Delegate;                // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PerCon_X"))
	static bool UseWebSocket(bool bRpcWebSocket);
	void HandleConfigChanged();
	void SetStatus(EPerConStatus InStatus);
	void SetEnabled(bool bEnable);
	void EventStatusChanged(class UPerCon_X* PerCon);
};

// Class ProjectX.PhysicalMaterialProperty_X
// 0x0008 (0x0060 - 0x0068)
class UPhysicalMaterialProperty_X : public UPhysicalMaterialPropertyBase
{
public:
	class FName                                        SurfaceType;                                   // 0x0060 (0x0008) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PhysicalMaterialProperty_X"))
};

// Class ProjectX.PlayerInput_X
// 0x01A8 (0x0318 - 0x04C0)
class UPlayerInput_X : public UPlayerInput
{
public:
	float                                              GamepadDeadzone;                               // 0x0318 (0x0004) [0x0000000000004000] (CPF_Config)  
	uint32_t                                           bDeviceOwnerIsGamepad : 1;                     // 0x031C (0x0004) [0x0001008000002000] [0x00000001] (CPF_Transient | CPF_ProtectedWrite)
	uint32_t                                           bDebugInput : 1;                               // 0x031C (0x0004) [0x0000000000002000] [0x00000002] (CPF_Transient)
	uint32_t                                           bAbsorbCurrentKeyPress : 1;                    // 0x031C (0x0004) [0x0000000000002002] [0x00000004] (CPF_Const | CPF_Transient)
	class TArray<class FName>                          DeviceOwnedAxes;                               // 0x0320 (0x0010) [0x0001008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class TArray<struct FGamepadDeadzoneSettings>      GamepadDeadzones;                              // 0x0330 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	float                                              KeyboardAxisBlendTime;                         // 0x0340 (0x0004) [0x0000000000004000] (CPF_Config)  
	uint8_t                                          UnknownData00[0x4];                            // 0x0344 (0x0004) MISSED OFFSET
	class TArray<struct FKeyboardAxisBlendSettings>    KeyboardAxisBlendTimes;                        // 0x0348 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FName                                        CurrentKey;                                    // 0x0358 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class FName                                        ActiveDPadButton;                              // 0x0360 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class FName                                        LastDoubleTapKey;                              // 0x0368 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class TArray<class FName>                          DisabledActions;                               // 0x0370 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<class FName>                          DisabledActionsUntilNextUse;                   // 0x0380 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FBindingAction>                Actions;                                       // 0x0390 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UControlPreset_X*                            ControlPreset;                                 // 0x03A0 (0x0008) [0x0000000000000000]               
	class TArray<struct FPlayerBinding>                PCBindings;                                    // 0x03A8 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class TArray<struct FPlayerBinding>                GamepadBindings;                               // 0x03B8 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class TArray<struct FPlayerBinding>                SteamInputBindings;                            // 0x03C8 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	float                                              TapTime;                                       // 0x03D8 (0x0004) [0x0000000000004000] (CPF_Config)  
	float                                              DoubleTapTime;                                 // 0x03DC (0x0004) [0x0000000000004000] (CPF_Config)  
	class TArray<struct FPointer>                      HeldBindings;                                  // 0x03E0 (0x0010) [0x0000000000003000] (CPF_Native | CPF_Transient)
	uint8_t                                          UnknownData01[0x50];                          // 0x03F0 (0x0050) MISSED OFFSET
	struct FScriptDelegate                             __EventActionToggled__Delegate;                // 0x0440 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventBindingsChanged__Delegate;              // 0x0460 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSetBindingsToUserBindings__Delegate;    // 0x0480 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventInitialized__Delegate;                  // 0x04A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PlayerInput_X"))
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	static class FName GetKeyForActionArray(const class FName& Action, class TArray<struct FPlayerBinding>& outPlayerBindings);
	void AbsorbCurrentKeyPress();
	void SetBindings(class TArray<struct FPlayerBinding>& outPC, class TArray<struct FPlayerBinding>& outGamepad);
	void ClearDisableActionUntilNextUseList();
	void DisableActionUntilNextUse(const class FName& ActionName);
	void ClearDisabledActions();
	void RemoveFromDisabledActions(const class FName& ActionName);
	void AddToDisabledActions(const class FName& ActionName);
	void ReleaseKey(const class FName& Key, bool optionalBTriggerEvents);
	static class FString GetUIAxisKey(const struct FPlayerBinding& Binding);
	static class FString GetUIKey(const class FName& KeyName);
	static void SetCachedUIKey(const class FString& KeyValue, class FName& outKeyName);
	static bool GetCachedUIKey(class FName& outKeyName, class FString& outOutKey);
	void ShutdownInputSystem();
	void InitInputSystem();
	void ResetInput();
	float GetRawSplitAxisValue(const class FName& AxisNegative, const class FName& AxisPositive);
	float GetRawAxisValue(const class FName& AxisName);
	static class UControlPreset_X* GetControlPreset(const class FName& PresetName);
	void SetControlPreset(const class FName& PresetName);
	void ResetActiveBindingsToProfileBindings();
	void ResetBindingsToDefault();
	void EventInitialized(class UPlayerInput_X* PlayerInput);
	void EventSetBindingsToUserBindings(class UPlayerInput_X* PlayerInput);
	void EventBindingsChanged(class UPlayerInput_X* PlayerInput);
	void EventActionToggled(class UPlayerInput_X* PlayerInput, const class FName& ActionName, bool bEnabled);
};

// Class ProjectX.PointLightComponent_X
// 0x0010 (0x0264 - 0x0274)
class UPointLightComponent_X : public UPointLightComponent
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0264 (0x0004) MISSED OFFSET
	class UDistributionFloatConstantCurve*             BrightnessOverTime;                            // 0x0268 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	float                                              AttachTime;                                    // 0x0270 (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PointLightComponent_X"))
};

// Class ProjectX.PsyNet_X
// 0x0128 (0x0060 - 0x0188)
class UPsyNet_X : public UObject
{
public:
	EDatabaseEnvironment                               Environment;                                   // 0x0060 (0x0001) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x7];                            // 0x0061 (0x0007) MISSED OFFSET
	class FString                                      EnvironmentName;                               // 0x0068 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FPsyNetKeys                                 Keys;                                          // 0x0078 (0x0040) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class UStringMap*                                  Headers;                                       // 0x00B8 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UPsyNetServiceSubscriptions_X*               Services;                                      // 0x00C0 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UPsyNetConnection_X*                         PrimaryEnabledConnection;                      // 0x00C8 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPsyNetConnection_X*                         PrimaryAuthedConnection;                       // 0x00D0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPsyNetConnection_X*                         AnonymousConnection;                           // 0x00D8 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	float                                              LastReportCheaterTime;                         // 0x00E0 (0x0004) [0x0000000000000000]               
	uint32_t                                           bUsePsynetEnvironment : 1;                     // 0x00E4 (0x0004) [0x0000000000004000] [0x00000001] (CPF_Config)
	struct FScriptDelegate                             __EventPrimaryConnectionEnabled__Delegate;     // 0x00E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPrimaryConnectionDisabled__Delegate;    // 0x0108 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPrimaryPlayerLoggedIn__Delegate;        // 0x0128 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPrimaryPlayerLoggedOut__Delegate;       // 0x0148 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventCheaterReported__Delegate;              // 0x0168 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNet_X"))
	static void ReportCheater(const struct FUniqueNetId& Id, const class FString& Reason);
	static class FString GetBuildSecret();
	static class FString AssignQWordToString(uint64_t Q);
	static uint64_t AssignStringToQWord(const class FString& S);
	static float GetRetryDelay(int32_t Failures, const class TArray<float>& Delays);
	static void eventConnectionChangedIP(const struct FUniqueNetId& PlayerID);
	static void eventNetworkError(const struct FUniqueNetId& PlayerID, const class FString& Reason);
	void InitHeaders();
	void NotifyWhenLoggedIn(const struct FScriptDelegate& LoginCallback, const struct FScriptDelegate& optionalLogoutCallback);
	void NotifyWhenPrimaryConnectionEnabled(const struct FScriptDelegate& EnabledCallback, const struct FScriptDelegate& DisabledCallback);
	void SetPrimaryAuthedConnection(class UPsyNetConnection_X* Connection);
	void SetPrimaryEnabledConnection(class UPsyNetConnection_X* Connection);
	void HandleConnectionChanged(class UPsyNetConnection_X* Connection);
	class UPsyNetConnection_X* GetPrimaryConnection();
	void HandleServiceExecuted(class UPsyNetServiceProvider_X* P, class UPsyNetClientService_X* Service);
	void eventInit();
	void Flush(float TimeoutSeconds);
	static class URPC_X* QueueRPC(class URPC_X* RPC);
	static class URPC_X* RPC(class UClass* RPCClass);
	static class UPsyNet_X* GetInstance();
	void EventCheaterReported();
	void EventPrimaryPlayerLoggedOut();
	void EventPrimaryPlayerLoggedIn();
	void EventPrimaryConnectionDisabled();
	void EventPrimaryConnectionEnabled();
};

// Class ProjectX.PsyNetBeaconConnection_X
// 0x002C (0x0060 - 0x008C)
class UPsyNetBeaconConnection_X : public UObject
{
public:
	struct FPointer                                    VfTable_IIReservationConnection_X;             // 0x0060 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	class FString                                      ReservationID;                                 // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ConnectionID;                                  // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	float                                              TimeoutTime;                                   // 0x0088 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetBeaconConnection_X"))
};

// Class ProjectX.PsyNetClientService_X
// 0x0030 (0x0060 - 0x0090)
class UPsyNetClientService_X : public UObject
{
public:
	class FString                                      Service;                                       // 0x0060 (0x0010) [0x0000000000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	int32_t                                            Version;                                       // 0x0070 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class UError*                                      Error;                                         // 0x0078 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UPsyNetConnection_X*                         Connection;                                    // 0x0080 (0x0008) [0x0000000000000000]               
	uint64_t                                           Expiration;                                    // 0x0088 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetClientService_X"))
	void Execute();
	void SetError(class UError* InError);
};

// Class ProjectX.PsyNetClientServiceCollection_X
// 0x0010 (0x0060 - 0x0070)
class UPsyNetClientServiceCollection_X : public UObject
{
public:
	class TArray<class UPsyNetClientService_X*>        ServiceArchetypes;                             // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetClientServiceCollection_X"))
	class UPsyNetClientService_X* GetServiceArchetype(const class FString& ServiceName, int32_t Version);
	void CollectServiceArchetypes();
	void eventConstruct();
};

// Class ProjectX.PsyNetConnection_X
// 0x01A8 (0x0060 - 0x0208)
class UPsyNetConnection_X : public UObject
{
public:
	class UPsyNet_X*                                   PsyNet;                                        // 0x0060 (0x0008) [0x0000800000000000]               
	class UOnlineSubsystem*                            OnlineSub;                                     // 0x0068 (0x0008) [0x0000800000000000]               
	class UPsyNetConfig_X*                             Config;                                        // 0x0070 (0x0008) [0x0000800000000000]               
	class UPsyNetRetryConfig_X*                        RetryConfig;                                   // 0x0078 (0x0008) [0x0000800000000000]               
	class UPsyNetUrl_X*                                URL;                                           // 0x0080 (0x0008) [0x0000800000000000]               
	class UStringMap*                                  Headers;                                       // 0x0088 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UPsyNetRequestQue_X*                         RequestQue;                                    // 0x0090 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class URPCQueue_X*                                 RPCQueue;                                      // 0x0098 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UPsyNetServiceProvider_X*                    ServiceProvider;                               // 0x00A0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPsyNetMessengerHttp_X*                      HttpMessenger;                                 // 0x00A8 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPsyNetMessengerWebSocket_X*                 PerConMessenger;                               // 0x00B0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPerCon_X*                                   PerCon;                                        // 0x00B8 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPerConMetrics_X*                            PerConMetrics;                                 // 0x00C0 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	uint32_t                                           bAuthorized : 1;                               // 0x00C8 (0x0004) [0x0000004000000000] [0x00000001] (CPF_PrivateWrite)
	uint32_t                                           bConnected : 1;                                // 0x00C8 (0x0004) [0x0000004000000000] [0x00000002] (CPF_PrivateWrite)
	uint32_t                                           bFreshConnection : 1;                          // 0x00C8 (0x0004) [0x0000004000000000] [0x00000004] (CPF_PrivateWrite)
	uint32_t                                           bPerConConnected : 1;                          // 0x00C8 (0x0004) [0x0000004000000000] [0x00000008] (CPF_PrivateWrite)
	float                                              ConnectedChangeTime;                           // 0x00CC (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	class UError*                                      DisabledError;                                 // 0x00D0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class TArray<class UError*>                        DisabledErrorStack;                            // 0x00D8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UError*                                      MaintenanceError;                              // 0x00E8 (0x0008) [0x0000000000000000]               
	class UError*                                      DuplicateLoginError;                           // 0x00F0 (0x0008) [0x0000000000000000]               
	class UError*                                      NoInternetError;                               // 0x00F8 (0x0008) [0x0000000000000000]               
	class UError*                                      NoUrlError;                                    // 0x0100 (0x0008) [0x0000000000000000]               
	class UError*                                      AuthDisabledError;                             // 0x0108 (0x0008) [0x0000000000000000]               
	class TArray<float>                                AuthRetryDelays;                               // 0x0110 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	int32_t                                            ConsecutiveAuthFailures;                       // 0x0120 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0124 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventConnected__Delegate;                    // 0x0128 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDisconnected__Delegate;                 // 0x0148 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventConnectFailed__Delegate;                // 0x0168 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPerConConnected__Delegate;              // 0x0188 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPerConDisconnected__Delegate;           // 0x01A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEnabled__Delegate;                      // 0x01C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDisabled__Delegate;                     // 0x01E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetConnection_X"))
	void eventSendPingMessage();
	void WatchPerConConnection(const struct FScriptDelegate& OnConnected, const struct FScriptDelegate& optionalOnDisconnected);
	void StopWatchConnection(const struct FScriptDelegate& OnConnected, const struct FScriptDelegate& optionalOnDisconnected);
	void WatchConnection(const struct FScriptDelegate& OnConnected, const struct FScriptDelegate& optionalOnDisconnected);
	void WatchEnabled(const struct FScriptDelegate& OnEnabled, const struct FScriptDelegate& optionalOnDisabled);
	void eventDispose();
	void UpdateLinkConnection(bool bHasConnection);
	void ClearDuplicateLoginError();
	void OnDuplicateLogin();
	void HandleDuplicateLoginMessage(class UPsyNetClientService_X* Service);
	void HandleWebSocketDisconnect(class UPsyNetMessengerWebSocket_X* WS, int32_t Code, const class FString& Reason);
	void HandleWebSocketConnect(class UPsyNetMessengerWebSocket_X* WS);
	void HandleWebSocketStartConnectFail(class UPsyNetMessengerWebSocket_X* WS);
	void UpdateConnectionState();
	void ClearAuthDisabledError();
	void SetAuthDisabledError(class UError* Error, bool optionalBIgnoreRetryCooldown);
	void ConditionalSetAuthRetryDelay(const class FString& Service, class UError* Error);
	void HandleErrorRPC(class URPCQueue_X* InQueue, class URPC_X* InRPC, class UError* Error);
	bool IsEnabled();
	void UpdateDisabledError(class UErrorType* Type, bool bIsError, class UError*& outError);
	void eventAddDisabledError(class UError* Error);
	void RemoveDisabledError(class UError* Error, bool optionalBCleanUpConsecutiveAuthFailures);
	void ResetTimersAndFailureCount();
	EFlushResult Flush(float TimeoutSeconds);
	class URPC_X* QueueRPC(class URPC_X* RPC);
	class URPC_X* RPC(class UClass* RPCClass);
	bool ProcessServiceCall(class UPsyNetMessage_X* Message);
	void ProcessMessage(class UPsyNetMessage_X* Message);
	void UpdatePsyTime(class UPsyNetMessage_X* Message);
	void ReceiveMessage(class UPsyNetMessage_X* Message);
	class UTAsyncResult__PsyNetMessage_X* SendRequest(const class FString& Service, class UPsyNetMessage_X* Request);
	class UAsyncTask* SendMessageW(class UPsyNetMessage_X* Message);
	void RemoveHeader(const class FString& Key);
	void SetHeader(const class FString& Key, const class FString& Value);
	void SetAuthorized(bool bAuth);
	class UStringMap* BuildHandshakeHeaders();
	class UPsyNetMessenger_X* eventGetMessenger();
	void CreatePerConMessenger();
	void CreateHttpMessenger(const class FString& InURL);
	void KillPerConMessenger();
	void KillHttpMessenger();
	void KillMessengers();
	void CreateMessengers();
	void InitMessengers();
	void InitServiceProvider();
	void HandlePerConStatusChanged(class UPerCon_X* P);
	void InitPerCon();
	void InitRPCQueue();
	void InitRequestQue();
	void InitHeaders();
	void UpdateNoUrlError();
	void HandleUrlChanged();
	class FString GetPsyNetURL();
	void OnDeviceSuspend();
	void AssignSuspendDelegate();
	void eventConstruct();
	void EventDisabled(class UPsyNetConnection_X* Connection);
	void EventEnabled(class UPsyNetConnection_X* Connection);
	void EventPerConDisconnected(class UPsyNetConnection_X* Connection);
	void EventPerConConnected(class UPsyNetConnection_X* Connection);
	void EventConnectFailed(class UPsyNetConnection_X* Connection);
	void EventDisconnected(class UPsyNetConnection_X* Connection);
	void EventConnected(class UPsyNetConnection_X* Connection);
};

// Class ProjectX.PsyNetErrorType_X
// 0x0000 (0x0070 - 0x0070)
class UPsyNetErrorType_X : public UErrorType
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetErrorType_X"))
};

// Class ProjectX.PsyNetMessage_X
// 0x0018 (0x0060 - 0x0078)
class UPsyNetMessage_X : public UObject
{
public:
	class UStringMap*                                  Headers;                                       // 0x0060 (0x0008) [0x000000000408000A] (CPF_Const | CPF_ExportObject | CPF_Component | CPF_EditInline)
	class TArray<uint8_t>                              Body;                                          // 0x0068 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetMessage_X"))
	class FString GetBodyText();
	void SetBodyText(const class FString& Value);
	void SetBody(class TArray<uint8_t>& outValue);
};

// Class ProjectX.PsyNetMessenger_X
// 0x0020 (0x0060 - 0x0080)
class UPsyNetMessenger_X : public UObject
{
public:
	struct FScriptDelegate                             __EventMessageReceived__Delegate;              // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetMessenger_X"))
	void eventDispose();
	void EventMessageReceived(class UPsyNetMessage_X* Message);
	class UAsyncTask* SendMessageW(class UPsyNetMessage_X* Message);
	void Connect();
};

// Class ProjectX.PsyNetMessengerHttp_X
// 0x0010 (0x0080 - 0x0090)
class UPsyNetMessengerHttp_X : public UPsyNetMessenger_X
{
public:
	class FString                                      URL;                                           // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetMessengerHttp_X"))
	void CopyHeadersToMessage(class UWebRequest_X* From, class UPsyNetMessage_X* To);
	void CopyHeadersToRequest(class UPsyNetMessage_X* From, class UWebRequest_X* To);
	void HandleWebRequestComplete(const class FString& PsyRequestID, class UWebRequest_X* Request, class UAsyncTask* Task);
	class UAsyncTask* SendMessageW(class UPsyNetMessage_X* Message);
};

// Class ProjectX.PsyNetMessengerWebSocket_X
// 0x00E0 (0x0080 - 0x0160)
class UPsyNetMessengerWebSocket_X : public UPsyNetMessenger_X
{
public:
	float                                              MessageSendTimeout;                            // 0x0080 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	class UStringMap*                                  HandshakeHeaders;                              // 0x0088 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class FString                                      URL;                                           // 0x0090 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class UWebSocketConnection_X*                      Connection;                                    // 0x00A0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class TArray<struct FQueuedPsyNetMessage>          QueuedMessages;                                // 0x00A8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UPsyNetConfig_X*                             PsyNetConfig;                                  // 0x00B8 (0x0008) [0x0000800000000000]               
	struct FScriptDelegate                             __EventStartConnect__Delegate;                 // 0x00C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventStartConnectFail__Delegate;             // 0x00E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventConnected__Delegate;                    // 0x0100 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDisconnected__Delegate;                 // 0x0120 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventInvalidMessageReceived__Delegate;       // 0x0140 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetMessengerWebSocket_X"))
	void __PsyNetMessengerWebSocket_X__SendQueuedMessages_0x1(const struct FQueuedPsyNetMessage& QueuedMessage);
	void eventDispose();
	void HandleReceivedBunch(class UTcpConnection* C);
	void SerializeMessage(class UPsyNetMessage_X* Message);
	void FailQueuedMessages(class UError* Error);
	void TimeoutQueuedMessages();
	void SendMessageWithTaskW(class UPsyNetMessage_X* Message, class UAsyncTask* Task);
	void SendQueuedMessages();
	void QueueMessage(class UPsyNetMessage_X* Message, class UAsyncTask* Task);
	void StripHandshakeHeaders(class UPsyNetMessage_X* Message);
	class UAsyncTask* SendMessageW(class UPsyNetMessage_X* Message);
	void HandleDisconnected(class UWebSocketConnection_X* InConnection);
	void HandleConnected(class UWebSocketConnection_X* InConnection);
	void Disconnect();
	void Connect();
	bool IsConnected();
	void Init(const class FString& InURL, class UStringMap* InHandshakeHeaders);
	void EventInvalidMessageReceived(class UPsyNetMessengerWebSocket_X* Messenger, const class FString& MessageSubstring);
	void EventDisconnected(class UPsyNetMessengerWebSocket_X* Messenger, int32_t Code, const class FString& Reason);
	void EventConnected(class UPsyNetMessengerWebSocket_X* Messenger);
	void EventStartConnectFail(class UPsyNetMessengerWebSocket_X* Messenger);
	void EventStartConnect(class UPsyNetMessengerWebSocket_X* Messenger);
};

// Class ProjectX.PsyNetServiceSerializer_X
// 0x0000 (0x0060 - 0x0060)
class UPsyNetServiceSerializer_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetServiceSerializer_X"))
	static class FString SerializeResponse(class UPsyNetClientService_X* Service);
	static void DeserializeRequest(const class FString& JSON, class UPsyNetClientService_X* Service);
};

// Class ProjectX.PsyNetServiceSubscriptions_X
// 0x0010 (0x0070 - 0x0080)
class UPsyNetServiceSubscriptions_X : public UComponent
{
public:
	class TArray<struct FServiceSubscription>          Subscriptions;                                 // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetServiceSubscriptions_X"))
	void NotifyServiceExecuted(class UPsyNetClientService_X* Service);
	void UnsubscribeAll(class UObject* Listener);
	void Unsubscribe(const struct FScriptDelegate& Callback);
	void Subscribe(class UClass* ServiceClass, const struct FScriptDelegate& Callback);
};

// Class ProjectX.PsyNetStaticData_X
// 0x00D8 (0x0070 - 0x0148)
class UPsyNetStaticData_X : public UComponent
{
public:
	class FString                                      PsyConfigTemplateURL;                          // 0x0070 (0x0010) [0x0000000000404001] (CPF_Edit | CPF_Config | CPF_NeedCtorLink)
	float                                              LocalCacheTimeoutSeconds;                      // 0x0080 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	float                                              SyncDataTimeoutSeconds;                        // 0x0084 (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)
	class UPsyNet_X*                                   PsyNet;                                        // 0x0088 (0x0008) [0x0000800000000000]               
	class UOnlineSubsystem*                            OnlineSub;                                     // 0x0090 (0x0008) [0x0000800000000000]               
	class UWebConfig_X*                                WebConfig;                                     // 0x0098 (0x0008) [0x0000800000000000]               
	uint32_t                                           bDebug : 1;                                    // 0x00A0 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bLoaded : 1;                                   // 0x00A0 (0x0004) [0x0000004000002000] [0x00000002] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	class UCacheTimer_X*                               CacheTimer;                                    // 0x00A8 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	class UOnlineResource_X*                           WebData;                                       // 0x00B0 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	class TArray<class UObject*>                       DefaultObjects;                                // 0x00B8 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<class UObject*>                       DownloadedObjects;                             // 0x00C8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<class UObject*>                       RegisteredObjects;                             // 0x00D8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      PsyConfigQueryParams;                          // 0x00E8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PsyConfigSecret;                               // 0x00F8 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	class FString                                      PsyConfigAltEnv;                               // 0x0108 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	float                                              BlockingSyncStartTime;                         // 0x0118 (0x0004) [0x0000000000000000]               
	float                                              RequestSyncCooldownSeconds;                    // 0x011C (0x0004) [0x0000000000000002] (CPF_Const)   
	float                                              LastRequestSyncTime;                           // 0x0120 (0x0004) [0x0000000000002000] (CPF_Transient)
	uint8_t                                          UnknownData01[0x4];                            // 0x0124 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventLoaded__Delegate;                       // 0x0128 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetStaticData_X"))
	void __PsyNetStaticData_X__Init_0x2(class UObject* instance);
	void __PsyNetStaticData_X__Init_0x1(class UObject* instance);
	void __PsyNetStaticData_X__BlockUntilSyncFinished_0x1(class UOnlineResource_X* instance);
	static void DisableConnection(class UOnlinePlayer_X* Player, class UStaticDataError_X* InError);
	void HandleStaticDataError(class UOnlineResource_X* DataSync, class UError* InError);
	class UPsyNetStaticDataMetrics_X* GetMetrics();
	void UpdateRegisteredObjects();
	bool LoadFromUTF8(class TArray<uint8_t>& outSignedData);
	bool LoadFromSignedUTF8WithSignature(const class FString& Signature, class TArray<uint8_t>& outSignedData);
	bool LoadFromSignedUTF8(class TArray<uint8_t>& outSignedData);
	void InstantiateObjects();
	void HandleDataChanged(class UOnlineResource_X* Resource);
	static class FString GetPlatform();
	class FString GetPsyConfigUrl(const class FString& Template);
	void UpdateBlockingSyncElapsedTime();
	void BlockUntilSyncFinished();
	void HandleGetURL(const class FString& URL);
	void Sync();
	void ForceFullBlockingSync();
	void RequestSync();
	void ForceWebDataResync();
	void HandleCacheExpired(class UCacheTimer_X* Timer);
	void UpdateLinkConnection(bool bHasConnection);
	void UpdateCacheTimerEnabled();
	bool ShouldEnableCacheTimer();
	void HandleWebConfigChanged();
	void AddQueryParam(const class FString& Param);
	static void SetSyncPaused(bool bPause, class UPauseStaticDataSync_X* Instance);
	void eventInit();
	void EventLoaded(class UPsyNetStaticData_X* Data);
};

// Class ProjectX.PsyNetUrl_X
// 0x0028 (0x0060 - 0x0088)
class UPsyNetUrl_X : public UObject
{
public:
	uint32_t                                           bUseSubsystemURL : 1;                          // 0x0060 (0x0004) [0x0000000000004001] [0x00000001] (CPF_Edit | CPF_Config)
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class FString                                      URL;                                           // 0x0068 (0x0010) [0x0000000000404001] (CPF_Edit | CPF_Config | CPF_NeedCtorLink)
	class FString                                      URLv2;                                         // 0x0078 (0x0010) [0x0000000000404001] (CPF_Edit | CPF_Config | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetUrl_X"))
	static class FString ValidateURL(const class FString& InURL, bool bWebSocket, bool bEnforce);
	static bool IsSecurityEnforced();
	static bool IsAllowedURL(const class FString& InURL, bool bWebSocket);
	class FString GetURL(EDatabaseEnvironment Environment);
};

// Class ProjectX.QREnconder_X
// 0x0000 (0x0060 - 0x0060)
class UQREnconder_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.QREnconder_X"))
	static bool UpdateForURL(class UTexture* Target, const class FString& URL, int32_t optionalScaleFactor, int32_t optionalVersion);
	static class UTexture* BuildForURL(const class FString& URL, class UObject* optionalOwner, int32_t optionalScaleFactor, int32_t optionalVersion);
};

// Class ProjectX.RadialBlurComponent_X
// 0x0008 (0x0110 - 0x0118)
class URadialBlurComponent_X : public URadialBlurComponent
{
public:
	float                                              FadeTime;                                      // 0x0110 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              FadeFalloff;                                   // 0x0114 (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RadialBlurComponent_X"))
};

// Class ProjectX.RandomStream_X
// 0x0008 (0x0060 - 0x0068)
class URandomStream_X : public UObject
{
public:
	struct FRandomStream_Mirror                        Stream;                                        // 0x0060 (0x0004) [0x0000000000001000] (CPF_Native)  
	int32_t                                            CurrentSeed;                                   // 0x0064 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RandomStream_X"))
	void SetCurrentSeed(int32_t NewSeed);
	int32_t GetNextIntRange(int32_t MinValue, int32_t MaxValue);
	float GetNextFloat();
};

// Class ProjectX.RemoteAvatarPermissions_X
// 0x00A0 (0x0060 - 0x0100)
class URemoteAvatarPermissions_X : public UObject
{
public:
	class UOnlineGame_X*                               OnlineGame;                                    // 0x0060 (0x0008) [0x0000800000000000]               
	class UEpicConfig_X*                               EpicConfig;                                    // 0x0068 (0x0008) [0x0000800000000000]               
	class TArray<class URemoteAvatarPermissionsRequest_X*> UnsentRequests;                                // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class URemoteAvatarPermissionsRequest_X*> AllRequests;                                   // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FMap_Mirror                                 PermissionCache;                               // 0x0090 (0x0050) [0x0000000000001000] (CPF_Native)  
	struct FScriptDelegate                             __SendRPC__Delegate;                           // 0x00E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RemoteAvatarPermissions_X"))
	struct FUniqueNetId __RemoteAvatarPermissions_X__TimerSendRPC_0x1(class URemoteAvatarPermissionsRequest_X* Request);
	void HandleRequestFail(class URPC_CanShowAvatar_X* RPC);
	void HandleRequestSuccess(class URPC_CanShowAvatar_X* RPC);
	void TimerSendRPC();
	void GetPermission(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& optionalAllowedCallback, const struct FScriptDelegate& optionalDisallowedCallback);
	void GetPermissions(const struct FScriptDelegate& optionalOnAllowed, const struct FScriptDelegate& optionalOnDisallowed, class TArray<struct FUniqueNetId>& outPlayerIds);
	void SetAvatarPermission(const struct FUniqueNetId& PlayerID, EAvatarPermission PermissionStatus);
	void SendRPC(class URPC_CanShowAvatar_X* RPC);
	void OnAvatarPermissionSet(const struct FUniqueNetId& PlayerID, EAvatarPermission PermissionStatus);
	class URemoteAvatarPermissionsRequest_X* FindRequest(struct FUniqueNetId& outPlayerID);
	bool Contains(struct FUniqueNetId& outPlayerID);
	EAvatarRequestTryGetResult TryGet(struct FUniqueNetId& outPlayerID);
	EAvatarRequestTryGetResult AvatarPermissionToTryGetResult(EAvatarPermission InPermission);
	void CacheResult(EAvatarPermission PermissionStatus, struct FUniqueNetId& outPlayerID);
};

// Class ProjectX.RemoteAvatarPermissionsRequest_X
// 0x0088 (0x0060 - 0x00E8)
class URemoteAvatarPermissionsRequest_X : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventAllowed__Delegate;                      // 0x00A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDisallowed__Delegate;                   // 0x00C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RemoteAvatarPermissionsRequest_X"))
	void EventDisallowed(const struct FUniqueNetId& DisallowedPlayerId);
	void EventAllowed(const struct FUniqueNetId& AllowedPlayerId);
};

// Class ProjectX.RenderProfiler_X
// 0x0048 (0x0268 - 0x02B0)
class ARenderProfiler_X : public AActor
{
public:
	float                                              TimePerPrimitive;                              // 0x0268 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x026C (0x0004) MISSED OFFSET
	class TArray<struct FPrimitiveComponentProfile>    PrimitiveProfiles;                             // 0x0270 (0x0010) [0x0000000000482000] (CPF_Transient | CPF_Component | CPF_NeedCtorLink)
	int32_t                                            CurrentIndex;                                  // 0x0280 (0x0004) [0x0000000000002000] (CPF_Transient)
	uint32_t                                           bInclusive : 1;                                // 0x0284 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	float                                              PrimitiveTime;                                 // 0x0288 (0x0004) [0x0000000000002000] (CPF_Transient)
	uint8_t                                          UnknownData01[0x4];                            // 0x028C (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventFinished__Delegate;                     // 0x0290 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RenderProfiler_X"))
	void SetupPlayers();
	void eventPostBeginPlay();
	void EventFinished(class ARenderProfiler_X* Profiler);
};

// Class ProjectX.RetryDelay_X
// 0x001C (0x0060 - 0x007C)
class URetryDelay_X : public UObject
{
public:
	class FName                                        Id;                                            // 0x0060 (0x0008) [0x0000000000000000]               
	class TArray<float>                                DelaySeconds;                                  // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bUseRandomMultiplier : 1;                      // 0x0078 (0x0004) [0x0000000000000000] [0x100000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RetryDelay_X"))
};

// Class ProjectX.RetryPolicy_X
// 0x0028 (0x0060 - 0x0088)
class URetryPolicy_X : public UObject
{
public:
	class TArray<class FName>                          Errors;                                        // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FName                                        RetryDelay;                                    // 0x0070 (0x0008) [0x0000000000000000]               
	class TArray<class FString>                        Services;                                      // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RetryPolicy_X"))
	bool AppliesTo(const class FString& Service, const class FName& Error);
};

// Class ProjectX.RPC_X
// 0x00A0 (0x0060 - 0x0100)
class URPC_X : public UObject
{
public:
	class FString                                      Service;                                       // 0x0060 (0x0010) [0x0000000000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	int32_t                                            Version;                                       // 0x0070 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)
	float                                              ServiceFailRetryDelay;                         // 0x0074 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)
	uint32_t                                           bAllowBatching : 1;                            // 0x0078 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bRequiresAuth : 1;                             // 0x0078 (0x0004) [0x0000000000000003] [0x00000002] (CPF_Edit | CPF_Const)
	uint32_t                                           bDisposed : 1;                                 // 0x0078 (0x0004) [0x0000004000002000] [0x00000004] (CPF_Transient | CPF_PrivateWrite)
	ERPCPriority                                       Priority;                                      // 0x007C (0x0001) [0x0000000000000003] (CPF_Edit | CPF_Const)
	uint8_t                                          UnknownData00[0x3];                            // 0x007D (0x0003) MISSED OFFSET
	class TArray<struct FKeyValuePair>                 Headers;                                       // 0x0080 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class UError*                                      Error;                                         // 0x0090 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class UAsyncTask*                                  Task;                                          // 0x0098 (0x0008) [0x0000000000002000] (CPF_Transient)
	struct FScriptDelegate                             __EventSuccess__Delegate;                      // 0x00A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventFail__Delegate;                         // 0x00C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventComplete__Delegate;                     // 0x00E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_X"))
	void NotifySuccess();
	void NotifyError(class UError* InError);
	class URPC_X* SetHeader(const class FString& Key, const class FString& Value);
	class UErrorType* eventOverrideErrorType(class UErrorType* ErrorType);
	void eventOnComplete();
	void eventOnFail();
	void eventOnSuccess();
	void eventDispose();
	class UAsyncTask* CreateTask(const struct FScriptDelegate& optionalInCallback);
	class URPC_X* NotifyOnComplete(const struct FScriptDelegate& Callback);
	class URPC_X* NotifyOnFail(const struct FScriptDelegate& Callback);
	class URPC_X* NotifyOnSuccess(const struct FScriptDelegate& Callback);
	class UObject* eventGetResponseObject();
	void EventComplete(class URPC_X* RPC);
	void EventFail(class URPC_X* RPC);
	void EventSuccess(class URPC_X* RPC);
};

// Class ProjectX.RPC_CrashReport_X
// 0x0000 (0x0100 - 0x0100)
class URPC_CrashReport_X : public URPC_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_CrashReport_X"))
};

// Class ProjectX.RPC_RecordMetrics_X
// 0x0038 (0x0100 - 0x0138)
class URPC_RecordMetrics_X : public URPC_X
{
public:
	struct FGuid                                       AppSessionID;                                  // 0x0100 (0x0010) [0x0000000000000000]               
	struct FGuid                                       LevelSessionID;                                // 0x0110 (0x0010) [0x0000000000000000]               
	float                                              CurrentTimeSeconds;                            // 0x0120 (0x0004) [0x0000000000000000]               
	int32_t                                            FirstEventIndex;                               // 0x0124 (0x0004) [0x0000000000000000]               
	class TArray<struct FMetricsEvent>                 Events;                                        // 0x0128 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_RecordMetrics_X"))
};

// Class ProjectX.RPCBatch_X
// 0x006C (0x0060 - 0x00CC)
class URPCBatch_X : public UObject
{
public:
	float                                              SendTime;                                      // 0x0060 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class TArray<struct FPendingRPC>                   Requests;                                      // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FRPCResponse>                  Responses;                                     // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FRPCError                                   Error;                                         // 0x0088 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	class UObject*                                     Result;                                        // 0x00A8 (0x0008) [0x0000000000000000]               
	class UPsyNetMessage_X*                            RequestMessage;                                // 0x00B0 (0x0008) [0x0000000000000000]               
	class UPsyNetMessage_X*                            ResponseMessage;                               // 0x00B8 (0x0008) [0x0000000000000000]               
	class UError*                                      ResponseError;                                 // 0x00C0 (0x0008) [0x0000000000000000]               
	uint32_t                                           bUseRpcV2 : 1;                                 // 0x00C8 (0x0004) [0x0000000000000000] [0x100000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPCBatch_X"))
};

// Class ProjectX.RPCQueue_X
// 0x0120 (0x0070 - 0x0190)
class URPCQueue_X : public UComponent
{
public:
	struct FPointer                                    VfTable_FTickableObject;                       // 0x0070 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	float                                              AuthTimeoutSeconds;                            // 0x0078 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x007C (0x0004) MISSED OFFSET
	class URPCConfig_X*                                RPCConfig;                                     // 0x0080 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class UPsyNetRetryConfig_X*                        RetryConfig;                                   // 0x0088 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class UPsyNetUrl_X*                                PsyNetUrl;                                     // 0x0090 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class TArray<struct FPendingRPC>                   PendingRPCs;                                   // 0x0098 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	class TArray<class URPCBatch_X*>                   PendingBatches;                                // 0x00A8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FMap_Mirror                                 ServiceFailureDelayTimes;                      // 0x00B8 (0x0050) [0x0000000000001002] (CPF_Const | CPF_Native)
	uint32_t                                           bAuthorized : 1;                               // 0x0108 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData01[0x4];                            // 0x010C (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventRPCSuccess__Delegate;                   // 0x0110 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventRPCError__Delegate;                     // 0x0130 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventBatchError__Delegate;                   // 0x0150 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __SendRequestDelegate__Delegate;               // 0x0170 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPCQueue_X"))
	class FString __RPCQueue_X__CreateBatch_0x1(const struct FPendingRPC& P);
	void eventOnError(class URPC_X* RPC, class UError* Error);
	class UPsyNetMetrics_X* GetPsyNetMetrics();
	void RecordBatchMetrics(class URPCBatch_X* Batch);
	void HandleBatchComplete(class URPCBatch_X* Batch, class UPsyNetMessage_X* Response, class UError* Error);
	void eventCreateBatchSingleRPC(class UPsyNetMessage_X* Message, struct FPendingRPC& outRPC);
	void eventCreateBatch(class UPsyNetMessage_X* Message, class TArray<struct FPendingRPC>& outBatchRPCs);
	static void eventSignatureMismatch(int32_t ServiceID);
	void DisposeAllPending();
	void FailAllPending(class UError* Error);
	void FailPending(class URPC_X* RPC, class UError* Error);
	void TickReceive();
	void TickSend();
	void QueueRPC(class URPC_X* RPC);
	class UTAsyncResult__PsyNetMessage_X* SendRequestDelegate(const class FString& Service, class UPsyNetMessage_X* Message);
	void EventBatchError(class URPCQueue_X* RPCQueue, class UError* Error);
	void EventRPCError(class URPCQueue_X* RPCQueue, class URPC_X* RPC, class UError* Error);
	void EventRPCSuccess(class URPCQueue_X* RPCQueue, class URPC_X* RPC);
};

// Class ProjectX.RuntimeParameterBase_X
// 0x0008 (0x0060 - 0x0068)
class URuntimeParameterBase_X : public UObject
{
public:
	class FName                                        ParameterName;                                 // 0x0060 (0x0008) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RuntimeParameterBase_X"))
};

// Class ProjectX.RuntimeParameter_Speed_X
// 0x0000 (0x0068 - 0x0068)
class URuntimeParameter_Speed_X : public URuntimeParameterBase_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RuntimeParameter_Speed_X"))
};

// Class ProjectX.RuntimeParameters_X
// 0x0000 (0x0060 - 0x0060)
class URuntimeParameters_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RuntimeParameters_X"))
};

// Class ProjectX.SeqAct_NonNativeUpdate_X
// 0x0000 (0x0160 - 0x0160)
class USeqAct_NonNativeUpdate_X : public USequenceAction
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SeqAct_NonNativeUpdate_X"))
	bool eventUpdate(float dt);
};

// Class ProjectX.SequenceCondition_X
// 0x0000 (0x0140 - 0x0140)
class USequenceCondition_X : public USequenceCondition
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SequenceCondition_X"))
	void eventActivated();
};

// Class ProjectX.Serializer_X
// 0x0000 (0x0060 - 0x0060)
class USerializer_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Serializer_X"))
	void DeserializeObject(class UObject* Target, class TArray<uint8_t>& outInData);
	void SerializeObject(class UObject* Target, class TArray<uint8_t>& outOutData);
};

// Class ProjectX.JSONSerializer_X
// 0x0004 (0x0060 - 0x0064)
class UJSONSerializer_X : public USerializer_X
{
public:
	uint32_t                                           bDebug : 1;                                    // 0x0060 (0x0004) [0x0000000000000001] [0x100000001] (CPF_Edit)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.JSONSerializer_X"))
	static bool Validate(const class FString& Stream);
	static class FString func();
	static void DecodeObject(class UObject* Target, class FString& outStream);
	static void EncodeObject(class UObject* Target, class FString& outStream);
	void DeserializeObject(class UObject* Target, class TArray<uint8_t>& outInData);
	void SerializeObject(class UObject* Target, class TArray<uint8_t>& outOutData);
};

// Class ProjectX.ObjectSerializer_X
// 0x0004 (0x0060 - 0x0064)
class UObjectSerializer_X : public USerializer_X
{
public:
	uint32_t                                           bPersistent : 1;                               // 0x0060 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bDebug : 1;                                    // 0x0060 (0x0004) [0x0000000000000001] [0x100000002] (CPF_Edit)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ObjectSerializer_X"))
	void DeserializeObject(class UObject* Target, class TArray<uint8_t>& outInData);
	void SerializeObject(class UObject* Target, class TArray<uint8_t>& outOutData);
};

// Class ProjectX.OnlineGame_Base_X
// 0x00D8 (0x00C0 - 0x0198)
class UOnlineGame_Base_X : public UOnline_X
{
public:
	class FString                                      OnlineSubGameInterfaceName;                    // 0x00C0 (0x0010) [0x0000000000404001] (CPF_Edit | CPF_Config | CPF_NeedCtorLink)
	class UOnlineGameSettings_X*                       DefaultGameSettingsArchetype;                  // 0x00D0 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGameSettings_X*                       DefaultGameSettings;                           // 0x00D8 (0x0008) [0x0000000000000000]               
	class UOnlineGameSettings_X*                       GameSettings;                                  // 0x00E0 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UOnlineGamePlaylists_X*                      Playlists;                                     // 0x00E8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineImageDownloaderWeb*                   ImageDownloader;                               // 0x00F0 (0x0008) [0x0000000000000000]               
	class UOnlineGameDLC_X*                            DLC;                                           // 0x00F8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGameSkill_X*                          Skill;                                         // 0x0100 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class FString                                      StartServerCommand;                            // 0x0108 (0x0010) [0x0000000000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	class UWebCache_X*                                 WebCache;                                      // 0x0118 (0x0008) [0x0000000000000000]               
	class UWebImageCache_X*                            WebImageCache;                                 // 0x0120 (0x0008) [0x0000000000000000]               
	class UPsyNetStaticData_X*                         PsyNetStaticData;                              // 0x0128 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	uint32_t                                           bLockGameSettings : 1;                         // 0x0130 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	uint32_t                                           bUseEnvironmentZone : 1;                       // 0x0130 (0x0004) [0x0000000000004000] [0x00000002] (CPF_Config)
	EOnlineServerConnectionStatus                      CurrentConnectionStatus;                       // 0x0134 (0x0001) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x3];                            // 0x0135 (0x0003) MISSED OFFSET
	class FString                                      ServerName;                                    // 0x0138 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class FString                                      CachedOptions;                                 // 0x0148 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class UOnlineConfigDispatcher_X*                   OnlineConfigDispatcher;                        // 0x0158 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UOnlineGameWordFilter_X*                     WordFilter;                                    // 0x0160 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class TArray<class UOnline_X*>                     OnlineComponents;                              // 0x0168 (0x0010) [0x0000008000400000] (CPF_NeedCtorLink | CPF_ProtectedWrite)
	struct FScriptDelegate                             __EventInternetConnectionChanged__Delegate;    // 0x0178 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGame_Base_X"))
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	bool HasInternetConnection();
	static int32_t GetBeaconPort();
	static class FString GetBeaconExternalHostAddress(bool optionalBWithPort);
	static class FString GetBeaconLocalHostAddress(bool optionalBWithPort);
	static int32_t GetUdpPort();
	static class FString GetUdpExternalHostAddress(bool optionalBWithPort);
	static class FString GetUdpLocalHostAddress(bool optionalBWithPort);
	void HandleInternetConnectionChanged(bool bConnected);
	void HandleConnectionStatusChanged(EOnlineServerConnectionStatus ConnectionStatus);
	void SetDefaultSearchType(class UClass* OnlineSearchClass);
	void KickAllPlayers(const class FString& optionalReason);
	void DelayedShutdownServer();
	void OnExit();
	int32_t GetPlaylistPlayerCount(class UGameSettingPlaylist_X* Playlist);
	void OnNewSettingsChosen(int32_t PlaylistId);
	void UpdateGameSettingsPlayerCount(int32_t NumPlayers);
	void UpdateGameSettings(class UOnlineGameSettings_X* InGameSettings, const class FString& Options);
	class UOnlineGameSettings_X* CreateOnlineGameSettings(const class FString& optionalOptions);
	void OnNewGameInfoCreated(class AGameInfo_X* Game);
	void InitOnlineSubsystemInterfaces();
	void OnInit();
	void eventConstruct();
	void EventInternetConnectionChanged(bool bConnected);
};

// Class ProjectX.OnlineGame_X
// 0x0138 (0x0198 - 0x02D0)
class UOnlineGame_X : public UOnlineGame_Base_X
{
public:
	class UOnlineGameAccount_X*                        Account;                                       // 0x0198 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGameMatchmaking_X*                    Matchmaking;                                   // 0x01A0 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGamePrivateMatch_X*                   PrivateMatch;                                  // 0x01A8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGameServerBrowser_X*                  ServerBrowser;                                 // 0x01B0 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGameLeaderboards_X*                   Leaderboards;                                  // 0x01B8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGamePopulation_X*                     Population;                                    // 0x01C0 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class UOnlineGameVoice_X*                          Voice;                                         // 0x01C8 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class UOnlineGameParty_X*                          Party;                                         // 0x01D0 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGameInvite_X*                         GameInvite;                                    // 0x01D8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGameJoinGame_X*                       JoinGame;                                      // 0x01E0 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGameRegions_X*                        Regions;                                       // 0x01E8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlineGamePrivileges_X*                     Privileges;                                    // 0x01F0 (0x0008) [0x0000000000000000]               
	class UOnlineGameWordFilterProcessor_X*            WordFilterProcessor;                           // 0x01F8 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class UOnlineGameVersion_X*                        GameVersion;                                   // 0x0200 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UOnlinePlayer_X*                             PlayerArchetype;                               // 0x0208 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class TArray<class UOnlinePlayer_X*>               OnlinePlayers;                                 // 0x0210 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class UOnlineLegalTextEOS_X*                       Eula;                                          // 0x0220 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UOnlineLegalText_X*                          PrivacyPolicy;                                 // 0x0228 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UOnlineLegalText_X*                          ToS;                                           // 0x0230 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UOnlineLegalText_X*                          SCT;                                           // 0x0238 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UOnlineLegalText_X*                          PaymentServices;                               // 0x0240 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	uint32_t                                           bRequestPublicIP : 1;                          // 0x0248 (0x0004) [0x0000000000004000] [0x00000001] (CPF_Config)
	uint8_t                                          UnknownData00[0x4];                            // 0x024C (0x0004) MISSED OFFSET
	class FString                                      PublicIP;                                      // 0x0250 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class UAvatarRequester_X*                          AvatarRequester;                               // 0x0260 (0x0008) [0x0000000000000000]               
	class URemoteAvatarPermissions_X*                  AvatarPermissions;                             // 0x0268 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             __EventConnectionError__Delegate;              // 0x0270 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerPsyNetLogin__Delegate;            // 0x0290 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerPsyNetLogout__Delegate;           // 0x02B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGame_X"))
	void __OnlineGame_X__OnInit_0x1(class ULegalConfig_X* LegalConfig);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	bool IsMatureLanguageFiltered();
	class UOnlinePlayer_X* GetOnlinePlayerFromPlayerId(const struct FUniqueNetId& PlayerID);
	class UOnlinePlayer_X* GetOnlinePlayerFromEpicId(const class FString& EpicAccountId);
	void HandlePublicIPComplete(class URPC_GetPublicIP_X* RPC);
	void HandlePsyNetLogin(class UPsyNetConnection_X* Connection);
	void NotifyPlayerPsyNetLogout(const struct FScriptDelegate& Callback);
	void NotifyPlayerPsyNetLogin(const struct FScriptDelegate& Callback);
	bool IsSignedIn(int32_t ControllerId);
	bool CheckUpToDate(class UError*& outError);
	bool CheckNotTooYoung(class UError*& outError);
	class UError* GetPsyNetLoginError(class UOnlinePlayer_X* OnlinePlayer);
	void HandleLoginCompleted(class UOnlinePlayerAuthentication_X* Auth, class UAsyncTask* Task);
	void HandleOnlinePlayerLoginCompleted(class UAsyncTask* Task, class TArray<class UOnlinePlayer_X*>& outActiveLoginAttemptPlayers);
	class UAsyncTask* CheckPsyNetConnection();
	bool RequiresSystemNetworkErrorHandling();
	bool ValidateUserOnlineAccount();
	bool CheckInternetConnection(class UError*& outError);
	bool IsOnlinePlayerID(const struct FUniqueNetId& PlayerID);
	class UOnlinePlayer_X* eventGetOnlinePlayerByID(const struct FUniqueNetId& PlayerID);
	void OnNewSettingsChosen(int32_t PlaylistId);
	struct FUniqueNetId eventGetPrimaryPlayerID();
	class UOnlinePlayer_X* eventGetPrimaryPlayer();
	void RemoveOnlinePlayer(class ULocalPlayer_X* LocalPlayer);
	void AddOnlinePlayer(class UOnlinePlayer_X* OnlinePlayer);
	class UOnlinePlayer_X* CreateOnlinePlayer(class ULocalPlayer_X* LocalPlayer);
	void SetPlayedWith(const struct FUniqueNetId& PlayerID);
	void GetPlayerAvatar(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& optionalReadOnlineAvatarCompleteDelegate, EAvatarSize optionalSize);
	void GetPlayerAvatars(const struct FScriptDelegate& optionalReadOnlineAvatarCompleteDelegate, EAvatarSize optionalSize, class TArray<struct FUniqueNetId>& outPlayerIds);
	void ClearPendingAvatarDownloads();
	void SetVoiceVolume(float NewValue);
	void OnNewGameInfoCreated(class AGameInfo_X* Game);
	void OnMainMenuOpened();
	void HandlePlayerLogin(class UOnlinePlayer_X* OnlinePlayer, class UError* Error);
	void HandlePsyNetLoginChanged(class UOnlinePlayerAuthentication_X* Auth);
	void SyncLegal(const class FString& optionalInAppendedPath);
	bool IsLoggedInToPsyNet(class UOnlinePlayer_X* OnlinePlayer);
	void OnInit();
	void EventPlayerPsyNetLogout(class UOnlinePlayer_X* Player);
	void EventPlayerPsyNetLogin(class UOnlinePlayer_X* Player);
	void EventConnectionError(class UError* Error, class UOnlinePlayer_X* optionalPlayer);
};

// Class ProjectX.OnlineGameServer_X
// 0x0008 (0x0198 - 0x01A0)
class UOnlineGameServer_X : public UOnlineGame_Base_X
{
public:
	class UPsyNetConnection_X*                         PsyNetConnection;                              // 0x0198 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameServer_X"))
	void OnInit();
};

// Class ProjectX.OnlineGameDedicatedServer_X
// 0x02D0 (0x01A0 - 0x0470)
class UOnlineGameDedicatedServer_X : public UOnlineGameServer_X
{
public:
	class FString                                      GameServerID;                                  // 0x01A0 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class FString                                      GameServerHost;                                // 0x01B0 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	int32_t                                            EnvironmentZone;                               // 0x01C0 (0x0004) [0x0000008000002000] (CPF_Transient | CPF_ProtectedWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x01C4 (0x0004) MISSED OFFSET
	class UOnlineGameStats_X*                          GameStats;                                     // 0x01C8 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class UOnlineGameDedicatedServerRegistration_X*    Registration;                                  // 0x01D0 (0x0008) [0x0000004000000001] (CPF_Edit | CPF_PrivateWrite)
	class UOnlineGameReservations_X*                   Reservations;                                  // 0x01D8 (0x0008) [0x0000008000000001] (CPF_Edit | CPF_ProtectedWrite)
	class UClanforgeReservation_X*                     Clanforge;                                     // 0x01E0 (0x0008) [0x0001004000002000] (CPF_Transient | CPF_PrivateWrite)
	class FString                                      Region;                                        // 0x01E8 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class FString                                      SubRegion;                                     // 0x01F8 (0x0010) [0x0001008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class FString                                      DataCenter;                                    // 0x0208 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	int32_t                                            CurrentPlaylistId;                             // 0x0218 (0x0004) [0x0000008000000000] (CPF_ProtectedWrite)
	int32_t                                            MutatorIndex;                                  // 0x021C (0x0004) [0x0000008000000000] (CPF_ProtectedWrite)
	int32_t                                            ModeSourcePlaylistID;                          // 0x0220 (0x0004) [0x0000008000002000] (CPF_Transient | CPF_ProtectedWrite)
	float                                              AverageMMR;                                    // 0x0224 (0x0004) [0x0000008000002000] (CPF_Transient | CPF_ProtectedWrite)
	float                                              AverageConservativeMMR;                        // 0x0228 (0x0004) [0x0000008000002000] (CPF_Transient | CPF_ProtectedWrite)
	int32_t                                            MachineId;                                     // 0x022C (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class FString                                      Port;                                          // 0x0230 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      DDosServicePort;                               // 0x0240 (0x0010) [0x0001004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class UDDoSService_X*                              DDoSService;                                   // 0x0250 (0x0008) [0x0001000000002000] (CPF_Transient)
	struct FCustomMatchSettings                        CustomMatch;                                   // 0x0258 (0x0088) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FUniqueNetId                                CustomMatchOwner;                              // 0x02E0 (0x0048) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	uint64_t                                           CustomMatchClubID;                             // 0x0328 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bQueuedShutdown : 1;                           // 0x0330 (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bFindingReplacementServer : 1;                 // 0x0330 (0x0004) [0x0000004000002000] [0x00000002] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bHasValidMigrationServer : 1;                  // 0x0330 (0x0004) [0x0000008000000000] [0x00000004] (CPF_ProtectedWrite)
	uint32_t                                           bDisableMatchmakingBan : 1;                    // 0x0330 (0x0004) [0x0000004000002000] [0x00000008] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bBotTest : 1;                                  // 0x0330 (0x0004) [0x0000004000002000] [0x00000010] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData01[0x4];                            // 0x0334 (0x0004) MISSED OFFSET
	class FString                                      ReplacementServerID;                           // 0x0338 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class UServerPlayerTracker_X*                      PlayerTracker;                                 // 0x0348 (0x0008) [0x0000004004082008] (CPF_ExportObject | CPF_Transient | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UServerExploitManager_X*                     ExploitManager;                                // 0x0350 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UClass*                                      MatchRecorderClass;                            // 0x0358 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UMatchRecorder_X*                            MatchRecorder;                                 // 0x0360 (0x0008) [0x0000008000002000] (CPF_Transient | CPF_ProtectedWrite)
	class UMatchLog_X*                                 MatchLog;                                      // 0x0368 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UServerPlayerIdCache_X*                      PlayerIdCache;                                 // 0x0370 (0x0008) [0x0001008000002000] (CPF_Transient | CPF_ProtectedWrite)
	class UOnlinePlayerPermissions_X*                  PlayerPermissions;                             // 0x0378 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UServerConfig_X*                             Config;                                        // 0x0380 (0x0008) [0x0000804000002001] (CPF_Edit | CPF_Transient | CPF_PrivateWrite)
	class UPsyNetConfig_X*                             PsyNetConfig;                                  // 0x0388 (0x0008) [0x0000800000002000] (CPF_Transient)
	struct FScriptDelegate                             __EventFoundNewDedicatedServerForPlayers__Delegate;// 0x0390 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventAverageMMRChanged__Delegate;            // 0x03B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlaylistSet__Delegate;                  // 0x03D0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPrivateMatchSettingsChanged__Delegate;  // 0x03F0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventInactive__Delegate;                     // 0x0410 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventActive__Delegate;                       // 0x0430 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventMatchGUIDChanged__Delegate;             // 0x0450 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameDedicatedServer_X"))
	void HandlePsyNetDataLoaded(class UPsyNetStaticData_X* D);
	void SpinDownDDoSService();
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void TryEnableDDosPrevention(const class TArray<class FString>& optionalConnectionIPs);
	void TryDisableDDosPrevention(bool optionalBCheckNetDriverStatus);
	bool DDosPreventionEnabled();
	bool DDosPreventionTriggered();
	bool ShouldStartMatchWithFirewall();
	void WaitForLogAttackDetected();
	void eventDDoSAttackDetected(const class TArray<class FString>& ConnectionIPs);
	void ClearDDoSAttackEvent();
	void SubscribeToDDoSAttackEvent();
	bool IsNetDriverUnderAttack();
	class TArray<class FString> GetNetDriverStableConnections();
	class URPC_RecordMatch_X* SendRecordMatchRPC();
	void ReportMatch();
	void HandleTrackerPlayerRemoved(class UServerPlayerTracker_X* Tracker, const struct FUniqueNetId& PlayerID);
	void CreateMatchRecorder();
	void HandleTrackerPlayerAdded(class UServerPlayerTracker_X* Tracker, const struct FUniqueNetId& PlayerID);
	void SyncStatus(const struct FUniqueNetId& PlayerID);
	class FString MatchGUID();
	class FName GetCurrentMapName();
	void ClearMatchmakingBan(const struct FUniqueNetId& PlayerID);
	void IssueMatchmakingBan(const struct FUniqueNetId& PlayerID, const class FString& Reason);
	uint8_t GetTeamNum(const struct FUniqueNetId& PlayerID);
	bool KickPlayersOnGameEventDestroyed();
	bool IsBotMatch();
	bool CanIssueMatchmakingBan();
	bool IsRankedMatch();
	void SetModeSourcePlaylist(int32_t PlaylistId);
	class UGameSettingPlaylist_X* GetModeSourcePlaylist();
	class UGameSettingPlaylist_X* GetPlaylist();
	void OnExit();
	void OnMigrationStarted();
	bool DidRematchVotePass();
	void HandleNewServerIPRPC(class URPC_CheckReplacementDedicatedServer_X* RPC);
	void CheckNewServerIP();
	void CheckNewServerTimeout();
	void CheckStartShutdown(int32_t GameTimeRemaining);
	bool AllowMigrationMessageReconcile(class UMigrationStartedMessage_X* Message);
	bool AllowServerMigration();
	void UpdateGameTime(int32_t TimeSeconds);
	void FindNewDedicatedServerForPlayers(const struct FScriptDelegate& InDelegate);
	bool IsInactive();
	int32_t GetTeamScore(int32_t TeamIdx);
	bool IsInPostGameLobby();
	void UpdateOnlineGame();
	bool AllowSplitscreenJoinRankedMatch();
	bool AllowSplitscreenJoin(const struct FUniqueNetId& PrimaryPlayerId, const struct FUniqueNetId& PlayerID, const class FString& PlayerName, class FString& outError);
	void PlayerLoggedOut(class APlayerReplicationInfo* PRI);
	void PlayerLoggedIn(class APlayerReplicationInfo* PRI);
	void AllowPlayerLogin(const class FString& Options, const struct FUniqueNetId& PlayerID, class FString& outErrorMessage);
	void OnNewGameInfoCreated(class AGameInfo_X* Game);
	bool AllPlayersHaveNetworkIssues();
	void TravelToMap(const class FString& ServerCommand);
	void GotoPrivateMatchMap(const class FName& MapName, int32_t GameMode, const class FString& GameTags);
	void GotoNextPrivateMatchMap();
	void OnPrivateEventDestroyed();
	void GoInactive();
	class FString GetStartServerCommand();
	class FName GetNextRandomMapName(int32_t GameMode, bool bStandardOnly, bool bRocketLabsMedleyOnly);
	class FName GetNextMapName(int32_t optionalGameMode, bool optionalBStandardOnly, bool optionalBRocketLabsMedleyOnly);
	struct FCustomMatchSettings GetCustomMatchSettings();
	struct FUniqueNetId GetCustomMatchOwner();
	void UpdateCustomMatchOwner(const struct FUniqueNetId& NewOwner);
	void SetCustomSettings(const struct FCustomMatchSettings& Settings);
	void SetupPrivateMatch(const struct FCustomMatchSettings& Settings, const struct FUniqueNetId& Creator);
	void GoToNextMap();
	class FName GetNextMutatorMapName();
	void GoToMap(const class FString& MapName);
	class FString GetPlaylistTags();
	void UpdateAverageMMR();
	void SetCustomMatchClubID(uint64_t InClubID);
	void ClearSettings();
	void SetPlaylist(int32_t PlaylistId);
	bool CanStartMatch();
	void HandleReservationsUpdated();
	void InitClanforge();
	void UpdateDisableMatchmakingBan();
	void HandleServerConfigUpdated();
	void OnInit();
	void EventMatchGUIDChanged(class UOnlineGameDedicatedServer_X* Server);
	void EventActive(class UOnlineGameDedicatedServer_X* Server);
	void EventInactive(class UOnlineGameDedicatedServer_X* Server);
	void EventPrivateMatchSettingsChanged(class UOnlineGameDedicatedServer_X* Server, const struct FCustomMatchSettings& NewSettings);
	void EventPlaylistSet(class UOnlineGameDedicatedServer_X* Server);
	void EventAverageMMRChanged(class UOnlineGameDedicatedServer_X* Server);
	void EventFoundNewDedicatedServerForPlayers(class UConnectionInfoMessage_X* Message);
};

// Class ProjectX.OnlineGameDLC_X
// 0x0048 (0x00C0 - 0x0108)
class UOnlineGameDLC_X : public UOnline_X
{
public:
	int32_t                                            SyncInterval;                                  // 0x00C0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              PlayerOwnershipSyncInterval;                   // 0x00C4 (0x0004) [0x0000000000000000]               
	class TArray<struct FPlayerDLCInfo>                PlayerDLCInfos;                                // 0x00C8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FSteamWebRequestData>          SteamWebRequests;                              // 0x00D8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventValidationReady__Delegate;              // 0x00E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameDLC_X"))
	bool DoesPlayerOwnDLC(struct FUniqueNetId& outPlayerID, class FName& outDLCName);
	void HandleGetPublisherAppOwnership(class UWebRequest_X* Request);
	static bool PlatformRequiresDLCVerification(EOnlinePlatform Platform);
	void OnMatchFinished();
	void SyncPlayerDLC(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& optionalCallback);
	void UpdatePlayerDLCInfo(int32_t PlayerInfoIndex);
	int32_t CreatePlayerDLCInfo(struct FUniqueNetId& outPlayerID);
	bool IsPlayerReadyForValidation(struct FUniqueNetId& outPlayerID);
	void EventValidationReady();
};

// Class ProjectX.OnlineGameLeaderboards_X
// 0x00A8 (0x00C0 - 0x0168)
class UOnlineGameLeaderboards_X : public UOnline_X
{
public:
	int32_t                                            NumResults;                                    // 0x00C0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x00C4 (0x0004) MISSED OFFSET
	class TArray<struct FCachedLeaderboardData>        CachedLeaderboards;                            // 0x00C8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	int32_t                                            NumFriendsLeaderboardRequests;                 // 0x00D8 (0x0004) [0x0000000000002000] (CPF_Transient)
	class FName                                        CurrentLeaderboardID;                          // 0x00DC (0x0008) [0x0000000000002000] (CPF_Transient)
	int32_t                                            CurrentFriendIndex;                            // 0x00E4 (0x0004) [0x0000000000002000] (CPF_Transient)
	uint32_t                                           bGlobalLeaderboards : 1;                       // 0x00E8 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	uint8_t                                          UnknownData01[0x4];                            // 0x00EC (0x0004) MISSED OFFSET
	class URPC_X*                                      GetLoaderboardPlayerValueRPC;                  // 0x00F0 (0x0008) [0x0000000000002000] (CPF_Transient)
	class TArray<class URPC_X*>                        LeaderboardRequests;                           // 0x00F8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnGetLeaderboardPlayerValue__Delegate;       // 0x0108 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventNewLeaderboard__Delegate;               // 0x0128 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventGetLeaderboardFailed__Delegate;         // 0x0148 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameLeaderboards_X"))
	void __OnlineGameLeaderboards_X__ClearPreviousTasks_0x1(class URPC_X* RPC);
	void ClearPreviousTasks();
	bool IsSkillLeaderboard(const class FString& NewLeaderboardID, int32_t& outPlaylist);
	class TArray<struct FLeaderboardData> SortLeaderboardDataMMR(const class TArray<struct FLeaderboardData>& Leaderboard);
	class TArray<struct FLeaderboardData> SortLeaderboardData(const class TArray<struct FLeaderboardData>& Leaderboard);
	void HandleGetLeaderboardFriendsRPC(class URPC_GetLeaderboardRankForUsersBase_X* RPC);
	void DispatchLeaderboardFriendsRequest();
	void GetLeaderboardsForAllFriends(const class FName& LeaderboardId);
	void GetLeaderboardFriends(class UOnlinePlayer_X* OnlinePlayer, const class FName& NewLeaderboardID, const struct FScriptDelegate& NewDelegate, const struct FScriptDelegate& FailedDelegate);
	void RequestClearPendingAvatarDownloads();
	void HandleGetLeaderboardRPC(class URPC_GetLeaderboardBase_X* RPC);
	void GetLeaderboard(const class FName& NewLeaderboardID, bool bGlobal, const struct FScriptDelegate& NewDelegate, const struct FScriptDelegate& FailedDelegate);
	bool GetCachedLeaderboardData(const class FName& LeaderboardId, class TArray<struct FLeaderboardData>& outLeaderboardDataList);
	int32_t CalcDivision(float TopValue, float Value);
	void GetRankForPrimaryPlayer(const class FName& LeaderboardId, int32_t Value, int32_t& outRank, int32_t& outDivision);
	void HandleGetLeaderboardPlayerValueRPC(class URPC_GetLeaderboardValueForUserBase_X* RPC);
	void GetLeaderboardPlayerValue(const class FName& NewLeaderboardID, const struct FScriptDelegate& NewDelegate);
	void EventGetLeaderboardFailed(class UError* Error);
	void EventNewLeaderboard(const class FName& NewLeaderboardID, class TArray<struct FLeaderboardData>& outNewLeaderboardData);
	void OnGetLeaderboardPlayerValue(class UOnlineGameLeaderboards_X* LeaderboardsRef, const class FName& LeaderboardId, class UError* optionalError, struct FLeaderboardData& outPlayerLeaderboardData);
};

// Class ProjectX.OnlineGameReservations_X
// 0x01F0 (0x00C0 - 0x02B0)
class UOnlineGameReservations_X : public UOnline_X
{
public:
	float                                              ExtraMapLoadTime;                              // 0x00C0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bAllowPrivateMatchCrossPlayDisable : 1;        // 0x00C4 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bSkipReservationCheck : 1;                     // 0x00C4 (0x0004) [0x0000004000002000] [0x00000002] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bSinglePlayerMatchmaking : 1;                  // 0x00C4 (0x0004) [0x0000004000002000] [0x00000004] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bServerTraveling : 1;                          // 0x00C4 (0x0004) [0x0000004000002000] [0x00000008] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bScrambleTeams : 1;                            // 0x00C4 (0x0004) [0x0000000000002000] [0x00000010] (CPF_Transient)
	uint32_t                                           bMatchStarted : 1;                             // 0x00C4 (0x0004) [0x0008000000002000] [0x00000020] (CPF_Transient)
	uint32_t                                           bLockTeams : 1;                                // 0x00C4 (0x0004) [0x0000000000002000] [0x00000040] (CPF_Transient)
	uint32_t                                           bIsBotMatch : 1;                               // 0x00C4 (0x0004) [0x0000004000002000] [0x00000080] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bMigrationInProgress : 1;                      // 0x00C4 (0x0004) [0x0000008000002000] [0x00000100] (CPF_Transient | CPF_ProtectedWrite)
	uint32_t                                           bAwaitingMigrationStart : 1;                   // 0x00C4 (0x0004) [0x0000008000002000] [0x00000200] (CPF_Transient | CPF_ProtectedWrite)
	uint32_t                                           bFirstClubDetailsRequestDone : 1;              // 0x00C4 (0x0004) [0x0000000000000000] [0x00000400] 
	float                                              WaitForReservationsTimeout;                    // 0x00C8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              InitialReservationTimeoutSeconds;              // 0x00CC (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              InitialMigrationTimeoutSeconds;                // 0x00D0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x00D4 (0x0004) MISSED OFFSET
	class UReservationBeacon_X*                        Beacon;                                        // 0x00D8 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class UUdpPingBeaconServer_X*                      PingBeacon;                                    // 0x00E0 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class TArray<struct FReservationData>              Players;                                       // 0x00E8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  PsynetReservationsTeam0Players;                // 0x00F8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  PsynetReservationsTeam1Players;                // 0x0108 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FTeamPairHistory>              TeamPairHistories;                             // 0x0118 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<class FString>                        BotNames;                                      // 0x0128 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	float                                              AwaitingMigrationTimeoutSeconds;               // 0x0138 (0x0004) [0x0000000000000002] (CPF_Const)   
	uint8_t                                          UnknownData01[0x4];                            // 0x013C (0x0004) MISSED OFFSET
	class UCrossplayConfig_X*                          Crossplay;                                     // 0x0140 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class UMapPrefsConfig_X*                           MapPrefsConfig;                                // 0x0148 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class UBeaconConfig_X*                             BeaconConfig;                                  // 0x0150 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class TArray<struct FPendingReservation>           PendingReservations;                           // 0x0158 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UTAsyncResult__ClubDetails_X*                GetClubTask;                                   // 0x0168 (0x0008) [0x0000000000000000]               
	class FString                                      RankedMatchReservationID;                      // 0x0170 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  RankedMatchPushedPlayerIDs;                    // 0x0180 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class UOnlineClubProvider_X*                       Clubs;                                         // 0x0190 (0x0008) [0x0000800000000000]               
	class FString                                      JoinName;                                      // 0x0198 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      JoinPassword;                                  // 0x01A8 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FHonorDuelChallenge                         PlayerRoles;                                   // 0x01B8 (0x0090) [0x0001000000400000] (CPF_NeedCtorLink)
	float                                              HonorDuelTimeoutSeconds;                       // 0x0248 (0x0004) [0x0001000000000000]               
	float                                              HonorDuelReservationDeadline;                  // 0x024C (0x0004) [0x0001000000000000]               
	struct FScriptDelegate                             __EventReservationsUpdated__Delegate;          // 0x0250 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventMigrationJoinOccurred__Delegate;        // 0x0270 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __bMatchStarted__ChangeNotify;                 // 0x0290 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameReservations_X"))
	void __OnlineGameReservations_X__OnInit_0x3(class UIReservationConnection_X* Connection, class UObject* Message);
	void __OnlineGameReservations_X__OnInit_0x2(class UIReservationConnection_X* Connection, class UObject* Message);
	void __OnlineGameReservations_X__OnInit_0x1(class UIReservationConnection_X* Connection, class UObject* Message);
	bool __OnlineGameReservations_X__SetPlayersWithMigrationData_0x1(const struct FMigrationReservationData& P);
	void __OnlineGameReservations_X__HandlePsyNetBeaconReservation_0x4(const struct FPsyNetBeaconPlayerReservation& P);
	void __OnlineGameReservations_X__HandlePsyNetBeaconReservation_0x3(const struct FPsyNetBeaconPlayerReservation& P);
	void __OnlineGameReservations_X__HandlePsyNetBeaconReservation_0x2(const struct FPsyNetBeaconPlayerReservation& P);
	struct FUniqueNetId __OnlineGameReservations_X__HandlePsyNetBeaconReservation_0x1(const struct FPsyNetBeaconPlayerReservation& P);
	int32_t __OnlineGameReservations_X__SyncClubDetails_0x3(const struct FReservationData& P);
	int32_t __OnlineGameReservations_X__SyncClubDetails_0x2(const struct FReservationPlayerData& P);
	bool __OnlineGameReservations_X__SyncClubDetails_0x1(const struct FReservationPlayerData& P);
	void __OnlineGameReservations_X__HandlePublicReservation_0x2(const struct FReservationData& P);
	void __OnlineGameReservations_X__HandlePublicReservation_0x1(const struct FReservationData& P);
	void __OnlineGameReservations_X__LockReservedParties_0x2(const struct FReservationPlayerData& P);
	bool __OnlineGameReservations_X__LockReservedParties_0x1(const struct FReservationPlayerData& P);
	struct FUniqueNetId __OnlineGameReservations_X__IsFull_0x2(const struct FReservationData& P);
	bool __OnlineGameReservations_X__IsFull_0x1(const struct FReservationData& P);
	struct FUniqueNetId __OnlineGameReservations_X__HasTimeoutPlayers_0x2(const struct FReservationData& P);
	bool __OnlineGameReservations_X__HasTimeoutPlayers_0x1(const struct FReservationData& P);
	bool __OnlineGameReservations_X__HasMultipleReservedTeams_0x2(int32_t TeamID);
	int32_t __OnlineGameReservations_X__HasMultipleReservedTeams_0x1(const struct FReservationData& P);
	bool __OnlineGameReservations_X__AllPlayersReserved_0x1(const struct FReservationData& P);
	struct FUniqueNetId __OnlineGameReservations_X__AllPlayersInGame_0x2(const struct FReservationData& P);
	bool __OnlineGameReservations_X__AllPlayersInGame_0x1(const struct FReservationData& P);
	void __OnlineGameReservations_X__SetServerTraveling_0x1(const struct FPendingReservation& P);
	struct FUniqueNetId __OnlineGameReservations_X__GetPlayerIDs_0x1(const struct FReservationData& Player);
	void __bMatchStarted__ChangeNotifyFunc();
	class TArray<struct FUniqueNetId> GetPlayerIDs();
	float GetMapLoadTimeout(EOnlinePlatform Platform);
	void GetAccumulatedPrefs(class TArray<class FName>& outLikes, class TArray<class FName>& outDislikes);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	class UReservationsMetrics_X* GetMetrics();
	void OnNewGameInfoCreated(class AGameInfo_X* Game);
	bool HasSplitscreenPlayers();
	void SetParty(const struct FUniqueNetId& MemberId, const struct FUniqueNetId& PartyID);
	struct FUniqueNetId GetPartyID(const struct FUniqueNetId& PlayerID);
	uint8_t GetTeamNum(const struct FUniqueNetId& PlayerID);
	class FString GetPlayersPlatformsString();
	class FString GetPlatformsString(class TArray<EOnlinePlatform>& outPlatforms);
	class TArray<uint8_t> GetPlayerPlatforms();
	bool CanPlayTogether(EOnlinePlatform Platform1, EOnlinePlatform Platform2);
	bool CanAcceptReservationsForPlatform(class UAddReservationMessagePublic_X* Message);
	bool ShouldCheckPlatformRestrictions(class UAddReservationMessagePublic_X* Message);
	EOnlinePlatform GetExclusivePlatform();
	bool CanAcceptReservations(class UAddReservationMessagePublic_X* Message);
	void GetPlayerCounts(int32_t& outTeam0Reserved, int32_t& outTeam0Joined, int32_t& outTeam1Reserved, int32_t& outTeam1Joined);
	void NotifyReservationsUpdated();
	void OnReservationsUpdated();
	void CheckMapLoadTimeout();
	void StartMapLoadTimeout();
	void SyncSkills();
	void HackForceNotServerTravelling();
	void SwapTeams();
	void SetServerTraveling(bool bTraveling);
	void CloseConnection(int32_t Index);
	void RemoveReservationIndex(int32_t Index, bool optionalBAllowRankedReconnect);
	int32_t AddSpecialReservation(const struct FUniqueNetId& PlayerID, const class FString& PlayerName, const struct FUniqueNetId& optionalPartyID);
	void HandleTeamChanged(class APRI_X* PRI);
	void RemoveReservation(const struct FUniqueNetId& PlayerID, bool optionalBAllowRankedReconnect);
	void PlayerLoggedOut(class APlayerReplicationInfo* PRI);
	void PlayerLoggedIn(class APlayerReplicationInfo* PRI);
	void AllowPlayerLogin(const class FString& Options, const struct FUniqueNetId& PlayerID, class FString& outErrorMessage);
	bool AllPlayersInGame(class TArray<struct FUniqueNetId>& outOutPlayersInGame);
	bool AllPlayersReserved();
	bool HasGameEnded();
	bool HasGameStarted();
	bool CanStartMatch();
	bool AreReservationsFullEnough();
	bool HasMultipleReservedTeams();
	bool HasTimeoutPlayers(class TArray<struct FUniqueNetId>& outOutTimeoutPlayers);
	bool HasJoiningPlayers();
	bool CanGoInactive();
	bool IsEmpty();
	bool IsNearlyFull();
	bool IsFull(class TArray<struct FUniqueNetId>& outOutPlayersReserved);
	int32_t GetNumReservedPlayers();
	bool IsCustomMatch();
	void HandleReservationDisconnected(class UReservationBeacon_X* instance, class UIReservationConnection_X* Connection);
	void ClearTeamHistory();
	void ClearPsynetReservationsTeams();
	void ClearReservations();
	void Reset();
	static void RecordTeamHistory(class TArray<struct FReservationData>& outTestPlayers, class TArray<struct FTeamPairHistory>& outHistory);
	void ScrambleTeams();
	void UpdateTeams();
	void AssignTeamsByPartySize();
	static bool AssignScrambledTeams(int32_t TeamSize, class TArray<struct FTeamPairHistory>& outHistory, class TArray<struct FReservationData>& outTestPlayers);
	static bool AssignTeams(int32_t TeamSize, bool optionalBKeepTeams, class TArray<struct FReservationData>& outTestPlayers);
	void HandleSkillSynced(class UOnlineGameSkill_X* SkillSystem, const struct FUniqueNetId& PlayerID, class UError* Error);
	bool AllowSplitscreenJoin(const struct FUniqueNetId& PrimaryPlayerId, const struct FUniqueNetId& PlayerID, const class FString& PlayerName, class FString& outError);
	bool IsCheatingSplitscreenReservation(class UAddReservationMessage_X* Message);
	bool IsCheatingSplitscreen(const struct FUniqueNetId& PrimaryPlayerId, const struct FUniqueNetId& SplitscreenPlayerId);
	struct FReservationData CreateReservationData(const struct FUniqueNetId& PlayerID, const class FString& PlayerName, const struct FUniqueNetId& optionalPartyID, EReservationStatus optionalStatus);
	void HandlePlayerCancel(class UIReservationConnection_X* Connection, class UObject* Message);
	struct FUniqueNetId GetConnectionPlayerID(class UIReservationConnection_X* Connection);
	void InitialReservationTimeout();
	void HandleMapNotFound(const class FString& MapName);
	void NotAllPlayersJoined();
	void DisconnectExistingPlayers(class UAddReservationMessage_X* ReservationMessage);
	void LockReservedParties(class UAddReservationMessage_X* Message);
	void SetPlayers(class TArray<struct FReservationData>& outTempPlayers);
	void HandleClubSyncComplete(class UOnlineClubProvider_X* instance);
	class TArray<struct FReservationData> AddPlayersFromReservationMessage(class UAddReservationMessage_X* ReservationMessage, class UIReservationConnection_X* Connection);
	bool IsServerClubDetailsReplicationEnabled();
	bool IsUnique(class TArray<class FName>& outPrefs);
	void ForcePrivateMatch(const struct FCustomMatchSettings& InSettings);
	void SetClubServer(class UClubDetails_X* Details);
	void StartPrivateMatch(const struct FCustomMatchSettings& MatchSettings, const struct FUniqueNetId& Creator);
	bool HandlePrivateReservation(class UIReservationConnection_X* Connection, class UAddReservationMessagePrivate_X* Message);
	void ProcessReservationMessage(class UIReservationConnection_X* Connection, class UAddReservationMessage_X* Message);
	void StartMatch();
	class UReservationsReadyMessage_X* CreateReadyMessage();
	void SendReadyMessage(const struct FUniqueNetId& PlayerID, class UReservationsReadyMessage_X* Message, class UIReservationConnection_X* Connection);
	void NotifyReady(const struct FUniqueNetId& PlayerID, class UIReservationConnection_X* Connection);
	void BroadcastReady();
	bool ShouldSyncSkills();
	bool IsSoloPlaylist(int32_t PlaylistId);
	bool ShouldCheckRankedMatchReservationID();
	bool CheckRankedMatchReservation(const struct FUniqueNetId& PlayerID, class FString& outInReservationID);
	bool HandlePublicReservation(class UIReservationConnection_X* Connection, class UAddReservationMessagePublic_X* Message);
	void SyncClubDetails(class UAddReservationMessage_X* ReservationMessage, bool bIsPrivateMatchReservation);
	void HandleBeaconReservationMessage(class UIReservationConnection_X* Connection, class UAddReservationMessage_X* Message);
	bool IsCheatingReservationMessage(class UIReservationConnection_X* Connection, class UAddReservationMessage_X* Message);
	void HandleRegionPingMessage(class UIReservationConnection_X* Connection, class URegionPingMessage_X* Message);
	void HandlePingMessage(class UIReservationConnection_X* Connection, class UPingMessage_X* Message);
	void HandleMatchStartedChanged();
	class UObject* CreateClientReservationMessage(struct FServerReservationData& outReservation, struct FUniqueNetId& outPlayerID);
	void HandlePsyNetBeaconReservation(const struct FPsyNetBeaconReservation& Reservation, float optionalConnectionTimeoutSeconds);
	void NotifyMigrationStarted();
	void SetPlayersWithMigrationData(const class TArray<struct FMigrationReservationData>& MigratedPlayers);
	class TArray<struct FMigrationReservationData> GetMigrationReservationData();
	class UServerToServerMessage_X* GetMatchInfoMessage();
	void NotifyNewReplacementServer();
	void HandleNewServerConnectionInfo(class UConnectionInfoMessage_X* Message);
	void OnMigrationStarted();
	void HandleMigrationStartedMessage(class UMigrationStartedMessage_X* Message);
	void SendMigratedServerConnectionInfo(const class FString& ServerId);
	void SetJoinNameAndPassword(const class FString& InJoinName, const class FString& InJoinPassword);
	void HandleMigrationTimeout();
	void NotifyMigrationInfoReceived();
	void HandleServerMigrationMessage(class UMatchInfoMessage_X* Message);
	void HandleHonorDuelReservation(class UPsyNetService_CreateHonorDuel_X* Notification);
	void HandleReconnectReservation(class UPsyNetService_Reconnect_X* Notification);
	void HandleFriendJoinReservation(class UPsyNetService_FriendJoin_X* Notification);
	void HandleJoinPrivateReservation(class UPsyNetService_JoinPrivate_X* Notification);
	void HandleCreatePrivateReservation(class UPsyNetService_CreatePrivate_X* Notification);
	void HandleBackfillReservation(class UPsyNetService_Backfill_X* Notification);
	void HandleNewGameReservation(class UPsyNetService_NewGame_X* Notification);
	void StartBeacons();
	void OnInit();
	void EventMigrationJoinOccurred();
	void EventReservationsUpdated();
};

// Class ProjectX.OnlineGameStats_X
// 0x0014 (0x00C0 - 0x00D4)
class UOnlineGameStats_X : public UOnline_X
{
public:
	class FString                                      MatchGUID;                                     // 0x00C0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            PlaylistId;                                    // 0x00D0 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameStats_X"))
	void UploadStats(const class FString& StatType, class TArray<struct FUploadStatDataSet>& outDataSet);
	void SetPlaylistID(int32_t InID);
	void SetMatchGUID(const class FString& InGuid);
};

// Class ProjectX.TickableStateObject_X
// 0x0028 (0x0064 - 0x008C)
class UTickableStateObject_X : public UStateObject_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	struct FPointer                                    VfTable_FTickableObject;                       // 0x0068 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	uint32_t                                           bTickWhenGamePaused : 1;                       // 0x0070 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bAutoTick : 1;                                 // 0x0070 (0x0004) [0x0000000000000003] [0x00000002] (CPF_Edit | CPF_Const)
	uint8_t                                          UnknownData01[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class TArray<struct FTimerData>                    Timers;                                        // 0x0078 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	float                                              LatentFloat;                                   // 0x0088 (0x0004) [0x0000000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TickableStateObject_X"))
	void Sleep(float Seconds);
	void eventTick(float DeltaTime);
	void ProcessState(float DeltaSeconds);
	void UpdateTimers(float DeltaSeconds);
	void NativeTick(float DeltaTime);
	void Destroy();
	void SetTickable(bool bTick);
	bool IsTimerActive(const class FName& optionalInTimerFunc, class UObject* optionalInObj);
	void PauseTimer(bool bPause, const class FName& optionalInTimerFunc, class UObject* optionalInObj);
	void ClearAllTimers(class UObject* optionalInObj);
	void ClearTimer(const class FName& optionalInTimerFunc, class UObject* optionalInObj);
	void SetStateTimer(float InRate, bool optionalInbLoop, const class FName& optionalInTimerFunc);
	void SetTimer(float InRate, bool optionalInbLoop, const class FName& optionalInTimerFunc, class UObject* optionalInObj);
};

// Class ProjectX.StringUtil_X
// 0x0000 (0x0060 - 0x0060)
class UStringUtil_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.StringUtil_X"))
	static int32_t FindWordBoundary(const class FString& Haystack, const class FString& Needle, bool optionalBReverseSearch, bool optionalBIgnoreCase);
	static class TArray<class FString> SplitStringIntoMaxSizePieces(const class FString& OriginalString, int32_t MaxStringSize);
	static bool MessageCanBeCorruptedOnConversion(const class FString& Message);
	static bool IsStringEmptyOrWhiteSpace(const class FString& BaseString);
	static void SplitStringInHalf(const class FString& OriginalString, class FString& outFirstHalf, class FString& outSecondHalf);
};

// Class ProjectX.SystemInfo_X
// 0x0000 (0x0060 - 0x0060)
class USystemInfo_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SystemInfo_X"))
	static class FString GetComputerName();
	static void GetNetworkInfo(class TArray<class FString>& outTypes);
	static void GetOSInfo(class FString& outType, class FString& outBit);
	static void GetVideoCardInfo(class FString& outCardName, int32_t& outRAM);
	static void GetMemoryInfo(float& outPhysical, float& outPageFile, float& outVirtual, int32_t& outUsed, int32_t& outAllocated);
	static void GetCPUInfo(class FString& outType, class FString& outDescription, class FString& outCores, class FString& outThreads);
	static bool IsSupported();
};

// Class ProjectX.TickActorComponent_X
// 0x003B (0x009D - 0x00D8)
class UTickActorComponent_X : public UActorComponent
{
public:
	uint8_t                                          UnknownData00[0x3];                            // 0x009D (0x0003) MISSED OFFSET
	class TArray<struct FTimerData>                    Timers;                                        // 0x00A0 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	uint32_t                                           bTick : 1;                                     // 0x00B0 (0x0004) [0x0000000000000002] [0x00000001] (CPF_Const)
	uint8_t                                          UnknownData01[0x4];                            // 0x00B4 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventTick__Delegate;                         // 0x00B8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TickActorComponent_X"))
	void SetTickable(bool bWantsTick);
	void ClearAllTimers(class UObject* optionalInObj);
	void ClearTimer(const class FName& optionalInTimerFunc, class UObject* optionalInObj);
	void SetTimer(float InRate, bool optionalInbLoop, const class FName& optionalInTimerFunc, class UObject* optionalInObj);
	void EventTick(float DeltaTime);
};

// Class ProjectX.Timers_X
// 0x0028 (0x0060 - 0x0088)
class UTimers_X : public UObject
{
public:
	class UTickComponent_X*                            TickComponent;                                 // 0x0060 (0x0008) [0x0000000004082008] (CPF_ExportObject | CPF_Transient | CPF_Component | CPF_EditInline)
	struct FScriptDelegate                             __TickDelegate__Delegate;                      // 0x0068 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Timers_X"))
	static void ClearTick(const struct FScriptDelegate& Callback);
	static void SetTick(const struct FScriptDelegate& Callback);
	static bool IsActive(const struct FScriptDelegate& Callback);
	static float GetElapsedTime(const struct FScriptDelegate& Callback);
	static float GetRemainingTime(const struct FScriptDelegate& Callback);
	static float GetRate(const struct FScriptDelegate& Callback);
	static void ClearAll(class UObject* Obj);
	static void Clear(const struct FScriptDelegate& Callback);
	static void SetNextFrame(const struct FScriptDelegate& Callback);
	static void SetStateTimer(const struct FScriptDelegate& Callback, float Rate, bool optionalBLoop);
	static void Set(const struct FScriptDelegate& Callback, float Rate, bool optionalBLoop);
	void TickDelegate(float DeltaTime);
};

// Class ProjectX.TimersComponent_X
// 0x0010 (0x0070 - 0x0080)
class UTimersComponent_X : public UComponent
{
public:
	class TArray<struct FTimerData>                    Timers;                                        // 0x0070 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TimersComponent_X"))
	void UpdateTimers(float DeltaSeconds);
	bool IsActive(const struct FScriptDelegate& Callback);
	float GetElapsedTime(const struct FScriptDelegate& Callback);
	float GetRemainingTime(const struct FScriptDelegate& Callback);
	float GetRate(const struct FScriptDelegate& Callback);
	void ClearAll(class UObject* Obj);
	void Clear(const struct FScriptDelegate& Callback);
	void SetNextFrame(const struct FScriptDelegate& Callback);
	void SetStateTimer(const struct FScriptDelegate& Callback, float Rate, bool optionalBLoop);
	void Set(const struct FScriptDelegate& Callback, float Rate, bool optionalBLoop);
};

// Class ProjectX.TickComponent_X
// 0x0030 (0x0080 - 0x00B0)
class UTickComponent_X : public UTimersComponent_X
{
public:
	struct FPointer                                    VfTable_FTickableObject;                       // 0x0080 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	uint32_t                                           bTickWhenGamePaused : 1;                       // 0x0088 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bTick : 1;                                     // 0x0088 (0x0004) [0x0000000000000002] [0x00000002] (CPF_Const)
	uint8_t                                          UnknownData00[0x4];                            // 0x008C (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __TickDelegate__Delegate;                      // 0x0090 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TickComponent_X"))
	void SetTickable(bool bWantsTick);
	void TickDelegate(float DeltaTime);
};

// Class ProjectX.UIStrings_X
// 0x0000 (0x0060 - 0x0060)
class UUIStrings_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.UIStrings_X"))
	static class FString FormatAsNumber(int32_t Number, const class FString& Delimiter);
};

// Class ProjectX.WebRequest_X
// 0x0080 (0x0060 - 0x00E0)
class UWebRequest_X : public UObject
{
public:
	uint32_t                                           bZipRequest : 1;                               // 0x0060 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bZipResponse : 1;                              // 0x0060 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bLogRequestContent : 1;                        // 0x0060 (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	uint32_t                                           bLogResponseContent : 1;                       // 0x0060 (0x0004) [0x0000000000000001] [0x00000008] (CPF_Edit)
	uint32_t                                           bLogSendRecv : 1;                              // 0x0060 (0x0004) [0x0000000000000001] [0x00000010] (CPF_Edit)
	uint32_t                                           bConnectionReset : 1;                          // 0x0060 (0x0004) [0x0000000000002002] [0x00000020] (CPF_Const | CPF_Transient)
	uint32_t                                           bCancelled : 1;                                // 0x0060 (0x0004) [0x0000000000002000] [0x00000040] (CPF_Transient)
	EWebRequestState                                   RequestState;                                  // 0x0064 (0x0001) [0x0000000000002002] (CPF_Const | CPF_Transient)
	uint8_t                                          UnknownData00[0x3];                            // 0x0065 (0x0003) MISSED OFFSET
	class FString                                      URL;                                           // 0x0068 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class UHttpRequestInterface*                       HTTPRequest;                                   // 0x0078 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class UHttpResponseInterface*                      HttpResponse;                                  // 0x0080 (0x0008) [0x0000004000002002] (CPF_Const | CPF_Transient | CPF_PrivateWrite)
	class TArray<uint8_t>                              Content;                                       // 0x0088 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class FString                                      StringContent;                                 // 0x0098 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<uint8_t>                              ResponseData;                                  // 0x00A8 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class UError*                                      Error;                                         // 0x00B8 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	struct FScriptDelegate                             __EventCompleted__Delegate;                    // 0x00C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.WebRequest_X"))
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void SetError(class UError* InError);
	bool IsCancelled();
	void Cancel();
	bool eventHasInternetConnection();
	void HandleHttpRequestComplete(class UHttpRequestInterface* OriginalRequest, class UHttpResponseInterface* Response, bool bDidSucceed);
	void eventConstructHttpRequest();
	class FString GetResponseHeader(const class FString& Key);
	class FString GetResponseString();
	bool HasNewData();
	bool IsSuccess();
	bool IsError();
	bool IsComplete();
	bool IsSent();
	class UHttpRequestInterface* GetHttpRequest();
	class UWebRequest_X* Send(const class FString& InURL, const struct FScriptDelegate& optionalOnCompleteCallback);
	void PrepareRequest(const class FString& InURL);
	void SetContentFromString(const class FString& ContentString);
	void SetContent(class TArray<uint8_t>& outContentBytes);
	class FString GetETag();
	void SetETag(const class FString& ETag);
	class UWebRequest_X* SetVerb(const class FString& InVerb);
	static class FString StripUrlSecrets(const class FString& InURL);
	static class FString RedactUrlSecrets(const class FString& InURL);
	class UWebRequest_X* SetHeader(const class FString& Key, const class FString& Value);
	class UWebRequest_X* AddPlayerIDParam(const struct FUniqueNetId& PlayerID);
	class UWebRequest_X* AddStringParam(const class FString& Key, const class FString& Value);
	class UWebRequest_X* AddFloatParam(const class FString& Key, float Value);
	class UWebRequest_X* AddQwordParam(const class FString& Key, uint64_t Value);
	class UWebRequest_X* AddIntParam(const class FString& Key, int32_t Value);
	static EFlushResult FlushWebRequests(float TimeoutSeconds);
	static class UWebRequest_X* Create();
	void EventCompleted(class UWebRequest_X* Request);
};

// Class ProjectX.WordFilterTypes_X
// 0x0040 (0x0060 - 0x00A0)
class UWordFilterTypes_X : public UObject
{
public:
	struct FScriptDelegate                             __CommentSanitizedDelegate__Delegate;          // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __CommentErrorDelegate__Delegate;              // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.WordFilterTypes_X"))
	static void SortRequestTimeAscending(class TArray<struct FWordFilterPair>& outFiltered);
	static void SortPendingFront(class TArray<struct FWordFilterPair>& outFiltered);
	void CommentErrorDelegate(const class FString& OriginalPhrase, class UError* Error);
	void CommentSanitizedDelegate(const class FString& Original, const class FString& Sanitized);
};

// Class ProjectX.AnimNodeBlendBase_X
// 0x0020 (0x016C - 0x018C)
class UAnimNodeBlendBase_X : public UAnimNodeBlendList
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x016C (0x0004) MISSED OFFSET
	float                                              BlendTime;                                     // 0x0170 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData01[0x4];                            // 0x0174 (0x0004) MISSED OFFSET
	class TArray<float>                                ChildBlendTimes;                               // 0x0178 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	uint32_t                                           bRebuildChildren : 1;                          // 0x0188 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bChildrenUpdated : 1;                          // 0x0188 (0x0004) [0x0000000000002000] [0x100000002] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AnimNodeBlendBase_X"))
	void SetActiveChildNamed(const class FName& ChildName, bool optionalBForce);
	float GetAnimDuration(int32_t ChildIndex);
	float GetBlendTime(int32_t ChildIndex, bool optionalBGetDefault);
};

// Class ProjectX.AnimNodeBlendList_X
// 0x0004 (0x018C - 0x0190)
class UAnimNodeBlendList_X : public UAnimNodeBlendBase_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x018C (0x0004) MISSED OFFSET

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AnimNodeBlendList_X"))
};

// Class ProjectX.AnimNodeCustomSeries_X
// 0x0004 (0x018C - 0x0190)
class UAnimNodeCustomSeries_X : public UAnimNodeBlendBase_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x018C (0x0004) MISSED OFFSET

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AnimNodeCustomSeries_X"))
};

// Class ProjectX.AnimNodeSeries_X
// 0x001C (0x018C - 0x01A8)
class UAnimNodeSeries_X : public UAnimNodeBlendBase_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x018C (0x0004) MISSED OFFSET
	uint32_t                                           bActive : 1;                                   // 0x0190 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	uint32_t                                           bInitialized : 1;                              // 0x0190 (0x0004) [0x0000000000002002] [0x00000002] (CPF_Const | CPF_Transient)
	uint8_t                                          UnknownData01[0x4];                            // 0x0194 (0x0004) MISSED OFFSET
	class UAnimNodeSequence*                           IntroAnim;                                     // 0x0198 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class UAnimNodeSequence*                           OutroAnim;                                     // 0x01A0 (0x0008) [0x0000000000002002] (CPF_Const | CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AnimNodeSeries_X"))
};

// Class ProjectX.AnimNodeSequence_X
// 0x0018 (0x01A8 - 0x01C0)
class UAnimNodeSequence_X : public UAnimNodeSequence
{
public:
	float                                              AnimSetBlendTime;                              // 0x01A8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bResetOnRelevant : 1;                          // 0x01AC (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	class UAnimSequence*                               PrevAnimSeq;                                   // 0x01B0 (0x0008) [0x0000000000002000] (CPF_Transient)
	int32_t                                            PrevAnimLinkupIndex;                           // 0x01B8 (0x0004) [0x0000000000002000] (CPF_Transient)
	float                                              BlendTimeLeft;                                 // 0x01BC (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AnimNodeSequence_X"))
};

// Class ProjectX.AnimNodePose_X
// 0x0000 (0x01C0 - 0x01C0)
class UAnimNodePose_X : public UAnimNodeSequence_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AnimNodePose_X"))
	void PlayAnim(bool optionalBLoop, float optionalInRate, float optionalStartTime);
};

// Class ProjectX.AnimNotify_PlayParticleEffect_X
// 0x0008 (0x0098 - 0x00A0)
class UAnimNotify_PlayParticleEffect_X : public UAnimNotify_PlayParticleEffect
{
public:
	class UParticleSystemComponent*                    PSC;                                           // 0x0098 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AnimNotify_PlayParticleEffect_X"))
	void OnParticleSystemFinished(class UParticleSystemComponent* Component);
	void EndParticles();
	void eventNotifyEnd(class AActor* Owner, class UAnimNodeSequence* AnimSeqInstigator);
	void eventNotify(class AActor* Owner, class UAnimNodeSequence* AnimSeqInstigator);
};

// Class ProjectX.PsyNetBeacon_X
// 0x0098 (0x0070 - 0x0108)
class UPsyNetBeacon_X : public UComponent
{
public:
	float                                              ConnectionTimeoutSeconds;                      // 0x0070 (0x0004) [0x0000000000004000] (CPF_Config)  
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class UPsyNetConnection_X*                         PsyNetConnection;                              // 0x0078 (0x0008) [0x0000000000000000]               
	class TArray<class UPsyNetBeaconConnection_X*>     Connections;                                   // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class UDSPendingMessage_X*>           PendingMessages;                               // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UPsyNetConfig_X*                             PsyNetConfig;                                  // 0x00A0 (0x0008) [0x0000800000000000]               
	struct FScriptDelegate                             __EventConnected__Delegate;                    // 0x00A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDisconnected__Delegate;                 // 0x00C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventMessageReceived__Delegate;              // 0x00E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetBeacon_X"))
	void SerializeMessage(class UObject* Message, class FString& outOutMessageType, class FString& outOutMessagePayload);
	class UObject* DeserializeMessage(const class FString& MessageType, const class FString& MessagePayload);
	void TimeoutPendingMessages();
	void TimeoutConnections();
	void Tick();
	bool IsGameClient();
	void IssuePendingMessages(class UPsyNetBeaconConnection_X* Connection);
	void AddPendingMessage(class UDSR_DSMessage_X* Message);
	void OnMessageReceived(class UPsyNetBeaconConnection_X* Connection, class UObject* Message);
	void ClientHandleMessage(class UDSR_ClientMessage_X* Message);
	void ServerProcessMessage(class UPsyNetBeaconConnection_X* Connection, class UDSR_DSMessage_X* Message);
	void ServerHandleServerMessage(class UDSR_DSToDSMessage_X* Message);
	void ServerHandleMessage(class UDSR_DSMessage_X* Message);
	void HandleClientRpcFail(class UError* Error, class UPsyNetBeaconConnection_X* Connection);
	void ServerSendMessageToServerW(const class FString& ServerId, class UObject* Message);
	void SendMessageToServerW(class UPsyNetBeaconConnection_X* Connection, class UObject* Message);
	void SendMessageToClientsW(const class TArray<class UPsyNetBeaconConnection_X*>& ToConnections, class UObject* Message);
	class UPsyNetBeaconConnection_X* FindConnection(const class FString& ReservationID, const class FString& ConnectionID);
	void Close();
	void CloseConnection(class UPsyNetBeaconConnection_X* Connection);
	void RefreshConnectionTimeout(class UPsyNetBeaconConnection_X* Connection, float TimeoutSeconds);
	void eventBroadcastMessage(class UObject* Message);
	void SendReservationMessage(class UObject* Message, struct FServerReservationData& outReservation);
	void eventSendMessageW(class UPsyNetBeaconConnection_X* Connection, class UObject* Message);
	class UPsyNetBeaconConnection_X* ReserveConnection(const class FString& ReservationID, const class FString& ConnectionID, float optionalOverrideConnectionTimeoutSeconds);
	void SetPsyNetConnection(class UPsyNetConnection_X* InPsyNetConnection);
	void EventMessageReceived(class UPsyNetBeaconConnection_X* Connection, class UObject* Message);
	void EventDisconnected(class UPsyNetBeacon_X* Beacon, class UPsyNetBeaconConnection_X* Connection);
	void EventConnected(class UPsyNetBeacon_X* Beacon, class UPsyNetBeaconConnection_X* Connection);
};

// Class ProjectX.TcpConnection
// 0x00F8 (0x0060 - 0x0158)
class UTcpConnection : public UObject
{
public:
	struct FPointer                                    VfTable_FTickableObject;                       // 0x0060 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	struct FPointer                                    VfTable_IIReservationConnection_X;             // 0x0068 (0x0008) [0x0000000000801002] (CPF_Const | CPF_Native | CPF_NoExport)
	float                                              InitialConnectionTimeout;                      // 0x0070 (0x0004) [0x0000000000004000] (CPF_Config)  
	float                                              ConnectionTimeout;                             // 0x0074 (0x0004) [0x0000000000004000] (CPF_Config)  
	struct FPointer                                    Socket;                                        // 0x0078 (0x0008) [0x0000000000003002] (CPF_Const | CPF_Native | CPF_Transient)
	ETcpConnectionState                                ConnectionState;                               // 0x0080 (0x0001) [0x0000000000002002] (CPF_Const | CPF_Transient)
	EWebSocketState                                    WebSocketState;                                // 0x0081 (0x0001) [0x0000000000002002] (CPF_Const | CPF_Transient)
	uint8_t                                          UnknownData00[0x2];                            // 0x0082 (0x0002) MISSED OFFSET
	float                                              LastReceiveTime;                               // 0x0084 (0x0004) [0x0000000000002002] (CPF_Const | CPF_Transient)
	class TArray<uint8_t>                              InBytes;                                       // 0x0088 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<uint8_t>                              OutBytes;                                      // 0x0098 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<int32_t>                              OutMessageLengths;                             // 0x00A8 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<uint8_t>                              QueuedWebSocketBytes;                          // 0x00B8 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<int32_t>                              QueuedWebSocketMessageLengths;                 // 0x00C8 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<uint8_t>                              InBytesDecoded;                                // 0x00D8 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	class TArray<uint8_t>                              BunchBytes;                                    // 0x00E8 (0x0010) [0x0000000000402002] (CPF_Const | CPF_Transient | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventConnected__Delegate;                    // 0x00F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDisconnected__Delegate;                 // 0x0118 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventReceivedBunch__Delegate;                // 0x0138 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TcpConnection"))
	void eventOnDisconnected();
	void eventOnConnected();
	void Close();
	class FString GetRemoteAddress();
	class FString GetAddress();
	void EventReceivedBunch(class UTcpConnection* Connection);
	void EventDisconnected(class UTcpConnection* Connection);
	void EventConnected(class UTcpConnection* Connection);
};

// Class ProjectX.WebSocketConnection_X
// 0x001C (0x0158 - 0x0174)
class UWebSocketConnection_X : public UTcpConnection
{
public:
	float                                              PingInterval;                                  // 0x0158 (0x0004) [0x0000000000004000] (CPF_Config)  
	uint8_t                                          UnknownData00[0x4];                            // 0x015C (0x0004) MISSED OFFSET
	class FString                                      ClosedReason;                                  // 0x0160 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	int32_t                                            ClosedCode;                                    // 0x0170 (0x0004) [0x0000000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.WebSocketConnection_X"))
	void PretendClose(int32_t Code, const class FString& Reason);
	void Close();
	bool BeginWebSocketConnect(const class FString& Address, class UStringMap* HandshakeHeaders);
	bool BeginConnect(const class FString& Address);
};

// Class ProjectX.UdpPingBeaconBase_X
// 0x0028 (0x0070 - 0x0098)
class UUdpPingBeaconBase_X : public UComponent
{
public:
	struct FPointer                                    Beacon;                                        // 0x0070 (0x0008) [0x0000000000001002] (CPF_Const | CPF_Native)
	struct FPointer                                    Thread;                                        // 0x0078 (0x0008) [0x0000000000001002] (CPF_Const | CPF_Native)
	struct FPointer                                    Runnable;                                      // 0x0080 (0x0008) [0x0000000000001002] (CPF_Const | CPF_Native)
	int32_t                                            SocketErrorLogDelaySeconds;                    // 0x0088 (0x0004) [0x0000000000004000] (CPF_Config)  
	uint32_t                                           bThreaded : 1;                                 // 0x008C (0x0004) [0x0000000000004000] [0x00000001] (CPF_Config)
	class UBeaconConfig_X*                             Config;                                        // 0x0090 (0x0008) [0x0000800000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.UdpPingBeaconBase_X"))
	void TickSocket(float DeltaTime);
	void eventSetTickSocket(bool bTick);
	void Close();
};

// Class ProjectX.UdpPingBeaconClient_X
// 0x0040 (0x0098 - 0x00D8)
class UUdpPingBeaconClient_X : public UUdpPingBeaconBase_X
{
public:
	struct FScriptDelegate                             __EventPong__Delegate;                         // 0x0098 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLost__Delegate;                         // 0x00B8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.UdpPingBeaconClient_X"))
	void TickPongs(float DeltaTime);
	void eventSetTickPongs(bool bTick);
	void Close();
	void SendPing(const class FName& Address);
	bool InitClient();
	static class UUdpPingBeaconClient_X* GetInstance();
	void EventLost(class UUdpPingBeaconClient_X* TheBeacon, const class FName& Address);
	void EventPong(class UUdpPingBeaconClient_X* TheBeacon, const class FName& Address, float DeltaSeconds);
};

// Class ProjectX.UdpPingBeaconServer_X
// 0x0000 (0x0098 - 0x0098)
class UUdpPingBeaconServer_X : public UUdpPingBeaconBase_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.UdpPingBeaconServer_X"))
	bool InitServer(int32_t optionalPort);
};

// Class ProjectX.PrivilegeCheck_X
// 0x00A0 (0x0060 - 0x0100)
class UPrivilegeCheck_X : public UObject
{
public:
	class TArray<int32_t>                              ControllerIDs;                                 // 0x0060 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bHasRestriction : 1;                           // 0x0070 (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bFinished : 1;                                 // 0x0070 (0x0004) [0x0000000000002000] [0x00000002] (CPF_Transient)
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class UError*                                      FailReason;                                    // 0x0078 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class TArray<EFeaturePrivilege>                    PendingPrivileges;                             // 0x0080 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	int32_t                                            FailedControllerID;                            // 0x0090 (0x0004) [0x0000000000002000] (CPF_Transient)
	EFeaturePrivilege                                  FailedPrivilege;                               // 0x0094 (0x0001) [0x0000000000002000] (CPF_Transient)
	EFeaturePrivilegeLevel                             FailedPrivilegeLevel;                          // 0x0095 (0x0001) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData01[0x2];                            // 0x0096 (0x0002) MISSED OFFSET
	class TArray<int32_t>                              PendingControllerIDs;                          // 0x0098 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FScriptDelegate>               CheckDelegates;                                // 0x00A8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	int32_t                                            PlaylistId;                                    // 0x00B8 (0x0004) [0x0000000000002000] (CPF_Transient)
	uint8_t                                          UnknownData02[0x4];                            // 0x00BC (0x0004) MISSED OFFSET
	struct FScriptDelegate                             EventFinished;                                 // 0x00C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __CheckDelegate__Delegate;                     // 0x00E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PrivilegeCheck_X"))
	bool HasFeatureRestriction(int32_t& outOutControllerID, EFeaturePrivilege& outOutFailedPrivilege);
	void OnFinished();
	void Fail(const class FString& Reason);
	void HandlePrivilege(uint8_t LocalUserNum, EFeaturePrivilege Privilege, EFeaturePrivilegeLevel Level, class UError* InFailReason);
	void CheckPrivilege();
	void CheckPsyNetComplete(class UError* ConnectionError);
	void CheckAntiCheat();
	void CheckPsyNet();
	void ValidateUserOnlineAccount();
	void CheckInternet();
	class UPrivilegeCheck_X* RequirePrivilege(EFeaturePrivilege Privilege);
	class UPrivilegeCheck_X* RequireAntiCheat();
	class UPrivilegeCheck_X* RequirePsyNet();
	class UPrivilegeCheck_X* RequireUserOnlineAccount();
	class UPrivilegeCheck_X* RequireInternet();
	void StartNextCheck();
	void Start();
	void Init(int32_t ControllerId, int32_t InPlaylistID);
	void CheckDelegate();
};

// Class ProjectX.AddReservationMessage_X
// 0x006C (0x0060 - 0x00CC)
class UAddReservationMessage_X : public UBeaconMessage_X
{
public:
	class TArray<struct FReservationPlayerData>        Players;                                       // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                PartyLeaderID;                                 // 0x0070 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ReservationID;                                 // 0x00B8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bDisableCrossPlay : 1;                         // 0x00C8 (0x0004) [0x0000000000000000] [0x00000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AddReservationMessage_X"))
	struct FUniqueNetId __AddReservationMessage_X__GetPlayerIDs_0x1(const struct FReservationPlayerData& P);
	class TArray<struct FUniqueNetId> GetPlayerIDs();
	void GetPlayerMapPrefs(const struct FUniqueNetId& PlayerID, class TArray<class FName>& outLikes, class TArray<class FName>& outDislikes);
	class UAddReservationMessage_X* SetDisableCrossPlay(bool bValue);
	class UAddReservationMessage_X* AddPlayer(const struct FUniqueNetId& PlayerID, const class FString& PlayerName, bool bRemotePlayer);
	class UAddReservationMessage_X* AddOnlinePlayer(class UOnlinePlayer_X* Player, bool optionalBFriendJoin);
	class UAddReservationMessage_X* AddPlayers();
	void SendReservation(struct FServerReservationData& outReservation);
	class UAddReservationMessage_X* SetReservationID(const class FString& Id);
};

// Class ProjectX.____OnlineGameParty_X__UpdatePartyInfo_0x1____OnlineGameParty_X__UpdatePartyInfo_0x1_0x1
// 0x0180 (0x0060 - 0x01E0)
class U____OnlineGameParty_X__UpdatePartyInfo_0x1____OnlineGameParty_X__UpdatePartyInfo_0x1_0x1 : public UObject
{
public:
	struct FPartyMember                                PM;                                            // 0x0060 (0x0180) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.____OnlineGameParty_X__UpdatePartyInfo_0x1____OnlineGameParty_X__UpdatePartyInfo_0x1_0x1"))
	bool ____OnlineGameParty_X__UpdatePartyInfo_0x1____OnlineGameParty_X__UpdatePartyInfo_0x1_0x1(const struct FLobbyMember& LM);
};

// Class ProjectX.__OnlineGameParty_X__UpdatePartyInfo_0x1
// 0x0030 (0x0060 - 0x0090)
class U__OnlineGameParty_X__UpdatePartyInfo_0x1 : public UObject
{
public:
	struct FActiveLobbyInfo                            Lobby;                                         // 0x0060 (0x0030) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameParty_X__UpdatePartyInfo_0x1"))
	bool __OnlineGameParty_X__UpdatePartyInfo_0x1(const struct FPartyMember& PM);
};

// Class ProjectX.SetPlayerStorageResult_X
// 0x0010 (0x0060 - 0x0070)
class USetPlayerStorageResult_X : public UObject
{
public:
	class TArray<struct FSetPlayerStorageResultItem>   Items;                                         // 0x0060 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SetPlayerStorageResult_X"))
};

// Class ProjectX.____OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x2____OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x4_0x1
// 0x0010 (0x0060 - 0x0070)
class U____OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x2____OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x4_0x1 : public UObject
{
public:
	struct FSetPlayerStorageResultItem                 R;                                             // 0x0060 (0x0010) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.____OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x2____OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x4_0x1"))
	bool ____OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x2____OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x4_0x1(const struct FPendingStorage& P);
};

// Class ProjectX.OnlinePlayerStorageQueue_X
// 0x00A0 (0x0060 - 0x0100)
class UOnlinePlayerStorageQueue_X : public UObject
{
public:
	class UOnlinePlayerStorageConfig_X*                Config;                                        // 0x0060 (0x0008) [0x0001800000000001] (CPF_Edit)    
	class TArray<struct FPendingStorage>               QueuedObjects;                                 // 0x0068 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class TArray<struct FPendingStorage>               PendingObjects;                                // 0x0078 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	float                                              DefaultStorageMaxSizeBytes;                    // 0x0088 (0x0004) [0x0001000000000003] (CPF_Edit | CPF_Const)
	uint8_t                                          UnknownData00[0x4];                            // 0x008C (0x0004) MISSED OFFSET
	class TArray<struct FStorageMaxSize>               StorageMaxSizes;                               // 0x0090 (0x0010) [0x0001000000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventStorageSuccess__Delegate;               // 0x00A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventOutOfSync__Delegate;                    // 0x00C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventStorageError__Delegate;                 // 0x00E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayerStorageQueue_X"))
	void __OnlinePlayerStorageQueue_X__Construct_0x1(const class FString& instance);
	void __OnlinePlayerStorageQueue_X__SendBatch_Internal_0x1(class URPC_X* RPC);
	bool __OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x5(const struct FPendingStorage& P);
	void __OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x3(const struct FSetPlayerStorageRequestItem& R);
	bool __OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x1(const struct FSetPlayerStorageResultItem& Item);
	void __OnlinePlayerStorageQueue_X__HandleStorageError_0x2(const struct FPendingStorage& P);
	bool __OnlinePlayerStorageQueue_X__HandleStorageError_0x1(const struct FPendingStorage& P);
	int32_t GetStorageMaxSizeBytes(const class FName& Category);
	void HandleStorageError(class UError* Error);
	struct FPendingStorage MapResultItem(const struct FSetPlayerStorageResultItem& Item);
	void HandleStorageSuccess(class URPC_PlayerStorageSet_X* RPC);
	void PartitionStorageRequests(class TArray<struct FPendingStorage>& outOutQueue, class TArray<struct FSetPlayerStorageRequestItem>& outOutOfDate);
	void SendBatch_Internal(class TArray<struct FPendingStorage>& outOutQueue);
	void SendBatch();
	void QueueBatch();
	void SendImmediate(class UObject* DataObj, int32_t ClientTick);
	void UpdateQueuedObject(class UObject* DataObj, int32_t ClientTick);
	void QueueObject(class UObject* DataObj, int32_t ClientTick);
	void eventConstruct();
	void EventStorageError(class UError* Error);
	void EventOutOfSync(class TArray<struct FPendingStorage>& outFailedObjects);
	void EventStorageSuccess(class UObject* Data, int32_t ServerTick, EObjectEncoding Encoding);
};

// Class ProjectX.__OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x2
// 0x0018 (0x0060 - 0x0078)
class U__OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x2 : public UObject
{
public:
	class TArray<struct FSetPlayerStorageResultItem>   OutOfSync;                                     // 0x0060 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class URPC_PlayerStorageSet_X*                     RPC;                                           // 0x0070 (0x0008) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x2"))
	void __OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x4(const struct FSetPlayerStorageResultItem& R);
	bool __OnlinePlayerStorageQueue_X__HandleStorageSuccess_0x2(const struct FSetPlayerStorageRequestItem& R);
};

// Class ProjectX.__AdHocBrowser_X__CreateErrorDelegate_0x1
// 0x0028 (0x0060 - 0x0088)
class U__AdHocBrowser_X__CreateErrorDelegate_0x1 : public UObject
{
public:
	class UAsyncTask*                                  Task;                                          // 0x0060 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             ErrorDelegate;                                 // 0x0068 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AdHocBrowser_X__CreateErrorDelegate_0x1"))
	void __AdHocBrowser_X__CreateErrorDelegate_0x2();
	void __AdHocBrowser_X__CreateErrorDelegate_0x1(class UError* Error);
};

// Class ProjectX.LanBrowser_X
// 0x0000 (0x0060 - 0x0060)
class ULanBrowser_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LanBrowser_X"))
	class UAsyncTask* OpenServer(const class FString& ServerId, const class FString& Options);
	static class UAsyncTask* CreateInvalidServerTask();
	static bool CanOpenServer(const class FString& ServerId, const class FString& Options);
	static bool HasCommandSeparator(const class FString& Text);
	static bool IsCanonicalNumber(const class FString& Digits);
	static bool IsServerIDValid(const class FString& ServerId);
	class UAsyncTask* JoinServer(const class FString& ServerId, const class FString& Options);
	class UTAsyncResult__array_LanServerRecord_X* GetServerList();
	void DestroyServer();
	class UAsyncTask* SetServerMetaData(const class FString& MetaData);
	class UAsyncTask* CreateServer(const class FString& MetaData);
	void HandleGameInfoSpawned(class AGameInfo_X* G);
	void eventConstruct();
};

// Class ProjectX.AdHocBrowser_X
// 0x0048 (0x0060 - 0x00A8)
class UAdHocBrowser_X : public ULanBrowser_X
{
public:
	class UAdHocBeacon_X*                              AdHocBeacon;                                   // 0x0060 (0x0008) [0x0000800000000000]               
	class TArray<struct FAdHocAccessPointInfo>         AdHocNodesOnNetwork;                           // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	float                                              SearchTimeout;                                 // 0x0078 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)
	uint8_t                                          UnknownData00[0x4];                            // 0x007C (0x0004) MISSED OFFSET
	class UTAsyncResult__array_LanServerRecord_X*      SearchTask;                                    // 0x0080 (0x0008) [0x0000000000000000]               
	class TArray<class ULanServerRecord_X*>            SearchResults;                                 // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FAdHocAccessPointInfo>         AdHocAccessPointsAvailable;                    // 0x0098 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AdHocBrowser_X"))
	void __AdHocBrowser_X__GetServerList_0x1();
	void HandleSearchTimeout();
	void AdHocHandleOnNetworkChanged(const class TArray<struct FAdHocAccessPointInfo>& Ahapis);
	int32_t FindIndexFromServerID(const class FString& InServerID);
	class UAsyncTask* JoinServer(const class FString& ServerId, const class FString& Options);
	static void CreateErrorDelegate(class UAsyncTask* Task);
	class UTAsyncResult__array_LanServerRecord_X* GetServerList();
	class UAsyncTask* SetServerMetaData(const class FString& MetaData);
	class UAsyncTask* CreateServer(const class FString& MetaData);
};

// Class ProjectX.__AdHocBrowser_X__CreateServer_0x1
// 0x0038 (0x0060 - 0x0098)
class U__AdHocBrowser_X__CreateServer_0x1 : public UObject
{
public:
	class FString                                      MetaData;                                      // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UAsyncTask*                                  Task;                                          // 0x0070 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             ApcDelegate;                                   // 0x0078 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AdHocBrowser_X__CreateServer_0x1"))
	void __AdHocBrowser_X__CreateServer_0x2();
	void __AdHocBrowser_X__CreateServer_0x1();
};

// Class ProjectX.__AdHocBrowser_X__JoinServer_0x1
// 0x0028 (0x0060 - 0x0088)
class U__AdHocBrowser_X__JoinServer_0x1 : public UObject
{
public:
	class UAsyncTask*                                  Task;                                          // 0x0060 (0x0008) [0x0000000000000000]               
	class FString                                      ServerId;                                      // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Options;                                       // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AdHocBrowser_X__JoinServer_0x1"))
	void __AdHocBrowser_X__JoinServer_0x1();
};

// Class ProjectX.__AdHocInterface_X__DisableAdHoc_0x1
// 0x0028 (0x0060 - 0x0088)
class U__AdHocInterface_X__DisableAdHoc_0x1 : public UObject
{
public:
	class UAsyncTask*                                  Task;                                          // 0x0060 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             DestroyedDelegate;                             // 0x0068 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AdHocInterface_X__DisableAdHoc_0x1"))
	void __AdHocInterface_X__DisableAdHoc_0x2();
	void __AdHocInterface_X__DisableAdHoc_0x1();
};

// Class ProjectX.AdHocInterface_X
// 0x0020 (0x0060 - 0x0080)
class UAdHocInterface_X : public UObject
{
public:
	class ULanBrowser_X*                               OldLanBrowser;                                 // 0x0060 (0x0008) [0x0000000000000000]               
	class UAdHocBeacon_X*                              AdHocBeacon;                                   // 0x0068 (0x0008) [0x0000000000000000]               
	class UOnlineGameParty_X*                          OnlineGameParty;                               // 0x0070 (0x0008) [0x0000800000000000]               
	class UOnlineGameMatchmaking_X*                    Matchmaking;                                   // 0x0078 (0x0008) [0x0000800000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AdHocInterface_X"))
	void CreateErrorDelegate(class UAsyncTask* Task);
	class UAsyncTask* DisableAdHoc();
	void HandleGameInfoSpawned(class AGameInfo_X* InGameInfo);
	class UAsyncTask* EnableAdHoc();
};

// Class ProjectX.__AdHocInterface_X__EnableAdHoc_0x1
// 0x0028 (0x0060 - 0x0088)
class U__AdHocInterface_X__EnableAdHoc_0x1 : public UObject
{
public:
	class UAsyncTask*                                  Task;                                          // 0x0060 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             InitDelegate;                                  // 0x0068 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AdHocInterface_X__EnableAdHoc_0x1"))
	void __AdHocInterface_X__EnableAdHoc_0x2();
	void __AdHocInterface_X__EnableAdHoc_0x1();
};

// Class ProjectX.__AvatarRequester_X__AddCallbackToRequest_0x1
// 0x0020 (0x0060 - 0x0080)
class U__AvatarRequester_X__AddCallbackToRequest_0x1 : public UObject
{
public:
	struct FScriptDelegate                             ReadOnlineAvatarCompleteDelegate;              // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AvatarRequester_X__AddCallbackToRequest_0x1"))
	void __AvatarRequester_X__AddCallbackToRequest_0x1(const struct FUniqueNetId& InPlayerID, class UTexture* InAvatar, const class FString& InPlayerName);
};

// Class ProjectX.AvatarRequester_X
// 0x0078 (0x0060 - 0x00D8)
class UAvatarRequester_X : public UObject
{
public:
	class UVanityConfig_X*                             VanityConfig;                                  // 0x0060 (0x0008) [0x0000800000000000]               
	class TArray<class UPendingAvatarRequest_X*>       AllRequests;                                   // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class UPendingAvatarRequest_X*>       PendingPermissionRequests;                     // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class UPendingAvatarRequest_X*>       PendingAvatarRequests;                         // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __RequestAvatars__Delegate;                    // 0x0098 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __RequestAvatarPermission__Delegate;           // 0x00B8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AvatarRequester_X"))
	struct FUniqueNetId __AvatarRequester_X__TimerReadAvatars_0x2(class UPendingAvatarRequest_X* Request);
	static class UPendingAvatarRequest_X* FindRequestFromArray(const struct FUniqueNetId& PlayerID, EAvatarSize Size, class TArray<class UPendingAvatarRequest_X*>& outRequests);
	static bool RemoveRequestFromArray(const struct FUniqueNetId& PlayerID, EAvatarSize Size, class TArray<class UPendingAvatarRequest_X*>& outRequests);
	void HandlePlayerIDDisallowed(const struct FUniqueNetId& PlayerID, EAvatarSize Size);
	void HandleOnlineSubsystemReadAvatar(const struct FUniqueNetId& PlayerID, EAvatarSize Size, class UTexture* Avatar, const class FString& OnlinePlayerName);
	void TimerReadAvatars();
	void HandlePlayerIDAllowed(const struct FUniqueNetId& PlayerID, EAvatarSize Size);
	void GetPlayerAvatar(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& optionalReadOnlineAvatarCompleteDelegate, EAvatarSize optionalSize);
	void AddCallbackToRequest(class UPendingAvatarRequest_X* Request, const struct FScriptDelegate& ReadOnlineAvatarCompleteDelegate);
	void GetPlayerAvatars(const struct FScriptDelegate& optionalReadOnlineAvatarCompleteDelegate, EAvatarSize optionalSize, class TArray<struct FUniqueNetId>& outPlayerIds);
	void RequestAvatarPermission(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& optionalOnAllowed, const struct FScriptDelegate& optionalOnDisallowed);
	void RequestAvatars(const class TArray<struct FUniqueNetId>& PlayerIds, EAvatarSize Size, const struct FScriptDelegate& OnCompleteCallback);
};

// Class ProjectX.__AvatarRequester_X__FindRequestFromArray_0x1
// 0x0049 (0x0060 - 0x00A9)
class U__AvatarRequester_X__FindRequestFromArray_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	EAvatarSize                                        Size;                                          // 0x00A8 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AvatarRequester_X__FindRequestFromArray_0x1"))
	bool __AvatarRequester_X__FindRequestFromArray_0x1(class UPendingAvatarRequest_X* Request);
};

// Class ProjectX.PendingAvatarRequest_X
// 0x0070 (0x0060 - 0x00D0)
class UPendingAvatarRequest_X : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	EAvatarSize                                        Size;                                          // 0x00A8 (0x0001) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x7];                            // 0x00A9 (0x0007) MISSED OFFSET
	struct FScriptDelegate                             OnAvatarRequestComplete;                       // 0x00B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PendingAvatarRequest_X"))
};

// Class ProjectX.__AvatarRequester_X__GetPlayerAvatar_0x1
// 0x0049 (0x0060 - 0x00A9)
class U__AvatarRequester_X__GetPlayerAvatar_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	EAvatarSize                                        Size;                                          // 0x00A8 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AvatarRequester_X__GetPlayerAvatar_0x1"))
	void __AvatarRequester_X__GetPlayerAvatar_0x2(const struct FUniqueNetId& instance);
	void __AvatarRequester_X__GetPlayerAvatar_0x1(const struct FUniqueNetId& instance);
};

// Class ProjectX.__AvatarRequester_X__GetPlayerAvatars_0x1
// 0x0021 (0x0060 - 0x0081)
class U__AvatarRequester_X__GetPlayerAvatars_0x1 : public UObject
{
public:
	struct FScriptDelegate                             ReadOnlineAvatarCompleteDelegate;              // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	EAvatarSize                                        Size;                                          // 0x0080 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AvatarRequester_X__GetPlayerAvatars_0x1"))
	void __AvatarRequester_X__GetPlayerAvatars_0x1(const struct FUniqueNetId& Id);
};

// Class ProjectX.__AvatarRequester_X__RemoveRequestFromArray_0x1
// 0x0049 (0x0060 - 0x00A9)
class U__AvatarRequester_X__RemoveRequestFromArray_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	EAvatarSize                                        Size;                                          // 0x00A8 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AvatarRequester_X__RemoveRequestFromArray_0x1"))
	bool __AvatarRequester_X__RemoveRequestFromArray_0x1(class UPendingAvatarRequest_X* Request);
};

// Class ProjectX.__AvatarRequester_X__TimerReadAvatars_0x1
// 0x0001 (0x0060 - 0x0061)
class U__AvatarRequester_X__TimerReadAvatars_0x1 : public UObject
{
public:
	EAvatarSize                                        BatchAvatarSize;                               // 0x0060 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__AvatarRequester_X__TimerReadAvatars_0x1"))
	void __AvatarRequester_X__TimerReadAvatars_0x3(const struct FUniqueNetId& PlayerID, class UTexture* Texture, const class FString& OnlinePlayerName);
	bool __AvatarRequester_X__TimerReadAvatars_0x1(class UPendingAvatarRequest_X* Request);
};

// Class ProjectX.__BlockStatusReporter_X__OnBlockListDownloadComplete_0x1
// 0x0010 (0x0060 - 0x0070)
class U__BlockStatusReporter_X__OnBlockListDownloadComplete_0x1 : public UObject
{
public:
	class TArray<struct FOnlineFriend>                 BlockedPlayersArray;                           // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__BlockStatusReporter_X__OnBlockListDownloadComplete_0x1"))
	void __BlockStatusReporter_X__OnBlockListDownloadComplete_0x1(const struct FPlayerBlockListenData& Sub);
};

// Class ProjectX.BlockStatusReporter_X
// 0x0060 (0x0060 - 0x00C0)
class UBlockStatusReporter_X : public UObject
{
public:
	class TArray<struct FPlayerBlockListenData>        PlayerSubscriptions;                           // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UPlatformBlockListStatus*                    PrimaryStatus;                                 // 0x0070 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class UBlockStatusReporterConfig_X*                Config;                                        // 0x0078 (0x0008) [0x0000800000000000]               
	struct FScriptDelegate                             __EventBlockListDownloaded__Delegate;          // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerStatusDownloaded__Delegate;       // 0x00A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BlockStatusReporter_X"))
	void __BlockStatusReporter_X__Construct_0x1();
	void TriggerPlayerCallback(const class FString& EpicID, const struct FScriptDelegate& Callback, class TArray<struct FOnlineFriend>& outBlockedPlayersArray);
	void OnBlockListDownloadComplete(bool bSuccess);
	void ClearDownloadTimeout();
	void HandleBlockListDownloadTimeout();
	void HandleStatusChanged();
	void HandlePsyNetDisconnected(class UPsyNetConnection_X* InConnection);
	void HandlePsyNetConnected(class UPsyNetConnection_X* InConnection);
	void HandleBlockListStatusCreated(class UPlatformBlockListStatus* Status, uint8_t ControllerId);
	void ListenForBlockListDownloaded(const struct FScriptDelegate& Callback);
	void ListenForPlayerBlockStatusDownloaded(const class FString& EpicID, const struct FScriptDelegate& Callback);
	void eventConstruct();
	void EventPlayerStatusDownloaded(const class FString& EpicID, bool bBlocked);
	void EventBlockListDownloaded();
};

// Class ProjectX.__BlockStatusReporter_X__TriggerPlayerCallback_0x1
// 0x0010 (0x0060 - 0x0070)
class U__BlockStatusReporter_X__TriggerPlayerCallback_0x1 : public UObject
{
public:
	class FString                                      EpicID;                                        // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__BlockStatusReporter_X__TriggerPlayerCallback_0x1"))
	bool __BlockStatusReporter_X__TriggerPlayerCallback_0x1(const struct FOnlineFriend& BlockedPlayer);
};

// Class ProjectX.__CheatManager_X__RandomSleep_0x1
// 0x0010 (0x0060 - 0x0070)
class U__CheatManager_X__RandomSleep_0x1 : public UObject
{
public:
	float                                              MinDelay;                                      // 0x0060 (0x0004) [0x0000000000000000]               
	float                                              MaxDelay;                                      // 0x0064 (0x0004) [0x0000000000000000]               
	float                                              MinSleep;                                      // 0x0068 (0x0004) [0x0000000000000000]               
	float                                              MaxSleep;                                      // 0x006C (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__CheatManager_X__RandomSleep_0x1"))
	void __CheatManager_X__RandomSleep_0x1();
};

// Class ProjectX.__ClubUtil_X__IsClubTeam_0x1
// 0x0010 (0x0060 - 0x0070)
class U__ClubUtil_X__IsClubTeam_0x1 : public UObject
{
public:
	class TArray<uint64_t>                             TeamClubs;                                     // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__ClubUtil_X__IsClubTeam_0x1"))
	bool __ClubUtil_X__IsClubTeam_0x1(uint64_t Id);
};

// Class ProjectX.ClubUtil_X
// 0x0000 (0x0060 - 0x0060)
class UClubUtil_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClubUtil_X"))
	static bool IsOneTeamGrayScale(int32_t Pos0Column, int32_t Pos1Column);
	static int32_t Wrap(int32_t Column, int32_t Count);
	static struct FClubColorSet SwapPrimaryAccentColors(const struct FClubColorSet& Colors, class UColorPalette_X* TeamPalette, class UColorPalette_X* AccentPalette);
	static bool AreColorsDifferent2D(class UColorPalette_X* Palette, int32_t Color0, int32_t Color1);
	static bool AreColorsDifferent(class UColorPalette_X* Palette, int32_t Color0, int32_t Color1);
	static EClubColorChange EnsureDifferentColors(class UColorPalette_X* TeamPalette, class UColorPalette_X* AccentPalette, int32_t DefaultColorID0, int32_t DefaultColorID1, struct FClubColorSet& outSet0, struct FClubColorSet& outSet1);
	static bool IsClubTeam(int32_t TeamSize, class TArray<uint64_t>& outTeamClubs);
	static bool IsClubMatch(int32_t TeamSize, class TArray<uint64_t>& outTeam0Clubs, class TArray<uint64_t>& outTeam1Clubs);
};

// Class ProjectX.__CrossplayConfig_X__GetDisabledCrossplayGroup_0x1
// 0x0001 (0x0060 - 0x0061)
class U__CrossplayConfig_X__GetDisabledCrossplayGroup_0x1 : public UObject
{
public:
	EOnlinePlatform                                    PlayerPlatform;                                // 0x0060 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__CrossplayConfig_X__GetDisabledCrossplayGroup_0x1"))
	bool __CrossplayConfig_X__GetDisabledCrossplayGroup_0x1(const struct FCrossplayGroup& P);
};

// Class ProjectX.__EOSHelpers_X__RequestEOSToken_0x1
// 0x0020 (0x0060 - 0x0080)
class U__EOSHelpers_X__RequestEOSToken_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EOSHelpers_X__RequestEOSToken_0x1"))
	void __EOSHelpers_X__RequestEOSToken_0x1(class UWebRequest_X* Response);
};

// Class ProjectX.EASAuthResponse
// 0x0088 (0x0060 - 0x00E8)
class UEASAuthResponse : public UObject
{
public:
	class FString                                      access_token;                                  // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      token_type;                                    // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      expires_at;                                    // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            expires_in;                                    // 0x0090 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0094 (0x0004) MISSED OFFSET
	class TArray<class FString>                        Features;                                      // 0x0098 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      organization_id;                               // 0x00A8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      product_id;                                    // 0x00B8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      sandbox_id;                                    // 0x00C8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      deployment_id;                                 // 0x00D8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EASAuthResponse"))
};

// Class ProjectX.EOSHelpers_X
// 0x0060 (0x0060 - 0x00C0)
class UEOSHelpers_X : public UObject
{
public:
	struct FScriptDelegate                             __HTTPRequestCallback__Delegate;               // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventAccessTokenReceived__Delegate;          // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __ConvertErrorFunction__Delegate;              // 0x00A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOSHelpers_X"))
	static void SendHTTPRequestSelectAuth(const class FString& Verb, const class FString& URL, bool bAddContentTypeHeader, class UClass* ResponseClass, const struct FScriptDelegate& Callback, const struct FScriptDelegate& ConvertErrorNew, class UOnlineSubsystem* EOS, int32_t LocalPlayerNum, const class FString& optionalBodyJson, const class FString& optionalContinuation, const class FString& optionalDisplayNameHint, const class FString& optionalDOB, const class FString& optionalBearerAuthTicket, const class FString& optionalContentType);
	static void SendHTTPRequestEOSToken(const class FString& Verb, const class FString& URL, bool bAddContentTypeHeader, class UClass* ResponseClass, const struct FScriptDelegate& Callback, const struct FScriptDelegate& ConvertErrorNew, class UOnlineSubsystem* EOS, int32_t LocalPlayerNum, const class FString& optionalBodyJson);
	static void RequestClientAuthToken(const struct FScriptDelegate& Callback);
	static void RequestEOSToken(const class FString& URL, const class FString& ClientCredentials, const class FString& EASAuthToken, const struct FScriptDelegate& Callback);
	static bool SendHTTPRequest(const class FString& Verb, const class FString& URL, bool bAddContentTypeHeader, class UClass* ResponseClass, const struct FScriptDelegate& Callback, const struct FScriptDelegate& ConvertErrorNew, class UOnlineSubsystem* EOS, int32_t LocalPlayerNum, const class FString& optionalBodyJson);
	class UError* ConvertErrorFunction(class UEOS_ErrorResponse* ErrorResponse);
	void EventAccessTokenReceived(bool bSuccess, const class FString& AccessToken, int32_t ExpiresSeconds);
	void HTTPRequestCallback(class UObject* Response, class UError* ErrorSending, int32_t optionalResponseCode);
};

// Class ProjectX.__EOSHelpers_X__SendHTTPRequest_0x1
// 0x0090 (0x0060 - 0x00F0)
class U__EOSHelpers_X__SendHTTPRequest_0x1 : public UObject
{
public:
	class FString                                      URL;                                           // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             Callback;                                      // 0x0070 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Verb;                                          // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bAddContentTypeHeader : 1;                     // 0x00A0 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	class UClass*                                      ResponseClass;                                 // 0x00A8 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             ConvertErrorNew;                               // 0x00B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	class UOnlineSubsystem*                            EOS;                                           // 0x00D0 (0x0008) [0x0000000000000000]               
	int32_t                                            LocalPlayerNum;                                // 0x00D8 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData01[0x4];                            // 0x00DC (0x0004) MISSED OFFSET
	class FString                                      BodyJson;                                      // 0x00E0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EOSHelpers_X__SendHTTPRequest_0x1"))
	void __EOSHelpers_X__SendHTTPRequest_0x1(bool bSuccess, const class FString& EpicAuthTicket);
};

// Class ProjectX.EpicErrors_X
// 0x00E0 (0x0080 - 0x0160)
class UEpicErrors_X : public UErrorList
{
public:
	class UErrorType*                                  EpicAccountLinkingFailed;                      // 0x0080 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EOSFailedToConnect;                            // 0x0088 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EOSFailedToConnectSplitscreen;                 // 0x0090 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  NotLoggedInToEOS;                              // 0x0098 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EOSUpdateRequired;                             // 0x00A0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PinGrantCodeExpired;                           // 0x00A8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PrimaryAccountNotSet;                          // 0x00B0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicInvalidPlayer;                             // 0x00B8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicThrottlingHit;                             // 0x00C0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicNotAcceptingFriendInvites;                 // 0x00C8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicRemoteFriendLimitReached;                  // 0x00D0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicMaxOutgoingInvitesReached;                 // 0x00D8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicLocalFriendLimitReached;                   // 0x00E0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicBlocklistLimitReached;                     // 0x00E8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicAccountLookupFailed;                       // 0x00F0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicAccountCreationFailed;                     // 0x00F8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicAccountRestricted;                         // 0x0100 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicPartyInviteFailed;                         // 0x0108 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  IncorrectSaveLoaded;                           // 0x0110 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicSocialBanned;                              // 0x0118 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  MaxPendingFriendInvitesReached;                // 0x0120 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PinRequiredForFriends;                         // 0x0128 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InvalidPin;                                    // 0x0130 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicInvalidDateOfBirth;                        // 0x0138 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicInvalidEmail;                              // 0x0140 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicContinuationTokenNotFound;                 // 0x0148 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicCabinedExtAuthCreateNotAllowed;            // 0x0150 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  EpicEmailNotAllowed;                           // 0x0158 (0x0008) [0x0000000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EpicErrors_X"))
};

// Class ProjectX.__EOSHelpers_X__SendHTTPRequestEOSToken_0x2
// 0x0090 (0x0060 - 0x00F0)
class U__EOSHelpers_X__SendHTTPRequestEOSToken_0x2 : public UObject
{
public:
	class FString                                      URL;                                           // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             Callback;                                      // 0x0070 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Verb;                                          // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bAddContentTypeHeader : 1;                     // 0x00A0 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	class UClass*                                      ResponseClass;                                 // 0x00A8 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             ConvertErrorNew;                               // 0x00B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	class UOnlineSubsystem*                            EOS;                                           // 0x00D0 (0x0008) [0x0000000000000000]               
	int32_t                                            LocalPlayerNum;                                // 0x00D8 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData01[0x4];                            // 0x00DC (0x0004) MISSED OFFSET
	class FString                                      BodyJson;                                      // 0x00E0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EOSHelpers_X__SendHTTPRequestEOSToken_0x2"))
	void ____EOSHelpers_X__SendHTTPRequestEOSToken_0x2____EOSHelpers_X__SendHTTPRequestEOSToken_0x1_0x1(bool bSuccess, const class FString& EASAuthTicket);
	void __EOSHelpers_X__SendHTTPRequestEOSToken_0x1(bool bSuccess, const class FString& EOSAuthTicket);
	void __EOSHelpers_X__SendHTTPRequestEOSToken_0x2(bool bSuccess, const class FString& EASAuthTicket);
};

// Class ProjectX.EpicConfig_X
// 0x02B0 (0x0078 - 0x0328)
class UEpicConfig_X : public UOnlineConfig_X
{
public:
	uint32_t                                           bAllowRemoteAvatars : 1;                       // 0x0078 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bPollDuringAccountLinking : 1;                 // 0x0078 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bEnforcePinRequirementForFriends : 1;          // 0x0078 (0x0004) [0x0000000000000000] [0x00000004] 
	uint32_t                                           bEnforceCabinedMode : 1;                       // 0x0078 (0x0004) [0x0000000000000000] [0x00000008] 
	uint32_t                                           bPromptForPin : 1;                             // 0x0078 (0x0004) [0x0000000000000000] [0x00000010] 
	uint32_t                                           bEOSSocialOverlayEnabled : 1;                  // 0x0078 (0x0004) [0x0000000000000000] [0x00000020] 
	float                                              RemoteAvatarPermissionRequestDelay;            // 0x007C (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            SecondsBetweenPolling;                         // 0x0080 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            SecondsBeforeRequestsTimeout;                  // 0x0084 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            SecondsToWaitBeforeRetryingAuth;               // 0x0088 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            SecondsToWaitBeforeUpdatingFriendsList;        // 0x008C (0x0004) [0x0000000000000001] (CPF_Edit)    
	class TArray<class ULocalizedAccountLinkURL*>      AccountLinkURLOverrides;                       // 0x0090 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      DefaultAccountLinkURL;                         // 0x00A0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      PermissionServerURL;                           // 0x00B0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      IdentityServerURL;                             // 0x00C0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      CabinedModeURL;                                // 0x00D0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      CreateAccountURL;                              // 0x00E0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FChatPermissionPair>           ChatPermissionPairs;                           // 0x00F0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	EChatPermissionLevel                               DefaultChatPermissionLevel;                    // 0x0100 (0x0001) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x3];                            // 0x0101 (0x0003) MISSED OFFSET
	struct FPlayerPermissions                          DefaultPermissions;                            // 0x0104 (0x0010) [0x0000000000000000]               
	uint8_t                                          UnknownData01[0x4];                            // 0x0114 (0x0004) MISSED OFFSET
	class FString                                      DefaultPolicyRemediationURL;                   // 0x0118 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalTitle;                   // 0x0128 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalBody;                    // 0x0138 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalSubBody;                 // 0x0148 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalConfirmLabel;            // 0x0158 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalUrlTextUpper;            // 0x0168 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalUrlTextLower;            // 0x0178 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalScanQRText;              // 0x0188 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalContinueOnDeviceText;    // 0x0198 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalRetryPromptText;         // 0x01A8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationModalNewCodeLabel;            // 0x01B8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationPrivacyPolicyText;            // 0x01C8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationPrivacyPolicyURL;             // 0x01D8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationSupportUrl;                   // 0x01E8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationVisibleUrl;                   // 0x01F8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationSettingsButtonLabel;          // 0x0208 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationSettingsDescription;          // 0x0218 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	float                                              SlowPolicyRefreshIntervalSeconds;              // 0x0228 (0x0004) [0x0001000000000000]               
	float                                              FastPolicyRefreshIntervalSeconds;              // 0x022C (0x0004) [0x0001000000000000]               
	class FString                                      PolicyRemediationSessionHostURL;               // 0x0230 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationSessionCreateURL;             // 0x0240 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PolicyRemediationSessionPollURL;               // 0x0250 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	float                                              PolicyRemediationMinPollIntervalSeconds;       // 0x0260 (0x0004) [0x0001000000000000]               
	float                                              PolicyRemediationRequestTimeoutSeconds;        // 0x0264 (0x0004) [0x0001000000000000]               
	int32_t                                            PolicyRemediationMaxRequestFailures;           // 0x0268 (0x0004) [0x0001000000000000]               
	int32_t                                            PolicyRemediationMaxAutoRenewals;              // 0x026C (0x0004) [0x0001000000000000]               
	int32_t                                            PolicyRemediationCodeRotationSeconds;          // 0x0270 (0x0004) [0x0001000000000000]               
	int32_t                                            PolicyRemediationQRVersion;                    // 0x0274 (0x0004) [0x0001000000000000]               
	class FString                                      ForgotPinURL;                                  // 0x0278 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ParentalControlsURL;                           // 0x0288 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      PrivacyPolicyURL;                              // 0x0298 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ActivateURL;                                   // 0x02A8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      AccountURL;                                    // 0x02B8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      TOSURL;                                        // 0x02C8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      EOSAccessTokenURL;                             // 0x02D8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      EOSAccessContentString;                        // 0x02E8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      PublicKeyURL;                                  // 0x02F8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      SandboxId;                                     // 0x0308 (0x0010) [0x0000000000404001] (CPF_Edit | CPF_Config | CPF_NeedCtorLink)
	class FString                                      DeploymentId;                                  // 0x0318 (0x0010) [0x0000000000404001] (CPF_Edit | CPF_Config | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EpicConfig_X"))
	EChatPermissionLevel GetChatPermissionLevel(const class FString& PermissionLabel);
	void Apply();
};

// Class ProjectX.__EOSHelpers_X__SendHTTPRequestSelectAuth_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__EOSHelpers_X__SendHTTPRequestSelectAuth_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             ConvertErrorNew;                               // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	class UClass*                                      ResponseClass;                                 // 0x00A0 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EOSHelpers_X__SendHTTPRequestSelectAuth_0x1"))
	void __EOSHelpers_X__SendHTTPRequestSelectAuth_0x1(class UWebRequest_X* Response);
};

// Class ProjectX.__EpicFriendsPlugin_X__AcceptFriendRequest_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__EpicFriendsPlugin_X__AcceptFriendRequest_0x1 : public UObject
{
public:
	struct FUniqueNetId                                FriendId;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicFriendsPlugin_X__AcceptFriendRequest_0x1"))
	void __EpicFriendsPlugin_X__AcceptFriendRequest_0x1(class UEOS_ManageFriendsListResponse* R, class UError* E, int32_t ResponseCode);
};

// Class ProjectX.__EpicFriendsPlugin_X__AddFriendWithCustomCallback_0x1
// 0x0068 (0x0060 - 0x00C8)
class U__EpicFriendsPlugin_X__AddFriendWithCustomCallback_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                FriendId;                                      // 0x0080 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicFriendsPlugin_X__AddFriendWithCustomCallback_0x1"))
	void __EpicFriendsPlugin_X__AddFriendWithCustomCallback_0x1(class UEOS_ManageFriendsListResponse* R, class UError* E, int32_t ResponseCode);
};

// Class ProjectX.__EpicFriendsPlugin_X__bLock_0x1
// 0x0010 (0x0060 - 0x0070)
class U__EpicFriendsPlugin_X__bLock_0x1 : public UObject
{
public:
	class TArray<struct FHTTPRequestCapturedParam>     CapturedParams;                                // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicFriendsPlugin_X__bLock_0x1"))
	void __EpicFriendsPlugin_X__bLock_0x1(class UEOS_ManageBlockListResponse* R, class UError* E, int32_t ResponseCode);
};

// Class ProjectX.__EpicFriendsPlugin_X__GetOutgoingFriendRequestsWithCustomCallback_0x1
// 0x0020 (0x0060 - 0x0080)
class U__EpicFriendsPlugin_X__GetOutgoingFriendRequestsWithCustomCallback_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicFriendsPlugin_X__GetOutgoingFriendRequestsWithCustomCallback_0x1"))
	void __EpicFriendsPlugin_X__GetOutgoingFriendRequestsWithCustomCallback_0x1(class UEOS_GetAccountsResponse* R, class UError* E, int32_t ResponseCode);
};

// Class ProjectX.__EpicFriendsPlugin_X__RejectFriendRequest_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__EpicFriendsPlugin_X__RejectFriendRequest_0x1 : public UObject
{
public:
	struct FUniqueNetId                                FriendId;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicFriendsPlugin_X__RejectFriendRequest_0x1"))
	void __EpicFriendsPlugin_X__RejectFriendRequest_0x1(class UEOS_ManageFriendsListResponse* R, class UError* E, int32_t ResponseCode);
};

// Class ProjectX.__EpicFriendsPlugin_X__RemoveFriend_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__EpicFriendsPlugin_X__RemoveFriend_0x1 : public UObject
{
public:
	struct FUniqueNetId                                FriendId;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicFriendsPlugin_X__RemoveFriend_0x1"))
	void __EpicFriendsPlugin_X__RemoveFriend_0x1(class UEOS_ManageFriendsListResponse* R, class UError* E, int32_t ResponseCode);
};

// Class ProjectX.__EpicLogin_X__HandleLoginChanged_0x1
// 0x0001 (0x0060 - 0x0061)
class U__EpicLogin_X__HandleLoginChanged_0x1 : public UObject
{
public:
	uint8_t                                            InLocalPlayerNum;                              // 0x0060 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicLogin_X__HandleLoginChanged_0x1"))
	void __EpicLogin_X__HandleLoginChanged_0x1();
};

// Class ProjectX.__EpicLogin_X__TriggerAuthTicketDelegate_0x1
// 0x0068 (0x0060 - 0x00C8)
class U__EpicLogin_X__TriggerAuthTicketDelegate_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                NetId;                                         // 0x0080 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicLogin_X__TriggerAuthTicketDelegate_0x1"))
	void __EpicLogin_X__TriggerAuthTicketDelegate_0x1(bool bSuccess, const class FString& AuthTicket);
};

// Class ProjectX.__EpicLogin_X__UpdateTwoFactorAuthenticationStatus_0x1
// 0x0020 (0x0060 - 0x0080)
class U__EpicLogin_X__UpdateTwoFactorAuthenticationStatus_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicLogin_X__UpdateTwoFactorAuthenticationStatus_0x1"))
	void ____EpicLogin_X__UpdateTwoFactorAuthenticationStatus_0x1____EpicLogin_X__UpdateTwoFactorAuthenticationStatus_0x1_0x1(const class FString& Ticket, const class FString& Id, class UError* Err);
	void __EpicLogin_X__UpdateTwoFactorAuthenticationStatus_0x1(bool bSuccess, const class FString& AuthTicket);
};

// Class ProjectX.__EpicLogin_X__RequestNintendoAccountAuthorization_0x1
// 0x0020 (0x0060 - 0x0080)
class U__EpicLogin_X__RequestNintendoAccountAuthorization_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicLogin_X__RequestNintendoAccountAuthorization_0x1"))
	void __EpicLogin_X__RequestNintendoAccountAuthorization_0x1(const class FString& NintendoAccountToken);
};

// Class ProjectX.CabinedModeResponse
// 0x0010 (0x0060 - 0x0070)
class UCabinedModeResponse : public UObject
{
public:
	class TArray<struct FCabinedModeData>              ArrayOfCabinedModeData;                        // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CabinedModeResponse"))
};

// Class ProjectX.__LocalClubData_X__GetClubByID_0x1
// 0x0008 (0x0060 - 0x0068)
class U__LocalClubData_X__GetClubByID_0x1 : public UObject
{
public:
	uint64_t                                           Id;                                            // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__LocalClubData_X__GetClubByID_0x1"))
	bool __LocalClubData_X__GetClubByID_0x1(class UClubDetails_X* C);
};

// Class ProjectX.ClubSettings_X
// 0x0028 (0x0060 - 0x0088)
class UClubSettings_X : public UObject
{
public:
	class FString                                      ClubName;                                      // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ClubTag;                                       // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            PrimaryColor;                                  // 0x0080 (0x0004) [0x0000000000000000]               
	int32_t                                            AccentColor;                                   // 0x0084 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClubSettings_X"))
	bool IsAccentColorSet();
	bool IsPrimaryColorSet();
	static class UClubSettings_X* Create(const class FString& InName, const class FString& InTag, int32_t InPrimaryColor, int32_t InSecondaryColor);
};

// Class ProjectX.ClubDetails_X
// 0x0088 (0x0088 - 0x0110)
class UClubDetails_X : public UClubSettings_X
{
public:
	uint64_t                                           ClubID;                                        // 0x0088 (0x0008) [0x0000000000000000]               
	struct FUniqueNetId                                OwnerPlayerID;                                 // 0x0090 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bVerified : 1;                                 // 0x00D8 (0x0004) [0x0000000000000000] [0x00000001] 
	uint32_t                                           bServerReplicated : 1;                         // 0x00D8 (0x0004) [0x0000000000000000] [0x00000002] 
	uint8_t                                          UnknownData00[0x4];                            // 0x00DC (0x0004) MISSED OFFSET
	uint64_t                                           LastUpdatedTime;                               // 0x00E0 (0x0008) [0x0000000000000000]               
	class TArray<struct FStatBadge>                    Badges;                                        // 0x00E8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FName                                        EquippedTitle;                                 // 0x00F8 (0x0008) [0x0001000000000000]               
	class TArray<struct FClubMember>                   Members;                                       // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClubDetails_X"))
	int32_t GetMemberIdx(const struct FUniqueNetId& PlayerID);
	EClubRole GetMemberRole(const struct FUniqueNetId& PlayerID);
	EClubBadge GetStatBadge(const class FName& InStat);
	void SetBadges(class TArray<struct FStatBadge>& outInBadges);
	class FString GetMemberDebugString(const struct FClubMember& Member);
	class FString GetMembersDebugString();
	class FString GetDebugString();
	bool IsMember(const struct FUniqueNetId& PlayerID);
	bool IsDestroyed();
	void Destroy();
};

// Class ProjectX.LocalClubData_X
// 0x0024 (0x0060 - 0x0084)
class ULocalClubData_X : public UObject
{
public:
	class TArray<class UClubDetails_X*>                Clubs;                                         // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FPlayerClubPair>               Invites;                                       // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            NextClubID;                                    // 0x0080 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LocalClubData_X"))
	class UClubDetails_X* GetClubForPlayer(const struct FUniqueNetId& PlayerID);
	class UClubDetails_X* GetClubByID(uint64_t Id);
	void Save();
	void Load();
};

// Class ProjectX.__LocalClubData_X__GetClubForPlayer_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__LocalClubData_X__GetClubForPlayer_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__LocalClubData_X__GetClubForPlayer_0x1"))
	bool __LocalClubData_X__GetClubForPlayer_0x1(class UClubDetails_X* C);
};

// Class ProjectX.__MatchRecorder_X__GetPlayerData_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__MatchRecorder_X__GetPlayerData_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__MatchRecorder_X__GetPlayerData_0x1"))
	bool __MatchRecorder_X__GetPlayerData_0x1(class UMatchPlayerData_X* P);
};

// Class ProjectX.MatchPlayerData_X
// 0x0124 (0x0060 - 0x0184)
class UMatchPlayerData_X : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      PlayerName;                                    // 0x00A8 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	uint64_t                                           ConnectTimestamp;                              // 0x00B8 (0x0008) [0x0000000000000000]               
	uint64_t                                           JoinTimestamp;                                 // 0x00C0 (0x0008) [0x0000000000000000]               
	uint64_t                                           LeaveTimestamp;                                // 0x00C8 (0x0008) [0x0000000000000000]               
	uint32_t                                           InParty : 1;                                   // 0x00D0 (0x0004) [0x0000000040000000] [0x00000001] (CPF_DataBinding)
	uint32_t                                           bPartyLocked : 1;                              // 0x00D0 (0x0004) [0x0000000000002000] [0x00000002] (CPF_Transient)
	uint32_t                                           bAbandoned : 1;                                // 0x00D0 (0x0004) [0x0000000000000000] [0x00000004] 
	uint32_t                                           bMvp : 1;                                      // 0x00D0 (0x0004) [0x0000000040000000] [0x00000008] (CPF_DataBinding)
	uint8_t                                          UnknownData00[0x4];                            // 0x00D4 (0x0004) MISSED OFFSET
	struct FUniqueNetId                                PartyLeaderID;                                 // 0x00D8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            LastTeam;                                      // 0x0120 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	uint8_t                                          UnknownData01[0x4];                            // 0x0124 (0x0004) MISSED OFFSET
	class FString                                      TeamColor;                                     // 0x0128 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	float                                              SecondsPlayed;                                 // 0x0138 (0x0004) [0x0000000000000000]               
	int32_t                                            Goals;                                         // 0x013C (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            Assists;                                       // 0x0140 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            Saves;                                         // 0x0144 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            Shots;                                         // 0x0148 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            Demolishes;                                    // 0x014C (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            Score;                                         // 0x0150 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            OwnGoals;                                      // 0x0154 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            ClubID;                                        // 0x0158 (0x0004) [0x0000000000000000]               
	struct FMatchSkillUpdate                           Skills;                                        // 0x015C (0x0024) [0x0000000000000000]               
	int32_t                                            ActorID;                                       // 0x0180 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MatchPlayerData_X"))
	void SetSkills(const struct FUpdatedPlayerSkillRating& Update);
};

// Class ProjectX.MatchRecorder_X
// 0x0028 (0x0060 - 0x0088)
class UMatchRecorder_X : public UObject
{
public:
	class UClass*                                      MatchDataClass;                                // 0x0060 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UClass*                                      PlayerDataClass;                               // 0x0068 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class UMatchData_X*                                Match;                                         // 0x0070 (0x0008) [0x0000000000000000]               
	class TArray<struct FPsyNetBeaconPartyReservation> MatchmadeParties;                              // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MatchRecorder_X"))
	bool __MatchRecorder_X__GetAbandonedPlayers_0x1(class UMatchPlayerData_X* P);
	struct FUniqueNetId __MatchRecorder_X__GetAbandonedPlayerIDs_0x1(class UMatchPlayerData_X* P);
	void Finished();
	void UpdateServer(class UOnlineGameDedicatedServer_X* Server);
	class UMatchPlayerData_X* CreatePlayer(const struct FUniqueNetId& PlayerID, const class FString& PlayerName);
	class TArray<struct FUniqueNetId> GetAbandonedPlayerIDs();
	class TArray<class UMatchPlayerData_X*> GetAbandonedPlayers();
	class UMatchPlayerData_X* GetPlayerData(const struct FUniqueNetId& PlayerID);
	void RemovePlayer(const struct FUniqueNetId& PlayerID);
	static bool IsPartyMember(const struct FUniqueNetId& PlayerID, struct FPsyNetBeaconPartyReservation& outParty);
	struct FUniqueNetId ResolvePartyID(const struct FUniqueNetId& PlayerID, const struct FUniqueNetId& PartyID);
	bool HasTeammateInParty(int32_t PlayerIdx, class TArray<struct FCurrentPartyInfo>& outPlayers);
	void LockCurrentParties(class TArray<struct FCurrentPartyInfo>& outPlayers);
	void LockCurrentParty(const struct FUniqueNetId& PlayerID, const struct FUniqueNetId& CurrentPartyLeader);
	void LockParty(const struct FUniqueNetId& PlayerID);
	void ReservePlayer(const struct FUniqueNetId& PlayerID, const struct FUniqueNetId& PartyID);
	void AddMatchmadeParties(class TArray<struct FPsyNetBeaconPartyReservation>& outParties);
	void AddPlayer(const struct FUniqueNetId& PlayerID, const class FString& PlayerName);
	class FString MatchGUID();
	void eventConstruct();
};

// Class ProjectX.__OnlineClubCache_X__GetClubDetails_0x1
// 0x0008 (0x0060 - 0x0068)
class U__OnlineClubCache_X__GetClubDetails_0x1 : public UObject
{
public:
	uint64_t                                           ClubID;                                        // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubCache_X__GetClubDetails_0x1"))
	bool __OnlineClubCache_X__GetClubDetails_0x1(class UClubDetails_X* C);
};

// Class ProjectX.OnlineClubCache_X
// 0x0030 (0x0070 - 0x00A0)
class UOnlineClubCache_X : public UComponent
{
public:
	class TArray<class UClubDetails_X*>                ClubDetailsCache;                              // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventClubUpdated__Delegate;                  // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineClubCache_X"))
	uint64_t __OnlineClubCache_X__ClearAllExcept_0x1(class UClubDetails_X* C);
	class TArray<class FString> GetDebugString();
	void ClearAllExcept(class TArray<uint64_t>& outKeepClubs);
	void Clear();
	void Destroy(uint64_t ClubID);
	class UClubDetails_X* UpdateClubBadges(const struct FUniqueNetId& PlayerID, class TArray<struct FStatBadge>& outInBadges);
	void AddClub(class UClubDetails_X* ClubDetails);
	uint64_t GetPlayerClubID(const struct FUniqueNetId& PlayerID);
	class UClubDetails_X* GetPlayerClubDetails(const struct FUniqueNetId& PlayerID);
	class UClubDetails_X* GetClubDetails(uint64_t ClubID);
	void NotifyWhenClubUpdated(const struct FScriptDelegate& Callback);
	void EventClubUpdated(class UOnlineClubCache_X* Cache, class UClubDetails_X* ClubDetails);
};

// Class ProjectX.__OnlineClubCache_X__GetPlayerClubDetails_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__OnlineClubCache_X__GetPlayerClubDetails_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubCache_X__GetPlayerClubDetails_0x1"))
	bool __OnlineClubCache_X__GetPlayerClubDetails_0x1(class UClubDetails_X* C);
};

// Class ProjectX.__OnlineClubManager_X__AcceptClubInvite_0x1
// 0x0050 (0x0060 - 0x00B0)
class U__OnlineClubManager_X__AcceptClubInvite_0x1 : public UObject
{
public:
	uint64_t                                           ClubID;                                        // 0x0060 (0x0008) [0x0000000000000000]               
	struct FUniqueNetId                                SenderPlayerID;                                // 0x0068 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubManager_X__AcceptClubInvite_0x1"))
	void __OnlineClubManager_X__AcceptClubInvite_0x1(class UClubDetails_X* instance);
};

// Class ProjectX.OnlineClubManager_X
// 0x0028 (0x0060 - 0x0088)
class UOnlineClubManager_X : public UObject
{
public:
	class UPsyNetConnection_X*                         Connection;                                    // 0x0060 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             __EventClubChanged__Delegate;                  // 0x0068 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineClubManager_X"))
	void OnRoleChanged(class UClubDetails_X* Club, const struct FUniqueNetId& MemberPlayerID, EClubRole OriginalRole, EClubRole NewRole);
	void OnInviteEventSuccess(uint64_t ClubID, const struct FUniqueNetId& PlayerID, EClubInviteEventType InviteEventType);
	void OnPlayerKicked(class UClubDetails_X* Club, const struct FUniqueNetId& KickedPlayerID);
	void OnLeaveClub(uint64_t ClubID);
	void OnClubChanged(class UClubDetails_X* Club);
	class UAsyncTask* LeaveClub(uint64_t ClubID);
	class UAsyncTask* RejectClubInvite(uint64_t ClubID, const struct FUniqueNetId& SenderPlayerID);
	class UTAsyncResult__ClubDetails_X* AcceptClubInvite(uint64_t ClubID, const struct FUniqueNetId& SenderPlayerID);
	class UTAsyncResult__array_ClubInvite_X* SyncClubInvites();
	class UTAsyncResult__ClubDetails_X* SetNewRole(const struct FUniqueNetId& MemberPlayerID, EClubRole OriginalRole, EClubRole NewRole);
	class UTAsyncResult__ClubDetails_X* SetClubOwner(const struct FUniqueNetId& NewOwner);
	class UTAsyncResult__ClubDetails_X* RemoveFromClub(const struct FUniqueNetId& KickedPlayerID);
	class UAsyncTask* InviteToClub(uint64_t ClubID, const struct FUniqueNetId& InvitedPlayerID);
	class UTAsyncResult__ClubDetails_X* UpdateClubTitle(const class FName& ClubTitle);
	class UTAsyncResult__ClubDetails_X* UpdateClubColors(int32_t Primary, int32_t Accent);
	class UTAsyncResult__ClubDetails_X* UpdateClubName(const class FString& ClubName, const class FString& ClubTag);
	void OnClubCreated(class UClubDetails_X* Club, class UError* ActionError);
	class UTAsyncResult__ClubDetails_X* CreateClub(class UClubSettings_X* Settings);
	class UClubMetrics_X* GetClubMetrics();
	void EventClubChanged(class UOnlineClubManager_X* Manager, uint64_t ClubID);
};

// Class ProjectX.__OnlineClubManager_X__InviteToClub_0x1
// 0x0050 (0x0060 - 0x00B0)
class U__OnlineClubManager_X__InviteToClub_0x1 : public UObject
{
public:
	uint64_t                                           ClubID;                                        // 0x0060 (0x0008) [0x0000000000000000]               
	struct FUniqueNetId                                InvitedPlayerID;                               // 0x0068 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubManager_X__InviteToClub_0x1"))
	void __OnlineClubManager_X__InviteToClub_0x1();
};

// Class ProjectX.__OnlineClubManager_X__LeaveClub_0x1
// 0x0008 (0x0060 - 0x0068)
class U__OnlineClubManager_X__LeaveClub_0x1 : public UObject
{
public:
	uint64_t                                           ClubID;                                        // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubManager_X__LeaveClub_0x1"))
	void __OnlineClubManager_X__LeaveClub_0x1();
};

// Class ProjectX.__OnlineClubManager_X__RejectClubInvite_0x1
// 0x0050 (0x0060 - 0x00B0)
class U__OnlineClubManager_X__RejectClubInvite_0x1 : public UObject
{
public:
	uint64_t                                           ClubID;                                        // 0x0060 (0x0008) [0x0000000000000000]               
	struct FUniqueNetId                                SenderPlayerID;                                // 0x0068 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubManager_X__RejectClubInvite_0x1"))
	void __OnlineClubManager_X__RejectClubInvite_0x1();
};

// Class ProjectX.__OnlineClubManager_X__RemoveFromClub_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__OnlineClubManager_X__RemoveFromClub_0x1 : public UObject
{
public:
	struct FUniqueNetId                                KickedPlayerID;                                // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubManager_X__RemoveFromClub_0x1"))
	void __OnlineClubManager_X__RemoveFromClub_0x1(class UClubDetails_X* ClubDet);
};

// Class ProjectX.__OnlineClubManager_X__SetNewRole_0x1
// 0x004A (0x0060 - 0x00AA)
class U__OnlineClubManager_X__SetNewRole_0x1 : public UObject
{
public:
	struct FUniqueNetId                                MemberPlayerID;                                // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	EClubRole                                          OriginalRole;                                  // 0x00A8 (0x0001) [0x0000000000000000]               
	EClubRole                                          NewRole;                                       // 0x00A9 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubManager_X__SetNewRole_0x1"))
	void __OnlineClubManager_X__SetNewRole_0x1(class UClubDetails_X* ClubDet);
};

// Class ProjectX.__OnlineClubProvider_X__HandleClubSynced_0x1
// 0x0008 (0x0060 - 0x0068)
class U__OnlineClubProvider_X__HandleClubSynced_0x1 : public UObject
{
public:
	class URPC_GetClubDetails_X*                       RPC;                                           // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubProvider_X__HandleClubSynced_0x1"))
	void __OnlineClubProvider_X__HandleClubSynced_0x1(const struct FClubMember& Member);
};

// Class ProjectX.RPC_ClubDetailsBase_X
// 0x0010 (0x0100 - 0x0110)
class URPC_ClubDetailsBase_X : public URPC_X
{
public:
	class UClubDetails_X*                              ClubDetails;                                   // 0x0100 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UTAsyncResult__ClubDetails_X*                ClubDetailsTask;                               // 0x0108 (0x0008) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_ClubDetailsBase_X"))
	class UClubDetails_X* __RPC_ClubDetailsBase_X__CreateClubDetailsTask_0x1();
	class UTAsyncResult__ClubDetails_X* CreateClubDetailsTask();
};

// Class ProjectX.RPC_GetClubDetails_X
// 0x0004 (0x0110 - 0x0114)
class URPC_GetClubDetails_X : public URPC_ClubDetailsBase_X
{
public:
	int32_t                                            ClubID;                                        // 0x0110 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetClubDetails_X"))
	class URPC_GetClubDetails_X* SetClubID(uint64_t InClubID);
};

// Class ProjectX.OnlineClubProvider_X
// 0x0088 (0x0060 - 0x00E8)
class UOnlineClubProvider_X : public UObject
{
public:
	class UOnlineClubCache_X*                          Cache;                                         // 0x0060 (0x0008) [0x0000800004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class TArray<class URPC_GetClubDetails_X*>         SyncingClubs;                                  // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class URPC_GetPlayerClubDetails_X*>   SyncingPlayers;                                // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class URPC_GetClubDetailsArray_X*>    SyncingClubsArray;                             // 0x0088 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class TArray<struct FPlayerClubSyncResult>         PlayerClubSyncResults;                         // 0x0098 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSyncComplete__Delegate;                 // 0x00A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerSynced__Delegate;                 // 0x00C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineClubProvider_X"))
	bool __OnlineClubProvider_X__GetClubDetailsArray_0x1(int32_t Id);
	void ClubSynced(class UClubDetails_X* Club);
	bool IsSyncing();
	void NotifyWhenSyncComplete(const struct FScriptDelegate& Callback);
	struct FPlayerClubSyncResult GetPlayerClubSyncResult(const struct FUniqueNetId& PlayerID);
	void SetPlayerClubSyncResult(const struct FUniqueNetId& PlayerID, class UError* Error);
	void HandlePlayerSynced(class URPC_GetPlayerClubDetails_X* RPC);
	class UTAsyncResult__ClubDetails_X* SyncPlayerClubDetails(const struct FUniqueNetId& PlayerID);
	class UTAsyncResult__ClubDetails_X* GetPlayerClubDetails(const struct FUniqueNetId& PlayerID);
	void HandleClubSynced(class URPC_GetClubDetails_X* RPC);
	class UTAsyncResult__ClubDetails_X* SyncClubDetails(uint64_t ClubID);
	void HandleClubArraySynced(class URPC_GetClubDetailsArray_X* RPC);
	void SyncClubDetailsArray(const class TArray<int32_t>& ClubIDs);
	bool GetClubDetailsArray(const class TArray<int32_t>& ClubIDs);
	class UTAsyncResult__ClubDetails_X* GetClubDetails(uint64_t ClubID);
	void EventPlayerSynced(class UOnlineClubProvider_X* Provider, const struct FUniqueNetId& PlayerID);
	void EventSyncComplete(class UOnlineClubProvider_X* Provider);
};

// Class ProjectX.__OnlineClubProvider_X__SyncClubDetails_0x1
// 0x0010 (0x0060 - 0x0070)
class U__OnlineClubProvider_X__SyncClubDetails_0x1 : public UObject
{
public:
	uint64_t                                           ClubID;                                        // 0x0060 (0x0008) [0x0000000000000000]               
	class URPC_GetClubDetails_X*                       RPC;                                           // 0x0068 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubProvider_X__SyncClubDetails_0x1"))
	void __OnlineClubProvider_X__SyncClubDetails_0x2(class URPC_X* instance);
	bool __OnlineClubProvider_X__SyncClubDetails_0x1(class URPC_GetClubDetails_X* R);
};

// Class ProjectX.__OnlineClubProvider_X__SyncClubDetailsArray_0x1
// 0x0008 (0x0060 - 0x0068)
class U__OnlineClubProvider_X__SyncClubDetailsArray_0x1 : public UObject
{
public:
	class URPC_GetClubDetailsArray_X*                  RPC;                                           // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubProvider_X__SyncClubDetailsArray_0x1"))
	void __OnlineClubProvider_X__SyncClubDetailsArray_0x2(class URPC_X* instance);
	void __OnlineClubProvider_X__SyncClubDetailsArray_0x1(int32_t Id);
};

// Class ProjectX.RPC_GetClubDetailsArray_X
// 0x0020 (0x0100 - 0x0120)
class URPC_GetClubDetailsArray_X : public URPC_X
{
public:
	class TArray<int32_t>                              ClubIDs;                                       // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class UClubDetails_X*>                ClubDetails;                                   // 0x0110 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetClubDetailsArray_X"))
	class URPC_GetClubDetailsArray_X* AddClubID(int32_t InClubID);
};

// Class ProjectX.__OnlineClubProvider_X__SyncPlayerClubDetails_0x1
// 0x0050 (0x0060 - 0x00B0)
class U__OnlineClubProvider_X__SyncPlayerClubDetails_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class URPC_GetPlayerClubDetails_X*                 RPC;                                           // 0x00A8 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineClubProvider_X__SyncPlayerClubDetails_0x1"))
	void __OnlineClubProvider_X__SyncPlayerClubDetails_0x2(class URPC_X* instance);
	bool __OnlineClubProvider_X__SyncPlayerClubDetails_0x1(class URPC_GetPlayerClubDetails_X* R);
};

// Class ProjectX.RPC_GetPlayerClubDetails_X
// 0x0048 (0x0110 - 0x0158)
class URPC_GetPlayerClubDetails_X : public URPC_ClubDetailsBase_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0110 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetPlayerClubDetails_X"))
	class URPC_GetPlayerClubDetails_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.__OnlineGame_X__CheckPsyNetConnection_0x1
// 0x0018 (0x0060 - 0x0078)
class U__OnlineGame_X__CheckPsyNetConnection_0x1 : public UObject
{
public:
	class UAsyncTask*                                  Task;                                          // 0x0060 (0x0008) [0x0000000000000000]               
	class TArray<class UOnlinePlayer_X*>               ActiveLoginAttemptPlayers;                     // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGame_X__CheckPsyNetConnection_0x1"))
	void __OnlineGame_X__CheckPsyNetConnection_0x2(class UOnlinePlayerAuthentication_X* Auth);
	void __OnlineGame_X__CheckPsyNetConnection_0x1(class UOnlinePlayerAuthentication_X* Auth);
};

// Class ProjectX.__OnlineGame_X__GetOnlinePlayerFromEpicId_0x1
// 0x0010 (0x0060 - 0x0070)
class U__OnlineGame_X__GetOnlinePlayerFromEpicId_0x1 : public UObject
{
public:
	class FString                                      EpicAccountId;                                 // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGame_X__GetOnlinePlayerFromEpicId_0x1"))
	bool __OnlineGame_X__GetOnlinePlayerFromEpicId_0x1(class UOnlinePlayer_X* P);
};

// Class ProjectX.__OnlineGame_X__GetOnlinePlayerFromPlayerId_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__OnlineGame_X__GetOnlinePlayerFromPlayerId_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGame_X__GetOnlinePlayerFromPlayerId_0x1"))
	bool __OnlineGame_X__GetOnlinePlayerFromPlayerId_0x1(class UOnlinePlayer_X* P);
};

// Class ProjectX.__OnlineGameMatchmaking_X__AddRecommendedServers_0x1
// 0x0004 (0x0060 - 0x0064)
class U__OnlineGameMatchmaking_X__AddRecommendedServers_0x1 : public UObject
{
public:
	float                                              AccPingThreshold;                              // 0x0060 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameMatchmaking_X__AddRecommendedServers_0x1"))
	bool __OnlineGameMatchmaking_X__AddRecommendedServers_0x1(class URegionPing_X* R);
};

// Class ProjectX.RegionPing_X
// 0x0039 (0x0060 - 0x0099)
class URegionPing_X : public UObject
{
public:
	class URegion_X*                                   Region;                                        // 0x0060 (0x0008) [0x0000000000000000]               
	class FString                                      RegionID;                                      // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FName                                        Address;                                       // 0x0078 (0x0008) [0x0000000000000000]               
	class UTcpConnection*                              Connection;                                    // 0x0080 (0x0008) [0x0000000000000000]               
	float                                              PingSendTime;                                  // 0x0088 (0x0004) [0x0000000000000000]               
	float                                              Ping;                                          // 0x008C (0x0004) [0x0000000000000000]               
	float                                              AvgPing;                                       // 0x0090 (0x0004) [0x0000000000000000]               
	int32_t                                            PingCount;                                     // 0x0094 (0x0004) [0x0000000000000000]               
	ERegionPingResult                                  PingResult;                                    // 0x0098 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RegionPing_X"))
	void AddRegionData(class URegion_X* InRegion);
	void Reset();
};

// Class ProjectX.OnlineGameMatchmakingBase_X
// 0x00C0 (0x00C0 - 0x0180)
class UOnlineGameMatchmakingBase_X : public UOnline_X
{
public:
	class UCheckReservation_X*                         CheckReservation;                              // 0x00C0 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UAsyncTask*                                  StartMatchmakingTask;                          // 0x00C8 (0x0008) [0x0000000000002000] (CPF_Transient)
	class FString                                      PingingRegionsString;                          // 0x00D0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventFindGameComplete__Delegate;             // 0x00E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventFindGameStatus__Delegate;               // 0x0100 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventFindGameError__Delegate;                // 0x0120 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventFindGameStateChanged__Delegate;         // 0x0140 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventGetMatchmakingDelaySecs__Delegate;      // 0x0160 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameMatchmakingBase_X"))
	void HandleRegionsPinged(class UOnlineGameRegions_X* InRegions);
	void StartSearchingAfterDelay();
	void HandleGameStarted(class AGRI_X* GRI);
	void HandleStatusUpdate(const class FString& NewStatus);
	void HandleJoinGameComplete(bool bSuccess, const class FString& FailReason);
	bool PrivateMatchAllowsForDoubleQueue();
	class FName GetMatchmakingStateName();
	class UMatchmakingMetrics_X* GetMetrics();
	class UCheckReservation_X* CreateCheckReservation();
	void GotoMatchmakingState(const class FName& StateName);
	void ClearStartMatchmakingRPC();
	void ClearCheckReservation();
	void OnSearchComplete(bool optionalBCanceled);
	void Cancel();
	bool IsSearching();
	class UOnlineGameMatchmakingBase_X* AddFindGameStateChangedDelegate(const struct FScriptDelegate& NewDelegate);
	class UOnlineGameMatchmakingBase_X* AddFindGameCompleteDelegate(const struct FScriptDelegate& HandleFindGameComplete);
	class UOnlineGameMatchmakingBase_X* AddFindGameErrorDelegate(const struct FScriptDelegate& HandleFindGameError);
	class UOnlineGameMatchmakingBase_X* AddFindGameStatusChangedDelegate(const struct FScriptDelegate& HandleFindGameStatusChanged);
	float EventGetMatchmakingDelaySecs();
	void EventFindGameStateChanged(const class FName& NewState);
	void EventFindGameError(const class FString& NewStatus);
	void EventFindGameStatus(const class FString& NewStatus);
	void EventFindGameComplete(bool bCancelled);
};

// Class ProjectX.OnlineGameMatchmaking_X
// 0x0168 (0x0180 - 0x02E8)
class UOnlineGameMatchmaking_X : public UOnlineGameMatchmakingBase_X
{
public:
	class TArray<int32_t>                              PreferredPlaylists;                            // 0x0180 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FDSRegionInfo>                 PreferredRegions;                              // 0x0190 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      SearchingString;                               // 0x01A0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      StartSearchFailString;                         // 0x01B0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      FoundServerString;                             // 0x01C0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      PlaylistsHaveChangedString;                    // 0x01D0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      RegionsHaveChangedString;                      // 0x01E0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      MatchmakingAttemptString;                      // 0x01F0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	float                                              MatchmakingStartTime;                          // 0x0200 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	int32_t                                            MatchmakingBanTime;                            // 0x0204 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	float                                              EstimatedQueueTime;                            // 0x0208 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	uint32_t                                           bIgnoreSkill : 1;                              // 0x020C (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	float                                              MatchmakingDisabledDuration;                   // 0x0210 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              MatchmakingDisabledUntilTime;                  // 0x0214 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class FString                                      LastReservationID;                             // 0x0218 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventStartSearch__Delegate;                  // 0x0228 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventMatchmakingError__Delegate;             // 0x0248 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventMatchmakingCanceledOnPartySizeChanged__Delegate;// 0x0268 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventMatchmakingRPCSuccess__Delegate;        // 0x0288 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventMatchmakingRPCError__Delegate;          // 0x02A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSendMatchmakingRPC__Delegate;           // 0x02C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameMatchmaking_X"))
	bool AddRecommendedServers(float optionalPingThreshold, float optionalPingIncrement, float optionalMaxPing);
	void RecordStart(bool bUseRecommendedRegions);
	void StartMatchmaking();
	void UpdateMatchmaking();
	void SendMatchmakingState();
	void HandleError(class UError* Error);
	void HandleMatchmakingStartSuccessRPC(class URPC_StartMatchmaking_X* RPC);
	void HandleStartSearch(class UAsyncTask* Task);
	void OnReceiveGameServer(const struct FServerReservationData& Reservation);
	void SetupForTimeConstraints();
	void OnPlaylistTimeEnded();
	struct FDSRegionInfo __OnlineGameMatchmaking_X__StartSearch_0x2(class URegionPing_X* R);
	bool __OnlineGameMatchmaking_X__StartSearch_0x1(class URegionPing_X* R);
	class FString __OnlineGameMatchmaking_X__GetLocalizedPlaylistsString_0x1(int32_t Playlist);
	class FString __OnlineGameMatchmaking_X__GetRegionsString_0x1(const struct FDSRegionInfo& R);
	class FString __OnlineGameMatchmaking_X__GetLocalizedRegionsString_0x2(class USuperRegion_X* SuperRegion);
	class USuperRegion_X* __OnlineGameMatchmaking_X__GetLocalizedRegionsString_0x1(class URegion_X* R);
	class FString __OnlineGameMatchmaking_X__GetDebugSuperRegionString_0x1(class URegionPing_X* R);
	class FString __OnlineGameMatchmaking_X__BeginState_0x1(const struct FDSRegionInfo& R);
	struct FDSRegionInfo __OnlineGameMatchmaking_X__AddRecommendedServers_0x7(class URegionPing_X* R);
	bool __OnlineGameMatchmaking_X__AddRecommendedServers_0x6(class URegionPing_X* R);
	class FString __OnlineGameMatchmaking_X__AddRecommendedServers_0x5(const struct FDSRegionInfo& Info);
	struct FDSRegionInfo __OnlineGameMatchmaking_X__AddRecommendedServers_0x4(class URegionPing_X* R);
	bool __OnlineGameMatchmaking_X__AddRecommendedServers_0x3(class URegionPing_X* R);
	struct FDSRegionInfo __OnlineGameMatchmaking_X__AddRecommendedServers_0x2(class URegionPing_X* R);
	class FString __OnlineGameMatchmaking_X__RecordStart_0x1(const struct FDSRegionInfo& R);
	bool IsSubRegion(class URegionPing_X* RegionPing);
	bool IsSuperRegion(class URegionPing_X* RegionPing);
	bool IsRegionTypeAllowed(class URegionPing_X* RegionPing);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	bool IsMatchmakingDisabled();
	void SetSkillIgnored(bool bIgnore);
	void ToggleSkill();
	void ClearMatchmakingBanTime();
	void SetMatchmakingBanTime(int32_t Duration);
	void HandlePartyLeaderChanged(class UOnlineGameParty_X* PartyObject, const struct FUniqueNetId& NewLeader);
	void HandlePartySizeChanged(class UOnlineGameParty_X* PartyObject, int32_t NewSize, int32_t OldSize);
	void HandlePartyDestroyed(class UOnlineGameParty_X* PartyObject);
	void OnFindGameWarning(const class FString& FailReason);
	class FString GetGameServerID();
	int32_t SortPlaylists(int32_t A, int32_t B);
	class FString GetPartyMembersString();
	class TArray<class URegionPing_X*> GetSubRegionPings(const class FString& SuperRegionID);
	class FString GetDebugSuperRegionString(class USuperRegion_X* SuperRegion);
	class FString GetLocalizedRegionsString();
	class FString GetRegionsString();
	class FString GetLocalizedPlaylistsString();
	class FString GetPlaylistsString();
	void OnExit();
	void OnSearchComplete(bool optionalBCanceled);
	void HandleInternetConnectionChanged(bool bConnected);
	class UError* StartSearch(const class TArray<int32_t>& InPreferredPlaylists, const class TArray<class FString>& InPreferredSuperRegions);
	int32_t ShiftPingToMS(float Ping);
	bool VerifyPlaylist(int32_t InPlaylistID);
	void OnInit();
	void EventSendMatchmakingRPC(const struct FMatchmakingRequestData& MatchmakingData, const struct FScriptDelegate& SuccessCallback, const struct FScriptDelegate& ErrorCallback);
	void EventMatchmakingRPCError(class UError* Error);
	void EventMatchmakingRPCSuccess(class URPC_X* RPC);
	void EventMatchmakingCanceledOnPartySizeChanged(class UOnlineGameMatchmaking_X* InMatchMaking);
	void EventMatchmakingError(class UOnlineGameMatchmaking_X* InMatchMaking, class UError* Error);
	void EventStartSearch(class UOnlineGameMatchmakingBase_X* InMatchMaking);
};

// Class ProjectX.__OnlineGameMatchmaking_X__GetSubRegionPings_0x1
// 0x0010 (0x0060 - 0x0070)
class U__OnlineGameMatchmaking_X__GetSubRegionPings_0x1 : public UObject
{
public:
	class FString                                      SuperRegionID;                                 // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameMatchmaking_X__GetSubRegionPings_0x1"))
	bool __OnlineGameMatchmaking_X__GetSubRegionPings_0x1(class URegionPing_X* R);
};

// Class ProjectX.Region_X
// 0x0040 (0x0060 - 0x00A0)
class URegion_X : public UObject
{
public:
	class FString                                      SuperRegionID;                                 // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Id;                                            // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Label;                                         // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Secret;                                        // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Region_X"))
	class FString ToString();
	void AddData(class URegion_X* InRegion);
	static class URegion_X* FromSuperRegionData(const struct FSuperRegionData& InData);
};

// Class ProjectX.__OnlineGameMatchmaking_X__OnReceiveGameServer_0x1
// 0x0070 (0x0060 - 0x00D0)
class U__OnlineGameMatchmaking_X__OnReceiveGameServer_0x1 : public UObject
{
public:
	struct FServerReservationData                      Reservation;                                   // 0x0060 (0x0070) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameMatchmaking_X__OnReceiveGameServer_0x1"))
	bool __OnlineGameMatchmaking_X__OnReceiveGameServer_0x1(const struct FDSRegionInfo& R);
};

// Class ProjectX.OnlineGameRegions_X
// 0x00A0 (0x00C0 - 0x0160)
class UOnlineGameRegions_X : public UOnline_X
{
public:
	float                                              PingRegionsCacheTime;                          // 0x00C0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              LastPingRegionsTime;                           // 0x00C4 (0x0004) [0x0000000000002000] (CPF_Transient)
	class URegionConfig_X*                             Config;                                        // 0x00C8 (0x0008) [0x0000808000000000] (CPF_ProtectedWrite)
	class TArray<class URegionPing_X*>                 RegionPings;                                   // 0x00D0 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class TArray<struct FCachedRegionPing>             CachedRegionPings;                             // 0x00E0 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class UBeaconConfig_X*                             BeaconConfig;                                  // 0x00F0 (0x0008) [0x0000800000000000]               
	uint32_t                                           bPingingRegions : 1;                           // 0x00F8 (0x0004) [0x0000008000002000] [0x00000001] (CPF_Transient | CPF_ProtectedWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x00FC (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventRegionsSynced__Delegate;                // 0x0100 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventRegionsPinged__Delegate;                // 0x0120 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventRegionsError__Delegate;                 // 0x0140 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameRegions_X"))
	class FString __OnlineGameRegions_X__HandleGetPingRegionPingsRPC_0x4(class URegionPing_X* R);
	bool __OnlineGameRegions_X__HandleGetPingRegionPingsRPC_0x3(class URegionPing_X* R);
	void __OnlineGameRegions_X__HandleGetPingRegionPingsRPC_0x2(const struct FGetGameServerPingListData_Deprecated& Server);
	void __OnlineGameRegions_X__HandleGetPingRegionPingsRPC_0x1(class URegionPing_X* RegionPing);
	class FString __OnlineGameRegions_X__HandleGetPingRegionPingsRPC2_0x4(class URegionPing_X* R);
	bool __OnlineGameRegions_X__HandleGetPingRegionPingsRPC2_0x3(class URegionPing_X* R);
	void __OnlineGameRegions_X__HandleGetPingRegionPingsRPC2_0x2(const struct FGetGameServerPingListData& Server);
	void __OnlineGameRegions_X__HandleGetPingRegionPingsRPC2_0x1(class URegionPing_X* RegionPing);
	class FString GetLocalizedName(const class FString& RegionID);
	class FString GetSuperRegionID(const class FString& SubRegionID);
	bool Exists(const class FString& RegionID);
	void SetCachedRegionPings(class TArray<struct FCachedRegionPing>& outInCachedRegionPings);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void NotifyWhenSynced(const struct FScriptDelegate& Callback);
	class FString GetRegionDebugString(class URegionPing_X* RegionPing);
	class FString GetRegionsDebugString();
	int32_t SortRegionDelegate(class URegionPing_X* A, class URegionPing_X* B);
	void FinalizeRegionPing(class URegionPing_X* RegionPing);
	void OnAllRegionsPinged();
	void HandleRegionPinged(class URegionPingData_X* Data);
	void HandleRegionsPinged(class URegionPinger_X* Pinger);
	void HandleGetPingRegionPingsRPC2Failed(class URPC_GetGameServerPingList2_X* RPC);
	void HandleGetPingRegionPingsRPC2(class URPC_GetGameServerPingList2_X* RPC);
	void HandleGetSubRegionsRPCFail(class URPC_GetSubRegions_X* RPC);
	void ResetPingTimers();
	void HandleGetSubRegionsRPCSuccess(class URPC_GetSubRegions_X* RPC);
	void HandleGetPingRegionPingsRPC(class URPC_GetGameServerPingList_X* RPC);
	void SwitchToLegacyRPC();
	void PingRegions(const struct FScriptDelegate& optionalCallback);
	void UpdateRegionPings();
	void OnRegionsSynced();
	bool AddRegionPing(class URegion_X* Region);
	class URegionPing_X* GetRegionPing(const class FString& RegionID);
	void EventRegionsError(class UOnlineGameRegions_X* RegionsObj, class UError* Error);
	void EventRegionsPinged(class UOnlineGameRegions_X* RegionsObj);
	void EventRegionsSynced(class UOnlineGameRegions_X* RegionsObj);
};

// Class ProjectX.__OnlineGameMatchmaking_X__RecordStart_0x2
// 0x0010 (0x0060 - 0x0070)
class U__OnlineGameMatchmaking_X__RecordStart_0x2 : public UObject
{
public:
	class TArray<class FString>                        RegionIds;                                     // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameMatchmaking_X__RecordStart_0x2"))
	bool __OnlineGameMatchmaking_X__RecordStart_0x2(class URegionPing_X* R);
};

// Class ProjectX.__OnlineGameParty_X__BroadcastAllLocalPlayers_0x2
// 0x0180 (0x0060 - 0x01E0)
class U__OnlineGameParty_X__BroadcastAllLocalPlayers_0x2 : public UObject
{
public:
	struct FPartyMember                                Primary;                                       // 0x0060 (0x0180) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameParty_X__BroadcastAllLocalPlayers_0x2"))
	bool __OnlineGameParty_X__BroadcastAllLocalPlayers_0x2(const struct FPartyMember& PM);
};

// Class ProjectX.OnlineGameParty_X
// 0x0468 (0x00C0 - 0x0528)
class UOnlineGameParty_X : public UOnline_X
{
public:
	class TArray<struct FPartyMember>                  PartyMembers;                                  // 0x00C0 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	struct FUniqueLobbyId                              PartyID;                                       // 0x00D0 (0x0010) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	struct FUniqueNetId                                PartyLeader;                                   // 0x00E0 (0x0048) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            MaxPartySize;                                  // 0x0128 (0x0004) [0x0000000000000002] (CPF_Const)   
	uint8_t                                          UnknownData00[0x4];                            // 0x012C (0x0004) MISSED OFFSET
	class UOnlineMessageComponent_X*                   MessageComponent;                              // 0x0130 (0x0008) [0x000000000408000A] (CPF_Const | CPF_ExportObject | CPF_Component | CPF_EditInline)
	class FString                                      JoinMatchType;                                 // 0x0138 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class UPartyMessage_SearchStatus_X*                PendingSearchStatus;                           // 0x0148 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UPartyMessage_SearchStatus_X*                NullSearchStatus;                              // 0x0150 (0x0008) [0x0000000000000000]               
	int32_t                                            PartyTimeout;                                  // 0x0158 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)
	int32_t                                            CurrentPartySize;                              // 0x015C (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           LastbSearchingStatus : 1;                      // 0x0160 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	uint32_t                                           LastLockStatus : 1;                            // 0x0160 (0x0004) [0x0000000000002000] [0x00000002] (CPF_Transient)
	class FName                                        LastSearchState;                               // 0x0164 (0x0008) [0x0000000000002000] (CPF_Transient)
	uint8_t                                          UnknownData01[0x4];                            // 0x016C (0x0004) MISSED OFFSET
	struct FPartyJoinMatchSettings                     MatchSettings;                                 // 0x0170 (0x0058) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	EPartyProcessingStatus                             ProcessingStatus;                              // 0x01C8 (0x0001) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData02[0x7];                            // 0x01C9 (0x0007) MISSED OFFSET
	class FString                                      NotInSameOnlineGameError;                      // 0x01D0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      MissingLicenseAgreementError;                  // 0x01E0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class UPartySequence_InvitedToPlatformParty_X*     SequenceInvitedToPlatformParty;                // 0x01F0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPartySequence_PsyNetPartyUpgrade_X*         SequencePsyNetPartyUpgrade;                    // 0x01F8 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPartySequence_InvitedToPsyNetParty_X*       SequenceInvitedToPsyNetParty;                  // 0x0200 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPartyConfig_X*                              PartyConfig;                                   // 0x0208 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class UPsyNetConfig_X*                             Config;                                        // 0x0210 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class UOnlineLobbyInterface*                       PlatformLobbyInterface_Object;                 // 0x0218 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UOnlineLobbyInterface*                       PlatformLobbyInterface_Interface;              // 0x0220 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UParties_X*                                  PsyNetLobbyInterface;                          // 0x0228 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            CreatePartyLocalPlayerNum;                     // 0x0230 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData03[0x4];                            // 0x0234 (0x0004) MISSED OFFSET
	class UCrossplayConfig_X*                          CrossplayConfig;                               // 0x0238 (0x0008) [0x0000800000000000]               
	class UFindServerTask_X*                           FindServerTask;                                // 0x0240 (0x0008) [0x0000000000000000]               
	class FString                                      JoinLobbyError;                                // 0x0248 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<int32_t>                              LeaderPreferredPlaylists;                      // 0x0258 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyCreated__Delegate;                 // 0x0268 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnPartyInviteAccepted__Delegate;             // 0x0288 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerInvited__Delegate;                // 0x02A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerInvitedSilent__Delegate;          // 0x02C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyChanged__Delegate;                 // 0x02E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyMemberXPLevelChanged__Delegate;    // 0x0308 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyMemberCompletedChallengesChanged__Delegate;// 0x0328 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartySizeChanged__Delegate;             // 0x0348 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyLeaderChanged__Delegate;           // 0x0368 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSearchStatusChanged__Delegate;          // 0x0388 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyError__Delegate;                   // 0x03A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyJoinGameError__Delegate;           // 0x03C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyJoinGameSuccess__Delegate;         // 0x03E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyDestroyed__Delegate;               // 0x0408 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventConfirmJoinGameMessage__Delegate;       // 0x0428 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLeaderLeftOnlineGame__Delegate;         // 0x0448 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventProcessingStatusChanged__Delegate;      // 0x0468 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDisableCrossPlayChanged__Delegate;      // 0x0488 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerInMatchChanged__Delegate;         // 0x04A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventStartedJoinFriend__Delegate;            // 0x04C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventAddPartyMember__Delegate;               // 0x04E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventRemovePartyMember__Delegate;            // 0x0508 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameParty_X"))
	void __OnlineGameParty_X__HandleJoinLobby_0x1();
	void __OnlineGameParty_X__UpdatePartyInfo_0x3(const struct FPartyMember& PM);
	bool __OnlineGameParty_X__UpdatePartyInfo_0x2(const struct FLobbyMember& LM);
	bool __OnlineGameParty_X__BroadcastAllLocalPlayers_0x1(const struct FPartyMember& PM);
	struct FUniqueNetId __OnlineGameParty_X__GetPlayersWithPrimaryMemberID_0x2(const struct FPartyMember& Member);
	void __bTradeLocked__ChangeNotifyFunc();
	void HandlePlatformPartyIdChanged(class UPartyPlatformSession_X* Session);
	void HandleSetPlatformPartyMessage(class UOnlineMessageComponent_X* Component, class UPartyMessage_SetPlatformParty_X* Message);
	void RequestRejoinPartyInfo();
	class UError* CheckForPlayerInviteError(const struct FUniqueNetId& PlayerID);
	void SendPartyInvite(const struct FUniqueNetId& PlayerID);
	void HandlePartyConfigChanged();
	void HandleMessageForMetrics(class UOnlineMessageComponent_X* Component, class UObject* Message);
	struct FGuid ResolveGuids(struct FGuid& outA, struct FGuid& outB);
	bool IsPartyAntiCheatEnabled();
	class FString GetMemberName(const struct FUniqueNetId& InMemberId);
	class TArray<struct FUniqueNetId> GetPlayersWithPrimaryMemberID(const struct FUniqueNetId& InPrimaryID);
	class TArray<struct FUniqueNetId> GetLocalMemberIDs();
	class TArray<struct FUniqueNetId> GetOrderedPartyMemberIDs();
	class TArray<struct FUniqueNetId> GetPartyMemberIDs();
	void HandleSessionCreated();
	bool IsProcessing();
	void SetProcessingStatus(EPartyProcessingStatus Status);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	class FString GetPlayerRatingString(const struct FUniqueNetId& PlayerID, int32_t Playlist);
	void OnPartyError(class UError* Error);
	void HandlePartyError(const class FString& Error);
	void OnPartyChanged(EPartyProcessingStatus optionalNewProcessingStatus);
	bool TryGetValueInt(const class FString& Key, class TArray<struct FLobbyMetaData>& outMetaData, int32_t& outValue);
	bool PartyHasDisableCrossPlay();
	void KickForCrossplayDisabled(const struct FUniqueNetId& MemberId);
	bool HasMultiplePlatforms();
	void KickCrossplayDisabledMembers();
	void SetCrossPlayTextChatForMember(const struct FUniqueNetId& PartyMemberID, ECrossPlatformChatState CrossChatState);
	void BroadcastCrossTextChatState();
	void HandleCrossPlatformTextChatMessage(class UOnlineMessageComponent_X* Component, class UObject* Message);
	void SetDisableCrossPlayForMember(const struct FUniqueNetId& PartyMemberID, bool bDisableCrossPlay);
	void HandleDisableCrossPlayMessage(class UOnlineMessageComponent_X* Component, class UObject* Message);
	void BroadcastDisableCrossPlay();
	class FString GetAnyLoggedInRestrictionPlayerName();
	class FString GetAnyAppOwnerRestrictionPlayerName();
	class FString GetMatchmakingRestrictionPlayerName(EPartyMatchmakingRestriction Restriction);
	class FString GetMatchmakingRestrictionError();
	bool IsPlayerInMainMenu(const struct FUniqueNetId& MemberId);
	bool IsPlayerInMatch(const struct FUniqueNetId& MemberId);
	void SetAvailableForMatchmakingForMember(const struct FUniqueNetId& PartyMemberID, int32_t MatchmakeRestrictions);
	void HandleMatchmakingAvailability(class UOnlineMessageComponent_X* Component, class UObject* Message);
	int32_t BuildMatchmakingRestrictions();
	void BroadcastMatchmakingAvailabilityDelayed();
	void BroadcastMatchmakingAvailability();
	void BroadcastAllLocalPlayers();
	void BroadcastLocalPlayersDelayed();
	void BroadcastLocalPlayers();
	bool ShouldLeavePartyOnDisconnect();
	void HandlePsyNetLoginChanged(class UOnlinePlayerAuthentication_X* Auth);
	void HandleLocalPlayerLoginStatusChanged(class UOnlinePlayer_X* Player);
	void HandleLocalPlayerLeave(class ULocalPlayer* Player);
	void UpdatePartyMember(class ULocalPlayer_X* Player);
	void HandleOnlinePlayerNameChanged(class UOnlinePlayer_X* Player);
	void HandleLocalPlayerJoin(class ULocalPlayer* Player);
	void ProcessLocalPlayersMessage(class UPartyMessage_LocalPlayers_X* Message);
	void HandleLocalPlayers(class UOnlineMessageComponent_X* Component, class UObject* ObjMessage);
	bool AllowSplitScreenPlayer(int32_t ControllerId, class UError*& outOutError);
	bool HasPartyMembers();
	int32_t GetPartySize();
	void HandleClientReservationMessage_ConnectionValid(const struct FServerReservationData& Reservation, const struct FJoinMatchSettings& Settings);
	void HandleClientReservationMessage(class UIReservationConnection_X* Connection, class UClientReservationMessage_X* Message);
	void HandleSearchStatus(class UOnlineMessageComponent_X* Component, class UObject* Message);
	void BroadcastSearchStatus();
	class UPartyMessage_SearchStatus_X* GetSearchStatusMessage();
	bool TogglePartyLock();
	int32_t GetMaxPartySize();
	bool AllowPartySize(int32_t InSize);
	bool IsPartyOverFull();
	bool AllowNewMember();
	void UpdatePartyLock();
	void HandleFindGameStateChanged(const class FName& NewState);
	void ClearLastServerAddress();
	void OnNewGameInfoCreated(class AGameInfo_X* Game);
	void OnNewSettingsChosen(int32_t PlaylistId);
	void OnNewGame();
	void SetMatchmakingSearching(bool bState);
	void SetSearchState(const class FName& SearchState);
	int32_t GetLocalMemberIndex();
	struct FUniqueNetId GetLocalMemberId();
	bool IsMemberLocal(const struct FUniqueNetId& MemberId);
	bool HasMember(const struct FUniqueNetId& Member);
	bool HasRemoteMember();
	void OnPartyLeaderChanged();
	class UError* GetKickedFromPartyError(ELobbyKickReason Reason);
	void KickedFromParty(ELobbyKickReason Reason);
	void HandleKickMessage(class UOnlineMessageComponent_X* Component, class UObject* Message);
	void HandleLobbySettingsUpdateMessage(class UOnlineMessageComponent_X* Component, class UPartyMessage_LobbySettings_X* LobbySettingsMessage);
	void HandleLobbyDestroyed(ELobbyKickReason Reason, struct FUniqueLobbyId& outLobbyId);
	void HandleLobbyReceiveBinaryData(int32_t MemberIndex, struct FActiveLobbyInfo& outLobbyInfo, class TArray<uint8_t>& outData);
	void RemoveAllPartyMembers();
	void RemovePartyMemberByLocalPlayer(class ULocalPlayer* Player);
	void RemovePartyMemberByIDWithNotify(const struct FUniqueNetId& MemberId);
	void RemovePartyMemberByID(const struct FUniqueNetId& MemberId);
	int32_t AddPartyMember(const struct FUniqueNetId& PrimaryMemberId, const struct FUniqueNetId& MemberId, const class FString& MemberName, int32_t optionalControllerId);
	void OnEditExistingPartyMember(int32_t PartyMemberIdx);
	void OnAddNewPartyMember(int32_t PartyMemberIdx);
	void UpdatePartyInfo(struct FActiveLobbyInfo& outLobby);
	void UpdatePartyLeader(struct FActiveLobbyInfo& outLobby);
	void HandleLobbySettingsUpdated(struct FActiveLobbyInfo& outLobby);
	void OnNewLobby();
	void BroadcastPartyInfo();
	void HandleJoinLobby_ConnectionValid();
	void HandleJoinLobby(bool bWasSuccessful, const class FString& Error, struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueLobbyId& outLobbyUID);
	class UError* GetJoinPartyError(struct FActiveLobbyInfo& outLobbyInfo);
	class UError* CheckForJoinPartyError(struct FActiveLobbyInfo& outLobbyInfo);
	void BroadcastStateDelayed();
	void BroadcastState();
	void CheckForJoiningPlayerKick(const struct FUniqueNetId& PlayerID);
	void HandleLobbyMemberStatusUpdate(int32_t MemberIndex, int32_t InstigatorIndex, const class FString& Status, struct FActiveLobbyInfo& outLobbyInfo);
	void CancelJoinGame();
	void CancelJoinGameFromPartyDestroyed(class UOnlineGameParty_X* PartyObject);
	void HandlePartyJoinGameComplete(bool bSuccess, const class FString& FailReason);
	void HandleFindServerError(class UError* Error);
	void HandleFindServer(const struct FServerReservationData& Reservation, const struct FJoinMatchSettings& Settings);
	void HandleConfirmJoinGame_ConnectionValid(const struct FPartyJoinMatchSettings& InSettings);
	bool IsSearchingForServer(const class FString& InServerName);
	void HandleConfirmJoinGame(const struct FPartyJoinMatchSettings& optionalInSettings);
	bool JoinFriend(const struct FUniqueNetId& PartyMemberID);
	bool IsPlayerTryingToJoinDifferentMatch(const struct FUniqueNetId& PartyMemberID);
	bool WantsToFollowTheLeaderOutOfGame();
	class UGameSettingPlaylist_X* GetPartyMemberPlaylist(const struct FUniqueNetId& PartyMemberNetId);
	bool IsInSameMatch(const struct FUniqueNetId& PartyMemberA, const struct FUniqueNetId& PartyMemberB);
	class FString GetServerName(const struct FUniqueNetId& PartyMember);
	void HandlePartyJoinGame(class UOnlineMessageComponent_X* Component, class UPartyMessage_JoinGame_X* Message);
	bool CanBroadcastMatchmakingMessages();
	void BroadcastCancelJoinMessage();
	void BroadcastPartyServer();
	void HandleServerReserved();
	void HandleJoinGameComplete(bool bSuccess, const class FString& FailReason);
	struct FPartyMemberServer GetPartyMemberServer();
	void HandlePartyMemberJoinGame(class UOnlineMessageComponent_X* Component, class UPartyMessage_PartyMemberJoinGame_X* MessageObject);
	bool ClearServersForPostGameRankedMatch();
	bool SetPartyMemberJoinGame(struct FUniqueNetId& outPlayerID, struct FPartyMemberServer& outServer);
	void BroadcastPartyMemberServer(const struct FPartyMemberServer& Server);
	void BroadcastLobbySettings(const struct FActiveLobbyInfo& LobbyInfo);
	bool SetLeader(const struct FUniqueNetId& NewLeader);
	bool IsPrimaryPlayerIndex(int32_t MemberIdx);
	bool IsPrimaryPlayer(struct FUniqueNetId& outPlayerID);
	bool IsPlayerInParty(struct FUniqueNetId& outPlayerID);
	bool KickPlayer(const struct FUniqueNetId& PlayerID, ELobbyKickReason Reason);
	bool ShowPlatformInviteUI(uint8_t LocalUserNum);
	class FString GetShowPlatformInviteUIError();
	bool CanShowPlatformInviteUI();
	bool ShowInviteUI(uint8_t LocalUserNum);
	void RemovePartyMembers();
	bool LeaveParty(const class FString& Reason);
	void LeavePartyLocally(const class FString& Reason);
	void ClearPartyData();
	bool IsInCurrentGame(const struct FUniqueNetId& MemberId);
	bool IsPartyLeader();
	bool IsInPartyID(const struct FUniqueLobbyId& InPartyId);
	bool IsInParty();
	void JoinParty(int32_t LocalPlayerNum, struct FUniqueLobbyId& outInPartyId);
	void CheckPartyTimeout();
	void StartPartyTimeout();
	void OnPartyCreated(bool bWasSuccessful, const class FString& Error, struct FUniqueLobbyId& outInPartyId);
	void CreatePartyInternal_ConnectionChecked(class UError* ConnectionError, class UOnlineLobbyInterface* LobbyInterface, int32_t LocalPlayerNum, const struct FScriptDelegate& Handler);
	void CreatePartyInternal(class UOnlineLobbyInterface* LobbyInterface, int32_t LocalPlayerNum, const struct FScriptDelegate& optionalHandler);
	void CreatePlatformParty(int32_t LocalPlayerNum, const struct FScriptDelegate& optionalHandler);
	void CreateParty(int32_t LocalPlayerNum, const struct FScriptDelegate& optionalHandler);
	class UOnlineLobbyInterface* GetCreatePartyLobbyInterface();
	bool ShouldCreatePsyNetParty();
	void SetLobbyInterfacePsyNet();
	void SetLobbyInterfacePlatform();
	void ShortCircuitPartyInvitedPrompt(struct FUniqueLobbyId& outInLobbyId, struct FUniqueNetId& outInviterId);
	void HandlePartySizeTracker(class UOnlineGameParty_X* PartyObject);
	void HandlePrimaryPlayerIdChanged(class UOnlineGameAccount_X* InAccount, const struct FUniqueNetId& PlayerID);
	class UPartyMetrics_X* GetMetrics();
	void SetLobbyInterface(class UOnlineLobbyInterface* Lobby);
	bool IsUsingPsyNetParty();
	void InitLobbyInterfaces();
	void OnExit();
	void OnInit();
	void EventRemovePartyMember(class UOnlineGameParty_X* PartyObject, const struct FUniqueNetId& InMemberId);
	void EventAddPartyMember(class UOnlineGameParty_X* PartyObject, const struct FUniqueNetId& InMemberId);
	void EventStartedJoinFriend();
	void EventPlayerInMatchChanged(class UOnlineGameParty_X* PartyObject, const struct FUniqueNetId& InMemberId);
	void EventDisableCrossPlayChanged(class UOnlineGameParty_X* PartyObject);
	void EventProcessingStatusChanged(class UOnlineGameParty_X* PartyObject);
	void EventLeaderLeftOnlineGame(class UOnlineGameParty_X* PartyObject);
	void EventConfirmJoinGameMessage(class UOnlineGameParty_X* PartyObject);
	void EventPartyDestroyed(class UOnlineGameParty_X* PartyObject);
	void EventPartyJoinGameSuccess(class UOnlineGameParty_X* PartyObject);
	void EventPartyJoinGameError(class UOnlineGameParty_X* PartyObject, const class FString& LocalizedErrorString);
	void EventPartyError(class UOnlineGameParty_X* PartyObject, class UError* Error);
	void EventSearchStatusChanged(class UOnlineGameParty_X* PartyObject, class UPartyMessage_SearchStatus_X* StatusMessage);
	void EventPartyLeaderChanged(class UOnlineGameParty_X* PartyObject, const struct FUniqueNetId& NewLeader);
	void EventPartySizeChanged(class UOnlineGameParty_X* PartyObject, int32_t NewSize, int32_t OldSize);
	void EventPartyMemberCompletedChallengesChanged(class UOnlineGameParty_X* PartyObject);
	void EventPartyMemberXPLevelChanged(class UOnlineGameParty_X* PartyObject);
	void EventPartyChanged(class UOnlineGameParty_X* PartyObject);
	void EventPlayerInvitedSilent(class UOnlineGameParty_X* PartyObject, const struct FScriptDelegate& Callback, struct FUniqueLobbyId& outInPartyId, struct FUniqueNetId& outInviterId);
	void EventPlayerInvited(class UOnlineGameParty_X* PartyObject, const struct FScriptDelegate& Callback, struct FUniqueLobbyId& outInPartyId, struct FUniqueNetId& outFriendId);
	void OnPartyInviteAccepted(int32_t LocalPlayerNum, struct FUniqueLobbyId& outInPartyId);
	void EventPartyCreated(class UOnlineGameParty_X* PartyObject, bool bWasSuccessful);
};

// Class ProjectX.GRI_X
// 0x0420 (0x02D8 - 0x06F8)
class AGRI_X : public AGameReplicationInfo
{
public:
	int32_t                                            ReplicatedGamePlaylist;                        // 0x02D8 (0x0004) [0x0000004100002020] (CPF_Net | CPF_Transient | CPF_RepNotify | CPF_PrivateWrite)
	int32_t                                            ReplicatedGameMutatorIndex;                    // 0x02DC (0x0004) [0x0000004100002020] (CPF_Net | CPF_Transient | CPF_RepNotify | CPF_PrivateWrite)
	class FString                                      ReplicatedServerRegion;                        // 0x02E0 (0x0010) [0x0000004000402020] (CPF_Net | CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FReplicatedReservationData                  Reservations[8];                               // 0x02F0 (0x0300) [0x0000004100402020] (CPF_Net | CPF_Transient | CPF_NeedCtorLink | CPF_RepNotify | CPF_PrivateWrite)
	class FString                                      GameServerID;                                  // 0x05F0 (0x0010) [0x0000004000402020] (CPF_Net | CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bGameStarted : 1;                              // 0x0600 (0x0004) [0x0000004100002020] [0x00000001] (CPF_Net | CPF_Transient | CPF_RepNotify | CPF_PrivateWrite)
	uint32_t                                           bGameEnded : 1;                                // 0x0600 (0x0004) [0x0000000000002000] [0x00000002] (CPF_Transient)
	uint8_t                                          UnknownData00[0x4];                            // 0x0604 (0x0004) MISSED OFFSET
	class FString                                      MatchGUID;                                     // 0x0608 (0x0010) [0x0000004100400020] (CPF_Net | CPF_NeedCtorLink | CPF_RepNotify | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventSpawned__Delegate;                      // 0x0618 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventGameDataSelected__Delegate;             // 0x0638 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventReservationsUpdated__Delegate;          // 0x0658 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventServerNameChanged__Delegate;            // 0x0678 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventGameStarted__Delegate;                  // 0x0698 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventMatchGUIDChanged__Delegate;             // 0x06B8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventGameClassReceived__Delegate;            // 0x06D8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GRI_X"))
	bool IsPublicMatch();
	bool IsOnlineFreeplay();
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void SetMatchGUID(const class FString& Id);
	void HandleMatchGUIDChanged(class UOnlineGameDedicatedServer_X* OnlineGameDS);
	bool IsPlaylistRanked();
	class UGameSettingPlaylist_X* GetPlaylist();
	bool PlayerIsInCurrentGame(const struct FUniqueNetId& MemberId);
	class FString GetReservationDebugString(const struct FReplicatedReservationData& Data);
	class UOnlineGameDedicatedServer_X* GetOnlineGameDedicated();
	class UOnlineGame_Base_X* GetOnlineGameBase();
	class UOnlineGame_X* GetOnlineGame();
	bool HasSelectedGameData();
	void SetGameStarted();
	void SetOfflineGameData(const class FName& PlaylistName);
	void NotifyOnGameDataSelected(const struct FScriptDelegate& Callback);
	void SetGameData(int32_t NewPlaylistID, int32_t MutatorIndex);
	void HandleGamePlaylistSet(class UOnlineGameDedicatedServer_X* DedicatedServer);
	void OnReservationsUpdated();
	void SetReservations(const class TArray<struct FReplicatedReservationData>& InReservations);
	struct FReplicatedReservationData ConvertReservation(const struct FReservationData& Data);
	void UpdateReservations();
	void eventReplicatedEvent(const class FName& VarName);
	void eventPostBeginPlay();
	void EventGameClassReceived(class AGRI_X* GRI);
	void EventMatchGUIDChanged(class AGRI_X* GRI);
	void EventGameStarted(class AGRI_X* GRI);
	void EventServerNameChanged(class AGRI_X* GRI);
	void EventReservationsUpdated(class AGRI_X* GRI);
	void EventGameDataSelected(int32_t PlaylistId, int32_t MutatorIndex);
	void EventSpawned(class AGRI_X* GRI);
};

// Class ProjectX.PartyMessage_X
// 0x0048 (0x0060 - 0x00A8)
class UPartyMessage_X : public UOnlineMessage_X
{
public:
	struct FUniqueNetId                                Sender;                                        // 0x0060 (0x0048) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_X"))
	bool BroadcastOn(class UOnlineLobbyInterface* LobbyInterface, const struct FUniqueLobbyId& LobbyId);
	bool Broadcast();
};

// Class ProjectX.PartyMessage_SearchStatus_X
// 0x0020 (0x00A8 - 0x00C8)
class UPartyMessage_SearchStatus_X : public UPartyMessage_X
{
public:
	class FName                                        SearchState;                                   // 0x00A8 (0x0008) [0x0000000000000000]               
	uint32_t                                           bIsSearching : 1;                              // 0x00B0 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x00B4 (0x0004) MISSED OFFSET
	class TArray<int32_t>                              PreferredPlaylists;                            // 0x00B8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_SearchStatus_X"))
	class UPartyMessage_SearchStatus_X* SetPreferredPlaylists(class TArray<int32_t>& outInPlaylists);
	class UPartyMessage_SearchStatus_X* SetIsSearching(bool bValue);
	class UPartyMessage_SearchStatus_X* SetSearchState(const class FName& InSearchState);
};

// Class ProjectX.PartyMessage_LobbySettings_X
// 0x0004 (0x00A8 - 0x00AC)
class UPartyMessage_LobbySettings_X : public UPartyMessage_X
{
public:
	int32_t                                            BuildID;                                       // 0x00A8 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_LobbySettings_X"))
	class UPartyMessage_LobbySettings_X* SetBuildID(int32_t InBuildID);
};

// Class ProjectX.PartyMessage_Kick_X
// 0x0049 (0x00A8 - 0x00F1)
class UPartyMessage_Kick_X : public UPartyMessage_X
{
public:
	struct FUniqueNetId                                KickPlayer;                                    // 0x00A8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	ELobbyKickReason                                   KickReason;                                    // 0x00F0 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_Kick_X"))
	class UPartyMessage_Kick_X* SetReason(ELobbyKickReason InKickReason);
	class UPartyMessage_Kick_X* SetKicked(const struct FUniqueNetId& InPlayer);
};

// Class ProjectX.PartyMessage_LocalPlayers_X
// 0x0058 (0x00A8 - 0x0100)
class UPartyMessage_LocalPlayers_X : public UPartyMessage_X
{
public:
	struct FUniqueNetId                                PrimaryMemberId;                               // 0x00A8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FSimplePartyMember>            Members;                                       // 0x00F0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_LocalPlayers_X"))
	void AddMember(const struct FPartyMember& Member);
	class UPartyMessage_LocalPlayers_X* AddPlayer(const struct FUniqueNetId& PlayerID, const class FString& PlayerName);
	class UPartyMessage_LocalPlayers_X* AddOnlinePlayer(class UOnlinePlayer_X* Player);
	class UPartyMessage_LocalPlayers_X* SetPrimaryMemberId(const struct FUniqueNetId& InPrimaryMemberId);
	class UPartyMessage_LocalPlayers_X* AddOnlinePlayers();
};

// Class ProjectX.PartyMessage_MatchmakingAvailability_X
// 0x0004 (0x00A8 - 0x00AC)
class UPartyMessage_MatchmakingAvailability_X : public UPartyMessage_X
{
public:
	int32_t                                            MatchmakeRestrictions;                         // 0x00A8 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_MatchmakingAvailability_X"))
	class UPartyMessage_MatchmakingAvailability_X* SetMatchmakeRestrictions(int32_t InRestrictions);
};

// Class ProjectX.PartyMessage_JoinGame_X
// 0x0058 (0x00A8 - 0x0100)
class UPartyMessage_JoinGame_X : public UPartyMessage_X
{
public:
	struct FPartyJoinMatchSettings                     Settings;                                      // 0x00A8 (0x0058) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_JoinGame_X"))
	class UPartyMessage_JoinGame_X* SetSettings(struct FPartyJoinMatchSettings& outInSettings);
};

// Class ProjectX.PartyMessage_PartyMemberJoinGame_X
// 0x0048 (0x00A8 - 0x00F0)
class UPartyMessage_PartyMemberJoinGame_X : public UPartyMessage_X
{
public:
	struct FPartyMemberServer                          Server;                                        // 0x00A8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_PartyMemberJoinGame_X"))
	class UPartyMessage_PartyMemberJoinGame_X* SetPartyMemberServer(struct FPartyMemberServer& outInServer);
};

// Class ProjectX.PartyMessage_DisableCrossPlay_X
// 0x0004 (0x00A8 - 0x00AC)
class UPartyMessage_DisableCrossPlay_X : public UPartyMessage_X
{
public:
	uint32_t                                           bDisableCrossPlay : 1;                         // 0x00A8 (0x0004) [0x0000000000000000] [0x00000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_DisableCrossPlay_X"))
	class UPartyMessage_DisableCrossPlay_X* SetDisableCrossPlay(bool InDisableCrossplay);
};

// Class ProjectX.PartyMessage_CrossPlayTextChat_X
// 0x0001 (0x00A8 - 0x00A9)
class UPartyMessage_CrossPlayTextChat_X : public UPartyMessage_X
{
public:
	ECrossPlatformChatState                            CrossChatState;                                // 0x00A8 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_CrossPlayTextChat_X"))
	class UPartyMessage_CrossPlayTextChat_X* SetCrossPlayTextChatState(ECrossPlatformChatState InCrossChatState);
};

// Class ProjectX.PartyMessage_SetPlatformParty_X
// 0x0010 (0x00A8 - 0x00B8)
class UPartyMessage_SetPlatformParty_X : public UPartyMessage_X
{
public:
	struct FUniqueLobbyId                              PlatformPartyID;                               // 0x00A8 (0x0010) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_SetPlatformParty_X"))
};

// Class ProjectX.OnlineGameJoinGame_X
// 0x03F8 (0x00C0 - 0x04B8)
class UOnlineGameJoinGame_X : public UOnline_X
{
public:
	int32_t                                            JoinCountdownTime;                             // 0x00C0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x00C4 (0x0004) MISSED OFFSET
	class FString                                      FailCommand;                                   // 0x00C8 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      LoadingScreenCommand;                          // 0x00D8 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class UShakeComponent_X*                           JoinGameShake;                                 // 0x00E8 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	class UReservationBeacon_X*                        ReservationBeacon;                             // 0x00F0 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class FString                                      WaitingForPlayersString;                       // 0x00F8 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      ReservationNotRespondingString;                // 0x0108 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      ReservationFullString;                         // 0x0118 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      PartyTeamReservationFullString;                // 0x0128 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      NoFriendJoinPrivateMatchString;                // 0x0138 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      BeaconTimedOutString;                          // 0x0148 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      NotAllPlayersJoinedString;                     // 0x0158 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      CanceledString;                                // 0x0168 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      SecurityKeyAcquisitionFailed;                  // 0x0178 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      SecurityKeyVerificationFailed;                 // 0x0188 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      MatchSetupFailedString;                        // 0x0198 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      SendingReservationMessage;                     // 0x01A8 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      JoiningPartyLeadersGame;                       // 0x01B8 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      InvalidPassword;                               // 0x01C8 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      WrongPlaylistString;                           // 0x01D8 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      WrongRankedMatchString;                        // 0x01E8 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      MatchEndedString;                              // 0x01F8 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      CrossplayDisabled;                             // 0x0208 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      AnotherPlayerCanceled;                         // 0x0218 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	struct FActiveServerData                           ActiveServer;                                  // 0x0228 (0x00A0) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FJoinMatchSettings                          Settings;                                      // 0x02C8 (0x0020) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PendingFailMessage;                            // 0x02E8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<class UPlayer*>                       JoinedPlayers;                                 // 0x02F8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FCustomMatchSettings                        CustomMatch;                                   // 0x0308 (0x0088) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bCreatedPrivateMatch : 1;                      // 0x0390 (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData01[0x4];                            // 0x0394 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventJoinGameComplete__Delegate;             // 0x0398 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventStatusUpdate__Delegate;                 // 0x03B8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventCountdownStarted__Delegate;             // 0x03D8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventCountdownEnded__Delegate;               // 0x03F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventActiveServerChanged__Delegate;          // 0x0418 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventServerReserved__Delegate;               // 0x0438 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPasswordRequired__Delegate;             // 0x0458 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventJoiningGame__Delegate;                  // 0x0478 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventMaxPlayersChanged__Delegate;            // 0x0498 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameJoinGame_X"))
	void HandleCanPlayOnline(class UPrivilegeCheck_X* PrivilegeCheck);
	void GoToNextState();
	void HandleCancelJoin(class UIReservationConnection_X* Connection, class UObject* Message);
	void SendReservation();
	void SendReservationMessage();
	class UMatchmakingMetrics_X* GetMetrics();
	void HandleConnection(class UReservationBeacon_X* Beacon, class UIReservationConnection_X* Connection);
	void HandleDisconnection(class UReservationBeacon_X* Beacon, class UIReservationConnection_X* Connection);
	void JoinServer(class UReservationsReadyMessage_X* Message);
	void TravelToServer();
	class UAddReservationMessage_X* CreateReservationMessage();
	void SendServerReservedEvent();
	void StartConnectToServer();
	void CheckAllLocalPlayersHaveJoined(class UPlayer* JoinedPlayer);
	void HandleInternetConnectionChanged(bool bConnected);
	void OnAllPlayersJoined();
	void HandleCancelPrivateMatch();
	void FailInvalidServerAddress(const class FString& Address);
	static class FString GetValidPingAddress(const class FString& PingAddress);
	void MigrateToNewServer(const struct FServerConnectionInfo& ConnectionInfo);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	bool IsInTransition();
	void SendPing();
	void GotoJoinGameState(const class FName& NewStateName);
	void HandleMaxPlayersMessage(class UReservationsMaxPlayersMessage_X* Message);
	void HandleConnectionResponse(class UIReservationConnection_X* Connection, class UObject* Message);
	void HandleReservationResponse(class UIReservationConnection_X* Connection, class UObject* Message);
	void HandleConnectionFailed(EProgressMessageType MessageType, const class FString& Title, const class FString& Message);
	void OnJoinGameComplete(bool bSuccess, const class FString& optionalFailReason);
	void SetActiveServerData(struct FActiveServerData& outNewValue);
	void ClearActiveServerData();
	void HandleGameInfoSpawned(class AGameInfo_X* InGameInfo);
	bool IsJoiningGame();
	void CancelJoin();
	bool StartJoinCustomMatch(const struct FServerReservationData& Reservation, const struct FJoinMatchSettings& optionalJoinSettings, struct FCustomMatchSettings& outInSettings);
	bool StartJoinPrivateMatch(const struct FServerReservationData& Reservation, const struct FJoinMatchSettings& optionalJoinSettings, struct FCustomMatchSettings& outInSettings);
	bool StartJoin(const struct FServerReservationData& Reservation, const struct FJoinMatchSettings& optionalJoinSettings);
	void OnInit();
	void EventMaxPlayersChanged(class UOnlineGameJoinGame_X* OnlineGameJoinGame, int32_t MaxPlayers);
	void EventJoiningGame(class UOnlineGameJoinGame_X* OnlineGameJoinGame);
	void EventPasswordRequired();
	void EventServerReserved();
	void EventActiveServerChanged();
	void EventCountdownEnded();
	void EventCountdownStarted();
	void EventStatusUpdate(const class FString& NewStatus);
	void EventJoinGameComplete(bool bSuccess, const class FString& FailReason);
};

// Class ProjectX.OnlineGameAccount_X
// 0x0050 (0x00C0 - 0x0110)
class UOnlineGameAccount_X : public UOnline_X
{
public:
	class UOnlinePlayer_X*                             PrimaryPlayer;                                 // 0x00C0 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	float                                              UpdateCurrentGameTaskTimer;                    // 0x00C8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            CurrentPlaylistId;                             // 0x00CC (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventPrimaryPlayerIdChanged__Delegate;       // 0x00D0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventCurrentPlaylistSet__Delegate;           // 0x00F0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameAccount_X"))
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	void OnMainMenuOpened();
	int32_t GetNumLocalPlayers();
	void SendUpdatePlayerCurrentGameRPC();
	void SendUpdatePlayerCurrentGameRequest();
	void UpdateCurrentGame();
	void ClearCurrentPlaylist();
	void SetCurrentPlaylist(int32_t PlaylistId);
	void HandleActiveServerChanged();
	void HandlePsyNetConnectionChanged(class UPsyNetConnection_X* C);
	void HandlePlayerLoginStatusChanged(class UOnlinePlayer_X* Player);
	void OnPrimaryPlayerIdChanged();
	void SetPrimaryPlayer(class UOnlinePlayer_X* Player);
	void OnInit();
	void EventCurrentPlaylistSet(class UOnlineGameAccount_X* InAccount, class UGameSettingPlaylist_X* NewPlaylist);
	void EventPrimaryPlayerIdChanged(class UOnlineGameAccount_X* InAccount, const struct FUniqueNetId& PlayerID);
};

// Class ProjectX.PartySequence_InvitedToPlatformParty_X
// 0x0000 (0x0060 - 0x0060)
class UPartySequence_InvitedToPlatformParty_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartySequence_InvitedToPlatformParty_X"))
	void HandleJoinPlatformLobby(bool bWasSuccessful, const class FString& Error, struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueLobbyId& outLobbyUID);
	void JoinPlatformPartyCallback(int32_t LocalPlayerNum, struct FUniqueLobbyId& outInLobbyId);
	void HandlePlayerInvited(bool bAccepted, struct FUniqueLobbyId& outInLobbyId, struct FUniqueNetId& outFriendId);
	void Init();
};

// Class ProjectX.Parties_X
// 0x0440 (0x0060 - 0x04A0)
class UParties_X : public UObject
{
public:
	struct FActiveLobbyInfo                            ActiveLobby;                                   // 0x0060 (0x0030) [0x0000008000400000] (CPF_NeedCtorLink | CPF_ProtectedWrite)
	struct FUniqueLobbyId                              LastActiveLobby;                               // 0x0090 (0x0010) [0x0000004000000000] (CPF_PrivateWrite)
	struct FUniqueNetId                                PartyLeaderID;                                 // 0x00A0 (0x0048) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class UPsyNet_X*                                   PsyNet;                                        // 0x00E8 (0x0008) [0x0000800000000000]               
	class UOnlineGameParty_X*                          OnlineGameParty;                               // 0x00F0 (0x0008) [0x0000800000000000]               
	class UPartyMessageQueue_X*                        MessageQueue;                                  // 0x00F8 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	class UPsyNetConnection_X*                         PsyNetConnection;                              // 0x0100 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPsyNetChannel_X*                            PsyNetChannel;                                 // 0x0108 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPsyNetServiceSubscriptions_X*               Subscriptions;                                 // 0x0110 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UPartyPlatformSession_X*                     PlatformSession;                               // 0x0118 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPartySequence_CreateParty_X*                SequenceCreateParty;                           // 0x0120 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPartySequence_JoinParty_X*                  SequenceJoinParty;                             // 0x0128 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPartySequence_LeaveParty_X*                 SequenceLeaveParty;                            // 0x0130 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPartySequence_InviteToParty_X*              SequenceInviteToParty;                         // 0x0138 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPartySequence_JoinRequest_X*                SequenceJoinRequest;                           // 0x0140 (0x0008) [0x0001004000000000] (CPF_PrivateWrite)
	uint32_t                                           bRejoiningParty : 1;                           // 0x0148 (0x0004) [0x0000000000000000] [0x00000001] 
	float                                              SecondToWaitForPerConReconnect;                // 0x014C (0x0004) [0x0000000000000001] (CPF_Edit)    
	class FString                                      PartySetting_PsyNetPartyId;                    // 0x0150 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      PartySetting_JoinKey;                          // 0x0160 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<class UPsyNetService_Party_X*>        PendingNotifications;                          // 0x0170 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventShowInviteUI__Delegate;                 // 0x0180 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLobbyInviteComplete__Delegate;          // 0x01A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventJoinRequestSent__Delegate;              // 0x01C0 (0x0020) [0x0001000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventJoinRequestAccepted__Delegate;          // 0x01E0 (0x0020) [0x0001000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventJoinRequestReceived__Delegate;          // 0x0200 (0x0020) [0x0001000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventJoinRequestDeleted__Delegate;           // 0x0220 (0x0020) [0x0001000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnCreateLobbyComplete__Delegate;             // 0x0240 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbyError__Delegate;                      // 0x0260 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbySessionCreated__Delegate;             // 0x0280 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnFindLobbiesComplete__Delegate;             // 0x02A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnJoinLobbyComplete__Delegate;               // 0x02C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbySettingsUpdate__Delegate;             // 0x02E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbyMemberSettingsUpdate__Delegate;       // 0x0300 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbyMemberStatusUpdate__Delegate;         // 0x0320 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbyReceiveMessage__Delegate;             // 0x0340 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbyReceiveBinaryData__Delegate;          // 0x0360 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbyJoinGame__Delegate;                   // 0x0380 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbyInvite__Delegate;                     // 0x03A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLobbyInvitePending__Delegate;           // 0x03C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnLobbyDestroyed__Delegate;                  // 0x03E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPartyChatRecieved__Delegate;            // 0x0400 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLobbyMessageFailed__Delegate;           // 0x0420 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSignedPartyChatRecieved__Delegate;      // 0x0440 (0x0020) [0x0001000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSignedPartyChatSent__Delegate;          // 0x0460 (0x0020) [0x0001000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnHostStartPlayTogether__Delegate;           // 0x0480 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Parties_X"))
	void __Parties_X__CreateLobby_0x1(class UError* Error);
	void __Parties_X__HandlePsyNetPartyJoined_0x1(const struct FPsyNetPartyMember& Member);
	void __Parties_X__SetLobbyOwner_0x1(class URPC_PartyChangeOwner_X* RPC);
	void HandlePsyNetPartyInviteAccepted(const class FString& PartyID);
	class FString GetPsyNetPartyID();
	struct FUniqueNetId FindPartyLeaderID(class TArray<struct FPsyNetPartyMember>& outMembers);
	void HandleOwnerChanged(class UPsyNetService_PartyOwnerChanged_X* Notification);
	void HandleChatNotification(class UPsyNetService_PartyChat_X* Notifications);
	void HandleSignedChatNotification(class UPsyNetService_SignedPartyChat_X* Notification);
	void HandleSystemNotification(class UPsyNetService_PartySystem_X* Notifications);
	void HandleUserKicked(class UPsyNetService_PartyUserKicked_X* Notification);
	void HandleUserDisconnected(class UPsyNetService_PartyUserDisconnected_X* Notification);
	void HandleUserLeft(class UPsyNetService_PartyUserLeft_X* Notification);
	void HandleUserJoined(class UPsyNetService_PartyUserJoined_X* Notification);
	void HandleMemberStatusUpdate(const struct FUniqueNetId& MemberUID, const class FString& Status);
	void HandleJoinRequestAccepted(class UPsyNetService_PartyJoinRequestAccepted_X* Notification);
	void HandleJoinRequestDeleted(class UPsyNetService_PartyJoinRequestDeleted_X* Notification);
	void HandleJoinRequestReceived(class UPsyNetService_PartyJoinRequestReceived_X* Notification);
	void HandlePermissionsChanged(class UTargetUserChatPermChangedEvent* ChangedEvent);
	static void HandleUserChatPermissionsChanged(class UParties_X* Parties, class UTargetUserChatPermChangedEvent* ChangedEvent);
	void HandleUserInvitedResponse(const struct FUniqueLobbyId& LobbyId, const struct FUniqueNetId& ForUserId, bool bAccepted);
	void HandleUserInvited(class UPsyNetService_PartyUserInvited_X* Notification);
	void OnAllowedIncomingNotification(class UPsyNetService_Party_X* Notification);
	void OnBlockedIncomingNotification(class UPsyNetService_Party_X* Notification);
	void HandleIncomingPartyNotification(class UPsyNetService_Party_X* Notification);
	void SetRejoiningParty(bool bRejoining);
	void HandleChannelClosed(class UPsyNetChannel_X* InChannel);
	class UPsyNetChannel_X* CreatePsyNetChannel(const struct FUniqueLobbyId& PsyNetPartyId);
	void SetPsyNetSubscriptions(class UPsyNetServiceSubscriptions_X* InSubscriptions);
	void SetPsyNetChannel(class UPsyNetChannel_X* InChannel);
	void TimeoutPerconReconnect();
	void SetPsyNetConnection(class UPsyNetConnection_X* InConnection);
	void ClearLobbyData();
	void DestroyLobby(ELobbyKickReason Reason);
	void HandlePerConDisconnected(class UPsyNetConnection_X* Connection);
	void HandlePerConConnected(class UPsyNetConnection_X* Connection);
	void HandlePartyInfoFail(class URPC_X* RPC);
	void HandlePartyInfoSuccess(class URPC_PartyInfo_X* RPC_PartyInfo);
	void GetPartyInfo();
	class UOnlinePlayer_X* GetPrimaryPlayer();
	bool IsInLobby();
	static struct FUniqueLobbyId CreatePsyNetPartyID(const class FString& S);
	void ClearHostStartPlayTogetherDelegate(const struct FScriptDelegate& InDelegate);
	void AddHostStartPlayTogetherDelegate(const struct FScriptDelegate& InDelegate);
	void OnHostStartPlayTogether(uint8_t LocalUserNum);
	int32_t FindMemberId(struct FLobbyMember& outMemberData);
	int32_t PlayerIdToMemberId(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID, int32_t& outMemberIndex);
	struct FUniqueNetId MemberIdToPlayerId(int32_t MemberId, struct FUniqueLobbyId& outLobbyId, int32_t& outMemberIndex);
	bool KickPlayer(ELobbyKickReason Reason, struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID);
	bool ShowInviteUI(uint8_t LocalUserNum, struct FUniqueLobbyId& outLobbyId);
	void AcceptJoinRequest(const struct FUniqueNetId& PlayerID);
	void SendJoinRequest(const struct FUniqueNetId& PlayerID);
	bool InviteToPsyNetLobbyExclusively(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID);
	bool InviteToLobby(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID);
	bool CanInviteToLobby(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID);
	bool InviteToActiveLobby(struct FUniqueNetId& outPlayerID);
	bool SetLobbyOwner(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outNewOwnerId);
	bool SetLobbyLock(bool bLocked, struct FUniqueLobbyId& outLobbyId);
	bool SetLobbyType(ELobbyVisibility Type, struct FUniqueLobbyId& outLobbyId);
	bool SetLobbyServer(const class FString& ServerIP, struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outServerUID);
	bool RemoveLobbySetting(const class FString& Key, struct FUniqueLobbyId& outLobbyId);
	bool SetLobbySetting(const class FString& Key, const class FString& Value, struct FUniqueLobbyId& outLobbyId);
	bool GetLobbyAdmin(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outAdminId);
	bool SendLobbyBinaryData(struct FUniqueLobbyId& outLobbyId, class TArray<uint8_t>& outData);
	void HandleSignedLobbyMessageComplete(class URPC_SignedPartyChat_X* RPC);
	void SendSignedLobbyMessage(class USignedMessageObject_X* MessageObject, struct FUniqueLobbyId& outLobbyId);
	void HandleLobbyMessageFailed(class URPC_PartyChat_X* RPC);
	bool SendLobbyMessage(const class FString& Message, struct FUniqueLobbyId& outLobbyId);
	bool SetLobbyUserSetting(const class FString& Key, const class FString& Value, struct FUniqueLobbyId& outLobbyId);
	bool LeaveLobby(struct FUniqueLobbyId& outLobbyId);
	void RemoveLobbyMember(const struct FUniqueNetId& PlayerUID);
	void AddLobbyMember(const struct FUniqueNetId& PlayerUID, const class FString& Username);
	void HandleLobbyJoinFailed(class UError* InError);
	void HandlePsyNetPartyJoined(const struct FUniqueLobbyId& PsyNetPartyId, class TArray<struct FPsyNetPartyMember>& outMembers);
	void HandlePsyNetPartyCreated(const struct FUniqueLobbyId& PsyNetPartyId, class TArray<struct FPsyNetPartyMember>& outMembers);
	bool JoinLobbyWithKey(const class FString& PsyNetPartyId, const class FString& JoinKey);
	bool JoinLobby(int32_t LocalPlayerNum, struct FUniqueLobbyId& outLobbyId);
	bool UpdateFoundLobbies(const struct FUniqueLobbyId& optionalLobbyId);
	int32_t FindMemberIndex(const struct FUniqueNetId& MemberId);
	bool FindLobbies(int32_t optionalMaxResults, const class TArray<struct FLobbyFilter>& optionalFilters, const class TArray<struct FLobbySortFilter>& optionalSortFilters, int32_t optionalMinSlots, ELobbyDistance optionalDistance);
	bool CreateLobby(int32_t LocalPlayerNum, int32_t MaxPlayers, ELobbyVisibility optionalType, const class TArray<struct FLobbyMetaData>& optionalInitialSettings);
	void EventSignedPartyChatSent(class UError* SentError);
	void EventSignedPartyChatRecieved(const struct FUniqueNetId& RecipientId, const struct FUniqueNetId& SenderId, class USignedMessageObject_X* MessageObject);
	void EventLobbyMessageFailed(class UError* Error);
	void EventPartyChatRecieved(const struct FUniqueNetId& PlayerID, const class FString& Text);
	void ClearLobbyDestroyedDelegate(const struct FScriptDelegate& LobbyDestroyedDelegate);
	void AddLobbyDestroyedDelegate(const struct FScriptDelegate& LobbyDestroyedDelegate);
	void OnLobbyDestroyed(ELobbyKickReason Reason, struct FUniqueLobbyId& outLobbyId);
	void RemoveLocalPlayerFromSession(struct FUniqueNetId& outPartyMember);
	void AddLocalPartyMemberToSession(struct FUniqueNetId& outNewPartyMember);
	bool GetLobbyMembers(struct FUniqueLobbyId& outLobbyId, class TArray<struct FLobbyMember>& outMembers);
	void EventLobbyInvitePending(const struct FUniqueLobbyId& LobbyId, const struct FUniqueNetId& FromUserId, const class FString& FromUserName);
	void ClearLobbyInviteDelegate(const struct FScriptDelegate& LobbyInviteDelegate);
	void AddLobbyInviteDelegate(const struct FScriptDelegate& LobbyInviteDelegate);
	void OnLobbyInvite(bool bAccepted, struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outFriendId);
	void ClearLobbyJoinGameDelegate(const struct FScriptDelegate& LobbyJoinGameDelegate);
	void AddLobbyJoinGameDelegate(const struct FScriptDelegate& LobbyJoinGameDelegate);
	void OnLobbyJoinGame(const class FString& ServerIP, struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueNetId& outServerId);
	void TriggerLobbyReceiveBinaryDataDelegate(int32_t MemberIndex, const class TArray<uint8_t>& Data);
	void ClearLobbyReceiveBinaryDataDelegate(const struct FScriptDelegate& LobbyReceiveBinaryDataDelegate);
	void AddLobbyReceiveBinaryDataDelegate(const struct FScriptDelegate& LobbyReceiveBinaryDataDelegate);
	void OnLobbyReceiveBinaryData(int32_t MemberIndex, struct FActiveLobbyInfo& outLobbyInfo, class TArray<uint8_t>& outData);
	void ClearLobbyReceiveMessageDelegate(const struct FScriptDelegate& LobbyReceiveMessageDelegate);
	void AddLobbyReceiveMessageDelegate(const struct FScriptDelegate& LobbyReceiveMessageDelegate);
	void OnLobbyReceiveMessage(int32_t MemberIndex, const class FString& Type, const class FString& Message, struct FActiveLobbyInfo& outLobbyInfo);
	void ClearLobbyMemberStatusUpdateDelegate(const struct FScriptDelegate& LobbyMemberStatusUpdateDelegate);
	void AddLobbyMemberStatusUpdateDelegate(const struct FScriptDelegate& LobbyMemberStatusUpdateDelegate);
	void eventTriggerLobbyMemberStatusUpdateDelegates(int32_t MemberIndex, int32_t InstigatorIndex, const class FString& Status);
	void OnLobbyMemberStatusUpdate(int32_t MemberIndex, int32_t InstigatorIndex, const class FString& Status, struct FActiveLobbyInfo& outLobbyInfo);
	void ClearLobbyMemberSettingsUpdateDelegate(const struct FScriptDelegate& LobbyMemberSettingsUpdateDelegate);
	void AddLobbyMemberSettingsUpdateDelegate(const struct FScriptDelegate& LobbyMemberSettingsUpdateDelegate);
	void OnLobbyMemberSettingsUpdate(int32_t MemberIndex, struct FActiveLobbyInfo& outLobbyInfo);
	void ClearLobbySettingsUpdateDelegate(const struct FScriptDelegate& LobbySettingsUpdateDelegate);
	void AddLobbySettingsUpdateDelegate(const struct FScriptDelegate& LobbySettingsUpdateDelegate);
	void OnLobbySettingsUpdate(struct FActiveLobbyInfo& outLobbyInfo);
	void ClearJoinLobbyCompleteDelegate(const struct FScriptDelegate& JoinLobbyCompleteDelegate);
	void AddJoinLobbyCompleteDelegate(const struct FScriptDelegate& JoinLobbyCompleteDelegate);
	void OnJoinLobbyComplete(bool bWasSuccessful, const class FString& Error, struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueLobbyId& outLobbyId);
	void ClearFindLobbiesCompleteDelegate(const struct FScriptDelegate& FindLobbiesCompleteDelegate);
	void AddFindLobbiesCompleteDelegate(const struct FScriptDelegate& FindLobbiesCompleteDelegate);
	void OnFindLobbiesComplete(bool bWasSuccessful, class TArray<struct FBasicLobbyInfo>& outLobbyList);
	void ClearLobbySessionCreatedDelegate(const struct FScriptDelegate& LobbySessionCreatedDelegate);
	void AddLobbySessionCreatedDelegate(const struct FScriptDelegate& LobbySessionCreatedDelegate);
	void OnLobbySessionCreated();
	void ClearLobbyErrorDelegate(const struct FScriptDelegate& LobbyErrorDelegate);
	void AddLobbyErrorDelegate(const struct FScriptDelegate& LobbyErrorDelegate);
	void OnLobbyError(const class FString& Error);
	void ClearCreateLobbyCompleteDelegate(const struct FScriptDelegate& CreateLobbyCompleteDelegate);
	void AddCreateLobbyCompleteDelegate(const struct FScriptDelegate& CreateLobbyCompleteDelegate);
	void OnCreateLobbyComplete(bool bWasSuccessful, const class FString& Error, struct FUniqueLobbyId& outLobbyId);
	void OnExit();
	void Init();
	void eventConstruct();
	void EventJoinRequestDeleted(const struct FUniqueNetId& FromUserId);
	void EventJoinRequestReceived(const struct FUniqueNetId& FromUserId, const class FString& FromUserName);
	void EventJoinRequestAccepted(const struct FUniqueNetId& AcceptedId, class UError* InError);
	void EventJoinRequestSent(const struct FUniqueNetId& RecipientId, class UError* InError);
	void EventLobbyInviteComplete(bool bSucceeded, const struct FUniqueNetId& InviteeID, class UError* InError);
	void EventShowInviteUI();
};

// Class ProjectX.PartySequence_PsyNetPartyUpgrade_X
// 0x0000 (0x0060 - 0x0060)
class UPartySequence_PsyNetPartyUpgrade_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartySequence_PsyNetPartyUpgrade_X"))
	void HandleJoinPsyNetLobby(bool bWasSuccessful, const class FString& Error, struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueLobbyId& outLobbyUID);
	void TryUpgrade(struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueLobbyId& outPlatformLobbyUID);
};

// Class ProjectX.PartySequence_InvitedToPsyNetParty_X
// 0x0000 (0x0060 - 0x0060)
class UPartySequence_InvitedToPsyNetParty_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartySequence_InvitedToPsyNetParty_X"))
	void JoinPsyNetPartyCallback(int32_t LocalPlayerNum, struct FUniqueLobbyId& outInLobbyId);
	class UAsyncTask* HandlePlayerInvited(bool bAccepted, struct FUniqueLobbyId& outInLobbyId, struct FUniqueNetId& outInviterId);
	void HandlePlayerInvitedPrompt(bool bAccepted, struct FUniqueLobbyId& outInLobbyId, struct FUniqueNetId& outInviterId);
	void HandlePlayerInvitedSilent(struct FUniqueLobbyId& outInLobbyId, struct FUniqueNetId& outInviterId);
	void Init();
};

// Class ProjectX.PartyPlatformSession_X
// 0x0030 (0x0060 - 0x0090)
class UPartyPlatformSession_X : public UObject
{
public:
	struct FUniqueLobbyId                              PartyID;                                       // 0x0060 (0x0010) [0x0000004000000000] (CPF_PrivateWrite)
	struct FScriptDelegate                             __EventPartyIdChanged__Delegate;               // 0x0070 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyPlatformSession_X"))
	void ClearPlatformParty();
	void LeaveParty();
	void BroadcastPlatformParty();
	void HandleJoinPlatformParty(const struct FUniqueLobbyId& InPartyId);
	bool IsInParty();
	void EventPartyIdChanged(class UPartyPlatformSession_X* Session);
};

// Class ProjectX.PartyMetrics_X
// 0x000C (0x0080 - 0x008C)
class UPartyMetrics_X : public UMetricsGroup_X
{
public:
	struct FPartyMetricsData                           PartyData;                                     // 0x0080 (0x000C) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMetrics_X"))
	void PartyChannelError(const struct FUniqueLobbyId& PartyID, const struct FUniqueNetId& LeaderID, int32_t MissingMessageID);
	void PartyMessage(const struct FUniqueLobbyId& PartyID, const struct FUniqueNetId& LeaderID, const class FName& MessageType);
	void PartyChanged(const struct FUniqueLobbyId& PartyID, const struct FUniqueNetId& LeaderID, bool bLeader, int32_t PartySize, int32_t LocalPlayers, int32_t RemotePlayers);
	struct FPartyMetricsData CreatePartyMetricsData(class UOnlineGameParty_X* Party);
	void RecordPartyChanged(class UOnlineGameParty_X* Party);
	void PartyError(const struct FUniqueLobbyId& PartyID, const struct FUniqueNetId& LeaderID, const class FString& Error);
	void PartyKickRemotePlayer(const struct FUniqueLobbyId& PartyID, const struct FUniqueNetId& LeaderID, const class FString& Reason);
	void PartyKickLocalPlayer(const struct FUniqueLobbyId& PartyID, const struct FUniqueNetId& LeaderID, const class FString& Reason);
	void PartyLeave(const struct FUniqueLobbyId& PartyID, const struct FUniqueNetId& LeaderID, const class FString& Reason);
	void PartyCreationError(const struct FUniqueLobbyId& PartyID, const struct FUniqueNetId& LeaderID, const class FString& Error);
	void PartyCreated(const struct FUniqueLobbyId& PartyID, const struct FUniqueNetId& LeaderID);
};

// Class ProjectX.__OnlineGameParty_X__CreatePartyInternal_0x1
// 0x0038 (0x0060 - 0x0098)
class U__OnlineGameParty_X__CreatePartyInternal_0x1 : public UObject
{
public:
	class UOnlineLobbyInterface*                       LobbyInterface_Object;                         // 0x0060 (0x0008) [0x0000000000000000] 
	class UOnlineLobbyInterface*                       LobbyInterface_Interface;                      // 0x0068 (0x0008) [0x0000000000000000]               
	int32_t                                            LocalPlayerNum;                                // 0x0070 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             Handler;                                       // 0x0078 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameParty_X__CreatePartyInternal_0x1"))
	void __OnlineGameParty_X__CreatePartyInternal_0x1(class UError* ConnectionError);
};

// Class ProjectX.PartyErrors_X
// 0x0148 (0x0080 - 0x01C8)
class UPartyErrors_X : public UErrorList
{
public:
	class UErrorType*                                  AlreadyInParty;                                // 0x0080 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  CreatePartyFailed;                             // 0x0088 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  CreatePartyFailedTeamFull;                     // 0x0090 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  CreatePlayerFailedPartyFull;                   // 0x0098 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InvitePlayerToPartyFailedPartyFull;            // 0x00A0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  JoinPartyFailedPartyFull;                      // 0x00A8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  JoinPartyFailedPartyMatchmaking;               // 0x00B0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  JoinPartyFailedPartyInGame;                    // 0x00B8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  JoinRequestNotFound;                           // 0x00C0 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  KickedFromParty;                               // 0x00C8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PartyDestroyedConnectionError;                 // 0x00D0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PartyDestroyedSignedOut;                       // 0x00D8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PlayerOffline;                                 // 0x00E0 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  JoinPartyFailed;                               // 0x00E8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  JoinPartyFailedNotAllowed;                     // 0x00F0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  JoinPartyFailedNotJoinable;                    // 0x00F8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PartyBuildID;                                  // 0x0100 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PartyNotFound;                                 // 0x0108 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  UserNotOwner;                                  // 0x0110 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PartyIsFull;                                   // 0x0118 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  CannotAddToParty;                              // 0x0120 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  UserListInvalid;                               // 0x0128 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InvalidOwner;                                  // 0x0130 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ChatDisabled;                                  // 0x0138 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  MissingOrExpiredInvite;                        // 0x0140 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  MemberNotFound;                                // 0x0148 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PartyIdConflict;                               // 0x0150 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  CannotKickSelf;                                // 0x0158 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  RegionRestrictedTrade;                         // 0x0160 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  CannotCrossPlayInvite;                         // 0x0168 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  RestrictedPlatformInvite;                      // 0x0170 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PlatformNotSupported;                          // 0x0178 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  KickedCrossplayDisabled;                       // 0x0180 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  KickedLeaderPartyUp;                           // 0x0188 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  VoterDisconnected;                             // 0x0190 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  VoteEnded;                                     // 0x0198 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  UsePlatformPartySystem;                        // 0x01A0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  InvitationRejected;                            // 0x01A8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  SplitScreenNotAllowedInLan;                    // 0x01B0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PartyChatBlockedNotFriendsWithSomeone;         // 0x01B8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PartyChatBlockedChatDisabled;                  // 0x01C0 (0x0008) [0x0000000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyErrors_X"))
};

// Class ProjectX.__OnlineGameParty_X__JoinParty_0x1
// 0x0018 (0x0060 - 0x0078)
class U__OnlineGameParty_X__JoinParty_0x1 : public UObject
{
public:
	int32_t                                            LocalPlayerNum;                                // 0x0060 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	struct FUniqueLobbyId                              InPartyId;                                     // 0x0068 (0x0010) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameParty_X__JoinParty_0x1"))
	void __OnlineGameParty_X__JoinParty_0x1(class UPrivilegeCheck_X* PrivilegeCheck);
};

// Class ProjectX.OnlineGamePrivileges_X
// 0x0058 (0x00C0 - 0x0118)
class UOnlineGamePrivileges_X : public UOnline_X
{
public:
	class TArray<class UPrivilegeCheck_X*>             PendingChecks;                                 // 0x00C0 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bIsCheckingPrivileges : 1;                     // 0x00D0 (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x00D4 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventCheckingPrivilegesChanged__Delegate;    // 0x00D8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPrivilegeCheckRestriction__Delegate;    // 0x00F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGamePrivileges_X"))
	bool IsCheckingPrivileges();
	void RemoveCallback(const struct FScriptDelegate& Callback);
	void HandlePrivilegeCheckFinished(class UPrivilegeCheck_X* PrivilegeCheck);
	class UPrivilegeCheck_X* CreatePrivilegeCheck(int32_t ControllerId, const struct FScriptDelegate& Callback, int32_t optionalPlaylistId);
	void TryToPlayOnlineAndUseUGC(int32_t ControllerId, const struct FScriptDelegate& Callback);
	class UPrivilegeCheck_X* AddUGCChecks(class UPrivilegeCheck_X* Check);
	void TryToUseUGC(int32_t ControllerId, const struct FScriptDelegate& Callback);
	class UPrivilegeCheck_X* AddAntiCheatCheck(class UPrivilegeCheck_X* Check);
	void TryToPlayOnlineWithAntiCheat(int32_t ControllerId, int32_t PlaylistId, const struct FScriptDelegate& Callback);
	class UPrivilegeCheck_X* AddPlayOnlineChecks(class UPrivilegeCheck_X* Check);
	void TryToPlayOnline(int32_t ControllerId, const struct FScriptDelegate& Callback);
	void TryToUsePsyNet(int32_t ControllerId, const struct FScriptDelegate& Callback);
	void TryToViewLeaderboards(int32_t ControllerId, const struct FScriptDelegate& Callback);
	void TryToBrowseInternet(int32_t ControllerId, const struct FScriptDelegate& Callback);
	void EventPrivilegeCheckRestriction(class UPrivilegeCheck_X* Check);
	void EventCheckingPrivilegesChanged(class UOnlineGamePrivileges_X* PrivilegesObject);
};

// Class ProjectX.OnlineGamePlaylists_X
// 0x0090 (0x00C0 - 0x0150)
class UOnlineGamePlaylists_X : public UOnline_X
{
public:
	class UClass*                                      PlaylistClass;                                 // 0x00C0 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class TArray<class UGameSettingPlaylist_X*>        DownloadedPlaylists;                           // 0x00C8 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class URankedConfig_X*                             RankedConfig;                                  // 0x00D8 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class FString                                      CompetitiveCategory;                           // 0x00E0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      CasualCategory;                                // 0x00F0 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      ExtraModeCategory;                             // 0x0100 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      PrivateCategory;                               // 0x0110 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      TournamentCategory;                            // 0x0120 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlaylistsChanged__Delegate;             // 0x0130 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGamePlaylists_X"))
	bool __OnlineGamePlaylists_X__GetPrivateMatch_0x1(class UGameSettingPlaylist_X* P);
	bool __OnlineGamePlaylists_X__GetLanMatch_0x1(class UGameSettingPlaylist_X* P);
	int32_t __OnlineGamePlaylists_X__GetRankedPlaylistIDs_0x2(class UGameSettingPlaylist_X* Playlist);
	bool __OnlineGamePlaylists_X__GetRankedPlaylistIDs_0x1(class UGameSettingPlaylist_X* Playlist);
	class TArray<int32_t> GetRankedPlaylistIDs();
	class FString GetLocalizedPlaylistIDCategoryForMatchHistory(int32_t PlaylistId);
	class FString GetLocalizedPlaylistIDCategory(int32_t PlaylistId);
	class UGameSettingPlaylist_X* GetLanMatch();
	class UGameSettingPlaylist_X* GetPrivateMatch();
	class UGameSettingPlaylist_X* GetOnlineFreeplayPlaylist();
	bool IsPrivatePlaylist(int32_t PlaylistId);
	class TArray<class FName> GetAccessiblePlaylists(class TArray<class FName>& outSelectedPlaylists);
	bool IsRankedEnabled();
	bool IsRankedPlaylistID(int32_t PlaylistId);
	bool IsRankedPlaylistName(const class FName& PlaylistName);
	bool IsUnrankedPlaylistName(const class FName& PlaylistName);
	bool IsStandardPlaylistID(int32_t PlaylistId);
	bool IsStandardPlaylistName(const class FName& PlaylistName);
	bool IsNonStandardPlaylistName(const class FName& PlaylistName);
	void NamesToIDs(class TArray<class FName>& outNames, class TArray<int32_t>& outIds);
	class FString GetPlaylistFriendlyName(int32_t PlaylistId);
	void CopyPlaylistGameTags();
	void HandlePlaylistsChanged(class UObjectProvider* Provider);
	class FName IdToName(int32_t PlaylistId);
	int32_t NameToId(const class FName& PlaylistName);
	int32_t GetTimeRemaining(int32_t PlaylistId);
	bool IsTimeConstrained(int32_t PlaylistId);
	class UGameSettingPlaylist_X* GetPlaylistByID(int32_t PlaylistId);
	class UGameSettingPlaylist_X* GetPlaylistByName(const class FName& PlaylistName);
	bool PlaylistAllowsDoubleQueue(int32_t PlaylistId);
	bool IsPlaylistEnabled(class UGameSettingPlaylist_X* Playlist);
	void NotifyWhenChanged(const struct FScriptDelegate& Callback);
	void OnInit();
	void EventPlaylistsChanged(class UOnlineGamePlaylists_X* PlaylistsObj);
};

// Class ProjectX.GameSettingPlaylist_X
// 0x00FC (0x0064 - 0x0160)
class UGameSettingPlaylist_X : public UGameSetting_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class FString                                      Title;                                         // 0x0068 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      Description;                                   // 0x0078 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      BadgeTitle;                                    // 0x0088 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	int32_t                                            PlayerCount;                                   // 0x0098 (0x0004) [0x0000004000000001] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bStandard : 1;                                 // 0x009C (0x0004) [0x0000004000000001] [0x00000001] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bRanked : 1;                                   // 0x009C (0x0004) [0x0000004000000001] [0x00000002] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bSolo : 1;                                     // 0x009C (0x0004) [0x0000004000000001] [0x00000004] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bExtraMode : 1;                                // 0x009C (0x0004) [0x0000004000000001] [0x00000008] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bPrivate : 1;                                  // 0x009C (0x0004) [0x0000004000000001] [0x00000010] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bTournament : 1;                               // 0x009C (0x0004) [0x0000004000000001] [0x00000020] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bApplyQuitPenalty : 1;                         // 0x009C (0x0004) [0x0000004000000001] [0x00000040] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bAllowForfeit : 1;                             // 0x009C (0x0004) [0x0000004000000001] [0x00000080] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bDisableRankedReconnect : 1;                   // 0x009C (0x0004) [0x0000004000000001] [0x00000100] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bIgnoreAssignTeams : 1;                        // 0x009C (0x0004) [0x0000004000000001] [0x00000200] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bAllowBotFills : 1;                            // 0x009C (0x0004) [0x0000004000000001] [0x00000400] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bKickOnMigrate : 1;                            // 0x009C (0x0004) [0x0000004000000001] [0x00000800] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bCheckRankedMatchReservationID : 1;            // 0x009C (0x0004) [0x0000004000000001] [0x00001000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bServerBroadcastCancellations : 1;             // 0x009C (0x0004) [0x0000004000000001] [0x00002000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bSkipGameModeVerification : 1;                 // 0x009C (0x0004) [0x0000004000000001] [0x00004000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bNoBackFill : 1;                               // 0x009C (0x0004) [0x0000004000000001] [0x00008000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bIsMicroEventPlaylist : 1;                     // 0x009C (0x0004) [0x0000004000000001] [0x00010000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bHasVariablePlayerCount : 1;                   // 0x009C (0x0004) [0x0000004000000001] [0x00020000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bNew : 1;                                      // 0x009C (0x0004) [0x0000004000000001] [0x00040000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bAllowClubs : 1;                               // 0x009C (0x0004) [0x0000004000000001] [0x00080000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bDisableSaveReplays : 1;                       // 0x009C (0x0004) [0x0000004000000001] [0x00100000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bOpenDetailsOnFirstTimeClicked : 1;            // 0x009C (0x0004) [0x0000004000000001] [0x00200000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bEnforceDDoSPrevention : 1;                    // 0x009C (0x0004) [0x0001004000000001] [0x00400000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bStartMatchWithFirewallProtections : 1;        // 0x009C (0x0004) [0x0001004000000001] [0x00800000] (CPF_Edit | CPF_PrivateWrite)
	uint32_t                                           bAllowStayAsParty : 1;                         // 0x009C (0x0004) [0x0000000000000001] [0x01000000] (CPF_Edit)
	uint32_t                                           bEnforceEAC : 1;                               // 0x009C (0x0004) [0x0001000000000001] [0x02000000] (CPF_Edit)
	uint32_t                                           bAllowEACTerminations : 1;                     // 0x009C (0x0004) [0x0001000000000001] [0x04000000] (CPF_Edit)
	uint32_t                                           bAllowEACWhitelist : 1;                        // 0x009C (0x0004) [0x0001000000000001] [0x08000000] (CPF_Edit)
	uint32_t                                           bAllowHonorDuelModeSettings : 1;               // 0x009C (0x0004) [0x0001000000000001] [0x10000000] (CPF_Edit)
	class FString                                      PlaylistImageURL;                              // 0x00A0 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PlaylistImageTexture;                          // 0x00B0 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PlaylistIconActiveURL;                         // 0x00C0 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PlaylistIconInactiveURL;                       // 0x00D0 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PlaylistNodeThumbnailURL;                      // 0x00E0 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PlaylistNodeDefaultThumbnailPackage;           // 0x00F0 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      SecondaryTitleOverride;                        // 0x0100 (0x0010) [0x0000004000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            PlaylistId;                                    // 0x0110 (0x0004) [0x0000004000000001] (CPF_Edit | CPF_PrivateWrite)
	uint8_t                                          UnknownData01[0x4];                            // 0x0114 (0x0004) MISSED OFFSET
	class UTimeWindow*                                 PlaylistTimeWindow;                            // 0x0118 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class TArray<class UPresetMutators_X*>             PresetMutators;                                // 0x0120 (0x0010) [0x0000008000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class FName                                        MapName;                                       // 0x0130 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class FString                                      ServerCommand;                                 // 0x0138 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FName                                        MapSetName;                                    // 0x0148 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class TArray<int32_t>                              PopulationBuckets;                             // 0x0150 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GameSettingPlaylist_X"))
	bool IsHonorDuel();
	bool UseRandomizedNameAndPassword();
	bool ShouldAllowRankedReconnect();
	bool HasBackfillPolicy();
	void GetBackfillAmount(class UOnlineGameDedicatedServerRegistration_X* DS, int32_t& outBackfillTeam1, int32_t& outBackfillTeam2);
	bool IsLanMatch();
	bool IsTournamentMatch();
	bool IsPrivateMatch();
	bool IsRankedMatch();
	bool ShouldUpdateSkills();
	static bool IsValidID(int32_t InPlaylistID);
	bool IsValid();
	class FString GetLocalizedBadgeTitle();
	class FString GetLocalizedDescription();
	class FString GetLocalizedName();
	void Setup(class UPlaylistSettings_X* Settings);
};

// Class ProjectX.__OnlineGameParty_X__HandleConfirmJoinGame_0x1
// 0x0058 (0x0060 - 0x00B8)
class U__OnlineGameParty_X__HandleConfirmJoinGame_0x1 : public UObject
{
public:
	struct FPartyJoinMatchSettings                     InSettings;                                    // 0x0060 (0x0058) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameParty_X__HandleConfirmJoinGame_0x1"))
	void __OnlineGameParty_X__HandleConfirmJoinGame_0x1();
};

// Class ProjectX.__OnlineGameParty_X__HandleConfirmJoinGame_ConnectionValid_0x1
// 0x0020 (0x0060 - 0x0080)
class U__OnlineGameParty_X__HandleConfirmJoinGame_ConnectionValid_0x1 : public UObject
{
public:
	struct FJoinMatchSettings                          Settings;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameParty_X__HandleConfirmJoinGame_ConnectionValid_0x1"))
	void __OnlineGameParty_X__HandleConfirmJoinGame_ConnectionValid_0x1(const struct FServerReservationData& Reservation);
};

// Class ProjectX.FindServerTask_X
// 0x0030 (0x00F0 - 0x0120)
class UFindServerTask_X : public UAsyncTask
{
public:
	float                                              SearchTimeout;                                 // 0x00F0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x00F4 (0x0004) MISSED OFFSET
	class URPC_X*                                      RPC;                                           // 0x00F8 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	struct FScriptDelegate                             __EventResult__Delegate;                       // 0x0100 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.FindServerTask_X"))
	void HandleClientReservationMessage(class UIReservationConnection_X* Connection, class UClientReservationMessage_X* Message);
	void HandleSearchTimeout();
	void HandleJoinMatchError(class URPC_X* InRPC);
	void Cleanup();
	void Init(class URPC_X* InRPC);
	class UFindServerTask_X* NotifyOnResult(const struct FScriptDelegate& Callback);
	static class UFindServerTask_X* FindUsingRPC(class URPC_X* InRPC);
	static class UFindServerTask_X* FindUsingNamePassword(const class FString& JoinName, const class FString& JoinPassword, const class FName& ReservationType);
	void EventResult(const struct FServerReservationData& OutResult);
};

// Class ProjectX.PartyJoinedEvent_X
// 0x0000 (0x0060 - 0x0060)
class UPartyJoinedEvent_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyJoinedEvent_X"))
};

// Class ProjectX.ClientReservationMessage_X
// 0x0070 (0x0060 - 0x00D0)
class UClientReservationMessage_X : public UBeaconMessage_X
{
public:
	struct FServerReservationData                      Reservation;                                   // 0x0060 (0x0070) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClientReservationMessage_X"))
	class FString GetDSRToken();
	class FString GetReservationID();
};

// Class ProjectX.__OnlineGameParty_X__HandleClientReservationMessage_0x1
// 0x0028 (0x0060 - 0x0088)
class U__OnlineGameParty_X__HandleClientReservationMessage_0x1 : public UObject
{
public:
	class UClientReservationMessage_X*                 Message;                                       // 0x0060 (0x0008) [0x0000000000000000]               
	struct FJoinMatchSettings                          Settings;                                      // 0x0068 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameParty_X__HandleClientReservationMessage_0x1"))
	void __OnlineGameParty_X__HandleClientReservationMessage_0x1();
};

// Class ProjectX.__OnlineGameParty_X__HasMultiplePlatforms_0x1
// 0x0010 (0x0060 - 0x0070)
class U__OnlineGameParty_X__HasMultiplePlatforms_0x1 : public UObject
{
public:
	class TArray<EOnlinePlatform>                      PartyLeaderCrossPlayGroup;                     // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameParty_X__HasMultiplePlatforms_0x1"))
	bool __OnlineGameParty_X__HasMultiplePlatforms_0x1(const struct FPartyMember& P);
};

// Class ProjectX.OnlineGameSkill_X
// 0x0060 (0x00C0 - 0x0120)
class UOnlineGameSkill_X : public UOnline_X
{
public:
	class TArray<class UPlaylistSkillCache_X*>         Playlists;                                     // 0x00C0 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class TArray<struct FPlayerSeasonRewardProgress>   SeasonRewards;                                 // 0x00D0 (0x0010) [0x0000008000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_ProtectedWrite)
	class TArray<struct FSkillSyncRequest>             SyncRequests;                                  // 0x00E0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  SkillsSyncedPlayers;                           // 0x00F0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSkillSynced__Delegate;                  // 0x0100 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameSkill_X"))
	void __OnlineGameSkill_X__Construct_0x1(class UOnlineGameParty_X* PartyObject);
	void __OnlineGameSkill_X__CreateSyncPlayerSkillRPC_0x2(class URPC_GetPartyMemberSkill_X* RPC);
	void __OnlineGameSkill_X__CreateSyncPlayerSkillRPC_0x1(class URPC_GetPlayerSkill_X* RPC);
	void __OnlineGameSkill_X__ClearPartyMembersSkill_0x2(const struct FPartyMember& Member);
	void __OnlineGameSkill_X__CacheSkills_0x1(const struct FPlayerSkillRating& Rating);
	void __OnlineGameSkill_X__SyncPartyMembersSkills_0x2(const struct FPartyMember& Member);
	bool __OnlineGameSkill_X__SyncPartyMembersSkills_0x1(const struct FPartyMember& Member);
	bool SkillsSynced(const struct FUniqueNetId& PlayerID);
	int32_t GetHighestSkillTier(const struct FUniqueNetId& PlayerID);
	struct FPlayerSeasonRewardProgress GetPlayerSeasonRewardProgress(const struct FUniqueNetId& PlayerID);
	class UPlaylistSkillCache_X* GetPlaylistSkillCache(int32_t Playlist);
	void HandleSkillsUpdateFailed(class URPC_X* RPC);
	void SetPlayerSeasonReward(const struct FPlayerSeasonRewardProgress& Reward);
	void ReplicateSeasonReward(const struct FPlayerSeasonRewardProgress& Reward);
	void HandleSkillsUpdated(class URPC_UpdateSkills_X* RPC);
	void SubmitMatch(class UMatchData_X* Match, const class FString& MatchGUID);
	void Clear();
	static float GetConservativeMMR(float Mu, float Sigma);
	float GetPlayerConservativeMMR(const struct FUniqueNetId& PlayerID, int32_t Playlist);
	static float GetMMR(float Mu, float Sigma);
	float GetPlayerMMR(const struct FUniqueNetId& PlayerID, int32_t Playlist);
	struct FUpdatedPlayerSkillRating GetUpdatedPlayerRating(const struct FUniqueNetId& PlayerID, int32_t Playlist);
	struct FPlayerSkillRating GetPlayerRating(const struct FUniqueNetId& PlayerID, int32_t Playlist);
	void OnSkillSynced(const struct FUniqueNetId& PlayerID, class UError* Error);
	void CacheSeasonReward(const struct FPlayerSeasonRewardProgress& Reward);
	void HandleSyncedPlayerSkill(class URPC_X* RPC, const struct FUniqueNetId& PlayerID, const class TArray<struct FPlayerSkillRating>& PlayerSkillRatings, class UError* Error);
	void SyncPlayerSkill(const struct FUniqueNetId& PlayerID, const struct FScriptDelegate& optionalCallback);
	void SyncPartyMembersSkills();
	void CacheSkill(const struct FUpdatedPlayerSkillRating& Rating, int32_t Playlist);
	void CacheSkills(const class TArray<struct FPlayerSkillRating>& Ratings);
	void PreCacheSkill(const struct FPlayerSkillRating& Rating, int32_t Playlist);
	void HandlePartyDestroyed(class UOnlineGameParty_X* PartyObject);
	void HandlePartyLeaderChanged(class UOnlineGameParty_X* PartyObject, const struct FUniqueNetId& NewLeader);
	void HandlePartyMemberRemoved(class UOnlineGameParty_X* PartyObject, const struct FUniqueNetId& InMemberId);
	void HandlePartyMemberAdded(class UOnlineGameParty_X* PartyObject, const struct FUniqueNetId& InMemberId);
	static int32_t GetSkillPlaylistID(int32_t PlaylistId);
	void ClearSkill(const struct FUniqueNetId& PlayerID);
	void ClearPartyMembersSkill();
	bool AllPlayersAreAroundTheSameRank(int32_t PlaylistId);
	class URPC_X* CreateSyncPlayerSkillRPC(const struct FUniqueNetId& PlayerID);
	void eventConstruct();
	void EventSkillSynced(class UOnlineGameSkill_X* Skill, const struct FUniqueNetId& PlayerID, class UError* Error);
};

// Class ProjectX.__OnlineGameParty_X__GetPlayersWithPrimaryMemberID_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__OnlineGameParty_X__GetPlayersWithPrimaryMemberID_0x1 : public UObject
{
public:
	struct FUniqueNetId                                InPrimaryID;                                   // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameParty_X__GetPlayersWithPrimaryMemberID_0x1"))
	bool __OnlineGameParty_X__GetPlayersWithPrimaryMemberID_0x1(const struct FPartyMember& Member);
};

// Class ProjectX.PartyConfig_X
// 0x0004 (0x0078 - 0x007C)
class UPartyConfig_X : public UOnlineConfig_X
{
public:
	uint32_t                                           bCompressMessages : 1;                         // 0x0078 (0x0004) [0x0000000000004000] [0x00000001] (CPF_Config)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyConfig_X"))
};

// Class ProjectX.RPC_JoinMatch_X
// 0x0028 (0x0100 - 0x0128)
class URPC_JoinMatch_X : public URPC_X
{
public:
	class FName                                        JoinType;                                      // 0x0100 (0x0008) [0x0000000000000000]               
	class FString                                      ServerName;                                    // 0x0108 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Password;                                      // 0x0118 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_JoinMatch_X"))
};

// Class ProjectX.__OnlineGameReservations_X__GetMigrationReservationData_0x1
// 0x0018 (0x0060 - 0x0078)
class U__OnlineGameReservations_X__GetMigrationReservationData_0x1 : public UObject
{
public:
	class TArray<struct FMigrationReservationData>     CurrentPlayers;                                // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UEngine*                                     GEngine;                                       // 0x0070 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameReservations_X__GetMigrationReservationData_0x1"))
	void __OnlineGameReservations_X__GetMigrationReservationData_0x1(const struct FReservationData& P);
};

// Class ProjectX.__OnlineGameReservations_X__SetPlayersWithMigrationData_0x2
// 0x0118 (0x0060 - 0x0178)
class U__OnlineGameReservations_X__SetPlayersWithMigrationData_0x2 : public UObject
{
public:
	class UEngine*                                     GEngine;                                       // 0x0060 (0x0008) [0x0000000000000000]               
	struct FReservationData                            PlayerRes;                                     // 0x0068 (0x0110) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameReservations_X__SetPlayersWithMigrationData_0x2"))
	bool __OnlineGameReservations_X__SetPlayersWithMigrationData_0x3(const struct FReservationData& P);
	void __OnlineGameReservations_X__SetPlayersWithMigrationData_0x2(const struct FMigrationReservationData& P);
};

// Class ProjectX.__OnlineGameSkill_X__ClearPartyMembersSkill_0x1
// 0x0050 (0x0060 - 0x00B0)
class U__OnlineGameSkill_X__ClearPartyMembersSkill_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PrimaryPlayerId;                               // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class UOnlineGameParty_X*                          PartyObject;                                   // 0x00A8 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameSkill_X__ClearPartyMembersSkill_0x1"))
	bool __OnlineGameSkill_X__ClearPartyMembersSkill_0x1(const struct FPartyMember& Member);
};

// Class ProjectX.__OnlineGameSkill_X__ClearSkill_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__OnlineGameSkill_X__ClearSkill_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameSkill_X__ClearSkill_0x1"))
	void __OnlineGameSkill_X__ClearSkill_0x1(class UPlaylistSkillCache_X* P);
};

// Class ProjectX.PlaylistSkillCache_X
// 0x0050 (0x0060 - 0x00B0)
class UPlaylistSkillCache_X : public UObject
{
public:
	class TArray<struct FUpdatedPlayerSkillRating>     Players;                                       // 0x0060 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FRankedDisparitySettings                    PsyNetDisparitySettings;                       // 0x0070 (0x000C) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	struct FRankedDisparitySettings                    StaticDataDisparitySettings;                   // 0x007C (0x000C) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class URankedConfig_X*                             RankedConfig;                                  // 0x0088 (0x0008) [0x0000800000000001] (CPF_Edit)    
	struct FScriptDelegate                             __EventPlaylistSkillChanged__Delegate;         // 0x0090 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PlaylistSkillCache_X"))
	struct FPlayerSkillRating ConvertUpdatedSkillRating(const struct FUpdatedPlayerSkillRating& InUpdatedRating);
	int32_t GetPlayerIndex(const struct FUniqueNetId& PlayerID);
	struct FPlayerSkillRating GetPlayerRating(const struct FUniqueNetId& PlayerID);
	struct FUpdatedPlayerSkillRating GetUpdatedPlayerRating(const struct FUniqueNetId& PlayerID);
	void ClearSkill(const struct FUniqueNetId& PlayerID);
	void CacheSkill(const struct FUpdatedPlayerSkillRating& Rating);
	void PreCacheSkill(const struct FPlayerSkillRating& Rating);
	void HandleRankedConfig();
	void SetPsyNetRankedDisparitySettings(const struct FRankedDisparitySettings& InSettings);
	bool AllPlayersAreAroundTheSameRank();
	void EventPlaylistSkillChanged();
};

// Class ProjectX.__OnlineGameSkill_X__HandleSyncedPlayerSkill_0x1
// 0x0058 (0x0060 - 0x00B8)
class U__OnlineGameSkill_X__HandleSyncedPlayerSkill_0x1 : public UObject
{
public:
	class TArray<struct FPlayerSkillRating>            PlayerSkillRatings;                            // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                PlayerID;                                      // 0x0070 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameSkill_X__HandleSyncedPlayerSkill_0x1"))
	void __OnlineGameSkill_X__HandleSyncedPlayerSkill_0x1(int32_t RankedPlaylistID);
};

// Class ProjectX.__OnlineGameSkill_X__OnSkillSynced_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__OnlineGameSkill_X__OnSkillSynced_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameSkill_X__OnSkillSynced_0x1"))
	bool __OnlineGameSkill_X__OnSkillSynced_0x1(class ULocalPlayer* P);
};

// Class ProjectX.__OnlineGameWordFilter_X__InternalSanitize_0x1
// 0x0010 (0x0060 - 0x0070)
class U__OnlineGameWordFilter_X__InternalSanitize_0x1 : public UObject
{
public:
	class FString                                      Id;                                            // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineGameWordFilter_X__InternalSanitize_0x1"))
	void __OnlineGameWordFilter_X__InternalSanitize_0x1(const struct FWordFilterResult& Result);
};

// Class ProjectX.OnlineGameWordFilter_X
// 0x0028 (0x00C0 - 0x00E8)
class UOnlineGameWordFilter_X : public UOnline_X
{
public:
	class TArray<struct FWordFilterPair>               Filtered;                                      // 0x00C0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class UWordFilterConfig_X*                         Config;                                        // 0x00D0 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class UOnlineGame_X*                               OnlineGame;                                    // 0x00D8 (0x0008) [0x0000800000000000]               
	class UPsyNetWordFilter_X*                         PsyNetWordFilter;                              // 0x00E0 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameWordFilter_X"))
	class FString SanitizePhraseAndNotify(const class FString& Comment, const struct FScriptDelegate& Callback);
	static class FString SanitizePhrase(const class FString& Comment);
	class UError* CreateError(EWordFilterUsage Usage, struct FWordFilterResult& outResult);
	static bool IsChat(EWordFilterUsage Usage);
	void HandleCommentSanitized(const class FString& Id, struct FWordFilterResult& outResult);
	bool StartWordFilterTask(EWordFilterUsage Usage, const class FString& Comment, const struct FScriptDelegate& SanitizeDelegate, const struct FUniqueNetId& optionalPlayerID);
	class FString InternalSanitize(const class FString& Comment, const struct FScriptDelegate& Callback, const struct FScriptDelegate& ErrorCallback, EWordFilterUsage Usage, const struct FUniqueNetId& PlayerID);
	bool IsPending(const class FString& Comment);
	class FString Sanitize(EWordFilterUsage Usage, const class FString& Comment, const struct FScriptDelegate& Callback, const struct FScriptDelegate& optionalErrorCallback, const struct FUniqueNetId& optionalPlayerID);
	class FString SanitizePlayerName(EOnlinePlatform PlayerPlatform, const class FString& PlayerName, const struct FScriptDelegate& Callback, const struct FScriptDelegate& optionalErrorCallback, const struct FUniqueNetId& optionalPlayerID);
	void OnMainMenuOpened();
};

// Class ProjectX.__OnlineLegalTextEOS_X__HandleEOSInitialized_0x1
// 0x0008 (0x0060 - 0x0068)
class U__OnlineLegalTextEOS_X__HandleEOSInitialized_0x1 : public UObject
{
public:
	class UOnlineSubsystem*                            EOS;                                           // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineLegalTextEOS_X__HandleEOSInitialized_0x1"))
	void __OnlineLegalTextEOS_X__HandleEOSInitialized_0x1(uint8_t InLocalPlayerNum);
};

// Class ProjectX.__OnlineLegalTextEOS_X__RequestKey_0x1
// 0x0020 (0x0060 - 0x0080)
class U__OnlineLegalTextEOS_X__RequestKey_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlineLegalTextEOS_X__RequestKey_0x1"))
	void __OnlineLegalTextEOS_X__RequestKey_0x1(class UKeyRequestResponse* Response, class UError* Error, int32_t ResponseCode);
};

// Class ProjectX.KeyRequestResponse
// 0x0010 (0x0060 - 0x0070)
class UKeyRequestResponse : public UObject
{
public:
	class TArray<class FString>                        requiredKeys;                                  // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.KeyRequestResponse"))
};

// Class ProjectX.NullResponse
// 0x0000 (0x0060 - 0x0060)
class UNullResponse : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NullResponse"))
};

// Class ProjectX.__OnlinePlayerFriends_X__AcceptEpicFriendInvite_0x1
// 0x0058 (0x0060 - 0x00B8)
class U__OnlinePlayerFriends_X__AcceptEpicFriendInvite_0x1 : public UObject
{
public:
	struct FUniqueNetId                                FriendId;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      InPin;                                         // 0x00A8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerFriends_X__AcceptEpicFriendInvite_0x1"))
	void __OnlinePlayerFriends_X__AcceptEpicFriendInvite_0x1(class UEpicFriendsPlugin_X* Plugin);
};

// Class ProjectX.OnlinePlayerFriends_X
// 0x03C0 (0x00C0 - 0x0480)
class UOnlinePlayerFriends_X : public UOnline_X
{
public:
	uint32_t                                           bAllowSamePlatformPsyNetFriends : 1;           // 0x00C0 (0x0004) [0x0000000000004000] [0x00000001] (CPF_Config)
	uint32_t                                           bRepeatFriendsListDownloadsUntilSuccess : 1;   // 0x00C0 (0x0004) [0x0000000000004002] [0x00000002] (CPF_Const | CPF_Config)
	uint32_t                                           bFetchingLinkedAccounts : 1;                   // 0x00C0 (0x0004) [0x0000000000000000] [0x00000004] 
	uint8_t                                          UnknownData00[0x4];                            // 0x00C4 (0x0004) MISSED OFFSET
	class UOnlineFriendMap_X*                          CachedFriends;                                 // 0x00C8 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UPlatformFriends_X*                          PlatformFriends;                               // 0x00D0 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UEpicFriends_X*                              EpicFriends;                                   // 0x00D8 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class TArray<struct FOnlineFriend>                 EpicInvites;                                   // 0x00E0 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class UOnlineFriendMap_X*                          BlockedPlayers;                                // 0x00F0 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UOnlineFriendMap_X*                          EpicBlockList;                                 // 0x00F8 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class UOnlineFriendMap_X*                          PlatformBlockList;                             // 0x0100 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class ULinkedAccountMap_X*                         PlatformToEpicAccountMap;                      // 0x0108 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class ULinkedAccountMap_X*                         EpicToPlatformAccountMap;                      // 0x0110 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class URetryDelayer_X*                             PlatformFriendsDownloadDelayer;                // 0x0118 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class URetryDelayer_X*                             PsyNetFriendsDownloadDelayer;                  // 0x0120 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class URetryDelayer_X*                             EpicFriendsDownloadDelayer;                    // 0x0128 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class TArray<struct FUniqueNetId>                  PendingFriendAccepts;                          // 0x0130 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UBlockStatusReporter_X*                      BlockStatusReporter;                           // 0x0140 (0x0008) [0x0000000000000000]               
	class UOSSConfig_X*                                OSSConfig;                                     // 0x0148 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class UEpicConfig_X*                               EpicConfig;                                    // 0x0150 (0x0008) [0x0000800000000000]               
	class UEpicFriendsPlugin_X*                        EpicFriendsPlugin;                             // 0x0158 (0x0008) [0x0008000000000001] (CPF_Edit)    
	class TArray<struct FEpicSocialTaskData>           BlockPlayerCallbacks;                          // 0x0160 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FEpicSocialTaskData>           UnblockPlayerCallbacks;                        // 0x0170 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSocialCallback__Delegate;               // 0x0180 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventFriendsListChanged__Delegate;           // 0x01A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventBlockedListChanged__Delegate;           // 0x01C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventAcceptEpicFriendInvite__Delegate;       // 0x01E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDeclineEpicFriendInvite__Delegate;      // 0x0200 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventChatMessage__Delegate;                  // 0x0220 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPsyNetStatusUpdate__Delegate;           // 0x0240 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlatformStatusUpdate__Delegate;         // 0x0260 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEpicStatusUpdate__Delegate;             // 0x0280 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEpicFriendInviteReceived__Delegate;     // 0x02A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEpicFriendInviteRemoved__Delegate;      // 0x02C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEpicFriendInviteSucceeded__Delegate;    // 0x02E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEpicFriendInviteFailed__Delegate;       // 0x0300 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEpicFriendInviteAccepted__Delegate;     // 0x0320 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEpicPlayerUnfriended__Delegate;         // 0x0340 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventQueriedUserByEpicDisplayName__Delegate; // 0x0360 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlatformFriendsListDownloadCompleted__Delegate;// 0x0380 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPsyNetFriendsListDownloadCompleted__Delegate;// 0x03A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEpicFriendsListDownloadCompleted__Delegate;// 0x03C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventBlockListDownloaded__Delegate;          // 0x03E0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventBlockStatusReceived__Delegate;          // 0x0400 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventEpicFriendsPluginAdded__Delegate;       // 0x0420 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerIdsAssociated__Delegate;          // 0x0440 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EpicFriendsPlugin__ChangeNotify;             // 0x0460 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayerFriends_X"))
	void __OnlinePlayerFriends_X__OnInit_0x2(class UEpicFriendsPlugin_X* InPlugin);
	void __OnlinePlayerFriends_X__OnInit_0x1();
	void __OnlinePlayerFriends_X__DownloadBlockedList_0x1(class UEpicFriendsPlugin_X* Plugin);
	bool __OnlinePlayerFriends_X__SetEpicFriendData_0x1(const struct FOnlineFriend& Friend);
	void __EpicFriendsPlugin__ChangeNotifyFunc();
	void Cheat_FillFriendListFakeData(int32_t NumberOfFriends);
	void RebuildFriendsCache();
	void RemoveEpicFriendLocally(const struct FUniqueNetId& RemovedID);
	void SendChatMessage(const class FString& InMessage, const struct FUniqueNetId& Recipient);
	void ShowPlayerCard(const struct FUniqueNetId& FriendId, const class FString& optionalFriendName);
	void SetEpicRichPresence(uint8_t LocalUserNum, const class FString& PresenceString, const class FString& GameDataString);
	void SetPlatformRichPresence(uint8_t LocalUserNum, const class FString& PresenceString, const class FString& GameDataString);
	void HandleEpicFriendInviteAccepted(const struct FUniqueNetId& AcceptingPlayerId);
	void HandleEpicFriendRemoved(bool bWasSuccessful, const struct FUniqueNetId& RemovedID);
	void RemoveEpicFriend(const struct FUniqueNetId& FriendId);
	void DumpFriends();
	bool IsFriend(const struct FUniqueNetId& FriendId);
	bool IsPlatformFriend(const struct FUniqueNetId& FriendId);
	bool IsEpicFriend(const struct FUniqueNetId& FriendId);
	void ConditionalUpdateFriendInMap(class UOnlineFriendMap_X* FriendMap, const struct FOnlineFriend& NewFriendData);
	void HandleEpicPresenceChanged(const struct FUniqueNetId& FriendId);
	void HandlePlatformPresenceChange(const struct FUniqueNetId& FriendId);
	struct FOnlineStatus ExtractStatusData(const struct FOnlineFriend& InFriend);
	void HandleReadEpicFriendsAbandoned();
	void HandleLinkedAccountsToBlockReceived(bool bSuccess, const class TArray<struct FLinkedAccountData>& RequestedAccounts);
	void OnPlayerUnblocked(uint8_t LocalUserNum, const struct FUniqueNetId& UnblockedPlayerId, class UError* Error);
	void OnPlayerBlocked(uint8_t LocalUserNum, const struct FUniqueNetId& BlockedPlayerId, class UError* Error);
	void TriggerSocialCallback(const struct FUniqueNetId& InPlayerID, class UError* Error, class TArray<struct FEpicSocialTaskData>& outTaskList);
	void UpdateBlocklistForUser(uint8_t LocalUserNum);
	void OnBlockListUpdated();
	void DelayedUpdateBlockList(uint8_t LocalUserNum);
	void HandleOnReceivedLinkedAccounts(bool bSuccess, const class TArray<struct FLinkedAccountData>& LinkedAccountData);
	void GetLinkedFriendData();
	bool ValidateFriendNames(const class TArray<struct FOnlineFriend>& FriendsToValidate);
	void SetEpicFriendData(class UOnlineFriendMap_X* OutFriends, class TArray<struct FOnlineFriend>& outAllFriends, class TArray<struct FOnlineFriend>& outOutInvites);
	void HandleDeclineEpicFriendInviteComplete(const struct FUniqueNetId& DeclinedId, class UError* Error);
	void DeclineEpicFriendInvite(const struct FUniqueNetId& FriendId);
	void HandleAcceptEpicFriendInviteComplete(const struct FUniqueNetId& AcceptedId, class UError* Error);
	void AcceptEpicFriendInvite(const struct FUniqueNetId& FriendId, const class FString& optionalInPin);
	void HandleEpicFriendInviteCompleted(const struct FUniqueNetId& InvitedPlayerID, class UError* Error);
	bool FilterIncomingFriendInvite(struct FOnlineFriend& outFriend);
	void UpdateEpicInvites();
	void HandleEpicFriendInviteRemoved(uint8_t LocalUserNum, const struct FUniqueNetId& PlayerToRemove);
	void HandleEpicFriendInviteReceived(uint8_t LocalUserNum, const struct FUniqueNetId& RequestingPlayer, const class FString& RequestingNick, const class FString& Message);
	void InviteEpicFriend(const struct FUniqueNetId& FriendPlayerId, const class FString& optionalInPin);
	bool RequestLinkedAccounts(const class TArray<struct FUniqueNetId>& AccountIds, const struct FScriptDelegate& Callback);
	void HandleQueriedUserByEpicDisplayName(bool bWasSuccessful, const class FString& QueriedDisplayName, const struct FUniqueNetId& QueriedPlayerId);
	bool QueryUserByEpicDisplayName(const class FString& DisplayName);
	void OnPlatformFriendsDownloadAbandoned();
	class USocialMetrics_X* GetSocialMetrics();
	void AssociatePlatformWithEpic(struct FUniqueNetId& outPlatformId, struct FUniqueNetId& outEpicID);
	void LinkEpicToPlatform(const class TArray<struct FUniqueNetId>& EpicIds, const struct FScriptDelegate& Callback);
	void HandleLinkedEpicIdsReceived(bool bSuccess, const class TArray<struct FLinkedAccountData>& LinkedAccountData, const struct FScriptDelegate& Callback);
	void LinkPlatformToEpic(const class TArray<struct FUniqueNetId>& PlatformIds, const struct FScriptDelegate& Callback);
	struct FUniqueNetId GetEpicId(struct FUniqueNetId& outPlatformId);
	struct FUniqueNetId GetLinkedId(struct FUniqueNetId& outInPlayerID);
	void WaitForBlockListDownload(const struct FScriptDelegate& Callback);
	void WaitForPlayerBlockedStatus(const class FString& EpicID, const struct FScriptDelegate& Callback);
	void UnblockPlayer(const struct FUniqueNetId& UnblockID, const struct FScriptDelegate& Callback);
	void BlockPlayer(const struct FUniqueNetId& BlockedID, const class FString& BlockedPlayerName, const struct FScriptDelegate& Callback);
	void DownloadBlockedList();
	static struct FOnlineFriend ConvertPsyNetResponseToOnlineFriend(const struct FPsyNetPersonaData& InData);
	void eventConstruct();
	void GetDefaultPresence(class FString& outPresenceString, class FString& outGameMode);
	void HandleOSSConfigChanged(class UOSSConfig_X* InOSSConfig);
	void UpdateFriendsFromEpicSub();
	void DelayedUpdateFriendsFromEpicSub();
	void HandleDownloadEpicFriendsTryComplete(bool bSuccess);
	void DownloadEpicFriendsList();
	void BeginEpicFriendsDownloadAttempts();
	void UpdateFriendsFromOnlineSub();
	void DelayedUpdateFriendsFromOnlineSub();
	void HandleDownloadPlatformFriendsTryComplete(bool bSuccess);
	void DownloadPlatformFriendsList();
	void BeginPlatformFriendsDownloadAttempts();
	void HandlePsyNetConnected(class UPsyNetConnection_X* C);
	void SubscribeToEpicFriendsPlugin(const struct FScriptDelegate& Callback);
	void OnInit();
	void EventPlayerIdsAssociated(const struct FUniqueNetId& PlatformId, const struct FUniqueNetId& EpicID);
	void EventEpicFriendsPluginAdded(class UEpicFriendsPlugin_X* Plugin);
	void EventBlockStatusReceived(const class FString& EpicID, bool bBlocked);
	void EventBlockListDownloaded();
	void EventEpicFriendsListDownloadCompleted(bool bSuccess);
	void EventPsyNetFriendsListDownloadCompleted(bool bSuccess);
	void EventPlatformFriendsListDownloadCompleted(bool bSuccess);
	void EventQueriedUserByEpicDisplayName(bool bWasSuccessful, const class FString& QueriedDisplayName, const struct FUniqueNetId& QueriedPlayerId);
	void EventEpicPlayerUnfriended(const struct FUniqueNetId& RemovedID);
	void EventEpicFriendInviteAccepted(const struct FUniqueNetId& AcceptingPlayerId, const class FString& AcceptingPlayerName);
	void EventEpicFriendInviteFailed(const struct FUniqueNetId& InvitedPlayerID, class UError* InviteFriendError);
	void EventEpicFriendInviteSucceeded(const struct FUniqueNetId& InvitedPlayerID);
	void EventEpicFriendInviteRemoved(const struct FUniqueNetId& PlayerToRemove);
	void EventEpicFriendInviteReceived(const struct FUniqueNetId& RequestingPlayer, const class FString& RequestingNick);
	void EventEpicStatusUpdate(const struct FOnlineStatus& StatusData);
	void EventPlatformStatusUpdate(const struct FOnlineStatus& StatusData);
	void EventPsyNetStatusUpdate(const struct FOnlineStatus& StatusData);
	void EventChatMessage(const class FString& InMessage, const struct FUniqueNetId& SenderId, bool bIsLocal);
	void EventDeclineEpicFriendInvite(const struct FUniqueNetId& DeclinedId, class UError* RequestError);
	void EventAcceptEpicFriendInvite(const struct FUniqueNetId& AcceptedId, class UError* RequestError);
	void EventBlockedListChanged(class UOnlinePlayerFriends_X* FriendsObject);
	void EventFriendsListChanged(class UOnlinePlayerFriends_X* FriendsRef, class UError* Error);
	void EventSocialCallback(const struct FUniqueNetId& TargetPlayerID, class UError* RequestError);
};

// Class ProjectX.__OnlinePlayerFriends_X__BlockPlayer_0x1
// 0x00B0 (0x0060 - 0x0110)
class U__OnlinePlayerFriends_X__BlockPlayer_0x1 : public UObject
{
public:
	struct FUniqueNetId                                BlockedID;                                     // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                EpicAccountId;                                 // 0x00A8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             Callback;                                      // 0x00F0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerFriends_X__BlockPlayer_0x1"))
	void __OnlinePlayerFriends_X__BlockPlayer_0x1(class UEpicFriendsPlugin_X* Plugin);
};

// Class ProjectX.__OnlinePlayerFriends_X__SubscribeToEpicFriendsPlugin_0x1
// 0x0020 (0x0060 - 0x0080)
class U__OnlinePlayerFriends_X__SubscribeToEpicFriendsPlugin_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerFriends_X__SubscribeToEpicFriendsPlugin_0x1"))
	void __OnlinePlayerFriends_X__SubscribeToEpicFriendsPlugin_0x1();
};

// Class ProjectX.RetryDelayer_X
// 0x0060 (0x0070 - 0x00D0)
class URetryDelayer_X : public UComponent
{
public:
	class TArray<float>                                RetryDelays;                                   // 0x0070 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	int32_t                                            ReattemptsAtMaxBackoff;                        // 0x0080 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bRepeatUntilSuccess : 1;                       // 0x0084 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bIsRunning : 1;                                // 0x0084 (0x0004) [0x0000000000000000] [0x00000002] 
	int32_t                                            FailedAttempts;                                // 0x0088 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x008C (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __RepeatedDelegate__Delegate;                  // 0x0090 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __NotifyAbandondedDelegate__Delegate;          // 0x00B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RetryDelayer_X"))
	void Abandon();
	void ExecuteNextStep();
	void Cancel();
	void RetryOrAbandon();
	bool IsRunning();
	void Start(const struct FScriptDelegate& ToRepeat, const struct FScriptDelegate& optionalAbandoned);
	void NotifyAbandondedDelegate();
	void RepeatedDelegate();
};

// Class ProjectX.__OnlinePlayerFriends_X__UnblockPlayer_0x1
// 0x00B0 (0x0060 - 0x0110)
class U__OnlinePlayerFriends_X__UnblockPlayer_0x1 : public UObject
{
public:
	struct FUniqueNetId                                UnblockID;                                     // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                EpicAccountId;                                 // 0x00A8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             Callback;                                      // 0x00F0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerFriends_X__UnblockPlayer_0x1"))
	void __OnlinePlayerFriends_X__UnblockPlayer_0x1(class UEpicFriendsPlugin_X* Plugin);
};

// Class ProjectX.__OnlinePlayerFriends_X__LinkPlatformToEpic_0x1
// 0x0020 (0x0060 - 0x0080)
class U__OnlinePlayerFriends_X__LinkPlatformToEpic_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerFriends_X__LinkPlatformToEpic_0x1"))
	void __OnlinePlayerFriends_X__LinkPlatformToEpic_0x1(bool bSuccess, const class TArray<struct FLinkedAccountData>& LinkedAccountData);
};

// Class ProjectX.SocialMetrics_X
// 0x0000 (0x0080 - 0x0080)
class USocialMetrics_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SocialMetrics_X"))
	void SendFriendInvite(const struct FUniqueNetId& ReceiverPlayerID, uint64_t optionalTimeStamp);
	void RejectFriendInvite(const struct FUniqueNetId& SenderPlayerID, uint64_t optionalTimeStamp);
	void AcceptFriendInvite(const struct FUniqueNetId& SenderPlayerID, uint64_t optionalTimeStamp);
	void UnblockedPlayer(const struct FUniqueNetId& PlatformId, const struct FUniqueNetId& EpicAccountId);
	void BlockedPlayer(const struct FUniqueNetId& PlatformId, const struct FUniqueNetId& EpicAccountId);
};

// Class ProjectX.__OnlinePlayerFriends_X__InviteEpicFriend_0x1
// 0x0058 (0x0060 - 0x00B8)
class U__OnlinePlayerFriends_X__InviteEpicFriend_0x1 : public UObject
{
public:
	struct FUniqueNetId                                FriendPlayerId;                                // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      InPin;                                         // 0x00A8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerFriends_X__InviteEpicFriend_0x1"))
	void __OnlinePlayerFriends_X__InviteEpicFriend_0x1(class UEpicFriendsPlugin_X* Plugin);
};

// Class ProjectX.__OnlinePlayerFriends_X__DeclineEpicFriendInvite_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__OnlinePlayerFriends_X__DeclineEpicFriendInvite_0x1 : public UObject
{
public:
	struct FUniqueNetId                                FriendId;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerFriends_X__DeclineEpicFriendInvite_0x1"))
	void __OnlinePlayerFriends_X__DeclineEpicFriendInvite_0x1(class UEpicFriendsPlugin_X* Plugin);
};

// Class ProjectX.__OnlinePlayerFriends_X__TriggerSocialCallback_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__OnlinePlayerFriends_X__TriggerSocialCallback_0x1 : public UObject
{
public:
	struct FUniqueNetId                                InPlayerID;                                    // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerFriends_X__TriggerSocialCallback_0x1"))
	bool __OnlinePlayerFriends_X__TriggerSocialCallback_0x1(const struct FEpicSocialTaskData& Element);
};

// Class ProjectX.__OnlinePlayerFriends_X__RemoveEpicFriend_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__OnlinePlayerFriends_X__RemoveEpicFriend_0x1 : public UObject
{
public:
	struct FUniqueNetId                                FriendId;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerFriends_X__RemoveEpicFriend_0x1"))
	void __OnlinePlayerFriends_X__RemoveEpicFriend_0x1(class UEpicFriendsPlugin_X* Plugin);
};

// Class ProjectX.RPC_PsyNetSendIndividualChat_X
// 0x0058 (0x0100 - 0x0158)
class URPC_PsyNetSendIndividualChat_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Message;                                       // 0x0148 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PsyNetSendIndividualChat_X"))
	class URPC_PsyNetSendIndividualChat_X* SetMessage(const class FString& InMessage);
	class URPC_PsyNetSendIndividualChat_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.EpicFriends_X
// 0x0000 (0x00C0 - 0x00C0)
class UEpicFriends_X : public UOnlineFriendMap_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EpicFriends_X"))
};

// Class ProjectX.PlatformFriends_X
// 0x0000 (0x00C0 - 0x00C0)
class UPlatformFriends_X : public UOnlineFriendMap_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PlatformFriends_X"))
};

// Class ProjectX.__OnlinePlayerStorageQueue_X__GetStorageMaxSizeBytes_0x1
// 0x0008 (0x0060 - 0x0068)
class U__OnlinePlayerStorageQueue_X__GetStorageMaxSizeBytes_0x1 : public UObject
{
public:
	class FName                                        Category;                                      // 0x0060 (0x0008) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerStorageQueue_X__GetStorageMaxSizeBytes_0x1"))
	bool __OnlinePlayerStorageQueue_X__GetStorageMaxSizeBytes_0x1(const struct FStorageMaxSize& C);
};

// Class ProjectX.EncodeObject_X
// 0x0018 (0x0060 - 0x0078)
class UEncodeObject_X : public UObject
{
public:
	EObjectEncoding                                    Encoding;                                      // 0x0060 (0x0001) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x3];                            // 0x0061 (0x0003) MISSED OFFSET
	int32_t                                            Checksum;                                      // 0x0064 (0x0004) [0x0000008000000000] (CPF_ProtectedWrite)
	class FString                                      Encoded;                                       // 0x0068 (0x0010) [0x0000008000400000] (CPF_NeedCtorLink | CPF_ProtectedWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EncodeObject_X"))
};

// Class ProjectX.RPC_PlayerStorageSet_X
// 0x0060 (0x0100 - 0x0160)
class URPC_PlayerStorageSet_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)
	class TArray<struct FSetPlayerStorageRequestItem>  Items;                                         // 0x0148 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class USetPlayerStorageResult_X*                   Result;                                        // 0x0158 (0x0008) [0x0001000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PlayerStorageSet_X"))
	class UObject* eventGetResponseObject();
};

// Class ProjectX.__OnlinePlayerStorageQueue_X__MapResultItem_0x1
// 0x0010 (0x0060 - 0x0070)
class U__OnlinePlayerStorageQueue_X__MapResultItem_0x1 : public UObject
{
public:
	struct FSetPlayerStorageResultItem                 Item;                                          // 0x0060 (0x0010) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerStorageQueue_X__MapResultItem_0x1"))
	bool __OnlinePlayerStorageQueue_X__MapResultItem_0x1(const struct FPendingStorage& P);
};

// Class ProjectX.__OnlinePlayerStorageSync_X__SyncObjects_0x1
// 0x0008 (0x0060 - 0x0068)
class U__OnlinePlayerStorageSync_X__SyncObjects_0x1 : public UObject
{
public:
	class UAsyncTask*                                  ResponseTask;                                  // 0x0060 (0x0008) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__OnlinePlayerStorageSync_X__SyncObjects_0x1"))
	void __OnlinePlayerStorageSync_X__SyncObjects_0x1(class URPC_X* RPC);
};

// Class ProjectX.OnlinePlayerStorageSync_X
// 0x0020 (0x0060 - 0x0080)
class UOnlinePlayerStorageSync_X : public UObject
{
public:
	struct FScriptDelegate                             __EventSyncSuccess__Delegate;                  // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayerStorageSync_X"))
	void __OnlinePlayerStorageSync_X__HandleSyncSuccess_0x1(const struct FOnlinePlayerStorageSyncResult& Result);
	class UObject* InstanceSyncData(class UObject* LocalObject, class UDecodeObject_X* DecodeObj);
	void HandleSyncSuccess(class URPC_PlayerStorageGet_X* RPC, class UAsyncTask* ResponseTask);
	int32_t CrcObject(EObjectEncoding Encoding, class UObject* Data);
	struct FGetPlayerStorageRequestItem MapRequestItem(const struct FOnlinePlayerStorageSyncRequest& Request);
	class UAsyncTask* SyncObjects(class TArray<struct FOnlinePlayerStorageSyncRequest>& outRequests);
	void EventSyncSuccess(struct FOnlinePlayerStorageSyncResult& outResult);
};

// Class ProjectX.__Parties_X__HandleIncomingPartyNotification_0x1
// 0x0010 (0x0060 - 0x0070)
class U__Parties_X__HandleIncomingPartyNotification_0x1 : public UObject
{
public:
	class UPsyNetService_Party_X*                      Notification;                                  // 0x0060 (0x0008) [0x0000000000000000]               
	class UOnlinePlayer_X*                             PrimaryPlayer;                                 // 0x0068 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__Parties_X__HandleIncomingPartyNotification_0x1"))
	void __Parties_X__HandleIncomingPartyNotification_0x1(const class FString& EpicID, bool bBlocked);
};

// Class ProjectX.PsyNetService_Party_X
// 0x0120 (0x0090 - 0x01B0)
class UPsyNetService_Party_X : public UPsyNetClientService_X
{
public:
	class FString                                      PartyID;                                       // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      NotificationType;                              // 0x00A0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Content;                                       // 0x00B0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                FromUserId;                                    // 0x00C0 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      FromUserName;                                  // 0x0108 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            CreatedAt;                                     // 0x0118 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x011C (0x0004) MISSED OFFSET
	struct FUniqueNetId                                ForUserId;                                     // 0x0120 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                FromEpicUserID;                                // 0x0168 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_Party_X"))
};

// Class ProjectX.__PartyMessageQueue_X__SendMessage_0x1
// 0x0008 (0x0060 - 0x0068)
class U__PartyMessageQueue_X__SendMessage_0x1 : public UObject
{
public:
	class UAsyncTask*                                  Task;                                          // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PartyMessageQueue_X__SendMessage_0x1"))
	void __PartyMessageQueue_X__SendMessage_0x1W(class UError* instance);
};

// Class ProjectX.PartyMessageQueue_X
// 0x0048 (0x0070 - 0x00B8)
class UPartyMessageQueue_X : public UComponent
{
public:
	class TArray<struct FPendingMessage>               Pending;                                       // 0x0070 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<class UAsyncTask*>                    CurrentBatch;                                  // 0x0080 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	uint32_t                                           bPaused : 1;                                   // 0x0090 (0x0004) [0x0000004000000000] [0x00000001] (CPF_PrivateWrite)
	float                                              BatchDelayTime;                                // 0x0094 (0x0004) [0x0000000000000001] (CPF_Edit)    
	struct FScriptDelegate                             __SendMessageServiceDelegate__Delegate;        // 0x0098 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessageQueue_X"))
	void __PartyMessageQueue_X__CancelAll_0x1(class UAsyncTask* Task);
	void HandleTaskComplete(class UAsyncTask* Task);
	class UAsyncTask* SendMessageW(const struct FUniqueLobbyId& LobbyId, const class FString& Message);
	void SendBatch();
	void SendBatchTimer();
	void QueueBatch();
	void CancelAll();
	void QueueMessage(const struct FUniqueLobbyId& LobbyId, const class FString& Message);
	void SetPaused(bool bPause);
	class UAsyncTask* SendMessageServiceDelegateW(const struct FUniqueLobbyId& LobbyId, const class FString& Message);
};

// Class ProjectX.__PartySequence_CreateParty_X__CreateParty_0x1
// 0x0019 (0x0060 - 0x0079)
class U__PartySequence_CreateParty_X__CreateParty_0x1 : public UObject
{
public:
	class TArray<struct FLobbyMetaData>                InitialSettings;                               // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            LocalPlayerNum;                                // 0x0070 (0x0004) [0x0000000000000000]               
	int32_t                                            MaxPlayers;                                    // 0x0074 (0x0004) [0x0000000000000000]               
	ELobbyVisibility                                   Type;                                          // 0x0078 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PartySequence_CreateParty_X__CreateParty_0x1"))
	void __PartySequence_CreateParty_X__CreateParty_0x1(class URPC_PartyCreate_X* RPC);
};

// Class ProjectX.RPC_PartyCreate_X
// 0x0088 (0x0100 - 0x0188)
class URPC_PartyCreate_X : public URPC_X
{
public:
	uint32_t                                           bForcePartyonix : 1;                           // 0x0100 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x0104 (0x0004) MISSED OFFSET
	struct FPsyNetPartyInfo                            Info;                                          // 0x0108 (0x0070) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FPsyNetPartyMember>            Members;                                       // 0x0178 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyCreate_X"))
	class URPC_PartyCreate_X* SetRequirePsyNetParty(bool bValue);
};

// Class ProjectX.PartySequence_CreateParty_X
// 0x0028 (0x0060 - 0x0088)
class UPartySequence_CreateParty_X : public UObject
{
public:
	class URPC_PartyCreate_X*                          PendingRPC;                                    // 0x0060 (0x0008) [0x0000000000000000]               
	struct FScriptDelegate                             __EventPartyCreated__Delegate;                 // 0x0068 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartySequence_CreateParty_X"))
	void __PartySequence_CreateParty_X__CreateParty_0x2(class URPC_X* instance);
	void HandleCreatePartyComplete();
	void HandlePlatformPartyCreated(bool bWasSuccessful, const class FString& Error, struct FUniqueLobbyId& outPlatformPartyID);
	class UAsyncTask* CreateParty(int32_t LocalPlayerNum, int32_t MaxPlayers, ELobbyVisibility optionalType, const class TArray<struct FLobbyMetaData>& optionalInitialSettings);
	void EventPartyCreated(const struct FUniqueLobbyId& PsyNetPartyId, class TArray<struct FPsyNetPartyMember>& outMembers);
};

// Class ProjectX.__PartySequence_InvitedToPlatformParty_X__HandlePlayerInvited_0x1
// 0x0058 (0x0060 - 0x00B8)
class U__PartySequence_InvitedToPlatformParty_X__HandlePlayerInvited_0x1 : public UObject
{
public:
	struct FUniqueLobbyId                              InLobbyId;                                     // 0x0060 (0x0010) [0x0000000000000000]               
	struct FUniqueNetId                                FriendId;                                      // 0x0070 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PartySequence_InvitedToPlatformParty_X__HandlePlayerInvited_0x1"))
	void __PartySequence_InvitedToPlatformParty_X__HandlePlayerInvited_0x1();
};

// Class ProjectX.__PartySequence_InvitedToPsyNetParty_X__HandlePlayerInvitedPrompt_0x1
// 0x0058 (0x0060 - 0x00B8)
class U__PartySequence_InvitedToPsyNetParty_X__HandlePlayerInvitedPrompt_0x1 : public UObject
{
public:
	struct FUniqueLobbyId                              InLobbyId;                                     // 0x0060 (0x0010) [0x0000000000000000]               
	struct FUniqueNetId                                InviterId;                                     // 0x0070 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PartySequence_InvitedToPsyNetParty_X__HandlePlayerInvitedPrompt_0x1"))
	void __PartySequence_InvitedToPsyNetParty_X__HandlePlayerInvitedPrompt_0x1();
};

// Class ProjectX.__PartySequence_InvitedToPsyNetParty_X__HandlePlayerInvitedSilent_0x1
// 0x0058 (0x0060 - 0x00B8)
class U__PartySequence_InvitedToPsyNetParty_X__HandlePlayerInvitedSilent_0x1 : public UObject
{
public:
	struct FUniqueLobbyId                              InLobbyId;                                     // 0x0060 (0x0010) [0x0000000000000000]               
	struct FUniqueNetId                                InviterId;                                     // 0x0070 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PartySequence_InvitedToPsyNetParty_X__HandlePlayerInvitedSilent_0x1"))
	void __PartySequence_InvitedToPsyNetParty_X__HandlePlayerInvitedSilent_0x1();
};

// Class ProjectX.__PartySequence_JoinParty_X__HandleGetPlatformPartyMessage_0x1
// 0x0008 (0x0060 - 0x0068)
class U__PartySequence_JoinParty_X__HandleGetPlatformPartyMessage_0x1 : public UObject
{
public:
	class UPartyMessage_GetPlatformParty_X*            Message;                                       // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PartySequence_JoinParty_X__HandleGetPlatformPartyMessage_0x1"))
	bool __PartySequence_JoinParty_X__HandleGetPlatformPartyMessage_0x1(const struct FPartyMember& M);
};

// Class ProjectX.PartyMessage_GetPlatformParty_X
// 0x0000 (0x00A8 - 0x00A8)
class UPartyMessage_GetPlatformParty_X : public UPartyMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_GetPlatformParty_X"))
};

// Class ProjectX.PartySequence_JoinParty_X
// 0x0020 (0x0060 - 0x0080)
class UPartySequence_JoinParty_X : public UObject
{
public:
	struct FScriptDelegate                             __EventJoinedParty__Delegate;                  // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartySequence_JoinParty_X"))
	void HandlePlatformPartyCreated(bool bWasSuccessful, const class FString& Error, struct FUniqueLobbyId& outPlatformPartyID);
	void HandleJoinLobby(bool bWasSuccessful, const class FString& Error, struct FActiveLobbyInfo& outLobbyInfo, struct FUniqueLobbyId& outLobbyUID);
	void HandleGetPlatformPartyResponseMessage(class UOnlineMessageComponent_X* Component, class UPartyMessage_GetPlatformPartyResponse_X* Message);
	void HandleGetPlatformPartyMessage(class UOnlineMessageComponent_X* Component, class UPartyMessage_GetPlatformParty_X* Message);
	void HandlePsyNetLobbyJoinSucceeded(class URPC_PartyJoin_X* RpcPartyJoin);
	class UAsyncTask* JoinLobbyWithKey(const class FString& PsyNetPartyId, const class FString& JoinKey);
	class UAsyncTask* JoinLobby(struct FUniqueLobbyId& outLobbyId);
	void Init();
	void EventJoinedParty(const struct FUniqueLobbyId& PsyNetPartyId, class TArray<struct FPsyNetPartyMember>& outMembers);
};

// Class ProjectX.__PRI_X__RegisterPlayerWithSession_0x1
// 0x0008 (0x0060 - 0x0068)
class U__PRI_X__RegisterPlayerWithSession_0x1 : public UObject
{
public:
	class UOnlineSubsystem*                            OnlineSub;                                     // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PRI_X__RegisterPlayerWithSession_0x1"))
	void __PRI_X__RegisterPlayerWithSession_0x1(const struct FUniqueNetId& instance);
};

// Class ProjectX.PRI_X
// 0x0060 (0x0418 - 0x0478)
class APRI_X : public APlayerReplicationInfo
{
public:
	struct FScriptDelegate                             __EventPlayerNameChanged__Delegate;            // 0x0418 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventUniqueIdChanged__Delegate;              // 0x0438 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDestroyed__Delegate;                    // 0x0458 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PRI_X"))
	void eventDestroyed();
	void OnUniqueIdChanged();
	void SetUniqueId(const struct FUniqueNetId& PlayerUniqueId);
	void UnregisterPlayerFromSession();
	void RegisterPlayerWithSession();
	void AddPlayerHistoryKey(class UOnlineRecentPlayersList* PlayersList);
	void eventOnOwnerChanged();
	void eventSetPlayerName(const class FString& S);
	void eventReplicatedEvent(const class FName& VarName);
	void EventDestroyed(class APRI_X* PRI);
	void EventUniqueIdChanged(class APRI_X* PRI);
	void EventPlayerNameChanged(class APRI_X* PRI);
};

// Class ProjectX.__PsyNetBeacon_X__SendMessageToClients_0x1
// 0x0008 (0x0060 - 0x0068)
class U__PsyNetBeacon_X__SendMessageToClients_0x1 : public UObject
{
public:
	class UPsyNetBeaconConnection_X*                   Connection;                                    // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PsyNetBeacon_X__SendMessageToClients_0x1"))
	bool __PsyNetBeacon_X__SendMessageToClients_0x1W(class URPC_RelayToClient_X* OtherRPC);
};

// Class ProjectX.RPC_RelayToClient_X
// 0x0048 (0x0100 - 0x0148)
class URPC_RelayToClient_X : public URPC_X
{
public:
	class TArray<class FString>                        PlayerIds;                                     // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ReservationID;                                 // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MessageType;                                   // 0x0120 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MessagePayload;                                // 0x0130 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           AllowPartialSuccess : 1;                       // 0x0140 (0x0004) [0x0000000000000000] [0x00000001] 
	uint32_t                                           QueueOffline : 1;                              // 0x0140 (0x0004) [0x0000000000000000] [0x00000002] 
	int32_t                                            OfflineTTLSeconds;                             // 0x0144 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_RelayToClient_X"))
};

// Class ProjectX.__PsyNetBeacon_X__SendMessageToServer_0x1
// 0x0010 (0x0060 - 0x0070)
class U__PsyNetBeacon_X__SendMessageToServer_0x1 : public UObject
{
public:
	class URPC_RelayToServer_X*                        RPC;                                           // 0x0060 (0x0008) [0x0000000000000000]               
	class UPsyNetBeaconConnection_X*                   Connection;                                    // 0x0068 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PsyNetBeacon_X__SendMessageToServer_0x1"))
	void __PsyNetBeacon_X__SendMessageToServer_0x1W(class URPC_X* instance);
};

// Class ProjectX.RPC_RelayToServer_X
// 0x0040 (0x0100 - 0x0140)
class URPC_RelayToServer_X : public URPC_X
{
public:
	class FString                                      DSConnectToken;                                // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ReservationID;                                 // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MessageType;                                   // 0x0120 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MessagePayload;                                // 0x0130 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_RelayToServer_X"))
};

// Class ProjectX.__PsyNetConnection_X__ProcessServiceCall_0x1
// 0x0008 (0x0060 - 0x0068)
class U__PsyNetConnection_X__ProcessServiceCall_0x1 : public UObject
{
public:
	class UPsyNetMessage_X*                            Response;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PsyNetConnection_X__ProcessServiceCall_0x1"))
	void __PsyNetConnection_X__ProcessServiceCall_0x1(class UError* instance);
};

// Class ProjectX.__PsyNetMessengerHttp_X__SendMessage_0x1
// 0x0018 (0x0060 - 0x0078)
class U__PsyNetMessengerHttp_X__SendMessage_0x1 : public UObject
{
public:
	class FString                                      PsyRequestID;                                  // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UAsyncTask*                                  Task;                                          // 0x0070 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PsyNetMessengerHttp_X__SendMessage_0x1"))
	void __PsyNetMessengerHttp_X__SendMessage_0x1W(class UWebRequest_X* Request);
};

// Class ProjectX.__PsyNetRequestQue_X__SendRequest_0x1
// 0x0008 (0x0060 - 0x0068)
class U__PsyNetRequestQue_X__SendRequest_0x1 : public UObject
{
public:
	class FName                                        RequestID;                                     // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PsyNetRequestQue_X__SendRequest_0x1"))
	void __PsyNetRequestQue_X__SendRequest_0x1();
};

// Class ProjectX.PsyNetRequestQue_X
// 0x0038 (0x0060 - 0x0098)
class UPsyNetRequestQue_X : public UObject
{
public:
	float                                              RequestTimeout;                                // 0x0060 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class TArray<struct FPsyNetRequest>                Requests;                                      // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __SendMessageDelegate__Delegate;               // 0x0078 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetRequestQue_X"))
	void FailAllPending(class UError* Error);
	void TimeoutRequests();
	bool ProcessResponseMessage(class UPsyNetMessage_X* Message);
	void RemoveRequest(const class FName& RequestID);
	void SetRequestComplete(const class FName& RequestID, class UPsyNetMessage_X* Response, class UError* Error);
	class UTAsyncResult__PsyNetMessage_X* eventSendRequest(const class FString& Service, class UPsyNetMessage_X* Message);
	class UAsyncTask* SendMessageDelegateW(class UPsyNetMessage_X* Message);
};

// Class ProjectX.__PsyNetServiceProvider_X__CreateChannel_0x1
// 0x0010 (0x0060 - 0x0070)
class U__PsyNetServiceProvider_X__CreateChannel_0x1 : public UObject
{
public:
	class FString                                      ChannelName;                                   // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PsyNetServiceProvider_X__CreateChannel_0x1"))
	bool __PsyNetServiceProvider_X__CreateChannel_0x1(class UPsyNetChannel_X* C);
};

// Class ProjectX.PsyNetChannel_X
// 0x0058 (0x0060 - 0x00B8)
class UPsyNetChannel_X : public UObject
{
public:
	class FString                                      ChannelName;                                   // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bOpen : 1;                                     // 0x0070 (0x0004) [0x0000000000000000] [0x00000001] 
	uint32_t                                           bReceivedFirstMessage : 1;                     // 0x0070 (0x0004) [0x0000000000000000] [0x00000002] 
	uint32_t                                           bClosed : 1;                                   // 0x0070 (0x0004) [0x0000000000000000] [0x00000004] 
	uint32_t                                           bTimedOut : 1;                                 // 0x0070 (0x0004) [0x0000000000000000] [0x00000008] 
	int32_t                                            NextMessageID;                                 // 0x0074 (0x0004) [0x0000000000000000]               
	float                                              WaitForMessageTime;                            // 0x0078 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x007C (0x0004) MISSED OFFSET
	class TArray<struct FPendingChannelService>        ServiceQueue;                                  // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UPsyNetServiceSubscriptions_X*               Subscriptions;                                 // 0x0090 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	struct FScriptDelegate                             __EventClosed__Delegate;                       // 0x0098 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetChannel_X"))
	class FString GetDebugName();
	void Close();
	void Timeout();
	void ClearTimeout();
	void UpdateTimeout();
	void ExecuteService(class UPsyNetClientService_X* Service);
	void ExecuteNext();
	class UAsyncTask* CreatePendingService(class UPsyNetClientService_X* Service, int32_t MessageId);
	class UAsyncTask* QueueServiceCall(class UPsyNetClientService_X* Service, class UPsyNetMessage_X* Message);
	void Open();
	void Unsubscribe(const struct FScriptDelegate& Callback);
	void Subscribe(class UClass* ServiceClass, const struct FScriptDelegate& Callback);
	void Init(const class FString& InChannelName);
	void EventClosed(class UPsyNetChannel_X* Channel);
};

// Class ProjectX.PsyNetServiceProvider_X
// 0x0040 (0x0060 - 0x00A0)
class UPsyNetServiceProvider_X : public UObject
{
public:
	class UPsyNetClientServiceCollection_X*            ServiceCollection;                             // 0x0060 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UPsyNetServiceSubscriptions_X*               Subscriptions;                                 // 0x0068 (0x0008) [0x0000004004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline | CPF_PrivateWrite)
	class TArray<class UPsyNetChannel_X*>              Channels;                                      // 0x0070 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventServiceExecuted__Delegate;              // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetServiceProvider_X"))
	void FinalizeServiceTask(class UPsyNetClientService_X* Service, class UTAsyncResult__PsyNetClientService_X* Task, class UError* Error);
	void PrintServiceResult(const class FString& ServiceName, class UError* Error);
	class UTAsyncResult__PsyNetClientService_X* ExecuteServiceMessage(class UPsyNetConnection_X* Connection, class UPsyNetMessage_X* Message);
	bool IsServiceRequest(class UPsyNetMessage_X* Message);
	class UTAsyncResult__PsyNetClientService_X* ExecuteNotification(class UPsyNetConnection_X* Connection, class UPsyNetMessage_X* Message);
	void SetResponse(class UPsyNetClientService_X* Service, class UError* Error, class UPsyNetMessage_X* Response);
	class UTAsyncResult__PsyNetClientService_X* ExecuteRequest(class UPsyNetConnection_X* Connection, class UPsyNetMessage_X* Request, class UPsyNetMessage_X* Response);
	void HandleChannelClosed(class UPsyNetChannel_X* Channel);
	class UPsyNetChannel_X* CreateChannel(const class FString& ChannelName);
	void Unsubscribe(const struct FScriptDelegate& Callback);
	void Subscribe(class UClass* ServiceClass, const struct FScriptDelegate& Callback);
	void eventConstruct();
	void EventServiceExecuted(class UPsyNetServiceProvider_X* ServiceProvider, class UPsyNetClientService_X* Service);
};

// Class ProjectX.__PsyNetServiceProvider_X__ExecuteRequest_0x1
// 0x0008 (0x0060 - 0x0068)
class U__PsyNetServiceProvider_X__ExecuteRequest_0x1 : public UObject
{
public:
	class UPsyNetMessage_X*                            Response;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PsyNetServiceProvider_X__ExecuteRequest_0x1"))
	void __PsyNetServiceProvider_X__ExecuteRequest_0x1(class UPsyNetClientService_X* Result, class UError* Error);
};

// Class ProjectX.__PsyNetServiceProvider_X__ExecuteServiceMessage_0x1
// 0x0020 (0x0060 - 0x0080)
class U__PsyNetServiceProvider_X__ExecuteServiceMessage_0x1 : public UObject
{
public:
	class FString                                      ServiceName;                                   // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UPsyNetClientService_X*                      Service;                                       // 0x0070 (0x0008) [0x0000000000000000]               
	class UTAsyncResult__PsyNetClientService_X*        Task;                                          // 0x0078 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PsyNetServiceProvider_X__ExecuteServiceMessage_0x1"))
	void __PsyNetServiceProvider_X__ExecuteServiceMessage_0x2(class UError* Err);
	void __PsyNetServiceProvider_X__ExecuteServiceMessage_0x1(class UPsyNetClientService_X* R, class UError* E);
};

// Class ProjectX.TAsyncResult__PsyNetClientService_X
// 0x0068 (0x00F0 - 0x0158)
class UTAsyncResult__PsyNetClientService_X : public UAsyncTask
{
public:
	class UPsyNetClientService_X*                      Result;                                        // 0x00F0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	struct FScriptDelegate                             __EventResult__Delegate;                       // 0x00F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventResultComplete__Delegate;               // 0x0118 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __ResultDelegate__Delegate;                    // 0x0138 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TAsyncResult__PsyNetClientService_X"))
	static class UTAsyncResult__PsyNetClientService_X* CreateResultError(class UError* InError);
	static class UTAsyncResult__PsyNetClientService_X* CreateResult(class UPsyNetClientService_X* InResult);
	class UTAsyncResult__PsyNetClientService_X* Copy();
	void eventClearCallbacks();
	class UTAsyncResult__PsyNetClientService_X* eventSetResultWhen(class UAsyncTask* Other, const struct FScriptDelegate& GetResultDelegate);
	class UTAsyncResult__PsyNetClientService_X* eventSetResult(class UPsyNetClientService_X* InResult, class UError* optionalInError);
	class UTAsyncResult__PsyNetClientService_X* NotifyOnResultComplete(const struct FScriptDelegate& Callback);
	class UTAsyncResult__PsyNetClientService_X* NotifyOnResult(const struct FScriptDelegate& Callback);
	class UPsyNetClientService_X* ResultDelegate();
	void EventResultComplete(class UPsyNetClientService_X* OutResult, class UError* OutError);
	void EventResult(class UPsyNetClientService_X* OutResult);
};

// Class ProjectX.__PsyNetWordFilter_X__WordFilterSanitizeString_0x1
// 0x0001 (0x0060 - 0x0061)
class U__PsyNetWordFilter_X__WordFilterSanitizeString_0x1 : public UObject
{
public:
	EWordFilterUsage                                   Usage;                                         // 0x0060 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PsyNetWordFilter_X__WordFilterSanitizeString_0x1"))
	bool __PsyNetWordFilter_X__WordFilterSanitizeString_0x1(class URPC_FilterContent_X* P);
};

// Class ProjectX.RPC_FilterContent_X
// 0x0051 (0x0100 - 0x0151)
class URPC_FilterContent_X : public URPC_X
{
public:
	class TArray<class FString>                        Content;                                       // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Policy;                                        // 0x0110 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<class FString>                        FilteredContent;                               // 0x0120 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FScriptDelegate>               Callbacks;                                     // 0x0130 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  PlayerIds;                                     // 0x0140 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	EWordFilterUsage                                   Usage;                                         // 0x0150 (0x0001) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_FilterContent_X"))
	static class FString GetPolicy(EWordFilterUsage InUsage);
	class URPC_FilterContent_X* SetUsage(EWordFilterUsage InUsage);
	class URPC_FilterContent_X* AddComment(const class FString& Comment, const struct FScriptDelegate& Callback, const struct FUniqueNetId& optionalPlayerID);
};

// Class ProjectX.PsyNetWordFilter_X
// 0x0038 (0x0070 - 0x00A8)
class UPsyNetWordFilter_X : public UComponent
{
public:
	class UWordFilterConfig_X*                         Config;                                        // 0x0070 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class TArray<class URPC_FilterContent_X*>          PendingFilterRPCs;                             // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __QueueRPC__Delegate;                          // 0x0088 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetWordFilter_X"))
	void __PsyNetWordFilter_X__WordFilterSanitizeString_0x2(class URPC_FilterContent_X* RPC);
	void HandlePsyNetWordFilterFail(class URPC_FilterContent_X* RPC);
	void HandlePsyNetWordFilterSuccess(class URPC_FilterContent_X* RPC);
	void HandlePsyNetWordFilter(class URPC_FilterContent_X* RPC);
	void SendPendingFilterRPC();
	bool WordFilterSanitizeString(EWordFilterUsage Usage, const class FString& Comment, const struct FScriptDelegate& SanitizeDelegate, const struct FUniqueNetId& optionalPlayerID);
	void QueueRPC(class URPC_FilterContent_X* InRPC);
};

// Class ProjectX.__RegionConfig_X__GetSubRegions_0x1
// 0x0010 (0x0060 - 0x0070)
class U__RegionConfig_X__GetSubRegions_0x1 : public UObject
{
public:
	class FString                                      SuperRegionID;                                 // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__RegionConfig_X__GetSubRegions_0x1"))
	bool __RegionConfig_X__GetSubRegions_0x1(class URegion_X* R);
};

// Class ProjectX.RegionConfig_X
// 0x0020 (0x0078 - 0x0098)
class URegionConfig_X : public UOnlineConfig_X
{
public:
	class TArray<class USuperRegion_X*>                SuperRegions;                                  // 0x0078 (0x0010) [0x0000008000400000] (CPF_NeedCtorLink | CPF_ProtectedWrite)
	class TArray<class URegion_X*>                     Regions;                                       // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RegionConfig_X"))
	struct FRegionSecret __RegionConfig_X__GetRegionSecrets_0x2(class URegion_X* R);
	bool __RegionConfig_X__GetRegionSecrets_0x1(class URegion_X* R);
	class TArray<struct FRegionSecret> GetRegionSecrets();
	class TArray<class URegion_X*> GetSubRegions(const class FString& SuperRegionID);
	class URegion_X* FindRegion(const class FString& RegionID);
	class USuperRegion_X* FindSuperRegion(const class FString& SuperRegionID);
	void Apply();
};

// Class ProjectX.__RemoteAvatarPermissions_X__GetPermissions_0x1
// 0x0008 (0x0060 - 0x0068)
class U__RemoteAvatarPermissions_X__GetPermissions_0x1 : public UObject
{
public:
	class URemoteAvatarPermissionsRequestBatch_X*      Batch;                                         // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__RemoteAvatarPermissions_X__GetPermissions_0x1"))
	void __RemoteAvatarPermissions_X__GetPermissions_0x1(const struct FUniqueNetId& PlayerID);
};

// Class ProjectX.RemoteAvatarPermissionsRequestBatch_X
// 0x0070 (0x0060 - 0x00D0)
class URemoteAvatarPermissionsRequestBatch_X : public UObject
{
public:
	class TArray<struct FUniqueNetId>                  Requested;                                     // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  Allowed;                                       // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  Disallowed;                                    // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventAllowed__Delegate;                      // 0x0090 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDisallowed__Delegate;                   // 0x00B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RemoteAvatarPermissionsRequestBatch_X"))
	void CheckFinished();
	void SetDisallowed(const struct FUniqueNetId& PlayerID);
	void SetAllowed(const struct FUniqueNetId& PlayerID);
	void EventDisallowed(const class TArray<struct FUniqueNetId>& DisallowedIds);
	void EventAllowed(const class TArray<struct FUniqueNetId>& AllowedIds);
};

// Class ProjectX.__RemoteAvatarPermissions_X__SetAvatarPermission_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__RemoteAvatarPermissions_X__SetAvatarPermission_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__RemoteAvatarPermissions_X__SetAvatarPermission_0x1"))
	bool __RemoteAvatarPermissions_X__SetAvatarPermission_0x1(class URemoteAvatarPermissionsRequest_X* R);
};

// Class ProjectX.__RPC_X__CreateTask_0x1
// 0x0020 (0x0060 - 0x0080)
class U__RPC_X__CreateTask_0x1 : public UObject
{
public:
	struct FScriptDelegate                             InCallback;                                    // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__RPC_X__CreateTask_0x1"))
	void __RPC_X__CreateTask_0x1(class UError* Err);
};

// Class ProjectX.__RPCQueue_X__CreateBatch_0x2
// 0x0008 (0x0060 - 0x0068)
class U__RPCQueue_X__CreateBatch_0x2 : public UObject
{
public:
	class URPCBatch_X*                                 Batch;                                         // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__RPCQueue_X__CreateBatch_0x2"))
	void __RPCQueue_X__CreateBatch_0x2(class UPsyNetMessage_X* Response, class UError* Error);
};

// Class ProjectX.__RPCQueue_X__CreateBatchSingleRPC_0x1
// 0x0008 (0x0060 - 0x0068)
class U__RPCQueue_X__CreateBatchSingleRPC_0x1 : public UObject
{
public:
	class URPCBatch_X*                                 Batch;                                         // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__RPCQueue_X__CreateBatchSingleRPC_0x1"))
	void __RPCQueue_X__CreateBatchSingleRPC_0x1(class UPsyNetMessage_X* Response, class UError* Error);
};

// Class ProjectX.__ServerPlayerTracker_X__AddPlayer_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__ServerPlayerTracker_X__AddPlayer_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__ServerPlayerTracker_X__AddPlayer_0x1"))
	bool __ServerPlayerTracker_X__AddPlayer_0x1(const struct FUniqueNetId& P);
};

// Class ProjectX.ServerPlayerTracker_X
// 0x0068 (0x0070 - 0x00D8)
class UServerPlayerTracker_X : public UComponent
{
public:
	class TArray<struct FUniqueNetId>                  Players;                                       // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class UAddReservationMessage_X*>      Messages;                                      // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UOnlineGameReservations_X*                   Reservations;                                  // 0x0090 (0x0008) [0x0000800000000000]               
	struct FScriptDelegate                             __EventPlayerAdded__Delegate;                  // 0x0098 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPlayerRemoved__Delegate;                // 0x00B8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ServerPlayerTracker_X"))
	class TArray<struct FUniqueNetId> __ServerPlayerTracker_X__Refresh_0x3(class UAddReservationMessage_X* Message);
	struct FUniqueNetId __ServerPlayerTracker_X__Refresh_0x2(const struct FReservationData& P);
	bool __ServerPlayerTracker_X__Refresh_0x1(const struct FReservationData& P);
	class FString GetPlayerName(const struct FUniqueNetId& PlayerID);
	void Reset();
	void Refresh();
	void RemoveReservationMessage(class UAddReservationMessage_X* Message);
	void AddReservationMessage(class UAddReservationMessage_X* Message);
	void RemovePlayer(const struct FUniqueNetId& PlayerID);
	void AddPlayer(const struct FUniqueNetId& PlayerID);
	void EventPlayerRemoved(class UServerPlayerTracker_X* Tracker, const struct FUniqueNetId& PlayerID);
	void EventPlayerAdded(class UServerPlayerTracker_X* Tracker, const struct FUniqueNetId& PlayerID);
};

// Class ProjectX.__StatusObserver_X__FindByAcceptedType_0x1
// 0x0008 (0x0060 - 0x0068)
class U__StatusObserver_X__FindByAcceptedType_0x1 : public UObject
{
public:
	class UClass*                                      InType;                                        // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__StatusObserver_X__FindByAcceptedType_0x1"))
	bool __StatusObserver_X__FindByAcceptedType_0x1(class UTriggerInfo* TT);
};

// Class ProjectX.StatusTrigger_X
// 0x0028 (0x0060 - 0x0088)
class UStatusTrigger_X : public UObject
{
public:
	uint32_t                                           bTriggered : 1;                                // 0x0060 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             EventPropertyChange;                           // 0x0068 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.StatusTrigger_X"))
	void EventPropertyChangeFunc();
	void EvaluateCondition(bool InConditionalValue);
	bool IsTriggered();
	void ToggleTriggered();
	void DebugPrintInfo(const class FString& AddedInfo);
	void DebugPrint();
};

// Class ProjectX.TriggerInfo
// 0x0058 (0x0060 - 0x00B8)
class UTriggerInfo : public UObject
{
public:
	class UClass*                                      AcceptedType;                                  // 0x0060 (0x0008) [0x0000000000000000]               
	class TArray<class UStatusTrigger_X*>              Triggers;                                      // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             Callback;                                      // 0x0078 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __UpdateTrigger__Delegate;                     // 0x0098 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TriggerInfo"))
	class UTriggerInfo* SetType(class UClass* InType);
	void UpdateTrigger(class UStatusTrigger_X* InTrigger);
};

// Class ProjectX.StatusObserver_X
// 0x0048 (0x0060 - 0x00A8)
class UStatusObserver_X : public UObject
{
public:
	class TArray<class UTriggerInfo*>                  TriggerTypes;                                  // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class UClass*>                        AcceptedTypes;                                 // 0x0070 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	uint32_t                                           bInitComplete : 1;                             // 0x0080 (0x0004) [0x0008000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __bInitComplete__ChangeNotify;                 // 0x0088 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.StatusObserver_X"))
	class UTriggerInfo* __StatusObserver_X__Init_0x1(class UClass* T);
	void __bInitComplete__ChangeNotifyFunc();
	void DebugPrintTriggers();
	void DebugPrint();
	bool ObservesTriggerType(class UStatusTrigger_X* InTrigger);
	void UpdateTriggers(class UClass* InType);
	void UnRegisterTriggers(class TArray<class UStatusTrigger_X*>& outInTriggers);
	void RegisterTriggers(class TArray<class UStatusTrigger_X*>& outInTriggers);
	void AddCallback(class UClass* InType, const struct FScriptDelegate& InCallback);
	class UTriggerInfo* FindByAcceptedType(class UClass* InType);
	void SetInitComplete();
	void Init(class ULocalPlayer_X* LP);
};

// Class ProjectX.__StatusObserver_X__ObservesTriggerType_0x1
// 0x0008 (0x0060 - 0x0068)
class U__StatusObserver_X__ObservesTriggerType_0x1 : public UObject
{
public:
	class UStatusTrigger_X*                            InTrigger;                                     // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__StatusObserver_X__ObservesTriggerType_0x1"))
	bool __StatusObserver_X__ObservesTriggerType_0x1(class UClass* C);
};

// Class ProjectX.__TAsyncResult__array_ClubInvite_X__Copy_0x1
// 0x0008 (0x0060 - 0x0068)
class U__TAsyncResult__array_ClubInvite_X__Copy_0x1 : public UObject
{
public:
	class UTAsyncResult__array_ClubInvite_X*           Instance;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__array_ClubInvite_X__Copy_0x1"))
	void __TAsyncResult__array_ClubInvite_X__Copy_0x1(const class TArray<class UClubInvite_X*>& R, class UError* E);
};

// Class ProjectX.TAsyncResult__array_ClubInvite_X
// 0x0070 (0x00F0 - 0x0160)
class UTAsyncResult__array_ClubInvite_X : public UAsyncTask
{
public:
	class TArray<class UClubInvite_X*>                 Result;                                        // 0x00F0 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventResult__Delegate;                       // 0x0100 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventResultComplete__Delegate;               // 0x0120 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __ResultDelegate__Delegate;                    // 0x0140 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TAsyncResult__array_ClubInvite_X"))
	static class UTAsyncResult__array_ClubInvite_X* CreateResultError(class UError* InError);
	static class UTAsyncResult__array_ClubInvite_X* CreateResult(const class TArray<class UClubInvite_X*>& InResult);
	class UTAsyncResult__array_ClubInvite_X* Copy();
	void eventClearCallbacks();
	class UTAsyncResult__array_ClubInvite_X* eventSetResultWhen(class UAsyncTask* Other, const struct FScriptDelegate& GetResultDelegate);
	class UTAsyncResult__array_ClubInvite_X* eventSetResult(const class TArray<class UClubInvite_X*>& InResult, class UError* optionalInError);
	class UTAsyncResult__array_ClubInvite_X* NotifyOnResultComplete(const struct FScriptDelegate& Callback);
	class UTAsyncResult__array_ClubInvite_X* NotifyOnResult(const struct FScriptDelegate& Callback);
	class TArray<class UClubInvite_X*> ResultDelegate();
	void EventResultComplete(const class TArray<class UClubInvite_X*>& OutResult, class UError* OutError);
	void EventResult(const class TArray<class UClubInvite_X*>& OutResult);
};

// Class ProjectX.ClubInvite_X
// 0x00E0 (0x0060 - 0x0140)
class UClubInvite_X : public UObject
{
public:
	uint64_t                                           ClubID;                                        // 0x0060 (0x0008) [0x0000000000000000]               
	class FString                                      ClubName;                                      // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ClubTag;                                       // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FClubMember                                 InvitedBy;                                     // 0x0088 (0x00B8) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClubInvite_X"))
};

// Class ProjectX.__TAsyncResult__array_ClubInvite_X__NotifyOnResult_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__array_ClubInvite_X__NotifyOnResult_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__array_ClubInvite_X__NotifyOnResult_0x1"))
	void __TAsyncResult__array_ClubInvite_X__NotifyOnResult_0x1();
};

// Class ProjectX.__TAsyncResult__array_ClubInvite_X__NotifyOnResultComplete_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__array_ClubInvite_X__NotifyOnResultComplete_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__array_ClubInvite_X__NotifyOnResultComplete_0x1"))
	void __TAsyncResult__array_ClubInvite_X__NotifyOnResultComplete_0x1(class UError* Err);
};

// Class ProjectX.__TAsyncResult__array_ClubInvite_X__SetResultWhen_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__array_ClubInvite_X__SetResultWhen_0x1 : public UObject
{
public:
	struct FScriptDelegate                             GetResultDelegate;                             // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__array_ClubInvite_X__SetResultWhen_0x1"))
	void __TAsyncResult__array_ClubInvite_X__SetResultWhen_0x1();
};

// Class ProjectX.__TAsyncResult__array_LanServerRecord_X__Copy_0x1
// 0x0008 (0x0060 - 0x0068)
class U__TAsyncResult__array_LanServerRecord_X__Copy_0x1 : public UObject
{
public:
	class UTAsyncResult__array_LanServerRecord_X*      Instance;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__array_LanServerRecord_X__Copy_0x1"))
	void __TAsyncResult__array_LanServerRecord_X__Copy_0x1(const class TArray<class ULanServerRecord_X*>& R, class UError* E);
};

// Class ProjectX.TAsyncResult__array_LanServerRecord_X
// 0x0070 (0x00F0 - 0x0160)
class UTAsyncResult__array_LanServerRecord_X : public UAsyncTask
{
public:
	class TArray<class ULanServerRecord_X*>            Result;                                        // 0x00F0 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventResult__Delegate;                       // 0x0100 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventResultComplete__Delegate;               // 0x0120 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __ResultDelegate__Delegate;                    // 0x0140 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TAsyncResult__array_LanServerRecord_X"))
	static class UTAsyncResult__array_LanServerRecord_X* CreateResultError(class UError* InError);
	static class UTAsyncResult__array_LanServerRecord_X* CreateResult(const class TArray<class ULanServerRecord_X*>& InResult);
	class UTAsyncResult__array_LanServerRecord_X* Copy();
	void eventClearCallbacks();
	class UTAsyncResult__array_LanServerRecord_X* eventSetResultWhen(class UAsyncTask* Other, const struct FScriptDelegate& GetResultDelegate);
	class UTAsyncResult__array_LanServerRecord_X* eventSetResult(const class TArray<class ULanServerRecord_X*>& InResult, class UError* optionalInError);
	class UTAsyncResult__array_LanServerRecord_X* NotifyOnResultComplete(const struct FScriptDelegate& Callback);
	class UTAsyncResult__array_LanServerRecord_X* NotifyOnResult(const struct FScriptDelegate& Callback);
	class TArray<class ULanServerRecord_X*> ResultDelegate();
	void EventResultComplete(const class TArray<class ULanServerRecord_X*>& OutResult, class UError* OutError);
	void EventResult(const class TArray<class ULanServerRecord_X*>& OutResult);
};

// Class ProjectX.LanServerRecord_X
// 0x0020 (0x0060 - 0x0080)
class ULanServerRecord_X : public UObject
{
public:
	class FString                                      ServerId;                                      // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MetaData;                                      // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LanServerRecord_X"))
};

// Class ProjectX.__TAsyncResult__array_LanServerRecord_X__NotifyOnResult_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__array_LanServerRecord_X__NotifyOnResult_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__array_LanServerRecord_X__NotifyOnResult_0x1"))
	void __TAsyncResult__array_LanServerRecord_X__NotifyOnResult_0x1();
};

// Class ProjectX.__TAsyncResult__array_LanServerRecord_X__NotifyOnResultComplete_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__array_LanServerRecord_X__NotifyOnResultComplete_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__array_LanServerRecord_X__NotifyOnResultComplete_0x1"))
	void __TAsyncResult__array_LanServerRecord_X__NotifyOnResultComplete_0x1(class UError* Err);
};

// Class ProjectX.__TAsyncResult__array_LanServerRecord_X__SetResultWhen_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__array_LanServerRecord_X__SetResultWhen_0x1 : public UObject
{
public:
	struct FScriptDelegate                             GetResultDelegate;                             // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__array_LanServerRecord_X__SetResultWhen_0x1"))
	void __TAsyncResult__array_LanServerRecord_X__SetResultWhen_0x1();
};

// Class ProjectX.__TAsyncResult__ClubDetails_X__Copy_0x1
// 0x0008 (0x0060 - 0x0068)
class U__TAsyncResult__ClubDetails_X__Copy_0x1 : public UObject
{
public:
	class UTAsyncResult__ClubDetails_X*                Instance;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__ClubDetails_X__Copy_0x1"))
	void __TAsyncResult__ClubDetails_X__Copy_0x1(class UClubDetails_X* R, class UError* E);
};

// Class ProjectX.TAsyncResult__ClubDetails_X
// 0x0068 (0x00F0 - 0x0158)
class UTAsyncResult__ClubDetails_X : public UAsyncTask
{
public:
	class UClubDetails_X*                              Result;                                        // 0x00F0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	struct FScriptDelegate                             __EventResult__Delegate;                       // 0x00F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventResultComplete__Delegate;               // 0x0118 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __ResultDelegate__Delegate;                    // 0x0138 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TAsyncResult__ClubDetails_X"))
	static class UTAsyncResult__ClubDetails_X* CreateResultError(class UError* InError);
	static class UTAsyncResult__ClubDetails_X* CreateResult(class UClubDetails_X* InResult);
	class UTAsyncResult__ClubDetails_X* Copy();
	void eventClearCallbacks();
	class UTAsyncResult__ClubDetails_X* eventSetResultWhen(class UAsyncTask* Other, const struct FScriptDelegate& GetResultDelegate);
	class UTAsyncResult__ClubDetails_X* eventSetResult(class UClubDetails_X* InResult, class UError* optionalInError);
	class UTAsyncResult__ClubDetails_X* NotifyOnResultComplete(const struct FScriptDelegate& Callback);
	class UTAsyncResult__ClubDetails_X* NotifyOnResult(const struct FScriptDelegate& Callback);
	class UClubDetails_X* ResultDelegate();
	void EventResultComplete(class UClubDetails_X* OutResult, class UError* OutError);
	void EventResult(class UClubDetails_X* OutResult);
};

// Class ProjectX.__TAsyncResult__ClubDetails_X__NotifyOnResult_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__ClubDetails_X__NotifyOnResult_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__ClubDetails_X__NotifyOnResult_0x1"))
	void __TAsyncResult__ClubDetails_X__NotifyOnResult_0x1();
};

// Class ProjectX.__TAsyncResult__ClubDetails_X__NotifyOnResultComplete_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__ClubDetails_X__NotifyOnResultComplete_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__ClubDetails_X__NotifyOnResultComplete_0x1"))
	void __TAsyncResult__ClubDetails_X__NotifyOnResultComplete_0x1(class UError* Err);
};

// Class ProjectX.__TAsyncResult__ClubDetails_X__SetResultWhen_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__ClubDetails_X__SetResultWhen_0x1 : public UObject
{
public:
	struct FScriptDelegate                             GetResultDelegate;                             // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__ClubDetails_X__SetResultWhen_0x1"))
	void __TAsyncResult__ClubDetails_X__SetResultWhen_0x1();
};

// Class ProjectX.__TAsyncResult__PsyNetClientService_X__Copy_0x1
// 0x0008 (0x0060 - 0x0068)
class U__TAsyncResult__PsyNetClientService_X__Copy_0x1 : public UObject
{
public:
	class UTAsyncResult__PsyNetClientService_X*        Instance;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__PsyNetClientService_X__Copy_0x1"))
	void __TAsyncResult__PsyNetClientService_X__Copy_0x1(class UPsyNetClientService_X* R, class UError* E);
};

// Class ProjectX.__TAsyncResult__PsyNetClientService_X__NotifyOnResult_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__PsyNetClientService_X__NotifyOnResult_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__PsyNetClientService_X__NotifyOnResult_0x1"))
	void __TAsyncResult__PsyNetClientService_X__NotifyOnResult_0x1();
};

// Class ProjectX.__TAsyncResult__PsyNetClientService_X__NotifyOnResultComplete_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__PsyNetClientService_X__NotifyOnResultComplete_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__PsyNetClientService_X__NotifyOnResultComplete_0x1"))
	void __TAsyncResult__PsyNetClientService_X__NotifyOnResultComplete_0x1(class UError* Err);
};

// Class ProjectX.__TAsyncResult__PsyNetClientService_X__SetResultWhen_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__PsyNetClientService_X__SetResultWhen_0x1 : public UObject
{
public:
	struct FScriptDelegate                             GetResultDelegate;                             // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__PsyNetClientService_X__SetResultWhen_0x1"))
	void __TAsyncResult__PsyNetClientService_X__SetResultWhen_0x1();
};

// Class ProjectX.__TAsyncResult__PsyNetMessage_X__Copy_0x1
// 0x0008 (0x0060 - 0x0068)
class U__TAsyncResult__PsyNetMessage_X__Copy_0x1 : public UObject
{
public:
	class UTAsyncResult__PsyNetMessage_X*              Instance;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__PsyNetMessage_X__Copy_0x1"))
	void __TAsyncResult__PsyNetMessage_X__Copy_0x1(class UPsyNetMessage_X* R, class UError* E);
};

// Class ProjectX.TAsyncResult__PsyNetMessage_X
// 0x0068 (0x00F0 - 0x0158)
class UTAsyncResult__PsyNetMessage_X : public UAsyncTask
{
public:
	class UPsyNetMessage_X*                            Result;                                        // 0x00F0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	struct FScriptDelegate                             __EventResult__Delegate;                       // 0x00F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventResultComplete__Delegate;               // 0x0118 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __ResultDelegate__Delegate;                    // 0x0138 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TAsyncResult__PsyNetMessage_X"))
	static class UTAsyncResult__PsyNetMessage_X* CreateResultError(class UError* InError);
	static class UTAsyncResult__PsyNetMessage_X* CreateResult(class UPsyNetMessage_X* InResult);
	class UTAsyncResult__PsyNetMessage_X* Copy();
	void eventClearCallbacks();
	class UTAsyncResult__PsyNetMessage_X* eventSetResultWhen(class UAsyncTask* Other, const struct FScriptDelegate& GetResultDelegate);
	class UTAsyncResult__PsyNetMessage_X* eventSetResult(class UPsyNetMessage_X* InResult, class UError* optionalInError);
	class UTAsyncResult__PsyNetMessage_X* NotifyOnResultComplete(const struct FScriptDelegate& Callback);
	class UTAsyncResult__PsyNetMessage_X* NotifyOnResult(const struct FScriptDelegate& Callback);
	class UPsyNetMessage_X* ResultDelegate();
	void EventResultComplete(class UPsyNetMessage_X* OutResult, class UError* OutError);
	void EventResult(class UPsyNetMessage_X* OutResult);
};

// Class ProjectX.__TAsyncResult__PsyNetMessage_X__NotifyOnResult_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__PsyNetMessage_X__NotifyOnResult_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__PsyNetMessage_X__NotifyOnResult_0x1"))
	void __TAsyncResult__PsyNetMessage_X__NotifyOnResult_0x1();
};

// Class ProjectX.__TAsyncResult__PsyNetMessage_X__NotifyOnResultComplete_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__PsyNetMessage_X__NotifyOnResultComplete_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__PsyNetMessage_X__NotifyOnResultComplete_0x1"))
	void __TAsyncResult__PsyNetMessage_X__NotifyOnResultComplete_0x1(class UError* Err);
};

// Class ProjectX.__TAsyncResult__PsyNetMessage_X__SetResultWhen_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__PsyNetMessage_X__SetResultWhen_0x1 : public UObject
{
public:
	struct FScriptDelegate                             GetResultDelegate;                             // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__PsyNetMessage_X__SetResultWhen_0x1"))
	void __TAsyncResult__PsyNetMessage_X__SetResultWhen_0x1();
};

// Class ProjectX.__TAsyncResult__Texture2DDynamic__Copy_0x1
// 0x0008 (0x0060 - 0x0068)
class U__TAsyncResult__Texture2DDynamic__Copy_0x1 : public UObject
{
public:
	class UTAsyncResult__Texture2DDynamic*             Instance;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__Texture2DDynamic__Copy_0x1"))
	void __TAsyncResult__Texture2DDynamic__Copy_0x1(class UTexture2DDynamic* R, class UError* E);
};

// Class ProjectX.TAsyncResult__Texture2DDynamic
// 0x0068 (0x00F0 - 0x0158)
class UTAsyncResult__Texture2DDynamic : public UAsyncTask
{
public:
	class UTexture2DDynamic*                           Result;                                        // 0x00F0 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	struct FScriptDelegate                             __EventResult__Delegate;                       // 0x00F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventResultComplete__Delegate;               // 0x0118 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __ResultDelegate__Delegate;                    // 0x0138 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TAsyncResult__Texture2DDynamic"))
	static class UTAsyncResult__Texture2DDynamic* CreateResultError(class UError* InError);
	static class UTAsyncResult__Texture2DDynamic* CreateResult(class UTexture2DDynamic* InResult);
	class UTAsyncResult__Texture2DDynamic* Copy();
	void eventClearCallbacks();
	class UTAsyncResult__Texture2DDynamic* eventSetResultWhen(class UAsyncTask* Other, const struct FScriptDelegate& GetResultDelegate);
	class UTAsyncResult__Texture2DDynamic* eventSetResult(class UTexture2DDynamic* InResult, class UError* optionalInError);
	class UTAsyncResult__Texture2DDynamic* NotifyOnResultComplete(const struct FScriptDelegate& Callback);
	class UTAsyncResult__Texture2DDynamic* NotifyOnResult(const struct FScriptDelegate& Callback);
	class UTexture2DDynamic* ResultDelegate();
	void EventResultComplete(class UTexture2DDynamic* OutResult, class UError* OutError);
	void EventResult(class UTexture2DDynamic* OutResult);
};

// Class ProjectX.__TAsyncResult__Texture2DDynamic__NotifyOnResult_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__Texture2DDynamic__NotifyOnResult_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__Texture2DDynamic__NotifyOnResult_0x1"))
	void __TAsyncResult__Texture2DDynamic__NotifyOnResult_0x1();
};

// Class ProjectX.__TAsyncResult__Texture2DDynamic__NotifyOnResultComplete_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__Texture2DDynamic__NotifyOnResultComplete_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__Texture2DDynamic__NotifyOnResultComplete_0x1"))
	void __TAsyncResult__Texture2DDynamic__NotifyOnResultComplete_0x1(class UError* Err);
};

// Class ProjectX.__TAsyncResult__Texture2DDynamic__SetResultWhen_0x1
// 0x0020 (0x0060 - 0x0080)
class U__TAsyncResult__Texture2DDynamic__SetResultWhen_0x1 : public UObject
{
public:
	struct FScriptDelegate                             GetResultDelegate;                             // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TAsyncResult__Texture2DDynamic__SetResultWhen_0x1"))
	void __TAsyncResult__Texture2DDynamic__SetResultWhen_0x1();
};

// Class ProjectX.__TitleConfig_X__GetClubTitleData_0x1
// 0x0008 (0x0060 - 0x0068)
class U__TitleConfig_X__GetClubTitleData_0x1 : public UObject
{
public:
	class FName                                        TitleId;                                       // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TitleConfig_X__GetClubTitleData_0x1"))
	bool __TitleConfig_X__GetClubTitleData_0x1(const struct FPlayerTitleData& Title);
};

// Class ProjectX.TitleConfig_X
// 0x0060 (0x0078 - 0x00D8)
class UTitleConfig_X : public UOnlineConfig_X
{
public:
	class TArray<struct FPlayerTitleCategory>          Categories;                                    // 0x0078 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<struct FPlayerTitleData>              Titles;                                        // 0x0088 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<struct FPlayerTitleData>              ClubTitles;                                    // 0x0098 (0x0010) [0x0001000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      DefaultColorHexCode;                           // 0x00A8 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	class FString                                      ThresholdCategoryID;                           // 0x00B8 (0x0010) [0x0001000000400002] (CPF_Const | CPF_NeedCtorLink)
	class TArray<class FString>                        ThresholdColorHexCodes;                        // 0x00C8 (0x0010) [0x0001000000400002] (CPF_Const | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TitleConfig_X"))
	static int32_t SortTitles(const struct FPlayerTitleData& A, const struct FPlayerTitleData& B);
	struct FPlayerTitleData InitTitleColors(const struct FPlayerTitleData& Data);
	struct FPlayerTitleData GetClubTitleData(const class FName& TitleId);
	struct FPlayerTitleData GetTitleData(const class FName& TitleId);
	struct FPlayerTitleCategory GetCategory(const class FName& CategoryID);
	void Apply();
};

// Class ProjectX.__TitleConfig_X__GetTitleData_0x1
// 0x0008 (0x0060 - 0x0068)
class U__TitleConfig_X__GetTitleData_0x1 : public UObject
{
public:
	class FName                                        TitleId;                                       // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__TitleConfig_X__GetTitleData_0x1"))
	bool __TitleConfig_X__GetTitleData_0x1(const struct FPlayerTitleData& Title);
};

// Class ProjectX.__WebCache_X__DownloadData_0x1
// 0x0008 (0x0060 - 0x0068)
class U__WebCache_X__DownloadData_0x1 : public UObject
{
public:
	class UWebRequest_X*                               WebRequest;                                    // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__WebCache_X__DownloadData_0x1"))
	void __WebCache_X__DownloadData_0x1(const class FString& Key, const class FString& Value);
};

// Class ProjectX.WebCache_X
// 0x0030 (0x0060 - 0x0090)
class UWebCache_X : public UObject
{
public:
	class TArray<struct FCachedDataRequest>            Requests;                                      // 0x0060 (0x0010) [0x0000000000482000] (CPF_Transient | CPF_Component | CPF_NeedCtorLink)
	struct FScriptDelegate                             __CachedDataCallback__Delegate;                // 0x0070 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.WebCache_X"))
	class FString GetRequestDebugString(const struct FCachedDataRequest& Request);
	void HandleWebRequest(class UWebRequest_X* WebRequest);
	void DownloadData(const class FString& URL, const class FString& ETag, class UStringMap* Headers, bool bZipResponse);
	void HandleLoadFromCache(class ULocalCache_X* Cache, class UCachedWebData_X* CacheObject, class UError* Error);
	void RaiseUrlEmptyError(const struct FScriptDelegate& Callback);
	void SyncDataInternal(const class FString& URL, const struct FScriptDelegate& Callback, bool bZipResponse, class UStringMap* Headers);
	void SyncDataZipped(const class FString& URL, const struct FScriptDelegate& Callback, class UStringMap* optionalHeaders);
	void SyncData(const class FString& URL, const struct FScriptDelegate& Callback, class UStringMap* optionalHeaders);
	void ClearCache(const class FString& URL);
	static class FString GetCachedPath(const class FString& URL);
	void CachedDataCallback(class UCachedWebData_X* CachedData);
};

// Class ProjectX.__WebImageCache_X__HandleImageData_0x1
// 0x0008 (0x0060 - 0x0068)
class U__WebImageCache_X__HandleImageData_0x1 : public UObject
{
public:
	class UWebImageDownload_X*                         Download;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__WebImageCache_X__HandleImageData_0x1"))
	void __WebImageCache_X__HandleImageData_0x1(const class FString& instance, const struct FImageLayout& Image);
};

// Class ProjectX.WebImageDownload_X
// 0x0028 (0x0060 - 0x0088)
class UWebImageDownload_X : public UObject
{
public:
	class FString                                      URL;                                           // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bSRGB : 1;                                     // 0x0070 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class UTexture2DDynamic*                           Texture;                                       // 0x0078 (0x0008) [0x0000000000000000]               
	class UTAsyncResult__Texture2DDynamic*             AsyncResult;                                   // 0x0080 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.WebImageDownload_X"))
};

// Class ProjectX.WebImageCache_X
// 0x0030 (0x0060 - 0x0090)
class UWebImageCache_X : public UObject
{
public:
	class UImageDecoder*                               Decoder;                                       // 0x0060 (0x0008) [0x0000000000000000]               
	class UStringObjectMap*                            Downloads;                                     // 0x0068 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	struct FScriptDelegate                             __ImageSyncCallback__Delegate;                 // 0x0070 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.WebImageCache_X"))
	void SyncImageURL(const class FString& URL, const struct FScriptDelegate& Callback);
	void HandleImageDecoded(class UWebImageDownload_X* Download, const struct FImageLayout& Image);
	void SetDownloadError(class UWebImageDownload_X* Download, class UError* Error);
	void HandleImageData(class UWebImageDownload_X* Download, class UCachedWebData_X* Data);
	class UWebImageDownload_X* StartSync(const class FString& URL);
	void HandleUncachedImageDownload(class UTAsyncResult__Texture2DDynamic* Task, class UTexture2DDynamic* Texture);
	class UTAsyncResult__Texture2DDynamic* SyncUncachedImage(const class FString& URL, bool bSRGB);
	void ReleaseImage(const class FString& URL);
	class UWebImageDownload_X* GetDownload(const class FString& URL);
	class UTAsyncResult__Texture2DDynamic* SyncImageSRGB(const class FString& URL);
	class UTAsyncResult__Texture2DDynamic* SyncImage(const class FString& URL);
	void eventConstruct();
	void ImageSyncCallback(class UTexture2DDynamic* Texture);
};

// Class ProjectX.__WebImageCache_X__StartSync_0x1
// 0x0008 (0x0060 - 0x0068)
class U__WebImageCache_X__StartSync_0x1 : public UObject
{
public:
	class UWebImageDownload_X*                         Download;                                      // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__WebImageCache_X__StartSync_0x1"))
	void __WebImageCache_X__StartSync_0x1(class UCachedWebData_X* Data);
};

// Class ProjectX.__WebImageCache_X__SyncUncachedImage_0x1
// 0x0008 (0x0060 - 0x0068)
class U__WebImageCache_X__SyncUncachedImage_0x1 : public UObject
{
public:
	class UTAsyncResult__Texture2DDynamic*             Task;                                          // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__WebImageCache_X__SyncUncachedImage_0x1"))
	void __WebImageCache_X__SyncUncachedImage_0x1(const struct FOnlineImageDownload& ImageInfo);
};

// Class ProjectX._ReservationTypes_X
// 0x0000 (0x0060 - 0x0060)
class U_ReservationTypes_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX._ReservationTypes_X"))
};

// Class ProjectX.ActionQueue_X
// 0x0060 (0x0070 - 0x00D0)
class UActionQueue_X : public UComponent
{
public:
	float                                              ActionsPerSecond;                              // 0x0070 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class TArray<struct FScriptDelegate>               Queue;                                         // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            QueueIndex;                                    // 0x0088 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData01[0x4];                            // 0x008C (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __ActionDelegate__Delegate;                    // 0x0090 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __QueueEmptied__Delegate;                      // 0x00B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ActionQueue_X"))
	void Tick();
	void Add(const struct FScriptDelegate& Callback);
	void QueueEmptied();
	void ActionDelegate();
};

// Class ProjectX.ActivateAnimSeriesComponent_X
// 0x000C (0x00A4 - 0x00B0)
class UActivateAnimSeriesComponent_X : public UActorComponent_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	class FName                                        AnimNodeName;                                  // 0x00A8 (0x0008) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ActivateAnimSeriesComponent_X"))
	void SetAnimSeriesActiveInComponent(class USkeletalMeshComponent* SKC, bool bActive);
	void SetAnimSeriesActive(bool bActive);
	void eventDetached();
	void eventAttached();
};

// Class ProjectX.AddReservationMessagePrivate_X
// 0x008C (0x00CC - 0x0158)
class UAddReservationMessagePrivate_X : public UAddReservationMessage_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00CC (0x0004) MISSED OFFSET
	struct FCustomMatchSettings                        Settings;                                      // 0x00D0 (0x0088) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AddReservationMessagePrivate_X"))
	class FString GetDebugString();
	class UAddReservationMessagePrivate_X* SetSettings(struct FCustomMatchSettings& outInSettings);
};

// Class ProjectX.AddReservationMessagePublic_X
// 0x0034 (0x00CC - 0x0100)
class UAddReservationMessagePublic_X : public UAddReservationMessage_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00CC (0x0004) MISSED OFFSET
	struct FJoinMatchSettings                          Settings;                                      // 0x00D0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FOnlinePlayerMapPrefs>         MapPrefs;                                      // 0x00F0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AddReservationMessagePublic_X"))
	class UAddReservationMessage_X* AddPlayers();
	void SetPlayerPref(class UGameSettingPlaylist_X* Playlist, class UOnlinePlayer_X* OnlinePlayer);
	void GetPlayerMapPrefs(const struct FUniqueNetId& PlayerID, class TArray<class FName>& outLikes, class TArray<class FName>& outDislikes);
	class UAddReservationMessage_X* AddPlayer(const struct FUniqueNetId& PlayerID, const class FString& PlayerName, bool bRemotePlayer);
	class FString GetDebugString();
	class FString GetPlayerDebugString(const struct FReservationPlayerData& Player);
	class UAddReservationMessagePublic_X* SetSettings(struct FJoinMatchSettings& outInSettings);
};

// Class ProjectX.URLValidator_X
// 0x0000 (0x0060 - 0x0060)
class UURLValidator_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.URLValidator_X"))
	static bool AreCharsUrlSafe(const class FString& Str);
	static bool IsQueryValid(const class FString& Query);
	static bool IsCharUrlSafe(const class FString& Char);
	static bool IsPathValid(const class FString& Path);
	static bool IsAlpha(const class FString& Char);
	static bool IsHexChar(const class FString& Char);
	static bool IsHostnameValid(const class FString& Host);
	static bool IsHostnameAndPortValid(const class FString& HostnameAndPort);
	static bool AreAllHex(const class FString& Str);
	static bool IsIPv6GroupValid(const class FString& GroupStr);
	static bool AreAllIPv6GroupsValid(const class TArray<class FString>& GroupsArray);
	static bool IsIPv6AddressValid(const class FString& Host);
	static bool IsIPv6AndPortValid(const class FString& HostAndPort);
	static bool IsDigit(const class FString& Char);
	static bool AreAllDigits(const class FString& Str);
	static bool IsPortValid(const class FString& PortStr);
	static bool IsIPv4OctetValid(const class FString& OctetStr);
	static bool IsIPv4AddressValid(const class FString& Host);
	static bool IsCanonicalNumber(const class FString& Digits);
	static bool IsCanonicalIPv4AndPortValid(const class FString& HostAndPort);
	static bool IsIPv4AndPortValid(const class FString& HostAndPort);
	static bool HostLooksLikeIPv4(const class FString& HostAndPort);
	static bool IsSchemeValid(const class FString& Scheme);
	static bool IsURLValid(const class FString& URL);
};

// Class ProjectX.AgeGateRequiredResponse
// 0x0004 (0x0060 - 0x0064)
class UAgeGateRequiredResponse : public UObject
{
public:
	uint32_t                                           ageGateRequired : 1;                           // 0x0060 (0x0004) [0x0000000000000000] [0x00000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AgeGateRequiredResponse"))
};

// Class ProjectX.AppConfig_X
// 0x0004 (0x0078 - 0x007C)
class UAppConfig_X : public UOnlineConfig_X
{
public:
	uint32_t                                           bSpinSleep : 1;                                // 0x0078 (0x0004) [0x0000000000004001] [0x00000001] (CPF_Edit | CPF_Config)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AppConfig_X"))
	void Undo();
	void Apply();
};

// Class ProjectX.AprilConfig_X
// 0x0030 (0x0078 - 0x00A8)
class UAprilConfig_X : public UOnlineConfig_X
{
public:
	uint64_t                                           StartTime;                                     // 0x0078 (0x0008) [0x0000000000000001] (CPF_Edit)    
	uint64_t                                           EndTime;                                       // 0x0080 (0x0008) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bChangeRankedIcons : 1;                        // 0x0088 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bChangePlaylists : 1;                          // 0x0088 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bChangeCrowd : 1;                              // 0x0088 (0x0004) [0x0001000000000001] [0x00000004] (CPF_Edit)
	uint8_t                                          UnknownData00[0x4];                            // 0x008C (0x0004) MISSED OFFSET
	class TArray<struct FQuickChatOverridePair>        QuickChatDisplayOverrides;                     // 0x0090 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	float                                              HatScale;                                      // 0x00A0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              AntennaScale;                                  // 0x00A4 (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AprilConfig_X"))
	bool IsActive();
};

// Class ProjectX.SeqEvent_Spawned_X
// 0x000C (0x017C - 0x0188)
class USeqEvent_Spawned_X : public USequenceEvent
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x017C (0x0004) MISSED OFFSET
	class AActor*                                      Spawned;                                       // 0x0180 (0x0008) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SeqEvent_Spawned_X"))
	static void TriggerFor(class AActor* A);
};

// Class ProjectX.VanityConfig_X
// 0x0008 (0x0078 - 0x0080)
class UVanityConfig_X : public UOnlineConfig_X
{
public:
	float                                              AvatarRequestDelaySeconds;                     // 0x0078 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            AvatarRequestMaxBatchSize;                     // 0x007C (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.VanityConfig_X"))
};

// Class ProjectX.BanMessage_X
// 0x00B0 (0x0060 - 0x0110)
class UBanMessage_X : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	EBanType                                           BanType;                                       // 0x00A8 (0x0001) [0x0000000040000000] (CPF_DataBinding)
	ESeverityType                                      SeverityType;                                  // 0x00A9 (0x0001) [0x0000000040000000] (CPF_DataBinding)
	uint8_t                                          UnknownData00[0x6];                            // 0x00AA (0x0006) MISSED OFFSET
	class FString                                      Title;                                         // 0x00B0 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      Body;                                          // 0x00C0 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	int32_t                                            BannedMinutes;                                 // 0x00D0 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	uint32_t                                           bContributedToBan : 1;                         // 0x00D4 (0x0004) [0x0000000040000000] [0x00000001] (CPF_DataBinding)
	class TArray<class FString>                        Citations;                                     // 0x00D8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	float                                              BannedUntilTime;                               // 0x00E8 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	uint8_t                                          UnknownData01[0x4];                            // 0x00EC (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventBanEnded__Delegate;                     // 0x00F0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BanMessage_X"))
	void __BanMessage_X__Init_0x1();
	bool IsPermanentlyBanned();
	bool IsBanned();
	int32_t GetMinutesRemaining();
	float GetSecondsRemaining();
	void Init();
	void EventBanEnded(class UBanMessage_X* BanMessage);
};

// Class ProjectX.BlockStatusMetrics_X
// 0x0000 (0x0080 - 0x0080)
class UBlockStatusMetrics_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BlockStatusMetrics_X"))
	void BlockListDownloadTimeout(bool bValidStatus);
};

// Class ProjectX.BlockStatusReporterConfig_X
// 0x0008 (0x0078 - 0x0080)
class UBlockStatusReporterConfig_X : public UOnlineConfig_X
{
public:
	float                                              DownloadTimeoutSeconds;                        // 0x0078 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bSubmitBugReportOnTimeout : 1;                 // 0x007C (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BlockStatusReporterConfig_X"))
};

// Class ProjectX.BlogConfig_X
// 0x0028 (0x0078 - 0x00A0)
class UBlogConfig_X : public UOnlineConfig_X
{
public:
	class TArray<class UBlogTile_X*>                   Entries;                                       // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MotD;                                          // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	float                                              RetryTime;                                     // 0x0098 (0x0004) [0x0000000000000000]               
	float                                              RequestDelay;                                  // 0x009C (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BlogConfig_X"))
	int32_t __BlogConfig_X__Apply_0x2(class UBlogTile_X* L, class UBlogTile_X* R);
	void __BlogConfig_X__Apply_0x1(class UBlogTile_X* X);
	void Apply();
};

// Class ProjectX.BlogTile_X
// 0x0118 (0x0060 - 0x0178)
class UBlogTile_X : public UObject
{
public:
	class FString                                      Title;                                         // 0x0060 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      DescriptionHeader;                             // 0x0070 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      Description;                                   // 0x0080 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      SubDescriptionHeader;                          // 0x0090 (0x0010) [0x0001000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      WebURL;                                        // 0x00A0 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      CarName;                                       // 0x00B0 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      ImageURL;                                      // 0x00C0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            ImageWidth;                                    // 0x00D0 (0x0004) [0x0001000000000000]               
	int32_t                                            ImageHeight;                                   // 0x00D4 (0x0004) [0x0001000000000000]               
	class FString                                      ThumbnailURL;                                  // 0x00D8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	int32_t                                            ThumbnailWidth;                                // 0x00E8 (0x0004) [0x0001000000000000]               
	int32_t                                            ThumbnailHeight;                               // 0x00EC (0x0004) [0x0001000000000000]               
	class FString                                      StartTime;                                     // 0x00F0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint64_t                                           StartTimeEpoch;                                // 0x0100 (0x0008) [0x0000000000000000]               
	class FString                                      EndTime;                                       // 0x0108 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint64_t                                           EndTimeEpoch;                                  // 0x0118 (0x0008) [0x0000000000000000]               
	ELinkType                                          LinkType;                                      // 0x0120 (0x0001) [0x0000000040000000] (CPF_DataBinding)
	uint8_t                                          UnknownData00[0x3];                            // 0x0121 (0x0003) MISSED OFFSET
	int32_t                                            ShopID;                                        // 0x0124 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            ShopItemID;                                    // 0x0128 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            ProductID;                                     // 0x012C (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            CategoryID;                                    // 0x0130 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            PlaylistId;                                    // 0x0134 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	class FString                                      InfoURL;                                       // 0x0138 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      InfoButtonText;                                // 0x0148 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      TrackingId;                                    // 0x0158 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	class FString                                      EventFolderID;                                 // 0x0168 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BlogTile_X"))
	class FString GetTileID();
};

// Class ProjectX.BreadcrumbConfig_X
// 0x0004 (0x0078 - 0x007C)
class UBreadcrumbConfig_X : public UOnlineConfig_X
{
public:
	int32_t                                            PollCrumbsIntervalSeconds;                     // 0x0078 (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BreadcrumbConfig_X"))
};

// Class ProjectX.BugMetrics_X
// 0x0010 (0x0080 - 0x0090)
class UBugMetrics_X : public UMetricsGroup_X
{
public:
	class TArray<class FName>                          ReportedIDs;                                   // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.BugMetrics_X"))
	void Report(const class FName& Id, const class FString& Details, const class FString& Trace);
	void BugReport(const class FName& Id, const class FString& optionalDetails);
	static void StaticReport(const class FName& Id, const class FString& optionalDetails);
};

// Class ProjectX.CacheTimer_X
// 0x0030 (0x0070 - 0x00A0)
class UCacheTimer_X : public UComponent
{
public:
	float                                              CacheTimeoutSeconds;                           // 0x0070 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              CacheExpireTime;                               // 0x0074 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bEnabled : 1;                                  // 0x0078 (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x007C (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventExpired__Delegate;                      // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CacheTimer_X"))
	float GetRandomCacheTimeoutTime();
	void OnExpired();
	void OnDisabled();
	void OnEnabled();
	void SetEnabled(bool bEnableExpiration);
	void Reset(float optionalTimeoutTime);
	bool IsExpired();
	void EventExpired(class UCacheTimer_X* Timer);
};

// Class ProjectX.CameraStateBlender_X
// 0x00A8 (0x0070 - 0x0118)
class UCameraStateBlender_X : public UComponent
{
public:
	struct FCameraTransition                           Transition;                                    // 0x0070 (0x0050) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	struct FCameraOrientation                          TransitionDelta;                               // 0x00C0 (0x002C) [0x0000000000002000] (CPF_Transient)
	uint8_t                                          UnknownData00[0x4];                            // 0x00EC (0x0004) MISSED OFFSET
	class UCameraState_X*                              CameraState;                                   // 0x00F0 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventBlenderStateChanged__Delegate;          // 0x00F8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CameraStateBlender_X"))
	bool BlendOutDelta(const struct FCameraOrientation& delta, const struct FViewTargetTransitionParams& BlendParams);
	bool IsTransitioning();
	void BlendCameraState(float DeltaTime, struct FCameraOrientation& outOutPOV);
	void PostProcessPOV(float DeltaTime, struct FCameraOrientation& outOutPOV);
	void UpdatePOV(float DeltaTime, struct FCameraOrientation& outOutPOV);
	void Tick(float DeltaTime);
	void ClearTransitionDelta();
	void ClearTransition();
	bool TransitionToState(class UCameraState_X* NewState);
	void Snap();
	void EventBlenderStateChanged(class UCameraStateBlender_X* CameraBender);
};

// Class ProjectX.CameraState_X
// 0x0028 (0x0064 - 0x008C)
class UCameraState_X : public UStateObject_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	struct FViewTargetTransitionParams                 DefaultBlendParams;                            // 0x0068 (0x0010) [0x0000000000000001] (CPF_Edit)    
	class AWorldInfo*                                  WorldInfo;                                     // 0x0078 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class ACamera_X*                                   Camera;                                        // 0x0080 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bCanSwivel : 1;                                // 0x0088 (0x0004) [0x0000000000000002] [0x00000001] (CPF_Const)
	uint32_t                                           bCanFreeLook : 1;                              // 0x0088 (0x0004) [0x0001000000000002] [0x00000002] (CPF_Const)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CameraState_X"))
	void OnSnap();
	void ModifyPostProcessSettings(struct FPostProcessSettings& outPP);
	void ProcessViewRotation(float DeltaTime, struct FRotator& outOutViewRotation, struct FRotator& outOutDeltaRot);
	void UpdatePOV(float DeltaTime, struct FCameraOrientation& outOutPOV);
	void Tick(float DeltaTime);
	void EndCameraState();
	void BeginCameraState(class UCameraState_X* optionalPreviousState);
	struct FViewTargetTransitionParams GetEndBlendParams(class UCameraState_X* NewState);
	struct FViewTargetTransitionParams GetStartBlendParams(class UCameraState_X* PreviousState);
	bool ShouldKeepExecuting();
	bool ShouldExecute();
	void ShutDown();
	void Init(class ACamera_X* InCamera);
};

// Class ProjectX.CameraUtils_X
// 0x0000 (0x0060 - 0x0060)
class UCameraUtils_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CameraUtils_X"))
	static void UpdateAspectRatioFOV(float AspectRatio, struct FCameraOrientation& outOutPOV);
	static void BlendPOVs(const struct FCameraOrientation& FromPOV, const struct FCameraOrientation& ToPOV, float Percent, struct FCameraOrientation& outOutPOV);
	static float GetBlendPercent(const struct FViewTargetTransitionParams& BlendParams, float Time);
	static bool IsPointInView(const struct FVector& Point, const struct FVector& ViewStart, const struct FRotator& ViewRotation, float FOV);
	static float GetFrustumDistanceFromWidth(float FOV, float Width, float AspectRatio);
	static float GetFrustumDistanceFromHeight(float FOV, float Height);
	static void GetFrustumSize(float Dist, float FOV, float AspectRatio, float& outOutWidth, float& outOutHeight);
	static void CalculateDistanceRotation(const struct FVector& Focus, const struct FVector& Origin, float& outOutDistance, struct FRotator& outOutRotation);
};

// Class ProjectX.CameraModifier_CameraShake_X
// 0x0004 (0x009C - 0x00A0)
class UCameraModifier_CameraShake_X : public UCameraModifier_CameraShake
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x009C (0x0004) MISSED OFFSET

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CameraModifier_CameraShake_X"))
	void ModifyCameraShakeScale(class UCameraShake* Shake, float NewScale);
	void RemoveCameraShake(class UCameraShake* Shake);
};

// Class ProjectX.CameraState_CamActor_X
// 0x0180 (0x008C - 0x020C)
class UCameraState_CamActor_X : public UCameraState_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x008C (0x0004) MISSED OFFSET
	uint32_t                                           bUseOverridePostProcess : 1;                   // 0x0090 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint8_t                                          UnknownData01[0x4];                            // 0x0094 (0x0004) MISSED OFFSET
	class ACameraActor*                                CamActor;                                      // 0x0098 (0x0008) [0x0000000000002000] (CPF_Transient)
	struct FPostProcessSettings                        PrevPost;                                      // 0x00A0 (0x0168) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	float                                              PrevPostAlpha;                                 // 0x0208 (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CameraState_CamActor_X"))
	void UpdatePOV(float DeltaTime, struct FCameraOrientation& outOutPOV);
	void EndCameraState();
	void BeginCameraState(class UCameraState_X* optionalPreviousState);
	struct FViewTargetTransitionParams GetBlendParams(class UCameraState_X* PrevState);
	bool ShouldExecute();
};

// Class ProjectX.CameraState_CamActorCinematic_X
// 0x0004 (0x020C - 0x0210)
class UCameraState_CamActorCinematic_X : public UCameraState_CamActor_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x020C (0x0004) MISSED OFFSET

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CameraState_CamActorCinematic_X"))
	void UpdatePOV(float DeltaTime, struct FCameraOrientation& outOutPOV);
	void EndCameraState();
};

// Class ProjectX.CancelJoinMessage_X
// 0x0000 (0x0060 - 0x0060)
class UCancelJoinMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CancelJoinMessage_X"))
};

// Class ProjectX.CDN_X
// 0x0020 (0x0060 - 0x0080)
class UCDN_X : public UObject
{
public:
	class FString                                      URL;                                           // 0x0060 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      BlogURL;                                       // 0x0070 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CDN_X"))
};

// Class ProjectX.HUD_X
// 0x0018 (0x0308 - 0x0320)
class AHUD_X : public AHUD
{
public:
	class UObject*                                     ShowDebugObject;                               // 0x0308 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UDebugDrawer_X*                              DebugDrawer;                                   // 0x0310 (0x0008) [0x0000000000002000] (CPF_Transient)
	class UTexture*                                    DebugTexture;                                  // 0x0318 (0x0008) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.HUD_X"))
	void SetShowDebugObject(class UObject* inObj);
	void ShowDebugInfo(float& outOut_YL, float& outOut_YPos);
	void ShowDebug(const class FName& optionalDebugType);
	void DebugCategory(const class FName& DebugType);
	void DebugCategorySwitch(bool bForward);
	void DrawPauseScreen();
	bool ShouldShowConsoleMessage(const struct FConsoleMessage& InConsoleMessage);
	void DrawDebugTexture();
	void DrawHUD();
};

// Class ProjectX.CheckReservation_X
// 0x00F8 (0x0060 - 0x0158)
class UCheckReservation_X : public UObject
{
public:
	float                                              StartDelay;                                    // 0x0060 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              Rate;                                          // 0x0064 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              LastMatchmakingHeartbeatTime;                  // 0x0068 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x006C (0x0004) MISSED OFFSET
	class UAsyncTask*                                  CheckReservationTask;                          // 0x0070 (0x0008) [0x0000000000002000] (CPF_Transient)
	struct FScriptDelegate                             FoundReservationCallback;                      // 0x0078 (0x0020) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FServerReservationData                      FoundReservation;                              // 0x0098 (0x0070) [0x0000000000400000] (CPF_NeedCtorLink)
	class UPsyNetConfig_X*                             Config;                                        // 0x0108 (0x0008) [0x0000800000000000]               
	class UReservationBeacon_X*                        ReservationBeacon;                             // 0x0110 (0x0008) [0x0000800004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	struct FScriptDelegate                             __OnStartSearch__Delegate;                     // 0x0118 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnFoundReservation__Delegate;                // 0x0138 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CheckReservation_X"))
	void HandleClientReservationMessage(class UIReservationConnection_X* Connection, class UClientReservationMessage_X* Message);
	void SendRequest();
	void HandlePreLoadMap(const class FString& instance);
	void Cancel();
	bool IsSearching();
	void StartSearch(const struct FScriptDelegate& Callback);
	class UCheckReservation_X* NotifyOnStartSearch(const struct FScriptDelegate& Callback);
	void OnFoundReservation(const struct FServerReservationData& Reservation);
	void OnStartSearch(class UAsyncTask* Task);
};

// Class ProjectX.RPC_ReservationHeartbeat_X
// 0x0000 (0x0100 - 0x0100)
class URPC_ReservationHeartbeat_X : public URPC_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_ReservationHeartbeat_X"))
};

// Class ProjectX.MatchmakingMetrics_X
// 0x0020 (0x0080 - 0x00A0)
class UMatchmakingMetrics_X : public UMetricsGroup_X
{
public:
	float                                              StartTime;                                     // 0x0080 (0x0004) [0x0000000000000000]               
	struct FGuid                                       MMGuid;                                        // 0x0084 (0x0010) [0x0000000000000000]               
	uint32_t                                           bIsCrossplayDisabled : 1;                      // 0x0094 (0x0004) [0x0000000000000000] [0x00000001] 
	float                                              PartyLeaderMMR;                                // 0x0098 (0x0004) [0x0000000000000000]               
	int32_t                                            PartyLeaderTier;                               // 0x009C (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MatchmakingMetrics_X"))
	void SendReservationRetrySuccess();
	void RankedReconnect(const class FString& ServerName, const struct FGuid& optionalMatchMakingGuid);
	void FoundServer(const class FString& ServerName, int32_t Playlist, const class FString& ReservationID, bool bFromNotification, float ElapsedTime, const struct FGuid& MatchMakingGuid, bool bDisableCrossPlay, float MMR, int32_t Tier, const class FString& RegionID, const class FString& ServerId);
	void RecordFoundServer(bool bFromNotification, const struct FGuid& optionalMatchMakingGuid, bool optionalBDisableCrossPlay, float optionalMMR, int32_t optionalTier, struct FServerReservationData& outReservation);
	void Cancel(float ElapsedTime, const struct FGuid& MatchMakingGuid);
	void RecordCancel(const struct FGuid& optionalMatchMakingGuid);
	void ErrorID(int32_t Error, const struct FGuid& MatchMakingGuid);
	void ErrorUnknown(const class FString& Message, const struct FGuid& MatchMakingGuid);
	void RecordError(const class FString& Error, const struct FGuid& optionalMatchMakingGuid);
	void Start(const class TArray<class URegionPing_X*>& Regions, const class TArray<int32_t>& Playlists, bool bDisableCrossPlay, bool bUseRecommendedRegions, const struct FGuid& MatchMakingGuid, float LeaderMMR, int32_t LeaderTier);
};

// Class ProjectX.ClanforgeReservation_X
// 0x0068 (0x0060 - 0x00C8)
class UClanforgeReservation_X : public UObject
{
public:
	class FString                                      ReserveURLs[3];                                // 0x0060 (0x0030) [0x0001004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	EReserveState                                      ReserveState;                                  // 0x0090 (0x0001) [0x0001000000002000] (CPF_Transient)
	uint8_t                                          UnknownData00[0x7];                            // 0x0091 (0x0007) MISSED OFFSET
	class TArray<float>                                RetryDelays;                                   // 0x0098 (0x0010) [0x0001000000400001] (CPF_Edit | CPF_NeedCtorLink)
	int32_t                                            SendFailures;                                  // 0x00A8 (0x0004) [0x0001000000002000] (CPF_Transient)
	uint8_t                                          UnknownData01[0x4];                            // 0x00AC (0x0004) MISSED OFFSET
	class TArray<class UWebRequest_X*>                 QueuedRequests;                                // 0x00B0 (0x0010) [0x0001000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class UWebRequest_X*                               PendingRequest;                                // 0x00C0 (0x0008) [0x0001000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClanforgeReservation_X"))
	void HandleRetry();
	void Retry();
	void HandleSendComplete(class UWebRequest_X* Request);
	void ProcessNextRequest();
	void Send(const class FString& URL);
	void SetReserveState(EReserveState NewState);
	void HandleActivate(class UOnlineGameDedicatedServer_X* Server);
	void HandleInactive(class UOnlineGameDedicatedServer_X* Server);
	void Init(class UOnlineGameDedicatedServer_X* Server, const class FString& ReserveURL, const class FString& UnreserveURL);
};

// Class ProjectX.ClientNetMetrics_X
// 0x0055 (0x0060 - 0x00B5)
class UClientNetMetrics_X : public UObject
{
public:
	float                                              RecordPeriod;                                  // 0x0060 (0x0004) [0x0000000000000000]               
	float                                              LastRecordTime;                                // 0x0064 (0x0004) [0x0000000000000000]               
	struct FNetPacketStats                             OldStats;                                      // 0x0068 (0x001C) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	class TArray<float>                                GamePings;                                     // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UGameServerPinger_X*                         Pinger;                                        // 0x0098 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class TArray<float>                                PsyPings;                                      // 0x00A0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            PsyPacketsLost;                                // 0x00B0 (0x0004) [0x0000000000000000]               
	EConnectionType_X                                  ConnectionType;                                // 0x00B4 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClientNetMetrics_X"))
	void __ClientNetMetrics_X__StartRecording_0x2(class UGameServerPinger_X* instance);
	void __ClientNetMetrics_X__StartRecording_0x1(class UGameServerPinger_X* instance, float DelaySeconds);
	struct FPingStats CalcPingStats(class TArray<float>& outPings);
	void Record();
	void RecordTimer();
	void StopRecording();
	void StartRecording();
	void eventConstruct();
};

// Class ProjectX.GameServerPinger_X
// 0x0058 (0x0070 - 0x00C8)
class UGameServerPinger_X : public UComponent
{
public:
	class UBeaconConfig_X*                             Config;                                        // 0x0070 (0x0008) [0x0000800000000000]               
	class FName                                        Address;                                       // 0x0078 (0x0008) [0x0000000000000000]               
	class UUdpPingBeaconClient_X*                      PingBeacon;                                    // 0x0080 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	struct FScriptDelegate                             __EventPong__Delegate;                         // 0x0088 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventLost__Delegate;                         // 0x00A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GameServerPinger_X"))
	void HandleLost(class UUdpPingBeaconClient_X* instance, const class FName& __);
	void HandlePong(class UUdpPingBeaconClient_X* instance, const class FName& __, float DeltaSeconds);
	void SendPing();
	void StopPinging();
	void StartPinging();
	void SetAddress(const class FString& InAddress);
	void EventLost(class UGameServerPinger_X* Pinger);
	void EventPong(class UGameServerPinger_X* Pinger, float DeltaSeconds);
};

// Class ProjectX.InitialServerToClientMessage_X
// 0x0000 (0x0060 - 0x0060)
class UInitialServerToClientMessage_X : public UInterface
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.InitialServerToClientMessage_X"))
	class FString GetDSRToken();
	class FString GetReservationID();
};

// Class ProjectX.ClubErrors_X
// 0x00B0 (0x0080 - 0x0130)
class UClubErrors_X : public UErrorList
{
public:
	class UErrorType*                                  ClubNotFound;                                  // 0x0080 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PlayerAlreadyInClub;                           // 0x0088 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PlayerInSameClub;                              // 0x0090 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  PlayerInDifferentClub;                         // 0x0098 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  NotClubOwner;                                  // 0x00A0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubNameChangeNotAllowed;                      // 0x00A8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubFull;                                      // 0x00B0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubMemberNotFound;                            // 0x00B8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubInviteNotFound;                            // 0x00C0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubInvalidParameters;                         // 0x00C8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubNameInvalid;                               // 0x00D0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubTagInvalid;                                // 0x00D8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubTagPlusNameInvalid;                        // 0x00E0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubMotdInvalid;                               // 0x00E8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubInvalidTitle;                              // 0x00F0 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubNameTaken;                                 // 0x00F8 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubOwnerCannotLeaveUnlessEmpty;               // 0x0100 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  CrossPlatformClubsDisabled;                    // 0x0108 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubInviteCrossPlatformClubsDisabled;          // 0x0110 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubBanned;                                    // 0x0118 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  ClubInsufficientRole;                          // 0x0120 (0x0008) [0x0000000000000002] (CPF_Const)   
	class UErrorType*                                  AlreadyClubOwner;                              // 0x0128 (0x0008) [0x0000000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClubErrors_X"))
};

// Class ProjectX.ClubMetrics_X
// 0x0000 (0x0080 - 0x0080)
class UClubMetrics_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClubMetrics_X"))
	void ClubIntroShown(uint64_t FirstClubID, uint64_t SecondClubID, const class FString& MatchGUID, uint64_t optionalTimeStamp);
	class FString GetRoleString(EClubRole ClubRole);
	void ChangePlayerRole(uint64_t ClubID, const struct FUniqueNetId& MemberPlayerID, const class FString& OriginalRole, const class FString& NewRole, uint64_t optionalTimeStamp);
	void HandleRoleChanged(uint64_t ClubID, const struct FUniqueNetId& MemberPlayerID, EClubRole OriginalRole, EClubRole NewRole);
	void SendClubInvite(uint64_t ClubID, const struct FUniqueNetId& ReceiverPlayerID, uint64_t optionalTimeStamp);
	void RejectClubInvite(uint64_t ClubID, const struct FUniqueNetId& SenderPlayerID, uint64_t optionalTimeStamp);
	void AcceptClubInvite(uint64_t ClubID, const struct FUniqueNetId& SenderPlayerID, uint64_t optionalTimeStamp);
	void HandleClubInviteEvent(uint64_t ClubID, const struct FUniqueNetId& PlayerID, EClubInviteEventType InviteEventType);
	void LeaveClub(uint64_t ClubID, uint64_t optionalTimeStamp);
	void KickPlayer(uint64_t ClubID, const struct FUniqueNetId& KickedPlayerID, uint64_t optionalTimeStamp);
};

// Class ProjectX.ClubServerResult_X
// 0x0048 (0x0060 - 0x00A8)
class UClubServerResult_X : public UObject
{
public:
	class FString                                      Host;                                          // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            Port;                                          // 0x0070 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class FString                                      ServerName;                                    // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      CustomServerName;                              // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      CustomServerPassword;                          // 0x0098 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ClubServerResult_X"))
	class FString GetAddress();
};

// Class ProjectX.ServerToServerMessage_X
// 0x0010 (0x0060 - 0x0070)
class UServerToServerMessage_X : public UObject
{
public:
	class FString                                      ServerId;                                      // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ServerToServerMessage_X"))
};

// Class ProjectX.ConnectionInfoMessage_X
// 0x0030 (0x0070 - 0x00A0)
class UConnectionInfoMessage_X : public UServerToServerMessage_X
{
public:
	struct FServerConnectionInfo                       ConnectionInfo;                                // 0x0070 (0x0030) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ConnectionInfoMessage_X"))
	static bool IsConnectionInfoValid(struct FServerConnectionInfo& outServerInfo);
};

// Class ProjectX.DDoSService_X
// 0x0070 (0x0060 - 0x00D0)
class UDDoSService_X : public UObject
{
public:
	uint32_t                                           bDDoSPreventionTriggered : 1;                  // 0x0060 (0x0004) [0x0001004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	uint64_t                                           DDoSServiceMessageSentTimestamp;               // 0x0068 (0x0008) [0x0001008000000000] (CPF_ProtectedWrite)
	int32_t                                            DDoSServiceMessageRetryTime;                   // 0x0070 (0x0004) [0x0001000000000002] (CPF_Const)   
	uint8_t                                          UnknownData01[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	class FString                                      DDoSServiceURL;                                // 0x0078 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      DDoSServiceName;                               // 0x0088 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	int32_t                                            DDoSServiceVersion;                            // 0x0098 (0x0004) [0x0001000000000000]               
	uint8_t                                          UnknownData02[0x4];                            // 0x009C (0x0004) MISSED OFFSET
	class TArray<class FString>                        CachedClientIPs;                               // 0x00A0 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FName                                        DDoSEndProtectionInFlight_Name;                // 0x00B0 (0x0008) [0x0001000000000002] (CPF_Const)   
	class FName                                        DDoSStartProtectionInFlight_Name;              // 0x00B8 (0x0008) [0x0001000000000002] (CPF_Const)   
	class FName                                        DDoSProtectionEnabled_Name;                    // 0x00C0 (0x0008) [0x0001000000000002] (CPF_Const)   
	class FName                                        DDoSProtectionDisabled_Name;                   // 0x00C8 (0x0008) [0x0001000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DDoSService_X"))
	void __DDoSService_X__EndDDoSService_0x1(class UWebRequest_X* Request);
	void __DDoSService_X__StartDDoSService_0x1(class UWebRequest_X* Request);
	bool IsPayloadValid(const struct FDDoSServicePayloadStruct& Payload);
	class FString GetDDoSServiceURL(const class FString& ServicePort);
	class UWebRequest_X* CreateDDoSServiceWebRequest(const class FString& ServicePort, const class FString& GamePort, const class TArray<class FString>& ClientIPs, const class FString& DedicatedServerInstanceId, bool bEnabled, bool optionalBSendPlayerIps);
	bool StartDDoSService(const class FString& ServicePort, const class FString& GamePort, const class TArray<class FString>& ClientIPs, const class FString& DedicatedServerInstanceId);
	bool EndDDoSService(const class FString& ServicePort, const class FString& GamePort, const class FString& DedicatedServerInstanceId, bool optionalBSendPlayerIps);
	bool DDoSPreventionSystemEnabled();
	void HandleDDoSServiceEndComplete(bool Success);
	void HandleDDoSServiceStartComplete(bool Success);
	void SendDDoSServiceEnd(const class FString& ServicePort, const class FString& GamePort, const class FString& DedicatedServerInstanceId);
	void SendDDosServiceEndInternal(const class FString& ServicePort, const class FString& GamePort, const class FString& DedicatedServerInstanceId, const class FName& NextState);
	void SendDDoSServiceStartInternal(const class FString& ServicePort, const class FString& GamePort, const class TArray<class FString>& ClientIPs, const class FString& DedicatedServerInstanceId, const class FName& NextState);
	void SendDDoSServiceStart(const class FString& ServicePort, const class FString& GamePort, const class TArray<class FString>& ClientIPs, const class FString& DedicatedServerInstanceId);
	void ResetDDoSServiceCacheState();
	void Init();
};

// Class ProjectX.DebugDrawer_X
// 0x0040 (0x00C8 - 0x0108)
class UDebugDrawer_X : public UDebugDrawer
{
public:
	float                                              TextScale;                                     // 0x00C8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x00CC (0x0004) MISSED OFFSET
	class UCanvas*                                     Canvas;                                        // 0x00D0 (0x0008) [0x0000000000002000] (CPF_Transient)
	class TArray<class FName>                          DebugCategories;                               // 0x00D8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<class FName>                          PossibleDebugCategories;                       // 0x00E8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	float                                              CharWidth;                                     // 0x00F8 (0x0004) [0x0000000000002000] (CPF_Transient)
	float                                              LastWidestElement;                             // 0x00FC (0x0004) [0x0000000000002000] (CPF_Transient)
	uint32_t                                           bHideDebug : 1;                                // 0x0100 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	float                                              OffsetX;                                       // 0x0104 (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DebugDrawer_X"))
	void DrawHeader();
	void DrawSpacer(float optionalHeight);
	void DrawBackground(float Width, float Height);
	void FinishDrawDebug();
	void StartDrawDebug(class UCanvas* C);
	void PrintText(const class FString& Text, const struct FColor& optionalInColor);
	void PrintProperty(const class FString& PropertyName, const class FString& Value);
	void PrintSeperater();
	void UpdateCanvasIndentation();
	void EndSection();
	void StartSection();
	void SetPos(float X, float Y);
	bool ShouldDisplayDebug(const class FName& Category);
};

// Class ProjectX.DecodeObject_X
// 0x0010 (0x0060 - 0x0070)
class UDecodeObject_X : public UObject
{
public:
	int32_t                                            Checksum;                                      // 0x0060 (0x0004) [0x0000008000000000] (CPF_ProtectedWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class UError*                                      Error;                                         // 0x0068 (0x0008) [0x0000008000000000] (CPF_ProtectedWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DecodeObject_X"))
	void Decode(class UObject* OutObj);
};

// Class ProjectX.DecodeObjectJson_X
// 0x0018 (0x0070 - 0x0088)
class UDecodeObjectJson_X : public UDecodeObject_X
{
public:
	class UJSONSerializer_X*                           JsonSerializer;                                // 0x0070 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class FString                                      Stream;                                        // 0x0078 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DecodeObjectJson_X"))
	void Decode(class UObject* OutObj);
	class UDecodeObjectJson_X* SetStream(class FString& outInStream);
};

// Class ProjectX.DecodeObjectTypes_X
// 0x0000 (0x0060 - 0x0060)
class UDecodeObjectTypes_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DecodeObjectTypes_X"))
};

// Class ProjectX.DecodeObjectUObject_X
// 0x0018 (0x0070 - 0x0088)
class UDecodeObjectUObject_X : public UDecodeObject_X
{
public:
	class UObjectSerializer_X*                         ObjectSerializer;                              // 0x0070 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class TArray<uint8_t>                              Stream;                                        // 0x0078 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DecodeObjectUObject_X"))
	void Decode(class UObject* OutObj);
	class UDecodeObjectUObject_X* SetStream(int32_t RequestChecksum, class FString& outInStream);
};

// Class ProjectX.DownloadedPlaylistsData_X
// 0x0010 (0x0060 - 0x0070)
class UDownloadedPlaylistsData_X : public UObject
{
public:
	class TArray<class UGameSettingPlaylist_X*>        Playlists;                                     // 0x0060 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DownloadedPlaylistsData_X"))
};

// Class ProjectX.DSPendingMessage_X
// 0x000C (0x0060 - 0x006C)
class UDSPendingMessage_X : public UObject
{
public:
	class UDSR_DSMessage_X*                            Message;                                       // 0x0060 (0x0008) [0x0000000000000000]               
	float                                              TimeoutTime;                                   // 0x0068 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DSPendingMessage_X"))
};

// Class ProjectX.DSR_DSMessage_X
// 0x0040 (0x0090 - 0x00D0)
class UDSR_DSMessage_X : public UPsyNetClientService_X
{
public:
	class FString                                      PlayerID;                                      // 0x0090 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      ReservationID;                                 // 0x00A0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      MessageType;                                   // 0x00B0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      MessagePayload;                                // 0x00C0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DSR_DSMessage_X"))
};

// Class ProjectX.DSR_ClientMessage_X
// 0x0030 (0x0090 - 0x00C0)
class UDSR_ClientMessage_X : public UPsyNetClientService_X
{
public:
	class FString                                      ReservationID;                                 // 0x0090 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      MessageType;                                   // 0x00A0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      MessagePayload;                                // 0x00B0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DSR_ClientMessage_X"))
};

// Class ProjectX.DSR_DSToDSMessage_X
// 0x0020 (0x0090 - 0x00B0)
class UDSR_DSToDSMessage_X : public UPsyNetClientService_X
{
public:
	class FString                                      MessageType;                                   // 0x0090 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      MessagePayload;                                // 0x00A0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DSR_DSToDSMessage_X"))
};

// Class ProjectX.DynamicValue_X
// 0x0024 (0x0060 - 0x0084)
class UDynamicValue_X : public UObject
{
public:
	float                                              DefaultValue;                                  // 0x0060 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bClampMax : 1;                                 // 0x0064 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bClampMin : 1;                                 // 0x0064 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	float                                              MaxValue;                                      // 0x0068 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              MinValue;                                      // 0x006C (0x0004) [0x0000000000000001] (CPF_Edit)    
	class TArray<class UDynamicValueModifier_X*>       Modifiers;                                     // 0x0070 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	float                                              CachedValue;                                   // 0x0080 (0x0004) [0x0000008000000000] (CPF_ProtectedWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DynamicValue_X"))
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	class FString GetDebugValue();
	float GetValue();
	void Tick(float DeltaTime);
	void RemoveAllModifiers();
	void RemoveModifier(class UDynamicValueModifier_X* Mod);
	class UDynamicValueModifier_X* AddModifier(class UDynamicValueModifier_X* Mod);
	void eventConstruct();
};

// Class ProjectX.DynamicValueModifier_X
// 0x0018 (0x0060 - 0x0078)
class UDynamicValueModifier_X : public UObject
{
public:
	class FString                                      DisplayName;                                   // 0x0060 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	EDynamicValueModType                               Type;                                          // 0x0070 (0x0001) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x3];                            // 0x0071 (0x0003) MISSED OFFSET
	int32_t                                            Priority;                                      // 0x0074 (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DynamicValueModifier_X"))
	class FString GetDebugValue();
	class FString GetDebugString();
	bool Expired();
	float GetValue();
	void Tick(float DeltaTime);
};

// Class ProjectX.DynamicValueModifierCurve_X
// 0x0038 (0x0078 - 0x00B0)
class UDynamicValueModifierCurve_X : public UDynamicValueModifier_X
{
public:
	struct FInterpCurveFloat                           Curve;                                         // 0x0078 (0x0018) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	struct FScriptDelegate                             __GetValueDelegate__Delegate;                  // 0x0090 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DynamicValueModifierCurve_X"))
	class FString GetDebugValue();
	float GetValue();
	float GetValueDelegate();
};

// Class ProjectX.DynamicValueModifierDuration_X
// 0x0024 (0x0078 - 0x009C)
class UDynamicValueModifierDuration_X : public UDynamicValueModifier_X
{
public:
	float                                              Duration;                                      // 0x0078 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              Value;                                         // 0x007C (0x0004) [0x0000000000000001] (CPF_Edit)    
	struct FInterpCurveFloat                           CurveValue;                                    // 0x0080 (0x0018) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	uint32_t                                           bUseCurve : 1;                                 // 0x0098 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.DynamicValueModifierDuration_X"))
	class FString GetDebugString();
	float GetValue();
	bool Expired();
	void Tick(float DeltaTime);
};

// Class ProjectX.EnableOnlineSave_X
// 0x0000 (0x0060 - 0x0060)
class UEnableOnlineSave_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EnableOnlineSave_X"))
};

// Class ProjectX.EncodeObjectFactory_X
// 0x0010 (0x0060 - 0x0070)
class UEncodeObjectFactory_X : public UObject
{
public:
	class UJSONSerializer_X*                           JsonSerializer;                                // 0x0060 (0x0008) [0x0000004000000001] (CPF_Edit | CPF_PrivateWrite)
	class UObjectSerializer_X*                         ObjectSerializer;                              // 0x0068 (0x0008) [0x0000004000000001] (CPF_Edit | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EncodeObjectFactory_X"))
	static class UDecodeObject_X* DecodeObject(EObjectEncoding Encoding, int32_t RequestChecksum, class FString& outStream);
	static class UEncodeObject_X* EncodeObject(EObjectEncoding Encoding, class UObject* Target);
};

// Class ProjectX.EncodeObjectUObject_X
// 0x0008 (0x0078 - 0x0080)
class UEncodeObjectUObject_X : public UEncodeObject_X
{
public:
	class UObjectSerializer_X*                         ObjectSerializer;                              // 0x0078 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EncodeObjectUObject_X"))
	class UEncodeObject_X* Encode(class UObject* inObj);
};

// Class ProjectX.EncodeObjectJson_X
// 0x0008 (0x0078 - 0x0080)
class UEncodeObjectJson_X : public UEncodeObject_X
{
public:
	class UJSONSerializer_X*                           JsonSerializer;                                // 0x0078 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EncodeObjectJson_X"))
	class UEncodeObject_X* Encode(class UObject* inObj);
};

// Class ProjectX.EncodeObjectTypes_X
// 0x0000 (0x0060 - 0x0060)
class UEncodeObjectTypes_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EncodeObjectTypes_X"))
};

// Class ProjectX.PreExitEvent_X
// 0x0000 (0x0060 - 0x0060)
class UPreExitEvent_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PreExitEvent_X"))
};

// Class ProjectX.EOSEvent_Presence_X
// 0x0058 (0x0068 - 0x00C0)
class UEOSEvent_Presence_X : public UEOSMetricEvent_X
{
public:
	class FString                                      Location;                                      // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MapName;                                       // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      StreamingService;                              // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            PlaylistId;                                    // 0x0098 (0x0004) [0x0000000000000000]               
	struct FGuid                                       LevelSessionID;                                // 0x009C (0x0010) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x00AC (0x0004) MISSED OFFSET
	class FString                                      ServerRegion;                                  // 0x00B0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOSEvent_Presence_X"))
};

// Class ProjectX.__EOSHelpers_X__RequestClientAuthToken_0x1
// 0x0020 (0x0060 - 0x0080)
class U__EOSHelpers_X__RequestClientAuthToken_0x1 : public UObject
{
public:
	struct FScriptDelegate                             Callback;                                      // 0x0060 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EOSHelpers_X__RequestClientAuthToken_0x1"))
	void __EOSHelpers_X__RequestClientAuthToken_0x1(class UWebRequest_X* Response);
};

// Class ProjectX.EOSMetricsConfig_X
// 0x0014 (0x0078 - 0x008C)
class UEOSMetricsConfig_X : public UOnlineConfig_X
{
public:
	class FString                                      DataRouterURL;                                 // 0x0078 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	float                                              PingDelayTime;                                 // 0x0088 (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.EOSMetricsConfig_X"))
};

// Class ProjectX.LocalizedAccountLinkURL
// 0x0020 (0x0060 - 0x0080)
class ULocalizedAccountLinkURL : public UObject
{
public:
	class FString                                      Language;                                      // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      URL;                                           // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LocalizedAccountLinkURL"))
};

// Class ProjectX.__EpicFriendsPlugin_X__Unblock_0x1
// 0x0010 (0x0060 - 0x0070)
class U__EpicFriendsPlugin_X__Unblock_0x1 : public UObject
{
public:
	class TArray<struct FHTTPRequestCapturedParam>     CapturedParams;                                // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__EpicFriendsPlugin_X__Unblock_0x1"))
	void __EpicFriendsPlugin_X__Unblock_0x1(class UEOS_ManageBlockListResponse* R, class UError* E, int32_t ResponseCode);
};

// Class ProjectX.SeqAct_TriggerFXActor_X
// 0x0010 (0x0160 - 0x0170)
class USeqAct_TriggerFXActor_X : public USequenceAction
{
public:
	class UFXActorEvent_X*                             Event;                                         // 0x0160 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class AActor*                                      AttachTo;                                      // 0x0168 (0x0008) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SeqAct_TriggerFXActor_X"))
};

// Class ProjectX.Explosion_X
// 0x0060 (0x0268 - 0x02C8)
class AExplosion_X : public AActor
{
public:
	class UExplosionComponent_X*                       ExplosionComponent;                            // 0x0268 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	class AFXActor_X*                                  FXActorArchetype;                              // 0x0270 (0x0008) [0x0000000100000021] (CPF_Edit | CPF_Net | CPF_RepNotify)
	class AFXActor_X*                                  FXActor;                                       // 0x0278 (0x0008) [0x0000000000002000] (CPF_Transient)
	class APRI_X*                                      Scorer;                                        // 0x0280 (0x0008) [0x0000000000002000] (CPF_Transient)
	class TArray<class UFXActorEvent_X*>               PostSpawnEvents;                               // 0x0288 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	uint32_t                                           MuteExplosionOnSpawn : 1;                      // 0x0298 (0x0004) [0x0000000000000000] [0x00000001] 
	class FName                                        EnvDemoSoundAttachmentName;                    // 0x029C (0x0008) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x02A4 (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventSpawnFXActorInitialized__Delegate;      // 0x02A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Explosion_X"))
	void InternalMuteExplosion();
	void MuteExplosion();
	void eventDestroyed();
	void eventForceNetRelevant();
	void SetFXActorArchetype(class AFXActor_X* A);
	void SpawnFX();
	void SetExplosionHandler(const class TArray<class UExplosionHitHandler_X*>& InExplosionHandlers, const struct FBox& GoalBox, class UActorComponent_X* ExplosionGoal);
	void eventPostBeginPlay();
	void eventReplicatedEvent(const class FName& VarName);
	void EventSpawnFXActorInitialized(class AFXActor_X* SpawnActor);
};

// Class ProjectX.IOnlineGameHost_X
// 0x0000 (0x0060 - 0x0060)
class UIOnlineGameHost_X : public UInterface
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.IOnlineGameHost_X"))
	struct FUniqueNetId GetCustomMatchOwner();
	struct FCustomMatchSettings GetCustomMatchSettings();
	bool AllowSplitscreenJoin(const struct FUniqueNetId& PrimaryPlayerId, const struct FUniqueNetId& PlayerID, const class FString& PlayerName, class FString& outError);
	void PlayerLoggedOut(class APlayerReplicationInfo* PRI);
	void PlayerLoggedIn(class APlayerReplicationInfo* PRI);
	void AllowPlayerLogin(const class FString& Options, const struct FUniqueNetId& PlayerID, class FString& outErrorMessage);
};

// Class ProjectX.GameInfo_MapProfiler_X
// 0x0000 (0x0500 - 0x0500)
class AGameInfo_MapProfiler_X : public AGameInfo_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GameInfo_MapProfiler_X"))
	void GenericPlayerInitialization(class AController* C);
	class APlayerController* SpawnPlayerController(const struct FVector& SpawnLocation, const struct FRotator& SpawnRotation);
};

// Class ProjectX.GameSettingConfig_X
// 0x0010 (0x0078 - 0x0088)
class UGameSettingConfig_X : public UOnlineConfig_X
{
public:
	class TArray<struct FGameSettingHidingOverride>    HidingOverrides;                               // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GameSettingConfig_X"))
};

// Class ProjectX.PresetMutators_X
// 0x0038 (0x0060 - 0x0098)
class UPresetMutators_X : public UObject
{
public:
	class TArray<struct FCategorySettingPair>          PresetTags;                                    // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class FName>                          RequiresMaps;                                  // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bHideSettings : 1;                             // 0x0080 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	class FString                                      OverrideName;                                  // 0x0088 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PresetMutators_X"))
};

// Class ProjectX.PlaylistSettings_X
// 0x00F8 (0x0060 - 0x0158)
class UPlaylistSettings_X : public UObject
{
public:
	class FString                                      Title;                                         // 0x0060 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      Description;                                   // 0x0070 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      BadgeTitle;                                    // 0x0080 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	int32_t                                            PlaylistId;                                    // 0x0090 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            PlayerCount;                                   // 0x0094 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bStandard : 1;                                 // 0x0098 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bRanked : 1;                                   // 0x0098 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bCheckRankedMatchReservationID : 1;            // 0x0098 (0x0004) [0x0000000000000001] [0x00000004] (CPF_Edit)
	uint32_t                                           bSolo : 1;                                     // 0x0098 (0x0004) [0x0000000000000001] [0x00000008] (CPF_Edit)
	uint32_t                                           bHidden : 1;                                   // 0x0098 (0x0004) [0x0000000000000001] [0x00000010] (CPF_Edit)
	uint32_t                                           bExtraMode : 1;                                // 0x0098 (0x0004) [0x0000000000000001] [0x00000020] (CPF_Edit)
	uint32_t                                           bPrivate : 1;                                  // 0x0098 (0x0004) [0x0000000000000001] [0x00000040] (CPF_Edit)
	uint32_t                                           bTournament : 1;                               // 0x0098 (0x0004) [0x0000000000000001] [0x00000080] (CPF_Edit)
	uint32_t                                           bApplyQuitPenalty : 1;                         // 0x0098 (0x0004) [0x0000000000000001] [0x00000100] (CPF_Edit)
	uint32_t                                           bAllowForfeit : 1;                             // 0x0098 (0x0004) [0x0000000000000001] [0x00000200] (CPF_Edit)
	uint32_t                                           bDisableRankedReconnect : 1;                   // 0x0098 (0x0004) [0x0000000000000001] [0x00000400] (CPF_Edit)
	uint32_t                                           bIgnoreAssignTeams : 1;                        // 0x0098 (0x0004) [0x0000000000000001] [0x00000800] (CPF_Edit)
	uint32_t                                           bKickOnMigrate : 1;                            // 0x0098 (0x0004) [0x0000000000000001] [0x00001000] (CPF_Edit)
	uint32_t                                           bAllowBotFills : 1;                            // 0x0098 (0x0004) [0x0000000000000001] [0x00002000] (CPF_Edit)
	uint32_t                                           bServerBroadcastCancellations : 1;             // 0x0098 (0x0004) [0x0000000000000001] [0x00004000] (CPF_Edit)
	uint32_t                                           bSkipGameModeVerification : 1;                 // 0x0098 (0x0004) [0x0000000000000001] [0x00008000] (CPF_Edit)
	uint32_t                                           bNoBackFill : 1;                               // 0x0098 (0x0004) [0x0000000000000001] [0x00010000] (CPF_Edit)
	uint32_t                                           bIsMicroEventPlaylist : 1;                     // 0x0098 (0x0004) [0x0000000000000001] [0x00020000] (CPF_Edit)
	uint32_t                                           bHasVariablePlayerCount : 1;                   // 0x0098 (0x0004) [0x0000000000000001] [0x00040000] (CPF_Edit)
	uint32_t                                           bNew : 1;                                      // 0x0098 (0x0004) [0x0000000000000001] [0x00080000] (CPF_Edit)
	uint32_t                                           bAllowClubs : 1;                               // 0x0098 (0x0004) [0x0000000000000001] [0x00100000] (CPF_Edit)
	uint32_t                                           bDisableSaveReplays : 1;                       // 0x0098 (0x0004) [0x0000000000000001] [0x00200000] (CPF_Edit)
	uint32_t                                           bOpenDetailsOnFirstTimeClicked : 1;            // 0x0098 (0x0004) [0x0000000000000001] [0x00400000] (CPF_Edit)
	uint32_t                                           bAllowStayAsParty : 1;                         // 0x0098 (0x0004) [0x0000000000000001] [0x00800000] (CPF_Edit)
	uint32_t                                           bEnforceDDoSPrevention : 1;                    // 0x0098 (0x0004) [0x0000000000000001] [0x01000000] (CPF_Edit)
	uint32_t                                           bStartMatchWithFirewallProtections : 1;        // 0x0098 (0x0004) [0x0000000000000001] [0x02000000] (CPF_Edit)
	uint32_t                                           bEnforceEAC : 1;                               // 0x0098 (0x0004) [0x0001000000000001] [0x04000000] (CPF_Edit)
	uint32_t                                           bAllowEACTerminations : 1;                     // 0x0098 (0x0004) [0x0001000000000001] [0x08000000] (CPF_Edit)
	uint32_t                                           bAllowEACWhitelist : 1;                        // 0x0098 (0x0004) [0x0001000000000001] [0x10000000] (CPF_Edit)
	uint32_t                                           bAllowHonorDuelModeSettings : 1;               // 0x0098 (0x0004) [0x0001000000000001] [0x20000000] (CPF_Edit)
	uint8_t                                          UnknownData00[0x4];                            // 0x009C (0x0004) MISSED OFFSET
	class FString                                      PlaylistImageURL;                              // 0x00A0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      PlaylistImageTexture;                          // 0x00B0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      PlaylistIconActiveURL;                         // 0x00C0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      PlaylistIconInactiveURL;                       // 0x00D0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      PlaylistNodeThumbnailURL;                      // 0x00E0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      PlaylistNodeDefaultThumbnailPackage;           // 0x00F0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FString                                      SecondaryTitleOverride;                        // 0x0100 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class UTimeWindow*                                 PlaylistTimeWindow;                            // 0x0110 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class TArray<class UPresetMutators_X*>             PresetMutators;                                // 0x0118 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FName                                        MapName;                                       // 0x0128 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class FString                                      ServerCommand;                                 // 0x0130 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class FName                                        MapSetName;                                    // 0x0140 (0x0008) [0x0000000000000001] (CPF_Edit)    
	class TArray<int32_t>                              PopulationBuckets;                             // 0x0148 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PlaylistSettings_X"))
};

// Class ProjectX.OnlineGameDedicatedServerRegistration_X
// 0x002C (0x00C0 - 0x00EC)
class UOnlineGameDedicatedServerRegistration_X : public UOnline_X
{
public:
	class UServerConfig_X*                             MyConfig;                                      // 0x00C0 (0x0008) [0x0000800000000001] (CPF_Edit)    
	class UCacheTimer_X*                               HeartbeatTimer;                                // 0x00C8 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	int32_t                                            GameTimeTimer;                                 // 0x00D0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            GameTimeSeconds;                               // 0x00D4 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class URPC_CreateGameServer_X*                     CreateGameServerRPC;                           // 0x00D8 (0x0008) [0x0000000000002000] (CPF_Transient)
	class URPC_UpdateGameServer_X*                     UpdateGameServerRPC;                           // 0x00E0 (0x0008) [0x0000000000002000] (CPF_Transient)
	float                                              PsyNetDisconnectShutdownTime;                  // 0x00E8 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameDedicatedServerRegistration_X"))
	void __OnlineGameDedicatedServerRegistration_X__OnInit_0x1(const class FString& instance);
	void __OnlineGameDedicatedServerRegistration_X__HandleCreateServerSucces_0x1(class UCacheTimer_X* Timer);
	void HandleCrashed();
	class UServerMetrics_X* GetServerMetrics();
	class FString GetExclusivePlatformString(EOnlinePlatform Platform);
	void UpdateGameTime(int32_t TimeSeconds);
	bool ShouldShutdownWhenEmpty();
	void TimerShutdownWhenEmpty();
	void HandleUpdateServerFailed(class URPC_UpdateGameServer_X* RPC);
	void HandleUpdateServerSucces(class URPC_UpdateGameServer_X* RPC);
	void HandleCreateServerFailed(class URPC_CreateGameServer_X* RPC);
	void HandlePerConDisconnect(class UPsyNetConnection_X* instance);
	void HandlePerConConnect(class UPsyNetConnection_X* Connection);
	void ConnectToPerCon();
	void HandleCreateServerSucces(class URPC_CreateGameServer_X* RPC);
	void SetServerNotJoinable();
	bool HasBackfillPolicy();
	void GetBackfillAmount(int32_t& outBackfillTeam1, int32_t& outBackfillTeam2);
	void SendUpdateServerRPC();
	class FString GetServerType();
	void SendCreateServerRPC();
	void SendUpdateRequest();
	void UpdateServer();
	void ForceUpdateServer();
	void HandleConfigUpdate();
	void UnregisterServer();
	void RegisterServer();
	void OnInit();
};

// Class ProjectX.GetPlayerStorageResult_X
// 0x0010 (0x0060 - 0x0070)
class UGetPlayerStorageResult_X : public UObject
{
public:
	class TArray<class UGetPlayerStorageResultItem_X*> Items;                                         // 0x0060 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GetPlayerStorageResult_X"))
};

// Class ProjectX.GetPlayerStorageResultItem_X
// 0x0029 (0x0060 - 0x0089)
class UGetPlayerStorageResultItem_X : public UObject
{
public:
	class FName                                        Category;                                      // 0x0060 (0x0008) [0x0001000000000000]               
	int32_t                                            Tick;                                          // 0x0068 (0x0004) [0x0001000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x006C (0x0004) MISSED OFFSET
	class FString                                      Data;                                          // 0x0070 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	int32_t                                            Checksum;                                      // 0x0080 (0x0004) [0x0001000000000000]               
	uint32_t                                           bChecksumMatch : 1;                            // 0x0084 (0x0004) [0x0001000000000000] [0x00000001] 
	EObjectEncoding                                    Encoding;                                      // 0x0088 (0x0001) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GetPlayerStorageResultItem_X"))
};

// Class ProjectX.GFxModal_X
// 0x0078 (0x0060 - 0x00D8)
class UGFxModal_X : public UObject
{
public:
	class FString                                      ActionScriptModalName;                         // 0x0060 (0x0010) [0x0000000000400003] (CPF_Edit | CPF_Const | CPF_NeedCtorLink)
	class UGFxObject*                                  GFxPopup;                                      // 0x0070 (0x0008) [0x0000000000000000]               
	class TArray<struct FScriptDelegate>               Callbacks;                                     // 0x0078 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      ConfirmString;                                 // 0x0088 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	struct FScriptDelegate                             __ClickDelegate__Delegate;                     // 0x0098 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventClosed__Delegate;                       // 0x00B8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.GFxModal_X"))
	class UGFxModal_X* NotifyOnClosed(const struct FScriptDelegate& Callback);
	void Close();
	void FlashAddButton(const class FString& Label);
	void FlashAddCancelButton(const class FString& LocalizedText);
	void HandleButtonClicked(int32_t Index);
	class UGFxModal_X* AddButtonCallback(int32_t Index, const struct FScriptDelegate& OnClick);
	class UGFxModal_X* AddButton(const class FString& optionalLabel, const struct FScriptDelegate& optionalOnClick);
	class UGFxModal_X* AddCancelButton(const class FString& LocalizedText, const struct FScriptDelegate& optionalOnClick);
	class UGFxModal_X* SetCancellable(bool bCancellable);
	class UGFxModal_X* SetDefaultSelectedButtonIndex(int32_t buttonIndex);
	class UGFxModal_X* SetIcon(const class FString& IconName);
	class UGFxModal_X* SetBody(const class FString& LocalizedText);
	class UGFxModal_X* SetTitle(const class FString& LocalizedText);
	void SetGFxObject(class UGFxObject* Obj);
	void EventClosed(class UGFxModal_X* Modal);
	void ClickDelegate(class UGFxModal_X* Modal);
};

// Class ProjectX.ICabinedOrGuest
// 0x0000 (0x0060 - 0x0060)
class UICabinedOrGuest : public UInterface
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ICabinedOrGuest"))
	bool IsInCabinedModeOrGuest();
};

// Class ProjectX.IOnlineGamePlaylists_X
// 0x0000 (0x0060 - 0x0060)
class UIOnlineGamePlaylists_X : public UInterface
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.IOnlineGamePlaylists_X"))
	bool IsNonStandardPlaylistName(const class FName& PlaylistName);
	bool IsStandardPlaylistName(const class FName& PlaylistName);
	bool IsUnrankedPlaylistName(const class FName& PlaylistName);
	bool IsRankedPlaylistName(const class FName& PlaylistName);
	class FName IdToName(int32_t PlaylistId);
	int32_t NameToId(const class FName& PlaylistName);
	class TArray<class FName> GetAccessiblePlaylists(class TArray<class FName>& outSelectedPlaylists);
};

// Class ProjectX.LanMessage_X
// 0x0008 (0x0060 - 0x0068)
class ULanMessage_X : public UOnlineMessage_X
{
public:
	uint64_t                                           Nonce;                                         // 0x0060 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LanMessage_X"))
	bool Broadcast();
	class ULanMessage_X* SetNonce(uint64_t InNonce);
};

// Class ProjectX.LanMessage_HostQuery_X
// 0x0090 (0x0068 - 0x00F8)
class ULanMessage_HostQuery_X : public ULanMessage_X
{
public:
	struct FCustomMatchSettings                        Filter;                                        // 0x0068 (0x0088) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            BuildID;                                       // 0x00F0 (0x0004) [0x0000000000000000]               
	uint32_t                                           bHost : 1;                                     // 0x00F4 (0x0004) [0x0000000000000000] [0x00000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LanMessage_HostQuery_X"))
	class ULanMessage_HostQuery_X* SetHost(bool bValue);
	class ULanMessage_HostQuery_X* SetBuildID(int32_t InBuildID);
	class ULanMessage_HostQuery_X* SetFilter(const struct FCustomMatchSettings& InFilter);
};

// Class ProjectX.LanMessage_HostResponse_X
// 0x00C8 (0x0068 - 0x0130)
class ULanMessage_HostResponse_X : public ULanMessage_X
{
public:
	struct FServerResult                               Result;                                        // 0x0068 (0x00A8) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ServerId;                                      // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MetaData;                                      // 0x0120 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LanMessage_HostResponse_X"))
	class FString GetDebugString();
	class ULanMessage_HostResponse_X* SetMetaData(const class FString& InMetaData);
	class ULanMessage_HostResponse_X* SetServerID(const class FString& InServerID);
	class ULanMessage_HostResponse_X* SetResult(const struct FServerResult& InResult);
};

// Class ProjectX.LanMessage_Ping_X
// 0x0000 (0x0068 - 0x0068)
class ULanMessage_Ping_X : public ULanMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LanMessage_Ping_X"))
};

// Class ProjectX.LegalConfig_X
// 0x0010 (0x0078 - 0x0088)
class ULegalConfig_X : public UOnlineConfig_X
{
public:
	class FString                                      EULAOfflineFolder;                             // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LegalConfig_X"))
};

// Class ProjectX.LocalCacheTests_X
// 0x0010 (0x0060 - 0x0070)
class ULocalCacheTests_X : public UObject
{
public:
	class FString                                      CacheFilePath;                                 // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LocalCacheTests_X"))
	static void HandleLocalCacheImported(class ULocalCache_X* Cache, class UObject* CacheObject, class UError* Error);
	static void ImportTest();
	static void HandleLocalCacheExported(class ULocalCache_X* Cache, class UObject* CacheObject, class UError* Error);
	static void ToCacheAndBack(int32_t RandomSeed);
};

// Class ProjectX.LoginResponse_X
// 0x0014 (0x0060 - 0x0074)
class ULoginResponse_X : public UObject
{
public:
	class FString                                      BannedMessage;                                 // 0x0060 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	int32_t                                            BannedMinutes;                                 // 0x0070 (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.LoginResponse_X"))
};

// Class ProjectX.MapPrefsConfig_X
// 0x000C (0x0078 - 0x0084)
class UMapPrefsConfig_X : public UOnlineConfig_X
{
public:
	float                                              PreferenceWeight;                              // 0x0078 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            MaxLikes;                                      // 0x007C (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            MaxDislikes;                                   // 0x0080 (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MapPrefsConfig_X"))
};

// Class ProjectX.MatchData_X
// 0x00E8 (0x0060 - 0x0148)
class UMatchData_X : public UObject
{
public:
	class FString                                      MatchGUID;                                     // 0x0060 (0x0010) [0x0000000040400000] (CPF_NeedCtorLink | CPF_DataBinding)
	uint64_t                                           RecordStartTimestamp;                          // 0x0070 (0x0008) [0x0000000000000000]               
	uint64_t                                           RecordEndTimestamp;                            // 0x0078 (0x0008) [0x0000000000000000]               
	uint64_t                                           MatchStartTimestamp;                           // 0x0080 (0x0008) [0x0000000000000000]               
	uint64_t                                           MatchEndTimestamp;                             // 0x0088 (0x0008) [0x0000000000000000]               
	class FName                                        MapName;                                       // 0x0090 (0x0008) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            Playlist;                                      // 0x0098 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	uint8_t                                          UnknownData00[0x4];                            // 0x009C (0x0004) MISSED OFFSET
	class TArray<class FName>                          Mutators;                                      // 0x00A0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bIsBotMatch : 1;                               // 0x00B0 (0x0004) [0x0000000000000000] [0x00000001] 
	uint32_t                                           bClubVsClub : 1;                               // 0x00B0 (0x0004) [0x0000000000000000] [0x00000002] 
	uint32_t                                           bOverTime : 1;                                 // 0x00B0 (0x0004) [0x0000000040000000] [0x00000004] (CPF_DataBinding)
	uint32_t                                           bNoContest : 1;                                // 0x00B0 (0x0004) [0x0000000040000000] [0x00000008] (CPF_DataBinding)
	uint32_t                                           bForfeit : 1;                                  // 0x00B0 (0x0004) [0x0000000040000000] [0x00000010] (CPF_DataBinding)
	uint32_t                                           bAntiCheatTerminated : 1;                      // 0x00B0 (0x0004) [0x0001000040000000] [0x00000020] (CPF_DataBinding)
	int32_t                                            ClubID;                                        // 0x00B4 (0x0004) [0x0000000000000000]               
	struct FUniqueNetId                                CustomMatchCreatorPlayerID;                    // 0x00B8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      CustomServerName;                              // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      CustomServerPassword;                          // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	float                                              SecondsPlayed;                                 // 0x0120 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	float                                              OvertimeSecondsPlayed;                         // 0x0124 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            WinningTeam;                                   // 0x0128 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            Team0Score;                                    // 0x012C (0x0004) [0x0000000040000000] (CPF_DataBinding)
	int32_t                                            Team1Score;                                    // 0x0130 (0x0004) [0x0000000040000000] (CPF_DataBinding)
	uint8_t                                          UnknownData01[0x4];                            // 0x0134 (0x0004) MISSED OFFSET
	class TArray<class UMatchPlayerData_X*>            Players;                                       // 0x0138 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MatchData_X"))
};

// Class ProjectX.MatchEndedMessage_X
// 0x0000 (0x0060 - 0x0060)
class UMatchEndedMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MatchEndedMessage_X"))
};

// Class ProjectX.MatchInfoMessage_X
// 0x0048 (0x0070 - 0x00B8)
class UMatchInfoMessage_X : public UServerToServerMessage_X
{
public:
	int32_t                                            Playlist;                                      // 0x0070 (0x0004) [0x0000000000000000]               
	uint32_t                                           bIsBotMatch : 1;                               // 0x0074 (0x0004) [0x0000000000000000] [0x00000001] 
	class TArray<class FString>                        BotNames;                                      // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ReservationID;                                 // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      JoinName;                                      // 0x0098 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      JoinPassword;                                  // 0x00A8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MatchInfoMessage_X"))
	struct FPsyNetBeaconReservation GetReservation();
};

// Class ProjectX.MatchInfoWebService_X
// 0x0008 (0x0080 - 0x0088)
class UMatchInfoWebService_X : public UWebApplication
{
public:
	class UOnlineGameDedicatedServer_X*                DedicatedServer;                               // 0x0080 (0x0008) [0x0001800000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MatchInfoWebService_X"))
	void eventQuery(class UWebRequest* Request, class UWebResponse* Response);
	void Init();
};

// Class ProjectX.MatchLog_X
// 0x0028 (0x0060 - 0x0088)
class UMatchLog_X : public UObject
{
public:
	int32_t                                            LogFileStartSize;                              // 0x0060 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class FString                                      URL;                                           // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<uint8_t>                              Content;                                       // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MatchLog_X"))
	void ConditionalSendWebRequest();
	void End(int32_t optionalMaxSize);
	void SetURL(const class FString& InURL);
	class FString GetLogFileName();
	int32_t GetLogFileSize();
	void Start();
};

// Class ProjectX.MatchSetupFailedMessage_X
// 0x0010 (0x0060 - 0x0070)
class UMatchSetupFailedMessage_X : public UBeaconMessage_X
{
public:
	class FString                                      MessageInfo;                                   // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MatchSetupFailedMessage_X"))
	class UMatchSetupFailedMessage_X* SetMessageInfo(const class FString& InInfo);
};

// Class ProjectX.MaterialEffect_X
// 0x0038 (0x0090 - 0x00C8)
class UMaterialEffect_X : public UMaterialEffect
{
public:
	class FName                                        TimeParamName;                                 // 0x0090 (0x0008) [0x0000000000000001] (CPF_Edit)    
	float                                              FadeInTime;                                    // 0x0098 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              FadeInFalloff;                                 // 0x009C (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              FadeOutTime;                                   // 0x00A0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              FadeOutFalloff;                                // 0x00A4 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              ActiveTime;                                    // 0x00A8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              ValueMin;                                      // 0x00AC (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              ValueMax;                                      // 0x00B0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x00B4 (0x0004) MISSED OFFSET
	class UMaterialInstanceConstant*                   MatInst;                                       // 0x00B8 (0x0008) [0x0000000000002000] (CPF_Transient)
	EMaterialEffectStage                               Stage;                                         // 0x00C0 (0x0001) [0x0000000000002000] (CPF_Transient)
	uint8_t                                          UnknownData01[0x3];                            // 0x00C1 (0x0003) MISSED OFFSET
	float                                              StageTime;                                     // 0x00C4 (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MaterialEffect_X"))
	class FString GetActiveEffects();
	bool HasAnyEffectsActive();
	float GetMaterialParameterValue(const class FName& MaterialParamName);
	void SetMaterialParameterLinearColorValue(const class FName& MaterialParamName, const struct FLinearColor& NewValue);
	void SetMaterialParameterValue(const class FName& MaterialParamName, float NewValue);
	void HandleParametersChanged();
	void UpdateFade(float Alpha);
	void SetStage(EMaterialEffectStage NewStage);
	bool Tick(float dt);
	void End();
	void Start();
	void Init();
	bool IsInitialized();
};

// Class ProjectX.PauseMetricsState_X
// 0x0000 (0x0060 - 0x0060)
class UPauseMetricsState_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PauseMetricsState_X"))
};

// Class ProjectX.NetModeBase
// 0x0000 (0x0060 - 0x0060)
class UNetModeBase : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetModeBase"))
};

// Class ProjectX.NetMode_Networked
// 0x0000 (0x0060 - 0x0060)
class UNetMode_Networked : public UNetModeBase
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMode_Networked"))
};

// Class ProjectX.MigrationStartedMessage_X
// 0x00E8 (0x0070 - 0x0158)
class UMigrationStartedMessage_X : public UServerToServerMessage_X
{
public:
	uint32_t                                           bRematch : 1;                                  // 0x0070 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData00[0x4];                            // 0x0074 (0x0004) MISSED OFFSET
	struct FCustomMatchSettings                        PrivateMatchSettings;                          // 0x0078 (0x0088) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                PrivateMatchCreator;                           // 0x0100 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FMigrationReservationData>     MigratingPlayers;                              // 0x0148 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MigrationStartedMessage_X"))
};

// Class ProjectX.MirrorUtils_X
// 0x0000 (0x0060 - 0x0060)
class UMirrorUtils_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.MirrorUtils_X"))
	static struct FRotator MirrorRotatorYaw(const struct FRotator& InRotator, const struct FRotator& InMirrorAngle);
	static struct FVector MirrorVectorXY(const struct FVector& InVectorToMirror, const struct FVector& InMirrorPoint, const struct FVector& InMirrorNormal);
	static struct FVector CalculateMirrorLocationNormal(const struct FRotator& InMirrorAngle);
};

// Class ProjectX.NetMetricsSystem_X
// 0x0000 (0x0060 - 0x0060)
class UNetMetricsSystem_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMetricsSystem_X"))
	static void Exit(class UPreExitEvent_X* Event, class UClientNetMetrics_X* Metrics);
	static void RecordGamePing(class UNetworkPingEvent_X* Ping, class UClientNetMetrics_X* Metrics);
	static void PlayerRemoved(class UClientNetMetrics_X* Metrics);
	static void PlayerAdded(class UPrimaryPlayer* PP, class UNetMode_DedicatedClient* NetMode, class APlayerReplicationInfo* PRI);
};

// Class ProjectX.NetMode_DedicatedClient
// 0x0000 (0x0060 - 0x0060)
class UNetMode_DedicatedClient : public UNetModeBase
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMode_DedicatedClient"))
};

// Class ProjectX.NetworkPingEvent_X
// 0x0004 (0x0060 - 0x0064)
class UNetworkPingEvent_X : public UObject
{
public:
	float                                              DeltaSeconds;                                  // 0x0060 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetworkPingEvent_X"))
};

// Class ProjectX.NetMode_Authoritative
// 0x0000 (0x0060 - 0x0060)
class UNetMode_Authoritative : public UNetModeBase
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMode_Authoritative"))
};

// Class ProjectX.NetMode_Client
// 0x0000 (0x0060 - 0x0060)
class UNetMode_Client : public UNetModeBase
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMode_Client"))
};

// Class ProjectX.NetMode_DedicatedServer
// 0x0000 (0x0060 - 0x0060)
class UNetMode_DedicatedServer : public UNetModeBase
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMode_DedicatedServer"))
};

// Class ProjectX.NetMode_ListenServer
// 0x0000 (0x0060 - 0x0060)
class UNetMode_ListenServer : public UNetModeBase
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMode_ListenServer"))
};

// Class ProjectX.NetMode_Server
// 0x0000 (0x0060 - 0x0060)
class UNetMode_Server : public UNetModeBase
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMode_Server"))
};

// Class ProjectX.NetMode_Standalone
// 0x0000 (0x0060 - 0x0060)
class UNetMode_Standalone : public UNetModeBase
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetMode_Standalone"))
};

// Class ProjectX.NetModeReplicator_X
// 0x0000 (0x0268 - 0x0268)
class ANetModeReplicator_X : public AReplicationInfo
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetModeReplicator_X"))
};

// Class ProjectX.NetModeSystem_X
// 0x0000 (0x0060 - 0x0060)
class UNetModeSystem_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.NetModeSystem_X"))
	static void AddModes(class TArray<class UClass*>& outNetModes);
	static void HandleDedicatedClient(class ANetModeReplicator_X* instance, class UNetMode_Client* NetMode);
	static void LevelUnloaded(class AWorldInfo* WorldInfo);
	static void LevelLoaded(class AWorldInfo* WorldInfo);
};

// Class ProjectX.RPC_CreateClub_X
// 0x0028 (0x0110 - 0x0138)
class URPC_CreateClub_X : public URPC_ClubDetailsBase_X
{
public:
	class FString                                      ClubName;                                      // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ClubTag;                                       // 0x0120 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            PrimaryColor;                                  // 0x0130 (0x0004) [0x0000000000000000]               
	int32_t                                            AccentColor;                                   // 0x0134 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_CreateClub_X"))
	class UErrorType* eventOverrideErrorType(class UErrorType* ErrorType);
	class URPC_CreateClub_X* SetSettings(class UClubSettings_X* Settings);
};

// Class ProjectX.RPC_UpdateClubName_X
// 0x0020 (0x0110 - 0x0130)
class URPC_UpdateClubName_X : public URPC_ClubDetailsBase_X
{
public:
	class FString                                      ClubName;                                      // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ClubTag;                                       // 0x0120 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_UpdateClubName_X"))
	class UErrorType* eventOverrideErrorType(class UErrorType* ErrorType);
	class URPC_UpdateClubName_X* SetName(const class FString& InName, const class FString& InTag);
};

// Class ProjectX.RPC_UpdateClubColors_X
// 0x0008 (0x0110 - 0x0118)
class URPC_UpdateClubColors_X : public URPC_ClubDetailsBase_X
{
public:
	int32_t                                            PrimaryColor;                                  // 0x0110 (0x0004) [0x0000000000000000]               
	int32_t                                            AccentColor;                                   // 0x0114 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_UpdateClubColors_X"))
	class URPC_UpdateClubColors_X* SetColors(int32_t InPrimary, int32_t InAccent);
};

// Class ProjectX.RPC_UpdateClubTitle_X
// 0x0008 (0x0110 - 0x0118)
class URPC_UpdateClubTitle_X : public URPC_ClubDetailsBase_X
{
public:
	class FName                                        EquippedTitle;                                 // 0x0110 (0x0008) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_UpdateClubTitle_X"))
	class UErrorType* eventOverrideErrorType(class UErrorType* ErrorType);
	class URPC_UpdateClubTitle_X* SetTitle(const class FName& InTitle);
};

// Class ProjectX.RPC_InviteToClub_X
// 0x0048 (0x0100 - 0x0148)
class URPC_InviteToClub_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_InviteToClub_X"))
	class UErrorType* eventOverrideErrorType(class UErrorType* ErrorType);
	class URPC_InviteToClub_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_RemoveFromClub_X
// 0x0048 (0x0110 - 0x0158)
class URPC_RemoveFromClub_X : public URPC_ClubDetailsBase_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0110 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_RemoveFromClub_X"))
	class URPC_RemoveFromClub_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_SetClubOwner_X
// 0x0048 (0x0110 - 0x0158)
class URPC_SetClubOwner_X : public URPC_ClubDetailsBase_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0110 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_SetClubOwner_X"))
	class URPC_SetClubOwner_X* SetNewOwner(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_SetClubRole_X
// 0x0049 (0x0110 - 0x0159)
class URPC_SetClubRole_X : public URPC_ClubDetailsBase_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0110 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)
	EClubRole                                          RoleID;                                        // 0x0158 (0x0001) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_SetClubRole_X"))
	class URPC_SetClubRole_X* SetNewRole(const struct FUniqueNetId& InPlayerID, EClubRole InRoleID);
};

// Class ProjectX.RPC_GetClubInvites_X
// 0x0010 (0x0100 - 0x0110)
class URPC_GetClubInvites_X : public URPC_X
{
public:
	class TArray<class UClubInvite_X*>                 ClubInvites;                                   // 0x0100 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetClubInvites_X"))
	class TArray<class UClubInvite_X*> __RPC_GetClubInvites_X__CreateClubInvitesTask_0x1();
	class UTAsyncResult__array_ClubInvite_X* CreateClubInvitesTask();
};

// Class ProjectX.RPC_AcceptClubInvite_X
// 0x0004 (0x0110 - 0x0114)
class URPC_AcceptClubInvite_X : public URPC_ClubDetailsBase_X
{
public:
	int32_t                                            ClubID;                                        // 0x0110 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_AcceptClubInvite_X"))
	class URPC_AcceptClubInvite_X* SetClubID(uint64_t InClubID);
};

// Class ProjectX.RPC_RejectClubInvite_X
// 0x0004 (0x0100 - 0x0104)
class URPC_RejectClubInvite_X : public URPC_X
{
public:
	int32_t                                            ClubID;                                        // 0x0100 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_RejectClubInvite_X"))
	class URPC_RejectClubInvite_X* SetClubID(uint64_t InClubID);
};

// Class ProjectX.RPC_LeaveClub_X
// 0x0000 (0x0100 - 0x0100)
class URPC_LeaveClub_X : public URPC_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_LeaveClub_X"))
};

// Class ProjectX.OnlineClubServerList_X
// 0x0020 (0x0060 - 0x0080)
class UOnlineClubServerList_X : public UObject
{
public:
	class TArray<class UClubServerResult_X*>           Servers;                                       // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class URPC_GetClubPrivateMatches_X*                RPC;                                           // 0x0070 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UError*                                      Error;                                         // 0x0078 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineClubServerList_X"))
	void __OnlineClubServerList_X__Refresh_0x3(class URPC_X* instance);
	void __OnlineClubServerList_X__Refresh_0x2(class URPC_X* instance);
	void __OnlineClubServerList_X__Refresh_0x1(class URPC_X* instance);
	class UAsyncTask* Refresh();
};

// Class ProjectX.RPC_GetClubPrivateMatches_X
// 0x0010 (0x0100 - 0x0110)
class URPC_GetClubPrivateMatches_X : public URPC_X
{
public:
	class TArray<class UClubServerResult_X*>           Servers;                                       // 0x0100 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetClubPrivateMatches_X"))
};

// Class ProjectX.OnlineConfigDispatcher_X
// 0x0004 (0x0060 - 0x0064)
class UOnlineConfigDispatcher_X : public UObject
{
public:
	uint32_t                                           bDebug : 1;                                    // 0x0060 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineConfigDispatcher_X"))
	class FString GetDebugString(class UOnlineConfig_X* Config);
	void UndoConfigObject(class UOnlineConfig_X* Config);
	void ApplyConfigObject(class UOnlineConfig_X* Config);
	void eventConstruct();
};

// Class ProjectX.UrlConfig_X
// 0x0050 (0x0060 - 0x00B0)
class UUrlConfig_X : public UObject
{
public:
	class FString                                      CDN;                                           // 0x0060 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      ESportsURL;                                    // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      CrossPlatformSupportURL;                       // 0x0080 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class FString                                      LegalTextWebFolder;                            // 0x0090 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)
	class TArray<class FString>                        ValidUrls_Switch;                              // 0x00A0 (0x0010) [0x0000000000404000] (CPF_Config | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.UrlConfig_X"))
};

// Class ProjectX.OnlineGameVersion_X
// 0x0004 (0x00C0 - 0x00C4)
class UOnlineGameVersion_X : public UOnline_X
{
public:
	uint32_t                                           bUpdateRequired : 1;                           // 0x00C0 (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameVersion_X"))
	void __OnlineGameVersion_X__OnInit_0x4(class UOnlineGameServerBrowser_X* instance, class UError* Error);
	void __OnlineGameVersion_X__OnInit_0x3(class UOnlineGamePrivateMatch_X* instance, class UError* Error);
	void __OnlineGameVersion_X__OnInit_0x2(class UOnlineGameRegions_X* instance, class UError* Error);
	void __OnlineGameVersion_X__OnInit_0x1(class UOnlineGameMatchmaking_X* instance, class UError* Error);
	void HandleError(class UError* Error);
	void OnInit();
};

// Class ProjectX.OnlineGameWordFilterProcessor_X
// 0x0038 (0x00C0 - 0x00F8)
class UOnlineGameWordFilterProcessor_X : public UOnline_X
{
public:
	float                                              ResponseDelay;                                 // 0x00C0 (0x0004) [0x0000000000000002] (CPF_Const)   
	uint8_t                                          UnknownData00[0x4];                            // 0x00C4 (0x0004) MISSED OFFSET
	class TArray<struct FWordFilterRequest>            SanitizeCallbacks;                             // 0x00C8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FScriptDelegate                             __OnSanitizeStringComplete__Delegate;          // 0x00D8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameWordFilterProcessor_X"))
	void TriggerCallbacks(int32_t Index);
	void ProcessSanitizedDelayed();
	void HandleWordSanitized(class UWebRequest_X* Request);
	bool SanitizeString(const class FString& Comment, const struct FScriptDelegate& SanitizeDelegate);
	void OnSanitizeStringComplete(const class FString& Original, const class FString& Sanitized);
};

// Class ProjectX.OnlineGameInvite_X
// 0x0130 (0x00C0 - 0x01F0)
class UOnlineGameInvite_X : public UOnline_X
{
public:
	struct FUniqueNetId                                FriendJoinPlayerID;                            // 0x00C0 (0x0048) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      UnableToFindFriendsGameString;                 // 0x0108 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      AlreadyInSameServerString;                     // 0x0118 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      FriendNotJoinable;                             // 0x0128 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      GameInviteCredentials;                         // 0x0138 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FName                                        ActionRequired;                                // 0x0148 (0x0008) [0x0000000000002000] (CPF_Transient)
	struct FScriptDelegate                             __EventGameInviteAccepted__Delegate;           // 0x0150 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventGameInviteComplete__Delegate;           // 0x0170 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventConfirmationRequired__Delegate;         // 0x0190 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPasswordRequired__Delegate;             // 0x01B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventPsyNetPartyInviteAccepted__Delegate;    // 0x01D0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameInvite_X"))
	void HandleJoinGameComplete(bool bSuccess, const class FString& FailReason);
	void HandlePasswordRequired();
	void HandleTaskSuccess(const struct FServerReservationData& Reservation);
	void __OnlineGameInvite_X__BeginState_0x1(class UError* Error);
	void CancelJoinGame();
	bool IsSearchingForServer(const class FString& InServerName);
	void OnGameInviteComplete(bool bSuccess, const class FString& optionalFailReason);
	void JoinGameInviteGame(const struct FJoinMatchSettings& optionalSettings);
	void OnGameInviteAccepted(const class FString& ErrorString, struct FOnlineGameSearchResult& outInviteResult);
	void OnInit();
	void EventPsyNetPartyInviteAccepted(const class FString& PartyID);
	void EventPasswordRequired();
	void EventConfirmationRequired(const class FName& ConfirmationReason);
	void EventGameInviteComplete(bool bSuccess, const class FString& FailReason);
	void EventGameInviteAccepted();
};

// Class ProjectX.OnlineGameVoice_X
// 0x0020 (0x00C0 - 0x00E0)
class UOnlineGameVoice_X : public UOnline_X
{
public:
	struct FScriptDelegate                             __EventPlayerTalking__Delegate;                // 0x00C0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameVoice_X"))
	uint8_t GetControllerID(class APlayerReplicationInfo* PRI);
	int32_t GetNumTalkers();
	bool IsRemotePlayerTalking(class APlayerReplicationInfo* PRI);
	void HandlePlayerTalkingStateChange(const struct FUniqueNetId& PlayerID, bool bTalking);
	void UnregisterTalker(class UOnlinePlayer_X* Player);
	void RegisterTalker(class UOnlinePlayer_X* Player);
	void OnInit();
	void EventPlayerTalking(class UOnlineGameVoice_X* SelfRef, const struct FUniqueNetId& PlayerID, bool bTalking);
};

// Class ProjectX.OnlineGamePopulation_X
// 0x0048 (0x00C0 - 0x0108)
class UOnlineGamePopulation_X : public UOnline_X
{
public:
	float                                              UpdatePopulationDelay;                         // 0x00C0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              LastUpdatePopulationTime;                      // 0x00C4 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class URPC_X*                                      GetPopulationRPC;                              // 0x00C8 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	int32_t                                            TotalPlayers;                                  // 0x00D0 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x00D4 (0x0004) MISSED OFFSET
	class TArray<struct FGetPopulationData>            Populations;                                   // 0x00D8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FScriptDelegate                             __EventGetPlaylistPopulations__Delegate;       // 0x00E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGamePopulation_X"))
	int32_t __OnlineGamePopulation_X__HandleGotAllPopulationPlaylistsRPC_0x2(const struct FGetPopulationData& P);
	bool __OnlineGamePopulation_X__HandleGotAllPopulationPlaylistsRPC_0x1(const struct FGetPopulationData& P);
	void HandleGotAllPopulationPlaylistsRPC(class URPC_GetPopulation_X* RPC);
	void GetPlaylistPopulations(const struct FScriptDelegate& Callback);
	void EventGetPlaylistPopulations(class UOnlineGamePopulation_X* PopulationsObject);
};

// Class ProjectX.OnlineGameServerBrowser_X
// 0x0148 (0x00C0 - 0x0208)
class UOnlineGameServerBrowser_X : public UOnline_X
{
public:
	class FString                                      PreferredRegion;                               // 0x00C0 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FCustomMatchSettings                        Filter;                                        // 0x00D0 (0x0088) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      StartSearchFailString;                         // 0x0158 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      NoResultsFound;                                // 0x0168 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      NotLoggedInToPsynet;                           // 0x0178 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSearchComplete__Delegate;               // 0x0188 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSearchError__Delegate;                  // 0x01A8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventBrowserError__Delegate;                 // 0x01C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSearchCompleteReservation__Delegate;    // 0x01E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameServerBrowser_X"))
	void HandleGameStarted(class AGRI_X* GRI);
	void PerformSearch();
	void HandleTaskFail(class UError* Error);
	void HandleTaskSuccess(const struct FServerReservationData& Reservation);
	class FString GetRegionsString();
	void OnSearchComplete(class TArray<struct FServerResult>& outResults);
	void OnSearchError(const class FString& Message);
	bool IsSearching();
	void Cancel();
	bool StartSearch(const struct FCustomMatchSettings& InFilter, const class FString& optionalInPreferredRegion);
	bool IsSearchingForOnlineFreeplayMatch(const struct FCustomMatchSettings& Settings);
	class UOnlineGameServerBrowser_X* SetCompleteReservationDelegate(const struct FScriptDelegate& Callback);
	class UOnlineGameServerBrowser_X* SetCompleteDelegate(const struct FScriptDelegate& Callback);
	class UOnlineGameServerBrowser_X* SetErrorDelegate(const struct FScriptDelegate& Callback);
	void EventSearchCompleteReservation(struct FServerReservationData& outReservation);
	void EventBrowserError(class UOnlineGameServerBrowser_X* Browser, class UError* Error);
	void EventSearchError(const class FString& NewStatus);
	void EventSearchComplete(class TArray<struct FServerResult>& outResults);
};

// Class ProjectX.OnlineGamePrivateMatch_X
// 0x0170 (0x0180 - 0x02F0)
class UOnlineGamePrivateMatch_X : public UOnlineGameMatchmakingBase_X
{
public:
	uint32_t                                           bCancelled : 1;                                // 0x0180 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	uint8_t                                          UnknownData00[0x4];                            // 0x0184 (0x0004) MISSED OFFSET
	class FString                                      PreferredRegion;                               // 0x0188 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            PreferredPlaylistID;                           // 0x0198 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData01[0x4];                            // 0x019C (0x0004) MISSED OFFSET
	class FString                                      SearchingString;                               // 0x01A0 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      StartSearchFailString;                         // 0x01B0 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      FoundServerString;                             // 0x01C0 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      AlreadyJoiningGameString;                      // 0x01D0 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      TimeoutString;                                 // 0x01E0 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      WrongRegionString;                             // 0x01F0 (0x0010) [0x0000000000408003] (CPF_Edit | CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	struct FCustomMatchSettings                        Settings;                                      // 0x0200 (0x0088) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	float                                              SearchTimeout;                                 // 0x0288 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)
	uint8_t                                          UnknownData02[0x4];                            // 0x028C (0x0004) MISSED OFFSET
	struct FScriptDelegate                             __EventPrivateMatchError__Delegate;            // 0x0290 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventCancelPrivateMatch__Delegate;           // 0x02B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSendMatchmakingRPC__Delegate;           // 0x02D0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGamePrivateMatch_X"))
	void SendMetrics(const class TArray<class URegionPing_X*>& RegionPings, const class FString& SelectedRegion, int32_t SelectedPlaylistID);
	void UpdateStatusMessage();
	void StartCheckingReservations();
	void HandleStartSearch(class UAsyncTask* Task);
	void OnReceiveGameServer(const struct FServerReservationData& Reservation);
	void HandleSearchTimeout();
	struct FPrivateMatchmakingRequestData GetPrivateMatchMakingRequest(const class FString& SelectedRegion, int32_t InPlaylistID);
	class FString GetSubRegionToMatchmake(const class FString& SelectedRegion, const class TArray<class URegionPing_X*>& PreferredSubRegions);
	class FString GetPreferredRegion(const class FString& SelectedRegion);
	static int32_t CompareSubRegionsByPingPreference(class URegionPing_X* A, class URegionPing_X* B);
	static class TArray<class URegionPing_X*> GetPreferredSubRegions(const class FString& SuperRegionID, const class TArray<class URegionPing_X*>& RegionPings);
	void Cancel();
	void ResetPrivateMatchSettings();
	void UpdatePrivateMatchSettings(const struct FCustomMatchSettings& InSettings);
	void OnPrivateMatchError(const class FString& Message);
	bool StartSearch(const class FString& InPreferredRegion, int32_t InPlaylist, const struct FCustomMatchSettings& InSettings);
	void HandleSearchPrivateMatchError(class UError* Error);
	void EventSendMatchmakingRPC(const struct FPrivateMatchmakingRequestData& RPCRequestData);
	void EventCancelPrivateMatch();
	void EventPrivateMatchError(class UOnlineGamePrivateMatch_X* InPrivateMatch, class UError* Error);
};

// Class ProjectX.UdpLanBrowser_X
// 0x0030 (0x0060 - 0x0090)
class UUdpLanBrowser_X : public ULanBrowser_X
{
public:
	float                                              SearchTimeout;                                 // 0x0060 (0x0004) [0x0000000000000003] (CPF_Edit | CPF_Const)
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class ULanBeacon_X*                                LanBeacon;                                     // 0x0068 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	class UTAsyncResult__array_LanServerRecord_X*      SearchTask;                                    // 0x0070 (0x0008) [0x0000000000000000]               
	class TArray<class ULanServerRecord_X*>            SearchResults;                                 // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UUdpLanServer_X*                             LocalServer;                                   // 0x0088 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.UdpLanBrowser_X"))
	class UAsyncTask* JoinServer(const class FString& ServerId, const class FString& Options);
	void HandleSearchTimeout();
	void HandleHostResponse(class UOnlineMessageComponent_X* Component, class ULanMessage_HostResponse_X* Response);
	void SearchTaskDisposed();
	class UTAsyncResult__array_LanServerRecord_X* GetServerList();
	void DestroyServer();
	class UAsyncTask* SetServerMetaData(const class FString& MetaData);
	class UAsyncTask* CreateServer(const class FString& MetaData);
};

// Class ProjectX.SystemMetrics_X
// 0x0000 (0x0080 - 0x0080)
class USystemMetrics_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SystemMetrics_X"))
	void Specs(const struct FOSMetrics& OS, const struct FCpuMetrics& CPU, const struct FMemoryMetrics& Memory, const struct FVideoCardMetrics& video, const struct FNetworkAdapterMetrics& Network);
	void RecordSpecs();
};

// Class ProjectX.OnlinePlayerPermissions_X
// 0x0048 (0x0060 - 0x00A8)
class UOnlinePlayerPermissions_X : public UObject
{
public:
	float                                              SyncDelay;                                     // 0x0060 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x0064 (0x0004) MISSED OFFSET
	class TArray<struct FUniqueNetId>                  PendingPlayerRequests;                         // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FPlayerPermissionsList>        PlayerPermissions;                             // 0x0078 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventUpdated__Delegate;                      // 0x0088 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayerPermissions_X"))
	bool HasPermission(const struct FUniqueNetId& PlayerID, EOnlinePlayerPermission Permission);
	void HandlePlayerPermissions(class URPC_GetPlayerPermissions_X* RPC);
	void SendRequest();
	void SyncPermissions(const struct FUniqueNetId& PlayerID);
	void EventUpdated(class UOnlinePlayerPermissions_X* Permissions);
};

// Class ProjectX.RPC_GetPublicIP_X
// 0x0010 (0x0100 - 0x0110)
class URPC_GetPublicIP_X : public URPC_X
{
public:
	class FString                                      IP;                                            // 0x0100 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetPublicIP_X"))
};

// Class ProjectX.RPC_UpdatePlayerPlaylist_X
// 0x0008 (0x0100 - 0x0108)
class URPC_UpdatePlayerPlaylist_X : public URPC_X
{
public:
	int32_t                                            Playlist;                                      // 0x0100 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            NumLocalPlayers;                               // 0x0104 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_UpdatePlayerPlaylist_X"))
	class URPC_UpdatePlayerPlaylist_X* SetNumLocalPlayers(int32_t InNumLocalPlayers);
	class URPC_UpdatePlayerPlaylist_X* SetPlaylist(int32_t InPlaylist);
};

// Class ProjectX.ServerExploitManager_X
// 0x0038 (0x0060 - 0x0098)
class UServerExploitManager_X : public UObject
{
public:
	class UOnlineGameDedicatedServer_X*                DedicatedServer;                               // 0x0060 (0x0008) [0x0000000000000000]               
	class TArray<struct FMatchExploitReportData>       SubmittedReports;                              // 0x0068 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __SubmitReport__Delegate;                      // 0x0078 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ServerExploitManager_X"))
	void AddReport(const struct FUniqueNetId& PlayerID, EExploitType Reason);
	bool FindPlayerReportIndex(const struct FUniqueNetId& PlayerID, int32_t& outOutIndex);
	bool DoesReportExist(const struct FUniqueNetId& PlayerID, EExploitType Reason);
	void Reset();
	void Report(const struct FUniqueNetId& PlayerID, EExploitType Reason, const class FString& optionalData);
	void SetDedicatedServer(class UOnlineGameDedicatedServer_X* InServer);
	void SubmitReport(const struct FUniqueNetId& PlayerID, EExploitType Reason, const class FString& Data);
};

// Class ProjectX.ServerPlayerIdCache_X
// 0x0010 (0x0060 - 0x0070)
class UServerPlayerIdCache_X : public UObject
{
public:
	class TArray<struct FPlayerIdLink>                 PlayerIdCache;                                 // 0x0060 (0x0010) [0x0001000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ServerPlayerIdCache_X"))
	class FString GetEpicIdFromPlayerId(struct FUniqueNetId& outPlayerID);
	class FString GetProductUserIdFromEpicId(class FString& outEpicAccountId);
	class FString GetProductUserIdFromPlayerId(struct FUniqueNetId& outPlayerID);
	void RegisterPlayer(struct FUniqueNetId& outPlayerID, class FString& outEpicAccountId, class FString& outProductUserId);
};

// Class ProjectX.RPC_CheckReplacementDedicatedServer_X
// 0x0050 (0x0100 - 0x0150)
class URPC_CheckReplacementDedicatedServer_X : public URPC_X
{
public:
	class FString                                      ServerId;                                      // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bFoundReplacement : 1;                         // 0x0110 (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x0114 (0x0004) MISSED OFFSET
	struct FCheckReplacementDedicatedServerData        Server;                                        // 0x0118 (0x0038) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_CheckReplacementDedicatedServer_X"))
	class FString GetServerAddress();
	class URPC_CheckReplacementDedicatedServer_X* SetServerID(const class FString& InServerID);
};

// Class ProjectX.RPC_AddQuitter_X
// 0x0070 (0x0100 - 0x0170)
class URPC_AddQuitter_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      Reason;                                        // 0x0148 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            PlaylistId;                                    // 0x0158 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x015C (0x0004) MISSED OFFSET
	class FString                                      MatchGUID;                                     // 0x0160 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_AddQuitter_X"))
	class URPC_AddQuitter_X* SetMatchGUID(const class FString& InMatchGUID);
	class URPC_AddQuitter_X* SetPlaylistID(int32_t InPlaylistID);
	class URPC_AddQuitter_X* SetReason(const class FString& InReason);
	class URPC_AddQuitter_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_RemoveQuitter_X
// 0x0060 (0x0100 - 0x0160)
class URPC_RemoveQuitter_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            PlaylistId;                                    // 0x0148 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x014C (0x0004) MISSED OFFSET
	class FString                                      MatchGUID;                                     // 0x0150 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_RemoveQuitter_X"))
	class URPC_RemoveQuitter_X* SetMatchGUID(const class FString& InMatchGUID);
	class URPC_RemoveQuitter_X* SetPlaylistID(int32_t InPlaylistID);
	class URPC_RemoveQuitter_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_RecordMatch_X
// 0x0008 (0x0100 - 0x0108)
class URPC_RecordMatch_X : public URPC_X
{
public:
	class UObject*                                     Match;                                         // 0x0100 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_RecordMatch_X"))
	class URPC_RecordMatch_X* SetMatch(class UObject* InMatch);
};

// Class ProjectX.RPC_UpdateGameServer_X
// 0x00A4 (0x0100 - 0x01A4)
class URPC_UpdateGameServer_X : public URPC_X
{
public:
	class FString                                      ServerId;                                      // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            Playlist;                                      // 0x0110 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            MaxPlayers;                                    // 0x0114 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            NumPlayersTeam1;                               // 0x0118 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            NumPlayersTeam2;                               // 0x011C (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            ReservationsTeam1;                             // 0x0120 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            ReservationsTeam2;                             // 0x0124 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	uint32_t                                           bIsPostGame : 1;                               // 0x0128 (0x0004) [0x0000004000000000] [0x00000001] (CPF_PrivateWrite)
	uint32_t                                           bIsBotMatch : 1;                               // 0x0128 (0x0004) [0x0000004000000000] [0x00000002] (CPF_PrivateWrite)
	int32_t                                            TimeRemaining;                                 // 0x012C (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	class FString                                      ExclusivePlatform;                             // 0x0130 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<class FString>                        PlayersPlatforms;                              // 0x0140 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FUniqueNetId>                  PlayerIds;                                     // 0x0150 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FUniqueNetId>                  AbandonedPlayerIDs;                            // 0x0160 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      CustomServerName;                              // 0x0170 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      CustomServerPassword;                          // 0x0180 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            ScoreTeam1;                                    // 0x0190 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            ScoreTeam2;                                    // 0x0194 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            NumTeam1BackfillPlayers;                       // 0x0198 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            NumTeam2BackfillPlayers;                       // 0x019C (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            ClubID;                                        // 0x01A0 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_UpdateGameServer_X"))
	class URPC_UpdateGameServer_X* SetBackfillTeam2(int32_t InBackfillAmount);
	class URPC_UpdateGameServer_X* SetBackfillTeam1(int32_t InBackfillAmount);
	class URPC_UpdateGameServer_X* SetTeam2Score(int32_t TeamScore);
	class URPC_UpdateGameServer_X* SetTeam1Score(int32_t TeamScore);
	class URPC_UpdateGameServer_X* SetIsBotMatch(bool bBotMatch);
	class URPC_UpdateGameServer_X* SetClubID(uint64_t InClubID);
	class URPC_UpdateGameServer_X* SetCustomServerPassword(const class FString& InCustomServerPassword);
	class URPC_UpdateGameServer_X* SetCustomServerName(const class FString& InCustomServerName);
	class URPC_UpdateGameServer_X* SetPlayersPlatforms(const class TArray<class FString>& InPlayersPlatforms);
	class URPC_UpdateGameServer_X* SetExclusivePlatform(const class FString& InExclusivePlatform);
	class URPC_UpdateGameServer_X* SetTimeRemaining(int32_t InTimeRemaining);
	class URPC_UpdateGameServer_X* SetIsPostGame(bool bInIsPostGame);
	class URPC_UpdateGameServer_X* SetAbandonedPlayerIDs(const class TArray<struct FUniqueNetId>& InPlayerIDs);
	class URPC_UpdateGameServer_X* SetPlayerIDs(const class TArray<struct FUniqueNetId>& InPlayerIDs);
	class URPC_UpdateGameServer_X* SetReservationsTeam2(int32_t InReservationsTeam2);
	class URPC_UpdateGameServer_X* SetReservationsTeam1(int32_t InReservationsTeam1);
	class URPC_UpdateGameServer_X* SetNumPlayersTeam2(int32_t InNumPlayersTeam2);
	class URPC_UpdateGameServer_X* SetNumPlayersTeam1(int32_t InNumPlayersTeam1);
	class URPC_UpdateGameServer_X* SetMaxPlayers(int32_t InMaxPlayers);
	class URPC_UpdateGameServer_X* SetPlaylist(int32_t InPlaylist);
	class URPC_UpdateGameServer_X* SetServerID(const class FString& InServerID);
};

// Class ProjectX.RPC_CreateGameServer_X
// 0x00B8 (0x0100 - 0x01B8)
class URPC_CreateGameServer_X : public URPC_X
{
public:
	class FString                                      ServerName;                                    // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            MachineId;                                     // 0x0110 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x0114 (0x0004) MISSED OFFSET
	class FString                                      IP;                                            // 0x0118 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      Region;                                        // 0x0128 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      DataCenter;                                    // 0x0138 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            BuildID;                                       // 0x0148 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData01[0x4];                            // 0x014C (0x0004) MISSED OFFSET
	class FString                                      ServerType;                                    // 0x0150 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      ServerId;                                      // 0x0160 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      Host;                                          // 0x0170 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            Zone;                                          // 0x0180 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           UseWebSocket : 1;                              // 0x0184 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	class FString                                      PerConURL;                                     // 0x0188 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      PerConURLv2;                                   // 0x0198 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      PsyToken;                                      // 0x01A8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_CreateGameServer_X"))
	class URPC_CreateGameServer_X* SetBuildID(int32_t InBuildID);
	class URPC_CreateGameServer_X* SetDataCenter(const class FString& InDataCenter);
	class URPC_CreateGameServer_X* SetRegion(const class FString& InRegion);
	class URPC_CreateGameServer_X* SetIP(const class FString& InIP);
	class URPC_CreateGameServer_X* SetMachineID(int32_t InMachineID);
	class URPC_CreateGameServer_X* SetServerType(const class FString& InServerType);
	class URPC_CreateGameServer_X* SetServerName(const class FString& InServerName);
};

// Class ProjectX.ServerMetrics_X
// 0x0000 (0x0080 - 0x0080)
class UServerMetrics_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ServerMetrics_X"))
	void CrashedError();
	void ShutDown();
	void Created(const class FString& ServerId, const class FString& Host);
};

// Class ProjectX.RPC_DeactivateGameServer_X
// 0x0010 (0x0100 - 0x0110)
class URPC_DeactivateGameServer_X : public URPC_X
{
public:
	class FString                                      ServerId;                                      // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_DeactivateGameServer_X"))
	class URPC_DeactivateGameServer_X* SetServerID(const class FString& InServerID);
};

// Class ProjectX.RPC_SetServerNotJoinable_X
// 0x0010 (0x0100 - 0x0110)
class URPC_SetServerNotJoinable_X : public URPC_X
{
public:
	class FString                                      ServerId;                                      // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_SetServerNotJoinable_X"))
	class URPC_SetServerNotJoinable_X* SetServerID(const class FString& InServerID);
};

// Class ProjectX.ReservationsMetrics_X
// 0x0000 (0x0080 - 0x0080)
class UReservationsMetrics_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsMetrics_X"))
	void PlayerReservationWithNoPsyNetBeaconError(const struct FUniqueNetId& PlayerID);
	void ServerMigrationPlayersAlreadySetError(const class FString& ServerId);
	void ServerMigrationPlaylistNotSetError(const class FString& ServerId);
	void TournamentMigrationMessageInvalidTournamentPlaylistError();
	void TournamentMigrationMessageWhileActiveError();
	void JoinExternalMatchReservationWhileInactiveError();
	void CreateExternalMatchReservationWhileActiveError();
	void DsrServerToServerFailedDeserializeError(const class FString& MessageType);
	void JoinTournamentReservationWhileInactiveError();
	void CreateTournamentReservationInvalidPlaylistError();
	void CreateTournamentReservationWhileActiveError();
	void JoinPrivateReservationWhileInactiveError();
	void CreatePrivateReservationWhileActiveError();
	void BackfillReservationIncorrectPlaylist();
	void BackfillReservationWhileInactiveError();
	void NewGameReservationWhileActiveError();
	void SplitscreenIdMismatchError(const struct FUniqueNetId& PrimaryPlayerId, const struct FUniqueNetId& SplitscreenPlayerId);
	void PartyLeaderInDuelError(const struct FUniqueNetId& PlayerID);
	void PlayerReservationWrongIdError(const struct FUniqueNetId& PlayerID, const class FString& AttemptedId);
	void JoinWhileInactiveError();
	void DsrConnectionTimeoutError();
	void DsrClientFailedDeserializeError(const class FString& MessageType);
	void DsrUnreservedServerError(const class FString& MessageType);
	void DsrPlayerSentServerMessageError(const struct FUniqueNetId& PlayerID, const class FString& MessageType);
	void DsrServerFailedDeserializeError(const struct FUniqueNetId& PlayerID, const class FString& MessageType);
	void DsrMissingReservationError(const struct FUniqueNetId& PlayerID);
	void DsrMissingConnectionError();
	void PlayerCanceled();
	void MapFailedToLoad(int32_t PlaylistId, const class FString& MapName);
	void NotAllPlayersJoinedError();
	void GetKeysInvalidOriginError();
	void GetKeysFailedError();
	void ReservationsFullError();
	void PlatformExclusiveReservationError();
	void WrongReservationRankedMatchError();
	void WrongReservationPlaylistError();
	void InvalidReservationPlaylistError();
	void RankedReconnect();
	void RankedReconnectFinished();
	void PrivateMatchFinished();
	void FriendJoin();
	void FriendJoinEmptyError();
	void FriendJoinRankedError();
	void AddReservation(const struct FUniqueNetId& PlayerID, int32_t Playlist, const class FString& ReservationID);
	void FirstReservation(int32_t Playlist, const class FString& ReservationID);
};

// Class ProjectX.QueuedOfflineMessage_X
// 0x0000 (0x0060 - 0x0060)
class UQueuedOfflineMessage_X : public UInterface
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.QueuedOfflineMessage_X"))
	int32_t GetOfflineTimeToLiveSeconds();
};

// Class ProjectX.RPC_ServerToServer_X
// 0x0030 (0x0100 - 0x0130)
class URPC_ServerToServer_X : public URPC_X
{
public:
	class FString                                      ServerId;                                      // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MessageType;                                   // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MessagePayload;                                // 0x0120 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_ServerToServer_X"))
};

// Class ProjectX.ReservationsFullMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationsFullMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsFullMessage_X"))
};

// Class ProjectX.ReservationsTeamFullMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationsTeamFullMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsTeamFullMessage_X"))
};

// Class ProjectX.ReservationsWaitingMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationsWaitingMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsWaitingMessage_X"))
};

// Class ProjectX.ReservationsReadyMessage_X
// 0x0038 (0x0060 - 0x0098)
class UReservationsReadyMessage_X : public UBeaconMessage_X
{
public:
	class FString                                      ServerAddress;                                 // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      PingAddress;                                   // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<int32_t>                              ProductIDs;                                    // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UNetworkEncryptionKey*                       Keys;                                          // 0x0090 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsReadyMessage_X"))
	class UReservationsReadyMessage_X* SetKeys(class UNetworkEncryptionKey* InKeys);
	class UReservationsReadyMessage_X* SetProductIDs(const class TArray<int32_t>& InProductIDs);
	class UReservationsReadyMessage_X* SetPingAddress(const class FString& InAddress);
	class UReservationsReadyMessage_X* SetServerAddress(const class FString& InAddress);
};

// Class ProjectX.ReservationsTimedOutMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationsTimedOutMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsTimedOutMessage_X"))
};

// Class ProjectX.ReservationsPrivateMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationsPrivateMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsPrivateMessage_X"))
};

// Class ProjectX.ReservationsPasswordMessage_X
// 0x0001 (0x0060 - 0x0061)
class UReservationsPasswordMessage_X : public UBeaconMessage_X
{
public:
	EPasswordFailureReason                             Reason;                                        // 0x0060 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsPasswordMessage_X"))
	class UReservationsPasswordMessage_X* SetReason(EPasswordFailureReason InReason);
};

// Class ProjectX.ReservationsWrongPlaylistMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationsWrongPlaylistMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsWrongPlaylistMessage_X"))
};

// Class ProjectX.ReservationsWrongRankedMatchMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationsWrongRankedMatchMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsWrongRankedMatchMessage_X"))
};

// Class ProjectX.ReservationsKeysFailedMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationsKeysFailedMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsKeysFailedMessage_X"))
};

// Class ProjectX.ReservationCrossplayDisabledMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationCrossplayDisabledMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationCrossplayDisabledMessage_X"))
};

// Class ProjectX.ReservationsMaxPlayersMessage_X
// 0x0005 (0x0060 - 0x0065)
class UReservationsMaxPlayersMessage_X : public UBeaconMessage_X
{
public:
	int32_t                                            MaxPlayerCount;                                // 0x0060 (0x0004) [0x0000000000000000]               
	uint8_t                                            GameMode;                                      // 0x0064 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsMaxPlayersMessage_X"))
	class UReservationsMaxPlayersMessage_X* SetGameMode(uint8_t inGameMode);
	class UReservationsMaxPlayersMessage_X* SetMaxPlayerCount(int32_t inMaxPlayerCount);
};

// Class ProjectX.PingMessage_X
// 0x0004 (0x0060 - 0x0064)
class UPingMessage_X : public UBeaconMessage_X
{
public:
	uint32_t                                           bIsResponse : 1;                               // 0x0060 (0x0004) [0x0000000000000000] [0x00000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PingMessage_X"))
	class UPingMessage_X* SetIsResponse();
};

// Class ProjectX.AntiCheatErrors_X
// 0x0038 (0x0080 - 0x00B8)
class UAntiCheatErrors_X : public UErrorList
{
public:
	class UErrorType*                                  AntiCheatRequiredForFeature;                   // 0x0080 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  PartyAntiCheatRequiredForFeature;              // 0x0088 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  AntiCheatAuthInProgress;                       // 0x0090 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  AntiCheatAuthTimeout;                          // 0x0098 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  AntiCheatViolation;                            // 0x00A0 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  IntegrityViolation;                            // 0x00A8 (0x0008) [0x0001000000000002] (CPF_Const)   
	class UErrorType*                                  AntiCheatRequired;                             // 0x00B0 (0x0008) [0x0001000000000002] (CPF_Const)   

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AntiCheatErrors_X"))
};

// Class ProjectX.RPC_GetLeaderboardValueForUserBase_X
// 0x0064 (0x0100 - 0x0164)
class URPC_GetLeaderboardValueForUserBase_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      LeaderboardId;                                 // 0x0148 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bHasSkill : 1;                                 // 0x0158 (0x0004) [0x0000004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bHasValue : 1;                                 // 0x0158 (0x0004) [0x0000004000002000] [0x00000002] (CPF_Transient | CPF_PrivateWrite)
	int32_t                                            Value;                                         // 0x015C (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	float                                              MMR;                                           // 0x0160 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetLeaderboardValueForUserBase_X"))
	class URPC_GetLeaderboardValueForUserBase_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_GetSkillLeaderboardValueForUser_X
// 0x0008 (0x0164 - 0x016C)
class URPC_GetSkillLeaderboardValueForUser_X : public URPC_GetLeaderboardValueForUserBase_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0164 (0x0004) MISSED OFFSET
	int32_t                                            Playlist;                                      // 0x0168 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetSkillLeaderboardValueForUser_X"))
	class URPC_GetSkillLeaderboardValueForUser_X* SetPlaylist(int32_t InPlaylist);
};

// Class ProjectX.RPC_GetLeaderboardValueForUser_X
// 0x0014 (0x0164 - 0x0178)
class URPC_GetLeaderboardValueForUser_X : public URPC_GetLeaderboardValueForUserBase_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0164 (0x0004) MISSED OFFSET
	class FString                                      Stat;                                          // 0x0168 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetLeaderboardValueForUser_X"))
	class URPC_GetLeaderboardValueForUser_X* SetStat(const class FString& InStat);
};

// Class ProjectX.RPC_GetLeaderboardBase_X
// 0x0028 (0x0100 - 0x0128)
class URPC_GetLeaderboardBase_X : public URPC_X
{
public:
	uint32_t                                           bDisableCrossPlay : 1;                         // 0x0100 (0x0004) [0x0000004000000000] [0x00000001] (CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x0104 (0x0004) MISSED OFFSET
	class FString                                      LeaderboardId;                                 // 0x0108 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FGetLeaderboardPlatformBaseData> Platforms;                                     // 0x0118 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetLeaderboardBase_X"))
	class URPC_GetLeaderboardBase_X* SetDisableCrossPlay(bool InDisableCrossplay);
};

// Class ProjectX.RPC_GetSkillLeaderboard_X
// 0x0004 (0x0128 - 0x012C)
class URPC_GetSkillLeaderboard_X : public URPC_GetLeaderboardBase_X
{
public:
	int32_t                                            Playlist;                                      // 0x0128 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetSkillLeaderboard_X"))
	class URPC_GetSkillLeaderboard_X* SetPlaylist(int32_t InPlaylist);
};

// Class ProjectX.RPC_GetLeaderboard_X
// 0x0010 (0x0128 - 0x0138)
class URPC_GetLeaderboard_X : public URPC_GetLeaderboardBase_X
{
public:
	class FString                                      Stat;                                          // 0x0128 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetLeaderboard_X"))
	class URPC_GetLeaderboard_X* SetStat(const class FString& InStat);
};

// Class ProjectX.RPC_GetLeaderboardRankForUsersBase_X
// 0x0030 (0x0100 - 0x0130)
class URPC_GetLeaderboardRankForUsersBase_X : public URPC_X
{
public:
	class TArray<struct FUniqueNetId>                  PlayerIds;                                     // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      LeaderboardId;                                 // 0x0110 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FGetLeaderboardRankForUserData> Players;                                       // 0x0120 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetLeaderboardRankForUsersBase_X"))
	class URPC_GetLeaderboardRankForUsersBase_X* SetPlayerIDs(const class TArray<struct FUniqueNetId>& InPlayerIDs);
};

// Class ProjectX.RPC_GetSkillLeaderboardRankForUsers_X
// 0x0004 (0x0130 - 0x0134)
class URPC_GetSkillLeaderboardRankForUsers_X : public URPC_GetLeaderboardRankForUsersBase_X
{
public:
	int32_t                                            Playlist;                                      // 0x0130 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetSkillLeaderboardRankForUsers_X"))
	class URPC_GetSkillLeaderboardRankForUsers_X* SetPlaylist(int32_t InPlaylist);
};

// Class ProjectX.RPC_GetLeaderboardRankForUsers_X
// 0x0010 (0x0130 - 0x0140)
class URPC_GetLeaderboardRankForUsers_X : public URPC_GetLeaderboardRankForUsersBase_X
{
public:
	class FString                                      Stat;                                          // 0x0130 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetLeaderboardRankForUsers_X"))
	class URPC_GetLeaderboardRankForUsers_X* SetStat(const class FString& InStat);
};

// Class ProjectX.RPC_StartMatchmaking_X
// 0x0068 (0x0100 - 0x0168)
class URPC_StartMatchmaking_X : public URPC_X
{
public:
	class TArray<struct FDSRegionInfo>                 Regions;                                       // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<int32_t>                              Playlists;                                     // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            SecondsSearching;                              // 0x0120 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0124 (0x0004) MISSED OFFSET
	class FString                                      CurrentServerID;                               // 0x0128 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bDisableCrossPlay : 1;                         // 0x0138 (0x0004) [0x0000000000000000] [0x00000001] 
	uint8_t                                          UnknownData01[0x4];                            // 0x013C (0x0004) MISSED OFFSET
	class FString                                      PartyID;                                       // 0x0140 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  PartyMembers;                                  // 0x0150 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	float                                              BannedSecondsRemaining;                        // 0x0160 (0x0004) [0x0000000000002000] (CPF_Transient)
	float                                              EstimatedQueueTime;                            // 0x0164 (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_StartMatchmaking_X"))
	class URPC_StartMatchmaking_X* SetIgnoreSkill(bool bInIgnoreSkill);
	class URPC_StartMatchmaking_X* SetPartyId(const class FString& InPartyId);
	class URPC_StartMatchmaking_X* SetPartyMembers(const class TArray<struct FUniqueNetId>& InPartyMembers);
	class URPC_StartMatchmaking_X* SetDisableCrossPlay(bool bInDisableCrossplay);
	class URPC_StartMatchmaking_X* SetCurrentServerID(const class FString& InCurrentServerID);
	class URPC_StartMatchmaking_X* SetSecondsSearching(int32_t InSecondsSearching);
	class URPC_StartMatchmaking_X* SetPlaylists(const class TArray<int32_t>& InPlaylists);
	class URPC_StartMatchmaking_X* SetRegions(const class TArray<struct FDSRegionInfo>& InRegions);
};

// Class ProjectX.SuperRegion_X
// 0x0020 (0x0060 - 0x0080)
class USuperRegion_X : public UObject
{
public:
	class FString                                      Id;                                            // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Label;                                         // 0x0070 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SuperRegion_X"))
};

// Class ProjectX.RPC_PlayerCancelMatchmaking_X
// 0x0000 (0x0100 - 0x0100)
class URPC_PlayerCancelMatchmaking_X : public URPC_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PlayerCancelMatchmaking_X"))
};

// Class ProjectX.RankedConfig_X
// 0x0048 (0x0078 - 0x00C0)
class URankedConfig_X : public UOnlineConfig_X
{
public:
	int32_t                                            ReconnectTimeoutSeconds;                       // 0x0078 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x007C (0x0004) MISSED OFFSET
	class TArray<int32_t>                              SkillTierToSeasonRewardLevel;                  // 0x0080 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<int32_t>                              SeasonRewardRequiredWinsPerLevel;              // 0x0090 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	uint32_t                                           bCheckReservationID : 1;                       // 0x00A0 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bUsePsyNetRankedDisparity : 1;                 // 0x00A0 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint8_t                                          UnknownData01[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	uint64_t                                           SeasonEndTimeSeconds;                          // 0x00A8 (0x0008) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            MaximumRankDisparity;                          // 0x00B0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            PlacementMatchesNeededToReceiveRank;           // 0x00B4 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            HighestTierNewPlayersCanPlayWith;              // 0x00B8 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            HighestMuNewPlayersCanHave;                    // 0x00BC (0x0004) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RankedConfig_X"))
	bool HasSeasonEnded();
	int32_t GetSeasonTimeRemaining();
};

// Class ProjectX.RPC_GetPopulation_X
// 0x0010 (0x0100 - 0x0110)
class URPC_GetPopulation_X : public URPC_X
{
public:
	class TArray<struct FGetPopulationData>            Playlists;                                     // 0x0100 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetPopulation_X"))
};

// Class ProjectX.RPC_PlayerSearchPrivateMatch_X
// 0x0014 (0x0100 - 0x0114)
class URPC_PlayerSearchPrivateMatch_X : public URPC_X
{
public:
	class FString                                      Region;                                        // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            PlaylistId;                                    // 0x0110 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PlayerSearchPrivateMatch_X"))
	class URPC_PlayerSearchPrivateMatch_X* SetPlaylist(int32_t InPlaylistID);
	class URPC_PlayerSearchPrivateMatch_X* SetRegion(const class FString& InRegion);
};

// Class ProjectX.RPC_GetSubRegions_X
// 0x0020 (0x0100 - 0x0120)
class URPC_GetSubRegions_X : public URPC_X
{
public:
	class TArray<struct FRegionSecret>                 RequestRegions;                                // 0x0100 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class TArray<struct FSuperRegionData>              Regions;                                       // 0x0110 (0x0010) [0x0001004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetSubRegions_X"))
	class URPC_GetSubRegions_X* SetRegionSecrets(class TArray<struct FRegionSecret>& outInRegions);
};

// Class ProjectX.RPC_GetGameServerPingList_X
// 0x0020 (0x0100 - 0x0120)
class URPC_GetGameServerPingList_X : public URPC_X
{
public:
	class TArray<struct FRegionSecret>                 Regions;                                       // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FGetGameServerPingListData_Deprecated> Servers;                                       // 0x0110 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetGameServerPingList_X"))
	class URPC_GetGameServerPingList_X* SetRegionSecrets(class TArray<struct FRegionSecret>& outInRegions);
	void eventOnSuccess();
};

// Class ProjectX.RegionPinger_X
// 0x0060 (0x0070 - 0x00D0)
class URegionPinger_X : public UComponent
{
public:
	float                                              MaxPing;                                       // 0x0070 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            PingsPerRegion;                                // 0x0074 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              DelayBetweenPings;                             // 0x0078 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint8_t                                          UnknownData00[0x4];                            // 0x007C (0x0004) MISSED OFFSET
	class TArray<class URegionPingData_X*>             ActivePings;                                   // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class UUdpPingBeaconClient_X*                      PingBeacon;                                    // 0x0090 (0x0008) [0x0000000004080008] (CPF_ExportObject | CPF_Component | CPF_EditInline)
	int32_t                                            TickIndex;                                     // 0x0098 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData01[0x4];                            // 0x009C (0x0004) MISSED OFFSET
	class TArray<class URegionPingData_X*>             PingResults;                                   // 0x00A0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventRegionsPinged__Delegate;                // 0x00B0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RegionPinger_X"))
	class URegionPingData_X* __RegionPinger_X__PingRegions_0x1(const class FString& Address);
	void HandlePong(class UUdpPingBeaconClient_X* instance, const class FName& Address, float DeltaSeconds);
	void SendPing(int32_t Idx);
	void Tick(float instance);
	void StopPingBeacon();
	void StartPingBeacon();
	void PingRegions(class TArray<class FString>& outAddresses);
	void EventRegionsPinged(class URegionPinger_X* Pinger);
};

// Class ProjectX.RPC_GetGameServerPingList2_X
// 0x0020 (0x0100 - 0x0120)
class URPC_GetGameServerPingList2_X : public URPC_X
{
public:
	class TArray<struct FRegionSecret>                 Regions;                                       // 0x0100 (0x0010) [0x0001004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FGetGameServerPingListData>    Servers;                                       // 0x0110 (0x0010) [0x0001004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetGameServerPingList2_X"))
	class URPC_GetGameServerPingList2_X* SetRegionSecrets(class TArray<struct FRegionSecret>& outInRegions);
	void eventOnSuccess();
};

// Class ProjectX.RegionPingData_X
// 0x0018 (0x0060 - 0x0078)
class URegionPingData_X : public UObject
{
public:
	class FName                                        Address;                                       // 0x0060 (0x0008) [0x0000000000000000]               
	int32_t                                            PingsSent;                                     // 0x0068 (0x0004) [0x0000000000000000]               
	int32_t                                            PingsReceived;                                 // 0x006C (0x0004) [0x0000000000000000]               
	float                                              LowestPing;                                    // 0x0070 (0x0004) [0x0000000000000000]               
	float                                              LastSendTime;                                  // 0x0074 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RegionPingData_X"))
};

// Class ProjectX.OnlineGameReservations_AssignTeamsByParty_X
// 0x0000 (0x0060 - 0x0060)
class UOnlineGameReservations_AssignTeamsByParty_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineGameReservations_AssignTeamsByParty_X"))
	static int32_t PartySort(const struct FPartyByTeam& Left, const struct FPartyByTeam& Right);
	static void AssignTeams(int32_t TeamSize, class TArray<struct FReservationData>& outTestPlayers);
};

// Class ProjectX.RegionPingMessage_X
// 0x0004 (0x0060 - 0x0064)
class URegionPingMessage_X : public UObject
{
public:
	uint32_t                                           bIsResponse : 1;                               // 0x0060 (0x0004) [0x0000000000000000] [0x00000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RegionPingMessage_X"))
	class URegionPingMessage_X* SetIsResponse();
};

// Class ProjectX.PsyNetService_ReservationBase_X
// 0x0020 (0x0090 - 0x00B0)
class UPsyNetService_ReservationBase_X : public UPsyNetClientService_X
{
public:
	class FString                                      ReservationID;                                 // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FPsyNetBeaconPlayerReservation> Players;                                       // 0x00A0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_ReservationBase_X"))
	struct FPsyNetBeaconReservation GetReservation();
};

// Class ProjectX.PsyNetService_NewGame_X
// 0x0048 (0x00B0 - 0x00F8)
class UPsyNetService_NewGame_X : public UPsyNetService_ReservationBase_X
{
public:
	int32_t                                            Playlist;                                      // 0x00B0 (0x0004) [0x0000000000000000]               
	uint32_t                                           IsBotMatch : 1;                                // 0x00B4 (0x0004) [0x0000000000000000] [0x00000001] 
	class TArray<class FString>                        BotNames;                                      // 0x00B8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FPsyNetBeaconPartyReservation> Parties;                                       // 0x00C8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  Team1Players;                                  // 0x00D8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  Team2Players;                                  // 0x00E8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_NewGame_X"))
	struct FPsyNetBeaconReservation GetReservation();
};

// Class ProjectX.PsyNetService_Backfill_X
// 0x0038 (0x00B0 - 0x00E8)
class UPsyNetService_Backfill_X : public UPsyNetService_ReservationBase_X
{
public:
	int32_t                                            Playlist;                                      // 0x00B0 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x00B4 (0x0004) MISSED OFFSET
	class TArray<struct FPsyNetBeaconPartyReservation> Parties;                                       // 0x00B8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  Team1Players;                                  // 0x00C8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  Team2Players;                                  // 0x00D8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_Backfill_X"))
	struct FPsyNetBeaconReservation GetReservation();
};

// Class ProjectX.PsyNetService_CreatePrivate_X
// 0x0004 (0x00B0 - 0x00B4)
class UPsyNetService_CreatePrivate_X : public UPsyNetService_ReservationBase_X
{
public:
	int32_t                                            PlaylistId;                                    // 0x00B0 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_CreatePrivate_X"))
	struct FPsyNetBeaconReservation GetReservation();
};

// Class ProjectX.PsyNetService_JoinPrivate_X
// 0x0000 (0x00B0 - 0x00B0)
class UPsyNetService_JoinPrivate_X : public UPsyNetService_ReservationBase_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_JoinPrivate_X"))
};

// Class ProjectX.PsyNetService_FriendJoin_X
// 0x0000 (0x00B0 - 0x00B0)
class UPsyNetService_FriendJoin_X : public UPsyNetService_ReservationBase_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_FriendJoin_X"))
};

// Class ProjectX.PsyNetService_Reconnect_X
// 0x0000 (0x00B0 - 0x00B0)
class UPsyNetService_Reconnect_X : public UPsyNetService_ReservationBase_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_Reconnect_X"))
};

// Class ProjectX.PsyNetService_CreateHonorDuel_X
// 0x0098 (0x00B0 - 0x0148)
class UPsyNetService_CreateHonorDuel_X : public UPsyNetService_ReservationBase_X
{
public:
	int32_t                                            Playlist;                                      // 0x00B0 (0x0004) [0x0001000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x00B4 (0x0004) MISSED OFFSET
	struct FHonorDuelChallenge                         PlayerRoles;                                   // 0x00B8 (0x0090) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_CreateHonorDuel_X"))
	struct FPsyNetBeaconReservation GetReservation();
};

// Class ProjectX.HonorDuelReservationMessage_X
// 0x0108 (0x0060 - 0x0168)
class UHonorDuelReservationMessage_X : public UBeaconMessage_X
{
public:
	struct FServerReservationData                      Reservation;                                   // 0x0060 (0x0070) [0x0001000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                Challenger;                                    // 0x00D0 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                Defender;                                      // 0x0118 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)
	uint64_t                                           Expiration;                                    // 0x0160 (0x0008) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.HonorDuelReservationMessage_X"))
	class FString GetDSRToken();
	class FString GetReservationID();
};

// Class ProjectX.HonorDuelConfig_X
// 0x0018 (0x0078 - 0x0090)
class UHonorDuelConfig_X : public UOnlineConfig_X
{
public:
	uint64_t                                           StartTime;                                     // 0x0078 (0x0008) [0x0001000000000000]               
	uint64_t                                           EndTime;                                       // 0x0080 (0x0008) [0x0001000000000000]               
	int32_t                                            PlaylistId;                                    // 0x0088 (0x0004) [0x0001000000000000]               
	int32_t                                            DefaultModePlaylistId;                         // 0x008C (0x0004) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.HonorDuelConfig_X"))
	bool IsActive();
};

// Class ProjectX.AntiCheatManager_X
// 0x0000 (0x0060 - 0x0060)
class UAntiCheatManager_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.AntiCheatManager_X"))
	class UError* GetAntiCheatError(int32_t PlaylistId);
};

// Class ProjectX.RPC_GetPlayerSkill_X
// 0x00A8 (0x0100 - 0x01A8)
class URPC_GetPlayerSkill_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FPlayerSkillRating>            Skills;                                        // 0x0148 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	struct FPlayerSeasonRewardProgress                 RewardLevels;                                  // 0x0158 (0x0050) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetPlayerSkill_X"))
	class URPC_GetPlayerSkill_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
	void eventOnSuccess();
	void AddPlayerIDToResponse();
};

// Class ProjectX.RPC_GetPartyMemberSkill_X
// 0x0020 (0x0100 - 0x0120)
class URPC_GetPartyMemberSkill_X : public URPC_X
{
public:
	class TArray<struct FUniqueNetId>                  PlayerIds;                                     // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<struct FPartyMemberSkill>             Players;                                       // 0x0110 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetPartyMemberSkill_X"))
	void eventOnSuccess();
	void AddPlayerIDsToResponse();
	class URPC_GetPartyMemberSkill_X* AddPlayer(const struct FUniqueNetId& PlayerID);
};

// Class ProjectX.SyncedSkillData_X
// 0x0008 (0x0060 - 0x0068)
class USyncedSkillData_X : public UObject
{
public:
	class UOnlineGameSkill_X*                          OnlineGameSkill;                               // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SyncedSkillData_X"))
};

// Class ProjectX.RPC_RecordMatchResults_X
// 0x008C (0x0100 - 0x018C)
class URPC_RecordMatchResults_X : public URPC_X
{
public:
	class FString                                      MatchGUID;                                     // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FSkillMatchData                             Match;                                         // 0x0110 (0x0028) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      MatchName;                                     // 0x0138 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FSkillMatchPlayer>             Winners;                                       // 0x0148 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FSkillMatchPlayer>             Losers;                                        // 0x0158 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FGuid                                       AppSessionID;                                  // 0x0168 (0x0010) [0x0000000000000000]               
	struct FGuid                                       LevelSessionID;                                // 0x0178 (0x0010) [0x0000000000000000]               
	uint32_t                                           bIsBotMatch : 1;                               // 0x0188 (0x0004) [0x0000000000000000] [0x00000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_RecordMatchResults_X"))
	int32_t GetPartyIndex(const struct FUniqueNetId& LeaderID, class TArray<struct FUniqueNetId>& outPartyIDs);
	void InitSkillMatchPlayers(class UMatchData_X* MatchData);
	struct FSkillMatchPlayer InitSkillMatchPlayer(class UMatchData_X* MatchData, class UMatchPlayerData_X* Player, class TArray<struct FUniqueNetId>& outPartyIDs);
	class URPC_RecordMatchResults_X* SetMetrics(class UMetricsSystem_X* MetricsSystem);
	class URPC_RecordMatchResults_X* SetMatchName(const class FString& InName);
	class URPC_RecordMatchResults_X* SetMatch(class UMatchData_X* InMatch);
	class URPC_RecordMatchResults_X* SetIsBotMatch(bool bBotMatch);
	class URPC_RecordMatchResults_X* SetMatchGUID(const class FString& InGuid);
};

// Class ProjectX.RPC_UpdateSkills_X
// 0x0034 (0x018C - 0x01C0)
class URPC_UpdateSkills_X : public URPC_RecordMatchResults_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x018C (0x0004) MISSED OFFSET
	int32_t                                            Playlist;                                      // 0x0190 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData01[0x4];                            // 0x0194 (0x0004) MISSED OFFSET
	class TArray<struct FUpdatedPlayerSkillRating>     NewSkills;                                     // 0x0198 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FPlayerSeasonRewardProgress>   NewRewardLevels;                               // 0x01A8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class UMatchData_X*                                MatchData;                                     // 0x01B8 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_UpdateSkills_X"))
	class URPC_RecordMatchResults_X* SetMatch(class UMatchData_X* InMatch);
};

// Class ProjectX.RPC_UpdateLeaderboard_X
// 0x0024 (0x0100 - 0x0124)
class URPC_UpdateLeaderboard_X : public URPC_X
{
public:
	class TArray<struct FUploadStatDataSet>            Updates;                                       // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      MatchGUID;                                     // 0x0110 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            PlaylistId;                                    // 0x0120 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_UpdateLeaderboard_X"))
	class URPC_UpdateLeaderboard_X* SetPlaylistID(int32_t InID);
	class URPC_UpdateLeaderboard_X* SetMatchGUID(const class FString& InGuid);
	class URPC_UpdateLeaderboard_X* SetUpdates(class TArray<struct FUploadStatDataSet>& outInUpdates);
};

// Class ProjectX.WordFilterConfig_X
// 0x0040 (0x0078 - 0x00B8)
class UWordFilterConfig_X : public UOnlineConfig_X
{
public:
	uint32_t                                           bSanitizeEntirePhrase : 1;                     // 0x0078 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           PsyNetFilterEnabled : 1;                       // 0x0078 (0x0004) [0x0000000000000001] [0x00000002] (CPF_Edit)
	uint32_t                                           bAllowMatureLanguage : 1;                      // 0x0078 (0x0004) [0x0001000000000001] [0x00000004] (CPF_Edit)
	int32_t                                            NameHistoryCacheLength;                        // 0x007C (0x0004) [0x0000000000000001] (CPF_Edit)    
	class TArray<EWordFilterUsage>                     IgnoreFilterList;                              // 0x0080 (0x0010) [0x0000000000404001] (CPF_Edit | CPF_Config | CPF_NeedCtorLink)
	class TArray<EWordFilterUsage>                     PlatformFilterList;                            // 0x0090 (0x0010) [0x0000000000404001] (CPF_Edit | CPF_Config | CPF_NeedCtorLink)
	float                                              PsyNetWordFilterBatchDelay;                    // 0x00A0 (0x0004) [0x0000000000000001] (CPF_Edit)    
	int32_t                                            PsyNetWordFilterBatchMaxSize;                  // 0x00A4 (0x0004) [0x0000000000000001] (CPF_Edit)    
	class TArray<EWordFilterUsage>                     IgnoreMatureLanguageFilterList;                // 0x00A8 (0x0010) [0x0001000000400001] (CPF_Edit | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.WordFilterConfig_X"))
	bool AllowMatureLanguageForUsage(EWordFilterUsage Usage);
};

// Class ProjectX.UserBugReportComponent_X
// 0x0000 (0x0060 - 0x0060)
class UUserBugReportComponent_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.UserBugReportComponent_X"))
	void Start(const class FString& Message);
};

// Class ProjectX.OnlinePlayerRegionRestrictions_X
// 0x0010 (0x00C0 - 0x00D0)
class UOnlinePlayerRegionRestrictions_X : public UOnline_X
{
public:
	class TArray<ERegionRestriction>                   Restrictions;                                  // 0x00C0 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayerRegionRestrictions_X"))
	ERegionRestriction __OnlinePlayerRegionRestrictions_X__HandleLoginChanged_0x1(const class FName& S);
	bool IsRestricted(ERegionRestriction Restriction);
	void HandleLoginChanged(class UOnlinePlayerAuthentication_X* Auth);
	void OnExit();
	void OnInit();
};

// Class ProjectX.OnlinePlayerStorage_X
// 0x0018 (0x00C0 - 0x00D8)
class UOnlinePlayerStorage_X : public UOnline_X
{
public:
	class UOnlinePlayerStorageQueue_X*                 Queue;                                         // 0x00C0 (0x0008) [0x0001004000000000] (CPF_PrivateWrite)
	class UOnlinePlayerStorageSync_X*                  Sync;                                          // 0x00C8 (0x0008) [0x0001004000000000] (CPF_PrivateWrite)
	class UOnlinePlayerStorageManifest_X*              Manifest;                                      // 0x00D0 (0x0008) [0x0001004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayerStorage_X"))
	void OnInit();
};

// Class ProjectX.RPC_LoginAuthPlayer_X
// 0x011C (0x0100 - 0x021C)
class URPC_LoginAuthPlayer_X : public URPC_X
{
public:
	class FString                                      Platform;                                      // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PlayerName;                                    // 0x0110 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PlayerID;                                      // 0x0120 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      Language;                                      // 0x0130 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      AuthTicket;                                    // 0x0140 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      BuildRegion;                                   // 0x0150 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FName                                        FeatureSet;                                    // 0x0160 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class FString                                      Device;                                        // 0x0168 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      LocalFirstPlayerID;                            // 0x0178 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bSetAsPrimaryAccount : 1;                      // 0x0188 (0x0004) [0x0000004000000000] [0x00000001] (CPF_PrivateWrite)
	uint32_t                                           UseWebSocket : 1;                              // 0x0188 (0x0004) [0x0000004000002000] [0x00000002] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           HasCheaterCompensation : 1;                    // 0x0188 (0x0004) [0x0001004000002000] [0x00000004] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           IsLastChanceAuthBan : 1;                       // 0x0188 (0x0004) [0x0000004000002000] [0x00000008] (CPF_Transient | CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x018C (0x0004) MISSED OFFSET
	class FString                                      EpicAuthTicket;                                // 0x0190 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      EpicAccountId;                                 // 0x01A0 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      SessionId;                                     // 0x01B0 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PsyToken;                                      // 0x01C0 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class UBanMessage_X*                               BanMessage;                                    // 0x01D0 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	class FString                                      VerifiedPlayerName;                            // 0x01D8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PerConURL;                                     // 0x01E8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      PerConURLv2;                                   // 0x01F8 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<class FName>                          CountryRestrictions;                           // 0x0208 (0x0010) [0x0001004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            EulaResetCounter;                              // 0x0218 (0x0004) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_LoginAuthPlayer_X"))
	class URPC_LoginAuthPlayer_X* SetCheaterCompensationOverride(bool bCheaterCompensation);
	class URPC_LoginAuthPlayer_X* SetAsPrimaryAccount(bool bInPrimary);
	class URPC_LoginAuthPlayer_X* SetEpicAccountId(const class FString& InEpicAccountID);
	class URPC_LoginAuthPlayer_X* SetEpicAuthTicket(const class FString& InEpicAuthTicket);
	class URPC_LoginAuthPlayer_X* SetLocalFirstPlayerID(const class FString& InLocalFirstPlayerID);
	class URPC_LoginAuthPlayer_X* SetConsoleType(const class FString& InType);
	class URPC_LoginAuthPlayer_X* SetFeatureSet(const class FName& InFeatureSet);
	class URPC_LoginAuthPlayer_X* SetBuildRegion(const class FString& InBuildRegion);
	class URPC_LoginAuthPlayer_X* SetAuthTicket(const class FString& InAuthTicket);
	class URPC_LoginAuthPlayer_X* SetLanguage(const class FString& InLanguage);
	class URPC_LoginAuthPlayer_X* SetPlayerID(const class FString& InPlayerID);
	class URPC_LoginAuthPlayer_X* SetPlayerName(const class FString& InPlayerName);
	class URPC_LoginAuthPlayer_X* SetPlatform(const class FString& InPlatform);
};

// Class ProjectX.RPC_GetPlayerPermissions_X
// 0x0020 (0x0100 - 0x0120)
class URPC_GetPlayerPermissions_X : public URPC_X
{
public:
	class TArray<struct FUniqueNetId>                  PlayerIds;                                     // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FPlayerPermissionsReponse>     PlayerPermissions;                             // 0x0110 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetPlayerPermissions_X"))
	bool GetPermissionFromString(const class FName& PermissionName, EOnlinePlayerPermission& outPermission);
	class TArray<uint8_t> ConvertPermissions(const class TArray<class FName>& PermissionNames);
	struct FPlayerPermissionsList ConvertPlayerPermissions(const struct FUniqueNetId& PlayerID);
	class TArray<struct FPlayerPermissionsList> GetPlayerPermissions();
	class URPC_GetPlayerPermissions_X* SetPlayers(class TArray<struct FUniqueNetId>& outInPlayerIDs);
};

// Class ProjectX.OnlinePlayerStorageManifest_X
// 0x0010 (0x0060 - 0x0070)
class UOnlinePlayerStorageManifest_X : public UObject
{
public:
	class TArray<struct FStorageMetadata>              MetaData;                                      // 0x0060 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayerStorageManifest_X"))
	bool ChecksumMatches(const class FName& Category, int32_t Checksum, EObjectEncoding Encoding);
	void SetChecksum(const class FName& Category, int32_t Checksum, EObjectEncoding Encoding);
	int32_t GetIndex(const class FName& Category);
};

// Class ProjectX.OnlinePlayerStorageConfig_X
// 0x0004 (0x0078 - 0x007C)
class UOnlinePlayerStorageConfig_X : public UOnlineConfig_X
{
public:
	float                                              QueueBatchDelay;                               // 0x0078 (0x0004) [0x0001000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlinePlayerStorageConfig_X"))
};

// Class ProjectX.SaveLock_X
// 0x0008 (0x0060 - 0x0068)
class USaveLock_X : public UObject
{
public:
	class UGFxEngine_X*                                GFxEngine;                                     // 0x0060 (0x0008) [0x0000800000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SaveLock_X"))
	static bool StaticAllowSave();
	bool AllowSave();
};

// Class ProjectX.RPC_PlayerStorageGet_X
// 0x0060 (0x0100 - 0x0160)
class URPC_PlayerStorageGet_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)
	class TArray<struct FGetPlayerStorageRequestItem>  Items;                                         // 0x0148 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class UGetPlayerStorageResult_X*                   Result;                                        // 0x0158 (0x0008) [0x0001000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PlayerStorageGet_X"))
	void __RPC_PlayerStorageGet_X__OnSuccess_0x2(class UGetPlayerStorageResultItem_X* Item);
	bool __RPC_PlayerStorageGet_X__OnSuccess_0x1(class UGetPlayerStorageResultItem_X* Item);
	void eventOnSuccess();
	class UObject* eventGetResponseObject();
};

// Class ProjectX.OnlineResource_X
// 0x00B8 (0x0070 - 0x0128)
class UOnlineResource_X : public UComponent
{
public:
	class FString                                      URL;                                           // 0x0070 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<float>                                RetryDelays;                                   // 0x0080 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	float                                              CacheSeconds;                                  // 0x0090 (0x0004) [0x0000000000000001] (CPF_Edit)    
	uint32_t                                           bZipResponse : 1;                              // 0x0094 (0x0004) [0x0000000000000001] [0x00000001] (CPF_Edit)
	uint32_t                                           bSyncing : 1;                                  // 0x0094 (0x0004) [0x0000004000002000] [0x00000002] (CPF_Transient | CPF_PrivateWrite)
	class UStringMap*                                  Headers;                                       // 0x0098 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	class UCachedWebData_X*                            CachedData;                                    // 0x00A0 (0x0008) [0x0000004000002000] (CPF_Transient | CPF_PrivateWrite)
	int32_t                                            RetryCount;                                    // 0x00A8 (0x0004) [0x0000000000002000] (CPF_Transient)
	float                                              LastSyncTime;                                  // 0x00AC (0x0004) [0x0000000000002000] (CPF_Transient)
	class UPsyNetRetryConfig_X*                        RetryConfig;                                   // 0x00B0 (0x0008) [0x0000800000000000]               
	class FString                                      ServiceName;                                   // 0x00B8 (0x0010) [0x0000000000400002] (CPF_Const | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSyncComplete__Delegate;                 // 0x00C8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventSyncError__Delegate;                    // 0x00E8 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventDataChanged__Delegate;                  // 0x0108 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineResource_X"))
	void SetCachedData(class UCachedWebData_X* NewData);
	bool IsValidNewData(class UCachedWebData_X* Data);
	void ClearRetryTimer();
	void SetRetryTimer(float Delay);
	void UpdateRetryDelays(class UError* optionalSyncError);
	void HandleRetryConfigChanged();
	void HandleSync(class UCachedWebData_X* Data);
	void RetrySync();
	void ClearSyncState();
	void SyncData(const struct FScriptDelegate& optionalCallback);
	void EventDataChanged(class UOnlineResource_X* DataSync);
	void EventSyncError(class UOnlineResource_X* DataSync, class UError* Error);
	void EventSyncComplete(class UOnlineResource_X* DataSync);
};

// Class ProjectX.OnlineSaveLock_X
// 0x0004 (0x0060 - 0x0064)
class UOnlineSaveLock_X : public UObject
{
public:
	int32_t                                            EnableCount;                                   // 0x0060 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.OnlineSaveLock_X"))
	static void HandleEnableOnlineSaveRemoved(class UEnableOnlineSave_X* Enable);
	static void HandleEnableOnlineSaveAdded(class UEnableOnlineSave_X* Enable);
	static bool StaticAllowSave();
	bool AllowSave();
};

// Class ProjectX.RPC_PartyBase_X
// 0x0010 (0x0100 - 0x0110)
class URPC_PartyBase_X : public URPC_X
{
public:
	class FString                                      PartyID;                                       // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyBase_X"))
	class URPC_PartyBase_X* SetPartyIdStr(const class FString& InPartyId);
	class URPC_PartyBase_X* SetPartyId(const struct FUniqueLobbyId& InLobbyId);
};

// Class ProjectX.RPC_PartyMessage_X
// 0x0010 (0x0110 - 0x0120)
class URPC_PartyMessage_X : public URPC_PartyBase_X
{
public:
	class FString                                      Message;                                       // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyMessage_X"))
	class URPC_PartyMessage_X* SetMessage(const class FString& InMessage);
};

// Class ProjectX.PartySequence_JoinRequest_X
// 0x0000 (0x0060 - 0x0060)
class UPartySequence_JoinRequest_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartySequence_JoinRequest_X"))
	void __PartySequence_JoinRequest_X__SendJoinRequest_0x1(class URPC_PartySendJoinRequest_X* RPC);
	void __PartySequence_JoinRequest_X__AcceptJoinRequest_0x1(class URPC_PartyAcceptJoinRequest_X* RPC);
	void AcceptJoinRequest(const struct FUniqueNetId& PlayerID);
	void SendJoinRequest(const struct FUniqueNetId& PlayerID);
};

// Class ProjectX.PartySequence_InviteToParty_X
// 0x0000 (0x0060 - 0x0060)
class UPartySequence_InviteToParty_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartySequence_InviteToParty_X"))
	void __PartySequence_InviteToParty_X__InviteToPsyNetParty_0x2(class URPC_PartySendInvite_X* RPC);
	void __PartySequence_InviteToParty_X__InviteToPsyNetParty_0x1(class URPC_PartySendInvite_X* RPC);
	bool InviteToPsyNetParty(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outPlayerID);
	bool InviteToParty(struct FUniqueLobbyId& outLobbyId, struct FUniqueNetId& outEpicID);
};

// Class ProjectX.PartySequence_LeaveParty_X
// 0x0000 (0x0060 - 0x0060)
class UPartySequence_LeaveParty_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartySequence_LeaveParty_X"))
	void LeaveParty(struct FUniqueLobbyId& outLobbyId);
};

// Class ProjectX.SignedMessageObject_X
// 0x0098 (0x0060 - 0x00F8)
class USignedMessageObject_X : public UObject
{
public:
	struct FMessagePayload                             Payload;                                       // 0x0060 (0x0058) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      Signature;                                     // 0x00B8 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	uint64_t                                           ReceivingTimestamp;                            // 0x00C8 (0x0008) [0x0001000000000000]               
	class FString                                      SanitizedReceivedTextMessage;                  // 0x00D0 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      PublicKey;                                     // 0x00E0 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class UError*                                      SigningError;                                  // 0x00F0 (0x0008) [0x0001000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SignedMessageObject_X"))
};

// Class ProjectX.RPC_PartyChat_X
// 0x0010 (0x0110 - 0x0120)
class URPC_PartyChat_X : public URPC_PartyBase_X
{
public:
	class FString                                      Message;                                       // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyChat_X"))
	class URPC_PartyChat_X* SetText(const class FString& InText);
};

// Class ProjectX.RPC_SignedPartyChat_X
// 0x0008 (0x0110 - 0x0118)
class URPC_SignedPartyChat_X : public URPC_PartyBase_X
{
public:
	class USignedMessageObject_X*                      MessageData;                                   // 0x0110 (0x0008) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_SignedPartyChat_X"))
	class URPC_SignedPartyChat_X* SetSignedMessageData(class USignedMessageObject_X* InMessageData);
};

// Class ProjectX.RPC_PartyChangeOwner_X
// 0x00C8 (0x0110 - 0x01D8)
class URPC_PartyChangeOwner_X : public URPC_PartyBase_X
{
public:
	struct FUniqueNetId                                NewOwnerId;                                    // 0x0110 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FPsyNetPartyInfo                            Info;                                          // 0x0158 (0x0070) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FPsyNetPartyMember>            Members;                                       // 0x01C8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyChangeOwner_X"))
	class URPC_PartyChangeOwner_X* SetNewOwnerId(const struct FUniqueNetId& InNewOwnerId);
};

// Class ProjectX.RPC_PartyKickMember_X
// 0x0011 (0x0110 - 0x0121)
class URPC_PartyKickMember_X : public URPC_PartyBase_X
{
public:
	class TArray<class FString>                        Members;                                       // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	ELobbyKickReason                                   KickReason;                                    // 0x0120 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyKickMember_X"))
	class URPC_PartyKickMember_X* SetReason(ELobbyKickReason InReason);
	class URPC_PartyKickMember_X* AddMember(const class FString& InMemberId);
};

// Class ProjectX.RPC_PartyInfo_X
// 0x0090 (0x0100 - 0x0190)
class URPC_PartyInfo_X : public URPC_X
{
public:
	class TArray<struct FPartyInvite>                  Invites;                                       // 0x0100 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FPsyNetPartyMember                          Member;                                        // 0x0110 (0x0080) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyInfo_X"))
};

// Class ProjectX.PsyNetService_PartyUserInvited_X
// 0x0000 (0x01B0 - 0x01B0)
class UPsyNetService_PartyUserInvited_X : public UPsyNetService_Party_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyUserInvited_X"))
};

// Class ProjectX.PsyNetService_PartyJoinRequestReceived_X
// 0x0000 (0x01B0 - 0x01B0)
class UPsyNetService_PartyJoinRequestReceived_X : public UPsyNetService_Party_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyJoinRequestReceived_X"))
};

// Class ProjectX.PsyNetService_PartyJoinRequestDeleted_X
// 0x0000 (0x01B0 - 0x01B0)
class UPsyNetService_PartyJoinRequestDeleted_X : public UPsyNetService_Party_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyJoinRequestDeleted_X"))
};

// Class ProjectX.PsyNetService_PartyJoinRequestAccepted_X
// 0x0080 (0x01B0 - 0x0230)
class UPsyNetService_PartyJoinRequestAccepted_X : public UPsyNetService_Party_X
{
public:
	struct FPartyData                                  PartyComplete;                                 // 0x01B0 (0x0080) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyJoinRequestAccepted_X"))
};

// Class ProjectX.PsyNetService_PartySystem_X
// 0x0000 (0x01B0 - 0x01B0)
class UPsyNetService_PartySystem_X : public UPsyNetService_Party_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartySystem_X"))
};

// Class ProjectX.PsyNetService_PartyUserJoined_X
// 0x0000 (0x01B0 - 0x01B0)
class UPsyNetService_PartyUserJoined_X : public UPsyNetService_Party_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyUserJoined_X"))
};

// Class ProjectX.PsyNetService_PartyUserKicked_X
// 0x0101 (0x0090 - 0x0191)
class UPsyNetService_PartyUserKicked_X : public UPsyNetClientService_X
{
public:
	class FString                                      PartyID;                                       // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      NotificationType;                              // 0x00A0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                Content;                                       // 0x00B0 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                FromUserId;                                    // 0x00F8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            CreatedAt;                                     // 0x0140 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0144 (0x0004) MISSED OFFSET
	struct FUniqueNetId                                ForUserId;                                     // 0x0148 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	ELobbyKickReason                                   KickReason;                                    // 0x0190 (0x0001) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyUserKicked_X"))
};

// Class ProjectX.PsyNetService_PartyUserLeft_X
// 0x0000 (0x01B0 - 0x01B0)
class UPsyNetService_PartyUserLeft_X : public UPsyNetService_Party_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyUserLeft_X"))
};

// Class ProjectX.PsyNetService_PartyUserDisconnected_X
// 0x0000 (0x01B0 - 0x01B0)
class UPsyNetService_PartyUserDisconnected_X : public UPsyNetService_Party_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyUserDisconnected_X"))
};

// Class ProjectX.PsyNetService_PartyOwnerChanged_X
// 0x0100 (0x0090 - 0x0190)
class UPsyNetService_PartyOwnerChanged_X : public UPsyNetClientService_X
{
public:
	class FString                                      PartyID;                                       // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      NotificationType;                              // 0x00A0 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                Content;                                       // 0x00B0 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                FromUserId;                                    // 0x00F8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	int32_t                                            CreatedAt;                                     // 0x0140 (0x0004) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x4];                            // 0x0144 (0x0004) MISSED OFFSET
	struct FUniqueNetId                                ForUserId;                                     // 0x0148 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyOwnerChanged_X"))
};

// Class ProjectX.PsyNetService_SignedPartyChat_X
// 0x0008 (0x01B0 - 0x01B8)
class UPsyNetService_SignedPartyChat_X : public UPsyNetService_Party_X
{
public:
	class USignedMessageObject_X*                      MessageData;                                   // 0x01B0 (0x0008) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_SignedPartyChat_X"))
};

// Class ProjectX.PsyNetService_PartyChat_X
// 0x0000 (0x01B0 - 0x01B0)
class UPsyNetService_PartyChat_X : public UPsyNetService_Party_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PartyChat_X"))
};

// Class ProjectX.PartyMessage_GetPlatformPartyResponse_X
// 0x0058 (0x00A8 - 0x0100)
class UPartyMessage_GetPlatformPartyResponse_X : public UPartyMessage_X
{
public:
	struct FUniqueLobbyId                              PlatformPartyID;                               // 0x00A8 (0x0010) [0x0000000000000000]               
	struct FUniqueNetId                                OriginalSender;                                // 0x00B8 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PartyMessage_GetPlatformPartyResponse_X"))
};

// Class ProjectX.RPC_PartySendInvite_X
// 0x0048 (0x0110 - 0x0158)
class URPC_PartySendInvite_X : public URPC_PartyBase_X
{
public:
	struct FUniqueNetId                                InviteeID;                                     // 0x0110 (0x0048) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartySendInvite_X"))
	class URPC_PartySendInvite_X* Invite(const struct FUniqueNetId& InInviteeUserId);
};

// Class ProjectX.RPC_PartyJoin_X
// 0x0090 (0x0110 - 0x01A0)
class URPC_PartyJoin_X : public URPC_PartyBase_X
{
public:
	class FString                                      JoinID;                                        // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FPsyNetPartyInfo                            Info;                                          // 0x0120 (0x0070) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FPsyNetPartyMember>            Members;                                       // 0x0190 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyJoin_X"))
	class URPC_PartyBase_X* SetJoinKey(const class FString& InJoinKey);
};

// Class ProjectX.RPC_PartySendJoinRequest_X
// 0x0048 (0x0100 - 0x0148)
class URPC_PartySendJoinRequest_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartySendJoinRequest_X"))
	class URPC_PartySendJoinRequest_X* SetRecipientId(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_PartyAcceptJoinRequest_X
// 0x0048 (0x0100 - 0x0148)
class URPC_PartyAcceptJoinRequest_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyAcceptJoinRequest_X"))
	class URPC_PartyAcceptJoinRequest_X* SetAcceptedId(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_PartyLeave_X
// 0x0000 (0x0110 - 0x0110)
class URPC_PartyLeave_X : public URPC_PartyBase_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_PartyLeave_X"))
};

// Class ProjectX.PauseStaticDataSync_X
// 0x0000 (0x0060 - 0x0060)
class UPauseStaticDataSync_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PauseStaticDataSync_X"))
};

// Class ProjectX.PerConMetrics_X
// 0x001C (0x0080 - 0x009C)
class UPerConMetrics_X : public UMetricsGroup_X
{
public:
	int32_t                                            StartConnectFailCount;                         // 0x0080 (0x0004) [0x0000000000000000]               
	int32_t                                            ConnectFailCount;                              // 0x0084 (0x0004) [0x0000000000000000]               
	int32_t                                            DisconnectCount;                               // 0x0088 (0x0004) [0x0000000000000000]               
	int32_t                                            RPCErrorCount;                                 // 0x008C (0x0004) [0x0000000000000000]               
	int32_t                                            InvalidMessageCount;                           // 0x0090 (0x0004) [0x0000000000000000]               
	uint32_t                                           bConnected : 1;                                // 0x0094 (0x0004) [0x0000000000000000] [0x00000001] 
	float                                              StartTime;                                     // 0x0098 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PerConMetrics_X"))
	void ServiceError(const struct FUniqueNetId& PlayerID, int32_t Count, const class FString& Service, const class FName& Error);
	void InvalidMessageError(const struct FUniqueNetId& PlayerID, int32_t Count, const class FString& Substring);
	void DisconnectedError(const struct FUniqueNetId& PlayerID, int32_t Count, int32_t Code, const class FString& Reason, float ElapsedSeconds);
	void Connected(const struct FUniqueNetId& PlayerID, float ElapsedSeconds);
	void ConnectError(const struct FUniqueNetId& PlayerID, int32_t Count, int32_t Code, const class FString& Reason, float ElapsedSeconds);
	void StartConnectError(const struct FUniqueNetId& PlayerID, int32_t Count);
	void StartConnect(const struct FUniqueNetId& PlayerID);
	void Disabled(const struct FUniqueNetId& PlayerID);
	void Enabled(const struct FUniqueNetId& PlayerID);
	void HandleRPCError(class URPCQueue_X* InQueue, class URPC_X* RPC, class UError* Error);
	void HandleInvalidMessage(class UPsyNetMessengerWebSocket_X* InMessenger, const class FString& Substring);
	void HandleDisconnected(class UPsyNetMessengerWebSocket_X* Socket, int32_t Code, const class FString& Reason);
	void HandleConnected(class UPsyNetMessengerWebSocket_X* Socket);
	void HandleStartConnectFail(class UPsyNetMessengerWebSocket_X* Socket);
	void HandleStartConnect(class UPsyNetMessengerWebSocket_X* Socket);
	void HandleStatusChanged(class UPerCon_X* PerCon);
	struct FUniqueNetId GetPlayerID();
	void SetMessenger(class UPsyNetMessengerWebSocket_X* PerConMessenger);
	void eventConstruct();
};

// Class ProjectX.Platform_Console
// 0x0000 (0x0060 - 0x0060)
class UPlatform_Console : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Platform_Console"))
};

// Class ProjectX.Platform_DedicatedServer
// 0x0000 (0x0060 - 0x0060)
class UPlatform_DedicatedServer : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Platform_DedicatedServer"))
};

// Class ProjectX.Platform_Dingo
// 0x0000 (0x0060 - 0x0060)
class UPlatform_Dingo : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Platform_Dingo"))
};

// Class ProjectX.Platform_GameClient
// 0x0000 (0x0060 - 0x0060)
class UPlatform_GameClient : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Platform_GameClient"))
};

// Class ProjectX.Platform_NNX
// 0x0000 (0x0060 - 0x0060)
class UPlatform_NNX : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Platform_NNX"))
};

// Class ProjectX.Platform_Orbis
// 0x0000 (0x0060 - 0x0060)
class UPlatform_Orbis : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Platform_Orbis"))
};

// Class ProjectX.Platform_PC
// 0x0000 (0x0060 - 0x0060)
class UPlatform_PC : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Platform_PC"))
};

// Class ProjectX.Platform_Server
// 0x0000 (0x0060 - 0x0060)
class UPlatform_Server : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.Platform_Server"))
};

// Class ProjectX.PlatformSystem_X
// 0x0000 (0x0060 - 0x0060)
class UPlatformSystem_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PlatformSystem_X"))
	static void AddPlatforms(class TArray<class UClass*>& outPlatforms);
	static void AddServer(class UClass* PlatformClass);
	static void AddConsole(class UClass* PlatformClass);
	static void Init(class UGameEngine* Engine);
};

// Class ProjectX.PlayerActivityMetrics_X
// 0x0000 (0x0080 - 0x0080)
class UPlayerActivityMetrics_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PlayerActivityMetrics_X"))
	void ClientSessionActivity(float TimeActive, float TimeInactive);
	void MatchActivity(float TimeActive, float TimeInactive, int32_t PlaylistId);
};

// Class ProjectX.PlayerActivityMetricsConfig_X
// 0x0024 (0x0078 - 0x009C)
class UPlayerActivityMetricsConfig_X : public UOnlineConfig_X
{
public:
	float                                              SecondsUntilClientInactive;                    // 0x0078 (0x0004) [0x0000000000000000]               
	float                                              SecondsUntilMatchInactive;                     // 0x007C (0x0004) [0x0000000000000000]               
	float                                              HeartbeatSeconds;                              // 0x0080 (0x0004) [0x0000000000000000]               
	float                                              AxisDeadzone;                                  // 0x0084 (0x0004) [0x0000000000000000]               
	class TArray<EInputEvent>                          IgnoredInputTypes;                             // 0x0088 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	uint32_t                                           bIgnoreKBMAxis : 1;                            // 0x0098 (0x0004) [0x0000000000000000] [0x00000001] 

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PlayerActivityMetricsConfig_X"))
};

// Class ProjectX.__PlayerController_X__CloseConnectionWithReason_0x1
// 0x0010 (0x0060 - 0x0070)
class U__PlayerController_X__CloseConnectionWithReason_0x1 : public UObject
{
public:
	class FString                                      Reason;                                        // 0x0060 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__PlayerController_X__CloseConnectionWithReason_0x1"))
	void __PlayerController_X__CloseConnectionWithReason_0x1();
};

// Class ProjectX.PostProcessManager_X
// 0x0070 (0x0060 - 0x00D0)
class UPostProcessManager_X : public UObject
{
public:
	class ULocalPlayer*                                PlayerOwner;                                   // 0x0060 (0x0008) [0x0000008000002000] (CPF_Transient | CPF_ProtectedWrite)
	class TArray<class UMaterialEffect_X*>             ActiveEffects;                                 // 0x0068 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	uint32_t                                           bNeedsReset : 1;                               // 0x0078 (0x0004) [0x0000000000002000] [0x00000001] (CPF_Transient)
	uint8_t                                          UnknownData00[0x4];                            // 0x007C (0x0004) MISSED OFFSET
	class TArray<struct FPPEffectDefaults>             EffectDefaults;                                // 0x0080 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<struct FPPPersistentEffectDefaults>   PersistentEffectDefaults;                      // 0x0090 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<struct FPPChainInfo>                  ActiveChains;                                  // 0x00A0 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FPPChainInfo>                  ChainDefaults;                                 // 0x00B0 (0x0010) [0x0000000000400001] (CPF_Edit | CPF_NeedCtorLink)
	class TArray<struct FPostProcessOverride>          PostProcessOverrides;                          // 0x00C0 (0x0010) [0x0000008000400001] (CPF_Edit | CPF_NeedCtorLink | CPF_ProtectedWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PostProcessManager_X"))
	int32_t GetNextPostProcessOverride();
	void TogglePostProcessSettings(const class FName& Id, bool bEnabled);
	void SetMaterialEffectValue(const class FName& EffectName, float NewValue);
	void ResetEffectsToDefaults(bool optionalBRebuildPostProcessChains);
	void ToggleChainNamed(class UPostProcessChain* Chain, const class FName& ChainName, bool bEnabled);
	void StopChainNamed(const class FName& ChainName);
	void StartChainNamed(class UPostProcessChain* Chain, const class FName& ChainName);
	bool RemovePostProcessChain(int32_t OldChain);
	int32_t AddPostProcessChain(class UPostProcessChain* NewChain, const class FName& ChainName);
	class UMaterialEffect_X* GetEffect(const class FName& EffectName);
	void TickPostProcess(float dt);
	void ToggleEffect(class UMaterialEffect_X* Effect, bool bEnabled);
	void StopEffectNamed(const class FName& EffectName);
	void StartEffectNamed(const class FName& EffectName);
	void ToggleEffectNamed(const class FName& EffectName, bool bEnabled);
	void PrintDebugInfo(class UDebugDrawer* Drawer);
	class UUberPostProcessEffect* GetUberPostProcessEffect();
	class UPostProcessChain* GetPlayerChain();
	void Exit();
	void Init(class APlayerController_X* NewOwner);
};

// Class ProjectX.PrimaryAuthLoggedIn_TA
// 0x0008 (0x0060 - 0x0068)
class UPrimaryAuthLoggedIn_TA : public UObject
{
public:
	class UPsyNetConnection_X*                         PrimaryAuthedConnection;                       // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PrimaryAuthLoggedIn_TA"))
};

// Class ProjectX.PsyNetBreadcrumbObserver_X
// 0x0000 (0x0080 - 0x0080)
class UPsyNetBreadcrumbObserver_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetBreadcrumbObserver_X"))
	void Breadcrumb(const class FString& CrumbName, const class FString& Value);
	void OnBroadcasterAdded(class UBreadcrumbBroadcaster_X* Broadcaster);
	static void InitGlobalInstance();
	static void SubscribeToPrimaryConnection(class UPsyNet_X* PsyNet);
};

// Class ProjectX.PsyNetService_DuplicateLogin_X
// 0x0000 (0x0090 - 0x0090)
class UPsyNetService_DuplicateLogin_X : public UPsyNetClientService_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_DuplicateLogin_X"))
};

// Class ProjectX.PsyNetMetrics_X
// 0x0020 (0x0080 - 0x00A0)
class UPsyNetMetrics_X : public UMetricsGroup_X
{
public:
	class TArray<struct FServiceMetricsData>           ServiceData;                                   // 0x0080 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FServiceErrorData>             ErrorData;                                     // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetMetrics_X"))
	void ServiceErrors(const class TArray<struct FServiceErrorData>& Errors);
	void ServiceCalls(const class TArray<struct FServiceMetricsData>& Services);
	void HandleMapChange(const class FString& M);
	void RecordServiceError(const class FString& Service, class UError* Error);
	void RecordServiceCall(const class FString& Service, float Latency);
};

// Class ProjectX.PsyNetService_Echo_X
// 0x0020 (0x0090 - 0x00B0)
class UPsyNetService_Echo_X : public UPsyNetClientService_X
{
public:
	class FString                                      RequestString;                                 // 0x0090 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ResponseString;                                // 0x00A0 (0x0010) [0x0004000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_Echo_X"))
	void Execute();
};

// Class ProjectX.PsyNetService_PersonaInfo_X
// 0x0078 (0x0090 - 0x0108)
class UPsyNetService_PersonaInfo_X : public UPsyNetClientService_X
{
public:
	struct FOnlinePersonaData                          FromPlayer;                                    // 0x0090 (0x0078) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PersonaInfo_X"))
	struct FOnlineFriend GetData();
};

// Class ProjectX.PsyNetService_FriendAcceptedRequest_X
// 0x0000 (0x0108 - 0x0108)
class UPsyNetService_FriendAcceptedRequest_X : public UPsyNetService_PersonaInfo_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_FriendAcceptedRequest_X"))
};

// Class ProjectX.PsyNetService_IncomingFriendRequest_X
// 0x0000 (0x0108 - 0x0108)
class UPsyNetService_IncomingFriendRequest_X : public UPsyNetService_PersonaInfo_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_IncomingFriendRequest_X"))
};

// Class ProjectX.PsyNetService_OnlineStatusUpdate_X
// 0x0068 (0x0090 - 0x00F8)
class UPsyNetService_OnlineStatusUpdate_X : public UPsyNetClientService_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0090 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      OnlineStatus;                                  // 0x00D8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      RichPresenceInfo;                              // 0x00E8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_OnlineStatusUpdate_X"))
	struct FOnlineStatus GetData();
};

// Class ProjectX.PsyNetService_PlayerUnfriended_X
// 0x0048 (0x0090 - 0x00D8)
class UPsyNetService_PlayerUnfriended_X : public UPsyNetClientService_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0090 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetService_PlayerUnfriended_X"))
};

// Class ProjectX.WebConfig_X
// 0x0008 (0x0078 - 0x0080)
class UWebConfig_X : public UOnlineConfig_X
{
public:
	uint32_t                                           bCacheWebImages : 1;                           // 0x0078 (0x0004) [0x0000000000004001] [0x00000001] (CPF_Edit | CPF_Config)
	uint32_t                                           bZipPsyNetStaticData : 1;                      // 0x0078 (0x0004) [0x0000000000004001] [0x00000002] (CPF_Edit | CPF_Config)
	float                                              PsyNetStaticDataCacheMinutes;                  // 0x007C (0x0004) [0x0000000000004001] (CPF_Edit | CPF_Config)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.WebConfig_X"))
};

// Class ProjectX.PsyNetStaticDataMetrics_X
// 0x0000 (0x0080 - 0x0080)
class UPsyNetStaticDataMetrics_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.PsyNetStaticDataMetrics_X"))
	void SyncDataTime(float Seconds);
};

// Class ProjectX.StaticDataError_X
// 0x0008 (0x0060 - 0x0068)
class UStaticDataError_X : public UObject
{
public:
	class UError*                                      Error;                                         // 0x0060 (0x0008) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.StaticDataError_X"))
};

// Class ProjectX.RPC_CanShowAvatar_X
// 0x0030 (0x0100 - 0x0130)
class URPC_CanShowAvatar_X : public URPC_X
{
public:
	class TArray<struct FUniqueNetId>                  PlayerIds;                                     // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  AllowedPlayerIDs;                              // 0x0110 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FUniqueNetId>                  HiddenPlayerIDs;                               // 0x0120 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_CanShowAvatar_X"))
	class URPC_CanShowAvatar_X* SetPlayerIDs(class TArray<struct FUniqueNetId>& outInPlayerIDs);
};

// Class ProjectX.ReservationsSettingUpMatchMessage_X
// 0x0000 (0x0060 - 0x0060)
class UReservationsSettingUpMatchMessage_X : public UBeaconMessage_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.ReservationsSettingUpMatchMessage_X"))
};

// Class ProjectX.RPC_AddPlayerToRole_X
// 0x0004 (0x0100 - 0x0104)
class URPC_AddPlayerToRole_X : public URPC_X
{
public:
	int32_t                                            RoleID;                                        // 0x0100 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_AddPlayerToRole_X"))
	class URPC_AddPlayerToRole_X* SetRole(EOnlinePlayerRole Role);
};

// Class ProjectX.RPC_ClearClubInvites_X
// 0x0000 (0x0100 - 0x0100)
class URPC_ClearClubInvites_X : public URPC_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_ClearClubInvites_X"))
};

// Class ProjectX.RPC_ClubsRecordStats_X
// 0x0024 (0x0100 - 0x0124)
class URPC_ClubsRecordStats_X : public URPC_X
{
public:
	class TArray<struct FClubStatRecord>               Clubs;                                         // 0x0100 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	class FString                                      MatchGUID;                                     // 0x0110 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)
	int32_t                                            Playlist;                                      // 0x0120 (0x0004) [0x0001000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_ClubsRecordStats_X"))
	class URPC_ClubsRecordStats_X* SetPlaylist(int32_t InPlaylist);
	class URPC_ClubsRecordStats_X* SetMatchGUID(const class FString& InMatchGUID);
};

// Class ProjectX.RPC_FileStorage_GetFileDownloadUrl_X
// 0x0020 (0x0100 - 0x0120)
class URPC_FileStorage_GetFileDownloadUrl_X : public URPC_X
{
public:
	class FString                                      Path;                                          // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      URL;                                           // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_FileStorage_GetFileDownloadUrl_X"))
};

// Class ProjectX.RPC_FileStorage_GetFileUploadUrl_X
// 0x0030 (0x0100 - 0x0130)
class URPC_FileStorage_GetFileUploadUrl_X : public URPC_X
{
public:
	class FString                                      Path;                                          // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      ContentType;                                   // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      URL;                                           // 0x0120 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_FileStorage_GetFileUploadUrl_X"))
};

// Class ProjectX.RPC_GetAntiAddictionData_X
// 0x0050 (0x0100 - 0x0150)
class URPC_GetAntiAddictionData_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0001004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	uint32_t                                           bUnderAge : 1;                                 // 0x0148 (0x0004) [0x0001004000002000] [0x00000001] (CPF_Transient | CPF_PrivateWrite)
	uint32_t                                           bShowMessage : 1;                              // 0x0148 (0x0004) [0x0001004000002000] [0x00000002] (CPF_Transient | CPF_PrivateWrite)
	int32_t                                            HoursPlayed;                                   // 0x014C (0x0004) [0x0001004000002000] (CPF_Transient | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetAntiAddictionData_X"))
	class URPC_GetAntiAddictionData_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_GetClubStats_X
// 0x00A8 (0x0100 - 0x01A8)
class URPC_GetClubStats_X : public URPC_X
{
public:
	struct FClubCareerStats                            CareerStats;                                   // 0x0100 (0x0078) [0x0001000000002000] (CPF_Transient)
	class TArray<struct FStatMilestoneData>            SeasonalStats;                                 // 0x0178 (0x0010) [0x0001000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FSeasonalBadgeTierData>        PreviousSeasonalBadges;                        // 0x0188 (0x0010) [0x0001000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FMilestoneTitleData>           SeasonalTitles;                                // 0x0198 (0x0010) [0x0001000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetClubStats_X"))
};

// Class ProjectX.RPC_GetClubTitles_X
// 0x0010 (0x0100 - 0x0110)
class URPC_GetClubTitles_X : public URPC_X
{
public:
	class TArray<class FName>                          ClubTitles;                                    // 0x0100 (0x0010) [0x0001000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetClubTitles_X"))
};

// Class ProjectX.RPC_GetGenericDataAll_X
// 0x0010 (0x0100 - 0x0110)
class URPC_GetGenericDataAll_X : public URPC_X
{
public:
	class TArray<struct FGetGenericDataAllData>        GenericData;                                   // 0x0100 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetGenericDataAll_X"))
};

// Class ProjectX.RPC_GetPlayerTitles_X
// 0x0058 (0x0100 - 0x0158)
class URPC_GetPlayerTitles_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class TArray<class FString>                        Titles;                                        // 0x0148 (0x0010) [0x0000004000402000] (CPF_Transient | CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_GetPlayerTitles_X"))
	class URPC_GetPlayerTitles_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
};

// Class ProjectX.RPC_RemovePlayerFromRole_X
// 0x0004 (0x0100 - 0x0104)
class URPC_RemovePlayerFromRole_X : public URPC_X
{
public:
	int32_t                                            RoleID;                                        // 0x0100 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_RemovePlayerFromRole_X"))
	class URPC_RemovePlayerFromRole_X* SetRole(EOnlinePlayerRole Role);
};

// Class ProjectX.RPC_ReportExploiter_X
// 0x0070 (0x0100 - 0x0170)
class URPC_ReportExploiter_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	EExploitType                                       Reason;                                        // 0x0148 (0x0001) [0x0000000000000000]               
	uint8_t                                          UnknownData00[0x7];                            // 0x0149 (0x0007) MISSED OFFSET
	class FString                                      MatchGUID;                                     // 0x0150 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      Data;                                          // 0x0160 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_ReportExploiter_X"))
	class URPC_ReportExploiter_X* SetData(const class FString& InData);
	class URPC_ReportExploiter_X* SetMatchGUID(const class FString& InMatchGUID);
	class URPC_ReportExploiter_X* SetReason(EExploitType InReason);
	class URPC_ReportExploiter_X* SetPlayerID(const struct FUniqueNetId& InPlayerID);
	static void Send(const struct FUniqueNetId& InPlayerID, EExploitType InReason, const class FString& InMatchGUID, const class FString& optionalInData);
};

// Class ProjectX.RPC_ReportLowFPS_X
// 0x0040 (0x0100 - 0x0140)
class URPC_ReportLowFPS_X : public URPC_X
{
public:
	class FString                                      IP;                                            // 0x0100 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            MachineId;                                     // 0x0110 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	uint8_t                                          UnknownData00[0x4];                            // 0x0114 (0x0004) MISSED OFFSET
	class FString                                      ServerId;                                      // 0x0118 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	class FString                                      ServerName;                                    // 0x0128 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)
	int32_t                                            NumHumans;                                     // 0x0138 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            NumBots;                                       // 0x013C (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_ReportLowFPS_X"))
	class URPC_ReportLowFPS_X* SetNumBots(int32_t InNumBots);
	class URPC_ReportLowFPS_X* SetNumHumans(int32_t InNumHumans);
	class URPC_ReportLowFPS_X* SetServerName(const class FString& InServerName);
	class URPC_ReportLowFPS_X* SetServerID(const class FString& InServerID);
	class URPC_ReportLowFPS_X* SetMachineID(int32_t InMachineID);
	class URPC_ReportLowFPS_X* SetIP(const class FString& InIP);
};

// Class ProjectX.RPC_SetClubMotD_X
// 0x0010 (0x0138 - 0x0148)
class URPC_SetClubMotD_X : public URPC_CreateClub_X
{
public:
	class FString                                      Text;                                          // 0x0138 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_SetClubMotD_X"))
	class URPC_SetClubMotD_X* SetText(const class FString& InText);
};

// Class ProjectX.RPC_SetPlayerSkill_X
// 0x0010 (0x0100 - 0x0110)
class URPC_SetPlayerSkill_X : public URPC_X
{
public:
	int32_t                                            Playlist;                                      // 0x0100 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	float                                              Mu;                                            // 0x0104 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	float                                              Sigma;                                         // 0x0108 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            MatchesPlayed;                                 // 0x010C (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_SetPlayerSkill_X"))
	class URPC_SetPlayerSkill_X* SetSigma(float InSigma);
	class URPC_SetPlayerSkill_X* SetMu(float InMu);
	class URPC_SetPlayerSkill_X* SetPlaylist(int32_t InPlaylist);
};

// Class ProjectX.RPC_SetPlayerSkillTier_X
// 0x000C (0x0100 - 0x010C)
class URPC_SetPlayerSkillTier_X : public URPC_X
{
public:
	int32_t                                            Playlist;                                      // 0x0100 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            Tier;                                          // 0x0104 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)
	int32_t                                            MatchesPlayed;                                 // 0x0108 (0x0004) [0x0000004000000000] (CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_SetPlayerSkillTier_X"))
	class URPC_SetPlayerSkillTier_X* SetMatchesPlayed(int32_t InMatchesPlayed);
	class URPC_SetPlayerSkillTier_X* SetTier(int32_t InTier);
	class URPC_SetPlayerSkillTier_X* SetPlaylist(int32_t InPlaylist);
};

// Class ProjectX.RPC_SetRichPresence_X
// 0x0020 (0x0100 - 0x0120)
class URPC_SetRichPresence_X : public URPC_X
{
public:
	class FString                                      PresenceInfo;                                  // 0x0100 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      PresenceState;                                 // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_SetRichPresence_X"))
	class URPC_SetRichPresence_X* SetPresenceState(const class FString& InState);
	class URPC_SetRichPresence_X* SetPresenceInfo(const class FString& InInfo);
};

// Class ProjectX.RPC_SetSeasonReward_X
// 0x0008 (0x0100 - 0x0108)
class URPC_SetSeasonReward_X : public URPC_X
{
public:
	int32_t                                            SeasonLevel;                                   // 0x0100 (0x0004) [0x0000000000000000]               
	int32_t                                            SeasonLevelWins;                               // 0x0104 (0x0004) [0x0000000000000000]               

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_SetSeasonReward_X"))
	class URPC_SetSeasonReward_X* SetReward(int32_t Level, int32_t Wins);
};

// Class ProjectX.RPC_Test_X
// 0x0170 (0x0100 - 0x0270)
class URPC_Test_X : public URPC_X
{
public:
	class FString                                      TestParamLocalizedString;                      // 0x0100 (0x0010) [0x0000000000408002] (CPF_Const | CPF_Localized | CPF_NeedCtorLink)
	class FString                                      TestParamString;                               // 0x0110 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FRPCTestParam                               TestParamStruct;                               // 0x0120 (0x0088) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<struct FRPCTestParam>                 TestParamStructs;                              // 0x01A8 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class FString                                      TestResultLocalizedString;                     // 0x01B8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class FString                                      TestResultString;                              // 0x01C8 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FRPCTestParam                               TestResultStruct;                              // 0x01D8 (0x0088) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	class TArray<struct FRPCTestParam>                 TestResultStructs;                             // 0x0260 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_Test_X"))
	bool Check(bool Assertion, const class FString& Message);
	bool CheckParamArraysMatch(const class TArray<struct FRPCTestParam>& A, const class TArray<struct FRPCTestParam>& B, const class FString& Message);
	bool CheckItemArraysMatch(const class TArray<struct FRPCTestItem>& A, const class TArray<struct FRPCTestItem>& B, const class FString& Message);
	bool CheckStringArraysMatch(const class TArray<class FString>& A, const class TArray<class FString>& B, const class FString& Message);
	bool CheckItemsMatch(const struct FRPCTestItem& A, const struct FRPCTestItem& B, const class FString& Message);
	bool CheckParamsMatch(const struct FRPCTestParam& A, const struct FRPCTestParam& B, const class FString& Message);
	bool ValidateResults();
	void eventOnComplete();
	class TArray<struct FRPCTestParam> GetRandomTestParams();
	struct FRPCTestParam GetRandomTestParam();
	class TArray<struct FRPCTestItem> GetRandomTestItems();
	struct FRPCTestItem GetRandomTestItem();
	void Init();
};

// Class ProjectX.TestsHelper_X
// 0x0000 (0x0060 - 0x0060)
class UTestsHelper_X : public UObject
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TestsHelper_X"))
	static class FString GetRandomUppercaseString();
	static class TArray<class FString> GetRandomStringArray();
	static class FString GetRandomString();
};

// Class ProjectX.RPC_TestPlayerID_X
// 0x0090 (0x0100 - 0x0190)
class URPC_TestPlayerID_X : public URPC_X
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0100 (0x0048) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FUniqueNetId                                ResponsePlayerID;                              // 0x0148 (0x0048) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_TestPlayerID_X"))
	void OnSuccess();
	void Init();
};

// Class ProjectX.RPC_UpdateClub_X
// 0x0000 (0x0138 - 0x0138)
class URPC_UpdateClub_X : public URPC_CreateClub_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.RPC_UpdateClub_X"))
};

// Class ProjectX.SeqAct_SpawnArchetype_X
// 0x0040 (0x0160 - 0x01A0)
class USeqAct_SpawnArchetype_X : public USequenceAction
{
public:
	class AActor*                                      ActorArchetype;                                // 0x0160 (0x0008) [0x0000000000000001] (CPF_Edit)    
	struct FVector                                     Velocity;                                      // 0x0168 (0x000C) [0x0000000000000001] (CPF_Edit)    
	float                                              Speed;                                         // 0x0174 (0x0004) [0x0000000000000001] (CPF_Edit)    
	class TArray<class AActor*>                        SpawnOwners;                                   // 0x0178 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class TArray<class AActor*>                        SpawnPoints;                                   // 0x0188 (0x0010) [0x0000000000400000] (CPF_NeedCtorLink)
	class AActor*                                      Spawned;                                       // 0x0198 (0x0008) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SeqAct_SpawnArchetype_X"))
	void Init(class AActor* SpawnedActor);
	void eventActivated();
};

// Class ProjectX.SkelControlBlendTargetComponent_X
// 0x000C (0x00A4 - 0x00B0)
class USkelControlBlendTargetComponent_X : public UActorComponent_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	class FName                                        SkelControlName;                               // 0x00A8 (0x0008) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SkelControlBlendTargetComponent_X"))
	void SetControlActiveInComponent(class USkeletalMeshComponent* SKC, bool bActive);
	void SetControlActive(bool bActive);
	void eventDetached();
	void eventAttached();
};

// Class ProjectX.SmoothDynamicValue_X
// 0x0010 (0x0084 - 0x0094)
class USmoothDynamicValue_X : public UDynamicValue_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x0084 (0x0004) MISSED OFFSET
	float                                              LerpUpSpeed;                                   // 0x0088 (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              LerpDownSpeed;                                 // 0x008C (0x0004) [0x0000000000000001] (CPF_Edit)    
	float                                              SmoothedCachedValue;                           // 0x0090 (0x0004) [0x0000000000002000] (CPF_Transient)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SmoothDynamicValue_X"))
	class FString GetDebugValue();
	float GetValue();
	void Tick(float DeltaTime);
	void eventConstruct();
};

// Class ProjectX.TimeWindowOptional_X
// 0x0060 (0x0060 - 0x00C0)
class UTimeWindowOptional_X : public UObject
{
public:
	uint64_t                                           StartTime;                                     // 0x0060 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	uint64_t                                           EndTime;                                       // 0x0068 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UIEpochNow*                                  Time_Object;                                   // 0x0070 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	class UIEpochNow*                                  Time_Interface;                                // 0x0078 (0x0008) [0x0000004000000000] (CPF_PrivateWrite)
	struct FScriptDelegate                             __EventWindowStarted__Delegate;                // 0x0080 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventWindowEnded__Delegate;                  // 0x00A0 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.TimeWindowOptional_X"))
	void HandleWindowEnded();
	void HandleWindowStarted();
	bool WillEnd();
	bool HasEnded();
	bool HasStarted();
	bool IsActive();
	class UTimeWindowOptional_X* NotifyOnWindowEnded(const struct FScriptDelegate& optionalOnEndedCallback);
	class UTimeWindowOptional_X* NotifyOnWindowStarted(const struct FScriptDelegate& optionalOnStartedCallback);
	class UTimeWindowOptional_X* Init(uint64_t InStartTime, uint64_t InEndTime, class UIEpochNow* optionalInTimeProvider);
	void EventWindowEnded();
	void EventWindowStarted();
};

// Class ProjectX.UdpLanServer_X
// 0x0018 (0x0060 - 0x0078)
class UUdpLanServer_X : public UObject
{
public:
	class ULanBeacon_X*                                Beacon;                                        // 0x0060 (0x0008) [0x0000000004080009] (CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline)
	class FString                                      MetaData;                                      // 0x0068 (0x0010) [0x0000004000400000] (CPF_NeedCtorLink | CPF_PrivateWrite)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.UdpLanServer_X"))
	void HandleLanQueryMessage(class UOnlineMessageComponent_X* Component, class ULanMessage_HostQuery_X* Query);
	void Destroy();
	class UAsyncTask* SetServerMetaData(const class FString& InMetaData);
	void eventConstruct();
};

// Class ProjectX.__ServerPlayerIdCache_X__GetEpicIdFromPlayerId_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__ServerPlayerIdCache_X__GetEpicIdFromPlayerId_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__ServerPlayerIdCache_X__GetEpicIdFromPlayerId_0x1"))
	bool __ServerPlayerIdCache_X__GetEpicIdFromPlayerId_0x1(const struct FPlayerIdLink& P);
};

// Class ProjectX.__ServerPlayerIdCache_X__GetProductUserIdFromEpicId_0x1
// 0x0010 (0x0060 - 0x0070)
class U__ServerPlayerIdCache_X__GetProductUserIdFromEpicId_0x1 : public UObject
{
public:
	class FString                                      EpicAccountId;                                 // 0x0060 (0x0010) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__ServerPlayerIdCache_X__GetProductUserIdFromEpicId_0x1"))
	bool __ServerPlayerIdCache_X__GetProductUserIdFromEpicId_0x1(const struct FPlayerIdLink& P);
};

// Class ProjectX.__ServerPlayerIdCache_X__GetProductUserIdFromPlayerId_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__ServerPlayerIdCache_X__GetProductUserIdFromPlayerId_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__ServerPlayerIdCache_X__GetProductUserIdFromPlayerId_0x1"))
	bool __ServerPlayerIdCache_X__GetProductUserIdFromPlayerId_0x1(const struct FPlayerIdLink& P);
};

// Class ProjectX.__ServerPlayerIdCache_X__RegisterPlayer_0x1
// 0x0048 (0x0060 - 0x00A8)
class U__ServerPlayerIdCache_X__RegisterPlayer_0x1 : public UObject
{
public:
	struct FUniqueNetId                                PlayerID;                                      // 0x0060 (0x0048) [0x0001000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.__ServerPlayerIdCache_X__RegisterPlayer_0x1"))
	bool __ServerPlayerIdCache_X__RegisterPlayer_0x1(const struct FPlayerIdLink& P);
};

// Class ProjectX.SetVisibilityComponent_X
// 0x000C (0x00A4 - 0x00B0)
class USetVisibilityComponent_X : public UActorComponent_X
{
public:
	uint8_t                                          UnknownData00[0x4];                            // 0x00A4 (0x0004) MISSED OFFSET
	class UStaticMesh*                                 TargetStaticMesh;                              // 0x00A8 (0x0008) [0x0000000000000001] (CPF_Edit)    

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.SetVisibilityComponent_X"))
	void ApplyVisibility(bool bHidden);
	void eventDetached();
	void eventAttached();
};

// Class ProjectX.FlatbufferMetrics_X
// 0x0000 (0x0080 - 0x0080)
class UFlatbufferMetrics_X : public UMetricsGroup_X
{
public:

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.FlatbufferMetrics_X"))
	void Upload(const class FString& MatchGUID, int32_t SizeBytes, float UploadDuration, bool bSuccess);
};

// Class ProjectX.CaptureProtection_X
// 0x0030 (0x0060 - 0x0090)
class UCaptureProtection_X : public UObject
{
public:
	class TArray<class FName>                          ActiveReasons;                                 // 0x0060 (0x0010) [0x0000000000402000] (CPF_Transient | CPF_NeedCtorLink)
	struct FScriptDelegate                             __EventProtectionChanged__Delegate;            // 0x0070 (0x0020) [0x0000000000400000] (CPF_NeedCtorLink)

public:
    STATIC_CLASS_GETTER(UObject::FindClass("Class ProjectX.CaptureProtection_X"))
	void SetActive(bool bActive);
	bool IsActive();
	void Release(const class FName& Reason);
	void Acquire(const class FName& Reason);
	void EventProtectionChanged(bool bActive);
};

/*
# ========================================================================================= #
#
# ========================================================================================= #
*/

#ifdef _MSC_VER
#pragma pack(pop)
#endif
