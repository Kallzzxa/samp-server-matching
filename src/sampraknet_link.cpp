// Link-only implementation of the open.mp SAMPRakNet layer.
//
// The original SA-MP 0.3.DL server has no SAMPRakNet class: the
// open.mp-modified RakNet TUs in src/raknet call into it, and those
// calls are what showed up as unresolved symbols in the strict
// link. Each function below is implemented with the original
// server's behaviour where that behaviour exists, and is a
// documented no-op / fail-closed where the concept is open.mp-only
// (omp encryption, omp auth, per-player omp configuration).
//
// This file is compiled only by tools/link_trial.py
// (EXTRA_SOURCES); it is not a matching unit and cannot regress
// byte matching.
#include "../src/raknet/SAMPRakNet.hpp"

#include <stdarg.h>
#include <stdio.h>
#include <string.h>

// Original server log function (src/logprintf.cpp).
extern void logprintf(const char *szFormat, ...);

// server.cfg-backed globals from src/main.cpp.
extern int iAcksLimit;
extern int iMessagesLimit;
extern int iMessageHoleLimit;
extern int iPlayerTimeout;
extern int iMinConnectionTime;

// Original query handler 0x49e480 (src/smallfuncs46.cpp): returns
// nonzero when the datagram was a SAMP query and was answered.
extern int Func0049E480(unsigned int ip, unsigned short port,
                        char *data, int len, int sock);
// Original packet decryptor 0x46a910 (src/smallfuncs24.cpp):
// copies data+1 to out, un-transforms it (0x46a8c0), verifies the
// checksum byte (0x46a890), decrements *len, returns success.
extern int Func0046A910(char *out, char *in, int *len);

void StubCore::printLn(const char *fmt, ...)
{
    char buf[1024];
    va_list ap;
    va_start(ap, fmt);
    _vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    logprintf("%s", buf);
}

void StubCore::logLn(LogLevel, const char *fmt, ...)
{
    char buf[1024];
    va_list ap;
    va_start(ap, fmt);
    _vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    logprintf("%s", buf);
}

StringView::StringView(const char *, unsigned) {}

StubCore *SAMPRakNet::GetCore()
{
    static StubCore core;
    return &core;
}

// Config limits: in the original these are the server.cfg console
// variables read directly by the RakNet-derived code.
unsigned SAMPRakNet::GetTimeout() { return (unsigned)iPlayerTimeout; }
unsigned SAMPRakNet::GetAcksLimit() { return (unsigned)iAcksLimit; }
unsigned SAMPRakNet::GetMessagesLimit() { return (unsigned)iMessagesLimit; }
unsigned SAMPRakNet::GetMessageHoleLimit()
{
    return (unsigned)iMessageHoleLimit;
}

// Upstream RakNet ReliabilityLayer initial bandwidth floor; the
// original has no separate config for it.
float SAMPRakNet::GetMinimumSendBitsPerSecond() { return 100000.0f; }

// The original bans modified packets immediately (no grace
// period concept) and the ban is not time-boxed by a config
// value; 0 ms in RakNet::AddToBanList means no expiry check
// against a short window. Kept explicit rather than invented.
unsigned SAMPRakNet::GetGracePeriod() { return 0; }
unsigned SAMPRakNet::GetNetworkLimitsBanTime() { return 0; }

// open.mp writes a token into ID_CONNECTION_REQUEST_ACCEPTED;
// the original packet has no such field (no 0x6969/0x6d70
// constant anywhere in the original .text).
unsigned SAMPRakNet::GetToken() { return 0; }

// ID_AUTH_KEY is an open.mp packet; the original authenticates in
// Packet_ClientJoin. Fail closed so the packet is dropped.
bool SAMPRakNet::GenerateAuthResponse(const char *, unsigned, char *)
{
    return false;
}

std::pair<unsigned char, std::string> SAMPRakNet::GenerateAuth()
{
    return std::pair<unsigned char, std::string>(0, std::string());
}

bool SAMPRakNet::CheckAuth(unsigned char, StringView) { return false; }

// Per-player open.mp configuration / requesting-connection state
// does not exist in the original; nothing to reset or track.
void SAMPRakNet::ResetOmpPlayerConfiguration(const RakNet::PlayerID &) {}
void SAMPRakNet::SetRequestingConnection(unsigned, bool) {}

// Connection-request gate. The original enforces the
// minconnectiontime console variable between connection requests
// (plus its cookie system, which lives in the RakPeer-derived
// code path, not here). Rate-limit only; accept otherwise.
bool SAMPRakNet::OnConnectionRequest(unsigned, RakNet::PlayerID &,
                                     const char *, unsigned &tick,
                                     unsigned &logTick)
{
    unsigned now = RakNet::GetTime();
    if (iMinConnectionTime > 0 &&
        now - tick < (unsigned)iMinConnectionTime) {
        if (now - logTick >= 1000) {
            logTick = now;
            logprintf("[connection] connection request too fast, "
                      "minconnectiontime=%d", iMinConnectionTime);
        }
        return false;
    }
    tick = now;
    return true;
}

// SAMP query datagrams are answered by the original handler.
// addr points at the sockaddr_in filled by recvfrom.
void SAMPRakNet::HandleQuery(unsigned socket, int, const void *addr,
                             char *data, int len)
{
    const unsigned char *sa = (const unsigned char *)addr;
    unsigned int ip;
    unsigned short port;
    memcpy(&ip, sa + 4, sizeof(ip));
    // sin_port is network byte order; original handler takes the
    // host-order port (ntohs at the RecvFrom call site).
    port = (unsigned short)((sa[2] << 8) | sa[3]);
    Func0049E480(ip, port, data, len, (int)socket);
}

// Client->server packet decryption, exactly the original
// 0x46a910 path. Returns a static buffer of len-1 bytes, or NULL
// when the checksum byte does not verify (packet dropped).
unsigned char *SAMPRakNet::Decrypt(unsigned char *data, int len)
{
    static char out[2048];
    int n = len;
    if (len < 1 || len > (int)sizeof(out))
        return 0;
    if (!Func0046A910(out, (char *)data, &n))
        return 0;
    return (unsigned char *)out;
}

// Client-side encryption is not part of the server build
// (OPENMP_CLIENT_BUILD only); fail closed.
bool SAMPRakNet::Encrypt(const unsigned char *, int, unsigned short,
                         unsigned char *)
{
    return false;
}

// open.mp per-player encryption does not exist in SA-MP; the
// server sends plaintext, as the original does.
bool SAMPRakNet::IsOmpEncryptionEnabled() { return false; }
void *SAMPRakNet::GetOmpPlayerEncryptionData(const RakNet::PlayerID &)
{
    return 0;
}
unsigned char *SAMPRakNet::Encrypt(void *, unsigned char *, int)
{
    return 0;
}
