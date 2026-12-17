// Decompiled function from samp-server.exe (SA-MP 0.3.DL-R1),
// MEGA batch 16 worker b5: 0x00456650 (2989 bytes), RakNet
// ProcessNetworkPacket (free __stdcall, RET 0x14), SA-MP modified
// (connection cookie 0x18/0x1a, pending-connection list at
// rakPeer+0x3c4, minimum-time-between-connections and 'server full'
// attack throttling). Caller 0x00462b50 passes
// (binaryAddress, port, data, length, rakPeer).
//
// Message ids are the SA-MP RakNet ids as observed in asm:
// 0x19 connection request (pending list -> reply 0x0b + password),
// 0x1d/0x1f/0x24 pending-list notifications queued to the user,
// 0x18 cookie request/response (reply 0x1a cookie, 0x19 accepted,
// 0x1f rejected, 0x1d already-connected), 0x07/0x08 ping (reply
// 0x27), 0x27/0x37 raw packets queued when no remote system exists,
// 0x26 queued for unhandled/malformed internal ids, 0x24 banned.
//
// Class/field names are placeholders encoding offsets; declaration
// shapes mirror the matched callees in smallfuncs3/6/12/14/15/21/
// 24/31/38.
//
// Batch 17: sub-object `this` pointers are locals (pending,
// queue, mutex) so VC7.1 caches them in esi like orig
// (0x45698c/0x456a48/0x456fff lea once, mov ecx,esi per call)
// instead of re-lea [ebp+disp32] per call;
// ping SendTo2 data/bytes hoisted to locals before the V46
// call (orig esi=bytes, edi=data loaded at 0x457081/0x457088).
// Batch 17 round 2 (obj 3006 vs orig 2989): byte-diff shows
// orig NEVER reloads binaryAddress/port params after
// construction -- SendTo args are systemAddress field loads
// ([esp+0x10]/[esp+0x14] disp8: banned tail, cookie reply,
// 0x1d send, final send push edi=[esp+0x10]), throttle
// g_004ED718=[esp+0x10], Method004507C0 arg edi=[esp+0x10]
// (also cmp g_004ED724), cookie xor uses edi. Param form cost
// ~10 disp32 reloads (+3 each vs disp8). All uses switched to
// systemAddress.m_0/m_4. Also flag declared BEFORE buffer[7]:
// buffer-first gave flag@[esp+0x1a] found@[esp+0x1b]
// buffer@[esp+0x1c] frame 0x360; orig buffer@[esp+0x18]
// flag@[esp+0x1f] found reuses buffer[0], frame 0x35c.
// Remaining known diff: orig places cookie block out of line
// after Handle/unhandled-id block (+0x55e vs Handle +0x41d),
// obj inlines it before; ebx=data/edi=binaryAddress in orig
// vs ebx=length in obj -- may cascade from field form.
// Batch 17 round 3 (R2 obj 3089, +83 over R1 3006): field form
// reverted to parameters everywhere (banned/cookie/0x1d/final
// SendTo, cookie xor, throttle, Method004507C0, g_004ED724),
// keeping flag-before-buffer[7] for the orig layout. Orig
// field loads ([esp+0x10]) are compiler CSE of the param copy
// (edi=binaryAddress kept from prologue, cookie xor uses edi);
// explicit field reads kill the register-resident immutable
// param copy (systemAddress address escapes), cascading into
// allocation/tail-merge loss -- same failure as batch 16.
// Also lengthBits locals dropped, length*8 inlined in the
// three V08 loops like orig (edi/esi/esi computed in-loop);
// the final local was spilled ([esp+0x24]) and kept ebx=length
// in R1 instead of ebx=data.
// Batch 17 round 4 (R3 obj 3069, +63 over R1 3006): isolate
// the two changes kept from R2. Flag order is INERT: R1 and
// R3 prologues/layout are identical (frame 0x360, flag init
// [esp+0x22] in the sub-8 frame, &flag [esp+0x1a], buffer
// [esp+0x1c]) -- still not orig (0x35c, buffer [esp+0x18],
// flag [esp+0x1f]), so it cannot account for +63. Inline
// length*8 is the culprit: it flipped callee-saved allocation
// ebx=length (R1, lea esi,[ebx*8] in loops 2/3, final local
// spilled [esp+0x24]) to ebx=data/edi=length (R3), losing two
// tail merges -- flag-ban V25 (R1 push 0xea60/jmp shared tail
// vs R3 full V46+V25 inline, ~+37) and server-full(2)
// logprintf/V25 (R1 jmp shared tails vs R3 own call+V25,
// ~+50) -- plus binaryAddress reloads in the cookie send,
// despite shl saving 2B in loops 2/3. Round 4 reverts ONLY
// the inline form: lengthBits locals restored in all three
// V08 loops exactly as R1, flag-before-buffer[7] kept. If CI
// returns to 3006, flag order is proven inert and the R1
// ebx=length allocation (not orig ebx=data) is what buys the
// merges; remaining +17 vs orig is the pre-existing R1 delta.
// Batch 17 round 5 (R4 obj 3006 vs orig 2989, back to R1 best):
// fifth hypothesis, distinct from field form (R2, +83) and
// inline length*8 (R3, +63): Handle/unhandled-id as an
// else-if chain. Orig block order is Handle head (0x41d),
// unhandled-id checks fallthrough (0x4b4), cookie sunk
// (0x55e), flag-ban sunk after cookie (0x85d, push 0xea60 /
// jmp shared V25 tail 0x8da), final no-remote (0x870).
// R4 obj order is Handle head, flag-ban inline, cookie,
// unhandled-id checks, final -- the sequential
// if(Handle){...;return;} if(id) return; ... shape makes
// VC7.1 treat the unhandled checks as cold (placed after
// the sunk cookie block) and the flag test as hot inline,
// and ebx stays length (data reloaded disp32 at final
// 0x914, banned SendTo param reloads +6). Making the
// unhandled checks the else-if fallthrough of Handle
// (empty branches = return, packet queue in final else)
// should sink flag-ban with the cookie block like orig
// and keep data live in ebx across Handle for the
// fallthrough data[0] checks. lengthBits locals and
// parameter form kept exactly as R4/R1; frame/flag slot
// (0x360, flag [esp+0x1a] vs orig 0x35c/0x1f) untouched
// this round so the lever is isolated.
// Batch 17 round 6 (R5 obj 2996 vs orig 2989, +7 best yet):
// sixth hypothesis, attacking frame 0x360 vs orig 0x35c /
// flag slot. Normalized espM (= esp after the V46 by-value
// arg cleanup) layout from R5 obj vs orig hex: systemAddress
// [espM+0x10] both; orig buffer[7] [espM+0x18..0x1e] + flag
// [espM+0x1f] = one packed 8-byte slot, first [espM+0x20],
// bs [espM+0x144]; obj flag [espM+0x1a], found [espM+0x1b],
// buffer [espM+0x1c..0x22], first [espM+0x24], bs
// [espM+0x148] -- everything past buffer shifted +4. The
// extra byte local breaking the 8-byte packing is `found`:
// orig has NO separate found slot, its init/set/test are
// mov byte [espM+0x18],0 / ,1 / mov al,[espM+0x18]
// (+0x34f/+0x37b/+0x3c2), i.e. exactly buffer[0]'s slot
// (cf. banned buffer[0]=0x24 at [espM+0x18], +0xc0). Decl
// order swaps (R1 buffer-first, R2+ flag-first) were proven
// inert with `found` present in every round; it was never
// removed. Round 6 deletes the `found` local and uses
// buffer[0] explicitly as the found flag (init 0 / set 1 /
// test, same positions), forcing the orig slot reuse so
// flag+buffer can pack into the single 8-byte slot and the
// frame can drop 0x360 -> 0x35c. Else-if chain (R5),
// lengthBits locals and parameter form untouched.
// Batch 17 round 7 (R6 obj 3011 vs orig 2989, +15 over R5):
// R6 obj hex vs R5 obj hex: buffer DID move to orig slot
// [esp+0x18] and found accesses match orig exactly, but flag
// landed [esp+0x23] (orig 0x1f), so first/bs/out/in stay +4
// and frame stays 0x360. The +15 is not the found change
// itself: +1 cookie xor (mov eax,[g] moffs -> mov edx,[g]
// disp32, register flip) + 12 alignment pad inserted before
// the final V08 loop + 2 pad in the ping V07 loop. Channel
// char is inert here (call site push 0 identical R5/R6/orig
// 0x4568d4). Seventh hypothesis: declaration order
// buffer[7] BEFORE bool flag, with no `found` local -- never
// tried in this combination (R1 buffer-first still had
// `found`, which grouped flag/found at 0x1a/0x1b ahead of
// buffer 0x1c; R6 flag-first/no-found puts array at 0x18 and
// flag at top of the next 4-byte slot 0x23). Orig layout
// buffer 0x18..0x1e + flag 0x1f + first 0x20 suggests flag
// declared right after the 7-byte array packs into the same
// 8-byte slot, dropping frame to 0x35c and shifting
// first/timeHi/out/bs/in back -4 to orig offsets. Everything
// else (buffer[0] found, else-if chain, lengthBits locals,
// parameter form, channel char) untouched.
// Batch 17 round 8 (R7 obj 3011 vs orig 2989; decl swap
// inert, buffer[0]-found class R6/R7 = +15 over R5 best
// 2996): eighth hypothesis = restore R5 shape (flag before
// buffer[7], separate `found` local after PopNode) AND
// inline length*8 in all three V08 loops -- the combination
// never tried: R3 inline length*8 predated the else-if
// chain (merge loss +63), R5 else-if kept lengthBits
// locals. Orig evidence: no lengthBits spill slot; banned
// loop shl edi,3 under the jbe guard (0x4566cc), 0x19 loop
// lea esi,[ecx*8] (0x456790), final loop shl esi,3
// (0x456ed3), ebx=data from 0x456763 (mov ebx,[esp+0x384],
// mov al,[ebx]) with length in ecx -- R5 instead keeps
// ebx=length, reloads data disp32 (+0x119) and spills the
// final lengthBits, while orig carries 51 pad bytes vs R5
// 31 yet is 7 smaller (45 vs 36 disp32 esp accesses).
// Else-if chain and parameter form untouched; funclets
// 4b0ea6/4b18db/4b1d10 (CBitB5 dtor) must stay credited.
// Batch 17 round 9 (R8 obj 3069 vs orig 2989, inline
// length*8 + else-if combo worse than R5 best 2996):
// revert to pure R5 shape (lengthBits locals in all three
// V08 loops, flag before buffer[7], separate `found`,
// else-if chain; channel char kept -- correct D mangling,
// proven inert R7), then ONE new lever: SendTo-only
// systemAddress field args. Orig SendTo pushes are disp8
// field loads at all four sites (banned 0x456754
// ecx=[esp+0x14]/edx=[esp+0x10] jmp shared tail; cookie
// reply 0x456c08; 0x1d send 0x456ce9; final send
// 0x456e85 edx=[esp+0x14], edi=[esp+0x10] loaded
// 0x456e71), while R5 reloads params disp32 there
// (banned +6, cookie port +3, 0x1d +6, final port +3).
// R2 field form (+83) changed EVERY use -- cookie xor,
// throttle g_004ED718, Method004507C0, g_004ED724 --
// killing the edi=binaryAddress register copy orig keeps
// (prologue 0x456681, cookie xor 0x456bd6). This round
// those four uses stay parameters; only the terminal
// SendTo args (banned/cookie/0x1d/final) read
// systemAddress.m_0/m_4, isolating the disp8/tail-merge
// gain from the R2 allocation cascade. Funclets
// 4b0ea6/4b18db/4b1d10 (CBitB5 dtor) must stay credited.
// Round-3: round 2 inflated 3022 -> 3109. Byte-diff vs orig shows
// the culprits were the systemAddress-field SendTo/throttle args
// (banned+cookie sends no longer tail-merge into the shared
// SendTo tail, server-full addr not kept in edi for the shared
// logprintf/V25 tail) and the inverted Handle test (flag-ban
// tail no longer merges with the length-ban tail, data[0] checks
// use bl instead of al). Both reverted to parameters / positive
// Handle test. Buffer/flag order also swapped: orig has buffer
// [esp+0x18..0x1e] with flag at [esp+0x1f] (frame 0x35c), so
// buffer[7] is declared before flag.
// Round-2 shape fixes from byte-diff vs the CI obj (3022 vs 2989):
// buffer+flag occupy one 8-byte slot (buffer [esp+0x18], flag
// [esp+0x1f], frame 0x35c), so flag is declared before a 7-byte
// buffer (only 3 bytes are ever used); Equal/Method00450940
// return bool (test al); pending-list locals are first-then-node
// and `found` is declared after PopNode (reuses the buffer slot);
// SendTo/SendTo2 and the throttle/server-full globals take
// systemAddress fields, not the parameters (4-byte local loads,
// banned send tail-merges with the cookie send); packet playerId
// is assigned field-wise (direct [packet+2]/[packet+6] stores,
// no lea of the packed member); the Handle result is inverted
// so the unhandled-id checks fall through and the ban block is
// out of line after the cookie block.
// Batch 18 round 1 (obj 3037 vs orig 2989, best 2996):
// R9 SendTo-only field args regressed +41 over R5, reverted
// to parameters at all four SendTo sites (SendTo2 port field
// kept, as in R5). New lever on the R5 shape: buffer[8] with
// the Handle flag aliased to buffer[7] and found aliased to
// buffer[0] -- R6 proved buffer[0]-found lands buffer at orig
// [esp+0x18] with exact found accesses, but the separate bool
// flag landed [esp+0x23] (orig 0x1f) keeping frame 0x360 and
// first/bs +4; aliasing flag into the array's 8th byte forces
// the orig packed slot buffer[0x18..0x1e]+flag[0x1f],
// first[0x20], frame 0x35c. Predicted back to ~2996 or below
// if the R6 alignment pads (+12/+2) reshuffle away; else-if
// chain, lengthBits locals, parameter form untouched.
// Funclets 4b0ea6/4b18db/4b1d10 (CBitB5 dtor) must stay
// credited; no units.csv change.
// Batch 18 round 2: /tmp/b18/mismatch_r2.json was absent in
// this worker, so the round-1 buffer[8] alias result is
// unverified and kept (no blind revert). Fresh lever:
// guard-sunk lengthBits. Orig tests plugin count and jbe-
// skips BEFORE computing length*8 in all three V08 loops
// (banned guard 0x4566b9/shl edi,3 0x4566cc; 0x19 guard
// 0x456784/lea esi,[ecx*8] 0x456790; final guard
// 0x456ec0/shl esi,3 0x456ed3), while the source computed
// lengthBits unconditionally before each for. Wrapping
// each V08 loop in if (m_3b8.m_4) with lengthBits declared
// inside forces the orig guard-then-shift order and keeps
// the shift register (edi/esi/esi) out of the guard path;
// inline length*8 (R3/R8, merge loss) and unconditional
// locals (R5 best 2996, final local spilled) both differ.
// Predicted -3..-10 if the guard merges with the for
// guard; risk is a duplicated size test (+6/loop) if not.
// Buffer[8] alias, else-if chain, parameter form kept;
// funclets 4b0ea6/4b18db/4b1d10 scope unchanged.
// Batch 18 round 3 (obj 3096 vs orig 2989, +107; best 2996):
// B18 R1 buffer[8] flag/found alias + R2 guard-sunk
// lengthBits together cost +100 over the R5 shape, so both
// reverted (bool flag + buffer[7] + separate found,
// unconditional lengthBits locals, parameter SendTo kept).
// Fresh lever on the restored base: shared raw-packet tail.
// Orig duplicates the 0x27/0x37 Alloc/memcpy/fill blocks
// (0x457101/0x457172) but tail-merges the index lookup +
// queue: 0x27 jumps to 0x4571d0 (Method004538A0 call) and
// both fall into QueuePacket at 0x4571db. Source duplicated
// that tail in both branches; now 0x27 gotos a label inside
// the 0x37 branch after the fill (packet hoisted so the
// goto crosses no initialization), forcing one shared
// Method004538A0/QueuePacket/return tail. Predicted
// 2996 -> 2996 if VC7.1 already merged it, down to ~2970
// if the duplicated tail was real excess; undershoot would
// prove the merge was missing and other excess remains.
// Funclets 4b0ea6/4b18db/4b1d10 (CBitB5 dtor) scope
// unchanged; no units.csv change.
#include <string.h>
#pragma intrinsic(memcpy)

