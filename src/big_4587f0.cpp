// Decompiled function from samp-server.exe (SA-MP 0.3.DL-R1),
// MEGA batch 16 worker b2: 0x004587f0 (4780 bytes), identified as
// RakPeer::RunUpdateCycle (SA-MP modified RakNet). One update cycle:
// drain the UDP socket into the receive path, flush buffered sends,
// service the requested-connection queue, then walk the remote
// system list (ping / timeout / disconnect handling and dispatch of
// packets received from each reliability layer).
//
// This is a faithful structural decompilation from
// asm/text/func_004587f0.s. Field names are offset-based (project
// convention); comments give the probable RakNet meaning. It is NOT
// yet verified byte-identical in CI.
//
// Batch17 R9 (obj 4789 vs orig 4780, +9): R8 volatile
// `first` was inert on size and worse in shape (naive byte
// diff vs orig 4064 -> 4343; obj first slot 0x20 vs orig
// 0x3c, double load mov eax,[esp+0x20] at obj 0x339/0x341
// before Remove vs orig single load at 0x32e; zero/time
// still ebx and buffered/req/remote still esi, queue
// still lea ebx repeated at obj 0x2f3/0x322 vs orig esi
// cache, resend still load/inc/store at obj 0x23f vs orig
// inc byte ptr [edi+0xc] at 0x241). Reverted to the R7
// chain form (req = first = Next()), which had first at
// orig slot 0x3c. New lever from slot evidence: orig
// time=[esp+0x28/0x2c], i=[esp+0x24], currentTimeMS=
// [esp+0x20] (zero stores 0x346-0x352, i reload 0x370/
// 0x127f, current reload 0x209/0x3cf), while obj has
// i=0x20 and currentTimeMS=0x24 swapped -- exactly the
// declaration order time,currentTimeMS,result,i vs a
// time,i,currentTimeMS order if slots descend by decl.
// Reordered the top declarations to time,i,currentTimeMS,
// result. This is a slot-changing decl reorder (not a
// permuter no-op): predicted i/current slots swap to
// orig, with possible regalloc cascade (currentTimeMS
// slot-only in orig req loop at 0x209/0x244 vs obj edi-
// cached with reload at 0x2e9; pointers edi vs esi).
// Risk: result slot/live range may reshuffle the recv
// loop; EH funclets 4b0fc0..4b100d/4b1c20 have no scope
// change, watch in CI.
// Batch17 R8 (obj 4789 vs orig 4780, +9, unchanged): R7
// sink-zeroing landed (zero stores at obj 0x80 = orig) but
// the zero/time register is edi in obj vs esi in orig, and
// buffered/req/remote are esi in obj vs edi in orig -- a
// global esi<->edi swap. Root candidate: `first` occupies
// edi in obj (mov edi,eax / mov [esp+0x3c],edi / mov
// esi,edi at req-loop entry, reload at the req==first
// compare), while orig keeps first slot-only: mov
// [esp+0x3c],eax / mov edi,eax at 0x1c2, cmp edi,[esp+0x3c]
// at 0x2ea, mov [esp+0x3c],eax after Next at 0x304, mov
// eax,[esp+0x3c] for Remove at 0x32e. Hypothesis: declare
// first as a volatile pointer so every access goes through
// the slot exactly as orig, freeing edi for buffered/req/
// remote and esi for zero/time. Predicted -2 directly
// (dropped register copies) plus cascade: queue pointer
// cached in esi (orig lea esi,[ebp+0x3c4] + mov ecx,esi vs
// obj repeated lea ebx), resend inc byte ptr [edi+0xc]
// (orig 0x241, obj load/inc/store +4), remote head lea
// edi,[eax+ecx]/cmp byte [edi],0 (orig 0x380). Frame may
// shrink toward 0x914 if the extra spill slot goes away.
// Risk: volatile reloads could overshoot at the three use
// sites, but orig already shows slot access at all three.
// EH funclets 4b0fc0..4b100d/4b1c20: no EH-scope change,
// only regalloc; watch in CI.
// Batch17 R7 (obj 4789 vs orig 4780, +9): R6 char channel
// landed (xor+mov8 both sites, obj 0xf0/0x182 = orig shape)
// but cost +8 via regalloc: obj zero-reg ebx + entry stores
// of time/currentTimeMS (0x29-0x34) + &m_7f4 cached in edi
// (lea+mov at 0x7f) + 8-byte alignment pad at buffered loop
// head (0x98); drift +6 at the Send call, back to 0 at
// Advance. Orig instead xors esi at entry, uses it for the
// recv-loop error/result compares, and sinks the three zero
// stores to 0x80 after the loop, keeping esi = time low
// through the buffered/requested loops (edi = buffered,
// ebx = &buffered->m_d, queue re-lea'd at the tail 0x1a1).
// Hypothesis: declare time/currentTimeMS uninitialised and
// assign 0 after the recv loop, so the zeroing can sink the
// same way and free ebx/edi for the orig allocation.
// Predicted -6..-11 (entry stores + queue cache + pad),
// frame/bs slots unchanged (decl order kept), so credited
// EH funclets should hold. Alignment pads elsewhere (e.g.
// obj 13 bytes at packet-loop head 0x6b3 vs orig fallthrough
// 0x6a2) will reshuffle with the size change.
// Batch17 R6 (obj 4781 vs orig 4780, +1): channel param char
// type, the R5 candidate. Method00453AC0 channel and
// Method004564D0 c are now char (upstream RakNet
// orderingChannel), CBufferedPacket::m_c is char, and both
// buffered branches pass buffered->m_c directly (int channel
// locals removed). Targets orig xor+mov8 at 0xea
// (xor ecx,ecx/mov cl,[edi+0xc]) and 0x17c (xor edx,edx/mov
// dl,[edi+0xc]) vs obj movzx at 0xe8/0x175: +1 byte per site,
// predicted obj 4783 (+3) unless regalloc compensates -- the
// two sites become byte-shaped like orig and the remaining
// net +3 elsewhere is exposed for the next round.
// COORDINATOR: units.csv mangling must follow if adopted:
// 0x453ac0 ?Method00453AC0@CRak38@@QAEEPADHHHHUCId38@@EH_J@Z
//   -> ...PADHHHD... (4th H = channel becomes D=char);
// 0x4564d0 ?Method004564D0@CRak38@@QAEXUCId38@@EEH@Z
//   -> ...@@EED@Z (H becomes D).
// Definitions/callers in src/smallfuncs38.cpp (both callees
// unmatched: 453ac0 obj 760 vs 772, 4564d0 same-size), plus
// decls in src/smallfuncs31.cpp and src/big_456650.cpp, need
// the same char change; this TU's call relocs will otherwise
// mangle PADHHHD/EED against HHHH/EEH definitions. Note
// 453ac0 orig forwards channel as dword [ebp+0x18] and
// 4564d0 byte-loads c at +0x146 area (mov cl,[esp+0x24])
// but dword-forwards it to Method00455B00 -- consistent with
// char param + dword-slot forwarding, not proof of int.
// Round-10 (obj 4781 vs orig 4780, +1): round-9 ping recheck
// landed exactly (cmp eax,8/jne +0x43 at obj 0x643) but the
// channel locals did NOT emit xor+mov8 (still movzx eax,byte
// [esi+0xc] at obj 0xe8/0x175 vs orig xor+mov8 at 0xea/0x17c);
// +8 = ping +5 + register reshuffle +3, so net +1 is not a
// single site. Localised extra bytes in the remote loop head:
// obj mov al,[esi+ecx]/add esi,ecx/test al,al (7) vs orig
// lea edi,[eax+ecx]/cmp byte ptr [edi],0 (6) at 0x380, and
// obj lea edx,[esi+1] for the id struct copy (+2) vs orig
// direct mov edx,[edi+1]/mov ax,[edi+5] at 0x390. Field-wise
// id init + m_0 == 0 test should materialise remote first
// and drop the lea; predicted -1..-3. If it overshoots, next
// lever is the channel param type (upstream RakNet Send /
// CloseConnectionInternal take char orderingChannel; int
// param + int local keeps movzx, char param may give the
// orig xor+mov8, +1 per site).
// Round-9 (obj 4773 vs orig 4780, -7): R2->R3 byte diff shows
// the BitStream block was byte-neutral; all -71 came from the
// SHA src revert, overshooting by 7. Localised from R3 hex:
// (a) ping recheck -- orig cmp eax,8/jne at 0x640 (+5) before
// the m_77c test, with cl (not al) for the m_cb6 load so eax
// (state) stays live; obj proved state==8 and dropped it.
// Re-reading remote->m_cb0 in the second test keeps eax live
// across the m_cb6 load and re-emits the cmp. (b) channel
// widening -- orig xor+mov8 for buffered->m_c in both the
// send (0xea) and close (0x17c) branches; obj movzx in both
// (its only byte movzx in the function), -1 each. Named int
// channel locals for the xor+mov shape. Predicted +5+2=+7.
// Round-8 (obj 4844 vs orig 4780; round-7 changes added +56
// over round-6's 4788): prime suspect is the SHA1 src=data+1
// pointer -- the only round-7 change that can plausibly add
// ~56 bytes (XOR loop unroll/induction change; orig loop
// region 0xecd-0xf4d is already larger than obj's, so it was
// never a size win), reverted to data[j + 1]. Second suspect
// is the 0x22 reply BitStream scope widened across the
// continue (EH cleanup cloning); restructured as an explicit
// block containing the ping/broadcast calls so the dtor still
// runs after them (orig 0x11b6, state 7->6) but before the
// continue. Resend store order and pong pingTime local kept.
// Round-7 (obj 4788 vs orig 4780, round-6 overshot +24):
// requested-connection resend stores in orig order (inc byte
// ptr [req+0xc] at 0x241, then next-time, then buf[0]=0x18;
// obj loaded/inc/stored m_c in a register, +4); pong ping
// slot is an unsigned int local (orig movzx esi,word at
// 0xae0/test esi/jbe, reused for ping*3; obj test di then a
// second movzx, +4); 0x22 reply BitStream stays in scope
// across the ping/broadcast calls (orig dtor at 0x11b6,
// after them; obj destroyed it before); SHA1 XOR loop
// walks a src=data+1 pointer (orig difference-pointer
// induction at 0xecd, obj had loop-alignment padding).
// Round-6 (obj 4764 vs orig 4780): disconnect tests are
// !Method0045D440()/!Method0045D4E0() (orig jz to the disconnect
// block at 0x58c8c/0x58ca1, source had them positive); Huffman
// path stores (bits+7)>>3 in a slot reused for the growth compare
// (orig [esp+0x34] at 0x58edb/0x58f87) and re-evaluates
// (bs.m_0+7)>>3 for the memcpy count (orig reload at 0x58f11)
// instead of caching compressedBytes; numberOfBitsUsed and pong
// slot tests are unsigned (orig test/jbe at 0x58f05/0x592e1).
// Round-5 (obj 4757 vs orig 4780, frame 0x91c vs 0x914):
// orig-proven shapes restored: requested-connection next-time
// is unsigned (cmp/jae at 0x20d, obj had signed jge); GetTimeMS
// tick is unsigned (push 0 zero-extension of the Send time arg
// in the 0x06 and 0x22 handlers, obj had cdq); the 0x1e check
// is id.Equal(&m_234) (ecx=&id, push &m_234), not the reverse;
// 0x22 materialises allow (cl) before isState5 (sete bl);
// free_data label moved out of the state-6 block to the packet
// loop tail so the free is shared (orig 0x8be; obj cloned it at
// 0x84d).  time/currentTimeMS initialised in their declarations
// (orig sinks the zero stores to 0x80, after the recv loop, with
// esi=0 live through it; obj stored at entry with ebx=0 and
// cached &m_7f4 in esi) and the remote loop inits i in the for
// (orig store order time/current/i at 0x346).
// Round-4 (obj 4741 vs orig 4780, frame 0x91c vs 0x914):
// recv loop is do-while with time/currentTimeMS zeroed
// before it (orig esi=0 at entry used for the error/result
// compares and the time stores, loop head fallthrough with
// jg back-edge; obj had for(;;)+break with a jmp to the head
// and esi zeroed after).  Buffered-packet send branch falls
// through and the close branch is cold (orig jne to the
// CloseConnectionInternal block at 0x16c, obj had close
// inline then jmp over the send block).
// Round-3 (obj 4648 vs orig 4780): requested-queue bool
// materialization (setz/dec/neg/sbb/inc) already matches orig.
// Restored orig-larger shapes found by call-site byte-diff:
// ReliabilityLayer::Update takes CId by value (sub esp,8 copy);
// disconnect test reads connectMode directly each time (no
// state local/goto, state local only after the 0x26 check);
// 0x1e and 0x22 BitStreams stay in scope across the packet
// queue / reply send (dtor last, no shared Alloc tail merge);
// Alloc0044FD70 arg order is (len, data); pong ping index is
// field-direct with store-then-zero wrap; byte counts use
// >> 3, not signed / 8 (no cdq/and).

// Batch 18 round 1 (obj 4789 vs orig 4780, +9): R9 decl
// reorder was size-inert. New lever: requested-connection
// queue via a local pointer (CSub3C4 *requested = &m_3c4),
// the pending-local idiom proven in ProcessNetworkPacket.
// Orig caches lea esi,[ebp+0x3c4] at 0x4589b3 and reuses
// mov ecx,esi for Next/Advance (re-lea only at 0x458ada
// after esi is clobbered by the packet-queue lea); obj
// instead repeats lea ebx,[ebp+0x3c4] at the Advance/Next
// sites. Predicted -4..-12 from lea->mov ecx,esi at up to
// four sites plus possible esi/edi allocation cascade
// (queue in esi frees edi for req/remote, resend inc byte
// ptr [edi+0xc] shape). Decl order, chain form, channel
// char untouched; EH funclets 4b0fc0..4b100d/4b1c20 scope
// unchanged; no units.csv change.
// Batch 18 round 2: /tmp/b18/mismatch_r2.json was absent in
// this worker, so the round-1 requested-queue local result
// is unverified and kept (no blind revert). Fresh lever:
// buffered-packet queue via a local pointer
// (CBufferedQueue *bufferedQueue = &m_7f4), same idiom as
// round 1 / ProcessNetworkPacket pending. Orig entry is
// lea ecx,[ebp+0x7f4] (0x45886a) but the loop tail caches
// lea edi,[ebp+0x7f4] (0x458991) and reuses mov ecx,edi
// for both Advance (0x458997) and First (0x45899e) before
// edi is overwritten with the next buffered packet --
// exactly a queue local whose live range ends at the
// First() result. Member form risks re-lea [ebp+0x7f4]
// disp32 at Advance/First (+4 each vs mov ecx,reg).
// Predicted -4..-8 plus possible edi/esi cascade into
// the requested loop (queue esi cache, resend inc byte
// ptr [edi+0xc]). Decl order, chain form, channel char,
// requested local kept; EH funclets 4b0fc0..4b100d/
// 4b1c20 scope unchanged; no units.csv change.
// Batch 18 round 3 (obj 4797 vs orig 4780, +17; best 4789):
// B18 R1 requested-queue local + R2 buffered-queue local
// together cost +8 over the R9 shape, so both reverted to
// member form (m_3c4/m_7f4). Fresh lever on the restored
// base: shared CloseConnection tail. Orig sinks the
// disconnect packet fill to 0x459a19 and falls into one
// Method004564D0(id,0,1,0) tail at 0x459a4e; the state
// 1/2 timeout duplicates the arg setup (0x458d9b) but
// jumps to the shared call at 0x459a68. Source duplicated
// the whole call+continue in both branches; now the
// disconnect branch gotos a label inside the timeout
// branch, forcing one shared setup+call+continue tail
// (state hoisted above the disconnect test so the goto
// crosses no initialization).
// Predicted 4789 -> 4789 if VC7.1 already merged it, down
// to ~4765 if not (orig shares only the call, so a large
// drop overshoots orig shape and exposes other excess).
// EH funclets 4b0fc0..4b100d/4b1c20 scope unchanged; no
// units.csv change.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memcmp)

extern void *Helper004A12F1(unsigned int n);   // operator new
extern void Helper004A1368(void *p);           // operator delete/free
extern unsigned int Helper0044E910();                   // GetTimeMS
extern __int64 Helper0044E970();               // GetTimeUS
extern void logprintf(const char *fmt, ...);   // 0x00491fa0

// ---- SystemAddress (packed: binary address + port) ----
#pragma pack(push, 1)
struct CId {
    unsigned int m_0;
    unsigned short m_4;
    unsigned char Equal(CId *other);           // 0x0044eec0
    unsigned char NotEqual(CId *other);        // 0x0044eef0
};
#pragma pack(pop)

extern CId g_004CAC3C;                         // UNASSIGNED_SYSTEM_ADDRESS

// ---- RakNet::BitStream ----
struct CBitStream {
    int m_0;                                   // numberOfBitsUsed
    int m_4;
    int m_8;                                   // readOffset
    char *m_c;                                 // data
    unsigned char m_10;                        // copyData
    char _pad[0x114 - 0x11];

    CBitStream();                              // 0x0044d8a0
    CBitStream(int size);                      // 0x0044d8d0
    CBitStream(char *data, int len,
               unsigned char copy);            // 0x0044d930
    ~CBitStream();                             // 0x0044d9b0
    void Reset();                              // 0x0044d9d0
    void IgnoreBits(int bits);                 // 0x0044dd00
    unsigned char Read(unsigned char *out, int bits,
                       unsigned char align);   // 0x0044da70
    void Write(char *data, int bits, int align); // 0x0044df40
    void Write2(char *data, int len);          // 0x0044dff0
    void Method0044E070(char *data, int len);  // 0x0044e070
};

