// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 39 (batch 10 worker 39): 29 unchecked functions in
// 0x00459b40-0x00466550, sizes 281-1008 bytes. Class names are
// placeholders encoding the function address; owning modules are
// not identified yet. Each function is verified byte-identical
// against asm/text/func_XXXXXXXX.s in CI before it is recorded
// in config/matched.txt.
//
// Families: RakPeer::Startup, MT19937 twist, ReliabilityLayer
// packet serialize/deserialize/split/send/reset/statistics,
// B+tree (Huffman) insert/delete/rebalance, RangeList
// serialize/insert, split-packet insert/reassemble/expire/clear,
// StringCompressor encode, XTEA-variant block cipher, and SA-MP
// pools (3D text labels, vehicle spawn, gang zones, object
// streaming, player New/Delete).
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern void *memmove(void *dst, const void *src, unsigned int size);

void *operator new(unsigned int size);
inline void *operator new(unsigned int, void *place) { return place; }

// ---- 0x00459b40 (RakPeer Startup) ----
struct CRemote00459B40 {
    unsigned char m_0;
    char _pad[0xf];
    struct CSub00459B40 {
        char _pad[4];
        void Method0045B180(double a, int b, int c);
    } m_10;
    char _pad2[0xcb8 - 0x14];
    CRemote00459B40();
    ~CRemote00459B40();
};

struct CPlugin00459B40 {
    virtual void V00();
    virtual void V01();
    virtual void V02(void *peer);
};

struct CGlobal00459B40 {
    // B19R8: upstream SocketLayer signatures
    // (CreateBoundSocket(ushort,bool,const char*),
    // GetLocalPort returns ushort; int dummy forced
    // movzx ECX,word port at +0x4c, orig dword slot
    // push, and int p test/store vs orig test AX /
    // dword EAX store to the port slot).
    int Method00462A10(unsigned short port, bool a, const char *host);
    unsigned short Method00462D90(int s);
    void Method00462D10(char ipList[10][16]); /* B20R78: exact upstream SocketLayer::GetMyIP signature (char[10][16], called with whole array below); char* dummy + ipList[0] decay was never dosed against -- see rationale */
};
extern CGlobal00459B40 g_00459B40_004F6331;

extern __declspec(dllimport) int __stdcall Import00459B40_004B2278(
    const char *s);
extern __declspec(dllimport) void __stdcall Import00459B40_004B2060(
    void *handle);
extern unsigned __stdcall Thread00459B40(void *arg);
/* B20R75: security/flags int (asm evidence: orig xor
   EDI,EDI after rep stosd, push EDI flags + push EDI
   security at +0x1e4, cmp EBX,EDI, mov threadID,EDI,
   cmp EAX,EDI, push EDI/EDI V09, mov m_374,EDI; obj
   re-xors at +0x1e4 with (void*)zero casts on both
   thread args R39-R73 -- int-to-pointer conversions
   are separate value nodes from the int zero claimant,
   so allocator rematerializes zero at the pushes.
   Int-typed security/flags let both pushes take the
   zero claimant directly, same type as V09 args) */
extern unsigned int Helper00459B40_004A1EF1(void *security, unsigned int stack,
                                     unsigned (__stdcall *start)(void *),
                                     void *arg, unsigned int flags,
                                     unsigned int *threadId); /* B20R78: exact CRT _beginthreadex signature, see rationale */
extern void Helper00459B40_0045AE30(int ms);

struct CUnk00459B40 {
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(int a, int b);
    virtual unsigned char V10();
    // Batch 16: CI obj placed every member 4 bytes past its nominal
    // offset (vfptr + 4 pad under VC7.1 for this shape) and m_3dc
    // 0x1c early (missing pad after m_3bc); nominal offsets below are
    // orig-4 so obj offsets land on the orig field offsets.
    unsigned char m_4;
    volatile bool m_5; // B19R10: upstream volatile bool isMainLoopThreadActive
    char _pad[2];
    unsigned short m_8;
    unsigned short m_a;
    char _pad2[0x230 - 0x8];
    int m_234;
    unsigned short m_238;
    char _pad3[0x338 - 0x236];
    CRemote00459B40 *m_33c;
    struct CMap00459B40 {
        char _pad[4];
        void Method00462EF0();
    } m_340;
    char _pad4[0x360 - 0x340];
    unsigned char m_364;
    char _pad5[0x370 - 0x361];
    unsigned int m_374; /* R80 */
    char _pad6[0x3b4 - 0x374];
    CPlugin00459B40 **m_3b8;
    unsigned int m_3bc; /* R83: upstream messageHandlerList.Size() returns unsigned int (orig 459d91 mov eax,m_3bc/test eax,eax/jbe, loop cmp edi,eax/jc -- pure unsigned compare; signed member + (unsigned int) cast at the compare is a conversion claimant in the plugin loop whose counter reuses zero's EDI, may rotate zero off EDI and force the re-xor at the thread pushes. Unsigned member makes the cast identity and the loop compare a single unsigned claimant like upstream i<Size()) */
    char _pad6b[0x1c];
    char m_3dc[0x400];
    char _pad7[0x7e0 - 0x7d8];
    int m_7e4;
    int m_7e8;
    int m_7ec;
    int m_7f0;
    char _pad8[0xc10 - 0x7f0];
    int m_c14;
    int m_c18;
    char _pad9[0xc2c - 0xc18];
    char m_c30[8]; // double at orig 0xc30; char[] avoids 8-align pad
    unsigned short m_c38;
    unsigned short m_c3a;
    void Method00452200();
    // B19R7: upstream RakPeer::Initialize signature
    // (bool return, ushort localPort; orig word port
    // load/store, dword push to CreateBoundSocket).
    bool Wrap(unsigned short maxConnections, unsigned short port, int a3,
              const char *host);
};

bool CUnk00459B40::Wrap(unsigned short maxConnections, /* R147: plain maxConnections, register dropped (orig 659 obj661 re-xor zero at thread pushes; orig mov DI,[EBP+8], EDI succession maxConnections->byte-offset->zero xor 0x459caf->push EDI flags/security 0x459d24/30->plugin counter; register since B20R89, plain never retested in current context. Confirm DI kept, push EDI both pushes, 659; refute inert 661/re-xor stays) */ /* B20R89: register maxConnections added to R88 register host (orig mov DI,[EBP+8] test DI,DI, DI widened movzx EDI,DI for new count, EDI byte offset in init loop, then xor EDI,EDI zero live to push EDI flags and security at +0x1e4 and plugin counter -- one EDI claimant chain born at the first parameter; obj re-xors at +0x1e4, jump disps +2, through zero-form and register-host doses R33-R88. Register hint on the first parameter should seat maxConnections in EDI first, host EBX and this ESI, so the zero claimant inherits the EDI seat instead of competing with a separate maxConnections claimant. Confirm: push EDI at +0x1e4, jump disps -2; refute: re-xor stays or maxConnections takes another callee-saved reg) */
                        volatile unsigned short port, /* B20R98 volatile port param slot-resident orig, remove claimant */
                        int a3, // B20R95: plain a3, register hint dropped (orig loads a3 into caller-saved EDX mov edx,[ebp+0x10] before rep stosd, stored m_c14 after zero stores; R92 register hint forces callee-saved claimant competing host=EBX/this=ESI/zero=EDI; plain a3 in R93 split-threadID context untried, should free EDI for zero claimant live to push edi flags/security instead of re-xor. Confirm: a3 EDX load, zero=EDI to pushes; refute: re-xor/seat shift)
                        const char *host) /* B20R151: plain host, register dropped (orig 659 obj661 re-xor zero at thread pushes; orig host slot-backed EBX loads mov EBX,[EBP+0x14] 0x459b87 and reload 0x459c8f after init loop, cmp EBX,EDI 0x459cf0, zero=EDI xor 0x459caf live to push EDI flags/security 0x459d24/0x459d30; register host since B20R88 thru plain maxConnections R147/host-guard polarity R148/plain threadHandle R149/plain localPort2 R150, plain host last pre-R88. Confirm: EBX host load+reload kept, single xor EDI,EDI + push EDI x2, size toward 659; refute: inert 661, host slot reloads at cmp/push, or re-xor stays) */ /* B20R92: register a3 param, last unhinted param claimant (orig 659 mov EDX,[EBP+0x10] a3 before rep stosd, xor EDI,EDI zero live to push EDI flags/security, mov [ESI+0xc14],EDX after zero stores; obj re-xors at thread pushes through register host/maxConnections/pluginIndex/init-i R88-R91, a3 never hinted. Confirm push EDI at both thread pushes, jump disps -2; refute re-xor stays or a3 displaces host/this/zero) */ /* B20R88: register host parameter claimant (orig push EBX/mov EBX,[EBP+0x14] host, push ESI this, push EDI, zero xor EDI,EDI after rep stosd live to cmp EBX,EDI and push EDI flags/security at +0x1e4, plugin counter fresh xor EDI,EDI; obj re-xors at +0x1e4 with plain host through every zero-form/i-decl/indexing/ternary/threadID/plugin-counter dose R33-R87. Parameter claimant allocated before locals should seat host=EBX first, this=ESI, zero/pluginIndex=EDI in orig birth order. Confirm: push EDI at +0x1e4, jump disps -2; refute: re-xor stays or host keeps EBX home displacing i) */
{
    /* B20R31: upstream RakPeer::Initialize shape restored
       (src/raknet/Source/RakPeer.cpp:240). Asm evidence:
       orig callee-saved set is only host=EBX (loaded after
       cmp m_c18,-1, reloaded after the init loop), this=ESI,
       zero=EDI (xor edi after rep stosd, push edi at the
       thread pushes +0x1e4, cmp host,edi); i=EBX in the
       init loop and i=EDI in the plugin loop is one
       top-declared unsigned i reused by both plain for
       loops, and zero is CSE of literal 0/NULL stores and
       thread args, not a named local. Prior helper
       extraction (R27/R28), zero/hostCopy/a3Copy locals and
       aliases kept extra claimants in the main allocator
       pass and obj re-xored EDI at +0x1e4 (+2 jump disps).
       Literal-zero descending stores, ipList[10][16],
       ProcessPacketsThreadID=0 and while(m_5==false) are
       the upstream forms matching orig store/push order. */
    if (V10() != 0) /* B20R161: explicit !=0 test on V10 return, truthiness dropped (orig 659 obj661 re-xor zero at thread pushes; orig call V10, test AL,AL 0x459b6b, jnz false exit 0x459d50, then mov DI,maxConnections and DI succession to xor EDI,EDI zero 0x459caf live to push EDI flags/security 0x459d24/0x459d30; explicit !=0 dosed only on m_4 guard R118, V10 guard truthiness in every dose through ternary clamp R160, param-const axis rejected R157 not reused. Distinct comparison node on the AL return claimant at entry may reseat early claimant numbering feeding the DI-to-zero EDI succession. Confirm: test AL,AL/jnz false exit kept, single xor EDI,EDI + push EDI x2, size toward 659; refute: inert 661, cmp AL,0 appears, or re-xor stays) */
        return false;
    /* B20R43: init-loop i declared inside the m_8 block
       (asm evidence: orig i=EBX xor EBX,EBX only after the
       new-array store, host reloaded mov EBX,[EBP+0x14]
       after the loop, zero=EDI xor after rep stosd live to
       push EDI flags at +0x1e4; obj xor reg,reg at +0x1e4
       +2 jump disps with top-declared i + separate
       pluginIndex R41/R42. A top-declared i claimant spans
       the whole function in the allocator and rotates the
       zero claimant off EDI; i born/dying inside the m_8
       block mirrors orig EBX live range) */
    if (maxConnections <= 0) /* R141: unsigned <=0 guard restored in R138/R139 context, equality dropped (orig test DI,DI/jbe 0x459b77-7a, obj 661 vs 659 re-xor zero; equality R120 gives test/jz byte, <=0 last held thru R119 pre element-deref R138 and plain-uint i R139. Confirm: test DI,DI/jbe false exit, push EDI zero at thread pushes, size toward 659; refute: inert, jz stays, or re-xor unchanged) */ /* R120: equality zero test (orig test DI,DI/jbe 0x459b77; <=0 thru R119, obj +2 re-xor). Confirm test/jbe size toward 659; refute inert) */
        return false;
    if (m_c18 != -1) goto haveSocket00459B40; {
        if ((m_c18 = g_00459B40_004F6331.Method00462A10(port, true, host)) == -1) /* B20R104: assignment-in-condition for the bound-socket result (orig call/cmp EAX,-1/mov [ESI+0xc18],EAX/jz false/push EAX GetPort arg at 0x459b98; separate assign plus member test lets the scheduler store before the cmp or reload m_c18. Tested assignment value ties cmp, store and EAX retention like orig. Confirm: cmp EAX,-1 then store then jz, push EAX for GetPort, size toward 659; refute: m_c18 reload for cmp or GetPort arg, or layout unchanged) */
            return false;
        const unsigned short localPort2 = /* R156: const-only localPort2, register dropped (orig 659 obj661 re-xor zero at thread pushes; orig AX/EAX-only test AX,AX 0x459bb7/jz/dword port-slot store mov [EBP+0xc],EAX 0x459bbc, dead at once, zero=EDI xor 0x459caf live to push EDI flags/security 0x459d24/0x459d30; register+const since B20R97, plain R150 — const-only intermediate never held, thru literal-left host guard R155). Confirm single xor EDI,EDI + push EDI x2, size toward 659; refute inert 661/re-xor stays. Semantics identical: localPort2 write-once, only read by test/store. */ /* B20R150: plain localPort2, register+const dropped (orig 659 obj661 re-xor zero at thread pushes; orig AX/EAX-only test AX,AX 0x459bb7/jz/dword port-slot store 0x459bbc, dead at once, zero=EDI xor 0x459caf live to push EDI flags/security 0x459d24/0x459d30; register const since B20R97 thru plain maxConnections R147/host polarity R148/plain threadHandle R149, plain last pre-R97. Confirm: AX test + dword slot store kept, single xor EDI,EDI + push EDI x2, size toward 659; refute: inert 661, localPort2 slot/reload, or re-xor stays) */ /* B20R97: register const localPort2 (orig 659, GetPort call 0x462d90 at 0x459bb2, result tested and stored to port once, never reseated; localPort2 plain through plain a3 R95 and volatile threadID store R96; confirm: localPort2 in ax/eax into test and port store, no home slot; refute: inert, size/seats unchanged). Same values and order, not mangled. */
            g_00459B40_004F6331.Method00462D90(m_c18);
        if (localPort2 != 0)
            *(volatile unsigned int *)&port = (unsigned int)localPort2; /* B20R102: dword-width store to the port param slot (orig test AX,AX at 0x459bb7, jz, then 89 45 0c mov dword ptr [EBP+0xc],EAX full-width store of the GetPort result, slot later read back word mov CX,[EBP+0xc] for m_238 and dword mov ECX,[EBP+0xc] as the Method00462A10 arg; volatile-ushort store port=localPort2 through R98-R101 emits a 66-prefixed word store and leaves the slot high half untouched, width lever never dosed on this store. Confirm: 89 45 0c dword store after test AX,AX/jz, m_238 word load kept; refute: word store persists or EAX zero-extend appears before the store) */
    }
haveSocket00459B40:;
    if (m_8 != 0) goto skipInit00459B40; { /* R121: inverted m_8 goto-skip, nested-if dropped (orig cmp word [ESI+8],0/jnz 0x459c92 plugin loop, init block fallthrough; positive if thru R120. Confirm cmp/jnz over init, push EDI zero kept, size toward 659; refute inert/extra jmp) */
        m_a = m_a > maxConnections ? maxConnections : m_a; /* B20R160: ternary clamp, conditional-store if dropped (orig 659 obj661 re-xor zero at thread pushes; orig cmp word [ESI+0xa],DI 0x459bca/jbe/mov [ESI+0xa],DI/mov [ESI+8],DI/movzx EDI,DI, DI claimant succeeding to byte-offset then xor EDI,EDI zero 0x459caf live to push EDI flags/security; if-form clamp held through every claimant dose R141-R159, ternary select on this guard never tried. Select value node ties the DI compare, m_a store and m_8 store into one claimant chain feeding movzx, so EDI succession to the zero claimant is not split by a branch-join. Confirm: cmp word [ESI+0xa],DI/jbe, DI stores to m_a/m_8, movzx EDI,DI, single xor EDI,EDI + push EDI x2 at thread pushes, size toward 659; refute: unconditional m_a store, DI claimant lost, re-xor stays, or inert 661) */
        m_8 = maxConnections;
        m_33c = new CRemote00459B40[maxConnections]; /* R109: count from DI param, orig movzx EDI,DI no m_8 reload */
        register unsigned long i = 0; /* R158: register unsigned long init-loop i, plain unsigned int dropped (orig 659 obj661; orig xor EBX,EBX i, inc EBX, cmp EBX vs movzx m_8, byte-offset EDI add 0xcb8; register i and long i tried separately, unsigned-long combo never. Confirm i EBX plus EDI offset kept, size toward 659; refute inert 661 or i slot) */ /* R139: plain unsigned int init-loop i, register long dropped (orig 659 obj661 re-xor zero; orig xor EBX,EBX i at 0x459c23, inc EBX, movzx ECX,m_8, cmp EBX,ECX, jc 0x459c75-82 unsigned tail cmp, EDI byte-offset induction add 0xcb8; register uint R117 was pre-element-deref R138, register long R128 gives signed long-vs-ushort cmp node. Plain unsigned i is the upstream counter type matching jc and lets EBX seat unaided beside EDI offset, freeing EDI for the later zero claimant. Confirm: i=EBX, cmp EBX,ECX/jc tail, push EDI zero at thread pushes, size toward 659; refute: i slot/seat swap, jl tail, or re-xor stays) */ /* R128: long init-loop i (register uint R117, type never varied; orig ebx=i inc/cmp m_8 movzx tail, obj661 vs659). Confirm ebx seat size toward 659; refute inert/re-xor. */ /* R117: guarded do-while init loop (orig cmp word m_8,BX/jbe entry 0x459c25, tail inc EBX/cmp EBX,ECX movzx m_8/jc; for-form thru R116). Confirm entry word cmp + tail dword cmp, size toward 659; refute inert/re-xor stays */ if (i < m_8) do /* B20R91: register init-loop i claimant (orig xor EBX,EBX at 0x459c23 after the m_33c store, i in EBX inc EBX cmp EBX,ECX jc, byte offset in EDI xor EDI,EDI then add EDI,0xcb8, host reloaded mov EBX,[EBP+0x14] after the loop, zero later xor EDI,EDI after rep stosd live to push EDI flags and security at +0x1e4; obj re-xors at the thread pushes through zero-form, i-scope, indexing, ternary, threadID and register host, maxConnections and pluginIndex doses R33-R90, but i itself was only ever moved in scope R43 and into the for-init R86, never register-hinted. I is the EBX callee-saved claimant born between register maxConnections in EDI and the EDI byte-offset induction derived from it; hinting i should fix the EBX then EDI claimant birth order in the init loop so the later zero range inherits the freed EDI seat instead of being rematerialized at the pushes. Confirm: push EDI at +0x1e4, jump disps -2, i stays EBX and offset stays EDI; refute: re-xor stays or i and offset swap seats) */ /* R86: i declared in for-init, born at loop after new[] (orig xor EBX,EBX at 459c23 only after m_33c store; block-top decl R43 spans the new[] EH region as an extra claimant competing with zero=EDI, obj re-xors at thread pushes +0x1e4) */
             {
            /* B20R72: upstream array indexing m_33c[i] for both
               accesses (asm evidence: orig i=EBX, byte offset
               EDI xor/add 0xcb8, base m_33c reloaded mov
               EAX,[ESI+0x33c] before byte store [EDI+EAX]=0 and
               again before lea ECX,[EAX+EDI+0x10] for the
               Method0045B180 call, fld m_c30/movzx m_c3a/m_c38
               between; twin (char*)m_33c+i*0xcb8 cast
               computations are two separate claimant expressions
               the allocator must strength-reduce independently,
               competing with zero=EDI born after rep stosd and
               obj re-xors at thread pushes +0x1e4, first diff
               jump disp +0x2f. Plain m_33c[i] member access is
               the upstream remoteSystemList[i] form and gives
               one indexing induction for offset EDI) */
            /* B20R101: offset-first pointer arithmetic for the m_0
               store only, m_10 access stays indexing (orig
               0x459c46 mov byte [EDI+EAX],0 SIB base=EDI byte
               offset/index=EAX m_33c reload, but 0x459c69 lea
               ECX,[EAX+EDI+0x10] base=EAX/index=EDI for the
               Method0045B180 this; m_33c[i].m_0 indexing before
               gives base=ptr/index=offset for both accesses, and
               twin cast computations for both accesses were the
               pre-R72 form. Confirm: m_0 store SIB 07 [EDI+EAX]
               with EDI induction add 0xcb8 kept, lea SIB unchanged;
               refute: imul i*0xcb8 materializes or SIB unchanged) */
            *(unsigned char *)(i * sizeof(CRemote00459B40) +
                              (char *)m_33c) = 0;
            (m_33c + i)->m_10.Method0045B180(*(double *)m_c30, m_c38, /* R138: element-pointer deref for m_10, subscript dropped (orig lea ECX,[EAX+EDI+0x10] EDI byte-offset induction add EDI,0xcb8, zero=EDI to push EDI; subscript thru R101, obj 661 vs 659 re-xor. Confirm EDI induction/lea, push EDI, toward 659; refute imul/re-xor stays) */
                                         m_c3a);
        } while (++i < m_8);
        m_340.Method00462EF0();
    }
skipInit00459B40:;
    /* B20R46: register unsigned zero declared before the
       m_4 block and reused as the plugin-loop counter
       (asm evidence: orig xor EDI,EDI after rep stosd for
       zero, EDI live to push EDI flags at +0x1e4, then
       xor EDI,EDI again as plugin counter cmp EDI,m_3bc
       jc -- same callee-saved claimant reused; obj xor
       reg,reg at +0x1e4 with separate zero/pluginIndex
       claimants R41-R45. Merging them removes the EDI
       competitor) */
    if (m_4 != 0) { /* R118: explicit !=0 m_4 guard (orig mov AL,[ESI+4]/test AL,AL/jz plugin loop 0x459c92-97, obj re-xors zero at thread pushes +2 disps thru R117 guarded do-while; truthiness form never dosed on this byte guard. Confirm test AL/jz kept, push EDI zero at thread pushes, size toward 659; refute inert/cmp AL,0) */
        /* B20R52: ipList decl moved to upstream position below */
        /* B20R54: zero declared+initialized after memset below (asm evidence: orig xor EDI,EDI immediately after rep stosd, EDI live to push EDI flags at +0x1e4; obj xor reg,reg at +0x1e4 with zero declared before memset and assigned after R50-R52, decl claimant born before memset dest EDI claimant. Birth at the xor point mirrors orig) */
        /* B20R50: zero declared inside m_4 block (asm evidence: orig xor EDI,EDI after rep stosd inside m_4 block, live to push EDI flags+security at +0x1e4, then fresh xor EDI plugin counter; obj xor reg,reg at +0x1e4 with zero declared before the block R47/R49, scope spanning whole function. Block-local scope ends zero live range at block exit like orig) */
        /* B20R42: literal 0 everywhere, named zero dropped
           (asm evidence: orig xor EDI,EDI right after rep
           stosd, EDI live through descending stores/cmp
           EBX,EDI/push EDI flags+security/mov threadID,EDI/
           cmp EAX,EDI/push EDI V09/mov m_374,EDI, no zero
           slot -- CSE of literal 0 into memset-dest EDI.
           Named zero plain/register int/void* R33-R41 all
           obj xor reg,reg at +0x1e4 +2 jump disps; literal
           form R31 failed only with shared init/plugin i,
           now pluginIndex is separate R41, so literal-zero
           plus separate index is the untried combination) */
        /* B20R45: register zero born right after memset,
           used for every zero store/cmp/arg (asm evidence:
           orig xor EDI,EDI immediately after rep stosd,
           EDI live through descending stores, cmp EBX,EDI,
           push EDI flags+security at +0x1e4, mov threadID,
           EDI, cmp EAX,EDI, push EDI V09, mov m_374,EDI;
           obj re-xors at +0x1e4 with literal zero R42/R43
           even after i moved inside the m_8 block. Named
           zero was tried R33-R41 only with top-declared i
           conflicting with zero's live range; register zero
           assigned at the orig xor point, with i block-local
           and separate pluginIndex, is the untried combo) */
        memset(m_3dc, 0, 0x400); /* R165 coordinator fill-in (worker 429): numeric memset size literal, sizeof form in every dose. Confirm toward orig; refute inert. Semantics identical, 0x400 bytes. */
        /* B20R76: literal 0 everywhere, named zero dropped
           again in the current context (asm evidence: orig
           xor EDI,EDI right after rep stosd, EDI live to
           cmp EBX,EDI/push EDI flags+security at +0x1e4/
           mov threadID,EDI/cmp EAX,EDI/push EDI V09/mov
           m_374,EDI, no zero slot -- compiler CSE of the
           literal 0, not a named local; obj re-xors at
           +0x1e4 (orig 57 obj 33) and early jump disps are
           +2 with register int zero R54-R75. Literal form
           was last tried R42, before block-local i R43,
           m_33c[i] indexing R72, chained assignment R73
           and int security/flags R75; literal CSE plus
           those four is the untried combination. Confirm:
           +0x1e4 becomes push EDI and the +0x2f/+0x3c/
           +0x68 jump disps drop by 2. Refute: re-xor stays
           or extra xors appear at the other zero sites) */
        /* B20R73: upstream chained assignment
           rawBytesSent=rawBytesReceived=compressedBytesSent=
           compressedBytesReceived=0 (asm evidence: orig xor
           EDI,EDI after rep stosd, then descending dword
           stores [ESI+0x7f0]/0x7ec/0x7e8/0x7e4 all from EDI,
           EDI live to cmp EBX,EDI and push EDI flags at
           +0x1e4; obj re-xors at +0x1e4, first diff jump
           disp +0x2f, with four separate descending zero
           statements R45-R72. One chained expression makes
           the four stores a single value node born at the
           xor, so the allocator keeps that node in EDI
           across the calls instead of rematerializing the
           zero variable at the thread pushes) */
        /* B20R77: four separate descending literal stores
           (orig xor EDI,EDI after rep stosd, then
           [ESI+0x7f0]/0x7ec/0x7e8/0x7e4 all stored from
           EDI, EDI live to cmp EBX,EDI and push EDI
           flags+security at +0x1e4; chained assignment
           B20R73 was dosed with register zero, separate
           stores only before that, also register zero.
           Separate descending stores plus R76 literal
           zero, R72 m_33c[i] indexing and R75 int
           security/flags is the untried combination --
           four immediate CSE uses of the literal may pin
           the zero claimant in callee-saved EDI across
           the calls instead of rematerializing it at the
           thread pushes. Confirm: +0x1e4 becomes push
           EDI and early jump disps drop by 2; refute:
           re-xor at +0x1e4 stays) */
        m_7f0 = m_7ec = m_7e8 = m_7e4 = 0; /* B20R79: upstream chained assignment + literal zero (orig xor EDI,EDI after rep stosd, descending stores 0x7f0/0x7ec/0x7e8/0x7e4 from EDI, EDI live to cmp EBX,EDI/push EDI flags+security at +0x1e4/mov threadID,EDI/cmp EAX,EDI/push EDI V09/mov m_374,EDI; chained form only tried with register zero B20R73, separate stores + literal zero B20R76/B20R77 and exact GetMyIP/_beginthreadex B20R78 still re-xor at +0x1e4. One chained value node born at the xor should pin the zero claimant in callee-saved EDI across the calls. Confirm: push EDI at +0x1e4, jump disps -2; refute: re-xor stays) */
        m_364 = 0;
        m_4 = 0;
        m_c14 = a3;
        Method00452200();
        char ipList[10][16]; /* B20R52: upstream decl position, after ClearBufferedCommands */
        g_00459B40_004F6331.Method00462D10(ipList);
        /* R108: named inet_addr argument temp born before the
           m_238 store (orig cmp EBX,EDI host-vs-zero at 0x459cf0,
           mov CX,[EBP+0xc]/mov [ESI+0x238],CX interleaved, then
           jz/cmp byte[EBX],0/push arm; inline ternary R85/R107
           lets the scheduler sink the port store past the branch
           and rematerialize zero at the thread pushes. A named
           addr claimant evaluated first, port store second, call
           third mirrors orig order. Confirm: cmp host,zero then
           m_238 word store then jz/push, push EDI zero at thread
           pushes; refute: addr slot/reload or re-xor stays) */
        m_238 = port; /* R126: direct if/else inet_addr arms, addr ternary temp dropped (orig cmp EBX,EDI/mov CX,port/mov [ESI+0x238],CX/jz ipList arm/push EBX host arm 0x459cf0-0d, no addr claimant; ternary temp thru R125. Confirm push EBX/lea ipList arms, size toward 659; refute addr slot/re-xor stays) */ if (0 == host || 0 == *host) /* R155: literal-left operand flip on host guard (orig 659 obj661 re-xor zero at thread pushes; orig cmp EBX,EDI/jz ipList 0x459cf0, cmp byte[EBX],0/jz 0x459cff, push EBX fallthrough, zero=EDI xor 0x459caf live to push EDI flags/security 0x459d24/0x459d30; inverted-or R148 thru plain host R151/plain threadHandle R152/direct-init threadID R153/register ulong pluginIndex R154, literal-left never tried -- left-operand literal zero may bind this cmp to the existing EDI zero claimant instead of rematerializing it at the pushes. Confirm: cmp EBX,EDI + jz ipList kept, single xor EDI,EDI + push EDI x2, size toward 659; refute: inert 661, re-xor stays, or arm layout flips) */ /* R148: inverted-or host guard, positive && dropped (orig cmp EBX,EDI/jz ipList arm 0x459cf0-0d, cmp byte [EBX],0/jz ipList arm, host push fallthrough then jmp shared call -- both tests branch TO the ipList arm, host arm is fallthrough; positive && form thru R147 makes ipList the else arm. Inverted-or mirrors orig branch polarity/arm layout and cmp EBX,EDI zero use. Confirm: cmp EBX,EDI + jz ipList, host push fallthrough, push EDI zero at thread pushes, size toward 659; refute: layout/re-xor unchanged) */
            { int addr167 = Import00459B40_004B2278(ipList[0]); m_234 = addr167; /* R167: named call-result temp per inet_addr arm, direct m_234 store dropped; confirm EAX-only m_234 store kept plus single xor EDI,EDI zero live to push EDI flags/security, size 661 toward 659; refute inert 661, addr167 slot/reload, or re-xor stays. */ }
        else
            { int addr167 = Import00459B40_004B2278(host); m_234 = addr167; }
        if (!m_5) /* B20R123: negated first m_5 guard, ==false dropped (orig 0x459d18 mov al,[esi+5]/test al,al/jnz 0x459d91 plugin loop, zero=EDI live to push edi flags/security 0x459d24/0x459d30; obj re-xors zero at thread pushes +2 disps; ==false on this opening guard in every dose, negation R122 dosed only the inner wait loop, guard forms R118/R120/R121 covered m_4/maxConnections/m_8 -- negation node on the volatile bool opening the thread block may reseat block layout and the zero claimant live range across inet_addr/thread setup. Confirm: test al,al/jnz kept, push edi at both thread pushes, size toward 659; refute: inert, re-xor stays) */ {
            unsigned int ProcessPacketsThreadID(0); /* R153: direct-init threadID, copy-init dropped (orig 659 obj661 re-xor zero at thread pushes; orig xor EDI,EDI 0x459caf live to push EDI flags/security 0x459d24/0x459d30, single mov [ESP+0x24],EDI threadID slot store 0x459d31 after the pushes; volatile-cast store R96, copy-init decl R127, value-as-args R146, plain maxConnections/host/threadHandle/localPort2 R147-R152 all leave re-xor, direct-init birth form never tried in this unit. Address-taken slot claimant born by direct-init may tie the slot store to the existing EDI zero claimant instead of rematerializing it. confirm=single xor EDI,EDI + push EDI x2, slot store stays after pushes, size toward 659; refute=inert 661, re-xor stays, or slot store moves before pushes) */ /* B20R127: decl-init threadID, volatile-cast store dropped (orig xor EDI,EDI 0x459caf live to push EDI flags/security 0x459d24/0x459d30, mov [ESP+0x24],EDI after pushes; split decl R93 + volatile store R96, obj 661 vs 659 re-xor at thread pushes. Confirm: push EDI both pushes, 659; refute: re-xor stays) */ /* B20R93: split decl/assign, zero assignment as its own statement immediately before the thread call (orig xor EDI,EDI after rep stosd, EDI live through cmp EBX,EDI, push EDI flags at 0x459d24, push EDI security at 0x459d30, mov [ESP+0x24],EDI threadID slot store after the pushes; decl-init form R84-R92 still re-xors at the pushes, +2 jump disps, through register host/maxConnections/pluginIndex/init-i/a3 doses. A separate assignment statement makes the threadID zero use the last source-level zero consumer before the call setup, so the allocator should keep the existing zero claimant in EDI across inet_addr instead of rematerializing it at the pushes. Confirm: push EDI at both thread pushes, jump disps -2, slot store stays after pushes; refute: re-xor stays or slot store moves before pushes) */
            /* B20R127: volatile store removed, see decl-init above */ /* B20R96: volatile-cast threadID store (orig xor EDI,EDI at 0x459caf after rep stosd, EDI live through cmp EBX,EDI at 0x459cf0, push EDI flags 0x459d24, push EDI security 0x459d30, then mov [ESP+0x24],EDI threadID slot store after the pushes; obj re-xors at the thread pushes through literal-zero/chained-store/ternary/split-threadID/register host,maxConnections,i,pluginIndex doses R33-R95, plain a3 R95 included. The plain R93 assignment is a dead-store candidate the scheduler can rematerialize or sink; a volatile store is an observable use of the zero value at the orig slot-store point, so the allocator should keep the existing zero claimant in callee-saved EDI across inet_addr for the pushes and the store instead of re-xoring. Decl stays plain so &ProcessPacketsThreadID still converts to unsigned int* for the helper; frame/EH unchanged, same slot. Confirm: push EDI at 0x459d24/0x459d30 equivalents, mov [ESP+0x24],EDI after pushes, early jump disps -2; refute: re-xor stays, imm dword store to the slot, or store hoisted before the pushes) */
            unsigned int threadHandle = /* R152: plain mutable threadHandle, const dropped (orig 659 obj661 re-xor zero at thread pushes; orig EAX-only cmp EAX,EDI 0x459d3d/mov [ESI+0x374],EAX/push EAX CloseHandle 0x459d69 dead after push, zero=EDI xor 0x459caf live to push EDI flags/security 0x459d24/0x459d30; const since B20R100 thru register drop R149/plain localPort2 R150/plain host R151, plain mutable never held in current context. Confirm: single xor EDI,EDI + push EDI x2, size toward 659; refute: inert 661, threadHandle slot/reload, or re-xor stays) */ Helper00459B40_004A1EF1((void *)ProcessPacketsThreadID, 0x200000, /* R149: plain const threadHandle, register dropped (orig 659 obj 661; orig EAX-only cmp EAX,EDI/mov [ESI+0x374],EAX/push EAX CloseHandle dead after push; register since B20R100 thru threadID args R146/plain maxConnections R147/host polarity R148. Confirm single xor EDI,EDI+push EDI x2 659; refute inert 661) */ /* R146: threadID value (0) as security+flags, literal zeros dropped (orig push EDI flags 0x459d24/push EDI security 0x459d30/mov [ESP+0x24],EDI slot 0x459d31 one EDI claimant from xor 0x459caf; obj 661 vs 659 re-xor at pushes thru literal/named-zero/chained forms. Confirm: push EDI both pushes + slot store from EDI, size 659; refute: slot loads for pushes, re-xor stays, or size grows) */ /* R135: drop duplicate comma threadID zero-store, decl-init zero sole store (R127), orig push EDI security 0x459d30 then single mov [ESP+0x24],EDI threadID store 0x459d31, EDI zero live from xor 0x459caf; confirm single threadID store after pushes and push EDI flags/security, size toward 659, refute store hoisted before pushes or re-xor stays. */ /* B20R100: register const threadHandle (orig cmp EAX,EDI at 0x459d3d, mov [ESI+0x374],EAX, push EAX CloseHandle, never mutated; plain temp R99, direct m_374 assign before. Confirm EAX retained cmp/store/push, re-xor gone; refute slot/reload or seat shift) */ /* B20R99: plain threadHandle temp (orig cmp EAX,EDI, mov [ESI+0x374],EAX, push EAX CloseHandle; direct m_374 assign/test invites reload, EAX result no claimant). Confirm cmp EAX,EDI no reload; refute re-xor/slot/reload */
                                            Thread00459B40, this,
                                            ProcessPacketsThreadID,
                                            &ProcessPacketsThreadID);
            if ((m_374 = threadHandle) != 0) /* B20R114: assignment-in-condition for threadHandle store (orig cmp EAX,EDI at 0x459d3d, mov [ESI+0x374],EAX, jnz success; separate store plus temp test R99-R113 lets scheduler store before cmp or rematerialize zero at thread pushes. Tested assignment value ties cmp, store and EDI zero claimant like orig. Confirm: cmp EAX,EDI then store then jnz, push EDI zero kept, size toward 659; refute: store-before-cmp or re-xor unchanged) */ /* B20R103: inverted threadHandle guard with goto extraction (orig cmp EAX,EDI at 0x459d3d, mov [ESI+0x374],EAX, jnz 0x459d69 success CloseHandle block, V09(0,0) pushes of EDI zero fall through into the shared xor AL,AL false epilogue at 0x459d50; positive if(threadHandle==0){V09;return false} with success fallthrough through plain temp R99/register const R100 lets the compiler lay success inline and V09 out-of-line, opposite orig, and the zero claimant live range ends at the out-of-line pushes, consistent with re-xor at thread pushes. Polarity/goto form never tried on this guard. Confirm: jnz to CloseHandle block, V09 fallthrough to false epilogue, push EDI zero retained, size toward 659; refute: layout unchanged or extra jump/re-xor stays) */
                goto haveThread00459B40;
            V09(0, 0);
            return false;
        haveThread00459B40:
            Import00459B40_004B2060((void *)threadHandle);
            if (!m_5) { m_374 = 0; /* R134: guarded do-while m_5 wait, m_374 zero store on both arms (orig mov AL,[ESI+5]/test AL,AL 0x459d70, mov [ESI+0x374],EDI, jnz plugin loop, sleep loop push 0xa/call/test/jz back 0x459d80-8f -- first m_5 test precedes the m_374 store, store unconditional, loop tail retests; plain while(!m_5) with store before it thru R133 lets scheduler hoist store/test and zero claimant dies earlier, obj re-xors zero at thread pushes +2. Confirm: test AL,AL then mov m_374,EDI then jnz, do-while tail test/jz, push EDI zero kept, size toward 659; refute: inert, duplicate m_374 stores, or re-xor stays) */ do /* R122: negated m_5 wait test, ==false dropped (orig mov al,[esi+5]/test al,al 0x459d70/0x459d87, jz sleep loop 0x459d80; m_4/m_8/maxConnections test forms R118/R121/R120, m_5 form never dosed). Confirm test al/jz loop kept, size toward 659, push EDI zero at thread pushes; refute inert/re-xor stays. */
                Helper00459B40_0045AE30(10); while (!m_5); } else m_374 = 0; /* R134: see guarded do-while above */
        }
    }
    /* B20R41: separate plugin-loop index (asm evidence: orig
       zero=EDI live through cmp EBX,EDI/push EDI flags+security/
       mov threadID,EDI/cmp EAX,EDI/push EDI V09/mov m_374,EDI,
       then plugin loop xor EDI,EDI as its counter; obj re-xors
       at +0x1e4 because the top-declared i reused by init loop
       (EBX) and plugin loop (EDI) conflicts with zero's EDI
       live range across the m_5 branch. A fresh index born
       after zero dies removes that conflict) */
    /* B20R46: zero reused as plugin counter (orig xor
       EDI,EDI plugin counter, same EDI as zero) */
    /* B20R49: separate plugin counter, signed zero dies
       inside m_4 block (asm evidence: orig zero=EDI xor
       after rep stosd, live to push EDI flags+security at
       +0x1e4/cmp EAX,EDI/push EDI V09/mov m_374,EDI, then
       a fresh xor EDI,EDI plugin counter at +0x257; obj
       xor reg,reg at +0x1e4 +2 jump disps with zero merged
       into the plugin counter R46/R47, whose live range
       spans the whole function and lets the allocator
       rematerialize zero at the thread pushes. Separate
       counter was tried R41/R45 only with unsigned/void*
       zero, not with the signed int zero of R47) */
    register unsigned long pluginIndex = 0; /* R154: register unsigned long pluginIndex, plain dropped (orig 659 obj661 re-xor zero at thread pushes; orig xor EDI,EDI plugin counter 0x459d97 as sequential EDI claimant after zero live to push EDI flags/security 0x459d24/0x459d30, inc/cmp EDI,m_3bc/jc tail 0x459db5-b8; register pluginIndex only with unsigned int R106-R129, unsigned long only plain since R144 thru plain maxConnections/host/threadHandle/localPort2 R147-R152 and direct-init threadID R153, register+unsigned-long combination never held. Register claim on the unsigned-long counter may fix the zero->counter EDI succession instead of rematerializing zero at the pushes. confirm=single xor EDI,EDI zero + push EDI x2, counter xor EDI,EDI/inc/cmp/jc kept, size toward 659; refute=inert 661, re-xor stays, or counter leaves EDI) */ /* R144: unsigned long pluginIndex, signed long dropped (orig 659 obj661 re-xor zero at thread pushes; orig xor EDI,EDI counter 0x459d97, inc/cmp EDI,m_3bc/jc unsigned tail 0x459db5-b8, counter is sequential EDI claimant after zero live to push EDI flags/security 0x459d24/0x459d30; long R136 and unsigned int pre-R136 tried, unsigned long never. Confirm: jc tail kept, push EDI zero at thread pushes, size toward 659; refute: inert 661/re-xor stays or counter leaves EDI) */ /* R136: long pluginIndex, unsigned int dropped (orig 659 obj661 re-xor zero; orig xor EDI,EDI plugin counter 0x459d97, inc EDI, cmp EDI,m_3bc reload, jc 0x459db5-b8; type never varied, twin long init i R128. Confirm xor EDI counter + jc kept, push EDI zero at thread pushes, size toward 659; refute inert/re-xor stays or signed jl) */ /* R129 fill-in (worker 429): register pluginIndex in R127/R128 context, plain R124 */ /* R124: plain pluginIndex, register hint dropped (orig xor EDI,EDI zero live to push EDI flags/security 0x459d24/0x459d30, then fresh xor EDI,EDI plugin counter 0x459d97; obj re-xors zero at thread pushes +2 disps. Register pluginIndex held since R106 through while-form R119 and negated m_5 guards R122/R123 -- its callee-saved claimant, declared before the m_4 block's zero range ends, may reserve EDI and force zero rematerialization. Plain counter in current context untried. Confirm: push EDI at both thread pushes, counter still EDI, size toward 659; refute: re-xor stays or counter leaves EDI) */ /* B20R106: pluginIndex born before the m_3bc guard, decl moved out of the R105 guarded do-while (orig 0x459d91 mov EAX,[ESI+0x3bc]/0x459d97 xor EDI,EDI/0x459d99 test EAX,EAX/jbe done -- counter zeroed before the entry test, in the same EDI seat as the earlier zero claimant live to push EDI flags/security at 0x459d24/0x459d30; decl inside the guard R105 lets the allocator birth the counter claimant only on the taken arm, after the bound test, consistent with zero rematerialized at the thread pushes. Decl-init before the guard mirrors orig xor-before-test order and makes pluginIndex the sequential EDI claimant after zero on both arms. Confirm: xor EDI,EDI before test EAX,EAX/jbe, push EDI zero at thread pushes, size toward 659; refute: xor stays after the test/jbe or re-xor at thread pushes unchanged) */
    if (0 < m_3bc) do /* R159: commuted plugin guard, m_3bc greater-than dropped (orig 659 obj661 re-xor zero at thread pushes; literal-left never on this guard, host flip R155 elsewhere; orig mov EAX count 0x459d91, xor EDI, test EAX, jbe, EDI sequential claimant after thread-push zero. Confirm toward 659 push EDI zero test/jbe kept; refute inert 661 or cmp appears) */ /* R137: guarded do-while plugin loop, while-form dropped (orig mov EAX,[ESI+0x3bc]/xor EDI,EDI/test EAX,EAX/jbe exit 0x459d91-9b, body, mov EAX,m_3bc reload/inc EDI/cmp EDI,EAX/jc body 0x459daf-b8 -- entry is a count test, tail is inc/cmp; for R111-R118 and while R119-R136 both give an entry cmp pluginIndex,m_3bc, obj 661 vs orig 659 re-xor zero at thread pushes. Guarded do-while mirrors orig entry/tail tests and births the counter claimant inside the guard. Confirm: test EAX,EAX/jbe entry, inc/cmp/jc tail, push EDI zero at thread pushes kept, size toward 659; refute: entry cmp persists, extra jump, or re-xor stays) */ /* R119: while-form plugin loop, for dropped (orig xor EDI,EDI before test EAX,EAX/jbe, tail inc EDI/cmp m_3bc reload/jc; for R111-R118 re-xors zero at thread pushes. Confirm xor-before-test, push EDI zero, size toward 659; refute inert) */ { /* B20R112: prefix-inc for-update, postfix dropped (orig tail inc EDI/cmp EDI,EAX/jc at 0x459db5, m_3bc reload before inc; R111 for-form kept, update form never dosed. Prefix value node ties inc to the cmp operand instead of a dead postfix copy claimant competing zero=EDI succession. Confirm: xor EDI,EDI entry, inc/cmp/jc tail, size toward 659; refute: inert or re-xor unchanged) */ /* B20R111: plain for-form plugin loop, guarded do-while dropped (orig 0x459d91 mov EAX,[ESI+0x3bc]/xor EDI,EDI/test EAX,EAX/jbe done entry, tail inc EDI/cmp EDI,[ESI+0x3bc] reload/jc at 0x459db5 -- one unsigned counter claimant tested against the member bound at entry and tail; guarded do-while through register pluginIndex R105/R106 gives the entry guard and tail test two separate condition nodes, consistent with the allocator treating pluginIndex as a distinct claimant from the earlier EDI zero and re-xoring at the thread pushes. A single for-condition node reused at entry and tail mirrors orig and should seat pluginIndex as the sequential EDI claimant after zero. Confirm: xor EDI,EDI before entry test/jbe, inc/cmp/jc tail with m_3bc reload, push EDI zero at thread pushes, size toward 659; refute: entry cmp pluginIndex,m_3bc form, extra jump, or re-xor unchanged) */
        (*(pluginIndex + m_3b8))->V02(this); } while ((pluginIndex += 1) < m_3bc); /* B20R162: compound-assign plugin tail, prefix-inc dropped (orig 659 obj661 re-xor zero at thread pushes; orig xor EDI,EDI counter 0x459d97, inc EDI/cmp EDI,m_3bc reload/jc 0x459db5-b8, EDI sequential claimant after zero live to push EDI flags/security 0x459d24/0x459d30; inc form only pre/post R112 through register-ulong R154/commuted guard R159/ternary clamp R160/V10 test R161, compound node on EDI counter never dosed. Confirm inc/cmp/jc tail + single xor EDI,EDI zero/push EDI x2, toward 659; refute inert 661, add EDI,1 replaces inc, or re-xor stays) */ /* R137: inc/cmp tail, see guard above */ /* B20R116: commuted deref-of-sum plugin index, coordinator fill-in worker 429 (orig reload m_3b8 each iter mov eax,[esi+0x3b8]/mov ecx,[eax+edi*4]/call [edx+8] 0x459da0-ac; deref-of-sum R115, commuted operand order never. Confirm reload+scaled load kept, size toward orig; refute inert) */ /* B20R115: deref-of-sum plugin index (orig reload m_3b8 each iter mov eax,[esi+0x3b8]/mov ecx,[eax+edi*4]/call [edx+8] 0x459da0-ac; subscript form thru R114). Confirm reload+SIB orig; refute inert/seat shift. */
    return true;
}

// ---- 0x0045ae70 (MT19937 twist + temper) ----
extern unsigned int g_0045AE70_mt[624];
extern int g_0045AE70_mti;
extern unsigned int *g_0045AE70_ptr;
extern void Helper0045AE70_0045AE40(int seed);

unsigned int Func0045AE70()
{
    // Batch 16: orig loads p=mt (EDI) and q=mt+2 (ESI) before the
    // seed check; b is mt[1], next b comes from *q before q++.
    // Batch 17 r7: q declared before p (orig mov EDI,mt /
    // mov ESI,mt+8 absolute immediates; r6 p-first let the
    // compiler derive q with a 3-byte lea, -2).
    // Batch 17 r8: p declared first again plus r declared
    // up front (orig p=EDI/q=ESI/r=EBX/y=EDX; r7 q-first
    // swapped p/q, lost the t preload to a memory xor and
    // colored r=EDX/y=EBX, -2).
    // B18R11: seed check before p/q/r decls (orig cmp
    // mti,-1 first, p=EDI/q=ESI after the pushes,
    // jge over the seed call; p/q-first obj -2).
    // B19W03: p/q declared apart, assigned after the
    // seed check (orig p=EDI/q=ESI loads before jge;
    // init-at-decl obj -2).
    // B19R4: p/q initialized before the seed check so
    // both are live across the call (orig cmp mti,-1,
    // pushes, mov EDI,mt / mov ESI,mt+8, jge; assign-
    // after-check colored p=ESI/q=EDX, counter=EDI,
    // lea-derived q, -2).
    register unsigned int *p = g_0045AE70_mt;
    register unsigned int *q = g_0045AE70_mt + 2;
    if (g_0045AE70_mti < -1)
        Helper0045AE70_0045AE40(0x1105);
    unsigned int a = g_0045AE70_mt[0];
    unsigned int *r;
    unsigned int b = g_0045AE70_mt[1];
    g_0045AE70_mti = 0x26f;
    g_0045AE70_ptr = g_0045AE70_mt + 1;
    // B19R5: counter declared in the for-init like
    // loop 2 (orig jmp to aligned loop head + 6-byte
    // pad; outer int i obj -2).
    for (int i = 0xe3; i != 0; i--) {
        // Batch 17 r9: t declared before y (orig preload
        // mov ebp,[esi+0x62c] at loop top; r8 y-first
        // folded t to a memory xor, -2).
        unsigned int t = q[395];
        // B18R2: y operands swapped (orig (b^a)&0x7ffffffe^a form).
        unsigned int y = ((b ^ a) & 0x7ffffffe) ^ a; // B18R3 xor form
        // Batch 17 r5: r declared after loop 1 again (r4 up
        // front took EBX, pushing counter to EBP and y to EDX,
        // -2) and q[395] last in the xor chain (orig preloads
        // it into EBP at loop top).
        // Batch 17 r6: explicit preload local for q[395]
        // (orig mov ebp,[esi+0x62c] at loop top, xor ebx,ebp;
        // r5 inline q[395] folded to a memory xor, -2).
        *p = (y >> 1) ^ ((b & 1) ? 0x9908b0df : 0) ^ t;
        // Batch 18: b reload before p++ (orig preloads
        // t into EBP and reloads b from *q ahead of the
        // pointer bumps; r9 p++ first folded t, -2).
        a = b;
        b = *q;
        p++;
        q++;
    }
    r = g_0045AE70_mt;
    // B18R6: separate loop-2 counter (orig counter1=EDX,
    // counter2=EBP with r=EBX; shared i colored one reg).
    for (int j = 0x18c; j != 0; j--) {
        unsigned int y = ((b ^ a) & 0x7ffffffe) ^ a; // B18R3 xor form
        // Batch 17 r9: *r last in xor chain (orig r=EBX
        // y=EDX, xor [ebx],edx last; r8 r-first swapped
        // r/y registers).
        *p = (y >> 1) ^ ((b & 1) ? 0x9908b0df : 0) ^ *r;
        // B19R5: b reload before pointer bumps, as loop 1
        // (orig mov ecx,eax / mov eax,[esi] then adds).
        a = b;
        b = *q;
        p++;
        r++;
        q++;
    }
    {
        unsigned int y0 = g_0045AE70_mt[0];
        // B18R9: temper copy declared after y (orig
        // EDX=ESI copy interleaved after and-cl/neg,
        // before sbb; copy-before-y obj -2).
        unsigned int y = ((y0 ^ a) & 0x7ffffffe) ^ a;
        // B18R14: out declared apart, assigned after the
        // *p store (orig EDX=ESI copy before sbb; init
        // at decl obj -2).
        // B19R4: out copy before the *p store (orig
        // mov EDX,ESI interleaved before sbb; assign-
        // after colored out=ECX, temper in ECX).
        unsigned int out = y0;
        *p = (y >> 1) ^ ((y0 & 1) ? 0x9908b0df : 0) ^ *r;
        // B18R8: second temper variable (orig EDX temper
        // in place, EAX copy for each shift/xor pair).
        // B18R10: temper in place on out, no z (orig
        // EDX temper in place, EAX copy per shift/xor;
        // z variable obj -2).
        out ^= out >> 11;
        // B18R12: and-complement temper form (orig and
        // ECX,0xff3a58ad/shl 7 and and EAX,0xffffdf8c/
        // shl 15; shift-then-and form obj -2).
        out ^= (out & 0xff3a58ad) << 7;
        out ^= (out & 0xffffdf8c) << 15;
        // B18R13: shift-first return (orig mov EAX,EDX /
        // shr EAX,18 / xor EAX,EDX; out-first obj -2).
        return (out >> 18) ^ out;
    }
}

// Batch 17 r3: widening through an inline helper emits
// xor+mov16 (orig), plain int x = ushort member emits movzx.
inline int U16_0045BE90(unsigned short v) { return v; }
inline unsigned char Split0045BE90(unsigned int v) { return v > 0 ? 1 : 0; } /* R86: uchar-return helper, see hasSplit below */

// ---- shared packet/bitstream shapes, per-function copies ----
struct CPacket0045BE90 {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    unsigned char m_10;
    char _pad2[1];
    unsigned short m_12;
    unsigned short m_14;
    char _pad3[2];
    int m_18;
    unsigned int m_1c;
    int m_20;
    int m_24;
    char _pad4[0x30 - 0x28];
    unsigned int m_30;
    char *m_34;
    char _pad5[0x40 - 0x38];
};

struct CBit0045BE90 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    void Write(char *data, int bits, int flag);
    void WriteCompressed(char *data, int bits, int flag);
    void WriteAligned(char *data, int bytes);
    void Write1();
    void Write0();
    // B19R4: BitStream Write<T>/WriteCompressed<T> take
    // the value by copy (orig xor+mov16 into a reg, store
    // to the reused param slot; x=0+ushort-store form
    // emitted both stores per field, +23).
    // B19R8: volatile copy locals in the shaped dummy
    // (orig copy dword in the packet param slot, rel
    // byte in the bs slot, no frame; plain value-copy
    // kept a frame/copy slot and colored rel=BL, +11).
    // Sole caller is 0x45be90 in this TU.
    // B19R10: Write<T> param-address shape, no volatile
    // copy local (orig copy dword in packet param slot,
    // bs=EDI held; volatile copy forced bs reload from
    // its slot at every call, obj +13).
    /* B20R37: widen ushort copy through U16 helper into
       int local (asm evidence: orig xor EAX,EAX/mov
       AX,[ESI+0x12], xor EDX,EDX/mov DX,[ESI+0x14] and
       xor EDX,EDX/mov DX,[ESI+0x30] copy setups, 6B each;
       plain ushort param copy obj movzx 5B each, part of
       obj 279 vs orig 288. U16_0045BE90 helper above is
       the batch17 xor+mov16 widening shape, unused) */
    /* B20R53: ushort writes take const ref (asm evidence: orig xor ECX/mov CX,[ESI] , xor EAX/mov AX,[ESI+0x12], xor EDX/mov DX,[ESI+0x14], xor EDX/mov DX,[ESI+0x30] direct member widening 6B each, copy dword to reused param slot; value param + U16 helper R37 still movzx from copy slot, obj 271 vs 288. Ref param lets inliner load member directly) */
    /* B20R59: ushort writes are param-address template shape, no x local (asm evidence: orig xor ECX/mov CX,[ESI], xor EAX/mov AX,[ESI+0x12], xor EDX/mov DX,[ESI+0x14], xor EDX/mov DX,[ESI+0x30], copy dword stored to reused param slot, no frame push EBX first; R53 const-ref+x local obj 301 vs 288 prefix push ECX, value+x/U16 obj 271 movzx from copy slot. Address-of value param makes the param slot itself the copy, caller widening xor+mov16 direct from member) */
    void WriteVal(unsigned short v)
    {
        Write((char *)&v, 16, 1);
    }
    void WriteCompressedVal(int v)
    {
        WriteCompressed((char *)&v, 32, 1);
    }
    void WriteCompressedVal(unsigned short v)
    {
        WriteCompressed((char *)&v, 16, 1);
    }
    /* B20R75: unsigned int overload for splitPacketCount
       (asm evidence: orig m_18 copy loaded ECX/stored to
       param slot before the arg pushes, m_1c copy loaded
       EAX/stored after lea+push, both 32-bit; obj diff
       persists with (int)packet->m_1c cast R59-R74 --
       signed conversion makes m_1c copy same claimant
       type as m_18 int copy. Upstream
       WriteCompressed<unsigned int>(splitPacketCount)
       is a distinct instantiation; unsigned copy node
       may schedule its load/store after the pushes) */
    void WriteCompressedVal(unsigned int v)
    {
        WriteCompressed((char *)&v, 32, 1);
    }
    /* B20R76: upstream BitStream::Write(bool var) inline
       specialization (asm evidence: orig mov EDX,[ESI+0x1c]/
       test EDX,EDX/seta AL/test AL,AL/jz Write0-tail, then
       fallthrough Write1 + split writes, Write0 jmp back --
       one materialized bool test serving both the Write(bool)
       branch and the following if(isSplitPacket) body; obj
       279 vs orig 288 with manual if(hasSplit){Write1}else
       Write0, which folds the comparison to test/jz and
       loses the seta/test pair. By-value bool param of the
       inlined Write(bool) is a separate claimant from the
       comparison, forcing seta AL materialization, and the
       second if(hasSplit) test merges into the same jz.
       Confirm: seta AL/test AL appears and size grows
       toward 288. Refute: still test/jz folded, or a second
       test AL/jz pair appears after Write1) */
    template <class T> void WriteBool(T v); /* B20R87: member-template decl, bool explicit specialization below (upstream BitStream::Write is a template with template<> inline Write(bool) specialization; plain inline member R76/R80 folds seta/test at 0x45bf13-0x45bf18 into test/jbe, obj 279 vs orig 288) */
};

template <> inline void CBit0045BE90::WriteBool<bool>(bool v) { if (v == false) { /* B20R114: equality-to-false test in WriteBool body, negation dropped (orig test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail at 0x45bf13; if(v)/!=false/==true/switch/!v bodies R87-R112 all fold seta+test into test+jbe, obj 279 vs 288. Explicit ==false node in the inlined specialization is untried and should force AL materialization serving WriteBool and the ==False guard. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288; refute: test+jbe fold persists or cmp AL,0 appears) */ /* B20R112: inverted-if WriteBool body, switch dropped (orig seta AL/test AL,AL/jz Write0 tail 0x45bfa9, Write1 fallthrough 0x45bf22, obj 279 vs 288 folding seta+test to test+jbe through if(v)/==true/!=false/switch R92-R111; negation form never tried. If-not makes Write0 the conditional branch target and Write1 fallthrough like orig, so the bool parameter must materialize in AL for the single test merging with the hasSplit guard. Confirm: seta AL/test AL,AL/jz Write0 tail, size toward 288; refute: test+jbe fold persists) */ Write0(); } else { /* B20R110: switch-form dispatch in WriteBool specialization body (orig test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail at 0x45bf10, Write1 fallthrough; if(v)/if(v!=false)/if(v==true) bodies R87/R92/R104 all fold seta+test into test+jbe, obj 279 vs 288. Switch on the bool parameter is a distinct branch form the inliner cannot substitute the m_1c comparison into, so AL must materialize via seta and be tested. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288; refute: test+jbe fold persists or cmp AL,1/switch table appears) */ /* B20R104: equality-to-true test in WriteBool body (orig test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail at 0x45bf10; plain if(v) and if(v!=false) R92 both fold seta+test into test+jbe, obj 279 vs 288. Distinct ==true node on the inlined bool parameter should force AL materialization serving WriteBool and the goto guard. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288; refute: test+jbe fold persists) */ Write1(); } } /* B20R92: explicit not-false test in WriteBool bool specialization body (orig 288 seta al/test al,al at 0x45bf15, mov ecx,edi, jz Write0 tail; obj 279 folds seta+test into test+jbe through every hasSplit form R76-R91, specialization body always plain if v letting inliner substitute m_1c comparison. Distinct comparison node should force AL materialization. Confirm seta al/test al,al before jz, size toward 288; refute test+jbe stays or cmp al,1) */ /* B20R87: explicit bool specialization, upstream Write(bool) shape (orig 0x45bf10 mov edx,[esi+0x1c]/test edx,edx/seta al/test al,al/mov ecx,edi/jz 0x45bfa9 Write0-tail, fallthrough call Write1 at 0x45bf22 then split writes -- bool materialized in AL and tested once for both Write(bool) and if(hasSplit); every plain-inline-member form R76-R86 folds to test/jbe, obj 279 vs 288. Specialization instantiation may keep the bool param as a separate AL claimant. Confirm: seta al/test al,al before mov ecx,edi/jz, size toward 288; refute: test/jbe stays or VC7.1 rejects the specialization) */

struct CUnk0045BE90 {
    char _pad[0x420];
    int m_420;
    // B19R7: upstream const InternalPacket* param
    int Wrap(CBit0045BE90 *bs, const CPacket0045BE90 *packet);
};

int CUnk0045BE90::Wrap(register CBit0045BE90 *const bs, register const CPacket0045BE90 *packet) /* B20R100: register const-pointer bs param, definition only, top-level const not mangled (orig mov EDI,[ESP+0x14] bs at 0x45bea2, mov EBP,[EDI] start, ECX=EDI every Write, bs never reseated; bs plain through register packet R98/rel R97, const-pointer never on bs. Confirm bs=EDI/start=EBP/packet=ESI, size toward 288; refute bs slot/reload or seat swap) */ /* B20R98 register packet param orig ESI first claimant seta/test */
{
    // B19R4: value-copy template writes throughout, plain
    // rel/hasSplit locals (orig packet=ESI/bs=EDI/start
    // =EBP, copy slot = packet param slot, rel byte in
    // bs slot, seta/test for splitPacketCount>0).
    // B19R5: rel aliases dead bs param slot beside the
    // WriteVal copy slot (orig rel byte in bs slot,
    // copy dword in packet slot, packet=ESI/bs=EDI).
    // B18R6: rel alias only, params direct, start loaded
    // before rel store (orig packet=ESI/bs=EDI/start=EBP,
    // rel byte in bs slot, copy dword in packet slot;
    // p/b copies shrank obj, -9).
    // B18R8: hasSplit declared at top, assigned at use
    // (orig seta AL/test AL, packet=ESI/bs=EDI/start=EBP;
    // R7 condition-decl +13).
    // B18R13: self declared before hasSplit (orig
    // this=EBX, seta AL late; hasSplit-first obj +13).
    // B19R2: no self copy, this direct (orig push
    // EBX first, this=EBX; obj prefix mov, +13).
    // B18R14: unsigned char hasSplit (orig seta AL /
    // test AL; bool obj +13).
    // B19R4: register self copy (orig this=EBX pushed
    // first, packet=ESI, bs=EDI, start=EBP; this-direct
    // colored this=EDI and reloaded bs from its slot).
    // B19R5: plain self copy, register dose halved
    // (orig this=EBX, packet=ESI, bs=EDI, start=EBP;
    // register self obj +11).
    // B19R6: rel loaded before self copy, hasSplit declared at
    // assignment below (upstream mid-decl bool isSplitPacket;
    // orig rel=AL before this=EBX, packet=ESI/bs=EDI/start=EBP).
    // B19R7: start declared first, single reliability
    // local, start assigned after self (orig AL=rel,
    // EBX=this, CX=m_0, EDI=bs, EBP=start; rel0+rel
    // copy pair obj +11).
    // B19R10: no self copy, rel local by address below
    // (orig this=EBX, packet=ESI, bs=EDI, start=EBP,
    // rel byte in bs slot, copy in packet slot; self
    // copy colored this=EDI, bs reloaded, obj +13).
    // B19R11: bool hasSplit declared at top, msg
    // local loaded before start (orig packet=ESI
    // rel AL, this=EBX, CX=m_0, then EDI=bs/EBP=
    // start, seta AL/test AL for hasSplit; rel/
    // start-first colored bs=ESI/packet=EDI and
    // uchar hasSplit optimized to test/jbe, -9).
    // B20R4: hasSplit mid-declared plain bool at assignment below (orig seta AL/test AL, no store; volatile top decl R3 store+reload, plain top bool obj -9) // B20R3: volatile bool hasSplit forces seta store/test reload (orig seta AL/test AL; R2 plain bool optimized away, obj -9) // B20R2: bool in no-self/no-msg shape (orig seta AL/test AL; R14 uchar obj -9, bool+msg R11 also -9)
    // B20R11F: top hasSplit decl removed, decl-init at use site below
    unsigned char rel(packet->m_c); /* R159: direct-init rel, copy-init dropped (orig 288 obj284; direct-init never in this unit, all claimants copy-init thru plain rel B20R151 and rel158 R158; orig mov AL byte packet m_c 0x45be97, byte slot store 0x45beb7, lea/push rel slot 0x45bec9, seta AL/test AL,AL/jz Write0 tail 0x45bf15-1c. Confirm AL load plus slot store plus lea/push and seta/test/jz kept, toward 288; refute inert 284 or slot shift) */ /* B20R151: plain rel, register dropped (orig 288 obj284; orig AL-only mov AL,byte[ESI+0xc] 0x45be97, byte store to dead bs slot 0x45beb7, lea ECX,[ESP+0x1c]/push rel slot 0x45bec9, no callee-saved rel claimant, seta AL/test AL,AL/jz Write0 tail 0x45bf15-1c; register rel since B20R97 thru ==0 goto guard R147/const bool ternary hasSplit R150, plain rel last pre-R97. Confirm: AL load + byte slot store + lea/push kept, seta/test/jz kept, size toward 288; refute: inert 284, rel seat/slot shift, or fold returns) */ /* B20R97: register rel (orig 288, rel byte address passed to Write with m_420 bits, packet m_1c test mov edx,[esi+0x1c] 0x45bf10; rel plain through WriteBool specialization R87/R92, claimants only on start/hasSplit; confirm: rel byte slot lea pinned before Write, seta/test sequence kept; refute: inert, size/seats unchanged). Same values and order, not mangled. */
    /* R136: start decl moved to decl-init below */
    // B19R12: no msg local, m_0 read at the WriteVal
    // (orig xor ECX/mov CX,[ESI] copy setup; R11 msg
    // local + bool hasSplit overshot to obj -9).
    // B18R10: rel byte direct into dead bs slot, no
    // rel local (orig AL store to bs slot, copy dword
    // in packet slot; rel pointer local obj +13).
    // B18R11: rel byte local loaded before start
    // (orig AL=packet->m_c first, byte store into
    // the copy slot after the lea; direct store
    // obj +13).
    const int start = bs->m_0; /* R156: const-only start, register dropped (orig 288 obj284; orig mov EBP,[EDI] start 0x45bea6 before first Write, sub EAX,EBP tail 0x45bfa2, never mutated, seta AL/test AL,AL/jz Write0 tail 0x45bf15-1c; register+const since R136, plain R152 — const-only intermediate never held, thru register-const hasSplit R153/bits154 R154/alignedBytes155 R155 claimant set). Confirm start=EBP single load, seta/test/jz kept, size toward 288; refute inert 284/start slot. Semantics identical: start write-once, only read at return. */ /* R152: plain start, register+const dropped (orig 288 obj284; orig mov EBP,[EDI] start 0x45bea6 before first Write, sub EAX,EBP tail 0x45bfa2, long live range seats EBP unaided, seta AL/test AL,AL/jz Write0 tail 0x45bf15-1c; register const since R136 thru ==0 goto guard R147/const bool ternary hasSplit R150/plain rel R151, plain start never tried. Confirm: start=EBP single load, seta/test/jz kept, size toward 288; refute: inert 284, start slot/reload, or seat swap) */ /* R136: register const start decl-init, split decl/assign dropped (orig 288 obj279; orig mov EBP,[EDI] start 0x45bea6 before first Write, sub EAX,EBP tail 0x45bfa2, never mutated; const/decl-init never on start. Confirm start=EBP single load, size toward 288; refute inert/start slot or seat swap) */ // B19R7: see above
    // B19R3: rel byte stored to bs slot after the
    // WriteVal copy store (orig copy store, then rel
    // byte store, then Write; store-first obj +13).
    // B19R9: rel byte stored before the WriteVal call
    // (orig AL=rel, copy store, rel byte store to bs
    // slot, then Write; store-after kept rel live
    // across the call in BL, self=EDI, obj +11).
    { int msg167 = U16_0045BE90(packet->m_0); bs->Write((char *)&msg167, 16, 1); } /* R167: expanded WriteVal with named int copy temp in Wrap body, inlined param copy dropped; confirm xor ECX,ECX/mov CX,[ESI] dword copy-slot store plus rel byte store kept, seta AL/test AL,AL/jz Write0 tail, size 284 toward 288; refute inert 284, msg167 frame slot, or movzx copy. */ // B19R12: see above
    { const int bits154 = m_420; /* R157: const-only bits154, register dropped (orig 288 obj284; orig mov EAX,[EBX+0x420] 0x45bec0 then push 1 and push EAX before rel lea and push, EAX-only and dead at Write call, seta AL and test AL,AL and jz Write0 tail 0x45bf15-1c; bits154 created register-const R154, const-only intermediate never held thru alignedBytes155 R155 and const-only start R156. Confirm m_420 load then push 1 and push EAX before rel lea kept, seta and test and jz kept, size toward 288; refute inert 284 or bits154 slot or reload) */ /* R154: new register const bits154 claimant extracting m_420 load from Write arg list (orig 288 obj284; orig mov EAX,[EBX+0x420] 0x45bec0/push 1/push EAX/lea ECX,[ESP+0x1c] rel slot/push ECX/mov ECX,EDI/call Write -- m_420 is a named EAX claimant loaded after the first WriteVal call and pushed before the rel lea, seta AL/test AL,AL/jz Write0 tail 0x45bf15-1c; m_420 always inline arg through plain rel R151/plain start R152/register const hasSplit R153, no claimant ever extracted at this spot. Immutable claimant born between the two Writes mirrors orig load point and may reseat the -4 layout. confirm=mov EAX,[EBX+0x420] then push 1/push EAX before rel lea/push, seta/test/jz kept, size toward 288; refute=inert 284, bits154 slot/reload, or m_420 load hoists before WriteVal) */ bs->Write((char *)&rel, bits154, 1); } // B19R10: rel by address
    /* R139: hasSplit decl moved to assignment below, decl-before-switch dropped (orig 288 obj279; orig split flag born only at 0x45bf10 mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL after the ordering writes, no claimant spanning the reliability switch; decl-apart since B20R37 thru volatile-uchar R129/switch R137 lets the byte claimant pre-exist across the switch and fold into test+jbe. Decl-init at the use point is the upstream isSplitPacket birth. Confirm: seta AL/test AL,AL/jz Write0 tail, size toward 288; refute: fold persists or hasSplit takes a slot) */ /* R129 fill-in (worker 429): uchar hasSplit, register bool R128, orig seta/test AL */ /* R128: register hasSplit (plain bool R127 new form, hint never in it; orig seta AL/test AL,AL/jz Write0, obj279 vs288). Confirm test al,al size toward 288; refute inert/spill. */ /* B20R127: plain bool split flag, bitfield dropped; explicit Write1/Write0 arms below (orig test EDX,EDX/seta AL/test AL,AL/jz Write0 tail 0x45bf10-1c, Write1 fallthrough into split writes; WriteBool+guard double-consumer fold test+jbe thru R76-R126, obj 279 vs 288. Confirm: seta/test/jz Write0 tail, toward 288; refute: fold persists) */ /* R124: bool 1-bit split field (orig test EDX,EDX/seta AL/test AL,AL/jz Write0 0x45bf13-1c, obj 279 vs 288 folding seta+test to test+jbe through unsigned R117/signed R119/volatile-object R122 bitfields and >=1 assignment R123; bool-typed bitfield never tried -- extraction of a bool bitfield is a distinct claimant type from int bitfields and may materialize AL for WriteBool + ==0 guard. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288; refute: fold persists or VC7.1 rejects bool bitfield) */ /* R119: signed 1-bit split field (orig seta AL/test AL,AL/jz Write0, obj 279 vs 288 fold thru unsigned bitfield R117/R118; signed extraction distinct claimant. Confirm seta/test/jz size toward 288; refute fold/sar) */ /* R118: split bitfield decl born before reliability switch, assignment stays after (orig 288 obj 279 fold test+jbe thru R117 bitfield; decl+assign both after switch R117, claimant birth before the m_10/m_12 writes never tried -- earlier birth may seat the bitfield slot claimant beside bs=EDI/packet=ESI/start=EBP so extraction materializes seta AL/test AL,AL/jz Write0 0x45bf10-1c. Confirm seta/test/jz, size toward 288; refute fold persists or slot moves) */
    /* B20R127: volatile bitfield object removed */ /* R122: volatile split bitfield object (orig seta AL/test AL,AL/jz Write0 0x45bf10-1c, obj 279 vs 288 fold thru signed bitfield R119/R121; volatile object never tried, observable bitfield access blocks comparison substitution. Confirm seta/test/jz size toward 288; refute slot RMW overshoot/fold) */
    { register const long rel158 = packet->m_c; switch (rel158) { /* R158: named register-const long switch discriminant, folded packet m_c switch dropped (orig 288 obj284; orig mov EAX,[ESI+0xc] then cmp EAX,7,10,9 single load dead at join, discriminant never named here. Confirm single EAX load plus cmp chain, seta tail kept, size toward 288; refute inert 284 or m_c reload) */ /* B20R111: switch-form reliability dispatch, or-chain dropped (orig 0x45bed5 mov EAX,[ESI+0xc]/cmp EAX,7/jz body/cmp EAX,10/jz body/cmp EAX,9/jnz split-write join at 0x45bf10, body falls through -- m_c loaded once into EAX and compared in 7/10/9 order; the or-chain through every hasSplit/WriteBool form R76-R110 is three separate equality nodes the scheduler can reload or reorder, and switch dispatch was never tried on this value. Case order 7/10/9 mirrors orig cmp order with the body as fallthrough target. Confirm: single m_c load, cmp 7/10/9 chain with jz/jz/jnz, size toward 288; refute: jump table, cmp order changes, or m_c reloads per compare) */
    case 7:
    case 10:
    case 9:
        bs->Write((char *)&packet->m_10, 0x5, 1); /* R165 coordinator fill-in (worker 429): hex bit-count literal, decimal 5 in every dose. Confirm toward orig 288; refute inert. Semantics identical. */
        bs->WriteVal(packet->m_12);
        break;
    } }
    /* B20R37: hasSplit declared apart, assigned by plain
       statement (asm evidence: orig mov EDX,[ESI+0x1c]/
       test EDX,EDX/seta AL/test AL,AL/jz materializes
       bool in AL then tests it; decl-init plain R35 and
       inline-helper R36 both fold to test/jbe, obj -9.
       Split decl/assign is the untried materialization
       shape) */
    /* R117: 1-bit split flag (orig test EDX,EDX/seta AL/test AL,AL/jz Write0 0x45bf10-1c, obj 279 vs 288 fold test+jbe thru enum/bool/uchar/int/helper forms R76-R116; bitfield extraction cannot substitute m_1c comparison, must materialize AL for WriteBool and guard. Confirm seta/test/jz, size toward 288; refute slot/and extraction or fold persists) */
    register const bool hasSplit = packet->m_1c > 0 ? true : false; /* R153: register const bool ternary hasSplit, plain const dropped (orig 288 obj284; orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz rel32 Write0 tail 0x45bf10-1c, Write1 fallthrough 0x45bf22, no slot; register bool ternary R148, plain R149, const bool ternary R150, plain rel R151, plain start R152, register+const+ternary combination never held. Register claim on the immutable AL bool claimant may fix its materialization/layout against the ==0 goto guard instead of leaving the -4 layout gap. confirm=seta AL/test AL,AL before mov ECX,EDI/jz rel32 kept, Write1 fallthrough, size toward 288; refute=inert 284, test+jbe fold returns, or hasSplit takes slot/callee-saved reg) */ /* B20R150: const bool ternary hasSplit, plain dropped (orig 288 obj284; orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail 0x45bf10-1c, Write1 fallthrough, no slot; const bool only B20R90 plain-comparison pre goto-join R134/==0 guard R147/bool-ternary R148-R149, const+ternary+plain untried. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288; refute: fold/inert 284 or hasSplit slot) */ /* R149: plain bool hasSplit, register dropped (orig 288 obj 284; orig AL-only test EDX/seta AL/test AL,AL/mov ECX,EDI/jz 0x45bf10-1c; register on R148 bool-ternary. Confirm seta AL/test AL,AL toward 288; refute fold/inert) */ /* R148: register bool ternary hasSplit, register uchar 1/0 dropped (orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail 0x45bf10-1c, Write1 fallthrough -- AL bool materialized once for WriteBool + split guard; obj 284 vs 288 in R147 ==0-goto context with register uchar. Bool-typed ternary select in this exact R147 context untried: bool claimant + true/false select node should force seta AL materialization instead of test+jbe fold, WriteBool<bool> arg then needs no conversion. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz rel32 Write0 tail, size toward 288; refute: fold persists/inert 284 or slot appears) */ /* R144: register uchar hasSplit in plain-uchar decl-init-at-use + R137 switch context (orig 288 obj279; orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail 0x45bf10-1c, Write1 fallthrough; register hint only on bool R82/R103/R128 and uchar in old WriteBool context R83, plain uchar R141 folds test+jbe. Confirm: seta AL/test AL,AL/jz Write0 tail, size toward 288, no slot; refute: fold persists or hasSplit takes slot/callee-saved reg) */ /* R141: plain uchar hasSplit, volatile dropped (orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail 0x45bf10-1c, no frame slot, obj 279 vs 288 fold test+jbe; volatile byte since R129 thru decl-at-use R139 forces slot store/reload claimant absent in orig, plain uchar never tried as decl-init-at-use feeding R137 switch dispatch in goto-join layout. Confirm: seta AL/test AL,AL/jz Write0 tail, Write1 fallthrough, size toward 288; refute: fold persists or slot appears) */ /* R139: decl-init at use point, see decl note above */ /* R135: ternary-select split assignment in volatile-uchar + R134 goto-join context, plain comparison assignment dropped, orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail 0x45bf10-1c; confirm seta AL/test AL,AL before jz, size 279 toward 288, refute test+jbe fold persists or setne appears. */ /* B20R123: greater-or-equal-one split assignment, >0 dropped (orig 0x45bf10 mov edx,[esi+0x1c]/test edx,edx/seta al/test al,al/mov ecx,edi/jz Write0 tail, obj 279 vs orig 288 fold test+jbe thru volatile signed bitfield R119-R122; assignment comparison always m_1c>0 or swapped 0<m_1c R113, WriteBool-arg forms R115/R120/R121 varied only the consumer node -- >=1 on the unsigned m_1c is the identical predicate with a distinct comparison node at the bitfield store, which may block inliner substitution of the m_1c comparison into the WriteBool/guard branches so AL materializes once. Confirm: seta al/test al,al before mov ecx,edi/jz, size toward 288; refute: test+jbe fold persists or cmp edx,1/setae form appears) */ /* B20R105: enum-typed hasSplit claimant, register bool dropped (orig 0x45bf10 mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail, obj 279 vs orig 288 folding seta+test into test+jbe through bool/uchar/int/const/register/ternary/helper/if-else/splitCopy/assignment-in-arg forms and WriteBool ==true R104. An enum value consumed by the WriteBool<bool> conversion and by the !hasSplit goto guard is a distinct claimant type neither consumer can substitute the m_1c comparison into, so VC7.1 should materialize it once with seta AL and test AL,AL. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288, no slot; refute: test+jbe fold persists or enum takes a slot/callee-saved reg) */ /* B20R103: register hasSplit claimant in the R102 assignment-in-WriteBool-argument + R101 inverted-goto context (orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail at 0x45bf10-0x45bf1c, one AL materialization, no slot, obj 279 vs orig 288 folding seta+test into test+jbe; register bool was only tried R82 as decl-init feeding plain WriteBool, plain hasSplit through assignment-in-arg R102. Register claim on the split-declared variable should seat it in AL as its own claimant for both the specialization parameter and the goto guard instead of substituting the m_1c comparison. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288, no slot; refute: test+jbe fold persists or hasSplit takes a callee-saved reg/slot) */ /* B20R91: if/else materialization assignment, const decl-init dropped (orig 0x45bf10 mov edx,[esi+0x1c] test edx,edx seta al test al,al mov ecx,edi jz Write0 tail, fallthrough Write1 plus split writes, no frame slot -- the bool is materialized in AL and tested once for both WriteBool and the if; plain, register, const, int and uchar decl-init, ternary select, helper return, volatile-top and comparison-at-both-sites forms R76-R90 all fold seta plus test into test plus jbe, obj 279 vs orig 288. Assigning true and false on separate control-flow arms makes hasSplit a merged value that VC7.1 must materialize, branchlessly as seta al, before either consumer can test it, instead of substituting the m_1c comparison into the branch. Confirm: seta al and test al,al before mov ecx,edi and jz, size toward 288, no slot; refute: test plus jbe stays, or real branches or a slot appear and size overshoots) */
    // B20R95: bool ternary select (orig materializes bool once test edx,edx/seta al/test al,al/jz, obj 279 vs 288 folding test+jbe; bool ternary distinct from int ternary R84 and if/else R91, with R93 splitCopy second consumer select node should force seta al before single test. Confirm: seta al + test al,al; refute: fold persists)
    bs->WriteBool<bool>(hasSplit); if (hasSplit == 0) goto writeLen0045BE90; /* R147: ==0 goto guard, switch dropped (orig 288 obj284; orig test EDX/seta AL/test AL,AL/jz rel32 Write0 tail 0x45bf10-1c, Write1 fallthrough 0x45bf22, Write0 tail jmp len write -- one test/jz merges WriteBool+split guard; switch R146 blocks merge, -4 layout/jump width; ==0 guard R142 reverted unjudged pre-R144/R146. Confirm single test AL/jz rel32, size toward 288; refute duplicate test/inert) */ /* R146: WriteBool second consumer restored, switch layout kept (orig test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail 0x45bf13-1c, Write1 fallthrough 0x45bf22; obj 279 vs 288 single-consumer switch folds seta/test to test+jbe, R142 WriteBool+==0-guard reverted with file. Confirm: seta AL/test AL,AL before jz, size toward 288; refute: fold persists, duplicate test, or Write0/Write1 layout flips) */ /* R137: switch dispatch on the volatile hasSplit byte, if/else arms dropped (orig test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail 0x45bf10-1c, Write1 fallthrough into split writes, Write0 tail jmp len write; obj 279 vs orig 288 folding seta+test through if/else arms R127-R136 and every WriteBool/guard form before. Switch-on-hasSplit was only tried on the bitfield guard R126 and inside the WriteBool body R110, never as the dispatch on the volatile byte claimant in the goto-join layout -- case 0 is the jz-to-Write0-tail arm, default is the Write1 fallthrough, so the byte must materialize and be tested once. Confirm: seta AL/test AL,AL (or byte load/test) before jz Write0 tail, Write1 fallthrough to split writes, size toward 288; refute: test+jbe fold persists, cmp chain/table appears, or extra jump) */ /* R134: goto-join split layout, split writes out of positive arm (orig jz Write0 tail 0x45bfa9, Write1 0x45bf22 falls through into m_14/m_18/m_1c split writes, Write0 tail jmp 0x45bf6f len write -- len write is the join, split block is fallthrough; explicit if/else arms R127-R133 keep split writes inside positive arm, letting compiler lay split block out-of-line behind jump-over and fold seta/test, obj 279 vs 288. Confirm: Write1 fallthrough to split writes, Write0 tail jmp len, seta AL/test AL,AL/jz, size toward 288; refute: layout/fold unchanged) */ bs->WriteVal(packet->m_14); bs->WriteCompressedVal(packet->m_18); bs->WriteCompressedVal(packet->m_1c); /* B20R127: explicit Write1/Write0 arms, split writes in positive arm, WriteBool dropped */ /* R121: explicit !=0 bitfield WriteBool arg, bool cast dropped (orig seta AL/test AL,AL/jz Write0, obj 279 vs 288 fold thru cast R120; comparison node on signed bitfield untried. Confirm seta/test/jz size toward 288; refute fold) */ /* R120: explicit bool conversion node on bitfield (orig seta AL/test AL,AL/jz Write0, obj 279 vs 288 fold thru signed bitfield R119; bare bitfield arg lets inliner substitute m_1c cmp, cast forces AL claimant). Confirm seta/test/jz size toward 288; refute fold) */ /* B20R115: double-negation WriteBool arg (orig seta al/test al,al/jz 0x45bf10-1c, obj 279 vs 288 fold test+jbe thru R114; !! conversion node untried). Confirm seta/test, size to 288; refute fold persists. */ /* B20R113: swapped-operand split comparison, m_1c>0 dropped (orig test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail 0x45bf13-0x45bf1c, obj 279 vs orig 288 folding seta+test into test+jbe through every hasSplit type/WriteBool body form R76-R112, all with packet->m_1c>0. The mirrored 0<m_1c tree is a distinct comparison node the fold cannot substitute into the branch the same way, so AL should materialize via seta and be tested once for WriteBool and the ==False guard. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288, no slot; refute: test+jbe fold persists or cmp EDX,1 form appears) */ /* R109: comma re-read, orig seta AL/test AL materialised bool */ /* R108: explicit enum->bool conversion node around the assignment (orig seta AL/test AL,AL materialized bool serving WriteBool and the ==False guard; implicit conversion R105-R107 folds to test+jbe, obj 279 vs 288. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288; refute: fold persists). Same value. */ /* R107: bool->enum cast, ternary dropped (orig seta AL/test AL materialized bool; confirm toward 288, refute fold persists). Same value. */ /* B20R102: hasSplit assignment inside the WriteBool argument, splitCopy second-consumer copy dropped (orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail at 0x45bf10-0x45bf1c, one materialized bool serving WriteBool and the if(!hasSplit) goto below; separate assignment statement + const splitCopy feeding WriteBool through R93-R101 still folds seta+test into test+jbe, obj 279 vs 288, assignment-in-argument never tried on this value. The assignment value node is consumed directly by the inlined specialization parameter while hasSplit itself is consumed by the goto guard, so neither consumer can substitute the m_1c comparison into its branch without materializing AL first. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288, no slot; refute: test+jbe fold persists or hasSplit takes a slot) */ /* B20R90: const bool split flag (orig 0x45bf10 mov edx,[esi+0x1c] test edx,edx seta al test al,al mov ecx,edi jz Write0 tail, fallthrough Write1 plus split writes -- bool materialized in AL and tested once for both WriteBool and the if; plain/register bool and uchar, int, ternary, helper, volatile-top, comparison-at-both-sites and plain/specialized WriteBool forms R76-R89 all fold seta plus test into test plus jbe, obj 279 vs orig 288, const-qualified claimant never tried. A const bool is an immutable named value node, so VC7.1 may materialize its initializer with seta al and test al,al for both consumers instead of substituting the comparison into the branch, and bool type keeps WriteBool deduction on the bool specialization. Confirm: seta al and test al,al before mov ecx,edi and jz, size toward 288; refute: test plus jbe stays) */ /* B20R89: int split flag, obj 279 vs orig 288 (orig 0x45bf10 mov edx,[esi+0x1c] test edx,edx seta al test al,al mov ecx,edi jz Write0 tail, fallthrough Write1 plus split writes; bool and uchar locals, register variants, ternary and helper forms R76-R88 all fold seta and test into test and jbe. An int claimant is the untried type: its only uses are the WriteBool bool conversion and the if test, so VC7.1 may materialize the comparison once with seta al and test al,al without widening, while the int node blocks the bool-fold rewrite back to the raw comparison. Confirm: seta al and test al,al appear, size toward 288; refute: test and jbe stays, or a movzx widening appears) */ /* B20R88: plain bool decl-init feeding R87 explicit Write<bool> specialization, uchar-helper + !=0 conversion dropped (orig mov edx,[esi+0x1c]/test edx,edx/seta al/test al,al/mov ecx,edi/jz Write0-tail; plain bool only tried with plain inline member R76, specialization R87 only with uchar helper + !=0 node, obj 279 vs 288. Upstream bool isSplitPacket=splitPacketCount>0 shape; bool param of specialization is AL claimant, no conversion node to fold through. Confirm: seta al/test al,al, size toward 288; refute: test/jbe fold persists) */ /* R86: split flag materialized through uchar-return inline helper (orig test edx,edx/seta al/test al,al/mov ecx,edi/jz Write0-tail; direct ternary decl-init R84 and bool-return helper R81 both fold seta/test into test/jbe, obj 279 vs 288. Byte return claimant in AL is a separate node from the m_1c>0 comparison, forcing seta materialization, WriteBool+if merge into the single test/jz. Confirm: seta/test appears, size toward 288; refute: test/jbe stays or movzx/slot appears) */ /* R84: ternary integer form (orig mov edx,[esi+0x1c]/test edx,edx/seta al/test al,al/mov ecx,edi/jz Write0-tail; plain/register bool and uchar comparison decl-inits R76-R83 all fold seta/test into test/jbe, obj 279 vs 288. cond?1:0 assigned to uchar is an integer select, not a bool value, so VC7.1 materializes it with seta AL; the following WriteBool conversion + if(hasSplit) then merge into the single test al,al/jz) */ /* R83: register uchar claimant (orig mov edx,[esi+0x1c]/test edx,edx/seta al/test al,al/mov ecx,edi/jz Write0-tail; plain uchar+WriteBool B20R78, bool helper R81 and register bool R82 all fold to test/jbe, obj 279 vs 288. A register-hinted byte local must materialize via seta AL, and its uchar->bool conversion into inlined WriteBool plus if(hasSplit) merge into the single test al,al/jz) */ /* R82: register bool claimant forces seta AL materialization, see spec */ /* R81: bool-return helper materializes seta AL */ /* B20R78: uchar split flag + WriteBool(bool) conversion (asm evidence: orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0-tail, fallthrough Write1+split writes, Write0 jmp back to m_30 write; bool hasSplit + inlined WriteBool R76 decl-init and R77 split decl/assign both failed to flip, consistent with the optimizer proving the bool equals m_1c>0 and folding seta/test into a single test/jbe, obj -9. Uchar was only tried with manual if/else Write1/Write0 (B18R14, -9), never feeding WriteBool: the uchar materializes via seta AL, and the uchar->bool parameter conversion of the inlined WriteBool is a distinct operation that needs test AL,AL to branch, with the following if(hasSplit) merging into the same jz -- exactly the orig sequence. Confirm: seta AL/test AL,AL appears before mov ECX,EDI/jz and size grows from 279 toward 288. Refute: still test/jbe folded, or conversion emits test/setne/test, or hasSplit takes a stack slot) */
    /* B20R102: splitCopy dropped, see assignment-in-argument above */ /* B20R99: const splitCopy (orig seta AL/test AL,AL Write0 tail; const hasSplit R90/plain splitCopy R93 tried, const copy untried). Confirm seta+test AL; refute fold/slot */ /* B20R93: temp copy intro feeding WriteBool, original feeding the if below (orig 0x45bf10 mov edx,[esi+0x1c] test edx,edx seta al test al,al mov ecx,edi jz Write0 tail, fallthrough Write1 plus split writes, no frame slot; obj 279 vs orig 288 folds seta+test into test+jbe through plain/register/const/int/uchar decl-init, ternary, helper, volatile, comparison-at-both-sites, if/else assignment and WriteBool !=false forms R76-R92. A distinct copy claimant consumed by the inlined WriteBool, with hasSplit itself consumed by the following if, gives the bool value two named consumers that cannot both substitute the m_1c comparison into their branches, so VC7.1 should materialize it once with seta al and test al,al, coalescing the copy into AL with no slot. Confirm: seta al/test al,al before mov ecx,edi/jz, size toward 288, no slot; refute: test+jbe stays or copy takes a slot/extra test) */
    /* B20R102: WriteBool call moved up into the assignment, see above */ /* B20R96: explicit template argument at WriteBool call site (orig 288: mov EDX,[ESI+0x1c] 0x45bf10, test EDX,EDX, seta AL 0x45bf15, test AL,AL, mov ECX,EDI, jz 0x45bfa9 Write0 tail, fallthrough Write1 at 0x45bf22; obj 279 folds seta+test into test+jbe through plain/register/const/int/uchar hasSplit, ternary R84/R95, helper, if/else R91, splitCopy R93 and !=false specialization body R92, with the call always deduced WriteBool(splitCopy) since the R87 explicit specialization was added. Naming the bool specialization explicitly at the call site is the untried instantiation form: it binds the call directly to the upstream template<> Write(bool) body as a distinct instantiation, so the inliner should keep the bool parameter as its own AL claimant materialized by seta instead of substituting the m_1c comparison into the branch, merging with if(hasSplit) into the single test/jz. No frame/EH change, no new slot expected. Confirm: seta AL + test AL,AL before mov ECX,EDI/jz, size 279 toward 288; refute: test+jbe fold persists or VC7.1 rejects the explicit argument on the member template) */ /* R85: explicit !=0 bool-conversion at call site (orig test edx,edx/seta al/test al,al/mov ecx,edi/jz Write0-tail; implicit uchar->bool conversion R78-R84 folds seta/test into test/jbe, obj 279 vs 288. A distinct !=0 comparison node feeding inlined WriteBool must test the materialized AL from the ternary select, merging with if(hasSplit) into the single test/jz. Confirm: seta al + test al,al appear; refute: test/jbe stays or setne appears) */ /* B20R79: comparison at both use sites, no hasSplit local (orig mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0-tail, fallthrough Write1+split writes, Write0 jmp back; named hasSplit bool decl-init B20R76, bool split B20R77, uchar+WriteBool B20R78 all fold to test/jbe, obj 279 vs 288. Two distinct consumers -- inlined WriteBool parameter and the if below -- force CSE to materialize the comparison once via seta AL/test AL,AL. Confirm: seta/test appears, size toward 288; refute: test/jbe stays or comparison evaluated twice) */
    /* B20R101: inverted split guard with goto join (orig
       0x45bf1c jz Write0 tail at 0x45bfa9, Write1 call
       0x45bf22 falls through into the m_14/m_18/m_1c split
       writes, Write0 tail jmps back to the m_30 write at
       0x45bf6f -- split block is fallthrough, len write is
       the join; positive if(hasSplit){...} before, which lets
       the compiler place the split block out-of-line behind a
       jump-over and fold the guard into the WriteBool branch.
       Confirm: split writes fall through after Write1, single
       test/jz guard, size toward 288; refute: extra test/jump
       over split block or fold unchanged) */
    /* B20R127: switch/==0 split guard removed, arms above */ /* R126: switch-form split guard ahead of ==0 guard (orig seta AL/test AL,AL/jz Write0 tail 0x45bf15-1c, obj 279 vs 288 fold thru if-guard forms; switch dispatch on bitfield untried. Confirm seta/test/jz size toward 288; refute fold/cmp chain) */ /* B20R116: not-true split guard, coordinator fill-in worker 429 (orig seta al/test al,al/jz Write0 tail 0x45bf10-1c, obj 279 vs 288 fold test+jbe thru R115; ==False guard R106, !=True spelling never. Confirm seta/test, size toward 288; refute fold persists) */ /* B20R106: equality-to-enum-false split guard, negation dropped (orig 0x45bf10 mov EDX,[ESI+0x1c]/test EDX,EDX/seta AL/test AL,AL/mov ECX,EDI/jz Write0 tail, obj 279 vs orig 288 folding seta+test into test+jbe through bool/uchar/int/enum R105 claimant types and WriteBool ==true R104; the goto guard has only ever been !hasSplit R101 or positive if(hasSplit) before that, so the second consumer is a negation node the optimizer can substitute the m_1c comparison into. An explicit ==ESplit0045BE90False comparison on the enum claimant is a distinct node neither consumer can fold through, so VC7.1 should materialize hasSplit once with seta AL and test AL,AL for WriteBool and this guard. Confirm: seta AL/test AL,AL before mov ECX,EDI/jz, size toward 288, no slot; refute: test+jbe fold persists or cmp AL,0 appears) */
        /* B20R127: dead duplicate split writes removed */ /* B20R75: unsigned, see above */
writeLen0045BE90:
    bs->WriteCompressedVal((unsigned short)packet->m_30); /* B20R59: low-word value copy, orig xor EDX/mov DX,[ESI+0x30] */
    register unsigned int alignedBytes155 = packet->m_30 + 7; alignedBytes155 >>= 3; /* B20R162: two-step compound shift, fused shift dropped, const dropped to allow it (orig 288 obj284; orig mov ECX,m_30 0x45bf89, mov EDX,m_34, add ECX,7/shr ECX,3 in place, push ECX/push EDX, seta AL/test AL,AL/jz Write0 tail 0x45bf15-1c; fused decl-init since R155 through commute R161, in-place compound form never. Confirm ECX add/shr + EDX interleave + seta/test/jz kept, toward 288; refute inert 284 or claimant slot/reload) */ /* B20R161: operand-first commute in alignedBytes initializer, m_30-first dropped (orig 288 obj284; orig mov ECX,[ESI+0x30] 0x45bf89, mov EDX,[ESI+0x34] 0x45bf8c, add ECX,7/shr ECX,3, push ECX/push EDX, seta AL/test AL,AL/jz Write0 tail 0x45bf15-1c; alignedBytes claimant extracted R155 with m_30-first addition through rel direct-init R159 and end160 R160, addition commute never dosed in this unit. Literal-first tree may reseat the ECX claimant birth against the m_34 EDX load and the -4 layout. Confirm: m_30 load before m_34, add ECX,7/shr/push ECX then EDX kept, seta/test/jz kept, size toward 288; refute: inert 284, load order flips, or claimant slot/reload) */ /* R155: named register-const alignedBytes claimant, folded arg dropped (orig 288 obj284; orig mov ECX,[ESI+0x30] 0x45bf89 then mov EDX,[ESI+0x34] 0x45bf8c, add ECX,7/shr ECX,3, push ECX/push EDX 0x45bf8f-96, seta AL/test AL,AL/jz Write0 tail 0x45bf15-1c; byte count always folded in arg list thru plain rel R151/plain start R152/register const hasSplit R153/bits154 claimant R154, R138 dropped only the m_34 temp. Immutable claimant born before the m_34 load mirrors orig ECX birth order and may reseat the -4 layout. Confirm: m_30 load before m_34, add/shr/push ECX then EDX kept, seta/test/jz kept, size toward 288; refute: inert 284, claimant slot/reload, or m_34 loads first) */
    bs->WriteAligned(packet->m_34, alignedBytes155); /* R138: inline m_34 arg, named data temp dropped (orig mov ECX,[ESI+0x30] then mov EDX,[ESI+0x34] add/shr ECX push ECX/EDX 0x45bf89-96; obj 279 vs 288. Confirm m_30 load before m_34 toward 288; refute inert/m_34 first) */
    const int end160 = bs->m_0; /* B20R160: named end claimant extracting tail bs m_0 load, folded return expression dropped (orig 288 obj284; orig mov EAX,[EDI] 0x45bf9e after WriteAligned, pop EDI/pop ESI, sub EAX,EBP 0x45bfa2, pop EBP/pop EBX -- end value is an EAX claimant live across the first two pops, start=EBP; folded bs m_0 minus start held through start R156/bits154 R157/rel158 R158/rel direct-init R159, end extraction never tried. Immutable named claimant born at the load should keep EAX seated through the pops instead of letting the scheduler sink or reload it. Confirm: mov EAX,[EDI] then pop EDI/ESI then sub EAX,EBP then pop EBP/EBX, size toward 288; refute: end slot/reload, sub before pops, or inert 284) */
    return end160 - start;
}

// ---- 0x0045bfb0 (deserialize packet from bitstream) ----
struct CPacket0045BFB0 {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    unsigned char m_10;
    char _pad2[1];
    unsigned short m_12;
    unsigned short m_14;
    char _pad3[2];
    int m_18;
    int m_1c;
    __int64 m_20; // B19R7: upstream creationTime
    char _pad4[0x30 - 0x28];
    unsigned int m_30;
    char *m_34;
    char _pad5[0x40 - 0x38];
};

struct CBit0045BFB0 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    bool Read(char *data, int bits, int flag); // B19R11: upstream bool return (orig test AL,AL for ok; uchar ok gave xor EBX/cmp AL,BL zero-compare, +14)
    unsigned char ReadCompressed(unsigned short *data, int bits, int flag);
    unsigned char ReadBit(unsigned char *data); // matched unit 0x44d840 PAE
    unsigned char ReadAligned(char *data, int bytes);
};

extern void *Helper0045BFB0_004A12F1(unsigned int size);
extern void Helper0045BFB0_004A1368(void *p);
extern void Helper0045BFB0_00491FA0(const char *s);
extern char g_sz0045BFB0[];

struct CQueue0045BFB0 {
    char _pad[0x10];
    CPacket0045BFB0 *Method0045BD60();
    void Method0044EB60(CPacket0045BFB0 *p);
};

struct CUnk0045BFB0 {
    char _pad[0x420];
    int m_420;
    char _pad2[0x728 - 0x424];
    CQueue0045BFB0 m_728;
    // B19R7: upstream RakNetTimeNS time param
    CPacket0045BFB0 *Wrap(CBit0045BFB0 *bs, __int64 time);
};

CPacket0045BFB0 *CUnk0045BFB0::Wrap(register CBit0045BFB0 *bs, __int64 time /* B20R127: plain time param, volatile dropped (top-level, unmangled; orig bit byte in dead time-lo slot, sole push-ECX frame) */) /* B20R98 volatile time slot-pair orig bit slot reuse */ /* B20R90: register bs param, orig 358 (orig 51 53 57 push ECX len slot, EBX this, EDI bs, mov EDI,[ESP+0x10], unread cmp EAX,0x10 and jge, only then 55 push EBP queue lea [EBX+0x728] and 56 push ESI packet; bs is the longest-lived callee-saved claimant, live in EDI for every Read call to the end, while queue and packet are born after the early-return check. Tried before: register queue+packet R74, both plain R75, register packet only R87, register queue only R89, chained zero stores R88, all still mismatched; a register claim on the bs parameter itself was never tried, and parameters are allocated before locals, so bs should seat EDI first without competing with the post-check queue EBP and packet ESI claimants. Mangling unchanged, struct declaration untouched. Confirm: prefix 51 53 57, mov EDI,[ESP+0x10] before cmp, push EBP and lea then push ESI after jge, size toward 358; refute: EDI push or bs load moves after the check, queue leaves EBP, or packet leaves ESI) */
{
    // B19R7: upstream CreateInternalPacketFromBitStream
    // decl shape (bool succeeded + packet at top, mid-decl
    // reliability/isSplitPacket/length, no self/queue
    // locals or param-slot aliases; orig push ECX frame,
    // bs=EDI, this=EBX, queue=EBP, packet=ESI, rel/bit/
    // len in param-overlay slots; alias+self form +27).
    // B19R8: param-slot aliases + queue local (orig
    // push ECX frame, bs=EDI, this=EBX, queue=EBP lea
    // after the unread check, packet=ESI, reliability
    // byte in the bs slot, split bit in the time slot,
    // length word in the frame slot, AL tested direct
    // except reliability where AL survives the <6 cmp;
    /* R134: len decl moved to cont below, plain reliability/bit locals (orig sole push-ECX frame slot for len, reliability byte in dead bs slot, bit byte in dead time-lo slot, obj 380 vs 358 sub-ESP frame thru R133; len-at-top B20R11F plus len-slot reference aliases R124/R131 give reliability/bit reference claimants beside len. Three plain sequential locals, len born at cont after both bytes dead, should coalesce into the single frame slot. Confirm: prefix 51 53 57, lea/movzx/cmp byte on shared slot, size toward 358; refute: frame stays sub-ESP or displacements only) */ // B20R11F: len declared first, sole frame slot (orig push ECX len slot at +0x0, obj 380 vs 358 push EBX first)
    // B19R9: plain reliability/bit locals, aliases
    // dropped (orig bs=EDI/this=EBX, reliability byte
    // in bs slot, bit in time slot via slot reuse;
    // &bs alias forced bs reload from its slot at
    // every Read call, obj +40).
    // B19R10: bit aliases dead time slot (orig bit byte
    // in time slot, mov byte[slot],0 before ReadBit,
    // lea ecx,[slot]; plain bool frame byte + lea/push).
    register const long unread = bs->m_0 - bs->m_8; /* R158: register const long unread, plain mutable int dropped (orig 358 obj372; orig EAX-only mov EAX,[EDI], sub EAX,[EDI+8], cmp EAX,0x10, dead at guard; const unread and plain unread tried, register-long combo never. Confirm EAX sub and cmp, sole push-ECX frame, size toward 358; refute inert 372 or unread slot) */ /* R152: plain mutable unread, const dropped (orig 358 obj372; orig EAX-only mov EAX,[EDI]/sub EAX,[EDI+8]/cmp EAX,0x10/mov EBX,ECX/jge 0x45bfb7-0x45bfc1 dead at guard, sole push-ECX frame, queue/packet pushes only after jge; const since B20R113 thru plain relInt R150/plain dataBytes R151, plain mutable never held. Confirm: single EAX cmp/jge kept, frame toward push-ECX only, size toward 358; refute: inert 372, unread slot/reload, or queue/packet pushes move before jge) */ /* B20R113: named const unread claimant, inline difference dropped (orig mov EAX,[EDI]/sub EAX,[EDI+8]/cmp EAX,0x10/mov EBX,ECX/jge 0x45bfb7-0x45bfc1, queue/packet pushes only after jge; inline condition through register bs R90 and queue/packet decl-init R105 gives the difference no named claimant, so this/queue/packet birth order can pull ahead of the check. A short-lived const born at the subtraction ties EAX to the cmp and dies at jge, mirroring orig. Confirm: prefix 51 53 57, EAX diff/cmp then mov EBX,ECX/jge, push EBP/ESI after, size toward 358; refute: unread takes a slot/callee-saved reg, frame grows, or seats shift) */
    if (unread <= 15) /* R120: swapped-operand unread guard (orig cmp EAX,0x10/jge 0x45bfbc, obj 380 vs 358 thru negated >= R118; imm-first spelling untried). Confirm cmp/jge prefix 51 53 57 size toward 358; refute inert) */ /* R118: negated >= unread guard (orig cmp EAX,0x10/jge continue 0x45bfbc-c1, obj 380 vs 358; unread<16 form thru R117 comma-sequenced time stores, polarity spelling never dosed on entry guard. Confirm cmp EAX,0x10/jge layout, size toward 358; refute inert/jl form) */
        return 0;
    /* B20R74: queue/packet declared after the unread
       early-return check, in orig birth order (asm
       evidence: orig push ECX len frame/push EBX this/
       push EDI bs, cmp EAX,0x10/jge over the short
       return epilogue, only then push EBP queue lea
       [EBX+0x728] and push ESI packet; top-declared
       register queue/packet R3/R5 obj 380 vs 358 with
       push EBX first, so their callee-saved pushes and
       the early epilogue pops sit before the check
       instead of shrink-wrapped after it) */
    /* B20R75: plain queue/packet, register hints dropped
       (asm evidence: orig push ECX len/push EBX this/push
       EDI bs, early-return epilogue, only then push EBP
       queue lea [EBX+0x728]/push ESI packet; R74
       register queue/packet declared after the check
       still mismatched -- register claimants are born at
       declaration in the allocator and can pull their
       callee-saved pushes/coloring ahead of the check.
       Plain locals born at assignment mirror orig
       shrink-wrapped push order) */
    CQueue0045BFB0 *const queue = &m_728; /* R157: const-pointer-only queue, register dropped (orig 358 obj372; orig 51 53 57 push ECX and EBX and EDI, cmp EAX,0x10 and jge, only then push EBP and lea EBP,[EBX+0x728] queue 0x45bfcb-cc and push ESI packet, queue never reseated and live in EBP to fail call, sole push-ECX frame; queue plain R75, register R89, register const-pointer R154, const-pointer-only intermediate never held thru plain data R155 and register const long zero R156. Confirm prefix 51 53 57, push EBP and lea then push ESI after jge, queue EBP throughout, frame toward sole push-ECX, size toward 358; refute inert 372 or queue slot or reload) */ /* R154: register const-pointer queue, plain-pointer dropped (orig 358 obj372; orig 51 53 57 push ECX/EBX/EDI, cmp EAX,0x10/jge, only then push EBP/lea EBP,[EBX+0x728] queue 0x45bfcb-cc and push ESI packet, queue never reseated and live in EBP to mov ECX,EBP fail call 0x45c085, sole push-ECX frame; register queue since R89, decl-init R105, const-pointer added to packet R153 but never to queue. Immutable EBP claimant born at the lea, paired with R153 const packet, may stop competing with frame-slot claimants widening the frame. confirm=prefix 51 53 57, push EBP/lea then push ESI after jge, queue=EBP throughout, frame toward sole push-ECX, size toward 358; refute=inert 372, frame/seats unchanged, or queue slot/reload) */ /* B20R105: decl-init queue/packet, split decl/assign dropped (orig 0x45bfcb push EBP/lea EBP,[EBX+0x728] queue, push ESI packet, mov ECX,EBP/call 0x45bd60, mov ESI,EAX -- both callee-saved claimants born at their initializing expressions after the unread check; split decl/assign through register bs/queue/packet R89-R91, comma zero stores R93, volatile reliability R104 lets the allocator birth queue/packet claimants at the declarations ahead of the lea/call. Decl-init ties claimant birth to the lea and call result like orig. Confirm: prefix 51 53 57, push EBP/lea then push ESI after jge, mov ESI,EAX, size toward 358; refute: pushes move before the check or queue/packet seats shift) */ /* B20R89: register queue only, packet back to plain, orig 358 (orig 51 53 57 push ECX/EBX/EDI, cmp EAX,0x10/jge, only then 55 push EBP/lea EBP,[EBX+0x728] queue, 56 push ESI packet live to mov EAX,ESI; both-register R74, both-plain R75 and register-packet-only R87 all still mismatched, register-queue-only never tried. Queue is the EBP claimant born after the check while long-lived plain packet should still color ESI by live range, so the single register claim seats queue=EBP without a competing packet claimant pulling pushes ahead of the check. Confirm: prefix 51 53 57, push EBP/lea then push ESI after jge, size toward 358; refute: push EBP before check or packet leaves ESI) */
    CPacket0045BFB0 *const packet = queue->Method0045BD60(); /* B20R161: const-pointer-only packet, register dropped (orig 358 obj372; orig 51 53 57 push ECX/EBX/EDI, cmp EAX,0x10/jge, only then push EBP/lea EBP,[EBX+0x728] queue and push ESI packet, mov ESI,EAX 0x45bfe2, packet never reseated and live in ESI to mov EAX,ESI success exit, sole push-ECX frame; register packet since R91, register const-pointer R153 through queue const-only R157/unread R158/ok R159/bits160 R160, const-only intermediate never held. Dropping the register claim on the long-lived ESI claimant while keeping immutability may stop competing with frame-slot claimants widening the frame past push-ECX. Confirm: prefix 51 53 57, push EBP/lea then push ESI after jge, packet ESI throughout, frame toward sole push-ECX, size toward 358; refute: inert 372, packet slot/reload, or frame unchanged) */ /* R153: register const-pointer packet, plain-pointer dropped (orig 358 obj372; orig 51 53 57 push ECX/EBX/EDI, cmp EAX,0x10/jge, only then push EBP/lea EBP,[EBX+0x728] queue and push ESI packet, mov ESI,EAX 0x45bfe2, packet never reseated and live in ESI through every Read to mov EAX,ESI success exit, sole push-ECX frame; register packet since R91, decl-init R105, scope R147/guards R148/plain relInt R150/plain dataBytes R151/plain unread R152, const-pointer never on queue/packet (only on data). Immutable ESI claimant born at the call result may stop competing with the frame-slot claimants widening the frame. confirm=prefix 51 53 57, push EBP/lea then push ESI after jge, packet=ESI throughout, frame toward sole push-ECX, size toward 358; refute=inert 372, frame/seats unchanged, or packet slot/reload) */ /* R117: time stores sequenced inside Read arg below */ /* B20R105: decl-init packet, see queue above */ /* B20R91: register packet added in the R90 register-bs plus R89 register-queue context, orig 358 (orig 51 53 57 push ECX len slot, EBX this, EDI bs, cmp EAX,0x10 and jge, only then 55 push EBP queue lea [EBX+0x728] and 56 push ESI packet, packet live in ESI through every Read to mov EAX,ESI at the success exit; all three long-lived pointers are callee-saved claimants born bs first at entry, queue and packet after the early-return check. Register queue+packet R74 predates the register bs parameter, register packet only R87 and register queue only R89 each leave one post-check claimant plain, and R90 left packet plain, so the full bs, queue, packet register set in orig birth order was never tried. Confirm: prefix 51 53 57, push EBP and lea then push ESI after jge, packet stores and loads on ESI, size toward 358; refute: push ESI pulled before the check, queue leaves EBP, or bs leaves EDI) */
 /* B20R102: creationTime store split into lo/hi dword stores (orig mov ECX,[ESP+0x1c] time-lo/mov EDX,[ESP+0x20] time-hi at 0x45bfda, mov ESI,EAX packet, push 1/push 0x10, mov [ESI+0x20],ECX, push ESI, mov ECX,EDI, mov [ESI+0x24],EDX -- the two halves load before the arg pushes and store interleaved inside the Read arg setup; single __int64 assignment packet->m_20=time through volatile-time R98-R101 is one 64-bit value node the scheduler keeps together ahead of the pushes, split-half form never tried. Two independent dword stores can schedule into the push sequence like orig, no new claimant, frame unchanged. Confirm: lo/hi loads before push 1, [ESI+0x20] store between push 0x10 and push ESI, [ESI+0x24] after mov ECX,EDI, size toward 358; refute: both stores stay together before the pushes or extra slot/reload appears) */
 /* B20R102: hi half, see above */
    if (!bs->Read((*(int *)&packet->m_20 = *(int *)&time, ((int *)&packet->m_20)[1] = ((int *)&time)[1], (char *)packet), 16, 1)) /* R117: comma-sequenced time stores in Read data arg (orig time lo/hi loads 0x45bfda, push 1/0x10, mov [ESI+0x20],ECX, push ESI, mov [ESI+0x24],EDX, call Read; split stores as prior statements R102-R116 schedule ahead of pushes. Arg-sequenced stores tie to call setup like orig. Confirm stores interleaved with pushes, size toward 358; refute stores hoist before pushes) */
        goto fail;
    /* B20R76: reliability aliases the dead bs param slot,
       bit (below) the dead time slot (asm evidence: orig
       push ECX sole frame slot, lea ECX,[ESP+0x20] after
       two pushes = bs slot byte for reliability, movzx
       ECX,byte[bs slot], cmp byte[bs slot],6; lea
       ECX,[ESP+0x1c] = time-lo slot for bit, mov
       byte[time slot],0; obj 380 vs 358 prefix 83 vs orig
       51 push ECX = plain reliability/bit locals widen
       the frame. Alias-at-use-point in the R74/R75
       shrink-wrapped queue/packet context is untried:
       &bs alias was only tried declared early with a
       self local (B19R9, bs reloaded from its slot).
       Here bs is already live in EDI and time is dead
       after packet->m_20, so both slots are free.
       Confirm: prefix 51 53 57 and size drops toward
       358; refute: bs reloads from the overwritten slot
       or frame stays sub-ESP) */
    { /* R147: reliability/ok/relInt block-scoped, scope ends after reliability switch (orig 358 obj372; orig sole push-ECX len slot, reliability byte in dead bs slot lea/movzx/cmp 0x45c007-1b, len born at cont after reliability dead; function-scope decls overlap len and block slot coalescing. Confirm sole frame slot, shared-slot lea/movzx/cmp, toward 358; refute frame unchanged) */ unsigned char reliability; /* R134: plain reliability local, len-slot alias dropped, see len decl above */ /* R131: plain len-slot alias for reliability, matching plain bit alias below (orig sole push-ECX frame slot, reliability byte in dead bs param slot lea ECX,[ESP+0x20]/movzx ECX,byte[ESP+0x18]/cmp byte[ESP+0x18],6 at 0x45c007-0x45c01b, bit byte in dead time-lo slot; obj 380 vs 358 with plain reliability local owning a frame slot beside len. Both-alias was only tried volatile R123, plain bit alias only with volatile/plain-local reliability R124-R130; plain reliability alias + plain bit alias on the len slot (uninitialized until ReadCompressed at cont, after both bytes are dead) is untried and removes the extra frame claimant. Confirm: prefix 51 53 57, lea/movzx/cmp byte on the len slot, size toward 358; refute: frame stays sub-ESP or bs reloads) */ /* B20R123: reliability aliases the len frame slot (orig 358 sole push-ECX frame slot, reliability byte in dead bs slot, bit in dead time slot; bs/time pointer aliases refuted B19R8-R10/B20R76-80, volatile own-slot locals R104/R122 obj 380. len is uninitialized until ReadCompressed at cont, after reliability and bit are dead, and is fully overwritten there, so both bytes can share its slot with no extra frame claimant and no bs reload. Confirm: prefix 51 53 57, lea/movzx/cmp byte on the len slot, size toward 358; refute: frame grows, or size shrinks but lea/cmp displacement stays off the orig bs/time slots) */ /* B20R104: volatile reliability byte (orig movzx ECX,byte[bs slot], mov [ESI+0xc],ECX, cmp byte[bs slot],6/jc at 0x45c013; plain reliability R79 lets the allocator cache the byte in a register for relInt and the <6 test. Volatile forces slot-resident loads and the memory cmp, existing (char*) cast at the Read call drops volatile. Confirm: movzx/cmp on the bs param slot, prefix 51 53 57 kept, size toward 358; refute: frame grows or cmp stays register) */ /* B20R79: plain reliability local, pointer alias dropped (asm evidence: orig push ECX sole frame slot, lea ECX,[ESP+0x20] reliability byte in dead bs param slot, movzx ECX,byte[ESP+0x18], cmp byte[ESP+0x18],6, bs live in EDI; R76 pointer-alias claimant in R74/R75 shrink-wrapped + R77 else-goto-cont + R78 len-check context still mismatched, plain reliability only tried pre-R74 B19R9. Plain uchar local can slot-reuse the dead bs slot with no pointer claimant. Confirm: prefix 51 53 57, lea/cmp on bs slot, size toward 358; refute: frame grows sub-ESP or reliability takes its own slot) */
    const int bits160 = m_420; /* B20R160: named bits claimant extracting m_420 load from Read arg list, folded member arg dropped (orig 358 obj372; orig mov EAX,[EBX+0x420] 0x45bffe/push 1/push EAX before lea ECX reliability slot, EAX-only and dead after push, sole push-ECX frame; folded m_420 arg held through packet R153/data R155/zero R156/queue R157/unread R158/ok R159, bits extraction never tried in this unit. Immutable claimant born at the load, before ok, mirrors orig birth order and may stop competing with frame-slot claimants widening the frame past push-ECX. Confirm: mov EAX,[EBX+0x420]/push 1/push EAX before reliability lea, frame toward sole push-ECX, size toward 358; refute: bits slot/reload, frame unchanged, or inert 372) */
    register bool ok = bs->Read((char *)&reliability, bits160, 1); /* R159: register bool ok, plain bool dropped (orig 358 obj372; orig AL-only ok held across movzx ECX reliability, m_c store and cmp byte slot,6 at 0x45c013-20, then test AL,AL jz fail 0x45c022, sole push-ECX frame; ok const-uchar R136, plain const R129, plain bool R139, register hint never on ok beside plain relInt R150 and register-const-long unread R158. Confirm: test AL,AL after cmp 6 kept, no ok slot, frame toward sole push ECX, size toward 358; refute: inert 372, ok takes slot or callee-saved seat) */ /* R139: plain bool ok, const unsigned char + cast dropped (orig 358 obj380; orig Read result in AL, movzx ECX,reliability/mov m_c,ECX/cmp byte reliability,6/jc fail, then test AL,AL/jz fail 0x45c013-24 -- bool success claimant held in AL across the reliability store/cmp, never slotted; const bool pre-R136, const uchar R136 in len-at-cont R134 context, plain bool untried there. Upstream bool success shape should keep AL claimant without const/uchar conversion node competing for the frame. Confirm: test AL,AL after cmp byte,6, frame toward push-ECX sole slot, size toward 358; refute: ok slot/store or size unchanged) */ /* R136: const unsigned char ok, const bool dropped (orig 358 obj380 frame; orig Read result AL tested test AL,AL/jz fail 0x45c022-24 after cmp byte reliability,6, byte claimant only; ok type never varied. Confirm test AL/jz kept, frame toward sole push-ECX, size toward 358; refute inert/ok slot widening) */ /* R129 fill-in (worker 429): plain const ok, register+const R128 */ /* R128: const ok (register R97, const never; orig ok al claimant tested on fail path after reliability cmp, obj380 vs358 frame). Confirm al test, frame toward push-ECX; refute inert/spill. */ /* B20R97: register ok (orig 358, reliability Read then cmp byte,6 and ok test on the fail path, ok is an al claimant; ok plain since R81 through register bs/queue/packet R90-R91, named zero R95, const data R96; confirm: ok tested from al, prefix 51 53 57 kept, size toward 358; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* R81: mid-decl ok, AL only */
    int relInt = reliability; /* B20R150: plain int relInt, const dropped (orig 358 obj372; orig ECX-only movzx ECX,byte[slot] 0x45c013/mov [ESI+0xc],ECX/cmp ECX,7/10/9 0x45c026-30 dead at switch join, sole push-ECX frame; const since B20R100 thru scope R147/guards R148/plain-const R149, plain mutable never held. Confirm: single movzx ECX retained to cmp chain, no relInt slot, frame toward push-ECX only, size toward 358; refute: inert 372, relInt slot/reload, or ok loses AL) */ /* R149: plain const relInt, register dropped (orig 358 obj 372; orig ECX-only movzx ECX/mov [ESI+0xc],ECX/cmp ECX,7/10/9 dead at switch join; register since B20R100 thru bit macro R141/scope R147/guards R148. Confirm ECX seat push-ECX frame only toward 358; refute inert/slot) */ /* B20R100: register const relInt (orig movzx ECX,byte[slot], mov [ESI+0xc],ECX, cmp ECX,7/10/9 retained, never mutated; plain temp R99. Confirm ECX retained no reload; refute slot/reload or ok loses AL) */ /* B20R99: int relInt temp (orig movzx ECX,byte[slot], mov [ESI+0xc],ECX, cmp ECX,7/10/9 retained, no reload; direct packet->m_c compares invite reload). Confirm single movzx/cmp ECX; refute slot/reload */
    packet->m_c = relInt;
    // B20R2: separate reliability/ok fail tests,
    // reliability first (orig cmp byte[slot],6 then
    // test AL; R14 combined obj +14).
    if (6 > reliability) /* B20R116: constant-left reliability guard, coordinator fill-in worker 429 (orig cmp byte[slot],6 then test al; reliability<6 every form thru R115 ok ==false. Confirm cmp kept, size toward 358; refute inert) */
        goto fail;
    if (ok == false) /* B20R115: equality-to-false ok guard (orig test al,al/jz fail 0x45c022-24; negation form thru R114). Confirm test al/jz; refute inert/cmp al,0. */
        goto fail;
    // B19R10: ordering compares on packet->m_c int
    // (orig cmp ECX,7/10/9 with ECX=movzx reliability,
    // cmp byte[slot],6 for the <6 check; reliability
    // uchar compares cmp CL,7/10/9, obj +29).
    switch (relInt) { /* B20R111: switch-form reliability dispatch, or-chain dropped (orig 0x45c026 cmp ECX,7/jz body/cmp ECX,10/jz body/cmp ECX,9/jnz bit-read join at 0x45c05b, ECX is the single movzx reliability claimant also stored to packet m_c at 0x45c018; the or-chain through register const relInt R100 and every queue/packet/bit/len form R74-R110 is three separate equality nodes, and switch dispatch was never tried on relInt. Case order 7/10/9 mirrors orig cmp order, body fallthrough, goto fail exits unchanged. Confirm: cmp ECX,7/10/9 chain jz/jz/jnz on the retained movzx, prefix 51 53 57 kept, size toward 358; refute: jump table, relInt reload/slot, or cmp order changes) */
    case 7:
    case 10:
    case 9:
        if (!bs->Read((char *)&packet->m_10, 5, 1) ||
            !bs->Read((char *)&packet->m_12, 16, 1))
            goto fail;
        break;
    } } /* R147: end reliability block scope, see decl above */
#define bit (*(bool *)&time) /* R141 fix: macro alias, reference init crossed by goto fail (C2362) */ /* R141: bool bit aliases dead time-lo param slot, plain bool local dropped (orig sole push ECX frame, lea ECX,[ESP+0x1c] bit in dead time slot, mov byte[slot],0 0x45c05b-62, mov AL,byte[slot]/test AL,AL/jz cont 0x45c070-76, obj 380 vs 358; time-slot alias tried only with uchar bit pre-R140, len-slot alias R122-R124 dropped R134, bool type only as plain local R140 -- bool plus time-slot alias untried, time dead after packet m_20 stores. Confirm: prefix 51 53 57, byte store/reload/test on time-lo slot, frame toward push-ECX sole slot, size toward 358; refute: inert, reference takes own slot, or frame stays widened) */ /* R140: upstream bool isSplitPacket, uchar dropped (orig358 obj380, byte slot zero+reload/test; confirm size toward358, refute inert380) */ /* R134: plain bit local, len-slot alias dropped, see len decl above */ /* B20R127: plain upstream split-bit local, len-slot alias dropped (orig bit byte in dead time-lo slot, mov byte[slot],0 0x45c062, test AL,AL 0x45c06c) */ /* R124: plain bit alias on len slot, volatile dropped (orig mov byte[time-lo slot],0 0x45c062, mov AL,byte[slot]/test AL,AL 0x45c070-76, obj 380 vs 358; volatile bit R122 was on the time slot, R123 moved it to len slot keeping volatile -- observable volatile store/reload may add reloads around ReadBit. Plain alias in len-slot context untried; call site (unsigned char*)&bit unchanged, no C2664 risk. Confirm: single byte store 0 + mov AL,byte[slot]/test, size toward 358; refute: inert or bit leaves slot) */ /* B20R123: bit shares the len slot, see reliability above; bit is dead before ReadCompressed overwrites len. Confirm: mov byte[len slot],0, mov AL,byte[len slot]/test AL,AL, sole frame slot; refute: extra slot or displacement-only diff remains) */ /* R122: volatile bit byte (orig mov byte[time slot],0, mov AL,byte[slot]/test AL,AL/jz 0x45c070, obj 380 vs 358 plain bit thru R121; volatile bit never tried, cf volatile reliability R104. Confirm byte slot store+reload/test, size toward 358; refute frame grows/inert) */ /* R121: plain bit decl, decl-init zero dropped, comma store sole (orig single mov byte[time slot],0 after lea/push, obj 380 vs 358; decl-init R82 plus comma R109 duplicates store claimant. Confirm one zero store, size toward 358; refute inert) */ /* R82: decl-init zero fused at use point, separate assignment dropped (orig lea ECX,[ESP+0x1c] bit in dead time-lo slot, push ECX, then mov byte[ESP+0x20],0; plain bit + separate bit=0 statement R80 still mismatched) */ /* B20R80: plain bit local, time-slot pointer alias dropped (asm evidence: orig push ECX sole len frame slot, lea ECX,[ESP+0x1c] bit byte in dead time-lo slot, mov byte ptr [ESP+0x20],0 after the push, mov AL,byte ptr [ESP+0x1c]/test AL,AL/jz cont, helper call falls through to shared fail at +0xd5; R76 both-alias and R79 plain reliability + alias bit still mismatch, plain bit only tried pre-R74 shrink-wrapped queue/packet B19R9. Plain uchar born after reliability dies can slot-reuse the dead time slot with no pointer claimant, mirroring R79 plain reliability. Confirm: prefix 51 53 57 retained, lea/mov/test on the time-lo slot, size drops toward 358; refute: frame grows to sub-ESP, bit shares the reliability bs slot, or lea displacement changes) */
    bit = false; if (!bs->ReadBit((unsigned char *)&bit)) /* B20R127: bitOk claimant dropped, direct ReadBit test */ /* R119: named bitOk claimant, inline negation dropped (orig test AL,AL/jz fail, obj 380 vs 358 thru R118; named bool mirrors AL test node. Confirm test/jz size toward 358; refute inert/slot) */ /* B20R127: bitOk guard folded above */ /* R109: sequenced zero-store in comma, orig store after mov ECX,EDI */
        goto fail;
    if (bit == 0) /* B20R112: explicit ==0 split-bit guard, negation dropped (orig mov AL,byte[bit slot]/test AL,AL/jz cont 0x45c097; inverted-goto R106 kept, explicit equality form never dosed here. Distinct comparison node on the byte slot load instead of truthiness negation. Confirm: byte load/test/jz cont, prefix 51 53 57 kept, size toward 358; refute: inert or bit widening) */ /* B20R106: inverted split-bit guard with goto cont, if/else dropped (orig 0x45c070 mov AL,byte[bit slot]/test AL,AL/jz 0x45c097 cont, assert call 0x45c07d falls through add ESP,4 into the fail block at 0x45c085 -- cont is the jump target, assert+fail is the fallthrough; if(bit){assert}else goto cont since R77 lets the compiler lay cont inline and the assert out-of-line behind a jump-over. Negated guard mirrors orig jz-to-cont with assert fallthrough. Confirm: test AL,AL/jz cont, assert call falls into fail block, prefix 51 53 57 kept, size toward 358; refute: layout unchanged or extra jump over assert/cont) */
        goto cont;
#undef bit
    Helper0045BFB0_00491FA0(g_sz0045BFB0);
fail:
    queue->Method0044EB60(packet);
    return 0;
cont:
    ;
    unsigned short len; /* R134: len born at cont, see top decl note */
    // B19R10: separate m_18/m_1c zero stores, upstream
    // length check on packet->m_30 (orig movzx EAX,len
    // / cmp EAX,EBX / store m_30 / jbe / add/shr/cmp
    // 0x5d4 jae; len-local check cmp CX,BX + and~7
    // transform, obj +29).
    /* R165 coordinator fill-in (worker 429): dataBytes declaration sunk to assignment site below */ /* B20R151: plain dataBytes, register dropped (orig 358 obj372; orig EAX-only movzx EAX,word[len] 0x45c0b3/cmp EAX,EBX/mov [ESI+0x30],EAX/add 7/shr 3/cmp EAX,0x5d4/push EAX alloc 0x45c0cc, dead at call, sole push-ECX frame; register merged claimant since R138 thru reliability block scope R147/positive len guards R148/plain relInt R150, plain merged form never tried. Confirm: single movzx EAX retained through cmp/store/push, no dataBytes slot, frame toward push-ECX only, size toward 358; refute: inert 372, dataBytes slot/reload, or len re-widened) */ /* R138: merged lenInt+dataBytes into one claimant, see length check below */ /* B20R110: named widened lenInt temp feeding m_30 store, both length guards and alloc size (orig movzx EAX,word[len] at 0x45c0b3, cmp EAX,EBX, mov [ESI+0x30],EAX, jbe, add EAX,7/shr EAX,3/cmp EAX,0x5d4/jnc, push EAX alloc -- one EAX widening retained through every use, len slot read once; direct len uses R78/R103/R107 are three separate ushort widening nodes the allocator can reload/re-widen per use. One named int claimant should pin the single movzx in EAX. Confirm: single movzx EAX,word[len], cmp/store/add/shr/push on EAX, size toward 358; refute: len reloads or lenInt takes a slot/callee-saved reg) */
        register const long zero = 0; /* R156: register const long zero, mutable register long dropped (orig 358 obj372; orig xor EBX,EBX 0x45c09f single zero claimant feeds m_18/m_1c stores, cmp EAX,EBX 0x45c0b8, mov byte[ECX+EAX-1],BL 0x45c0de, sole push-ECX frame; zero is register int R95/register long R144 here, const never on this zero — const-zero doses were other units and the d290 twin R151, and zero is never reseated. Immutable EBX claimant may stop competing with frame-slot claimants widening the frame. confirm=xor EBX,EBX + EBX stores/cmp/BL store kept, frame toward sole push-ECX, size toward 358; refute=inert 372 or zero leaves EBX) */ /* R144: register long zero, register int dropped (orig 358 obj372; orig xor EBX,EBX 0x45c09f, m_18/m_1c stores from EBX, cmp EAX,EBX 0x45c0b8, mov byte [ECX+EAX-1],BL 0x45c0de, sole push-ECX frame; zero type never varied since register int R95/R114, R142 reliability alias regressed/reverted. Confirm: EBX zero seat kept through stores/cmp/BL store, frame toward push-ECX, size toward 358; refute: inert 372 or zero leaves EBX) */ /* B20R114: zero scope hoisted out of length block, see trailing store below */ // B20R95: named register zero (orig xor ebx,ebx after len lea, stores m_18/m_1c from EBX, reuses cmp eax,ebx and mov byte[ecx+eax-1],bl; literal/comma zero R88/R93 let allocator rematerialize; this dead after m_420 load so EBX free, named zero should seat EBX and CSE into later cmp/store. Confirm: xor ebx,ebx + EBX stores/cmp/bl store; refute: rematerialized zero/seat shift)
        if ((packet->m_18 = packet->m_1c = zero, /* B20R93: chained zero stores moved into the ReadCompressed condition as a comma expression (orig 0x45c097 push 1/push 0x10/lea edx,[esp+0x18] len, only then xor ebx,ebx, push edx, mov ecx,edi, mov [esi+0x18],ebx/mov [esi+0x1c],ebx interleaved in the arg setup, same EBX zero reused at cmp eax,ebx and mov byte[ecx+eax-1],bl; chained assignment as its own statement before the call R88-R92 still mismatched, a separate statement lets the scheduler hoist xor+stores ahead of the lea/pushes. Comma form makes the stores part of the call expression tree so they schedule inside the arg setup like orig, no new claimant. Confirm: xor ebx,ebx after lea edx, stores after push edx/mov ecx,edi, size toward 358; refute: xor/stores stay before push 1 or second xor appears) */
             !bs->ReadCompressed(&len, 16, 1))) // B19R12: len at top
            goto fail;
        /* B20R103: m_30=len store moved into the length-check condition below, see there */
        /* B20R78: positive length check on len itself, not
           negated compound on packet->m_30 (asm evidence:
           orig movzx EAX,word[len slot] / cmp EAX,EBX
           (zero reg from the m_18/m_1c stores) / mov
           [ESI+0x30],EAX / jbe fail / add EAX,7 / shr
           EAX,3 / cmp EAX,0x5d4 / jnc fail -- EAX=len
           retained through store and both compares, no
           m_30 reload. Current negated m_30 form forces a
           reload of [ESI+0x30] for the >>3 term and a
           test/cmp against 0 instead of cmp EAX,EBX.
           Len-local check was only tried pre-R74/R75
           shrink-wrapped queue/packet, pre-R76 param-slot
           aliases and pre-R77 else-goto-cont, where it
           gave cmp CX,BX; now the preceding m_30=len
           store already materializes movzx EAX,len, so
           the check should reuse EAX. Confirm: cmp
           EAX,EBX + jbe + add/shr on EAX with no [ESI+0x30]
           reload, size toward 358; refute: cmp CX,BX
           returns or m_30 reload persists) */
        unsigned int dataBytes; dataBytes = len; packet->m_30 = dataBytes; /* R165: sunk decl, decl-then-assign kept. Confirm toward orig; refute inert/size moves. */ /* R148: positive len guards with goto-alloc join, comma-chain negative guards dropped (orig movzx EAX,word [len]/cmp EAX,EBX/mov [ESI+0x30],EAX/jbe fail/add EAX,7/shr EAX,3/cmp EAX,0x5d4/jnc fail/push EAX alloc fallthrough 0x45c0b3-cc -- fail jumps backward, alloc is fallthrough, one EAX claimant; obj 372 vs 358 with comma-sequenced stores + <=zero/>=0x5d4 goto-fail guards thru R147. Positive >zero/<0x5d4 guards with alloc as the goto join mirror orig polarity/layout and drop the comma value nodes. Confirm: cmp EAX,EBX/jbe fail, cmp 0x5d4/jnc fail, push EAX fallthrough, size toward 358; refute: extra jmp/reload or inert 372) */
        if (dataBytes > zero) { dataBytes += 7; dataBytes >>= 3; if (dataBytes < 0x5d4) goto alloc0045BFB0; } /* B20R162: compound add/shift, expanded assign dropped (orig 358 obj372; orig movzx EAX,len/cmp EAX,EBX/mov m_30,EAX/jbe/add EAX,7/shr EAX,3/cmp 0x5d4/jnc/push EAX 0x45c0b3-cc one in-place EAX claimant, sole push-ECX frame; expanded form since merged claimant R138 through plain dataBytes R151/bits160 R160/const packet R161, compound form never. Confirm single movzx + add/shr/push EAX, frame toward push-ECX, toward 358; refute inert 372 or reload/slot) */
        goto fail;
    alloc0045BFB0:; /* R138: single dataBytes mutated in place, lenInt dropped (orig movzx EAX,word[len]/cmp/mov [ESI+0x30],EAX/add 7/shr 3/cmp 0x5d4/push EAX one claimant; obj 380 vs 358. Confirm single movzx, frame toward push-ECX, toward 358; refute reload/frame unchanged) */ /* R135: actually assign/use declared lenInt claimant (dead decl since R110 intent lost), orig movzx EAX,word[len] 0x45c0b3/cmp EAX,EBX/mov [ESI+0x30],EAX/jbe/add EAX,7/shr EAX,3/cmp EAX,0x5d4/push EAX; confirm single movzx retained through cmp/store/dataBytes/push, no m_30 reload, size toward 358, refute len reloads or lenInt takes slot/callee-saved reg. */
    char *data = (char *)Helper0045BFB0_004A12F1(
        dataBytes); /* R155: plain mutable data, register+const dropped (orig 358 obj372; orig EAX-only alloc result, mov [ESI+0x34],EAX 0x45c0db, mov byte[ECX+EAX-1],BL 0x45c0de, m_34 reload 0x45c0e5 for ReadAligned, dead after byte store, sole push-ECX frame 0x45bfb0; register-const data since R86 thru plain dataBytes R151/plain unread R152/const packet R153/const queue R154, plain mutable never held -- register claim on a dead-after-store EAX value may compete with frame-slot claimants widening the frame. Confirm: EAX retained to m_34 store + BL byte store, no data slot, frame toward push-ECX only, size toward 358; refute: inert 372, data slot/reload, or frame unchanged) */
    packet->m_34 = data; /* R86: alloc result in data temp, store split (orig call malloc/mov ECX,[ESI+0x30]/add7/shr3/mov [ESI+0x34],EAX/mov byte[ECX+EAX-1],BL -- EAX alloc result retained for the byte store, m_34 store interleaved; direct packet->m_34 assign + index through packet->m_34 invites an [ESI+0x34] reload. Confirm: byte store via [ECX+EAX-1] with no m_34 reload; refute: data takes a frame slot or reload persists) */ /* R85: alloc size from len local, same expression as length check (orig add eax,7/shr eax,3/cmp eax,0x5d4/jnc fail/push eax/call malloc, no m_30 reload for alloc; m_30 reloads only for the [size-1]=0 index and ReadAligned. Alloc arg on packet->m_30 breaks CSE with the check's EAX and forces a reload+add+shr before push. Confirm: push eax directly after jnc; refute: len reload from frame slot instead) */
    /* B20R101: index-first pointer arithmetic for the trailing
       zero byte (orig 0x45c0d2 mov ECX,[ESI+0x30]/add ECX,7/
       shr ECX,3, 0x45c0db mov [ESI+0x34],EAX, 0x45c0de mov
       byte [ECX+EAX-1],BL SIB base=ECX byte count/index=EAX
       alloc result; data[idx]=0 indexing before gives
       base=EAX/index=ECX. Confirm: SIB 01 [ECX+EAX-1] with BL
       zero kept; refute: SIB unchanged or extra lea/add) */
    *((((packet->m_30 + 7) >> 3) - 1) + data) = (char)zero; /* B20R114: trailing zero byte stored from named zero claimant, literal dropped (orig xor EBX,EBX at 0x45c09f, m_18/m_1c stores from EBX, cmp EAX,EBX, mov byte [ECX+EAX-1],BL at 0x45c0de -- one EBX zero claimant live across the alloc call; block-scoped zero R95 dies before the store, so literal 0 there lets allocator rematerialize or drop the EBX range. Hoisted scope plus explicit (char)zero use ties the byte store to the same claimant. Confirm: xor EBX,EBX kept across alloc, byte store from BL, size toward 358; refute: imm8 byte store, extra xor, or zero takes a slot) */
    unsigned int aligned167 = (packet->m_30 + 7) >> 3; /* R167: named byte-count temp hoisted out of ReadAligned arg list, inline expression dropped; confirm EDX m_30 reload/add 7/shr 3 recomputed after trailing byte store plus push EDX/push EAX m_34 order kept, frame toward sole push-ECX, size 372 toward 358; refute inert 372, CSE with ECX byte-store count removing the reload, or aligned167 slot. */ if (!bs->ReadAligned(packet->m_34, aligned167)) { /* B20R92: negated ReadAligned tail, free path fallthrough (orig 358 test al,al/jnz 0x45c10c success, fallthrough free then jmp shared add esp,4 fail block; positive if-return constant through R74-R91. Confirm test/jnz success, free falls to shared cleanup, size toward 358; refute polarity/cleanup unchanged) */
        Helper0045BFB0_004A1368(packet->m_34);
        goto fail;
    }
    return packet;
}

// ---- 0x0045c120 (split packet) ----
struct CPacket0045C120 {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    unsigned char m_10;
    char _pad2[1];
    unsigned short m_12;
    unsigned short m_14;
    char _pad3[2];
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    char _pad4[0x30 - 0x28];
    unsigned int m_30;
    char *m_34;
    char _pad5[0x40 - 0x38];
};

extern void *Helper0045C120_004A12F1(unsigned int size);
extern void Helper0045C120_004A1368(void *p);

struct CQueue0045C120 {
    CPacket0045C120 **m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    CPacket0045C120 *Pop()
    {
        // B19R4: next-head local stored before the wrap
        // test (orig lea eax,[head+1]/cmp cap/store head,
        // then zero-and-last on wrap; member-increment
        // form reloaded m_4 for every test, +19).
        unsigned int head = m_4;
        unsigned int tail = m_8;
        unsigned int avail;
        if (head <= tail) avail = tail - head;
        else avail = m_c - head + tail; /* B20R162: if-else assign-after avail, ternary decl-init dropped (orig exact 677 byte mismatch; orig cmp EDX,ECX 0x45c1dc/ja 0x45c1e6 wrap arm, fallthrough sub ECX,EDX/mov EAX,ECX, test EAX,EAX/jz alloc 0x45c1f0; avail ternary untouched since B19R4 next-head dose, branch-assign form never dosed. Confirm: cmp/ja + fallthrough sub kept, no avail slot, bytes toward match; refute: inert or avail takes frame slot) */
        if (avail) {
            unsigned int next = head + 1;
            m_4 = next;
            if (next == m_c) {
                m_4 = 0;
                return m_0[m_c - 1];
            }
            if (!next)
                return m_0[m_c - 1];
            return m_0[next - 1];
        }
        return (CPacket0045C120 *)Helper0045C120_004A12F1(0x40);
    }
    void Push(CPacket0045C120 **p);
    void Method0044EB60(CPacket0045C120 *p);
};

struct CUnk0045C120 {
    char _pad[0xb4];
    unsigned short m_b4;
    char _pad2[0x2dc - 0xb6];
    unsigned short m_2dc;
    char _pad3[0x394 - 0x2de];
    int m_394;
    char _pad4[0x484 - 0x398];
    struct CEncrypt0045C120 {
        char _pad[4];
        unsigned char Method00463810();
    } m_484;
    char _pad5[0x728 - 0x488];
    CQueue0045C120 m_728;
    int Method0045B1F0(CPacket0045C120 *packet);
    void Wrap(CPacket0045C120 *packet, int mtu);
};

void CUnk0045C120::Wrap(register CPacket0045C120 *packet, volatile int mtu) /* B20R98 volatile mtu slot load/remainder/onStack orig */ /* B20R87: register packet param restored in R85/R86 context (asm evidence: orig 53 8b 5d 08 push EBX/mov EBX,[EBP+8] packet at 0x45c126, 56 57 push ESI/EDI, mov EDI,ECX this, mov [EBX+0x1c],1, call header, mov ESI,EAX header at 0x45c13e, mov EAX,[EBX+0x30] packet last use, mov EBX,[EBP+0xc] mtu reuses EBX, later xor EBX,EBX i at 0x45c1bf and 0x45c26a; register param R78-R82 predates register i R85 and header-arithmetic-sunk-after-dataBytes R86, plain param R84-R86 still mismatched. Register packet + register i gives the allocator two sequential EBX claimants in orig birth order, header second claimant ESI. Confirm: prologue 53 8b 5d 08 56 57, header add/sar on ESI, xor EBX,EBX loops; refute: packet stays ESI/header EBX or packet keeps EBX home displacing i) */ /* R84: plain packet param, register hint dropped (orig push EBX/mov EBX,[EBP+8] packet, push ESI/push EDI/mov EDI,ECX, header=ESI mov ESI,EAX, EBX reused for mtu after pkt last use; register param R78 kept through plain-reference R79/R80, remaining R81 and pkt-removal R82 still mismatched with pkt=ESI/header=EBX -- the register claimant itself may be seated after the long-lived header claimant in VC7 allocation. Plain param direct was only tried pre-decl-at-use B19R10/R11; plain param + no pkt copy + decl-at-use locals is untried and lets the param's first use claim EBX in birth order. Confirm: prologue 53 8b 5d 08 56 57, header add/sar on ESI; refute: pkt stays ESI/header EBX) */ /* R80: plain packet param + plain pkt reference */ /* B20R78: register on the packet parameter itself (asm evidence: orig push EBX/mov EBX,[EBP+8] packet at +0x6/+0x7, push ESI/push EDI/mov EDI,ECX, header=ESI born mov ESI,EAX, EBX then reused for mtu once pkt's last use mov EAX,[EBX+0x30] passes, packet reloaded from [EBP+8] thereafter; obj push ESI/mov ESI,packet at +0x7 = pkt ESI/header EBX through every decl-order/register-copy/reference/temp dose R33-R77, because the longer-lived header claimant wins EBX priority over the short-lived pkt copy. A register claim on the parameter itself was never tried here -- parameters are allocated before locals, so packet (and the pkt reference aliasing it) should claim EBX first, header ESI second, this EDI, mirroring orig birth order. Mangling unchanged, struct declaration untouched. Confirm: prologue 53 8b 5d 08 56 57 and header add/sar on ESI; refute: pkt stays ESI, or packet keeps an EBX home across the loops displacing i/ap=EBX) */
{
    // B19R7: upstream SplitPacket decl shape, params
    // direct, no self/pkt copies, separate maxDataSize
    // and payload (maximumSendBlock) locals (orig
    // packet=EBX loaded before push ESI, this=EDI
    // spilled, header=ESI, payload overwrites mtu in
    // EBX; self+pkt copies colored packet=ESI, same
    // size, prologue swapped at +0x7).
    // B19R8: short-lived pkt copy for the first store
    // + header call only, packet param direct after
    // (orig push EBX / mov EBX,packet / push ESI/EDI /
    // mov EDI,this, EBX then reused for mtu, packet
    // reloaded from its slot; param-direct pushed
    // ESI at +0x7, full pkt copy colored packet=ESI).
    // B19R9: register pkt (orig packet=EBX loaded
    // before push ESI, header=ESI; plain pkt
    // colored ESI, header EBX, obj +4).
    // B19R10: packet param direct, no pkt copy (orig
    // push EBX/mov EBX,packet/push ESI/EDI, header=ESI;
    // register pkt colored ESI, header EBX, obj +4).
    // B19R12: short-lived register pkt for the first
    // store + header call only, packet param direct
    // after (orig push EBX/mov EBX,packet/push ESI,
    // header=ESI, EBX reused for mtu; R11 param-direct
    // colored packet=ESI/header=EBX, prologue swapped
    // at +0x7, same size; full register pkt R9 also
    // colored ESI).
    /* B20R33: pkt declared and assigned before the self
       copy (asm evidence: orig push EBX/mov EBX,packet at
       +0x6/+0x7, then push ESI/push EDI/mov EDI,this;
       self-first declaration B20R10F+R12+R15 obj has no
       push EBX at +0x6 and is +7. Giving pkt the first
       claimant slot should color pkt=EBX, header=ESI,
       self=EDI in orig push order; self-after-pkt in
       this combo is the untried axis). */
    /* B20R36: pkt/header/self all declared uninitialized up front in orig push order, assignments in orig order (asm evidence: push EBX/mov EBX,packet/push ESI/push EDI/mov EDI,this, header=ESI from call result; decl-init pkt plain R35 still colored pkt=ESI/header=EBX, obj push ESI at +0x7. Separate declaration claimant order pkt,header,self with pkt assigned by plain statement instead of param-copy initializer is the untried axis). */
    /* B20R37: pkt/header/self all register in orig push
       order (asm evidence: push EBX/mov EBX,packet/push
       ESI/push EDI/mov EDI,this, header=ESI call result;
       plain decls R36 colored pkt=ESI/header=EBX push ESI
       at +0x7, register pkt alone R9 also ESI. Register
       hints on all three make allocation follow decl
       order pkt=EBX/header=ESI/self=EDI) */
    /* B20R43: header claimant declared before pkt
       (asm evidence: orig push EBX/mov EBX,packet/push
       ESI/push EDI/mov EDI,ECX, header=ESI mov ESI,EAX
       after call, EBX reused for mtu; obj push ESI at
       +0x7 = first-declared pkt colored ESI, header EBX,
       in every pkt-first decl order R33-R42. Declaring
       the header claimant first, pkt second, assignments
       still in orig order, should color header=ESI and
       pkt=EBX) */
    /* B20R45: slot locals declared before pkt/header
       claimants (asm evidence: orig push EBX/mov EBX,
       packet at +0x6, push ESI/push EDI/mov EDI,ECX,
       header=ESI from call, slots array/this/chunk/
       payload/offset/dataBytes ebp-4..-0x18; obj push
       ESI at +0x7 = pkt ESI/header EBX in every decl
       order with pkt/header declared first R33-R43.
       Declaring the seven slot locals first changes
       claimant numbering before pkt/header are born,
       assignments still in orig order) */
    /* B20R76: slot locals decl-init at first use below,
       no predeclared slot claimants (asm evidence: orig
       push EBX/mov EBX,packet at +0x6, push ESI/push
       EDI/mov EDI,ECX, header=ESI born mov ESI,EAX;
       obj push ESI/mov ESI,packet at +0x7 = pkt ESI /
       header EBX through R75 plain header. Slot-locals-
       first decl order R45-R75 gives array/i/chunk/
       offset/payload/dataBytes claimants born before
       pkt/header, skewing allocator priority so the
       long-lived header takes EBX ahead of short-lived
       pkt. Declaring each local at its orig first-use
       point (dataBytes after header, payload at the mtu
       calc, array at the alloca, chunk in the split
       loop) makes pkt the first claimant and header
       the second, mirroring orig birth order. Confirm:
       prologue 53 8b 5d 08 56; refute: frame slot order
       changes (array/this/chunk/payload/offset/
       dataBytes ebp-4..-0x18) or pkt stays ESI) */
    /* R82: pkt reference removed, packet param direct (orig one packet claimant push EBX/mov EBX,[EBP+8] +0x6, header=ESI mov ESI,EAX; plain param + plain reference R80 still pkt=ESI/header=EBX, param-direct only tried pre-decl-at-use B19R10/R11) */ /* B20R79: plain pkt reference, register hint dropped, R78 register packet param kept (asm evidence: orig push EBX/mov EBX,[EBP+8] packet at +0x6/+0x7, push ESI/push EDI/mov EDI,ECX, header=ESI born mov ESI,EAX -- one EBX packet claimant; R78 register param + R50 register reference = two register claimants competing for EBX, still mismatched. Plain reference was never tried: reference arrived as register R50, register param only R78. Param claims EBX first, plain reference aliases it, header colors ESI. Confirm: prologue 53 8b 5d 08 56 57 and header add/sar on ESI; refute: pkt stays ESI/header EBX or pkt takes a frame slot) */
    packet->m_1c = 1;
    register CUnk0045C120 *const self = this; /* B20R150: register const self, plain const dropped (orig exact 677 byte mismatch; orig mov EDI,ECX 0x45c12c/mov [EBP-0x8],EDI 0x45c12f, self EDI claimant + slot spill, reloaded for Pop/m_2dc/m_b4/push-queue/release; const self R117, register hint never on self here, twin d290 register const self B20R113. Confirm: EDI seat + [EBP-0x8] spill kept, frame sub 0x1c, size 677 byte-closer; refute: inert byte mismatch or seat/size shift) */ /* R117: const self slot claimant (orig mov [EBP-0x8],EDI at 0x45c12f, self reloaded from slot for Pop queue, m_2dc/m_b4, push-queue base and final release; this-only thru R116 keeps EDI claimant competing packet/header/i. Confirm self slot + reloads, frame 0x1c, size toward 677; refute coalesces to EDI/inert or frame grows) */
    /* R85: register i, never hinted (orig i=EBX xor EBX,EBX in copy loop and split loop, packet early copy also EBX but dies at dataBytes load before i born, header=ESI; plain i through R84 plain-param context still pkt/header swapped -- register claim on the later EBX claimant may seat i=EBX without competing with early packet copy, freeing allocator order packet=EBX/header=ESI/this=EDI. Confirm: prologue 53 8b 5d 08 56 57, xor EBX,EBX copy loop; refute: i steals EBX at entry displacing packet to ESI) */ /* B20R77: i declared after pkt (asm evidence: orig push EBX/mov EBX,packet at +0x6/+0x7, push ESI/push EDI/mov EDI,ECX, header=ESI born mov ESI,EAX, i=EBX only from the copy loop xor EBX,EBX after pkt/header/payload are dead; R76 decl-at-use left int i as the first claimant declared before pkt, so pkt is still not the first claimant and obj keeps pkt=ESI/header=EBX. Moving i after pkt's first use makes pkt claimant #1 and header #2, i born where orig first needs it. Confirm: prologue 53 8b 5d 08 56 and header add/sar on ESI; refute: pkt stays ESI or i gets a frame slot) */
    /* B20R73: header decl-init at the call, no predeclared
       header claimant (asm evidence: orig push EBX/mov
       EBX,packet at +0x6, push ESI/push EDI/mov EDI,ECX,
       header=ESI born mov ESI,EAX from the call result,
       EBX reused for mtu after pkt's last use; obj push
       ESI at +0x7 = pkt ESI/header EBX with header
       predeclared before pkt R72 and in every predeclared
       decl-order dose R33-R54. A header claimant born at
       its decl-init after pkt's first use mirrors orig
       birth order pkt=EBX first, header=ESI second, in
       the slot-locals-first + reference-pkt + merged
       maxDataSize context) */
    /* B20R49: header result in a temp, header computed
       after dataBytes (asm evidence: orig push EBX/mov
       EBX,packet at +0x6, push ESI/push EDI/mov EDI,ECX,
       mov ESI,EAX header result, mov EAX,[EBX+0x30]
       dataBytes load is pkt's last use, then add ESI,7/
       sar ESI,3; obj push ESI at +0x7 = pkt ESI/header
       EBX with header assigned directly from the call
       before dataBytes in every decl-order/register dose
       R33-R47. Computing header only after pkt dies
       mirrors orig claimant birth order pkt=EBX first,
       header=ESI second) */
    register long header = Method0045B1F0(packet); /* R144: register long header, register int dropped (orig exact 677 byte mismatch; orig header=ESI mov ESI,EAX 0x45c13e, add ESI,7/sar ESI,3, sub EBX,ESI into long payload 0x45c16d, no int/long conversion node; payload/offset/remaining/chunk long R136-R143, header type never varied. Confirm: add/sar ESI + sub EBX,ESI kept, frame 0x1c, size stays 677; refute: inert, size leaves 677, or header reseats) */ /* B20R91: register header in the R87 register-packet-param plus R88 register-i plus R90 payload-born-at-mtu context, orig 677 (orig 53 8b 5d 08 push EBX and mov EBX,[EBP+8] packet, 56 57 push ESI and EDI, mov EDI,ECX this, header born mov ESI,EAX from the call, add ESI,7 and sar ESI,3 interleaved with dataBytes, sub EBX,ESI into payload; header is the second callee-saved claimant after the packet parameter and dies at the payload subtraction, before register i is born xor EBX,EBX in the copy loop. Register header R73 predates the register packet parameter and took EBX ahead of a plain reference pkt, plain header R75 through R90 still mismatched; with the parameter claimant allocated first in EBX, a register header should seat ESI second without competing with the later i claimant. Confirm: prologue 53 8b 5d 08 56 57, mov ESI,EAX, header add and sar on ESI, xor EBX,EBX loops retained; refute: header takes EBX displacing packet, header spills to a slot, or i leaves EBX) */ /* B20R75: plain header, register hint dropped (asm evidence: orig push EBX/mov EBX,packet +0x6, header=ESI born mov ESI,EAX; obj pkt=ESI/header=EBX with register header decl-init R73 -- register claimant header takes first callee-saved EBX ahead of reference pkt, plain header should color ESI after pkt EBX) */ /* B20R73: decl-init, see above */ /* B20R51: header direct from call, headerTmp dropped, pkt reference kept (asm evidence: orig push EBX/mov EBX,packet +0x6, push ESI/push EDI/mov EDI,ECX, mov ESI,EAX header result then mov EAX,[EBX+0x30] pkt last use interleaved add ESI,7/sar; obj push ESI/mov ESI,packet at +0x7 with headerTmp split R49 + reference pkt R50, extra headerTmp claimant born at call competing for EBX. Direct header assignment in reference-pkt context untried) */
    register const long dataBytes = (packet->m_30 + 7) >> 3; /* R146: long dataBytes, int dropped (orig exact 677 byte mismatch; orig shr EAX,3/slot [EBP-0x18]/reload EDI remaining/cmp EDI,ESI vs long payload 0x45c140-281, header/payload/offset/remaining/chunk all long R136-R144, dataBytes last int in chain forcing conversion nodes at remaining140 init and splitCount division absent in orig; width never varied. Confirm: shr + slot store + EDI reload/cmp kept, frame 0x1c, size stays 677; refute: inert, size leaves 677, or dataBytes reseats) */ /* R134: const added to register dataBytes (orig 677, dataBytes slot [EBP-0x18] stored once 0x45c158, reloaded EDI remaining 0x45c267, never mutated; register-only since B20R92 thru R129 byteOffset form, const never on dataBytes. Immutable claimant beside packet=EBX/header=ESI/payload. Confirm: single slot store, frame 0x1c, size toward 677; refute: inert or seat shift) */ /* B20R92: register dataBytes, coordinator fill-in for rate-limited worker (orig 677 header=ESI, dataBytes from packet m_30 after header call, live across payload/splitCount/alloca sizing; plain since decl-init through splitCount temp R89, payload-born R90, register header R91, never hinted beside register packet/i/header. Confirm dataBytes callee-saved or slot-free with prologue 53 8b 5d 08 56 57 kept, size toward 677; refute extra push/slot or header/i reseat) */
    register long payload = mtu + -0x1c; /* R136: register long payload, register int dropped (orig 677; orig mov EBX,[EBP+0xc] mtu/add EBX,-0x1c 0x45c143-5e, sub EBX,8/ESI, mov ESI,EBX payload slot [EBP-0x10] 0x45c171-78, idiv ESI; payload type never varied. Confirm EBX-to-ESI payload chain + slot store kept, frame 0x1c, size toward 677; refute inert/payload reseat) */ /* R126: fused mtu-0x1c at payload birth (orig mov EBX,[EBP+0xc]/add EBX,-0x1c before encrypt call 0x45c143-5e; plain copy + split -= thru R125. Confirm add EBX,-0x1c pre-call size toward 677; refute inert) */ /* B20R96: register payload claimant (orig 677: packet EBX 0x45c127, header ESI mov ESI,EAX 0x45c13e, EBX reused for mtu 0x45c143, add EBX,-0x1c 0x45c15b, sub EBX,ESI 0x45c16d, mov ESI,EBX payload 0x45c171 stored [EBP-0x10], payload then reloaded into ESI for the split loop cmp EDI,ESI 0x45c281 and chunk stores; payload plain since merged maxDataSize R52, decl-at-use R76, born-at-mtu split R90, through register packet param R87, register i R88, splitCount temp R89, register header R91, register dataBytes R92, unsigned guard R93 and register ap R95, never itself hinted. Header dies at payload -= header, so a register payload is the next sequential ESI claimant in orig birth order packet,header,payload,i and should seat ESI without competing with the later EBX i/ap claimants, keeping the [EBP-0x10] home store. Frame stays sub 0x1c, no EH in this function. Confirm: prologue 53 8b 5d 08 56 57, header add/sar on ESI, mov ESI,EBX payload with [EBP-0x10] store, xor EBX,EBX loops retained, size toward 677; refute: payload steals EBX at entry displacing packet/header, payload slot order swaps with dataBytes [EBP-0x18], or i/ap leave EBX) */ /* B20R90: payload born as plain mtu copy right after dataBytes, minus 0x1c split to site 2 below, orig 677 (orig mov ESI,EAX header, mov EAX,[EBX+0x30] packet last early use, mov EBX,[EBP+0xc] mtu reusing packet EBX, add EAX,7 and shr EAX,3 dataBytes interleaved with add ESI,7 and sar ESI,3 header, dataBytes stored [EBP-0x18], only then add EBX,-0x1c, encrypt call, sub EBX,8 if set, sub EBX,ESI header, mov ESI,EBX payload stored [EBP-0x10]; so the payload claimant is born at the mtu load, before the header arithmetic finishes, not at the mtu-minus-0x1c expression. Tried before: maxDataSize merged into payload R52, decl-init at use R76, header arithmetic sunk after dataBytes R86, register packet param R87, register i moved to copy loop R88, splitCount temp R89, all still mismatched; a split payload equals mtu birth at packet last use was never tried. Decl order dataBytes then payload is preserved, so slot order should hold. Confirm: mov EBX,[EBP+0xc] before dataBytes shr completes, add EBX,-0x1c after header sar, payload slot [EBP-0x10] and dataBytes [EBP-0x18], prologue 53 8b 5d 08 56 57 retained; refute: payload and dataBytes slots swap, extra mtu reload from [EBP+0xc], or packet leaves EBX and header leaves ESI) */
    header += 7; header >>= 3; /* B20R111: split compound-assign header rounding (orig add ESI,7 at 0x45c14c interleaved with dataBytes add/shr and lea encrypt, sar ESI,3 at 0x45c155, both ops on the single ESI header claimant born mov ESI,EAX; fused (header+7)>>3 assignment through register header R91/register dataBytes R92/register payload R96 is one expression node the scheduler can compute into a temp or sink whole past the payload birth. Two compound assigns make add and sar separate in-place updates on the header claimant like orig. Confirm: add ESI,7 before lea encrypt call setup, sar ESI,3 after, prologue 53 8b 5d 08 56 57 and frame sub 0x1c kept, size toward 677; refute: header temp/slot, arithmetic moves whole, or packet/header seats swap) */ /* R86: header arithmetic sunk after dataBytes decl (orig mov ESI,EAX header result/mov EAX,[EBX+0x30]/add7/shr3 dataBytes/add ESI,7/sar ESI,3 -- one header claimant born at the call, arithmetic interleaved after dataBytes birth; fused decl-init R51/R75 computes header fully before dataBytes exists, R49 used a separate headerTmp claimant. Confirm: prologue 53 8b 5d 08 56 57, header add/sar on ESI after dataBytes shr; refute: pkt stays ESI/header EBX or header spills to a slot) */ /* B20R76: decl-init at use, see above */ /* B20R35: dataBytes computed right after header call, before maxData/encrypt (orig mov EAX,[EBX+0x30]/add 7/shr 3 interleaved with header add/sar, stored [EBP-0x18] before encrypt call; sunk-after-payload R15 + register hints obj +7, prologue swapped) */
    /* B20R52: maxDataSize merged into payload (asm evidence: orig
       EBX=mtu-0x1c, sub EBX,8 if encrypt, sub EBX,ESI header,
       mov ESI,EBX payload + slot store -- one EBX claimant reused;
       obj push ESI/mov ESI,packet at +0x7 = pkt ESI/header EBX in
       every decl-order/register/reference dose R33-R51 with separate
       maxDataSize+payload claimants. Removing maxDataSize claimant
       changes allocator priority so pkt can take EBX, header ESI) */
    if (m_484.Method00463810())
        payload -= 8;
    payload -= header;
    register const long splitCount = (dataBytes - 1) / payload + 1; /* B20R151: register added to const long splitCount (orig exact 677 byte mismatch; orig dec EAX/cdq/idiv ESI/inc EAX 0x45c16f-17b, EAX retained for m_1c store + m_394 add, remainder EDX spilled [EBP+0xc], never mutated/slotted; register const int R100 predates long chain R136-R148, plain long R147, const long R148, register+const on long form never tried beside register const long dataBytes/register long header+payload. Confirm = size/match moves toward orig 677, idiv/inc EAX + both stores from EAX kept, frame sub 0x1c; refute = unchanged byte mismatch/regresses, splitCount takes slot/callee-saved seat) */ /* R148: const long splitCount, plain long dropped (orig exact 677 byte mismatch; orig dec EAX/cdq/idiv ESI/inc EAX 0x45c16f-17b, EAX retained for m_1c store + m_394 add, never mutated, remainder EDX spilled [EBP+0xc]; plain long R147, register const int R100, const on long form never tried beside register const long dataBytes. Confirm idiv/inc + EAX stores + spill kept, frame 0x1c, size stays 677; refute inert, size leaves 677, or splitCount slots) */ /* R147: long splitCount, int dropped (orig exact 677; orig dec EAX/cdq/idiv ESI/inc EAX 0x45c16f-17b, EAX for m_1c store+m_394 add, remainder EDX spilled [EBP+0xc]; dataBytes/payload long R146/R136, int truncation node absent orig, type never varied. Confirm idiv/inc+EAX stores+spill, frame 0x1c, 677; refute inert/size leaves 677) */ /* B20R100: register const splitCount (orig inc EAX at 0x45c17b, mov [ECX+0x1c],EAX, add [EDI+0x394],EAX at 0x45c17f, EAX retained both stores, never mutated; plain temp R89 through register offset R97/remaining R99, const never on splitCount. Confirm add [EDI+0x394],EAX no reload frame sub 0x1c; refute slot or m_1c reload) */ /* B20R89: splitCount temp feeding both stores, orig 677 (orig idiv ESI, mov ECX,[EBP+8] packet, mov [EBP-0x10],ESI payload slot, inc EAX, mov [ECX+0x1c],EAX, add [EDI+0x394],EAX with EAX retained and no m_1c reload, reload only after for the alloca size; direct packet->m_1c assign plus m_394 += packet->m_1c through R88 invites an [ECX+0x1c] reload for the add and gives the quotient no named claimant. A short-lived temp born at the idiv should stay in EAX across both stores, frame-neutral, and also reorders claimant birth after payload. Confirm: add [EDI+0x394],EAX no reload, frame stays sub 0x1c; refute: splitCount takes a slot or m_1c reload persists) */ /* B20R38: packet param direct (orig mov ECX,[EBP+8]/mov [ECX+0x1c],EAX, pkt dead after dataBytes so EBX holds mtu) */
    packet->m_1c = splitCount; m_394 += splitCount; // B20R10F: self /* R107: compound-assign fusion (orig one EAX feeds both stores; confirm toward 677 frame 0x1c, refute reload). */
    // Batch 17 r7: onStack as unsigned char (orig byte
    // store/test al in the mtu param slot byte; r6 bool
    // with volatile packet reloads, +58).
    // B18R13: bool onStack (orig byte store/test
    // in mtu slot; uchar obj +16).
    // B19R3: onStack byte aliases dead mtu param slot
    // (orig byte store/test at [ebp+0xf]; bool local
    // obj +16).
    // B19R10: onStack aliases mtu slot top byte (orig
    // byte store/test at [ebp+0xf], idiv remainder
    // stored to [ebp+0xc]; byte-0 alias at [ebp+0xc]).
    volatile unsigned char &onStack = *(unsigned char *)((char *)&mtu + 3); /* B20R104: volatile onStack alias (orig mov byte[EBP+0xf],0/1 stores and final mov AL,[EBP+0xf]/test AL,AL/jnz at 0x45c3a6, flag never cached across the copy/split/push loops; plain reference alias lets the compiler register-cache it. Volatile reference forces byte store/load at each use, same mtu-slot alias and frame. Confirm: byte stores at [EBP+0xf], final byte reload/test, frame sub 0x1c, size toward 677; refute: flag cached in a register or slot order changes) */
    register CPacket0045C120 **array; /* R157: register array, plain dropped (orig exact 677 byte mismatch; orig array slot EBP-4 reloaded copy loop 0x45c243, split loop 0x45c293, push loop 0x45c364, free tail 0x45c3ad, never a callee-saved home; self R150, splitCount R151, queue R152, i R153, offset137 R154, remaining140 R155, chunk R156 all register or const, array the last plain local, hint never tried here. Confirm: slot EBP-4 reloads kept, frame sub 0x1c, size stays 677 byte-closer; refute: inert byte mismatch, array takes callee-saved seat displacing i or ap, or size leaves 677) */ /* B20R76: declared at alloca point, see above */
    register const unsigned int arrayBytes = packet->m_1c * sizeof(CPacket0045C120 *); /* R165 coordinator fill-in (worker 429): sizeof pointer literal form, numeric 4 in every dose. Confirm toward orig; refute inert. Semantics identical, 4 bytes. */ /* R149: unsigned arrayBytes, signed int+cast dropped (orig exact 677; orig shl EAX,2/cmp EAX,0x100000/jnc 0x45c188-190 unsigned; const R113/register R128 signedness never varied. Confirm cmp/jnc single shl size 677; refute inert/seat shift) */ /* R128: register arrayBytes (const R113, hint never; orig eax=m_1c shl2/cmp 0x100000 retained to push eax malloc/alloca, obj over orig 677-class frame). Confirm eax retained both arms; refute inert/spill. */ /* B20R113: named const allocation byte-count claimant (orig mov EAX,[ECX+0x1c]/shl EAX,2/cmp EAX,0x100000 0x45c185-0x45c18b, onStack byte store after cmp, EAX retained to push EAX malloc arm or add EAX,3/and EAX,~3 alloca arm; m_1c*4 recomputed in condition and both arms through polarity R103/onStack R104 doses, never named. One const claimant born before the onStack store should CSE into both arms like the single orig EAX. Confirm: single shl EAX,2/cmp, byte store after cmp, push EAX or add/and with no m_1c reload, frame sub 0x1c, size toward 677; refute: arrayBytes slot/frame growth or per-arm reload+shl persists) */
    onStack = 0;
    if (arrayBytes >= 0x100000) { /* B20R103: inverted alloca/malloc branch polarity (orig cmp EAX,0x100000 at 0x45c18b, mov [EBP+0xc],EDX remainder and mov byte[EBP+0xf],0 onStack interleaved, jnc 0x45c1ad malloc block placed after the alloca fallthrough and its jmp join at 0x45c1b9, alloca arm sets onStack byte=1 inline; positive if(size<0x100000){alloca}else{malloc} through decl-at-use R76/register ap R95/remaining R99/chunk clamp R102 lets the compiler choose the opposite arm layout. Testing the malloc condition first mirrors orig jnc-to-malloc with alloca as the fallthrough arm. Confirm: jnc to malloc block after alloca+jmp join, onStack byte stores at [EBP+0xf], frame sub 0x1c, size toward 677; refute: arm layout unchanged or extra jump/size growth) */
        array = (CPacket0045C120 **)Helper0045C120_004A12F1(
            arrayBytes); /* B20R114: arrayBytes consumed in both arms, per-arm m_1c*4 recompute dropped (orig single EAX shl/cmp 0x45c188 retained to push EAX malloc or add/and alloca; R113 named the claimant but arms still recomputed. Confirm: one shl EAX,2, no per-arm m_1c reload, frame sub 0x1c, size toward 677; refute: arrayBytes slot or reload+shl persists) */
    } else {
        array = (CPacket0045C120 **)_alloca(arrayBytes);
        onStack = 1;
    }
    // B19R11: upstream for copy loop (orig test
    // count/jle skip, inc/cmp/jl tail; guarded
    // do-while jmp/nop layout differed).
    register long i; /* R153: register long i, register int dropped (orig/obj exact 677 byte mismatch; orig i=EBX dword claimant xor EBX,EBX 0x45c1bf, inc EBX/cmp EBX,[packet+0x1c] copy loop, test EBX,EBX/jbe m_0 guard 0x45c2f7, imul EAX,EBX in payload*8*i 0x45c2d8, push-loop inc ESI beside ap=EBX; header/payload/dataBytes/offset137/remaining140/chunk all long since R136-R146, i the last int claimant in the split loops, width never varied. confirm=677 byte-closer, xor/inc/cmp EBX + test/jbe kept, frame sub 0x1c; refute=inert byte mismatch, size leaves 677, or i takes a slot/reseats ap) */ /* B20R88: register i declaration moved to copy-loop point, its first assignment (orig packet=EBX push EBX/mov EBX,[EBP+8], header=ESI mov ESI,EAX, EBX reused mtu/payload, i born xor EBX,EBX after array alloc when packet/header/payload dead; register i declared before header call made loop counter claimant #2 ahead of header, reserving EBX for i and seating packet=ESI/header=EBX R33-R87. Decl-at-use applied to dataBytes/payload/array/chunk/remaining R76/R81 but i left early; moving only declaration mirrors orig birth order packet,header,...,i, frame-neutral. Confirm: prologue 53 8b 5d 08 56 57, header on ESI, xor EBX,EBX copy loop; refute: pkt ESI/header EBX or i slot) */
    i = 0; if (packet->m_1c > 0) do { /* B20R123: copy-loop guard on the count itself (orig mov ECX,[EAX+0x1c]/xor EBX,EBX/test ECX,ECX/jle 0x45c267 at 0x45c1b9-0x45c1c3, i=EBX born zero beside the test; i<count guard form R119 invites an entry cmp EBX,ECX. With i=0 the forms are equivalent, and the count test mirrors the orig test/jle and the push-loop guard below. Confirm: test ECX,ECX/jle entry, xor EBX,EBX kept, size toward 677; refute: entry cmp i,count persists or layout inert) */ /* R119: guarded do-while copy loop, for dropped (orig entry cmp i,m_1c, bottom inc/cmp; for thru R118. Confirm entry cmp kept size toward orig; refute inert/extra jump) */
        register CPacket0045C120 *const pkt167 = self->m_728.Pop(); // B20R10F: self
        array[i] = pkt167;
        *pkt167 = *packet; /* R167: Pop call result named pkt167, inline array[i] assign plus subscript struct-copy dropped; confirm EAX stored to array[i] then mov EDI,EAX as rep-movsd dest, size stays 677 byte-closer; refute inert. */
    } while (++i < packet->m_1c);
    // B18R12: remaining declared before offset (orig
    // remaining/offset in adjacent ebp slots, offset
    // xor after the copy loop; offset-first obj +16).
    // B19R10: dataBytes mutated as remaining, negPayload
    // slot (orig remaining reuses dataByteLength slot
    // ebp-0x18, negPayload ebp-0x1c, remaining +=
    // negPayload at tail; separate remaining + direct
    // subtract left dataBytes in ebp-0x1c).
    /* R129: offset accumulator dropped, upstream byteOffset=i*payload form in loop */ /* B20R97: register offset (orig 677, splitCount stored m_394 add [edi+0x394],eax 0x45c17f, offset advances by payload each chunk copy; offset plain since decl-init R76 through register ap R95 and register payload R96; confirm: offset in callee-saved reg across memcpy calls, no slot reload; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R76: decl-init at use, see above */ // B19R11: no negPayload local
    // B19R5: negPayload/chunk function-scope slots (orig
    // remaining/chunk/offset/negPayload in ebp slots,
    // remaining += -payload at the tail).
    // B18R11: chunk declared before negPayload (orig
    // chunk ebp-0xc, negPayload a later slot; neg-first
    // swapped the slot order).
    // B19R4: no negPayload local (orig frame sub
    // 0x1c, packet=EBX/header=ESI; extra slot widened
    // frame to 0x20 and rotated packet/header).
    // B18R6: do-while split loop (orig no entry test,
    // inc i / cmp i,count / jc at tail; for entry test
    // duplicated the bound check, +35).
    /* R81: remaining declared at split-loop point, init
       from dataBytes (asm evidence: orig mov EDI,[EBP-0x18]
       dataBytes, mov [EBP-0x14],0 offset, mov [EBP-0x1c],
       negPayload, then redundant mov [EBP-0x18],EDI store
       before loop entry, chunk cmp EDI,ESI on the EDI copy,
       tail add [EBP-0x18],negPayload -- a separate remaining
       local initialized from dataByteLength into the same
       ebp-0x18 slot, not dataBytes mutated in place, which
       emits no entry store. Separate remaining was only
       tried pre-declared before offset in slot-first context
       (B18R12/B19R10, dataBytes left in ebp-0x1c); decl-at-use
       after the copy loop in decl-at-use context is untried
       and lets remaining reuse dead dataBytes' slot.
       Confirm: redundant mov [EBP-0x18],EDI at loop entry,
       frame stays 0x1c; refute: remaining takes ebp-0x1c/
       frame grows or entry store absent) */
    /* R129: remaining accumulator dropped, upstream dataBytes-byteOffset form */ /* B20R99: register remaining (orig EDI claimant, [EBP-0x18] store/reload, cmp EDI,ESI; never itself hinted). Confirm EDI cmp, frame kept; refute slot-only/reseat */
    i = 0;
    register long offset137 = 0; /* R154: register offset137, plain long dropped (orig/obj exact 677 byte mismatch; orig offset slot [EBP-0x14] zeroed mov [EBP-0x14],EBX 0x45c270, read add ESI,[EBP-0x14] 0x45c2a2, tail mov ESI,[EBP-0x14]/add ESI,EDX/mov [EBP-0x14],ESI 0x45c332-46; offset137 plain since birth R137/long R138, register hint never on this claimant -- B20R97 register offset was the pre-R129 accumulator form; confirm=size stays 677 byte-closer, ESI tail add/store + frame sub 0x1c kept; refute=inert byte mismatch, offset137 loses [EBP-0x14] slot or reseats payload/i) */
    register long remaining140 = dataBytes; /* R155: register remaining140, plain long dropped (orig/obj exact 677 byte mismatch; orig remaining EDI claimant mov EDI,[EBP-0x18]/cmp EDI,ESI vs payload 0x45c267-281, reload EDI 0x45c27e each iter, slot [EBP-0x18] tail add negPayload; remaining140 plain since R140 beside register offset137 R154/register long i R153, hint never in this context. Confirm: EDI cmp/reload kept, frame 0x1c, size 677; refute: inert or remaining reseats/slot-only) */ /* R140: remaining accumulator beside offset137, chunk from it (orig remaining slot [EBP-0x18] cmp vs payload, tail sub; obj~693 orig677 frame0x1c; confirm slot+cmp+tail, refute frame grows/inert) */ // R138: long offset matching register-long payload (orig dword offset [EBP-0x14], tail add ESI,EDX; int R137 vs long payload R136 conversion nodes; toward 677 frame 0x1c) /* R137: offset-only accumulator claimant, i*payload recompute dropped (orig offset slot [EBP-0x14] zero-stored from EBX at 0x45c270, memcpy source add ESI,[EBP-0x14] at 0x45c2a2, tail add ESI,EDX payload/mov [EBP-0x14],ESI at 0x45c332-46 -- no imul i*payload anywhere in the split loop; R129 dropped the offset/remaining accumulator pair for upstream byteOffset=i*payload, and the pair forms R97-R128 always carried remaining/negPayload claimants beside offset. Offset alone, chunk still dataBytes-offset137, is the untried partial: one slot claimant born zero before the loop, advanced by payload at the tail. Confirm: offset slot zero store at loop entry, add ESI,offset-slot memcpy source, tail add payload/store, imul gone, frame sub 0x1c, size toward 677; refute: inert (already strength-reduced), frame grows, or chunk/i seats shift) */
    do {
        // B18R8: chunk ternary (orig cmp remaining,payload /
        // chunk slot=remaining jle, else chunk=payload and
        // remaining=payload in EDI; R7 if/else +16).
        register long chunk; /* R156: register long chunk, plain long dropped (orig/obj exact 677 byte mismatch; orig cmp EDI,ESI 0x45c281, mov [EBP-0xc],EDI chunk slot, clamp mov [EBP-0xc],ESI, chunk value live in EDI through alloc push/memcpy length, reload cmp EAX,EDX 0x45c2c5 and shl EAX,3 m_30 store; register chunk was int-form R110, plain long R143, register+long combo never tried, now beside register i R153/offset137 R154/remaining140 R155. Confirm: cmp EDI,ESI/mov [EBP-0xc],EDI/clamp sequence and EDI chunk value kept, frame sub 0x1c, size stays 677 byte-closer; refute: inert, size leaves 677, or chunk displaces i/remaining) */ /* R143: plain long chunk, int dropped (orig 677 exact-size byte mismatch; orig chunk slot [EBP-0xc] fed by EDI remaining/clamp ESI payload 0x45c281-8b, payload/remaining both long since R136/R140, int chunk forces (int)remaining cast + int/long clamp/!= conversion nodes absent in orig dword compare; chunk type never varied, plain-int R139 only dropped register hint. Confirm: cmp EDI,ESI/mov [EBP-0xc],EDI/jle/clamp slot sequence, frame 0x1c, size stays 677; refute: inert, size leaves 677, or chunk register home) */ /* R139: plain int chunk, register hint dropped (orig 677 frame 0x1c; orig chunk is a frame-slot claimant mov [EBP-0xc],EDI at 0x45c283, clamp mov [EBP-0xc],ESI, reload mov EAX,[EBP-0xc] for cmp EAX,EDX payload and shl EAX,3 m_30 store -- never a callee-saved home; register chunk B20R110 thru offset137 R137/long offset R138 competes with payload ESI/i EBX. Plain chunk is the upstream splitPacketLength slot shape. Confirm: chunk slot store/reload at [EBP-0xc], frame 0x1c, size toward 677; refute: chunk register home or slot order shifts) */ /* B20R110: register chunk claimant (orig cmp EDI,ESI remaining-vs-payload at 0x45c281, mov [EBP-0xc],EDI chunk slot, jle, clamp mov EDI,ESI, push EDI alloc size, chunk value live in EDI through memcpy length and cmp EAX,EDX chunk-vs-payload at 0x45c2c5; plain chunk through ternary R18/decl-init R102/assignment-in-condition R106 is a slot-only claimant reloaded per use. Register hint should seat chunk in EDI as remaining's successor claimant while keeping the ebp-0xc slot store. Confirm: push EDI alloc, frame sub 0x1c kept, size toward 677; refute: chunk slot-only/reloads unchanged or i/remaining reseat) */ /* B20R106: chunk assignment-in-condition clamp, R102 decl-init plus separate test merged (orig 0x45c281 cmp EDI,ESI remaining vs payload/0x45c283 mov [EBP-0xc],EDI chunk slot store before the branch/jle 0x45c28d/mov [EBP-0xc],ESI/mov EDI,ESI clamp arm, push EDI alloc -- compare, unconditional slot store and branch are one sequence on the remaining value; decl-init chunk=remaining then if(chunk>payload) R102 gives the scheduler two separate chunk nodes and lets it sink the slot store after the compare. Assignment inside the condition ties cmp, slot store and jle to the single remaining claimant like orig. Confirm: cmp EDI,ESI/mov [EBP-0xc],EDI/jle/mov [EBP-0xc],ESI sequence, frame sub 0x1c kept, size toward 677; refute: single post-compare slot store stays or chunk takes a register displacing i/remaining) */
        chunk = remaining140; /* R143: cast dropped with long chunk, see decl */ /* R140: chunk=remaining140 */ /* R137: chunk from offset accumulator, see above */ /* R129 upstream SplitPacket second-loop form */ /* R122: unconditional chunk store + orig-order clamp test (orig cmp EDI,ESI remaining vs payload 0x45c281, mov [EBP-0xc],EDI before jle, clamp mov [EBP-0xc],ESI; swapped assignment-in-condition R120. Confirm cmp/store/jle sequence frame 0x1c size toward 677; refute inert/reseat) */
        chunk = chunk > payload ? payload : chunk; /* R159: self-ternary chunk clamp, if-assign dropped (orig exact 677 byte mismatch; orig cmp EDI,ESI remaining vs payload 0x45c281, unconditional chunk slot store mov [EBP-0xc],EDI 0x45c283, jle 0x45c286, clamp arm mov [EBP-0xc],ESI and mov EDI,ESI 0x45c288-8b, chunk slot EBP-0xc never callee-saved; unconditional store plus if-clamp since R122 thru register chunk R156 and nonzero i guard R158, B18R8 ternary assigned from remaining directly in pre-R122 context, self-select form never tried. Confirm: cmp EDI,ESI, chunk slot store both arms, jle layout, frame sub 0x1c, size stays 677 byte-closer; refute: inert byte mismatch, branch layout flips, or size leaves 677) */
        array[i]->m_34 = (char *)Helper0045C120_004A12F1(chunk);
        memcpy(array[i]->m_34, offset137 + packet->m_34, chunk); /* R135: offset-first memcpy source arithmetic, base-first dropped, orig mov ESI,[EAX+0x34] packet data 0x45c29f/add ESI,[EBP-0x14] offset slot 0x45c2a2 then rep movsd/movsb; confirm add ESI,offset-slot form with chunk EDI/clamp slot kept, size toward 677 (upstream body 693), refute inert or extra lea/imul for byteOffset. */ /* R109: index-first ptr arith, orig mov ESI,[EAX+0x34]/add ESI,offset */
        if (chunk != payload)
            array[i]->m_30 = packet->m_30 - i * (payload * 8); /* B20R160: operand commute i*(payload*8), (payload*8)*i dropped (orig/obj exact 677 byte mismatch; orig lea EAX,[EDX*8] 0x45c2d1 then imul EAX,EBX i 0x45c2d8, sub ECX,EAX into m_30 store, sole imul in chunk loop; this product form never varied, R108 shift dose was the else-arm chunk<<3 only. Commuted tree makes i the outer multiplicand claimant beside i=EBX/payload=ESI, may flip imul operand seating toward orig. Confirm: lea [payload*8] + imul with EBX kept, size stays 677 byte-closer; refute: inert byte mismatch or extra imul/lea claimant) */
        else
            array[i]->m_30 = chunk << 3; /* R108: shift form for chunk bit count (orig shl EAX,3 at 0x45c2ee on the chunk slot value, mov [ECX+0x30],EAX; chunk*8 multiplication node may keep a separate imul/lea claimant competing with i=EBX. Confirm: shl 3 on chunk value into m_30 store, size toward 677; refute: inert or lea [chunk*8] appears) */
        (*(array + i))->m_18 = i; /* B20R161: pointer-arith deref for m_18 store, subscript dropped (orig exact 677 byte mismatch; orig mov ECX,[EAX+EBX*4] array element scaled load 0x45c2f9 then mov [ECX+0x18],EBX i store 0x45c2fc, i=EBX claimant, array slot-reloaded; subscript form at this store in every dose, pointer-arith deref never here. Confirm: scaled [EAX+EBX*4] load plus m_18 store kept, size stays 677 toward match; refute: inert byte-identical obj or extra lea/add for array+i) */
        array[i]->m_14 = self->m_2dc; // B20R10F: self
        array[i]->m_1c = packet->m_1c;
        if (i != 0) /* R158: nonzero i guard, unsigned greater-than-zero dropped (orig exact 677 byte mismatch; orig test EBX,EBX then jbe past m_0 store at 0x45c2f7, i is loop counter never negative in context; unsigned form since B20R93, plain nonzero test never here. Confirm test EBX,EBX plus jbe or jz m_0 guard, frame kept; refute inert or cmp form) */ /* B20R93: unsigned >0 guard form (orig 0x45c2f7 test ebx,ebx early, flags preserved across m_18/m_14/m_1c stores, 0x45c31c jbe skip over the m_0=m_b4++ block -- test+jbe is the unsigned >0 encoding, signed i!=0 can only give test+jz/jnz, never jbe. Cast at this compare only, i stays signed for the jl copy/push loops and jc split tail. Confirm: test ebx,ebx + jbe at the guard, size toward 677; refute: cmp/test+jz/jnz stays or guard test moves after the stores) */
            array[i]->m_0 = self->m_b4++; // B20R10F: self
        /* R129: offset tail update dropped */ /* R118: plain reassign offset/remaining, compound dropped (orig add/sub tail claimant order in split loop, compound forms thru R117 const self slot; plain reassign pair never dosed here. Confirm tail add/sub order kept, frame 0x1c; refute inert/seat shift) */
        /* R129: remaining tail update dropped */ /* R124: compound neg-payload tail update (orig mov EAX,ESI/neg EAX/mov [EBP-0x1c],EAX negPayload slot at loop entry 0x45c26c-73, tail add dword[EBP-0x18],ECX negPayload 0x45c33a; plain reassign remaining-payload since R118 in register-remaining R99/const-self R117/chunk-clamp R122 context -- no negated claimant exists for the allocator to hoist into the [EBP-0x1c] slot. Compound += -payload in current context untried (B19R11 form predates decl-at-use/register doses). Confirm: neg + [EBP-0x1c] store before loop, tail add [EBP-0x18],reg, frame sub 0x1c, size toward 677; refute: inert, sub tail stays, or frame grows) */
        offset137 += payload; remaining140 += -payload; /* R141: compound neg-payload tail update in offset137+remaining140 exact-size context, subtract dropped (orig neg EAX/mov [EBP-0x1c],EAX negPayload slot at loop entry 0x45c26c-73, tail add dword[EBP-0x18],ECX 0x45c33a beside offset add/store; exact size 677 r140 byte mismatch, subtract tail gives no negated claimant to hoist, compound neg form R124 predates offset137 R137 and remaining140 R140 pair. Confirm: neg plus [EBP-0x1c] store before loop, tail add [EBP-0x18],reg, frame sub 0x1c, size stays 677; refute: inert, sub tail stays, frame grows, or size leaves 677) */ /* R140: remaining tail subtract */ /* R137: tail advance, see offset137 decl above */
    } while ((unsigned int)++i < (unsigned int)packet->m_1c);
    ++self->m_2dc; /* B20R115: prefix m_2dc inc (orig inc word [eax+0x2dc] 0x45c352; postfix thru R114). Confirm single inc word; refute inert. */ // B20R10F: self
    // B18R3: array pointer iterated in push loop (orig
    // EBX=array add 4/iter push EBX; index form
    // recomputed &array[i] each iteration).
    {
        // B18R14: guarded do-while push loop, separate
        // counter (orig i=ESI xor, test count/jle skip,
        // ap=EBX add 4; for form obj +16).
        /* B20R127: ap decl moved inside push guard below */ /* R121: ap born inside push guard below (orig xor ESI i/test count/jle skip, only then mov EBX,[EBP-4] ap; ap decl-init before guard thru R120. Confirm ap load after jle, size toward 677; refute inert) */ // B20R95: register ap (orig push-loop array ptr EBX mov ebx,[ebp-4]/push ebx/add ebx,4, i=ESI; ap never hinted through register packet/header/dataBytes/i R85-R93; hint should claim EBX instead of plain local competing register i. Confirm: ap=EBX push loop; refute: ap slot/other seat)
        // B19R11: i reused as push counter (orig
        // i=ESI xor at push loop; separate j slot).
        i = 0;
        if (packet->m_1c > 0) {
            register CPacket0045C120 **ap = array; /* B20R127: ap decl-init inside push guard, split decl/assign dropped (orig xor ESI,ESI/test count/jle skip, only then mov EBX,[EBP-4] ap 0x45c35e-64; ap declared outside guard thru R126. Confirm: ap load after jle, toward 677; refute: inert) */
            do {
                /* B20R101: index-first pointer arithmetic for
                   the push queue (orig 0x45c370 mov ECX,[EDI+8]/
                   shl ECX,4, push EBX, 0x45c377 lea
                   ECX,[ECX+EAX+0x68] SIB base=ECX channel
                   offset/index=EAX this reload; (char*)this +
                   0x68 + packet->m_8*0x10 before gives
                   base=this/index=channel offset. Confirm: lea
                   SIB 01 [ECX+EAX+0x68]; refute: SIB unchanged
                   or extra add/lea) */
                register CQueue0045C120 *const queue = /* R152: register const-pointer queue claimant (orig/obj exact 677; orig lea ECX,[ECX+EAX+0x68] 0x45c377 sole ECX receiver for Push, ap=EBX, self reloaded [EBP-8]; plain queue in every dose, last plain local in loop beside register ap/register-const self R150/register splitCount R151, register/const queue never tried here). Confirm lea ECX queue/push EBX ap/call Push, frame sub 0x1c size 677 byte-closer; refute inert, queue slot, ap/self reseat. */
                    (CQueue0045C120 *)(packet->m_8 * 0x10 +
                                       (char *)self + 0x68);
                queue->Push(ap); /* B20R105: ap increment split out of the Push argument, post-increment-in-arg dropped (orig 0x45c376 push EBX ap, lea ECX queue, call 0x44e2a0 Push, mov EAX,[EDI+0x1c], inc ESI i, add EBX,4 ap advance after the call, cmp ESI,EAX/jl -- ap is pushed unchanged and advanced only in the loop tail beside the i increment; Push(ap++) through register ap R95/volatile onStack R104 makes the increment part of the call expression, scheduling add EBX,4 into the arg setup. Separate statement mirrors orig push/call/add order. Confirm: push EBX before call, add EBX,4 after call beside inc ESI, frame sub 0x1c, size toward 677; refute: add stays before the call or ap takes a slot) */
                ++ap; /* B20R116: prefix ap inc, coordinator fill-in worker 429 (orig ap=EBX add 4/iter push loop; postfix ap thru R115 prefix m_2dc. Confirm add ebx,4 kept; refute inert) */
            } while (++i < packet->m_1c);
        }
    }
    Helper0045C120_004A1368(packet->m_34);
    self->m_728.Method0044EB60(packet); // B20R10F: self
    if (onStack == 0) /* B20R112: explicit ==0 onStack free guard, negation dropped (orig mov AL,byte[EBP+0xf]/test AL,AL/jnz skip-free 0x45c3a6; truthiness forms through register header/chunk/ap R85-R111, explicit equality on onStack never dosed. Confirm: byte load/test/jnz, prologue 53 8b 5d 08 56 57 and frame sub 0x1c kept, size toward 677; refute: inert or onStack slot shift) */
        Helper0045C120_004A1368(array);
}

// ---- B+tree node shapes ----
struct CNode0045CBE0 {
    unsigned char m_0;
    char _pad[3];
    int m_4;
    unsigned short m_8[32];
    int m_48[32];
    CNode0045CBE0 *m_c8;
    CNode0045CBE0 *m_cc;
    CNode0045CBE0 *m_d0[33];
};

struct COut0045CBE0 {
    unsigned short m_0;
    char _pad[2];
    int m_4;
};

struct CUnk0045CBE0 {
    char _pad[0x18];
    CNode0045CBE0 *Method0045C8F0();
    unsigned char Method0045B930(unsigned short key, CNode0045CBE0 *node,
                                 int *index);
    CNode0045CBE0 *Wrap(unsigned short key, int *data, int index,
                        CNode0045CBE0 *child, CNode0045CBE0 *node,
                        COut0045CBE0 *out);
};

CNode0045CBE0 *CUnk0045CBE0::Wrap(unsigned short key, int *data, int index,
                                  CNode0045CBE0 *child,
                                  CNode0045CBE0 *node, COut0045CBE0 *out)
{
    // Batch 17 r5: index declared and assigned separately
    // (orig index=EDX, shift pointer=ECX; init-at-decl
    // colored index=ECX, +8).
    // Batch 17 r6: cnt local loaded before index (orig
    // eax=nd->m_4, edx=index, shift pointer=ECX; r5
    // index-first colored index=ECX/shift=EDX, +8).
    // Batch 17 r8: nd local copy used throughout (orig
    // node=EBX/index=EDX/shift-ptr=ECX/temp=ESI; r7 param
    // direct rotated every register one slot, +24).
    // B18R3: newNode declared at top (orig this slot
    // esp+8, newNode esp+0xc adjacent; late decl
    // scattered the two frame slots).
    CNode0045CBE0 *newNode;
    // B18R12: localIndex declared at top (orig frame
    // slots this/newNode/localIndex adjacent; tail
    // decl obj +8).
    // B18R13: nd copy before localIndex decl (orig
    // node=EBX loaded at entry; localIndex-first +8).
    // B19R4: register nd (orig nd=EBX, shift temp
    // =ESI; plain nd colored ESI, temp EDI).
    register CNode0045CBE0 *nd = node;
    int localIndex;
    // B18R2: index param direct, no index local (orig
    // EDX loaded once from index slot, this spilled;
    // index local colored ECX/shift-ptr swapped).
    // Batch 18: no cnt local, test nd->m_4 directly
    // (orig eax=nd->m_4 cmp 32, index=EDX, shift ptr=ECX;
    // r9 cnt local +24).
    if (nd->m_4 < 32) {
        if (nd->m_4 > index) {
            unsigned short *p = &nd->m_8[nd->m_4];
            int n = nd->m_4 - index;
            do {
                p[0] = p[-1];
                p--;
            } while (--n);
        }
        if (nd->m_0) {
            if (nd->m_4 > index) {
                int *p = &nd->m_48[nd->m_4];
                int n = nd->m_4 - index;
                do {
                    p[0] = p[-1];
                    p--;
                } while (--n);
            }
        } else {
            // Batch 17 r8: cnt1 local (orig inc eax /
            // lea esi,[edx+1] / lea ecx,[ebx+eax*4+0xd0];
            // r7 folded to lea 0xd4 with eax=m_4).
            int cnt1 = nd->m_4 + 1;
            // Batch 17 r9: index1 local (orig lea esi,[index+1]
            // cmp/sub esi; r8 sub index + dec). nd used for
            // m_cc above so node param dies at entry (orig
            // node=EBX; r8 node live rotated regs, +24).
            int index1 = index + 1;
            if (cnt1 > index1) {
                CNode0045CBE0 **p = &nd->m_d0[cnt1];
                int n = cnt1 - index1;
                do {
                    p[0] = p[-1];
                    p--;
                } while (--n);
            }
        }
        nd->m_8[index] = key;
        if (nd->m_0)
            nd->m_48[index] = *data;
        else
            nd->m_d0[index + 1] = child;
        nd->m_4++;
        return 0;
    }
    newNode = Method0045C8F0();
    newNode->m_0 = nd->m_0;
    if (nd->m_0) {
        newNode->m_c8 = nd->m_c8;
        if (nd->m_c8)
            nd->m_c8->m_cc = newNode;
        newNode->m_cc = nd;
        nd->m_c8 = newNode;
    }
    if (index >= 16) {
        // B19R5: R4 pointer-iteration split copies reverted
        // (923 vs 1008 regression); index/dst/count form back.
        // Batch 17 r3: second loops continue i instead of
        // resetting it (orig materializes i=ESI and dst=EDI
        // end values before the count loops; r2 reset let the
        // compiler derive dst from index and drop i, -164).
        // B18R8: separate count2 for data/child (orig
        // key count=EDI, data/child count=EBP xor after
        // the key loops; R7 one-var reset +24).
        // B18R9: i/count2 declared with count up front,
        // count2 assigned after key loops (orig count
        // =EDI, i=EAX, count2=EBP xor after key loops;
        // late count2 decl obj +24).
        // B18R10: key copies pointer/countdown form
        // (orig src slot/dst EBP/count=index-16, second
        // dst EDI/src EBP/count=32-i; index loops +24).
        // B18R11: count declared before i (orig count
        // =EDI, i=EAX; i-first obj +8).
        int count = 0;
        int i = 16;
        int count2;
        if (index > 16) {
            // B18R14: volatile src slot (orig src in a
            // frame slot reloaded/stored per iteration,
            // dst=EBP; plain src obj +8).
            unsigned short *src = &nd->m_8[16]; /* B18R15: volatile src +16, reverted */
            unsigned short *dst = &newNode->m_8[0];
            int n = index - 16;
            count = n;
            i = index;
            do {
                *dst++ = *src++;
            } while (--n);
        }
        newNode->m_8[count++] = key;
        if (i < 32) {
            // B19W03: src declared before dst, as in the
            // first copy loop (orig src slot/dst reg).
            unsigned short *src = &nd->m_8[i];
            unsigned short *dst = &newNode->m_8[count];
            int n = 32 - i;
            do {
                *dst++ = *src++;
            } while (--n);
        }
        count2 = 0;
        // B19R2: data/child copies pointer/countdown
        // like key copies (R1 src-first 1032->1016;
        // orig src slot/dst ESI/count2 EBP, i=index).
        if (nd->m_0) {
            if (index > 16) {
                // B19R3: volatile src slot in data copy
                // only (orig src slot reload/store per
                // iteration, dst=ESI; R2 plain pointer
                // copies overshot to 1005, orig 1008).
                int *volatile src = &nd->m_48[16];
                int *dst = &newNode->m_48[0];
                int n = index - 16;
                count2 = n;
                i = index;
                do {
                    *dst++ = *src++;
                } while (--n);
            }
            newNode->m_48[count2++] = *data;
            if (i < 32) {
                int *src = &nd->m_48[i];
                int *dst = &newNode->m_48[count2];
                int n = 32 - i;
                count2 += n;
                do {
                    *dst++ = *src++;
                } while (--n);
            }
        } else {
            if (index > 16) {
                // B19R5: volatile src in child copy only
                // (orig src slot esp+0x24 reload/store per
                // iteration like data copy; plain src -3).
                CNode0045CBE0 **volatile src = &nd->m_d0[17];
                CNode0045CBE0 **dst = &newNode->m_d0[0];
                int n = index - 16;
                count2 = n;
                i = index;
                do {
                    *dst++ = *src++;
                } while (--n);
            }
            newNode->m_d0[count2++] = child;
            // B18R6: second child loop starts at i
            // (orig lea ecx,[index+1], src=&m_d0[index+1]).
            // B19R2: i=index after pointer copy, step to
            // index+1 for the second loop.
            for (i++; i < nd->m_4 + 1; i++)
                newNode->m_d0[count2++] = nd->m_d0[i];
            out->m_4 = 2;
            out->m_0 = newNode->m_8[0];
            // Batch 17 r7: memmove for the variable shift
            // (orig lea ecx,[count-1] / rep movsw; r6 loop
            // form, +8).
            memmove(newNode->m_8, newNode->m_8 + 1,
                    (count2 - 1) * 2);
        }
        nd->m_4 = 16;
        newNode->m_4 = count2;
        return newNode;
    }
    {
        unsigned short *s = &nd->m_8[15];
        unsigned short *d = &newNode->m_8[0];
        int n = 17;
        do {
            *d++ = *s++;
        } while (--n);
    }
    if (nd->m_0) {
        int *s = &nd->m_48[15];
        int *d = &newNode->m_48[0];
        int n = 17;
        do {
            *d++ = *s++;
        } while (--n);
    } else {
        CNode0045CBE0 **s = &nd->m_d0[16];
        CNode0045CBE0 **d = &newNode->m_d0[0];
        int n = 17;
        do {
            *d++ = *s++;
        } while (--n);
        out->m_4 = 2;
        out->m_0 = newNode->m_8[0];
        // Batch 17 r3: orig unrolls this shift 16x (loop form),
        // memmove intrinsic gave rep movsw.
        for (int i = 0; i < 16; i++)
            newNode->m_8[i] = newNode->m_8[i + 1];
    }
    nd->m_4 = 15;
    Method0045B930(key, nd, &localIndex);
    Wrap(key, data, localIndex, child, nd, out);
    newNode->m_4 = 17;
    return newNode;
}

// ---- 0x0045cfd0 (B+tree delete rebalance) ----
struct CNode0045CFD0 {
    unsigned char m_0;
    char _pad[3];
    int m_4;
    unsigned short m_8[32];
    int m_48[32];
    CNode0045CFD0 *m_c8;
    CNode0045CFD0 *m_cc;
    CNode0045CFD0 *m_d0[33];
};

struct COut0045CFD0 {
    unsigned short m_0;
    char _pad[2];
    int m_4;
};

extern void __stdcall Helper0045CFD0_0045BCF0(CNode0045CFD0 *node);
extern void __stdcall Helper0045CFD0_0045BC70(CNode0045CFD0 *node);
extern void __stdcall Helper0045CFD0_0045C910(CNode0045CFD0 *node);

struct CUnk0045CFD0 {
    char _pad[0x10];
    CNode0045CFD0 *m_10;
    CNode0045CFD0 *m_14;
    void Method0045B8A0(int index, CNode0045CFD0 *node);
    unsigned char Wrap(int index, CNode0045CFD0 *node, unsigned short key,
                       COut0045CFD0 *out);
};

unsigned char CUnk0045CFD0::Wrap(int index, CNode0045CFD0 *node,
                                 unsigned short key, COut0045CFD0 *out)
{
    // Batch 17 r4: right declared before left (orig
    // right/child=EDX, left/out path via ESI/EDI).
    // B18R6: left declared before right (orig left=ESI,
    // right=EDI in merge; right-first rotated coloring).
    // B18R10: self copy spilled at entry (orig this
    // in frame slot, reloaded for m_14 check; this
    // direct same size).
    // B19R6: under declared first (orig xor EAX/cmp ECX,0x10/
    // setl AL after pops; late uchar decl obj -2).
    unsigned char under;
    CNode0045CFD0 *left;
    CNode0045CFD0 *right;
    // B18R11: self declared after left/right (orig
    // left=ESI/right=EDI, this in a frame slot;
    // self-first same size, rotated coloring).
    CUnk0045CFD0 *self = this;
    if (index > 0) {
        left = node->m_d0[index - 1];
        if (left->m_4 > 16) {
            CNode0045CFD0 *child = node->m_d0[index];
            Helper0045CFD0_0045BCF0(child);
            if (child->m_0) {
                child->m_8[0] = left->m_8[left->m_4 - 1];
                child->m_48[0] = left->m_48[left->m_4 - 1];
            } else {
                child->m_d0[0] = left->m_d0[left->m_4];
                child->m_8[0] = node->m_8[index - 1];
            }
            node->m_8[index - 1] = left->m_8[left->m_4 - 1];
            left->m_4--;
            return 0;
        }
    }
    if (index < node->m_4) {
        right = node->m_d0[index + 1];
        if (right->m_4 > 16) {
            // B19R4: register child (orig child=EDX in
            // the right-borrow path; plain child=ECX
            // rotated every temp in the block).
            register CNode0045CFD0 *child = node->m_d0[index];
            unsigned short newKey;
            if (child->m_0) {
                child->m_8[child->m_4] = right->m_8[0];
                child->m_48[child->m_4] = right->m_48[0];
                newKey = right->m_8[1];
            } else {
                // B18R7: negated out test (orig test EDI,EDI /
                // jnz skip, same size).
                if (!out->m_4) {
                    out->m_4 = 3;
                    out->m_0 = child->m_8[0];
                }
                child->m_8[child->m_4] = key;
                child->m_d0[child->m_4 + 1] = right->m_d0[0];
                newKey = right->m_8[0];
            }
            node->m_8[index] = newKey;
            child->m_4++;
            Helper0045CFD0_0045BC70(right);
            return 0;
        }
    }
    if (index < node->m_4) {
        left = node->m_d0[index];
        right = node->m_d0[index + 1];
    } else {
        // B18R13: left loaded before right in the merge
        // else arm (orig ESI=m_d0[index-1] then
        // EDI=m_d0[index]; R12 right-first same size).
        left = node->m_d0[index - 1];
        right = node->m_d0[index];
    }
    if (left->m_0) {
        // Batch 17 r5: pointer form with left->m_4++ in the
        // body (orig key-ptr EAX, data-ptr/i spilled, -18
        // index form optimized the reloads away).
        // Batch 17 r8: kp/dp iterate the RIGHT arrays,
        // stores index left by reloaded left->m_4 (orig
        // lea eax,[right+8] / dp slot=&right->m_48, i slot;
        // r7 left-side pointers, +14).
        // Batch 17 r9: i declared before kp/dp (orig i
        // slot esp+0x1c, dp esp+0x20; r8 dp-first swapped
        // the slots, -2).
        // B19R4: dp declared before i (orig i slot
        // esp+0x1c below dp esp+0x20; i-first swapped
        // the slots in obj).
        int *volatile dp0 = right->m_48;
        volatile int i;
        unsigned short *kp = right->m_8;
        // Batch 17 r7: volatile dp pointer (orig dp in a
        // stack slot reloaded/stored each iteration, kp=EAX;
        // r6 volatile i alone register-allocated dp, -17).
        int *volatile &dp = dp0; // B19R4: dp slot from dp0 decl above
        // Batch 17 r6: volatile loop counter (orig i and dp
        // in stack slots, kp=EAX, left->m_4 reloaded each
        // iteration; r5 plain i/dp register-allocated the
        // reloads away, -18).
        for (i = 0; i < right->m_4; i++) {
            left->m_8[left->m_4] = *kp++;
            left->m_48[left->m_4] = *dp++;
            left->m_4++;
        }
    } else {
        left->m_8[left->m_4] = key;
        left->m_d0[left->m_4 + 1] = right->m_d0[0];
        left->m_4++;
        // B19R4: pointer iteration like the leaf merge
        // (orig kp=EDX, child-ptr in a slot, i=ECX,
        // left->m_4 reloaded; index form recomputed
        // right->m_8[i]/m_d0[i+1] bases each iteration).
        {
            // B18R8: i declared after kp/cp (orig kp=EDX,
            // cp in esp+0x20 slot reloaded/stored, i=ECX
            // xor after the pre-loop stores).
            unsigned short *kp = right->m_8;
            CNode0045CFD0 **volatile cp = &right->m_d0[1];
            int i;
            for (i = 0; i < right->m_4; i++) {
                left->m_8[left->m_4] = *kp++;
                left->m_d0[left->m_4 + 1] = *cp++;
                left->m_4++;
            }
        }
    }
    // B18R9: nested tail-delete form (orig cmp index,
    // node->m_4/jge, test index/jle skip, one shared
    // push node/push index call tail; if/else-if form
    // duplicated the pushes, same size).
    // B19R5: orig branch order, index<m_4 arm first
    // (orig cmp/jge to test-index arm, shared push
    // tail, index re-tested after; nested form -2).
    if (index < node->m_4) {
        Method0045B8A0(index, node);
    } else if (index > 0) {
        Method0045B8A0(index - 1, node);
    }
    if (index == 0 && left->m_0) {
        out->m_4 = 3;
        out->m_0 = left->m_8[0];
    }
    if (self->m_14 == right)
        self->m_14 = right->m_c8;
    if (right->m_0) {
        if (right->m_cc)
            right->m_cc->m_c8 = right->m_c8;
        if (right->m_c8)
            right->m_c8->m_cc = right->m_cc;
    }
    Helper0045CFD0_0045C910(right);
    *(int *)right = 0;
    // Batch 17 r9: bool local return (orig xor eax,eax
    // before cmp 0x10,ecx/setl; r8 direct return
    // dropped the xor).
    // Batch 18: unsigned char under (orig xor eax,eax /
    // cmp 0x10,ecx / setl; bool r9 still -2).
    // B18R2: cast-expression return (orig xor eax,eax /
    // cmp 0x10,ecx / setl al; bool/uchar locals -2).
    // B18R14: cast-expression return (orig xor eax,eax /
    // cmp 0x10,ecx / setl al; ternary obj same).
    // B19W03: int result local (orig xor eax,eax /
    // cmp ecx,0x10 / setl al; ternary/cast/bool -2).
    // B19R2: uchar under declared apart (R1 int
    // local inert 688; orig xor EAX/cmp/setl, -2).
    // B19R3: volatile under slot (orig xor EAX /
    // cmp / setl AL; plain uchar/int locals -2).
    // B19R4: revert R3 volatile under (696 vs orig
    // 690; plain uchar apart was 688, -2 dose).
    under = node->m_4 < 16; // B19R6: decl at top, see above
    return under;
}
// ---- 0x0045d290 (ReliabilityLayer Send: build packet, queue/split) ----
struct CPacket0045D290 {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    unsigned char m_10;
    char _pad2[1];
    unsigned short m_12;
    char _pad3[0x1c - 0x14];
    int m_1c;
    __int64 m_20; // B19R7: upstream creationTime
    __int64 m_28; // B19R10: upstream nextActionTime (int64)
    int m_30;
    char *m_34;
};

struct CQueue0045D290 {
    char _pad[0x10];
    void Method0044E2A0(CPacket0045D290 **p);
};

struct CSub0045D290 {
    unsigned char Method00463810();
};

struct CPool0045D290 {
    CPacket0045D290 *Method0045BD60();
};

extern void *Helper004A12F1_0045D290(unsigned int n);

struct CUnk0045D290 {
    char _pad[0x68];
    CQueue0045D290 m_68[4];
    char _pad2[0xb4 - 0xa8];
    unsigned short m_b4;
    char _pad3[0x1d4 - 0xb6];
    unsigned short m_1d4[32];
    unsigned short m_214[32];
    char _pad4[0x38c - 0x254];
    int m_38c;
    int m_390;
    char _pad5[0x484 - 0x394];
    CSub0045D290 m_484;
    char _pad6[0x728 - 0x485];
    CPool0045D290 m_728;
    int Method0045B1F0(CPacket0045D290 *p);
    void Method0045C120(CPacket0045D290 *p, int mtu);
    // B19R7: upstream Send signature (bool return/copy,
    // RakNetTimeNS time)
    bool Wrap(char *data, int bits, int priority, int reliability,
              unsigned char channel, bool copy, int mtu, __int64 time);
};

bool CUnk0045D290::Wrap(char *volatile data /* B20R103: top-level volatile data pointer parameter, definition only, not mangled (orig 417, data param-slot-resident whole life: memcpy src mov ESI,[ESP+0x20] at 0x45d319 after alloc call, else-branch mov EAX,[ESP+0x1c] at 0x45d33f, never a register home despite living across pool/alloc calls; priority/reliability/channel/copy/mtu/time all volatile R93-R98 and bits register R89, data the last plain parameter claimant competing this=EBX/bits+maxDataSize=ESI/bytes=EDI/packet=EBP/splitPacket=CL for the third frame slot behind obj 460 push-ECX prefix. Volatile pointer forces both param-slot loads exactly as orig and removes that claimant; pointee stays plain char so mangling PAD unchanged, memcpy/assign uses unaffected. Confirm: sub ESP,8 no push ECX, data slot loads at both sites, size toward 417; refute: prefix/size unchanged, third slot is a local claimant) */, const int bits, /* R156: const int bits param, plain int dropped, definition only, top-level const not mangled (orig 417 obj456 push-ECX third slot; orig mov ESI,[ESP+0x1c] bits 0x45d2ce, lea EDI,[ESI+7]/sar 3 bytes, test ESI,ESI, bits reloaded mov ESI,[ESP+0x20] 0x45d335 after memcpy for mov [EBP+0x30],ESI m_30 store, bits never written anywhere; register bits R89/plain bits R124, const never tried, bits is the sole plain scalar parameter beside volatile data/priority/reliability/channel/copy/mtu/time. Immutable param claimant may stop competing for the third frame slot. confirm=sub ESP,8 no push-ECX, bits ESI load/test/reload kept, size toward 417; refute=inert 456, prefix unchanged) */ /* R124: plain bits param, register dropped (orig 417 obj ~460 push-ECX third slot; orig bits ESI only for bytes lea EDI,[ESI+7]/sar 0x45d2ce, reloaded mov ESI,[ESP+0x20] 0x45d335 after memcpy, ESI clobbered by rep movs; register bits R89 never plain in current context volatile data R103/entry self R114/all-via-self R117/packet decl-init R123. Confirm sub ESP,8 no push-ECX size toward 417; refute prefix unchanged) */ /* B20R89: register bits parameter, coordinator fill-in for rate-limited worker (orig 417, obj 460 push-ECX prefix through R88 register mtu; orig mov ESI,bits at 0x45d2ce, lea EDI,[ESI+7] sar 3 bytes, test ESI,ESI, ESI later reused for mtu and maxDataSize -- bits and mtu share the ESI succession. Register hints tried on packet, bytes, maxDataSize, splitPacket and mtu parameter, never bits. Claiming bits first may seat the ESI chain at entry and drop the third frame slot. Confirm: sub ESP,8, no push ECX, size toward 417; refute: bits takes another seat or size unchanged) */ volatile int priority, /* B20R95: volatile priority+reliability params, definition only, top-level qualifiers not mangled (orig 417 obj 460 push-ECX third frame slot through R93 volatile channel; orig both clamped ints param-slot-resident whole lives across pool/alloc/memcpy: reliability clamp store slot then reload for packet->m_c, priority clamp store then reload for packet->m_8, never register/home slot. Plain priority/reliability let allocator preserve clamped values in home slot competing this=EBX/bits+maxDataSize=ESI/bytes=EDI/packet=EBP/splitPacket=CL. Volatile forces param-slot clamp stores + per-use reloads. Confirm: sub ESP,8 no push ECX, size toward 417; refute: prefix/size unchanged) */
                        volatile int reliability, volatile unsigned char channel, /* B20R93: volatile channel parameter, definition only, top-level qualifier not mangled (orig 417, obj 460 push-ECX prefix = third frame slot through R92 register/const sweeps; orig channel is slot-resident its whole life: cmp byte ptr [ESP+0x28],0x20 / mov byte ptr [ESP+0x28],0 at entry, then mov AL,byte ptr [ESP+0x2c] + movzx reloaded from the param slot inside each ordering branch at 0x45d3c6/0x45d3d9, never a register or home slot despite living across pool/alloc/memcpy/header/encrypt calls to the channel block. Plain unsigned char channel lets the allocator zero-extend it into a long-lived claimant competing with this=EBX/bits+maxDataSize=ESI/bytes=EDI/packet=EBP/splitPacket=CL, forcing the extra frame slot. Volatile forces the byte param-slot clamp and per-branch byte reloads exactly as orig, removing that claimant without touching any register hint. Confirm: sub ESP,8 with no push ECX, byte cmp/store on the channel param slot, mov AL,[slot]+movzx in both branches, size drops toward 417; refute: prefix/size unchanged, meaning the third slot is another claimant) */
                        volatile bool copy, volatile int mtu /* B20R97: volatile copy parameter, definition only (orig 417, copy tested once from its param slot before alloc/memcpy, never register-homed; priority/reliability volatile R95 and mtu volatile R96, copy the last plain scalar parameter claimant; confirm: copy param-slot test, sub ESP,8 no push ECX, size toward 417; refute: inert, size/seats unchanged). Same values and order, not mangled. */, volatile __int64 time) /* B20R98 volatile time slot loads m_20 last 64-bit claimant */ /* B20R96: volatile mtu parameter, definition only, top-level qualifier not mangled (orig 417, obj 460 push-ECX prefix = third frame slot through R95 volatile priority/reliability; orig mtu is param-slot-resident its whole life across pool/alloc/memcpy/header/encrypt/channel block: mov ESI,[ESP+0x34] at 0x45d375 after the header call to become maxDataSize, mov EAX,[ESP+0x34] at 0x45d3f8 pushed for the split call, never a register home or frame slot. Register mtu R88 and plain mtu R90 both left the extra slot; with priority/reliability/channel now volatile, mtu is the last long-lived plain parameter claimant competing with this=EBX/bits+maxDataSize=ESI/bytes=EDI/packet=EBP/splitPacket=CL for a home slot. Volatile forces both param-slot loads exactly as orig and removes that claimant; frame should drop to sub ESP,8, no EH change. Confirm: sub ESP,8 with no push ECX, mtu slot loads at both sites, size drops toward 417; refute: prefix/size unchanged, meaning the third slot is the data/copy/time claimant) */ /* B20R90: plain mtu, register hint dropped, register bits kept (orig mtu is never register-resident: slot-loaded twice, mov ESI,[ESP+0x34] at 0x45d375 after the header call to become maxDataSize in ESI, and mov EAX,[ESP+0x34] at 0x45d3f8 pushed for the split call; the ESI succession is bits then maxDataSize, mtu itself has no seat. Register mtu R88 alone left obj 460 vs 417 push-ECX prefix, R89 then stacked register bits on top of register mtu plus register packet, three hints competing for EBX/ESI/EDI/EBP. Plain mtu with register bits is the untried cell: bits claims the ESI chain at entry, mtu stays in its param slot and is loaded into ESI only after the header call, exactly as orig. Confirm: sub ESP,8 with no push ECX, mtu param-slot loads at both use sites, size drops toward 417; refute: prefix and size unchanged, meaning the third frame slot is not hint-driven) */ /* B20R88: register mtu parameter (orig sub ESP,8, only bytes/packet home slots, mtu mov ESI,[ESP+0x34] after header call, sub ESI,EAX, sub ESI,0x1c, encrypt, sub ESI,8, cmp EDI,ESI/setg CL -- mtu and maxDataSize one continuous ESI claimant; plain mtu + plain maxDataSize = two claimants, register hints only on locals packet/bytes/maxDataSize/splitPacket, never a parameter here. Register mtu should coalesce maxDataSize into ESI seat, drop third frame slot, obj toward 417; register not mangled, decl untouched. Confirm: sub ESP,8 no push ECX, mov ESI,mtu sub ESI,EAX/0x1c; refute: mtu EBX/EBP at entry, extra push, size unchanged) */
{
    /* B20R31: upstream ReliabilityLayer::Send shape restored
       (src/raknet/Source/ReliabilityLayer.cpp:942). Asm
       evidence: packet home slot at esp+0x14 stored between
       creationTime low/high stores and its address pushed
       to the queue Push at the end = the packet local itself
       address-taken by Push(const&), not a packetCopy
       duplicate; copy byte tested direct from param, prio
       loaded direct from param slot (mov edx,[esp+0x24]
       before mov [packet+0x30],esi), plain store sequence
       dataBitLength/nextActionTime=0/messageNumber/
       priority/reliability/splitPacketCount=0 with xor
       eax,eax after the m_30 store (+0xba). Prior
       packetCopy/doCopy/prio locals + Store helper kept
       extra nodes and obj hoisted xor above m_30 store.
       bool splitPacket matches setg cl/test cl. Constants
       -0x1c/-8 kept from orig asm (older version). */
    register CUnk0045D290 *const self = this; /* B20R114: self declared at entry, before clamps (orig mov EBX,ECX 0x45d29d interleaved with reliability clamp, this=EBX first claimant ahead of bits=ESI/bytes=EDI, packet=EBP born later; R113 self born after bits test beside packet/bytes. Confirm: sub ESP,8 no push ECX, this=EBX from entry, lea ECX,[EBX+0x728] pool call, size toward 417; refute: self eliminated/inert, prefix/size unchanged, or self takes a frame slot) */
    if (10 < reliability || 0 > reliability) /* R126: constant-left reliability clamp (orig cmp EAX,0xa/jg, test EAX/jge 0x45d297-a3; reliability-left thru R125. Confirm cmp/jg/test/jge size toward 417; refute inert) */
        reliability = 8;
    if (4 < priority || 0 > priority) /* R129 constant-left priority clamp, twin of R126 reliability */
        priority = 1;
    if (32 <= channel) /* R165 coordinator fill-in (worker 429): decimal channel bound literal, hex 0x20 in every dose. Confirm toward orig; refute inert. Semantics identical. */ /* R159: constant-left channel clamp, channel-left dropped (orig 417 obj456 push-ECX third slot; orig cmp byte ptr [ESP+0x28],0x20 and jc skip 0x45d2c2-c7, mov byte ptr slot,0 0x45d2c9, channel param-slot-resident whole life; reliability clamp constant-left R126 and priority clamp constant-left R129, channel guard never flipped beside const bits R156 and seq157 R157. Confirm: cmp byte slot,0x20 with jc skip kept, frame toward sub ESP,8 no push ECX, size toward 417; refute: inert 456, cmp operand order or branch polarity flips) */
        channel = 0;
    /* B20R75: packet declared before bytes, assigned after
       the bits test (asm evidence: orig packet home slot
       ebp-4-equivalent [esp+0x14 after push EBP], bytes slot
       below it [esp+0xc before push EBP]; bytes-first decl
       swaps the two frame slots). */
    /* B20R123: packet decl-init after the bits guard, see pool call below */ /* R83: register packet local (orig packet=EBP born mov EBP,EAX after pool call, home slot [ESP+0x14] only for &packet queue Push, this=EBX/bytes=EDI/maxDataSize=ESI/splitPacket=CL; register hints tried on maxDataSize R78 and splitPacket R82 but never on packet itself, the longest-lived claimant -- claiming EBP at declaration should seat packet before bytes/maxDataSize in allocation order and drop the extra frame slot behind obj 460 vs 417 push-ECX prefix. Confirm: prefix mov EAX,[reliability]/sub ESP,8, push EBP before pool call; refute: size/prefix unchanged) */
    register const long bytes = (bits + 7) >> 3; /* R144: register const long bytes, int dropped (orig 417 obj 456 push-ECX third slot; orig bytes=EDI lea EDI,[ESI+7]/sar EDI,3 0x45d2d2, slot store [ESP+0xc], reload 0x45d339, cmp EDI,ESI/setg CL vs long maxDataSize 0x45d396, no conversion node; maxDataSize long R138, ch dword R143, bytes width never varied. Confirm: lea/sar EDI + slot store + cmp EDI,ESI kept, sub ESP,8 no push ECX, size toward 417; refute: inert 456, bytes slot/seat shift, or alloc/memcpy arg gains a conversion) */ /* R109: register+const bytes, orig EDI lea/sar */ /* B20R100: const bytes (orig lea EDI,[ESI+7]/sar EDI,3 at 0x45d2d2, mov [ESP+0xc],EDI slot store, bytes never mutated; plain R87/register earlier, const never on bytes. Confirm EDI+slot store, sub ESP,8 kept; refute extra slot/push ECX or seat shift) */ /* B20R87: plain bytes, register hint dropped in R86 context (asm evidence: orig sub ESP,8 at 0x45d294, only two home slots -- bytes stored [ESP+0xc] 0x45d2da and reloaded [ESP+0x10] 0x45d339 after rep movs clobbers EDI, packet home [ESP+0x14] lea'd for queue Push 0x45d414; bytes=EDI born lea/sar 0x45d2d2, survives pool call to cmp EDI,ESI/setg CL 0x45d396. Register bytes R85 was added beside register maxDataSize and kept through R86 plain maxDataSize, obj still 460 vs 417 push-ECX prefix = third frame slot. Plain bytes + register packet + plain maxDataSize + plain splitPacket is untried; bytes should color EDI unaided and its home slot becomes the spill orig already has. Confirm: push ECX prefix gone, sub ESP,8, lea/sar EDI, size drops toward 417; refute: bytes slot-only with reloads at cmp, or size unchanged) */ /* R85: register bytes, never hinted (orig bytes=EDI lea EDI,[ESI+7]/sar EDI,3, slot store [ESP+0xc] only as home, EDI survives pool/alloc/memcpy calls to cmp EDI,ESI setg CL; hints tried packet R83/maxDataSize R78/splitPacket R82 but never bytes, the EDI claimant born second. Claiming EDI should seat bytes before maxDataSize=ESI/packet=EBP and drop extra frame slot obj 460 vs 417. Confirm: sub ESP,8 prefix, lea/sar EDI; refute: bytes slot-only or extra slot remains) */
    if (bits == 0) /* R121: explicit ==0 bits guard, negation dropped (orig test ESI,ESI/jnz alloc 0x45d2d8, obj 460 vs 417; truthiness thru R120. Confirm test/jnz kept, frame sub 8, size toward 417; refute inert/cmp) */
        return false;
    /* B20R114: self decl moved to entry, see there */ /* B20R113: register const self copy of this, pool call through self (orig 417, obj 460 push-ECX third frame slot; orig mov EBX,ECX at 0x45d29d makes this an explicit EBX claimant from entry, lea ECX,[EBX+0x728] at 0x45d2ec for the pool call, packet=EBP born from the result. Register/volatile/const doses on every parameter and local R78-R112, a named self claimant never tried here. Immutable register self should seat EBX as a distinct claimant beside packet/bytes/maxDataSize/splitPacket instead of this being a passive implicit value, dropping the extra frame slot. Confirm: sub ESP,8 with no push ECX, this=EBX, lea ECX,[EBX+0x728], size toward 417; refute: self eliminated/inert with prefix and size unchanged, or self takes a frame slot) */ register CPacket0045D290 *packet = self->m_728.Method0045BD60(); /* B20R123: packet decl-init at the pool call (orig 417, push EBP only at 0x45d2eb after the bits test/jnz, mov EBP,EAX packet born from the call result, home slot [ESP+0x14] stored later; split decl-before-bytes plus assign-after-guard since B20R75/R83 through every register/volatile dose R78-R122, obj 460 push-ECX third frame slot. Decl-init ties the EBP claimant birth to the call like orig shrink-wrapped push. Confirm: sub ESP,8 no push ECX, push EBP after jnz, size toward 417; refute: bytes/packet home slots swap, push EBP pulled before the guard, or prefix/size unchanged) */
    *(int *)&packet->m_20 = *(int *)&time; /* B20R104: creationTime split into lo/hi dword stores (orig mov ECX,time-hi/mov EBP,EAX/mov EAX,time-lo/mov [EBP+0x20],EAX, copy byte test and packet home-slot store interleaved, mov [EBP+0x24],ECX at 0x45d2f7; single __int64 store through volatile time R98 is one 64-bit node kept together before the copy test. Two dword stores can schedule around the copy load/test like orig, no new claimant. Confirm: lo store before copy test, hi store after packet home-slot store, size toward 417; refute: both stores stay together or extra slot appears) */
    *((int *)&packet->m_20 + 1) = *((int *)&time + 1); /* B20R104: hi half, see above */
    if (copy) {
        register char *const dest167 = (char *)Helper004A12F1_0045D290(bytes);
        packet->m_34 = dest167;
        memcpy(dest167, data, bytes); /* R167: alloc call result named dest167, member store plus member-reload memcpy arg dropped; confirm EAX stored to m_34 then mov EDI,EAX rep-movs dest with no m_34 reload, frame toward sub ESP,8 / size toward 417; refute inert. */
    } else {
        packet->m_34 = data;
    }
    packet->m_30 = bits;
    register const long zero0045D290 = 0; /* B20R151: register added to const long zero (orig 417, obj 456 push-ECX third slot; orig single xor EAX,EAX 0x45d34d after m_30 store feeds [EBP+0x28]/[EBP+0x2c] and [EBP+0x1c] after push EBP/mov ECX,EBX, held across m_0/m_8/m_c stores, never mutated/slotted; named zero R146, const long R148, register hint never on zero beside register const long bytes/register long maxDataSize/const bool splitPacket R150. Confirm = size/match moves toward orig 417, one xor EAX + three EAX stores kept, frame toward sub ESP,8 no push ECX; refute = unchanged 456/regresses, zero takes frame slot/callee-saved seat or extra xor) */ /* R148: const long zero, const int dropped (orig 417 obj 456 push-ECX third slot; orig single xor EAX,EAX 0x45d34d after m_30 store feeds [EBP+0x28]/[EBP+0x2c] and [EBP+0x1c] after push EBP header call setup, never mutated; bytes/headerBytes/maxDataSize all long R144-R147, zero last int claimant in chain, width never varied. Confirm single xor EAX + three stores kept, size toward 417; refute inert 456, extra xor/slot, or zero reseats) */ /* R146: named zero claimant for m_28 lo/hi + m_1c stores (orig 417 obj 456; orig single xor EAX,EAX 0x45d34d after m_30 store feeds [EBP+0x28]/[EBP+0x2c] and [EBP+0x1c] after push EBP/mov ECX,EBX 0x45d36a-6d, held across m_0/m_8/m_c stores; three separate literal 0 nodes thru pkt137 R137/bytes-long R144. Confirm: one xor EAX after m_30, three EAX stores, size toward 417; refute: inert 456, zero takes frame slot, or xor hoists above m_30) */
    *(int *)&packet->m_28 = zero0045D290; /* B20R105: nextActionTime split into lo/hi dword zero stores, whole __int64 zero dropped (orig 417, obj 460 push-ECX prefix; orig mov [EBP+0x30],ESI at 0x45d34a, xor EAX,EAX, mov [EBP+0x28],EAX, mov [EBP+0x2c],EAX, then m_0 word load -- two dword stores off one xor, priority EDX load already done at 0x45d346. Whole m_28=0 is one 64-bit node the scheduler can keep paired and schedule against the priority/reliability loads; split halves like the R104 m_20 stores can interleave with m_0/m_8 exactly as orig, no new claimant. Confirm: xor EAX between m_30 and m_28 lo store, hi store before m_0 load, size toward 417; refute: stores stay paired/sink or extra slot appears) */
    *((int *)&packet->m_28 + 1) = zero0045D290; /* B20R105: hi half, see above */
    register const unsigned short seq157 = self->m_b4; packet->m_0 = seq157; /* R157: named register-const sequence claimant, direct m_b4 copy dropped (orig 417 obj 456 push-ECX third slot; orig mov CX word m_b4 0x45d355, mov word packet m_0 CX 0x45d35c, inc word m_b4 separate 0x45d3ad -- single immutable word claimant; ch R153, prio154 R154, rel155 R155 claimant extractions beside it, m_b4 copy never named. Confirm: single word load into CX plus word store kept, frame toward sub ESP 8, size toward 417; refute: inert 456 push-ECX, seq157 takes slot or callee-saved seat) */ /* R136: local enum-typed priority/reliability claimants below, int params kept (units.csv symbol PADHHHE_NH_J has H int params; enum params would mangle W4 and lose the unit, so enum type is local-only; orig 417 obj460 push-ECX third slot, orig priority slot load mov EDX,[ESP+0x24] 0x45d346 stored m_8, reliability slot load mov ECX,[ESP+0x28] 0x45d360 stored m_c, clamped param slots from entry; RakNet Send signature is enum-typed upstream. Confirm sub ESP,8 no push ECX, EDX/ECX slot loads to m_8/m_c, size toward 417; refute inert/third slot stays or enum locals take home slots) */ /* B20R117: all member access via self, implicit this dropped (orig this=EBX single claimant for pool, m_b4, counters, header and queue; self routed only pool since R114, rest via this may keep a second claimant behind obj 460 push-ECX vs orig 417 sub ESP,8. Confirm: sub ESP,8 no push ECX, EBX base everywhere, size toward 417; refute: prefix and size unchanged) */
    packet->m_8 = priority; /* R136 reverted: local enum claimants obj 460->464 vs orig 417, CI 49816986299 */
    register const long rel160 = reliability; packet->m_c = rel160; /* B20R160: named register-const reliability claimant, direct volatile-param store dropped (orig 417 obj456 push-ECX third slot; orig clamped reliability held in ECX, mov [EBP+0xc],ECX m_c store 0x45d367, reloaded mov EAX,[EBP+0xc] for switch 0x45d3b4, single claimant never slotted; extraction doses seq157/prio154/rel155 never touched the reliability value itself, direct store since B20R76-era shape. Immutable claimant beside self=EBX/bytes=EDI may pin the ECX seat and shed the third frame slot. Confirm: ECX reliability seat + m_c store from reg, frame toward sub ESP,8, size toward 417; refute: inert 456, rel160 slotted, or extra param reload) */
    register CPacket0045D290 *const pkt137 = packet; /* R137: header-call arg claimant born before the m_1c zero store (orig 417 obj 460 push-ECX third slot; orig m_c store, push EBP packet arg 0x45d36a, mov ECX,EBX, only then mov [EBP+0x1c],EAX zero store 0x45d36d, call header -- arg value node is born and pushed before the m_1c store, zero EAX held across both. Direct packet arg in the headerBytes initializer below through R136 lets the m_1c store schedule as part of the plain store block with no arg claimant beside packet/bytes/splitPacket. pkt137 ties arg birth to before m_1c like orig push order, no new slot expected as it is the push value itself. Confirm: push EBP + mov ECX,EBX before m_1c store, sub ESP,8 no push ECX, size toward 417; refute: pkt137 takes a frame slot or prefix/size unchanged) */
    packet->m_1c = zero0045D290;
    /* B20R76: headerLength inlined into maxDataSize, no named
       claimant (asm evidence: orig header result stays in EAX
       add 7/sar 3, ESI=mtu loaded after the call, sub ESI,EAX,
       sub ESI,0x1c -- no register/slot ever holds headerLength;
       obj 460 vs 417 prefix push ECX frame slot, named
       headerLength beside packet/bytes/maxDataSize/splitPacket
       is an extra allocator claimant forcing the extra slot.
       Confirm: prefix becomes mov EAX,[reliability] and size
       drops toward 417; refute: same 460/push ECX). */
    /* B20R77: maxDataSize folded into splitPacket, no named
       claimant (asm evidence: orig frame is sub ESP,8 with
       only packet/bytes slots, maxDataSize lives in ESI
       across the encrypt call (mov ESI,mtu/sub ESI,EAX/
       sub ESI,0x1c/call encrypt/sub ESI,8/cmp EDI,ESI/
       setg CL) and splitPacket in CL -- neither ever gets
       a slot; obj 460 vs 417 prefix push ECX = a third
       frame slot from the named maxDataSize claimant
       beside packet/bytes/splitPacket, and R76 removing
       headerLength alone did not flip it. Folding the
       whole computation into the splitPacket initializer
       leaves packet/bytes/splitPacket as the only
       claimants, matching orig slots+CL. Confirm: prefix
       push ECX gone, sub ESP,8, size drops toward 417;
       refute: ternary materializes a temp/branch pair or
       encrypt call moves before the header call) */
    /* B20R78: register maxDataSize + if-subtract, ternary dropped
       (asm evidence: orig ESI=mtu after header call, sub ESI,EAX,
       sub ESI,0x1c, call encrypt, test AL/JZ +3, sub ESI,8,
       cmp EDI,ESI/setg CL -- conditional subtract is an if-statement
       on an ESI-resident maxDataSize, never a materialized 8/0
       ternary value; R77 folded form keeps the ternary node and
       obj stayed 460 vs 417 with the extra frame slot. Register
       hint claims ESI for maxDataSize so it cannot become the
       third frame-slot claimant R76/R77 blamed on the plain named
       local, while headerLength stays inlined in EAX. Confirm:
       prefix push ECX gone, sub ESP,8, size drops toward 417;
       refute: register hint steals EDI/EBP or size unchanged) */
    /* R149: headerBytes claimant dropped, inlined into maxDataSize below */ /* R147: register const long headerBytes, int dropped (orig 417 obj456 push-ECX third slot; orig add EAX,7/sar EAX,3/sub ESI,EAX 0x45d379-7f into long maxDataSize, no conversion; bytes/maxDataSize long R144, headerBytes last int, type never varied R134/R137. Confirm add/sar+sub kept, frame toward sub ESP,8, toward 417; refute inert 456/slot) */ /* R137: header arg via pkt137, see m_1c store above */ /* R134: register const headerBytes, plain split-out dropped (orig 417, header EAX-only add EAX,7/sar EAX,3/sub ESI,EAX 0x45d379-7f, dies there, never slotted, frame sub ESP,8 two slots; plain headerBytes since B20R127 obj ~460 push-ECX third slot, hint/const never on it. Immutable EAX claimant removes plain local competing packet/bytes/splitPacket. Confirm: sub ESP,8 no push ECX, size toward 417; refute: inert/third slot remains) */ /* B20R127: headerBytes split out, mtu load sequenced after call (orig call 0x45d370 then mov ESI,[ESP+0x34] mtu 0x45d375, sub ESP,8 two slots; fused mtu-(call) expr thru R126 obj ~460 vs 417 push-ECX third slot. Confirm: prefix push-ECX gone, sub ESP,8, toward 417; refute: unchanged) */
    register long maxDataSize = mtu - ((self->Method0045B1F0(pkt137) + 7) >> 3); /* R149: header inlined, headerBytes dropped (orig 417 obj 456 push-ECX; orig header EAX-only add EAX,7/sar EAX,3/sub ESI,EAX 0x45d379-7f; inline last R76/R77 pre-long-chain R144-R148/pkt137 R137. Confirm sub ESP,8 no push ECX toward 417; refute inert/mtu load moves) */ /* R141: block-comment form restored, R138 line comment dropped (the line comment runs to end of line and comments out the maxDataSize -= 0x1c statement later on this same line, so current obj 460 vs orig 417 is missing orig sub ESI,0x1c at 0x45d387 between lea ECX,[EBX+0x484] and the encrypt call entirely and the splitPacket threshold sits 28 too high; restoring the subtract is required before any byte match is possible. Confirm: sub ESI,0x1c present after the lea, size may grow about +3 from 460 -- that growth is the restored orig instruction, do not revert it as a regression; refute: subtract still absent) */ /* R138: register long maxDataSize (orig ESI claimant sub ESI,EAX/0x1c/8 cmp EDI,ESI setg CL never slotted; obj 460 push-ECX vs orig 417 sub ESP,8) */ /* B20R106: 0x1c subtract split into its own statement, folded initializer tail dropped (orig 417, obj 460 push-ECX prefix; orig mov ESI,mtu at 0x45d375 after header call, add EAX,7/sar EAX,3, sub ESI,EAX at 0x45d37f, then lea ECX,[EBX+0x484] encrypt-object setup at 0x45d381, only then sub ESI,0x1c at 0x45d387 before the encrypt call, test AL/jz, sub ESI,8 -- the 0x1c subtract is a separate node scheduled after the lea, not part of the header-result expression. Folded `- 0x1c` in the initializer through R76-R105 header/maxDataSize/splitPacket/channel doses; the -8 conditional subtract was split as an if in R78 but the 0x1c term never was. A separate -= statement lets the scheduler interleave the lea between the two subtracts exactly as orig and changes maxDataSize's value-node shape at its ESI birth. Confirm: sub ESI,EAX, lea ECX,[EBX+0x484], sub ESI,0x1c, call encrypt in that order, sub ESP,8 no push ECX, size toward 417; refute: subtracts stay paired before the lea, or prefix/size unchanged) */ maxDataSize += -0x1c; /* B20R91: register maxDataSize added to the R89 register bits plus R90 plain mtu context (orig 417, obj 460 push-ECX prefix; orig bits in ESI at 0x45d2ce, reloaded from its param slot into ESI for the m_30 store at 0x45d335, then mtu loaded into the same ESI at 0x45d375 after the header call, sub ESI,EAX, sub ESI,0x1c, survives the encrypt call, sub ESI,8, cmp EDI,ESI, setg CL, never a slot, so bits and maxDataSize are sequential live ranges in one ESI seat. Register maxDataSize R78 was beside plain bits and plain packet, plain maxDataSize R86 through R90 was beside register bits only from R89, the register bits plus register maxDataSize pair claiming the ESI succession at both ends was never tried. Confirm: sub ESP,8 with no push ECX, mov ESI,mtu then sub ESI,EAX and sub ESI,0x1c, cmp EDI,ESI, size drops toward 417; refute: maxDataSize takes another seat or a slot, or prefix and size unchanged) */ /* R86: plain maxDataSize, register hint dropped in new context (orig sub ESP,8, only packet/bytes home slots, maxDataSize=ESI born mov ESI,mtu after header call, sub ESI,EAX/sub ESI,0x1c, survives encrypt call, cmp EDI,ESI/setg CL, never a slot; register maxDataSize R78 was beside plain packet/bytes, R83/R85 then added register packet+bytes on top -- three hints, and the two home-slotted claimants now seat EBP/EDI first. Plain maxDataSize born here should color the freed ESI unaided and drop the third frame slot obj 460 vs 417. Confirm: push ECX prefix gone, sub ESP,8, size drops toward 417; refute: maxDataSize takes a slot / size unchanged) */
    if (self->m_484.Method00463810())
        maxDataSize -= 8;
    /* R81: bool splitPacket restored, register maxDataSize
       kept (asm evidence: orig cmp EDI,ESI / setg CL /
       test CL,CL for the m_390/m_38c counter choice, then
       test CL,CL again after the channel block to choose
       split vs queue Push -- one materialized bool in CL
       surviving across the channel stores, never a second
       cmp EDI,ESI. R80 recomputing bytes>maxDataSize at
       both sites drops the setg/test-CL pair. Bool
       splitPacket was only tried beside plain named
       maxDataSize/headerLength claimants that forced the
       extra frame slot (obj 460 vs 417); with register
       maxDataSize (R78) and header inlined (R76) the bool
       should color CL with frame staying sub ESP,8.
       Confirm: setg CL + two test CL,CL, no second cmp;
       refute: bool takes a frame slot / push ECX returns) */
    register const bool splitPacket = bytes > maxDataSize; /* R152: register added to const splitPacket R150 (orig 417 obj456 push-ECX third slot; orig cmp EDI,ESI/setg CL 0x45d396, test CL,CL twice 0x45d39b/0x45d3f4 across channel block, no slot; register hint never on splitPacket). Confirm setg CL + two test CL,CL, frame toward sub ESP,8 no push ECX, size toward 417; refute 456/push-ECX or slot/callee-saved seat. */ /* B20R150: const bool splitPacket, plain bool dropped (orig 417 obj 456 push-ECX third slot; orig cmp EDI,ESI/setg CL 0x45d396-98, test CL,CL at 0x45d39b and 0x45d3f4, never mutated; bool decl-init R139, const never on splitPacket. Confirm: single setg CL + two test CL,CL, frame toward sub ESP,8, size toward 417; refute: inert 456/push ECX stays or bool takes slot) */ /* R139: bool splitPacket decl-init, register unsigned char + assignment-in-condition dropped (orig 417 obj460 push-ECX third slot; orig cmp EDI,ESI bytes vs maxDataSize/setg CL/test CL,CL counter choice 0x45d396-9d, test CL,CL again 0x45d3f4 split-vs-queue -- one materialized bool in CL across channel block; bool R81 was pre-pkt137 R137/register-long maxDataSize R138, uchar assign-in-cond B20R111 thru R138. Upstream bool splitPacket decl-init ties CL birth to the cmp. Confirm: setg CL + two test CL,CL, sub ESP,8 no push ECX, size toward 417; refute: splitPacket slot, second cmp, or prefix/size unchanged) */ /* B20R111: unsigned char splitPacket, register bool dropped (orig 417, obj 460 push-ECX prefix; orig cmp EDI,ESI at 0x45d396, setg CL at 0x45d398, test CL,CL at 0x45d39b and again at 0x45d3f4 -- a byte value in CL, never widened or slotted. Bool form through plain R84, register R92, const R99, assign-in-condition R101 and operand swap R110; the bool type node may be the claimant taking the third frame slot beside packet/bytes home slots. Uchar is the exact byte type setg produces and the assign-in-condition below still stores 0/1. Confirm: sub ESP,8 with no push ECX, setg CL plus two test CL,CL, size toward 417; refute: prefix/size unchanged, splitPacket takes a slot, or a movzx widening appears) */ /* B20R101: splitPacket assigned in the counter if-condition below, separate const initializer dropped (orig cmp EDI,ESI 0x45d396, setg CL 0x45d398, test CL,CL 0x45d39b for the counter choice, test CL,CL again 0x45d3f4 for split-vs-queue; separate register-const initializer before through R100. Assignment-as-condition ties the setg value node to the first test so it colors CL directly instead of a home-slot claimant forcing the third frame slot. Confirm sub ESP,8 no push ECX, setg CL + two test CL,CL, size toward 417; refute bool slot/push ECX returns or second cmp appears) */ /* B20R99: const register splitPacket (orig setg CL/test CL,CL x2, never mutated; register-only/plain tried). Confirm CL seat sub ESP,8; refute slot/coalesced */ /* B20R92: register splitPacket restored, coordinator fill-in (orig 417 cmp EDI,ESI/setg CL, test CL,CL twice across channel stores; register bool R82 predates register packet/bits/maxDataSize and plain mtu context R89-R91, plain since R84. Confirm setg CL plus two test CL,CL, sub ESP,8, size toward 417; refute bool slot/push ECX returns) */ /* R84: plain splitPacket, register hint dropped in new context (orig sub esp,8 two slots packet/bytes, cmp EDI,ESI/setg CL, test CL,CL twice; plain bool R81 was beside plain packet/maxDataSize claimants, register bool R82 beside plain packet, R83 added register packet on top of register maxDataSize+splitPacket -- three hints may overconstrain allocator into extra frame slot obj 460 vs 417. With packet claiming EBP and maxDataSize ESI, short-lived bool should color CL unaided. Confirm: push ECX prefix gone/sub esp,8; refute: bool takes slot) */
    if (splitPacket) /* R139: plain bool test, assignment-in-condition dropped, see decl above */ /* R120: split cmp in orig operand order (orig cmp EDI,ESI bytes vs maxDataSize/setg CL 0x45d396, obj 460 vs 417; maxDataSize<bytes thru R119). Confirm cmp EDI,ESI/setg CL frame sub 8 size toward 417; refute inert) */ /* B20R110: splitPacket comparison operand swap, maxDataSize<bytes (orig cmp EDI,ESI at 0x45d396, setg CL 0x45d398, test CL,CL 0x45d39b and again 0x45d3f4; bytes>maxDataSize form through bool/register/const/assign-in-condition doses R81-R101, operand order never flipped. Swapped form makes maxDataSize the left value node at the setcc birth, changing cmp/setcc selection beside bytes=EDI/maxDataSize=ESI without a new claimant. Confirm: cmp EDI,ESI/setg CL kept or setl form with sub ESP,8 no push ECX, size toward 417; refute: bytes/maxDataSize seats swap, bool slot, or size unchanged) */
        ++self->m_390; /* B20R116: prefix m_390 inc, coordinator fill-in worker 429 (orig inc dword split counter, obj 460 vs 417 push-ECX; postfix thru R115 prefix m_b4, m_390/m_38c never prefix. Confirm inc kept, frame shrink; refute inert) */
    else
        ++self->m_38c;
    ++self->m_b4; /* B20R115: prefix m_b4 inc (orig inc word [ebx+0xb4] 0x45d3ad, obj 460 vs 417; postfix thru R114). Confirm inc word + frame shrink; refute inert. */
    /* B20R102: goto extraction for channel block layout (orig
       cmp m_c,10/jz 0x45d3d9, cmp 7/jz 0x45d3d9, cmp 9/jnz exit,
       then the 9-branch body at 0x45d3c6 (m_1d4) falls into the
       shared m_12 load/inc at 0x45d3ea, with the 10/7 body
       (m_214) laid out after it at 0x45d3d9; if/else-if source
       lays the 10/7 body first. Goto keeps check order 10,7,9
       while placing the 9 body first and the 10/7 body second,
       both joining before the splitPacket test. Confirm: jz to
       the m_214 lea block after the m_1d4 lea, size toward 417;
       refute: layout unchanged or extra jmp survives) */
    unsigned short *counter; /* R108: register counter, hint added to R107 plain ptr (orig lea EAX counter both branches 0x45d3d0/0x45d3e3, shared mov/inc tail, never slotted; counter now the only plain local claimant beside register packet/maxDataSize/splitPacket + const bytes, candidate for third frame slot obj 460 vs 417. Confirm sub ESP,8 no push ECX, lea EAX both branches; refute callee-saved seat/slot or size unchanged) */ /* R107: counter ptr + shared tail, 9-test polarity flipped (orig cmp9/jnz exit, lea counter both branches into one mov/inc tail; confirm toward 417 no push ECX, refute slot/dup tails). Same values. */
    register const long rel155 = packet->m_c; /* R155: named register-const discriminant claimant, folded switch(packet->m_c) dropped (orig 417 obj 456 push-ECX third slot; orig mov EAX,[EBP+0xc]/cmp EAX,10/jz/cmp EAX,7/jz/cmp EAX,9/jnz 0x45d3b4-c4, single EAX claimant never slotted; folded form since B20R112, named discriminant never dosed here beside register-const ch R153/prio154 R154. Confirm: single m_c load into EAX, cmp 10/7/9 order kept, frame toward sub ESP,8, size toward 417; refute: inert 456/push-ECX or rel155 takes slot/callee-saved) */
    switch (rel155) { /* B20R112: switch-form reliability dispatch, or-chain plus !=9 guard dropped (orig mov EAX,[EBP+0xc]/cmp EAX,10/jz ordered/cmp EAX,7/jz ordered/cmp EAX,9/jnz channelDone at 0x45d3b4, m_c loaded once; switch dosed on twin dispatch be90/bfb0 R111 but never here, goto arms unchanged. Case order 10/7/9 mirrors orig cmp order. Confirm: single m_c load, cmp 10/7/9 jz/jz/jnz, size toward 417; refute: jump table, m_c reloads, or cmp order changes) */
    case 10:
    case 7:
        goto ordered214;
    case 9: {
        register const unsigned int ch = channel; /* R153: register const ch, plain register dropped (orig 417 obj 456 push-ECX third slot; orig mov AL,[ESP+0x2c]/mov [EBP+0x10],AL/movzx EDX,AL/lea EAX,[EBX+EDX*2+0x1d4] 0x45d3c6-d0, ch immutable single dword claimant, never mutated/slotted; register ch R125/unsigned width R143, const never on ch beside register-const bytes/zero/splitPacket R144-R152. confirm=sub ESP,8 no push ECX, size toward 417, single mov AL+movzx+scaled lea kept; refute=inert 456, ch slot/callee-saved seat) */ /* R143: dword-width ch, uchar dropped (orig 417 obj460 push-ECX third slot; orig mov AL,[ESP+0x2c]/mov [EBP+0x10],AL/movzx EDX,AL/lea EAX,[EBX+EDX*2+0x1d4] 0x45d3c6-d0, channel index is a dword claimant from birth, never a byte home; uchar ch since R125 thru register-long maxDataSize R138/bool splitPacket R139, width never varied. Confirm: single mov AL + movzx EDX,AL + scaled lea, sub ESP,8 no push ECX, size toward 417; refute: ch slot/callee-saved seat or size unchanged) */ /* R125: single channel load per branch via ch temp (orig 417, obj ~460 push-ECX; orig mov AL,[ESP+0x2c] once at 0x45d3c6, mov [EBP+0x10],AL, movzx EDX,AL, lea counter -- one byte load feeding both the m_10 store and the index. Volatile channel R93 makes the two source reads packet->m_10=channel and m_1d4[channel] two separate volatile slot loads that cannot CSE. A per-branch ch temp restores the single load+movzx shape in both arms, no new callee-saved claimant. Confirm: one mov AL,[slot] + movzx per arm, sub ESP,8 no push ECX, size toward 417; refute: ch takes a slot/callee-saved seat or prefix/size unchanged) */
        packet->m_10 = (unsigned char)ch;
        counter = self->m_1d4 + ch; /* B20R162: explicit byte-width cast on m_10 store, implicit truncation dropped (orig 417 obj456 push-ECX third slot; orig mov AL,byte[ESP+0x2c] 0x45d3c6/movzx EDX,AL 0x45d3ca/mov byte[EBP+0x10],AL 0x45d3cd/lea EAX,[EBX+EDX*2+0x1d4] 0x45d3d0 -- byte store from AL beside the movzx claimant; ch width dosed R153, counter arith R161, store cast never. Confirm: AL byte store + single movzx EDX,AL + scaled lea kept, frame toward sub ESP,8; refute: inert 456 or extra movzx/reload) */ /* B20R161: pointer-arith counter address in case-9 arm, subscript-address dropped (orig 417 obj 456 push-ECX third slot; orig movzx EDX,AL channel 0x45d3ca then lea EAX,[EBX+EDX*2+0x1d4] counter 0x45d3d0, scaled index into this=EBX base, counter never slotted; subscript-address form in both arms through ch claimant doses R125/R143/R153, pointer-arith never here. Confirm: single lea [EBX+EDX*2+0x1d4] kept, frame toward sub ESP,8, size toward 417; refute: inert 456 push-ECX or extra add materializes for m_1d4+ch) */
        goto counterTail;
    }
    default:
        goto channelDone;
    }
ordered214: {
        register const unsigned int ch = channel; /* R153: register const ch, see case 9 (orig movzx EAX,AL/lea EAX,[EBX+EAX*2+0x214] 0x45d3e0-e3; confirm=single mov AL+movzx EAX+scaled lea, frame toward sub ESP,8; refute=inert 456 or ch reseats) */ /* R143: dword-width ch, see case 9 (orig movzx EAX,AL/lea EAX,[EBX+EAX*2+0x214] 0x45d3e0-e3) */ /* R125: single channel load, see case 9 (orig mov AL,[ESP+0x2c] once at 0x45d3d9, mov [EBP+0x10],AL, movzx EAX,AL, lea counter) */
        packet->m_10 = ch;
        counter = self->m_214 + ch;
    }
counterTail:
    packet->m_12 = (*counter)++; /* R158: fused post-increment counter deref, split load-store-inc dropped (orig 417 obj456; orig mov DX,[EAX], mov [EBP+0x12],DX, inc word [EAX] at 0x45d3ea, upstream counter post-increment shape, split form since R122. Confirm DX load, m_12 store, word inc order, size toward 417; refute inert 456 or inc before store) */ /* R122: split counter load/store/inc (orig mov DX,[EAX]/mov [EBP+0x12],DX/inc word[EAX] 0x45d3ea, obj 460 vs 417 push-ECX thru register counter R108; post-inc deref single node never split. Confirm shared tail ops, sub ESP,8, size toward 417; refute inert/slot) */
channelDone:
    if (splitPacket != 0) { /* R118: explicit !=0 splitPacket guard (orig test CL,CL/jz queue arm 0x45d3f4-f6, obj 460 vs 417 push-ECX frame thru R117 self routing; truthiness form never dosed on this guard. Confirm test CL/jz kept, frame toward sub ESP,8, size toward 417; refute inert/cmp CL,0) */
        self->Method0045C120(packet, mtu);
        return true; /* R132 dup epilogue */
    }
    {
        register const long prio154 = packet->m_8; register CQueue0045D290 *const queue0045D290 = &self->m_68[prio154] /* R154: prio154 claimant extracted from queue index (orig 417 obj 456 push-ECX third slot; orig mov EDX,[EBP+0x8] priority load 0x45d411, lea ECX,[ESP+0x14] &packet, shl EDX,4, push ECX, lea ECX,[EDX+EBX+0x68] 0x45d411-41c -- priority is a single immutable EDX claimant born before the receiver lea; indexed form R135 loads packet->m_8 inside the address expression, named claimant never tried here; confirm=mov EDX,[EBP+0x8]/shl EDX,4/lea ECX,[EDX+EBX+0x68] kept, frame toward sub ESP,8 no push ECX, size toward 417; refute=inert 456, prio154 takes a slot or queue receiver reseats) */ /* R135: indexed queue address, manual scaled-pointer arithmetic dropped, orig mov EDX,[EBP+8]/lea ECX,[ESP+0x14] &packet/shl EDX,4/push ECX/lea ECX,[EDX+EBX+0x68] at 0x45d411-41c -- array-index form seats packet->m_8 in EDX and forms the receiver by scaled lea after the &packet lea, manual form through R128 const queue; confirm shl EDX,4 + lea ECX,[EDX+EBX+0x68] with &packet lea first, size toward 417, refute inert or queue address formed in EAX/frame slot. */; /* R128: const queue pointer (register R119, const never; orig queue addr lea ecx single claimant into Push call, obj~460 vs417 push-ECX). Confirm lea ecx receiver, frame toward orig; refute inert/spill. */ ((CQueue0045D290 *)queue0045D290)->Method0044E2A0(&packet); /* R119: named queue-address claimant, direct indexed call dropped (orig channel-scaled lea ECX queue this, obj 460 vs 417 thru R118. Confirm lea scaled frame shrink size toward 417; refute inert/slot) */
    }
    return true;
}

// ---- 0x0045d560 (RangeList Serialize to BitStream) ----
struct CBit0045D560 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_10;
    char m_11[0x100];
    CBit0045D560();
    ~CBit0045D560();
    void Method0044DE70();
    void Method0044DE90();
    void Method0044DF40(char *data, int bits, int flag);
    void Method0044E080(char *data, int bits, int flag);
    void Method0044DD20(CBit0045D560 *input, int bits);
    // B19R4: Write<T>/WriteCompressed<T> value copies
    // (orig xor+mov16/store to copy slot esp+0x18;
    // w local / &ranges direct kept extra slots, +16).
    void WriteVal(unsigned short v)
    {
        Method0044DF40((char *)&v, 0x10, 1);
    }
    void WriteCompressedVal(int v)
    {
        Method0044E080((char *)&v, 0x10, 1);
    }
};

struct CElem0045D560 {
    unsigned short m_0;
    unsigned short m_2;
};

struct CUnk0045D560 {
    CElem0045D560 *m_0;
    int m_4;
    unsigned int Method0045B300();
    CElem0045D560 *Method0045B2F0(int i);
    void Method0045C820(int v);
    int Wrap(CBit0045D560 *out, int maxBits, unsigned char clear);
};

int CUnk0045D560::Wrap(CBit0045D560 *out, int maxBits, unsigned char clear)
{
    CBit0045D560 bs;
    // Batch 17 r2: frame struct overshot frame by 4; plain locals
    // (orig bits in slot, bitsWritten in EBP, i in EDI).
    // Batch 17 r4: bitsWritten declared first (orig
    // bitsWritten=EBP, bits/ranges/x in ascending slots;
    // r3 order swapped bits/bitsWritten). ranges is int
    // (full-dword inc/load) cast to ushort in clear path
    // (orig test bx / movzx ebx,bx).
    // Batch 17 r5: ranges/bits before bitsWritten (orig
    // bitsWritten=EBP, bits in slot; r4 colored bits=EBX,
    // ranges=EBP, +4).
    // Batch 17 r6: bits/bitsWritten before ranges (orig
    // bitsWritten=EBP xor before first call, bits slot
    // stored 0x31 after it, ranges=EBX; r5 ranges-first
    // put 0x31 in EBP and bits in the ranges slot, -16).
    // Batch 17 r9: volatile bits (orig bits in slot
    // esp+0x10 imm-store/reload/add-store, bitsWritten
    // =EBP, ranges=EBX; r8 plain bits=EBX swapped
    // roles, -10).
    // B18R2: i declared before bits/ranges (orig
    // i=EDI xor after bs ctor; i-last colored EBX).
    // B19R3: signed i (orig i=EDI, unsigned tails via
    // Size() return; unsigned i obj -1).
    // B19R6: upstream decl order bitsWritten/countWritten/i and
    // unsigned i (orig i=EDI, ranges slot, bitsWritten=EBP; obj -8).
    unsigned int i = 0;
    // B18R12: old declared at top, assigned after the
    // loop (orig old=EBX loaded from out->m_0 after
    // the loop; late decl obj -1).
    // B18R13: single declared before old (orig setz
    // AL/test AL, old=EBX after loop; old-first -1).
    // B19R2: single block-scope in loop (R1 uchar
    // inert 496; orig setz AL/test AL only).
    int old;
    volatile int bits;
    // B18R11: bitsWritten declared apart, zeroed after
    // ranges below (orig ranges slot store EDI, then
    // xor EBP for bitsWritten; init-at-decl obj -1).
    int bitsWritten;
    // Batch 18: signed int ranges (orig full-dword inc/
    // load, ushort cast only in clear path; unsigned
    // r9 +17).
    // B19R5: volatile ranges slot (orig ranges at
    // esp+0x14 load/inc/store per iteration).
    volatile int ranges = 0;
    bitsWritten = 0;
    if (Method0045B300() > 0) {
        bits = 0x31;
        do {
            // B19R4: bits copy for the compare (orig
            // mov EAX,[bits] / cmp EAX,[maxBits]; direct
            // volatile compare loaded maxBits, cmp mem).
            // B19R5: direct bits compare, bitsCopy dose
            // reverted (R4 form overshot 496->489, orig
            // 497; orig mov EAX,[bits]/cmp EAX,[maxBits]).
            if ((int)bits > maxBits)
                break;
            unsigned char single =
                Method0045B2F0(i)->m_0 == Method0045B2F0(i)->m_2;
            if (single)
                bs.Method0044DE90();
            else
                bs.Method0044DE70();
            // Batch 17 r7: unsigned short w written directly
            // (orig xor edx,edx/mov dx,[eax] at both sites;
            // r6 block-scope us widened with movzx, -16).
            bs.WriteVal(Method0045B2F0(i)->m_0);
            // B19R4: bitsWritten add before bits store
            // completes (orig load/add bits, push i,
            // add EBP, store bits; bits-first stored
            // immediately, scheduling diff).
            bitsWritten += 0x11;
            bits += 0x11;
            if (Method0045B2F0(i)->m_0 != Method0045B2F0(i)->m_2) {
                // B19R4: ushort local for second write
                // (orig xor EDX/mov DX,[eax+2] like the
                // first site; direct arg gave movzx EAX).
                unsigned short w2 = Method0045B2F0(i)->m_2;
                bs.WriteVal(w2);
                bitsWritten += 0x10;
                bits += 0x10;
            }
            ranges++;
            i++;
        } while (i < Method0045B300());
    }
    old = out->m_0;
    // Batch 17 r8: write &ranges directly, no x local
    // (orig frame 0x120, bits at esp+0x10; r7 x local
    // widened the frame to 0x124 and shifted every slot).
    out->WriteCompressedVal((int)ranges);
    bitsWritten += out->m_0 - old;
    // B18R10: bitsWritten spilled into dead bits slot
    // before DD20, restored after clear (orig store
    // to bits slot, mov ebp,[bits] at clear end;
    // no spill obj -1).
    bits = bitsWritten;
    out->Method0044DD20(&bs, bs.m_0);
    // B19R4: ushort ranges copy for the clear test
    // (orig mov EBX,[ranges] / test BX / movzx EBX,BX;
    // direct cast gave cmp WORD [ranges],0 + movzx EAX).
    unsigned short ranges16;
    if (clear && (ranges16 = (unsigned short)ranges)) {
        // B18R9: signed remaining (orig EBP=Size-movzx
        // ranges, test/jz skip, inc/cmp/jc tail;
        // unsigned remaining obj -1).
        // B19R4: i=0 between Size() and the subtract
        // (orig call, movzx EBX, mov EBP,EAX, xor EDI,
        // sub EBP,EBX, je; i inside the if sank late).
        int remaining = (int)Method0045B300();
        i = 0;
        remaining -= ranges16;
        // B18R6: guarded do-while clear loop (orig test
        // remaining/jz skip, inc i/cmp/jc tail; for entry
        // test duplicated the bound, +29).
        if (remaining) {
            do {
                // B19R4: src aliases the dead ranges
                // slot, ranges16 copy kept for the index
                // and C820 (orig src stored over the
                // ranges slot, ECX reload from it, EBX
                // ranges pushed; plain src stayed in
                // EBX and ranges reloaded per iteration).
                CElem0045D560 *&src =
                    *(CElem0045D560 **)&ranges;
                src = Method0045B2F0(ranges16 + i);
                *Method0045B2F0(i) = *src;
            } while (++i < (unsigned int)remaining);
        }
        Method0045C820(ranges16);
        bitsWritten = bits;
    }
    return bitsWritten;
}

// ---- 0x0045d940 (Huffman tree insert, recursive) ----
struct CNode0045D940 {
    unsigned char m_0;
    char _pad[3];
    int m_4;
    unsigned short m_8[32];
    int m_48[32];
    int m_c8;
    int m_cc;
    CNode0045D940 *m_d0[1];
};

struct CArg0045D940 {
    unsigned short m_0;
    unsigned short m_2;
    int m_4;
};

struct CUnk0045D940 {
    unsigned char Method0045B930(unsigned short key, CNode0045D940 *node,
                                 int *out);
    unsigned char Method0045BAA0(CNode0045D940 *node, int i);
    unsigned char Method0045BAD0(CNode0045D940 *node, int i);
    void Method0045BBA0(CNode0045D940 *node, int i, CArg0045D940 *out);
    void Method0045BB00(CNode0045D940 *node, int i, CArg0045D940 *out);
    CNode0045D940 *Method0045CBE0(unsigned short key, int *value, int idx,
                                  CNode0045D940 *a4, CNode0045D940 *node,
                                  CArg0045D940 *a6);
    CNode0045D940 *Wrap(unsigned short key, int *value, CNode0045D940 *node,
                        CArg0045D940 *arg, unsigned char *found);
};

CNode0045D940 *CUnk0045D940::Wrap(unsigned short key, int *value,
                                  CNode0045D940 *node, CArg0045D940 *arg,
                                  unsigned char *found)
{
    // B19R4: plain params, no copies/aliases (orig
    // key=EBP/node=EDI/i=ESI/this=EBX, idx in node param
    // slot, idx2 in arg slot, no frame; copy+alias form
    // reloaded every param, +30).
    // B19W03: idx declared last (orig idx in node
    // param slot esp+0x1c, idx2 in arg slot; idx-first
    // put idx in key slot esp+0x14, same size).
    // B19R4: register self copy (orig this=EBX,
    // key=EBP, node=EDI, i=ESI, no frame; this-direct
    // colored this=EBP and pushed a frame, +100).
    register CUnk0045D940 *self = this;
    int i;
    // B19R2: frame struct {idx,idx2} adjacent (R1
    // decl order inert, idx in key slot esp+0x14;
    // orig idx node slot esp+0x1c, idx2 arg slot).
    // B19R3: idx/idx2 alias dead node/arg param slots
    // (orig idx in node slot, idx2 in arg slot, no
    // frame; R2 frame struct obj +21).
    int &idx = *(int *)&node;
    int &idx2 = *(int *)&arg;
    // B18R7: i=idx+1 first, corrected when not found
    // (orig lea ESI,[ECX+1] / jnz keep, mov ESI,ECX, +10).
    {
        // B18R13: revert R12 bool foundKey (same->632,
        // orig 627); uchar foundKey back.
        unsigned char foundKey = self->Method0045B930(key, node, &idx);
        i = idx + 1;
        if (!foundKey)
            i = idx;
    }
    if (!node->m_0) {
        // B19R5: child local only for the full check
        // (orig EAX=child cached for m_0/m_4 tests, later
        // accesses reload node->m_d0[i]).
        // B19R5: no child local (orig EAX=child only
        // for the m_0/m_4 tests, node->m_d0[i] reloaded
        // after; child local pinned a register, +100).
        if (node->m_d0[i]->m_0 == 1 && node->m_d0[i]->m_4 == 0x20) {
            if (i == idx + 1) {
                *found = 0;
                return 0;
            }
            if (self->Method0045BAA0(node, i)) {
                arg->m_4 = 1;
                if (key > node->m_d0[i]->m_8[0]) {
                    self->Method0045BBA0(node, i, arg);
                    self->Method0045B930(key, node->m_d0[i], &idx2);
                    self->Method0045CBE0(key, value, idx2, 0, node->m_d0[i], 0);
                } else {
                    // B18R9: branch-scoped prev/cur locals
                    // (orig ECX=cur cached from key cmp,
                    // EAX=prev=m_d0[i-1], BX key temp, prev
                    // ->m_4 reloaded per store; index form
                    // reloaded m_d0[i-1] each time, obj +51).
                    // B18R14: prev declared before cur
                    // (orig EAX=prev=m_d0[i-1], ECX=cur
                    // cached from key cmp; cur-first same).
                    // B19R5: index form, no prev/cur locals
                    // (orig EAX=prev via [EDI+ESI*4+0xcc],
                    // ECX=cur cached from key cmp, prev->m_4
                    // reloaded per store).
                    arg->m_0 = node->m_d0[i]->m_8[0];
                    arg->m_2 = key;
                    node->m_d0[i - 1]->m_8[node->m_d0[i - 1]->m_4] =
                        node->m_d0[i]->m_8[0];
                    node->m_d0[i - 1]->m_48[node->m_d0[i - 1]->m_4] =
                        node->m_d0[i]->m_48[0];
                    node->m_d0[i - 1]->m_4++;
                    node->m_d0[i]->m_8[0] = key;
                    node->m_d0[i]->m_48[0] = *value;
                }
                node->m_8[i - 1] = node->m_d0[i]->m_8[0];
                return 0;
            }
            if (self->Method0045BAD0(node, i)) {
                arg->m_4 = 1;
                if (key < node->m_d0[i]->m_8[node->m_d0[i]->m_4 - 1]) {
                    self->Method0045BB00(node, i, arg);
                    self->Method0045B930(key, node->m_d0[i], &idx2);
                    self->Method0045CBE0(key, value, idx2, 0, node->m_d0[i], 0);
                } else {
                    arg->m_0 = node->m_d0[i + 1]->m_8[0];
                    self->Method0045CBE0(key, value, 0, 0, node->m_d0[i + 1], 0);
                    arg->m_2 = key;
                }
                node->m_8[i] = node->m_d0[i + 1]->m_8[0];
                return 0;
            }
        }
        CNode0045D940 *result = self->Wrap(key, value, node->m_d0[i], arg, found);
        if (arg->m_4 == 1 && i > 0 && node->m_8[i - 1] == arg->m_0)
            node->m_8[i - 1] = arg->m_2;
        if (!result)
            return 0;
        // B18R10: two insert calls (orig pushes arg/
        // node/result/i before the m_0 branch, value/
        // key per branch, two calls; shared k obj +10).
        if (!result->m_0) {
            result->m_4--;
            return self->Method0045CBE0(arg->m_0, value, i, result,
                                  node, arg);
        }
        return self->Method0045CBE0(result->m_8[0], value, i, result,
                              node, arg);
    }
    if (i == idx + 1) {
        *found = 0;
        return 0;
    }
    return self->Method0045CBE0(key, value, i, 0, node, arg);
}

// ---- 0x0045dbc0 (Huffman tree remove, recursive) ----
struct CNode0045DBC0 {
    unsigned char m_0;
    char _pad[3];
    int m_4;
    unsigned short m_8[32];
    int m_48[32];
    int m_c8;
    int m_cc;
    CNode0045DBC0 *m_d0[1];
};

struct CArg0045DBC0 {
    unsigned short m_0;
    char _pad[2];
    int m_4;
};

struct CUnk0045DBC0 {
    unsigned char Method0045B930(unsigned short key, CNode0045DBC0 *node,
                                 int *out);
    void Method0045B8A0(int idx, CNode0045DBC0 *node);
    unsigned char Method0045CFD0(int i, CNode0045DBC0 *node,
                                 unsigned short key, CArg0045DBC0 *arg);
    unsigned char Wrap(unsigned short key, CNode0045DBC0 *node,
                       unsigned char *flag, unsigned short a4,
                       CArg0045DBC0 *arg, int *out);
};

unsigned char CUnk0045DBC0::Wrap(unsigned short key, CNode0045DBC0 *node,
                                 unsigned char *flag, unsigned short a4,
                                 CArg0045DBC0 *arg, int *out)
{
    // B19R4: plain params, int w (orig this spilled to
    // push-ecx slot, node=EDI/i=ESI/child=EBX/arg=EBP
    // loaded late, w=EAX xor once then mov ax loads;
    // copy+alias form +10).
    // B18R11: w declared before idx/i (orig w=EAX
    // xor once, i=ESI; w-last obj +6).
    // B18R13: revert R12 int w (381->385, orig 375);
    // unsigned short w back.
    // B19R3: int w, ushort-cast loads (orig xor EAX
    // once, mov AX loads, a4 dword push; ushort w
    // re-xored per load, +6).
    // B19R4: self copy spilled (orig this in the
    // push-ecx slot, node=EDI, i=ESI, child=EBX,
    // arg=EBP late; this-direct rotated coloring
    // and kept this in a register, +47).
    CUnk0045DBC0 *self = this;
    int w;
    int idx;
    int i;
    // B18R7: i=idx, inc when found (orig test AL /
    // ESI=idx slot, jz skip, inc ESI, +10).
    // B19R2: revert R1 bool r (381->386); uchar back.
    unsigned char r = self->Method0045B930(key, node, &idx);
    i = idx;
    if (r)
        i++;
    CNode0045DBC0 *child = node->m_d0[i];
    if (!child->m_0) {
        // B19R5: no w=0 pre-zero (orig xor EAX only in
        // the else arm of the first ternary, mov AX
        // loads after; pre-zero obj +47).
        // B18R9: ternary w load (orig cmp/jge, mov ax
        // from m_8[i] or m_8[i-1], xor eax only on the
        // first else path; if/else loads obj +11).
        *(unsigned short *)&w = i >= node->m_4 ? node->m_8[i - 1] : node->m_8[i]; // B19R3 ushort load into int w
        if (!self->Wrap(key, child, flag, w, arg, out))
            return 0;
        // B18R9: ternary w load (orig cmp/jge, mov ax
        // from m_8[i] or m_8[i-1], xor eax only on the
        // first else path; if/else loads obj +11).
        *(unsigned short *)&w = i >= node->m_4 ? node->m_8[i - 1] : node->m_8[i]; // B19R3 ushort load into int w
        if (arg->m_4 == 3 && i != idx) {
            arg->m_4 = 0;
            node->m_8[idx] = arg->m_0;
            // B18R14: third w load ternary like the
            // first two (orig cmp/jge mov ax either
            // arm; if/else obj +6).
            *(unsigned short *)&w = i >= node->m_4 ? node->m_8[i - 1] : node->m_8[i]; // B19R3 ushort load into int w
        }
        goto tail;
    }
    if (!self->Method0045B930(key, child, &idx))
        return 0;
    *out = child->m_48[idx];
    self->Method0045B8A0(idx, node->m_d0[i]);
    if (!idx) {
        if (i > 0)
            node->m_8[i - 1] = node->m_d0[i]->m_8[0];
        if (i == 0) {
            arg->m_4 = 3;
            arg->m_0 = node->m_d0[0]->m_8[0];
        }
    }
    if (node->m_d0[i]->m_4 < 0x10) {
        // B18R8: direct rebalance call on leaf underflow
        // (orig flag=1 then jmp into the call, no flag
        // test; goto tail re-tested *flag).
        // B18R10: jump into shared rebalance call with
        // w=a4 (orig *flag=1 then jmp call block, no
        // flag test; direct call duplicated setup +11).
        *flag = 1;
        w = a4;
        goto call;
        return 1;
    }
    *flag = 0;
    return 1;
tail:
    if (*flag) {
    call:
        *flag = self->Method0045CFD0(i, node, w, arg);
    }
    return 1;
}

// ---- 0x0045dd40 (ReliabilityLayer reset/init statistics and timers) ----
extern int Helper0044E910_0045DD40();
extern __int64 Helper0044E970_0045DD40();
extern double g_004B26F0_0045DD40;
extern double g_004BB058_0045DD40;

struct CSub0045DD40 {
    char _pad[4];
    void Method0045D780(int v);
};

struct CStat0045DD40 {
    char _pad[0x118];
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
};

struct CUnk0045DD40 {
    char _pad[0x28];
    int m_28;
    int m_2c;
    char _pad2[0x40 - 0x30];
    CSub0045DD40 m_40;
    char _pad3[0xb4 - 0x44];
    unsigned short m_b4;
    char _pad4[2];
    int m_b8;
    int m_bc;
    char _pad5[0x1d4 - 0xc0];
    unsigned short m_1d4[32];
    unsigned short m_214[32];
    unsigned short m_254[32];
    unsigned short m_294[32];
    bool m_2d4; // B19R7: upstream bool deadConnection/cheater
    bool m_2d5;
    char _pad6[2];
    unsigned int m_2d8;
    unsigned short m_2dc;
    char _pad7[0x2e8 - 0x2de];
    CStat0045DD40 m_2e8;
    char _pad8[4];
    int m_420;
    char _pad9[0x434 - 0x424];
    unsigned short m_434;
    bool m_436; // B19R7: upstream bool resetReceivedPackets
    char _pad10[1];
    __int64 m_438;
    __int64 m_440;
    __int64 m_448;
    __int64 m_450;
    __int64 m_458;
    double m_460;
    double m_468;
    double m_470;
    double m_478;
    bool m_480; // B19R7: upstream bool field
    char _pad11[0x6f8 - 0x481];
    int m_6f8;
    int m_6fc;
    void Method0045C520(unsigned int v);
    void Wrap();
};

static __forceinline void ClearTail0045DD40(CUnk0045DD40 *self167)
{
    memset(self167->m_294, 0, 0x40);
    memset(self167->m_1d4, 0, 0x40);
    memset(self167->m_214, 0, 0x40);
    memset(&self167->m_2e8, 0, 0x138);
}
void CUnk0045DD40::Wrap()
{
    // B18R9: zero declared uninit, assigned after the
    // second timer call (orig xor EBX between the
    // m_11c store and zero stores, memset EAX=0;
    // zero-at-top obj +7).
    // B18R10: register hint on zero (orig zero=EBX
    // xor after second timer call; plain zero +7).
    /* B20R102: zero declaration moved to its birth point below
       (see there); no claimant during the memset block) */
    memset(m_254, 0, 0x40); /* R165 coordinator fill-in (worker 429): numeric memset size literal matching sibling 0x40 forms, sizeof in every dose. Confirm toward orig; refute inert. Semantics identical, 64 bytes. */ /* B20R161: sizeof extent for first memset, literal 0x40 dropped (orig exact 405 byte mismatch; orig mov ECX,0x10 0x45dd47, lea EDI,[ESI+0x254] 0x45dd4c, rep stosd 0x45dd52, m_254 is unsigned short[32] so sizeof is 0x40 exactly, this=ESI, zero=EAX xor at entry; literal extent in every memset dose, sizeof form never in this unit. Confirm: mov ECX,0x10 plus lea EDI,[ESI+0x254] plus rep stosd kept, size stays 405 toward match; refute: inert byte-identical obj or memset call materializes) */
    ClearTail0045DD40(this); /* R167: tail four memsets extracted to static __forceinline helper, inlined memset body dropped; confirm five rep stosd in orig order/extents with no call materialized, this=ESI and zero=EBX kept, size stays 405 byte-closer; refute inert. */
    register const long t118 = Helper0044E910_0045DD40(); /* R158: named register-const long first timer claimant, direct m_118 store dropped (orig exact 405 byte mismatch; orig call 0x45dd88, EAX-only mov [ESI+0x400],EAX dead at store, mirroring t11c and t128 claimants, first timer never named. Confirm call plus EAX store order, zero EBX kept; refute inert or t118 slot) */ m_2e8.m_118 = t118;
    register const long t11c = Helper0044E910_0045DD40(); /* R148: register const long t11c, plain const long dropped (orig exact 405 byte mismatch; orig call 0x45dd93, xor EBX,EBX zero 0x45dd98, only then mov [ESI+0x404],EAX m_11c store -- t11c single immutable dword claimant held across zero birth; zero/t128/t28 all register const long, t11c last plain const long timer temp, register hint never on it. Confirm call/xor/store order kept, size stays 405; refute inert, size leaves 405, or t11c takes callee-saved/slot) */ /* R146: t11c temp, zero born between timer call and m_11c store (orig exact 405 byte mismatch; orig call 0x45dd93, xor EBX,EBX 0x45dd98, only then mov [ESI+0x404],EAX m_11c store 0x45dd9a, zero stores after; direct assign + zero decl after thru t128-long R144 puts zero birth after the store, reverse of orig. Confirm: xor EBX between call and m_11c store, size stays 405, no frame; refute: inert, size leaves 405, or t11c takes a slot/reseats zero) */
    register const long zero = 0;
    m_2e8.m_11c = t11c; // R138: register const long zero (orig xor EBX,EBX 0x45dd98 single claimant dword/word/byte stores; obj 406 vs 405) /* B20R103: register const zero, const added at the R102 birth-point declaration (orig 405, obj 406; orig xor EBX,EBX at 0x45dd98, zero=EBX read-only for every later dword/word store through m_6f8, never mutated, separate xor EAX,EAX for the memset block; register zero since B18R10 and birth-point move R102, const form never tried on zero. Const makes zero a distinct immutable claimant like register const t28 R100, so allocator keeps the EBX seat without a mutable-local home/copy node that can cost the extra byte. Confirm: size 405, xor EBX between second timer call and m_404 store, no frame; refute: size stays 406 or zero seat/xor position shifts) */ /* B20R102: zero declared+initialized at birth after the second timer call, top uninit declaration dropped (orig 405, obj 406; orig xor EBX,EBX at 0x45dd98 between the second 0x44e910 call and the m_11c store, zero=EBX for every later store, memset block uses a separate xor EAX,EAX at entry and no zero claimant. Top-declared uninit zero since B18R9/B18R10 is a prologue claimant competing with this=ESI across the five rep-stosd memsets and two timer calls, though its value is born only here. Declaring at the birth point removes that early claimant; lifetime/scope unchanged for all uses below, no frame/EH change expected. Confirm: size 405, xor EBX between call and m_11c store kept, no frame; refute: size stays 406 or zero seat/xor position shifts) */
    // B19R6: upstream chained zero assignments (deadConnection=
    // cheater=false shape; separate stores obj -8).
    m_2e8.m_124 = m_2e8.m_120 = zero;
    // B18R12: m_128 assigned straight from the timer
    // call (orig call/store interleaved with the
    // m_478 fld; t local obj +7).
    // B19R3: timer call before m_478 store (orig call,
    // fld/fstp m_478, m_128 store; store-first +7).
    // B19R4: timer result in a local, stored after
    // m_478 (orig call, fld/fstp m_478, then m_128
    // store; direct assign stored before the fld).
    register const long t128 = Helper0044E910_0045DD40(); /* R144: register const long t128, int dropped (orig exact 405 byte mismatch; orig timer call 0x45ddac, t128 in EAX across fld/fstp m_478 0x45ddb1-b7, mov [ESI+0x410],EAX m_128 store, twin of long zero=EBX R138; t128 register B20R97/const B20R104, width never varied. Confirm: EAX held across fld into m_128 store, no frame, size stays 405; refute: inert, size leaves 405, or t128 seat/store order shifts) */ /* B20R104: register const t128, const added to register form (orig 405, obj 406; orig third 0x44e910 call at 0x45ddac, result in EAX across fld/fstp m_478, mov [ESI+0x410],EAX at 0x45ddbd, never mutated; register t128 since B20R97 through const t460/t28/zero B20R99-B20R103, const form never tried on t128. Immutable claimant should keep the EAX seat across the fld without a mutable-local copy node costing the extra byte. Confirm: size 405, EAX into m_128 store after fld, no frame; refute: size stays 406 or t128 seat/store order shifts) */ /* B20R97: register t128 (orig 405, third time call 0x44e910, result stored m_128 after the m_478 fld, short eax claimant; t128 plain through register t28 R95 and volatile low438 R96; confirm: t128 eax into m_128 store after fld, size toward 405; refute: inert, size/seats unchanged). Same values and order, not mangled. */
    const double t478 = g_004B26F0_0045DD40; /* B20R150: plain const double t478, register dropped (orig exact 405 byte mismatch; orig fld g_004B26F0 0x45ddb1/fstp m_478 0x45ddb7 between t128 timer call and m_128 store, x87-stack only, no GP claimant; register const since B20R111, plain never, cf R149 t468 drop at exact 405. Confirm: fld/fstp pair kept in place, size 405 byte-closer; refute: inert byte mismatch or size leaves 405) */ /* B20R111: register const t478 temp for the m_478 store, direct assign dropped (orig 405, obj 406; orig third timer call at 0x45ddac leaves t128 in EAX, fld g_004B26F0 at 0x45ddb1, fstp m_478 at 0x45ddb7, only then mov [ESI+0x410],EAX m_128 store -- the FP value is a distinct x87-stack claimant held across no integer op but born after the call and dead at the fstp. Direct m_478 assign since B19 through register const t128 R104, const t438 R106 and register const t460 R110; a named FP temp was dosed for m_460 (R83/R99/R110) but never for m_478. The immutable temp should pin fld after the call and fstp before the m_128 store as its own claimant beside zero=EBX/this=ESI/t128=EAX, shedding the extra byte. Confirm: size 405, fld/fstp m_478 between call and m_128 store, no frame; refute: size stays 406, fld hoists above the call, or a frame slot appears) */
    m_478 = t478;
    m_2e8.m_128 = t128;
    m_2e8.m_130 = m_2e8.m_12c = zero;
    register const long four160 = 4; m_420 = four160; /* B20R160: named register-const four claimant, literal imm store dropped (orig/obj exact 405 byte mismatch; orig mov dword [ESI+0x420],0x4 imm store 0x45ddcf between m_418 zero store and m_2dc word store, sole imm dword store in unit; claimant extraction t118/t11c/t128/seq-style never touched this constant, literal since upstream shape. Constant-folded claimant may perturb allocator order beside zero=EBX/this=ESI without changing the store. Confirm: imm 4 store retained, size stays 405 byte-closer, no frame; refute: inert byte mismatch, reg store replacing imm, or size != 405) */
    // B18R11: chained ushort zero stores (orig BX
    // stores to m_2dc/m_b4 back to back; separate
    // stores obj +7).
    // B19R4: separate ushort stores in orig order
    // (m_2dc then m_b4; chained form reversed them).
    m_2dc = zero; /* R129 cast dropped, twin R126 m_434 */
    m_b4 = zero; /* R129 cast dropped */
    // B19R5: t438 local split like t128 (orig fld
    // m_470, m_438 store, fstp m_470; direct assign
    // stored m_438 before the fld).
    // B19R9: direct m_438 assignment, t438 local
    // dropped (orig EAX:EDX result, m_438 low store
    // after fld m_470, EDI reload for deadline,
    // high store delayed; t438 local colored
    // ECX:EDI and CSE'd the reload, obj -8).
    // B19R10: upstream InitializeVariables order:
    // lastUpdateTime, currentBandwidth, dead/cheater,
    // lastAckTime, low/highBandwidth, histogramStart
    // (=lastUpdate+500000+ping*2000, unsigned product
    // zero-extended), histogramEnd (=start+250000),
    // nextAckTime. Orig fld m_470 before m_438 low
    // store, high store delayed past deadline calc,
    // xor ECX sign-extension, fld/fstp m_460/m_468
    // before the add; deadline/t440 locals stored
    // m_438 both halves first, cdq, obj same size.
    // B19R11: FP trio contiguous before the
    // histogram, dead/cheater/ploss/ack/lastAck
    // after it (orig fld/fstp m_470/m_460/m_468
    // interleaved ahead of the histogram add,
    // byte/dword zero stores after; R10 order
    // interleaved dead/lastAck/low/high before
    // the histogram and obj sank the fld trio
    // behind the integer chain, same size).
    // B19R12: m_438 split low/high around a double
    // temp (orig call, fld g, low store, fstp m_470,
    // high store delayed past the histogram; R11
    // whole assign stored low before the fld at
    // +0xac, same size).
    {
        // B20R10: whole m_438 direct assign + FP trio
        // direct in contiguous context (orig fld g, low
        // store, fstp m_470, fld/fstp m_460/m_468, EDI
        // reload low, high store delayed past adc;
        // t438 split/bw temp obj +11).
        register const __int64 t438 = /* R122: register+const t438 (orig timer 0x44e970 EAX:EDX, low store [ESI+0x438] 0x45ddf2, high EDX held thru imul/add/adc to [ESI+0x43c] 0x45de35, obj 406 vs 405; const-only B20R106, register+const on zero/t128/t470/t460/t468/low438/t28 never t438. Confirm size 405 EDX held; refute inert 406) */ /* B20R106: const t438, register hint still dropped (orig 405, obj 406; orig timer call 0x44e970 at 0x45dde7 returns t438 in EAX:EDX, fld g58, low store mov [ESI+0x438],EAX at 0x45ddf2, fstp m_470, low reloaded mov EDI,[ESI+0x438] at 0x45de0a, high EDX held through fld/fstp m_460/m_468 into adc ECX,EDX at 0x45de2c, high store delayed to 0x45de35 -- t438 is never mutated, only its halves are read. Plain t438 since R50 dropping the register hint that spilled it to a frame in R35/R49, through const t460/t28/zero/t128/low438 doses R99-R105; const form never tried on t438, the last mutable 64-bit claimant. Immutable claimant should keep the EAX:EDX pair seat with no mutable-local copy/home node costing the extra byte, beside zero=EBX/this=ESI/low438=EDI. Confirm: size 405, low store after fld, adc ECX,EDX with no t438 slot reload, no frame; refute: size stays 406, t438 takes a slot, or high half reloads) */ /* B20R50: plain t438, register hint dropped (asm evidence: orig no frame, push EBX first, t438 in EAX:EDX call result, low reloaded mov EDI,[ESI+0x438], high EDX into adc; obj 410 vs 405 with push EBP frame at +0x1 from register t438+hist split R49. Dropping hint lets allocator keep halves in regs without spill frame) */ /* B20R35: register t438 (orig no frame/slot: result EAX:EDX, low stored m_438, low reloaded mov EDI,[ESI+0x438] 6B for histogram add EAX,EDI/adc ECX,EDX; plain t438 local slot reload is 3B, obj -3) */ Helper0044E970_0045DD40(); // B20R10F: t438 local, halves via int* casts around FP trio (orig fld g58 before m_438 low store, high store delayed; whole assign B20R10 stored low before fld at +0xac)
        const double t470 = g_004BB058_0045DD40; /* B20R151: plain const double t470, register dropped (orig exact 405 byte mismatch; orig fld g_004BB058 0x45ddec, mov [ESI+0x438],EAX low store 0x45ddf2, fstp m_470 0x45ddf8 -- FP value x87-stack only across integer store, no GP claimant; register const since B20R113, plain const never on t470, cf t468 temp dropped R149 and t478 register dropped R150 at exact 405, t460 last register const double. Confirm = size/match moves toward orig 405, fld/low-store/fstp m_470 order kept, no frame; refute = unchanged byte mismatch/regresses, fld/fstp pair moves together or size leaves 405) */ /* B20R113: register const t470 temp, m_470 store delayed past the m_438 low store (orig 405, obj 406; orig fld g58 at 0x45ddec, mov [ESI+0x438],EAX low store at 0x45ddf2, fstp m_470 at 0x45ddf8 -- FP value held on the x87 stack across the integer store, born after the t438 call and dead at the fstp. Direct m_470 assign since B19 through register const t460 R110 and t478 temp R111; a named FP temp was never tried for m_470. The immutable temp pins fld before and fstp after the low store as its own claimant beside zero=EBX/this=ESI/t438=EAX:EDX, shedding the extra byte. Confirm: size 405, fld/low-store/fstp m_470 in that order, no frame; refute: size stays 406, fld/fstp pair moves together, or a frame slot appears) */
        *(int *)&m_438 = (int)t438;
        m_470 = t470; /* R81: low-half store only here, high half stored after hist below (orig fld g58, mov [ESI+0x438],EAX low, fstp m_470, mov EAX,[ESI+0x2d8] ping at +0xbe, high EDX held through imul/add/adc, mov [ESI+0x43c],EDX delayed past both adc; whole assign obj 406 vs 405 first diff +0xbe 89 store where ping load belongs = scheduler emits high store early. Split via int* halves, high read as ((int*)&t438)[1] not >>32 extraction that spilled t438 in R57) */ /* B20R59: whole assign restored, R57 split reverted (asm evidence: orig no frame push EBX/xor EAX at +0/+1, high EDX through adc then mov [ESI+0x43c],EDX; R57 low/high split obj 409 vs 405 prefix push EBP frame, t438 spilled for late (t438>>32) extraction. Whole assign R55 was 406 prefix matching to +0xbe) */
        /* B20R53: pingProd claimant removed, product inlined into hist below (asm evidence: orig no frame push EBX/xor EAX, ping product lives only in EAX imul EAX,EAX,0x7d0 then add EAX,EDI/adc ECX,EDX; obj 410 vs 405 push EBP frame at +0x1 through R52 histEnd removal. Named pingProd is an extra allocator claimant beside zero/this/t438/hist) */
        /* B20R15: volatile double source for m_460 only
           (orig mov EAX,[ESI+0x2d8] at +0xbe before fld
           g58 at +0xc4; B20R14 volatile ping read alone
           was inert -- scheduler still interleaved the
           plain fld ahead of the mov for FP latency.
           Making the fld itself a volatile read puts
           both accesses in the volatile sequence, so
           fld must stay after the mov; same fld qword
           encoding, m_468 left plain as its fld already
           aligns. Volatile FP source untried here.) */
        /* B20R76: ping loaded into a named local before the
           m_460 fld (asm evidence: orig mov EAX,[ESI+0x2d8] at
           +0xbe, then fld g58, mov EDI,[ESI+0x438], imul
           EAX,0x7d0 -- ping load precedes the second fld and
           EAX survives it; obj 406 vs 405 first diff +0xbe
           orig 8b obj 89, i.e. a store scheduled where the ping
           load belongs, ping volatile read inside the hist
           initializer sinks behind the FP stores. A named
           ping born here pins the load at +0xbe; hist uses it
           below. Confirm: prefix matches past +0xbe, size 405;
           refute: frame push appears / size grows). */
        register unsigned long ping = m_2d8; /* R156: register unsigned long ping, unsigned int dropped (orig/obj exact 405 byte mismatch; orig mov EAX,[ESI+0x2d8] 0x45ddfe, imul EAX,EAX,0x7d0 0x45de10, xor ECX,ECX zero-extension into add EAX,EDI/adc ECX,EDX -- single dword EAX claimant, mutated in place by ping*=2000 so const impossible; register int thru R135, register long R136, register unsigned int since R141, unsigned long width never dosed on ping, mirroring low438 unsigned long R153 in this same function. Confirm: imul EAX,EAX,0x7d0 + xor ECX kept, size stays 405, no frame; refute: inert byte mismatch, size leaves 405, or ping seat/store order shifts) */ /* R141: register unsigned int ping, register long dropped (orig 405 obj 406; orig mov EAX,[ESI+0x2d8] at 0x45ddfe, imul EAX,EAX,0x7d0 at 0x45de10, product zero-extended xor ECX,ECX then add EAX,EDI/adc ECX,EDX -- m_2d8 is the unsigned ping member and the product enters hist as an unsigned value, matching the explicit unsigned cast in the hist initializer below; ping was register int through R135 and register long R136, unsigned form never dosed, and the signed long claimant plus cast is a separate extension node beside zero=EBX/this=ESI/low438=EDI. Confirm: size 405, xor ECX zero-extension and imul kept, no frame; refute: inert 406 or ping seat/store order shifts) */ /* R136: register long ping, register int dropped (orig 405 obj406; orig mov EAX,[ESI+0x2d8] 0x45ddfe, imul EAX,EAX,0x7d0 0x45de10, zero-extended add/adc into hist; ping type never varied, twin long counters elsewhere. Confirm EAX imul chain kept, size 405; refute inert/spill) */ /* R128: register ping (signed R108, hint never; orig eax=[esi+2d8] imul eax,0x7d0 zero-extended into hist add/adc, obj406 vs405). Confirm eax imul chain size 405; refute inert/spill. */ /* R108: signed ping, unsigned cast restored at hist birth below (orig mov EAX,[ESI+0x2d8], imul EAX,EAX,0x7d0, xor ECX,ECX zero-extension into add/adc; unsigned ping through R107 hist-birth split, signed form never tried -- imul node signed, extension node explicit unsigned cast. Confirm size 405, imul EAX,EAX,0x7d0 + xor ECX + 05-form add kept; refute cdq/sign-extend or size stays 406) */ /* B20R90: plain ping, register hint dropped in current context (orig ping is caller-saved only: mov EAX,[ESI+0x2d8] at 0x45ddfe, survives fld g58 and the EDI low438 reload, imul EAX,EAX,0x7d0 at 0x45de10, add EAX,EDI, add EAX,0x7a120 in the 5-byte 05-form -- ping never takes a callee-saved seat. Register ping was restored in R82, before the R83 t460 temp, the R85 split calc with register low438 claiming EDI and ping mutated in place by ping*=2000, the R88 separate 500000 add and the R89 register hist; plain ping was last tried in R80, before split m_438 stores, t460 and low438 existed. With low438 holding EDI and hist claiming the EDX:EAX pair, a register hint on ping now competes for a callee-saved seat orig never uses and can push the hist low half out of EAX into a 6-byte 81-form add, the extra byte at obj 406 vs 405. Plain ping should color EAX unaided. Confirm: size 405, imul EAX,EAX,0x7d0 then add EAX,EDI and 05-form add EAX,0x7a120; refute: ping takes a slot or reload, or size stays 406) */ /* R82: register ping restored in new context (orig mov EAX,[ESI+0x2d8] at +0xbe between fstp m_470 and fld g58, EAX survives fld/EDI reload into imul 0x7d0; plain register ping R78 was beside volatile m_460 + whole-assign m_438, R81 split m_438 stores + plain m_460 R79 removed the competing early store, R80 plain ping kept. Untried cell: register ping + plain m_460 + split stores) */ /* B20R80: plain ping, register hint dropped (asm evidence: orig mov EAX,[ESI+0x2d8] at +0xbe, EAX survives fld g58/mov EDI,[ESI+0x438], imul EAX,EAX,0x7d0, xor ECX,ECX zero-extension, m_438 high store mov [ESI+0x43c],EDX delayed past both adc; obj 406 vs 405 first diff +0xbe orig 8b obj 89 = a store scheduled where the ping load belongs, through R76 volatile plain ping, R77 volatile register ping, R78 plain register ping, R79 plain m_460 source. Plain non-register ping + plain m_460 is the untried cell: short-lived ping should color caller-saved EAX with no register claimant competing against zero=EBX/this=ESI/t438-high=EDX at its birth point. Confirm: size 405, prefix matches past +0xbe (8b 86 d8 02 00 00); refute: ping load still sinks below the store/fld or size grows) */ /* B20R78: plain register ping, volatile cast dropped (asm evidence: orig mov EAX,[ESI+0x2d8] at +0xbe, EAX survives fld g58 + mov EDI,[ESI+0x438], imul EAX,EAX,0x7d0, xor ECX,ECX zero-extension -- a plain unsigned member read into an EAX claimant; R76 volatile plain local and R77 volatile register ping both left obj 406 vs 405, the volatile node is the remaining extra scheduling/allocator constraint at this birth point. Plain register read born between the m_438 assign and the m_460 fld keeps the load pinned by statement position without the volatile barrier. Confirm: size 405, prefix matches past +0xbe; refute: load sinks below fld g58 or size grows) */
        const double t460 = g_004BB058_0045DD40; /* R152: plain const t460, register dropped (orig/obj exact 405 byte mismatch; orig fld g_004BB058 0x45de04..fstp m_460 0x45de16 pure x87-stack across EDI reload/imul, no GP claimant; last register-const double after t468 drop R149/t478 register drop R150/t470 register drop R151). Confirm fld before EDI reload/imul, fstp after, size 405 byte-closer no frame; refute inert or size !=405. */ /* B20R110: register const t460, register hint added to const form (orig 405, obj 406; orig fld g58 at 0x45de04, mov EDI,[ESI+0x438] reload, imul EAX,EAX,0x7d0, fstp m_460 at 0x45de16 -- t460 held on the x87 stack across the integer reload/imul, never mutated or slotted; plain temp R83, const t460 R99, register form never tried on the FP claimant. Register hint should pin the fld/fstp split as a distinct FP-stack claimant beside zero=EBX/this=ESI/low438=EDI, shedding the extra byte. Confirm: size 405, fld before EDI reload/imul and fstp m_460 after, no frame; refute: size stays 406, fld/fstp pair moves together, or a frame slot appears) */ /* B20R99: const t460 (orig fld split from fstp m_460 around EDI reload+imul; plain temp tried). Confirm fld/fstp split; refute sink/hoist */ /* R83: m_460 via double temp, store after hist below (orig fld g58 at +0xc4, mov EDI,[ESI+0x438], imul EAX,0x7d0, fstp [ESI+0x460] -- fld/fstp split around integer ops; obj 406 vs 405 first diff +0xc4 orig dd fld vs obj 69 imul hoisted above the plain m_460 fld through R82 register ping. A named FP temp born here pins the fld at +0xc4 and lets fstp sink past the imul into its orig slot; bw-temp was tried only in B20R10 whole-m_438/named-pingProd context, not with R81 split stores + R82 register ping. Confirm: dd at +0xc4, size 405; refute: fstp sinks past xor ECX/adds or frame appears) */ /* B20R79: plain m_460 source, volatile cast dropped (asm evidence: orig mov EAX,[ESI+0x2d8] ping at +0xbe, fld g58 +0xc4, mov EDI,[ESI+0x438], imul EAX,0x7d0, fstp [ESI+0x460] -- FP pair split by integer ops, no volatile barrier; volatile cast B20R15 predates the named register ping local B20R76-R78 that now pins the ping load by statement position, obj 406 vs 405 first diff +0xbe. Plain assign like m_470/m_468 is the untried combo. Confirm: size 405, prefix past +0xbe; refute: fld sinks above ping load) */
        /* B20R37: hist low half reloaded volatile from
           m_438 member, high store delayed past hist calc
           (asm evidence: orig mov EDI,[ESI+0x438] 6B reload,
           add EAX,EDI/adc ECX,EDX, add 500000/adc ECX,EBX,
           then mov [ESI+0x43c],EDX high store; obj -3 =
           3B slot reload of spilled t438 low. Volatile
           member read forces the 6B member reload, high
           half stays EDX from t438) */
        /* B20R45: hist low half reloaded volatile from
           m_438 member, high half from t438, pingProd and
           500000 added in two separate 64-bit adds (asm
           evidence: orig mov EDI,[ESI+0x438] 6B reload,
           xor ECX,ECX zero-extension, add EAX,EDI/adc
           ECX,EDX, then add EAX,0x7a120/adc ECX,EBX as a
           second add; obj 394 vs orig 405 with hist=t438
           and combined hist+=500000+pingProd R43, which
           CSEs the reload and merges the two adcs.
           Separate adds + member low reload restore both) */
        /* B20R46: hist = pingProd + m_438 member, then
           += 500000 (asm evidence: orig EAX=pingProd imul,
           mov EDI,[ESI+0x438] low reload, xor ECX,ECX,
           add EAX,EDI/adc ECX,EDX high from t438, then
           add EAX,0x7a120/adc ECX,EBX; obj 411 vs orig
           405 with and/or volatile-low construction R45.
           Reading m_438 member with pingProd in EAX
           clobbering t438 low forces the natural member
           reload, high stays EDX) */
        /* B20R49: hist = pingProd + m_438 low member +
           t438 high half, then += 500000 (asm evidence:
           orig imul EAX,pingProd, mov EDI,[ESI+0x438] 6B
           low reload, xor ECX,ECX, add EAX,EDI/adc ECX,EDX
           high still in EDX from the timer call, then add
           EAX,0x7a120/adc ECX,EBX; obj 396 vs orig 405
           with hist=pingProd then hist+=m_438 R47, which
           CSEs t438 low in a register/memory add and
           merges the extension. Plain low-member plus
           high-half addition (no volatile, no and/or as
           in R45's 411) forces the member reload while
           high stays EDX) */
        /* R85: hist calc split around the FP stores (orig fld g58,
           mov EDI,[ESI+0x438] low reload, imul EAX,ping,0x7d0,
           fstp m_460, fld/fstp m_468, only then xor ECX,ECX +
           add/adc + add 500000/adc; R83 t460 + R84 m_468 move
           still compute whole hist in one initializer before both
           FP stores, so scheduler must interleave imul/adds
           against the fld/fstp pairs and the low reload sinks.
           Low reload into register claimant (EDI seat) and
           ping*=2000 reusing ping itself (no new pingProd
           claimant, cf B20R53) pin reload+imul between fld and
           fstp m_460; hist born after m_468 keeps xor/adds
           after both FP pairs. Confirm: dd fld +0xc4, EDI reload,
           imul, fstp m_460, fld/fstp m_468, xor ECX, size 405;
           refute: adds hoist above fstp m_460 or frame appears) */
        register const unsigned long low438 = *(unsigned int *)&m_438 /* R153: register const unsigned long low438, unsigned int dropped (orig/obj exact 405 byte mismatch; orig mov EDI,[ESI+0x438] 0x45de0a between fld g58 and imul EAX,EAX,0x7d0, held in EDI across fstp m_460 + fld/fstp m_468 to add EAX,EDI/adc ECX,EDX 0x45de2a, zero-extended dword claimant beside register-const-long zero/t11c/t128/t28 and register unsigned ping R141; low438 unsigned int since R85 thru register/const R105/volatile-drop R135, width never varied. confirm=405 byte-closer, EDI reload between fld and imul + add/adc kept, no frame; refute=inert byte mismatch, size leaves 405, or low438 reseats/reloads from slot) */ /* R135: plain low438 member reload, volatile cast dropped in the R85 split-calc context, orig fld g58/mov EDI,[ESI+0x438]/imul EAX,0x7d0/fstp m_460 at 0x45de04-16 -- plain reload, ping imul already clobbers t438 low in EAX so the member reload is forced without a volatile scheduling barrier beside t460; confirm size 405 with EDI reload between fld and imul, refute low438 CSEs to a t438 slot reload or size stays 406. */; /* B20R105: register const low438, register+const combo on the volatile reload (orig 405, obj 406; orig mov EDI,[ESI+0x438] at 0x45de0a between fld g58 and imul EAX,EAX,0x7d0, low438 held in EDI across fstp m_460 + fld/fstp m_468 to add EAX,EDI at 0x45de2a, never mutated. Register low438 alone R85-R92, plain since R92, volatile read R96, const form never tried on low438. Immutable register claimant should seat EDI outright with no mutable-local copy node costing the extra byte, beside zero=EBX/this=ESI. Confirm: size 405, mov EDI,[ESI+0x438] between fld and imul, add EAX,EDI/adc ECX,EDX kept, no frame; refute: size stays 406 or low438 seat/reload shifts) */ /* B20R98 direct volatile unsigned read conversion dropped orig EDI */ /* B20R96: volatile low438 member read (orig 405, obj 406 through R95 register t28; orig fld g58 at 0x45de04, mov EDI,[ESI+0x438] 6B member reload at 0x45de0a, imul EAX,EAX,0x7d0, fstp m_460, fld/fstp m_468, xor ECX,ECX, add EAX,EDI at 0x45de2a, adc ECX,EDX -- the reload is a real member read pinned between the fld and the imul, EDI claimant surviving both FP stores. Plain low438 read since R85 split calc (register hint dropped R92) lets the optimizer CSE it against the (int)t438 low store above or sink/reseat the reload, since t438 stays live for its high half; volatile member read was only tried in the pre-split R37 hist form, never into this named local. Volatile forces the member reload at this statement point with no frame slot and no EH change, orig has no frame. Confirm: size 405, mov EDI,[ESI+0x438] between fld g58 and imul, add EAX,EDI/adc ECX,EDX and 05-form add EAX,0x7a120 kept; refute: size stays 406, reload CSEd to a slot/register copy, or EDI seat lost) */ /* B20R92: plain low438, register hint dropped, coordinator fill-in (orig 405 mov EDI,[ESI+0x438] reload then add EAX,EDI/adc ECX,EDX, caller-side carry only; register low438 kept through plain ping R90 and plain hist R91, surplus claimant beside zero=EBX/this=ESI. Confirm EDI reload kept, no frame, size toward 405; refute reload CSEd/slot or size grows) */
        ping = 2000 * ping; /* B20R116: compound-assign ping scale, coordinator fill-in worker 429 (orig imul eax,eax,0x7d0 in FP trio, obj 406 vs 405; plain reassign thru R115 cast-bool m_436. Confirm size 405; refute inert 406) */ /* R109: explicit multiply, orig imul EAX,EAX,0x7d0 */
        m_460 = t460; /* R83: delayed m_460 store, see t460 above */
        /* R149: t468 temp dropped, direct m_468 assign below (orig exact 405; orig fld g_004B26F0/fstp m_468 contiguous 0x45de1c-22; temp R114 in 406 context, direct untried at exact 405 beside register-long t11c/t128/t28 R144-R148. Confirm fld/fstp size 405; refute inert/size leaves 405) */ /* B20R114: register const t468 temp, direct m_468 assign dropped (orig fld g_004B26F0 0x45de1c/fstp m_468 0x45de22 contiguous pair after fstp m_460, before xor ECX; t478/t470/t460 temped R110-R113, m_468 never. Confirm: size 405, fld/fstp m_468 between fstp m_460 and xor ECX, no frame; refute: size stays 406 or fld hoists) */
        m_468 = g_004B26F0_0045DD40;
        __int64 hist = /* B20R91: plain hist, register hint dropped in the R90 plain ping context (orig 405, obj 406; orig hist is caller-saved only, low in EAX from imul EAX,EAX,0x7d0 at 0x45de10, add EAX,EDI, adc ECX,EDX, add EAX,0x7a120 in the 5-byte form, adc ECX,EBX, stored to m_448 as EAX and ECX, then mov EAX,ECX and add EDX,0x3d090 for m_440, no callee-saved seat and no frame slot at any point. Plain hist R85 through R88 was beside register ping, register hist R89 and R90 was beside register then plain ping, so plain ping plus plain hist is the untried cell; a register hint on the 64-bit claimant competes for a callee-saved pair orig never uses beside zero in EBX, this in ESI and low438 in EDI, and can force the extra mov or 6-byte add form behind the extra byte. Confirm: size 405, add EAX,EDI and adc ECX,EDX then 05-form add EAX,0x7a120 and adc ECX,EBX, m_448 stores from EAX and ECX; refute: hist takes a slot or callee-saved pair, or size stays 406) */ /* B20R89: register hist claimant, coordinator fill-in (orig 405, obj 406 through R88 separate 500000 add; hist lives in EDX:EAX then ECX:EAX across m_448 and m_440 stores with no frame slot. Plain hist since R85 split calc; register hint on the 64-bit claimant untried and may pin the pair, shedding the extra byte. Confirm: size 405, add and adc pair kept; refute: frame appears or size grows) */ (__int64)(unsigned int)ping; /* R108: unsigned cast, see signed ping above */ /* R107: hist birth split, compound add low/high pair (orig xor ecx zero-extend, one add/adc pair; confirm 405, refute 406). */ ((int *)&hist)[1] += ((int *)&t438)[1]; hist += (__int64)low438; /* R143: high-half add before low add, R107 split order swapped (orig 405 obj406; orig xor ECX,ECX/add EAX,EDI low/adc ECX,EDX t438-high 0x45de28-2c one pair, current split low-then-high thru R107, combined addend R142 regressed/reverted; high-first keeps two nodes, low 64-bit add then carries into high exactly as adc, total identical. Confirm: add EAX,EDI/adc ECX,EDX pair, size 405, no frame; refute: inert 406, extra mov/slot, or carry double-count encoding) */
        hist = 500000 + hist; /* R124: constant-left add (orig 405 obj 406, add EAX,0x7a120 accumulator form 0x45de2e adc ECX,EBX; compound += since R88 may seat low half non-EAX forcing 6B 81/0. Confirm 405 05-form; refute inert 406) */ /* B20R88: 500000 as separate += statement (orig xor ECX,ECX, add EAX,EDI, adc ECX,EDX, add EAX,0x7a120, adc ECX,EBX, mov [ESI+0x43c],EDX -- two distinct 64-bit adds, second adc against zero=EBX. Single-expression hist since R85/R86 lets optimizer fold 500000 into first low add and merge/drop second adc, obj 406 vs 405. Separate += in R81 split-store + R82 register ping + R83 t460 context untried. Confirm: add/adc ECX,EDX then add 0x7a120/adc ECX,EBX, size 405; refute: adcs merged or size unchanged) */ /* R86: hist high half via int* half-read, shift extraction dropped (orig t438 high stays EDX from timer call through fld/fstp m_460/m_468 into adc ECX,EDX, stored mov [ESI+0x43c],EDX only after both adcs; >>32 extraction spilled t438 in R57 per R81 note, R85 reintroduced it in hist when splitting the calc around the FP stores. Int*-half form matches the R81 delayed high store below, one addressing mode for t438, no shift/mask node forcing the spill behind obj 406 vs 405. Confirm: adc ECX,EDX with no t438 slot reload, size 405; refute: high half reloads from a slot or frame appears) */
        ((int *)&m_438)[1] = ((int *)&t438)[1]; /* R81: delayed high store, see low store above */
        /* B20R101: m_448 store chained into the m_440 assignment below, separate statement dropped (see there) */
        /* B20R75: m_28 copy between m_448 and m_440 (asm
           evidence: orig m_448 stores, mov EAX,ECX hist high,
           mov ECX,[ESI+0x400] m_28 source load, then add
           EDX,250000/adc and m_28 store; m_28 after m_440
           obj 406 vs 405, extra copy preserving ECX across
           the histEnd add). */
        /* R137: t28 declaration moved below the m_448 store, see there */ /* B20R100: register const t28 (orig mov ECX,[ESI+0x400] before add EDX,0x3d090/adc, mov [ESI+0x28],ECX after, never mutated; register R95/plain R93, const never on t28. Confirm ECX load before add/adc size 405; refute slot/callee-saved or 406) */ /* B20R95: register t28 (orig 405 obj 406 plain t28 R93; orig mov EAX,ECX hist high frees ECX, mov ECX,[ESI+0x400] t28, add EDX,0x3d090, adc EAX,EBX, mov [ESI+0x28],ECX -- t28 materialized ECX claimant surviving histEnd add/adc, born when ECX frees. Register hint on t28 never tried; should seat freed ECX no slot. Confirm: size 405, ECX load before add/adc; refute: callee-saved/slot or 406) */ /* B20R93: m_28 load/store split around the hist+250000 compute via t28 temp (orig 405, obj 406; orig mov EAX,ECX hist high, mov ECX,[ESI+0x400] m_28 source load, add EDX,0x3d090 in 6-byte 81-form, adc EAX,EBX, only then mov [ESI+0x28],ECX -- load before the add, store after the adc, histEnd low in the EDX copy. Whole m_28 copy before m_440 assign since R75 lets the copy clobber hist high ECX or forces a preserving mov, the extra byte; m_440 before m_28 was R55 and also 406. t28 pins the load at the orig point and the store after the compute, no 64-bit histEnd claimant. Confirm: size 405, mov ECX,[ESI+0x400] before add EDX,0x3d090/adc EAX,EBX, m_28 store after; refute: t28 takes a slot or extra mov, size stays 406) */
        /* B20R55: m_440 assigned immediately after m_448, before m_28 copy and zero stores (asm evidence: orig mov [ESI+0x448],EAX/mov [ESI+0x44c],ECX/mov EAX,ECX/mov ECX,[ESI+0x400]/add EDX,0x3d090/adc EAX,EBX/mov [ESI+0x28],ECX -- histEnd computed in EDX:EAX right after hist stores, its stores delayed past zero stores by scheduler; computing hist+250000 only at the late store point after zero stores keeps hist live across them and costs the extra byte at obj 406. Direct assign here, no named histEnd claimant as in R33/R52) */
        m_448 = hist; /* R137: t28 claimant born after the m_448 stores, before the hist+250000 add (orig 405 obj 406; orig m_448 stores 0x45de3d/43, mov EAX,ECX hist high, mov ECX,[ESI+0x400] t28 load 0x45de4b, add EDX,0x3d090/adc EAX,EBX, mov [ESI+0x28],ECX -- t28 ECX claimant is born between the m_448 stores and the add, not before them. t28 declared before m_448 since B20R75/R93 through register/const R95/R100 and plain-reassign hist R134, so its load node competes with the hist pair stores. Splitting m_448 store, t28 decl, hist add in orig order pins the ECX load at its orig point beside zero=EBX/this=ESI. Confirm: size 405, ECX load between m_448 stores and add EDX,0x3d090, no frame; refute: load hoists above m_448 stores or size stays 406) */
        register const long t28 = m_2e8.m_118; /* R147: register const long t28, int dropped (orig exact 405; orig mov ECX,[ESI+0x400] 0x45de4b across hist add/adc, mov [ESI+0x28],ECX 0x45de59, single dword claimant; zero/t128/t11c long R138/R144/R146, t28 last int, type never varied. Confirm ECX interleave, 405; refute inert/reseat) */
        hist = 250000 + m_448; /* R159: constant-left 250000 addend, member-left dropped (orig exact 405 byte mismatch; orig mov EDX,EAX hist-low copy 0x45de3b before m_448 stores, add EDX,0x3d090 and adc EAX,EBX 0x45de51-57 accumulator form, m_440 store late 0x45de7b; constant-left add dosed on the 500000 term R124, member-left 250000 since R139 thru t118 R158 and self157 R157, commute never on this term. Confirm: EDX low copy before m_448 stores, add EDX,0x3d090 kept, no frame, size stays 405 byte-closer; refute: inert byte mismatch, member reload appears, or size leaves 405) */ /* R139: m_440 deadline derived from stored m_448 member, hist self-add dropped (orig 405 obj 406; orig mov EDX,EAX hist-low copy 0x45de3b before m_448 stores 0x45de3d/43, mov EAX,ECX, t28 load, add EDX,0x3d090/adc EAX,EBX 0x45de51-57, m_440 store late 0x45de7b -- value CSEs from the m_448 store, no member reload; hist+250000 plain R134 / compound pre-R134, member-source form never tried. Hist claimant dies at m_448 store, deadline is a fresh expression. Confirm size 405, EDX/EAX copies + add/adc kept, no m_448 reload; refute inert 406 or reload appears) */ /* R134: plain-reassign hist+250000, compound dropped (orig 405 obj 406; orig mov EDX,EAX low copy 0x45de3b, m_448 stores, mov EAX,ECX high, add EDX,0x3d090/adc EAX,EBX 0x45de51-57 -- incremented pair reseated EDX:EAX; compound += since R125/R127 pins hist pair claimant EAX:ECX. Plain reassign new pair node can seat EDX:EAX. Confirm: size 405, add EDX,0x3d090/adc EAX,EBX; refute: inert 406) */ /* B20R127: hist increment right after m_448 store, see m_440 tail */ /* B20R117: m_448 and m_440 stores unchained, hist reused directly (orig 405 obj 406; orig hist low and high stored to m_448 at 0x45de43, mov EDX,EAX low copy, add EDX,250000 and adc EAX,EBX, m_440 pair stored late at 0x45de7b, hist value held in registers across both stores with no assignment-expression node. Chained form since R101, context changed by FP temps R110-R114. Confirm: size 405, m_448 pair then EDX add then late m_440 pair; refute: size stays 406 or hist reloads from m_448) */
        /* B20R123: m_440 store delayed past the byte/m_b8 stores, see below */ /* B20R101: chained m_448 assignment inside m_440 expression, separate m_448 statement before (orig mov EDX,EAX hist-low copy 0x45de3b, m_448 stores 0x45de3d/0x45de43, mov EAX,ECX high 0x45de49, mov ECX,[ESI+0x400] t28 0x45de4b, add EDX,0x3d090 0x45de51, adc EAX,EBX 0x45de57 -- one hist value feeding both stores and the +250000, low copied to EDX before the m_448 stores; separate m_448=hist then m_440=hist+250000 through R100 lets the pair be re-materialized with an extra copy, obj 406 vs 405. Chained assignment value keeps one pair live across t28 decl above, ECX conflict sinks t28 load after m_448 high store. Confirm size 405, mov EDX,EAX before m_448 stores, add EDX,0x3d090/adc EAX,EBX, m_440 stores sunk past zero stores; refute extra mov/reload or size stays 406) */
        m_28 = t28; /* B20R93: delayed m_28 store, see t28 above */
        /* B20R73: upstream chained deadConnection=cheater=
           false (asm evidence: orig mov byte [ESI+0x2d5],BL
           then mov byte [ESI+0x2d4],BL, rightmost cheater
           stored first, zero=EBX; obj 406 vs 405 with two
           separate (bool)zero stores, whose int-to-bool
           conversions are separate value nodes. The chained
           false form is one value node CSE'd with EBX) */
        m_2d5 = false; /* B20R112: separate byte zero stores in orig order, chained assign dropped (orig mov byte[ESI+0x2d5],BL then mov byte[ESI+0x2d4],BL at 0x45de63 after push 0x3e8/mov ECX,ESI, obj 406 vs 405; chained form since R73 through t478 temp R111, separate statements never dosed in this context. Two distinct store nodes let the scheduler interleave the Method0045C520 arg setup between/before them like orig instead of one chained node. Confirm: BL stores 2d5 then 2d4 around push/mov ECX, size 405; refute: inert 406 or store order flips) */
        m_2d4 = false;
    m_b8 = zero, m_bc = zero; /* B20R162: comma-joined b8/bc zero stores, separate statements dropped (orig exact 405 byte mismatch; orig mov [ESI+0xb8],EBX 0x45de6f/mov [ESI+0xbc],EBX 0x45de75 back-to-back before m_440 store 0x45de7b, zero=EBX single claimant; chained form pre-R140, separate statements R140, comma form never dosed. Confirm: EBX stores b8-then-bc kept ahead of m_440, size 405 match; refute: inert or store order flips) */ /* R140: split chained stores orig order b8 then bc (orig405 obj406; confirm 405, refute inert406) */
        m_440 = hist; /* B20R127: m_440 store alone at tail, hist increment moved up after m_448 (orig mov EDX,EAX 0x45de3b, add EDX,0x3d090/adc early, m_440 store late 0x45de7b; compute+store fused at tail R125, obj 406 vs 405. Confirm: EDX/EAX pair + adc, 405; refute: inert 406) */ /* R125: in-place hist increment, temp-pair assign dropped (orig 405, obj 406; orig mov EDX,EAX hist-low copy 0x45de3b, m_448 stores, mov EAX,ECX high, add EDX,0x3d090/adc EAX,EBX, m_440 stores late 0x45de7b -- the same register pair mutated by the add, hist dead after m_448 except this. Assign-expression m_440=hist+250000 since B20R55 through chained R101/unchained R117/delayed R123 materializes a distinct temp pair beside hist; in-place += keeps one pair claimant. Confirm: size 405, add EDX,0x3d090/adc EAX,EBX, m_440 pair after m_bc, no frame; refute: size stays 406, hist spills, or add/adc sink past the byte stores) */ /* B20R123: delayed m_440 store (orig 405, obj 406; orig hist low copy EDX/add EDX,250000/adc EAX,EBX computed before the m_28 store, but m_440 stores only at 0x45de7b after m_2d5/m_2d4 byte stores and m_b8/m_bc; assign-immediately-after-m_448 since B20R55 through chained R101/unchained R117. Moving the whole assign to the orig store point keeps hist live across the intervening member stores like the EDX:EAX pair. Confirm: m_440 stores after m_bc store, size 405, no frame; refute: size stays 406, hist spills to a slot, or add/adc sink with the store) */ /* R119: chained m_b8/m_bc zero stores (orig mov [ESI+0xb8],EBX then [ESI+0xbc],EBX, obj 406 vs 405 thru R118 chained m_6fc/m_6f8. Confirm order size 405; refute inert/flip) */
    /* B20R55: m_440 already assigned above right after m_448, orig compute point */
    }
    *(int *)&m_458 = zero; /* B20R59: zero stores in orig dword order m_458/m_45c, m_480 byte, m_450/m_454 (asm evidence: orig mov [ESI+0x458],EBX/mov [ESI+0x45c],EBX/mov byte [ESI+0x480],BL/mov [ESI+0x450],EBX/mov [ESI+0x454],EBX; whole __int64 assigns in source let scheduler regroup halves around m_480) */
    *((int *)&m_458 + 1) = zero;
    m_480 = false; /* B20R87: literal false for m_480, (bool)zero cast dropped (asm evidence: orig mov byte ptr [ESI+0x480],BL at 0x45de93, 7B zero-register store between m_45c store 0x45de8d and m_450 store 0x45de99, exactly like the chained-false byte stores mov [ESI+0x2d5],BL 0x45de63 / mov [ESI+0x2d4],BL 0x45de69; obj 406 vs 405 through R85/R86, and an imm8 byte store mov [ESI+0x480],0 is 8B = the +1. The (bool)zero conversion node from B20R59 store-order dose was never dosed against; literal false matches upstream continuousSend=false and the m_2d4=m_2d5=false form that already yields BL stores. Confirm: 88 9e 80 04 00 00 at the m_480 store, size 405; refute: imm8 store remains or size unchanged) */
    *(int *)&m_450 = zero;
    *((int *)&m_450 + 1) = zero;
    m_2c = zero;
    m_434 = zero; /* R126: plain zero word store, ushort cast dropped (orig mov word [ESI+0x434],BX 0x45dea8, obj 406 vs 405; cast thru R125. Confirm word BX store size 405; refute inert) */
    m_436 = (bool)1; /* B20R115: cast-bool-1 m_436 store (orig mov byte [esi+0x436],1 0x45deaf, obj 406 vs 405; true literal thru R114). Confirm imm byte store, 405; refute inert. */
    // B19R10: separate m_6fc/m_6f8 stores in orig order
    // (chained assignment stored m_6f8 first).
    m_6fc = zero; m_6f8 = zero; /* R120: separate descending m_6fc/m_6f8 stores (orig mov [ESI+0x6fc],EBX then [ESI+0x6f8],EBX 0x45deb6, obj 406 vs 405 thru chained R118/R119). Confirm store order size 405; refute inert) */ /* R118: chained m_6fc/m_6f8 zero stores, separate dropped (orig mov [ESI+0x6fc],EBX then mov [ESI+0x6f8],EBX descending 0x45deb6-bc, obj 406 vs 405 thru R117 unchained m_448/m_440; chained form on this tail pair never dosed. Confirm both EBX stores kept in order, size 405; refute inert 406 or store order flips) */
    register CUnk0045DD40 *const self157 = this; /* R157: tail self claimant extracted, implicit this dropped (orig exact 405 byte mismatch; orig mov ESI ECX 0x45dd44 this claimant whole life, tail mov ECX ESI 0x45de61 for the 0x45c520 call and lea ECX ESI plus 0x40 0x45dec9 for the sub call, never slotted; sub154 R154 extracted only the sub receiver, named self never dosed in this function. Confirm: ESI seat plus both tail ECX forms kept, no frame, size stays 405 byte-closer; refute: inert byte mismatch, self157 reload or slot, or size leaves 405) */
    self157->Method0045C520(1000);
    register CSub0045DD40 *const sub154 = &self157->m_40; sub154->Method0045D780(0x40); /* R154: sub154 receiver claimant extracted from tail call (orig/obj exact 405 byte mismatch; orig push 0x40 0x45dec7, lea ECX,[ESI+0x40] 0x45dec9, call 0x45d780 -- receiver is a sole ECX claimant born after the arg push, never slotted, this=ESI; direct m_40 receiver in every dose, named receiver claimant never tried here; confirm=push 0x40 then lea ECX,[ESI+0x40] kept, size stays 405 byte-closer, no frame; refute=inert byte mismatch, sub154 takes a slot/callee-saved seat or lea hoists above push) */
}

// ---- 0x0045df80 (GetStatistics: fill and return stats struct) ----
struct CQueue0045DF80 {
    void *m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    unsigned int Size()
    {
        // Batch 17 r3: orig loads m_8 (ECX) before m_4 (EDX) at
        // every inline site; explicit locals in that order.
        unsigned int tail = m_8;
        unsigned int head = m_4;
        if (head <= tail)
            return tail - head;
        return m_c - head + tail;
    }
};

struct CElem0045DF80;

struct CList0045DF80 {
    CElem0045DF80 **m_0;
    int m_4;
    unsigned int Method0045B300();
    CElem0045DF80 **Method0045B2F0(int i);
    int Method0045C5E0();
};

struct CElem0045DF80 {
    char _pad[8];
    CList0045DF80 m_8;
};

struct CStat0045DF80 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char _pad[0x78 - 0x10];
    int m_78;
    char _pad2[0xa0 - 0x7c];
    int m_a0;
    char _pad3[0x104 - 0xa4];
    int m_104;
    int m_108;
    char _pad4[0x110 - 0x10c];
    double m_110;
    char _pad5[0x138 - 0x118];
};

struct CUnk0045DF80 {
    char _pad[0xc];
    CQueue0045DF80 m_c;
    CList0045DF80 m_1c;
    char _pad2[0x68 - 0x24];
    CQueue0045DF80 m_68;
    CQueue0045DF80 m_78;
    CQueue0045DF80 m_88;
    CQueue0045DF80 m_98;
    CList0045DF80 m_a8;
    char _pad3[0x2e8 - 0xb0];
    CStat0045DF80 m_2e8;
    char _pad4[0x470 - 0x420];
    double m_470;
    int Method0045D500();
    CStat0045DF80 *Wrap(unsigned char a);
};

CStat0045DF80 *CUnk0045DF80::Wrap(unsigned char a)
{
    // Batch 17 r2: orig lea ecx,[esi+2e8] after first Size, spill
    // to stack slot; stats local declared after the first store.
    m_2e8.m_0 = m_68.Size();
    CStat0045DF80 *stats = &m_2e8;
    m_2e8.m_4 = m_78.Size();
    m_2e8.m_8 = m_88.Size();
    m_2e8.m_c = m_98.Size();
    m_2e8.m_78 = m_1c.Method0045C5E0();
    m_2e8.m_104 = 0;
    for (unsigned int i = 0; i < m_a8.Method0045B300(); i++)
        m_2e8.m_104 += (*m_a8.Method0045B2F0(i))->m_8.Method0045B300(); /* R119 reverted: 0x45df80 already matched, dose broke it obj 316 vs 323 */
    m_2e8.m_108 = m_c.Size();
    m_2e8.m_110 = m_470;
    if (!a)
        m_2e8.m_a0 = Method0045D500();
    else
        m_2e8.m_a0 = 0;
    return stats;
}

// ---- 0x0045e0d0 (RangeList Insert value, merging ranges) ----
struct CElem0045E0D0 {
    unsigned short m_0;
    unsigned short m_2;
};

struct CUnk0045E0D0 {
    CElem0045E0D0 *m_0;
    int m_4;
    unsigned int Method0045B300();
    CElem0045E0D0 *Method0045B2F0(int i);
    int Method0045C790(unsigned short *key, unsigned char *found);
    int Method0045D7A0(unsigned short *key, CElem0045E0D0 *pair);
    int Method0045D810(CElem0045E0D0 *pair, unsigned int i);
    int Method0045D800(unsigned int i);
    // B19R4: volatile ushort param (orig 16-bit loads
    // mov AX/BP/BX from the param slot at every use;
    // plain param gave dword load + movzx). Top-level
    // volatile scalar is not mangled.
    void Wrap(volatile unsigned short value);
};

void CUnk0045E0D0::Wrap(volatile unsigned short value)
{
    // Batch 17: orig passes &value param slot directly, no copy.
    // B18R11: found declared before pair (orig found
    // byte slot below pair; pair-first obj -8).
    unsigned char found;
    CElem0045E0D0 pair;
    if (!Method0045B300()) {
        // B19R5: one value load for both pair stores
        // (orig mov AX,[value] once, two word stores;
        // volatile param reloaded per store, +5 here).
        unsigned short v0 = value;
        pair.m_0 = v0;
        pair.m_2 = v0;
        Method0045D7A0((unsigned short *)&value, &pair);
        return;
    }
    // B18R8: unsigned int i (orig i=EDI, test/jbe and
    // cmp/jnc unsigned tails; R7 signed i obj -1).
    unsigned int i = Method0045C790((unsigned short *)&value, &found);
    // Batch 17 r7: value param used directly, no copy
    // (orig loads BP in the end branch and BX in the else
    // branch from the param slot, 16-bit cmp for the range
    // check; r6 v copy colored EBX throughout, -19).
    if (i == Method0045B300()) {
        // Batch 17 r8: v copy only in the end branch (orig
        // push ebx/ebp, value=BP then BX, slots +8; r7
        // param-direct dropped both pushes, +8).
        unsigned short v = value;
        // B18R10: widened copy beside v (orig BP value,
        // EBX=movzx BP for both cmps; v alone obj -1).
        int w2 = v;
        i--;
        if (w2 == Method0045B2F0(i)->m_2 + 1) {
            Method0045B2F0(i)->m_2++;
            return;
        }
        if (w2 > Method0045B2F0(i)->m_2 + 1) {
            pair.m_0 = v;
            pair.m_2 = v;
            Method0045D7A0((unsigned short *)&value, &pair);
        }
        return;
    }
    // Batch 17 r9: second value copy for the else path
    // (orig value=BP in end branch, BX below, 16-bit cmp;
    // r8 param-direct reloaded the slot at every check,
    // +5).
    // Batch 18: value param direct in else path, no w
    // copy (orig reloads param slot BP/BX per check;
    // r9 w copy shrank obj, -15).
    // B18R2: int w widened copy in else path (orig
    // mov bx,[value] / movzx ebp,bx, 32-bit cmps;
    // B18 param-direct reloaded slot per check).
    // B18R3: ushort bx kept beside widened w (orig BX
    // 16-bit cmp in range check, EBP=movzx BX elsewhere;
    // int w alone widened every cmp, -13).
    // B18R12: w widened from value before bx (orig
    // BX 16-bit cmp, EBP=movzx BX; bx-first obj -8).
    // B18R13: bx declared before w, assigned after
    // (orig BX 16-bit cmp, EBP=movzx BX; w-first -3).
    // B19W03: bx loaded from value, w widened from bx
    // (orig mov BX,[value] / movzx EBP,BX after At(i)).
    // B19R2: revert R1 bx/w (502->497); prior form
    // plus e local so At(i) precedes BX load (orig
    // call, mov BX,[value], movzx EBP,BX).
    // B19R4: bx loaded from value after At(i), w
    // widened from bx (orig call At, mov BX,[value],
    // movzx EBP,BX; w-first loaded value dword early).
    unsigned short bx;
    CElem0045E0D0 *e = Method0045B2F0(i);
    bx = value;
    register int w = bx;
    if (w < e->m_0 - 1) {
        pair.m_0 = (unsigned short)w;
        pair.m_2 = (unsigned short)w;
        Method0045D810(&pair, i);
        return;
    }
    if (w == Method0045B2F0(i)->m_0 - 1) {
        Method0045B2F0(i)->m_0--;
        if (i > 0) {
            // B19R5: R4 cur/prev locals reverted (465 vs
            // 505 regression); index form back.
            // B18R6: cur compared first (orig At(i) call
            // before At(i-1), prev m_2+1 cmp cur m_0;
            // prev-first swapped the call order, -1).
            // B18R14: equality operands swapped (orig
            // cmp prev m_2+1, cur m_0; cur-first obj -3).
            if (Method0045B2F0(i - 1)->m_2 + 1 ==
                Method0045B2F0(i)->m_0) {
                Method0045B2F0(i - 1)->m_2 = Method0045B2F0(i)->m_2;
                Method0045D800(i);
            }
        }
        return;
    }
    if (bx >= Method0045B2F0(i)->m_0 && bx <= Method0045B2F0(i)->m_2)
        return;
    if (w == Method0045B2F0(i)->m_2 + 1) {
        Method0045B2F0(i)->m_2++;
        if (i < Method0045B300() - 1) {
            // B18R9: i1 local for next merge (orig
            // EBX=lea i+1 held, push EBX for both At(i+1)
            // calls; recomputed i+1 obj -1).
            unsigned int i1 = i + 1;
            if (Method0045B2F0(i1)->m_0 ==
                Method0045B2F0(i)->m_2 + 1) {
                Method0045B2F0(i1)->m_0 = Method0045B2F0(i)->m_0;
                Method0045D800(i);
            }
        }
    }
}
// ---- 0x0045ecc0 (split-packet insert / aggregate notify) ----
struct CPkt0045ECC0 {
    char _pad[0x14];
    int m_14;
    int m_18;
    int m_1c;
    char _pad2[0x30 - 0x20];
    unsigned int m_30; /* R139: unsigned dataBitLength, upstream InternalPacket field type (orig 542 obj ~558; orig length=EBP, lea ECX,[EBP*8] 0x45ee17, mov [EDI+0x30],ECX, all m_30 reads already unsigned-cast for (m_30+7)>>3; signed field + (int) cast on the length<<3 store below never varied. Confirm lea/store kept, frame sub 0xc, size toward 542; refute inert) */
    char *m_34;
};

struct CSubMap0045ECC0 {
    char _pad[0x10];
    CSubMap0045ECC0() throw(); /* R83: real ctor for new-expression below (orig push 0x18/call operator-new/mov EBX,EAX/test EBX/jz null/lea ECX,[EBX+8]/call ctor/mov EAX,EBX merge/store EAX to e slot for Insert; manual Helper+if/else keeps e-slot traffic and no EBX temp claimant. throw() keeps the no-EH frame sub 0xc) */
    void Method0045C580(int *key, CPkt0045ECC0 **val);
    CPkt0045ECC0 **At(unsigned int i);
    unsigned int Size();
};

struct CElem0045ECC0 {
    __int64 m_0;
    CSubMap0045ECC0 m_8;
};

struct CMap0045ECC0 {
    int Search(int *key, unsigned char *found); // matched unit 0x45c620 PAE
    int Insert(int *key, CElem0045ECC0 **val);
    CElem0045ECC0 **At(unsigned int i);
};

struct CPool0045ECC0 {
    CPkt0045ECC0 *Method0045BD60();
};

struct CQueue0045ECC0 {
    void Method0044E2A0(CPkt0045ECC0 **p);
};

extern void *Helper004A12F1_45ECC0(unsigned int n);

struct CUnk0045ECC0 {
    char _pad[0xc];
    CQueue0045ECC0 m_c;
    char _pad2[0x30 - 0xd];
    int m_30;
    char _pad3[0xa8 - 0x34];
    CMap0045ECC0 m_a8;
    char _pad4[0x728 - 0xa9];
    CPool0045ECC0 m_728;
    void Wrap(CPkt0045ECC0 *pkt, __int64 time);
};

void CUnk0045ECC0::Wrap(CPkt0045ECC0 *pkt, __int64 time /* R152: plain time, volatile dropped (orig 542 obj 558 frame sub ESP,0xc; orig time bare param-slot pair mov EAX,[ESP+0x24]/mov ECX,[ESP+0x28] 0x45ed4b/4f stored to m_0, never register/home claimant beside index=EBX/map=ESI/key=EBP; volatile since B20R96 through R129 upstream body and plain length R148/index R149/progressIndicator R150/key R151 drops, last qualifier in function, plain time in this claimant context untried. Confirm: slot-pair loads at m_0 store kept, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or time home-slotted) */) /* R130: plain pkt on upstream body, volatile dropped (orig 542 sub ESP,0xc, key=EBP=&pkt->m_14 computed once 0x45ecc5/d2 reused Search/Insert, map=ESI/idx=EBX/this spilled; obj 565 sub 0x8 with volatile pkt kept from claimant form on R129 upstream body. Confirm sub 0xc + 4 pushes, key=EBP single computation, size toward 542; refute frame stays 0x8/size unchanged) */ /* R108: volatile pkt pointer parameter, definition only, top-level qualifier not mangled (orig 542 sub ESP,0xc; orig pkt param-slot-resident whole life: mov EBP,[ESP+0x18] key formation, lea EDX,[ESP+0x20] &pkt for Method0045C580, mov EAX,[ESP+0x20] pkt reload for m_1c store, never a register/home slot across Search/Insert/At calls; register pkt R82/plain R95/volatile time R96, volatile pkt never tried -- last plain parameter claimant beside idx=EBX/key=EBP/map=ESI/this=EDI. Cast at &pkt arg below. Confirm sub 0xc + 4 pushes, pkt slot load/lea at both sites, size toward 542; refute frame/size unchanged) */ /* B20R96: volatile time parameter, definition only, top-level qualifier not mangled (orig 542, frame sub ESP,0xc = found dword + e slot + this-spill only; orig time stays in its param slot across the Search call at 0x45ece2, Insert, At and Method0045C580 calls, loaded as a slot pair mov EAX,[ESP+0x24] at 0x45ed4b / mov ECX,[ESP+0x28] at 0x45ed4f and stored straight to m_0, its low slot later reused as the np home. Plain time was never dosed through R82 register pkt, R90 found uchar, R91 register selfSpill, R92 plain notify, R93 e-merge, R95 plain pkt; a plain 64-bit value live across four calls is a home-slot claimant competing with idx=EBX/key=EBP/map=ESI/this=EDI, consistent with the historical obj +19/frame growth. Volatile forces the param-slot pair load at the m_0 store and removes that claimant; the np alias already casts &time explicitly, frame stays sub 0xc, no EH change. Confirm: sub ESP,0xc + 4 pushes, time slot-pair loads at the m_0 store, size toward 542; refute: frame/size unchanged or the np alias slot shifts) */ /* B20R95: plain pkt, register hint dropped (orig 542 pkt param-slot-resident after key formation mov EBP,[ESP+0x18]/add EBP,0x14, later pkt reload + lea &pkt for Method0045C580, pkt->m_1c via slot reload; only key=EBP register-resident. Register pkt R82 kept through R90-R93 claimant changes; plain pkt cleaned context untried, hint competes key/map/idx/selfSpill for EBX/EBP/ESI/EDI. Confirm: prologue 53 55 8b 6c 24 18 56 57 key=EBP size toward 542; refute: key loses EBP/frame shift) */ /* R82: register pkt parameter (orig push EBX/push EBP/mov EBP,[pkt]/push ESI/push EDI/mov EDI,ECX, add EBP,0x14 key inherits pkt reg, map=ESI, idx=EBX, this spilled; local-only register claims idx/map/key + volatile selfSpill R81 still mismatched. Parameter claimant allocated before locals should seat pkt/key=EBP first. Mangling unchanged) */
{
    // B19R7: upstream InsertIntoSplitPacketList shape
    // (bool objectExists + unsigned index only, members
    // direct, newChannel inside the if, length/temp/
    // memcpy progress block; orig frame sub 0xc, found
    // esp+0x13, e slot esp+0x14, this spilled, key=EBP,
    // map=ESI, idx=EBX, notify=EBP; self/map/key/alias
    // form obj +19).
    // B19R8: map/key locals + e declared at top (orig
    // key=EBP=&pkt->m_14, map=ESI=&m_a8 held for every
    // At call, idx=EBX, found frame byte, e frame slot,
    // this spilled; members-direct R7 obj +26).
    /* R129: upstream InsertIntoSplitPacketList whole body (queued
       ReliabilityLayer upstream-body measure, notes:4410; claimant/
       alias form obj ~561 vs orig 542, frame sub 0xc. Helper kept
       for operator-new reloc, 0x5c store kept as orig. Confirm
       sub 0xc+4 pushes, key=EBP/map=ESI/idx=EBX, size toward 542;
       refute frame grows or size >=561) */
    volatile unsigned char objectExists; /* R159: volatile found flag, plain uchar dropped (orig 542 obj 558 frame sub ESP,0xc; orig found byte slot-resident lea EAX,[ESP+0x13] for Search, mov AL,[ESP+0x13]/test AL,AL/jnz 0x45ece9-ef, never a register/home claimant beside index=EBX/key=EBP/map=ESI; bool then plain uchar R144, volatile seat never dosed. Existing cast at Search arg strips volatile for the write, guard read stays volatile. Confirm: byte slot load/test AL at branch, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or cmp-byte-0 form) */ /* R144: uchar found flag, bool dropped (orig 542 obj 558 frame sub ESP,0xc; orig lea EAX,[ESP+0x13] found byte for Search, mov AL,[ESP+0x13]/test AL,AL/jnz 0x45ece9-ef, Search found param already unsigned char*; bool decl + cast on R129 upstream body through register key R143, uchar width only in pre-R129 claimant form R90. Confirm: byte load/test AL at branch, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or cmp-byte-0 form) */
    register long index; /* R158: register long index, plain int dropped (orig 542 obj558 frame sub ESP,0xc; orig index EBX mov EBX,EAX after Search and Insert, pushed for every At, register int tried R136, long width combo never. Confirm index EBX across At calls, frame toward orig; refute inert 558 or index slot) */ /* R149: plain index, register dropped (orig 542 obj 558; orig index=EBX mov EBX,EAX 0x45ece7 pushed every At seats unaided; register since R131/R136 beside register key R143/map ref R140/register progressIndicator R141. Confirm EBX kept sub ESP,0xc toward 542; refute inert 558) */ /* R136: register signed int index, unsigned dropped (orig 542 obj565 sub ESP,8 vs orig 0xc; orig Search result mov EBX,EAX 0x45ece7, index=EBX pushed for every At call, Insert result mov EBX,EAX 0x45ed20; Search/Insert return int, index sign never varied in upstream body. Confirm index=EBX, sub ESP,0xc + 4 pushes, size toward 542; refute inert/frame stays 0x8) */
    register CElem0045ECC0 *newChannel; /* B20R160: register newChannel, plain top decl dropped (orig 542 obj 558 frame sub ESP,0xc; orig e slot-resident lea ECX,[ESP+0x14] push ECX for Insert 0x45ed0f-13, store mov [ESP+0x1c],EAX after the pushes, never a register home beside index=EBX/key=EBP/map=ESI; top decl R134 is the only prior dose on this claimant, register hint never tried, address taken for Insert so the slot must stay but the hint reorders claimant seating. Confirm: lea e-slot for Insert kept, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or frame/seat shift) */ /* R134: newChannel declared at top, assigned in branch (orig 542 sub ESP,0xc with e slot esp+0x14 distinct from found byte esp+0x13 and this spill, Insert arg lea esp+0x14; obj 565 sub 0x8 with block-scoped newChannel sharing a slot. Top decl should claim its own frame slot restoring sub 0xc, key=EBP/map=ESI/idx=EBX unchanged; refute frame stays 0x8 or size grows) */
    register int *const key0045ECC0 = /* R154: register+const key, const-only dropped (orig 542 obj 558 frame sub ESP,0xc; orig mov EBP,[ESP+0x18]/add EBP,0x14 0x45ecc5/d2, key=EBP pushed unchanged for Search 0x45ece2 and Insert 0x45ed1b, never reseated; register alone R143, plain R151, const alone R153, register+const combo never dosed on key. Confirm: key=EBP single add kept, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or index/map seat shift) */ /* R153: const-pointer key, plain dropped (orig 542 obj 558 frame sub ESP,0xc; orig mov EBP,[ESP+0x18]/add EBP,0x14 0x45ecc5/d2, key=EBP pushed unchanged for Search 0x45ece2 and Insert 0x45ed1b, never reseated, EBP reused only after key death for m_30/length; named key R135, register R143, plain R151, const never dosed on key in any claimant context, last immutable-but-unqualified claimant beside index=EBX/map=ESI. Confirm: key=EBP single add kept, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or key slot-recomputed per use) */ /* B20R151: plain key, register dropped (orig 542 obj 558 frame sub ESP,0xc; orig mov EBP,[ESP+0x18]/add EBP,0x14 0x45ecc5/d2, key=EBP pushed for Search 0x45ece2 and Insert 0x45ed1b, live across the Search call so allocator seats it callee-saved unaided, index=EBX/map=ESI; register since R143 through plain length R148/plain index R149/plain progressIndicator R150, plain key in this claimant context untried. Confirm: key=EBP single add, sub ESP,0xc + 4 pushes, size toward orig 542; refute: inert 558 or key slot-recomputed per use) */ &pkt->m_14; /* R143: register key, plain dropped (orig 542 obj 558 frame sub ESP,0xc; orig mov EBP,[ESP+0x18]/add EBP,0x14 at 0x45ecc5/d2, key=EBP pushed for Search 0x45ece2 and Insert 0x45ed1b, EBP later reused for m_30/length, index=EBX/map=ESI; named key plain since R135 through register index R136/map reference R140/register progressIndicator R141, register hint on key itself never dosed. Confirm: key=EBP single add, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or index/map seat shift) */ /* R135: named key pointer computed once for Search+Insert, orig mov EBP,[ESP+0x18]/add EBP,0x14 at 0x45ecc5/d2, push EBP for both Search 0x45ece2 and Insert 0x45ed1b, frame sub ESP,0xc, obj 565 sub 0x8 with &pkt->m_14 recomputed at both sites on the R129 upstream body; confirm key=EBP single add, sub ESP,0xc + 4 pushes, size toward 542, refute key takes a frame slot/recomputed or frame stays 0x8. */
    register CMap0045ECC0 &map0045ECC0 = m_a8; /* B20R161: register map reference, plain reference dropped (orig 542 obj 558 frame sub ESP,0xc; orig lea ESI,[EDI+0xa8] 0x45ecd5 once, map=ESI with mov ECX,ESI before every Search/Insert/At/Size call, never reseated or slot-homed beside index=EBX/key=EBP; plain reference alias since R140 through register/const key, progressIndicator and length seats, register hint on the reference itself never dosed. Confirm: single lea ESI map kept, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or map recomputed per call) */ /* R140: map reference alias once (orig lea ESI,[EDI+0xa8] once, ECX=ESI all calls; obj~558 orig542; confirm single lea size toward542, refute inert) */
    index = map0045ECC0.Search(key0045ECC0, (unsigned char *)&objectExists);
    index = !objectExists /* B20R162: ternary+comma arm, if-block dropped (orig 542 obj558; orig mov AL,[ESP+0x13]/test AL,AL/jnz 0x45ece9-ef skips new+Insert, index=EBX both paths; if-block since upstream R129 thru register map R161, ternary never. Confirm test/jnz skip + mov EBX,EAX after Insert kept, size toward 542; refute inert 558 or index reseats) */
        ? (newChannel = new CElem0045ECC0,
           map0045ECC0.Insert(key0045ECC0, &newChannel))
        : index;
    (*map0045ECC0.At(index))->m_8.Method0045C580(&pkt->m_18, (CPkt0045ECC0 **)&pkt);
    (*map0045ECC0.At(index))->m_0 = time;
    if (!(m_30 &&
        (*(*map0045ECC0.At(index))->m_8.At(0))->m_18 == 0 &&
        (*(*map0045ECC0.At(index))->m_8.At(0))->m_1c != (*map0045ECC0.At(index))->m_8.Size() && /* R147: swapped guard operands, Size-first dropped (orig 542 obj558 frame sub 0xc; orig At(0) saved slot 0x45ed9b before At(index)/Size() 0x45ed9f-a9, cmp EAX,[EDX+0x1c] 0x45edb4 RHS first; Size-first since R129. Confirm At(0)+slot save ahead Size, cmp vs [m_1c], toward 542; refute inert 558) */
        ((*map0045ECC0.At(index))->m_8.Size() % (unsigned int)m_30) == 0)) return; {
        CPkt0045ECC0 *const progressIndicator = /* R157: const-pointer progressIndicator, plain dropped (orig 542 obj 558 frame sub ESP,0xc; orig mov EDI,EAX 0x45ede6 seats it in the dead this seat, never reseated, single slot store mov [ESP+0x28],EDI 0x45edeb for the queue push, all m_34 access through EDI, dies mov EDI,[EDI+0x34] 0x45eea6; plain R129/R150 and register R141 tried, const never dosed on this seat, following const key R153 and const length R155. Confirm: progressIndicator=EDI with single slot store, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or progressIndicator slot-reloaded per access) */ /* B20R150: plain progressIndicator, register dropped (orig 542 obj 558 frame sub ESP,0xc; orig mov EDI,EAX 0x45ede6 seats it in the dead this seat, single slot store mov [ESP+0x28],EDI 0x45edeb for the queue push, all m_34 access through EDI, dies mov EDI,[EDI+0x34] 0x45eea6; register since R141 through plain length R148/plain index R149, plain form in this claimant context untried. Confirm: progressIndicator=EDI with single slot store, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or progressIndicator slot-reloaded per access) */ m_728.Method0045BD60(); /* R141: register progressIndicator, plain dropped (orig 542 obj 558 frame sub ESP,0xc; orig mov EDI,EAX at 0x45ede6 seats progressIndicator in the this seat EDI for its whole life across the At/Size/alloc/memcpy calls, home slot store mov [ESP+0x28],EDI at 0x45edeb only for the queue Push address, every m_34 access through EDI, this itself spilled and queue receiver reloaded from the spill slot at 0x45eec7; progressIndicator plain since the R129 upstream body through register length R138 and map reference R140, register hint never dosed on it, while index=EBX/map=ESI/length=EBP already claim the other callee-saved seats. Confirm: progressIndicator=EDI with single slot store for Push, size toward 542; refute: inert 558, progressIndicator slot-reloaded per access, or length leaves EBP) */
        register const unsigned int length = /* R156: register+const length, const-only dropped (orig 542 obj 558 frame sub ESP,0xc; orig length=EBP mov EBP,[EAX+0x30]/add 7/shr 3/add 0xd 0x45ee02-0b, push EBP alloc 0x45ee0e, lea ECX,[EBP*8] m_30 store 0x45ee17-1e, held across the alloc call, never reseated, dies there; register-only R138, plain since R148, const-only R155, register+const combo never dosed on length. Confirm: length=EBP single computation, push EBP + lea [EBP*8] kept, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or length slot-recomputed per use) */ /* R155: const length, plain dropped (orig 542 obj 558 frame sub ESP,0xc; orig length=EBP mov EBP,[EAX+0x30]/add 7/shr 3/add 0xd 0x45ee02-0b, push EBP alloc 0x45ee0e, lea ECX,[EBP*8] m_30 store 0x45ee17-1e, never reseated, dies there; register R138, plain since R148 through plain index/progressIndicator/key R149-R151 and register+const key R154, const never dosed on length. Confirm: length=EBP single computation, push EBP + lea [EBP*8] kept, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or length slot-recomputed per use. Semantics identical: length is only read after init) */ /* R148: plain length, register dropped (orig 542 obj 558 frame sub ESP,0xc; orig length=EBP mov EBP,[EAX+0x30]/add7/shr3/add0xd 0x45ee02-0b, push EBP alloc, lea ECX,[EBP*8] m_30 store, dies there, key/m_30-divisor EBP seat already dead so allocator seats it unaided; register length since R138 through map reference R140/register progressIndicator R141/register key R143/uchar found R144/guard swap R147, plain length in this claimant context never dosed, hint is an extra callee-saved claimant beside index=EBX/map=ESI/progressIndicator=EDI. Confirm: length=EBP single computation, sub ESP,0xc + 4 pushes, size toward 542; refute: inert 558 or length slot-reloaded) */ /* R138: register length (orig length=EBP mov EBP,[EAX+0x30]/add7/shr3/add0xd push EBP lea ECX,[EBP*8]; obj 558 vs 542 frame sub ESP,0xc) */ sizeof(char) + sizeof(unsigned int) * 2 +
            sizeof(unsigned int) +
            (((unsigned int)(*(*map0045ECC0.At(index))->m_8.At(0))->m_30 + 7) >> 3);
        progressIndicator->m_34 = (char *)Helper004A12F1_45ECC0(length);
        progressIndicator->m_30 = length << 3; /* R139: cast dropped, see unsigned m_30 above */
        progressIndicator->m_34[0] = '\\'; /* R165 coordinator fill-in (worker 429): char-literal ID byte, hex int 0x5c in every dose. Confirm toward orig; refute inert. Semantics identical, same byte. */
        *(unsigned int *)(progressIndicator->m_34 + sizeof(char)) =
            (*map0045ECC0.At(index))->m_8.Size();
        *(unsigned int *)(progressIndicator->m_34 + sizeof(char) + sizeof(unsigned int) * 1) =
            (unsigned int)pkt->m_1c;
        *(unsigned int *)(progressIndicator->m_34 + sizeof(char) + sizeof(unsigned int) * 2) =
            ((unsigned int)(*(*map0045ECC0.At(index))->m_8.At(0))->m_30 + 7) >> 3;
        CPkt0045ECC0 **firstPkt167 = (*map0045ECC0.At(index))->m_8.At(0); /* R167: named local for memcpy size-arg At(0) call result, inline chain dropped; confirm mov EBP,EAX save across src At chain + rep movs kept, size toward 542; refute inert 558. */
        memcpy(progressIndicator->m_34 + sizeof(char) + sizeof(unsigned int) * 3,
               (*(*map0045ECC0.At(index))->m_8.At(0))->m_34,
               ((unsigned int)(*firstPkt167)->m_30 + 7) >> 3);
        m_c.Method0044E2A0((CPkt0045ECC0 **)&progressIndicator); /* R157: cast for const-pointer progressIndicator address, see decl above */
    }
}

// ---- 0x0045eee0 (reassemble split packet) ----
struct CPkt0045EEE0 {
    char _pad[0x1c];
    int m_1c;
    char _pad2[0x30 - 0x20];
    unsigned int m_30;
    char *m_34;
};

struct CSubMap0045EEE0 {
    CPkt0045EEE0 **At(unsigned int i);
    unsigned int Size();
};

struct CElem0045EEE0 {
    char _pad[8];
    CSubMap0045EEE0 m_8;
    ~CElem0045EEE0();
};

struct CMap0045EEE0 {
    int Search(int *key, unsigned char *found); // matched unit 0x45c620 PAE
    CElem0045EEE0 **At(unsigned int i);
    void Remove(unsigned int i);
};

struct CPool0045EEE0 {
    void Method0044EB60(CPkt0045EEE0 *p);
};

extern void *Helper004A12F1_45EEE0(unsigned int n);
extern void Helper004A1368_45EEE0(void *p);

struct CUnk0045EEE0 {
    char _pad[0xa8];
    CMap0045EEE0 m_a8;
    char _pad2[0x728 - 0xa9];
    CPool0045EEE0 m_728;
    CPkt0045EEE0 *Method0045C3D0(CPkt0045EEE0 *p, int a, int b,
                                 __int64 time); // R132 HH_J
    // B19R7: upstream RakNetTimeNS time param
    CPkt0045EEE0 *Wrap(int key, __int64 time);
};

CPkt0045EEE0 *CUnk0045EEE0::Wrap(int key, __int64 time)
{
    // B19R7: upstream BuildPacketFromSplitPacketList
    // decl shape (unsigned i/j, byteProgress, packet,
    // bool objectExists; for loops; members direct, no
    // aliases/register/frame-struct/self/map locals;
    // orig frame sub 0x10, found esp+0x13, np slot,
    // total in key slot, this spilled, map=EBX,
    // idx=EBP, j=ESI; alias+frame form obj -9).
    // B19R8: map local + byteProgress aliasing the
    // dead key param slot (orig map=EBX held for every
    // At call, idx=EBP, j=ESI, np=EDI + frame slot,
    // total dword in the key slot zeroed/accumulated,
    // found frame byte; members-direct R7 obj +16).
    /* R129: upstream BuildPacketFromSplitPacketList whole body
       (queued ReliabilityLayer upstream-body measure, notes:4410;
       alias/claimant form obj ~693 vs orig 677, frame sub 0x10.
       Helper alloc/free kept for relocs; pure tree alloc form
       (BITS_TO_BYTES total) vs orig byteProgress alloc is a known
       separate deviation. Confirm sub 0x10+4 pushes,
       map=EBX/i=EBP/j=ESI/np=EDI, size toward 677; refute ~693) */
    register unsigned long i; /* R158: register unsigned long i, plain unsigned int dropped (orig exact 677 byte mismatch frame sub ESP,0x10; orig i EBP mov EBP,EAX pushed for every At and Remove, register i tried long ago, unsigned-long combo never in current context. Confirm i EBP, map EBX, j ESI seats; refute inert or i slot) */ /* B20R151: plain i, register dropped (orig/obj exact 677 frame sub ESP,0x10; orig i=EBP mov EBP,EAX 0x45ef04 pushed for every At/Remove call, live across all calls so allocator seats it callee-saved unaided, map=EBX/j=ESI/np=EDI; register since R134 through volatile byteProgress R141/pool cache R144/uchar found R146/elem temp R148/plain j R150, plain i only on the pre-R134 upstream body, last register hint in the function. Confirm: i=EBP kept, size stays 677 toward byte match; refute: inert exact, size != 677, or i slot-reloaded) */ /* R134: register i, j plain (orig 677 sub ESP,0x10, i=EBP from Search result held across every At/Size/memcpy/delete call, map=EBX/j=ESI/np=EDI; upstream body R129 plain i,j obj ~693, register hint on i never tried in this body. Confirm i=EBP, sub 0x10+4 pushes, size toward 677; refute i slot-reloaded or seat shift) */
    /* R165 coordinator fill-in (worker 429): j declaration sunk inside size-match block below, its only use region */ /* B20R161: plain unsigned long j, plain unsigned int dropped (orig/obj exact 677 frame sub ESP,0x10; orig j=ESI xor ESI,ESI 0x45ef43 and 0x45eff3/0x45f0c7, inc ESI loop tails, unsigned cmp ESI,EAX with JC at 0x45efe2/0x45f0b8/0x45f143, slot spill/reload across loop-2 memcpy mov ESI,[ESP+0x28] 0x45f01c; register j R138 and plain j R150 tried, j width never varied though twin index/i took long width R158. Confirm: j=ESI xor/inc/cmp kept, size stays 677 with bytes moving toward orig, no frame change; refute: inert byte mismatch or size leaves 677) */ /* B20R150: plain j, register dropped (orig/obj exact 677 frame sub ESP,0x10; orig j=ESI unaided xor ESI,ESI 0x45ef43, push ESI zero args, inc/cmp tails, slot spill/reload across loop2 memcpy mov ESI,[ESP+0x28] 0x45f01c; register since R138 through volatile byteProgress R141/pool R144/uchar found R146/j-zero R147/elem R148, plain j in exact-size context untried, R149 plain internalPacket refuted not repeated. Confirm: j=ESI xor/inc/cmp kept, size stays 677 toward byte match; refute: inert exact or size != 677) */ /* R138: register j (orig j=ESI xor ESI,ESI 0x45ef43 push ESI zeros, inc/cmp tails, spill/reload across loop2 memcpy; obj ~645 vs 677) */
    volatile unsigned int &byteProgress = (volatile unsigned int &)key; /* R141: volatile byteProgress reference, plain reference dropped (orig 677 obj about 645 frame sub ESP,0x10; orig byteProgress is slot-resident in the dead key parameter slot its whole life -- mov [ESP+0x28],ESI zero store at 0x45ef70, loop1 reload mov EDX,[ESP+0x24] at 0x45efbf, add and store back at 0x45efce, alloc arg reload mov EDX,[ESP+0x24] at 0x45efe6, loop2 dest and accumulate reloads at 0x45f056/0x45f091 with store at 0x45f0a1, never a register home across the At/Size/memcpy calls; plain reference alias R137 through register j R138, &key direct R139 and volatile internalPacket R140 lets the compiler keep the value in a register and skip that slot traffic, consistent with obj undersize. Volatile reference forces the orig slot load/store at each use. Confirm: byteProgress slot traffic at the orig points, frame sub ESP,0x10, size toward 677; refute: inert about 645 or reloads beyond orig sites) */ /* R137: byteProgress as reference aliasing the dead key parameter slot, plain local dropped (orig 677 sub ESP,0x10, obj ~645 on R129 upstream body; orig lea ECX,[ESP+0x28] and-key for Search, then byteProgress zeroed/accumulated in that same key slot: mov [ESP+0x28],ESI 0x45ef70, slot reads/adds 0x45efbf/ce, alloc arg from slot 0x45efe6, re-zeroed in slot 0x45effb -- no frame slot of its own, j=ESI/i=EBP/map=EBX/np=EDI. Plain byteProgress local through register i R134, j-zero-early R135 and key136 R136 is an extra frame-slot claimant; key itself is dead after the key136 copy and Search. Reference alias forces slot residence exactly as orig with no new claimant. Confirm: sub ESP,0x10 + 4 pushes, byteProgress traffic on the key param slot, size toward 677; refute: alias optimized to a frame slot/register or size unchanged) */
    register CPkt0045EEE0 *volatile internalPacket; /* R157: register+volatile internalPacket, volatile-only dropped (orig/obj exact 677 byte mismatch frame sub ESP,0x10; orig mov EDI,EAX 0x45ef64 seats it in EDI, slot store mov [ESP+0x18],EDI 0x45ef69, field access through EDI, restored mov EDI,[ESP+0x14] 0x45f0ba for the return; volatile-only since R140 through plain j R150/plain i R151/register+const elem R155/const pool R156, register hint never dosed on this claimant beside map=EBX/i=EBP/j=ESI. Confirm: internalPacket=EDI with single slot store and restore kept, size stays 677 byte-closer, no frame change; refute: inert byte mismatch, size leaves 677, or internalPacket slot-reloaded per access) */ /* R140: volatile pointer, orig slot [ESP+0x18] store/reload+EDI restore (obj~645 orig677; confirm slot traffic size toward677, refute inert/overshoot) */
    volatile unsigned char objectExists; /* B20R160: volatile found flag, plain uchar dropped (orig/obj exact 677 frame sub ESP,0x10; orig found byte slot-resident lea EAX,[ESP+0x13] for Search 0x45eee9, never tested or register-homed beside map=EBX/i=EBP/j=ESI/internalPacket=EDI; bool then plain uchar R146, volatile seat never dosed here though twin 0x45ecc0 took it R159. Existing cast at Search arg strips volatile for the write. Confirm: found byte at ESP+0x13, size stays 677 with bytes moving toward orig, no frame change; refute: inert byte mismatch or size leaves 677) */ /* R146: uchar found flag, bool dropped (orig 677 obj exact 677; orig lea EAX,[ESP+0x13] byte found slot for Search 0x45eee9, never tested, Search param unsigned char*; bool decl since R129 upstream body through volatile byteProgress R141/pool R144, uchar width dosed on twin 0x45ecc0 R144 but never here. Confirm: exact 677 kept, found byte at ESP+0x13, frame sub ESP,0x10 + 4 pushes, bytes toward orig; refute: inert exact or any size change) */
    /* R139: Search takes &key parameter slot direct, key136 local dropped (orig 677 sub ESP,0x10 obj ~645; orig lea EAX,[ESP+0x13] found, push EAX, lea ECX,[ESP+0x28] = &key param slot 0x45eeee, push ECX, no key value load/movzx, that same slot later byteProgress home; key136 claimant R136 predates byteProgress-alias R137 + register j R138, untried in this context. Confirm lea &key for Search, frame 0x10, i=EBP/map=EBX/j=ESI, size toward 677; refute inert or frame shifts) */ /* R136: ushort-width key claimant, int key param kept (units.csv symbol H int key; ushort param would mangle G and lose the unit, so width is local-only; orig 677 sub ESP,0x10, lea ECX,[ESP+0x28] and-key param slot 0x45eeee passed to Search, key never value-loaded; upstream split-packet key is ushort packet id. Confirm Search lea on key136 slot, frame 0x10, i=EBP/map=EBX, size toward 677; refute movzx extra load grows size or frame shifts) */
    i = m_a8.Search(&key, (unsigned char *)&objectExists); /* R139: &key direct, see above */
    if ((*m_a8.At(i))->m_8.Size() == (*(*m_a8.At(i))->m_8.At(0))->m_1c) { /* R159: commuted guard, Size LHS (orig/obj exact 677 frame sub ESP,0x10; orig At(0) saved ESI 0x45ef1d before At(i)/Size 0x45ef1f-29, cmp EAX,[EDX+0x1c] 0x45ef30 Size on cmp LHS, jnz tail; m_1c-first spelling through R158 register i, commute never dosed here. Confirm: At(0) ESI save kept, cmp EAX,[EDX+0x1c] shape, size stays 677 with bytes moving; refute: inert or At(0) call reorders after Size) */
        unsigned long j; j = 0; /* R165: sunk j decl, decl-then-assign kept. Confirm exact 677 kept bytes toward orig; refute inert/size moves. */ /* R135: j zeroed before the copy call and reused as both zero args and both zero stores, orig xor ESI,ESI at 0x45ef43 before the At(0) call, push ESI/push ESI zero args at 0x45ef5a/b, mov [EDI+0x30],ESI and byteProgress slot store ESI at 0x45ef6d/70, j=ESI held into loop 1; literal zeros on the R129 upstream body let j be born at the for-init with no early ESI claimant, obj 645 vs orig 677 sub ESP,0x10; confirm xor ESI before At(0), push ESI twice, ESI zero stores, size toward 677, refute j re-zeroed at loop head or size unchanged. */
        internalPacket = Method0045C3D0(*(*m_a8.At(i))->m_8.At(0), j, j,
                                        time); /* R132 */
        internalPacket->m_30 = j, byteProgress = j; /* B20R162: comma-joined zero stores, separate statements dropped (orig/obj exact 677; orig mov [EDI+0x30],ESI 0x45ef6d + mov [ESP+0x28],ESI 0x45ef70 adjacent zero stores from xor ESI,ESI, internalPacket=EDI/j=ESI; separate since upstream R129 thru plain ulong j R161, comma never. Confirm adjacent ESI stores + exact 677 kept, bytes toward orig; refute inert byte mismatch or store order/seat shifts) */
        for (; j < (*m_a8.At(i))->m_8.Size(); j++) { /* R153: loop-1 j re-zero dropped, j already 0 from pre-copy zeroing (orig/obj exact 677 frame sub ESP,0x10; orig single xor ESI,ESI 0x45ef43 feeds push ESI zero args 0x45ef5a/b, m_30/byteProgress zero stores 0x45ef6d/70, then straight to At/Size test 0x45ef74-83 and loop-1 body with inc ESI tail, no second xor before loop-1; source re-zeroes j in the for-init since R129 upstream body through R135 early-zero, volatile byteProgress R141, pool R144, elem R148, plain j R150/i R151, redundant init node never removed. Confirm: single xor ESI before At(0) kept, j=ESI inc/cmp tails kept, size stays 677 toward byte match; refute: inert exact or size != 677) */
            internalPacket->m_30 += (*(*m_a8.At(i))->m_8.At(j))->m_30;
            byteProgress += (((*(*m_a8.At(i))->m_8.At(j))->m_30 + 7) / 8);
        }
        internalPacket->m_34 =
            (char *)Helper004A12F1_45EEE0(byteProgress);
        j = 0; /* R147: j zeroed once feeding byteProgress, literal zeros dropped (orig/obj exact 677 frame sub 0x10; orig xor ESI,ESI 0x45eff3 single zero to byteProgress slot 0x45effb + j slot 0x45efff before At/Size test; two literal-zero nodes since R129 thru R141/R144/R146. Confirm single xor feeding both stores, 677; refute size!=677/second xor) */
        byteProgress = j;
        for (; j < (*m_a8.At(i))->m_8.Size(); j++) {
            CPkt0045EEE0 **srcPkt167 = (*m_a8.At(i))->m_8.At(j); /* R167: named local for memcpy size-arg At(j) call result, inline chain dropped; confirm slot store/reload of At result across src At chain + rep movs kept, exact 677 kept bytes toward orig; refute inert/size moves. */
            memcpy(&internalPacket->m_34[byteProgress],
                   (*(*m_a8.At(i))->m_8.At(j))->m_34,
                   (((*srcPkt167)->m_30 + 7) >> 3));
            byteProgress += (((*(*m_a8.At(i))->m_8.At(j))->m_30 + 7) >> 3);
        }
        CPool0045EEE0 *const pool0045EEE0 = &m_728; /* R156: const-pointer pool, plain dropped (orig/obj exact 677 byte mismatch frame sub ESP,0x10; orig pool slot-resident whole life: mov [ESP+0x24],EDX once 0x45f0e6 after loop-3 Size test, mov ECX,[ESP+0x24] reload per iteration 0x45f126, never reseated, never a register claimant beside map=EBX/i=EBP/j=ESI; plain since R144, volatile R154 regressed exact->683 and was reverted, const-pointer never dosed on pool. Confirm: single slot store + per-iteration ECX slot reload kept, size stays 677 byte-closer, no frame change; refute: inert byte mismatch, size leaves 677, or pool takes a callee-saved seat) */ /* R144: pool receiver cached in frame slot, member-direct dropped (orig 677 obj exact-size 677 byte mismatch, frame sub ESP,0x10; orig mov EDX,[this spill]/add EDX,0x728/mov [ESP+0x24],EDX once after loop-3 Size test 0x45f0dc-e6, mov ECX,[ESP+0x24] per iteration 0x45f126; member-direct m_728 call through volatile byteProgress R141/internalPacket R140, pool claimant never dosed, R143 time-slot counter alias refuted exact->693 not repeated. Confirm: single this+0x728 slot store + per-iteration slot reload, size stays 677 toward byte match; refute: size != 677, lea recomputed per iteration, or cache hoisted ahead of Size test) */
        for (j = 0; j < (*m_a8.At(i))->m_8.Size(); j++) {
            Helper004A1368_45EEE0((*(*m_a8.At(i))->m_8.At(j))->m_34);
            pool0045EEE0->Method0044EB60(*(*m_a8.At(i))->m_8.At(j));
        }
        register CElem0045EEE0 *const elem0045EEE0 = /* R155: register+const elem, register-only dropped (orig/obj exact 677 frame sub ESP,0x10; orig mov ESI,[EAX] 0x45f14f seats elem in j's dead ESI seat, test ESI,ESI/jz 0x45f151-53, mov ECX,ESI dtor 0x45f155, push ESI free 0x45f15c, never reseated; plain named temp R148, register R152 through loop-1 re-zero drop R153, const never dosed on elem. Confirm: elem=ESI test/jz + dtor/free through ESI, size stays 677 toward byte match; refute: inert exact or size != 677. Semantics identical: elem is only read by delete) */ /* R152: register elem temp, plain dropped (orig/obj exact 677 frame sub ESP,0x10; orig mov ESI,[EAX] 0x45f14f seats elem in j's dead ESI seat, test ESI,ESI/jz 0x45f151-53, mov ECX,ESI dtor, push ESI free; plain named temp since R148 through plain j R150/plain i R151, register hint never dosed, last unhinted callee-saved claimant beside map=EBX/i=EBP/np=EDI. Confirm: elem=ESI test/jz + dtor/free through ESI, size stays 677 toward byte match; refute: inert exact or size != 677) */ *m_a8.At(i); /* R148: named elem temp for delete, direct delete-expression dropped (orig 677 obj exact-size 677 byte mismatch, frame sub ESP,0x10; orig mov ESI,[EAX] 0x45f14f seats elem in ESI, test ESI,ESI/jz 0x45f151-53 null guard, mov ECX,ESI/call dtor 0x45f155-57, push ESI/call free 0x45f15c-5d, j=ESI seat reused after loop-3 death; direct delete *At(i) since R129 upstream body through volatile byteProgress R141/pool cache R144/uchar found R146/j-zero R147, named elem claimant never dosed. Confirm: elem=ESI with test/jz + dtor/free through ESI, size stays 677 toward byte match; refute: inert exact, size != 677, or elem slot-reloaded) */
        delete elem0045EEE0;
        m_a8.Remove(i);
        return internalPacket;
    }
    return 0;
}

// ---- 0x0045f190 (expire split-packet groups) ----
struct CPkt0045F190 {
    char _pad[0xc];
    int m_c;
    char _pad2[0x34 - 0x10];
    char *m_34;
};

struct CSubMap0045F190 {
    CPkt0045F190 **At(unsigned int i);
    unsigned int Size();
};

struct CElem0045F190 {
    __int64 m_0;
    CSubMap0045F190 m_8;
    ~CElem0045F190();
};

struct CMap0045F190 {
    CElem0045F190 **At(unsigned int i);
    unsigned int Size();
    void Remove(unsigned int i);
};

struct CPool0045F190 {
    void Method0044EB60(CPkt0045F190 *p);
};

extern void Helper004A1368_45F190(void *p);

struct CUnk0045F190 {
    char _pad[0xa8];
    CMap0045F190 m_a8;
    char _pad2[0x728 - 0xa9];
    CPool0045F190 m_728;
    void Wrap(__int64 time);
};

void CUnk0045F190::Wrap(__int64 time)
{
    for (unsigned int i = 0; i < m_a8.Size();) {
        if (time > (*m_a8.At(i))->m_0 + 10000000 &&
            ((*(*m_a8.At(i))->m_8.At(0))->m_c == 6 ||
             (*(*m_a8.At(i))->m_8.At(0))->m_c == 7)) { /* R119 reverted: 0x45f190 already matched, range test broke it obj 302 vs 329 */
            for (unsigned int j = 0; j < (*m_a8.At(i))->m_8.Size(); j++) {
                Helper004A1368_45F190((*(*m_a8.At(i))->m_8.At(j))->m_34);
                m_728.Method0044EB60(*(*m_a8.At(i))->m_8.At(j));
            }
            delete *m_a8.At(i);
            m_a8.Remove(i);
        } else {
            i++;
        }
    }
}

// ---- 0x0045f4c0 (clear all queues / split packets) ----
struct CPkt0045F4C0 {
    char _pad[0x34];
    char *m_34;
};

struct CQueue0045F4C0 {
    CPkt0045F4C0 **m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    unsigned int Size()
    {
        if (m_4 <= m_8)
            return m_8 - m_4;
        return m_c - m_4 + m_8;
    }
    CPkt0045F4C0 *Pop()
    {
        if (++m_4 == m_c)
            m_4 = 0;
        if (m_4 == 0)
            return m_0[m_c - 1];
        return m_0[m_4 - 1];
    }
    CPkt0045F4C0 *&At(unsigned int i)
    {
        if (m_4 + i >= m_c)
            return m_0[m_4 + i - m_c];
        return m_0[m_4 + i];
    }
    void Method0044EA40(int n);
};

struct CElem0045F4C0 {
    int m_0;
    CPkt0045F4C0 *Method0045C720();
    ~CElem0045F4C0();
};

struct CVec0045F4C0 {
    CElem0045F4C0 **m_0;
    unsigned int m_4;
    char _pad[4];
    void Method00463630(int n);
};

struct CSub0045F4C0 {
    char _pad[0x24];
    void Method0045E2D0();
};

struct CSub400045F4C0 {
    char _pad[0x18];
    void Method0045E5A0();
};

struct CSubMap0045F4C0 {
    CPkt0045F4C0 **At(unsigned int i);
    unsigned int Size();
};

struct CGroup0045F4C0 {
    char _pad[8];
    CSubMap0045F4C0 m_8;
    ~CGroup0045F4C0();
};

struct CMap0045F4C0 {
    CGroup0045F4C0 **At(unsigned int i);
    unsigned int Size();
    void Method00462EF0();
};

struct CVec700045F4C0 {
    void **m_0;
    unsigned int m_4;
    char _pad[0x728 - 0x70c - 8];
    void Method00463630(int n);
};

struct CPool0045F4C0 {
    void Method0044EB60(CPkt0045F4C0 *p);
    void Method0044EAF0();
};

extern void Helper004A1368_45F4C0(void *p);

struct CUnk0045F4C0 {
    CVec0045F4C0 m_0;
    CQueue0045F4C0 m_c;
    CSub0045F4C0 m_1c;
    CSub400045F4C0 m_40;
    CQueue0045F4C0 m_58;
    CQueue0045F4C0 m_68[4];
    CMap0045F4C0 m_a8;
    char _pad[0x70c - 0xa9];
    CVec700045F4C0 m_70c;
    CPool0045F4C0 m_728;
    void Wrap();
};

void CUnk0045F4C0::Wrap()
{
    for (unsigned int i = 0; i < m_a8.Size(); i++) {
        for (unsigned int j = 0; j < (*m_a8.At(i))->m_8.Size(); j++) {
            Helper004A1368_45F4C0((*(*m_a8.At(i))->m_8.At(j))->m_34);
            m_728.Method0044EB60(*(*m_a8.At(i))->m_8.At(j));
        }
        delete *m_a8.At(i);
    }
    m_a8.Method00462EF0();
    while (m_c.Size() > 0) {
        CPkt0045F4C0 *p = m_c.Pop();
        Helper004A1368_45F4C0(p->m_34);
        m_728.Method0044EB60(p);
    }
    m_c.Method0044EA40(0x20);
    for (unsigned int i = 0; i < m_0.m_4; i++) {
        CElem0045F4C0 *e = m_0.m_0[i];
        if (e) {
            while (e->m_0) {
                CPkt0045F4C0 *p = m_0.m_0[i]->Method0045C720();
                Helper004A1368_45F4C0(p->m_34);
                m_728.Method0044EB60(p);
            }
            delete e;
        }
    }
    m_0.Method00463630(0);
    m_40.Method0045E5A0();
    while (m_58.Size()) {
        CPkt0045F4C0 *p = m_58.Pop();
        if (p) {
            Helper004A1368_45F4C0(p->m_34);
            m_728.Method0044EB60(p);
        }
    }
    m_58.Method0044EA40(0x200);
    for (int k = 0; k < 4; k++) { /* R119 reverted: 0x45f4c0 already matched, pointer-walk broke it obj 793 vs 804 */
        for (unsigned int i = 0; i < m_68[k].Size(); i++) {
            Helper004A1368_45F4C0(m_68[k].At(i)->m_34);
            m_728.Method0044EB60(m_68[k].At(i));
        }
        m_68[k].Method0044EA40(0x20);
    }
    for (unsigned int i = 0; i < m_70c.m_4; i++) {
        Helper004A1368_45F4C0(m_70c.m_0[i]);
    }
    m_70c.Method00463630(0);
    m_728.Method0044EAF0();
    m_1c.Method0045E2D0();
}

// ---- 0x00463220 (write string into bitstream via map entry) ----
struct CBit00463220 {
    int m_0;
    char _pad[8];
    char *m_c;
    char _pad2[0x114 - 0x10];
    CBit00463220();
    ~CBit00463220();
    void Method0044E080(char *data, int bits, unsigned char flag);
    void Method0044DF40(char *data, int bits, int flag);
};

struct CSub00463220 {
    void Method0044E570(char *name, int len, CBit00463220 *bs);
};

struct CUnk00463220 {
    unsigned char Method00463110(int *key);
    CSub00463220 **Method004630C0(int *key);
    void Wrap(char *name, int len, CBit00463220 *bs, int key);
};

void CUnk00463220::Wrap(char *name, int len, CBit00463220 *bs, int key)
{
    struct {
        int v;
        int zero;
    } x;
    if (!Method00463110(&key))
        return;
    CSub00463220 *sub = *Method004630C0(&key);
    if (!name) {
        x.zero = 0;
        bs->Method0044E080((char *)&x.zero, 0x10, 1);
        return;
    }
    CBit00463220 local;
    int n;
    if (len > 0 && (int)strlen(name) >= len)
        n = len - 1;
    else
        n = strlen(name);
    sub->Method0044E570(name, n, &local);
    int bits = local.m_0;
    x.v = bits;
    bs->Method0044E080((char *)&x.v, 0x10, 1);
    bs->Method0044DF40(local.m_c, (unsigned short)bits, 1);
}

// ---- 0x00463840 (XTEA-variant block encrypt, 32 rounds) ----
struct CUnk00463840 {
    char _pad[0x25c];
    unsigned char m_25c[0x10];
    int m_26c;
    unsigned int m_270;
    void Wrap(unsigned char *a, unsigned char *b);
};

void CUnk00463840::Wrap(unsigned char *a, unsigned char *b)
{
    unsigned int *pa = (unsigned int *)b;
    unsigned int *pb = (unsigned int *)a;
    unsigned int sum = 0;
    for (int i = 0; i < 32; i++) {
        *pb += (((*pa << 4) ^ (*pa >> 5)) + *pa) ^ (sum + m_25c[sum & 3]);
        sum += m_270;
        *pa += (((*pb << 4) ^ (*pb >> 5)) + *pb) ^
               (sum + m_25c[(sum >> 11) & 3]);
    }
}

// ---- 0x004639c0 (XTEA-variant block decrypt, 32 rounds) ----
struct CUnk004639C0 {
    char _pad[0x25c];
    unsigned char m_25c[0x10];
    unsigned int m_26c;
    unsigned int m_270;
    void Wrap(unsigned char *a, unsigned char *b);
};

void CUnk004639C0::Wrap(unsigned char *a, unsigned char *b)
{
    unsigned int *pa = (unsigned int *)b;
    unsigned int *pb = (unsigned int *)a;
    unsigned int sum = m_26c;
    for (int i = 0; i < 32; i++) { /* R119 reverted: 0x4639c0 already matched */
        *pa -= (((*pb << 4) ^ (*pb >> 5)) + *pb) ^
               (sum + m_25c[(sum >> 11) & 3]);
        sum -= m_270;
        *pb -= (((*pa << 4) ^ (*pa >> 5)) + *pa) ^ (sum + m_25c[sum & 3]);
    }
}
// ---- 0x00463e20 (3D text label pool add, 1024 slots) ----
#pragma intrinsic(strcpy)

extern void *Helper004A1F7C_00463E20(int count, int size); // calloc

#pragma pack(push, 1)
struct CElem00463E20 {
    char *m_0;
    int m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    unsigned char m_18;
    int m_19;
    unsigned short m_1d;
    unsigned short m_1f;
};
#pragma pack(pop)

// B19W03: elem base at this+i*0x21, fields at +0x1000
// (orig ECX=this+i*0x21, disp32 stores [ECX+0x1000..];
// &m_1000[i] base folded the 0x1000 into ECX, obj -12).
struct CElemBase00463E20 {
    char _pad[0x1000];
    CElem00463E20 m_1000;
};

struct CPlayer00463E20 {
    char _pad[0x2f95];
    unsigned char m_2f95;
    float Method004840F0(float x, float y, float z);
    void Method00483C90(int id);
};

struct CPool00463E20 {
    char _pad[0x24de4];
    int m_24de4[1000];
    CPlayer00463E20 *m_25d84[1000];
    char _pad2[0x30d50 - (0x25d84 + 1000 * 4)];
    int m_30d50;
};

struct CNet00463E20 {
    char _pad[8];
    CPool00463E20 *m_8;
};
extern CNet00463E20 *g_net00463E20;

struct CUnk00463E20 {
    int m_0[1024];
    CElem00463E20 m_1000[1024];
    unsigned short Wrap(char *name, int color, float x, float y, float z,
                        float draw, int vw, unsigned char los);
};

/* R86: plain name param, register src kept (orig loads name
       from its stack slot only after the scan, push ESI/mov
       ESI,[ESP+0x10]; register name R82 is a claimant from entry
       competing with i/this in the scan toward the push-ECX
       spill, and R83's src copy born at the orig load point made
       it redundant, as R85 found for dst. Plain name + register
       src should seat i=EBX/this=EBP in the scan and src=ESI
       after it, no frame) */
unsigned short CUnk00463E20::Wrap(char *volatile name, /* B20R96: volatile name/color/vw params, definition only, top-level qualifiers not mangled (orig 346 push EBX/push EBP/mov EBP,ECX/xor EBX, i=EBX/this=EBP, no frame; obj 365 push-ECX spill. Orig name is a bare param-slot load mov ESI,[ESP+0x10] at 0x463e49 only after the scan, color mov EAX,[ESP+0x18] at 0x463e8a and vw mov EAX,[ESP+0x2c] at 0x463ebc are bare slot loads after the calloc call 0x463e60 and intrinsic strcpy, stored to [ECX+0x1004]/[ECX+0x1019] -- none of the three register-homeable params is ever preserved in a register or home slot across the scan/calloc. Plain name R86 and the R85-R95 claimant cleanup (plain dst/src/used/j/player/pool/i, macro highest, block-scoped elem section, do-while scan) left every local plain, yet the spill persists; volatile params were never tried here. Volatile forces param-slot residence for name/color/vw, removing home-slot claimants competing with i=EBX/this=EBP in the scan. Floats stay plain (x87, slot-resident anyway, draw fcomp memory operand) and los stays plain (its slot is the highest alias). Frame/EH: no EH, no frame expected. Confirm: push EBX/push EBP, no push ECX, slot loads at the orig points, size toward 346; refute: prefix unchanged or extra reloads beyond orig) */ volatile int color, volatile float x, /* R124: volatile float params x/y/z/draw definition only (orig 346 push EBX/push EBP no frame, obj 365 push-ECX spill; orig floats bare param-slot loads/stores 0x463e94-b6 pushes 0x463f3e-46 fcomp [ESP+0x28]; R96 volatile name/color/vw left floats plain untested. Confirm no push ECX size toward 346; refute prefix unchanged/extra reloads) */
                                  volatile float y, volatile float z, volatile float draw, volatile int vw,
                                  volatile unsigned char los) /* R125: volatile los param, last plain param (orig 346 push EBX/push EBP no frame, obj 365 push-ECX spill; orig los bare byte load mov AL,[ESP+0x30] 0x463ec6 store [ECX+0x1018], slot then reused for highest mov [ESP+0x30],EAX 0x463f04. R96 volatile name/color/vw and R124 volatile floats left los plain only because its slot is the highest alias, but that alias is already volatile-typed; volatile los completes param-slot residence for every param, definition only, top-level qualifier not mangled, highest macro cast unchanged. Confirm: no push ECX, byte load at orig point, size toward 346; refute: prefix unchanged or extra reload) */
{
    // Batch 17 r3: while form (orig i=EBX, this=EBP, bottom
    // cmp bx,0x400; for+break spilled i to a frame slot).
    // Batch 17 r4: register hint (orig i=EBX, this=EBP, no
    // frame slot; plain i colored ESI + push ecx spill).
    // Batch 17 r5: for+break form, no register hint (orig
    // i=EBX, this=EBP, no frame; while/register colored
    // i=ESI with a push ecx spill, +22).
    // Batch 17 r6: register hint with for+break (orig
    // i=EBX, this=EBP, no frame; r5 plain for colored
    // i=ESI with push-ecx spill, +22; r4 register+while
    // also spilled).
    // Batch 17 r8: self copy (orig i=EBX, this=EBP, no
    // frame; r7 i=ESI, this=EBX, push-ecx spill, -10).
    // Batch 17 r9: no self copy, plain i init (orig
    // i=EBX, this=EBP, no frame; r8 self copy colored
    // this=EBX, i=ESI+spill, -10).
    // B18R12: register hint on i with the while loop
    // (orig i=EBX, this=EBP, no frame slot; plain i
    // obj -12).
    // B19R2: int i (R1 elem base 334->359 overshoot;
    // orig i=EBX inc/cmp BX, EDX=movzx BX held).
    // B19R3: unsigned short i (orig i=EBX inc/cmp BX,
    // movzx uses, this=EBP no frame; R2 int i gave
    // push EBP frame prologue, same size).
    // B19R8: int i with ushort casts at index/bound
    // (orig xor EBX / movzx EAX,BX / cmp m_0[EAX],0 /
    // inc EBX full / cmp BX,0x400 / jc, this=EBP, no
    // frame; ushort i and slot-pointer forms both
    // spilled i to a push-ecx frame, obj +13).
    // B19R9: register i (orig i=EBX, this=EBP,
    // j reuses EBP, index-form pool loop; plain i
    // colored EBP, this EBX, pool pointer loop,
    // obj -6).
    // B19R10: register self+i (orig i=EBX, this=EBP;
    // register i alone colored i=EBP, this=EBX).
    // B19R11: for+break loop, register i, no self
    // copy (orig push EBX/mov EBP,this/xor EBX,
    // movzx EAX,BX cmp m_0[EAX] je found, inc EBX
    // cmp BX,0x400 jb; do-while+self spilled i to
    // a push-ecx frame, obj +19).
    // B19R12: register self + register i, for+break
    // (orig push EBX/push EBP/mov EBP,this/xor EBX;
    // R11 register i alone spilled i to a push-ECX
    // frame, obj +19, prefix push ECX at +0x0).
    /* B20R16: register i declared BEFORE register
       self, statement order unchanged (CI prefix
       +0x3 orig e9 obj d9, +0x5 db/ed, +0x8 c3/c5,
       +0xa 7c/3c: obj seats self=EBX, i=EBP, orig
       i=EBX, self=EBP -- push EBX/push EBP/mov
       EBP,ecx/xor EBX, movzx EAX,BX, cmp [EBP+EAX*4]).
       Every prior register-self dose declared self
       first, so the allocator handed EBX to self and
       EBP to i. Declaring i first should hand EBX to
       i and EBP to self, matching orig prefix and
       the m_0 index base; loop form/type/init axes
       (while/for/ushort/int) all kept self-first. */
    /* B20R17: init-order axis. R16 swapped declaration
       order (i before self) but self was still defined
       first (self=this before i=0), so allocator still
       seated self=EBX/i=EBP (prefix d9/ed/c5/3c vs orig
       e9/db/c3/7c: mov ebp,ecx/xor ebx/movzx eax,bx/cmp
       [ebp+eax*4]). Defining i first (i=0 in its
       declaration, before self copy) makes i the first
       defined claimant for EBX and self second for EBP;
       loop form/type/casts unchanged, unlike all prior
       loop/register/decl-order doses. */
    /* B20R20: scan extracted into a __forceinline
       local-struct helper (prefix +0x3 orig e9 obj d9,
       +0x5 db/ed, +0x8 c3/c5, +0xa 7c/3c: obj seats
       self=EBX/i=EBP, orig i=EBX/self=EBP). Decl-order
       (R16), init-order (R17) and self block-scope
       (R18, with slots pointer) were all inert because
       i and self remain sibling claimants in one
       allocator pass. Inside the helper, self arrives
       as a parameter and i is its only local claimant,
       so inlining should seat i=EBX and the parameter
       copy self=EBP (push EBX/push EBP/mov EBP,ecx/
       xor EBX, movzx EAX,BX, cmp [EBP+EAX*4]). Loop
       form/type/casts unchanged. */
    /* B20R31: plain unsigned short scan index in a for loop,
       no helper/dead block. Asm evidence: push ebx/push ebp/
       mov ebp,ecx/xor ebx, movzx eax,bx, cmp [ebp+eax*4],0,
       je found, inc ebx, cmp bx,0x400, jc loop, then cmp
       bx,0x400/jnz body, or ax,0xffff return; i stays EBX
       across calloc/strcpy (movzx edx,bx, push ebx to
       Method00483C90, mov ax,bx return) and this=EBP for the
       scan. A ushort i live to the return is the callee-saved
       claimant; the __forceinline helper returning int put
       i in EAX and slots in EBX (obj prefix d9/c0/c8/3c). */
    /* R75: register ushort i in for form (orig push EBX/
       push EBP/mov EBP,ECX/xor EBX, i=EBX live to mov
       AX,BX return, this=EBP; plain ushort for-form R31
       leaves i unclaimed, register doses before were
       int i / while / self-paired). */
    register unsigned short i = 0; /* R141: register i restored, hint dropped B20R95 pre-while-scan R101 and volatile params R124-R125 and decl-init R138; orig xor EBX i=EBX scan to mov AX,BX, obj 365 push-ECX vs 346. Confirm push EBX/push EBP no push ECX size toward 346; refute inert/spill */ /* R138: decl-init i, split assign dropped (orig xor EBX,EBX 0x463e24 i=EBX scan/live to notify/return, no frame; obj 365 push-ECX vs 346) */ /* B20R95: plain i, register hint dropped (orig 346 push EBX/push EBP/mov EBP,ECX/xor EBX i=EBX live scan across calloc/strcpy+pool loop to mov AX,BX, this=EBP then j=EBP/player=ESI/pool=EDI no frame; obj 365 push-ECX spill. Register i since R75 last hint after R85-R94 cleanup; plain i only pre-cleanup for-form R31. i live across calls must seat callee-saved unaided; dropping final claimant should seat i=EBX/this=EBP no spill. Confirm: push EBX/push EBP no push ECX size toward 346; refute: slot-spilled/prefix unchanged) */
    /* R138: split i assign dropped, decl-init above */ /* B20R93: do-while scan form, loop-form lever (orig 346, obj 365 push-ECX spill; orig push EBX/push EBP/mov EBP,ECX/xor EBX, then movzx EAX,BX/cmp dword [EBP+EAX*4],0/jz found/inc EBX/cmp BX,0x400/jc scan, cmp BX,0x400/jnz body -- no entry bound test, bound tested only after the increment at the loop bottom. For+break form since R31/R75 through the R85-R92 claimant cleanup can emit an entry i<1024 test and gives i a for-init/for-inc claimant shape; do-while+self was B19R11 but do-while with register i alone in the current cleaned context was never dosed. Bottom-tested form should seat i=EBX/this=EBP with the orig jc bottom and drop the spill frame. Confirm: prefix push EBX/push EBP, no push ECX, scan bottom cmp BX,0x400/jc, size toward 346; refute: entry bound test remains or prefix unchanged) */
    while (m_0[i] != 0 && 1024 > ++i) /* R144: swapped scan-bound operands, ++i<1024 dropped (orig 346 obj 365 push-ECX spill; orig movzx EAX,BX/cmp dword [EBP+EAX*4],0/jz found/inc EBX/cmp BX,0x400/jc scan 0x463e26-36, i=EBX/this=EBP no frame; explicit !=0 guard R143 and register i R141 inert, swapped bound dosed on pool bound R139 but never scan bound. Confirm: cmp BX,0x400/jc scan bottom kept, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365 or entry bound test appears) */ /* R143: explicit !=0 scan guard, truthiness dropped (orig 346 obj 365 push-ECX spill; orig movzx EAX,BX 0x463e26, cmp dword ptr [EBP+EAX*4],0 0x463e29, jz found, inc EBX, cmp BX,0x400, jc scan, i=EBX/this=EBP no frame; explicit guard dosed on pool R112/used R118/player R115/state R120 but scan guard bare since while form B20R101 through register i R141 and 0xffff return R142. Confirm: cmp-mem scan kept, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365 or load+test form appears) */ /* B20R101: scan as while with pre-increment in condition, short-circuit order m_0 test first (orig movzx EAX,BX at 0x463e26, cmp dword [EBP+EAX*4],0 at 0x463e29, jz found at 0x463e2e, inc EBX at 0x463e30, cmp BX,0x400 at 0x463e31, jc scan at 0x463e36, then cmp BX,0x400/jnz body -- no entry bound test, bound tested only on the incremented i at the bottom, m_0 never read at i=1024; do-while+break+i++ form before since R93, claimant cleanup R85-R100 left obj 365 push-ECX spill vs orig 346. Confirm push EBX/push EBP/mov EBP,ECX/xor EBX prefix, cmp-mem scan with inc/cmp BX,0x400/jc bottom, size toward 346; refute entry bound test appears, i slot-spilled, or prefix unchanged) */
        ;
    if (i == 1024) { /* R126: plain i==1024, ushort cast dropped (orig scan xor EBX i; cast thru R125. Confirm cmp size toward 346 no frame; refute inert) */
        return (unsigned short)-1;
    }
    { /* B20R91: block-scope the calloc/strcpy/elem-store section (orig 346, obj 365 push-ECX spill; orig src=ESI and dst=EDI both die at the intrinsic strcpy, elem=ECX dies at the m_1f store, idx=EDX dies at the m_0 store, all before pool=EDI loads from g_net, leaving exactly i=EBX/j=EBP/player=ESI/pool=EDI in the player loop with no frame. Function-scope src/dst/idx/elem symbols stay in the allocator table through the pool loop through every claimant-cleanup dose R85-R90 plain dst/name, macro highest, plain src/used/j; block scope was never dosed on this section and should retire all four claimants at their orig death points so the pool-loop four seat without the spill. Confirm: prefix push EBX/push EBP, no push ECX, size toward 346; refute: prefix unchanged or src/dst lose ESI/EDI at strcpy) */
    /* B20R110: src copy eliminated, volatile name used direct for strlen/strcpy below (orig push ESI/mov ESI,[ESP+0x10] at 0x463e49, ESI dies at intrinsic strcpy 0x463e80, player reuses ESI, i=EBX/this=EBP then j=EBP/pool=EDI, no frame, 346; obj 365 push-ECX spill through register/plain/const src R83/R88/R106 and every claimant cleanup -- src is a named claimant live across calloc beside i/this/dst/elem/idx, a fifth seat candidate forcing the spill. Direct name leaves only the intrinsic ESI expression temp, no named claimant; confirm push EBX/push EBP, no push ECX, size toward 346; refute prefix unchanged or volatile name reloads add bytes) */ /* B20R106: const-pointer src (orig 346, obj 365 push-ECX spill; orig push ESI/mov ESI,[ESP+0x10] at 0x463e49 after scan, src=ESI across calloc call 0x463e60, dies at intrinsic strcpy 0x463e80, player later reuses ESI, i=EBX/this=EBP then j=EBP/pool=EDI, no frame. Register src R83 and plain src R88 through volatile params R96/const elem R98/const state R99/goto guards R102/R104/register const pool R105; const-pointer src never tried, mirroring const e/e2 in 0x4646a0. Distinct const claimant born at orig load point should seat ESI unaided without competing in scan coloring. Confirm: push EBX/push EBP, no push ECX, src=ESI to strcpy, size toward 346; refute: prefix unchanged, src slot-reloaded, or seat shift) */ /* B20R88: plain src copy, register hint dropped (orig push EBX/push EBP/mov EBP,ECX/xor EBX scan i=EBX/this=EBP, no frame; src=ESI via push ESI/mov ESI,[ESP+0x10] after scan, dies at strcpy forcing ESI src/EDI dst, player reuses ESI, pool=EDI, j=EBP. Register src R83 kept through R85 plain dst, R86 plain name, R87 macro highest -- redundant claimant beside register i/pool/j/player/used distorting scan coloring toward push-ECX spill, obj 365 vs 346. Plain copy born at orig load point should seat ESI unaided. Frame-neutral. Confirm: push EBX/push EBP, no push ECX, size toward 346; refute: src slot-reloaded or prefix unchanged) */ /* R83: register src copy born after scan (orig push ESI/mov ESI,[ESP+0x10] only after scan, name=ESI dies at strcpy, player reuses ESI; dst=EDI dies at strcpy, pool reuses EDI; i=EBX/this=EBP no frame. Register name param R82 is a claimant from entry competing with i/this in scan -> push ECX spill, i=ESI/this=EBX. A src copy born at orig load point should seat ESI without touching scan coloring) */
    register const long nameBytes158 = strlen(name) + 1; /* R158: named register-const long alloc-size claimant, folded strlen-plus-one arg dropped (orig 346 obj365 push-ECX spill; orig intrinsic strlen EAX, inc EAX, push EAX, push 1, calloc, size dies at call, never named here. Confirm strlen, inc, push order, dst EDI, no push ECX, size toward 346; refute inert 365 or size slot) */ char *const dst = /* B20R150: plain const dst, register dropped (orig 346 push EBX/push EBP no frame, obj 365 push-ECX spill; orig mov EDI,EAX 0x463e78 after [ECX+0x1000] store, dst=EDI only for intrinsic strcpy loop 0x463e80-88, dead right after, seats unaided; const since R108, register added B20R111, plain const never tried, following plain jw R146/elem R147/idx R148/state R149. Confirm: dst=EDI strcpy loop kept, no push ECX, size toward 346; refute: inert 365/prefix unchanged or dst slot-reloaded) */ /* B20R111: register const-pointer dst, register hint added to const form (orig mov EDI,EAX at 0x463e78 after calloc store [ECX+0x1000],EAX, dst=EDI dies at intrinsic strcpy 0x463e80, src=ESI, i=EBX/this=EBP, no frame, 346; obj 365 push-ECX spill. Register dst pre-R85, plain R85, const-pointer R108 through register-const pool R105 and src elimination R110; register+const combo on dst never tried, and the claimant field is now smaller with src gone. Combo should seat dst=EDI as its own node at the calloc return without competing in scan coloring. Confirm: push EBX/push EBP prologue, no push ECX, dst=EDI to strcpy, size toward 346; refute: prefix unchanged, dst slot-reloaded, or seat shift) */ /* R108: const-pointer dst (orig mov edi,eax after calloc, dies at strcpy, never reseated; plain R85/register earlier, const src R106; confirm dst=EDI no push-ecx toward 346, refute inert/seat shift) */ /* R85: plain dst (orig push EBX/push EBP/mov EBP,ECX/xor EBX scan i=EBX/this=EBP, dst=EDI only via mov EDI,EAX after calloc store [ECX+0x1000],EAX because intrinsic strcpy forces EDI dest/ESI src, pool later reuses EDI; register dst hint is a redundant claimant beside register i/src/pool/j/player/used and can distort scan coloring toward the push-ECX spill. Unhinted dst still seats EDI for strcpy, freeing allocator order for i=EBX/this=EBP) */ (char *)Helper004A1F7C_00463E20(1, nameBytes158); /* B20R110: direct name, see src elimination above */
    // B19R7: widened idx local after the calloc (orig
    // EDX=movzx BX held for elem imul, m_1d lea and
    // m_0 store; repeated ushort i indexing obj +13).
    const unsigned int idx = i; /* R148: plain const idx, register dropped (orig 346 obj 365 push-ECX spill; orig idx=EDX caller-saved movzx EDX,BX 0x463e65, feeds elem imul ECX 0x463e68-70, m_1d lea EDX+0x7d 0x463ed0, m_0 store [EBP+EDX*4] 0x463ee5, dies before pool load, never callee-saved; register+const idx since R116 through plain const jw R146/plain const elem R147 claimant drops, plain const idx in this reduced claimant context never dosed, register hint invites a callee-saved seat beside i=EBX/this=EBP/src=ESI/dst=EDI toward the spill. Confirm: single movzx EDX,BX, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365 or idx slot-reloaded) */ /* B20R116: register const idx, hint added to const form (orig movzx EDX,BX 0x463e65, idx=EDX feeds elem imul/lea/m_0 store, dies before pool load, no frame; register idx R97 and const idx R109 separate, combo never. Confirm single movzx, no push ECX, size toward 346; refute prefix unchanged) */ /* R109: const idx single-assignment EDX */ /* B20R103: plain idx, register hint dropped (orig 346 obj 365 push-ECX spill; orig idx=EDX caller-saved movzx EDX,BX at 0x463e65, imul ECX,elem base, lea m_1d off EDX, mov [EBP+EDX*4],1 at 0x463ee5, dies before pool load, never callee-saved. Register idx R97 kept through const elem R98/const state R99/const pool R100/while scan R101/goto guards R102 and is now the only register hint in the function, a fifth callee-saved claimant beside i/this/src/dst forcing the spill; plain idx only pre-R97 in the old claimant set. Confirm: prefix push EBX/push EBP no push ECX, idx in EDX, size toward 346; refute: spill persists or idx slot-reloaded) */ /* B20R97: register idx (orig 346, calloc call 0x4a1f7c at 0x463e60, idx scales elem stride and indexes m_0/m_1000 stores; idx plain through plain i R95 and volatile name R96, claimants on pool/player only; confirm: idx in callee-saved reg across strcpy, no slot reload; refute: inert, size/seats unchanged). Same values and order, not mangled. */ // B20R3: ushort i widening (orig EDX=movzx BX held)
    // Batch 17 r7: elem pointer local (orig ECX=&m_1000[i]
    // base cached for every field store; r6 index form
    // recomputed imul 0x21 per store, +22).
    // B18R8: elem pointer local (orig ECX=this+i*0x21
    // base cached for every field store at +0x1000,
    // m_1d via (i+0x7d)*0x21 index form; R7 char* base
    // +19).
    CElemBase00463E20 *const elem /* R147: plain const elem, register dropped (orig 346 obj365 push-ECX spill; orig elem=ECX imul/add 0x463e6a-70 stores [ECX+0x1000..101f] dies m_1f 0x463edc, seats i=EBX/this=EBP/src=ESI/dst=EDI fill callee-saved, no frame; register elem since R122 thru R127/R128/R136/R146. Confirm elem ECX, no push ECX, toward 346; refute inert 365/slot reloads) */ = /* R122: register+const elem (orig elem ECX=this+idx*0x21 imul 0x463e6a, stores [ECX+0x1000..0x101f], obj 365 vs 346 push-ECX; const-only B20R98, register+const on dst/idx/pool/player never elem. Confirm size toward 346 ECX base; refute inert/spill shift) */ /* B20R98 const elem ECX dies before pool */
        (CElemBase00463E20 *)((char *)this + idx * sizeof(CElem00463E20)); // B19R12: self
    strcpy(elem->m_1000.m_0 = dst, name); /* B20R110: direct name, see src elimination above */ /* R167: assignment expression inline as strcpy dest argument, separate store statement dropped; confirm mov [ECX+0x1000],EAX then mov EDI,EAX strcpy loop kept, no push ECX, size toward 346; refute inert 365. */
    elem->m_1000.m_4 = color, elem->m_1000.m_8 = x; /* B20R162: comma-joined field stores, separate statements dropped (orig 346 obj365 push-ECX spill; orig mov EAX,[ESP+0x18]/mov [ECX+0x1004],EAX then mov EAX,[ESP+0x1c]/mov [ECX+0x1008],EAX 0x463e8a-98 sequential elem=ECX stores; separate since block-scope B20R91 thru plain ulong jw R161, comma never. Confirm ECX store chain kept, prefix toward push EBX/push EBP no push ECX, size toward 346; refute inert 365 spill) */
    elem->m_1000.m_c = y;
    elem->m_1000.m_10 = z;
    elem->m_1000.m_14 = draw;
    elem->m_1000.m_19 = vw;
    elem->m_1000.m_18 = los;
    // B18R2: m_1d index-form, m_0[i]=1 before pool
    // load (orig lea (i+0x7d)*0x21 for m_1d, imm store
    // m_0[i]=1 ahead of pool load; B18 pool-first
    // swapped both).
    m_1000[idx].m_1d = (unsigned short)-1; // B19R12: self
    elem->m_1000.m_1f = (unsigned short)-1;
    m_0[idx] = 1; // B20R11: implicit this
    } /* B20R91: end of block-scoped calloc/elem section, see above */
    { CPool00463E20 *const pool = /* R165: pool section wrapped in inner block, pool/j lifetime ends before return (orig 346 obj 365 push-ECX spill, pool dies at loop end). Confirm push EBX/EBP no push ECX toward 346; refute inert/seat shift. */ /* R153: plain const pool, register dropped (orig 346 obj 365 push-ECX spill; orig mov ECX,[g_net]/mov EDI,[ECX+8] 0x463eed/f3, test EDI,EDI, pool=EDI held across whole player loop and Method004840F0/Method00483C90 calls, never reseated, seats callee-saved unaided beside i=EBX/j=EBP/player=ESI, no frame; register pool R77, plain R94, const R100, register+const since B20R105 through plain-const drops jw R146/elem R147/idx R148/state R149/dst R150/used R151/player R152, plain const pool in this reduced claimant context untried, last register+const claimant in function. Confirm: pool=EDI kept, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365 or pool slot-reloaded) */ g_net00463E20->m_8; /* B20R105: register const-pointer pool, register hint added to const form (orig 346 obj 365 push-ECX spill; orig mov ECX,[g_net]/mov EDI,[ECX+8] at 0x463ef3/test EDI,EDI, pool=EDI held across player loop, never reseated, i=EBX/j=EBP/player=ESI no frame. Register pool alone R77-R93, plain R94, const-pointer R100 through plain idx R103 and goto-flatten R104; register+const combo never tried. Combo claimant should seat pool=EDI outright and relieve the spill pressure on i/this. Confirm: push EBX/push EBP, no push ECX, pool=EDI, size toward 346; refute: prefix unchanged or pool slot/reload) */ /* B20R100: const-pointer pool (orig mov EDI,[ECX+8] at 0x463ef3, pool held across player loop, never reseated; plain pool R94/register earlier, const-pointer on elem R98 not pool. Confirm pool=EDI no frame; refute slot/reload or i loses EBX) */ /* B20R94: plain pool, register hint dropped (orig 346 pool=EDI mov EDI,[ECX+8] after elem stores, held across Method004840F0/Method00483C90 calls so allocator must seat it callee-saved unaided, i=EBX/this=EBP/j=EBP/player=ESI, no frame; obj 365 push-ECX spill, register pool R77 kept through R85-R93 claimant cleanup plain dst/name/src/used/j/player + macro highest + block-scoped elem section + do-while scan, now one of only two register claimants beside i, plain pool in this cleaned context never tried. Confirm: push EBX/push EBP, no push ECX, pool=EDI, size toward 346; refute: pool slot-reloaded or prefix unchanged) */ /* R77: register pool born at its orig load point (asm evidence: orig push EBX,EBP / mov EBP,ECX this / xor EBX i, later push ESI,EDI, pool=EDI from mov EDI,[ECX+8] held across the whole player loop, player=ESI, j=EBP reusing dead this, i=EBX, highest in los slot, no frame; obj 365 vs 346 prefix push ECX frame spill with plain pool through R76. Every prior dose worked scan i/self, highest slot, or register j R76; the pool claimant itself was never register-hinted. Register pool should claim EDI (dst dead by then), letting player take ESI and j EBP without a spill frame, seating i=EBX/this=EBP in the scan. Confirm: prefix push EBX/push EBP, no push ECX, size toward 346; refute: prefix still push ECX or pool colors EBX/EBP) */
    if (pool == 0) goto done00463E20; { /* R121: inverted pool goto-skip, nested-if dropped (orig test EDI,EDI/jz 0x463f70 return, obj 365 vs 346; positive if thru R120. Confirm test/jz to return, no frame, size toward 346; refute inert/extra jmp) */ /* B20R112: explicit !=0 pool gate, truthiness dropped (orig mov EDI,[ECX+8]/test EDI,EDI/jz done 0x463ef3, pool=EDI across player loop, obj 365 vs 346 push-ECX spill; explicit test never dosed here through register-const dst/pool R105-R111. Distinct comparison node on the pool claimant at its birth. Confirm: push EBX/push EBP prologue, no push ECX, pool=EDI, size toward 346; refute: prefix unchanged or pool slot) */
        // B18R10: int j, ushort cast only for bound
        // (orig j=EBP inc/cmp highest, cmp bp,0x3e8;
        // ushort j obj -6).
        // B18R13: highest declared before j, assigned
        // after (orig highest in los slot, j=EBP;
        // j-first obj -12).
        // B18R14: highest aliases the los param slot
        // (orig highest stored to los slot, j=EBP,
        // i=EBX; plain local obj -12).
        // B19R11: highest aliases the dead los param
        // slot again in for-loop context (orig
        // highest stored to los slot, j=EBP, i=EBX;
        // plain highest local obj +13 in R6 context).
#define highest (*(volatile int *)&los) /* B20R87: direct los-slot access, no reference local (orig 00463e20 push EBX/push EBP only, no frame; highest stored bare to los slot mov [ESP+0x30],EAX at 00463f04 and reloaded mov EAX,[ESP+0x30] at 00463f67, loop seats i=EBX/j=EBP/player=ESI/pool=EDI exactly four callee-saved. The R79 volatile reference is a pointer local live across the loop = fifth claimant -> push-ECX spill; macro form leaves no claimant, volatile keeps per-iteration slot reload. Confirm: prefix push EBX/push EBP, no push ECX, size toward 346; refute: prefix unchanged) */
        register long j; /* B20R160: register long j, register int dropped (orig 346 obj 365 push-ECX spill; orig xor EBP,EBP 0x463f00 j=EBP reusing dead this, cmp BP,0x3e8 bound 0x463f10, inc EBP/cmp EBP,highest tail 0x463f6b-6e, i=EBX/player=ESI/pool=EDI no frame; plain j R90 and register int R127 tried, long width combo never dosed on this claimant. Confirm: xor EBP + cmp BP,0x3e8 + inc/cmp tail kept, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365 or j slot/seat shift) */ /* B20R127: register j with early zeroing R117 kept (orig xor EBP,EBP 0x463f00 j=EBP reusing dead this, push EBX/push EBP no frame; register j B20R76 born after highest load, plain since B20R90, zeroing moved before test R117 -- register+early-zero combo untried, obj 365 vs 346 push-ECX spill. Confirm: prefix push EBX/push EBP, toward 346; refute: push ECX stays) */
        /* B20R76: register j born after the highest load
           (asm evidence: orig mov EAX,[EDI+0x30d50] / xor
           EBP,EBP / test EAX,EAX / mov [ESP+0x30],EAX, j=EBP
           reusing the dead this register, i=EBX, pool=EDI,
           player=ESI, no frame; obj 365 vs 346 prefix push
           ECX frame spill with plain j declared before the
           highest load. Every prior dose worked the scan
           loop i/self claimants; the pool-loop j claimant
           was never register-hinted nor born at its orig
           xor point. A register j born there should claim
           EBP by loop weight, seat i=EBX/this=EBP in the
           scan, and drop the spill frame. Confirm: prefix
           push EBX/push EBP and size toward 346; refute:
           prefix still push ECX or j colors EBX/ESI. */
 /* B20R90: plain j, register hint dropped, birth point after highest load kept (orig 346, obj 365 push-ECX spill; orig mov EAX,[EDI+0x30d50]/xor EBP,EBP/test EAX,EAX/mov [ESP+0x30],EAX, j=EBP reusing dead this, i=EBX/pool=EDI/player=ESI, highest bare in los slot, exactly four callee-saved, no frame. Register j R76 was added before register pool R77/player R78 and before the R85-R89 claimant cleanup plain dst/name, macro highest, plain src/used; plain j in this cleaned context never tried. j is live across Method004840F0/Method00483C90 calls so allocator must seat it callee-saved unaided, born where this dies so it should reuse EBP; the hint is now a redundant fifth claimant beside register i/pool/player plus this and can force the spill. Confirm: prefix push EBX/push EBP, no push ECX, j=EBP, size toward 346; refute: j slot-spilled, prefix unchanged, or cmp-mem pool tests return) */
        j = 0; /* R117: j zeroed before highest test, inner j=0 dropped (orig mov EAX,[EDI+0x30d50] 0x463efa, xor EBP,EBP 0x463f00, test EAX,EAX, mov [ESP+0x30],EAX, jl done; j born before the >=0 branch reusing dead this EBP, i=EBX pool=EDI player=ESI, no frame, obj 365 vs 346 push-ECX spill. Inner j=0 thru R116 makes j a claimant only inside the branch. Confirm xor EBP between highest load and test, push EBX/push EBP prologue, no push ECX, size toward 346; refute prefix unchanged or j slot) */
        register const int highest00463E20_154 = pool->m_30d50; /* R155: register+const highest load claimant, plain const dropped (orig 346 obj 365 push-ECX spill; orig mov EAX,[EDI+0x30d50] 0x463efa/xor EBP,EBP 0x463f00/test EAX,EAX 0x463f02/mov [ESP+0x30],EAX 0x463f04/jl done, one short-lived value feeding test + los-slot store, i=EBX/j=EBP/pool=EDI no frame; claimant introduced plain const R154, register never dosed on it. Confirm: single EAX load/test/store with no slot reload, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365, extra reload, or claimant takes callee-saved seat/frame slot. Semantics identical: value only read by the assignment-in-condition) */ /* R154: new const claimant extracting the m_30d50 load, assignment-in-condition dropped (orig 346 obj 365 push-ECX spill; orig mov EAX,[EDI+0x30d50] 0x463efa/test EAX,EAX 0x463f02/mov [ESP+0x30],EAX 0x463f04/jl done, one caller-saved EAX value feeding test + los-slot store, i=EBX/j=EBP/pool=EDI no frame; highest forms tried: plain local, los-slot alias/macro B20R87, assignment-in-condition R107, a separate const load claimant feeding the alias never dosed. Confirm: single EAX load/test/store with no slot reload, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365, extra reload, or claimant takes a frame slot) */
        if ((highest = highest00463E20_154) < 0) goto done00463E20; { /* R107: assignment-in-condition highest, split j (orig load/xor/test/store/jl no slot reload; confirm toward 346 j=ebp, refute reload). */
            do {
                // B19R4: player local loaded once after the
                // used check (orig ESI=pool->m_25d84[j] kept
                // for state/distance/notify; repeated index
                // form reloaded the slot, -7).
                // B19R10: ushort casts at pool indexes
                // (orig movzx EAX,BP per iteration, index
                // form pool=EDI/j=EBP; int j strength-
                // reduced to pointer iteration, obj -6).
                { /* B20R102: pool-loop guards flattened to goto-next, inner block keeps player/state scope off the label (orig 346 obj 365 push-ECX spill; orig cmp BP,0x3e8/jnc 0x463f67 tail, used test/jz tail, player test/jz tail, state test/cmp 9/jz tail, distance jp tail -- every guard jumps straight to the inc EBP/cmp EBP,highest tail, no nested positive blocks. Nested ifs since B19 through claimant cleanup R85-R101 and while-scan R101; goto-guard form never tried here and retires used/player/state lifetimes at each guard instead of nesting them to the loop tail, which may drop the fifth claimant forcing the spill. Confirm: prefix push EBX/push EBP no push ECX, guards jump to tail inc, size toward 346; refute: prefix unchanged or cmp-mem tests return) */
                if (1000 <= (unsigned short)j) /* R139: swapped pool bound operands (orig 346 obj 365 push-ECX spill; orig cmp BP,0x3e8/jnc tail 0x463f10-15, movzx EAX,BP after; >= spelling since goto-flatten B20R102, swapped form dosed on twin bounds elsewhere but never here. Confirm cmp BP,0x3e8/jnc kept, no frame, size toward 346; refute inert 365) */
                    goto next00463E20;
                    const unsigned long jw00463E20_137 = (unsigned short)j; /* B20R161: plain const unsigned long jw, plain const unsigned int dropped (orig 346 obj 365 push-ECX spill; orig movzx EAX,BP 0x463f17 single widened index in caller-saved EAX feeding mov ECX,[EDI+EAX*4+0x24de4] 0x463f1a and mov ESI,[EDI+EAX*4+0x25d84] 0x463f25, dies at player load, seats i=EBX/j=EBP/player=ESI/pool=EDI no frame; register+const R137 and plain const R146 tried, jw width never varied. Confirm: single movzx EAX,BP kept, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365, movzx duplicated, or jw takes slot/callee-saved seat) */ /* R146: plain const jw, register hint dropped (orig 346 obj 365 push-ECX spill; orig movzx EAX,BP 0x463f17 single widened index in caller-saved EAX feeding both pool indexes, dies at player load, seats i=EBX/j=EBP/player=ESI/pool=EDI no frame; register+const introduced together R137, plain const never dosed. Confirm: single movzx EAX,BP kept, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365, movzx duplicated, or jw takes slot/callee-saved seat) */ /* R137: single widened-index claimant jw00463E20_137 born after the bound guard, feeding both pool indexes below (orig 346 obj 365 push-ECX spill; orig cmp BP,0x3e8/jnc tail 0x463f10-15, then ONE movzx EAX,BP at 0x463f17 held across mov ECX,[EDI+EAX*4+0x24de4]/test/jz and mov ESI,[EDI+EAX*4+0x25d84], dying at the player load, i=EBX/j=EBP/player=ESI/pool=EDI no frame. Source repeated the (unsigned short)j cast node at both index sites through R136 register-const used; a named widened index was never dosed here. One immutable EAX claimant born at the orig movzx point replaces two cast nodes beside the four callee-saved seats. Confirm: single movzx EAX,BP feeding both indexes, push EBX/push EBP prologue, no push ECX, size toward 346; refute: movzx duplicated per index, prefix unchanged, or jw00463E20_137 takes a callee-saved seat/slot) */
                    const int used00463E20 = /* B20R151: plain const used, register dropped (orig 346 obj 365 push-ECX spill; orig mov ECX,[EDI+EAX*4+0x24de4]/test ECX,ECX/jz tail 0x463f1a-23, used dies at its guard in caller-saved ECX, never a callee-saved claimant beside i=EBX/j=EBP/player=ESI/pool=EDI, no frame; register+const since R136 through plain jw R146/elem R147/idx R148/state R149/dst R150. Confirm: single ECX load/test kept, push EBX/push EBP prologue, no push ECX, size toward orig 346; refute: inert 365 or cmp-mem test returns) */ /* R136: register const used, plain int dropped (orig 346 obj365 push-ECX spill; orig mov ECX,[EDI+EAX*4+0x24de4]/test ECX,ECX/jz tail 0x463f1a-23 single load, never mutated; register alone pre-R89, const never, R134 guard-on-copy context new. Confirm single ECX load/test, no push ECX, size toward 346; refute inert/spill stays) */ /* B20R89: plain used copy, register hint dropped (orig 346, obj 365 push-ECX spill; used is mov ECX,[EDI+EAX*4+0x24de4]/test ECX,ECX/jz, a volatile-register copy dying at its test, never a callee-saved claimant. Register used R84 kept through R85 plain dst, R86 plain name, R87 macro highest, R88 plain src -- fifth register claimant beside i/j/pool/player, can steal a seat and force the spill. Named plain copy should still materialise load+test in ECX, freeing allocator order for i=EBX/this=EBP/j=EBP/player=ESI/pool=EDI. Confirm: push EBX/push EBP, no push ECX, size toward 346; refute: cmp-mem test returns or prefix unchanged) */ /* R84: used via register copy (orig movzx EAX,BP / mov ECX,[EDI+EAX*4+0x24de4] / test ECX,ECX / jz next, load+test form; direct && element test emits cmp dword ptr [...],0, different bytes. Nested bound check keeps the load guarded; copy dies at the test in ECX, player=ESI/pool=EDI/j=EBP/i=EBX unchanged) */ *(volatile int *)(pool->m_24de4 + jw00463E20_137); /* R159: volatile-read used, plain const field read dropped (orig 346 obj 365 push-ECX spill; orig mov ECX,[EDI+EAX*4+0x24de4]/test ECX,ECX/jz tail 0x463f1a-23, used dies at guard in caller-saved ECX, i=EBX/j=EBP/player=ESI/pool=EDI, no frame; used cycled plain/register/const claimant forms R84-R151, volatile read never dosed at this site, mirroring state R156. Confirm: single ECX load/test kept, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365 or cmp-mem test returns) */
                if (used00463E20 == 0) /* R134: guard tests the used copy, direct re-index dropped (orig single mov ECX,[EDI+EAX*4+0x24de4]/test ECX,ECX/jz tail 0x463f1a-23; current form loads m_24de4[j] into used then re-indexes it for the guard, a second movzx/index claimant beside i=EBX/j=EBP/player=ESI/pool=EDI, obj 365 vs 346 push-ECX spill. Confirm one ECX load+test, no push ECX, size toward 346; refute inert/cmp-mem) */ /* R118: explicit ==0 used guard, negation dropped (orig mov ECX,m_24de4[j]/test ECX,ECX/jz next 0x463f1a-23, obj 365 vs 346 thru R117 j-zeroed-before-highest; explicit form dosed on player R115/pool R112 but never used. Confirm test ECX/jz kept, no frame, size toward 346; refute inert/cmp ECX,0) */
                    goto next00463E20;
                    CPlayer00463E20 *const player = /* R152: plain const player, register dropped (orig 346 obj 365 push-ECX spill; orig mov ESI,[EDI+EAX*4+0x25d84] 0x463f25 player=ESI across Method004840F0/Method00483C90 calls seats callee-saved unaided beside i=EBX/j=EBP/pool=EDI, no frame; register+const since B20R114 through plain const jw R146/elem R147/idx R148/state R149/dst R150/used R151, plain const player in this claimant context untried. Confirm: player=ESI kept, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365 or player slot-reloaded) */ /* B20R114: register const-pointer player, register hint added to const form (orig 346, obj 365 push-ECX spill; orig mov ESI,[EDI+EAX*4+0x25d84] 0x463f25, player=ESI across Method004840F0/Method00483C90, never reseated, i=EBX/j=EBP/pool=EDI, no frame; const player R113 through register-const dst R111 and explicit pool gate R112, register+const combo never tried on player, register alone was R78 in the old claimant set and plain R92. Combo should seat player=ESI outright as its own immutable node without competing in scan coloring. Confirm: push EBX/push EBP, no push ECX, player=ESI, size toward 346; refute: prefix unchanged or player slot-reloaded) */ /* B20R113: const-pointer player (orig mov ESI,[EDI+EAX*4+0x25d84] at 0x463f25, player=ESI across Method004840F0/Method00483C90, never reseated, i=EBX/j=EBP/pool=EDI, no frame, 346; obj 365 push-ECX spill. Register player R78, plain R92, const-pointer on elem R98/pool R100/dst R108 -- never on player. Immutable claimant should seat ESI as its own node without competing in scan coloring. Confirm: push EBX/push EBP, no push ECX, player=ESI, size toward 346; refute: prefix unchanged or player slot-reloaded) */ /* B20R92: plain player, register hint dropped (orig 346 player=ESI across calls, src ESI dead at strcpy, i=EBX/j=EBP/pool=EDI no frame; obj 365 push-ECX spill, register player R78 kept through R85-R91 claimant cleanup. Live-across-calls must seat callee-saved unaided. Confirm push EBX/EBP no push ECX, player=ESI, size toward 346; refute player slot/prefix unchanged) */ /* R78: register player (asm evidence: orig pool loop holds exactly four callee-saved claimants -- i=EBX, j=EBP reusing dead this, player=ESI mov ESI,[EDI+EAX*4+0x25d84] held across state test + Method004840F0/Method00483C90 calls, pool=EDI -- no frame; obj 365 vs 346 prefix push ECX spill. Register hints already on i (R75), j (R76), pool (R77); player is the one pool-loop claimant never register-hinted, so the allocator spills instead of seating all four. Confirm: prefix push EBX/push EBP, no push ECX, size toward 346; refute: prefix still push ECX or player colors EBX/EBP) */
                        pool->m_25d84[jw00463E20_137];
                if (player == 0) /* B20R115: explicit ==0 player guard (orig test esi,esi/jz 0x463f2c-2e, obj 365 vs 346; negation thru R114). Confirm test/jz, spill drop; refute inert. */
                    goto next00463E20;
                        register const unsigned char state00463E20 = *(volatile unsigned char *)&player->m_2f95; /* R157: register+const volatile-read state, plain const volatile-read dropped (orig 346 obj 365 push-ECX spill; orig mov AL,[ESI+0x2f95]/test AL,AL/jz tail/cmp AL,9/jz tail 0x463f30-3c, byte materialised once in AL feeding both guards, player=ESI, i=EBX/j=EBP/pool=EDI, no frame; const R99, register on plain read R128 dropped R149, volatile-read added R156, register hint on the volatile-read form never dosed. Confirm: single mov AL load + test AL,AL + cmp AL,9 kept, push EBX/push EBP prologue, no push ECX, size toward 346; refute: inert 365, AL reloaded per guard, or cmp-mem guard returns) */ /* R156: volatile-read state, plain const field read dropped (orig 346 obj 365 push-ECX spill; orig mov AL,[ESI+0x2f95]/test AL,AL/jz tail/cmp AL,9/jz tail at 0x463f30-3c -- byte materialised once in AL feeding both guards, player=ESI, i=EBX/j=EBP/pool=EDI, no frame. State has only cycled plain/register/const claimant forms (register dropped R149) in the claimant-cleanup context; a volatile read, mirroring hasPlate in 0x4646a0, was never dosed at this site and forces the single AL load as its own node instead of letting VC7.1 fold either guard back to cmp byte ptr [ESI+0x2f95]. Confirm: mov AL,[ESI+0x2f95] + test AL,AL + cmp AL,9, push EBX/push EBP prologue, no push ECX, size toward 346; refute: cmp-mem guard persists, AL reloaded per guard, or prefix/size unchanged at 365) */ /* R149: plain const state, register dropped (orig 346 obj 365 push-ECX spill; orig AL chain mov AL,[ESI+0x2f95]/test AL/cmp AL,9 0x463f30-3c; register since R128 thru plain jw R146/elem R147/idx R148. Confirm single AL load no push ECX toward 346; refute inert 365) */ /* R128: register state (const R99, hint never; orig mov AL,[esi+2f95]/test AL,AL/cmp AL,9 single byte claimant, obj365 vs346 push-ECX spill). Confirm AL chain, spill drop toward 346; refute inert. */ /* B20R99: const state byte copy (orig single mov AL,[ESI+0x2f95]/test AL,AL/cmp AL,9; double member read in && chain). Confirm one AL load; refute spill/reload */
                        /* B20R104: state/distance guard flattened to goto-next, last nested if dropped (orig 346, obj 365 push-ECX spill; orig mov AL,[ESI+0x2f95]/test AL,AL/jz tail 0x463f38, cmp AL,9/jz tail 0x463f3c, fcomp draw/fnstsw/test AH,0x41/jp tail 0x463f5d, notify fallthrough -- all guards jump to the inc EBP/cmp tail at 0x463f67. B20R102 flattened the bound/used/player guards but left this state/distance if nested, keeping state/player lifetimes nested to the loop tail. !(dist <= draw) keeps the unordered-skip semantics of orig jp. Confirm: prefix push EBX/push EBP, no push ECX, guards jump to tail, size toward 346; refute: prefix unchanged or fcomp test polarity flips) */
                        if (state00463E20 == 0) goto next00463E20; /* R120: separate state guards (orig test AL,AL/jz tail then cmp AL,9/jz tail 0x463f36-3c, obj 365 vs 346 grouped thru R119). Confirm two jz, spill drop, size toward 346; refute inert) */
                        if (state00463E20 == 9) goto next00463E20; /* B20R123: state==9 guard split from distance guard, grouped || dropped (orig 346, obj 365 push-ECX spill; orig mov AL,[ESI+0x2f95]/test AL,AL/jz tail 0x463f38, cmp AL,9/jz tail 0x463f3c, fcomp draw/fnstsw/test AH,0x41/jp tail 0x463f5d -- three independent guard jumps to the inc EBP/cmp tail. R120 separated state==0 but left state==9 grouped with the distance test in one || node, keeping state/player lifetimes joined through the Method004840F0 call setup. Separate guards mirror orig exactly; distance call still evaluated only when state != 9. Confirm: cmp AL,9/jz tail then fcomp/jp tail as separate jumps, push EBX/push EBP prologue, no push ECX, size toward 346; refute: prefix unchanged or distance call hoists ahead of the state==9 test) */
                        if (!(player->Method004840F0(x, y, z) <= draw))
                            goto next00463E20;
                        player->Method00483C90(i);
                }
            next00463E20:
                ;
            } while (++j <= highest);
        }
    }
    }
done00463E20:;
    return (unsigned short)i; /* R135: explicit ushort return cast (orig mov AX,BX at 0x463f73 after pop EBP, i=EBX whole function, obj 365 vs 346 push-ECX spill; plain return thru R134, explicit width node at return untried. Confirm mov AX,BX kept and size toward 346/no push ECX; refute inert 365). */
}
#undef highest /* B20R87: end of direct los-slot alias, see above */

// ---- 0x00464340 (send 3D text label to player) ----
struct CBit00464340 {
    char _pad[0x114];
    CBit00464340();
    ~CBit00464340();
    void Write(char *data, int bits, int flag);
    // B19R4: Write<T> value copies (orig copy slot below
    // bs, xor+mov16 for ushort fields, byte store for
    // los; x-reuse form kept x/toCopy slots, -16).
    void WriteVal(unsigned short v) { Write((char *)&v, 16, 1); }
    void WriteVal(int v) { Write((char *)&v, 32, 1); }
    void WriteVal(float v) { Write((char *)&v, 32, 1); }
    void WriteVal(unsigned char v) { Write((char *)&v, 8, 1); }
};

struct CStrComp00464340 {
    void EncodeString(char *s, int len, CBit00464340 *bs, int flag);
};
extern CStrComp00464340 *Helper00462DD0_00464340();

struct CNet00464340 {
    void Send00493C10(const char *rpc, CBit00464340 *bs, int to, int type);
};
extern CNet00464340 *g_net00464340;
extern char g_sz004BB244_00464340[];

#pragma pack(push, 1)
struct CElem00464340 {
    char *m_0;
    int m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    unsigned char m_18;
    int m_19;
    unsigned short m_1d;
    unsigned short m_1f;
};
#pragma pack(pop)

struct CUnk00464340 {
    int m_0[1024];
    CElem00464340 m_1000[1024];
    void Wrap(unsigned short id, int to);
};

void CUnk00464340::Wrap(unsigned short id, int to)
{
    if (!m_0[id]) {
        return;
    }
    // B19R4: value-copy writes, index-form elem, to param
    // direct (orig id=EBX, this=EDI, elem base
    // ESI=this+id*0x21 fields at +0x1000, m_1d via
    // (id+0x7d)*0x21, to reloaded from param slot).
    CBit00464340 bs;
    bs.WriteVal(id);
    bs.WriteVal(m_1000[id].m_4);
    bs.WriteVal(m_1000[id].m_8);
    bs.WriteVal(m_1000[id].m_c);
    bs.WriteVal(m_1000[id].m_10);
    bs.WriteVal(m_1000[id].m_14);
    bs.WriteVal(m_1000[id].m_18);
    bs.WriteVal(m_1000[id].m_1d);
    bs.WriteVal(m_1000[id].m_1f);
    Helper00462DD0_00464340()->EncodeString(
        m_1000[id].m_0, strlen(m_1000[id].m_0) + 1, &bs, 0);
    g_net00464340->Send00493C10(g_sz004BB244_00464340, &bs, to, 2);
}

// ---- 0x004646a0 (send vehicle spawn info to player) ----
struct CBit004646A0 {
    char _pad[0x114];
    CBit004646A0();
    ~CBit004646A0();
    void Write2(char *data, int len);
};

struct CNet004646A0 {
    void Send00493C10(const char *rpc, CBit004646A0 *bs, int to, int type);
};
extern CNet004646A0 *g_net004646A0;
extern char g_sz004BB248_004646A0[];

#pragma pack(push, 1)
struct CElem004646A0 {
    unsigned char m_0;
    int m_1;
    int m_5;
    char _pad[0x21 - 9];
    unsigned char m_21;
    char m_22[1];
    char _pad2[0xb0 - 0x23];
    int m_b0;
    char _padb[4];
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    char _pad3[0xd4 - 0xc8];
    unsigned char m_d4;
    void Method0048F420(int to, char *s);
};

struct CStruct004646A0 {
    unsigned short m_0;
    int m_2;
    int m_6;
    int m_a;
    int m_e;
    int m_12;
    int m_16;
    int m_1a;
    unsigned char m_1e;
};
#pragma pack(pop)

struct CUnk004646A0 {
    char _pad[0xfa0];
    int m_fa0[1000];
    CElem004646A0 *m_1f40[1000];
    // B19R8: plain id, R7 volatile dose reverted
    // (obj +79 with volatile; orig CX=id after bs
    // ctor, cmp CX,0x3e8, movzx ESI,CX held, one
    // shared bs-dtor block for both checks).
    void Wrap(unsigned short id, int to);
};

void CUnk004646A0::Wrap(unsigned short id, volatile int to) /* B20R97: volatile to parameter, definition only (orig 311, to loaded mov ebx,[esp+0x154] at 0x464770 only after Write2, param-slot-resident until then; plain toCopy R89 through const e2 R95 and const occupied R96, volatile on the parameter itself untried; confirm: to param-slot load after Write2 into ebx, frame 0x134 kept; refute: inert, size/seats unchanged). Same values and order, not mangled. */
{
    // Batch 18: to declared before bs/s (orig push
    // esi early, one shared dtor block at +0x50; r9
    // to inside body block +5).
    // B18R2: s declared before bs, to param direct
    // (orig frame 0x134, s esp+8 below bs esp+0x28,
    // to=EBX loaded late from param slot; to
    // pinned a slot + push).
    // B19R3: e declared before s/bs, assigned after
    // checks (orig push EBX mid-body at m_1a load;
    // late e decl obj +3).
    /* B20R93: e temp eliminated, field copies read
       m_1f40[idx] directly (orig 311, obj 314; orig
       mov EAX,[EDI+ESI*4+0x1f40] once, CX store to
       s.m_0, then every field load off bare EAX
       [EAX+1]/[EAX+5]/[EAX+0xbc].../[EAX+0xd4] DL,
       push EBX interleaved at the m_b0 load, no named
       claimant for the elem pointer. The e local
       declared before bs/s since B19R3 through the
       R83-R92 const/register claimant cleanup is a
       function-scope claimant during bs/s frame layout
       beside this=EDI/idx=ESI/toCopy; direct index
       form lets VC7.1 CSE the m_1f40[idx] load into
       EAX for the copy block with no claimant, s at
       ESP+8/bs ESP+0x28 and frame 0x134 unchanged.
       Confirm: single EAX m_1f40 load feeding all
       field copies, push EBX mid-body, size toward
       311; refute: m_1f40 reloaded per field or
       frame/s/bs offsets shift) */
    // B19R6: bs declared before s (orig bs frame below s slot,
    // shared dtor block; s-first obj +5).
    CBit004646A0 bs;
    enum EIdx004646A0 { EIdx004646A0_ }; register EIdx004646A0 idx; /* B20R116: register enum idx, hint added to enum claimant (orig movzx ESI,CX 0x4646e2, idx=ESI indexes m_fa0/m_1f40, this=EDI, frame 0x134; enum R103/plain R90, register hint never on idx here. Confirm single movzx ESI,CX, size toward 311; refute idx slot or size stays 314) */ /* B20R103: enum-typed idx claimant, decl position after bs/s kept (orig 311 obj 314; orig movzx ESI,CX at 0x4646e2, idx=ESI indexes m_fa0/m_1f40 and e2 reload, never reseated, this=EDI/toCopy=EBX late push, frame 0x134. Plain idx R90 through const occupied/e/e2/hasPlate/d4/toCopy R94-R100, unblocked body R101, direct id R102; enum claimant type never tried here. Distinct enum node should seat ESI as its own claimant without a mutable uint home node costing the +3. Confirm: movzx ESI,CX once, frame/s/bs offsets unchanged, size toward 311; refute: idx slot/other seat or size stays 314) */ /* B20R90: plain idx declared after bs/s, assignment in the bound condition below unchanged (orig 311, obj 314; orig sub ESP,0x134/push ESI/push EDI/mov EDI,ECX, bs ctor lea ECX,[ESP+0x28] at 004646bf, s at ESP+8, mov CX,[ESP+0x14c]/cmp CX,0x3e8/movzx ESI,CX only after the ctor, idx=ESI held for m_fa0/m_1f40 indexes and the e2 reload. Plain idx B21 and register idx B20R5 were both declared before bs/s, making idx a claimant during bs/s frame layout beside e/this/toCopy; declaring it after bs/s lets the address-taken bs/s seat at ESP+0x28/ESP+8 first, then idx claims ESI at its orig movzx birth point, mirroring the R87 toCopy decl-after-bs/s move. Confirm: frame 0x134, s ESP+8/bs ESP+0x28, this=EDI/idx=ESI, size toward 311; refute: frame grows, s/bs offsets shift, or idx colors EBX/EDI) */
    /* B20R89: plain toCopy, register hint dropped, R87 decl position and post-Write2 assignment kept (orig 311, obj 314; to=EBX push EBX mid-body 00464751, mov EBX,[ESP+0x154] after Write2, held across Send00493C10 and Method0048F420 calls so allocator must seat it callee-saved unaided. Register toCopy since R76, decl moved R84/R85/R87, is a redundant claimant during frame layout beside this=EDI/idx=ESI/register occupied/hasPlate/e2, risking early push EBX or s/bs offset shift. Plain toCopy in this exact position never tried; B18 plain was declared up front. Confirm: frame 0x134, s ESP+8/bs ESP+0x28, push EBX mid-body, size toward 311; refute: toCopy slot-reloaded per call or push EBX moves to prologue) */ /* B20R87: toCopy declared after bs/s, before checks, assigned after Write2 (orig sub ESP,0x134/push ESI,EDI/mov EDI,ECX, bs lea [ESP+0x28] ctor at 004646bf, s at ESP+8, to=EBX push EBX mid-body 00464751 and mov EBX,[ESP+0x154] only after Write2 at 00464770, pop EBX tail. Decl-before-bs/s R84/R85 makes toCopy a claimant during frame layout, risking early push EBX/frame shift; decl-after-bs/s lets s/bs seat at ESP+8/0x28 first while toCopy still claims EBX before the body. Confirm: frame 0x134, push EBX mid-body, size toward 311; refute: push EBX moves to prologue or frame grows) */
    // Batch 17 r3: early return after bs ctor (orig duplicated
    // dtor block at +0x50 for both checks, jmp to epilogue;
    // r2 positive-nested shared the cleanup, -19). Second
    // access reloads m_1f40[id] (orig EDX then ECX=EDX).
    // Batch 17 r4: separate early returns (orig duplicated
    // dtor block inline for the m_fa0 check, jne over it;
    // combined || sent it to an out-of-line tail, +5).
    // Batch 17 r5: combined check again (r4 separate
    // returns duplicated the bs dtor inline, 316->355;
    // orig one duplicated dtor block shared by both).
    // Batch 17 r6: goto shared done label (orig jae short
    // to one duplicated bs-dtor block at +0x50 shared by
    // both checks, jne over it into the body; r5 combined
    // || sent both checks to the out-of-line tail, +5).
    // Batch 17 r8: positive combined form (orig push esi
    // early, one duplicated bs-dtor block at +0x50 shared
    // by both checks; r7 goto-done sent both to the tail
    // dtor, -17).
    // Batch 17 r9: negated combined early return (orig
    // push esi before bs ctor, one duplicated bs-dtor
    // block at +0x50 shared by both checks, body after;
    // r8 positive form sent cleanup to the tail, -17).
    // B19R4: separate early returns (orig jae short
    // to one shared duplicated bs-dtor block at +0x50,
    // jne over it; combined || jumped long to the tail
    // dtor, +3). e decl-before-bs (R3) may now let the
    // two returns share that block.
    // B19R5: combined check back (orig jnc/jnz short
    // to one shared bs-dtor block; R4 separate returns
    // duplicated the dtor, obj +42).
    // B19R9: separate early returns, idx assigned
    // between them (orig jae short to one shared
    // duplicated bs-dtor block, movzx ESI,CX, jne
    // over it; combined || jumped long to the tail
    // dtor block, obj +5).
    // B19R10: combined check, m_fa0[id] direct, idx
    // assigned after (orig cmp CX,0x3e8/jae short to
    // shared bs-dtor block, movzx ESI,CX, test m_fa0,
    // jne body, dtor block, jmp epilogue; separate
    // returns duplicated the dtor, obj +44).
    // B19R11: separate early returns, no idx local,
    // id indexed direct (orig cmp CX,0x3e8/jae short
    // to one shared bs-dtor block at +0x50, movzx
    // ESI,CX, test m_fa0, jne body over the dtor
    // block; combined || + idx jumped long to the
    // tail dtor, obj +5; separate returns with idx
    // assigned between them duplicated the dtor).
    // B19R12: combined check with idx assigned in
    // the condition (orig cmp CX,0x3e8/jnc short to
    // one shared bs-dtor block, movzx ESI,CX held,
    // test m_fa0[ESI], jnz body over the dtor block;
    // R11 separate returns duplicated the dtor, +44;
    // R10 combined + idx-after obj +5).
    /* B20R32: separate early returns in current decl context (asm evidence: orig cmp CX,0x3e8 / jnc short to one shared duplicated bs-dtor block at +0x50, movzx ESI,CX, mov EAX,m_fa0[ESI] / test / jnz body over that block, block ends jmp epilogue, second dtor copy at tail; combined && + explicit return obj +3 with seh-tail reloc mismatch, separate returns were last tried without idx/pre-declared e). */
    /* B20R59: positive check + goto body, fallthrough return between checks and body (asm evidence: orig cmp CX,0x3e8/jnc short +0x50 to one shared bs-dtor block, movzx ESI,CX, mov EAX,m_fa0[ESI]/test/jnz short over that block into body, dtor block ends jmp epilogue, tail dtor copy at end; combined || return obj 314 vs 311 jumps long to tail cleanup. Goto-body places the return cleanup block physically between checks and body like orig) */
    /* B20R102: idCopy eliminated, id param used direct for bound/idx/s.m_0 (orig 311 obj 314; orig mov CX,[ESP+0x14c] once after bs ctor at 0x4646c8, cmp CX,0x3e8, movzx ESI,CX, CX held to mov [ESP+8],CX s.m_0 -- one volatile CX claimant, no second named local. Const idCopy since R83 through claimant cleanup R94-R100 and unblocked body R101; direct id was only pre-R78 in the register-occupied/hasPlate context, never in this cleaned const-claimant context. Removing the copy claimant should let VC7.1 hold the param in CX across check/body exactly as orig, frame 0x134 s ESP+8/bs ESP+0x28 unchanged. Confirm: single CX load, cmp/movzx/s.m_0 store off CX, size toward 311; refute: param slot reloaded at s.m_0 or frame/seat shift) */ /* R83: const idCopy, register hint dropped (orig mov CX,[ESP+0x14c] once after bs ctor, cmp CX,0x3e8, movzx ESI,CX, mov [ESP+8],CX s.m_0 -- id lives in volatile CX, callee-saved are this=EDI/idx=ESI/to=EBX pushed late mid-body, s at ESP+8/bs ESP+0x28. Register idCopy R80 claims EBX with early push EBX/mov BX, shifting s/bs frame +4 and seating this=ESI/idx=EDI. Const copy is rematerializable/short-lived, should seat CX, free EBX for late toCopy, restore this=EDI/idx=ESI and frame offsets) */ /* R78: named id copy born after bs ctor (asm evidence: orig mov CX,[ESP+0x14c] once after bs ctor, cmp CX,0x3e8, movzx ESI,CX for idx, CX still held for mov [ESP+8],CX s.m_0 store after e load -- one CX claimant spanning check and body; id param direct lets compiler reload the param slot for s.m_0 instead of holding CX. Copy-local form is the same axis as R75 hasPlate / R77 occupied in this function. Confirm: single CX load, size toward 311; refute: CX reloaded at s.m_0 or idx/this seats shift) */
    if (1000 <= id) goto done004646A0; /* R135: swapped bound comparison operands (orig mov CX,[ESP+0x14c]/cmp CX,0x3e8/jnc dtor block at 0x4646c8-e0, obj 314 vs 311; id>=1000 spelling thru R134, operand swap untried here. Confirm cmp CX,0x3e8/jnc kept, frame 0x134, size toward 311; refute inert 314). */ /* R118: inverted id bound guard goto done, positive-nested dropped (orig cmp CX,0x3e8/jnc bs-dtor block 0x4646d0-e0, movzx ESI,CX fallthrough, obj 314 vs 311 thru R117 m_1e store in Write2 arg; polarity spelling never dosed on bound guard. Confirm cmp CX,0x3e8/jnc to shared dtor/return, size toward 311; refute inert/extra jmp) */
    {
        idx = (EIdx004646A0)(unsigned short)id; /* R138: explicit ushort width cast before enum idx (orig mov CX,[ESP+0x14c]/cmp CX,0x3e8/jnc, movzx ESI,CX 0x4646e2, CX to s.m_0 store; obj 314 vs 311) */
        /* R77W50: m_fa0 via local int copy (asm evidence:
           orig movzx ESI,CX / mov EAX,[EDI+ESI*4+0xfa0] /
           test EAX,EAX / jnz body, load+test form; direct
           if(m_fa0[idx]) is the cmp dword ptr
           [EDI+ESI*4+0xfa0],0 form VC7.1 emits for a direct
           array-element test, 1 byte shorter and a different
           byte shape. Every prior dose varied the check
           structure/idx/toCopy/hasPlate but never named the
           m_fa0 value; a named copy, like the R75 hasPlate
           copy at the m_21 test in this same function,
           should force the mov EAX/test pair with idx=ESI
           and this=EDI unchanged. Confirm: load+test at the
           bound check, size toward 311; refute: still
           cmp-mem or dtor-block layout shifts. */
        register const long occupied = /* R159: volatile-read occupied, plain field read dropped (orig 311 obj 314 frame 0x134; orig mov EAX,[EDI+ESI*4+0xfa0]/test EAX,EAX/jnz body 0x4646e5-ee, occupied dies at guard in caller-saved EAX, idx=ESI/this=EDI; occupied cycled plain/long/const/register-const forms R77-R155, volatile read never dosed here, mirroring hasPlate R141. Confirm: EAX load+test/jnz kept, frame 0x134, size toward 311; refute: inert 314 or cmp-mem fold) */ *(volatile int *)&m_fa0[idx]; /* R155: register const long occupied, register hint added to R152 const-long decl-init (orig 311 obj 314 frame 0x134; orig mov EAX,[EDI+ESI*4+0xfa0]/test EAX,EAX/jnz body 0x4646e5-ee, idx=ESI/this=EDI, occupied dies at guard in caller-saved EAX; register only in assignment era thru R143, dropped R144, decl-init R149/long R151/const R152, full combo never tried. Confirm: EAX load+test/jnz kept, size toward 311; refute: inert 314 or cmp-mem fold; semantics identical, long==int 32-bit) */ /* R152: const long occupied, const added to R151 long form (orig 311 obj 314 frame 0x134; orig mov EAX,[EDI+ESI*4+0xfa0]/test EAX,EAX/jnz body 0x4646e5-ee, idx=ESI/this=EDI, occupied dies at guard never reseated; const-int R96, plain-long R151, combo never tried. Confirm: EAX load+test/jnz kept, size toward 311; refute: inert 314 or cmp-mem fold) */ /* B20R151: long occupied, int dropped (orig mov EAX,[EDI+ESI*4+0xfa0]/test EAX,EAX/jnz body 0x4646e5-ee, idx=ESI/this=EDI, frame 0x134; occupied decl-init R149/plain R144, type never varied, mirroring long zero/one claimants in 0x4661c0 R144/R150. Confirm = size/match moves toward orig 311, load+test kept; refute = unchanged 314/regresses) */ /* R149: occupied decl-init, assignment-in-condition dropped (orig 311 obj 314; orig mov EAX,[EDI+ESI*4+0xfa0]/test EAX/jnz own statement 0x4646e5-ee; assignment since R127 thru plain occupied R144/comma copies R148, decl-init return current pool. Confirm load+test EAX frame 0x134 size 311; refute inert 314/cmp-mem) */ /* R144: plain occupied, register hint dropped (orig 311 obj 314 frame 0x134; orig mov EAX,[EDI+ESI*4+0xfa0]/test EAX,EAX/jnz body 0x4646e5, occupied dies at test in caller-saved EAX, no seat; register occupied kept through assignment-in-condition R127, plain form only pre-R127 decl-init era. Confirm: EAX load+test/jnz body kept, size toward 311; refute: cmp-mem fold or inert 314) */ /* B20R127: occupied assignment-in-condition below, const decl-init dropped (orig mov EAX,[EDI+ESI*4+0xfa0]/test EAX,EAX/jnz body 0x4646e5 single load+test node; decl-init+separate test thru R126, obj 314 vs 311. Confirm: load+test pair, frame 0x134, toward 311; refute: cmp-mem fold) */ /* B20R111: register const occupied, register hint added to const form (orig mov EAX,[EDI+ESI*4+0xfa0] at 0x4646e5/test EAX,EAX/jnz body load+test, dies at test, this=EDI/idx=ESI/toCopy=EBX late push, frame 0x134, 311; obj 314. Plain occupied R77 elided to cmp-mem, register R81, const R96 through enum idx R103, copy-order R104, register-const toCopy/e2/hasPlate/d4/e R105-R110; register+const combo on occupied never tried. Distinct combo claimant should materialise the EAX load+test instead of folding to cmp-mem. Confirm: mov EAX,[EDI+ESI*4+0xfa0]/test EAX,EAX/jnz, frame 0x134, size toward 311; refute: cmp-mem form, extra push, or seat/frame shift) */ /* B20R96: const occupied, register dropped (orig 311 mov EAX,[EDI+ESI*4+0xfa0] at 0x4646e5/test EAX,EAX/jnz body load+test form, frame 0x134 s ESP+8/bs ESP+0x28, this=EDI/idx=ESI/toCopy=EBX push EBX mid-body 0x464751; obj 314. Plain occupied R77 elided back to cmp-mem, register occupied R81 kept through R89 plain toCopy/R90 plain idx/R92 store swap/R93 direct e/R94 const e/R95 const e2 -- now one of only two register claimants beside hasPlate, a strong claimant during bs/s frame layout for a value dying at its test in EAX. Const occupied is the untried intermediate: named copy should still materialise the EAX load+test without register-claimant distortion of frame offsets or this/idx/toCopy seats, mirroring const e/e2. Frame/EH: bs dtor EH states and frame 0x134 unchanged expected. Confirm: EAX load+test at the check, s/bs offsets and push-EBX position unchanged, size toward 311; refute: cmp-mem returns or frame/seat shift) */ /* R81: register occupied copy (orig mov EAX,[EDI+ESI*4+0xfa0]/test EAX,EAX load+test; R77 plain named copy can be elided back to cmp-mem by VC7.1, register claimant forces materialisation in EAX, the only free seat, dying at the test) */
        if (occupied != 0) /* B20R112: explicit !=0 occupied guard, truthiness dropped (orig mov EAX,[EDI+ESI*4+0xfa0]/test EAX,EAX/jnz body 0x4646e5, obj 314 vs 311; register-const occupied R111 kept, explicit comparison form never dosed. Confirm: EAX load/test/jnz body, frame 0x134, size toward 311; refute: cmp-mem form or inert) */
            goto body004646A0;
    }
done004646A0:
    return;
body004646A0: /* B20R101: body block braces removed, e/toCopy/e2/hasPlate function-scope from their late declaration points (orig 311, obj 314; orig one shared bs-dtor block at 0x4646f0 for both checks, jnz body at 0x4646ee, tail dtor copy at 0x4647a9, frame 0x134 s ESP+8/bs ESP+0x28; blocked body since R32 through claimant cleanup R94-R100, and B18R12 recorded blocked e as obj +3 exactly. Confirm size toward 311, shared dtor block + tail copy kept, frame/offsets unchanged; refute size stays 314 or dtor layout/frame shifts) */
    // B18R12: body unblocked, e function-scope (orig
    // one duplicated dtor block shared by both checks,
    // push EBX mid-body; blocked e obj +3).
    // B18R14: e declared apart, assigned after the
    // checks (orig EAX=m_1f40[id] after the m_fa0
    // test; init-at-decl obj +3).
    CStruct004646A0 s; /* R165: POD s sunk from function top to first use (bs-before-s B19R6, sink untried; orig 311 obj 314 s ESP+8 bs ESP+0x28, trivial type so EH order untouched). Confirm slots/frame 0x134 kept size toward 311; refute slot shift. */
    const CElem004646A0 &e = *m_1f40[idx]; register const unsigned short idW004646A0 = (unsigned short)id; /* B20R162: explicit ushort cast on idW decl-init, implicit conversion dropped (orig 311 obj 314; orig mov CX,[ESP+0x14c] once 0x4646c8, cmp CX,0x3e8, movzx ESI,CX, CX held to mov [ESP+8],CX s.m_0 0x464710; idW born R160 with bare = id, width cast never spelled here, mirroring idx ushort cast R138. Confirm: single CX load feeding cmp/movzx/s.m_0 store, frame 0x134, size toward 311; refute: inert 314, id reloaded for s.m_0, or extra movzx) */ /* B20R160: late-born register const ushort idW for s.m_0 only, born after e load (orig 311 obj 314; orig mov CX,[ESP+0x14c] once 0x4646c8, cmp CX,0x3e8, movzx ESI,CX, CX held to mov [ESP+8],CX s.m_0 at 0x464710; early idCopy R78/R83 spanning bound+idx eliminated B20R102, direct id since -- a claimant born only at body entry for the s.m_0 store was never dosed and may seat CX without competing in bound/idx coloring beside this=EDI/idx=ESI. Confirm: single CX load, mov [ESP+8],CX, size toward 311; refute: id param reloaded for s.m_0, extra movzx, or inert 314) */ /* R156: const-reference e, plain reference dropped (orig 311 obj 314 frame 0x134; orig mov EAX,[EDI+ESI*4+0x1f40] at 0x464709, s.m_0 CX store, then every field load off bare EAX [EAX+1]/[EAX+5]/[EAX+0xbc]/[EAX+0xc0]/[EAX+0xc4]/[EAX+0xb8]/[EAX+0xb0] with push EBX interleaved at 0x464751 and DL m_d4 load, e never reseated or written through, this=EDI/idx=ESI. e has cycled direct-index R93, block-local const pointer R94, register+const pointer, and plain reference (load-order R139); const-reference was never dosed. A const reference has no reseatable/writable claimant to home, so the single EAX load should feed all copies exactly as orig with no frame-layout claimant beside bs/s. Confirm: single EAX m_1f40 load, push EBX interleave kept, frame 0x134, size toward 311; refute: e seats callee-saved/extra push, m_1f40 reloaded per field, or size stays 314) */ /* R139: e load before s.m_0 store, orig statement order (orig mov EAX,[EDI+ESI*4+0x1f40] 0x464709 then mov [ESP+8],CX 0x464710, field copies off EAX; obj 314 vs 311, store-first since B20R92 in idCopy era, untried since id direct R102 + reference e R134 + e2 reference R137. Confirm EAX load then CX store, frame 0x134, size toward 311; refute inert 314) */ /* B20R92: s.m_0 store before e load, idCopy live-range ends before e born (orig 311 mov CX,[ESP+0x14c], cmp 0x3e8, movzx ESI,CX, occupied test, e load, s.m_0 store; obj 314, statement order never swapped through R75-R91. Independent store/load, scheduler free to emit orig order. Confirm single CX load, e load before store emitted, frame 0x134, size toward 311; refute store emitted first or size stays 314) */
    s.m_0 = idW004646A0, /* B20R150: m_0 folded into copy comma chain head, separate store dropped (orig 311 obj 314; orig e-load 0x464709, CX s.m_0 store 0x464710, uninterrupted ECX/EDX copies 0x464715-52, one run; chain extended thru m_16/m_1a R125 and m_1e R148, m_0 alone still separate. Confirm: CX store between e-load and first ECX copy, push EBX at m_b0, frame 0x134, size toward 311; refute: inert 314 or store order flips) */ /* R134: non-const reference e, const dropped (orig 311 obj 314, bare EAX field loads 0x464709-56, no const claimant; const ref R129/R133, const/register-const pointer e R94/R110, plain reference never tried. Confirm single EAX load + ECX/EDX copies, frame 0x134, size toward 311; refute inert 314) */ /* R133 */ /* R129 reference e, bare-EAX field loads orig */ /* B20R110: register const-pointer e, register hint added to const form (orig mov EAX,[EDI+ESI*4+0x1f40] at 0x464709, s.m_0 word store, field loads off bare EAX ECX/EDX alternating, push EBX interleaved at 0x464751 between m_b0 load and store, DL m_d4 load, e dies at Write2 setup, this=EDI/idx=ESI frame 0x134, 311; obj 314 through const e R94, direct e R93, register+const e2 R106 -- register+const combo on e itself never tried. Combo claimant should materialise the single EAX load ahead of the s.m_0 store and hold e as its own node through the field copies without a home slot; confirm EAX load then s.m_0 store, push EBX interleave kept, frame 0x134, size toward 311; refute e takes callee-saved/extra push or layout unchanged) */ /* B20R94: block-local const e born at orig load point (orig 311 single mov EAX,[EDI+ESI*4+0x1f40], s.m_0 CX store, then all field loads off bare EAX [EAX+1]/[EAX+5]/[EAX+0xbc].../[EAX+0xd4] DL, push EBX interleaved at m_b0 load, frame 0x134 s ESP+8/bs ESP+0x28; pre-R93 e was function-scope declared before bs/s, a claimant during frame layout, and R93 direct-index form removes the named base entirely. A const e declared inside the body block after s.m_0, dying at m_d4, should CSE into volatile EAX with no frame-layout claimant and no callee-saved claim beside this=EDI/idx=ESI/toCopy=EBX. Confirm: single EAX m_1f40 load feeding all copies, push EBX mid-body, frame/offsets unchanged, size toward 311; refute: e seats callee-saved/extra push, m_1f40 reloaded, or s/bs offsets shift) */
        s.m_2 = e.m_1, s.m_6 = e.m_5, s.m_a = e.m_bc, /* B20R123: first five field copies comma-chained into one expression statement (orig 311, obj 314; orig mov ECX,[EAX+1]/store, mov EDX,[EAX+5]/store, mov ECX,[EAX+0xbc]/store, mov EDX,[EAX+0xc0]/store, mov ECX,[EAX+0xc4]/store at 0x464715-0x464747, one uninterrupted alternating load/store run off bare EAX, then m_b8 copy, m_b0 load, push EBX interleave at 0x464751. Separate statements since B18 through claimant cleanup R94-R122; comma form dosed only on the m_b8/m_b0 pair R107/R119, never on this leading run. Single sequence node should schedule the five copies as orig's one run without extra claimant/home traffic beside this=EDI/idx=ESI. Confirm: ECX/EDX alternating copies in orig order, push EBX still between m_b0 load and m_1a store, frame 0x134 s ESP+8/bs ESP+0x28, size toward 311; refute: emitted order unchanged/inert or copy run splits around another store) */
        s.m_e = e.m_c0, s.m_12 = e.m_c4, /* R125: comma chain extended through m_16/m_1a, all seven field copies one expression statement (orig 311, obj 314; orig uninterrupted ECX/EDX load-store alternation 0x464715-0x464752 ending m_b8 then m_b0 load, push EBX interleaved, m_b0 store, DL m_d4 load -- no statement boundary in the copy block. R123 chained first five only, leaving m_16/m_1a as a separate statement since R119; full chain untried. Confirm: single alternation, push EBX at m_b0, frame 0x134, size toward 311; refute: inert or d4 load moves) */
        s.m_16 = e.m_b8, s.m_1a = e.m_b0, s.m_1e = e.m_d4; /* R148: comma chain extended through m_1e, separate m_1e store dropped (orig 311 obj 314; orig uninterrupted ECX/EDX copies 0x464715-52, mov DL,[EAX+0xd4] 0x464756 held across Write2 arg setup, byte store late mov [ESP+0x32],DL 0x464767 -- m_1e is last element of same copy run, no statement boundary before sPtr/Write2. Chain thru m_1a R125 + separate m_1e store R120/R146 direct copy; m_1e in chain never tried. Confirm: DL load after m_1a store, late byte store in Write2 setup, frame 0x134, size toward 311; refute: byte store sinks before pushes or inert 314) */ /* R119: separate s stores, comma dropped (orig field stores, obj 314 vs 311 thru R118. Confirm order size 311; refute inert) */ /* R107: comma copies orig order m_b8 first (orig m_b8 copy, m_b0 load/push ebx/store; confirm toward 311 frame 0x134, refute inert). */ /* B20R104: m_b0 copy before m_b8 copy (orig 311 obj 314; orig mov ECX,[EAX+0xb0] 0x46474b, push EBX 0x464751, m_1a store, DL d4 load -- push EBX interleaved inside the last copy; statement order in copy block never swapped, only s.m_0/e R92. Confirm: push EBX between m_b0 load and m_1a store, frame 0x134 s ESP+8/bs ESP+0x28, size toward 311; refute: emitted order unchanged/inert or d4 DL store moves) */
    ; /* R146: named d4 claimant dropped, direct field copy below (orig 311 obj 314; orig field copies uninterrupted off EAX 0x464715-52, mov DL,[EAX+0xd4] 0x464756, s.m_1e store late in Write2 setup mov [ESP+0x32],DL 0x464767, no named claimant; plain claimant R124 thru const/register-const, direct copy never tried. Confirm: DL load after m_1a store, late store, frame 0x134, size toward 311; refute: inert 314 or load hoisted/seat shift) */ /* R124: plain d4 register dropped (orig 311 obj 314, mov DL,[EAX+0xd4] 0x464756 late store mov [ESP+0x32],DL 0x464767 frame 0x134; const B20R99/register-const R109/register-plain R122, plain never post-R123 comma copies. Confirm DL kept size toward 311; refute inert/slot reload) */ /* R122: register-plain d4, const dropped (orig mov DL,[EAX+0xd4] 0x464756 held to late store 0x464767, obj 314 vs 311; const B20R99/register-const R109 only. Confirm DL+late store frame 0x134 size toward 311; refute inert) */ /* R109: register const d4, orig DL held to late store */ /* B20R99: const d4 byte copy (orig mov DL,[EAX+0xd4] held across Write2 setup, late byte store; direct copy can store early). Confirm DL+late store frame 0x134; refute early store */
    // B18R10: to param direct (orig EBX=to loaded
    // after Write2 from param slot, push ebx late;
    // toCopy local obj +5).
    char *const sPtr004646A0 = (char *)&s.m_0; /* R140: plain const sPtr register dropped (orig lea EAX,s volatile, DL late store; obj314 orig311; confirm size toward311, refute inert314) */ /* B20R113: named register-const s-address copy at Write2 site (orig push 0x1f at 0x46475c, lea EAX,[ESP+0x10] at 0x46475e, push EAX, lea ECX,bs, DL m_1e store, call Write2 -- s address materialised in EAX as its own node; inline (char*)&s arg lets scheduler fold/hoist the lea against the d4 store. Named copies dosed at occupied/e/e2/hasPlate/d4/toCopy, never the s-address site. Confirm: lea EAX,s between push 0x1f and push EAX, DL late store kept, frame 0x134 s ESP+8/bs ESP+0x28, size toward 311; refute: lea hoisted before d4 store, frame/seat shift, or size stays 314) */
    bs.Write2(sPtr004646A0, 0x1f); /* R148: m_1e copy moved into comma chain above */ /* R120: separate m_1e store before Write2, comma-in-arg dropped (orig DL store late in Write2 setup 0x464767, obj 314 vs 311 thru comma R117). Confirm late DL store size 311; refute early store/inert) */ /* R117: m_1e store in Write2 arg, separate store dropped (orig push 0x1f 0x46475c, lea EAX,s, push EAX, lea ECX,bs, mov [ESP+0x32],DL m_1e store 0x464767, call Write2; DL held from m_d4 load across arg setup, store last before call. Separate store before sPtr thru R116 lets scheduler emit it ahead of push 0x1f. Comma arg ties store to arg eval after push 0x1f. Confirm DL store after lea bs before call, frame 0x134, size toward 311; refute store still early or size stays 314) */
    /* B20R76: register toCopy born after Write2 (asm
       evidence: orig mov EBX,[ESP+0x154] to-param load
       immediately after the Write2 call, push EBX for
       Send and again for Method0048F420, push EBX
       scheduled mid-body at the m_b0 load; obj 314 vs
       311 with to param direct, and a plain toCopy
       declared up front was +5 in B18 context. The to
       claimant was never register-hinted at its orig
       birth point after Write2. Register toCopy there
       should seat to=EBX with the late push-EBX
       scheduling and remove the +3. Confirm: size 311
       and tail dtor reloc aligns; refute: toCopy spills
       to a frame slot or push EBX moves to prologue. */
    const long toCopy = to; /* R157: plain const long toCopy, register hint dropped (orig 311 obj 314 frame 0x134; orig mov EBX,[ESP+0x154] 0x464770 after Write2, push EBX mid-body 0x464751, push EBX Send 0x464779 and plate call 0x4647a3, never reseated; plain int R89, const int R100, register-const int R105, register-const long R153, plain const long combo never tried. Live across both calls it must seat EBX unaided beside this=EDI and idx=ESI. Confirm: EBX load and pushes plus mid-body push kept, frame 0x134, size toward 311; refute: inert 314 or toCopy slot or seat shift) */ /* R153: register const long toCopy, int dropped (orig mov EBX,[ESP+0x154] 0x464770 after Write2, push EBX Send 0x464779 + plate call 0x4647a3, push EBX scheduled mid-body 0x464751, toCopy=EBX held across both calls never reseated; register R76/plain R89/const R100/register-const R105 all int, width never varied, mirroring long occupied R151/R152 in this function. Confirm: EBX load/pushes + mid-body push kept, frame 0x134, size toward 311; refute: inert 314 or seat/frame shift) */ /* B20R105: register const toCopy, register hint added to const decl-at-use form (orig 311 obj 314; orig mov EBX,[ESP+0x154] at 0x464770 after Write2, push EBX mid-body at m_b0 load 0x464751, toCopy=EBX held across Send/Method0048F420, never reseated, this=EDI/idx=ESI frame 0x134. Register toCopy alone R76, plain R89, const decl-at-use R100 through unblocked body R101/enum idx R103/m_b0-m_b8 swap R104; register+const combo never tried. Immutable register claimant should seat EBX with the late push and drop the +3. Confirm: push EBX between m_b0 load and m_1a store, frame/offsets unchanged, size toward 311; refute: size stays 314 or toCopy slot/seat shift) */ /* B20R100: const toCopy declared at use after Write2, early decl dropped (orig mov EBX,[ESP+0x154] at 0x464770 only after Write2, push EBX mid-body, held across Send/Method calls, never mutated; plain toCopy R89/register R76/decl moves R84-R87, const decl-at-use never tried. Confirm frame 0x134, toCopy=EBX late push; refute slot reload or push EBX prologue) */ /* R84: assignment at orig EBX load point after Write2; declaration moved before bs/s, see above */
    CNet004646A0 *const net004646A0 = g_net004646A0; /* R143: plain const net receiver, register hint dropped (orig 311 obj 314; orig mov ECX,[g_net] at 0x46477f interleaved between push ECX bs and push str, ECX-only receiver, no slot/seat; reference R114 and register-const R128 tried, plain-const never, mirroring plain-const sPtr R140. Weaker claimant should let the ECX load sink between the pushes unaided instead of competing with idx=ESI/this=EDI/toCopy=EBX. Confirm: ECX load between pushes, frame 0x134, size toward 311; refute: inert 314 or net slot/seat shift) */ /* R128: register const net pointer, reference form dropped (ref R114; orig mov ECX,[g_net] interleaved between arg pushes, no receiver slot, obj314 vs311). Confirm ECX load interleaved size toward 311; refute inert/spill. */ /* B20R114: reference Send receiver, direct g_net call dropped (orig push 2/push EBX/lea ECX,bs/push ECX/mov ECX,[g_net] 0x46477f/push str/call -- ECX receiver load interleaved between arg pushes, no receiver slot; every other claimant in this function dosed R75-R113, receiver site never. A reference has no copy claimant to seat/slot, its address is the ECX load itself, so the load should pin between push ECX and push str. Confirm: mov ECX,[g_net] between pushes, frame 0x134 s ESP+8/bs ESP+0x28, size toward 311; refute: load hoists before pushes, net slot appears, or size stays 314) */
    net004646A0->Send00493C10(g_sz004BB248_004646A0, &bs, toCopy, 2); /* R128: pointer receiver, see decl. */
    // B18R14: revert R13 e-reuse (314->329, orig
    // 311); e2 reload back (orig EDX reload/ECX=EDX).
    // B19R2: revert R1 direct index (314->316); e2
    // local, call through index reload (orig EDX
    // reload, ECX=EDX).
    // B19R4: call through e2 (orig EDX=m_1f40[id],
    // mov ECX,EDX, lea EAX,[ECX+0x22]; index reload
    // gave ECX load + lea EDX, -2).
    // B19R5: index reload for second access (orig
    // EDX=m_1f40[id] reload, ECX=EDX, lea EAX,[ECX+0x22];
    // e2 local in combined-check context).
    CElem004646A0 &e2r137 = *m_1f40[idx]; register CElem004646A0 *const e2p158 = &e2r137; /* R158: register const-pointer plate element claimant beside reference, reference-only access dropped (orig 311 obj314 frame 0x134; orig mov EDX,[EDI+ESI*4+0x1f40] reload, mov AL,[EDX+0x21], mov ECX,EDX plate call, pointer-plus-reference combo never. Confirm single EDX reload feeding byte test and ECX, size toward 311; refute inert 314 or extra reload) */ /* R137: reference e2r137 for the plate reload, register const-pointer e2 dropped (orig 311 obj 314; orig mov EDX,[EDI+ESI*4+0x1f40] reload 0x46478f, mov AL,[EDX+0x21]/test AL,AL/jz dtor, mov ECX,EDX this copy, lea EAX,[ECX+0x22], push EAX/push EBX/call 0x48f420, this=EDI/idx=ESI/toCopy=EBX frame 0x134. Pointer e2 in register/const/register-const forms R88/R95/R106 through R136 plain-const hasPlate; reference form was dosed on the first elem load e R129/R134 but never on this reload. A reference has no reseatable pointer claimant to home, its address is the EDX reload itself, so the AL test and ECX this copy should materialise off EDX exactly as orig. Confirm: EDX reload + AL load/test + mov ECX,EDX + lea [ECX+0x22], frame 0x134, size toward 311; refute: reload folds to ECX, cmp-mem test, or size stays 314) */ /* B20R106: register const-pointer e2, register hint added to const form (orig 311, obj 314; orig mov EDX,[EDI+ESI*4+0x1f40] reload at 0x46478f, mov AL,[EDX+0x21]/test AL,AL/jz, mov ECX,EDX, lea EAX,[ECX+0x22], push EAX/push EBX/call 0x48f420, this=EDI/idx=ESI/toCopy=EBX, frame 0x134 s ESP+8/bs ESP+0x28. Register e2 R88, const e2 R95 through const occupied/hasPlate R96/R98, unblocked body R101, direct id R102, enum idx R103, copy-order R104, register const toCopy R105; register+const combo on e2 never tried. Combo claimant should materialise the EDX reload plus mov ECX,EDX as its own node without a mutable-pointer home. Confirm: EDX reload + mov ECX,EDX + lea [ECX+0x22], frame/offsets unchanged, size toward 311; refute: reload folds to ECX, cmp-mem test, extra push, or seat/frame shift) */ /* B20R95: const e2, register dropped (orig 311 mov EDX,[EDI+ESI*4+0x1f40] reload, mov AL,[EDX+0x21]/test/jz, mov ECX,EDX, lea EAX,[ECX+0x22], push EAX/push EBX/call, this=EDI/idx=ESI/toCopy=EBX frame 0x134; obj 314. Register e2 R88 kept through R89-R94; strong claimant beside register occupied/hasPlate may distort toCopy push EBX + s/bs seats. Const weaker claimant mirroring R94 const e, still named copy forcing EDX reload/mov ECX,EDX. Confirm: EDX reload+mov ECX,EDX+lea [ECX+0x22] frame unchanged size toward 311; refute: reload folds/cmp-mem/seat shift) */ /* B20R88: register e2 claimant (orig mov EDX,[EDI+ESI*4+0x1f40] reload, mov AL,[EDX+0x21], test AL,AL, jz, mov ECX,EDX, lea EAX,[ECX+0x22], push EAX, push EBX, call -- e2 in EDX for m_21 test then copied ECX as this; plain e2 can fold reload into ECX dropping EDX seat + mov ECX,EDX. Register claimant mirroring R86/R87 obj/obj2 in 0x465560, never on e2; short-lived, this=EDI/idx=ESI/toCopy=EBX claimed so should take EDX, frame-neutral. Confirm: EDX reload + mov ECX,EDX, frame 0x134; refute: e2 EBP extra push or seat shift) */
    /* R75W58: m_21 via local byte copy (asm evidence: orig
       mov AL,[EDX+0x21]/test AL,AL/jz tail, load+test form;
       direct if(e2->m_21) compiles to cmp byte ptr [EDX+0x21],0
       which is longer, obj +3 vs orig 311. A named local copy
       forces the load/test pair) */
    register const unsigned char hasPlate = *(volatile unsigned char *)&e2p158->m_21; /* R154: register hint added to volatile-read const hasPlate (register-const plain-read R108, plain-const volatile-read R141, combo never tried; orig mov AL,[EDX+0x21]/test AL,AL/jz 0x464796-9b, dies at guard, this=EDI/idx=ESI/toCopy=EBX frame 0x134; confirm=AL load+test/jz kept, size toward 311; refute=inert 314 or hasPlate slot/seat shift) */ /* R141: volatile-read hasPlate, plain const R136; orig mov AL,[EDX+0x21]/test AL,AL/jz 0x464796 load+test, obj 314 vs 311 frame 0x134. Confirm AL load+test kept size toward 311; refute inert 314 */ /* R136: plain const hasPlate, register dropped (orig 311 obj314; orig mov AL,[EDX+0x21]/test AL,AL/jz 0x464796-9b, dies at test, no callee-saved claimant; register const R108, plain const never. Confirm AL load/test kept, frame 0x134, size toward 311; refute inert/hasPlate slot) */ /* R108: register const hasPlate, hint added to const form (orig mov al,[edx+0x21]/test al/jz, dies at test; register R86/const R98 separately, combo untried; confirm AL load+test frame 0x134 toward 311, refute cmp-mem/seat shift) */ /* B20R98 const hasPlate AL test weaker claimant */ /* R86: register hasPlate copy (orig mov AL,[EDX+0x21]/test AL,AL/jz load+test; plain copy R75 can be elided back to cmp-mem like plain occupied R77 was until register R81 forced materialisation. Short-lived copy dies at the test in AL, this=EDI/idx=ESI/toCopy=EBX and frame unchanged) */
    if (!hasPlate) goto plateDone004646A0; /* R126: negated hasPlate guard, ==0 dropped (orig test AL,AL/jz dtor 0x464796-9b, obj 314 vs 311; ==0 thru R125. Confirm test/jz size toward 311; refute inert) */ { /* R121: inverted hasPlate goto-skip, nested-if dropped (orig test AL,AL/jz bs-dtor 0x464699, obj 314 vs 311; positive if thru R120. Confirm test/jz to dtor, size toward 311; refute inert) */ /* B20R115: explicit !=0 hasPlate byte guard (orig test al,al/jz ~0x464799, obj 314 vs 311; truthiness thru R114). Confirm test al/jz, 311; refute inert/cmp al,0. */
        register char *const plate004646A0 = (char *)e2p158 + 0x22; /* R167: named plate-arg temporary, inline pointer-arith arg dropped; confirm lea EAX,[ECX+0x22] after mov ECX,EDX plus push EAX/push EBX kept, frame 0x134, size toward 311; refute inert 314, lea folds onto EDX, or claimant seat shift. */
        e2p158->Method0048F420(toCopy, plate004646A0); /* B20R161: pointer-arith plate arg, array-decay dropped (orig 311 obj 314 frame 0x134; orig mov EDX,[EDI+ESI*4+0x1f40] reload 0x46478f, test AL,AL/jz, mov ECX,EDX 0x46479d, lea EAX,[ECX+0x22] 0x46479f, push EAX/push EBX/call 0x4648f420 -- arg formed as base+0x22 off the ECX this-copy, not an element address; decay form R147 and &-element form B20R91 are the only spellings dosed, explicit base+offset arithmetic never. Confirm: mov ECX,EDX then lea EAX,[ECX+0x22] kept, frame 0x134, size toward 311; refute: inert 314 or lea folds onto EDX) */ /* R147: array-decay plate arg, &-element dropped (orig 311 obj314; orig reload EDX 0x46478f, mov ECX,EDX, lea EAX,[ECX+0x22]; &-form since B20R91 register-pointer era, decay never retried since reference e2 R137+volatile hasPlate R141. Confirm mov ECX,EDX/lea [ECX+0x22], frame 0x134, toward 311; refute inert 314) */ /* B20R91: explicit address-of-element arg form (orig 311, obj 314; orig mov EDX,[EDI+ESI*4+0x1f40] reload, mov AL,[EDX+0x21]/test AL,AL/jz, then mov ECX,EDX and lea EAX,[ECX+0x22] -- the lea base is ECX, the this copy, not EDX, then push EAX/push EBX/call. Array-decay e2->m_22 through register e2 R88, plain toCopy R89 and plain idx R90 lets VC7.1 compute the decay lea off the EDX claimant before the this copy, a different claimant order at the call setup; the e3 alias copy that also targeted this seat was removed R82. Address-of-element ties the +0x22 computation to the member-access node so it should schedule after mov ECX,EDX with ECX as lea base, frame-neutral. Confirm: mov ECX,EDX then lea EAX,[ECX+0x22], frame 0x134, size toward 311; refute: lea still EDX-based or an extra copy appears) */ /* R82: no e3 alias copy, orig EDX reload -> ECX this -> lea [ECX+0x22] */
    }
plateDone004646A0:;
    /* B20R101: closing body brace removed, see label above; B20R32 block form before. */
}

// ---- 0x00464a80 (send gang zone to player) ----
struct CBit00464A80 {
    char _pad[0x114];
    CBit00464A80();
    ~CBit00464A80();
    void Write(char *data, int bits, int flag);
};

struct CNet00464A80 {
    void Send00493C10(const char *rpc, CBit00464A80 *bs, int to, int type);
};
extern CNet00464A80 *g_net00464A80;
extern char g_sz004BB254_00464A80[];

struct CElem00464A80 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

struct CUnk00464A80 {
    CElem00464A80 m_0[1];
    void Wrap(int to, unsigned short id, unsigned int color);
};

void CUnk00464A80::Wrap(int to, unsigned short id, unsigned int color)
{
    // Batch 17 r3: index form, no e local (orig this=ESI
    // mutated into &m_0[id], id=EDI; e local colored swapped).
    CBit00464A80 bs;
    int x = *(int *)&id;
    bs.Write((char *)&x, 16, 1);
    x = m_0[id].m_0;
    bs.Write((char *)&x, 32, 1);
    x = m_0[id].m_4;
    bs.Write((char *)&x, 32, 1);
    x = m_0[id].m_8;
    bs.Write((char *)&x, 32, 1);
    x = m_0[id].m_c;
    bs.Write((char *)&x, 32, 1);
    x = (((color & 0xff0000) | (color >> 16)) >> 8) |
        (((color & 0xff00) | (color << 16)) << 8);
    bs.Write((char *)&x, 32, 1);
    g_net00464A80->Send00493C10(g_sz004BB254_00464A80, &bs, to, 2);
}

// ---- 0x00464bd0 (broadcast gang zone) ----
struct CBit00464BD0 {
    char _pad[0x114];
    CBit00464BD0();
    ~CBit00464BD0();
    void Write(char *data, int bits, int flag);
};

struct CNet00464BD0 {
    void SendAll00493960(const char *rpc, CBit00464BD0 *bs, int to, int type);
};
extern CNet00464BD0 *g_net00464BD0;
extern char g_sz004BB254_00464BD0[];

struct CElem00464BD0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

struct CUnk00464BD0 {
    CElem00464BD0 m_0[1];
    void Wrap(unsigned short id, unsigned int color);
};

void CUnk00464BD0::Wrap(unsigned short id, unsigned int color)
{
    // Batch 17 r3: index form, no e local (orig this=ESI
    // mutated into &m_0[id], id=EDI; e local colored swapped).
    CBit00464BD0 bs;
    int x = *(int *)&id;
    bs.Write((char *)&x, 16, 1);
    x = m_0[id].m_0;
    bs.Write((char *)&x, 32, 1);
    x = m_0[id].m_4;
    bs.Write((char *)&x, 32, 1);
    x = m_0[id].m_8;
    bs.Write((char *)&x, 32, 1);
    x = m_0[id].m_c;
    bs.Write((char *)&x, 32, 1);
    x = (((color & 0xff0000) | (color >> 16)) >> 8) |
        (((color & 0xff00) | (color << 16)) << 8);
    bs.Write((char *)&x, 32, 1);
    g_net00464BD0->SendAll00493960(g_sz004BB254_00464BD0, &bs, 0xffff, 2);
}

// ---- 0x00465560 (object pool stream update) ----
struct CObj00465560 {
    unsigned char Method0049DCC0(int dt); /* B20R51: dt param int bit-pattern (asm evidence: orig mov EDX,[ESP+0x24]/push EDX inner, mov EAX,[ESP+0x20]/push EAX second loop, dt loaded to reg then pushed; obj 345 vs 341 pool slot shifted +0x13 with volatile float dt R50, plain float dt push-mem -1. Int param forces load-then-push without volatile frame) */
};

struct CSub00465560 {
    void Method0046B9A0(int player, int id);
    void Method0046B930(int id);
};

struct CSub2_00465560 {
    void Method0046E680(int player, int id);
    void Method0046E620(int id);
};

struct CPool00465560 {
    char _pad[0x24de4];
    int m_24de4[1000];
    char _pad2[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;
};

struct CNet00465560 {
    CSub2_00465560 *m_0;
    CSub00465560 *m_4;
    CPool00465560 *m_8;
};
extern CNet00465560 *g_net00465560;

struct CUnk00465560 {
    void *m_0[2000000];
    int m_7a1200[2000];
    char _pad[0xf44340 - (0x7a1200 + 2000 * 4)];
    int m_f44340[2000];
    CObj00465560 *m_f46280[2000];
    void Wrap(float dt);
};

void CUnk00465560::Wrap(volatile float dt) /* R137: volatile dt parameter, definition only, top-level qualifier not mangled (orig 341 obj 340 frame 0x10; orig dt is a bare param-slot load at both method sites, mov EDX,[ESP+0x24] at 0x4656e6 before the inner obj lea/imul and mov EAX,[ESP+0x20] at 0x465670 before the second-loop obj load, pushed from the register each time, never preserved in a register or home slot across either loop. Plain dt through R136 register long second-loop j, with only the dtBits/dtBits2 volatile-int reads forcing the slot loads; volatile on the parameter itself was never dosed here. Param-slot residence removes the dt home claimant beside self=EBX/idx=EDI/j=ESI/used=EBP and flag=ESI/j=EDI/n=EBX. Confirm: bare dt slot load before each obj load, push reg, frame 0x10, size 341; refute: inert 340 or extra dt reloads beyond the two orig sites) */
{
    // Batch 17 r3: index-form loops, i unsigned short (orig
    // i=EDI cmp ax,0x3e8, pool spilled, inner used-ptr EBP +
    // countdown slot, second loop flag-ptr ESI with used/obj
    // at fixed offsets; pointer locals transformed the loops).
    // Batch 17 r8: highest declared before pool (orig
    // pool slot esp+0xc, highest esp+0x18; r7 swapped,
    // +3).
    // B18R9: volatile pool/highest slots (orig pool
    // slot reloaded at outer head, highest slot at
    // outer tail cmp; plain locals cached, obj -13).
    // B18R14: i declared before pool/highest (orig
    // i slot below pool/highest slots, EAX=i/EDI
    // movzx; i-late obj -13).
    // B19R3: register i (orig i=EDI, pool/highest
    // slots; plain i obj -13).
    // B19R4: plain i slot + volatile highest (orig
    // i slot EAX/cmp AX,0x3e8/movzx EDI,AX, highest
    // slot cmp at outer tail, pool slot; register i
    // gave cmp DI, plain highest cached, -13).
    // B19R5: register self copy (orig this=EBX, pool/
    // highest/i in slots; this-direct obj -13).
    register CPool00465560 *const pool = g_net00465560->m_8; /* R128: register pool (const R99, hint never; orig pool retained across both loops, obj340 vs341 frame 0x10). Confirm pool seat frame 0x10 size 341; refute inert/spill. */ /* B20R99: const pool pointer (orig mov ECX,[EAX+8]/test/mov [ESP+0xc],ECX retained; const-pointer never on pool). Confirm single ECX load frame 0x10; refute reload/seat shift */ /* R83W56: single pool local decl-init before self, poolTmp eliminated (orig mov EAX,[g_net]/push EBX/mov EBX,ECX/mov ECX,[EAX+8]/test ECX,ECX/mov [ESP+0xc],ECX/jz, ECX retained for highest load and outer-head poolEntry load; two locals poolTmp+pool give an extra claimant/slot reload. Plain decl-init untried in pool-before-self context, volatile initializer was B20R38) */
    register CUnk00465560 *const self = this; /* B20R100: const-pointer self (orig mov EBX,ECX at 0x465569, self=EBX whole function, never reseated; plain self R95/register earlier, const-pointer on pool R99 not self. Confirm self=EBX frame 0x10; refute slot/seat shift) */ /* B20R95: plain self, register dropped (orig 341 sub ESP,0x10/mov EAX,[g_net]/push EBX/mov EBX,ECX self=EBX through pool test, lea EBP,[EBX+0x7a1200], cmp [EBX+ECX*4]/mov ECX,[EBX+EAX*4], lea ESI,[EBX+0xf44340], idx=EDI/j=ESI/used=EBP then flag=ESI/j=EDI/n=EBX; register self since B19R5 predates R86-R94 doses. Plain self copy cleaned context never tried; live across calls must seat EBX unaided, hint redundant beside register idx/j/used/flag/n. Confirm: push EBX/mov EBX,ECX frame 0x10 size toward 341; refute: slot-reloaded/seat shift) */
    volatile int highest; /* B20R97: register highest (orig 341, mov edx,[ecx+0x30d50] at 0x46557a, highest compared against idx each outer iteration; volatile highest tried B19 era, plain since decl-order R40 through plain self R95 and volatile poolEntry R96, register hint untried; confirm: highest in callee-saved reg, outer cmp without slot reload, size toward 341; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R40: decls in orig slot order highest/pool/i (asm evidence: frame slots countdown esp0+0/i +4/pool +8/highest +12, highest topmost=first declared, pool ECX store [ESP+0xc] after push EBX, highest EDX store, i EAX xor store; obj -1 with i/pool/highest decl order R39 plain. Exact slot-order declaration in plain context untried) */
    unsigned int i; /* R93: unsigned i (orig i dword slot, head cmp AX,0x3e8 via ushort cast, tail inc EAX/movzx EDI,AX/cmp EDI,EDX signed only against highest -- i itself is never signed-compared, so source i is plausibly unsigned; signed i through R92 may let the compiler keep sign info and schedule the tail cmp/store differently. Width/type lever, frame-neutral. Confirm: cmp AX head + inc/movzx/cmp EDI,EDX/store tail, size toward 341; refute: inert or tail form changes) */
    // B19R9: plain highest/pool, volatile dose
    // dropped now idx/self add register pressure
    // (orig pool=ECX test/store, highest=EDX
    // test/store, slots reloaded at outer tail;
    // volatile reloads at entry, obj -1).
    // B19R10: pool declared before highest (orig slots
    // i/pool/highest ascending; highest-first swapped
    // the pool/highest slots at the outer tail).
    // B19R11: highest declared before pool (orig
    // pool slot esp+0xc, highest esp+0x18; R10
    // pool-first swapped the two slots, obj -1).
    // B19R12: volatile highest only, pool plain
    // (orig highest slot cmp at outer tail, pool
    // slot reloaded at head; R11 plain both obj -1,
    // R9 volatile both reloads at entry obj -1).
    /* B20R40: pool declared above in slot order */
    /* B20R38: pool via temp, store after test (asm
       evidence: orig mov ECX,[EAX+8]/test ECX,ECX at +0xe/
       mov [ESP+0xc],ECX/jz; obj mov store before test at
       +0xe from volatile pool initializer. Temp in ECX
       tested first, then stored to pool slot) */
    if (pool != 0) { /* R121: explicit !=0 pool gate, truthiness dropped (orig test ECX,ECX/jz second loop 0x46566e, obj 340 vs 341; truthiness thru R120. Confirm test/jz kept, frame 0x10, size 341; refute inert/cmp) */ /* B20R101: nested-positive pool gate wrapping both loops, early-return dropped (orig test ECX,ECX 0x46556e/store [ESP+0xc] 0x465570/jz 0x4656ae epilogue skipping BOTH loops, highest test EDX 0x465582/jl 0x465654 second loop only; if(!pool) return before. Confirm test/jz epilogue + jl second-loop layout, frame 0x10, size toward 341; refute jnz-body/jmp layout or seat/frame shift) */
    /* B20R40: highest declared above in slot order */
    highest = pool->m_30d50; /* B20R38: null test moved to poolTmp above (orig single test/jz) */
    // B18R3: int i in a slot, ushort cast only for the
    // bound check (orig cmp ax,0x3e8 / inc eax / movzx
    // edi,ax / i slot; ushort i colored apart, +5).
    // B18R11: plain i back (R10 volatile i regressed
    // +27).
    i = 0;
    if (highest < 0) goto secondLoop00465560; /* R148: highest guard goto-flattened to second loop, positive-nested dropped (orig 341 obj 340 frame 0x10; orig test EDX,EDX/JL 0x465654 second-loop head at 0x465582-8e, i=0/highest slot stores before the JL, outer loop fallthrough, second loop reached by direct branch not block exit. Positive-nested highest since B19 era thru pool-gate nesting R101/goto guards R103-R117/R125/R126, this guard itself never flattened. Confirm: test/JL direct to lea flag second-loop head, frame 0x10, size 341; refute: inert 340 or extra jmp) */ {
        // B19R10: idx loop-carried, widened at the tail
        // (orig xor EDI before loop, inc EAX/movzx
        // EDI,AX/cmp EDI,highest at tail, cmp AX,0x3e8
        // at head; per-iteration idx movzx at head,
        // cmp EAX,highest, obj -2).
        register long idx = 0; /* R144: register long idx, register int dropped (orig 341 obj 340 frame 0x10; orig xor EDI,EDI idx, tail inc EAX/movzx EDI,AX/cmp EDI,EDX signed vs highest 0x465643-47, push EDI notify arg, imul 0x7d0 index; idx signed int since R92, type never varied, long dosed on inner j R143 and second-loop j/n R136/R138. Confirm: idx=EDI head cmp AX/movzx tail kept, size 341; refute: inert 340 or seat/sign shift) */ /* B20R92: signed register idx (orig 341 xor EDI,EDI, movzx EDI,AX tail, cmp EDI,EDX signed jle, push EDI int arg, imul index; unsigned since B20R5 with explicit tail cast through R75-R91, idx type never dosed. Confirm seats self=EBX/idx=EDI/j=ESI/used=EBP, size toward 341; refute head cmp form changes or sign-extension appears) */ // B20R5: register idx (orig idx=EDI xor before loop, movzx EDI,AX at tail; plain idx obj -1)
        /* B20R38: do-while restored, for-loop reverted
           (asm evidence: orig entry jmp straight to head
           cmp AX,0x3e8 with no highest test at entry/head,
           highest cmp only at tail after inc/movzx; for
           form R32 duplicated entry condition, obj +14 vs
           do-while -2. Entry proven by highest>=0 guard) */
        do {
            /* R140: const poolEntry decl-init after bound goto below (orig mov ESI,entry/test ESI/jz, xor ESI j; obj340 orig341; confirm 341, refute inert340) */ /* R129 pointer-typed poolEntry */ /* B20R102: bound+entry merged into one && with assignment-in-condition, poolEntry declared uninitialized at loop head (orig 341 obj 340; orig cmp AX,0x3e8/jnc 0x465643 tail at 0x4655a0, mov ESI,[ECX+EDI*4+0x24de4]/test ESI,ESI/jz same tail, xor ESI,ESI j reuse -- both guards share one tail target as a single short-circuit condition, entry load only on bound pass. Nested bound-if + entry-if since R81 through volatile-read R96/plain R98 and nested pool gate R101; assignment-in-condition form never tried here and makes poolEntry a loop-head claimant dying at the test, mirroring the orig single-condition shape. Confirm: cmp AX/jnc tail + ESI load/test/jz tail, frame 0x10, size toward 341; refute: cmp-mem returns, entry load hoisted above bound, or seat/frame shift) */
            if (1000 <= (unsigned short)i) goto nextOuter00465560; /* B20R161: swapped outer bound operands, i-first dropped (orig 341 obj 340 frame 0x10; orig cmp AX,0x3e8/jnc inc-tail 0x4655a0-a4 at loop head, i slot EAX/cmp AX/movzx EDI,AX tail, idx=EDI/self=EBX; this bound only ever dosed for goto-flattening R117 and the merged && form B20R102, operand order never varied, while bound swaps landed in twins 0x4646a0 R135 and 0x466550 R139. Confirm: cmp AX,0x3e8/jnc kept, frame 0x10, size 341; refute: inert 340 or cmp flips to ja form) */ /* R117: outer guards goto-flattened to inc tail, &&-nested dropped (orig cmp AX,0x3e8/jnc 0x465643 and entry test/jz same inc tail, skipping reload block; goto form used inner/second R103-R108, never outer. Confirm both branches target inc, frame 0x10, size 341; refute inert 340 or reloads move) */
            { register void *const poolEntry = *(void *volatile *)&pool->m_24de4[idx]; /* R152: register const-pointer poolEntry, const added to R151 register form (orig 341 obj 340 frame 0x10; orig mov ESI,[ECX+EDI*4+0x24de4]/test ESI,ESI/jz tail 0x4655aa-b3, then xor ESI,ESI j reuse, self=EBX/idx=EDI; const poolEntry R140, register R151, combo never tried. Confirm: ESI load+test kept, size 341; refute: inert 340 or seat shift) */ /* B20R151: register poolEntry, plain form dropped (orig mov ESI,[ECX+EDI*4+0x24de4]/test ESI,ESI/jz 0x4655aa-b3, then xor ESI,ESI j reuses the seat 0x4655b9, idx=EDI/self=EBX, frame 0x10; const poolEntry R140/plain R149, register hint never tried. Confirm = size/match moves toward orig 341, entry=ESI then j=ESI; refute = unchanged 340/regresses or seat shift) */ /* R149: plain poolEntry, const dropped (orig 341 obj 340; orig mov ESI,[ECX+EDI*4+0x24de4]/test ESI/jz then xor ESI,ESI reuse j 0x4655aa-b9; void*const since R140. Confirm ESI load/test+xor reuse frame 0x10 size 341; refute inert 340) */ /* R140 block scope: bound goto jumps over block, no C2362 */
            if (poolEntry == 0) goto nextOuter00465560; /* B20R160: explicit ==0 poolEntry guard, negation dropped (orig 341 obj 340 frame 0x10; orig mov ESI,[ECX+EDI*4+0x24de4]/test ESI,ESI/jz tail 0x4655aa-b3; explicit ==0 dosed at used B20R114, flag R134, sub2 R147/R150, method R139/R141, but poolEntry guard stayed negated through register const volatile-read poolEntry R152 -- last negated guard in function. Confirm: test ESI,ESI/jz kept, size 341; refute: inert 340 or cmp ESI,0 form) */ { /* B20R96: volatile-read poolEntry (orig 341 obj 340: mov ESI,[ECX+EDI*4+0x24de4] at 0x4655aa, test ESI,ESI, jz tail, then xor ESI,ESI reuses ESI for j -- load+test is 1B longer than cmp dword ptr [ECX+EDI*4+0x24de4],0; register copy R81 is poolEntry's only dose and its sole use is the truth test, so VC7.1 can legally elide the copy back to cmp-mem despite the hint. Volatile read (dtBits/usedFlag pattern) forces the ESI load materialised before the test; volatile-read axis never tried at this site. poolEntry dies at the test, ESI then seats j, self=EBX/idx=EDI/used=EBP unchanged, frame 0x10, no EH. Confirm: mov ESI,[ECX+EDI*4+0x24de4] + test ESI,ESI, size 341; refute: cmp-mem persists or a seat/frame shift) */ /* R81: pool entry via register copy (orig mov ESI,[ECX+EDI*4+0x24de4]/test ESI,ESI/jz tail, then xor ESI,ESI reuses ESI for j; direct && element test is cmp-mem form, different bytes; named register copy forces load+test in ESI before j birth) */
                // Batch 17 r4: explicit countdown slot (orig
                // frame 0x10 with [esp+0x10]=0x7d0 before the
                // inner loop; plain j loop frame was 0xc).
                // Batch 17 r5: volatile countdown driving the
                // loop (orig frame 0x10, dec/store countdown
                // slot each iteration; plain countdown was
                // proven dead and eliminated, -12).
                // Batch 17 r6: countdown decremented in the
                // body, plain j bound (orig countdown slot
                // dec/store at loop tail only, no test/load
                // at head; r5 condition form added ebp load
                // + test + jle, +19).
                // Batch 17 r7: do-while on the volatile
                // countdown (orig load/dec/store/jnz at the
                // loop tail only, j=ESI inc; r6 for+j bound
                // with body decrement, +5).
                // B21: countdown declared after used/j below
                // B19R10: j declared before used, assigned
                // after (orig xor ESI j before lea EBP
                // used, countdown store after lea).
                /* B20R42: register j assigned before used
                   (asm evidence: orig xor ESI,ESI j at
                   +0x59 before lea EBP,[EBX+0x7a1200] used,
                   j=ESI inc ESI/push ESI in inner loop,
                   used=EBP, idx=EDI, self=EBX -- all four
                   callee-saved claimed; obj -1 with plain j
                   declared before register used and j=0
                   after used init R41. Register j born
                   before used mirrors orig xor/lea order) */
                register long j = 0; /* R143: register long inner j, register int dropped (orig 341 obj 340 frame 0x10; orig xor ESI,ESI j at 0x4655b9, push ESI both notify calls, inc ESI tail 0x46562c, used=EBP/idx=EDI/self=EBX; inner j type never varied, second-loop j went long R136 and n long R138. Long claimant mirrors those width doses at the remaining int counter. Confirm: xor ESI/push ESI/inc ESI kept, frame 0x10, size 341; refute: inert 340 or seat shift) */ /* B20R104: decl-init inner j, split decl/assign dropped (orig 341 obj 340; orig xor ESI,ESI 0x4655b9 then lea EBP,[EBX+0x7a1200] used, countdown store after; split form since R42 through assignment-in-condition R102 and goto-next R103, decl-init birth never tried. Confirm: xor ESI,ESI before lea EBP, frame 0x10, seats self=EBX/idx=EDI/j=ESI/used=EBP, size 341; refute: inert or j/used birth order swaps) */
                register const int *used = self->m_7a1200; /* R157: const-pointee used, pointer stays mutable for the tail increment (orig 341 obj 340 frame 0x10; orig lea EBP,[EBX+0x7a1200] 0x4655bb, cmp dword [EBP],0 0x4655d0, add EBP,4 at 0x46562d, pointee read-only, used=EBP beside idx=EDI, j=ESI, self=EBX; plain register mutable-pointee used through R156 plain flag, const-pointee claimant node never tried here. Confirm: lea EBP plus cmp-mem zero plus add EBP,4 kept, frame 0x10, size 341; refute: inert 340 or used slot or seat shift) */
                volatile int countdown = 2000; // B21: countdown after lea used/xor j (orig lea EBP used, countdown imm store after; countdown-first obj -1)
                do {
                    if (used[0] == 0) goto next00465560; /* B20R114: explicit ==0 used guard, negation dropped (orig cmp dword [EBP],0 at 0x4655d0/jz 0x465628 tail -- imm-zero cmp-mem form, used=EBP, frame 0x10, 341; goto-next form R103 kept, explicit comparison never dosed at this guard, mirroring explicit ==0 entry guards in 0x466550. Confirm: cmp dword [EBP],0/jz tail, seats self=EBX/idx=EDI/j=ESI/used=EBP, size 341; refute: test-mem form persists/inert 340 or seat shift) */ /* B20R103: inner used guard flattened to goto-next, m_0 guard stays positive-nested (orig 341 obj 340; orig cmp dword [EBP],0 at 0x4655d0/jz 0x465628 tail, cmp dword [EBX+ECX*4],0 at 0x4655e0/jz same tail, tail is countdown load/inc j/add used/dec/store/jnz -- both guards jump straight to the tail, no nested positive used block. Nested split since B20R11F through register dtBits/obj/sub/sub2 R76-R90, const self R100, nested pool gate R101, assignment-in-condition outer guard R102; goto form never tried in this function. Retiring the used-block nesting may restore the missing byte via guard-to-tail branch layout. Confirm: cmp [EBP],0/jz tail + cmp m_0/jz tail, frame 0x10, size 341; refute: layout/size unchanged or seat shift) */
                    if (self->m_0[j + idx * 2000] == 0) goto next00465560; /* R133 */ { /* B20R106: inner m_0 guard flattened to goto-next, plain block keeps claimant scope (orig 341, obj 340; orig cmp dword [EBP],0 at 0x4655d0/jz 0x465628 tail, mov ECX,EDI/imul ECX,0x7d0/add ECX,ESI, cmp dword [EBX+ECX*4],0 at 0x4655e0/jz same tail, tail is countdown load/inc j/add used/dec/store/jnz -- both guards jump straight to the tail, no nested positive m_0 block. Nested split since B20R11F through register dtBits/obj/sub/sub2 R76-R90, const self R100, nested pool gate R101, assignment-in-condition R102, used-guard goto R103 explicitly leaving m_0 nested, decl-init j R104, second-loop goto R105; goto form never tried on m_0 guard. Confirm: cmp [EBP],0/jz tail + cmp m_0/jz tail, frame 0x10, self=EBX/idx=EDI/j=ESI/used=EBP, size 341; refute: layout/size unchanged or seat shift) */ // B20R11F: nested split of inner && (orig cmp [EBP],0 jz tail, cmp [EBX+ECX*4],0 jz tail as separate tests; combined && obj -2)
                        register const long dtBits = *(volatile int *)&dt; /* R154: register const long inner dtBits, int dropped (register R76/register-const R109 both int, width never varied, mirroring long idx/j/n R136-R144 in this function; orig mov EDX,[ESP+0x24] dt 0x4655e6 before lea/imul obj chain, push EDX/call 0x49dcc0, dies at call, self=EBX/idx=EDI/j=ESI/used=EBP frame 0x10; confirm=EDX dt load before imul + push EDX kept, size 341; refute=inert 340 or dtBits slot/seat shift) */ /* R109: register const dtBits, orig EDX dt before lea/imul */ /* B20R76: register inner dtBits, plain second site below (asm evidence: orig mov EDX,[ESP+0x24] before lea/imul then push EDX inner, mov EAX,[ESP+0x20]/push EAX second; plain/plain obj 340 vs 341, register second R75 obj 339, so second site already load-push in plain form and the missing byte is the inner push-mem. Register claimant only at inner site forces load-then-push there without the R75 second-site claimant that cost a byte elsewhere) */ /* B20R55: dt loaded into a named temp as its own statement before the obj-ptr computation (asm evidence: orig mov EDX,[ESP+0x24] BEFORE lea EAX,[EDI+0x3e9]/imul/mov ECX,[EBX+EAX*4], then push EDX -- dt load precedes this computation; volatile read inside the arg expression R54 was inert obj 340 vs 341, compiler still folds to push-mem after computing this. A live temp forces load-then-push-reg 5B vs push-mem 4B, the missing byte) */
                        register CObj00465560 *const obj = (CObj00465560 *) /* B20R110: register const-pointer inner obj, const added to register form (orig mov EDX,[ESP+0x24] dt at 0x4655e6, lea EAX,[EDI+0x3e9]/imul 0x7d0/add ESI, mov ECX,[EBX+EAX*4] obj this-load at 0x4655f8, push EDX, call 0x49dcc0, test AL,1 -- obj never reseated, dies at the call, self=EBX/idx=EDI/j=ESI/used=EBP frame 0x10, 341; obj 340 through register obj R87, register const dtBits R109, goto guards R103/R106/R107 -- const-pointer on obj never tried. Distinct const claimant should keep the ECX this-load materialised after the imul chain instead of folding it into the call setup; confirm mov ECX,[EBX+EAX*4] before push EDX/call, frame 0x10, size toward 341; refute inert or obj slot/seat shift) */ /* B20R87: register inner obj claimant, mirroring R86 register obj2 (orig 0x4655e6 mov EDX,[ESP+0x24] dt/lea EAX,[EDI+0x3e9]/imul 0x7d0/add ESI/mov ECX,[EBX+EAX*4] obj this-load/push EDX/call 0x49dcc0; plain obj R84 can fold this-load, register claimant should take ECX) */
                            self->m_0[(idx + 1001) * 2000 + j]; /* R84W56: named obj local after dtBits, call via obj (orig mov EDX,dt slot / lea EAX,[EDI+0x3e9]/imul 0x7d0/add ESI/mov ECX,[EBX+EAX*4]/push EDX/call -- this-load materialised as its own step between dt load and push; inline cast in the if-condition lets scheduler fold/reorder the this computation against the dt push) */
                        if ((obj->Method0049DCC0(dtBits) & 1) == 0) goto next00465560; { /* R139: explicit ==0 inner method guard, negation dropped (orig test AL,1/jz tail 0x465601-03, obj 340 vs 341; goto form R107, explicit form dosed on used/m_0/flag/usedFlag guards but never either method guard. Confirm test AL,1/jz tail, frame 0x10, size 341; refute inert 340) */ /* R107: method guard goto-flattened, plain block keeps scope (orig test al,1/jz tail like other guards; confirm 341 frame 0x10, refute inert 340). */
                            register CSub00465560 *const sub = g_net00465560->m_4; /* B20R113: register const-pointer inner sub, const added to register form (orig mov ECX,[0x4fc438] at 0x465605, mov ECX,[ECX+4], push ESI, push EDI, call 0x46b9a0 -- m_4 this-load materialised in ECX before both pushes, never reseated, dies at call, self=EBX/idx=EDI/j=ESI/used=EBP frame 0x10, 341; obj 340. Register sub R90, const-pointer on pool R99/self R100/obj R110/obj2 R111 -- never on sub. Distinct const claimant should keep the ECX load pair ahead of the pushes. Confirm: ECX loads before pushes, frame 0x10, size 341; refute: inert 340 or sub slot/seat shift) */ /* B20R90: register m_4 copy at inner site (orig 0x465605 mov ECX,[0x4fc438], mov ECX,[ECX+4], push ESI, push EDI, call 0x46b9a0 -- m_4 this-load materialised in ECX BEFORE both arg pushes; the direct chained call lets the scheduler emit the pushes first and the ECX load after, same size but different byte order, a candidate for the standing mismatch vs orig 341B. The m_0 sites were dosed B20R88/B20R89 and the dtBits/obj/usedFlag register axes were exhausted R75-R87, but neither m_4 site has ever been dosed. A named register copy as its own statement forces load-then-push; it dies at the call, self=EBX/idx=EDI/j=ESI/used=EBP unchanged, frame-neutral. Confirm: ECX m_4 load precedes both pushes and obj reaches 341/matches; refute: pushes still emitted first, or a seat/frame shift) */
                            sub->Method0046B9A0(idx, j);
                            register CSub2_00465560 *const sub2 = g_net00465560->m_0; /* R122: register const-pointer inner sub2, const added to register form (orig mov ECX,[EDX]/test ECX,ECX/jz 0x46561b-1f retained as this to call 0x46e680, obj 340 vs 341; register sub2 B20R88, const on sub R113/R116 never sub2. Confirm ECX load+test frame 0x10 size 341; refute inert) */ /* B20R88: register m_0 copy at inner site (orig mov EDX,[0x4fc438], mov ECX,[EDX], test ECX,ECX, jz, push ESI, push EDI, call 0x46e680 -- m_0 loaded once ECX, tested, retained as this; direct if + reload inside can emit cmp dword ptr [EDX],0 plus second ECX load. Named register copy forces load+test+retain, never tried at either m_0 site; dies at call, self=EBX/idx=EDI/j=ESI/used=EBP unchanged, frame-neutral. Confirm: mov ECX,[EDX]/test ECX,ECX no reload; refute: cmp-mem or seat/frame shift) */
                            if (sub2 == 0) goto next00465560; /* R147: explicit ==0 inner sub2 guard, negation dropped (orig 341 obj340; orig mov ECX,[EDX]/test ECX/jz 0x46561b-1f ECX=this; ==0 dosed other guards never sub2, second-loop site control. Confirm test ECX/jz, frame 0x10, 341; refute inert 340) */ /* R125: inner sub2 guard goto-flattened, nested-if dropped (orig 341, obj 340; orig mov ECX,[EDX]/test ECX,ECX/jz 0x465628 inner tail at 0x46561b-1f, call fallthrough -- same guard-to-tail shape as used/m_0/method guards flattened R103-R108, but sub2 guard itself never flattened at either site. Confirm: test ECX/jz tail, frame 0x10, size 341; refute: inert 340 or seat shift) */
                            sub2->Method0046E680(idx, j);
                        }
                    }
                next00465560: /* B20R103: goto-next tail, see used guard above */
                    ++j; /* R118: prefix inner j/used tail incs, postfix dropped (orig inc ESI/add EBP,4/dec countdown slot 0x465628-35, obj 340 vs 341 thru R117 outer goto guards; prefix dosed second loop R115, inner tail postfix thru R117. Confirm inc/add/dec order kept, frame 0x10, size 341; refute inert 340) */
                    ++used;
                } while (--countdown != 0); /* R120: pre-dec countdown !=0 tail (orig dec slot/jnz with j/used incs 0x465628, obj 340 vs 341 thru post-dec R119). Confirm dec/jnz size 341; refute cmp/inert) */ /* R119: post-dec countdown, pre-dec dropped (orig dec slot tail with j/used incs, obj 340 vs 341 thru R118. Confirm dec/jnz size 341; refute inert/cmp) */
            } }
        nextOuter00465560:
            ; /* R146: outer-tail increment fused into while condition below (orig 341 obj 340; orig inc EAX/movzx EDI,AX/cmp EDI,EDX/mov [ESP+0x14],EAX/jle 0x465643-4d, i slot store after cmp; fused prefix-inc standalone since R112, assignment-in-condition at this tail never tried. Confirm: tail order inc/movzx/cmp/store-i/jle, frame 0x10, size 341; refute: inert 340 or i-store before cmp) */ /* B20R112: fused prefix-inc plus widen, split inc/assign dropped (orig inc EAX/movzx EDI,AX/cmp EDI,EDX/store i slot/jle head 0x465643, obj 340 vs 341; split form since R38 through register-const obj2 R111, fused prefix never dosed. One value node ties inc, widen and cmp so the i slot store can sink after cmp like orig. Confirm: inc/movzx/cmp/store/jle tail, frame 0x10, size 341; refute: inert 340 or idx seat shift) */ /* B20R38: split inc/widen at tail (orig inc EAX/movzx EDI,AX/cmp EDI,EDX/store i slot/jle head) */
        } while ((idx = (unsigned short)++i) <= highest); /* B20R92: cast dropped, idx signed now, see decl above */
    }
    secondLoop00465560:; /* R148: highest<0 JL target, see guard above */
    // B19R7: flag-pointer iteration with explicit
    // element offsets (orig ESI=&m_f44340[j] +=4, used
    // at [ESI-0x7a3140], obj at [ESI+0x1f40], j=EDI,
    // n=EBX; index form and flag+index hybrid obj -13).
    {
        register const int *flag = self->m_f44340; /* R159: register const-pointee flag, register hint restored on R158 const-pointee form (orig 341 obj340 frame 0x10; orig lea ESI,[EBX+0xf44340] flag=ESI live across calls, add ESI,4 tail, reads only; register mutable-pointee thru R155, plain R156, plain const-pointee R158, combo never tried, mirroring register const-pointee used R157. Confirm flag ESI plus tail add kept, size toward 341; refute inert 340 or flag slot) */ /* R158: const-pointee flag, plain int pointer dropped (orig 341 obj340 frame 0x10; orig lea ESI,[EBX+0xf44340], flag ESI live across calls, tail add ESI,4, reads only, mirroring const-pointee used R157, flag pointee never const. Confirm flag ESI plus tail add kept, size toward 341; refute inert 340 or flag slot) */ /* R156: plain flag, register hint dropped (orig 341 obj 340 frame 0x10; orig lea ESI,[EBX+0xf44340] at 0x465654, xor EDI,EDI j, mov EBX,0x7d0 n -- flag=ESI live across both method calls and the tail add ESI,4, reseated every iteration, so it must seat ESI unaided beside register j=EDI/n=EBX. Register flag dates to B20R10F and predates the whole R86-R155 claimant cleanup (register-const obj/sub/sub2, goto/explicit guards, register-long j/n, register-const usedFlag/dtBits2); plain flag in this reduced context was never dosed, mirroring plain self R95 in this same function. Dropping the redundant hint may restore the missing byte via second-loop coloring/pad layout. Confirm: lea ESI flag + xor EDI + mov EBX,0x7d0, frame 0x10, size 341; refute: flag slot-reloaded, seat shift, or inert 340) */ // B20R10F: register flag + signed j (orig flag=ESI/j=EDI/n=EBX mov EBX,0x7d0; register n alone B20R10 obj -1 pad)
        /* B20R45: register j in second loop (asm
           evidence: orig lea ESI,flag/xor EDI,EDI j/mov
           EBX,0x7d0 n, all three callee-saved, inc EDI/
           push EDI per iteration; obj -1 with flag+n
           register but plain j through R43 decl-order
           dose. Register hint on j completes the orig
           flag/j/n claimant set in birth order) */
        register long j = 0, n = 2000; /* R165: combined j/n declaration, separate decls in every dose (orig 341 obj 340). Confirm flag/j/n birth order frame 0x10 size 341; refute inert 340. */ /* R136: register long second-loop j, register int dropped (orig 341 obj340; orig xor EDI,EDI j 0x46565a, push EDI arg, inc EDI 0x4656a5, flag=ESI/n=EBX; j type never varied. Confirm j=EDI inc/push kept, frame 0x10, size 341; refute inert/j reseat) */
        /* R138: register long second-loop n (orig mov EBX,0x7d0 tail dec EBX/jnz 0x4656a5-aa; n type never varied, twin long j R136; obj 340 vs 341) */
        do {
            /* B20R46: nested split of second-loop condition
               (asm evidence: orig mov EAX,[ESI-0x7a3140]/
               test EAX,EAX/jnz tail and cmp [ESI],0/jz tail
               as two separate tests, like the inner-loop
               split B20R11F; combined && obj -1) */
            /* R77W50: used-flag via local int copy (asm
               evidence: orig second loop mov
               EAX,[ESI-0x7a3140] / test EAX,EAX / jnz tail,
               then cmp dword ptr [ESI],0 / jz tail -- the
               two tests deliberately differ, load+test for
               the far-displacement used array, cmp-mem for
               flag[0], exactly as the inner loop uses
               cmp-mem for both its tests. Direct
               if(!flag[-2002000]) coalesces to cmp dword ptr
               [ESI-0x7a3140],0, 1 byte shorter than orig
               load+test, matching the long-standing -1 obj
               shortfall the dtBits doses (R55/R57/R75/R76)
               chased at the push sites. A named copy should
               materialise mov EAX/test while flag=ESI, j=EDI,
               n=EBX stay seated. Confirm: load+test at loop
               head, obj 340->341; refute: still cmp-mem. */
            register const int usedFlag = *(volatile int *)&flag[-2002000]; /* R153: register const usedFlag, const added to volatile-read register form (orig mov EAX,[ESI-0x7a3140]/test EAX,EAX/jnz tail 0x465661-69, flag=ESI/j=EDI/n=EBX, usedFlag dies at guard never reseated; plain copy R77 elided to cmp-mem, register R78, explicit !=0 guard R135, const never on usedFlag. Confirm: EAX load+test/jnz kept, frame 0x10, size 341; refute: inert 340/cmp-mem fold or seat shift) */ /* R80 */ /* R78: register usedFlag copy (asm evidence: orig second loop mov EAX,[ESI-0x7a3140]/test EAX,EAX/jnz = 8B vs cmp-mem [ESI+disp32],0 = 7B, the standing -1; R77 plain named copy did not flip, compiler elided the copy back to cmp-mem. Register claimant forces the load to materialise in a register -- EAX is the only free seat, flag=ESI/j=EDI/n=EBX already claimed, usedFlag dies at the test so no slot. Confirm: load+test EAX at loop head, obj 341; refute: still cmp-mem or a callee-saved seat is stolen) */
            if (usedFlag != 0) goto next2_00465560; /* R135: explicit !=0 usedFlag guard (orig mov EAX,[ESI-0x7a3140]/test EAX,EAX/jnz tail at 0x465661-69, obj 340 vs 341; truthiness thru R134, explicit form dosed on flag/used/m_0 guards but never usedFlag. Confirm load+test/jnz kept, frame 0x10, size 341; refute inert 340). */ /* B20R105: second-loop guards flattened to goto-next, nested ifs dropped (orig 341 obj 340; orig mov EAX,[ESI-0x7a3140]/test EAX,EAX/jnz 0x4656a5 tail at 0x465667, cmp dword [ESI],0/jz same tail at 0x46566b, tail is inc EDI/add ESI,4/dec EBX/jnz -- both guards jump straight to the tail, no nested positive block. Nested split since R46 through const dtBits2 R94/nested pool gate R101/assignment-in-condition R102/inner goto-next R103/decl-init j R104; goto form never tried in second loop, mirroring R103 inner. Confirm: test/jnz tail + cmp [ESI],0/jz tail, frame 0x10, flag=ESI/j=EDI/n=EBX, size 341; refute: layout/size unchanged or seat shift) */
            if (flag[0] == 0) goto next2_00465560; /* R134: explicit ==0 flag guard, negation dropped (orig cmp dword [ESI],0/jz tail 0x46566b, obj 340 vs 341; explicit ==0 dosed used R114/m_0 R133, flag guard plain negation thru R133. Confirm cmp [ESI],0/jz tail, frame 0x10, size 341; refute inert 340) */
            { /* R80 */ /* R79: indexed used-array access, see rationale */
                register const long dtBits2 = *(volatile int *)&dt; /* R155: register const long dtBits2, int dropped mirroring inner dtBits R154 (orig 341 obj 340 frame 0x10; orig mov EAX,[ESP+0x20]/mov ECX,[ESI+0x1f40]/push EAX/call 0x49dcc0/test AL,1/jz 0x465670-82, flag=ESI/j=EDI/n=EBX, dtBits2 dies at call; register-const int since R124, width never varied. Confirm: param-slot load+push/call/test kept, size 341; refute: inert 340 or seat shift; semantics identical, long==int 32-bit, arg conversion unchanged) */ /* R124: register const dtBits2 mirroring inner dtBits R109 (orig 341 obj 340, mov EAX,[ESP+0x20] dt 0x465670 before ECX obj2 load; dtBits2 only const B20R94. Confirm load order size 341; refute inert) */ /* B20R94: const dtBits2 claimant (orig 0x465670 mov EAX,[ESP+0x20] dt / mov ECX,[ESI+0x1f40] obj / push EAX load-then-push 5B; plain dtBits2 R57/R76 can fold to push-mem 4B, register dtBits2 R75 overshot claimant priority obj 339 vs orig 341. Const is the untried weaker claimant at this site: should materialise the EAX load ahead of the ECX obj load without stealing flag=ESI/j=EDI/n=EBX or a frame slot. Confirm: mov EAX,dt slot before mov ECX,obj, push EAX, size toward 341; refute: push-mem stays/inert or seat/frame shift) */ /* B20R76: plain second dtBits restored, register moved to inner site above (R75 register here obj 339 vs 341) */ /* R75W58: register dtBits2 (asm evidence: orig mov EAX,[ESP+0x20]/push EAX load-then-push 5B in second loop; plain temp R57 folded to push-mem 4B, obj 340 vs orig 341. Register hint forces the load into EAX before the push) */ /* B20R57: dt temp in second loop too (asm evidence: orig mov EAX,[ESP+0x20] before mov ECX,[ESI+0x1f40] obj load, then push EAX 5B; obj 340 vs 341 after R55 inner-loop temp was inert, so inner site already load-push and second site push-mem 4B is the missing byte. Live temp across this-load forces load-then-push) */
                register CObj00465560 *const obj2 = (CObj00465560 *)flag[2000]; /* B20R111: register const-pointer obj2, const added to register form at second-loop site (orig mov EAX,[ESP+0x20] dt at 0x465670, mov ECX,[ESI+0x1f40] obj this-load at 0x465674, push EAX, call 0x49dcc0, test AL,1 -- obj2 never reseated, dies at the call, flag=ESI/j=EDI/n=EBX frame 0x10, 341; obj 340. Register obj2 R86 through const dtBits2 R94, goto guards R103/R105-R108, register-const inner obj R110; const-pointer on obj2 never tried, mirroring the R110 inner-site dose. Distinct const claimant should keep the ECX this-load materialised between the dt load and push EAX. Confirm: mov ECX,[ESI+0x1f40] before push EAX/call, frame 0x10, size 341; refute: inert 340 or obj2 slot/seat shift) */ /* R86: register obj2 claimant, dtBits2 stays plain (orig mov EAX,[ESP+0x20] dt / mov ECX,[ESI+0x1f40] obj this-load / push EAX / call -- two distinct materialised loads, dt in EAX and this in ECX, flag=ESI/j=EDI/n=EBX already claimed; plain obj2 R85 can still fold the this-load into the call setup, and register dtBits2 R75 cost a byte, so the claimant belongs on obj2, which dies at the call and should take ECX) R85W56: named obj2 local after dtBits2, call via obj2, mirroring R84 inner-loop obj (orig mov EAX,[ESP+0x20] dt / mov ECX,[ESI+0x1f40] obj this-load / push EAX / call; inline cast in the if-condition lets scheduler fold/reorder the this-load against the dt push at this second site, which R84 only fixed at the inner site) */
                if ((obj2->Method0049DCC0(dtBits2) & 1) == 0) goto next2_00465560; /* R141: explicit ==0 second-loop method guard, mirror inner R139; orig test AL,1/jz tail 0x465680, obj 340 vs 341 frame 0x10. Confirm test/jz kept size 341; refute inert 340 */ { /* R108: second-loop method guard goto-flattened, plain block keeps scope (orig test al,1/jz tail 0x4656a5 like other guards; inner site R107, this site nested; confirm 341 frame 0x10, refute inert 340). */
                    register CSub00465560 *const sub = g_net00465560->m_4; /* B20R116: register const-pointer second-loop sub, const added to register form (orig mov ECX,[g] 0x465684, mov ECX,[ECX+4], push EDI, call -- m_4 this-load in ECX before arg push, never reseated; register sub R91 here, register-const inner sub R113, const never at this site. Confirm ECX load pair before push, size 341; refute inert 340) */ /* B20R91: register m_4 copy at second-loop site, mirroring B20R90 inner site (orig 341B: mov ECX,[0x4fc438] at 0x465684, mov ECX,[ECX+4], push EDI, call 0x46b930 -- m_4 this-load materialised in ECX BEFORE the arg push; the direct chained call lets the scheduler emit push EDI first and the ECX load after, same size but different byte order. Inner m_4 site dosed B20R90, m_0 sites B20R88/B20R89, this second-loop m_4 site never dosed. Named register copy as its own statement forces load-then-push; it dies at the call, flag=ESI/j=EDI/n=EBX unchanged, frame-neutral. Confirm: ECX m_4 load precedes push EDI and obj reaches 341/matches; refute: push still emitted first, or a seat/frame shift) */
                    sub->Method0046B930(j);
                    register CSub2_00465560 *const sub2 = g_net00465560->m_0; /* B20R123: register const-pointer second-loop sub2, const added to register form (orig mov EDX,[g_net]/mov ECX,[EDX]/test ECX,ECX/jz 0x465693-9d retained as this to call 0x46e620, obj 340 vs 341; register sub2 B20R89, register-const inner sub2 R122, const never at this site. Confirm: ECX load+test retained, flag=ESI/j=EDI/n=EBX, frame 0x10, size 341; refute: inert 340 or sub2 slot/seat shift) */ /* B20R89: register m_0 copy at second-loop site, mirroring B20R88 inner site (orig 341B, obj 340B pre-R88: mov EDX,[0x4fc438]/mov ECX,[EDX]/test ECX,ECX/jz/push EDI/call 0x46e620 at 0x465693, m_0 loaded once in ECX, tested, retained as this; direct if + reload inside can emit cmp dword ptr [EDX],0 plus a second ECX load, and this site was never dosed. Named register copy forces load+test+retain, dies at call, flag=ESI/j=EDI/n=EBX unchanged, frame-neutral. Confirm: mov ECX,[EDX]/test ECX,ECX no reload; refute: cmp-mem or seat/frame shift) */
                    if (sub2 == 0) goto next2_00465560; /* B20R150: explicit ==0 second-loop sub2 guard, negation dropped, completing inner site R147 (orig 341 obj 340 frame 0x10; orig mov ECX,[EDX]/test ECX,ECX/jz 0x465699-9d, ECX=this retained to call, same shape as inner 0x46561b; this site was R147 control, negation since R126 flatten. Confirm: test ECX,ECX/jz tail, flag=ESI/j=EDI/n=EBX, size 341; refute: inert 340) */ /* R126: second-loop sub2 guard goto-flattened mirroring R125 inner (orig test ECX/jz tail 0x465693-9d, obj 340 vs 341; positive if thru R125. Confirm test/jz frame 0x10 size 341; refute inert) */
                        sub2->Method0046E620(j);
                }
            }
        next2_00465560: /* B20R105: goto-next tail, see second-loop guards above */
            ++j, ++flag; /* B20R162: comma-sequenced second-loop tail incs, separate statements dropped (orig 341 obj 340 frame 0x10; orig inc EDI/add ESI,4/dec EBX/jnz 0x4656a5-aa one uninterrupted tail run, flag=ESI/j=EDI/n=EBX; prefix form R115, comma form never tried at either tail. Confirm: inc/add/dec/jnz order kept, frame 0x10, size 341; refute: inert 340 or tail order flips) */ /* B20R115: prefix j/flag tail incs (orig inc edi/add esi,4/dec ebx/jnz 0x4656a5-aa, obj 340 vs 341; postfix thru R114). Confirm orig tail order, 341; refute inert. */
        } while (--n != 0); /* B20R127: explicit !=0 second-loop tail, mirroring inner --countdown !=0 R120 (orig dec EBX/jnz 0x4656a9; plain --n thru R126, obj 340 vs 341. Confirm: dec EBX/jnz, 341; refute: inert 340) */
    }
    } /* B20R101: close nested-positive pool gate, see pool test above */
}

// ---- 0x004661c0 (player pool New) ----
struct CBit004661C0 {
    char _pad[0x114];
    CBit004661C0();
    ~CBit004661C0();
    void Write(char *data, int bits, int flag);
    void Write2(char *data, int len);
    // B19R4: Write<T> value copies (orig copy slot
    // esp+0x14, imm 0 store, BL byte store for isNpc/len;
    // x/isNpc-reuse form -33).
    void WriteVal(unsigned short v) { Write((char *)&v, 16, 1); }
    void WriteVal(int v) { Write((char *)&v, 32, 1); }
    void WriteVal(unsigned char v) { Write((char *)&v, 8, 1); }
    // B19R8: 16-bit write of a dword copy (orig copy
    // slot dword store from the id param slot, push
    // 0x10; ushort WriteVal widened id first, obj -32).
    void WriteVal16Dword(int v) { Write((char *)&v, 16, 1); }
};

extern void Helper00491FA0_004661C0(const char *fmt, ...);
extern __declspec(dllimport) char *__stdcall Import004B2258_004661C0(int ip);
extern char g_sz004BB2B8_004661C0[];
extern char g_sz004BB264_004661C0[];
extern char g_sz004BB290_004661C0[];

#pragma pack(push, 1)
struct CId004661C0 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CRak004661C0 {
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35();
    virtual int V36(CId004661C0 id);
    virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42();
    virtual void V43(); virtual void V44(); virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48();
    virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54();
    virtual void V55(); virtual void V56(); virtual void V57();
    virtual void V58(CId004661C0 *out, int id);
};

struct CSub004661C0 {
    void Method0046AE10(int id);
};

struct CSub2_004661C0 {
    void Method0046DBF0(int id);
};

struct CNet004661C0 {
    CSub2_004661C0 *m_0;
    CSub004661C0 *m_4;
    char _pad[0x40 - 8];
    CRak004661C0 *m_40;
    void SendAll00493960(const char *rpc, CBit004661C0 *bs, int to, int type);
};
extern CNet004661C0 *g_net004661C0;

#pragma pack(push, 1)
struct CPlayer004661C0 {
    char _pad[0x30d3];
    CPlayer004661C0();
    void Method00465BF0(int id);
    void Method00484B70();
};
#pragma pack(pop)

struct CUnk004661C0 {
    int m_0[1000];
    char _pad[0x1394 - 1000 * 4];
    int m_1394[1000];
    int m_2334[1000];
    int m_32d4[1000];
    char _pad2[0x5214 - (0x32d4 + 1000 * 4)];
    char m_5214[1000][101];
    char m_1dc9c[1000][25];
    int m_23e44[1000];
    int m_24de4[1000];
    CPlayer004661C0 *m_25d84[1000];
    char m_26d24[1000][25];
    int m_2cecc[1000];
    int m_2de6c[1000];
    char _pad3[0x30d4c - (0x2de6c + 1000 * 4)];
    volatile int m_30d4c; /* R75W59: volatile counter forces orig load/inc/store (mov EAX,[EBP+0x30d4c]/inc EAX/mov ECX,EBP/store; plain m_30d4c++ folds to inc-mem, sibling 0x466550 B20R34) */
    int m_30d50;
    void Method00466080();
    void Method00465C50();
    int Wrap(unsigned short id, char *name, char *pass, char *serial,
             int npc);
};

int CUnk004661C0::Wrap(unsigned short id, char *name, char *pass,
                       char *serial, volatile int npc) /* B20R97: volatile npc parameter, definition only (orig 898, npc tested once for m_2de6c store mov [ebp+esi*4+0x2de6c] at 0x466373, param-slot resident; npc plain through split name copy R95 and volatile name copy R96; confirm: npc param-slot test, isNpc byte kept, size toward 898; refute: inert, size/seats unchanged). Same values and order, not mangled. */
{
    if (1000 < id) { /* R146: swapped id bound operands (orig 898 obj 897; orig mov ESI,[ESP+0x140]/cmp SI,0x3e8/push EDI/mov EBP,ECX/ja fail 0x4661de-ed; every other bound in unit already swapped R120/R138/R139, id bound last unswapped, twin swaps 0x4646a0 R135/0x466550 R139. Confirm: cmp SI,0x3e8/ja with interleave kept, frame 0x124, size 898; refute: inert 897) */
        return 0;
    }
    if (0x18 < strlen(name)) { /* R120: swapped strlen bound cmp (orig cmp EAX,0x18/ja fail 0x466209, obj 897 vs 898 thru R119). Confirm cmp/ja size 898; refute inert) */
        return 0;
    }
    // Batch 17 r4: bs/x/len declared before p (orig frame
    // 0x124, p slot at esp+0x14; late declarations gave
    // frame 0x128 and p at esp+0x20).
    // Batch 17 r5: bs/x/len declared after isNpc below
    // (orig new first, bs ctor late, frame 0x124, p at
    // esp+0x14; early bs ctor gave frame 0x128 and
    // duplicated dtor tails on the early returns).
    // Batch 17 r7: assign new directly, no p local (orig
    // EH delete temp at esp+0x14, store to m_25d84[id] then
    // test; r6 p local, -33). Funclet 4b1480 temp slot.
    if ((m_25d84[id] = new CPlayer004661C0) == 0) { /* R107: assignment-in-condition new store/test (orig test eax, store, jz return; confirm 898 frame 0x124, refute cmp-mem/EH change). */
        return 0;
    }
    // B18R8: row base pointer this+id*25 held across
    // the memsets (orig EBX/ECX row bases, serial row
    // base in the EH temp slot; R7 index-form -28).
    // B19R7: widened idx after the new[] test (orig
    // ESI=id dword, movzx ESI,SI after new, idx held
    // for indexing/notify pushes; id param dword only
    // for Method00465BF0/WriteVal/SendAll; ushort id
    // indexing obj -24).
    register const long idx = id; /* B20R151: register const long idx, unsigned int dropped (orig idx=ESI movzx ESI,SI after new test, held for every index/imul row base/notify push, frame 0x124; register-const idx R103, type never varied, mirroring zero long R144/one long R150/len long R128 in this function. Confirm = size/match moves toward orig 898, idx=ESI kept; refute = unchanged 897/regresses) */ /* B20R103: register const idx, const added to register form (orig 898 obj 897; orig movzx ESI,SI at 0x46623f after new test, idx=ESI indexes all arrays, feeds twin imul 0x19/imul 0x65, push ESI at V58 and both log arms, never reseated, frame 0x124. Register idx R88 through register isNpc R89/sub2 R90/sub R91/net R92, volatile nm2 R96, volatile npc R97, const rak R100, operand swap R101, register idSend R102; const never on idx. Immutable claimant node may restore the missing byte without a mutable home/copy node. Confirm: single movzx ESI,SI, frame 0x124/EH unchanged, size 898; refute: size stays 897 or idx seat/slot shift) */ /* B20R88: register idx (ESI claimant; orig mov ESI,id dword at entry, cmp SI,0x3e8, movzx ESI,SI after new test, ESI indexes all arrays, feeds twin imul 0x19 row bases and imul 0x65, push ESI at V58 and both log arms, no idx slot in sub 0x124 frame; hints dosed on zero/one/row/len/ip/rak but never idx, plain since B19R7. Frame-neutral. Confirm: single movzx ESI,SI, ESI indexing/pushes, frame 0x124; refute: idx EBX/EDI or slot/frame grows) */
    // B19R11: row base via the m_26d24 array
    // expression, row2 via this+idx*25 (orig twin
    // imul ECX/EDX row bases, ECX stored to the EH
    // temp slot; identical row/row2 expressions
    // CSE'd into one imul + slot reload, obj -23).
    // B20R2: row declared after row2 below (orig twin imul ECX/EDX row bases, ECX to EH temp slot; row-first CSE'd to one imul, obj -23). Volatile row NOT repeated (B20R1 lost funclet).
    // B18R9: second row base for serial memset (orig
    // EBX/ECX twin this+id*25 bases, ECX stored to EH
    // temp slot, serial memset unrolled dword stores
    // via EBX+0x1dc9c; one row pointer obj -28).
    // B19R4: volatile row2 slot (orig twin imul
    // ECX/EDX row bases, ECX stored to the EH temp
    // slot for the serial strcpy; plain row2 CSE'd
    // into one imul, -24).
    // B19R9: volatile row2 slot restored in idx
    // context (orig twin imul ECX/EDX row bases,
    // ECX base stored to EH temp slot; plain row2
    // CSE'd into one imul/lea, obj -23).
    // B19R12: row2 base from the serial array
    // expression (orig twin imul ECX/EDX row bases,
    // ECX stored to EH temp slot; R11 row from
    // m_26d24 / row2 this+idx*25 still CSE'd to one
    // imul + slot reload, obj -23).
    /* B20R76: twin row bases via a second idx copy (asm
       evidence: orig mov ECX,ESI/imul ECX,0x19/lea EBX row
       for serial memset, then mov EDX,ESI/imul EDX,0x19/
       lea ECX row2 stored to EH temp slot [ESP+0x14] for
       name+serial strcpy; single row obj 873 vs 898, the
       missing ~25B is the second imul/lea/slot-store plus
       slot reloads at serial strcpy. Row-first with plain
       row2 CSE'd to one imul R11, volatile row2 slot also
       CSE'd R9/R12, but a distinct idx2 claimant feeding
       row2 is untried: idx2's only use is the row2 imul,
       mirroring orig EDX imul from ESI) */
    volatile unsigned long idx2 = idx; /* R158: volatile unsigned long idx2, volatile unsigned int dropped (orig 898 obj897 frame 0x124; orig mov ECX,ESI, imul ECX,0x19 row base, then EDX twin, idx2 slot copy width never varied. Confirm ECX and EDX row bases kept, frame 0x124, size toward 898; refute inert 897 or extra slot) */ /* R82W48: volatile index copy feeding row (orig mov ECX,ESI/imul ECX,0x19/lea EBX,[ECX+EBP] then mov EDX,ESI/imul EDX,0x19/lea ECX,[EDX+EBP]/EH-slot store -- two imuls; R81 volatile product off gave one imul + slot load for row. Volatile idx2 load cannot CSE with row2's plain-idx imul, forcing row's own imul) */
    register char *const row = idx2 * 25 + (char *)this; /* R156: register const-pointer row, const added to register form (orig 898 obj 897 frame 0x124; orig lea EBX,[ECX+EBP] row base 0x466264, add EBX,0x1dc9c then unrolled serial-memset stores via EBX 0x46629a-b1, row never reseated and dies at the memset; register row since R85, operand swap R101, const never on row, mirroring const-pointer nm2/net/rak/sub/sub2 in this function. Confirm: lea EBX,[ECX+EBP] + twin imul 0x19 kept, frame 0x124, size 898; refute: inert 897 or row seat/slot shift. Same value/order) */ /* B20R101: commutative operand swap on both twin row bases, product first (orig lea EBX,[ECX+EBP] 0x466264 SIB base=ECX imul product index=EBP this, lea ECX,[EDX+EBP] 0x466267 base=EDX product index=EBP; this-first row/row2 before, SIB base/index follows operand order. Confirm lea [ECX+EBP]/[EDX+EBP] encodings, twin imul 0x19 kept, frame 0x124; refute SIB unchanged/inert or imul CSE/seat shift) */
    struct Row25_004661C0 { char b[25]; };
    register char *const row2 = (char *)(idx + (Row25_004661C0 *)this); /* R159: register const-pointer row2, register hint added to R157 plain const form (orig 898 obj897 frame 0x124; orig imul EDX,EDX,0x19 0x466261, lea ECX,[EDX+EBP] 0x466267, mov [ESP+0x14],ECX EH slot 0x46626a, row2 born in ECX then slot-stored, twin row EBX register const since R156; volatile row2 slot B19, plain R85, plain const R157, register claimant never tried. Confirm ECX lea plus EH-slot store and twin imul kept, size toward 898; refute inert 897 or CSE to one imul) */ /* R157: plain const-pointer row2, no register hint (orig 898 obj 897 frame 0x124; orig lea ECX,[EDX+EBP] 0x466267, mov [ESP+0x14],ECX EH slot 0x46626a, name strcpy via ECX, serial reload mov ECX,[ESP+0x14] 0x466312, never reseated; plain row2 since R85, volatile row2 B19 era, const-pointer form never on row2, twin row register-const R156 is the other seat. Confirm: twin imul row bases plus EH slot store and reload kept, frame 0x124, size 898; refute: inert 897 or CSE to one imul or slot shift) */ /* B20R101: product/index-first twin, see row above */ /* R85W57: plain row2, slot-resident (orig lea ECX,[EDX+EBP] row2 then mov [ESP+0x14],ECX EH temp slot immediately, name strcpy via ECX, serial strcpy reloads mov ECX,[ESP+0x14]; row2 is not register-resident across the memsets/pass block, register hint may pin a callee-saved seat and perturb twin-imul coloring, obj 897 vs 898) */
    strcpy(row2 + 0x26d24, name);
    memset(m_5214[idx], 0, 101);
    memset(row + 0x1dc9c, 0, 25); // B20R11F: serial memset via single row base (orig add EBX,0x1dc9c unrolled dword stores, twin ECX row in EH slot for serial strcpy; index-form memset obj -25 after B20R11 row2 removal, row-base memset only tried in row2 context)
    // B18R2: named zero from pass check onward (orig
    // zero=EBX xor at pass cmp, field stores from EBX;
    // literal 0s imm stores).
    register const long zero = 0; /* R144: register const long zero, int dropped (orig 898 obj 897 frame 0x124; orig xor EBX,EBX 0x4662bb, cmp pass/serial/[npc] vs EBX, EBX stores m_1394/m_2334/m_2cecc/m_0/m_32d4, xor BL,BL isNpc zero arm; zero register-const int since R110, type never varied, twin 0x466550 zero went long R143. Confirm: xor EBX/cmp-vs-EBX/EBX stores kept, size 898; refute: inert 897 or zero slot/seat shift) */ /* B20R110: register const zero, const added to register form (orig mov EAX,[pass] at 0x4662b4, xor EBX,EBX at 0x4662bb, cmp EAX,EBX pass test, cmp EDX,EBX serial test, cmp [npc],EBX at 0x46633e, field stores m_1394/m_2334/m_2cecc/m_0/m_32d4 all from EBX, xor BL,BL isNpc zero arm, zero never reseated, frame 0x124, 898; obj 897 through register zero since B18R13, explicit pass/serial tests R108/R109, register const idx R103 -- const on zero never tried. Distinct const claimant should pin the EBX zero seat from the pass cmp through the field stores as one node instead of rematerialising; confirm xor EBX,EBX at pass cmp, EBX stores/cmp kept, frame 0x124, size toward 898; refute inert or zero slot/seat shift) */ // B18R13 register hint (orig zero=EBX)
    // B18R12: one declared beside zero, before the
    // pass check (orig EDI=1/EBX=0 pair for the field
    // stores; late one obj -28).
    // B18R14: one declared apart, assigned after the
    // Method00465BF0 call (orig mov EDI,1 at the npc
    // cmp; init-at-decl obj -28).
    /* R136: one decl moved to const decl-init at assignment below */
    if (pass == (char *)zero) goto serial004661C0; /* B20R127: pass guard zero-tied to EBX claimant, literal 0 dropped (orig mov EAX,[pass]/xor EBX,EBX/cmp EAX,EBX/jz serial 0x4662b4-bf; literal pass/serial guards thru R126, obj 897 vs 898. Confirm: cmp EAX,EBX/jz, 898; refute: inert 897) */ /* R117: pass/serial blocks goto-skip flattened, nested-if dropped (orig cmp pass,EBX/jz 0x4662f0 serial test, cmp serial,EBX/jz 0x46632a, strlen jnc fail inside each; goto never in this function. Confirm jz-skip layout, frame 0x124, size 898; refute inert 897 or seat shift) */ /* R108: explicit !=0 pass test (orig mov EAX,[pass]/xor EBX,EBX/cmp EAX,EBX/jz 0x4662f0, cmp-vs-zero-seat not test; plain if(pass) through R107; confirm cmp EAX,EBX size 898 frame 0x124, refute inert 897). */
        if (100 <= strlen(pass)) { /* R138: swapped pass strlen bound, twin name-guard R120 (orig sub ECX,EDI/cmp ECX,0x64/jnc 0x4662cd-d2; obj 897 vs 898) */
            return 0;
        }
        strcpy(m_5214[idx], pass);
serial004661C0:
    if (serial == (char *)zero) goto afterSerial004661C0; /* R129 zero-tied serial guard, twin R127 pass */ /* R165: bare inner scope block removed, no decls inside, bs not yet constructed (orig 898 obj 897). Confirm toward 898 frame 0x124 layout kept; refute inert 897. */ /* R109: explicit !=0, orig cmp EDX,EBX zero-seat */
    if (0x18 <= strlen(serial)) { /* R139: swapped serial strlen bound, twin name R120/pass R138 (orig sub EAX,EDI/cmp EAX,0x18/jnc fail 0x466307-0c, obj 897 vs 898; serial guard last unswapped of the three. Confirm cmp EAX,0x18/jnc kept, frame 0x124, size 898; refute inert 897) */
        return 0;
    }
    strcpy(row2 + 0x1dc9c, serial); /* B20R76: serial strcpy via row2 EH-slot base, see above */
afterSerial004661C0:;
    register const long idArg = *(int *)&id; /* R152: register const long idArg, int dropped (orig 898 obj 897 frame 0x124; orig id dword load EDX/push EDX/call 0x465bf0, idArg dies at call never reseated; register-const int R122, type never varied, mirroring long zero R144/one R150/idx R151 in this function. Confirm: EDX load+push kept, size 898; refute: inert 897 or seat/frame shift) */ /* R122: register const idArg, const added to register form (orig mov EDX,[ESP+0x144] id dword 0x46632a, mov ECX player, push EDX, call 0x465bf0, obj 897 vs 898; register idArg B20R94, const never here. Confirm EDX load-then-push frame 0x124 size 898; refute inert) */ /* B20R94: register id-dword copy at Method00465BF0 site (orig 0x46632a mov EDX,[ESP+0x144] id dword / mov ECX,[EBP+ESI*4+0x25d84] this / push EDX load-then-push; inline *(int*)&id arg since B19R8 can fold to push-mem and/or load ECX first, a -1/byte-order candidate vs orig 898B, named copy never tried at this site. Claimant dies at the call, EDX is the only free caller-saved seat beside ECX=this, zero=EBX/idx=ESI/one=EDI/this=EBP unchanged, frame 0x124. Confirm: mov EDX,id slot before ECX this-load, push EDX, size toward 898; refute: push-mem/order unchanged or seat/frame shift) */
    m_25d84[idx]->Method00465BF0(idArg); // B19R8: id dword param slot push
    register const long one = 1; /* B20R150: register const long one, int dropped, mirroring zero long R144 (orig 898 obj 897 frame 0x124; orig mov EDI,1 0x466345 after npc cmp, EDI feeds m_24de4/m_2de6c stores and WriteVal pushes, never mutated; one register-const int since R136 decl-init, type never varied. Confirm: mov EDI,1 at npc cmp, EDI stores/pushes kept, size 898; refute: inert 897 or one slot/seat shift) */ /* R136: register const one decl-init at orig birth, split decl/assign dropped (orig 898 obj897; orig mov EDI,1 0x466345 after npc cmp, EDI feeds m_24de4/m_2de6c stores and WriteVal pushes, never mutated; const/decl-init at use never, early decl-init B18 era only. Confirm mov EDI,1 at npc cmp, size 898; refute inert/one slot or birth hoists) */
    m_24de4[idx] = one, /* B20R162: m_24de4 one-store folded into zero-store chain comma head, separate store dropped (orig 898 obj 897 frame 0x124; orig mov EDI,1 0x466345, m_24de4 EDI store 0x46634a, uninterrupted EBX zero stores m_1394/m_2334/m_2cecc/m_0/m_32d4 0x466351-6a, one run off EBX/EDI/ESI/EBP; chain R148 left m_24de4 separate. Confirm: EDI store then EBX store run order kept, frame 0x124, size 898; refute: inert 897 or store order flips) */
        m_32d4[idx] = m_0[idx] = m_2cecc[idx] = m_2334[idx] =
        m_1394[idx] = zero; /* R148: chained zero stores, separate stores dropped (orig 898 obj 897 frame 0x124; orig mov EDI,1, m_24de4 store EDI, then uninterrupted EBX zero stores m_1394/m_2334/m_2cecc/m_0/m_32d4 at 0x46634a-6a between npc cmp 0x46633e and jz 0x466371, one store run off EBX/ESI/EBP, no statement boundaries. Separate stores since B18R3 branch form thru zero long R144/one decl-init R136; chained form dosed twin 0x466550 R112/R124, never here. Chain written reverse so inner m_1394 store evaluates first, orig order preserved. Confirm: five EBX stores in orig order between cmp and jz, frame 0x124, size 898; refute: inert 897 or store order flips) */
    // Batch 17 r9: ternary isNpc, single m_2de6c store
    // (orig isNpc=BL mov bl,1/xor bl,bl; r8 if/else
    // spilled isNpc to a slot, frame 0x128, -33). pid
    // declared before bs below for slot reuse (orig
    // frame 0x124, EH temp esp+0x14).
    // B18R3: branch form stores m_2de6c in both arms
    // (orig EDI=1/EBX=0 stores, BL set per arm;
    // ternary single store, -39).
    register unsigned char isNpc; /* B20R89: register isNpc claimant (orig 898B, obj 897B: BL seat, mov BL,1 in npc arm / xor BL,BL in else arm at 0x46637a/0x466385, byte store mov [ESP+0x1c],BL at WriteVal(isNpc), zero=EBX dies in the same arms and len later reuses EBX, so BL is the low byte of the dying zero seat; plain uchar since Batch17 ternary/branch forms never had a register hint and can take a frame slot with imm byte stores. Frame-neutral, dies at the copy store. Confirm: mov BL,1/xor BL,BL plus BL copy store, frame 0x124; refute: isNpc slot/imm stores stay or zero/len EBX coloring shifts) */
    if (npc != zero) { /* B20R114: explicit !=0 npc test, truthiness dropped (orig cmp dword [npc],EBX zero seat at 0x46633e before mov EDI,1 and the field stores, jz else arm at 0x466371 after them -- cmp scheduled ahead of the stores against the EBX zero claimant, frame 0x124, 898; explicit !=0 dosed pass R108/serial R109, npc test plain through volatile npc param R97. Tying the test to the literal-zero node should let the cmp hoist before the one/field stores like orig. Confirm: cmp [npc],EBX before m_24de4 store, BL arms kept, size 898; refute: cmp stays after stores/inert 897 or seat/frame shift) */
        m_2de6c[idx] = one;
        isNpc = 1; /* R147: literal isNpc byte arms, claimant casts dropped (orig 898 obj897; orig mov BL,1 0x46637a/xor BL,BL 0x466385 immediates, m_2de6c stores EDI/EBX; cast form since B18R3 thru register isNpc B20R89. Confirm mov BL,1/xor BL,BL, frame 0x124, 898; refute inert 897) */
    } else {
        m_2de6c[idx] = zero;
        isNpc = 0;
    }
    // Batch 17 r8: x declared before bs (orig frame
    // 0x124, EH temp at esp+0x14; r7 frame 0x128, temp
    // at esp+0x20, -33).
    // Batch 18: pid declared before x (orig frame
    // 0x124 EH temp esp+0x14; r9 x-first -39).
    // B18R10: bs declared before pid (orig bs
    // esp+0x20, pid esp+0x18, copy slot esp+0x14;
    // pid-first obj -28).
    // B18R11: len declared before bs, assigned at use
    // (orig len=EBX strlen after isNpc write, copy
    // slot esp+0x14; late len decl obj -28).
    // B19R3: unsigned short len (orig len=EBX strlen,
    // BL byte store, movzx BL; int/unsigned len -28).
    // B19R5: int len (orig len=EBX strlen, BL byte
    // store to copy slot, movzx BL Write2 length;
    // ushort len obj -17).
    /* R128: long len (register int R83, type never varied; orig len=EBX strlen result, BL byte store, movzx EDX,BL Write2, obj897 vs898). Confirm EBX/BL chain size 898; refute inert. */ /* R83W56: register len claimant (orig len=EBX: strlen result mov EBX,EAX, BL byte store to copy slot, movzx EDX,BL for Write2, no len frame slot in sub 0x124 frame; plain len decl-before-bs B18R11/B19R5 never had register hint, plain local can take the extra slot behind frame 0x128) */
    CBit004661C0 bs;
    CId004661C0 pid;
    // Batch 17 r6: isNpc reused as the length byte, no
    // separate len local (orig frame 0x124, p at esp+0x14;
    // r5 len local gave frame 0x128 and p at esp+0x20, -23
    // with duplicated early-return tails).
    register const long idWrite004661C0 = *(int *)&id; /* R167: hoisted named id temporary before WriteVal16Dword, inline arg dropped; confirm EAX id load before push EDI/push 0x10 plus copy-slot store from EAX kept, frame 0x124, size 898; refute inert 897 or idWrite slot/seat shift. */
    bs.WriteVal16Dword(idWrite004661C0); // B19R8: copy dword from id param slot
    bs.WriteVal(0);
    bs.WriteVal(isNpc);
    // B19R4: separate len local (orig len=EBX, BL byte
    // store to copy slot, movzx BL for Write2 length).
    // B19R5: int len (orig EBX=strlen, BL byte store
    // to copy slot, movzx BL for Write2 length).
    register const long len = strlen(name); /* B20R160: register const len decl-init at strlen birth, early register-long decl before bs/pid dropped (orig 898 obj 897 frame 0x124; orig strlen after WriteVals, mov EBX,EAX 0x466400, len=EBX through WriteVal byte store/movzx EDX,BL Write2 len; len only cycled long R128/direct-assign R135, const never, and decl sat in bs/pid frame-layout claimant set. Const claimant born at orig EBX point should seat EBX unaided. Confirm: mov EBX,EAX kept, frame 0x124, size 898; refute: inert 897, len slot-reloaded, or bs/pid offsets shift) */ /* R135: strlen result assigned direct to long len, int cast dropped (orig strlen loop ends sub EAX,ECX at 0x4663f7, mov EBX,EAX at 0x466400, BL byte store/movzx EDX,BL for Write2, obj 897 vs 898; cast form thru R134 with long len R128, direct assignment untried. Confirm EBX/BL chain kept, frame 0x124, size 898; refute inert 897). */
    bs.WriteVal((unsigned char)len);
    register char *const nm2 = *(char *volatile *)&name; /* R134: register const-pointer nm2, const added (orig mov EAX,[name] 0x466410/push EAX Write2, obj 897 vs 898; register nm2 volatile-read R96, const never here. Confirm EAX load before movzx/push, frame 0x124, size 898; refute inert 897) */ /* B20R96: volatile-read name copy at Write2 site (orig 898 obj 897: mov EAX,[name] at 0x466410, movzx EDX,BL, push EDX, push EAX, lea ECX,bs, call Write2 -- name reloaded into EAX before the len movzx and pushed from register, 1B longer than push dword ptr [name]; direct name arg since B19R5 can fold to push-mem, and this reload site was never dosed -- R94 idArg and R95 npc-arm nm are other sites, plain copy there is fold-prone for a single-use push arg. Volatile read of the param home forces the EAX load as its own statement between WriteVal(len) and Write2, mirroring orig order; nm2 dies at the call, EAX caller-saved beside EDX/ECX, ip=EBX/idx=ESI/this=EBP unchanged, frame 0x124, EH state untouched. Confirm: mov EAX,[name] before movzx EDX,BL, push EAX, size 898; refute: push-mem persists or frame/seat shift) */
    bs.Write2(nm2, (int)(unsigned char)len); // B19R5: movzx BL
    register const long idSend = *(int *)&id; /* R153: register const long idSend, int dropped (orig mov ECX,[ESP+0x144] id dword 0x466425, push 2/push ECX, mov ECX,[g_net] 0x46642f, lea EDX,bs/push/call SendAll, idSend dies at call never reseated, this=EBP/idx=ESI frame 0x124; register R102/register-const R124 both int, width never varied, mirroring twin idArg long R152 in this function. Confirm: ECX load+push order kept, size 898; refute: inert 897 or seat/frame shift) */ /* R124: register const idSend mirroring idArg R122 (orig 898 obj 897, mov ECX,[ESP+0x144] 0x466425 before push 2/push ECX; register idSend B20R102 const never. Confirm ECX load first size 898; refute inert/push-mem fold) */ /* B20R102: register id-dword copy at SendAll site, born before net copy (orig 898 obj 897; orig mov ECX,[ESP+0x144] id dword at 0x466425, push 2, push ECX, mov ECX,[0x4fc438] g_net, lea EDX,bs, push EDX, push str, call -- id loaded into ECX first and pushed from register, 1B longer than push dword ptr [id]. Inline *(int*)&id arg since B19R8 through net receiver copy R92, volatile nm2 R96 and const rak R100 can fold to push-mem; named copy at this site never tried, mirroring R94 idArg at the Method00465BF0 site. Claimant dies at the call, ECX caller-saved beside EDX, idx=ESI/this=EBP unchanged, frame 0x124, EH untouched. Confirm: mov ECX,[id] before push 2/push ECX, size toward 898; refute: push-mem persists, load hoisted above Write2, or seat/frame shift) */
    register CNet004661C0 *const net = g_net004661C0; /* B20R123: register const-pointer net, const added to register form (orig mov ECX,[id]/push 2/push ECX/mov ECX,[0x4fc438] 0x46642f/lea EDX,bs/push EDX/push str/call SendAll, net never reseated, dies at call, this=EBP/idx=ESI frame 0x124, 898; obj 897, register net B20R92, const on rak R100/player R113/sub R116/idArg R122, never on net. Immutable claimant should pin the ECX-form load between the id push and bs lea. Confirm: ECX load between pushes, frame/EH unchanged, size 898; refute: inert 897, EAX load/hoist, or seat shift) */ /* B20R92: register SendAll receiver copy, only g_net site in tail never dosed (orig 898 obj 897 mov ECX,[id], push 2, push ECX, mov ECX,[0x4fc438], lea EDX bs, push EDX/str, call; rak/sub/sub2 named R87/R91/R90. Confirm ECX-form load between pushes, size toward 898; refute EAX load, extra mov, hoist, seat/frame shift) */
    net->SendAll00493960(g_sz004BB2B8_004661C0, &bs,
                         idSend, 2); // B19R8: id dword reload
    register CRak004661C0 *const rak = g_net004661C0->m_40; /* B20R100: const-pointer rak (orig mov EAX,[g_net] at 0x466444, rak EDI-resident across V58/V36, never reseated; register rak R87, const-pointer never on rak. Confirm rak=EDI across both calls; refute slot/reload or idx seat shift) */ /* B20R87: register rak claimant (orig 0x466444 mov EAX,[g_net]/mov EDI,[EAX+0x40] rak, EDI-resident across V58 call [EDX+0xe8] and V36 call [EDX+0x90], no frame slot; plain rak can slot/reload, register claims EDI seat) */
    rak->V58(&pid, idx); // B19R7: notify via idx
    register const long ip = pid.m_0; /* R154: register const long ip, int dropped (register R84/register-const R111 both int, width never varied, mirroring long zero/one/idx/idArg/idSend R144-R153 in this function; orig mov EAX,[ESP+0x18] pid.m_0 0x46645c, mov EBX,EAX 0x466469, ip=EBX across V36, push EBX 0x46648c, this=EBP/idx=ESI frame 0x124; confirm=EAX load + mov EBX,EAX + push EBX kept, size 898; refute=inert 897 or ip slot/seat shift) */ /* B20R111: register const ip, const added to register form (orig mov EAX,[ESP+0x18] pid.m_0 at 0x46645c, by-value pid copy stores, mov EBX,EAX at 0x466469, V36 call, npcFlag load/test, push EBX at 0x46648c before jnz -- ip EBX-resident across V36, never reseated, this=EBP/idx=ESI/rak=EDI frame 0x124, 898; obj 897. Register ip R86 through register-const zero R110, register-const npcFlag R106, register player R105; const on ip never tried. Distinct const claimant born at the pid load should hold the mov EBX,EAX seat across V36 to the single push EBX. Confirm: mov EBX,EAX before V36, push EBX at branch, frame 0x124, size toward 898; refute: ip slot-reloaded, push-mem form, or seat/frame shift) */ /* R86: register ip claimant (orig mov EAX,[ESP+0x18] pid.m_0 / by-value copy stores / mov EBX,EAX / call V36 / mov EAX,m_2de6c[idx] / test EAX,EAX / push EBX / jnz -- ip is EBX-resident across V36 and pushed once before the branch, EBX free after len dies at Write2, rak=EDI/idx=ESI/this=EBP; plain ip R84 can take a slot and reload per arm, register hint claims the orig EBX seat) R84W56: named ip copy born before V36 (orig mov EAX,pid.m_0/mov [ESP-copy],EAX/mov EBX,EAX at V36 by-value copy, EBX survives V36 and is pushed before the m_2de6c test/branch, import call duplicated in both arms; pid.m_0 read inside each arm reloads from pid slot after the branch instead of the pre-branch EBX push) */
    m_23e44[idx] = rak->V36(pid);
    register const long npcFlag = m_2de6c[idx]; /* R155: register const long npcFlag, int dropped (orig 898 obj 897 frame 0x124; orig mov EAX,[EBP+ESI*4+0x2de6c]/test EAX,EAX/push EBX/jnz npc arm 0x466483-8d, idx=ESI/this=EBP, npcFlag dies at guard; register-const int since B20R106, width never varied, mirroring long zero/one/idx/idArg/idSend/ip R144-R154. Confirm: EAX load+test/push EBX/jnz kept, size 898; refute: inert 897 or cmp-mem fold; semantics identical, long==int 32-bit) */ /* B20R106: register const npcFlag, const added to register copy (orig 898, obj 897; orig mov EAX,[EBP+ESI*4+0x2de6c] at 0x466483/test EAX,EAX/push EBX ip at 0x46648c/jnz 0x4664a6 npc arm -- load+test with push EBX interleaved between test and branch, this=EBP/idx=ESI/ip=EBX, frame 0x124. Register npcFlag copy R104 through register const player R105; const claimant never tried here. Distinct const node should keep the EAX load+test materialised and let push EBX schedule between test and jnz, recovering the missing byte. Confirm: EAX load+test, push EBX before jnz, frame/EH unchanged, size 898; refute: cmp-mem persists, push moves after branch, or npcFlag takes callee-saved/slot) */ /* B20R104: named copy for log-branch test (orig 898 obj 897; orig mov EAX,[EBP+ESI*4+0x2de6c] 0x466483/test EAX,EAX/push EBX ip/jnz npc arm load+test, 1B longer than cmp-mem direct test since R93 inversion; copy form never dosed here. Confirm: EAX load+test before push EBX, frame 0x124/EH unchanged, size 898; refute: cmp-mem persists or npcFlag takes callee-saved/slot) */
    if (npcFlag == 0) { /* R118: explicit ==0 npcFlag guard, negation dropped (orig mov EAX,m_2de6c[idx]/test EAX,EAX/push EBX/jnz npc arm 0x466483-8d, obj 897 vs 898 thru R117 goto-skip pass/serial; explicit form dosed npc param R114 but never npcFlag copy. Confirm test/push EBX/jnz layout kept, size 898; refute inert/cmp EAX,0) */ /* R93: branch inversion (orig mov EAX,m_2de6c[idx]/test EAX,EAX/push EBX ip/jnz 0x4664a6 npc-format arm, zero-format arm falls through first at 0x46648f, jmp join -- the !flag arm is the fallthrough, so source form is if(!flag)/else, not if(flag)/else which lays the npc arm first with jz. Confirm: test/jnz with 290 arm fallthrough and 264 arm after jmp, size toward 898; refute: layout unchanged or push ip moves into arms) */
        register char *const ipStr0 = Import004B2258_004661C0(ip); /* R141: register const-pointer ipStr0, const added mirror nm0 R137 and nm R140; orig import then mov ECX,[name] 0x466495 push EAX/ESI/ECX, obj 897 vs 898 frame 0x124. Confirm push order kept size 898; refute inert 897 */ /* B20R98 split import volatile name zero arm orig ECX reload */
        register char *const nm0 = *(char *volatile *)&name; /* R137: register const-pointer nm0, const added to zero-arm volatile-read copy (orig 898 obj 897; orig import call then mov ECX,[name] 0x466495, push EAX ipStr, push ESI idx, push ECX nm0, push fmt -- load-then-push ECX, nm0 never reseated, dies at Helper; plain register nm0 since B20R98, const on nm2 R134 and npc-arm nm plain, const never on nm0. Immutable claimant should keep the ECX load materialised ahead of the pushes instead of folding to push-mem 1B shorter. Confirm: mov ECX,[name] after import, push ECX, frame 0x124/EH unchanged, size 898; refute: inert 897 or nm0 slot/seat shift) */
        Helper00491FA0_004661C0(g_sz004BB290_004661C0, nm0, idx, ipStr0);
    } else {
        register char *const ipStr = Import004B2258_004661C0(ip); /* R143: register const-pointer ipStr, const added to register form (orig 898 obj 897 frame 0x124; orig import call 0x4664a6 then mov EDX,[name] 0x4664ac, push EAX/push ESI/push EDX/push fmt, ipStr=EAX never reseated, dies at Helper; zero-arm twin ipStr0 went const R141 and nm const R140, this arm's ipStr alone still plain register since B20R95. Immutable claimant completes the log-arm claimant set. Confirm: import-then-EDX-load order kept, size 898; refute: inert 897 or seat shift) */ /* B20R95: split import + named name copy npc log arm only (orig 898 obj 897 call import, mov EDX,[name] 0x4664ac, push EAX/push ESI/push EDX/push fmt; direct name arg can fold push dword [name] 1B shorter = standing -1. Copy born after import loads EDX pushes EDX, dies at Helper, ip=EBX/idx=ESI/this=EBP frame 0x124. Confirm: mov EDX,[name] after import, push EDX, 898; refute: push-mem persists/seat shift) */
        register char *const nm = *(char *volatile *)&name; /* R140: const nm npc arm mirror nm0 R137 (orig mov EDX,[name]/push EDX; obj897 orig898; confirm 898, refute inert) */ /* B20R99: volatile-read name copy npc arm (orig mov EDX,[name] after import, push EDX; plain nm fold-prone push-mem, mirror R98 zero-arm). Confirm EDX reload; refute push-mem */
        Helper00491FA0_004661C0(g_sz004BB264_004661C0, nm, idx, ipStr);
    }
    CPlayer004661C0 *const player004661C0 = m_25d84[idx]; /* R149: plain const player, register dropped (orig 898 obj 897; orig mov ECX,[EBP+ESI*4+0x25d84]/add ESP,0x10/call transient ECX; register since B20R113. Confirm ECX load+add ESP,0x10 frame 0x124 size 898; refute inert 897) */ /* B20R113: register const-pointer player, const added to register copy (orig mov ECX,[EBP+ESI*4+0x25d84] at 0x4664c0, add ESP,0x10, call 0x484b70 -- this-load materialised in ECX before cleanup, never reseated, dies at call, this=EBP/idx=ESI frame 0x124, 898; obj 897. Register player R105, const on rak R100/idx R103/npcFlag R106/zero R110/ip R111 -- never on player. Immutable claimant should hold the ECX load ahead of add ESP. Confirm: ECX load before add ESP,0x10, frame/EH unchanged, size 898; refute: inert 897 or player callee-saved/slot) */ /* B20R105: named register player copy at Method00484B70 site (orig 898 obj 897; orig mov ECX,[EBP+ESI*4+0x25d84] at 0x4664c0/add ESP,0x10/call 0x484b70 -- this-load materialised in ECX as its own step after the log Helper call, before the stack cleanup. Direct index call since forever through register sub/sub2 tail copies R90/R91, register const idx R103, npcFlag copy R104; this call site never dosed, direct form can fold/reorder the this-load against add ESP. Named copy born at orig load point forces load-then-call, dies at call, this=EBP/idx=ESI frame 0x124. Confirm: mov ECX,[EBP+ESI*4+0x25d84] before add ESP,0x10, size 898; refute: load folds after cleanup, player takes callee-saved/slot, or frame shift) */
    player004661C0->Method00484B70();
    register CSub004661C0 *const sub = g_net004661C0->m_4; /* B20R116: register const-pointer sub, const added to register form (orig mov EAX,[g] 0x4664cf, mov ECX,[EAX+4], push ESI, call -- m_4 this-load via EAX into ECX before arg push, never reseated; register sub R91, register-const player R113, const never on sub. Confirm load pair before push, size 898; refute inert 897) */ /* B20R91: register m_4 copy at tail site (orig 898B, obj 897B: mov EAX,[0x4fc438] at 0x4664cf, mov ECX,[EAX+4], push ESI, call 0x46ae10 -- m_4 this-load materialised via EAX into ECX BEFORE the arg push, same EAX-form g_net load as the rak site at 0x466444; the direct chained call lets the scheduler emit push ESI first or take the ECX-form load, a byte-order candidate for the standing -1. Tail m_0 site dosed B20R90, rak B20R87, idx B20R88, isNpc B20R89, this m_4 site never dosed. Named register copy as its own statement forces load-then-push with ECX as this destination so g_net should load via EAX; it dies at the call, this=EBP/idx=ESI unchanged, frame 0x124. Confirm: EAX-form g_net load plus mov ECX,[EAX+4] precedes push ESI, size toward 898; refute: push still emitted first, ECX-form load, or frame/seat shift) */
    sub->Method0046AE10(idx);
    register CSub2_004661C0 *const sub2 = g_net004661C0->m_0; /* R125: register const-pointer sub2, const added to register form (orig 898, obj 897; orig mov ECX,[0x4fc438]/mov ECX,[ECX]/test ECX,ECX/jz 0x4664dd-e7 retained as this to call 0x46dbf0, never reseated; register sub2 B20R90, const never here, mirroring sub R116. Confirm: ECX load+test retained, frame 0x124, size 898; refute: inert 897 or reload) */ /* B20R90: register m_0 copy at tail site (orig 0x4664dd mov ECX,[0x4fc438], mov ECX,[ECX], test ECX,ECX, jz, push ESI, call 0x46dbf0 -- m_0 loaded once in ECX, tested, retained as this; the direct if plus reload inside can emit cmp dword ptr [ECX],0 plus a second ECX load. This exact form was dosed at sibling 0x465560 in B20R88/B20R89 but never at this tail site; idx B20R88, isNpc B20R89, rak B20R87 and the row/len/ip axes are already tried here. A named register copy forces load+test+retain, dies at the call, this=EBP/idx=ESI unchanged, frame 0x124. Confirm: mov ECX,[ECX]/test ECX,ECX with no reload; refute: cmp-mem form persists or frame/seat shift) */
    if (sub2 == 0) goto noSub2_004661C0; { /* R121: inverted sub2 goto-skip, nested-if dropped (orig test/jz past call, obj 897 vs 898; positive if thru R120. Confirm jz-skip layout, frame 0x124, size 898; refute inert) */ /* B20R115: explicit !=0 tail sub2 guard (orig test ecx,ecx/jz 0x4664dd-e7, obj 897 vs 898; truthiness thru R114). Confirm test ecx/jz, 898; refute inert. */
        sub2->Method0046DBF0(idx);
    }
noSub2_004661C0:;
    m_30d4c = m_30d4c + 1; /* B20R161: operand-first counter increment, 1-first dropped (orig 898 obj 897 frame 0x124; orig mov EAX,[EBP+0x30d4c]/inc EAX/mov ECX,EBP/mov [EBP+0x30d4c],EAX 0x4664ef-f8, load-first single RMW interleaved with receiver load before Method00466080 call; counter cycled postfix/prefix B20R112, compound R119, plain reassign 1-first R126/R133, field-first addition never spelled. Confirm: load/inc/mov ECX,EBP/store interleave kept, frame 0x124, size 898; refute: inert 897 or folded inc dword ptr mem) */ /* R133 */ /* R126: plain reassign counter inc (orig load/inc/store 0x4664ef-f8, obj 897 vs 898; compound thru R125, prefix pre-R119. Confirm load/inc/store size 898; refute inert) */ /* R119: compound-assign counter inc, prefix dropped (orig load/inc/store tail, obj 897 vs 898 thru R118. Confirm size 898; refute inert) */ /* B20R112: prefix increment, postfix dropped (orig mov EAX,[EBP+0x30d4c]/inc EAX/mov ECX,EBP/store 0x4664ef, obj 897 vs 898; twin 66550 prefix-decrement R109, prefix form never dosed here through register-const ip R111. Prefix result node lets mov ECX,EBP interleave between inc and store like orig instead of a dead postfix copy claimant. Confirm: load/inc/mov ECX,EBP/store, frame 0x124, size 898; refute: inert 897 or seat shift) */
    Method00466080();
    Method00465C50();
    return 1;
}

// ---- 0x00466550 (player pool Delete) ----
struct CBit00466550 {
    char _pad[0x114];
    CBit00466550();
    ~CBit00466550();
    void Write(char *data, int bits, int flag);
    // B19R4: Write<T> value copies (orig copy slot below
    // bs, id dword store, reason byte store; x/b struct
    // form -4).
    // B19R7: volatile copy locals in the shaped dummy
    // (orig copy slot below bs stored/reloaded around
    // the Write calls; plain copies obj -4). Sole
    // caller is 0x466550 in this TU.
    void WriteVal(unsigned short v)
    {
        volatile unsigned short c = v;
        Write((char *)&c, 16, 1);
    }
    // B20R4: 16-bit write of a dword copy (orig copy slot
    // dword store from EBP=id param dword; ushort copy
    // word store, obj -1). Sole caller 0x466550.
    void WriteVal16Dword(int v)
    {
        volatile int c = v;
        Write((char *)&c, 16, 1);
    }
    void WriteVal(unsigned char v)
    {
        volatile unsigned char c = v;
        Write((char *)&c, 8, 1);
    }
};

extern void Helper00491FA0_00466550(const char *fmt, ...);
extern void Helper004A1368_00466550(void *p);
extern char g_sz004BB310_00466550[];
extern char g_sz004BB2E8_00466550[];
extern char g_sz004BB2BC_00466550[];

struct CPlayer00466550 {
    void Method00484B00();
};

struct CSub00466550 {
    void Method0046AE90(int id, int reason); /* R75W59: int reason, orig push EBP dword (r=movzx byte); uchar param forced byte reload/movzx per notify */
};

struct CSub2_00466550 {
    void Method0046DC50(int id, int reason); /* R75W59: int reason, orig push EBP dword (r=movzx byte); uchar param forced byte reload/movzx per notify */
};

struct CObjPool00466550 {
    void Method004656C0(int id, int obj);
};

struct CNet00466550 {
    CSub2_00466550 *m_0;
    CSub00466550 *m_4;
    char _pad[0x14 - 8];
    CObjPool00466550 *m_14;
    void SendAll00493960(const char *rpc, CBit00466550 *bs, int to, int type) const; /* R137: const SendAll, see net below */
};
extern CNet00466550 *g_net00466550;

struct CUnk00466550 {
    char _pad[0x23e44];
    int m_23e44[1000];
    int m_24de4[1000];
    CPlayer00466550 *m_25d84[1000];
    char m_26d24[1000][25];
    int m_2cecc[1000];
    int m_2de6c[1000];
    char _pad2[0x30d4c - (0x2de6c + 1000 * 4)];
    volatile int m_30d4c; /* B20R34: volatile counter forces orig load/dec/store (mov EAX,[EDI+0x30d4c]/dec EAX/store, add ESP/mov ECX interleaved; cnt local B20R33 obj still -5, folded dec-mem) */
    void Method00466080();
    void Method00465C50();
    int Wrap(unsigned short id, unsigned char reason); /* B20R79: BYTE reason param, see rationale */
};

int CUnk00466550::Wrap(unsigned short id, volatile unsigned char reason) /* B20R97: volatile reason parameter, definition only (orig 478, reason byte movzx into r then spilled and reloaded for both log arms, param slot is its first home; reason plain through named r copy R95 and volatile r copy R96, volatile on the parameter untried; confirm: reason param-slot byte load kept, size toward 478; refute: inert, size/seats unchanged). Same values and order, not mangled. */
{
    /* B20R31: plain locals, no register/volatile/zero/idCopy
       claimant tricks. Asm evidence: idx=ESI movzx held for
       every index/notify/log, zero=EBX xor after first slot
       load and reused as pool-loop counter (inc ebx/cmp
       ebx,0x7d0/jl, xor ebx after), r=EBP movzx reason byte
       spilled to home slot below bs and reloaded for log,
       p then pool then id dword reuse EBP sequentially,
       bs ctor lea hoisted before the three zero stores,
       decrement is load/dec/store of m_30d4c. Literal 0
       stores/args CSE to EBX; prior register/volatile
       locals forced extra slots/coloring, obj 477 vs 478. */
    /* B20R53: idx materialized once after range check, guards index by idx (asm evidence: orig mov EAX,[ESP+0x10]/cmp AX,0x3e8/jnc, movzx ESI,AX once, then mov EAX,[EDI+ESI*4+0x24de4] and cmp [EDI+ESI*4+0x25d84],EBX; combined guard indexing by ushort id before idx decl forces repeated id reload/movzx, obj 493 vs 478) */
    if (1000 <= id) /* R139: swapped id bound operands, twin 0x4646a0 R135 (orig mov EAX,[ESP+0x10]/cmp AX,0x3e8/jnc fail 0x46655e-78, movzx ESI,AX fallthrough; obj 477 vs 478, id>=1000 spelling never swapped here. Confirm cmp AX,0x3e8/jnc kept, frame 0x120, size 478; refute inert 477) */
        return 0;
    /* B20R76: unsigned int idx materialized after the
       range check (asm evidence: orig cmp AX,0x3e8/jnc,
       movzx ESI,AX once, every index/notify/log uses ESI
       dword; ushort idx B20R53 obj 496 vs 478, repeated
       id reload/movzx at each indexing site. Uint idx in
       the pre-R53 combined-guard form was 477; uint idx
       after a separate range check plus R75 int-reason
       notify pushes is the untried combination) */
    enum EIdx00466550 { EIdx00466550_ }; register EIdx00466550 idx = (EIdx00466550)id; /* B20R98 enum idx ESI distinct claimant never reassigned */ /* B20R87: register idx (ESI claimant). Orig movzx ESI,AX at 0x46657e right after cmp AX,0x3e8/jnc, ESI indexes m_24de4/m_25d84/m_2cecc/m_23e44/m_2de6c, push ESI at both notifies (0x4665b1, 0x4665c8) and both log calls, imul ESI,ESI,0x19 at 0x46669e destroys it at last use in the zero arm; EBX is the separate zero/loop-counter seat (xor EBX,EBX at 0x466588). Register hints here were tried on r (R83, EBP) and i (R85, EBX), never on idx; plain uint idx since R76 can lose the ESI claim or be rematerialized from the id param home. Same value/checks. Confirm: movzx ESI,AX once, no idx frame slot; refute: idx takes EBX or a stack slot appears */
    register long zero = 0; /* R153: register long zero, register hint restored on long form (orig xor EBX,EBX 0x466588, cmp-vs-EBX guards/stores throughout, pool counter inc EBX/cmp EBX,0x7d0/jl 0x466683-8a, xor EBX restore 0x46668c, zero=EBX whole function; register-const int R118, plain int R141, plain long R143, register+long combo never tried since zero absorbed pool counter R140. Confirm: xor EBX seat + counter/restore kept, frame 0x120, size 478; refute: inert 477 or zero slot-resident/seat shift) */ /* R143: plain long zero, plain int dropped (orig 478 obj 477 frame 0x120; orig xor EBX,EBX zero seat 0x466588, cmp-vs-EBX guards/stores, then pool counter inc EBX/cmp EBX,0x7d0/jl 0x466683-8a and xor restore; zero went plain R141 and counter R140 but type never varied, pool counter i was long R128/R129 before zero absorbed it. Long width claimant on the EBX guard/store/counter seat. Confirm: xor EBX/cmp-vs-EBX/inc-cmp-jl kept, frame 0x120, size 478; refute: inert 477 or zero slot/seat shift) */ /* R141: plain zero, register dropped (orig 478 obj 477; zero xor EBX 0x466588, cmp-vs-EBX guards/stores, pool counter inc/cmp 0x7d0/jl + xor restore 0x466683-8c, log-arm cmp/store; register-const claimant R118 when zero was guard/store only, R140 made it the counter and dropped const but kept register, plain zero never dosed. Live across calls plus counter forces callee-saved seat anyway, hint only skews priority vs idx ESI/this EDI/EBP chain. Confirm 478 xor EBX/cmp-vs-EBX/inc-cmp-jl kept frame 0x120; refute inert 477 or zero slots/seat shift) */ /* R118: named register-const zero claimant for guards/stores (orig xor EBX,EBX after first slot load 0x466588, cmp EAX,EBX/cmp mem,EBX/cmp ECX,EBX/cmp EBP,EBX, zero stores m_24de4/m_2de6c from EBX, obj 477 vs 478 thru R117 switch log arms; literal 0 everywhere, named zero never dosed in this function. Confirm EBX zero seat across guards+stores, frame/EH same, size 478; refute inert 477 or zero slot) */
    register const long occupied00466550 = m_24de4[idx]; /* R156: register const long occupied, register hint added to R155 const-long decl-init (orig 478 obj 477 frame 0x120; orig mov EAX,[EDI+ESI*4+0x24de4] 0x466581, xor EBX,EBX, cmp EAX,EBX/jz fail 0x466588-8c, idx=ESI/this=EDI/zero=EBX, occupied dies at guard; plain R148/R150, const R154, const long R155, register never here, mirroring twin 0x4646a0 register const long occupied R155. Confirm: EAX load, xor EBX between load and cmp, cmp EAX,EBX/jz kept, frame 0x120, size 478; refute: inert 477 or cmp-mem fold. Same value/checks/order) */ /* R155: const long occupied, int dropped mirroring twin 0x4646a0 R151/R152 (orig 478 obj 477 frame 0x120; orig mov EAX,[EDI+ESI*4+0x24de4]/xor EBX,EBX/cmp EAX,EBX/jz fail 0x466581-8c, idx=ESI/this=EDI/zero=EBX, occupied dies at guard; plain int thru R150 decl-init, const int R154, width never varied. Confirm: EAX load/cmp EAX,EBX/jz kept, size 478; refute: inert 477 or test fold; semantics identical, long==int 32-bit) */ /* R154: const occupied, plain since R148/R150 decl-init, constness never varied (orig mov EAX,[EDI+ESI*4+0x24de4] 0x466581, xor EBX,EBX 0x466588, cmp EAX,EBX/jz 0x46658a-8c, then cmp m_25d84 mem,EBX; write-once EAX claimant distinct from zero EBX/idx ESI). Confirm=EAX load, xor EBX between load and cmp, cmp EAX,EBX/jz, frame 0x120, size 478; refute=inert 477 or cmp-mem/seat shift. */  /* B20R150: occupied decl-init, assignment-in-condition dropped, mirroring twin 0x4646a0 R149 (orig 478 obj 477 frame 0x120; orig mov EAX,[EDI+ESI*4+0x24de4] 0x466581, xor EBX,EBX zero born between load and cmp EAX,EBX/jz 0x466588-8c, then cmp m_25d84 mem,EBX; copy introduced assignment-in-condition R148, decl-init never here. Confirm: EAX load, xor EBX, cmp EAX,EBX/jz, size 478; refute: cmp-mem persists or inert 477) */ /* R148: named occupied copy, assignment-in-condition below (orig 478 obj 477 frame 0x120; orig mov EAX,[EDI+ESI*4+0x24de4] 0x466581, xor EBX,EBX zero born between load and cmp EAX,EBX 0x466588-8a, jz fail, then cmp m_25d84 mem,EBX -- first guard is load+cmp register form, second is cmp-mem. Direct m_24de4[idx]==zero since R86 separate guards invites cmp-mem for both; named copy dosed twin 0x4646a0 occupied R77/R127, never here. Confirm: mov EAX load, xor EBX, cmp EAX,EBX/jz, frame 0x120, size 478; refute: cmp-mem persists or inert 477) */
    if (zero == occupied00466550) /* B20R161: swapped occupied guard operands, occupied-first dropped (orig 478 obj 477 frame 0x120; orig mov EAX,[EDI+ESI*4+0x24de4] 0x466581, xor EBX,EBX 0x466588 born between load and cmp EAX,EBX/jz fail 0x46658a-8c, idx=ESI/this=EDI/zero=EBX; guard dosed only for explicit ==0 split R86 and zero-tying, operand order never varied, unit swaps so far only id bound R139 and pool bound R138. Confirm: load/xor EBX/cmp EAX,EBX/jz order kept, frame 0x120, size 478; refute: inert 477 or cmp flips to EBX,EAX) */ /* R86: separate explicit ==0 guards (orig cmp EAX,EBX/jz then cmp mem,EBX/jz at 0x46658a/0x466592, EBX zero born between first load and first cmp; combined !||! guard retained since R53 may emit test forms / different zero-seat scheduling) */
        return 0;
    if (m_25d84[idx] == (CPlayer00466550 *)zero)
        return 0;
    CSub00466550 *const sub = g_net00466550->m_4; /* R152: plain const-pointer sub, register dropped (orig 478 obj477; orig sub pure ECX transient mov eax,[g_net]/mov ecx,[eax+4] 0x46659f-a4 dead at call, never callee-saved; register R92/register-const R116 only forms, plain const-pointer never). Confirm ECX load before push ebp, frame 0x120, size 478; refute inert 477 or seat shift. */ /* B20R116: register const-pointer sub, const added to register form (orig mov EAX,[g] 0x46659f, mov ECX,[EAX+4], push EBP/push ESI, call -- m_4 this-load in ECX before both pushes, never reseated; register sub R92, register-const p R110, const never on sub. Confirm ECX load before pushes, size 478; refute inert 477) */ /* B20R92: register sub claimant (orig 478 obj 477 mov EAX,[0x4fc438], mov ECX,[EAX+4], push EBP, movzx EBP,reason, pushes, spill, call; plain since R82 while r/i/idx/idd/pool/p/sub2 hinted R83-R91, never sub. Confirm EAX/ECX load before push EBP, no reload, size toward 478; refute sub in EBP plus mov ECX,EBP or reload) */ /* R82: named receiver loaded before r is born (orig mov EAX,g_net/mov ECX,[EAX+4], then push EBP/movzx EBP,byte reason, spill after arg pushes) */
    register const long r = (unsigned char)reason; /* R147: explicit uchar cast on r initializer (orig 478 obj477; orig movzx EBP,byte[ESP+0x144] 0x4665a8, push EBP both notifies, spill [ESP+0x1c]; r register-const R103/long R144, width cast never dosed. Confirm movzx+spill, frame 0x120, 478; refute inert 477) */ /* R144: register const long r, int dropped (orig 478 obj 477 frame 0x120; orig movzx EBP,byte reason 0x4665a8, push EBP both notifies, spill mov [ESP+0x1c],EBP, reloaded mov EDX/ECX,[r slot] in both log arms; r register-const int since R103, type never varied, zero went long R143. Confirm: movzx EBP/spill/log reloads kept, size 478; refute: inert 477 or r slot/seat shift) */ /* B20R103: register const r, const added to register form (orig 478 obj 477; orig movzx EBP,byte reason at 0x4665a8, push EBP both notifies, spill slot stored mov [ESP+0x1c],EBP, reloaded mov EDX/ECX,[r slot] in both log arms after EBP reuse, never reseated. Register r R83 through register idx/sub/sub2/p/idd/pool R87-R92, reference net R93, volatile-read rz/rr R96/R99, volatile reason param R97, enum idx R98, const pool R100, operand swaps R101/R102; const never on r. Immutable claimant may restore the missing byte via spill/reload shape. Confirm: movzx EBP + spill store + log-arm reloads, frame/EH unchanged, size 478; refute: size stays 477 or r seat/slot shift) */ /* R83: register r in uint-idx+named-receiver+idd context (orig movzx EBP,byte reason, push EBP for both notifies, spill slot below bs reloaded for log after EBP reuse; plain r since B20R31 may slot/reload per notify) */
    sub->Method0046AE90(idx, r);
    CSub2_00466550 &sub2ref = *g_net00466550->m_0; register CSub2_00466550 *const sub2 = &sub2ref; /* R132 */ /* R122: register const-pointer sub2, const added to register form (orig mov ECX,[g_net]/mov ECX,[ECX]/cmp ECX,EBX/jz 0x4665bb-c5 retained as this to call 0x466dc50, obj 477 vs 478; register sub2 B20R91, const on sub R116/p R110 never sub2. Confirm ECX load+cmp EBX frame 0x120 size 478; refute inert) */ /* B20R91: register sub2 claimant (orig mov ECX,[g_net] at 0x4665bb, mov ECX,[ECX], cmp ECX,EBX, jz, then push EBP/push ESI/call with ECX retained as this -- one ECX load tested against the EBX zero seat and kept across both arg pushes, no sub2 frame slot and no reload; plain named sub2 since R82 can be cmp-mem tested or reloaded into ECX after the pushes. All callee-saved seats are already claimed at this point (EBX zero, ESI idx, EDI this, EBP r), so the hint cannot steal a seat or grow the frame, it only raises retention priority for the ECX claimant; register hints R85-R90 went to i/guards/idx/idd/pool/p, never sub2. Confirm: mov ECX,[g_net]/mov ECX,[ECX]/cmp ECX,EBX/jz before the pushes, no reload; refute: cmp-mem form, ECX reload after pushes, or a seat/frame shift) */ /* R82: named receiver as single ECX claimant (orig mov ECX,g_net/mov ECX,[ECX]/cmp ECX,EBX/jz, ECX reused as this, r/idx pushed from EBP/ESI) */
    if (sub2 != (CSub2_00466550 *)zero) /* B20R162: positive zero-tied sub2 guard, goto-flatten dropped (positive literal R106, goto R119, zero-tied goto R125; combo untried). Orig mov ECX,[g_net]/mov ECX,[ECX]/cmp ECX,EBX/jz past call 0x4665bb-c9, ECX=this across pushes. Confirm cmp ECX,EBX/jz kept, frame 0x120, size 478; refute inert 477. */ /* R125: sub2 guard zero-tied (orig 478, obj 477; orig mov ECX,[g_net]/mov ECX,[ECX]/cmp ECX,EBX/jz 0x4665bb-c5 against EBX zero seat, same cmp-against-EBX as m_24de4/m_25d84/p/pool guards -- all zero-tied by R123, this guard alone still literal 0 since R119 flatten. Confirm: cmp ECX,EBX kept, size 478; refute: inert 477 or test ECX form) */ /* R119: goto-flattened sub2 guard (orig cmp ECX,EBX/jz past call, obj 477 vs 478 thru R118 named zero. Confirm cmp/jz size 478; refute inert) */ /* B20R106: explicit !=0 test on sub2 (orig 478 obj 477; orig mov ECX,[g_net] 0x4665bb/mov ECX,[ECX]/cmp ECX,EBX zero seat 0x4665c3/jz 0x4665ce, ECX retained as this across push EBP/push ESI; explicit ==0 dosed entry guards R86, p !=0 R104, m_2de6c ==0 R105, sub2 test plain through register sub2 R91 -- pool test stays plain as control. Confirm: cmp ECX,EBX (not test ECX,ECX) before the pushes, frame/EH unchanged, size 478; refute: test form persists/inert 477 or seat shift) */
        sub2->Method0046DC50(idx, r);
    register CPlayer00466550 *const p = m_25d84[idx]; /* B20R110: register const-pointer p, const added to register form (orig mov EBP,[EDI+ESI*4+0x25d84] at 0x4665ce, cmp EBP,EBX, m_24de4 zero store interleaved, jz, mov ECX,EBP call 0x484b00, push EBP call 0x4a1368 -- p never reseated, dies at delete, idx=ESI/this=EDI/zero=EBX frame 0x120, 478; obj 477 through register p R90, explicit p test R104, register const r R103/pool R100 -- const-pointer on p never tried. Distinct const claimant should keep the single EBP load as its own node through cmp/this-copy/push instead of folding the reload into ECX; confirm EBP load/cmp EBP,EBX/mov ECX,EBP/push EBP, frame 0x120, size toward 478; refute inert or p slot/seat shift) */ /* B20R90: register p claimant, the missing EBP-chain link (orig mov EBP,[EDI+ESI*4+0x25d84] at 0x4665ce, cmp EBP,EBX, m_24de4 zero store interleaved before jz, mov ECX,EBP call 0x484b00, push EBP call 0x4a1368, no p frame slot; register hints dosed on r R83, i R85, idx R87, idd R88, pool R89 but never p, plain p since B20R31 can slot or reload ECX for the method call. Frame-neutral. Confirm: single EBP load of m_25d84[idx], cmp EBP,EBX, mov ECX,EBP and push EBP with no p slot; refute: p takes a slot or another register, or idd loses EBP) */
    if ((m_24de4[idx] = zero, p) != (CPlayer00466550 *)zero) { /* R149: comma-sequenced m_24de4 zero store into p test (orig 478 obj 477; orig cmp EBP,EBX 0x4665d5/store 0x4665d7/jz 0x4665de interleave; separate store thru occupied-copy R148. Confirm cmp/store/jz frame 0x120 size 478; refute inert 477) */ /* B20R104: explicit !=0 test on p (orig 478 obj 477; orig mov EBP,[EDI+ESI*4+0x25d84] 0x4665ce/cmp EBP,EBX zero seat/m_24de4 store interleaved/jz 0x4665de; explicit ==0 dosed only entry guards R86, p test plain through register p R90/const r R103. Confirm: cmp EBP,EBX with store between cmp and jz, frame/EH unchanged, size 478; refute: test EBP,EBP persists/inert or seat shift) */
        p->Method00484B00();
        Helper004A1368_00466550(p);
    }
    m_23e44[idx] = m_2cecc[idx] = (int)(m_25d84[idx] = (CPlayer00466550 *)zero); /* R124: chained zero stores tied to named zero claimant (orig 478 obj 477, EBX zero stored m_25d84/m_2cecc/m_23e44 0x4665f4-6609; named zero R118 tied guards/i-init R121/pool guard R123, chain inner literal never zero-tied. Confirm three EBX stores size 478; refute inert 477) */ /* R120: bs declared after zero stores (orig EBX stores m_25d84/m_2cecc/m_23e44 before bs ctor call 0x4665f4-6609, obj 477 vs 478 bs-decl-first thru R119). Confirm stores before ctor lea/call size 478; refute inert) */
    CBit00466550 bs; /* B20R112: chained zero stores, separate stores dropped (orig lea ECX,[ESP+0x1c] bs, then EBX stores m_25d84/m_2cecc/m_23e44 in that order before bs ctor call 0x4665f0, obj 477 vs 478; chained zero form used dd40/459b40 but never here through register-const idd R111. Single chained node with inner m_25d84 store first mirrors orig store order and scheduling against the lea/ctor. Confirm: lea then three EBX stores then ctor, frame 0x120/EH kept, size 478; refute: inert 477 or store order flips) */
    register const long idd = *(int *)&id; /* B20R151: register const long idd, int dropped (orig id dword held in EBP across WriteVal16Dword, push EBP for SendAll 0x466657, idx=ESI/zero=EBX, frame 0x120; register-const idd R111, type never varied, mirroring r long R144/zero long R143. Confirm = size/match moves toward orig 478, idd=EBP kept; refute = unchanged 477/regresses) */ /* B20R111: register const idd, const added to register form (orig 478 obj 477; orig mov EBP,[id param] 0x46660e, copy store [ESP+0x24],EBP amid Write16 pushes, EBP held across both Writes, push EBP SendAll 0x466657, pool reuses EBP, idd never reseated; register idd R88, const r/pool/p R100-R110, const never on idd. Immutable claimant may keep single EBP load/copy-store/push chain instead of param-home reload. Confirm: mov EBP,[id] once + copy store from EBP + push EBP, frame 0x120/EH unchanged, size 478; refute: inert 477 or idd slot/seat shift) */ /* B20R88: register idd (EBP claimant; orig mov EBP,[id param] after bs ctor, copy store mov [ESP+0x24],EBP, EBP survives both Writes, push EBP SendAll to, pool reuses EBP, no idd slot; plain since R81, hints on r/i/idx but never idd, next link in r->p->idd->pool EBP chain. Frame-neutral. Confirm: mov EBP,[id] once, copy store from EBP, push EBP SendAll, pool EBP after; refute: idd slot/reload or pool displaced) */ /* R81: id dword claimant live across both Writes into SendAll (orig mov EBP,[id param] before Write16 push seq, copy store from EBP, push EBP as SendAll 'to'; reloading *(int*)&id at each use lets compiler re-read param home instead of holding EBP) */
    bs.WriteVal16Dword(idd); /* R80 */
    bs.WriteVal((unsigned char)reason); /* B20R115: explicit uchar cast WriteVal arg (orig byte reload mov al,[esp+0x144]/store Write temp 0x466632-, obj 477 vs 478; plain volatile reason thru R114). Confirm slot byte reload, 478; refute inert. */ /* B20R79: direct uchar arg, orig mov AL,byte [reason] */ /* B20R78: no reason=0 -- orig mov [ESP+0x144],EBX at 0x466622 is the EH state store (=0, bs live), not a reason zeroing: ESP there is 12B lower (3 Write arg pushes) than at the mov AL,byte [ESP+0x144] reload 0x466632, so the store hits the state slot (same slot set -1 at 0x4666fb via [ESP+0x134]) while the reload reads the reason param home (identical ESP+offset as the movzx EBP,byte reason at 0x4665a8). Orig 8-bit Write sends (unsigned char)reason reloaded from the param home; reason=0 + volatile read (B20R5/B20R35, from the same-offset misread) writes a folded/volatile 0 and adds a param-home store orig lacks. Plain param read in the R76 uint-idx + R75 int-notify-reason + R77 asymmetric-log context is untried. Confirm: mov AL,byte [reason param] + byte copy store, EH state 0 store interleaved in the Write16 push sequence, no param-home zero store; refute: byte loaded from the r spill slot or EH store hoisted before the bs ctor call) */
    const CNet00466550 &net = *g_net00466550; /* R137: const reference receiver + const SendAll decl above (orig 478 obj 477; orig mov ECX,[g_net] 0x46664f before push 2/push EBP idd/lea EDX bs/push EDX/push fmt/call, ECX=this retained through all arg pushes, no net slot; plain reference net since B20R93, const receiver/method never varied here. Const-this claimant ties the ECX load to a distinct immutable receiver node born before the pushes, may restore the missing byte. Confirm: mov ECX,[g_net] before push 2, frame 0x120/EH unchanged, size 478; refute: inert 477 or ECX load sinks among pushes. Dummy decl only, Wrap mangling unchanged) */ /* B20R93: reference receiver, not pointer copy (orig mov ECX,[g_net] first at 0x46664f, then push 2/push EBP/lea EDX bs/push edx/push str/call, ECX=this retained through all arg pushes, no net frame slot; pointer-copy net since R84 through register sub/sub2/p/pool/idd/idx/r/i claimant sweeps R83-R92 still obj 477 vs 478). A reference has no copy claimant to seat/slot: its address is the ECX load itself, so the load should pin ahead of the pushes exactly as orig, frame unchanged. Confirm: mov ECX,[g_net] before push 2, size 478, no net slot; refute: ECX load stays among pushes or a slot appears) */
    CBit00466550 *const bs167 = &bs; net.SendAll00493960(g_sz004BB310_00466550, bs167, idd, 2); /* R81: push EBP-held idd, see above */ /* R167: named const bs-address temp, inline &bs arg dropped; confirm lea edx,[bs] amid push 2/push EBP/push edx/push fmt interleave kept, frame 0x120/EH kept, size toward 478; refute inert 477 or lea hoists ahead of pushes/seat shift. */
    CObjPool00466550 *const pool = g_net00466550->m_14; /* R157: plain const-pointer pool, register hint dropped (orig 478 obj 477 frame 0x120; orig mov EBP,[EAX+0x14] 0x46666c, cmp EBP,EBX 0x46666f, mov ECX,EBP loop 0x46667c, never reseated, last link of the EBP chain; register pool R89, const added B20R100, plain const-pointer combo never tried. Live across the loop calls it must seat EBP unaided beside idx=ESI and zero=EBX. Confirm: single EBP load plus cmp EBP,EBX plus mov ECX,EBP kept, frame 0x120, size 478; refute: inert 477 or pool slot reload or counter loses EBX) */ /* B20R100: const-pointer pool (orig mov EBP,[EAX+0x14] at 0x46666c, cmp EBP,EBX, mov ECX,EBP loop, never reseated; register pool R89, const-pointer never on pool. Confirm pool=EBP single load size 478; refute slot/reload or i loses EBX) */ /* B20R89: register pool claimant (orig 478B: mov EAX,[g_net]/mov EBP,[EAX+0x14]/cmp EBP,EBX/jz, loop mov ECX,EBP/call 0x4656c0, pop EBP only after the m_2de6c cmp -- pool is the last link of the r/p/idd/pool EBP chain, no pool frame slot; plain pool since B20R31, register hints dosed on r R83/i R85/idx R87/idd R88 but never pool, plain local can slot/reload ECX per iteration. Frame-neutral. Confirm: mov EBP,[EAX+0x14] once, cmp EBP,EBX, mov ECX,EBP in loop; refute: pool slot/reload or i loses EBX) */
    if (pool != (CObjPool00466550 *)zero) { /* B20R123: pool guard tied to named zero claimant, literal 0 dropped (orig mov EBP,[EAX+0x14]/cmp EBP,EBX/jz 0x46666c-71, cmp-vs-zero-seat not test; explicit !=0 literal R108, named zero R118 with entry/p guards already zero-tied, pool guard never zero-tied, obj 477 vs 478. Confirm: cmp EBP,EBX/jz, i reuses EBX counter, frame 0x120/EH unchanged, size 478; refute: test EBP,EBP persists/inert 477 or seat shift) */ /* R108: explicit !=0 pool test, left plain as control in R106 (orig cmp EBP,EBX zero seat/jz 0x46668e; confirm cmp EBP,EBX size 478, refute test/inert 477). */
        /* R140: zero itself is counter, i dropped */ /* R129 fill-in (worker 429): plain long pool i, register long R128 */ /* R128: long pool counter i (register int R121, j long twin 4583f0 R127; orig EBX counter cmp EBX,0x7d0/jl, obj477 vs478). Confirm cmp/jl size 478; refute inert 477. */ /* R121: pool counter init from named zero claimant (orig EBX zero seat reused as counter, cmp EBX,0x7d0/jl, xor EBX after loop, obj 477 vs 478; literal i=0 thru named-zero R118-R120. Confirm i=EBX no re-xor, size 478; refute inert) */ /* R107: pool loop do-while, prefix-inc cond below (orig bottom-tested inc/cmp 0x7d0/jl no entry cmp; confirm 478 i=ebx, refute inert 477). */ for (; 0x7d0 > zero; ++zero) /* R165: hex pool-loop bound, decimal 2000 in every dose (orig cmp EBX,0x7d0 0x466684, obj 477 vs orig 478). Confirm toward 478 EBX counter kept; refute inert 477. */ /* R85W57: register loop counter (orig EBX zero seat reused as counter: push EBX/mov ECX,[id param]/push ECX/mov ECX,EBP pool/call/inc EBX/cmp EBX,0x7d0/jl, xor EBX,EBX after loop restores zero; plain for-int i can take a frame slot with inc/cmp-memory loop form, obj 507 vs 478) */
        {
            register const long idl = *(int *)&id; /* R158: register const long idl, plain const int dropped (orig 478 obj477 frame 0x120; orig mov ECX,[id param] per pool iteration, push ECX, dies at call, register idl and const idl tried separately, long combo never. Confirm ECX reload plus push per iteration, zero EBX counter kept, size toward 478; refute inert 477 or idl slot) */ /* R136: plain const idl, register dropped (orig 478 obj477; orig mov ECX,[id param] 0x466673/push ECX per pool iteration, caller-saved only, no callee-saved claimant; register const R114, plain const never. Confirm ECX load/push kept, size 478; refute inert/idl slot) */ /* B20R114: register const idl, const added to register loop copy (orig mov ECX,[id param] 0x466673/push EBX i/push ECX/mov ECX,EBP pool/call every iteration, idl never reseated, dies at call, i=EBX/idx=ESI/this=EDI/pool=EBP frame 0x120, 478; register idl R94 through register-const r/pool/p/idd R100-R111 and chained stores R112, const never on idl. Immutable claimant should keep the ECX load ahead of both pushes as its own node instead of folding to push-mem. Confirm: mov ECX,[id] before push EBX, frame/EH unchanged, size 478; refute: inert 477 or idl slot/seat shift) */ /* B20R94: loop-local id copy (orig 0x466673 mov ECX,[id param]/push EBX i/push ECX/mov ECX,EBP pool/call -- id dword loaded into ECX BEFORE both arg pushes, every iteration; direct *(int*)&id arg lets VC emit push EBX/push dword [id], 1B shorter, matching standing obj 477 vs orig 478. Named copy as its own statement forces the ECX load ahead of the pushes; all callee-saved seats taken (EBX i, ESI idx, EDI this, EBP pool) so it cannot steal a seat or grow the frame, dies at the call. Register hints R83-R93 went to r/i/idx/idd/pool/p/sub/sub2/net, never this loop reload. Confirm: mov ECX,[id] before push EBX, size 478; refute: copy folded to push-mem or frame/seat shift) */
            (*pool).Method004656C0(idl, zero);
        } zero = 0; /* R140: xor-restore zero after pool loop */ /* R138: swapped pool-loop bound (orig inc EBX/cmp EBX,0x7d0/jl, xor EBX,EBX restore; obj 477 vs 478) */
    }
    if (m_2de6c[idx] == zero) { /* B20R127: log arm if/else zero-tied, switch dropped (orig cmp m_2de6c,EBX 0x46668e/jnz else arm, zero arm fallthrough; switch R117 cannot zero-tie, obj 477 vs 478. Confirm: cmp mem,EBX/jnz, 478; refute: inert 477) */ /* R117: log arms as switch case/default, if/else dropped (orig cmp m_2de6c,EBX 0x46668e/pop EBP/jnz else arm, zero arm fallthrough, else stores zero after log; switch never in this function. Confirm cmp mem,EBX/pop/jnz layout, frame/EH same, size 478; refute inert 477 or arm order flips) */ /* B20R105: explicit ==0 on m_2de6c log-arm test (orig 478 obj 477; orig cmp dword [EDI+ESI*4+0x2de6c],EBX zero seat 0x46668e / pop EBP / jnz else-arm, zero arm fallthrough; !-form kept through entry-guard ==0 R86, p !=0 R104, const r R103 -- this site never explicit. Confirm: cmp mem,EBX with pop EBP between cmp and jnz, frame/EH unchanged, size 478; refute: test-mem form persists/inert 477 or seat shift) */
        register const long rz = *(volatile int *)&r; /* R159: register const long rz, int dropped (orig 478 obj477 frame 0x120; orig mov EDX,[ESP+0x10] r spill 0x466698, push EDX zero log arm, rz dies at push; volatile-read rz R96, register-const int R134, width never varied, mirroring long r R144, idd R151, idl R158 in this function, else-arm rr left int as control. Confirm EDX reload before pushes kept, size toward 478; refute inert 477) */ /* R134: register const rz, const added (orig mov EDX,[r spill] 0x466698/push EDX zero log arm, obj 477 vs 478; register volatile-read rz R96, const never on rz. Confirm EDX reload before pushes/imul, frame 0x120, size 478; refute inert 477) */ /* B20R96: volatile-read r copy, zero log arm only (orig 478 obj 477: mov EDX,[r spill] at 0x466698, push EDX, push ESI, imul ESI,ESI,0x19, lea EAX row, push EAX, push fmt -- spilled r reloaded into EDX before both pushes and the imul, 1B longer than push dword ptr [r spill]; zero arm still passes r direct, R95 dosed only the else arm with plain rr copy, which is fold-prone for a single-use push arg. Volatile read forces the EDX load ahead of the pushes/imul; &r uses the spill slot orig already has (mov [ESP+0x1c],EBP at 0x4665b2), rz dies at Helper, EBX zero/ESI idx/EDI this unchanged, frame/EH unchanged. Confirm: mov EDX,[r spill] before push EDX/push ESI/imul, size 478; refute: push-mem persists, r loses EBP notify seat, or frame shift) */
        Helper00491FA0_00466550(g_sz004BB2E8_00466550,
                                25 * idx + ((char *)this + 0x26d24), idx, rz); /* B20R101: commutative operand swap, product first in zero-arm row ptr (orig imul ESI,ESI,0x19 0x46669e then lea EAX,[ESI+EDI+0x26d24] 0x4666a1 SIB base=ESI product index=EDI this, else-arm lea EAX,[EDX+EDI+0x26d24] 0x4666c0 same base=product form; this-first explicit arithmetic since B20R77 before, SIB base/index follows operand order. Confirm lea [ESI+EDI+0x26d24] encoding with imul ESI kept, frame/EH unchanged; refute SIB unchanged/inert or imul moves to EDX/seat shift) */ /* B20R77: explicit idx*25 in zero arm only (orig push r/push ESI/imul ESI,0x19/lea EAX,[ESI+EDI+0x26d24] -- idx dead after the push, destroyed by the imul; else arm mov EDX,ESI/imul EDX,0x19 because idx stays live for the m_2de6c store. Identical m_26d24[idx] expressions in both arms invite a common imul-EDX form; the asymmetric explicit-arithmetic zero arm is untried in the R76 uint-idx context. Confirm: imul ESI in zero arm, imul EDX in else arm; refute: both arms imul EDX or an extra lea appears) */
    } else {
        register const long rr = *(volatile int *)&r; /* B20R160: register const long rr, int dropped mirroring rz long R159 (orig 478 obj 477 frame 0x120; orig else-arm mov ECX,[ESP+0x10] r-slot reload 0x4666b5 pushed for log, zero-arm twin mov EDX,[ESP+0x10] 0x466698; rz went long R159, rr stayed register const int since R135 -- width asymmetry never dosed. Confirm: single r-slot reload pushed, frame/EH kept, size 478; refute: inert 477 or rr reseats) */ /* R135: register const rr, const added to else-arm volatile-read copy, mirroring zero-arm rz const R134 (orig mov ECX,[ESP+0x10] r spill at 0x4666b5, mov EDX,ESI/imul EDX,0x19, push ECX 0x4666be -- reload ahead of imul, rr never reseated; plain register rr since R99 through rz-const R134, const never on rr); confirm mov ECX,[r spill] before imul + push ECX, frame 0x120, size 478, refute inert 477 or push-mem/seat shift. */ /* B20R99: volatile-read r copy else arm (orig mov ECX,[r spill] before imul, push ECX; plain rr fold-prone push-mem, mirror R96 zero-arm). Confirm ECX reload; refute push-mem */ /* B20R95: named r copy else log arm only (orig 478 obj 477 mov ECX,[r spill] 0x4666b5 before imul EDX,idx,0x19, push ECX/push ESI/lea EAX row/push EAX/push fmt; direct spilled-r can fold push dword [spill] 1B shorter, same fold R94 pool loop never log site. Copy forces ECX load ahead imul/pushes, EBX zero/ESI idx/EDI this frame unchanged. Confirm: mov ECX,[r spill] before imul push ECX 478; refute: push-mem/seat shift) */
        Helper00491FA0_00466550(g_sz004BB2BC_00466550,
                                idx * 25 + (char *)this + 0x26d24, idx, rr); /* B20R102: product-first explicit row ptr in else arm too (orig mov EDX,ESI/imul EDX,EDX,0x19/lea EAX,[EDX+EDI+0x26d24] 0x4666b9-0x4666c0, idx stays live in ESI for m_2de6c store; zero arm got product-first R101, else always m_26d24[idx] subscript since B20R77 asymmetric form). Same address/value; explicit product may force non-destructive EDX imul + base=product SIB as orig. Confirm imul EDX + lea [EDX+EDI+0x26d24], size toward 478; refute inert/seat shift) */
        m_2de6c[idx] = zero;
    }
    /* B20R33: explicit cnt local for the decrement (asm
       evidence: orig mov EAX,[EDI+0x30d4c] / add ESP,0x10 /
       dec EAX / mov ECX,EDI / mov [EDI+0x30d4c],EAX, a
       load/dec/store sequence; plain m_30d4c-- obj is -5,
       consistent with a folded dec-memory form. A named
       cnt forces the load/dec/store shape). */
    m_30d4c -= 1; /* R146: compound-assign counter decrement (orig 478 obj 477; orig mov EAX,[EDI+0x30d4c]/add ESP,0x10/dec EAX/mov ECX,EDI/mov [EDI+0x30d4c],EAX/call 0x4666d9-eb single RMW node interleaved; plain postfix/prefix/comma/plain-reassign R126 tried, -= never here, twin 0x4661c0 R119. Confirm: load/add/dec/mov ECX,EDI/store interleave, frame 0x120/EH kept, size 478; refute: inert 477 or folded dec dword [mem]) */ Method00466080(); /* R126: plain reassign counter dec, comma-this dropped (orig load/dec EAX/store 0x4666d9-e5, obj 477 vs 478; comma form thru R125. Confirm load/dec/store size 478; refute inert) */ /* B20R113: comma-sequenced decrement into explicit-this receiver (orig 478 obj 477; orig dec EAX 0x4666e2/mov ECX,EDI 0x4666e3/store 0x4666e5/call 0x4666eb -- receiver load interleaved between dec and volatile store; volatile counter B20R34 and prefix R109 always separate statements, comma-sequencing never in this function. One expression makes dec/store and receiver one scheduling unit, may seat mov ECX,EDI between dec and store. Confirm: load/dec/mov ECX,EDI/store/call, frame 0x120/EH kept, size 478; refute: inert 477 or store before mov ECX) */ /* R109: prefix decrement, orig load/dec/store interleaved with arg cleanup */
    Method00465C50();
    return 1;
}