#pragma pack(push, 1)
struct CIdB5 {                       // SystemAddress
    unsigned int m_0;                // binaryAddress
    unsigned short m_4;              // port
    bool Equal(CIdB5 *other);        // 0x0044eec0
    char *ToString(char flag);       // 0x0044ef80
};
#pragma pack(pop)

extern CIdB5 g_004CAC3C;             // UNASSIGNED_SYSTEM_ADDRESS
extern int g_004CAC38;               // cookie xor key (low word)
extern int g_004FC474;               // cookie xor key 2
extern int g_004ED718;               // last throttled binaryAddress
extern int g_004ED71C;               // last new-connection time
extern int g_004ED720;               // last accepted binaryAddress time
extern int g_004ED724;               // last accepted binaryAddress
extern int g_004ED728;               // last throttle-warning time

extern int Func0044E910();           // RakNet::GetTime (ms)
extern __int64 Func0044E970();       // RakNet::GetTimeUS (arg unused
                                     // at this call site in orig)
extern int Func00491E20();           // minimum time between conns
extern int Func00491E30();           // cookie enabled flag
extern int Func00491E40();           // cookie log flag
extern void logprintf(const char *fmt, ...);   // 0x00491fa0

struct CBitB5 {                      // RakNet::BitStream, 0x114
    int m_0;                         // numberOfBitsUsed
    int m_4;
    int m_8;
    char *m_c;                       // data
    unsigned char m_10;
    char _pad[0x114 - 0x11];
    CBitB5();                                            // 0x44d8a0
    CBitB5(const char *data, unsigned int len,
           unsigned char copy);                          // 0x44d930
    ~CBitB5();                                           // 0x44d9b0
    void Write(char *data, int bits, int flag);          // 0x44df40
    void Write2(char *data, int len);                    // 0x44dff0
    void IgnoreBits(int bits);                           // 0x44dd00
    unsigned char ReadBits(unsigned char *out, int bits,
                           unsigned char flag);          // 0x44da70
    char *GetData() { return m_c; }
    int GetNumberOfBytesUsed() { return (m_0 + 7) >> 3; }
};

struct CPluginB5 {
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06();
    virtual void V07(const char *data, int bits, CIdB5 id);
    virtual void V08(const char *data, int bits, CIdB5 id);
};

struct CPluginVecB5 {
    CPluginB5 **m_0;
    unsigned int m_4;                // size
    unsigned int m_8;
};

#pragma pack(push, 1)
struct CNodeB5 {                     // pending-connection entry
    CIdB5 m_0;
    char _pad[0x16 - 0x6];
    char m_16[0x100];                // password/name
    unsigned char m_116;             // length of m_16
    char _pad2[1];
    int m_118;                       // active flag (== 1)
};
#pragma pack(pop)

struct CPendingListB5 {              // rakPeer+0x3c4
    CNodeB5 *m_0;                    // head (restored after walk)
    char _pad[0xc];
    CNodeB5 *PopNode();              // 0x00450ae0
    void Advance();                  // 0x00450b00
    void SetHead(CNodeB5 *node);     // 0x0044dd10
};

#pragma pack(push, 1)
struct CPacketB5 {                   // RakNet::Packet
    unsigned short m_0;              // playerIndex
    CIdB5 m_2;                       // playerId
    int m_8;                         // length
    int m_c;                         // bitSize
    char *m_10;                      // data
};
#pragma pack(pop)

extern CPacketB5 *Alloc0044FD50(int size);   // 0x0044fd50

struct CPacketNodeB5 {
    CPacketB5 *m_0;
};

struct CPacketListB5 {               // rakPeer+0xdd0
    char _pad[0x10];
    CPacketNodeB5 *InsertNode();     // 0x00450e00
    void Push();                     // 0x00450e40
};

struct CReliabilityB5 {              // remote+0x10, size 0x738
    char _pad[0x738];
    int Wrap(int value);             // 0x0045b030 (decrypt key ptr)
    unsigned char Handle(const char *data, int length, CIdB5 id,
                         CPluginVecB5 *plugins, int mtu,
                         bool *flag);            // 0x0045f7f0
};

#pragma pack(push, 1)
struct CRemoteB5 {                   // RemoteSystemStruct
    char _pad[0x10];
    CReliabilityB5 m_10;
    unsigned char m_748;
    char _pad2[0x89c - 0x749];
    char m_89c[0x10];                // decryption key
    char _pad3[0xcb0 - 0x8ac];
    int m_cb0;                       // connectMode
};
#pragma pack(pop)

struct CMutexB5 {
    char _pad[0x18];
    void Lock();                     // 0x004629a0
    void Unlock();                   // 0x004629b0
};

struct CRakB5 {                      // RakPeer
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15();
    virtual unsigned short V16();    // max incoming connections
    virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(); virtual void V24();
    virtual void V25(char *ip, unsigned int duration);  // ban list add
    virtual void V26(); virtual void V27();
    virtual unsigned char V28(char *ip);                // IsBanned
    virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34();
    virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V40();
    virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45();
    virtual char *V46(CIdB5 id);    // ip string for systemAddress

    char _pad[0x120 - 4];
    CBitB5 m_120;                    // offline ping reply data
    char _pad2[0x34c - 0x234];
    CMutexB5 m_34c;
    char _pad3[0x3b8 - 0x364];
    CPluginVecB5 m_3b8;              // pluginList
    CPendingListB5 m_3c4;
    char _pad4[0xc0c - 0x3d4];
    int m_c0c;                       // mtuSize
    char _pad5[0xc18 - 0xc10];
    int m_c18;                       // socket
    char _pad6[0xdd0 - 0xc1c];
    CPacketListB5 m_dd0;             // packet queue

    CRemoteB5 *Method00453950(CIdB5 id, unsigned char a,
                              unsigned char b);   // get remote
    CRemoteB5 *Method00455C60(CIdB5 id, int state); // assign remote
    unsigned char Method00453AC0(char *data, int bits, int prio,
                                 int rel, char channel, CIdB5 id,
                                 unsigned char broadcast, int a,
                                 __int64 time);     // Send core
    int Method004538A0(CIdB5 id, unsigned char a);  // index lookup
    unsigned short Method004507C0(int addr);        // count from ip
    unsigned short Method00450780();                // count remotes
    bool Method00450940();                          // below max
    void QueuePacket(CPacketB5 *packet);            // 0x00452280
};

struct CSocketB5 {                   // SocketLayer singleton
    int SendTo(int s, const char *data, int len,
               unsigned int addr, unsigned short port);  // 0x462c60
    void SendTo2(int s, const char *data, int len,
                 char *host, unsigned short port);       // 0x462ce0
};
extern CSocketB5 g_004F6331;