// B20R75: local BitStream wrapper, sizeof 0x118. Orig
// RunUpdateCycle EH objects stride 0x118 (funclets ebp-0x128,
// -0x240, -0x358, -0x470, -0x588, -0x6a0, -0x7b8; sha
// -0x890), but CBitStream sizeof is 0x114 (member offsets
// m_c/m_120/m_234 and CRemote m_784/m_898 prove it), and
// only the ebp-0x128 funclet (0x4b0fe1) currently credits --
// exactly the pattern of a 0x114 stride anchored at the top
// object. The 8-aligned frame (AND ESP,8, __int64 time)
// pads each orig local to 0x118. Derived wrapper with a
// 4-byte tail pad gives the 7 locals orig stride without
// touching CBitStream member layout in CRakPeer/CRemote;
// implicit dtor forwards to ~CBitStream, ctors inline to
// the base ctors, field/method access unchanged. Volatile
// i/bits/isState5 and scalar layout untouched (R74
// de-volatile broke frame and lost 0x4b0fe1).
/* B20R77: __declspec(align(8)) on the local BitStream
   wrapper (obj same size 4780, first diff +0: orig prolog
   55 8b ec 83 e4 f8 = push ebp/mov ebp,esp/and esp,-8,
   then bare SEH push -1/handler/fs, sub esp,0x914, push
   ebx/ebp/esi/edi, mov ebp,ecx; epilog mov esp,ebp/pop
   ebp/ret. Obj starts 6a ff 64 a1 = bare SEH, no ebp
   anchor, no alignment). Refuted routes to that anchor:
   de-volatile scalars (R74: 4780->4758, lost credited
   0x4b0fe1) and CSha1 __int64 member (R76: inert, prolog
   still bare SEH) -- VC7.1 waives natural __int64/double
   alignment for stack locals, and time was already
   __int64. An explicit align(8) type is the one untried
   lever (no declspec(align anywhere in src/): a local of
   8-aligned type cannot be honoured from the incoming
   4-aligned esp, so VC7.1 must dynamically align the
   frame exactly as orig. Orig evidence fits all seven
   bs locals being the aligned objects: esp+0x178 Huffman,
   0x290 0x22-out, 0x3a8 0x06-out, 0x4c0 0x22-bs, 0x5d8
   0x1e, 0x6f0 pong, 0x808 0x06-bs -- every slot 8-aligned,
   stride 0x118 for the 0x114 object, funclets ebp-0x128..
   -0x7b8 stride 0x118, sha ebp-0x890/esp+0xa0 also
   8-aligned. EH state order already matches orig and is
   untouched (0 Huffman, 1 0x1e, 2 pong, 3 0x06-bs,
   4 0x06-out, 5 sha, 6 0x22-bs, 7 0x22-out; state slot
   [esp+0x92c], byte-reverts to 3/6 after the out dtors),
   as are decl order/count and CSha1 placement. sizeof
   stays 0x118 (0x114 base + 4 tail pad, already a
   multiple of 8), so no slot-size change is expected --
   only the frame anchor. Predicted: prolog/epilog gain
   push ebp/mov ebp,esp/and esp,-8 and mov esp,ebp/pop
   ebp, bs/sha funclet ebp offsets land on orig stride,
   crediting some/all of the 7 uncredited funclets
   0x4b0fc0..0x4b100d excl. 0x4b0fe1 even if parent size
   grows a few bytes (obj currently spends the missing
   prolog bytes elsewhere). Risk: allocation order shifts
   and credited 0x4b0fe1 (0x06-bs, ebp-0x128) moves;
   C4324 padding warning possible, not an error. */
__declspec(align(8)) struct CBitStreamL : CBitStream {
    char _padL[4];
    CBitStreamL() {}
    CBitStreamL(int size) : CBitStream(size) {}
    CBitStreamL(char *data, int len, unsigned char copy)
        : CBitStream(data, len, copy) {}
};

// ---- RakNet::HuffmanEncodingTree ----
struct CHuffman {
    void Decode(char *data, unsigned int bits,
                CBitStream *out);              // 0x0044e1d0
};

// ---- SHA1 context (RakNet security handshake) ----
struct CUnk00462950 { /* R81: drop align(8) on sha (R80); CBitStreamL align(8) R77 already anchors frame, sha align may pad its EH slot off orig ebp-0x890/esp+0xa0 funclet 0x4b0ff7 */
    CUnk00462950();                            // 0x00462940
    virtual ~CUnk00462950();                   // 0x00462950
    void Init();                               // 0x00460b10
    void Update(const unsigned char *data,
                unsigned int len);             // 0x00462760
    void Final();                              // 0x00462830
    void *GetDigest();                         // 0x00462930
    unsigned int m_4[5];
    /* B20R76: SHA1 bit count as one unsigned __int64
       (obj same size 4780, first diff +0: orig prolog
       55 8b ec 83 e4 f8 = push ebp/mov ebp,esp/and
       esp,-8, obj starts 6a ff 64 a1 = bare SEH frame,
       no ebp anchor, no stack alignment). Orig frame
       is 8-aligned throughout: bs locals esp+0x178,
       0x290, 0x3a8, 0x4c0, 0x5d8, 0x6f0, 0x808 (stride
       0x118 for a 0x114 object), sha esp+0xa0, time
       esp+0x28 -- every EH object 8-aligned, funclets
       ebp-0x128..-0x7b8 stride 0x118, sha ebp-0x890.
       A plain __int64 scalar does not force this (time
       already is one; cf. send45 timeMs, no AND), but
       an address-taken local struct with an __int64
       member has alignment 8 the compiler must honour
       by aligning the whole frame. The SHA1 count at
       +0x18/+0x1c (zeroed as two dwords by Init
       0x460b10) is naturally one 64-bit bit count, so
       spelling it unsigned __int64 gives CSha1
       alignment 8 with every member offset unchanged
       (m_20/m_60/m_74 same; sizeof rounds 0xb4->0xb8,
       orig sha slot esp+0xa0..0x178 has room). If CI
       prolog gains push ebp/and esp,-8 and the bs/sha
       funclets credit at stride 0x118, hypothesis
       confirmed; if prolog unchanged, VC7.1 waives
       struct alignment here too and this is inert
       apart from the +4 sha slot. CSha1 is used only
       by RunUpdateCycle in this TU, so no matched
       neighbour's source or layout changes; risk is
       frame cascade shifting the credited 0x4b0fe1
       top-bs slot if allocation order changes. */
    unsigned __int64 m_18;
    unsigned char m_20[0x40];
    unsigned char m_60[20];
    unsigned int m_74[16];                     // transform block
    /* B20R86: 0x20 claim moved to align(8) cipher at its decl site; sha back to sizeof 0xb8 (orig esp+0xa0..0x158, cipher esp+0x158). B20R85: 0x20 tail pad in the base type itself (sizeof 0xd8), not a derived wrapper: ~CUnk00462950 is virtual, so R84 CShaL's implicit derived dtor emits a vptr-store thunk instead of funclet 0x4b0ff7's lea ecx,[ebp-0x890]/jmp 0x462950, unlike non-virtual CBitStreamL. Base-type sha keeps the exact dtor identity while claiming the cipher-sized 0x20 above orig sha esp+0xa0..0x158. */
};

/* B20R84: derived sha wrapper with 0x20 tail pad, mirroring
   the proven CBitStreamL stride dose (R77). Orig low frame:
   Huffman bs esp+0x178, cipher esp+0x158, sha esp+0xa0
   (funclet 0x4b0ff7 lea ecx,[ebp-0x890]), keystream esp+0x80,
   decrypted esp+0x70 -- sha (sizeof 0xb8) top ends exactly
   0x20 below the Huffman bs bottom, the cipher slot. R80/R81
   align(8) on/off, R82 cipher-before-sha and R83 keystream/
   decrypted hoist were all obj-inert (4802) and never credited
   0x4b0ff7, so plain-array claim order does not place cipher
   between sha and Huffman in obj; sha presumably sits 0x20
   high, touching Huffman. A derived wrapper sizeof 0xd8
   (0xb8 base + 0x20 tail pad, implicit dtor forwards to
   ~CUnk00462950 as CBitStreamL forwards to ~CBitStream)
   makes the EH object itself claim that 0x20, dropping the
   sha base to orig ebp-0x890/esp+0xa0 if the slot top stays
   anchored under Huffman. Member offsets, EH state 5 and
   semantics unchanged; risk is allocation anchoring at the
   base instead, shifting credited bs funclets. */
typedef CUnk00462950 CShaL; /* B20R85: alias, not derived (see _padL above) */

/* B20R88: decrypted/keystream/sha/cipher as one aggregate EH local, sizeof 0x108: orig low frame contiguous decrypted esp+0x70 / keystream esp+0x80 / sha esp+0xa0 (funclet 0x4b0ff7 lea ecx,[ebp-0x890]) / cipher esp+0x158 / Huffman bs esp+0x178, member order below sha at +0x30. Separate plain-array locals (R82 order, R83 scope, R86 align(8) cipher) and sha sizeof inflation (R84/R85) inert because arrays never join EH claim; one aggregate claims whole 0x70..0x178 extent under Huffman. Implicit dtor destroys only sha, dtor identity/state 5 kept. */
/* B20R90: cipher member moved below sha inside the
   aggregate, sha offset +0x30 -> +0x50, sizeof still
   0x108. Orig evidence: sha esp+0xa0, funclet 0x4b0ff7
   lea ecx,[ebp-0x890] jmp 0x462950, ctor lea ecx,
   [esp+0xa0] call 0x462940 at 0x459590, EH state 5 at
   [esp+0x92c], dtor lea ecx,[esp+0xa0] at 0x45975d;
   decrypted esp+0x70, keystream esp+0x80, cipher
   esp+0x158, Huffman bs esp+0x178. Every R77-R89 dose
   varied only the external frame claim around sha and
   none credited 0x4b0ff7: align(8) bs wrapper R77
   (credited the 7 bs funclets), plain/volatile scalar
   seats R78/R79, align(8) sha on/off R80/R81, cipher
   decl order R82, keystream/decrypted scope hoist R83,
   derived/base sha 0x20 tail pad R84/R85, align(8)
   cipher R86, dead-scalar Write temps R87, aggregate
   EH local plus rel removal R88, narrow rel R89 (obj
   back to ~4802 vs orig 4780). The R88 aggregate was
   size-inert and still uncredited, so the block base
   is evidently not top-anchored under the Huffman bs
   at esp+0x70 as assumed; the one frame axis never
   varied is sha offset within the aggregate. If the
   block base sits 0x20 low at esp+0x50, sha at +0x50
   lands exactly esp+0xa0 / ebp-0x890 and 0x4b0ff7
   credits with no size change. Confirm: funclet
   window lea ecx,[ebp-0x890] plus jmp ~CUnk00462950
   appears, bs funclets retained. Refute: sha lea
   moves to ebp-0x870 (base was esp+0x70 after all) or
   stays uncredited at a third offset, killing the
   base-anchor hypothesis and pointing at funclet form
   or allocator name ordering next. Semantics identical:
   all accesses are member accesses, buffers stay
   distinct, ctor/dtor/EH state 5 unchanged. */
/* B20R91: drop align(8) from the aggregate itself.
   The aggregate arrived in R88 bundled with align(8)
   plus the rel-local removal, and R90 cipher reorder
   kept it; align(8) was only ever isolated on the
   separate sha type (R80/R81, inert) and on a separate
   cipher array (R86, inert), never on this aggregate.
   Orig low frame is packed with no alignment pad:
   error dword [esp+0x6c] at recv 0x458826, decrypted
   esp+0x70, keystream esp+0x80, sha esp+0xa0 (ctor
   0x459590, dtor 0x45975d, funclet 0x4b0ff7 lea ecx,
   [ebp-0x890]), cipher esp+0x158, Huffman bs esp+0x178
   -- every boundary is exact member packing, and the
   frame anchor already comes from CBitStreamL align(8)
   (R77, credited the 7 bs funclets). A second align(8)
   type can claim an alignment pad or an aligned-region
   seat in the EH area that shifts the whole 0x108 block
   (and sha at +0x50) off ebp-0x890 while the bs slots
   stay credited; plain aggregate alignment (sha member
   still carries its own __int64 alignment, member
   offsets and sizeof 0x108 unchanged) removes that
   claim. Confirm: 0x4b0ff7 credits, bs funclets kept.
   Refute: obj inert, killing aggregate alignment as
   the axis and pointing at scalar-area size below the
   block next. Semantics, EH state 5, dtor identity
   unchanged. */
/* B20R92: cipher member back above sha in construction
   order, sha offset +0x50 -> +0x30, on the de-aligned
   aggregate. This is the one untested cell: R88 orig
   member order (decrypted/keystream/sha/cipher) was
   only measured with align(8) on the aggregate, R90
   moved cipher below sha still under align(8), and
   R91 dropped the aggregate align(8) but kept the
   R90 order. Orig low frame is exact member packing
   of the R88 order at base esp+0x70: decrypted
   esp+0x70, keystream esp+0x80, sha esp+0xa0 (ctor
   0x459590, dtor 0x45975d, funclet 0x4b0ff7 lea ecx,
   [ebp-0x890]), cipher esp+0x158, Huffman bs
   esp+0x178, sizeof still 0x108. Current R90/R91
   order cannot reproduce that layout at any base:
   base esp+0x70 puts sha at esp+0xc0 and cipher at
   esp+0x90; base esp+0x50 seats sha at esp+0xa0 but
   decrypted/keystream/cipher at esp+0x50/0x60/0x80,
   so the Wrap/XOR addressing never matches orig.
   Restoring construction order decrypted, keystream,
   sha, cipher on the plain aggregate makes every
   member offset orig-exact if the block base anchors
   at esp+0x70 under the Huffman bs. Confirm: funclet
   0x4b0ff7 credits (lea ecx,[ebp-0x890], jmp
   ~CUnk00462950), sha ctor/dtor lea ecx,[esp+0xa0],
   cipher lea edi,[esp+0x158], 7 bs funclets retained,
   obj size toward 4780 from 4802. Refute: obj inert
   at 4802 with sha still off ebp-0x890, killing
   member order plus aggregate alignment jointly and
   pointing at scalar-area size below the block.
   Semantics identical: all accesses are member
   accesses, buffers stay distinct, EH state 5 and
   implicit-dtor identity unchanged. */
/* B20R93: align(8) restored on the aggregate (R92
   decrypted/keystream/sha/cipher order WITHOUT it
   measured 4879 vs orig 4780, rejected; member order
   kept, it is orig-exact at base esp+0x70) plus one
   lever: sha block nested one scope deeper. Orig
   EH slots show deeper scope claiming lower frame:
   0x06 out (depth 3) esp+0x3a8 below its bs
   esp+0x808, 0x22 out esp+0x290 below its bs
   esp+0x4c0, Huffman bs esp+0x178 lowest bs, sha
   esp+0xa0 / funclet 0x4b0ff7 lea ecx,[ebp-0x890]
   below that. The aggregate at plain if-depth
   (R88-R92) never credited 0x4b0ff7, so it is not
   seating under Huffman; nesting it (free(data)
   moved inside the scope at sha_done so orig order
   free -> state -1 -> dtor is preserved) targets
   the deep-scope low claim for the whole 0x108
   block at esp+0x70..0x178. Confirm: 0x4b0ff7
   credits, 7 bs funclets retained, size back
   toward ~4802/4780. Refute: size/funclet inert,
   killing scope depth as the axis. Semantics, EH
   state 5, dtor identity unchanged. */
