#pragma once
#include <string>
#include <utility>
#include <stdint.h>
enum LogLevel{Debug,Message,Warning,Error};
#include "Include/raknet/NetworkTypes.h"
#include "Include/raknet/GetTime.h"
#define LOCALHOST (0x0100007fu)
#define MAX_AUTH_RESPONSE_LEN (64)
#define MAX_UNVERIFIED_RPCS (5)
struct StubCore { void printLn(const char*, ...); void logLn(LogLevel,const char*, ...); };
struct StringView{StringView(const char*,unsigned);};
class SAMPRakNet { public:
 static std::pair<unsigned char,std::string> GenerateAuth(); static bool CheckAuth(unsigned char,StringView);
 enum AuthType{AuthType_Invalid,AuthType_Player,AuthType_NPC};
 enum{AUTH_RESPONSE_LENGTH=40,SAMP_PETARDED=0x6969,OMP_PETARDED=0x6D70};
 struct RemoteSystemData{unsigned char authIndex;AuthType authType;unsigned char unverifiedRPCs;};
 static unsigned GetToken(); 
 static bool GenerateAuthResponse(const char*,unsigned,char*); static void ResetOmpPlayerConfiguration(const RakNet::PlayerID&);
 static void SetRequestingConnection(unsigned,bool); static StubCore*GetCore();
 static bool OnConnectionRequest(unsigned,RakNet::PlayerID&,const char*,unsigned&,unsigned&);
 static unsigned GetGracePeriod(),GetNetworkLimitsBanTime(),GetTimeout(),GetAcksLimit(),GetMessagesLimit(),GetMessageHoleLimit();
 static float GetMinimumSendBitsPerSecond();
 // SocketLayer (open.mp) entry points. In the original SA-MP server
 // these behaviours live in the query handler 0x49e480 and the
 // packet decryptor 0x46a910; see src/sampraknet_link.cpp.
 static void HandleQuery(unsigned socket,int addrLen,const void* addr,char* data,int len);
 static unsigned char* Decrypt(unsigned char* data,int len);
 static bool Encrypt(const unsigned char* data,int len,unsigned short port,unsigned char* out);
 static bool IsOmpEncryptionEnabled();
 static void* GetOmpPlayerEncryptionData(const RakNet::PlayerID&);
 static unsigned char* Encrypt(void* encryptionData,unsigned char* data,int len);
};
#define ID_AUTH_KEY 12
