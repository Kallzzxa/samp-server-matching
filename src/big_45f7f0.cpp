// Decompiled function from samp-server.exe (SA-MP 0.3.DL-R1),
// MEGA batch 16 worker b6 (big function).
//
// 0x0045f7f0 (2613 bytes): RakNet
// ReliabilityLayer::HandleSocketReceiveFromConnectedPlayer
// (thiscall, RET 0x1c, bool return in AL).
// Signature from the asm: (const char *data, int length,
// SystemAddress systemAddress (6-byte pack(1), 8 stack bytes),
// DataStructures::List<PluginInterface*> &messageHandlerList,
// int MTUSize (never referenced in the body), bool *isOfflineMessage).
// *isOfflineMessage is cleared on entry and set to 1 by the SA-MP
// anti-flood paths (messageholelimit / ackslimit / messageslimit /
// too many out-of-order), which log and return true.
//
// Flow: optional decrypt of the datagram in place (object at
// this+0x484, 0x463810/0x463c60), received packet/bit stats
// (this+0x3c0/+0x3c8, rejected +0x3c4/+0x3d0), BitStream over the
// datagram, first bit = hasAcks; ack RangeList deserialize
// (0x45e2e0) and per-sequence RemoveFromResendList (0x45ec50)
// with ack-window counters (this+0x410/+0x414/+0x418 vs the
// 'ackslimit' console value from 0x491e00). Then a loop of
// DeserializePacket (0x45bfb0): plugin notification (vtable
// +0x24), ack-receipt note for reliability 8/9/10 (0x45eca0),
// SA-MP message-number hole tracking (queue of hole expiry times
// at this+0x424, expected number this+0x434, 'messageholelimit'
// from 0x491de0), messages-per-second stats (this+0x404..0x40c
// vs 'messageslimit' from 0x491df0), split-packet expiry /
// insert / reassembly (0x45f190/0x45ecc0/0x45eee0), and dispatch
// by reliability: 7/10 sequenced (expected index array
// this+0x294), 9 ordered (expected array this+0x254 plus the
// per-channel ordering heap from 0x45c470, insert 0x45def0),
// anything else straight to the output queue at this+0xc
// (push 0x44e2a0). Dropped packets are freed and recycled into
// the packet pool at this+0x728 (0x44eb60). this+0x6fc counts
// handled datagrams and is passed to the plugin notification.
//
// Candidate only: byte identity is for CI to judge. Known
// approximations are listed in the worker report (plugin
// virtual signature, local slot assignment, shared cleanup
// blocks, ack inner-loop shape).
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)

extern int Func00491DE0();   // 0x00491de0 'messageholelimit' value
extern int Func00491DF0();   // 0x00491df0 'messageslimit' value
extern int Func00491E00();   // 0x00491e00 'ackslimit' value
extern int Func0044E910();   // 0x0044e910 GetTimeMS
extern __int64 Func0044E970(); // 0x0044e970 GetTimeUS
extern void Func00491FA0(const char *fmt, ...); // 0x00491fa0 logprintf
extern void Func004A1368(void *p);              // 0x004a1368 free
// 0x0045b230 IsGreaterThan is declared as a member here: the
// original caller sets ecx=this before the call and the callee
// cleans the 8 argument bytes (ret 8), i.e. thiscall shape.

#pragma pack(push, 1)
struct CAddr0045F7F0 {       // SystemAddress
    unsigned int m_0;        // binaryAddress
    unsigned short m_4;      // port
    char *ToString(unsigned char flag); // 0x0044ef80
};
#pragma pack(pop)

struct CPacket0045F7F0 {     // InternalPacket
    unsigned short m_0;      // messageNumber
    char _pad[6];
    int m_8;
    int m_c;                 // reliability
    unsigned char m_10;      // orderingChannel
    char _pad2[1];
    unsigned short m_12;     // orderingIndex
    unsigned short m_14;     // splitPacketId
    char _pad3[2];
    int m_18;                // splitPacketIndex
    unsigned int m_1c;       // splitPacketCount
    int m_20;
    int m_24;
    char _pad4[0x30 - 0x28];
    int m_30;                // dataBitLength
    char *m_34;              // data
    char _pad5[0x40 - 0x38];
};

struct CBit0045F7F0 {        // BitStream (0x114 bytes)
    char _pad[0x114];
    CBit0045F7F0(char *data, unsigned int bytes,
                 unsigned char copy);        // 0x0044d930
    ~CBit0045F7F0();                         // 0x0044d9b0
    unsigned char ReadBit(bool *out); // 0x0044d840
};

struct CRange0045F7F0 {
    unsigned short m_0;      // min
    unsigned short m_2;      // max
};

struct CRangeList0045F7F0 {  // RangeList (list at +0)
    CRange0045F7F0 *m_0;
    unsigned int m_4;
    unsigned int m_8;
    CRangeList0045F7F0();                    // 0x0045f2e0
    ~CRangeList0045F7F0();                   // 0x0045f310
    unsigned char Deserialize(CBit0045F7F0 *bs); // 0x0045e2e0
    unsigned int Size();                     // 0x0045b300
    CRange0045F7F0 *At(int i);               // 0x0045b2f0
};

struct CQueue0045F7F0 {      // DataStructures::Queue<__int64>
    __int64 *m_0;            // array
    unsigned int m_4;        // head
    unsigned int m_8;        // tail
    unsigned int m_c;        // allocated
    __forceinline unsigned int Size()
    {
        return m_4 <= m_8 ? m_8 - m_4 : m_c - m_4 + m_8;
    }
    __forceinline void Pop()
    {
        m_4++;
        if (m_4 == m_c)
            m_4 = 0;
    }
    void Reserve(int n);                     // 0x0045b5b0
    __int64 *GetCircular(unsigned int i);    // 0x0045b4d0
    void Push(__int64 *v);                   // 0x0045b3f0
    void Compact();                          // 0x0045b500
};

struct COutQueue0045F7F0 {   // output packet queue at this+0xc
    char _pad[0x10];
    void Push(CPacket0045F7F0 **p);          // 0x0044e2a0
};

struct CPool0045F7F0 {       // packet pool at this+0x728
    char _pad[0x10];
    void PushPacket(CPacket0045F7F0 *p);     // 0x0044eb60
};

struct CResend0045F7F0 {     // resend tree at this+0x40
    char _pad[0x78];
    bool IsEmpty();                          // 0x0045b3b0
};

struct CCrypt0045F7F0 {      // decrypt object at this+0x484
    char _pad[0x274];
    unsigned char Enabled();                 // 0x463810
    unsigned char Decrypt(unsigned char *src, int len,
                          unsigned char *dst,
                          int *outLen);      // 0x463c60
};

struct CHeapNode0045F7F0 {
    CPacket0045F7F0 *m_0;
};

struct CHeap0045F7F0 {       // per-channel ordering heap
    unsigned int m_0;        // size
    CHeapNode0045F7F0 *m_4;  // first node
    CHeapNode0045F7F0 *m_8;  // current node
    void *Extract();                         // 0x0045c720
    void Advance(int unused);                // 0x0045c780
};

struct CPlugin0045F7F0 {     // PluginInterface (vtable +0x24 used)
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void OnReceive(CPacket0045F7F0 *packet, int count,
                           CAddr0045F7F0 addr, int timeMs,
                           int unused);
};

struct CList0045F7F0 {       // DataStructures::List<PluginInterface*>
    CPlugin0045F7F0 **m_0;
    unsigned int m_4;
    unsigned int m_8;
    __forceinline unsigned int Size() { return m_4; }
};

struct CUnk0045F7F0 {        // ReliabilityLayer
    char _pad[0xc];
    COutQueue0045F7F0 m_c;   // output queue
    char _pad2[0x40 - 0x1c];
    CResend0045F7F0 m_40;    // resend list tree
    __int64 m_b8;            // last ack time
    char _pad3[0x254 - 0xc0];
    unsigned short m_254[32]; // expected ordering index
    unsigned short m_294[32]; // expected sequenced index
    char _pad4[0x2e0 - 0x2d4];
    unsigned int m_2e0;      // timeout (ms)
    char _pad5[0x3b0 - 0x2e4];
    int m_3b0;               // sequenced dropped (old)
    int m_3b4;               // sequenced received
    int m_3b8;               // ordered out-of-order
    int m_3bc;               // ordered received in order
    int m_3c0;               // packets received
    int m_3c4;               // packets rejected (decrypt)
    __int64 m_3c8;           // bits received
    __int64 m_3d0;           // bits rejected
    int m_3d8;               // acked message count
    char _pad6[0x3e0 - 0x3dc];
    int m_3e0;               // messages received
    char _pad7[0x3e8 - 0x3e4];
    int m_3e8;               // duplicate / old messages
    char _pad8[0x404 - 0x3ec];
    int m_404;               // messages window start (ms)
    int m_408;               // messages this window
    int m_40c;               // messages last window
    int m_410;               // acks window start (ms)
    int m_414;               // acks this window
    int m_418;               // acks last window
    char _pad9[0x424 - 0x41c];
    CQueue0045F7F0 m_424;    // message hole expiry queue
    unsigned short m_434;    // expected message number
    unsigned char m_436;     // first packet flag
    char _pad10[0x448 - 0x437];
    __int64 m_448;           // ack ratio window start
    int m_450;               // last ping sample
    char _pad11[0x458 - 0x454];
    int m_458;
    int m_45c;               // acks in window (ratio)
    char _pad12[0x484 - 0x460];
    CCrypt0045F7F0 m_484;
    int m_6f8;
    int m_6fc;               // handled datagram count
    char _pad13[0x728 - 0x700];
    CPool0045F7F0 m_728;

    void Method0045B2D0();                   // 0x0045b2d0
    int RemoveFromResendList(unsigned short seq,
                             __int64 time);  // 0x0045ec50
    void Method0045ECA0(unsigned short seq,
                        __int64 time);       // 0x0045eca0
    CPacket0045F7F0 *DeserializePacket(
        CBit0045F7F0 *bs, __int64 time);     // 0x0045bfb0
    void ExpireSplitPackets(__int64 time);   // 0x0045f190
    void InsertSplitPacket(CPacket0045F7F0 *packet,
                           __int64 time);    // 0x0045ecc0
    CPacket0045F7F0 *BuildSplitPacket(
        unsigned short splitId, __int64 time);          // 0x0045eee0
    CHeap0045F7F0 *GetOrderingHeap(
        unsigned char channel);              // 0x0045c470
    void InsertOrderedPacket(
        CPacket0045F7F0 *packet);            // 0x0045def0
    unsigned char IsGreaterThan(unsigned short a,
                                unsigned short b); // 0x0045b230

    bool Wrap(const char *data, int length,
              CAddr0045F7F0 systemAddress,
              CList0045F7F0 &messageHandlerList,
              int MTUSize, bool *isOfflineMessage);
};