struct CShaPrefixL { /* B20R113: prefix base DTOR-BEARING beside both dtor-bearing wrap members, NEW cell (R99 POD base, R105-R107 sha/cipher base splits, R111 sha-plain+cipherWrap obj 4720->4767, R112 both wraps dtor-bearing members 4767 vs orig 4780, funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 uncredited). Orig low frame contiguous decrypted esp+0x70/keystream esp+0x80/sha esp+0xa0 (ctor lea ecx,[esp+0xa0] call 0x462940 0x459590, EH state 5 0x4595a3, dtor lea ecx,[esp+0xa0] 0x45975d)/cipher esp+0x158 (lea edi 0x459699)/bs esp+0x178: whole 0x108 extent one frame claim, only sha/cipher made EH claimants, never 0x30 prefix. Empty dtor inlines, offsets/sizeof 0x108 unchanged, accesses via inheritance. Confirm obj 4767 toward 4780 and/or 0x4b0ff7 credits, state 5 + 7 bs funclets kept; refute inert 4767, extra EH state, or bs funclet loss. */
    char decrypted[16];
    char keystream[32];
    ~CShaPrefixL() {}
};
struct CDecryptedL { /* B20R119: prefix split into TWO dtor-bearing member wraps beside combined shaCipherWrap -- granularity cell never tried (prefix only ever plain arrays R88, POD base R99, one dtor base R113, one dtor member R114-R117; sha/cipher split-merge cells R105-R117 all inert 4767 vs orig 4780, POD hoist before Huffman R118 refuted 4796, funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 uncredited). Orig low frame decrypted esp+0x70/keystream esp+0x80/sha esp+0xa0/cipher esp+0x158/Huffman bs esp+0x178, unwind unit sha alone, no EH state for the POD arrays. Two separate claim units for decrypted/keystream may reseat the whole 0x108 block under Huffman where one 0x30 prefix claim did not. Offsets unchanged: decrypted +0, keystream +0x10, shaCipherWrap +0x30, sizeof 0x108, align(8), state 5; empty dtors inline, CShaPrefixL unused. Confirm obj 4767 toward 4780 and/or 0x4b0ff7 credits, 7 bs funclets kept. Refute inert 4767, extra EH state, or bs funclet loss. */
    char decrypted[16];
    ~CDecryptedL() {}
};
struct CKeystreamL {
    char keystream[32];
    ~CKeystreamL() {}
};
struct CShaCipherL { /* B20R105: sha+cipher as a named DTOR-BEARING base subobject of CShaBlockL, replacing the R104 anonymous union (placement/ctor/dtor/member-init/align/POD-base/member-order/volatile-cipher/anon-union R80-R104 all dead, funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 uncredited; obj seats sha directly under Huffman bs esp+0x178 at ebp-0x870 because the trailing POD cipher makes no frame claim, overlapping the Huffman seat by exactly cipher's 0x20). Orig low frame: decrypted esp+0x70, keystream esp+0x80, sha esp+0xa0 (ctor lea ecx,[esp+0xa0] call 0x462940 0x459590, EH state 5 at 0x4595a3, dtor lea ecx,[esp+0xa0] 0x45975d, state -1), cipher esp+0x158 (lea edi,[esp+0x158] 0x459699), Huffman bs esp+0x178. R96 put the empty dtor on the whole block and R104 wrapped sha+cipher in a dtor-less union; neither made the 0xd8 sha+cipher extent itself an EH claimant. Here that extent is a base subobject whose own (empty, inlined) dtor must destroy sha, so its full 0xd8 -- cipher included -- is the claim unit seated below Huffman, while construction still completes with the sha ctor (cipher POD, no second EH state) and destruction inlines to lea ecx,[block+0x30] jmp/call ~CUnk00462950, orig's exact form. Sha-as-direct-base was rejected: ~CUnk00462950 is virtual, so a derived block would emit a vptr store orig lacks (cf. R84). Offsets unchanged (prefix base 0x30, this base +0x30, sha +0x30, cipher +0xe8, sizeof block 0x108, align(8), state 5); block.sha/block.cipher accesses unchanged via inheritance. Confirm: 0x4b0ff7 credits, 7 bs funclets retained, obj size unchanged. Refute: inert (sha still ebp-0x870) or extra EH state/vptr/size shift, killing dtor-bearing-base claim as the axis. */
    __declspec(align(8)) CShaL sha;
    /* B20R106: split sha/cipher across base/member -- cipher
       leaves dtor-bearing CShaCipherL base (now sha-only
       sizeof 0xb8), becomes plain member of CShaBlockL below.
       R105 full 0xd8 dtor-bearing sha+cipher first geometry to
       move size, overshot obj 4879->4727 vs orig 4780, funclet
       0x4b0ff7 uncredited. Orig sha esp+0xa0 ctor/dtor, cipher
       esp+0x158, Huffman bs esp+0x178; funclet 0x4b0ff7 is
       lea ecx,[ebp-0x890]/jmp 0x462950, unwind unit is sha
       alone, no cipher in extent. Sha alone in dtor-bearing
       base makes inlined destruction exact lea-sha/jmp form,
       cipher trailing member restores part of pre-R105 frame
       claim interpolating 4727..4879 toward 4780. Offsets
       unchanged: prefix 0x30, sha +0x30, cipher +0xe8, sizeof
       block 0x108, align(8), EH state 5, accesses unchanged.
       Confirm: obj 4727 toward 4780, 0x4b0ff7 credits, 7 bs
       funclets retained. Refute: inert 4727, revert 4879, or
       bs funclet loss) */
    ~CShaCipherL() {}
};
struct CCipherL { /* B20R107: cipher as a SECOND dtor-bearing base subobject, beside sha-only CShaCipherL (R105 sha+cipher in one dtor-bearing base and R106 sha-base/cipher-member both obj 4727 vs orig 4780, funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 uncredited; plain aggregate was 4879). Orig low frame: decrypted esp+0x70, keystream esp+0x80, sha esp+0xa0 (ctor lea ecx,[esp+0xa0] call 0x462940 at 0x459590, EH state 5, dtor lea ecx,[esp+0xa0] at 0x45975d), cipher esp+0x158 (lea edi,[esp+0x158] at 0x459699), Huffman bs esp+0x178. R106 left cipher a trailing volatile member, which makes no EH frame claim, so the block still seats sha 0x20 high under Huffman; giving cipher its own dtor-bearing base makes its 0x20 extent a separate claim unit after the sha base, while sha's unwind unit stays sha alone (orig funclet form). Offsets unchanged: prefix base 0x30, sha +0x30, cipher base +0xe8, sizeof block 0x108, align(8); volatile cipher and all block.sha/block.cipher accesses unchanged via inheritance, empty dtor inlines. Confirm: obj 4727 toward 4780, 0x4b0ff7 credits, 7 bs funclets retained, EH state 5 unchanged. Refute: inert 4727 (base-vs-member claim identical), extra EH state/funclet for the cipher base shifting state 5 or bs states, or bs funclet loss. */
    volatile char cipher[32];
    ~CCipherL() {}
};
struct CShaCipherBothL { /* B20R117: sha+cipher merged into ONE dtor-bearing MEMBER wrapper with plain members inside (align(8) sha, volatile cipher, empty dtor, sizeof 0xd8), replacing the separate shaWrap/cipherWrap members of R112-R114 (obj 4767 vs orig 4780, funclet 0x4b0ff7 uncredited). Orig funclet 0x4b0ff7 is lea ecx,[ebp-0x890] / jmp 0x462950: the unwind unit is sha alone at esp+0xa0 (ctor lea ecx,[esp+0xa0] call 0x462940 at 0x459590, EH state 5 at 0x4595a3, scope-exit dtor lea ecx,[esp+0xa0] call 0x462950 at 0x45975d), cipher esp+0x158 has no EH state, Huffman bs esp+0x178. Combined sha+cipher was only ever tried as a dtor-bearing BASE subobject (R105, obj 4727) or as plain aggregate members (R88); as a single member wrapper beside prefixWrap the whole 0xd8 extent is one frame-claim unit seated under Huffman while destruction still inlines to lea ecx,[block+0x30] jmp/call ~CUnk00462950, orig exact form. Offsets unchanged: prefixWrap 0x30, shaCipherWrap +0x30 (sha at +0, cipher at +0xb8), sizeof block 0x108, align(8), state 5; CShaCipherL/CCipherL become unused types, no codegen. Confirm: obj 4767 toward 4780 and/or 0x4b0ff7 credits, credited bs funclets kept. Refute: inert 4767 (member-claim granularity dead), extra EH state, or bs funclet loss from frame recoloring -- that last is the risk, since merging two claim units into one can reseat the block. */
    __declspec(align(8)) CShaL sha;
    volatile char cipher[32];
    ~CShaCipherBothL() {}
};
__declspec(align(8)) struct CShaBlockL { /* B20R111: sha back to a plain align(8) MEMBER, cipher kept as a DTOR-BEARING MEMBER (CCipherL cipherWrap) -- the one untested cell: R96-R104 sha member + plain/volatile/anon-union cipher, R105 sha+cipher in one dtor-bearing base (obj 4879->4727 vs orig 4780), R106 sha dtor-base + cipher plain member, R107 both dtor-bearing bases (both inert 4727, now 4720 after R110 volatile currentTimeMS), funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 uncredited throughout. Orig: sub esp,0x914, sha ctor lea ecx,[esp+0xa0] call 0x462940 at 0x459590, EH state 5 at 0x4595a3, dtor lea ecx,[esp+0xa0] 0x45975d, cipher esp+0x158, Huffman bs esp+0x178. Removing sha from the dtor-bearing base should restore part of the 4879->4727 shrink toward 4780, while the dtor-bearing cipher member retains the trailing 0x20 claim under Huffman that plain/volatile cipher never made, seating block base esp+0x70 (sha +0x30 = ebp-0x890). Offsets unchanged: prefix base 0x30, sha +0x30, cipherWrap +0xe8, sizeof 0x108, align(8), state 5 (R107 showed empty-dtor subobject after sha adds no EH state); CShaCipherL becomes an unused type, no codegen. Confirm: obj 4720 toward 4780 and/or 0x4b0ff7 credits, 7 bs funclets retained. Refute: inert ~4720 (sha base-vs-member was not the shrink axis) or full revert toward 4879 / bs funclet loss. */
    CDecryptedL decryptedWrap; /* B20R119: split prefix, see CDecryptedL */
    CKeystreamL keystreamWrap; /* B20R114: prefix as a dtor-bearing MEMBER beside shaWrap/cipherWrap, no base subobject left -- new cell (prefix only ever plain arrays R88, POD base R99, dtor base R113 inert 4767; the R111 gain 4720->4767 came from member-wrap claim). Orig decrypted esp+0x70/keystream esp+0x80/sha esp+0xa0 funclet 0x4b0ff7 lea ecx,[ebp-0x890]/cipher esp+0x158/bs esp+0x178, offsets/sizeof 0x108 unchanged. Confirm obj 4767 toward 4780 and/or 0x4b0ff7 credits, 7 bs funclets kept; refute inert 4767 or bs loss. */
    CShaCipherBothL shaCipherWrap; /* B20R117: combined sha+cipher member wrapper, see CShaCipherBothL above; sha +0x30, cipher +0xe8 as orig */
    /* B20R105: sha/cipher now inherited from the CShaCipherL base above; no members here. */ /* B20R104: sha+cipher as anonymous-union/anonymous-struct node inside CShaBlockL (placement/ctor/dtor/member-init/align/POD-base/member-order/volatile-cipher R80-R103 all dead, funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 uncredited; obj seats sha directly under Huffman bs esp+0x178 at ebp-0x870 because trailing POD cipher makes no frame claim, overlapping the Huffman seat by exactly cipher's 0x20). Orig low frame: decrypted esp+0x70, keystream esp+0x80, sha esp+0xa0, cipher esp+0x158, Huffman bs esp+0x178. An anonymous union claims the whole 0xd8 sha+cipher extent as one EH node, which may seat the block base at esp+0x70 (sha +0x30 = ebp-0x890) below Huffman. Member offsets, sizeof 0x108, EH state 5 and all block.sha/block.cipher accesses unchanged. Confirm: 0x4b0ff7 credits, 7 bs funclets retained, obj size unchanged. Refute: inert (sha still ebp-0x870), killing anonymous-union claim as the axis. */ /* B20R98: align(8) on sha MEMBER inside aggregate, never tried (R80/81 align sha type, R86 cipher array, R88/91/93 aggregate, R95 ctor-only, R96 dtor-only, R97 member-init+dtor dead; funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 uncredited; sha offset +0x30 already 8-multiple sizeof 0x108 unchanged, only EH subobject claim form changes, may seat block base esp+0x70). Confirm 0x4b0ff7 credits 7 bs kept; refute inert/size-EH shifts. */
    /* B20R103: volatile cipher member. Orig low frame:
       decrypted esp+0x70, keystream esp+0x80 (Wrap lea
       ecx,[esp+0x80] 0x4596a2), sha esp+0xa0 (ctor lea
       ecx,[esp+0xa0] call 0x462940 0x459590, EH state 5
       0x4595a3, dtor lea ecx,[esp+0xa0] 0x45975d, funclet
       0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950), cipher
       esp+0x158 (lea edi,[esp+0x158] 0x459699, rep movsd),
       Huffman bs esp+0x178. Obj seats sha directly under
       Huffman (sha top esp+0x178, base ebp-0x870): the
       trailing POD cipher member makes no frame claim of
       its own in the EH coloring, so the block overlaps
       the Huffman seat by exactly cipher's 0x20. Every
       placement/ctor/dtor/align/POD-base/member-order/
       member-init form (R80-R100) left that claim absent.
       Volatile was proven to force dedicated slot claims
       for scalars in this function (i/isState5/bits) but
       never tried on a block member; a volatile cipher
       must be materialised in its own storage and cannot
       be colored over the Huffman seat, forcing the full
       0x108 block claim below Huffman. Accesses cast
       volatile away, so orig lea/rep-movsd/Wrap shape is
       unchanged; offsets/sizeof/EH state 5 unchanged.
       Confirm: block base esp+0x70, sha ebp-0x890,
       funclet 0x4b0ff7 credits, 7 bs funclets retained,
       obj size unchanged. Refute: inert (sha still
       ebp-0x870) or size/EH shift, killing volatile-
       member claim as the axis. */
    /* B20R104: cipher moved into the anonymous union above; declaration removed here. */
    /* B20R95: explicit empty ctor -- aggregate becomes ctor-bearing EH object instead of POD aggregate with EH member (member order/align(8) unchanged, R88-R93 all implicit-ctor forms, funclet 0x4b0ff7 lea ecx,[ebp-0x890] still uncredited); EH claim seat may shift block base to esp+0x70, sha at +0x30 = ebp-0x890. Confirm: 0x4b0ff7 credits, bs funclets kept; refute: inert or EH state/size shift. */
    /* B20R96: explicit empty dtor INSTEAD of the rejected
       R95 explicit empty ctor -- the one EH-reconstruction
       cell never tried (R88-R93 implicit ctor+dtor, R95
       ctor-only). Orig destruction is a direct member-dtor
       tail: funclet 0x4b0ff7 lea ecx,[ebp-0x890] / jmp
       0x462950, scope exit lea ecx,[esp+0xa0] 0x45975d,
       state -1 at 0x459764, call 0x462950; construction is
       lea ecx,[esp+0xa0] / call sha ctor 0x462940 at
       0x459590 with EH state 5 written only after it at
       0x4595a3, i.e. implicit-ctor shape. All 7 credited
       bs funclets destroy through a user-declared dtor
       (~CBitStream); this block has only ever had an
       implicit dtor over an EH member, so it may claim
       its frame seat (or emit its funclet) as a
       member-only aggregate instead of a dtor-bearing EH
       object like the bs locals. A user-declared empty
       ~CShaBlockL makes the block itself dtor-bearing
       for the EH claim while the in-class empty body
       should inline in funclet and scope exit to lea
       ecx,[block+0x30] jmp/call ~CUnk00462950, orig's
       exact form; implicit ctor keeps ctor-call-then-
       state-5. Member order, align(8), sizeof 0x108 and
       EH state 5/-1 transitions unchanged, no new state.
       Confirm: 0x4b0ff7 credits (block base esp+0x70,
       sha +0x30 = ebp-0x890), 7 bs funclets retained.
       Refute: inert (dtor-bearing claim seats identically,
       axis dead) or funclet/scope-exit calls an
       out-of-line ~CShaBlockL / size grows. */
    /* B20R107: cipher inherited from the CCipherL dtor-bearing base above; no member here. */
    /* B20R123: implicit CShaBlockL ctor (explicit empty ctor removed, completing R122 implicit dtor) -- orig construction is bare lea ecx,[esp+0xa0]/call 0x462940 at 0x459590 with EH state 5 after it at 0x4595a3 and scope-exit lea ecx,[esp+0xa0]/state -1/call 0x462950 at 0x45975d, no user ctor/dtor node on the containing block; explicit empty ctor dates from R95/R105 and was never removed through R105-R122 wrap geometries (split prefix wraps R119 + combined shaCipherWrap R117, obj 4767 vs orig 4780, funclet 0x4b0ff7 lea ecx,[ebp-0x890]/jmp 0x462950 uncredited; implicit dtor R122, SHA base-subobject R121 obj 4720, cipher hoist R120 obj 4869 all inert/refuted). Implicit ctor+dtor over dtor-bearing member wraps is the untested cell: pure member construction may claim the full 0x108 extent below Huffman bs esp+0x178 (block base esp+0x70, sha +0x30 = ebp-0x890, cipher esp+0x158). Offsets/sizeof 0x108/align(8)/EH state 5/semantics unchanged. Confirm: obj 4767 toward 4780 and/or 0x4b0ff7 credits, 7 bs funclets kept; refute: inert 4767 (block EH-node identity dead) or bs funclet loss. */ /* B20R105: explicit base-init of the dtor-bearing tail base (was sha() member-init, R97) */ /* B20R97: explicit member-init ctor WITH the R96 explicit dtor kept -- the combined cell never tried (R95 empty ctor alone, R96 dtor alone, both dead; funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 still uncredited, orig ctor lea ecx,[esp+0xa0] call 0x462940 at 0x459590, EH state 5 after it, dtor lea ecx,[esp+0xa0] 0x45975d). Empty-ctor form default-initialises sha implicitly; spelling sha() in the mem-init list makes construction an explicit member-subobject init, a different EH-reconstruction node that may claim the block seat at esp+0x70 (sha +0x30 = ebp-0x890) like the ctor+dtor-bearing bs locals, while the empty dtor inlines to the orig member-dtor tail. Member order/align(8)/sizeof 0x108/state 5 unchanged. Confirm: 0x4b0ff7 credits, 7 bs funclets kept; refute: inert or ctor/dtor out-of-line/size grows. */
    /* B20R122: implicit ~CShaBlockL (explicit empty dtor removed, explicit ctor kept) -- orig funclet 0x4b0ff7 lea ecx,[ebp-0x890]/jmp 0x462950 destroys sha alone and scope exit lea ecx,[esp+0xa0]/state -1/call 0x462950 at 0x45975d goes straight to ~CUnk00462950, i.e. no user-dtor node on the containing block; the explicit empty dtor dates from R96 on the plain R88 aggregate and was never removed through the R105-R121 wrap geometries (split prefix wraps R119 + combined shaCipherWrap R117, obj 4767 vs orig 4780, funclet 0x4b0ff7 uncredited). Implicit dtor inlines member destruction to the orig lea-sha/jmp form; offsets/sizeof 0x108/EH state 5 unchanged. Confirm obj 4767 toward 4780 and/or 0x4b0ff7 credits, 7 bs funclets kept; refute inert 4767 (block EH-node identity dead) or bs funclet loss. */
};

// ---- RSA key object (RakPeer + 0xc3c) ----
struct CBig4 {
    unsigned int m[4];
};

struct CRsa {
    char _pad[0x134];
    void Wrap(int a, int b);                   // 0x00458000
};

// ---- Packet (packed header + data pointer) ----
#pragma pack(push, 1)
struct CPacket {
    unsigned short m_0;                        // remote system index
    unsigned int m_2;                          // system address
    unsigned short m_6;                        // port
    int m_8;
    int m_c;                                   // length in bits
    char *m_10;                                // data
};
#pragma pack(pop)

extern CPacket *Alloc0044FD50(int size);       // 0x0044fd50
extern CPacket *Alloc0044FD70(int len, int data); // 0x0044fd70

// ---- BufferedPacket queue element (RakPeer + 0x7f4) ----
#pragma pack(push, 1)
struct CBufferedPacket {
    int m_0;                                   // numberOfBitsToSend
    int m_4;                                   // priority
    int m_8;                                   // reliability
    char m_c;                                  // ordering channel
    CId m_d;                                   // system address
    unsigned char m_13;                        // broadcast
    int m_14;                                  // connection mode to set
    char _pad[0x24 - 0x18];
    char *m_24;                                // data
    int m_28;                                  // close-connection flag
    unsigned char m_2c;
    char _pad2[3];
    void *m_30;
};
#pragma pack(pop)

struct CBufferedQueue {
    char _pad[0x18];
    CBufferedPacket *First();                  // 0x00450ca0
    void Advance();                            // 0x00450cc0
};

// ---- RequestedConnectionStruct queue (RakPeer + 0x3c4) ----
struct CRequestedConnection {
    CId m_0;                                   // system address
    char _pad[2];
    unsigned int m_8;                          // next request time (ms)
    unsigned char m_c;                         // requests made
    char _pad2[3];
    char *m_10;                                // password
    char _pad3[0x118 - 0x14];
    int m_118;
    unsigned char m_11c;
    char _pad4[3];
    void *m_120;
};