// ---- 0x00456650 RakNet::ProcessNetworkPacket ----
// B19R1: register data inert (2996 vs orig 2989),
// reverted.  B19R2: register binaryAddress (orig
// edi=binaryAddress from prologue, cookie xor and
// throttle/compare uses in edi, SendTo args disp8
// systemAddress loads; obj reloads binaryAddress
// disp32 at those sites.  Hinting the first param
// seats edi without touching the ebx=length /
// lengthBits allocation that buys the tail merges
// inline length*8 lost.  Mangling unchanged).
// B19R3: volatile data parameter + register alias
// (register binaryAddress B19R2 and register data
// B19R1 both size-inert at 2996 vs orig 2989).
// Orig ebx=data from 0x456763, length in ecx, edi=
// binaryAddress; obj keeps ebx=length and reloads
// data disp32.  The volatile-param + register-alias
// lever pins the parameter seating: one volatile
// read into dataPtr, used at every site, should
// seat data in ebx across Handle/the id checks
// without the per-access reload volatile alone
// causes.  Mangling PBD -> RBD, row in report.
// B19R6: volatile port reverted (R5 hurt 2995 ->
// 2999 vs orig 2989; volatile ba R4 was the gain,
// plain port + register portAlias was the 2995
// base). Fresh lever below: upstream decl order.
// B19R9: upstream const port/length mirrored
// (RakPeer.cpp:4033 const unsigned short port,
// const int length; R8 obj 2986 vs orig 2989,
// frame 0x364 vs orig 0x35c: ba spilled to a home
// slot [esp+0x20] with bf shifted +8, ebx=length
// and data reloaded disp32, while orig seats
// edi=ba / ebx=data / ecx=length with no ba slot.
// R7 dataPtr alias and its R8 removal were both
// inert at 2986; volatile data R3 hurt +1 at the
// old 2996 base.  Immutable length/port params
// are the untried upstream shape: length should
// seat caller-saved/edi as orig instead of
// claiming ebx, freeing ebx for data and edi for
// ba.  Top-level const scalars are unmangled, no
// units.csv change.  EH scopes untouched, so
// funclets 4b0ea6/4b18db/4b1d10 should stay
// credited; risk inert or pad reshuffle +-3).
// B19R10: const binaryAddress too, completing the
// exact upstream RakPeer.cpp:4033 signature (const
// unsigned int / const unsigned short / const char*
// / const int; R9 const port/length was inert at
// obj 2986 vs orig 2989, frame 0x364 vs orig 0x35c).
// Volatile binaryAddress (R4, gain at the old 2996
// base) now forces a ba home slot: obj stores ba to
// [esp+0x20] and shifts bf/flag +8, while orig seats
// edi=binaryAddress in the prologue with no home
// slot.  Dropping volatile for upstream const, ba
// register alias kept, should free the slot, shrink
// frame to 0x35c and reshuffle disp8 sites ~+3
// toward orig.  Top-level const scalar unmangled,
// no units.csv change; EH scopes untouched, funclets
// 4b0ea6/4b18db/4b1d10 should stay credited.
// B19R11: volatile binaryAddress restored on the
// R9/R10 const base (R10 dropping volatile for
// const was size-inert obj 2986 vs orig 2989, frame
// stayed 0x360 vs orig 0x35c, but ba lost its edi
// seating: obj mov eax,[esp+0x370] early, edi taken
// by length<<3 in the first V08 loop, vs orig mov
// edi,[esp+0x37c] in the prologue + mov eax,edi).
// Volatile ba was the R4 gain at the old 2996 base
// (2997 -> 2995) and has never been combined with
// const port/length/data; one volatile read into
// the register ba alias should re-seat edi=ba
// (+2 prologue) and flip the ba sites to edi/disp8
// form, ~+3 toward orig.  Top-level volatile
// scalar unmangled, no units.csv change; EH scopes
// untouched, funclets 4b0ea6/4b18db/4b1d10 should
// stay credited.
void __stdcall ProcessNetworkPacket(
                                    const volatile unsigned int binaryAddress,
                                    /* B20R55: register hint on the port parameter (obj 2991 vs orig 2989, +2; R54 length / R53 rakPeer hints inert, completing the parameter claimant set -- binaryAddress via ba, data R1, length R54, rakPeer R53 all tried, port itself never hinted, only via the removed portAlias). Orig loads port first of all parameters in the prologue: 0x45666b mov cx,word [esp+0x370] before rakPeer ebp / binaryAddress edi loads, stores cx to systemAddress slot [esp+0x1c] and the by-value copy, no spill slot. Hinting port mirrors that first-claimant seating and targets the 2B pad excess; mangling (register not mangled)/semantics/EH unchanged. */
                                    register const unsigned short port,
                                    /* B20R57: register hint on the data parameter (obj 2991 vs orig 2989, +2; R55 port / R54 length / R53 rakPeer hints inert, leaving data the only plain parameter claimant on the current base -- its R1-era hint predates the const/volatile-ba/ping-tail base). Orig seats data in callee-saved ebx for the whole function with no spill slot: 0x456763 mov ebx,[esp+0x384], then every id test is byte [ebx] (0x45676a/0x456b04/0x456f54), cookie word [ebx+1] 0x456bc4, push ebx as Handle data arg 0x456af3 and ping ctor arg 0x456f82. Hinting data completes the parameter claimant set and mirrors orig ebx seating, targeting the 2B pad excess; mangling (register not mangled)/semantics/EH unchanged. */
                                    register const char *data,
                                    /* B20R54: register hint on the length parameter (obj 2991 vs orig 2989, +2; R53 rakPeer hint inert, R52/R51/R48/R47 queue/i/packet/remote hints inert). Orig seats length in callee-saved edi with no spill slot across the Handle call and the whole unhandled-id check chain: 0x456a9d mov edi,[esp+0x388], cmp edi,8 / cmp edi,3 / cmp edi,2 / cmp edi,5 / cmp edi,0x190 through 0x456b53, push edi as Handle length arg. length is a parameter claimant never hinted (data R1, rakPeer R53, ba/port via aliases tried; R53 note overlooked length/port). Hinting it mirrors orig edi seating and targets the 2B pad excess; mangling/semantics/EH unchanged. */
                                    register const int length,
                                    /* B20R53: register hint on the rakPeer parameter (obj 2991 vs orig 2989, +2; R52 queue hint inert, R51 i / R48 packet / R47 remote hints inert, register-hint axis on locals exhausted). Orig seats rakPeer in callee-saved ebp for the whole function with no spill slot: 0x456675 mov ebp,[esp+0x384] in the prologue, then every member access is ebp-relative ([ebp+0x3bc] plugin count, [ebp+0x3b8] plugins, lea [ebp+0x3c4] pending, lea [ebp+0xdd0] queue, [ebp+0xc18] socket, lea [ebp+0x34c] mutex) and mov ecx,ebp before each method call. rakPeer is the only parameter never hinted (data R1, binaryAddress via ba alias, port via portAlias all tried); hinting it mirrors orig ebp seating and targets the 2B pad excess. Mangling/semantics/EH unchanged. */
                                    register CRakB5 *rakPeer)
{
    // B19R4: R3 volatile data +1 (2996 -> 2997 vs
    // orig 2989) reverted to plain data (row RBD ->
    // PBD); volatile moved to binaryAddress with a
    // register alias ba used at every site below.
    // Orig edi=binaryAddress from the prologue,
    // cookie xor / throttle / SendTo sites read edi
    // or disp8 systemAddress; obj reloads the param
    // disp32. One volatile read into ba pins the
    // seating (register hint alone R2 inert).
    // Top-level volatile unsigned int not mangled.
    // B19R10: binaryAddress const now (see signature
    // note); ba alias kept as the register claimant.
    // B20R10F: ba alias decl moved below the top
    // locals (see there).
    // B19R5: volatile port + register alias (R4
    // volatile ba moved 2997 -> 2995 vs orig 2989;
    // volatile data R3 hurt +1, register data/ba
    // hints inert). Orig loads port cx in the
    // prologue, stores it to the systemAddress
    // slot, and every SendTo site pushes that
    // disp8 slot; obj reloads the port parameter
    // disp32 at the SendTo sites. One volatile
    // read into portAlias, used for systemAddress
    // .m_4 and all four SendTo calls, should seat
    // port like ba and drop the disp32 reloads
    // toward -6. Top-level volatile unsigned
    // short is not mangled; no units.csv change.
    // Batch 20: portAlias removed entirely (R12/R14
    // one/two direct-port SendTo sites were both
    // CSE-absorbed, obj stuck 2986 vs orig 2989).
    // The alias is a register claimant competing
    // with ba/data/length; deleting it (port param
    // used at systemAddress.m_4 and all four SendTo
    // sites) is the untried combination on the
    // const-port/volatile-ba base and should force
    // one disp32 port reload (+3) or reshuffle
    // padding toward orig.  EH scopes untouched,
    // funclets 4b0ea6/4b18db/4b1d10 stay credited.
    // B19R8: dataPtr alias dropped, data parameter
    // used directly at every site (upstream RakPeer.cpp
    // form; R7 Handle compound form moved obj 2995 ->
    // 2986 vs orig 2989, undershoot -3).  The alias is
    // an extra register claimant competing with
    // ebx=data / length / ba; removing it should
    // reshuffle allocation/padding by ~+3 toward orig
    // without touching EH scopes (funclets 4b0ea6/
    // 4b18db/4b1d10 stay credited).  Volatile ba kept
    // (R4 gain), portAlias kept.
    // B19R6: upstream RakPeer.cpp decl order mirrored
    // (Packet *packet; PlayerID playerId; unsigned i;
    // RemoteSystemStruct *remoteSystem; at function
    // top; volatile port R5 hurt +4, reverted above
    // to the 2995 base, orig 2989). Inner i/packet/
    // remote redeclarations below become assignments
    // to these top locals, steering slot/register
    // allocation the upstream way. EH scopes (bs in
    // 0x19/ping blocks) untouched, so funclets
    // 4b0ea6/4b18db/4b1d10 should stay credited.
    /* B20R48: register hint on the top-level packet (obj 2991 vs orig 2989, +2; R47 remote hint inert, prior lengthBits/throttle/pending/first/node/mutex/out-pair/maxConn hints inert). Orig seats packet in a callee-saved register with no spill slot at every assignment: 0x456a2a mov edi,eax (found packet, stores through edi across InsertNode), 0x456b66 mov esi,eax (0x26 packet, push esi to shared QueuePacket tail), 0x456e27 mov esi,eax (cookie packet), 0x45710e/0x45717f mov ebx,eax (raw packets, word [ebx] index store). Source leaves this top-level claimant plain -- never hinted (i also plain, dosed one at a time). Hinting packet mirrors orig callee-saved seating and targets the 2B pad excess; semantics/EH unchanged. */
    register CPacketB5 *packet;
    CIdB5 systemAddress;
    /* B20R51: register hint on top-level i (obj 2991 vs orig 2989, +2; R50 cookie widen, R49 mode removal, R48/R47 packet/remote hints inert). Orig seats i in a callee-saved register with no spill slot in every plugin loop: esi in banned V08/V07 (xor esi,esi 0x4566bf/0x45670c, inc esi 0x456701/0x45674f, index [eax+esi*4]), edi in 0x19 and final V08 (xor edi,edi 0x45678a/0x456ec6, inc edi 0x4567d1/0x456f11), esi in ping V07 (inc esi 0x457078). i is the last top-level claimant never hinted (packet/remote dosed R48/R47, noted i plain dosed one at a time). Hinting it mirrors orig seating and targets the 2B pad excess; semantics/EH unchanged. */
    register unsigned int i;
    /* B20R47: register hint on the top-level remote (obj 2991 vs orig 2989, +2; R46 maxConn hint inert, R39-R45 lengthBits/throttle/pending/first/node hints and R45 found statement-order inert). Orig seats remote in callee-saved esi at every assignment with no spill slot: 0x456824/0x456847 mov esi,eax (0x19 branch, live across GetTimeUS/bs ctor/Write/Method00453AC0), 0x456a8c mov esi,eax (Handle path, cmp [esi+0xcb0],7, lea ecx,[esi+0x10]), 0x456cc1 mov esi,eax (cookie branch, cmp byte [esi+0x748],1, test esi at 0x456de7). Source leaves this top-level claimant plain -- never hinted (packet/i also plain, dosed one at a time). Hinting remote mirrors orig esi seating and targets the 2B pad excess; semantics/EH unchanged. */
    register CRemoteB5 *remote;
    // B20R10F: fresh-axis dose, register placement.
    // R10 flag else-if hurt (obj 2986 -> 3003 vs orig
    // 2989, V25 tail unmerged), reverted below to the
    // sequential flag test. On the restored 2986 base
    // (-3), the ba register alias is now declared
    // AFTER the upstream top locals (packet/
    // systemAddress/i/remote) instead of before them:
    // decl order of the register claimant vs the
    // uninitialized top locals is untried (register
    // data/ba hints and volatile ba were tried with ba
    // first), and should reshuffle slot/pad allocation
    // ~+3 toward orig without touching EH scopes
    // (funclets 4b0ea6/4b18db/4b1d10 stay credited).
    // Scope check: ba is function-scope, first use is
    // the systemAddress.m_0 store right below; the
    // top locals have no initializers to cross.
    /* B20R12: split ba declaration from its
     * assignment and sink the systemAddress stores
     * below the bf initialisation.  Evidence: ba
     * declared+initialised before the top locals sat
     * at obj 2986 (-3); B20R10F moving the whole
     * decl+init below the top locals flipped obj to
     * 3003 (+14 vs orig 2989), so the decl/init
     * interleaving with the top locals drives the
     * allocation flip.  A third arrangement never
     * tried: uninitialised register decl in the
     * current spot, assignment after bf.flag=false
     * with the systemAddress stores following it.
     * This separates the register claimant's live
     * range start from its declaration point without
     * restoring either prior position verbatim, and
     * should reshuffle slot/pad allocation back
     * toward orig.  EH scopes untouched, funclets
     * 4b0ea6/4b18db/4b1d10 stay credited. */
    /* B20R14: drop the register hint on the split ba
     * declaration, keeping the B20R12 split decl/
     * assignment and sunk systemAddress stores.
     * Decl+init before the top locals sat at 2986
     * (-3); moving it below (B20R10F) and the split
     * form (B20R12) both flipped allocation to 3003
     * (+14).  The register claimant in the split
     * position is the untried variable: a plain ba
     * whose live range starts at the assignment
     * after bf.flag should let the allocator seat
     * edi=ba from use density alone without the
     * hint-driven slot/pad reshuffle.  EH scopes
     * untouched, funclets stay credited. */
    /* B20R76: declare the bf struct BEFORE ba (obj 2991 vs
       orig 2989, +2; R73 found / R74 time hints and R75 rss
       split all inert, register-hint axis exhausted). Orig
       layout has bf in the 8-byte slot immediately after
       systemAddress (buffer[esp+0x18..0x1e]+flag[0x1f],
       frame 0x35c) and ba seated in edi from the prologue
       (0x456681) with no home slot, while source has always
       declared plain ba immediately before bf -- every prior
       ba axis (B20R10F/R12/R14/R15) moved/split/unhinted ba
       or its assignment, never bf's declaration position.
       If plain ba claims a slot ahead of bf in slot
       assignment, declaring bf first restores the orig
       systemAddress->bf adjacency and targets the 2B pad
       excess; assignments/statement order below unchanged.
       CI size 2989/match confirms; 2991 refutes (decl order
       inert, ba slotless already); any other size is a
       coloring flip to revert. Semantics/EH unchanged,
       funclets 4b0ea6/4b18db/4b1d10 untouched. */
    // Round 4: buffer+flag as one struct local. Orig packs
    // buffer[esp+0x18..0x1e]+flag[0x1f] in a single 8-byte
    // slot (frame 0x35c); separate locals gave flag 0x1a/
    // buffer 0x1c frame 0x360 (R5 2996) and buffer[8] alias
    // regressed. A struct {char[7]; bool;} forces adjacency.
    struct { char buffer[7]; bool flag; } bf;
    /* B20R79: register hint on ba, now that bf is declared
       first (obj 2991 vs orig 2989, +2; R76 bf-before-ba,
       R77 rss register and R78 found unsigned char all
       inert). Orig seats ba in callee-saved edi from the
       prologue (0x456681 mov edi,[esp+0x37c], cookie xor
       0x456bd6 mov edx,edi) with no home slot. The hint
       was only tried on the pre-R76 declaration order
       (B20R12 split form on the flipped 3003 base, dropped
       B20R14); with bf declared first protecting the
       packed buffer+flag slot, hinting ba mirrors orig
       edi seating and targets the 2B pad excess.
       Semantics/EH unchanged, funclets 4b0ea6/4b18db/
       4b1d10 untouched. */
    register unsigned int ba;
    /* B20R15: statement-order dose -- ba assignment and
     * the systemAddress stores hoisted above
     * bf.flag=false (flag is not read until the Handle
     * call, so semantics identical).  Prior axes moved
     * or split the ba DECLARATION (B20R10F below top
     * locals, B20R12 split, B20R14 plain) and all sat
     * at obj 3003 (+14) vs the 2986 decl-first base;
     * the bf.flag store interleaved between the bf
     * decl and the ba assignment was never varied.
     * Seating edi=ba and the systemAddress slot stores
     * before the flag byte store should restore the
     * prologue scheduling of the 2986 base without
     * restoring any prior decl position verbatim.
     * EH scopes untouched, funclets stay credited. */
    ba = binaryAddress;
    systemAddress.m_0 = ba;
    systemAddress.m_4 = port;
    bf.flag = false;
#define buffer bf.buffer
#define flag bf.flag
    // Round 14 (B18R14): R13 three-loop top-declared
    // plugins local REVERTED (obj 3070 vs orig 2989,
    // catastrophic +74 over the 2996 member-form base;
    // one/two-loop doses were inert, whole-function
    // overshot to 2957): member form rakPeer->m_3b8
    // restored in all V08/V07 loops. Fresh -7 lever:
    // whole-function socket local. Orig loads
    // [ebp+0xc18] disp32 (6B) at the three visible
    // SendTo/SendTo2 sites (0x456cf2 shared tail,
    // 0x456e96, 0x4570af); a socket local live across
    // the whole function targets a disp8 slot load
    // (3B) or register at those sites, -3 each,
    // against one entry load/store. Predicted
    // 2996 -> ~2989 with pad reshuffle; risk inert
    // if VC rematerialises from rakPeer, or slot
    // pressure shifts bf/first/bs layout. Funclets
    // 4b0ea6/4b18db/4b1d10 scope unchanged; no
    // units.csv change.
    /* B18R15: socket local +29, reverted to member loads */

    if (rakPeer->V28(rakPeer->V46(systemAddress))) {
        // Round 6: R5 guard-sunk lengthBits REVERTED
        // (obj 3117 vs orig 2989, +121 over R4 2996):
        // unconditional lengthBits locals restored in
        // all three V08 loops exactly as R4.
        /* B20R39: register hint on the banned-branch lengthBits (obj 2991 vs orig 2989, +2; R36-R38 register hints in ping tail inert, mutex/ba/found axes exhausted). Orig seats length<<3 in esi across this V08 loop (lea esi,[ecx*8] before loop, push esi per iteration, cf. 0x456790/0x456ec0 shape) with no spill slot; only the third lengthBits carries a register hint in source, the first two are plain. Hinting this first claimant mirrors orig seating and targets the 2B pad excess; semantics/EH unchanged. */
        /* B20R118: guard-sunk banned-branch lengthBits
           (obj 2991 vs orig 2989, +2; R117 word-compare
           cast inert, R116 unsigned pingId kept). Orig
           tests the plugin count and jbe-skips BEFORE
           computing length<<3 here: 0x4566b9 mov
           eax,[ebp+0x3bc] / xor esi,esi / test eax,eax
           / jbe 0x456706, only then 0x4566c5 mov
           edi,length / shl edi,3 under the guard, push
           edi per V08 iteration. Source computed
           lengthBits unconditionally before the for.
           Guard-sinking was only ever dosed at the
           final V08 loop alone (R115, inert on the
           2986 base, esi claimant) and at all three
           loops confounded with the buffer[8] alias
           (B18R2/B18R3, +100 together, culprit never
           isolated); this banned site alone, edi
           claimant in the first block after the
           prologue, is untried. Wrapping loop+decl in
           if (m_3b8.m_4) forces the orig
           guard-then-shift order and keeps the shift
           claimant out of the zero-plugin path,
           targeting the 2B pad excess. Confirm: obj
           2989 or byte gain at 0x4566b9-0x456706;
           refute: obj stays 2991 (guard merged with
           for test, site inert like R115) or grows
           (duplicated count test, revert). lengthBits
           used only in this loop, for still re-reads
           m_4 per iteration; semantics/EH/mangling
           unchanged, funclets 4b0ea6/4b18db/4b1d10
           untouched. */
        if (rakPeer->m_3b8.m_4) {
            register int lengthBits = length << 3; /* B20R107: banned-branch lengthBits as shift, not multiply (obj ~2979 vs orig 2989, -10 through R106 aggregate-copy tail dose; Handle assignment-in-condition R103, ping outData re-cache R105, raw-tail un-share R104/aggregate R106 all in other regions, banned branch last dosed R39 register hint on the old +2 base). Orig computes this one in-place: 0x4566c5 mov edi,[esp+0x388] / 0x4566cc shl edi,3, push edi per V08 iteration, final loop likewise 0x456ecc mov esi,length / shl esi,3 -- only the 0x19 branch uses lea esi,[ecx*8] at 0x456790, where length already sits in ecx from the id/length test. Spelling all three sites length * 8 invites VC7.1 to pick the lea form here too and lose the copy+shl claimant traffic this -10 base needs; length << 3 mirrors the orig in-place shift at this site only, other two lengthBits unchanged. Same value, semantics/EH/mangling unchanged, funclets 4b0ea6/4b18db/4b1d10 untouched. Confirm: obj up toward 2989 or byte gain at 0x4566b9-0x456706; refute: inert ~2979 (shift canonicalised to multiply) or shrink, revert. */
            for (i = 0; i < rakPeer->m_3b8.m_4; i++)
                rakPeer->m_3b8.m_0[i]->V08(data, lengthBits,
                                     systemAddress);
        }
        /* B20R121: banned V07 buffer stores folded into
           the for-init clause (obj 2991 vs orig 2989, +2;
           R118 banned guard-sunk lengthBits kept, R119
           0x19 guard-sunk overshot 3007 and R120 pending
           birth-sink overshot, both reverted). Orig
           interleaves this loop head with the stores:
           0x456706 mov eax,[ebp+0x3bc] / xor esi,esi /
           test eax,eax, then buffer[0]=0x24 / buffer[1]=0
           byte stores, only then jbe 0x456754 -- the i
           claimant and count test are born BEFORE the
           stores, unlike every other plugin loop here.
           Source wrote stores as separate statements
           ahead of a plain for, presenting them as a
           pre-loop block VC7.1 may keep ahead of the
           count load/test. Folding i=0 and both stores
           into the init clause (stores still run once,
           unconditionally, before the first test, so
           semantics identical even at zero plugins)
           presents claimant+stores as one loop-head
           unit for the orig scheduling, targeting the
           2B pad excess. Confirm: obj 2989 or byte gain
           at 0x456706-0x45671a; refute: obj stays 2991
           (scheduler already interleaved, inert) or
           grows (revert). EH/mangling unchanged,
           funclets 4b0ea6/4b18db/4b1d10 untouched. */
        for (i = 0, buffer[0] = 0x24, buffer[1] = 0;
             i < rakPeer->m_3b8.m_4; i++)
            rakPeer->m_3b8.m_0[i]->V07(buffer, 16, systemAddress);
        // B19R12: single-site port parameter at the
        // banned SendTo (R11 volatile ba restored:
        // obj 2986 vs orig 2989, -3 undershoot, size
        // inert vs R10 const ba).  portAlias was a
        // shrink lever from the overshoot era (R5/R6:
        // disp32 port reloads at SendTo sites); at
        // -3 the dose/response is to give ONE site
        // back: the banned SendTo reads the port
        // parameter directly, expecting one disp32
        // reload (+3) toward orig while the other
        // three SendTo sites keep the alias disp8
        // form.  Risk inert if VC CSEs the parameter
        // to the alias/systemAddress slot, or the
        // shared banned/cookie SendTo tail un-merges
        // (+more).  EH scopes untouched, funclets
        // 4b0ea6/4b18db/4b1d10 should stay credited;
        // no units.csv change.
        g_004F6331.SendTo(rakPeer->m_c18, buffer, 2,
                          ba, port);
        return;
    }

    if (data[0] == 0x19 && (unsigned int)length <= 2) {
        /* B20R41: register hint on the 0x19-branch lengthBits, the only one of the three V08-loop lengthBits still plain (obj 2991 vs orig 2989, +2; R39 hinted the banned-branch one inert, R40 throttle pair inert, third already register). Orig seats this one in esi with no spill slot: 0x456790 lea esi,[ecx*8] under the plugin-count guard, push esi per V08 iteration, edi=i. Hinting this middle claimant completes the orig claimant set (edi/esi/esi) and targets the 2B pad excess; semantics/EH unchanged. */
        register const int lengthBits = length * 8; /* R156: const on register 0x19-branch lengthBits (obj 3005 vs orig 2989; register hint B20R41, grouped/ungrouped first-node R100/R151, const pending R152, grouped 0x1d R153, direct-init outData R154, const mutex R155 all inert; const never on any of the three lengthBits locals). Orig 0x456790 lea esi,[ecx*8] seats it write-once in ESI with no spill slot, push esi per V08 iteration, edi=i. Write-once const claimant reseeds coloring against first/node/pending behind the +16 excess. Confirm shrink below 3005 toward 2989, lea esi form kept; refute inert 3005 or grows, revert. Semantics/EH/mangling unchanged. */
        for (i = 0; i < rakPeer->m_3b8.m_4; i++)
            rakPeer->m_3b8.m_0[i]->V08(data, lengthBits,
                                 systemAddress);
        /* B20R44: revert B20R43 member-direct pending (obj 2991 -> 3039, +48 over orig 2989; allocation flip) restoring the pending local, plus register hints on first/node of this 0x19 branch. Orig seats first in ebx with a spill slot (0x4567e1 mov ebx,eax; 0x4567e5 mov [esp+0x20],ebx) and node in edi (0x4567e9 mov edi,ebx) across the EH bs block, while pending is rematerialized (lea ecx/esi,[ebp+0x3c4]); first/node here never carried hints (R42 hinted the 0x1d trio, inert). Semantics/EH unchanged. */
        /* B20R88: register hint 0x19-branch pending (obj 2991 vs orig 2989 +2; R84-R86 comparison/type inert, R44 hinted first/node here left pending plain, R43 member-direct +48). Orig seats pending in esi both tail sites 0x456916/0x456947 lea esi,[ebp+0x3c4] mov ecx,esi; only unhinted pointer local left (0x1d sibling hinted R42). Targets 2B pad excess; semantics/EH unchanged. */
        register CPendingListB5 * const pending = &rakPeer->m_3c4; /* B20R95: const pending 0x19 branch, write-once esi claimant (obj 2991 vs orig 2989 +2 pad; orig pending write-once esi lea esi,[ebp+0x3c4] 0x456916/0x456947, mov ecx,esi tail sites, register-hinted R88 never const -- write-once const reseeds claimant priority against first/node coloring behind pad excess. Confirm obj 2989; refute 2991) */
        /* B20R100: grouped first/node declarators in the 0x19 branch (obj 2991 vs orig 2989 +2 pad; const pending R95, plain first R90, plain node R89, register pending R88 all inert, and every prior dose in this trio varied register/const qualifiers on SEPARATE declarations -- grouped declarators never tried anywhere in this function). Orig seats the pair from one PopNode result in a single sequence: 0x4567dc call PopNode, 0x4567e1 mov ebx,eax (first, spilled [esp+0x20] 0x4567e5), 0x4567e9 mov edi,ebx (node copy), no intervening statement. One declaration statement with left-to-right initializers (node = first after PopNode returns, semantics/EH identical) presents first/node to VC7.1 as a single claimant group against const pending esi, reseeding coloring behind the 2B pad. Confirm obj 2989 or byte gain at 0x4567d6-0x4567f1; refute obj stays 2991 (grouping inert, trio claimant axis exhausted) or grows (revert). Mangling unchanged, funclets 4b0ea6/4b18db/4b1d10 untouched. */
        CNodeB5 *first = pending->PopNode(); /* B20R151: first/node ungrouped to separate plain declarations, twin of 0x1d branch form (obj 3005 vs orig 2989; grouped declarators R100 flipped allocation -12 2991->2979 and were never reverted in R142 joint revert or since, R144/R146 field-wise 3007->3005, R150 chained re-seat kept; orig mov ebx,eax first spill [esp+0x20] 0x4567e1-0x4567e5, mov edi,ebx node 0x4567e9, two claimants from one PopNode result). Confirm obj drops below 3005 toward 2991/2989; refute stays 3005 inert or grows, revert. Semantics/EH/mangling unchanged, funclets untouched. */
        CNodeB5 *node = first; /* B20R90: plain first in 0x19 branch (obj 2991 vs orig 2989, +2 pad excess; R88 hinted pending and R89 unhinted node, both inert, leaving first the last hinted claimant of this trio, hinted since R44 together with node on the pre-R88 pending-plain base and never dropped alone). Orig seats first in ebx WITH a spill slot (0x4567e1 mov ebx,eax, 0x4567e5 mov [esp+0x20],ebx, reload 0x45690e mov ebx,[esp+0x20]), so it is not a pure register claimant like pending in esi (0x456916/0x456947 lea esi,[ebp+0x3c4], mov ecx,esi); dropping the hint lets pending keep claimant priority and first spill naturally, reshuffling coloring against the 2B pad. Confirm: obj 2989 or byte-match gain; refute: obj stays 2991 (hint inert, claimant axis in this branch exhausted) or grows (revert). Semantics/EH unchanged, mangling unchanged, funclets 4b0ea6/4b18db/4b1d10 untouched. */
        /* B20R89: plain node in 0x19 branch (obj 2991 vs orig 2989 +2; pending hinted R88, first/node hinted since R44. Orig first ebx with spill, node edi; dropping node hint on the pending-hinted frame rebalances claimant priority toward pending esi and may drop the 2B pad. Same value/order/EH) */
        while (node) {
            if (node->m_0.Equal(&systemAddress)) {
                remote =
                    rakPeer->Method00453950(systemAddress, 1, 1);
                /* B20R162: ternary assignment replaces if-guard, form
                   never dosed on this unit. Orig mov esi,eax 0x456824,
                   test esi,esi 0x456826, jnz 0x456851 skipping the
                   fallback call 0x456842. Confirm obj drops from 3007
                   toward 2989; refute stays 3007 or grows, revert. */
                remote = remote ? remote :
                    rakPeer->Method00455C60(systemAddress, 6);
                if (remote) {
                    /* B20R74: register hint on time (obj 2991
                       vs orig 2989, +2; R73 found hint inert,
                       parameter/local register axis otherwise
                       exhausted). Orig seats time low in
                       callee-saved ebx with high spilled:
                       0x45685d mov ebx,eax / 0x45685f mov
                       [esp+0x2c],edx, live across bs ctor/
                       Write/Method00453AC0. This __int64 local
                       is the last claimant never hinted;
                       hinting mirrors orig ebx seating and
                       targets the 2B pad excess.
                       Semantics/EH unchanged. */
                    register __int64 time = Func0044E970();
                    remote->m_cb0 = 4;
                    remote->m_748 = 1;
                    CBitB5 bs;
                    buffer[0] = 0x0b;
                    bs.Write(buffer, 8, 1);
                    /* R84: comparison form m_116 != 0 (obj 2991 vs orig 2989, +2; register/type/volatile/decl axes exhausted R36-R82). Orig 0x45689e mov al,[edi+0x116] / test al,al / jbe skip -- a zero test on the unsigned char, not a signed/unsigned greater-than tree; != 0 mirrors that test form and may reshuffle the 2B pad. Semantics identical for unsigned char. */
                    if (node->m_116 != 0)
                        bs.Write2(&node->m_16[0], node->m_116); /* B20R163: address-of-first-element replacing member-array decay (obj 3005 vs orig 2989; m_116 comparison form R84 inert, word-compare cast r117 inert, plugin-vector alias refuted +74, this member-access form never dosed). Orig 0x45689e mov al,[edi+0x116] / test al,al / movzx edx,al / 0x4568ac lea eax,[edi+0x16], push edx, push eax, call Write2: first-element address plus zero-extended length, m_116 arg left implicit so movzx seat untouched. Same single lea, no new claimant/cast/load, size-neutral by construction. Confirm obj below 3005 toward 2989; refute stays 3005 canonicalised inert or grows, revert. Semantics/EH/mangling unchanged. */
                    rakPeer->Method00453AC0(bs.m_c, bs.m_0, 0, 8, 0,
                                            systemAddress, 0, 0,
                                            time);
                }
                if (node == first) {
                    pending->Advance();
                    /* B20R150: chained first/node re-seat, twin
                       sites (obj 3005 vs orig 2989; r146 field-wise
                       node copies 3007->3005, grouped declarators
                       R100 and first/node claimant hints inert, but
                       the in-loop re-seat was always two separate
                       assignments). Orig seats the one PopNode
                       result into both claimants uninterrupted:
                       0x45692a mov ebx,eax / 0x45692c mov
                       [esp+0x20],ebx / 0x456930 mov edi,ebx, twin
                       0x4569e0/0x4569e2. Chained assignment presents
                       that single value flow. Confirm: obj drops
                       below 3005 toward 2989 or byte gain at
                       0x456916-0x456956 / 0x4569d2-0x456a04;
                       refute: obj stays 3005 (canonicalised to two
                       assignments, inert) or grows, revert.
                       Semantics/EH/mangling unchanged, funclets
                       4b0ea6/4b18db/4b1d10 untouched. */
                    node = first = pending->PopNode();
                    continue;
                }
                /* R146: node id field-wise, twin sites (obj 3005 vs
                   orig 2989; r144 packet m_2 field-wise 3007->3005).
                   Orig 0x456934/0x45693a dword + 0x45693c/0x456943
                   word and 0x4569e6..0x4569f5 twin. EH untouched. */
                node->m_0.m_0 = g_004CAC3C.m_0;
                node->m_0.m_4 = g_004CAC3C.m_4;
            }
            node = pending->PopNode();
        }
        /* R158: early-return shape at the 0x19 SetHead tail
           (obj 3005 vs orig 2989; register/const/grouped
           claimant doses R151-R157 all inert on this base,
           and this tail was always the positive if(first)
           guard falling into the branch return). Orig tests
           first and jumps straight to the epilogue on null:
           0x45695e test ebx,ebx / 0x456960 jz 0x4571e2, only
           then push ebx / mov ecx,esi / call SetHead at
           0x456966-0x456969 and jmp epilogue -- the negative
           early-return polarity, with SetHead on the
           fallthrough path. Mirroring that polarity reseeds
           block layout and first/pending coloring behind the
           +16 excess without touching the 0x1d twin tail.
           Confirm obj drops below 3005 toward 2989 or byte
           gain at 0x456956-0x45696e; refute obj stays 3005
           (polarity canonicalised, inert) or grows, revert.
           Semantics/EH/mangling unchanged, funclets
           untouched. */
        if (!first)
            return;
        pending->SetHead(first);
        return;
    }

    if ((data[0] == 0x1d || data[0] == 0x1f || data[0] == 0x24) &&
        (unsigned int)length <= 2) {
        /* B20R42: register hints on the pending/first/node trio of the 0x1d/0x1f/0x24 branch (obj 2991 vs orig 2989, +2; R39-R41 lengthBits/throttle hints inert, mutex/ba/found/ping axes exhausted). Orig seats all three in callee-saved regs with no spill slot in this branch: 0x45698c lea esi,[ebp+0x3c4] (pending, mov ecx,esi at every PopNode/Advance/SetHead), 0x456999 mov ebx,eax (first, cmp edi,ebx / push ebx), 0x45699d mov edi,ebx (node, cmp [edi+0x118],1). Source leaves the trio plain -- the only unhinted callee-saved claimant set left; hinting all three mirrors orig seating and targets the 2B pad excess. Semantics/EH unchanged. */
        register CPendingListB5 * const pending = &rakPeer->m_3c4; /* R152: const pending twin of 0x19 branch R95 */
        /* R153: grouped first/node declarators in the 0x1d branch, register hints kept (obj 3005 vs orig 2989; grouped form only ever dosed in 0x19 branch B20R100 where it flipped allocation -12 2991->2979, ungrouped there R151 inert at 3005, const pending here R152 inert, chained re-seat R150/field-wise R146 kept; this branch trio always separate declarations since R42 register hints). Orig seats the pair from one PopNode result uninterrupted: 0x45698c lea esi,[ebp+0x3c4] pending / call PopNode 0x456994 / 0x456999 mov ebx,eax first / test ebx / 0x45699d mov edi,ebx node, no intervening statement. One declaration with left-to-right initializers presents first/node as a single claimant group against const pending esi, reseeding coloring behind the +16 excess. Confirm obj drops below 3005 toward 2991/2989 or byte gain at 0x45698c-0x4569a4; refute stays 3005 inert or grows, revert. Semantics/EH/mangling unchanged, funclets untouched. */
        register CNodeB5 *first = pending->PopNode(), *node = first;
        // Round 7: R6 found-alias REVERTED (obj 3011 vs
        // orig 2989, +15 over R4 2996): separate found
        // local restored exactly as R4, lengthBits revert
        // kept.
        // Round 11: R10 found-alias to buffer[0] REVERTED
        // (obj 3011 vs orig 2989, +15 over R8 2996, same
        // as B18R6 -- the struct bf packed slot did not
        // rescue it): separate bool found restored
        // exactly as the 2996 shape. Fresh -7 lever is
        // the single-loop plugins local in the 0x19
        // block above.
        /* B20R73: register hint on found (obj 2991 vs orig
           2989, +2; R53-R57 parameter hints and R36-R52 local
           hints all inert, found axes so far only alias to
           buffer[0] R6/R7/R10/R11 and R45 statement order).
           found is the last scalar claimant never hinted: it
           is live across the PopNode/Equal/SetHead calls in
           this branch (init before the walk, set inside,
           tested after), address never taken, so it is a
           callee-saved claimant in source form while orig
           keeps it in the buffer[0] byte slot
           (mov byte [esp+0x18],0/,1, mov al,[esp+0x18]).
           Hinting it reshuffles coloring against the
           pending/first/node trio (R42) and targets the 2B
           pad excess; semantics/EH unchanged. */
        /* B20R91: plain unsigned char found, register hint
           dropped (obj 2991 vs orig 2989, +2 pad excess;
           R88 pending hint and R89/R90 node/first unhints in
           the 0x19 branch all inert). Orig keeps found
           slot-resident, never in a callee-saved register:
           0x45699f mov byte [esp+0x18],0 init, 0x4569cb mov
           byte [esp+0x18],1 set, 0x456a12 mov al,[esp+0x18]
           test -- the buffer[0] byte slot. Plain bool found
           was the pre-R73 base, register bool R73 and
           register unsigned char R78 were both inert, but
           plain unsigned char was never tried: dropping the
           hint while keeping the R78 type lets found take
           the orig byte slot without competing as a register
           claimant against the pending/first/node trio,
           reshuffling coloring against the 2B pad. Confirm:
           obj 2989 or byte-match gain; refute: obj stays
           2991 (hint inert) or grows (revert).
           Semantics/EH/mangling unchanged, funclets
           4b0ea6/4b18db/4b1d10 untouched. */
        /* B20R96: volatile found (obj 2991 vs orig 2989,
           +2 pad excess; R92 fallthrough return, R93 cookie
           operand order, R94 sequential unhandled-id returns
           and R95 const 0x19 pending all inert, register/
           const claimant axes exhausted). Orig keeps found
           purely slot-resident, never in a register:
           0x45699f mov byte [esp+0x18],0 init, 0x4569cb mov
           byte [esp+0x18],1 set inside the walk, 0x456a12
           mov al,[esp+0x18] / test al,al after SetHead --
           three memory accesses, no callee-saved claimant.
           found shapes tried: buffer[0] alias (R6/R7/R10,
           +15), register bool R73, register unsigned char
           R78, plain unsigned char R91, all inert/hurt;
           volatile was only ever dosed on parameters
           (binaryAddress kept, data/port reverted), never
           on a local. Volatile forces the orig memory-
           resident byte (init/set/test each a real slot
           access, no register promotion or store merging
           across the PopNode/Equal calls) and drops found
           from claimant coloring against the pending/first/
           node trio, targeting the 2B pad. Confirm: obj
           2989 or byte-match gain at 0x45699f-0x456a18;
           refute: obj stays 2991 (volatile inert, calls
           already forced slot accesses) or grows (revert).
           Frame/EH unchanged (same byte slot, no new
           scope), semantics/mangling unchanged, funclets
           4b0ea6/4b18db/4b1d10 untouched. */
        volatile unsigned char found = 0;
        while (node) {
            if (node->m_118 == 1 &&
                node->m_0.Equal(&systemAddress)) {
                found = 1; /* B20R97: found set with int literal 1, not bool true (obj 2991 vs orig 2989 +2 pad; volatile found R96, const pending R95, sequential returns R94, cookie order R93 all inert; orig mov byte [esp+0x18],1 at 0x4569cb, init mov byte [esp+0x18],0 0x45699f, test mov al,[esp+0x18] 0x456a12 -- a plain byte store of 1). found is volatile unsigned char since R96 but the set still wrote bool true, a conversion node from a bool value; literal 1 is the orig byte-store form and may reseat the store against PopNode/Equal coloring behind the pad. Confirm obj 2989 or byte gain at 0x45699f-0x456a18; refute 2991 inert or grows revert. Frame/EH/mangling unchanged, funclets 4b0ea6/4b18db/4b1d10 untouched. */
                if (node == first) {
                    pending->Advance();
                    node = first = pending->PopNode(); /* B20R150 twin, see above */
                    continue;
                }
                node->m_0.m_0 = g_004CAC3C.m_0; /* R146 twin, see above */
                node->m_0.m_4 = g_004CAC3C.m_4;
            }
            node = pending->PopNode();
        }
        if (first)
            pending->SetHead(first);
        if (found) {
            packet = Alloc0044FD50(1);
            packet->m_10[0] = data[0];
            packet->m_c = 8;
            /* B20R3: one-site struct copy at this found
             * packet (obj 2986 vs orig 2989, -3; Batch
             * 20 portAlias removal inert).  Upstream
             * RakPeer.cpp assigns packet->playerId =
             * playerId as a whole struct; ours splits
             * all five sites fieldwise (m_2.m_0/m_4).
             * A packed 6-byte struct copy at ONE site
             * changes that site's load/store scheduling
             * (dword+word through one temp vs two
             * independent field trees) for ~+3, the
             * other four sites staying fieldwise as
             * control.  Risk inert (identical codegen)
             * or copy via extra temp overshoots;
             * EH scopes untouched, funclets stay. */
            /* B20R16: found-site packet id back to
             * fieldwise stores (obj 3003 vs orig 2989,
             * +14 allocation flip).  The B20R3 whole-struct
             * copy was designed as a +3 dose on the old
             * 2986 base; every later ba decl/statement axis
             * (B20R10F/R12/R14/R15) kept this copy tree in
             * place while sitting flipped at 3003, and the
             * dose-reduction note already flagged that the
             * found copy alone may flip allocation (frame
             * growth, ba home slot, unmerged tails).
             * Removing the copy tree on the current base
             * is untried and should unflip toward orig;
             * the other packet sites are already fieldwise. */
            packet->m_2.m_0 = systemAddress.m_0;
            packet->m_2.m_4 = systemAddress.m_4;
            /* B20R45: statement-order dose in the found
             * packet fill (obj 2991 vs orig 2989, +2;
             * R39-R44 register hints all inert, found
             * copy/fieldwise axes exhausted). Orig order
             * at 0x456a38-0x456a58: m_2.m_0/m_4 stores,
             * lea esi,[ebp+0xdd0] (queue), add esp,4,
             * mov ecx,esi, THEN mov word ptr [edi],0xffff
             * (m_0) immediately before InsertNode call.
             * Source stores m_0 before the queue
             * declaration; sinking it below the queue
             * decl mirrors orig scheduling of the queue
             * lea vs the m_0 store and targets the 2B
             * excess. Semantics/EH unchanged. */
            /* B20R52: register hint on the found-branch queue (obj 2991 vs orig 2989, +2; R51 i hint inert, R50 cookie widen inert, prior top-level packet/remote and branch lengthBits/throttle/pending/first/node/maxConn hints inert). Orig seats queue in callee-saved esi with no spill slot: 0x456a48 lea esi,[ebp+0xdd0], 0x456a51 mov ecx,esi before InsertNode, 0x456a5d mov ecx,esi before Push. Source leaves queue plain -- the last unhinted callee-saved claimant in the function. Hinting it mirrors orig esi seating and targets the 2B pad excess; semantics/EH unchanged. */
            register CPacketListB5 * const queue = &rakPeer->m_dd0; /* B20R98 const queue esi write-once across InsertNode */
            packet->m_0 = 0xffff;
            queue->InsertNode()->m_0 = packet;
            queue->Push();
        }
    } else if (data[0] == 0x18 && length == 3) {
        /* B20R50: widen cookie claimant to unsigned int (obj 2991 vs orig 2989, +2; R49 mode-local removal and R48/R47 packet/remote hints inert, register-hint axis exhausted). Orig loads the cookie word into full esi claimant 0x456bc4 mov si,word [ebx+1], live across Func00491E30, then 0x456bdf xor eax,esi / cmp ax,dx -- only low word compared, upper esi bits don't matter, and esi is reused as the next full-width claimant (now/remote). Source's unsigned short cookie type was never varied; widening to register unsigned int mirrors the full-register claimant (movzx esi,word load, same 4B) and reshuffles coloring/pad targeting -2. Both compares cast to unsigned short, semantics/EH unchanged. */
        register const unsigned short cookie = /* R81: register+ushort combo untried (R50 widened plain ushort to register uint, inert); orig 0x456bc4 mov si,word [ebx+1] then xor eax,esi/cmp ax,dx -- no movzx */ /* B20R160: const on register cookie (obj 3005 vs orig 2989; cookie widen R50, register+ushort R81, compare flip R93 inert, const never on this write-once local, const mutex R155/lengthBits R156/minTime-now R159 different seats). Orig cookie is one immutable si claimant: mov si,[ebx+1] 0x456bc4, live across Func00491E30 call, xor eax,esi/cmp ax,dx 0x456bdf-e1. Immutable register claimant reseeds colouring in cookie branch. Confirm obj drops from 3005 toward 2989 cookie si/esi kept; refute inert 3005 or size moves revert. Same load/compare/order, semantics/mangling unchanged. */
            *(unsigned short *)(data + 1);
        if (Func00491E30()) {
            /* B20R93: cookie compare operand order flipped
               (obj 2991 vs orig 2989, +2 pad excess; R92
               fallthrough return drop rejected, register/
               decl/found axes exhausted through R91).
               Orig evaluates the ba side first: 0x456bd1
               mov eax,[g_004FC474] (moffs), 0x456bd6 mov
               edx,edi (ba), xor edx,eax, then 0x456bda mov
               eax,[g_004CAC38], xor eax,esi (cookie), cmp
               ax,dx / jz pass. Source wrote the g_004CAC38
               side first, inviting the reverse load order;
               this site is proven size-sensitive (R6 +1
               from the xor register flip moffs -> disp32).
               Writing ba ^ g_004FC474 as the left operand
               mirrors orig load/xor scheduling and targets
               the 2B pad. Confirm: obj 2989 or byte gain
               at the cookie xor; refute: obj stays 2991
               (scheduling inert) or grows (revert).
               Semantics/EH/mangling unchanged, funclets
               4b0ea6/4b18db/4b1d10 untouched. */
            if ((unsigned short)(ba ^ g_004FC474) !=
                (unsigned short)(g_004CAC38 ^ cookie)) {
                if (Func00491E40())
                    logprintf("[connection] %s requests "
                              "connection cookie.",
                              systemAddress.ToString(1));
                buffer[0] = 0x1a;
                *(unsigned short *)(buffer + 1) =
                    (unsigned short)(ba ^ g_004FC474); /* R142 joint revert to r128 2991 base (1/6) */
                // B19R14: second site reads port directly
                // (R12 single-site banned SendTo inert,
                // obj 2986 vs orig 2989; CSE absorbed
                // one site). Two direct sites should
                // force one disp32 parameter reload
                // (+3) while remaining sites keep the
                // alias form.
                /* B20R18: single-site systemAddress.m_0 at the cookie-reply SendTo (obj 2986 vs orig 2989, -3). All-four-sites field form (B19R9, +41) and single-site port-parameter doses (CSE-inert) differ: this len-3 site is not part of the shared len-2 SendTo tail, and orig pushes the disp8 systemAddress field here, so one field load (push [esp+0x10], 4B) in place of the ba register push (1B) should net exactly +3 without unmerging any tail. EH scopes untouched, funclets stay credited. */
                g_004F6331.SendTo(rakPeer->m_c18, buffer, 3,
                                  systemAddress.m_0, port);
                return;
            }
        }
        /* B20R40: register hints on the throttle pair minTime/now (obj 2991 vs orig 2989, +2; R39 banned-branch register lengthBits inert, ping-tail/mutex/ba/found axes exhausted). Orig seats both in callee-saved regs with no spill slot: 0x456c34 mov edi,eax (minTime, live across GetTime/logprintf/ToString, cmp/push edi) and 0x456c3b mov esi,eax (now, sub/cmp in ecx from esi, stores g_004ED728/g_004ED71C from esi). Source leaves both plain -- the only unhinted callee-saved pair in the cookie branch. Hinting both mirrors orig seating and targets the 2B pad excess; semantics/EH unchanged. */
        register const int minTime = Func00491E20(), now = Func0044E910(); /* R159: const on grouped register minTime/now pair (obj 3005 vs orig 2989; grouped declarators R157 and SetHead guard flip R158 inert, const mutex R155 and const lengthBits R156 inert are different seats, const never on minTime/now -- register hints since B20R40, grouped since R157, both write-once). Orig seats both in callee-saved regs with no spill slot: 0x456c34 mov edi,eax minTime, 0x456c3b mov esi,eax now, edi/esi held across logprintf/ToString and the rss fetch. Const on the grouped pair presents two immutable claimants in one declaration node, reseeding coloring at the throttle block behind the +16 excess. Confirm obj drops below 3005 toward 2989 with edi/esi seating kept; refute obj stays 3005 inert or grows, revert. Semantics/EH/mangling unchanged, funclets untouched. */ /* R157: grouped minTime/now declarators, register hints kept (obj 3005 vs orig 2989; grouped form only ever dosed on first/node pairs R100/R151/R153 where it flipped allocation -12, const lengthBits r156 and const mutex r155 inert, minTime/now separate register decls since B20R40). Orig seats minTime edi 0x456c34 and now esi 0x456c3b, both callee-saved no spill. Grouping this adjacent same-type pair reseeds claimant coloring at the throttle block, targeting an allocation flip out of the 3005 attractor toward 2989. Confirm obj drops below 3005 toward 2989 with edi/esi seating kept; refute obj stays 3005 (grouping canonicalised, inert) or grows, revert. Semantics/EH/mangling unchanged, funclets untouched. */
        if (g_004ED71C && minTime > 0 &&
            (unsigned int)(now - g_004ED71C) <
                (unsigned int)minTime) {
            if (!g_004ED728 ||
                (unsigned int)(now - g_004ED728) >
                    (unsigned int)minTime) {
                logprintf("Warning: Minimum time between new "
                          "connections (%u) exceeded for %s. "
                          "Ignoring the request.",
                          minTime, systemAddress.ToString(1));
                g_004ED728 = now;
            }
            // Round 9 fresh lever (R8 partial raw-tail
            // sharing inert, obj 2996 vs orig 2989;
            // found-alias/lengthBits/plugins-pointer
            // reverts kept): throttle/server-full
            // systemAddress field loads. Orig reads
            // [esp+0x10] disp8 at exactly these four
            // sites -- g_004ED718 store (0x456c83),
            // Method004507C0 arg (mov edi,[esp+0x10]
            // 0x456d1a, edi also cmp g_004ED724 at
            // 0x456d4f), g_004ED724 store (mov
            // ecx,[esp+0x10] 0x456e0c) -- because edi
            // (ba) is clobbered by minTime
            // on this path. Parameter form reloads
            // disp32 [esp+0x37c] (+3/site). All-field
            // form (R2, +83) and SendTo-only field
            // (R9, +41) also changed the cookie xor /
            // SendTo tail-merge sites; those stay
            // parameters here, isolating the four
            // terminal throttle loads. Predicted
            // 2996 -> ~2989 (-3 x up to 4 sites, minus
            // any edi-cache already present).
            // Round 10: R9 throttle field loads REVERTED
            // (obj 3118 vs orig 2989, +122 over R8 2996):
            // ba parameter restored at all
            // four sites (g_004ED718, Method004507C0,
            // g_004ED724 cmp/store). Fresh -7 lever at
            // the found flag above.
            g_004ED718 = ba;
            return;
        }
        /* R139: duplicate throttle-pass store pair removed.
           R135 comma-sunk g_004ED718=0 / g_004ED71C=now into
           the rss initializer below but left the original
           pre-statement pair here, so source stores both
           globals twice with no intervening read or call;
           orig stores each exactly once, interleaved in the
           Method00453950 arg setup (0x456ca8 mov
           [g_004ED718],0 / 0x456cb2 mov [g_004ED71C],esi,
           call 0x456cbc). R133-R138 all inert at the 3007
           attractor vs orig 2989; deleting the dead first
           pair (comma pair kept, still sequenced before the
           call) is the untried isolated cleanup and may
           unflip the allocation if VC7.1 was not already
           dead-store-eliminating it. Confirm obj drops from
           3007 toward 2991/2989; refute inert 3007 (pair was
           already eliminated, revert) or growth. Semantics/
           EH/mangling unchanged, funclets untouched. */
        /* B20R75: separate rss local in the cookie branch
           (obj 2991 vs orig 2989, +2; register-hint axis
           exhausted R36-R74, all inert). Upstream
           RakPeer.cpp declares a distinct
           RemoteSystemStruct *rss here and only fetches
           the top-level remoteSystem after the cookie
           block; source merged both into the top-level
           remote claimant, extending its live range
           across the whole cookie branch. Orig seats the
           cookie result in esi (0x456cc1 mov esi,eax,
           cmp byte [esi+0x748],1, test esi 0x456de7) and
           re-fetches for Handle at 0x456a87 into esi
           again -- two short claimant ranges colored the
           same, not one long one. Splitting rss out
           mirrors that range shape and targets the 2B
           pad excess; semantics/EH unchanged (rss dead
           at the Handle re-fetch). */
        /* R135: throttle-pass global stores sunk into the rss
           initializer as a comma sequence, orig interleaves
           them inside the Method00453950 by-value arg setup
           (0x456ca8 mov [g_004ED718],0 / 0x456cb2 mov
           [g_004ED71C],esi between the systemAddress copy
           stores, call 0x456cbc) instead of as a pre-statement
           block; confirm stores schedule into the arg setup /
           obj drops from the 3007 attractor toward 2989,
           refute inert (comma canonicalised to statements,
           revert). Stores still sequenced before the call,
           semantics/EH/mangling unchanged. */
        g_004ED718 = 0; /* R142 joint revert to r128 2991 base (2/6): throttle stores statement form */
        g_004ED71C = now;
        register CRemoteB5 * const rss = /* B20R99: const write-once rss (obj 2991 vs orig 2989 +2 pad; const pending R95, found=1 R97, const queue R98 inert; rss assigned once, orig esi claimant in cookie branch cmp byte [esi+0x748],1). Immutable claimant reseeds coloring behind pad excess. Confirm 2989; refute inert 2991. Semantics/EH unchanged, funclets untouched. */
            rakPeer->Method00453950(systemAddress, 1, 1);
        if (rss && rss->m_748 != 1) {
            /* B20R49: drop the mode local, compare the member
               direct (obj 2991 vs orig 2989, +2; R48 packet hint
               and R39-R47 register hints all inert, so a
               structural claimant removal instead of another
               hint). Orig loads connectMode exactly once into
               the register remote itself occupied, with no
               spill slot: 0x456cd0 mov esi,[esi+0xcb0], then
               cmp esi,8 / cmp esi,1 / cmp esi,2 -- remote is
               dead after this test (the not-in-set path jumps
               to 0x456a6d and re-fetches it), so no separate
               claimant exists in orig. Source's plain mode
               local is the last unvaried scalar claimant in
               the cookie branch (R46 only noted it has no
               intervening call); removing it lets the three
               compares CSE onto that single esi load and
               drops one coloring claimant, targeting the 2B
               pad excess. No call between the compares, so
               semantics/EH unchanged. */
            /* B20R110: connectMode test as fallthrough
               switch cases, not an OR chain (obj ~2979
               vs orig 2989, -10; R49 removed the mode
               local leaving the OR form, R107-R109
               shift spellings inert/other regions, and
               switch was never tried anywhere in this
               function). Orig is three equality branches
               to one target off a single load reusing
               the dead rss register: 0x456cd0 mov
               esi,[esi+0xcb0], cmp esi,8 / jz 0x456ce9,
               cmp esi,1 / jz 0x456ce9, cmp esi,2 / jnz
               Handle -- exactly the fallthrough-case
               shape, while the OR chain presents three
               separate short-circuit nodes. Switch
               presents one branch tree over the esi
               claimant, reseeding its coloring/pad on
               the -10 base. Confirm: obj up toward 2989
               or byte gain at 0x456cd0-0x456ce9 with the
               8/1/2 cmp order kept; refute: obj unchanged
               ~2979 (tree canonicalised to the OR chain)
               or a jump table/overshoot past 2991,
               revert. Semantics/EH/mangling unchanged,
               funclets 4b0ea6/4b18db/4b1d10 untouched. */
            switch (rss->m_cb0) {
            case 8:
            case 1:
            case 2:
                buffer[0] = 0x1d;
                buffer[1] = 0;
                g_004F6331.SendTo(rakPeer->m_c18, buffer, 2,
                                  ba, port);
                break;
            default:
                break;
            }
        } else {
            /* B20R117: unsigned short cast on the Method004507C0 result (obj 2991 vs orig 2989, +2; R116 unsigned pingId kept, untouched). Orig compares at word width with no extension: 0x456d26 cmp ax,0x1e / 0x456d2a jbe -- the only word-compare site in the function not already cast or narrow-typed in source (cookie casts cmp ax,dx 0x456be1; V16/Method00450780 movzx both sides 0x456d75/0x456d80 because maxConn is a full int local, so maxConn narrowing would change V16()==0 semantics and is not dosed). Source left this ushort return to int promotion; the explicit cast mirrors the orig word compare and targets the 2B excess (movzx+cmp eax form would be +2 over cmp ax,imm16). Confirm: obj 2989 or byte gain at 0x456d1a-0x456d2c; refute: obj stays 2991 (VC7.1 already word-compares the ushort return, cast inert) or grows (revert). Semantics/EH/mangling unchanged, funclets 4b0ea6/4b18db/4b1d10 untouched. */
            if ((unsigned short)rakPeer->Method004507C0(ba) > 0x1e) {
                logprintf("Blocking %s due to a 'server full' "
                          "attack (1)",
                          rakPeer->V46(systemAddress));
                rakPeer->V25(rakPeer->V46(systemAddress), 0x1d4c0);
                return;
            }
            if (ba == (unsigned int)g_004ED724 &&
                (unsigned int)(Func0044E910() - g_004ED720) <
                    0x7530) {
                /* B20R46: register hint on maxConn (obj 2991 vs orig 2989, +2; R39-R45 lengthBits/throttle/pending/first/node/mutex/out-pair hints and found statement-order all inert). Orig seats maxConn in callee-saved edi across the Method00450780 call with no spill slot: 0x456d75 movzx edi,ax, 0x456d7a dec edi, call, 0x456d83 cmp eax,edi. Source leaves maxConn plain -- an unhinted cross-call claimant never dosed (mode has no intervening call). Hinting it mirrors orig seating and targets the 2B pad excess; semantics/EH unchanged. */
                /* R86: maxConn unsigned (obj 2991 vs orig 2989 +2; R85 equality flip inert, R46 register inert; orig movzx edi,ax/dec edi 0x456d75, movzx eax,ax/cmp eax,edi 0x456d80 zero-extended both sides; signed claimant type never varied) */
                register unsigned int maxConn = rakPeer->V16(); /* R167: call result stored to named local then decremented, vs inline V16()-1 expression; confirm shrink below 3005 toward 2989 with movzx edi,ax/dec edi seating at 0x456d75 kept; refute inert 3005 or grows, revert. */
                --maxConn;
                /* R85: operand-order flip at the maxConn
                   equality (obj 2991 vs orig 2989, +2; R84
                   m_116 comparison form inert, register/
                   type/volatile/decl axes exhausted).
                   Orig 0x456d75 movzx edi,ax / dec edi,
                   call Method00450780, 0x456d80 movzx
                   eax,ax / 0x456d83 cmp eax,edi -- maxConn
                   seated in edi BEFORE the call and the
                   call result compared against it. Source
                   call-first form lets VC7.1 schedule the
                   maxConn read after the call; writing
                   maxConn as the left operand mirrors
                   orig claimant order and may flip cmp
                   scheduling/pad by the 2B excess.
                   Semantics/EH unchanged (maxConn is a
                   plain local the call cannot modify). */
                if (maxConn == rakPeer->Method00450780()) {
                    logprintf("Blocking %s due to a 'server full' "
                              "attack (2)",
                              rakPeer->V46(systemAddress));
                    rakPeer->V25(rakPeer->V46(systemAddress),
                                 0x1d4c0);
                    return;
                }
            }
            if (!rss) {
                if (rakPeer->Method00455C60(systemAddress, 6)) {
                    g_004ED724 = ba;
                    g_004ED720 = Func0044E910();
                    packet = Alloc0044FD50(1);
                    packet->m_10[0] = 0x18;
                    packet->m_c = 8;
                    /* B20 dose reduction: the stacked
                     * B20R3+R4+R5 struct copies took obj
                     * 2986 -> 3062 (orig 2989); diff head
                     * shows the allocation flip (frame
                     * 0x364, ba home slot, bf +8, banned
                     * SendTo tail unmerged inline).  This
                     * cookie site and the 0x26 site revert
                     * to fieldwise; only the B20R3 found
                     * site keeps the whole-struct copy, as
                     * the single-site dose it was designed
                     * as.  If obj returns to ~2986-2989 the
                     * flip needed >1 copy tree; if it stays
                     * ~3062 the found copy alone flips
                     * allocation and must go too.  EH scopes
                     * untouched, funclets stay credited. */
                    packet->m_2.m_0 = systemAddress.m_0;
                    packet->m_2.m_4 = systemAddress.m_4;
                    packet->m_0 = (unsigned short)
                        rakPeer->Method004538A0(systemAddress, 1);
                    rakPeer->QueuePacket(packet);
                    buffer[0] = 0x19;
                } else {
                    buffer[0] = 0x1f;
                }
            } else {
                buffer[0] = 0x19;
            }
            buffer[1] = 0;
            g_004F6331.SendTo(rakPeer->m_c18, buffer, 2,
                              ba, port);
            return;
        }
    }

    /* B20R103: assignment-in-condition at the Handle
       remote fetch (post-R102 base; grouped first/node
       R100 flipped allocation -12 to 2979, ping de-cache
       R101 wrong direction to 2973, R102 restored cached
       pair with plain outData; remote register hint R47,
       rss split/const R75/R99 and every claimant axis
       inert, but this fetch was always written as a
       separate assignment statement followed by if
       (remote) -- assignment-in-condition never tried
       anywhere in the function). Orig tests the call
       result in its callee-saved home immediately:
       0x456a87 call Method00453950, 0x456a8c mov esi,eax,
       0x456a8e test esi,esi, 0x456a90 jz 0x456ec0 (the
       no-remote V08 tail), with esi then live as remote
       through the m_cb0==7 test and Handle call. Folding
       the assignment into the condition presents remote's
       def+test as one node, reseeding its claimant
       coloring against packet/ba on the flipped base.
       Confirm: obj moves toward orig 2989 or byte gain
       at 0x456a87-0x456a96 with remote homed in esi;
       refute: obj unchanged (CFG normalized identical,
       axis inert) or overshoots past 2991 (revert).
       Semantics/EH/mangling unchanged (remote is the
       top-level register claimant, no new scope),
       funclets 4b0ea6/4b18db/4b1d10 untouched. */
    if ((remote =
             rakPeer->Method00453950(systemAddress, 1, 1)) != 0) {
        if (remote->m_cb0 == 7) /* R164: nested-if Wrap guard, && chain before (orig three tests each jnz/jl/jnz Handle 0x456acb at 0x456a96/a6/ba, no shared && suffix). Confirm toward 2989; refute inert/grows. Same order/short-circuit, pure conditions. */
            if (length >= 8)
                if (length % 8 == 0)
                    remote->m_10.Wrap((int)remote->m_89c);
        // B19R7: upstream RakPeer.cpp Handle form
        // mirrored: if (Handle(...) == false) { if
        // (!(cond || cond || ...)) { packet } }
        // replacing the invented empty else-if chain
        // (decl-order mirror R6 inert obj 2995 vs
        // orig 2989; volatile ba R4 was the last
        // gain). The negated compound makes the
        // unhandled-id checks fall through to the
        // packet block with jumps to the return,
        // orig's block order (Handle head, checks
        // fallthrough, cookie/flag-ban sunk), and
        // lets identical check suffixes cross-jump.
        // EH scopes untouched; funclets 4b0ea6/
        // 4b18db/4b1d10 should stay credited.
        if (remote->m_10.Handle(data, length, systemAddress,
                                &rakPeer->m_3b8,
                                rakPeer->m_c0c,
                                &flag) == false) {
            /* B20R94: unhandled-id checks as sequential
               returns instead of one compound OR (obj 2991
               vs orig 2989, +2 pad; R90-R93 first/found/
               return/cookie shapes inert). Orig is six
               independent fallthrough tests, each jumping
               straight to the epilogue: cmp al,0x18/cmp
               edi,3/jle 0x4571e2 (0x456b04), same for
               0x1a/0x19/0x1d, cmp edi,5/jnc for
               0x08/0x07/0x27, cmp edi,0x190/jl for 0x37 --
               no shared compound suffix. Sequential ifs
               mirror that CFG while keeping the packet
               block fallthrough and cookie/flag-ban sunk
               (the B19R7 gain was block order, not the OR
               form; pre-R7 was an empty else-if chain,
               never sequential returns). Confirm: obj 2989
               or byte gain in the check chain; refute: obj
               stays 2991 (CFG normalized identical) or
               grows (revert). Conditions pure, semantics/
               EH/mangling unchanged, funclets
               4b0ea6/4b18db/4b1d10 untouched. */
            if (data[0] == 0x18 && length <= 3)
                return;
            if (data[0] == 0x1a && length <= 3)
                return;
            if (data[0] == 0x19 && length <= 2)
                return;
            if (data[0] == 0x1d && length <= 2)
                return;
            if ((data[0] == 0x08 || data[0] == 0x07 ||
                 data[0] == 0x27) &&
                (unsigned int)length >= 5)
                return;
            if (data[0] == 0x37 && length < 0x190)
                return;
            packet = Alloc0044FD50(1);
            packet->m_10[0] = 0x26;
            packet->m_c = 8;
            packet->m_2.m_0 = systemAddress.m_0;
            packet->m_2.m_4 = systemAddress.m_4;
            packet->m_0 = (unsigned short)
                rakPeer->Method004538A0(systemAddress, 1);
            rakPeer->QueuePacket(packet);
            return;
        }
        // B20R10F: R10 flag else-if reverted (obj
        // 2986 -> 3003 vs orig 2989; the else-if
        // unmerged the flag-ban V25 tail). Sequential
        // flag test restored; fresh dose is the ba
        // register-placement move at the top locals.
        if (flag)
            rakPeer->V25(rakPeer->V46(systemAddress), 0xea60);
        return;
    }

    if (rakPeer->m_3b8.m_4) { /* B20R115: guard-sunk final lengthBits */
        register int lengthBits = length << 3; /* B20R108: final-branch lengthBits as shift (obj ~2979 vs orig 2989; banned-branch shift R107 inert/other region, 0x19 lea form kept *8). Orig in-place 0x456ecc mov esi,length / 0x456ed3 shl esi,3, push esi per V08; *8 invites lea form losing copy+shl claimant traffic. Confirm obj up toward 2989/byte gain 0x456ec0-0x456f16; refute inert (canonicalised). Same value/semantics/mangling. */
        for (i = 0; i < rakPeer->m_3b8.m_4; i++)
            rakPeer->m_3b8.m_0[i]->V08(data, lengthBits, systemAddress);
    }
    if (length > 0x200) {
        rakPeer->V25(rakPeer->V46(systemAddress), 0x2710);
        return;
    }
    /* B20R111: ping id fused one char claimant (obj ~2979 vs orig 2989 -10; R107-R110 other regions, ping guard never dosed; orig mov al,[ebx] 0x456f54 cmp al,8/7, cmp ecx,5, cmp al,7 no reload, source derefs data[0] 3x). Confirm toward 2989 single al load; refute inert ~2979/overshoot. */
    unsigned char pingId = data[0]; /* R142 joint revert (3/6) */ /* B20R116: pingId unsigned signed since R111 (orig mov al,[ebx] 0x456f54 cmp al,8/7 cmp al,0x27 0x4570f0 cmp al,0x37 raw byte no extension). Confirm toward 2989 single al load; refute inert/overshoot. */
    if ((pingId == 0x08 || pingId == 0x07) && length == 5) {
        if (pingId != 0x07 && !rakPeer->Method00450940())
            return;
        CBitB5 in(data, 5, 0);
        in.IgnoreBits(8);
        int pingTime; /* R80 signed pingTime */
        in.ReadBits((unsigned char *)&pingTime, 32, 1);
        /* B20R25: pingCopy restored as a split
           declaration placed BEFORE the out
           BitStream construction, assigned after
           the buffer Write (verbatim pingCopy
           sat at obj 2995 vs orig 2989 +6, and
           dropping it B20R24 overshot to 2979
           -10, so the temp's slot/allocation
           effect is worth ~16B and orig sits
           between the two shapes; mutex seating
           B20R17-R23 and ba/found axes are
           exhausted).  Declaring the copy slot
           ahead of the EH-scope out object but
           starting its live range after the
           first Write changes slot assignment
           vs both prior shapes without restoring
           either verbatim, targeting the +10
           between 2979 and orig 2989.  Semantics
           identical: pingTime is not written
           between ReadBits and the assignment.
           EH scopes untouched. */
        /* B20R82: register hint on pingCopy (obj 2991 vs
           orig 2989, +2; every other scalar claimant
           hinted inert R36-R79, R80 signed pingTime and
           R81 cookie form inert). pingCopy is the last
           unhinted claimant; orig keeps it in the dword
           slot between pingTime and the out BitStream
           (copy 0x456fe5/0x456ff6, Write lea 0x456fed).
           Hinting reshuffles slot priority vs pingTime/
           out and targets the 2B pad excess.
           Semantics/EH unchanged. */
        /* R83: pingCopy signed int matching pingTime (R80 made pingTime signed, R82 hinted pingCopy, both inert at obj 2991 vs orig 2989 +2; copy stayed unsigned). Orig copy is a plain dword slot move 0x456fe5 mov eax,[esp+0x20] / 0x456ff6 mov [esp+0x30],eax feeding Write(char*,32,1) -- same signed claimant type as its source reshuffles slot priority vs pingTime/out targeting the 2B pad excess; semantics/EH unchanged. */
        register int pingCopy;
        CBitB5 out;
        /* B20R26: mutex pointer declared here, above
           the ping Writes, instead of at the Lock site
           (obj 2995 vs orig 2989, +6).  Prior mutex
           axes varied its TYPE at the Lock site
           (member-direct B20R17, reference B20R20,
           register reference B20R21, plain pointer
           B20R23) and all left Unlock re-lea-ing
           rakPeer+0x34c disp32; declaration PLACEMENT
           was never varied.  A live range spanning
           both Writes makes mutex a callee-saved
           claimant seated once (orig lea esi once,
           mov ecx,esi at Lock/Unlock), removing the
           disp32 re-lea (~-6).  Lock/Unlock order and
           EH scopes unchanged; pingCopy split kept. */
        /* B20R27: register hint on the mutex pointer seated above the ping Writes (obj 2995 vs orig 2989, +6; R26 placement alone inert, register reference at the Lock site R21 and plain pointer R23 both left Unlock re-lea-ing rakPeer+0x34c disp32). Register pointer + early placement combination untried: hint claims a callee-saved register (orig lea esi once, mov ecx,esi at Lock/Unlock) across both Writes, removing the disp32 re-lea (~-6). EH scopes untouched. */
        buffer[0] = 0x27; /* R142 joint revert (4/6) */
        out.Write(buffer, 8, 1); /* R137: ping buffer byte store sunk into the Write argument setup (orig 00456fc6 push 1 / push 8 / lea edx,buffer / push edx / lea ecx,out / EH-state store / 00456fdb mov byte ptr [buffer],0x27 / call Write -- the store is interleaved inside the arg setup immediately before the call, not a pre-statement; separate buffer store ahead of Write in every prior dose, ping axes since R29 varied outData/outBytes caching, mutex seating and pingCopy only). Comma-sinking mirrors orig store scheduling against the 3007-attractor base (R133 in-place cookie xor; R134/R135 kept, R136 outData drop reverted). Confirm store schedules into Write setup and obj drops from ~3007 toward orig 2989; refute inert (comma canonicalised to a pre-statement, revert) or growth. Store still sequenced before the call, semantics/EH/mangling unchanged, funclets untouched. */
        pingCopy = pingTime;
        /* B20R28: register mutex pointer declared
           BETWEEN the two ping Writes, after the
           pingCopy assignment (obj 2995 vs orig
           2989, +6). Prior mutex axes: member-direct
           R17, reference R20, register reference at
           Lock R21, plain pointer at Lock R23, plain
           pointer above Writes R26, register pointer
           above Writes R27 -- the last two inert,
           Unlock still re-lea-ing rakPeer+0x34c
           disp32. A register pointer whose live range
           starts after the first Write (orig lea esi
           sits at 0x456fff, right at the Lock site,
           not above the Writes) and spans only
           Lock/Write2/Unlock was never tried; the
           shorter range should seat esi once with
           mov ecx,esi at both calls, removing the
           disp32 re-lea (~-6). EH scopes untouched,
           funclets stay credited. */
        /* B20R38: mutex decl sunk to Lock site (see there) */
        /* B20R24: drop the pingCopy temp, Write reads
           pingTime directly (obj 2995 vs orig 2989, +6;
           mutex seating axes B20R17/R20/R21/R23 all left
           +6, ba decl/statement axes and found-site
           copy axes are exhausted).  The copy is a
           disp8 load+store pair (~6B) with no other
           reader; pingTime already lives in a stack
           slot for ReadBits, so passing its address to
           Write is semantically identical and removes
           exactly the excess.  EH scopes untouched. */
        out.Write((char *)&pingCopy, 32, 1);
        /* B20R17: ping-block mutex local removed,
           Lock/Unlock called directly on
           rakPeer->m_34c (obj 2986 vs orig 2989, -3).
           Prior axes: ba decl/statement placement
           (B20R10F-B20R15), found-site struct copy
           and its removal (B20R3/B20R16), field vs
           parameter args, lengthBits shapes -- the
           named mutex pointer local was never
           varied.  It buys one lea+disp8 store at
           entry and disp8 reloads at both call
           sites; member-direct form needs a disp32
           lea of rakPeer+0x34c at Lock and again at
           Unlock (rakPeer already survives Write2),
           netting ~+3 toward orig.  EH scopes
           untouched, funclets stay credited. */
        /* B20R20: mutex reference alias (obj 2995 vs
           orig 2989, +6 after R17 member-direct and
           R18 field-push doses stacked).  A reference
           (vs the pre-R17 pointer local) seats one
           lea of rakPeer+0x34c reused at Lock/Unlock
           instead of two disp32 leas, ~-6 toward
           orig; EH scopes untouched. */
        /* B20R21: register hint on the mutex reference
           (obj 2995 vs orig 2989, +6; pointer local was
           the old 2986-base shape, member-direct R17 and
           plain reference R20 both left the Unlock site
           re-lea-ing rakPeer+0x34c disp32).  register on
           the reference claimant should seat the mutex
           address in esi at the Lock lea and keep it
           across out.Write2 so Unlock is mov ecx,esi
           like orig (0x456fff lea once, mov ecx,esi per
           call), saving the disp32 lea (~-6) without
           restoring the pointer-local form verbatim or
           touching EH scopes; funclets stay credited. */
        /* B20R23: mutex as a plain pointer local,
           BOTH call sites converted (obj 2995 vs
           orig 2989, +6).  The B20R22 pointer dose
           was dropped before CI as non-compiling
           because its patch covered only the Lock
           site and left mutex.Unlock() in reference
           form, so this shape has never actually
           been compiled on the current stacked base
           (member-direct B20R17, plain reference
           B20R20 and register reference B20R21 all
           left a disp32 re-lea of rakPeer+0x34c at
           Unlock).  One lea stored to a disp8 slot
           and reloaded at Lock/Unlock is the
           cheapest seating, ~-6 toward orig; the
           pre-R17 pointer local sat on the old 2986
           base without the B20R18 cookie field-push
           dose now in place.  EH scopes untouched,
           funclets stay credited. */
        /* B20R38: register mutex pointer declared at the Lock
           site, after the second ping Write (obj 2991 vs orig
           2989, +2; R36/R37 register hints on outBytes/outData
           both inert). Orig lea esi,[ebp+0x34c] sits at
           0x456fff, after the pingTime Write returns, with
           mov ecx,esi at Lock/Unlock -- the mutex address is
           not live across that Write. Source declared it
           between the Writes (R28), making it a callee-saved
           claimant across the Write call; register pointer
           at the Lock site itself was never tried (R21
           register reference / R23 plain pointer there,
           R26/R27 above Writes, R28 between Writes).
           Sinking the decl to orig's lea point frees the
           register during Write and should drop the 2B
           pad/allocation excess; EH scopes untouched. */
        register CMutexB5 * const mutex = &rakPeer->m_34c; /* R155: const on register mutex (obj 3005 vs orig 2989; register R27/placement R26, const never on this write-once local, direct-init outData inert r154). Orig lea esi,[ebp+0x34c] 0x456fff, mov ecx,esi Lock 0x457005 and Unlock 0x457028, esi never reseated. Write-once claimant reseeds ping-tail coloring behind +16 excess. Confirm shrink below 3005 toward 2989, lea/mov ecx,esi pair kept; refute inert 3005 or grows. Semantics identical. */
        mutex->Lock();
        out.Write2(rakPeer->m_120.GetData(),
                   rakPeer->m_120.GetNumberOfBytesUsed());
        mutex->Unlock();
        /* B20R29: cache outData/outBytes BEFORE the V07
           plugin loop and reuse them in the loop and
           the SendTo2 below (obj 2995 vs orig 2989,
           +6).  Prior ping axes varied mutex seating
           (B20R17-R28), pingCopy (B20R24/R25) and ba/
           found shapes; the accessor access path was
           never varied: out.GetData()/GetNumberOf-
           BytesUsed() are inlined twice (loop args +
           the hoisted locals), duplicating the m_c
           load and the (m_0+7)>>3 computation.  One
           cached pair (orig loads esi=bytes/edi=data
           once) removes ~6B of duplicate inline loads.
           Plugins receive only the data pointer, so
           m_c/m_0 cannot change across the loop;
           semantics identical, EH scopes untouched. */
        /* B20R30: swap the R29 cached pair's declaration
           order -- outBytes computed before outData (obj
           2987 vs orig 2989, -2; R29 caching saved 8 vs
           the ~6 predicted, overshooting by 2).  Orig
           seats esi=bytes / edi=data loaded once in
           that order; evaluating GetNumberOfBytesUsed
           first makes outBytes the first callee-saved
           claimant of the ping tail and outData the
           second, restoring the orig load order and
           the 2B pad the R29 order lost.  Both getters
           are pure reads of out (m_0 / m_c), so order
           is semantically identical; mutex/pingCopy/ba
           axes untouched, EH scopes unchanged. */
        /* B20R34: outBytes declaration sunk below the
           V07 loop (obj 2975 vs orig 2989, -14; R33
           dropping outData flipped allocation -16).
           Orig caches neither accessor: loop recomputes
           bytes from out.m_0 and reloads out.m_c every
           iteration (0x45705f-0x45706e), SendTo2 loads
           bits/data at its own site (0x457081/0x457088).
           Loop now calls both getters direct like orig;
           outBytes is declared only for SendTo2, after
           the loop. Direct-everything was 2995 on the
           R28 base, cached-pair 2987, bytes-only-cache
           across loop 2975 -- this placement is untried.
           EH scopes unchanged. */
        /* B20R33: drop the outData local entirely; SendTo2
           below reads out.GetData() direct (obj 2991 vs
           orig 2989, +2; R32 loop-direct overshot +4 from
           the 2987 cached pair). Orig never caches data
           across the loop: loop reloads m_c per iteration
           (0x45706a) and SendTo2 loads edi=[esp+0x3c] at
           its own site (0x457088), while bytes stays the
           one cached claimant (esi). Removing the second
           callee-saved claimant + its init load targets
           -2; outBytes caching and loop form untouched,
           EH scopes unchanged. */
        /* B20R32: loop V07 data arg back to direct
           out.GetData() (obj 2987 vs orig 2989, -2;
           R29 caching both accessors saved 8, R30
           decl-order swap inert). Orig loop reloads
           m_c from the stack every iteration
           (0x45706a mov eax,[esp+0x48]; push eax)
           rather than pushing a cached register;
           restoring that one disp8 reload (+3 gross,
           pad reshuffle) targets +2 while outBytes
           stays cached and outData still feeds
           SendTo2. GetData is a pure m_c read, so
           semantics identical; EH scopes untouched. */
        /* B20R35: cached pair restored before the loop
           (R29/R30 shape, obj 2987 vs orig 2989, -2;
           R32 loop-direct-data 2991, R33 bytes-only
           2975, R34 sunk outBytes 2995) but SendTo2
           reads out.GetData() direct -- orig loads
           edi from the out.m_c stack slot at its own
           site (0x457088 mov edi,[esp+0x3c]) rather
           than pushing a cached register, while bytes
           stays the cached claimant. That one disp8
           reload at the SendTo2 site targets +2 from
           the 2987 base; loop keeps cached pair.
           GetData is a pure m_c read, semantics
           identical, EH scopes untouched. */
        /* B20R36: register hint on outBytes (obj 2991 vs orig 2989, +2; cached pair + SendTo2-direct R35 overshot the +2 target from the 2987 base by 2). Orig seats the ping byte count in esi at the SendTo2 site (0x457081 mov esi,[esp+0x30] out.m_0, add/sar in esi, push esi) -- the one callee-saved claimant of the ping tail, while data is reloaded into edi at its site (0x457088). The cached outBytes is that claimant in source form but has never carried a register hint (R29-R35 varied caching/placement/order only); hinting it should seat esi=outBytes across the V07 loop and drop the 2B pad/allocation excess without touching EH scopes or semantics. */
        /* R134: outBytes cache deleted, byte count recomputed
           at both use sites (obj 3007 attractor after R133
           in-place cookie xor vs orig 2989, +18; lever must
           shrink). Orig never caches the byte count across
           the ping V07 loop: each iteration recomputes it
           from the out.m_0 slot (0x45705f mov eax,[esp+0x38]
           / add eax,7 / sar eax,3 / push eax) and SendTo2
           recomputes it again at its own site (0x457081 mov
           esi,[esp+0x30] / add esi,7 / sar esi,3). Source
           seated register outBytes as a callee-saved claimant
           spanning loop+SendTo2 since R29/R36; prior axes
           dropped outData (R33/R101, shrank), sank outBytes
           below the loop (R34) or de-cached both accessors
           in the loop only keeping outBytes for SendTo2
           (R101) -- deleting the outBytes claimant outright
           while keeping plain cached outData is untried.
           Removing one cross-call claimant targets unflipping
           the 3007 allocation toward 2989. out.m_0 cannot
           change across the loop (stack object, only the data
           pointer escapes to plugins), so recomputation is
           semantics/EH/mangling-identical. Confirm: obj drops
           from 3007 toward 2989; refute: stays 3007 (claimant
           inert on this base) or drops far below 2989. */
        /* B20R101: ping V07 loop reads both accessors
           direct per iteration, outData cache dropped
           (obj 2979 vs orig 2989, -10 after R100 grouped
           first/node flipped allocation -12 from 2991;
           volatile found R96, found=1 R97, const queue
           R98 and grouped declarators R100 rejected).
           Orig never caches either accessor across this
           loop: every iteration recomputes the byte
           count from out.m_0 (0x45705f mov eax,[esp+0x38]
           / add eax,7 / sar eax,3 / push eax) and reloads
           out.m_c (0x45706a mov eax,[esp+0x48] / push
           eax) before the V07 call at 0x45706f, and the
           SendTo2 site loads esi/edi from the out slots
           at its own site (0x457081/0x457088). Source
           instead seated outBytes/outData as callee-saved
           claimants before the loop (R29 caching saved
           ~8B on the old overshoot base; R32 loop-data-
           direct alone was +4). At -10 the dose-response
           is to give the loop back its orig per-iteration
           reloads: both getters direct in the loop,
           outData claimant deleted, outBytes kept only
           for SendTo2 below (sinking it below the loop
           was R34, +20 overshoot on its base, not
           repeated). Predicted +8..+10 toward 2989.
           Confirm obj ~2987-2989; refute obj stays 2979
           (VC7.1 re-caches across the virtual calls) or
           overshoots past 2991 (revert). Getters are pure
           m_0/m_c reads of a stack object whose address
           never escapes, semantics/EH unchanged, funclets
           4b0ea6/4b18db/4b1d10 untouched. */
        /* B20R102: revert R101 ping-loop de-caching
           (obj 2979 -> 2973 vs orig 2989, wrong
           direction; orig loop reloads out.m_0/m_c
           per iteration 0x45705f/0x45706a, but obj
           on this allocation base needs the cached
           claimants' traffic to grow toward orig).
           Cached pair restored as pre-R101, except
           outData plain, not register (register
           outData was R37 on the old +2 base, never
           plain-cached on this -10/-16 base): the
           plain claimant may seat/spill differently
           from both prior forms. Confirm obj back
           >=2979 toward 2989; refute stays 2973
           (claimant inert) or overshoots >2991. */
        register const int outBytes = out.GetNumberOfBytesUsed(); /* B20R161: const on register outBytes (obj 3005 vs orig 2989; register hint R36, cache-delete R134 reverted R142, const never on this write-once local, const mutex R155/lengthBits R156/minTime-now R159/cookie R160 different seats). Orig recomputes byte count in scratch eax per V07 iter 0x45705f-69 and seats it in esi only for SendTo2 0x457081/a1-a6, no spill slot. Write-once const claimant reseeds ping-tail allocation toward that seating. Confirm obj drops below 3005 toward 2989; refute stays 3005/grows, revert. */ /* R142 joint revert (5/6) */
        char *outData(out.GetData()); /* R154: direct-init outData (orig reloads out.m_c mov eax,[esp+0x48]/push eax per V07 iter 0x45706a, edi reload 0x457088/push edi SendTo2 0x4570b7; cached claimant copy-init in every dose, register R37/plain R102, direct-init birth node never); confirm=shrink from 3005 toward 2989, V07/SendTo2 pushes kept; refute=inert 3005 or grows */
        for (unsigned int i = 0; i < rakPeer->m_3b8.m_4; i++) /* R165: loop-local shadow counter in ping V07 loop, top-level i in every dose (orig xor esi,esi 0x457036/inc esi 0x457078, obj3005 vs orig2989). Confirm shrink toward 2989, esi counter + lea pad kept; refute inert 3005 or shadow spills/grows. Top i unread after loop (return follows), semantics/EH unchanged. */
            rakPeer->m_3b8.m_0[i]->V07(outData, outBytes,
                                       systemAddress);
        g_004F6331.SendTo2(rakPeer->m_c18, outData, outBytes, /* B20R105: SendTo2 reuses cached outData instead of direct out.GetData() (obj ~2979 vs orig 2989 -10; R101 ping-loop de-caching shrank 2979->2973 wrong direction, R102 restored cached pair plain outData but SendTo2 stayed direct since R35 on old +2 base; orig loads edi from out.m_c slot at SendTo2 site 0x457088). Extending plain outData claimant live range across V07 loop to SendTo2 adds claimant traffic this allocation base needs to grow toward orig, opposite axis to R101. Confirm obj up toward 2989; refute inert 2979 or overshoot >2991 revert. out.m_c cannot change across loop (stack object, only data ptr escapes), semantics/EH unchanged. */
                           rakPeer->V46(systemAddress),
                           systemAddress.m_4);
        return;
    }
    // Round 8 fresh lever: partial raw-tail sharing.
    // B18R3 goto shared index setup+call+queue (2974,
    // -15 under orig); duplicated form (R4) is 2996.
    // Orig duplicates Alloc/memcpy/fill AND the
    // Method004538A0 setup+call (0x457145/0x4571b6,
    // jmp 0x4571d0) and shares only QueuePacket at
    // 0x4571db. So the 0x27 branch now does its own
    // index call, then gotos a label at QueuePacket
    // inside the 0x37 branch (packet hoisted so the
    // goto crosses no initialization), forcing exactly
    // the orig shared queue+return tail. Predicted
    // 2996 -> ~2989 if VC was not already merging the
    // queue tail across the differing packet regs.
    if (pingId == 0x27 && (unsigned int)length >= 5 && /* B20R112: pingId reused at the 0x27 raw guard (obj ~2979 vs orig 2989, -10; R111 fused pingId in the ping guard only, raw guards still reload data[0], R107-R110 other regions). Orig mov al,[ebx] 0x456f54 cmp al,8/7, then cmp al,0x27 at 0x4570f0 with no reload and length retained in ecx -- one al claimant across the ping block. Extending pingId live range across the ping EH scopes adds claimant traffic toward 2989; 0x37 guard untouched. Confirm: obj up toward 2989, single al load feeding ping and 0x27 compares. Refute: inert ~2979, shrink, or overshoot past 2989, revert. data const and ping branch returns, so pingId equals data[0] here; semantics/EH/mangling unchanged, funclets untouched. */
        (unsigned int)length < 0x195) {
        packet = Alloc0044FD50(length);
        memcpy(packet->m_10, data, length);
        packet->m_c = length * 8; /* R140: 0x27-branch m_c back to multiply/lea form, both raw branches symmetric (obj 3007 attractor vs orig 2989; R130 both length<<3 flipped 2991->3007, R138 flipped asymmetry and R133-R139 doses all inert at 3007). Orig lea both sites: 0x27 lea edx,[ecx*8] 0x45712c, 0x37 lea ecx,[eax*8] 0x45719d. Symmetric lea on current base untried. Confirm obj drops toward 2991/2989; refute stays 3007 (flip held by kept inert dose, joint revert next) or grows, revert. */
        /* B20R106: 0x27 branch aggregate-copies m_2, 0x37
           branch stays field-wise (obj ~2979 vs orig 2989,
           -10; R104 un-shared the QueuePacket tail in source
           and R105 cached SendTo2 outData, still -10 -- VC7.1
           cross-jumps the now-identical 0x27/0x37 tails).
           Orig duplicates both blocks in full (Alloc/memcpy/
           m_c/m_2 stores/Method setup at 0x457101-0x45715f vs
           0x457172-0x4571cc, divergent ecx/eax vs edx/eax
           seating) and shares only from the 0x4571d0 join.
           One aggregate copy (packed 6-byte CIdB5, same dword+
           word stores) makes the two tails non-identical in IR,
           defeating the merge and growing toward orig.
           Confirm: obj up toward 2989, both blocks present,
           share only at Method/QueuePacket. Refute: inert
           ~2979 (copy canonicalised + re-merged) or overshoot
           >2991, revert. Semantics/EH/funclets unchanged. */
        /* R144: 0x27 m_2 field-wise, symmetric with 0x37 (obj 3007 attractor vs orig 2989; aggregate copy was B20R106 anti-merge dose on -10 base, symmetric length*8 inert r140, early-dispatch refuted r141, joint revert r142 stayed 3007). Orig field-wise both raw sites: 0x45713d mov [ebx+2],eax / 0x457147 mov [ebx+6],cx and 0x4571ae mov [ebx+2],edx / 0x4571b8 mov [ebx+6],ax. Confirm obj drops toward 2991/2989; refute stays 3007/grows, revert. EH/funclets untouched. */
        packet->m_2.m_0 = systemAddress.m_0;
        packet->m_2.m_4 = systemAddress.m_4;
        packet->m_0 = (unsigned short)
            rakPeer->Method004538A0(systemAddress, 1);
        rakPeer->QueuePacket(packet); /* B20R104: raw-packet tail un-shared, own QueuePacket+return (obj ~2979 vs orig 2989; orig shares only QueuePacket at 0x4571db, shared tail is a size sink on this base). Confirm obj up toward 2989; refute overshoot >2991 or re-merged unchanged, revert. */
        return;
    }
    /* B20R114: split pingId live range before the 0x37 guard (R113 reuse there overshot obj 2986 -> 2994 vs orig 2989; R112 0x27 reuse kept). Orig keeps id in al from 0x456f54 through cmp al,0x27 0x4570f0 to cmp al,0x37 0x457161 with no slot, but obj apparently spills pingId across the returning 0x27 block. Refreshing pingId from data[0] (equal on every path reaching here: ping and 0x27 branches return) kills the cross-block range and reloads al like the R112 guard form. Confirm obj drops toward 2989/2986; refute stays 2994 (spill not the cause). Semantics/EH/mangling unchanged. */
    pingId = data[0];
    if (pingId == 0x37 && length >= 2 && length < 0x192) {
        packet = Alloc0044FD50(length);
        memcpy(packet->m_10, data, length);
        packet->m_c = length * 8; /* R142 joint revert (6/6) to r128 asymmetry; R138: 0x37-branch m_c back to multiply/lea form, asymmetry flipped vs R109 (obj 3007 attractor vs orig 2989; R130 both branches length<<3 flipped 2991->3007, R133-R137 inert at 3007). Orig lea both sites: 0x27 lea edx,[ecx*8] 0x45712c, 0x37 lea ecx,[eax*8] 0x45719d. Restoring asymmetry opposite side (0x27 keeps <<3, this *8) untried. Confirm obj drops toward 2989/2991; refute stays 3007/grows, revert. */ /* B20R109: 0x37-branch m_c shift, 0x27 keeps length * 8 (obj ~2979 vs orig 2989; R104 un-shared tail/R106 aggregate m_2 failed vs cross-jump; R107/R108 shifts banned/final sites). Orig duplicates raw blocks 0x457101-15f vs 0x457172-1cc, share from 0x4571d0; asymmetric operator defeats merge. Confirm obj toward 2989 both blocks; refute inert ~2979/overshoot >2991. */
        packet->m_2.m_0 = systemAddress.m_0;
        packet->m_2.m_4 = systemAddress.m_4;
        packet->m_0 = (unsigned short)
            rakPeer->Method004538A0(systemAddress, 1);
        rakPeer->QueuePacket(packet);
        /* B20R92: drop the explicit return after the shared
           raw-packet QueuePacket tail (obj 2991 vs orig 2989,
           +2 pad excess; register/decl/found axes exhausted
           through R91, raw-tail sharing last varied B18R3).
           Orig falls through from the QueuePacket call at
           0x4571dd directly into the epilogue at 0x4571e2
           with no jmp, the 0x27 branch joining at 0x4571d0;
           source ends this final branch with return, which
           may cost a jmp-to-epilogue or alignment pad worth
           the 2B excess. Removing it mirrors the orig
           fallthrough; semantics identical as nothing
           follows but the undefs. Confirm: obj 2989 or
           byte-match gain at the tail; refute: obj stays
           2991 (compiler already fell through, epilogue
           axis inert) or grows (revert). EH scopes and
           funclets 4b0ea6/4b18db/4b1d10 untouched. */
    }
#undef buffer
#undef flag
}