bool CUnk0045F7F0::Wrap(const char *data, int length,
                        CAddr0045F7F0 systemAddress,
                        CList0045F7F0 &messageHandlerList,
                        int MTUSize, bool *isOfflineMessage)
{
    (void)MTUSize;
    *isOfflineMessage = 0; /* B20R107: int literal 0, not bool false (obj 2614 vs orig 2613 +1 before +0x33e cleanup reloc; R98 entry guard, R102 hasAcks literal, R103 crypt &&, R105 prefix ++seq, R106 register firstPacket inert, this entry store's literal form never varied). Orig plain byte store mov byte ptr [eax],0 at 0x45f811 between prologue pushes; bool false adds a conversion node on the first store. Confirm 2614->2613, +0x33e shift clears; refute still 2614 canonicalised. */
    /* B20R98: combined entry guard (obj 2614 vs orig 2613, +1 before +0x33e cleanup reloc; R85-R97 doses were stats/temp/i-reset/seq/ack-loop/time/crypt/allocated/operand-flip, entry guard form never varied). Orig 0x45f814-0x45f82f: cmp length,1 / jle exit, then data loaded to ebx / test ebx,ebx / jz same exit -- two short-circuit jumps to ONE shared return, data untouched when length fails. Separate ifs invite duplicated return/cleanup materialisation (+1); single || mirrors the shared-exit CFG exactly, short-circuit preserves check order and *isOfflineMessage=false still precedes both. Confirm 2614->2613, +0x33e shift clears; refute still 2614 (already cross-jumped). */
    if (length <= 1 || !data)
        return true;

    // B19R6: hasAcks declared after packet below
    // (upstream ReliabilityLayer decl order: limits,
    // time, indexFound, count, size, holeCount, i,
    // ackedHistogramCounter, hasAcks last; orig
    // hasAcks byte [esp+0x13] sits below the
    // packet/acksLimit/count slot [esp+0x14], obj
    // had them swapped [0x17]/[0x10] with frame
    // 0x158 vs orig 0x154).
    // B18R3: nested-scope slot sharing.  Orig shares
    // acksLimit/packet [esp+0x14] and pluginTime/extracted
    // [esp+0x30], frame 0x154; obj 2611/2613 frame 0x15c.
    // R9 anonymous unions FALSIFIED (2611 -> 2627) and
    // B18R2 same-scope hoisting did not share either:
    // VC7.1 gives same-scope locals distinct slots
    // regardless of disjoint live ranges, and only reuses
    // slots across nested/disjoint scopes.  So packet is
    // declared in a nested block after the ack section
    // (acksLimit dead there) and extracted inside the
    // ordering-heap block (pluginTime dead there).
    // Expected: frame 0x15c -> 0x154, size ~2611-2613.
    // B18: R9 anonymous unions (acksLimit/packet and
    // pluginTime/extracted, forcing orig slot sharings
    // [esp+0x14]/[esp+0x30]) FALSIFIED by CI: obj 2611 ->
    // 2627 vs orig 2613. Reverted to plain locals (R8 form);
    // expected back to ~2611, frame 0x15c vs orig 0x154
    // remains the wall (bs/ackRanges slots +8).
    // Round 11 fresh +2 lever (R10 int channel reverted
    // below, back to 2611 vs orig 2613; pluginTime plain
    // kept): scalar declaration order only. Orig slots
    // are messagesLimit [esp+0x38], timeMs [0x34],
    // messageHoleLimit [0x2c], acksLimit [0x14] (stores
    // 0x45f83f/0x45f848/0x45f851/0x45f85c in call order
    // hole/messages/acks/timeMs), i.e. descending slot
    // order messages/timeMs/hole/acks if slots descend
    // by declaration. The four scalars are now declared
    // uninitialised in that order and assigned in the
    // orig call order, so call/store sequence is
    // unchanged; bs/ackRanges declaration, construction
    // and EH scope are untouched (no frame-collapse EH
    // change). Predicted 2611 -> ~2613 via slot/pad
    // reshuffle toward the orig layout; risk inert like
    // decl reorders elsewhere, watch frame 0x15c/0x154.
    /* B20R4: messagesLimit/acksLimit unsigned int,
     * the upstream ReliabilityLayer types (obj 2610
     * vs orig 2613, -3, frame 0x15c vs 0x154; B20R3
     * heap merge kept).  Orig compares both limits
     * unsigned (JA at 0x45faf3 ackslimit, 0x45fea5
     * messageslimit) where ours forced it with
     * use-site casts on int locals; the cast form
     * can keep a sign-extended temp alive across
     * the logprintf arg setup.  messageHoleLimit
     * stays int: orig diff check is signed JG/JL
     * (0x45fcda/0x45fce6).  Risk inert (casts
     * already produced the JA form) -- then the
     * -3 is pad/slot, not type.  bs/ackRanges EH
     * scopes untouched. */
    // B21: slot-map dose (obj 2610 vs orig 2613,
    // frame 0x15c vs orig 0x154; diff head: hole
    // slot already orig-exact [esp+0x2c] but
    // messagesLimit store [esp+0x44] vs orig
    // [0x38], bs/ackRanges/EH-state all +8).
    // Orig scalar map: hole 0x2c, pluginTime/
    // extracted 0x30, timeMs 0x34, messages 0x38,
    // channel 0x3c, zero 0x40, expiry 0x48, bs
    // 0x50 -- no slots for i (edi in both loops)
    // or ackedHistogramCounter (eax compare only).
    // Obj +12 on messages / +8 frame fits three
    // extra dwords below messages (i,
    // ackedHistogramCounter, channel declared
    // after hole) with bs pushed +8.  Dose 1:
    // i scoped into each for-init and
    // ackedHistogramCounter into the seq-loop
    // body, removing their top slot claims.
    // Dose 2: channel declared FIRST among the
    // top scalars so descending-by-declaration
    // allocation puts its slot above
    // messagesLimit (orig 0x3c > 0x38) instead of
    // below it.  Predicted: frame 0x15c -> 0x154,
    // messages 0x44 -> 0x38, timeMs -> 0x34,
    // pluginTime -> 0x30, channel -> 0x3c, bs ->
    // 0x50; size 2610 -> ~2610-2613 (disp8 lengths
    // unchanged, move is pad/slot reshuffle).
    // bs/ackRanges EH scopes untouched; if frame
    // stays 0x15c, i/acked were already register-
    // only and the +8 is count/size or heap.
    /* B20R21: channel back below messageHoleLimit,
       isolating half of the B21 slot-map dose (obj
       2582 vs orig 2613, -31; B20R20 do-while left
       2614, B21 then cascaded -32).  B21 changed two
       things at once: i/ackedHistogramCounter scoped
       at use sites AND channel declared first among
       the top scalars.  Top-scalar slot-claim changes
       have cascaded -24 twice before (scoped int
       channel R10, pluginTime top decl B20R2), while
       i (edi) and ackedHistogramCounter (eax) were
       register-only with no slot to reclaim.  Restoring
       the B19R12 declaration order messages/timeMs/
       hole/channel while KEEPING the i/acked scoping
       splits the dose: if channel-first caused the
       cascade, size returns toward 2610-2614 with the
       scoping benefit retained.  bs/ackRanges EH
       scopes untouched. */
    unsigned int messagesLimit;
    int timeMs;
    int messageHoleLimit;
    unsigned char channel;
    /* B20R23: shared loop index i restored as a top
       scalar, declared here after channel (obj 2582 vs
       orig 2613, -31).  Dose history isolates the cause:
       B20R20 left 2614; B21 scoped i into both for-inits
       AND ackedHistogramCounter to its use site and
       cascaded -32; B20R21 restored channel order (inert)
       and B20R22 hoisted ackedHistogramCounter to
       per-range scope (inert at 2582), so the remaining
       half of the B21 cascade is the i slot claim.
       Prior i placements: pre-B21 top declaration in the
       upstream position (~2610-2614) and B21 for-init
       scoping (2582); declaring i at this new position
       among the top scalars (after channel, before the
       frame struct) restores the slot claim that drives
       the orig frame/register allocation without
       recreating the exact pre-B21 layout, targeting
       +31 back toward 2613.  Both loops reset i=0 and
       never overlap, so semantics are unchanged;
       bs/ackRanges EH scopes untouched. */
    /* B20R26: ackedHistogramCounter restored as a top
       scalar after i (obj 2582 vs orig 2613, -31).
       B21 scoped i into for-inits AND ackedHistogram-
       Counter to its use site, cascading 2614 -> 2582;
       R21 channel order, R22 per-range hoist, R24
       shared-i and R25 per-range struct-slot were all
       inert, so the one B21 half never restored is
       ackedHistogramCounter's top-scalar slot claim
       (its pre-B21/upstream position).  Declaring it
       here and dropping the struct alias in the ack
       loop targets the +31 allocation cascade back.
       It is overwritten before every read in the seq
       loop, so semantics are unchanged; bs/ackRanges
       EH scopes untouched. */
    // B19R12: channel hoisted to a top local (obj
    // 2610 vs orig 2613, frame 0x15c vs orig 0x154;
    // R11 frame-struct hasAcks/packet packing inert
    // on size).  Orig homes channel in the top frame
    // map at [esp+0x3c], between messagesLimit
    // [0x38] and zero [0x40]: byte store mov
    // [esp+0x40],bl after the Push arg push, dword
    // reload mov ecx,[esp+0x3c] for GetOrderingHeap.
    // The mirror declared channel scoped inside the
    // ordered block (R10 scoped int channel cascaded
    // -24; scoped unsigned char is the 2610 shape).
    // A top-local unsigned char assigned in the
    // ordered block targets the orig slot order
    // messages/timeMs/hole/channel and the loop-pad
    // alignment that follows from it (orig has a
    // 3-byte lea ebx,[ebx] pad at the heap-loop
    // head).  bs/ackRanges EH scopes untouched.
    // B20R2: top int channel REVERTED to unsigned
    // char (B19R14 cascaded 2610 -> 2586 vs orig
    // 2613, the same -24 as scoped int R10 -- the
    // dword channel route is closed). Fresh dose:
    // pluginTime declared here with the top
    // scalars, assigned in the packet loop below.
    // It was an in-loop initialised local; orig
    // homes it at [esp+0x30] sharing with extracted
    // and reloads it per plugin iteration, a top-
    // frame slot claim, while an in-loop declaration
    // lets VC alias it with a loop temp (frame
    // 0x15c vs orig 0x154). Volatile-read half-dose
    // at the OnReceive arg kept. Expected back to
    // ~2610 plus slot/pad reshuffle toward 2613;
    // bs/ackRanges EH scopes untouched.
    // (channel decl moved above messagesLimit, B21)
    // B20R3: pluginTime top decl REVERTED to in-loop
    // (B20R2 cascaded 2610 -> 2586 vs orig 2613, same
    // -24 as dword channel -- top-scalar slot claims
    // cascade here). Fresh structural dose: the two
    // heap locals in the ordered arm (hole-check heap
    // and drain heap) merged into one local declared
    // before the m_12 test, upstream single-heap
    // shape; orig reuses one heap register/slot across
    // InsertOrderedPacket return path and the drain.
    // Expected back ~2610 plus slot reshuffle to 2613.
    // B19R1: acksLimit as a reference alias of the
    // packet slot (obj 2611 vs orig 2613, frame 0x15c
    // vs orig 0x154; nested-scope packet R3 did not
    // share, anonymous unions R9 falsified 2627).
    // Orig shares acksLimit/packet at [esp+0x14]:
    // acksLimit is dead after the ack loop and packet
    // is first assigned after it, so declaring packet
    // here (acksLimit's declaration position) and
    // aliasing acksLimit onto its slot forces the
    // sharing without union codegen. Expected frame
    // 0x15c -> 0x158 and slot/pad reshuffle toward
    // orig; risk register-allocation cascade.
    // B19R11: frame-struct temp packing hasAcks
    // directly below packet (obj 2610 vs orig 2613,
    // frame 0x15c vs orig 0x154; R10 for(;;) revert
    // restored ~2610, decl-order/slot levers inert).
    // Orig slot map: hasAcks byte [esp+0x13] = top
    // byte of the dword immediately below packet/
    // acksLimit [esp+0x14], time [0x18], ackRanges
    // [0x20], hole [0x2c], pluginTime/extracted
    // [0x30], timeMs [0x34], messages [0x38],
    // channel [0x3c], zero [0x40], expiry [0x48],
    // bs [0x50].  Obj has packet [0x10] and hasAcks
    // in its own dword [0x17] -- the two slots are
    // swapped/widened vs orig, so ~21 packet-slot
    // references encode the wrong disp8.  A struct
    // { char pad[3]; bool hasAcks; packet* } forces
    // hasAcks at packet-1 exactly as orig wherever
    // the struct lands; reference aliases keep all
    // use sites unchanged.  Anonymous unions (R9,
    // 2627) forced sharing of two dwords; this only
    // packs a bool under a pointer, no union
    // codegen.  Expected: packet/hasAcks slots
    // become orig-exact (0x14/0x13 if the struct
    // lands at 0x10), size ~2610-2613 (disp8 lengths
    // unchanged; any size move is pad reshuffle).
    // Struct has no ctor/dtor, bs/ackRanges EH
    // scopes untouched.  Risk: VC7 homes the
    // reference aliases in slots (frame grows) --
    // then revert to plain packet/hasAcks.
    struct {
        char _pad[3];
        bool hasAcks;
        CPacket0045F7F0 *packet;
    } frame;
    CPacket0045F7F0 *&packet = frame.packet;
    bool &hasAcks = frame.hasAcks;
    unsigned int &acksLimit = *(unsigned int *)&frame.packet;
    /* B20R27: i and ackedHistogramCounter moved
       to here, after the frame struct/reference
       aliases (obj 2582 vs orig 2613, -31 basin
       since the B21 scoping cascade -32; R21
       channel order, R22 acked per-range hoist,
       R23/R24 shared top i after channel, R25
       per-range struct slot and R26 top acked
       after i were all inert at 2582). The one
       placement never tried is below the frame
       struct: pre-B21 these scalars were not
       interleaved with messages/timeMs/hole/
       channel, and top-scalar slot order is the
       lever class that has cascaded +-24..32
       here. Declaring both after the aliases
       changes their slot claims relative to
       packet/hasAcks/acksLimit, targeting the
       +31 allocation cascade back toward 2613.
       Both are overwritten before every read;
       bs/ackRanges EH scopes untouched. */
    /* B20R99: ackedHistogramCounter declared before i
       (obj 2614 vs orig 2613, +1 before +0x33e cleanup
       reloc; R96 seq split, R97 operand flip, R98
       entry-guard combine inert). Orig homes both
       register-only (i=edi, acked=eax, frame 0x154 vs
       obj 0x15c); top-scalar slot order has cascaded
       +-24..32 here, but every prior placement kept i
       before ackedHistogramCounter. Swapping their
       slot claims below the frame struct is the
       untried permutation; both overwritten before
       every read, semantics/EH unchanged. Confirm
       2614->2613, +0x33e shift clears; refute still
       2614 (order inert). */
    /* B20R101: ackedHistogramCounter int, not unsigned int
       (obj 2614 vs orig 2613, +1 before +0x33e cleanup reloc;
       R95-R100 stats/seq/operand/entry/decl-swap/crypt-scope
       inert, this local's type never varied -- unsigned in
       every prior form). Orig evidence is signed throughout:
       RemoveFromResendList returns int, sentinel test cmp
       eax,-1 at 0x45fa6a, then cmp eax,[esi+0x450] (int
       m_450) at 0x45fa6f, value eax-resident with no slot.
       The unsigned local forced cast forms at both compares
       ((unsigned int)-1, (int) cast back), an extra claimant
       conversion in the seq-loop tail pad region; plain int
       mirrors the authentic upstream type and drops both
       casts. Same values/compares, i/frame/EH untouched.
       Confirm: 2614 -> 2613, +0x33e shift clears; refute:
       still 2614 (type inert, equality-only compares). */
    int ackedHistogramCounter;
    unsigned int i;
    // B19R6: upstream top locals, used in place of
    // the scoped found/count/i/ping below. Orig
    // count countdown is dec dword [esp+0x14] (the
    // packet slot) and extracted shares the
    // pluginTime slot -- slot reuse across disjoint
    // ranges that scoped locals did not get (obj
    // frame 0x158 vs orig 0x154, obj 2615 vs 2613;
    // R5 count alias onto packet hurt 2611->2615).
    // B19R9: indexFound/count/size scoped into the
    // ordering-heap block below (R6 top locals +
    // R7 while(packet) + R8 CONTINUE-after-free
    // regressed obj to 2651 vs orig 2613, frame
    // 0x15c vs orig 0x154; the R8 label shape
    // itself matches orig tail free ->
    // deserialize -> jne loop-head, so it is
    // kept).  Orig count reuses the packet slot
    // (dec dword [esp+0x14]) and extracted shares
    // pluginTime -- slot reuse across disjoint
    // ranges that function-scope locals do not
    // get; two of the three top locals apparently
    // took own slots (+8 frame).  Scoping them to
    // their only use block should restore frame
    // 0x154 and pull size 2651 toward 2613.
    // bs/ackRanges EH scopes untouched.
    // B21: i / ackedHistogramCounter top decls
    // removed (scoped at use sites below).
    hasAcks = 0; /* B20R108: int literal 0, not bool false (obj 2614 vs orig 2613 +1 before +0x33e; R107 entry *isOfflineMessage=0, R102 hasAcks=1, this hasAcks init literal never varied). Orig mov byte ptr [esp+0x13],0 0x45f835 plain byte store. Confirm 2613; refute inert 2614 canonicalised. */ // B19R11: frame member (above)
    messageHoleLimit = Func00491DE0();
    messagesLimit = Func00491DF0();
    acksLimit = Func00491E00();
    timeMs = Func0044E910();

    Method0045B2D0();

    /* B20R90: single crypt pointer identity (obj 2614
       vs orig 2613, +1, reloc shift at +0x33e, i.e.
       excess at/before the first-DeserializePacket
       cleanup; R81/R82 stats order, R86 i-reset, R87
       seq condition, R88 ack do-while and R89 time
       declaration all inert). Orig homes the decrypt
       object pointer once in callee-saved edi:
       lea edi,[esi+0x484] at 0x45f865, mov ecx,edi
       at 0x45f86b for Enabled, mov ecx,edi again at
       0x45f888 for Decrypt -- one identity, 2-byte
       register moves at both calls. Source wrote two
       separate m_484 member expressions, inviting VC
       to recompute lea ecx,[esi+0x484] (6 bytes) at
       the Decrypt call and reshuffle this early pad.
       A named pointer local mirrors the orig single
       edi identity; this site was never dosed (R75
       touched only the nearby bits-received form).
       Confirm: 2614 -> 2613 and the +0x33e reloc
       shift clears. Refute: still 2614 (VC already
       CSEs the lea into edi) or frame grows if the
       pointer is slot-homed. Same object, calls,
       args and order; semantics identical, EH and
       slots otherwise untouched. */
    /* B20R100: crypt pointer scoped to the decrypt
       block only, orig evidence lea edi,[esi+0x484]
       0x45f865 / mov ecx,edi 0x45f86b+0x45f888 then
       edi immediately reused for m_3d0/m_3cc hi and
       later i (no crypt slot in orig frame 0x154 vs
       obj 0x15c, +1 before +0x33e cleanup reloc;
       R90 single identity inert, R95-R99 stats/seq/
       operand/entry/decl-swap inert, crypt lifetime
       never scoped). Same-scope locals claim distinct
       slots in VC7.1 regardless of disjoint live
       ranges (B18R3/B20R5), so the function-scope
       crypt can hold one of the two extra frame
       dwords and block bs/ackRanges slot reuse;
       ending its scope at Decrypt mirrors orig edi
       lifetime exactly. Calls/args/order and the
       &length write-back unchanged, semantics
       identical, EH scopes untouched. Confirm:
       2614 -> 2613, frame 0x15c -> 0x154/0x158 and
       +0x33e shift clears; refute: still 2614/0x15c
       (crypt already edi-homed, scope inert). */
    {
    register CCrypt0045F7F0 *crypt = &m_484; /* B20R113: register crypt claimant (obj 2614 vs orig 2613 +1 before +0x33e cleanup reloc; R90 identity/R100 scope/R103 &&-guard inert, hint never on crypt). Orig lea edi,[esi+0x484] 0x45f865, mov ecx,edi 0x45f86b+0x45f888, edi reused m_3d0/m_3cc after, callee-saved no frame slot. Hint pins edi claimant at birth vs bs/ackRanges claims. Confirm 2614->2613 +0x33e shift clears; refute inert 2614 or frame grows. Calls/args/order/EH unchanged. */
    /* B20R103: crypt guard combined into one && (obj 2614
       vs orig 2613, +1 before +0x33e cleanup reloc; R90
       crypt identity, R100 crypt scope, R98 entry-guard
       combine all inert, this guard's nesting never
       varied). Orig 0x45f872-0x45f891: Enabled test al,al
       / jz 0x45f8ce, then Decrypt test al,al / jnz
       0x45f8ce -- both outcomes jump to the SAME stats
       continuation, one shared-exit CFG. Nested ifs give
       VC two branch targets to materialise separately
       (the +1 pad reshuffle); single && with short-circuit
       mirrors the shared target exactly, call order/args
       and &length write-back unchanged, Decrypt still
       skipped when disabled. Confirm: 2614 -> 2613,
       +0x33e shift clears; refute: still 2614 (VC already
       cross-jumped the nested form). */
    if (crypt->Enabled() &&
        !crypt->Decrypt((unsigned char *)data, length,
                        (unsigned char *)data, &length)) {
            /* B20R81: decrypt-fail stats order (obj 2614
               vs orig 2613, +1, excess at/before the
               +0x33e cleanup reloc). Orig 0x45f893-
               0x45f8c1 loads m_3d0 lo/hi into edi/ecx,
               shl/cdq/add, then loads+incs m_3c4 and
               stores m_3c4 BEFORE the m_3d0 lo/hi
               stores -- the packetsRejected increment
               is sequenced ahead of the bitsRejected
               stores. Source wrote bits first, inviting
               VC to store m_3d0 ahead of the m_3c4
               load/inc and reshuffle this early pad.
               Swapping to packets-first mirrors the
               orig store order; members independent,
               semantics identical, slots/EH untouched.
               Untried site (R75 dosed only the success-
               path *8 form). */
            ++m_3c4; /* B20R114: prefix ++m_3c4 decrypt-fail counter (obj 2614 vs orig 2613 +1 before +0x33e cleanup reloc; prefix ++seq/++i/++m_414/++m_3c0 R105/R109/R110/R112 and register crypt R113 inert, this counter never varied). Orig mov eax,[esi+0x3c4] 0x45f8ac/inc eax 0x45f8b4/store 0x45f8b5 ahead of m_3d0 lo/hi stores -- incremented value itself is claimant feeding that store; prefix ties update result to m_3c4 node, reshuffling early pad targeting -1. Confirm 2614->2613, +0x33e shift clears; refute still 2614 canonicalised. Value/order/EH unchanged. */
            m_3d0 += (__int64)(length << 3);
            return false;
    }
    } // B20R100: crypt scope ends (see above)
    /* R75 w04: bits-received as length * 8 (obj 2614 vs
       orig 2613, +1). Orig computes the two bit stats
       differently: decrypt-fail bitsRejected via
       shl eax,3 (0x45f8a6, length dead in eax) but
       bitsReceived via lea eax,[ecx*8] (0x45f8e1, ecx
       kept live for the BitStream length push). Source
       wrote length << 3 at both sites, inviting the
       shl form (plus a mov to preserve ecx) on the
       success path too. Writing * 8 here mirrors the
       orig lea encoding/schedule; the fail site keeps
       << 3. Value identical for all length, slots/EH
       untouched. Risk inert if VC already strength-
       reduces << 3 to the lea under ecx liveness. */
    m_3c8 += (__int64)(length * 8); // B20R95: bitsReceived before packetsReceived, mirroring orig 0x45f8ce-0x45f908 (m_3c8 lo/hi loaded and stored ahead of m_3c0 inc/store; R75 dosed only *8 form, R81 only fail-path order)
    ++m_3c0; /* B20R112: prefix ++m_3c0 packets-received counter (obj 2614 vs orig 2613 +1 before +0x33e cleanup reloc; R105 prefix ++seq/R109 prefix ++i/R110 prefix ++m_414/R111 ackWindowElapsed direct-init inert, this counter never varied). Orig mov eax,[esi+0x3c0] 0x45f8eb / inc eax 0x45f8f6 interleaved with bs-ctor arg pushes, store sunk 0x45f908 after m_3c8/m_3cc stores -- incremented value itself is the claimant feeding the sunk store; prefix ties update result to m_3c0 node, reshuffling early pad allocation targeting -1. Confirm 2614->2613, +0x33e shift clears; refute still 2614 canonicalised. Value/order/EH unchanged. */

    /* B20R89: time declared before bs, assigned after
       its ctor (obj 2614 vs orig 2613, +1, frame
       0x15c vs orig 0x154 with bs and ackRanges +8).
       Orig frame map has time at [esp+0x18] and
       ackRanges at [esp+0x20], both below bs at
       [esp+0x50], with EH states 0 for bs then 1 for
       ackRanges and the GetTimeUS call between the
       two ctors. Declaring bs first lets its 0x114
       slot claim drive the +8 shift of everything
       declared after it; claiming the 8-byte time
       slot first, while keeping construction and
       call order exactly bs ctor, GetTimeUS,
       ackRanges ctor, targets the orig slot order
       and frame 0x154 without changing EH state
       order or cleanup sequence. Untried placement:
       prior doses moved top scalars and scoped
       locals, never the time declaration relative
       to the destructible locals. */
    __int64 time;
    CBit0045F7F0 bs((char *)data, (unsigned int)length, 0);
    // R7: R6 volatile time overshot (2611 -> 2643) and orig
    // does keep time.hi in ebx (0x45f923 mov ebx,edx; pushed as
    // time.hi at 0x45fa3e/0x45fb0f), reloading [esp+0x18]/[esp+0x1c]
    // only after ebx is clobbered (plugin addr copy 0x45fc36,
    // hole head/diff 0x45fd4c/0x45fd6f, reload 0x45fe00). Plain
    // __int64 restored.
    time = Func0044E970();
    CRangeList0045F7F0 ackRanges;

    bs.ReadBit(&hasAcks);
    if (hasAcks) {
        if (!ackRanges.Deserialize(&bs))
            return false;
        /* B20R24: both loops actually use the B20R23
           top-scalar i (obj 2582 vs orig 2613, -31).
           B20R23 declared i after channel intending to
           restore the shared slot claim lost in the B21
           scoping cascade (-32), but both for-inits still
           declare their own scoped i, shadowing the top
           one -- so that dose was inert by construction
           and the shared-i shape has never been tested
           at this declaration position.  Dropping the
           declarations here and in the plugin loop below
           makes the top i the live loop index in both
           (each resets i=0, ranges never overlap),
           restoring the pre-B21 slot claim / edi home
           that drove the ~2610-2614 allocation, targeting
           +31 back toward 2613.  Prior inert axes:
           channel order (R21), ackedHistogramCounter
           per-range hoist (R22), shadowed top decl (R23).
           bs/ackRanges EH scopes untouched. */
        /* B20R88: ack loop guarded do-while (obj 2614 vs orig 2613 +1, reloc shift +0x33e; R81/R82 stats R85 temp R86 i-reset R87 seq inert). Orig entry 0x45f972 xor edi,edi / call Size / test eax,eax / jbe exit guard tests Size itself; tail 0x45fafd inc edi / call Size / cmp edi,eax / jc head. For-form invites entry cmp edi,eax 3B vs orig test 2B = +1. Guarded do-while mirrors both; Size calls/i sequence unchanged, body returns only. Distinct R37 plugin do-while, R20 heap countdown. */
        i = 0;
        if (ackRanges.Size()) do {
            /* B20R115: named first-At range pointer at the
               ack-loop head check (obj 2614 vs orig 2613, +1
               before +0x33e cleanup reloc; R104 assign-in-cond,
               R105/R109/R110/R112/R114 prefix ++, R106/R113
               register hints, R107/R108 literal stores, R111
               direct-init temp all inert -- this site's temp
               identity never varied). Orig 0x45f981-0x45f9a3:
               At(i) result explicitly homed callee-saved
               (mov ebp,eax 0x45f990), second At(i) left in eax,
               mov dx,[ebp] / cmp dx,[eax+2] / ja cleanup --
               the m_0-side pointer has a named, ebp-length live
               range spanning the second call. The anonymous
               two-At expression lets VC evaluate/schedule both
               calls as unnamed temps (RHS-first or eax-only
               homes), reshuffling this early pad by the +1.
               Naming the first result mirrors the orig ebp
               identity and call order exactly; At(i) count (2),
               compare, return and EH scopes unchanged.
               Confirm: 2614 -> 2613, +0x33e shift clears;
               refute: still 2614 (VC already ebp-homes the
               anonymous first At) or frame grows if slot-homed. */
            CRange0045F7F0 *range = ackRanges.At(i);
            if (range->m_0 > ackRanges.At(i)->m_2)
                return false;
            /* B20R118: named m_0-side range pointer at
               the m_3d8 acked-count accumulation (obj
               2614 vs orig 2613, +1 before +0x33e
               cleanup reloc; R115 named the first At
               at the range check above, R116 prefix
               ++m_45c, R117 positive early-exit guard
               overshot 2614 -> 2602 and was reverted --
               this site's temp identity never varied).
               Orig 0x45f9a9-0x45f9c5: At(i) result
               homed callee-saved (mov ebp,eax
               0x45f9b4), second At(i) left in eax,
               movzx eax,[eax+2] / movzx ecx,[ebp] /
               sub eax,ecx / add [esi+0x3d8],eax -- the
               FIRST call is the m_0 side with an
               ebp-length live range spanning the
               second call. The anonymous
               At->m_2 - At->m_0 expression lets VC
               evaluate the m_2 side first (left-to-
               right) and home it in ebp instead,
               reshuffling this early pad by the +1.
               Naming the m_0-side result first mirrors
               the orig call order and ebp identity
               exactly; At(i) count (2), subtraction,
               m_3d8 update and EH scopes unchanged.
               Confirm: 2614 -> 2613, +0x33e shift
               clears; refute: still 2614 (VC already
               ebp-homes the m_0 side) or frame grows
               if slot-homed. */
            {
                CRange0045F7F0 *rangeMin = ackRanges.At(i);
                m_3d8 += ackRanges.At(i)->m_2 - rangeMin->m_0;
            }
            /* B20R119: named m_0-side range pointer at
               the messageholelimit (1) check (obj 2614
               vs orig 2613, +1 before +0x33e cleanup
               reloc; R115 named first At at range
               check, R118 named m_0 side at m_3d8
               accumulation, R117 positive early-exit
               guard overshot 2614 -> 2602 reverted --
               this third At pair never varied). Orig
               0x45f9cb-0x45f9f6: At(i) result homed
               callee-saved (mov ebp,eax 0x45f9da),
               second At(i) in eax, movzx edx,[eax+2] /
               movzx eax,[ebp] / mov ebp,[esp+0x2c]
               (messageHoleLimit reload) / sub edx,eax /
               cmp edx,ebp / jg log block -- FIRST call
               is m_0 side with ebp-length live range
               spanning second call. Anonymous
               At->m_2 - At->m_0 lets VC evaluate m_2
               side first and home it in ebp instead,
               reshuffling early pad by +1. Naming m_0
               result first mirrors orig call order and
               ebp identity; At(i) count in check (2)
               and log arg re-calls unchanged, signed
               compare, return and EH scopes unchanged.
               Confirm: 2614 -> 2613, +0x33e shift
               clears; refute: still 2614 (VC already
               ebp-homes m_0 side) or frame grows if
               slot-homed. */
            {
            CRange0045F7F0 *rangeHole = ackRanges.At(i);
            if (ackRanges.At(i)->m_2 - rangeHole->m_0 >
                messageHoleLimit) {
                Func00491FA0(
                    "[warning] client exceeded "
                    "'messageholelimit' (1) %s (%d) Limit: %d",
                    systemAddress.ToString(1),
                    ackRanges.At(i)->m_2 - ackRanges.At(i)->m_0,
                    messageHoleLimit);
                *isOfflineMessage = true;
                return true;
            }
            } // B20R119: rangeHole scope ends

            /* B20R87: ack seq-loop condition operand order (obj 2614 vs orig 2613 reloc shift +0x33e early region; R81/R82 stats, R85 temp, R86 i-reset inert). Orig entry min cmp bp,[eax]/jc 0x45fa0e, loop-head MAX cmp bp,[eax+2]/ja 0x45fa2a, tail inc ebp+min cmp bp,[eax]/jnc 0x45faa8, pad 0x45fa19. Min-first invites min at head reshuffling pad; max-first mirrors split. At() count/values unchanged. */
            /* B20R96: seq loop split into tail-min
               condition + head-max break (obj 2614 vs
               orig 2613, +1, excess before +0x33e
               cleanup reloc; R87 operand-order swap
               inert, R88 ack do-while, R89 time decl,
               R90 crypt identity, R95 stats order all
               inert). Orig shape is not a two-term &&
               condition: entry 0x45f9fc-0x45fa17 loads
               seq=min, At(i) again, cmp bp,[eax] (min)
               jc exit, jmp head; head 0x45fa20-0x45fa2e
               At(i), cmp bp,[eax+2] (max) ja exit;
               tail 0x45faa8 inc ebp, At(i), cmp
               bp,[eax] (min) jnc head. So min is the
               entry/tail condition and max is a
               head-only break test, with the 0x45fa19
               pad between entry jmp and head. The &&
               form invites VC to evaluate both terms
               at entry and tail (extra At(i)/cmp or a
               reshuffled pad = the +1); writing min as
               the for-condition and max as an explicit
               head break mirrors orig evaluation
               points exactly. At(i) call count/order
               per iteration unchanged (min at
               entry/tail, max at head), same seq
               range/body/returns, frame/EH untouched.
               Confirm: 2614 -> 2613, +0x33e shift
               clears. Refute: still 2614 (VC already
               rotated && into this split). */
            for (unsigned short seq = ackRanges.At(i)->m_0;
                 seq >= ackRanges.At(i)->m_0;
                 ++seq) { /* B20R105: prefix ++seq in seq for-update (obj 2614 vs orig 2613 +1 before +0x33e reloc; R96 split/R97 operand flip/R103 crypt &&/R104 assignment-in-condition inert, postfix seq++ in every seq-loop form). Orig tail inc ebp at 0x45faa8 feeds min cmp bp,[eax] directly -- incremented seq itself is the tail-condition claimant; prefix ties update result to seq node, reshuffling pad allocation targeting -1. Confirm 2614->2613; refute inert 2614. Seq range/At(i) count/order/EH unchanged. */
                if (ackRanges.At(i)->m_2 < seq) /* B20R97: head max-break relational flipped memory-operand-first (obj 2614 vs orig 2613 +1; seq-loop split R96, stats order R95, operand-order R87 all inert; orig head 0x45fa20-0x45fa2e At(i), cmp bp,[eax+2] max, ja exit -- memory operand first, seq in bp). seq-first spelling invites cmp [eax+2],bp canonicalisation or a reshuffled pad = the +1; m_2-first mirrors orig cmp operand order exactly. At(i) count/order, seq range/body/returns, frame/EH unchanged. Confirm 2614 to 2613, +0x33e shift clears; refute still 2614 canonicalised. */
                    break;
                /* B20R47: ack-body statement order (obj
                   2614 vs orig 2613, +1; R46 two-identity
                   channel inert, R45 diffv alias inert).
                   Orig seq body 0x45fa34-0x45fa4f loads
                   and increments m_414 first (mov
                   edx,[esi+0x414] / inc edx, store sunk
                   to 0x45fa49) and stores hasAcks=1
                   only at 0x45fa44, after the
                   RemoveFromResendList arg pushes --
                   the m_414 increment is computed
                   before the hasAcks byte store.
                   Source stored hasAcks first, inviting
                   VC to seat the byte store ahead of
                   the m_414 load/inc and reshuffle the
                   arg-push schedule/pad. Swapping to
                   orig order; both writes precede the
                   call and neither reads the other,
                   semantics identical. */
                ++m_414; /* B20R110: prefix ++m_414 ack-body counter (obj 2614 vs orig 2613 +1 before +0x33e cleanup reloc; R105 prefix ++seq/R109 prefix ++i/R102 hasAcks literal/R107-R108 literal stores inert, member-counter increment form never varied). Orig mov edx,[esi+0x414] 0x45fa34/inc edx 0x45fa40, store sunk 0x45fa49 after arg pushes -- incremented value itself is the claimant feeding the store; prefix ties update result to m_414 node, reshuffling pad allocation targeting -1. Confirm 2614->2613, +0x33e shift clears; refute still 2614 canonicalised. */
                hasAcks = 1; /* B20R102: int literal 1, not
                   bool true (obj 2614 vs orig 2613 +1;
                   R95-R101 stats/seq/operand/entry/decl/
                   crypt/type inert, this store's literal
                   form never varied). Orig stores a plain
                   byte 1 at 0x45fa44 after the m_414 inc;
                   bool true adds a conversion node on the
                   frame-struct bool reference. Literal 1
                   mirrors orig byte-store form. Confirm
                   2614->2613, +0x33e shift clears; refute
                   still 2614 canonicalised. */
                ackedHistogramCounter =
                    RemoveFromResendList(seq, time);
                if (time >= m_448 &&
                    ackedHistogramCounter != -1 &&
                    ackedHistogramCounter == m_450) // B20R101: int form, casts dropped
                    ++m_45c; /* B20R116: prefix m_45c increment (orig INC [esi+0x45c] 0x45fa77 old value unused; prefix dosed at seq/i/m_414/m_3c0/m_3c4, never here, obj 2614 vs 2613) */
                /* B20R43: single ternary assignment for
                   lastAckTime (obj 2614 vs orig 2613, +1;
                   R42 drain inc-then-flag inert, R41
                   unsigned expiry inert). Orig ack tail
                   0x45fa7d-0x45faa8: call IsEmpty, test
                   al,al / jz else; empty path xor eax,eax
                   + mov [esi+0xbc],eax, else path mov
                   eax,time.lo + mov [esi+0xbc],ebx
                   (time.hi), then ONE shared lo store
                   mov [esi+0xb8],eax at 0x45faa2 sunk
                   after the push edi / lea ecx,[esp+0x24]
                   At(i) setup. The if/else two-store form
                   lets VC emit separate lo stores per
                   branch (the +1 excess); a ternary value
                   assignment mirrors the orig single
                   shared store. IsEmpty still called
                   exactly once; semantics identical. */
                m_b8 = m_40.IsEmpty() ? 0 : time;
            }
            /* B20R57: explicit ack-window elapsed temp
               (baseline obj 2614 vs orig 2613, +1; R52
               load-order inside this block inert, R55
               messages-window temp inert at the later
               site). Orig 0x45fab7-0x45facb: mov
               eax,[esp+0x34] (timeMs) / mov ebp,
               [esi+0x410] / mov ecx,eax / sub ecx,ebp /
               cmp ecx,0x3e8 / jbe -- the difference is
               materialised in ecx while eax keeps
               timeMs for the m_410 store at 0x45fad3.
               The inline cast expression lets VC compute
               the diff in eax and reload timeMs for the
               store, reshuffling this tail pad. A named
               unsigned temp mirrors the orig ecx-home
               diff + eax-preserved timeMs. Same values,
               same unsigned compare; semantics identical,
               slots/EH untouched. */
            /* B20R76: actually materialise the ack-window
               elapsed temp described by B20R57 above -- that
               round's code stayed the inline cast expression,
               so the temp shape was never CI-tested (obj 2614
               vs orig 2613, +1, cleanup reloc shifted at
               +0x33e, i.e. excess is at/before this site).
               Orig 0x45fab7-0x45facb: mov eax,[esp+0x34]
               (timeMs) / mov ebp,[esi+0x410] / mov ecx,eax /
               sub ecx,ebp / cmp ecx,0x3e8 / jbe, eax keeping
               timeMs for the m_410 store at 0x45fad3.  A
               copy-then-subtract unsigned temp mirrors the
               ecx-home diff with eax-preserved timeMs; the
               inline form lets VC compute in eax and reload
               timeMs.  Confirm: size 2614 -> 2613 and the
               +0x33e reloc shift clears.  Refute/inert:
               still 2614 (VC already emitted ecx form).
               Same unsigned compare/values, temp scoped to
               this test, EH/slots untouched. */
            unsigned int ackWindowElapsed =
                (unsigned int)timeMs - (unsigned int)m_410; /* B20R111: direct subtraction initializer for ack-window elapsed temp (obj 2614 vs orig 2613, +1 before +0x33e cleanup reloc; orig mov eax,[esp+0x34] timeMs 0x45fab7 / mov ebp,[esi+0x410] / mov ecx,eax / sub ecx,ebp / cmp ecx,0x3e8 / jbe, eax keeping timeMs for m_410 store 0x45fad3). Inline cast expression pre-R57 and copy-then-subtract temp R76 both inert, prefix/literal doses R105-R110 inert; single subtraction initializer is the untried temp form, binding diff claimant at birth so it may take ECX home with EAX-preserved timeMs, reshuffling tail pad -1. Same unsigned values/compare/scope/EH/slots. Confirm 2614 to 2613, +0x33e shift clears; refute still 2614 canonicalised. */
            if (ackWindowElapsed > 1000) {
                /* B20R52: ack-window load order (obj 2614
                   vs orig 2613, +1; R51 half-revert restored
                   2598 -> 2614, R44-R50 axes inert/restored,
                   so a fresh early site before the +0x33e
                   reloc shift). Orig 0x45facd-0x45fadf loads
                   m_414 into edx FIRST, then stores
                   m_410=timeMs, m_418=edx, m_414=0 -- the
                   m_414 read is sequenced ahead of the
                   m_410 store. Source stored m_410 first,
                   inviting VC to seat that store ahead of
                   the m_414 load and reshuffle the ack-loop
                   tail pad. Reading m_418=m_414 first
                   mirrors the orig load-first order; the
                   three members are independent, semantics
                   identical, slots/EH untouched. */
                m_418 = m_414;
                m_410 = timeMs;
                m_414 = 0;
            }
            if ((unsigned int)m_418 > acksLimit) {
                Func00491FA0(
                    "[warning] client exceeded "
                    "'ackslimit' %s (%d) Limit: %d/sec",
                    systemAddress.ToString(1), m_418,
                    acksLimit);
                *isOfflineMessage = true;
                return true;
            }
            ++i; /* B20R109: prefix ++i ack-loop tail (obj 2614 vs orig 2613 +1 before +0x33e cleanup; R105 ++seq, R106-108 register/literal inert, this i never varied). Orig inc edi 0x45fafd feeds Size cmp edi,eax directly. Confirm 2613; refute inert 2614. */
        } while (i < ackRanges.Size());
    }

    {
    /* B20R53: assignment-in-condition at the first
       DeserializePacket null return (obj 2614 vs orig
       2613, +1; R52 ack-window load order inert, R44-R51
       axes inert/restored). Orig 0x45fb1d-0x45fb36:
       mov ebp,eax / test ebp,ebp / mov [esp+0x14],ebp /
       jnz loop / lea ecx,[esp+0x20] / mov
       byte [esp+0x16c],AL / call ~CRangeList -- the EH
       state byte is stored from AL (known 0 because
       packet==0), a 7-byte encoding, where the imm-0
       form used at the other two cleanups
       (0x45fb58/0x460158) is 8 bytes: exactly the +1
       excess, and the CI reloc shift sits at +0x33e in
       this cleanup. The separate assignment+test lets VC
       kill eax before the cleanup and emit imm-0;
       folding the assignment into the condition keeps
       eax as the tested value flowing into the return
       cleanup, inviting the AL reuse. Same call, same
       store to packet, same return; semantics identical,
       EH scopes untouched. */
    /* B20R54: explicit first-packet temp (obj 2614 vs
       orig 2613, +1; R53 assignment-in-condition inert,
       R52 ack-window load order inert). Orig
       0x45fb1d-0x45fb36: mov ebp,eax / test ebp,ebp /
       mov [esp+0x14],ebp / jnz loop / lea
       ecx,[esp+0x20] / mov byte [esp+0x16c],AL / call
       ~CRangeList -- the result is homed in callee-
       saved ebp, mirrored to the packet slot, and eax
       (still the tested zero) supplies the EH state
       byte. Assigning straight through the packet
       slot alias lets VC test/store via the slot and
       kill eax before cleanup (imm-0 state store,
       +1). A named temp distinct from the slot alias
       invites the orig ebp home + slot mirror + AL
       reuse. Same call, same packet value, same
       return; semantics identical, EH scopes
       untouched. */
    {
        /* B20R56: packet slot store after the null
           test (obj 2614 vs orig 2613, +1; R53
           assign-in-condition, R54 first-packet temp
           and R55 messages-window temp all inert, CI
           reloc shift at +0x33e in this cleanup).
           Orig 0x45fb1d-0x45fb36: mov ebp,eax / test
           ebp,ebp / mov [esp+0x14],ebp / jnz loop /
           lea ecx,[esp+0x20] / mov byte
           [esp+0x16c],AL / call ~CRangeList -- the
           EH state byte reuses AL, known 0 from the
           null result in eax (7-byte encoding vs
           8-byte imm-0 at the other cleanups
           0x45fb58/0x460158). R53/R54 kept the
           packet-slot store between the call and
           the test, letting VC kill eax and emit
           imm-0. Moving the slot store to the
           non-null fallthrough leaves eax as the
           tested zero flowing straight into the
           return cleanup, inviting the AL reuse;
           VC may still sink the store ahead of the
           branch as orig does. On the null return
           the packet slot is dead (acksLimit alias
           already dead), so semantics identical;
           EH scopes untouched. */
        /* B20R57: revert R56 packet-slot-store-after-
           test (obj 2614 -> 2630 vs orig 2613, +16:
           that dose moved AWAY, cleanup call shifted
           to +0x338 vs orig +0x346). Restoring the
           R54 form (slot store before the null test,
           orig 0x45fb1d mov ebp,eax / test ebp,ebp /
           mov [esp+0x14],ebp / jnz) returns to the
           known 2614 baseline; paired with the fresh
           ack-window temp below. Semantics identical. */
        /* B20R106: register firstPacket temp (obj 2614 vs
           orig 2613, +1 before +0x33e cleanup reloc; R53
           assign-in-condition, R54 plain temp, R56
           store-after-test all inert/reverted, register
           hint never tried here). Orig 0x45fb1d-0x45fb36:
           mov ebp,eax / test ebp,ebp / mov [esp+0x14],ebp
           / jnz loop / lea ecx,[esp+0x20] / mov byte
           [esp+0x16c],AL / call ~CRangeList -- result
           homed in callee-saved ebp, tested there, eax
           zero retained for the 7-byte EH-state AL store
           (imm-0 form is 8 bytes = the +1). A plain temp
           lets VC test/store via eax/slot and kill eax
           before cleanup; register ties firstPacket to a
           callee-saved claimant distinct from the eax
           result, inviting the ebp home + AL reuse.
           Same call/value/return, EH scopes untouched.
           Confirm: 2614 -> 2613, +0x33e shift clears;
           refute: still 2614 (hint ignored, already
           ebp-homed). */
        register CPacket0045F7F0 *firstPacket =
            DeserializePacket(&bs, time);
        packet = firstPacket;
        if (!firstPacket)
            return hasAcks;
    }

    // B19R7: upstream loop shape verbatim
    // (src/raknet ReliabilityLayer.cpp:
    // while (internalPacket) { ... CONTINUE:
    // internalPacket = Create...; }). Obj was
    // for(;;) with a packet test at the bottom
    // (nextPacket: deserialize / if (packet)
    // continue / break) at 2610 vs orig 2613;
    // the while-head test plus unconditional
    // deserialize at the continue label is the
    // untried upstream structure and should add
    // the missing ~3 bytes (head test/jump)
    // without touching body locals/EH scopes.
    // B19R10: while/CONTINUE loop REVERTED to the
    // pre-R7 for(;;) bottom-test form (dose
    // response: R7 while 2610 -> 2568, R8
    // CONTINUE-after-freePacket -> 2651 vs orig
    // 2613, R9 scoped heap locals inert at 2651,
    // frame 0x15c vs orig 0x154).  CI R9 obj
    // homes packet at [esp+0x10] and reloads
    // mov ebp,[esp+0x10] eight times (32 bytes of
    // the +38) where orig keeps packet in ebp;
    // the goto-CONTINUE while shape stops VC7
    // rotating the loop and enregistering packet
    // across the &packet Push calls.  R6 top
    // locals and R9 scoped heap locals kept;
    // bs/ackRanges EH scopes untouched.
    // Expected 2651 -> ~2610-2615.
    for (;;) {
        // R5: restore the R2 unconditional-local form (obj 2612
        // vs orig 2613). R3 inline expression: 2627; R4 Size()>0
        // guarded local: 2643 -- both stacked on the member
        // IsGreaterThan change, so neither was isolated. This
        // round keeps ONLY that member change on top of R2:
        // orig 0x46007b..0x460097 sets ecx=this, pushes both
        // widened ushort args, no caller add esp,8 (callee
        // ret 8); that segment is 18 bytes in orig and in the
        // R3 obj, 19 in R2 (cdecl add esp,8) -- predicted -1,
        // i.e. obj 2611 if allocation elsewhere is unchanged.
        // B18: plain pluginTime local (R9 union reverted,
        // see acksLimit note above).
        // Round 9: R8 guarded pluginTime REVERTED
        // (obj 2677 vs orig 2613, +66 over R7 2611):
        // unconditional local restored exactly as R7.
        // Fresh +2 lever: volatile pluginTime. Orig
        // stores the div result to its slot
        // (mov [esp+0x30],eax at 0x45fc25) and reloads
        // it inside every plugin-loop iteration
        // (mov eax,[esp+0x30] at 0x45fc32, after the
        // handler array load), never hoisting it into
        // a callee-saved register (esi/ebp/edi/ebx all
        // live). A plain local lets VC hoist the load
        // above the loop or keep it in a caller-saved
        // register across the div; volatile forces the
        // orig store+reload-per-iteration shape.
        // Predicted 2611 -> ~2613 (+2 store/reload);
        // risk inert if VC already slot-reloads under
        // register pressure, overshoot if it also
        // blocks the loop rotation. Positive heap
        // tail (R7, inert) kept as-is, not retried.
        // Round 10: R9 volatile pluginTime REVERTED
        // (obj 2627 vs orig 2613, overshot R7 2611):
        // plain unconditional local restored. Fresh +2
        // lever at the ordered channel below.
        // B19R3: B19R2 extracted/pluginTime slot alias
        // REVERTED (hurt 2611 -> 2627, orig 2613): plain
        // pluginTime local restored, extracted is a plain
        // local in the ordering-heap loop below. Expected
        // back to ~2611. Fresh +2 lever combined: volatile
        // read of hasAcks at the DeserializePacket-null
        // return only (orig mov al,[esp+0x13] reload there;
        // half-dose volatile, one site). If obj already
        // reloads, inert at 2611; if it keeps hasAcks in a
        // register, +2 toward orig 2613.
        // B19R4: hasAcks volatile read REVERTED (inert,
        // obj stayed 2611 vs orig 2613).  Half-dose
        // volatile pluginTime: full volatile pluginTime
        // overshot 2611 -> 2627, but orig reloads it per
        // plugin-loop iteration (mov eax,[esp+0x30] at
        // 0x45fc32); a volatile read at the OnReceive
        // argument only forces that reload without
        // volatile-store traffic.  Predict +2 toward
        // 2613 if obj hoists it, inert if it reloads.
        // B20R5: pluginTime scoped to its own nested
        // block (obj 2610 vs orig 2613, frame 0x15c vs
        // orig 0x154; top decl B20R2 cascaded -24, full
        // volatile overshot +16, half-dose volatile
        // read kept).  Orig shares pluginTime/extracted
        // at [esp+0x30]; extracted is scoped inside the
        // ordering-heap loop, but pluginTime declared
        // in the for(;;) body scope stays slot-live for
        // the whole iteration, blocking reuse (VC7.1
        // reuses slots only across disjoint scopes).
        // Ending pluginTime's scope right after the
        // plugin loop makes the two ranges disjoint-
        // scoped, targeting frame 0x15c -> 0x154 and
        // the orig slot map / loop-pad reshuffle (+3).
        {
            /* B20R38: revert R37 guarded do-while
               (obj 2630 vs orig 2613; R35 form was
               2614, R36 in-arg +16, R37 guard kept
               +17).  Orig plugin head 0x45fc00 does
               test/jbe over div+loop, but the
               unconditional pluginTime + for-entry
               test encoded 17 bytes closer (div
               hoisted, entry test merged with tail
               cmp/jc), so restore that exact R35
               shape; volatile reload per iteration
               kept (orig mov eax,[esp+0x30]). */
            /* B20R86: plugin-loop index reset before
               pluginTime division (obj 2614 vs orig 2613
               +1; R85 next-packet temp rejected, R84/R83
               inert). Orig 0x45fc00-25 load list/size,
               xor edi,edi i=0 0x45fc0a, test size/jbe,
               THEN time/1000 div + pluginTime slot store.
               Source reset i in for-init after division
               inviting xor after div/store reshuffling
               loop-head pad. Hoisting i=0 above mirrors
               orig; i dead on entry, semantics identical.
               Confirm 2613, refute still 2614. */
            i = 0;
            int pluginTime = (int)(time / 1000);
            for (;
                 i < messageHandlerList.Size(); i++) {
                messageHandlerList.m_0[i]->OnReceive(
                    packet, m_6fc, systemAddress,
                    *(volatile int *)&pluginTime, 0);
            }
        }

        if (packet->m_c == 10 || packet->m_c == 9 ||
            packet->m_c == 8)
            Method0045ECA0(packet->m_0, time);

        if (m_436) {
            m_424.Reserve(0x200);
            m_434 = 0;
            m_436 = 0;
        }
        // Round 5: R4 diff-elimination macro REVERTED
        // (obj 2655 vs orig 2613, +42): the macro recomputed
        // packet->m_0 - m_434 at every use (hole test, log
        // arg, ==0, >0x8000, two GetCircular indices, queue
        // fill) instead of caching in ax/ecx. Named short
        // local restored exactly as pre-R4; nested-scope
        // packet/extracted (R3) kept.
        /* B20R28: volatile diff slot (obj 2582 vs orig
           2613, -31 basin since the B21 i/acked scoping
           cascade; R21-R27 decl-placement restorations
           all inert, so the cascade is not recovered by
           slot claims alone). diff was never given a
           forced slot: a plain short lets VC keep it in
           ax/ecx across the hole test, log arg, ==0,
           >0x8000 and GetCircular indices, shrinking
           every use site. A volatile short forces a
           slot store plus a reload at each of those
           uses -- the same forced-reload class that
           moved +16/+17/+32 at pluginTime/limits/time
           in the old basin, here targeting the +31
           deficit. Value never changes; semantics
           identical, EH scopes untouched. */
        /* B20R29: half-dose volatile diff read. R28
           full volatile short overshot 2582 -> 2630 vs
           orig 2613 (+48: slot store plus reloads at
           hole test, log arg, ==0, >0x8000 and both
           GetCircular indices). Plain short is the
           2582 basin; a single volatile reload feeding
           only the hole-limit test keeps diff's slot
           claim / allocation cascade that full
           volatile proved, without the five extra
           reload sites, targeting -17 back to 2613.
           diff itself is never written after init and
           all later uses read the same value. */
        /* B20R30: intermediate volatile-diff titration
           (obj 2582 vs orig 2613, -31).  R28 full
           volatile diff overshot +48 to 2630; R29's
           single volatile reload feeding only the
           hole-limit test was inert at 2582, so the
           slot/reload cascade needs more than one
           forced reload but fewer than all uses.
           Add fresh volatile reloads at the log arg,
           the diff==0 test and the >0x8000 test,
           keeping the Size()/GetCircular/while index
           uses plain -- roughly half of R28's extra
           reload sites, targeting +31 toward 2613.
           diff is never written after init. */
        short diff =
            (short)(packet->m_0 - m_434);
        /* B20R35: plain diffv copy, dropping the last
           volatile reload (obj 2614 vs orig 2613, +1;
           R34 plain log arg saved 2616 -> 2614).
           Orig holds diff purely in AX: mov ax,[ebp]/
           sub ax,[esi+0x434] (0x45fcc6), movsx ecx,ax
           (0x45fcd5), test ax,ax, cmp ax,0x8000,
           movzx ebx,ax -- no diff slot store/reload
           anywhere.  The volatile init forces a slot
           store + mov ax,[slot] reload (~+1..4 with
           pad) that orig lacks; a plain copy keeps
           the two-identity shape R30-R34 titrated
           (diff for Size/GetCircular, diffv for the
           hole/==0/>0x8000 tests) without the reload,
           targeting the +1 excess.  Risk: basin
           cascade toward 2582 if the volatile was
           the allocation anchor; diff/diffv never
           written after init, semantics identical. */
        /* B20R45: diffv as a reference alias of diff
           (obj 2614 vs orig 2613, +1; R44 ordered-cmp
           operand swap inert, R43 ternary inert).
           Orig holds ONE diff identity purely in AX:
           mov ax,[ebp] / sub ax,[esi+0x434]
           (0x45fcc6), movsx ecx,ax hole test
           (0x45fcd5), test ax,ax (0x45fcec),
           cmp ax,0x8000 (0x45fd3b), movzx ebx,ax
           (0x45fd6f) -- no second copy, no slot.
           R35 dropped the last volatile reload but
           kept diffv as a plain copy identity for the
           hole/==0/>0x8000 sites while diff feeds
           Size/GetCircular; R32/R33 routing changes
           through diffv were inert, so the remaining
           candidate excess is the copy identity
           itself forcing a second home/schedule.
           A reference alias makes diffv literally
           diff (single AX identity as orig) without
           touching any use site; neither is written
           after init, semantics identical. */
        short &diffv = diff;
        if (diffv > messageHoleLimit ||
            diffv < -messageHoleLimit) {
            Func00491FA0(
                "[warning] client exceeded "
                "'messageholelimit' (2) %s (%d) Limit: %d",
                systemAddress.ToString(1),
                /* B20R34: plain diffv log arg (obj
                   2616 vs orig 2613, +3; R32/R33
                   routing ==0/>0x8000 through diffv
                   was inert).  Remaining volatile
                   sites are the diffv init reload
                   and this log arg; orig passes
                   movsx ecx,ax (0x45fcd5, diff
                   purely in AX, no slot reload
                   anywhere).  A volatile log reload
                   encodes movsx from the diff slot
                   (~5B) vs movsx ecx,ax (3B) plus
                   scheduling pad -- the +3 excess.
                   diffv init volatile kept as the
                   basin anchor (R29 single-volatile
                   inert at 2582, R30 multi-site
                   reached 2616); risk basin
                   cascade back toward 2582. */
                (int)diffv,
                messageHoleLimit);
            *isOfflineMessage = true;
            return true;
        }
        /* B20R32: plain diff in the ==0 test only
           (obj 2616 vs orig 2613, +3; R30 volatile
           titration at diffv/log/==0/>0x8000 sites).
           Orig asm holds diff purely in AX: movsx
           ecx,ax (0x45fcd5), test ax,ax (66 85 c0,
           3 bytes, 0x45fcec), cmp ax,0x8000, movzx
           ebx,ax -- no diff slot reload anywhere.
           A volatile ==0 test encodes cmp word
           [esp+disp8],0 (6 bytes), exactly the +3
           excess; plain diff restores test ax,ax.
           Other volatile sites kept to avoid the
           2582-basin cascade; diff never written. */
        /* B20R33: route ==0 and >0x8000 through diffv
           (obj still 2616 vs orig 2613 after R32, so
           plain diff ==0 was inert -- diff stays
           slot-homed and cmp word [slot],0 persists).
           diffv is the copy already loaded for the
           hole test, matching orig's single AX value
           flowing through movsx/test ax,ax/cmp
           ax,0x8000/movzx ebx,ax with no reload.
           Volatile log-arg site kept as the cascade
           anchor (R29 single-volatile was inert at
           2582, R30 multi-site reached this basin);
           diff/diffv never written after init.
           Predicted -3 to 2613; risk diffv also
           slot-homed (inert) or basin cascade. */
        if (diffv == 0) {
            if (m_424.Size() != 0)
                m_424.Pop();
            m_434++;
        } else if ((unsigned short)diffv > 0x8000) {
            m_3e8++;
            goto freePacket;
        } else if ((unsigned int)(unsigned short)diff <
                   m_424.Size()) {
            if (*m_424.GetCircular((unsigned short)diff) == 0) {
                m_3e8++;
                goto freePacket;
            }
            *m_424.GetCircular((unsigned short)diff) = 0;
        } else {
            // R7 frame/slot lever: orig has TWO separate
            // __int64 slots here, zero below expiry (zero lea
            // [esp+0x40] 0x45fdea, expiry lea [esp+0x48]
            // 0x45fdd8, bs [esp+0x50]), so R6 single-local reuse
            // was wrong. R5 frame is 0x15c vs orig 0x154 with
            // expiry [esp+0x48] / zero [esp+0x50] (zero above
            // expiry, bs funclet ebp-0x120 credited but
            // ackRanges pushed to ebp-0x158 vs orig ebp-0x150,
            // funclet 0x4b126b uncredited). Declaring both
            // locals up front, zero first, targets orig slot
            // order zero < expiry < bs and frame 0x154 without
            // an in-loop expiry initializer temp.
            __int64 zero;
            __int64 expiry;
            while ((unsigned int)(unsigned short)diff >
                   m_424.Size()) {
                /* B20R41: unsigned expiry product (obj 2614 vs
                   orig 2613, +1; R40 drain-head order inert,
                   R38/R39 direct gotos inert). Orig hole-fill
                   0x45fdbb-0x45fdd6: mov eax,[esi+0x2e0],
                   mov ecx,time.lo, mov edx,0x3e8, mul edx
                   (unsigned 32x32->64), add eax,ecx,
                   adc edx,time.hi -- m_2e0 is multiplied as
                   unsigned. The signed (__int64) cast can
                   make VC emit imul / a sign-extended temp
                   instead; an unsigned __int64 product
                   forces the orig mul form and load order.
                   Bit pattern identical. */
                expiry = time +
                    (unsigned __int64)m_2e0 * 1000;
                m_424.Push(&expiry);
            }
            /* B20R84: zero init inside the Push argument
               (obj 2614 vs orig 2613, +1; R83 channel-store
               order and R82 stats order inert). Orig hole-
               fill tail 0x45fdea-0x45fdfb: lea ecx,[esp+0x40]
               (zero slot), xor eax,eax, push ecx, lea ecx
               queue, THEN mov [esp+0x44],eax / mov
               [esp+0x48],eax -- both zero stores are sunk
               inside the Push arg setup, after the push.
               Source assigned zero in a separate statement
               before Push, inviting VC to seat both stores
               ahead of the lea/push and reshuffle this pad.
               Folding the assignment into the argument via
               comma mirrors the orig interleaving; zero is
               still fully written before Push reads it,
               semantics identical, slots/EH untouched.
               Untried site (R83 dosed only the ordered-arm
               channel store). */
            m_424.Push((zero = 0, &zero));
        }
        while (m_424.Size() > 0 && m_424.m_0[m_424.m_4] < time) {
            m_424.Pop();
            m_434++;
        }

        m_3e0++;
        /* B20R55: messages-window temp (obj 2614 vs orig
           2613, +1; R52 ack-window, R53 assign-in-cond and
           R54 first-packet temp all inert). Orig
           0x45fe55-0x45fe91 loads m_408 into eax and
           m_404 into ebx up front, inc eax, stores
           m_408=eax BEFORE the window test, and on reset
           stores m_40c=eax directly (0x45fe8b) -- the
           incremented value is never reloaded from
           [esi+0x408]. Source m_408++ then m_40c=m_408
           invites a reload of the member in the reset
           arm. A named temp mirrors the orig single eax
           identity for inc/store/m_40c; semantics
           identical, slots/EH untouched. */
        {
            int messagesThisWindow = m_408 + 1;
            m_408 = messagesThisWindow;
            if ((unsigned int)(timeMs - m_404) > 1000) {
                m_404 = timeMs;
                m_40c = messagesThisWindow;
                m_408 = 0;
            }
        }
        /* B20R16: plain messagesLimit read, completing
           the single-volatile isolation (obj 2630 vs
           orig 2613; baseline 2610, R11 volatile pair
           +17 to 2627, R12 countdown +3 to 2630, R15
           channel-volatile revert inert at 2630 -- so
           this messagesLimit volatile reload carries
           the +17).  Reverting only it, keeping the
           R12 countdown and plain channel, predicts
           2610+3=2613 exactly; this combination was
           never tried.  Semantics unchanged. */
        if ((unsigned int)m_40c > messagesLimit) {
            Func00491FA0(
                "[warning] client exceeded "
                "'messageslimit' %s (%d) Limit: %d/sec",
                systemAddress.ToString(1), m_40c,
                messagesLimit);
            *isOfflineMessage = true;
            return true;
        }
        /* B20R91: single allocated identity at the
           Compact check (obj 2614 vs orig 2613, +1;
           R81-R90 stats/temp/i-reset/seq/ack-loop/
           time/crypt doses all inert, this site never
           dosed). Orig 0x45feab-0x45fed5 loads the
           queue capacity once into callee-saved ebx
           (mov ebx,[esi+0x430]), cmp ebx,0x200 / jbe,
           then after the inline Size times three
           (lea eax,[eax+eax*2]) cmp ebx,eax / jbe --
           one ebx identity serving both compares.
           Source read m_424.m_c twice, inviting a
           reload for the second compare (cmp dword
           [edi+0xc],eax, 3 bytes, vs orig cmp ebx,eax,
           2 bytes: the +1 excess) since the inline
           Size also reads m_c on its wrap arm. One
           named allocated local mirrors the orig ebx
           home; m_c is not written between the reads
           and Size only reads, semantics identical,
           slots/EH untouched. Confirm: 2614 to 2613.
           Refute: still 2614 (VC already CSEs m_c
           into ebx) or frame grows if slot-homed. */
        {
            unsigned int allocated = m_424.m_c;
            if (allocated > 0x200 &&
                allocated > m_424.Size() * 3)
                m_424.Compact();
        }

        if (packet->m_1c > 0)
            ExpireSplitPackets(time);

        if (packet->m_c == 10 || packet->m_c == 7) {
            // Sequenced.
            /* B20R73: single sequenced-channel identity
               (obj 2614 vs orig 2613, +1). Orig loads the
               channel once into al at the sequenced-arm
               head (0x460070 mov al,[ebp+0x10] / cmp
               al,0x20 / jnc freePacket) and reuses that
               same al for the expected-index load
               (0x46007b movzx ecx,al, 3 bytes). Source
               read packet->m_10 twice (range check, then
               m_294 index), inviting a 4-byte movzx
               ecx,byte ptr [ebp+0x10] reload -- exactly
               the +1 excess. One seqChannel identity for
               check+index mirrors the orig single al
               load; the split/no-split nextSeq arms below
               keep reading packet->m_10 (orig reloads
               movzx eax,byte [eax/ebp+0x10] there after
               the calls, al long clobbered).
               packet->m_10 is never written between the
               two reads, semantics identical. Distinct
               from R50/R51 (ordered arm, where the full
               single identity collapsed the channel slot
               traffic); sequenced arm has no slot store. */
            unsigned char seqChannel = packet->m_10;
            if (seqChannel >= 0x20)
                goto freePacket;
            if (!IsGreaterThan(packet->m_12,
                               m_294[seqChannel])) {
                m_3b4++;
                if (packet->m_1c > 0) {
                    InsertSplitPacket(packet, time);
                    /* B20R79: sequenced built-packet temp
                       (obj 2614 vs orig 2613, +1). Orig
                       keeps the BuildSplitPacket result
                       in eax here (test eax,eax / mov
                       [esp+0x14],eax / jz / mov
                       dx,[eax+0x12] / movzx eax,byte
                       [eax+0x10], 0x4600c2-0x4600d2),
                       never moving it to packet's ebp
                       home as the non-sequenced split
                       arm does (mov ebp,eax 0x45ff35).
                       Assigning through the packet slot
                       alias and reading packet-> fields
                       invites that ebp move; a distinct
                       built identity for the test and
                       both reads mirrors the orig eax
                       home. packet=built keeps the slot
                       store and Push(&packet); semantics
                       identical. */
                    CPacket0045F7F0 *built =
                        BuildSplitPacket(packet->m_14,
                                         time);
                    packet = built;
                    if (!built)
                        goto nextPacket;
                    /* B20R48: sequenced next-index load
                       order (obj 2614 vs orig 2613, +1;
                       R47 ack-body order, R46 channel
                       two-identity, R45 diffv alias all
                       inert). Orig both sequenced arms
                       load orderingIndex FIRST into dx
                       and inc it before loading the
                       channel byte: 0x4600ca mov
                       dx,[eax+0x12] / movzx eax,byte
                       [eax+0x10] / inc dx / mov
                       [esi+eax*2+0x294],dx, and the
                       no-split arm 0x4600eb mov
                       dx,[ebp+0x12] / movzx eax,byte
                       [ebp+0x10] / inc dx / store.
                       The indexed assignment
                       m_294[packet->m_10]=packet->m_12+1
                       invites VC to evaluate the index
                       (channel) before the value,
                       reshuffling this block and the
                       pads after it. An explicit
                       nextSeq temp forces orig
                       value-first order in both arms;
                       semantics identical. */
                    unsigned short nextSeq =
                        built->m_12 + 1;
                    m_294[built->m_10] = nextSeq;
                    m_c.Push(&packet);
                } else {
                    unsigned short nextSeq =
                        packet->m_12 + 1;
                    m_294[packet->m_10] = nextSeq;
                    m_c.Push(&packet);
                }
                goto nextPacket;
            }
            m_3b0++;
            goto freePacket;
        }

        if (packet->m_1c > 0) {
            if (packet->m_c != 9)
                packet->m_10 = 0xff;
            InsertSplitPacket(packet, time);
            packet = BuildSplitPacket(packet->m_14, time);
            if (!packet)
                goto nextPacket;
        }

        if (packet->m_c == 9) {
            // Ordered.
            /* B20R50: single ordered-channel identity
               (obj 2614 vs orig 2613, +1; R49 dword
               channel-slot load and R48 sequenced
               nextSeq inert). Orig loads the channel
               ONCE into al at the ordered-arm head
               (0x45ff4d mov al,[ebp+0x10] / cmp
               al,0x20 / jnc free) and reuses that
               same al for the expected-index load
               (0x45ff58 movzx edx,al) and for the
               in-order bl home (0x45ff6d mov bl,al)
               -- no byte reload from [ebp+0x10] on
               the in-order path (only the mismatch
               arm reloads dl from packet at
               0x460036, kept as-is below). Source
               read packet->m_10 three separate
               times (range check, m_254 index,
               channelByte), inviting a 3-byte
               mov bl,[ebp+0x10] reload instead of
               the orig 2-byte mov bl,al -- the +1
               excess. One orderedChannel identity
               for check/index/channelByte mirrors
               the orig single al load; packet->m_10
               is never written in between, semantics
               identical. Distinct from R46 (which
               added channelByte only in the in-order
               arm, after the check/index reads). */
            unsigned char orderedChannel = packet->m_10;
            if (orderedChannel >= 0x20)
                goto freePacket;
            CHeap0045F7F0 *heap; // B20R3: single heap local
            /* B20R44: ordered-index compare operand
               order (obj 2614 vs orig 2613, +1; R43
               lastAck ternary inert, R42 inc-then-flag
               inert, R41 unsigned expiry inert). Orig
               0x45ff58-0x45ff67: movzx edx,byte
               [ebp+0x10] (channel), mov cx,word
               [esi+edx*2+0x254] (expected index loaded
               FIRST into cx), cmp cx,word [ebp+0x12],
               jnz mismatch -- the m_254 side is the
               loaded/cmp-left operand and packet->m_12
               stays a short [ebp+disp8] memory operand.
               Source wrote packet->m_12 != m_254[...],
               inviting VC to load m_12 into cx and cmp
               against the long indexed m_254 operand,
               reshuffling this block and the drain
               loop-head pads after it. Swapping the
               operands mirrors orig load/cmp order;
               != is symmetric, semantics identical. */
            if (m_254[orderedChannel] != packet->m_12) {
                m_3b8++;
                heap = GetOrderingHeap(packet->m_10);
                if (heap && heap->m_0 > messageHoleLimit) {
                    Func00491FA0(
                        "[warning] Too many out-of-order "
                        "messages from player %s (%d) "
                        "Limit: %u (messageholelimit)",
                        systemAddress.ToString(1), heap->m_0,
                        (unsigned int)messageHoleLimit);
                    *isOfflineMessage = true;
                    return true;
                }
                InsertOrderedPacket(packet);
                goto nextPacket;
            }
            // Round 11: R10 int channel REVERTED (obj
            // 2587 vs orig 2613, -24 from 2611 -- the
            // dword channel cascaded register allocation
            // instead of adding the predicted +2):
            // unsigned char channel restored exactly as
            // the 2611 shape. Fresh +2 lever is the
            // scalar declaration order at the top;
            // pluginTime plain local kept.
            /* B20R46: two-identity channel (obj 2614
               vs orig 2613, +1; R45 diffv reference
               alias inert, R44 operand swap inert).
               Orig keeps channel in TWO homes: mov
               bl,al (0x45ff6d, callee-saved byte held
               across the Push call, movzx eax,bl at
               0x45ff91 for the m_254 inc and the
               expected lea) AND a byte store to the
               top slot mov [esp+0x40],bl (0x45ff7e)
               whose dword is reloaded mov
               ecx,[esp+0x3c] (0x45ff8d) as the
               GetOrderingHeap argument.  The single
               channel identity lets VC pick one home
               and reload the byte after Push for the
               inc/expected addressing.  A scoped
               channelByte copy used for the inc and
               expected pointer, with channel still
               assigned for the slot/GetOrderingHeap
               read, mirrors the orig bl+slot shape;
               both hold packet->m_10, never written
               after, semantics identical. */
            /* B20R51: half-revert of R50 single ordered-
               channel identity (obj 2614 -> 2598 vs orig
               2613, overshoot -15). Orig does load al once
               (0x45ff4d) and mov bl,al (0x45ff6d), but it
               ALSO keeps the separate channel slot store
               mov [esp+0x40],bl (0x45ff7e) and dword slot
               reload mov ecx,[esp+0x3c] (0x45ff8d) for
               GetOrderingHeap. The full single identity
               let VC prove channel==orderedChannel and
               collapse that slot traffic (-16). Reloading
               channelByte from packet->m_10 restores the
               two-identity shape for the bl/slot home
               while orderedChannel still serves the range
               check and m_254 index (orig movzx edx,al);
               packet->m_10 unwritten between, semantics
               identical. Target +15 back toward 2613. */
            unsigned char channelByte = packet->m_10;
            m_3bc++;
            m_c.Push(&packet);
            /* B20R83: channel slot store after Push
               (obj 2614 vs orig 2613, +1; R82 stats
               order inert). Orig 0x45ff6d-0x45ff88:
               mov bl,al, load/inc m_3bc, lea/push
               &packet, THEN mov byte [esp+0x40],bl
               (channel slot, esp shifted by the
               push), store m_3bc, call Push, reload
               mov ecx,[esp+0x3c] for GetOrderingHeap
               -- the slot store is sequenced inside
               the Push arg setup, after the push.
               Source stored channel before the Push
               statement, inviting VC to seat the
               byte store ahead of the lea/push and
               reshuffle this pad. Moving the store
               after Push mirrors the orig sequence;
               Push takes &packet only and cannot
               read channel, channelByte is held
               across the call either way, semantics
               identical, slots/EH untouched. */
            channel = channelByte; // B19R12: top local
            m_254[channelByte]++;
            // B20R10: explicit expected-index pointer
            // (obj 2610 vs orig 2613, frame 0x15c vs
            // orig 0x154).  Orig incs the indexed word
            // (0x45ff94 inc word [esi+eax*2+0x254]) and
            // then CSEs its address into callee-saved
            // ebp (0x45ff9c lea ebp,[esi+eax*2+0x254]),
            // holding it across GetOrderingHeap/Push/
            // Extract: heap-loop compare cmp ax,[ebp]
            // (0x45ffe9) and inc word [ebp] (0x460007),
            // never recomputing m_254[channel]
            // addressing.  The mirror recomputed
            // m_254[channel] at both heap-loop sites,
            // leaving that CSE to chance under the
            // frame-struct/reference-alias register
            // pressure.  Naming the pointer after the
            // indexed inc (orig order kept) forces the
            // ebp home; packet is dead here (already
            // pushed), so ebp is free exactly as orig.
            // Predicted: inert if obj already CSEs it,
            // else heap-loop indexed cmp/inc collapse
            // to the orig [ebp] forms (size may dip
            // below 2610 while bytes move to orig --
            // judge by diff, not size alone); frame
            // must not grow (pointer is register-only).
            register unsigned short *expected = &m_254[channelByte]; /* B20R46: bl-home index, see above */
            {
                /* B20R15: single-volatile isolation. The R11/R11F
                 * volatile pair (channel dword reload here +
                 * messagesLimit reload) overshot obj 2610 -> 2627
                 * vs orig 2613 and was never split; R12 countdown
                 * then took it to 2630. Revert ONLY this channel
                 * volatile read to the plain top-local read (orig
                 * mov ecx,[esp+0x3c] may come free from the
                 * frame-struct slot pressure), keeping the
                 * messagesLimit volatile reload and countdown.
                 * Distinct from prior slot/decl/countdown axes:
                 * dose-response split of the known +17 pair. */
                /* B20R49: dword channel-slot load for
                   GetOrderingHeap (obj 2614 vs orig
                   2613, +1; R48 sequenced nextSeq, R47
                   ack-body order, R46 two-identity
                   channel all inert). Orig in-order arm
                   0x45ff7e stores channel as a byte
                   (mov [esp+0x40],bl after the Push
                   arg push) then reloads the whole
                   slot dword for the call: 0x45ff8d
                   mov ecx,[esp+0x3c] / push ecx -- no
                   movzx anywhere on this path, the
                   unsigned char callee reads the low
                   byte. A plain unsigned char local
                   read invites VC to emit movzx
                   ecx,byte ptr [esp+0x3c] (5 bytes)
                   instead of the orig dword load
                   (4 bytes), exactly the +1 excess.
                   Reading the slot as unsigned int
                   and truncating back to unsigned
                   char forces the orig dword-load
                   form; low byte is channel, upper
                   bytes are discarded by the cast
                   exactly as the orig callee
                   discards them. Distinct from the
                   B20R15 volatile-read revert (that
                   forced a volatile reload in a pair
                   dose); this is a plain width change
                   at the single call site, slots/EH
                   untouched, semantics identical. */
                heap = GetOrderingHeap(
                    (unsigned char)*(unsigned int *)
                        &channel);
                // B19R6: upstream ordering-list loop shape
                // verbatim (src/raknet ReliabilityLayer.cpp):
                // while (size > 0) { Beginning;
                // indexFound=false; size=Size(); count=0;
                // while (count++ < size) {...}
                // if (indexFound==false) break; } with
                // count/size/indexFound as top locals.
                // Replaces scoped found + R5 count alias
                // (hurt 2611 -> 2615, frame 0x158 vs orig
                // 0x154). Orig entry cmp [edi],0/jbe and
                // tail test bl,jz + cmp [edi],0/ja match
                // the while(size>0)+break form; count++<size
                // with invariant size should strength-reduce
                // to orig dec dword [esp+0x14]/jnz countdown
                // in the packet slot via disjoint-range reuse.
                if (heap) {
                    // B19R9: scoped heap-loop locals
                    // (see top-of-function note).
                    // B20R10F: indexFound/count/size
                    // scoped one level tighter, inside
                    // the while body (obj 2610 vs orig
                    // 2613, frame 0x15c vs orig 0x154;
                    // B20R10 expected-pointer inert on
                    // size).  Orig homes none of the
                    // three in a dedicated slot:
                    // indexFound is bl (xor bl,bl at
                    // 0x45ffcc, test bl at 0x46001c),
                    // size is eax (test eax/jle at
                    // 0x45ffce), count reuses the
                    // packet slot (dec dword
                    // [esp+0x14] at 0x460016).  Declared
                    // in the if(heap) scope they stay
                    // slot-live across the whole drain
                    // and can claim the two extra frame
                    // dwords (the B21 note's named
                    // count/size suspect); declared in
                    // the while body their ranges are
                    // disjoint from packet/pluginTime,
                    // targeting frame 0x15c -> 0x154
                    // and the orig slot map / +3 pad.
                    // All three uses (inner while,
                    // indexFound break test) stay in
                    // this scope; EH scopes untouched.
                    // Risk inert if already register/
                    // packet-slot homed in obj.
                    while (heap->m_0 > 0) {
                        /* B20R80: single beginning-node identity
                           (obj 2614 vs orig 2613, +1). Orig drain
                           head 0x45ffc0-0x45ffc7 loads heap->m_4
                           ONCE into eax, tests eax, and stores
                           that same eax to heap->m_8 -- no second
                           [edi+4] load. Source mentions heap->m_4
                           twice (test + store), inviting a reload
                           or a reshuffled load/test/store schedule
                           at the loop head whose pads (mov edi,edi
                           0x45ffbe, lea ebx,[ebx] 0x45ffda) are
                           alignment-sensitive. One named temp
                           mirrors the orig single-eax identity;
                           semantics identical, slots/EH untouched. */
                        CHeapNode0045F7F0 *beginning = heap->m_4;
                        if (beginning)
                            heap->m_8 = beginning;
                        unsigned char indexFound; // B20R10F
                        int count;       // B20R10F
                        int size;        // B20R10F
                        /* B20R40: drain-head statement order
                           (obj 2614 vs orig 2613, +1; R38/R39
                           direct-goto doses inert).  Orig
                           0x45ffca-0x45ffd0: mov eax,[edi]
                           (size load), xor bl,bl
                           (indexFound=false), test eax,eax /
                           jle -- the flag clear sits between
                           the size load and its test, after
                           the Beginning m_8=m_4 store.  Source
                           cleared the flag before the size
                           load; swapping to orig order lets
                           VC seat xor bl in the load shadow
                           and realign the 0x45ffc0/0x45ffe0
                           loop-head pads (mov edi,edi /
                           lea ebx,[ebx]), targeting the +1.
                           Semantics identical. */
                        size = heap->m_0;
                        indexFound = false;
                        /* B20R31: orig drain head reloads
                           heap size into eax, xor bl
                           (indexFound=false), test eax /
                           jle nextPacket, then stores eax
                           as the countdown slot
                           [esp+0x14] (0x45ffca-0x45ffd6).
                           Source had size as a dead
                           assignment and count reloaded
                           heap->m_0, so the signed size
                           test was missing entirely
                           (obj 2598 vs orig 2613). Restore
                           the test (break -> goto
                           nextPacket, same target) and
                           seed count from size below. */
                        /* B20R38: orig test eax,eax /
                           jle 0x46012a jumps straight
                           to the nextPacket deserialize
                           block; break+goto-nextPacket
                           can leave an extra jmp byte
                           (the +1 excess at R35 2614).
                           Direct goto mirrors orig. */
                        if (size <= 0)
                            goto nextPacket;
                        /* B20R12: explicit countdown
                         * (obj +17 after R11 volatile
                         * pair; prior axes were slot/
                         * decl/volatile levers, and the
                         * count++ < size form was only
                         * hoped to strength-reduce to
                         * orig dec dword [esp+0x14]/jnz).
                         * Writing the countdown directly
                         * removes the per-iteration cmp
                         * against size and lets size die
                         * after seeding count, targeting
                         * the orig dec/jnz tail and a
                         * smaller frame/EH layout. */
                        count = size; /* B20R31: see above */
                        /* B20R20: do-while countdown
                           (obj 2614 vs orig 2613, +1;
                           prior R19 count=heap->m_0
                           seed kept).  count>=1 here
                           (outer heap->m_0>0 test), so
                           the head test of
                           while(count-- > 0) is dead;
                           do/while(--count != 0) emits
                           orig's tail dec dword
                           [esp+0x14]/jnz directly and
                           drops the head test bytes,
                           targeting the +1 excess.  No
                           continue/break in the body,
                           so iteration count is
                           unchanged. */
                        do {
                            /* B20R17: single extracted
                               identity for the queued head
                               and the Extract result (obj
                               2610 vs orig 2613; prior axes
                               were slot/decl/volatile/
                               countdown levers, and the
                               extracted/pluginTime alias
                               R19R2 hurt).  Orig homes
                               extracted in the pluginTime
                               slot [esp+0x30] and pushes
                               its address; two identities
                               (queued register temp +
                               extracted slot) let VC keep
                               the head in a register and
                               shrink the loop by ~3.  One
                               local born at the head load,
                               reassigned by Extract and
                               address-taken by Push, forces
                               the orig slot store/reload
                               shape.  Same semantics: head
                               m_12 tested before Extract. */
                            CPacket0045F7F0 *extracted; /* B20R104: head load as assignment-in-condition (obj 2614 vs orig 2613; orig test-consumed head load cmp ax,[ebp] 0x45ffe9). Confirm 2613; refute inert 2614. */
                            if ((extracted = heap->m_8->m_0)->m_12 == *expected) {
                                extracted =
                                    (CPacket0045F7F0 *)
                                    heap->Extract();
                                m_c.Push(&extracted);
                                /* B20R18: statement-order swap
                                   only (obj 2614 vs orig 2613,
                                   +1; R17 single-extracted
                                   identity kept, prior axes
                                   slot/decl/volatile/countdown).
                                   Setting indexFound before the
                                   expected-word increment lets
                                   VC seat the bl flag store in
                                   the Push call shadow and sink
                                   the inc word [ebp] to the loop
                                   tail, targeting the 1-byte pad
                                   excess without touching slots,
                                   EH scopes or the extracted
                                   identity. */
                                /* B20R42: orig order inc-then-flag
                                   (obj 2614 vs orig 2613, +1; R41
                                   unsigned expiry product inert).
                                   Orig drain tail 0x460007 inc word
                                   [ebp] then 0x46000b mov bl,1 --
                                   expected-word increment BEFORE
                                   indexFound=true. R18 swapped to
                                   flag-first hoping to seat bl in
                                   the Push shadow; it was inert
                                   then, but R31/R38/R39/R40 have
                                   since reshaped the drain head/
                                   exits, so restoring orig order
                                   now targets the +1 pad/schedule
                                   byte. Semantics identical. */
                                (*expected)++; // B20R10
                                indexFound = true;
                            } else {
                                heap->Advance(0);
                            }
                        } while (--count != 0);
                        /* B20R39: direct goto mirrors orig
                           0x46001c test bl,bl / jz 0x46012a
                           straight to the nextPacket
                           deserialize block; break fell out
                           of the while into the goto below,
                           leaving an extra jmp (the +1
                           excess at 2614 vs orig 2613, same
                           shape R38 fixed for size<=0).
                           No code sits between break and
                           that goto, so semantics identical. */
                        if (indexFound == false)
                            goto nextPacket;
                    }
                }
                goto nextPacket;
            }
        } else {
            m_c.Push(&packet);
        }
        goto nextPacket;

    // B19R8: CONTINUE label moved AFTER freePacket
    // (R7 upstream while(packet) regressed obj 2610 ->
    // 2568 vs orig 2613: nextPacket sat before
    // freePacket, so the deserialize at the label fell
    // through into the free path and the compiler
    // collapsed the loop tail). Upstream order is
    // free paths goto CONTINUE, CONTINUE deserialize
    // is the last statement of the while body, then
    // the while-head test. Normal push paths goto
    // nextPacket over the free block. Expected back
    // to ~2610-2613; body locals/EH scopes untouched.
    // B19R10: pre-R7 tail restored (see loop head
    // note): deserialize + bottom test at
    // nextPacket, freePacket after the break with
    // goto back.  Orig tail is free block, then
    // deserialize/test/jne loop-head; block order
    // is the compiler's to choose.
    nextPacket:
        /* B20R85: next-packet temp identity (obj 2614 vs
           orig 2613, +1; R84 zero-in-Push-arg, R83 channel
           store and R82 stats order inert). Orig loop tail
           0x460140-0x460148: mov ebp,eax / test ebp,ebp /
           mov [esp+0x14],ebp / jnz loop-head -- result
           homed in callee-saved ebp, mirrored to the packet
           slot, tested in ebp (identical shape to the first
           DeserializePacket at 0x45fb1d, where R54's temp
           was inert, but this tail site was never dosed).
           Assigning straight through the packet slot alias
           and testing packet invites VC to test eax / store
           via the slot and reshuffle the m_6fc inc cleanup
           pad after it. A named temp distinct from the slot
           alias invites the orig ebp home + slot mirror at
           the tail. Same call, same packet value, same
           continue/break; semantics identical, EH scopes
           untouched. */
        {
            CPacket0045F7F0 *next =
                DeserializePacket(&bs, time);
            packet = next;
            if (next)
                continue;
        }
        break;

    freePacket:
        Func004A1368(packet->m_34);
        m_728.PushPacket(packet);
        goto nextPacket;
    }

    m_6fc++;
    return true;
    }
}