struct CSub3C4 {
    char _pad[0x418];
    CRequestedConnection *Next();              // 0x00450ae0
    void Advance();                            // 0x00450b00
    void Remove(CRequestedConnection *node);   // 0x0044dd10
};

// ---- Packet queue (RakPeer + 0xdd0) ----
struct CPacketQueue {
    char _pad[0x18];
    CPacket **AllocNode();                     // 0x00450e00
    void Push();                               // 0x00450e40
};

// ---- ReliabilityLayer statistics block ----
struct CStats {
    char _pad[0xa0];
    int m_a0;
};

struct CPlugins {
    char _pad[0xc];
};

// ---- ReliabilityLayer (RemoteSystemStruct + 0x10) ----
struct CReliability {
    char _pad[0x730];
    int Method0045B030(char *password);        // 0x0045b030
    int Method0045B060();                      // 0x0045b060
    unsigned char Method0045B270();            // 0x0045b270
    unsigned char Method0045B280();            // 0x0045b280
    int Method0045BE10(char **out);            // 0x0045be10 Receive
    void Method0045C520(unsigned int ping);    // 0x0045c520
    unsigned char Method0045D440();            // 0x0045d440
    bool Method0045D4E0();                     // 0x0045d4e0
    CStats *Method0045DF80(unsigned char a);   // 0x0045df80 GetStatistics
    void Update(int socket, CId id, int mtu, __int64 time,
                CPlugins *plugins);            // 0x00460230
};

// ---- RemoteSystemStruct (element size 0xcb8) ----
#pragma pack(push, 1)
struct CRemote {
    unsigned char m_0;                         // isActive
    CId m_1;                                   // system address
    CId m_7;                                   // external system address
    char _pad[3];
    CReliability m_10;                         // reliability layer
    char _pad2[0x74c - 0x740];
    struct {
        unsigned short m_0;                    // ping time
        char _pad[2];
        int m_4;                               // clock differential
    } m_74c[5];                                // ping times
    int m_774;                                 // ping time write index
    unsigned short m_778;                      // lowest ping
    char _pad4[2];
    int m_77c;                                 // next ping time
    int m_780;                                 // last reliable send / ping time
    CBitStream m_784;
    int m_898;                                 // connection time
    char m_89c[0x10];                          // password
    unsigned char m_8ac;                       // has password
    char _pad5[3];
    char m_8b0[0x400];
    int m_cb0;                                 // connect mode / state
    unsigned char m_cb4;
    unsigned char m_cb5;
    unsigned char m_cb6;                       // logged on to the game
    char _pad6[1];
};
#pragma pack(pop)

// ---- Socket layer global object (0x4f6331) ----
struct CSocketLayer {
    int Recv(int socket, void *peer, int *error); // 0x00462b50
    int Send(int socket, void *data, int len, unsigned int ip,
             unsigned short port);             // 0x00462c60
};

extern CSocketLayer g_004F6331;

// ---- RakPeerInterface vtable slots used here ----
struct CRakPeerBase {
    virtual ~CRakPeerBase();
    virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06();
    virtual void V07(); virtual void V08();
    virtual void V09(int a, int b);            // slot 9, +0x24 Shutdown
    virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20(); virtual void V21();
    virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(char *ip, int a);         // slot 25, +0x64
    virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34();
    virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V40();
    virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45();
    virtual char *V46(CId id);                 // slot 46, +0xb8 GetLocalIP
};

struct CRakPeer : CRakPeerBase {
    unsigned char m_4;                         // end threads flag
    unsigned char m_5;
    unsigned char m_6;
    char _pad[1];
    unsigned short m_8;                        // remote system list size
    unsigned short m_a;
    CBitStream m_c;
    CBitStream m_120;
    CId m_234;                                 // my system address
    char m_23a[0x100];
    unsigned char m_33a;
    char _pad3[1];
    CRemote *m_33c;                            // remote system list
    char _pad4[0x3b8 - 0x340];
    CPlugins m_3b8;                            // plugin list
    CSub3C4 m_3c4;                             // requested connections + stats
    CHuffman *m_7dc;                           // huffman encoding tree
    char _pad5[0x7e8 - 0x7e0];
    int m_7e8;                                 // compressed bytes received
    int m_7ec;
    int m_7f0;                                 // decompressed bytes received
    CBufferedQueue m_7f4;                      // buffered packets
    char _pad6[0xc0c - 0x80c];
    int m_c0c;                                 // MTU size
    char _pad7[0xc18 - 0xc10];
    int m_c18;                                 // socket
    char _pad8[0xc3c - 0xc1c];
    CRsa m_c3c;
    char _pad9[0xd9c - (0xc3c + 0x134)];
    char m_d9c[0x14];                          // security key hash 1
    char m_db0[0x14];                          // security key hash 2
    unsigned char m_dc4;
    char _pad10[0xdd0 - 0xdc5];
    CPacketQueue m_dd0;                        // received packet queue

    bool RunUpdateCycle();                     // 0x004587f0

    int Method004538A0(CId id, unsigned char a);
    CRemote *Method00453950(CId id, unsigned char a, unsigned char b);
    unsigned char Method00453AC0(char *data, int bits, int prio,
                                 int rel, char channel, CId id,
                                 unsigned char broadcast, int a,
                                 __int64 time); // Send
    void Method00452280(CPacket *packet);      // AddPacketToHead
    unsigned char Method00450820(char *data, int len, CId id);
    void Method004558C0(CRemote *remote, CBig4 *key,
                        unsigned char flag);
    void Method00455B00(CId id, unsigned char a, int b);
    void Method00456240(CId id, unsigned char broadcast);
    void Method004563B0(CId id, unsigned char a); // SendPing
    void Method004564D0(CId id, unsigned char a, unsigned char b,
                        char c);               // CloseConnectionInternal
    void Method00457E80(CRemote *remote, CId id, char *data, int len);
    void Method004583F0(CRemote *remote, char *data);
};

// ---- 0x004587f0 RakPeer::RunUpdateCycle ----
bool CRakPeer::RunUpdateCycle()
{
    // B19R6: upstream RakPeer::RunUpdateCycle
    // declaration block mirrored in order (remoteSystem,
    // remoteSystemIndex, packet, ping/lastPing,
    // numberOfBitsUsed, bitSize/byteSize, data,
    // errorCode, gotData, timeNS, timeMS, playerId, bcs,
    // callerDataAllocationUsed, rnss) with every local
    // actually used below: packet/data/bits/bytes/id/
    // buffered/stats hoisted from their scattered
    // declarations, i unsigned, pong elapsed/pingTime
    // become ping/lastPing, huffman numberOfBitsUsed
    // becomes numberOfBitsUsed.  Slot-claim order is
    // the lever (obj 4789 vs orig 4780; decl reorder
    // alone was inert R9, full upstream block untried).
    // EH scopes unchanged (no EH object hoisted).
    /* B20R22: i declaration moved to the END of the top block
       (after lastPing below; obj 4750 vs orig 4780, -30). All
       prior permutations moved only ping/lastPing seats (both-top
       4785, every split/scoped form 4750); i always claimed the
       second top-block slot. Slot-claim order is the proven
       24-30 byte cascade lever here; reseating i last is an
       untried intermediate claim order targeting +30 toward
       4780. EH scopes/semantics unchanged. */
    CRemote *remote;
    CPacket *packet;
    /* B20R21: ping/lastPing seats swapped -- ping
     * takes the early top-block seat after packet,
     * lastPing moves to the END of the block after
     * stats (obj 4750 vs orig 4780, -30).  Prior
     * permutations: both upstream-adjacent 4785,
     * both scoped 4750, ping-upstream + lastPing
     * scoped 4750 (R12), ping-at-end + lastPing
     * scoped 4750 (R18), lastPing-early + ping-at-
     * end 4750 (R20).  Ping-early + lastPing-last
     * is the one untried claim order; slot-claim
     * order is the proven 24-30 byte cascade lever
     * here, targeting +30 toward 4780.  EH scopes
     * unchanged, semantics identical. */
    /* B20R26: volatile ping (obj 4751 vs orig 4780, -29; union-member lastPing B20R24 and volatile i B20R23 each added only +1, and every ping/lastPing/i seat permutation landed on the 4750 cascade or 4785 both-top). Volatile was tried on i and the socket local, never on ping: ping is written once in the pong handler then read five times (ping<lastPing*3, ping<1200, three (unsigned short)ping fills), so a volatile ping must store to and reload from its frame slot at each read instead of riding a register/CSE, adding a few bytes per site toward the missing +29 without moving any declaration or EH scope. Semantics identical. */
    unsigned int ping; /* B20R32: plain, not volatile (obj 4816 vs orig 4780, +36). Orig pong keeps ping in eax with no frame slot: cmp ecx,edx/jbe/sub eax,edx, cmp eax,esi (lastPing*3)/jnc, cmp eax,0x4b0/jnc, mov [edx],ax, mov [edi+0x778],ax, movzx edx,ax for Method0045C520. Volatile ping (B20R26, measured +49) forces slot store+reload at every read, none of which orig has. */
    /* B20R12: ping hoisted back to the top block,
     * lastPing stays scoped in the pong handler
     * (B20R10F scoping both overshot 4785 -> 4750
     * vs orig 4780, -30: removing both top-frame
     * slot claims cascaded regalloc/pads well past
     * the -5 gap).  Splitting the pair -- ping in
     * its upstream top-block seat (remote, i,
     * packet, ping, ...), lastPing scoped -- is
     * the untried intermediate between the 4785
     * both-top and 4750 both-scoped shapes and
     * should restore roughly half the cascade,
     * toward 4780.  EH scopes unchanged. */
    /* B20R34: volatile numberOfBitsUsed (obj 4767 vs
       orig 4780, -13; R33 volatile ushort lastPing
       gave +15 from 4752). Volatile was tried on ping
       (+49), lastPing, i, socket, pingShort, never on
       numberOfBitsUsed: written once from bs.m_0 in the
       Huffman path, read four times ((n+7)>>3 twice,
       >0 test, Decode arg), and orig keeps it slot-
       resident ([esp+0x34] at 0x58edb/0x58f87, reload
       at 0x58f11). Volatile forces the slot store plus
       a reload at each read instead of register/CSE
       residence, targeting roughly +13 without moving
       any declaration seat or EH scope. Semantics
       identical; address never taken. */
    unsigned int numberOfBitsUsed; /* B20R39: plain again -- orig slot store mov [esp+0x40],ecx after test ecx,ecx and single Decode reload mov ecx,[esp+0x40] is plain-local spill across calls, not volatile reloads; R34 volatile measured +25 (4767->4792) and R38 volatile bits overshot to 4802 vs orig 4780 (+22), so removing the older volatile dose targets ~4777-4780 while keeping R38's bits dose */
    /* B20R38: volatile bits (obj 4743 vs orig 4780,
       -37). Volatile was tried on ping/lastPing/i/
       socket/numberOfBitsUsed, never on bits. Orig
       keeps bits slot-resident: mov [esp+0x4c],esi
       after both Receive sites (0x458e88/0x4590d0)
       and reload mov esi,[esp+0x4c] at Huffman exit
       0x458fd5 before the dispatch fills. A volatile
       bits must store to and reload from its frame
       slot at the while test, origBytes, bytes calc
       and three packet->m_c fills instead of riding
       esi/CSE, targeting the missing +37 without
       moving any declaration seat or EH scope.
       Semantics identical; address never taken. */
    int bits, bytes;  // B20R79: plain, orig esi-resident with [esp+0x4c] spill only
    /* B20R160: grouped bits+bytes declarators (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; separate decls in every dose, grouping only tried condition1+condition2 R156 inert, register rel R159 different seat). Orig bits esi-resident with [esp+0x4c] spill, bytes a distinct slot claimant in the packet loop; born as one declaration node they reseat top-block slot-claim order toward the missing +3 and funclet displacement. No EH scope/try-catch/object lifetime change, semantics identical. Confirm size toward 4780 and/or 0x4b0ff7 credits, bs funclets kept; refute inert 4777 or overshoot/bs loss, revert. */
    char *data;
    int error;
    int result;
    __int64 time;
    /* B20R110: volatile currentTimeMS (orig slot-resident
       [esp+0x20]: zero stores 0x458878/0x458b3e, division
       stores 0x4589f5/0x458bb5/0x4592be, tick store
       0x459424, reloads mov ecx,[esp+0x20] 0x4589f9/
       0x458bbf, add eax,[esp+0x20] 0x458c29, mov
       esi,[esp+0x20] 0x458cc3/0x458d1b before the timeout
       compares; volatile was tried on bits/i/ping/
       lastPing/numberOfBitsUsed/condition1/isState5/allow/
       cipher, never on currentTimeMS, whose ~20 reads/
       writes across requested/remote/pong/0x06 loops can
       ride a register pair cache in obj -- obj 4730 vs
       orig 4780, -50 since the R105-R107 dtor-bearing-base
       split; confirm obj grows toward 4780 with [esp+0x20]
       store/reload at the timeout/ping sites and 7 bs
       funclets retained, refute inert 4730 or overshoot
       past 4780, killing volatile-currentTimeMS as the
       missing-code axis). Semantics identical; address
       never taken, declaration seat/EH scopes unchanged. */
    volatile unsigned int currentTimeMS;
    CId id;
    CBufferedPacket *buffered;
    // B19R10: callerDataAllocationUsed is unsigned
    // char, not bool (R9 state removal 4789->4783 vs
    // orig 4780, frame still 0x91c vs 0x914).  The
    // Send callee Method00453AC0 returns unsigned
    // char in this TU's declaration, so assigning to
    // a bool local emits a normalisation pair orig
    // does not have: obj call / test al,al / setne
    // al / test al,al / jne at +0xfb..+0x10d vs orig
    // call / test al,al / jne at +0xfb..+0x102, +5
    // of the +3 delta (the only setne in obj; orig
    // has none).  An unsigned char local takes the
    // return byte as-is and ==false tests it
    // directly, orig's exact shape, with no symbol
    // change (local type only; callee declaration
    // and its units.csv row untouched).  Expect -5
    // to ~4778 if isolated, alignment pads
    // permitting; EH scopes unchanged.
    unsigned char callerDataAllocationUsed;
    CStats *stats;    /* B20R18: ping declaration moved to the END of the
       top block (obj 4750 vs orig 4780, -30; R12 ping in
       upstream seat + lastPing scoped landed at the
       both-scoped 4750 cascade, both-top was 4785).
       Slot-claim order is the known cascade lever here
       (top-scalar claims moved size by 24-30 in prior
       rounds); seating ping last, after stats, is the
       untried intermediate claim order between the
       4785 and 4750 shapes, targeting +30 back toward
       4780 without touching lastPing's pong scope or
       any EH scope. */
    /* B20R24: lastPing as an anonymous-union member
       (obj 4751 vs orig 4780, -29; volatile i B20R23
       added only +1 over the 4750 cascade). Every
       scalar seat permutation for ping/lastPing/i
       (B20R12/18/20/21/22) landed on either the 4750
       cascade or the 4785 both-top shape: slot-claim
       order is the proven 24-35 byte cascade lever,
       but the claim TYPE at a fixed seat was never
       varied. An aggregate (union) member must claim
       frame storage as an aggregate, not as a scalar
       that can coalesce/share, so lastPing's end-of-
       block seat now makes the kind of claim the
       both-top scalar shape made, targeting the +29
       back toward 4780 without moving any declaration
       or touching EH scopes. All lastPing uses are
       unchanged (anonymous union, C++03); its address
       is never taken. */
    /* B20R28: volatile lastPing union member (obj 4768 vs orig 4780, -12; B20R27 pingShort snapshot overshot 4800->4768). Volatile was tried on ping/i/socket and union-member claim on lastPing B20R24, but never volatile on lastPing itself: it is written once in the pong handler then read twice (lastPing<=0, lastPing*3), so volatile forces a frame-slot store plus reload at each read instead of register/CSE residence, targeting roughly +12 without moving any declaration seat or EH scope. Semantics identical; address never taken. */
    unsigned short lastPing; /* B20R48: plain lastPing (obj 4790 vs orig 4780, +10; R47 snapshot inert at 4790). Orig pong loads lastPing once direct to register: movzx esi,word [edi+edx*8+0x74c] 0x4592d0, test esi,esi/jbe, lea esi,[esi+esi*2], cmp eax,esi -- no frame-slot store/reload. With R47's single snapshot read, volatile lastPing now costs exactly one slot store + one movzx reload orig lacks; plain lets it ride the register into lastPingValue, targeting -10. Semantics identical, address never taken. */ /* B20R33: volatile ushort (obj 4752 vs orig 4780, -28). R32 removed volatile ping AND the volatile-uint-union lastPing together: 4816 -> 4752 (-64), overshooting down. Restoring only lastPing's volatility, at its orig ushort width (never tried: R28 was volatile unsigned int union member, R32 plain ushort), forces a word slot store plus movzx reload at its two reads (<=0 test, *3) -- roughly half the removed -64, targeting +28. ping stays plain (orig eax residence, R32); semantics identical, address never taken. */
    /* B20R23: volatile i (obj 4750 vs orig 4780, -30;
       every ping/lastPing/i declaration permutation
       landed on the 4750 cascade, B20R12/18/20/21/22,
       and volatile was tried only on the socket local
       B19R5, never on i).  A volatile i must reload
       from its frame slot at the loop compare, the
       &m_33c[i] index, the loop increment store, and
       each of the five packet->m_0 = (unsigned short)i
       fills, instead of riding a register/CSE across
       calls -- roughly +3..+5 per site, targeting the
       missing +30; orig likewise keeps i in a fixed
       slot ([esp+0x24]) reloaded at the loop head.
       Values and control flow unchanged. */
    volatile unsigned int i;  // B20R79: volatile restored, R78 plain grew obj 4806->4836
    // B19R1 (one hypothesis; B18R15 socket-local
    // revert above kept, expected back to ~4789 vs
    // orig 4780, +9): data/bits hoisted to the top
    // scalars.  They were declared at the dispatch
    // loop (char *data; int bits; before the BE10
    // while), giving them late slot claims; orig
    // keeps data in a fixed frame slot ([esp+0x1c]
    // at dispatch, reloaded at every packet fill)
    // with bits in esi across the fills, consistent
    // with function-scope locals in the upstream
    // RakPeer::RunUpdateCycle declaration block.
    // Slot-order lever targeting the +9; risk frame
    // reshuffle.  EH funclets unchanged; no
    // units.csv change.
    // B19R2: data/bits hoist inert (4789), reverted
    // to dispatch-loop declarations below; scoped
    // socket local for recv+requested sites only
    // (whole-function socket local was -31; remote
    // Update site stays member load). Two of three
    // disp32 m_c18 pushes become reg/slot pushes,
    // dosing the -31 toward the -9 gap; live range
    // dies before the remote loop.
    // B19R3: socket local dose reduced to the
    // requested-connection Send site only (declared
    // there below; recv loop back to member load).
    // B19R2 recv+requested dose overshot 4789->4773
    // (orig 4780); one site of the -16 two-site dose
    // targets ~-8, and the local no longer lives
    // across the recv/buffered loops.
    // B19R4: requested-only dose was INERT (obj back
    // to 4789 vs orig 4780; single-use local there
    // rematerialised from this).  Dose moved to the
    // recv site only: socket local declared before
    // the drain loop, live across the Recv calls, so
    // it must take a callee-saved register or slot
    // and the loop-head push [ebp+0xc18] disp32
    // becomes a register/slot push; requested Send
    // back to member load.  If the -16 two-site dose
    // was mostly the recv site, expect ~-8..-16.
    // Round 14 fresh -9 lever (B18R14; R13 manual
    // queue expansion inert, obj 4789 vs orig 4780,
    // kept; channel 0 fidelity kept): whole-function
    // socket local. Orig loads [ebp+0xc18] disp32
    // (6B) at all three sites (Recv loop head
    // 0x458820, requested Send 0x458a53, rel Update
    // 0x458c57); a socket local declared with the
    // top scalars targets a disp8 slot load (3B) or
    // register at each, -3 x 3 = -9, against one
    // entry load/store before the recv loop.
    // Predicted 4789 -> ~4780; risk inert if VC
    // rematerialises from this, or the extra slot
    // reshuffles time/i/currentTimeMS layout. EH
    // funclets 4b0fc0..4b100d/4b1c20 scope unchanged;
    // no units.csv change.
    /* B18R15: socket local -31, reverted to member loads */

    // Drain the socket; each successful receive is dispatched into
    // the reliability layers by the socket layer helper.
    // B19R5: volatile socket local (R4 recv-site
    // plain local overshot 4789 -> 4773 vs orig
    // 4780, -7; requested-only inert, two-site
    // also 4773). Dose halved by homing: a
    // volatile local must store to its slot at
    // entry and reload/push the slot at the recv
    // loop head instead of a register push,
    // adding back roughly half the -16 recv-site
    // dose (+5..+9) while keeping the local live
    // across the drain loop. Requested/rel sites
    // stay member loads. EH funclet scope
    // unchanged (no new EH object).
    // B19R6: volatile socket local dropped (R5 dose
    // inert, obj back to 4789; orig disp32 member load
    // at the recv head) -- upstream block above is
    // this round's lever, on the member-load base.
    do {
        result = g_004F6331.Recv(m_c18, this, &error);
        if (result == -1) {
            if (error == 10054)                // WSAECONNRESET
                result = 0;
            else if (error != 0 && !m_4) {
                m_4 = 1;
                V09(0, 0);                     // Shutdown
                return false;
            }
        }
        if (m_4)
            return false;
    } while (result > 0);

    time = 0;
    currentTimeMS = 0;

    // Flush buffered packets.
    // Round 8 fresh lever (R7 bufferedId local inert,
    // obj 4789 vs orig 4780; register packetId inert,
    // packetId macro regressed): register hint on the
    // three loop pointers buffered/req/remote. Orig
    // keeps all three in edi (buffered 0x458881, req
    // 0x4589c6, remote lea edi 0x458b70) with esi for
    // zero/time and the requested queue (lea esi,
    // [ebp+0x3c4] 0x4589b3, mov ecx,esi per Next/
    // Advance, resend inc byte ptr [edi+0xc]
    // 0x458a31); obj instead has buffered/req/remote
    // in esi, zero/time in ebx, queue re-lea'd via ebx
    // at Advance/Next and resend load/inc/store.
    // Register priority on the pointers targets the
    // edi allocation and the esi queue cache.
    // Predicted -4..-12 (queue lea->mov at up to two
    // sites, resend inc shape); risk inert if VC7.1
    // ignores the hint at /O2, as with packetId.
    buffered = m_7f4.First(); // B19R6: upstream bcs local
    while (buffered) {
        /* B20R6: bufferedId local removed, outer remote
         * reused (obj 4783 vs orig 4780, +3, frame 0x91c
         * vs 0x914; tightest cluster is this loop head).
         * The loop-top bufferedId local hoists lea ebx,
         * [buffered+0xd] to obj +0xa5, before the time==0
         * test/GetTimeUS call, and keeps ebx live across
         * it; orig lea ebx,[edi+0xd] sits at +0xcd, after
         * push time, inside the send branch only, and the
         * close branch instead mutates the dead pointer
         * (add edi,0xd at +0x181) -- the no-local shape,
         * where VC CSEs &buffered->m_d within the send
         * branch (Send copy, NotEqual this at +0x120,
         * Method00453950 copy) but not across branches.
         * Likewise the shadow CRemote *remote could claim
         * its own home distinct from the top remote;
         * upstream reuses the one remoteSystem variable.
         * Predicted lea sinks to orig point, close-branch
         * add shape, possible esi<->edi cascade (orig
         * zero/time=esi, buffered=edi; obj swapped) and
         * frame toward 0x914.  EH scopes unchanged. */
        if (!buffered->m_28) {
            if (time == 0)
                time = Helper0044E970();
            // B19R6: upstream callerDataAllocationUsed
            // assignment + ==false test (orig test al /
            // jnz past the free).
            callerDataAllocationUsed =
                Method00453AC0(buffered->m_24, buffered->m_0,
                               buffered->m_4, buffered->m_8,
                               buffered->m_c, buffered->m_d,
                               buffered->m_13, 1, time);
            if (callerDataAllocationUsed == false)
                Helper004A1368(buffered->m_24);
            if (buffered->m_14 &&
                buffered->m_d.NotEqual(&g_004CAC3C)) {
                remote = Method00453950(buffered->m_d, 1, 1);
                if (remote)
                    remote->m_cb0 = buffered->m_14;
            }
        } else {
            Method004564D0(buffered->m_d, 0, 1, buffered->m_c);
        }
        m_7f4.Advance();
        buffered = m_7f4.First();
    }

    // Service the requested-connection queue: resend the connection
    // request once a second, give up after 6 requests.
    // B19R11: upstream declaration/assignment shape
    // verbatim -- RequestedConnectionStruct *rcsFirst,
    // *rcs; bool condition1, condition2; rcsFirst =
    // ReadLock(); rcs = rcsFirst; (R10 callerData-
    // AllocationUsed uchar inert, obj still 4783 vs
    // orig 4780, frame 0x91c vs 0x914 = one extra
    // slot).  Ours declared first alone, then
    // condition1/2, then register req initialised by
    // the chained req = first = Next(): the register
    // hint + chained init can claim a home/slot for
    // req/first upstream never makes (orig first is
    // slot-only [esp+0x3c], req=edi, queue=esi).
    // Declaring both pointers together before the
    // bools and splitting the assignments mirrors
    // the upstream slot-claim order exactly; expect
    // frame toward 0x914 and -3.  EH scopes
    // unchanged; no units.csv change.
    CRequestedConnection *first, *req;
    // B19R7: upstream condition1/condition2 declared
    // at requested-loop scope, assigned (not
    // initialised) in the loop (obj 4789 vs orig
    // 4780; R6 upstream top block inert).  Orig
    // condition1 is a byte slot (setz [esp+0x10],
    // mov al,[esp+0x10] at both tests) while
    // condition2 materialises in bl (dec/neg/sbb/inc);
    // loop-scope bool declarations are the upstream
    // shape behind that slot/register split, where
    // the in-loop initialised lastRequest/unassigned
    // compete for the same homes.  Branch structure
    // unchanged (send fallthrough, as orig).
    bool condition1, condition2; /* R156: grouped plain declarators for condition1+condition2 (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; volatile condition1 refuted R52, plain separate decls since R53, register allow R153/nextPingIndex R154/tick R155 inert are different claimants, grouping never tried in this TU). Orig requested loop: condition1 byte slot setz [esp+0x14] 0x458a11, reload mov al,[esp+0x10] 0x458a1d/0x458a84, condition2 materialised in bl -- two distinct slot/register claimants born as one declaration node; slot-claim order is the proven cascade lever in this function. No EH scope/try-catch/object lifetime change. Confirm size toward 4780, funclets incl. bs kept; refute inert 4777 or overshoot/bs loss, revert. Semantics identical. */
    first = m_3c4.Next(); // B19R11: upstream split assignment
    req = first;          // B19R11: no register hint / chain
    while (req) {
        if (time == 0) {
            time = Helper0044E970();
            currentTimeMS = (unsigned int)(time / 1000);
        }
        if (req->m_8 < currentTimeMS) {
            condition1 = (req->m_c == 6);
            condition2 = (bool)(req->m_0.Equal(&g_004CAC3C) == 1);
            if (!condition1 && !condition2) {
                /* B20R87: buf reuses i's slot, as orig
                   (mov byte [esp+0x24],0x18 @0x458a43,
                   lea edx,[esp+0x24] @0x458a4e; i slot
                   [esp+0x24] @0x459a6f, i not yet live and
                   re-initialised by the remote for-loop).
                   A fresh buf[3] claims its own slot since
                   volatile i blocks automatic sharing. */
                ++req->m_c; /* B20R162: pre-inc form, value discarded (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; post-inc in every dose, inc-form never varied here). Orig INC byte ptr [EDI+0xc] 0x458a31, result unused, next store req time ADD EDX,0x3e8. Confirm size toward 4780 and/or 0x4b0ff7 credits, bs funclets kept; refute inert 4777, revert. */
                req->m_8 = currentTimeMS + 1000;
                char *buf = (char *)&i;
                buf[0] = 0x18;
                g_004F6331.Send(m_c18, buf, 3, req->m_0.m_0,
                                req->m_0.m_4);
            } else {
                if (req->m_10) {
                    Helper004A1368(req->m_10);
                    req->m_10 = 0;
                }
                if (condition1 && !condition2 && req->m_118 == 1) {
                    packet = Alloc0044FD50(1);
                    packet->m_10[0] = 0x1d;
                    packet->m_c = 8;
                    /* B20R4: whole-struct playerId copy
                     * at this one packet fill, extending
                     * the B20R3 id = remote->m_1 dose
                     * (obj 4783 vs orig 4780, +3, frame
                     * 0x91c vs 0x914).  Upstream assigns
                     * packet->playerId as one packed
                     * 6-byte struct; ours splits all
                     * seven fills fieldwise.  Orig fill
                     * here interleaves the queue lea
                     * between the word load and store
                     * (0x458ab4/0x458ab8/0x458abe), the
                     * single-copy-tree schedule.  Other
                     * six fills stay fieldwise as
                     * control.  Risk inert (identical
                     * dword+word codegen) or a copy temp
                     * grows the frame; EH scopes
                     * unchanged. */
                    *(CId *)&packet->m_2 = req->m_0;
                    packet->m_0 = 0xffff;
                    // Round 9 fresh lever (R8 register
                    // hints inert, obj 4789 vs orig 4780;
                    // bufferedId inert, register packetId
                    // inert, packetId macro regressed):
                    // packet-queue local pointer at the
                    // three QueuePacket sites, declared
                    // after the packet fill. Orig caches
                    // lea esi,[ebp+0xdd0] after the fill
                    // and reuses mov ecx,esi for both
                    // AllocNode and Push (0x458ab8 req
                    // packet, 0x458d58 0x26 packet,
                    // 0x459a35 disconnect packet); passing
                    // &m_dd0 to the inline helper risks
                    // re-lea [ebp+0xdd0] disp32 at each
                    // of the two calls (+4/site). The
                    // requested/buffered queue locals
                    // (B18R1/R2, +8) were whole-loop
                    // locals; this one is short-lived per
                    // site, matching the orig lea point.
                    // Predicted -6..-9 (2B x 3 sites plus
                    // possible esi cascade); EH funclets
                    // 4b0fc0..4b100d/4b1c20 scope
                    // unchanged; no units.csv change.
                    // Round 13 fresh -9 lever (B18R13;
                    // R12 rel live-range extension inert,
                    // obj 4789 vs orig 4780; channel 0
                    // fidelity kept): manual queue
                    // expansion at all three sites. The
                    // static QueuePacket helper's node
                    // local is gone; *queue->AllocNode()
                    // = packet; queue->Push(); is the
                    // orig sequence (lea esi,[ebp+0xdd0],
                    // mov ecx,esi, call AllocNode,
                    // mov ecx,esi, mov [eax],packet,
                    // call Push at 0x458ab8/0x458d58/
                    // 0x459a35) without an inline-helper
                    // node slot/scheduling layer.
                    // Predicted 4789 -> ~4780; risk inert
                    // if VC already inlined identically.
                    // EH funclets 4b0fc0..4b100d/4b1c20
                    // scope unchanged; no units.csv
                    // change.
                    CPacketQueue *queue = &m_dd0;
                    *queue->AllocNode() = packet;
                    queue->Push();
                }
                if (req == first) {
                    m_3c4.Advance();
                    first = m_3c4.Next();
                    req = first;
                    continue;
                }
                req->m_0 = g_004CAC3C;
            }
        }
        req = m_3c4.Next();
    }
    if (first)
        m_3c4.Remove(first);

    // Walk the remote system list.
    time = 0;
    currentTimeMS = 0;
    for (i = 0; i < m_8; i++) {
        // B19R12: upstream if(isActive) block shape
        // verbatim (R11 req decl/assignment shape inert,
        // obj 4783 vs orig 4780, frame 0x91c vs 0x914,
        // esi<->edi swap: buffered/req/remote=esi,
        // zero/time=edi, queue re-lea'd; orig pointers
        // =edi, zero/time/queue=esi).  Ours assigned
        // remote=&m_33c[i] then continue-if-inactive;
        // upstream tests remoteSystemList[i].isActive
        // first and assigns remoteSystem inside the
        // block.  Obj remote head is mov esi,i slot /
        // imul / mov al,[esi+ecx] / add esi,ecx / test
        // al / spill remote to [esp+0x38], i at
        // [esp+0x30]; orig is mov eax,[esp+0x24] (i) /
        // imul / lea edi,[eax+ecx] / cmp byte [edi],0 /
        // mov [esp+0x44],edi.  The if-block form should
        // materialise remote in edi at the head and
        // cascade the esi/edi allocation + slot claims
        // (frame toward 0x914, -3).  Body continues
        // still target the for loop; EH scopes inside
        // unchanged, funclet risk low.  No units.csv
        // change.
        // B19R14: half-revert of R12 upstream block
        // (R12 overshrunk 4783 -> 4767 vs orig 4780):
        // remote assigned before the test, block shape
        // kept instead of continue-if-inactive. The
        // pre-R12 assign+continue was 4783, pure
        // upstream 4767; assign+block is the untried
        // intermediate, expect +~8 toward 4780.
        // B20R2: assign-in-condition (B19R14 assign+
        // block landed back at 4783 vs orig 4780, +3,
        // frame 0x91c vs 0x914; pure upstream test-
        // then-assign was 4767, assign+continue 4783).
        // Folding the assignment into the isActive
        // test is the untried fourth shape: orig head
        // is lea edi,[eax+ecx] / cmp byte [edi],0 /
        // mov [esp+0x44],edi with no separate remote
        // materialisation before the test, so the
        // combined expression should schedule the
        // lea+cmp+spill as one unit and may drop the
        // extra slot claim behind frame 0x91c.
        // Expected -3 toward 4780; risk inert (same
        // codegen as assign+block) or cascade toward
        // the 4767 upstream allocation. EH scopes
        // inside unchanged; no units.csv change.
        if ((remote = m_33c + i)->m_0) { /* B20R163: pointer-arithmetic spelling replacing address-of-index at remote-loop head (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; prior doses at this seat varied assignment/block form only, index-vs-pointer spelling never dosed, EH scopes untouched). Orig 0x458b60 mov eax,[esp+0x24] volatile i, 0x458b64 mov ecx,[ebp+0x33c] base, 0x458b6a imul eax,eax,0xcb8, 0x458b70 lea edi,[eax+ecx], cmp byte [edi],0, mov [esp+0x44],edi: index scaled first, base second. Base-plus-scaled-index tree may reseat load/lea scheduling; i read once either way, same element address. Confirm size toward 4780 and/or 0x4b0ff7 credits, bs funclets kept; refute inert 4777 canonicalised or bs-funclet loss, revert. Semantics identical. */
        /* B20R3: whole-struct playerId copy (obj 4783
         * vs orig 4780, +3, frame 0x91c vs 0x914;
         * B20R2 assign-in-condition inert).  Upstream
         * RakPeer::RunUpdateCycle does playerId =
         * remoteSystemList[i].playerId as one packed
         * 6-byte struct assignment; ours splits it
         * fieldwise (id.m_0/id.m_4), two independent
         * load/store trees at the remote-loop head
         * competing with the lea/cmp/spill of remote.
         * The struct form is one copy tree and may
         * drop the extra slot claim behind the +8
         * frame / +3 size.  Risk inert (same dword+
         * word codegen) or temp materialises and
         * grows; EH scopes inside unchanged. */
        id = remote->m_1;
        if (time == 0) {
            time = Helper0044E970();
            currentTimeMS = (unsigned int)(time / 1000);
        }

        // Round 11 fresh lever (R10 user-packet tail-share
        // reverted below, back to 4789 vs orig 4780):
        // reliability-layer local pointer for the remote-
        // loop head cluster only. Orig re-leas
        // ecx,[edi+0x10] at every head call (DF80
        // 0x458bda, B060 0x458c21, Update 0x458c5d, B280
        // 0x458c66, D440 0x458c82, D4E0 0x458c97; B270
        // lea ebx,[edi+0x10] 0x458d1f); a short-lived
        // rel local targets
        // mov ecx,reg at those seven sites, predicted
        // -7..-9, the pending/queue sub-object idiom.
        // Packet-loop member uses (BE10/C520/B060) stay
        // member form so rel dies at the B270 test and
        // cannot pressure the dispatch loop. EH funclets
        // 4b0fc0..4b100d/4b1c20 scope unchanged; no
        // units.csv change. Also channel 3 -> 0 in the
        // lost-connection Send: orig pushes channel 0
        // at 0x458bf9 (rel 8 at 0x458c04, prio 3 at
        // 0x458c08); size-neutral correctness fix.
        // Round 12 fresh -9 lever (R11 head-only rel
        // inert, obj 4789 vs orig 4780; channel 0 above
        // kept): extend rel's live range through the
        // packet dispatch loop -- BE10 loop head, B060
        // in the 0x0c branch, C520 in pong, B030 in
        // 0x22 now go through rel instead of
        // remote->m_10 member form. The head-only local
        // was rematerialised as lea ecx,[edi+0x10] at
        // each site; a rel live across the whole
        // dispatch (orig lea ecx,[edi+0x10] also at
        // BE10 0x4590c4, B060 0x459080, C520 0x45932f,
        // B030 0x459865) forces a callee-saved cache or
        // slot, targeting mov ecx,reg at up to eleven
        // sites. Predicted -4..-9; risk register
        // pressure in dispatch (bytes/state/packetId)
        // reshuffles pads the other way. EH funclets
        // 4b0fc0..4b100d/4b1c20 scope unchanged; no
        // units.csv change.
        /* B20R88: rel local removed, member form everywhere (obj 4802 vs orig 4780, +22 since R77 align(8) frame consumed ebp as anchor/this 4780->4806, plain bits -4). Orig has no reliability pointer live across dispatch: lea ecx,[edi+0x10] re-materialised at DF80 0x458bda, B060 0x458c21, Update 0x458c5d, B280 0x458c66, D440 0x458c82, D4E0 0x458c97, B060 0x459080, BE10 tail 0x4590c4, C520 0x45932f, B030 0x459865; ebx caches it only B270 0x458d1f -> BE10 entry 0x458e7d, then ebx=bytes (lea ebx,[esi+7] 0x458ff6, cmp ebx,imm per test), esi=bits, edi=remote. Adding rel inert pre-align (4789, ebp free); align-era pool ebx/esi/edi it plausibly evicts bytes to slot reloads. EH scopes/funclets untouched. */

        // Detect lost connections: no reliable data for 5 seconds
        // while connected and nothing in flight.
        if (currentTimeMS > (unsigned int)remote->m_780 &&
            currentTimeMS - remote->m_780 > 5000 &&
            remote->m_cb0 == 8) {
            stats = remote->m_10.Method0045DF80(0); // B19R6: upstream rnss local
            if (!stats->m_a0) {
                char c = 0x17;
                Method00453AC0(&c, 8, 3, 8, 0, id, 0, 0, time);
                remote->m_780 = remote->m_10.Method0045B060() +
                                currentTimeMS;
            }
        }

        remote->m_10.Update(m_c18, id, m_c0c, time, &m_3b8);

        // B19R9: no state local in the remote head
        // either, direct remote->m_cb0 tests as
        // upstream (R8 dispatch direct tests moved
        // obj 4789 -> 4783 vs orig 4780; frame still
        // 0x91c vs orig 0x914, exactly one slot, and
        // state is the remaining named slot claimant
        // upstream never makes -- failure packet
        // selection, disconnect-asap and logon tests
        // all read connectMode directly upstream).
        // Expect frame toward 0x914 and -3..-6;
        // EH scopes unchanged.
        if (remote->m_10.Method0045B280() ||
            ((remote->m_cb0 == 1 || remote->m_cb0 == 2) &&
             !remote->m_10.Method0045D440()) ||
            (remote->m_cb0 == 3 &&
             !remote->m_10.Method0045D4E0()) ||
            ((remote->m_cb0 == 4 || remote->m_cb0 == 5 ||
              remote->m_cb0 == 6 || remote->m_cb0 == 7) &&
             currentTimeMS > (unsigned int)remote->m_898 &&
             currentTimeMS - remote->m_898 > 10000)) {
            if (remote->m_cb0 == 8 || remote->m_cb0 == 4 ||
                remote->m_cb0 == 1 ||
                remote->m_cb0 == 3) { /* B19R9 */
                packet = Alloc0044FD50(1);
                if (remote->m_cb0 == 4)
                    packet->m_10[0] = 0x1d;
                else if (remote->m_cb0 == 8)
                    packet->m_10[0] = 0x21;
                else
                    packet->m_10[0] = 0x20;
                packet->m_c = 8;
                /* B20R5: whole-struct playerId copy
                 * extended to this failure-packet fill
                 * only (obj 4783 vs orig 4780, +3,
                 * frame 0x91c vs 0x914), continuing the
                 * B20R3 id = remote->m_1 / B20R4 req-
                 * fill dose one site at a time.  This
                 * is the first remaining fieldwise
                 * fill; upstream assigns
                 * packet->playerId as one packed
                 * 6-byte struct, so the single copy
                 * tree may drop a slot claim / reload
                 * the split dword+word trees force.
                 * Other five fills stay fieldwise as
                 * control.  Risk inert (identical
                 * dword+word codegen) or copy temp
                 * grows frame; EH scopes unchanged. */
                *(CId *)&packet->m_2 = id;
                packet->m_0 = (unsigned short)i;
                CPacketQueue *queue = &m_dd0;
                *queue->AllocNode() = packet;
                queue->Push();
            }
            Method004564D0(id, 0, 1, 0);
            continue;
        }

        /* B20R89: narrow rel local, B270 test + entry Receive only (obj 4777 vs orig 4780, -3; R88 whole-loop rel removal overshot 4802 to 4777 and funclet 0x4b0ff7 lea ecx,[ebp-0x890] still uncredited). Partial reversal in a different shape: orig caches rel in ebx for exactly this span -- lea ebx,[edi+0x10] 0x458d1f, mov ecx,ebx for B270, ebx untouched across the timeout/logon/ping blocks, mov ecx,ebx at entry Receive 0x458e7d, then ebx is clobbered in dispatch and the tail Receive re-leas ecx,[edi+0x10]. The removed R88 rel served eleven sites through dispatch and evicted bytes; this two-site rel dies at the entry Receive, so it should restore only the ebx cache plus its frame-slot claim (targeting the missing +3 and the orig frame layout that seats the R88 sha aggregate at ebp-0x890, EH state 5) without dispatch register pressure. All other sites stay member form. */
        register CReliability * const rel = &remote->m_10; /* R159: register const rel claimant (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; plain narrow rel since B20R89, register/const never on rel, register confirmedHash R157 and register j R158 inert are different seats inside the sha EH scope). Orig caches rel write-once in ebx across the timeout/logon/ping blocks: 0x458d1f lea ebx,[edi+0x10], 0x458d22 mov ecx,ebx for B270, 0x458e7d mov ecx,ebx for entry Receive, no home slot, ebx clobbered only in dispatch. Register const claimant mirrors that ebx seating and may reseat frame coloring toward the missing +3 and the funclet displacement. No EH object/scope/state or wrapper change. Confirm obj toward 4780 and/or 0x4b0ff7 credits, bs funclets kept; refute inert 4777 or overshoot/funclet loss, revert. Semantics/mangling unchanged. */
        if (rel->Method0045B270()) {
            packet = Alloc0044FD50(1);
            packet->m_c = 8;
            packet->m_10[0] = 0x26;
            *(CId *)&packet->m_2 = id;
            packet->m_0 = (unsigned short)i;
            CPacketQueue *queue = &m_dd0;
            *queue->AllocNode() = packet;
            queue->Push();
            continue;
        }

        if ((remote->m_cb0 == 1 ||
             remote->m_cb0 == 2) && /* B19R9 */
            currentTimeMS - remote->m_780 > 20000) {
            // Round 4: duplicated close call restored.
            // B18R3 goto shared setup+call (4757, -23);
            // orig duplicates id-copy setup (0x458d9b and
            // 0x459a4e) and tail-merges only the call at
            // 0x459a68 + loop increment.
            Method004564D0(id, 0, 1, 0);
            continue;
        }

        if (remote->m_cb0 == 8) { /* B19R9 */
            if (!remote->m_cb6 &&
                currentTimeMS - remote->m_898 > 30000) {
                logprintf("Kicking %s because they didn't logon "
                          "to the game.", V46(id));
                Method00455B00(id, 1, 0);
                continue;
            }
        }
        if (remote->m_cb0 == 8 &&
            currentTimeMS > (unsigned int)remote->m_77c &&
            (m_6 || remote->m_778 == 0xffff)) {
            remote->m_77c = currentTimeMS + 5000;
            Method004563B0(id, 1);
        }

        // Dispatch every packet the reliability layer has ready.
        // B19R6: upstream bitSize/byteSize/data locals
        // (declared in the top block).
        /* B20R10: upstream dispatch loop shape verbatim
         * (obj 4785 vs orig 4780, +5; B20R6 bufferedId
         * removal was +2 over the 4783 base, kept as
         * control).  Upstream does bitSize = Receive()
         * before while (bitSize > 0) and Receive() again
         * at the loop tail; ours folded it into
         * while ((bits = Receive()) > 0).  Orig has two
         * distinct Receive sites with different rel
         * materialisation: entry at 0x458e78 uses
         * mov ecx,ebx (rel cached in ebx from the head
         * lea ebx,[edi+0x10] at 0x458d1f), tail at
         * 0x4590bf re-leas ecx,[edi+0x10] after ebx is
         * clobbered in dispatch, both storing bits to
         * [esp+0x4c] with entry jle / tail jg.  A rotated
         * while-assign duplicates one source call; the
         * two-source-site upstream form is what lets the
         * entry site take the ebx cache while the tail
         * re-leas.  The seven dispatch continues become
         * goto next_packet to the shared tail Receive
         * (orig continue sites all jmp 0x4590bf); EH
         * scopes unchanged (gotos exit the same
         * BitStream scopes the continues did, dtors run
         * before the tail call as in orig).  Predicted
         * -3..-8 from entry-site rel cache + bits slot
         * claim; risk inert if VC7.1 already rotates to
         * the identical two sites, or label/goto
         * reshuffles alignment pads.  No units.csv
         * change. */
        bits = rel->Method0045BE10(&data); /* B20R89: entry Receive via narrow rel, orig mov ecx,ebx 0x458e7d; tail Receive stays member form */
        while (bits > 0) {
            /* B20R40: plain bitSize snapshot serving
               only the three packet->m_c fills (obj
               4806 vs orig 4780, +26; R38 volatile
               bits overshot +59 from 4743 and R39
               plain numberOfBitsUsed was inert/+4).
               Orig keeps bits in esi across dispatch
               (mov esi,eax/test esi/mov [esp+0x4c],esi
               at both Receive sites, Huffman-exit
               reload mov esi,[esp+0x4c] at 0x458fd5,
               fills mov [eax+0xc],esi e.g. 0x4591f4):
               no slot reload at any fill. Volatile
               bits reloads at all three fills plus
               while/origBytes/bytes. One plain
               snapshot taken here (bits unmodified
               until the tail Receive) restores esi
               residence for the fills while keeping
               the volatile dose at the other sites,
               targeting roughly -26. */
            /* B20R73: bitSize snapshot local removed entirely
               (obj 4778 vs orig 4780, frame 0x91c vs orig 0x914).
               Orig has NO bitSize slot: bits alone is slot-resident
               ([esp+0x4c] stores at both Receive sites, Huffman-exit
               reload 0x458fd5) and fills mov [eax+0xc],esi. The
               volatile bitSize (B20R46) claims an artificial frame
               slot in the scalar area below the EH objects; with
               8-byte frame alignment that extra claim is the prime
               suspect for frame 0x91c vs 0x914, shifting every
               BitStream/SHA1 EH object (orig ebp-0x128 0x06 bs,
               -0x240 pong, -0x358 0x1e, -0x470 0x22 bs, -0x588
               0x06 out, -0x6a0 0x22 out, -0x7b8 Huffman, -0x890
               sha; stride 0x118) and losing all 8 funclets
               0x4b0fc0..0x4b100d. Fills now read volatile bits
               directly (same volatile-read count per fill, snapshot
               store+slot gone): predicted frame toward 0x914 and
               EH offsets back to orig, re-crediting funclets even
               if parent size moves a few bytes. bits unmodified
               between Receive and fills; semantics identical. */ /* B20R56: plain bitSizePlain snapshot serving the 0x29 and user-packet fills (obj 4782 vs orig 4780, +2; R55 plain isState5 keeping volatile allow moved 4786->4782, continue shedding). Orig fills mov [eax+0xc],esi with bits register-resident and no slot reload at any fill; volatile bitSize (R46) currently reloads at all three fills. One plain snapshot read at loop head plus plain fills at two sites nets one fewer volatile reload (~-2..-3) while the 0x1e fill keeps the volatile read; bitSize unmodified in loop, semantics identical. */ /* B20R57: revert R56 plain snapshot (obj 4782->4805, +23 overshoot); orig fills mov [eax+0xc],esi at 0x4591f4/0x45953b with bits esi-resident, and the extra plain local only added register pressure. Restore volatile bitSize fills at all three sites, back toward 4782. */ /* B20R46: volatile bitSize snapshot (obj 4754 vs orig 4780, -26; R45 plain 0x1e fill overshot down from 4790, R44 volatile else-calc +36, R43 volatile origBytes +16). Volatile was tried on bits/ping/lastPing/i/socket/numberOfBitsUsed/pingShort, never on the bitSize snapshot itself. Orig keeps bits slot-resident (mov [esp+0x4c],esi at both Receive sites 0x458e88/0x4590d0, reload mov esi,[esp+0x4c] at Huffman exit 0x458fd5) with fills mov [eax+0xc],esi; a volatile snapshot must claim a frame slot, store once at loop head and reload at each of the three packet->m_c fills instead of riding a register copy, adding a few bytes per fill toward +26 without moving any declaration seat or EH scope. bitSize==bits, unmodified in loop; semantics identical. */
            if (m_7dc) {
                // Huffman decompression.
                CBitStreamL bs(1492);
                bs.Reset();
                int origBytes = (bits + 7) >> 3; /* B20R43: volatile bits read restored at this one site -- R42 plain snapshots at both origBytes and bytes overshot down to obj 4738 vs orig 4780 (-42); orig stores bits to its slot at both Receive sites (mov [esp+0x4c],esi) and reloads it at Huffman exit (mov esi,[esp+0x4c] 0x458fd5), so one volatile slot read here restores part of that dose while the else-branch bytes calc stays plain snapshot. Target roughly +20..30 toward 4780. */
                bs.Method0044E070(data, origBytes);
                /* B20R35: plain nbits snapshot, volatile
                   numberOfBitsUsed kept (obj 4792 vs orig
                   4780, +12; R34 volatile numberOfBitsUsed
                   overshot 4767 -> 4792, +25, by forcing a
                   slot reload at all four reads). Orig
                   Huffman: mov ecx,[esp+0x178] (bs.m_0) /
                   lea eax,[ecx+7] / sar eax,3 / add m_7e8 /
                   test ecx,ecx / mov [esp+0x40],ecx (the
                   numberOfBitsUsed slot store) / jbe, alloc
                   pushes the already-computed eax, and the
                   ONLY slot reload is Decode's mov
                   ecx,[esp+0x40] / push ecx. So the first
                   three uses ride the register value and
                   only Decode reloads the slot: snapshot
                   bs.m_0 into plain nbits (ecx), store it
                   to the volatile slot, use nbits for
                   m_7e8/test/alloc, keep the volatile read
                   at Decode. Removes two of the four
                   volatile reloads R34 added, targeting
                   -12. Same values/order. */
                int nbits = bs.m_0;
                numberOfBitsUsed = nbits;
                /* B20R36: volatile slot reads restored at
                   m_7e8/test, nbits kept only for alloc
                   (obj 4759 vs orig 4780, -21; R35 plain
                   nbits snapshot overshot 4792 -> 4759,
                   -33 for removing three volatile reads).
                   Orig Huffman: mov ecx,[esp+0x178] /
                   lea eax,[ecx+7] / sar eax,3 / add
                   m_7e8 / test ecx,ecx / mov
                   [esp+0x40],ecx slot store / jbe / push
                   eax alloc, Decode reloads [esp+0x40].
                   Restoring two of the three volatile
                   reads R35 removed (alloc still pushes
                   the nbits-derived eax as orig) targets
                   roughly +21 of the -33. Same values. */
                m_7e8 += (nbits + 7) >> 3; /* R133 */
                if ((unsigned int)nbits > 0) {
                    char *buf = (char *)Helper004A12F1(
                        (nbits + 7) >> 3);
                    memcpy(buf, bs.m_c, (bs.m_0 + 7) >> 3);
                    bs.Reset();
                    m_7dc->Decode(buf, numberOfBitsUsed, &bs);
                    m_7f0 += (bs.m_0 + 7) >> 3;
                    Helper004A1368(buf);
                    bytes = (bs.m_0 + 7) >> 3;
                    if (bytes > origBytes) {
                        if (data)
                            Helper004A1368(data);
                        data = (char *)Helper004A12F1(bytes);
                    }
                    memcpy(data, bs.m_c, bytes);
                } else {
                    bytes = 0;
                }
            } else {
                bytes = (bits + 7) >> 3; /* B20R44: volatile bits read restored at else-branch bytes calc too -- R43 restoring volatile at origBytes alone moved obj 4738->4754 (+16 toward orig 4780, still -26), so continue that direction at the symmetric second calc site R42 had made plain; orig stores bits to [esp+0x4c] at both Receive sites (0x458e88/0x4590d0) and reloads [esp+0x4c] at Huffman exit 0x458fd5, i.e. bits is slot-resident, and the else calc lea ebx,[esi+7] at 0x458ff6 consumes that same esi value. Target roughly +16..26. */
            }

            // B19R8: upstream dispatch shape -- no
            // state/packetId locals, direct
            // remote->m_cb0 and (unsigned char)
            // data[0] tests as in RakPeer::
            // RunUpdateCycle (src/raknet, read-only).
            // Every local form plateaued obj 4789 vs
            // orig 4780 (plain packetId R5, register
            // R6, macro regressed, state-then-
            // packetId order kept throughout).  Orig
            // mov edx,[edi+0xcb0] / cmp edx,6 / mov
            // cl,[eax] at 0x458ffc is exactly the CSE
            // of the direct member/data tests with
            // no slot home for either value; the
            // named locals force slot claims the
            // upstream shape never makes.  Earlier
            // failure-branch state uses unchanged.
            // EH scopes unchanged (no EH object
            // added/removed).  Expect the +9 slot/
            // reload overhead to move; risk dispatch
            // register reshuffle.

            if (remote->m_cb0 == 6) {
                if (((unsigned char)data[0]) == 0x0b) {
                    Method00457E80(remote, id, data, bytes);
                } else if (((unsigned char)data[0]) == 0x0c) {
                    if (!Method00450820(data, bytes, id)) {
                        Method004564D0(id, 0, 1, 0);
                        int v25Arg = remote->m_10.Method0045B060(); /* R167: B060 argument hoisted to named temp live across V46 call (orig call 0x459083, push eax 0x45908c before V46 0x4590a2); confirm obj 4777 toward 4780 with temp claimant seated across V46, bs/sha funclets kept; refute inert 4777 (canonicalised to arg push) or overshoot/funclet loss, revert. */
                        V25(V46(id), v25Arg);
                    }
                }
                goto free_data;
            }

            if (((unsigned char)data[0]) == 0x0b) {
                if (remote->m_cb0 != 8)
                    Method00457E80(remote, id, data, bytes);
                goto free_data;
            }

            if (((unsigned char)data[0]) == 0x1e && bytes == 7) {
                // Connection request accepted.
                if (!(remote->m_cb0 == 5 || remote->m_cb0 == 7 ||
                      id.Equal(&m_234)))
                    goto free_data;
                remote->m_cb0 = 8;
                Method004563B0(id, 1);
                Method00456240(id, 1);
                CBitStreamL bs(data, 7, 0);
                unsigned int ip;
                unsigned short port;
                bs.IgnoreBits(8);
                bs.Read((unsigned char *)&ip, 32, 1);
                bs.Read((unsigned char *)&port, 16, 1);
                remote->m_7.m_0 = ip;
                remote->m_7.m_4 = port;
                packet = Alloc0044FD70(7, (int)data);
                packet->m_c = bits; /* B20R73: volatile bits fill, no bitSize slot */ /* B20R45: plain snapshot at this fill too (obj 4790 vs orig 4780, +10; R44 volatile else-branch read overshot 4754->4790). Orig 0x1e-branch fill is mov [eax+0xc],esi at 0x4591f4 -- bits rides esi with no [esp+0x4c] slot reload, exactly like the other two fills already using bitSize; the volatile read here (R41) is the smallest remaining artificial reload, removing it targets roughly -10 while keeping R43/R44 calc doses. bitSize==bits (unmodified since loop head). */
                *(CId *)&packet->m_2 = id; /* R149: aggregate playerId copy at 0x1e fill, extending B20R3-R5 series (obj 4773 vs orig 4780; confirmedHash fuse r144 inert). Orig single copy tree interleaved i load 0x4591f7-0x45920b; inverse field-wise shrank PNP ~2B/site r144, aggregate targets +2 and breaks tail identity with 0x29 fill. No EH change. Confirm toward 4780; refute inert 4773/overshoot revert. */
                packet->m_0 = (unsigned short)i;
                Method00452280(packet);
                goto next_packet;
            }

            if (((unsigned char)data[0]) == 9 && bytes == 9) {
                // Connected pong: update ping statistics.
                unsigned int sendTime, recvTime; /* B20R161: grouped sendTime+recvTime declarators (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; separate decls in every dose, grouping only tried condition1+condition2 R156 and bits+bytes R160, both inert but different seats, sendTime/recvTime grouping never tried, EH structure untouched). Orig pong block: sendTime slot lea edx,[esp+0x50] 0x459275, recvTime slot lea eax,[esp+0x6c] 0x45928a, sendTime reloaded mov edx,[esp+0x48] 0x4592b6 for cmp ecx,edx, recvTime reloaded mov ecx,[esp+0x64] 0x4592fa; two distinct slot claimants born adjacently before the bs local. Born as one declaration node they reseat slot-claim order in the pong block toward that spacing. Confirm obj 4777 toward 4780 and/or 0x4b0ff7 credits, sha EH state and bs funclets kept; refute inert 4777 or size moves past 4780, then split again. */
                CBitStreamL bs(data, 9, 0);
                bs.IgnoreBits(8);
                bs.Read((unsigned char *)&sendTime, 32, 1);
                bs.Read((unsigned char *)&recvTime, 32, 1);
                time = Helper0044E970();
                currentTimeMS = (unsigned int)(time / 1000);
                // B19R6: upstream ping/lastPing locals
                // and lastPing<=0 test form.
                // B20R10F: declared here, see top block.
                ping = // B20R12: top-block local
                    currentTimeMS > sendTime
                    ? currentTimeMS - sendTime : 0;
                /* B20R20: assign the plain top-block
                   lastPing instead of a scoped shadow
                   (obj 4750 vs orig 4780, -30).  Split
                   ping-top/lastPing-scoped (R12) and
                   ping-at-end (R18) both landed on the
                   4750 cascade; both-top in upstream
                   seats was 4785.  Both-top with ping
                   seated last (R18) and lastPing plain
                   in its top seat is the untried claim
                   order between those shapes. */
                lastPing =
                    remote->m_74c[remote->m_774].m_0;
                /* B20R27: snapshot the volatile ping once
                   into a plain ushort for the three fills
                   (obj 4800 vs orig 4780, +20; volatile
                   ping R26 overshot 4751->4800, +49 over
                   five reads). Keeping volatile reads in
                   the comparisons/(int)ping test but
                   serving the three (unsigned short)ping
                   fills from one snapshot removes roughly
                   half the volatile reload dose, targeting
                   -20 back to 4780. ping is not modified
                   between snapshot and fills. */
                /* B20R29: volatile pingShort snapshot
                   (obj 4768 vs orig 4780, -12; volatile
                   was tried on ping B20R26, lastPing
                   B20R28, i and socket, never on the
                   ushort snapshot added B20R27). pingShort
                   is written once then read three times
                   (m_74c element store, m_778 lowest-ping
                   store, Method0045C520 argument); a
                   volatile ushort must store to and
                   reload (movzx) from its frame slot at
                   each read instead of riding a register,
                   adding roughly +3..+4 per site toward
                   the missing +12 without moving any
                   declaration seat, EH scope or struct
                   access path. Semantics identical;
                   address never taken. */
                /* B20R30: pingShort back to plain, isolating
                   volatile lastPing (obj 4817 vs orig 4780,
                   +37; B20R28 volatile lastPing and B20R29
                   volatile pingShort were both dosed against
                   the same 4768 (-12) baseline and combined
                   overshot +49). pingShort's three volatile
                   movzx reloads are the larger of the two
                   doses; removing only them while keeping
                   volatile lastPing (never yet measured in
                   isolation) targets roughly -37 back toward
                   4780 without moving any declaration seat
                   or EH scope. Semantics identical. */
                /* B20R31: no pingShort snapshot; orig pong tail
                   (0x4592ca..0x459332) keeps ping in eax and stores
                   ax directly at all three fills (mov [edx],ax;
                   mov [edi+0x778],ax; movzx edx,ax/push for
                   Method0045C520), with lastPing movzx esi,word
                   [edi+edx*8+0x74c], test/jbe, lea esi,[esi+esi*2],
                   cmp eax,esi/jnc, cmp eax,0x4b0/jnc. The snapshot
                   local (B20R27) has no orig counterpart; spelling
                   (unsigned short)ping at each fill restores the
                   per-site value materialisation orig shows. */
                /* B20R47: plain lastPing snapshot for both
                   tests (obj 4790 vs orig 4780, +10; R46
                   volatile bitSize overshot 4754->4790).
                   Orig pong loads lastPing once: movzx
                   esi,word [edi+edx*8+0x74c] at 0x4592d0,
                   test esi,esi/jbe, lea esi,[esi+esi*2],
                   cmp eax,esi -- one load serving <=0 and
                   *3. Volatile lastPing (R33) forces a
                   slot reload at each of the two reads;
                   one plain snapshot keeps the volatile
                   store+single reload and removes the
                   second reload, targeting -10. Value
                   unmodified between snapshot and tests. */
                const unsigned int lastPingValue = lastPing; /* R152: const lastPingValue esi claimant, plain snapshot dropped (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; aggregate id fill x2 refuted r151, different lever). Orig pong 0x4592d0 movzx esi,word [edi+edx*8+0x74c] once, test esi,esi/jbe, lea esi,[esi+esi*2], cmp eax,esi -- one esi claimant serving <=0 and *3 tests; plain snapshot since B20R47 seat free to reseat/spill to a home slot. Confirm = single movzx esi feeding test+lea, size/match moves toward orig 4780, funclets intact; refute = unchanged/inert or home slot grows frame/regresses, then drop const */
                if (lastPingValue <= 0 ||
                    ((ping < lastPingValue * 3) &&
                     ping < 1200)) {
                    remote->m_74c[remote->m_774].m_0 =
                        (unsigned short)ping;
                    remote->m_74c[remote->m_774].m_4 =
                        recvTime - ((sendTime + currentTimeMS) >> 1);
                    if (remote->m_778 == 0xffff ||
                        remote->m_778 > (int)ping)
                        remote->m_778 = (unsigned short)ping;
                    remote->m_10.Method0045C520((unsigned short)ping);
                    /* B20R50: explicit next-index local (obj 4778 vs orig 4780, -2; R49 volatile isState5 moved +4, keep it). Orig pong tail 0x459337: mov ecx,[edi+0x774]/inc ecx/mov eax,ecx/cmp eax,5/mov [edi+0x774],ecx/jnz -- the incremented value is copied to a second register for the ==5 compare while the store back is delayed past the cmp, a 2-byte mov eax,ecx the plain m_774++/re-read spelling need not emit (single-register inc/store/cmp). Naming the next index as its own local, storing it, then comparing the local mirrors that two-register shape, targeting exactly +2. Semantics identical. */
                    register const int nextPingIndex = remote->m_774 + 1; /* R154: register const nextPingIndex ecx claimant, plain local dropped (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; R50 plain local/R51 folded store inert, claimant type never dosed, different spot/form from R153 register allow); orig 459337 mov ecx,[edi+0x774]/45933d inc ecx/45933e mov eax,ecx/459340 cmp eax,5/459343 mov [edi+0x774],ecx/jnz -- incremented value in ecx copied to eax for cmp, store sunk past cmp, no home slot; confirm=mov/inc ecx + mov eax,ecx + cmp eax,5 + late store sequence, size toward orig 4780, funclets incl. bs kept; refute=inert 4777, single-register inc/store/cmp coalesces, or overshoot/bs loss, revert */
                    /* B20R51: fold the store into the ==5 test (obj 4778 vs orig 4780, -2; R50 plain local inert). Orig pong tail 0x459337: mov ecx,[edi+0x774]/inc ecx/mov eax,ecx/cmp eax,5/mov [edi+0x774],ecx/jnz -- the compare consumes a second-register copy of the incremented value while the member store is delayed past the cmp. Separate store+compare statements (R50) coalesce to one register; assignment-as-condition-value makes the stored value itself the compare operand, mirroring orig's copy-then-cmp-then-store shape, targeting the missing 2-byte mov. Semantics identical. */
                    if ((remote->m_774 = nextPingIndex) == 5)
                        remote->m_774 = 0;
                }
                if (data)
                    Helper004A1368(data);
                goto next_packet;
            }

            if (((unsigned char)data[0]) == 6 && bytes == 5) {
                unsigned int value;
                CBitStreamL bs(data, 5, 0);
                bs.IgnoreBits(8);
                bs.Read((unsigned char *)&value, 32, 1);
                {
                    CBitStreamL out;
                    char c = 9;
                    out.Write(&c, 8, 1);
                    /* R142: 0x06 Writes via by-value temp in dead
                       numberOfBitsUsed slot, as orig (value copy
                       mov edx,[esp+0x68]/mov [esp+0x34],edx
                       0x459400/0x459414; tick copy mov
                       [esp+0x34],esi 0x459445, tick stays in esi
                       for Send push 0x459459). Direct &value/&tick
                       lacks both copies; obj 4773 vs orig 4780.
                       No EH object/scope/state/decl change. */
                    numberOfBitsUsed = value;
                    out.Write((char *)&numberOfBitsUsed, 32, 1);
                    register const unsigned int tick = Helper0044E910(); /* R155: register const tick esi claimant, plain local dropped (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; register allow R153/nextPingIndex R154 inert are different claimants, tick never dosed). Orig 0x45941d call GetTimeMS / 0x459422 mov esi,eax / 0x459424 mov [esp+0x20],esi currentTimeMS copy, esi held across GetTimeUS call 0x459428, tick copy mov [esp+0x40],esi 0x459445, push esi 0x459459 for Send -- one callee-saved esi claimant, no tick home slot. Confirm=mov esi,eax + both slot copies from esi + push esi sequence, size toward orig 4780, bs/sha funclets kept; refute=inert 4777, tick homed/spilled extra, or overshoot/bs loss, revert. Same value/order, tick never assigned. */
                    currentTimeMS = tick;
                    time = Helper0044E970();
                    numberOfBitsUsed = tick;
                    out.Write((char *)&numberOfBitsUsed, 32, 1);
                    Method00453AC0(out.m_c, out.m_0, 0, 6, 0, id, 0,
                                   0, (__int64)tick);
                    if (data)
                        Helper004A1368(data);
                }
                goto next_packet;
            }

            if (((unsigned char)data[0]) == 0x20) {
                remote->m_cb0 = 3;
                goto free_data;
            }

            if (((unsigned char)data[0]) == 0x11) {
                goto free_data;
            }

            if (((unsigned char)data[0]) == 0x0a) {
                Method00456240(id, 1);
                goto free_data;
            }

            // Round 11: R10 partial user-packet tail-share
            // REVERTED (obj 4770 vs orig 4780, -19 from
            // 4789 -- sharing only queue+continue still
            // overshot, like B18R3 close-tail -23):
            // duplicated Alloc/fill/queue/continue
            // restored in both branches, back to the 4789
            // shape. Fresh -9 lever is the rel local at
            // the remote-loop head above.
            if (((unsigned char)data[0]) == 0x29) {
                remote->m_784.Reset();
                remote->m_784.Write2(data + 1, bytes - 1);
                packet = Alloc0044FD70(bytes, (int)data);
                packet->m_c = bits; /* B20R73: volatile bits fill, no bitSize slot */ /* B20R57: volatile fill restored, see loop head */
                packet->m_2 = id.m_0; /* B20R151 aggregate fill refuted CI 4777->4791 vs orig 4780, reverted */
                packet->m_6 = id.m_4;
                packet->m_0 = (unsigned short)i;
                Method00452280(packet);
                goto next_packet;
            }

            if (((unsigned char)data[0]) == 0x0f && bytes == 0x39) {
                Method004583F0(remote, data);
                goto free_data;
            }

            if (((unsigned char)data[0]) == 0x10 && bytes == 0x35) {
                // Security handshake: SHA1 of address + key must
                // match, then RSA-decrypt the session key.
                /* B20R82: cipher declared before sha -- orig low
                   frame packs Huffman bs esp+0x178 / cipher
                   esp+0x158 / sha esp+0xa0 (funclet ebp-0x890) /
                   keystream esp+0x80 / decrypted esp+0x70, i.e.
                   cipher claims its slot between Huffman bs and
                   sha; declaring sha first (cipher nested after)
                   puts obj sha directly under Huffman at
                   ebp-0x870, leaving funclet 0x4b0ff7 uncredited
                   while the 7 align(8) bs funclets credit. */
                /* B20R83: keystream/decrypted hoisted into sha's
                   scope, declared after sha (orig frame order
                   cipher esp+0x158 / sha esp+0xa0 funclet
                   ebp-0x890 / keystream esp+0x80 / decrypted
                   esp+0x70); R82 cipher-before-sha alone did
                   not credit 0x4b0ff7, and the inner-block
                   scope of keystream/decrypted is the
                   remaining claim-order difference vs that
                   packed layout. EH state 5 / sha scope and
                   semantics unchanged. */
                { /* B20R93: nested scope, see CShaBlockL above */
                __declspec(align(8)) CShaBlockL block; /* B20R100: align(8) on the block VARIABLE declarator, never tried (R77 bs type, R80/81 sha type, R86 cipher array, R88/91/93 aggregate type, R98 sha member, R99 POD-base prefix all dead; funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 uncredited). Orig low frame every boundary 8-aligned: decrypted esp+0x70, keystream esp+0x80 (Wrap lea ecx,[esp+0x80] 0x4596a2), sha esp+0xa0 (ctor lea ecx,[esp+0xa0] call 0x462940 0x459590, EH state 5 at 0x4595a3, dtor lea ecx,[esp+0xa0] 0x45975d), cipher esp+0x158 (lea edi,[esp+0x158] 0x459699), Huffman bs esp+0x178. Type-level align claims evidently seat with the EH-type region like the bs locals; a declarator-level alignspec is a distinct VC7.1 allocation attribute on this one local and may claim the aligned seat at esp+0x70 (sha +0x30 = ebp-0x890) without changing sizeof 0x108, member offsets, EH state 5, or semantics. Confirm: 0x4b0ff7 credits, 7 bs funclets retained. Refute: inert or size/EH shift, killing declarator-align as the axis. */
                CShaBlockL &block138 = block; /* R138: whole-block reference alias for full 0x108 claim unit (orig contiguous decrypted esp+0x70/sha esp+0xa0 ctor 0x459590/EH state 5/cipher esp+0x158/Huffman bs esp+0x178, funclet 0x4b0ff7 lea ecx,[ebp-0x890]); R134 inner aliases 4767->4773, R135/R136/R137 wrapper aliases inert 4773, block itself never aliased -- wrapper aliases now derive from block138. Confirm obj 4773 toward 4780 and/or 0x4b0ff7 credits; refute inert 4773 or overshoot/bs loss, revert. */
                CShaCipherBothL &shaCipherWrap136 =
                    block138.shaCipherWrap; /* R136: wrapper-level reference alias for the dtor-bearing sha+cipher claim unit (sizeof 0xd8, orig sha esp+0xa0 ctor 0x459590/EH state 5 0x4595a3/dtor 0x45975d, cipher esp+0x158, funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950); R134 inner decrypted/keystream aliases moved obj 4767->4773 toward orig 4780 and R135 keystreamWrap wrapper alias inert at 4773, but the shaCipherWrap subobject itself was never aliased -- sha/cipher inner aliases (R108/R109) route through the member path only. Full-scope claimant for the exact 0xd8 extent whose seating decides the funclet displacement may seat block base esp+0x70 (sha +0x30 = ebp-0x890) under Huffman bs esp+0x178. Confirm obj 4773 toward 4780 and/or 0x4b0ff7 credits, 7 bs funclets kept; refute inert 4773 (wrapper alias canonicalised like R135) or overshoot/bs loss, revert. Offsets/sizeof 0x108/EH state 5/semantics unchanged. */
                CShaL &sha = shaCipherWrap136.sha; /* R136 */ /* B20R112: alias follows sha into shaWrap member, see CShaBlockL */ /* B20R108: reference alias to block.sha, all sha calls via alias (base-subobject shapes R105-R107 inert obj 4727 vs orig 4780, funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950 uncredited; alias axis never tried on this block). Orig lea ecx,[esp+0xa0] at ctor 0x459590/Init/Final/GetDigest, lea ecx,[esp+0xa8] at Update, dtor lea ecx,[esp+0xa0] 0x45975d, cipher esp+0x158, Huffman bs esp+0x178. An address-taken alias claimant live across the whole scope may claim the full block extent below Huffman (base esp+0x70, sha ebp-0x890) where base/member claim forms did not; alias inlines to the same lea ecx forms, offsets/sizeof/EH state 5/semantics unchanged. Confirm 0x4b0ff7 credits, 7 bs funclets retained, obj toward 4780. Refute inert 4727 (alias canonicalised) or pointer slot materialises/cascade. */
                volatile char (&cipher)[32] = shaCipherWrap136.cipher; /* R136 */ /* B20R109: cipher array reference alias beside R108 sha alias, full-scope claimant (sha alias inert obj 4727 vs orig 4780, funclet 0x4b0ff7 lea ecx,[ebp-0x890] uncredited; base splits R105-R107 inert). Orig cipher esp+0x158 lea edi 0x459699, Wrap lea edx,[esp+0x15c] 0x4596aa, sha esp+0xa0, Huffman bs esp+0x178. Confirm 0x4b0ff7 credits, 7 bs funclets kept, obj toward 4780; refute inert 4727/pointer slot. */
                CDecryptedL &decryptedWrap137 = block138.decryptedWrap; /* R138: derive via whole-block alias, see above */ /* R137: wrapper-level reference alias for the dtor-bearing decrypted claim unit (sizeof 0x10 at block base, orig decrypted esp+0x70, keystream esp+0x80, sha esp+0xa0, funclet 0x4b0ff7 lea ecx,[ebp-0x890] jmp 0x462950); R134 inner decrypted/keystream aliases moved obj 4767->4773 toward orig 4780, R135 keystreamWrap and R136 shaCipherWrap wrapper aliases layered after, but decryptedWrap itself was never aliased -- it is the only remaining unaliased claim unit and it sits at the block base whose seat decides every displacement. Full-scope claimant for the base extent may seat block esp+0x70 under Huffman bs esp+0x178. Confirm obj 4773 toward 4780 and/or 0x4b0ff7 credits, 7 bs funclets kept; refute inert 4773 (wrapper alias canonicalised like R135) or overshoot/bs loss, revert. Offsets/sizeof 0x108/EH state 5/semantics unchanged. */
                char (&decrypted)[16] = decryptedWrap137.decrypted; /* R134: decrypted+keystream reference aliases beside sha/cipher aliases -- alias presence proven to reseat this block (dropping sha/cipher aliases refuted r127, obj 4869 vs orig 4780), but prefix arrays only ever accessed via member path; full-scope claimants for all four orig low-frame extents (decrypted esp+0x70, keystream esp+0x80 Wrap lea ecx 0x4596a2, sha esp+0xa0 funclet 0x4b0ff7 lea ecx,[ebp-0x890], cipher esp+0x158) may seat block base esp+0x70. Confirm obj 4767 toward 4780 and/or 0x4b0ff7 credits, 7 bs funclets kept; refute inert 4767 or overshoot/bs loss. */
                CKeystreamL &keystreamWrap = block138.keystreamWrap; /* R138: derive via whole-block alias, see above */ /* R135: wrapper-level reference alias for the dtor-bearing keystream claim unit (sizeof 0x20, orig keystream esp+0x80..0xa0, Wrap lea ecx,[esp+0x80] 0x4596a2, sha esp+0xa0/funclet 0x4b0ff7 lea ecx,[ebp-0x890]); R134 inner-array aliases moved obj 4767->4773 toward orig 4780, proving alias claimants reseat this block, but the wrapper subobject itself was never aliased. Confirm obj 4773 toward 4780 and/or 0x4b0ff7 credits, 7 bs funclets kept; refute inert 4773 (wrapper alias canonicalised) or overshoot/bs loss. */
                char (&keystream)[32] = keystreamWrap.keystream;
                /* B20R126: R125 Update this+8 REVERTED -- orig lea ecx,[esp+0xa8] before call 0x462760 (0x4595ba etc.) follows push len + push data, so esp is 8 lower and esp+0xa8 == sha esp+0xa0 exactly (ctor/Init/Final/GetDigest lea [esp+0xa0] with no pushes pending; Final internal Update mov ecx,esi, no +8; same push compensation in 0x4560f0 lea [esp+0x50] after 2 pushes vs ctor [esp+0x48]). R125 cast therefore displaced all six Update leas 8 high of the sha seat; plain sha.Update restores orig-relative addressing. Size predicted inert 4767 vs orig 4780, funclet 0x4b0ff7 (lea ecx,[ebp-0x890] jmp 0x462950) still uncredited -- EH claim/seating/alias/wrap forms swept R80-R124, no honest new EH lever; this dose only removes a known byte error. Confirm: six Update lea disp = sha seat +8-from-pushes, 7 bs funclets kept. */
                register bool confirmedHash = false; /* R157: register confirmedHash claimant in sha EH scope (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; plain fused init since r144, split decl/assign before that, register never on this bool; register allow r153/nextPingIndex r154/tick r155 and grouped conditions r156 inert are different seats). Orig folds the bool into control flow JZ 0x459616/JNZ 0x459687 with no frame slot, sha at esp+0xa0 lea ecx,[esp+0xa0] 0x459590, funclet lea ecx,[ebp-0x890]. A register claimant live across both hashes may reseat the sha block slot toward ebp-0x890 and add the missing +3. Confirm obj toward 4780 and/or 0x4b0ff7 credits, bs funclets kept; refute inert 4777 or overshoot/funclet loss, revert. No EH object/scope/state change, semantics identical. */ /* R144: fused upstream init (obj 4773 vs orig 4780, funclet 0x4b0ff7 uncredited; split decl/assign since r129 inert, alias claimants reseated block r134 4767->4773, plain siblings refuted r139/r140 funclet 0x4b0fc0 loss not repeated, by-value Write temp inert r142). Orig folds bool into control flow JZ cipher 0x459616/JNZ free 0x459687, no bool slot, sha esp+0xa0/EH state 5; fused init exact upstream spelling, untried claimant presentation. No EH object/scope/state/alias change, credited bs funclets protected. Confirm obj toward 4780 and/or 0x4b0ff7 credits; refute inert 4773 or bs loss, revert. */ /* B20R129: upstream form RakPeer.cpp:5040 (obj 4767 vs orig 4780, funclet 0x4b0ff7; drop-alias refuted r127 4869, SHA xor j-init inert r128). Orig folds bool into control flow JZ cipher 0x459616/JNZ free 0x459687, no bool slot; claimant live across both hashes may reseat sha ebp-0x870 -> orig -0x890. Confirm obj->4780 and/or funclet credits, 7 bs funclets kept; refute inert 4767 or overshoot/bs loss. */
                sha.Init();
                sha.Update((unsigned char *)&id.m_0, 4);
                sha.Update((unsigned char *)&id.m_4, 2);
                sha.Update((unsigned char *)m_d9c, 0x14);
                sha.Final();
                if (memcmp(sha.GetDigest(), data + 1, 20) == 0) {
                    confirmedHash = true;
                } else {
                    sha.Init();
                    sha.Update((unsigned char *)&id.m_0, 4);
                    sha.Update((unsigned char *)&id.m_4, 2);
                    sha.Update((unsigned char *)m_db0, 0x14);
                    sha.Final();
                    if (memcmp(sha.GetDigest(), data + 1, 20) == 0)
                        confirmedHash = true;
                }
                if (confirmedHash) {
                    memcpy((char *)cipher, data + 0x15, 32); /* B20R103: cast volatile away, orig lea edi,[esp+0x158] rep movsd */
                    m_c3c.Wrap((int)(char *)cipher, (int)keystream); /* R134 */
                    /* B20R128: xor-loop j declared in the
                       for-init (obj 4767 vs orig 4780, -13,
                       funclet 0x4b0ff7 uncredited; sha/cipher
                       alias drop refuted R127, wrapper cells
                       R88-R123 saturated). Orig has no j slot:
                       the loop is unrolled 4/iteration with
                       the index derived in ecx from the data
                       pointer arithmetic (0x4596bd-0x45973b,
                       cmp ecx,0x10 / jl), while source's
                       separate block-scope declaration presents
                       j as a slot claimant inside the EH block.
                       For-init scope is the untried form here
                       (j never dosed); POD local, no dtor, so
                       EH states/funclet shape should be
                       unchanged, but claimant reseating inside
                       the block may reshuffle toward +13.
                       Confirm obj toward 4780 / funclet
                       credited; refute stays 4767 (inert) or
                       shrinks (revert). Semantics unchanged. */
                    for (register int j = 0; j < 16; j++) /* R158: register j claimant in sha xor loop (obj 4777 vs orig 4780, funclet 0x4b0ff7 uncredited; for-init j scope R123/R128 inert, register never on j; register allow/nextPingIndex/tick/confirmedHash R153-R157 inert are different seats). Orig has no j slot: loop unrolled 4/iter, index derived in ecx from data-pointer arithmetic 0x4596bd-0x45973b, sha esp+0xa0, funclet lea ecx,[ebp-0x890]. Register claimant inside EH block may reseat block slot toward ebp-0x890 and add missing +3. No EH object/scope/state change, semantics identical. Confirm obj toward 4780 and/or 0x4b0ff7 credits, bs funclets kept; refute inert 4777 or overshoot/funclet loss, revert. */
                        decrypted[j] = keystream[j] ^ data[j + 1]; /* R134 */
                    Method004558C0(remote, (CBig4 *)decrypted, 1); /* R134 */
                }
                Helper004A1368(data);
                } /* B20R93: block dtor here, after free, as orig */
                goto next_packet;
            }

            if (((unsigned char)data[0]) == 0x17 && bytes == 1) {
                goto free_data;
            }

            if (((unsigned char)data[0]) == 0x22 && bytes == 13) {
                // Connection request.
                register bool allow = remote->m_cb0 == 5 || remote->m_cb0 == 4 || m_dc4; /* R153: register allow claimant (obj 4777 vs orig 4780; volatile allow R54 overshot +8, plain since, register/const never on allow; const lastPingValue r152 inert is a different claimant). Orig allow is register-only in cl 0x4597a7-0x4597bd, held across isState5 setz bl + slot spill, no frame slot. Confirm=size toward 4780 with cl-only allow + isState5 byte slot, funclets incl. bs kept; refute=inert 4777 or overshoot/bs loss, revert. */ /* B20R54: volatile allow (obj 4778 vs orig 4780, -2; R50/R51 pong-index axes inert, R52 volatile condition1 regressed, R53 revert restored 4778). Orig 0x22 materialises allow in cl (cmp edx,5/4, mov cl,[ebp+0xdc4], mov cl,1/xor cl,cl at 0x4597b1) and tests it only after isState5's setz bl + slot spill mov [esp+0x3b],bl (test cl,cl 0x4597bd) -- allow survives across the isState5 materialisation in a register a plain bool need not keep, exactly the slot-home shape volatile isState5 (R49, +4) proved for its sibling bool. Volatile was tried on condition1/isState5/bits/bitSize/ping/lastPing/i/socket/numberOfBitsUsed/pingShort, never on allow; allow is written once and read once (!allow), so volatile forces one byte slot store plus one reload, a smaller dose than isState5's two reads, targeting the missing +2 without moving any declaration seat or EH scope. Semantics identical; address never taken. */
                volatile unsigned char isState5 = (remote->m_cb0 == 5); /* B20R79: volatile restored, R78 plain grew obj; B20R72: 0x22 bool pair back to orig shape + uchar isState5 (obj 4782 vs orig 4780, +2; R54 volatile allow +8, R55 plain isState5 -4). Orig 0x4597a7..0x4597bf: allow materialises register-only in cl (mov cl,[ebp+0xdc4]/test cl/mov cl,1/xor cl,cl), isState5 setz bl then byte-slot spill mov [esp+0x3b],bl after test cl,cl, reload at second use -- allow has NO frame slot, isState5 owns the byte slot. Volatile allow (current) inverts that: artificial allow slot store+reload, isState5 register-only. Plain allow + volatile bool isState5 measured 4778 (-2, R49/R53); restoring that pair and widening isState5 bool->volatile unsigned char targets +2 (byte-slot compare/reload shape at the two !isState5 tests 0x459832 test bl / 0x459964 mov al,[esp+0x3b]) while returning scalar layout to orig, which also keeps bs/sha EH-object offsets (ebp-0x128..-0x890 funclets) unshifted by an artificial allow slot. Semantics identical; address never taken. */ /* B20R55: plain isState5, keep volatile allow (obj 4786 vs orig 4780, +6; R54 volatile allow overshot +8 from 4778, so the allow slot-home dose is real but too large alone -- swap the sibling dose out: volatile isState5 added +4 in the plain-allow context R49, and with allow now slot-resident the pair's combined slot pressure should shed ~6). Orig 0x22: allow materialises in cl (cmp edx,5/4, mov cl,[ebp+0xdc4], mov cl,1/xor cl,cl 0x4597b1), isState5 setz bl 0x4597ba, test cl,cl 0x4597bd, then plain spill mov [esp+0x3b],bl 0x4597bf after the allow test -- isState5's slot store is a post-test spill of a register bool, not a volatile store-before-test, while allow is the value held across the isState5 materialisation. Semantics identical; address never taken. */ /* B20R49: volatile isState5 (obj 4774 vs orig 4780, -6; R48 plain lastPing overshot -16 from 4790). Orig 0x22 keeps isState5 slot-resident: cmp edx,5/setz bl 0x4597b7, mov [esp+0x3b],bl spill 0x4597bf, test bl at first use 0x459832, reload mov al,[esp+0x3b]/test al at second use 0x459964 -- a named slot home plain bool need not claim (can ride bl and rematerialise). Volatile was tried on bits/bitSize/ping/lastPing/i/socket/numberOfBitsUsed/pingShort, never on isState5/allow; volatile forces the slot store plus a reload at each of the two !isState5 tests, targeting roughly +6 without moving any declaration seat or EH scope. Semantics identical; address never taken. */
                if (!allow) {
                    Method00455B00(id, 1, 0);
                    goto free_data;
                }
                unsigned int ip;
                unsigned short port;
                unsigned short value;
                CBitStreamL bs(data, 13, 0);
                bs.IgnoreBits(8);
                bs.Read((unsigned char *)&ip, 32, 1);
                bs.Read((unsigned char *)&port, 16, 1);
                bs.Read((unsigned char *)&value, 16, 1);
                remote->m_7.m_0 = ip;
                remote->m_7.m_4 = port;
                remote->m_cb0 = 8;
                if (!isState5)
                    remote->m_10.Method0045B030(
                        remote->m_8ac ? remote->m_89c : 0);
                packet = Alloc0044FD70(13, (int)data);
                packet->m_c = 0x68;
                *(CId *)&packet->m_2 = id; /* B20R150: aggregate playerId copy at 0x22 fill, extending B20R3-R5/R149 series (obj 4775 vs orig 4780, funclet 0x4b0ff7 uncredited; R149 0x1e aggregate +2). Orig single copy tree interleaved with Method004538A0 setup: dword [esp+0x1c]->[esi+2] 0x459882, word load 0x45988c, push 1, word store [esi+6] 0x459893; 0x29/user fills left fieldwise (orig shares their tail, jmp 0x459534). No EH change, credited bs funclets protected. Confirm obj toward 4780; refute inert 4775/overshoot/bs loss, revert. */
                packet->m_0 =
                    (unsigned short)Method004538A0(id, 1);
                Method00452280(packet);
                {
                    CBitStreamL out(7);
                    char c = 0x1e;
                    /* B20R87: Write temps reuse dead scalar
                       slots as orig (myIp stored to
                       [esp+0x34], origBytes' slot, @0x459901;
                       myPort to [esp+0x60] @0x45991e), spelled
                       via dead top locals numberOfBitsUsed
                       (Huffman-only, rewritten each packet)
                       and error (recv-loop only) so no fresh
                       address-taken claims inflate the scalar
                       area below the EH objects / sha funclet
                       0x4b0ff7 (lea ecx,[ebp-0x890]). */
                    numberOfBitsUsed = id.m_0;
                    error = id.m_4;
                    out.Write(&c, 8, 1);
                    out.Write((char *)&numberOfBitsUsed, 32, 1);
                    out.Write((char *)&error, 16, 1);
                    Method00453AC0(out.m_c, out.m_0, 0, 8, 0, id,
                                   0, 0,
                                   (__int64)Helper0044E910());
                    if (!isState5) {
                        Method004563B0(id, 1);
                        Method00456240(id, 1);
                    }
                }
                goto next_packet;
            }

            if (((unsigned char)data[0]) < 0x14) {
                goto free_data;
            }

            // User packet: queue for Receive().
            {
            packet = Alloc0044FD70(bytes, (int)data);
            packet->m_c = bits; /* B20R73: volatile bits fill, no bitSize slot */ /* B20R57: volatile fill restored, see loop head */
            packet->m_2 = id.m_0; /* B20R151 aggregate fill refuted CI 4777->4791 vs orig 4780, reverted */
            packet->m_6 = id.m_4;
            packet->m_0 = (unsigned short)i;
            Method00452280(packet);
            }
            goto next_packet;
        free_data:
            if (data)
                Helper004A1368(data);
        next_packet: // B20R10: upstream tail Receive
            bits = remote->m_10.Method0045BE10(&data);
        }
        } // B19R12: close upstream if(isActive) block
    }

    return true;
}
