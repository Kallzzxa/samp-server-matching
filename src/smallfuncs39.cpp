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
    void Method00462D10(char *buf);
};
extern CGlobal00459B40 g_00459B40_004F6331;

extern __declspec(dllimport) int __stdcall Import00459B40_004B2278(
    const char *s);
extern __declspec(dllimport) void __stdcall Import00459B40_004B2060(
    void *handle);
extern unsigned __stdcall Thread00459B40(void *arg);
extern void *Helper00459B40_004A1EF1(void *security, unsigned int stack,
                                     unsigned (__stdcall *start)(void *),
                                     void *arg, unsigned int flags,
                                     unsigned int *threadId);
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
    void *m_374;
    char _pad6[0x3b4 - 0x374];
    CPlugin00459B40 **m_3b8;
    int m_3bc;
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

bool CUnk00459B40::Wrap(unsigned short maxConnections, unsigned short port,
                        int a3, const char *host)
{
    // B18R8: host copy local (orig EBX=host loaded before
    // the socket check, reloaded after the new[] loop).
    if (V10())
        return false; // B19R7: upstream bool return
    // B20R19: dead top i declaration removed
    // B18R13: zero test (orig test DI,DI / jbe;
    // signed <=0 form same size).
    // B19W03: unsigned <=0 form (orig test DI,DI / jbe;
    // !x gave test/je, signed <=0 same size).
    if ((unsigned int)maxConnections <= 0)
        return false;
    // B18R11: hostCopy loaded after the early checks
    // (orig EBX=host after cmp m_c18,-1; top decl
    // hoisted the load ahead of the V10 call).
    /* B20R25: eliminate the hostCopy local entirely and pass the host parameter directly (CI +0x1e4 orig 57 push edi, obj 33 re-xor edi, early jumps +2). Prior doses dropped hostCopy's register hint (R20), split/aliased the later host2 (R23/R24) and dropped/split every other claimant, but a real hostCopy local live across the socket/new[] calls always remained as a function-scope callee-saved claimant that can take EDI in allocator coloring and evict zero. With no host local at all, the parameter load for CreateBoundSocket can still take EBX on merit while zero keeps EDI through the thread pushes. Same value/semantics. */
    if (m_c18 == -1) {
        m_c18 = g_00459B40_004F6331.Method00462A10(port, true, host);
        if (m_c18 == -1)
            return false;
        // B19R8: upstream localPort2 ushort local
        // (orig test AX,AX / mov [port slot],EAX).
        unsigned short localPort2 =
            g_00459B40_004F6331.Method00462D90(m_c18);
        if (localPort2 != 0)
            port = localPort2;
    }
    if (m_8 == 0) {
        if (m_a > maxConnections)
            m_a = maxConnections;
        m_8 = maxConnections;
        m_33c = new CRemote00459B40[maxConnections];
        // B19R5: byte-offset loop (orig i=EBX, offset=EDI
        // +=0xcb8, m_33c reloaded per iteration).
        // B19R2: register i declared apart (R1 obj
        // xor EDI for i, jumps to return-0 +2; orig
        // i=EBX xor, off=EDI).
        // B19R3: off declared/init first, both register
        // (R2 i-first still xor EDI for i; orig i=EBX,
        // off=EDI, return block 2 earlier).
        // B19R4: guarded do-while (orig xor EBX i, cmp
        // m_8,BX/jbe skip, then xor EDI off; for-init
        // hoisted xor EDI before the cmp, +2 shift).
        /* B20R27: new[] init loop extracted into a __forceinline helper taking only self (CI +0x1e4 orig 57 push edi, obj 33 re-xor edi, early jumps +2). Prior doses block-scoped i (R18), dropped off's hint (R17), split pi (R16) and dropped/aliased host/a3 claimants, but i/off always remained claimants in the main allocator pass ahead of zero. Inside the helper i/off are its only locals, so they color locally (i=EBX/off=EDI in the loop) without evicting zero=EDI in the caller through the thread pushes. Loop body/order and m_33c reload per iteration unchanged. */
        struct Init00459B40 {
            static __forceinline void Run(CUnk00459B40 *self)
            {
                unsigned int i = 0;
                if (i < self->m_8) {
                    unsigned int off = 0;
                    do {
                        ((char *)self->m_33c + off)[0] = 0;
                        ((CRemote00459B40 *)((char *)self->m_33c + off))
                            ->m_10.Method0045B180(*(double *)self->m_c30,
                                                  self->m_c38, self->m_c3a);
                        i++;
                        off += 0xcb8;
                    } while (i < self->m_8);
                }
            }
        };
        Init00459B40::Run(this);
        m_340.Method00462EF0();
    }
    if (m_4) {
        char buf[0x9c]; // frame 0xa8 in orig
        // B18R3: threadId declared right after buf (orig
        // threadId esp+0xc below buf esp+0x10, overlaying
        // the EH temp; late decl colored it elsewhere).
        // B19R5: threadId declared inside the m_5 block
        // below (orig mov [threadId],EDI sunk into the
        // pushes, zero=EDI; top decl + m_5==zero test
        // killed zero, re-xor at the flags push, +2).
        // Batch 17 r4: threadId uninitialized (orig never stores
        // to its slot; zero stays in EDI for pushes/cmp/stores.
        // r1/r3 init-at-decl stored imm 0, r2 late assign
        // re-materialized xor).
        // Batch 17 r7: threadId declared after zero below and
        // initialized from it (orig mov [threadId slot],EDI
        // after the pushes, zero in EDI throughout; r6 late
        // assignment emitted xor at the first zero push, +2
        // before the return block).
        // Batch 17 r5: named zero used for the memset-adjacent
        // stores and every later 0 argument/store (orig zero
        // stays in EDI: push edi/cmp eax,edi/mov [m_374],edi;
        // literal 0s re-materialized push 0 / imm stores).
        // Batch 18: register hint on zero (orig zero=EDI
        // through the CreateThread pushes; r9 plain zero
        // re-materialized xor esi,esi at the flags push, +2
        // shifting the return block). Byte stores also
        // sourced from zero to extend its live range.
        // B18R12: a3 copy loaded before memset (orig
        // EDX=a3 ahead of rep stosd, m_c14 store after
        // the byte stores; param-direct sank the load).
        register unsigned char *zero; /* B20R30: unsigned char* zero (CI +0x1e4 orig 57 push edi, obj 33 re-xor edi, early jumps +2). Prior zero types were int/void*/char* (char* B20R11 onward, through claimant/helper extractions R25-R28); an unsigned char* claimant is a different allocator class while every use (void* arg, (int)/(unsigned)/(const char*) casts, pointer cmp/store) is unchanged, so zero should seat EDI and stay live through the thread pushes instead of re-xoring. */ /* B20R21: split zero declaration from its init -- declare zero BEFORE a3Copy/memset, assign 0 after memset at the orig xor point (CI +0x1e4 orig 57 push edi, obj 33 re-xor, early jumps +2). Prior doses changed zero type, dropped register claimants (hostCopy/off/i/pi/flags/self) and split i/pi ranges, but zero was always declared+initialized after memset, i.e. after a3Copy which is live across memset to the m_c14 store and can claim EDI ahead of zero in allocator order. Declaring zero first makes it the earlier claimant for EDI while the xor edi,edi still materialises after memset exactly where orig has it. */
        int &a3Copy = a3; /* B20R22: a3Copy as reference alias of the a3 param slot, not a copy local (CI +0x1e4 orig 57 push edi, obj 33 re-xor, early jumps +2). Prior claimant doses dropped/split hostCopy/off/i/pi/flags/self and split zero decl/init, but a3Copy was always a real int local defined before zero=0 and live across memset to the m_c14 store -- the first defined claimant in the m_4 block, ahead of zero. A reference alias has no value of its own to color, so zero becomes the first defined claimant in the block and should take EDI; the m_c14 load still comes from the a3 slot and can hoist ahead of the memset intrinsic as in orig. */
        memset(m_3dc, 0, 0x400);
        // B18R10: zero declared after memset (orig xor
        // eax/rep stosd, then xor edi for zero; zero
        // before memset colored zero ahead of it).
        // B19R11: no zero variable, upstream chained
        // literal-0 stores (orig zero=EDI CSE'd from
        // the 0 stores through host cmp to the thread
        // pushes, no re-xor at +0x1e4; zero-var and
        // register-zero both rematerialized xor EDI
        // there, +2 compensated by nop vs lea pad).
        // B19R12: separate descending zero stores
        // (orig m_7f0,m_7ec,m_7e8,m_7e4 store order;
        // R11 chained form rotated to m_7e4 first at
        // +0x175, same size, zero reg still CSE'd).
        // B19R14: register zero declared after memset,
        // descending stores sourced from it (orig zero=EDI
        // push EDI at +0x1e4; R11/R12 literal stores still
        // re-xored EDI there, 57 vs 33; earlier zero-var
        // forms used chained/ascending or byte stores).
        zero = 0; /* B20R15: claimant reduction - drop accumulated flags (B20R14) and late self (B20R12) register claimants together, keeping register hostCopy + char* zero combo; orig only host=EBX/this=ESI/zero=EDI callee-saved, extra claimants force EDI reuse and re-xor 33 vs push 57 at +0x1e4 with +2 jump displacements at +0x2f/+0x3c/+0x68; each claimant removed singly before but never both with hostCopy-register+char-zero retained */ // B20R11: char* zero (orig zero=EDI push EDI at +0x1e4, cmp hostCopy vs EDI; void* register zero re-xored EDI there, 57 vs 33)
        const char *&host2 = host; /* B20R24: host2 as reference alias of the host param slot, not a copy local (CI +0x1e4 orig 57 push edi, obj 33 re-xor edi, early jumps +2). Prior doses always kept a real host local live across Method00452200/GetLocalIP in this block (function-scope hostCopy, R23 split host2 copy defined after zero=0); that callee-saved claimant can take EDI and evict zero, forcing the re-xor at the thread pushes. A reference alias has no value of its own to color (cf. a3Copy alias R22, but host was never aliased), so zero should keep EDI from its xor through push edi; cmp/deref/push reload host from its param slot. Same value/semantics. */
        m_7f0 = (int)zero;
        m_7ec = (int)zero;
        m_7e8 = (int)zero;
        m_7e4 = (int)zero;
        // B18R2: byte stores literal 0 (orig imm8 stores;
        // B18 zero-sourced bytes forced mov [..],dil).
        m_364 = 0;
        m_4 = 0;
        m_c14 = a3Copy;
        Method00452200();
        g_00459B40_004F6331.Method00462D10(buf);
        m_238 = (unsigned short)port;
        // B18R7: positive host test (orig cmp host,zero /
        // jz buf, cmp [host],0 / jz buf, push host jmp
        // call, buf block after; R6 negated form same size).
        // B19R6: host compared against zero reg (orig cmp EBX,EDI
        // keeps zero=EDI live to the thread pushes; plain truthiness
        // re-xored EDI at +0x1e4, shifting return block +2).
        if (host2 != (const char *)zero && *host2) // B20R10F: void* zero cmp // B19R14: zero reg cmp
            m_234 = Import00459B40_004B2278(host2);
        else
            m_234 = Import00459B40_004B2278(buf);
        // B19R4: zero in the m_5 test extends zero=EDI
        // live range (orig push EDI args, no re-xor;
        // !m_5 rematerialized xor EDI in the pushes, +2).
        // B19R10: upstream ==false test + literal 0 thread
        // args/threadId (orig zero=EDI push edi args, no
        // re-xor at +0x1e4; zero-var args rematerialized
        // xor EDI, +2, compensated by nop vs lea pad).
        if (m_5 == false) { // B20R10: ==false test with zero-sourced args kept (orig test AL,AL, push EDI at +0x1e4 no re-xor; ==false+literal args R10 re-xored, plain !m_5 R5 re-xored) // B20R5: plain !m_5 test (orig test AL,AL/jnz) retaining zero-sourced thread args (==zero cmp form R3/R4; ==false+literal-args R10 re-xored) // B20R3: m_5 test sourced from zero, extending zero=EDI live range across inet_addr to the thread pushes (orig push EDI at +0x1e4; R2 zero-sourced args alone re-xored EDI there, return jumps +2)
            // Batch 17 r8: threadId declared+initialized here
            // with a literal 0 (orig mov [esp+0x24],EDI sunk
            // into the push sequence, zero=EDI for both push
            // args/cmp/V09; r7 top init-from-zero emitted an
            // imm slot store and push-imm args, +4).
            // Batch 17 r9: threadId init from zero (orig
            // mov [slot],EDI sunk in pushes, zero=EDI;
            // r8 literal 0 re-materialized xor edi,edi +2).
            // B20R2: register zero (R14) + zero-sourced
            // thread args/threadId/V09/m_374 (orig zero=EDI
            // push EDI at +0x1e4, cmp EAX,EDI, m_374=EDI;
            // R14 literal args re-xored EDI at +0x1e4, +2
            // compensated by pad, return block +2).
            unsigned int threadId = (unsigned int)zero; // B20R10F: void* zero args
            // B20R14: flags declared beside zero above
            m_374 = Helper00459B40_004A1EF1(zero, 0x200000,
                                            Thread00459B40, this,
                                            (unsigned int)zero, &threadId);
            if (m_374 == zero) {
                V09((int)zero, (int)zero);
                return false;
            }
            Import00459B40_004B2060(m_374);
            m_374 = zero; // B20R10F: void* zero store
            // B19R4: plain while wait (orig test/jnz skip,
            // sleep loop test at bottom; if+do-while form
            // duplicated the m_5 test).
            while (!m_5) // B20R5: plain !m_5 wait test (orig test AL,AL at loop head/tail), zero args kept // B20R4: wait test sourced from zero, extending zero=EDI live range past CloseHandle (orig push EDI args/no re-xor; ==false R10 form re-xored, return jumps +2)
                Helper00459B40_0045AE30(10);
        }
    }
    // B18R9: guarded do-while plugin loop (orig test
    // m_3bc/jbe skip, inc/cmp/jc tail, m_3b8/m_3bc
    // reloaded per iteration; for head-test form).
    // B18R14: i zeroed before the m_3bc test (orig
    // xor EDI before test EAX; i inside the if obj same).
    // B19R7: upstream plugin for-loop reusing top i
    // (orig test/jbe skip, inc/cmp/jc tail, i=EDI).
    /* B20R28: plugin loop extracted into a __forceinline helper taking only self (CI +0x1e4 orig 57 push edi, obj 33 re-xor edi, early jumps +2). R27 extracted the new[] init loop (i/off) but pi remained a main-pass claimant; pi is EDI in orig's plugin loop, so its claimant can still evict zero=EDI in the m_4 block during coloring. Inside the helper pi colors locally after zero dies, leaving zero=EDI through the thread pushes. Loop form/order unchanged. */
    struct Plugins00459B40 {
        static __forceinline void Run(CUnk00459B40 *self)
        {
            for (unsigned int pi = 0; pi < (unsigned int)self->m_3bc; pi++)
                self->m_3b8[pi]->V02(self);
        }
    };
    Plugins00459B40::Run(this);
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
    void WriteVal(unsigned short v) { Write((char *)&v, 16, 1); }
    void WriteCompressedVal(int v)
    {
        WriteCompressed((char *)&v, 32, 1);
    }
    void WriteCompressedVal(unsigned short v)
    {
        WriteCompressed((char *)&v, 16, 1);
    }
};

struct CUnk0045BE90 {
    char _pad[0x420];
    int m_420;
    // B19R7: upstream const InternalPacket* param
    int Wrap(CBit0045BE90 *bs, const CPacket0045BE90 *packet);
};

int CUnk0045BE90::Wrap(CBit0045BE90 *bs, const CPacket0045BE90 *packet)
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
    register int start; // B21: register start (orig packet=ESI/bs=EDI/start=EBP; plain start swapped packet/bs, obj -9)
    unsigned char rel = (unsigned char)packet->m_c;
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
    start = bs->m_0; // B19R7: see above
    // B19R3: rel byte stored to bs slot after the
    // WriteVal copy store (orig copy store, then rel
    // byte store, then Write; store-first obj +13).
    // B19R9: rel byte stored before the WriteVal call
    // (orig AL=rel, copy store, rel byte store to bs
    // slot, then Write; store-after kept rel live
    // across the call in BL, self=EDI, obj +11).
    bs->WriteVal(packet->m_0); // B19R12: see above
    bs->Write((char *)&rel, m_420, 1); // B19R10: rel by address
    if (packet->m_c == 7 || packet->m_c == 10 ||
        packet->m_c == 9) {
        bs->Write((char *)&packet->m_10, 5, 1);
        bs->WriteVal(packet->m_12);
    }
    bool hasSplit = packet->m_1c > 0; // B20R11F: upstream decl-init at use site, shadows top decl (orig test EDX/seta AL/test AL materialized, obj 279 vs 288 folded direct test with top-decl assign + ==true)
    if (hasSplit) {
        bs->Write1();
        bs->WriteVal(packet->m_14);
        bs->WriteCompressedVal(packet->m_18);
        bs->WriteCompressedVal((int)packet->m_1c);
    } else {
        bs->Write0();
    }
    bs->WriteCompressedVal((unsigned short)packet->m_30);
    bs->WriteAligned(packet->m_34, (packet->m_30 + 7) >> 3);
    return bs->m_0 - start;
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

CPacket0045BFB0 *CUnk0045BFB0::Wrap(CBit0045BFB0 *bs, __int64 time)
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
    unsigned short len; // B20R11F: len declared first, sole frame slot (orig push ECX len slot at +0x0, obj 380 vs 358 push EBX first)
    bool ok; // B20R11F: plain bool ok, AL tested direct (orig test AL,AL twice; register bool inflated +22)
    register CQueue0045BFB0 *queue; // B20R5: queue declared before packet, both register (orig queue=EBP, packet=ESI, bs=EDI, this=EBX; packet-first both-register R4)
    register CPacket0045BFB0 *packet; // B20R3: register packet (orig packet=ESI held, queue=EBP; plain packet obj +14)
    // B19R9: plain reliability/bit locals, aliases
    // dropped (orig bs=EDI/this=EBX, reliability byte
    // in bs slot, bit in time slot via slot reuse;
    // &bs alias forced bs reload from its slot at
    // every Read call, obj +40).
    // B19R10: bit aliases dead time slot (orig bit byte
    // in time slot, mov byte[slot],0 before ReadBit,
    // lea ecx,[slot]; plain bool frame byte + lea/push).
    if (bs->m_0 - bs->m_8 < 16)
        return 0;
    queue = &m_728;
    packet = queue->Method0045BD60();
    packet->m_20 = time;
    if (!bs->Read((char *)packet, 16, 1))
        goto fail;
    unsigned char reliability;
    ok = bs->Read((char *)&reliability, m_420, 1);
    packet->m_c = reliability;
    // B20R2: separate reliability/ok fail tests,
    // reliability first (orig cmp byte[slot],6 then
    // test AL; R14 combined obj +14).
    if (reliability < 6)
        goto fail;
    if (!ok)
        goto fail;
    // B19R10: ordering compares on packet->m_c int
    // (orig cmp ECX,7/10/9 with ECX=movzx reliability,
    // cmp byte[slot],6 for the <6 check; reliability
    // uchar compares cmp CL,7/10/9, obj +29).
    if (packet->m_c == 7 || packet->m_c == 10 ||
        packet->m_c == 9) {
        if (!bs->Read((char *)&packet->m_10, 5, 1))
            goto fail;
        if (!bs->Read((char *)&packet->m_12, 16, 1))
            goto fail;
    }
    unsigned char bit;
    bit = 0; // B20R10F: plain bit zero store // B21: byte-zero bit store (orig mov byte[slot],0 + test AL,AL for ok; bit=false kept zero reg, cmp AL,BL, obj +14)
    if (!bs->ReadBit(&bit)) // B20R10F: plain bit address
        goto fail;
    if (bit) {
        Helper0045BFB0_00491FA0(g_sz0045BFB0);
    fail:
        queue->Method0044EB60(packet);
        return 0;
    }
    // B19R10: separate m_18/m_1c zero stores, upstream
    // length check on packet->m_30 (orig movzx EAX,len
    // / cmp EAX,EBX / store m_30 / jbe / add/shr/cmp
    // 0x5d4 jae; len-local check cmp CX,BX + and~7
    // transform, obj +29).
    packet->m_18 = 0;
    packet->m_1c = 0;
    {
        if (!bs->ReadCompressed(&len, 16, 1)) // B19R12: len at top
            goto fail;
        packet->m_30 = len;
        if (!(packet->m_30 > 0 &&
              ((packet->m_30 + 7) >> 3) < 0x5d4))
            goto fail;
    }
    packet->m_34 = (char *)Helper0045BFB0_004A12F1(
        (packet->m_30 + 7) >> 3);
    packet->m_34[((packet->m_30 + 7) >> 3) - 1] = 0;
    if (bs->ReadAligned(packet->m_34, (packet->m_30 + 7) >> 3))
        return packet;
    Helper0045BFB0_004A1368(packet->m_34);
    goto fail;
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
        unsigned int avail = (head <= tail) ? tail - head
                                            : m_c - head + tail;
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

void CUnk0045C120::Wrap(CPacket0045C120 *packet, int mtu)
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
    register CUnk0045C120 *self = this; // B20R10F: register self copy (orig this=EDI spilled, pkt=EBX, header=ESI; no self copy colored pkt=ESI/header=EBX prologue swapped +0x7)
    register CPacket0045C120 *pkt; // B20R10: header declared+init after pkt store below (orig push EBX/mov EBX,packet/push ESI, header=ESI; header decl beside pkt R5 colored pkt=ESI prologue swapped +0x7) // B20R5: pkt declared first uninit, header second, pkt assigned after both decls (orig push EBX/mov EBX,packet/push ESI, header=ESI; header-first R4, pkt-init-first R2/R3 prologue swapped +0x7)
    pkt = packet; // B20R2: register pkt + plain header in R11 decl-order context (orig packet=EBX/header=ESI; R14 plain pkt+register header colored packet=ESI, prologue swapped +0x7; R9 register pkt pre-R11 obj +4)
    pkt->m_1c = 1;
    // B19R11: upstream decl order header/dataBytes/
    // maxDataSize/payload/offset/chunk/i/array all
    // up front, no negPayload local (orig frame
    // sub 0x1c, packet=EBX/header=ESI, slots array/
    // this/chunk/payload/offset/remaining/negPayload
    // ebp-4..-0x1c with negPayload compiler-made
    // from dataBytes-=payload; scattered decls +
    // negPayload local frame 0x20, packet/header
    // swapped, obj +16).
    register int header = (Method0045B1F0(pkt) + 7) >> 3; /* B20R12: header declaration moved to its init after pkt assign+store (orig push EBX/mov EBX,packet/push ESI, pkt=EBX header=ESI; header declared first at top currently wins EBX and pkt takes ESI, prologue swapped +0x7; decl-beside-pkt/pkt-first-then-header-decl/self-copy axes tried, header decl at point of init untried) */ // B20R10: see above // B21: reverse decl order below // B20R4: decl above // B20R3: register header beside register pkt (orig packet=EBX/header=ESI; R2 register pkt + plain header colored pkt=ESI, prologue swapped +0x7; plain pkt + register header also swapped)
    // B21: locals declared reverse (orig slots array/this/chunk/
    // payload/offset/dataBytes ebp-4..-0x18; upstream order put
    // dataBytes at ebp-0xc and swapped pkt/header coloring).
    CPacket0045C120 **array;
    int i;
    int chunk;
    int offset;
    int payload;
    int maxDataSize;
    int dataBytes;
    maxDataSize = mtu - 0x1c;
    if (self->m_484.Method00463810()) // B20R10F: self
        maxDataSize -= 8;
    payload = maxDataSize - header;
    dataBytes = (pkt->m_30 + 7) >> 3; /* B20R15: dataBytes load sunk after payload so header dies at payload while pkt stays live across encrypt call for the m_30 load, shortening header vs pkt live range (orig pkt=EBX/header=ESI, mov EBX,packet before push ESI at +0x7; decl-order/register/self-copy/live-extension axes tried, statement reorder of dataBytes vs payload untried) */
    pkt->m_1c = (dataBytes - 1) / payload + 1;
    self->m_394 += pkt->m_1c; // B20R10F: self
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
    unsigned char &onStack = ((unsigned char *)&mtu)[3];
    onStack = 0;
    if ((unsigned int)(packet->m_1c * 4) < 0x100000) {
        array = (CPacket0045C120 **)_alloca(packet->m_1c * 4);
        onStack = 1;
    } else {
        array = (CPacket0045C120 **)Helper0045C120_004A12F1(
            packet->m_1c * 4);
    }
    // B19R11: upstream for copy loop (orig test
    // count/jle skip, inc/cmp/jl tail; guarded
    // do-while jmp/nop layout differed).
    for (i = 0; i < packet->m_1c; i++) {
        array[i] = self->m_728.Pop(); // B20R10F: self
        *array[i] = *packet;
    }
    // B18R12: remaining declared before offset (orig
    // remaining/offset in adjacent ebp slots, offset
    // xor after the copy loop; offset-first obj +16).
    // B19R10: dataBytes mutated as remaining, negPayload
    // slot (orig remaining reuses dataByteLength slot
    // ebp-0x18, negPayload ebp-0x1c, remaining +=
    // negPayload at tail; separate remaining + direct
    // subtract left dataBytes in ebp-0x1c).
    offset = 0; // B19R11: decl at top, no negPayload local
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
    i = 0;
    do {
        // B18R8: chunk ternary (orig cmp remaining,payload /
        // chunk slot=remaining jle, else chunk=payload and
        // remaining=payload in EDI; R7 if/else +16).
        chunk = dataBytes <= payload ? dataBytes : payload; // B19R10
        array[i]->m_34 = (char *)Helper0045C120_004A12F1(chunk);
        memcpy(array[i]->m_34, packet->m_34 + offset, chunk);
        if (chunk != payload)
            array[i]->m_30 = packet->m_30 - payload * 8 * i;
        else
            array[i]->m_30 = chunk * 8;
        array[i]->m_18 = i;
        array[i]->m_14 = self->m_2dc; // B20R10F: self
        array[i]->m_1c = packet->m_1c;
        if (i != 0)
            array[i]->m_0 = self->m_b4++; // B20R10F: self
        offset += payload;
        dataBytes -= payload; // B19R11: compiler negPayload slot
    } while ((unsigned int)++i < (unsigned int)packet->m_1c);
    self->m_2dc++; // B20R10F: self
    // B18R3: array pointer iterated in push loop (orig
    // EBX=array add 4/iter push EBX; index form
    // recomputed &array[i] each iteration).
    {
        // B18R14: guarded do-while push loop, separate
        // counter (orig i=ESI xor, test count/jle skip,
        // ap=EBX add 4; for form obj +16).
        CPacket0045C120 **ap = array;
        // B19R11: i reused as push counter (orig
        // i=ESI xor at push loop; separate j slot).
        i = 0;
        if (packet->m_1c > 0) {
            do {
                CQueue0045C120 *queue =
                    (CQueue0045C120 *)((char *)self + 0x68 + // B20R10F: self
                                       packet->m_8 * 0x10);
                queue->Push(ap++);
            } while (++i < packet->m_1c);
        }
    }
    Helper0045C120_004A1368(packet->m_34);
    self->m_728.Method0044EB60(packet); // B20R10F: self
    if (!onStack)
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

bool CUnk0045D290::Wrap(char *data, int bits, int priority,
                        int reliability, unsigned char channel,
                        bool copy, int mtu, __int64 time)
{
    // B19R7: upstream decl shape (bytes/packet at
    // point of use, headerLength/maxDataSize mid-decl;
    // top packet/bytes/size decls obj -2).
    if (reliability > 10 || reliability < 0)
        reliability = 8;
    if (priority > 4 || priority < 0)
        priority = 1;
    if (channel >= 0x20)
        channel = 0;
    int bytes = (bits + 7) >> 3;
    if (!bits)
        return false;
    // Batch 17 r6: packet declared at point of use (orig
    // this=EBX, bits=ESI, bytes=EDI, packet=EBP, sub 8;
    // r5 top-declared packet spilled to a stack slot with
    // this=EBP/bits=EBX, +43).
    CPacket0045D290 *packet = m_728.Method0045BD60();
    // B18R2: doCopy local tested before packet stores
    // (orig copy byte test AL ahead of packetCopy store,
    // m_24 store after; param-direct test sank late).
    // B18R13: packetCopy declared before m_20 store,
    // assigned between m_20/m_24 (orig slot store
    // between the two field stores; init-at-decl +10).
    // B19R10: packetCopy init-at-decl before creationTime
    // (orig packetCopy slot store between creationTime
    // low/high stores; assign-after stored high first).
    CPacket0045D290 *packetCopy;
    // B19R11: packetCopy assigned after creationTime,
    // before the copy test (orig low store, mov AL
    // copy/test, packetCopy slot store, high store;
    // init-at-decl stored the slot before the low
    // store, same size scheduling swap).
    // B19R12: m_20 split into low/high dword stores
    // around packetCopy (orig low store, mov AL copy/
    // test, packetCopy slot store, high store, jz;
    // R11 whole-int64 assign stored high before the
    // packetCopy slot at +0x7b, same size).
    // B20R10: time halves via int* casts (no sar) with
    // doCopy load + packetCopy store between (orig low
    // store, mov AL copy/test, packetCopy slot, high
    // store; whole-store B21 put slot before low at
    // +0x72, split-with-shift R12 obj +5).
    *(int *)&packet->m_20 = ((int *)&time)[0];
    bool doCopy = copy;
    packetCopy = packet;
    *((int *)&packet->m_20 + 1) = ((int *)&time)[1];
    if (doCopy) {
        packet->m_34 = (char *)Helper004A12F1_0045D290(bytes);
        memcpy(packet->m_34, data, bytes);
    } else {
        packet->m_34 = data;
    }
    // B19R4: orig store order m_30, m_28, m_2c, m_0,
    // m_8, m_c, m_1c last (chained zeros stored
    // m_1c/m_2c/m_28 first, m_30 late).
    // B19R10: upstream store order dataBitLength,
    // nextActionTime=0 (int64), messageNumber, priority,
    // reliability, splitPacketCount (orig m_30 store
    // before xor EAX, m_8 store before m_c/push/mov ecx;
    // separate m_28/m_2c zero stores swapped both).
    int prio = priority;
    /* B20R18: eliminate the zero local entirely; the
       zero is the RHS of the m_28 store itself, sequenced
       after the m_30 store by the comma operator
       (CI +0xba: orig 89 75 30 33 c0 = mov [packet+0x30],
       esi / xor eax,eax; obj xor hoisted above the store).
       Every prior dose kept a named zero local (plain/
       comma/subtraction/volatile/forceinline/register,
       and R17 assignment-expression derivation), whose
       xor materialisation is a free-floating node the
       scheduler hoists above the independent m_30 store.
       Here there is no zero variable to float: xor
       eax,eax is tied to the m_28 store node, which is
       sequenced after (packet->m_30 = bits) by the comma,
       so it cannot schedule above that store; the literal
       0 for m_1c reuses the same EAX.  Store order and
       interleaving loads unchanged. */
    /* B20R20: m_30 store itself volatile (CI +0xba:
       orig 89 75 30 33 c0 = mov [packet+0x30],esi /
       xor eax,eax; obj xor hoisted above the store).
       Prior doses made the zero store volatile (R18
       current form) or tied zero to a named local /
       comma / assignment expression, but a plain
       m_30 store lets the scheduler float the xor
       above it. Volatile accesses are sequenced
       against each other, so a volatile m_30 store
       should act as the barrier the volatile m_28
       store alone was not, pinning xor eax,eax
       between the two stores. Same values/order. */
    /* B20R24: m_28 zero as direct assignment-expression RHS (CI +0xba orig 89 75 30 33 c0 mov [m_30],esi/xor eax,eax, obj xor hoisted above m_30 store). Prior doses kept the zero in a named local (incl. R17 assignment-expression derivation into that local), a comma sequence (R18), volatile stores (R20/R22/R23) or a forceinline store helper (R21-R23) -- in every form the xor was a free node the scheduler floated above the independent m_30 store. Here the m_28 store value (packet->m_30 = bits) - bits data-depends on the m_30 store itself, so its xor eax,eax cannot schedule above mov [packet+0x30],esi; no zero local/helper/volatile remains. Same values/order; m_1c literal 0 reuses EAX. */
    /* B20R25: m_28 zero store inside a __forceinline helper whose dummy argument is the m_30 store itself (CI +0xba orig 89 75 30 33 c0 mov [m_30],esi/xor eax,eax, obj xor hoisted above the m_30 store). Prior forceinline helpers (R21-R23) took packet/bits and did the stores in the body, and R24 used an assignment-expression RHS; in both shapes the xor remained a free node in one statement list. Here argument evaluation (packet->m_30 = bits) must complete before the inlined helper body materialises its zero, giving the scheduler an inline-boundary sequence point between mov [packet+0x30],esi and xor eax,eax. Same values/order; m_1c literal 0 reuses EAX. */
    /* B20R30: m_0 store comma-sequenced inside the m_28
       assignment, zero literal last (CI +0xba orig 89 75 30
       33 c0 mov [m_30],esi/xor eax,eax, obj xor hoisted above
       m_30 store). Prior doses sequenced only m_30 before the
       zero (comma R18, assignment-expression R24, helper
       dummy/return R25/R28) and the xor still floated. Adding
       the m_b4 load + m_0 store as a second sequenced node
       between m_30 store and zero materialisation gives the
       scheduler a dependent load/store chain it cannot cross,
       pinning xor after mov [m_30],esi; m_0 store moves ahead
       of m_28 exactly as orig store order allows (m_30,m_28,
       m_2c,m_0 interleaving unchanged in values). */
    packet->m_28 = (packet->m_30 = bits, packet->m_0 = m_b4, 0);
    packet->m_8 = prio;
    packet->m_c = reliability;
    packet->m_1c = 0;
    // B19R6: upstream separate headerLength/maxDataSize locals
    // (combined size expression obj -2).
    // B19R7: upstream headerLength/maxDataSize mid-decls
    // (orig ESI=mtu-headerBytes-0x1c, bytes=EDI).
    int headerLength = (Method0045B1F0(packet) + 7) >> 3;
    // B19R8: subtraction order mtu-header-0x1c (orig
    // ESI=mtu / sub ESI,EAX header / sub ESI,0x1c;
    // mtu-0x1c-header folded to one lea/sub, obj -2).
    int maxDataSize = mtu - headerLength - 0x1c;
    if (m_484.Method00463810())
        maxDataSize -= 8;
    // Batch 17 r7: tooBig declared at assignment (orig
    // setg cl / test cl, this=EBX, packet=EBP, sub 8; r6
    // top-declared tooBig/size, +43).
    // B18R12: unsigned char tooBig (orig setg CL /
    // test CL; bool obj +10).
    register unsigned char tooBig = bytes > maxDataSize ? 1 : 0; // B20R5: ternary tooBig (orig setg CL/test CL at both uses; direct comparison register-uchar R4 obj +5) // B20R4: register uchar tooBig combo (orig setg CL/test CL at both uses; plain uchar/int/bool obj +5, register int R3 no match) // B20R3: register tooBig (orig setg CL/test CL at both uses; R2 plain int obj +5) // B20R2: int tooBig (orig setg CL/test CL; uchar/bool obj +5)
    if (tooBig)
        m_390++;
    else
        m_38c++;
    m_b4++;
    // B19R4: sequence-array pointer selected first, one
    // shared store/inc tail (orig lea eax,[this+chan*2
    // +0x214/0x1d4] per branch then shared mov/inc;
    // duplicated branches kept two tails).
    // B19R4: switch dispatch (orig cmp 10/7 je to the
    // m_214 block, cmp 9 jne out, single test; nested
    // if re-tested 10/7 inside, +10).
    {
        // B19R5: goto shared seq tail, no seq null test
        // (orig cmp 10/7 je and cmp 9 jne straight to the
        // mov/inc tail; seq=0 + if(seq) added the test, +2).
        unsigned short *seq;
        unsigned int ch; // B19R5: declared before branch (goto)
        // B19R9: flat if chain + goto shared tail
        // (orig cmp 10/je, cmp 7/je, cmp 9/jne;
        // switch compiled to sub/dec chain, obj -2).
        if (packet->m_c == 10 || packet->m_c == 7) {
            packet->m_10 = channel;
            seq = &m_214[channel];
            goto seqTail;
        }
        if (packet->m_c == 9) {
            ch = channel;
            packet->m_10 = channel;
            seq = &m_1d4[ch];
        seqTail:
            packet->m_12 = *seq;
            ++*seq;
        }
    }
    if (0) {
        // B18R8: channel load/store duplicated per seq
        // branch, no chan local (orig AL reload + m_10
        // store + movzx + lea in both branches, shared
        // store/inc tail).
        // B18R9: 10/7 branch first with widened chan
        // local (orig cmp 10/7 jump to m_214 block, 9
        // falls into m_1d4, AL channel/movzx/store m_10
        // /lea seq in both; 9-first form obj -2).
        // B18R10: duplicated channel load/store/lea
        // per branch, seq-first in 9 branch (orig AL/
        // movzx/store/lea asymmetry, shared tail;
        // chan local obj -4).
        unsigned short *seq;
        if (packet->m_c == 10 || packet->m_c == 7) {
            packet->m_10 = channel;
            seq = &m_214[channel];
        } else {
            // B19R3: widened ch local in 9 branch
            // (orig movzx EDX, m_10 store, lea seq;
            // seq-first obj +10).
            unsigned int ch = channel;
            packet->m_10 = channel;
            seq = &m_1d4[ch];
        }
        // B18R7: seq store and inc separate (orig mov
        // DX,[EAX] / store m_12 / inc word [EAX], obj -2).
        // B19W03: post-increment single expression
        // (orig mov DX,[EAX] / store m_12 / inc [EAX]).
        // B19R2: store then prefix inc (R1 post-inc
        // inert 427; orig mov DX/store/inc word).
        packet->m_12 = *seq;
        ++*seq;
    }
    if (tooBig) {
        Method0045C120(packet, mtu);
    } else {
        m_68[packet->m_8].Method0044E2A0(&packetCopy);
    }
    return true; // B19R7: upstream bool return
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

void CUnk0045DD40::Wrap()
{
    // B18R9: zero declared uninit, assigned after the
    // second timer call (orig xor EBX between the
    // m_11c store and zero stores, memset EAX=0;
    // zero-at-top obj +7).
    // B18R10: register hint on zero (orig zero=EBX
    // xor after second timer call; plain zero +7).
    register int zero;
    memset(m_254, 0, 0x40);
    memset(m_294, 0, 0x40);
    memset(m_1d4, 0, 0x40);
    memset(m_214, 0, 0x40);
    memset(&m_2e8, 0, 0x138);
    m_2e8.m_118 = Helper0044E910_0045DD40();
    m_2e8.m_11c = Helper0044E910_0045DD40();
    zero = 0;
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
    int t128 = Helper0044E910_0045DD40();
    m_478 = g_004B26F0_0045DD40;
    m_2e8.m_128 = t128;
    m_2e8.m_12c = zero;
    m_2e8.m_130 = zero;
    m_420 = 4;
    // B18R11: chained ushort zero stores (orig BX
    // stores to m_2dc/m_b4 back to back; separate
    // stores obj +7).
    // B19R4: separate ushort stores in orig order
    // (m_2dc then m_b4; chained form reversed them).
    m_2dc = (unsigned short)zero;
    m_b4 = (unsigned short)zero;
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
        __int64 t438 = Helper0044E970_0045DD40(); // B20R10F: t438 local, halves via int* casts around FP trio (orig fld g58 before m_438 low store, high store delayed; whole assign B20R10 stored low before fld at +0xac)
        m_470 = g_004BB058_0045DD40;
        *(int *)&m_438 = ((int *)&t438)[0]; // B20R10F: low half after fld/fstp m_470
        unsigned int pingProd = *(volatile unsigned int *)&m_2d8 * 2000; /* B20R14: volatile m_2d8 read (orig mov EAX,[ESI+0x2d8] at +0xbe before fld g58 at +0xc4; plain pingProd local B20R11F still sinks the load after the fld, only diff is the load/fld swap; volatile read as scheduling barrier untried here) */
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
        m_460 = *(volatile double *)&g_004BB058_0045DD40;
        m_468 = g_004B26F0_0045DD40;
        *((int *)&m_438 + 1) = ((int *)&t438)[1]; // B20R10F: high half after FP trio
        // B20R5: histogram from t438, m_438 high store
        // delayed past it (orig fld/fstp m_460/m_468,
        // EDI reload low + EDX high adc chain, high
        // store at +0xf5 after m_448; split stores
        // together R4 stored high before fld m_460).
        /* B20R16: named __int64 hist temp feeding both
           stores (orig at +0x103: 89 8e 4c 04 = mov
           [esi+0x44c],ecx, high half stored straight
           from ECX; obj inserts 8b c1 mov eax,ecx
           first because m_440=m_448+250000 reloads/
           recolors the high half into EAX.  A named
           hist temp keeps one live __int64 value for
           both m_448 and m_440, so the high half can
           stay in ECX and store directly; prior axes
           were t438 split halves, pingProd and
           volatile FP/ping reads, never a named
           histogram result temp). */
        /* B20R30: direct m_448/m_440 stores, hist temp
           dropped (obj 402 vs orig 405, -3). The named hist
           temp (B20R16) was added to stop a mov eax,ecx
           recolor (+2) when obj was oversize in that context;
           now obj is 3 short, so the direct form -- m_448
           computed from m_438, m_440 reloaded from m_448 --
           should restore the reload/recolor bytes orig has
           (high half stored straight from ECX at +0x103 in
           orig, reload chain in obj) and close the -3 gap.
           Same values/order. */
        m_448 = m_438 + 500000 + pingProd;
        m_440 = m_448 + 250000;
    }
    m_28 = m_2e8.m_118;
    m_2d5 = (bool)zero;
    m_2d4 = (bool)zero;
    m_b8 = zero;
    m_bc = zero;
    m_458 = zero;
    m_480 = (bool)zero;
    m_450 = zero;
    m_2c = zero;
    m_434 = (unsigned short)zero;
    m_436 = true;
    // B19R10: separate m_6fc/m_6f8 stores in orig order
    // (chained assignment stored m_6f8 first).
    m_6fc = zero;
    m_6f8 = zero;
    Method0045C520(1000);
    m_40.Method0045D780(0x40);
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
        m_2e8.m_104 += (*m_a8.Method0045B2F0(i))->m_8.Method0045B300();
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
    int m_30;
    char *m_34;
};

struct CSubMap0045ECC0 {
    char _pad[0x10];
    void Ctor0045D790();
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

void CUnk0045ECC0::Wrap(CPkt0045ECC0 *pkt, __int64 time)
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
    bool found;
    CElem0045ECC0 *e; // B20R10F: volatile e top-declared (orig frame sub 0xc, e slot esp+0x14 store/reload; plain top e B20R10 frame sub 8, obj +19) // B20R10: e top-declared beside register trio (orig frame sub 0xc, e slot esp+0x14; inner e + register idx/map/key frame sub 8, obj +19)
    // B19R9: register idx (orig idx=EBX, key=EBP,
    // this=EDI spilled, frame sub 0xc; plain idx
    // colored EDI, key EBX, this EBP, obj +19).
    // B19R10: plain idx, self local, e inside the if
    // (orig frame sub 0xc, this spilled to frame slot,
    // key=EBP, map=ESI, idx=EBX, notify=EBP; register
    // idx colored idx=EDI, this=EBP, key=EBX, sub 8,
    // obj +19).
    register unsigned int idx; // B21: register idx beside register map/key (orig idx=EBX/map=ESI/key=EBP, frame sub 0xc; plain idx frame sub 8, obj +19)
    // B19R11: no self copy, e declared at top (orig
    // frame sub 0xc, this=EDI spilled, key=EBP,
    // map=ESI, idx=EBX, e slot esp+0x14; self local
    // colored this=EBP/key=EBX/idx=EDI, sub 8, +19).
    register CMap0045ECC0 *map = &m_a8; // B20R4: register map (orig map=ESI held for every At, key=EBP, idx=EBX, this spilled, frame sub 0xc; plain map obj +19) // B20R3: e declared plain inside the !found block below (orig e esp+0x14 slot, frame sub 0xc; R2 register e shrank frame to sub 8, obj +27; volatile e also +27, top plain +19)
    register int *key = &pkt->m_14; // B20R5: register key beside register map (orig key=EBP=&pkt->m_14, map=ESI, idx=EBX, this spilled, frame sub 0xc; plain key + register map R4 obj +19)
    idx = map->Search(key, (unsigned char *)&found);
    if (!found) {
        e = (CElem0045ECC0 *) // B20R10: see above
            Helper004A12F1_45ECC0(sizeof(CElem0045ECC0));
        if (e)
            e->m_8.Ctor0045D790();
        else
            e = 0;
        idx = map->Insert(key, (CElem0045ECC0 **)&e); // B20R1 fix C2664
    }
    (*map->At(idx))->m_8.Method0045C580(&pkt->m_18, &pkt);
    (*map->At(idx))->m_0 = time;
    register unsigned int notify = (unsigned int)m_30; // B20R11F: register notify (orig notify=EBP reusing dead key reg, frame sub 0xc; plain notify obj +19 frame sub 8 at +0x2)
    if (notify && !(*(*map->At(idx))->m_8.At(0))->m_18 &&
        (*map->At(idx))->m_8.Size() !=
            (*(*map->At(idx))->m_8.At(0))->m_1c &&
        (*map->At(idx))->m_8.Size() % notify == 0) {
        register CPkt0045ECC0 *np = m_728.Method0045BD60(); // B19R11: this direct
        unsigned int length = 1 + 4 * 2 + 4 +
            (unsigned int)(((unsigned int)(*(*map->At(idx))->m_8.At(0))->m_30 + 7) >> 3);
        np->m_34 = (char *)Helper004A12F1_45ECC0(length);
        np->m_30 = (int)(length * 8);
        np->m_34[0] = 0x5c;
        // B19R12: direct dword stores into the progress
        // buffer, no temp/memcpy (orig Size result,
        // pkt->m_1c and byte length stored straight to
        // m_34+1/+5/+9; temp+memcpy form obj +19).
        *(int *)(np->m_34 + 1) = (*map->At(idx))->m_8.Size();
        *(int *)(np->m_34 + 5) = pkt->m_1c;
        *(int *)(np->m_34 + 9) =
            (int)(((unsigned int)(*(*map->At(idx))->m_8.At(0))->m_30 + 7) >> 3);
        memcpy(np->m_34 + 0xd, (*(*map->At(idx))->m_8.At(0))->m_34,
               (int)(((unsigned int)(*(*map->At(idx))->m_8.At(0))->m_30 + 7) >> 3));
        m_c.Method0044E2A0(&np); // B19R11: this direct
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
    CPkt0045EEE0 *Method0045C3D0(CPkt0045EEE0 *p, int a, int b, int c,
                                 int d); // matched unit 0x45c3d0 HHHH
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
    register unsigned int i; // B20R10: register i beside register map (orig idx=EBP/map=EBX/j=ESI; plain i+register map B21 obj +16, register i alone also +16) // B21: plain i, register moved to map below (orig map=EBX/idx=EBP/j=ESI; register i obj +16) // B20R4: register i split from j (orig idx=EBP, map=EBX, j=ESI, np=EDI+slot, frame sub 0x10; joint plain decl obj +16)
    unsigned int &j = *(unsigned int *)&time; // B20R5: j aliases dead time-lo slot (orig j home in time slot, stored/reloaded around memcpy loop, byteProgress in key slot; plain j local obj +16)
    unsigned int &byteProgress = *(unsigned int *)&key;
    bool found; // B20R3: np declared plain inside the complete-group block below (orig np=EDI + frame slot, sub 0x10; R2 register np obj +18, volatile +18, top plain +16)
    register CUnk0045EEE0 *self = this;
    register CMap0045EEE0 *map = &self->m_a8;
    i = map->Search(&key, (unsigned char *)&found);
    if ((*map->At(i))->m_8.Size() ==
        (*(*map->At(i))->m_8.At(0))->m_1c) {
        // B19R8: time halves loaded from the param slot
        // (orig push [time+4] / push [time]; shift form
        // computed the high half).
        register CPkt0045EEE0 *np = self->Method0045C3D0( // B20R11F: register np claimant (orig push EDI, self=EDI spilled to frame slot then np=EDI; plain np obj +16 prefix mov at +0x6, no EDI push)
            *(*map->At(i))->m_8.At(0), 0, 0,
            ((int *)&time)[0], ((int *)&time)[1]);
        j = 0; // B20R5: j zeroed after the call (j aliases time-lo slot, orig time halves pushed intact, j=ESI xor before zero args; B19R12 pre-call zero would clobber time-lo)
        // B19R9: byteProgress zeroed before m_30
        // (orig push EBP/mov ECX,EBX Size setup, np
        // slot store, m_30 store, byteProgress store;
        // m_30-first hoisted its store before the
        // push, same size).
        // B19R10: upstream order dataBitLength=0 then
        // byteProgress=0 (orig push EBP/mov ECX,EBX Size
        // setup, np slot, m_30, byteProgress stores;
        // byteProgress-first stored before the push).
        // B19R11: chained zero stores (orig push EBP/
        // mov ECX,EBX At setup, np slot, m_30 store,
        // byteProgress store; separate stores put
        // m_30 before the push, same size).
        // B19R12: zero stores in the for-init (orig
        // push EBP/mov ECX,EBX Size setup, np slot,
        // m_30, byteProgress stores, then call; R11
        // chained stores before the loop put m_30
        // before the push at +0x86, same size).
        for (byteProgress = np->m_30 = 0;
             j < (*map->At(i))->m_8.Size(); j++) {
            np->m_30 += (*(*map->At(i))->m_8.At(j))->m_30;
            byteProgress +=
                ((*(*map->At(i))->m_8.At(j))->m_30 + 7) >> 3;
        }
        np->m_34 = (char *)Helper004A12F1_45EEE0(byteProgress);
        // B19R11: j zeroed before byteProgress, loop
        // test in for-head (orig push EBP/mov ECX,EBX
        // before the m_34 store, byteProgress/j zero
        // stores after the push; for-init j put the
        // m_34 store before the push, same size).
        j = 0;
        byteProgress = 0;
        for (; j < (*map->At(i))->m_8.Size(); j++) {
            // B19R10: inline dst, no local (orig EDI=
            // np->m_34 loaded after the At/Size calls,
            // add EDI,EDX byteProgress; dst local loaded
            // both before the calls).
            // B19R11: dst base local (orig EDI=np->m_34
            // load before EDX=byteProgress; inline
            // expression loaded byteProgress first).
            char *dst = np->m_34;
            memcpy(dst + byteProgress,
                   (*(*map->At(i))->m_8.At(j))->m_34,
                   ((*(*map->At(i))->m_8.At(j))->m_30 + 7) >> 3);
            byteProgress +=
                ((*(*map->At(i))->m_8.At(j))->m_30 + 7) >> 3;
        }
        // B19R9: queue pointer aliasing the dead key
        // param slot (orig queue=this+0x728 stored to
        // key slot, reloaded per iteration; member
        // form stored it to the time slot).
        CPool0045EEE0 *&queue = *(CPool0045EEE0 **)&key;
        // B19R10: queue assigned after the first Size
        // test, guarded do-while (orig push/mov/call
        // Size, test, then queue=this+0x728 store to
        // key slot; assign-before-loop hoisted it
        // before the Size setup).
        j = 0;
        if (j < (*map->At(i))->m_8.Size()) {
            queue = &self->m_728;
            do {
                Helper004A1368_45EEE0((*(*map->At(i))->m_8.At(j))->m_34);
                queue->Method0044EB60(*(*map->At(i))->m_8.At(j));
            } while (++j < (*map->At(i))->m_8.Size());
        }
        { // B20R10F: explicit dtor+free (orig test ESI/jz, call dtor 0x45dee0, push ESI call free; delete form obj +16, operator-delete reloc mismatch)
            CElem0045EEE0 *elem = *map->At(i);
            if (elem) {
                elem->~CElem0045EEE0();
                Helper004A1368_45EEE0(elem);
            }
        }
        map->Remove(i);
        return np;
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
             (*(*m_a8.At(i))->m_8.At(0))->m_c == 7)) {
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
    for (int k = 0; k < 4; k++) {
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
    for (int i = 0; i < 32; i++) {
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

unsigned short CUnk00463E20::Wrap(char *name, int color, float x, float y,
                                  float z, float draw, int vw,
                                  unsigned char los)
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
    struct Scan00463E20 {
        /* B20R27: signed short scan index (prefix +0x3 orig e9 obj d9, +0x5 db/ed, +0x8 c3/c5, +0xa 7c/3c: obj seats slots=EBX/i=EBP, orig i=EBX/slots=EBP). Every prior dose used int i with ushort casts or unsigned short i; orig tail is cmp bx,0x400/jl (signed, 7c) with inc ebx full and movzx eax,bx index -- exactly a signed short i indexed through an unsigned short cast, never tried. The signed-short claimant class should also seat i=EBX and slots=EBP (mov ebp,ecx/cmp [ebp+eax*4]). i range 0..1024 fits short; loop form/order unchanged. */
        /* B20R28: slots parameter as void* (prefix +0x3 orig e9 obj d9, +0x5 db/ed, +0x8 c3/c5, +0xa 7c/3c: obj seats slots=EBX/i=EBP, orig i=EBX/slots=EBP). Prior helper doses passed self class* (R20-R22) or int* slots (R23-R27); a void* parameter is a different claimant class in the inlined helper and the int* cast at the index keeps cmp [EBP+EAX*4] addressing, so i should seat EBX and slots EBP. Signed-short i (R27) and loop form unchanged; m_0 converts implicitly. */
        /* B20R30: unsigned int scan index parameter (prefix
           +0x3 orig e9 obj d9, +0x5 db/ed, +0x8 c3/c5, +0xa
           7c/3c: obj seats slots=EBX/i=EBP, orig i=EBX/
           slots=EBP). Helper i types tried: int local, ushort
           parameter (R22), signed short parameter (R27);
           unsigned int parameter never tried. Orig inc ebx
           full / cmp bx,0x400 / movzx eax,bx is exactly an
           unsigned int i indexed and bounded through ushort
           casts, and the unsigned claimant class should seat
           i=EBX, slots=EBP. Loop form/order unchanged. */
        static __forceinline int Run(void *slots, register unsigned int i)
        {
            do {
                if (!((int *)slots)[(unsigned short)i])
                    break;
                i++;
            } while ((unsigned short)i < 1024);
            return i;
        }
    };
    /* B20R22: ushort scan index as the helper parameter (prefix +0x3 orig e9 obj d9, +0x5 db/ed, +0x8 c3/c5, +0xa 7c/3c: obj self=EBX/i=EBP, orig i=EBX/self=EBP). Ushort i was only tried as a plain-body local (B19R3, spilled); every helper dose kept int i with ushort casts at index/bound. A ushort parameter matches orig inc/cmp BX + movzx index shape natively (template-shaped pool slot type) and changes i claimant class inside the inlined helper, so i should seat EBX and self EBP. Casts dropped, loop form/order unchanged; i max 1024 fits ushort. */
    register int i = Scan00463E20::Run(m_0, 0) /* B20R24: Scan parameter order swapped -- slots first, i LAST (prefix +0x3 orig e9 obj d9, +0x5 db/ed, +0x8 c3/c5, +0xa 7c/3c: obj self/slots=EBX, i=EBP; orig i=EBX, self=EBP). R21 put i first/self second and self still took EBX, consistent with VC7.1 defining parameters right-to-left in the inlined helper, so the last parameter is the first claimant. Every helper dose (R20-R23) had i first or as a local with self/slots last; putting i last should make i the first defined claimant for EBX (xor ebx/movzx eax,bx) and slots second for EBP (mov ebp,ecx/cmp [ebp+eax*4]). Loop form/type/casts unchanged. */ /* B20R23: slots int* parameter instead of self class* parameter (prefix +0x3 orig e9 obj d9, +0x5 db/ed, +0x8 c3/c5, +0xa 7c/3c: obj self=EBX/i=EBP, orig i=EBX/self=EBP). Every helper dose passed this as a CUnk* second parameter; a slots pointer was only tried as a plain-body local in the dead R18 block, never as the helper parameter. m_0 decays to the this value, so addressing stays cmp [EBP+EAX*4], but the int* claimant class/order inside the inlined helper differs and should seat i=EBX, slots=EBP. Loop form/type unchanged. */;
    if (0) {
    /* B20R18: self block-scoped to the scan loop only
       (self was function-scope in every prior dose;
       decl-order R16 and init-order R17 both inert,
       prefix +0x3 orig e9 obj d9 = obj self=EBX/i=EBP
       vs orig i=EBX/self=EBP, push EBX/push EBP/mov
       EBP,ecx/xor EBX).  Narrowing self's scope to the
       loop makes i the only function-scope register
       claimant, so the allocator should hand EBX to
       the long-lived i and EBP to the loop-local self,
       matching orig prefix and m_0 index base.  Loop
       form/type/casts unchanged; self is unused after
       the scan (elem/m_1000/m_0 use this/implicit). */
    {
        register CUnk00463E20 *self = this;
        register int *slots = self->m_0;
        do {
            if (!slots[(unsigned short)i])
                break;
            i++;
        } while ((unsigned short)i < 1024);
    }
    }
    if ((unsigned short)i == 1024) {
        return (unsigned short)-1;
    }
    char *dst = (char *)Helper004A1F7C_00463E20(1, strlen(name) + 1);
    // B19R7: widened idx local after the calloc (orig
    // EDX=movzx BX held for elem imul, m_1d lea and
    // m_0 store; repeated ushort i indexing obj +13).
    unsigned int idx = i; // B20R3: ushort i widening (orig EDX=movzx BX held)
    // Batch 17 r7: elem pointer local (orig ECX=&m_1000[i]
    // base cached for every field store; r6 index form
    // recomputed imul 0x21 per store, +22).
    // B18R8: elem pointer local (orig ECX=this+i*0x21
    // base cached for every field store at +0x1000,
    // m_1d via (i+0x7d)*0x21 index form; R7 char* base
    // +19).
    CElemBase00463E20 *elem =
        (CElemBase00463E20 *)((char *)this + idx * sizeof(CElem00463E20)); // B19R12: self
    elem->m_1000.m_0 = dst;
    strcpy(dst, name);
    elem->m_1000.m_4 = color;
    elem->m_1000.m_8 = x;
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
    CPool00463E20 *pool = g_net00463E20->m_8;
    if (pool) {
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
        int &highest = *(int *)&los;
        int j = 0;
        highest = pool->m_30d50;
        if (highest >= 0) {
            do {
                // B19R4: player local loaded once after the
                // used check (orig ESI=pool->m_25d84[j] kept
                // for state/distance/notify; repeated index
                // form reloaded the slot, -7).
                // B19R10: ushort casts at pool indexes
                // (orig movzx EAX,BP per iteration, index
                // form pool=EDI/j=EBP; int j strength-
                // reduced to pointer iteration, obj -6).
                if ((unsigned short)j < 1000 &&
                    pool->m_24de4[(unsigned short)j]) {
                    CPlayer00463E20 *player =
                        pool->m_25d84[(unsigned short)j];
                    if (player && player->m_2f95 &&
                        player->m_2f95 != 9 &&
                        player->Method004840F0(x, y, z) <= draw)
                        player->Method00483C90(i);
                }
            } while (++j <= highest);
        }
    }
    return i; // B20R3: ushort i return (orig mov AX,BX)
}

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

void CUnk004646A0::Wrap(unsigned short id, int to)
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
    CElem004646A0 *e;
    unsigned int idx; // B21: plain idx in positive-nested form (orig CX=id after bs ctor, movzx ESI,CX after bound, shared dtor block; register idx loaded BX before ctor, obj -17) // B20R5: register idx declared before bs/s, assigned in condition below (orig CX=id after bs ctor, cmp CX,0x3e8, movzx ESI,CX after bound check; init-at-decl widened before ctor, obj +5)
    // B19R6: bs declared before s (orig bs frame below s slot,
    // shared dtor block; s-first obj +5).
    CBit004646A0 bs;
    CStruct004646A0 s;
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
    if (id < 1000 && m_fa0[idx = id]) { // B20R11F: combined && with explicit return+e2 local kept (orig jnc short to shared duplicated bs-dtor block, movzx ESI,CX, test m_fa0, jnz body over dtor block; nested-if+return obj +3, combined without return shared tail dtor -17)
    // B18R12: body unblocked, e function-scope (orig
    // one duplicated dtor block shared by both checks,
    // push EBX mid-body; blocked e obj +3).
    // B18R14: e declared apart, assigned after the
    // checks (orig EAX=m_1f40[id] after the m_fa0
    // test; init-at-decl obj +3).
    e = m_1f40[idx]; // B19R12: idx held in ESI
    s.m_0 = id;
    s.m_2 = e->m_1;
    s.m_6 = e->m_5;
    s.m_a = e->m_bc;
    s.m_e = e->m_c0;
    s.m_12 = e->m_c4;
    s.m_16 = e->m_b8;
    s.m_1a = e->m_b0;
    s.m_1e = e->m_d4;
    // B18R10: to param direct (orig EBX=to loaded
    // after Write2 from param slot, push ebx late;
    // toCopy local obj +5).
    bs.Write2((char *)&s, 0x1f);
    g_net004646A0->Send00493C10(g_sz004BB248_004646A0, &bs, to, 2);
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
    CElem004646A0 *e2 = m_1f40[idx]; // B20R11: e2 local single reload in nested context (orig EDX=m_1f40[id] once, AL=[EDX+0x21], ECX=EDX, lea [ECX+0x22]; triple index reload obj +5)
    if (e2->m_21) {
        e2->Method0048F420(to, e2->m_22);
    }
    return; // B20R10F: explicit return inside nested body (orig duplicated bs-dtor block shared by both checks before body + tail dtor; nested fallthrough B20R10 shared one tail dtor, obj -17)
    } // B20R4: positive nested form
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
    unsigned char Method0049DCC0(float dt);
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

void CUnk00465560::Wrap(float dt)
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
    register CUnk00465560 *self = this;
    int i;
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
    CPool00465560 *volatile pool = g_net00465560->m_8; // B20R2: volatile pool declared before highest (orig pool slot esp+0xc, highest esp+0x18; R14 highest-first obj -1)
    volatile int highest; // B20R3: volatile highest beside volatile pool, pool-first order (orig pool slot esp+0xc reloaded at head, highest esp+0x18 cmp at tail; R2 volatile pool + plain highest obj -1; volatile-highest-only and highest-first both-volatile also -1)
    if (!pool) {
        return;
    }
    highest = pool->m_30d50;
    // B18R3: int i in a slot, ushort cast only for the
    // bound check (orig cmp ax,0x3e8 / inc eax / movzx
    // edi,ax / i slot; ushort i colored apart, +5).
    // B18R11: plain i back (R10 volatile i regressed
    // +27).
    i = 0;
    if (highest >= 0) {
        // B19R10: idx loop-carried, widened at the tail
        // (orig xor EDI before loop, inc EAX/movzx
        // EDI,AX/cmp EDI,highest at tail, cmp AX,0x3e8
        // at head; per-iteration idx movzx at head,
        // cmp EAX,highest, obj -2).
        register unsigned int idx = 0; // B20R5: register idx (orig idx=EDI xor before loop, movzx EDI,AX at tail; plain idx obj -1)
        do {
            if ((unsigned short)i < 1000 && pool->m_24de4[idx]) {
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
                int j;
                int *used = self->m_7a1200;
                j = 0;
                volatile int countdown = 2000; // B21: countdown after lea used/xor j (orig lea EBP used, countdown imm store after; countdown-first obj -1)
                do {
                    if (*used) if (self->m_0[idx * 2000 + j]) { // B20R11F: nested split of inner && (orig cmp [EBP],0 jz tail, cmp [EBX+ECX*4],0 jz tail as separate tests; combined && obj -2)
                        if (((CObj00465560 *)
                                 self->m_0[(idx + 1001) * 2000 + j])
                                ->Method0049DCC0(dt) &
                            1) {
                            g_net00465560->m_4->Method0046B9A0(idx, j);
                            if (g_net00465560->m_0) {
                                g_net00465560->m_0->Method0046E680(idx, j);
                            }
                        }
                    }
                    j++;
                    used++;
                } while (--countdown);
            }
            i++; // B20R4: split inc/widen at outer tail (orig inc EAX/movzx EDI,AX/cmp EDI,EDX/store i slot; fused ++i form obj -1)
            idx = (unsigned short)i;
        } while ((int)idx <= highest);
    }
    // B19R7: flag-pointer iteration with explicit
    // element offsets (orig ESI=&m_f44340[j] +=4, used
    // at [ESI-0x7a3140], obj at [ESI+0x1f40], j=EDI,
    // n=EBX; index form and flag+index hybrid obj -13).
    {
        register int *flag = self->m_f44340; // B20R10F: register flag + signed j (orig flag=ESI/j=EDI/n=EBX mov EBX,0x7d0; register n alone B20R10 obj -1 pad)
        register int n = 2000; // B20R10: register countdown n (orig n=EBX mov/dec EBX, flag=ESI/j=EDI; plain n obj -1 pad)
        int j = 0; // B20R10F: signed j
        do {
            if (!flag[-2002000]) if (flag[0]) { /* B20R30: nested split of second-loop &&, transplanting the first loop's proven B20R11F nested form (obj 339 vs orig 341, -2). The inner loop && was split nested in R11F because orig emits separate cmp/jz tests; the second loop kept combined && in every dose. Splitting it should restore the separate test grouping and the two folded bytes. Same short-circuit semantics. */
                if (((CObj00465560 *)flag[2000])->Method0049DCC0(dt) & 1) {
                    g_net00465560->m_4->Method0046B930(j);
                    if (g_net00465560->m_0) {
                        g_net00465560->m_0->Method0046E620(j);
                    }
                }
            }
            j++;
            flag++;
        } while (--n);
    }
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
    int m_30d4c;
    int m_30d50;
    void Method00466080();
    void Method00465C50();
    int Wrap(unsigned short id, char *name, char *pass, char *serial,
             int npc);
};

int CUnk004661C0::Wrap(unsigned short id, char *name, char *pass,
                       char *serial, int npc)
{
    if (id > 1000) {
        return 0;
    }
    if (strlen(name) > 0x18) {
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
    m_25d84[id] = new CPlayer004661C0;
    if (!m_25d84[id]) {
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
    unsigned int idx = id;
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
    char *row = m_26d24[idx] - 0x26d24;
    strcpy(row + 0x26d24, name);
    memset(m_5214[idx], 0, 101);
    memset(row + 0x1dc9c, 0, 25); // B20R11F: serial memset via single row base (orig add EBX,0x1dc9c unrolled dword stores, twin ECX row in EH slot for serial strcpy; index-form memset obj -25 after B20R11 row2 removal, row-base memset only tried in row2 context)
    // B18R2: named zero from pass check onward (orig
    // zero=EBX xor at pass cmp, field stores from EBX;
    // literal 0s imm stores).
    register int zero = 0; // B18R13 register hint (orig zero=EBX)
    // B18R12: one declared beside zero, before the
    // pass check (orig EDI=1/EBX=0 pair for the field
    // stores; late one obj -28).
    // B18R14: one declared apart, assigned after the
    // Method00465BF0 call (orig mov EDI,1 at the npc
    // cmp; init-at-decl obj -28).
    register int one;
    if (pass) {
        if (strlen(pass) >= 100) {
            return 0;
        }
        strcpy(m_5214[idx], pass);
    }
    if (serial) {
        if (strlen(serial) >= 0x18) {
            return 0;
        }
        strcpy(row + 0x1dc9c, serial); // B20R4: serial strcpy via row base, see above
    }
    m_25d84[idx]->Method00465BF0(*(int *)&id); // B19R8: id dword param slot push
    one = 1;
    m_24de4[idx] = one;
    m_1394[idx] = zero;
    m_2334[idx] = zero;
    m_2cecc[idx] = zero;
    m_0[idx] = zero;
    m_32d4[idx] = zero;
    // Batch 17 r9: ternary isNpc, single m_2de6c store
    // (orig isNpc=BL mov bl,1/xor bl,bl; r8 if/else
    // spilled isNpc to a slot, frame 0x128, -33). pid
    // declared before bs below for slot reuse (orig
    // frame 0x124, EH temp esp+0x14).
    // B18R3: branch form stores m_2de6c in both arms
    // (orig EDI=1/EBX=0 stores, BL set per arm;
    // ternary single store, -39).
    unsigned char isNpc;
    if (npc) {
        m_2de6c[idx] = one;
        isNpc = (unsigned char)one;
    } else {
        m_2de6c[idx] = zero;
        isNpc = (unsigned char)zero;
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
    int len;
    CBit004661C0 bs;
    CId004661C0 pid;
    // Batch 17 r6: isNpc reused as the length byte, no
    // separate len local (orig frame 0x124, p at esp+0x14;
    // r5 len local gave frame 0x128 and p at esp+0x20, -23
    // with duplicated early-return tails).
    bs.WriteVal16Dword(*(int *)&id); // B19R8: copy dword from id param slot
    bs.WriteVal(0);
    bs.WriteVal(isNpc);
    // B19R4: separate len local (orig len=EBX, BL byte
    // store to copy slot, movzx BL for Write2 length).
    // B19R5: int len (orig EBX=strlen, BL byte store
    // to copy slot, movzx BL for Write2 length).
    len = (int)strlen(name);
    bs.WriteVal((unsigned char)len);
    bs.Write2(name, (unsigned char)len); // B19R5: movzx BL
    g_net004661C0->SendAll00493960(g_sz004BB2B8_004661C0, &bs,
                                   *(int *)&id, 2); // B19R8: id dword reload
    CRak004661C0 *rak = g_net004661C0->m_40;
    rak->V58(&pid, idx); // B19R7: notify via idx
    m_23e44[idx] = rak->V36(pid);
    if (m_2de6c[idx]) {
        Helper00491FA0_004661C0(g_sz004BB264_004661C0, name, idx,
                                Import004B2258_004661C0(pid.m_0));
    } else {
        Helper00491FA0_004661C0(g_sz004BB290_004661C0, name, idx,
                                Import004B2258_004661C0(pid.m_0));
    }
    m_25d84[idx]->Method00484B70();
    g_net004661C0->m_4->Method0046AE10(idx);
    if (g_net004661C0->m_0) {
        g_net004661C0->m_0->Method0046DBF0(idx);
    }
    m_30d4c++;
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
    void Method0046AE90(int id, unsigned char reason);
};

struct CSub2_00466550 {
    void Method0046DC50(int id, unsigned char reason);
};

struct CObjPool00466550 {
    void Method004656C0(int id, int obj);
};

struct CNet00466550 {
    CSub2_00466550 *m_0;
    CSub00466550 *m_4;
    char _pad[0x14 - 8];
    CObjPool00466550 *m_14;
    void SendAll00493960(const char *rpc, CBit00466550 *bs, int to, int type);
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
    int m_30d4c;
    void Method00466080();
    void Method00465C50();
    int Wrap(unsigned short id, int reason);
};

int CUnk00466550::Wrap(unsigned short id, int reason)
{
    // B18R10: flat early return (orig cmp ax,0x3e8/
    // jnc and zero tests jump to return-0 tail, body
    // fallthrough; nested if obj -32).
    // B19R2: idx=movzx id held for indexing/notify
    // (orig ESI=movzx AX, this=EDI, zero=EBX; obj -32).
    // B19R4: idx assigned after the id bound check,
    // separate early returns (orig mov EAX,[id] dword,
    // cmp AX,0x3e8/jae, movzx ESI,AX, zero=EBX, frame
    // 0x120; idx-init-first movzx before jae, zero
    // =EBP, frame 0x11c, -17).
    short idx; /* B20R30: signed short idx (obj 477 vs orig 478, -1). Prior idx types: unsigned int plain/register (R17), unsigned short plain/register (R22/R25); signed short never tried. Template pool natives flipped on signed-short slot locals; here movsx vs movzx conversions at index/notify/log uses and the entry push/copy grouping should restore the one folded byte. Values identical (0<=idx<1000). */ /* B20R25: plain ushort idx -- drop the register hint, keep the R22 ushort pool-slot type (obj 477 vs orig 478, -1). Register idx was added when idx was unsigned int (R17) and carried over unchanged when R22 changed the type to ushort; the plain-ushort combination was never tried. Without the hint the allocator seats idx=ESI on live-range merit (movzx held across every call) and the entry push/copy grouping should restore the one folded byte. Values identical (idx<1000). */ /* B20R17: register idx (obj 477 vs orig 478, -1). Prior axes moved zero/r/idCopy/rVal coloring and idx assignment point, but idx itself was always plain; orig idx=ESI movzx held across every call. A register claimant declared first should seat idx in ESI ahead of zero=EBX, restoring the one folded byte in the entry push/copy grouping without touching the proven r/idCopy combo. */ /* B20R22: ushort pool slot idx (obj 477 vs orig 478, -1). Prior axes varied decrement/loop form, zero/r/idCopy/rVal coloring, volatile slots and WriteVal shapes, but idx was always unsigned int (plain, then register R17). Template-shaped pool access with a ushort id local flipped the target natives; here a ushort idx matches the ushort id param and orig movzx ESI,AX held index, and the int conversions at notify/log/index uses should restore the one folded byte. Values identical (idx<1000). */
    // B19R9: combined check, idx assigned inside
    // (orig cmp AX/jae long to return-0 tail,
    // movzx ESI,AX, zero=EBX, frame 0x120; separate
    // returns inlined the first return block,
    // zero=EBP, frame 0x11c, obj +11).
    /* B20R27: entry check as comma-sequenced idx assignment (obj 477 vs orig 478, -1). Prior axes varied idx type/hint, zero/r/idCopy/rVal coloring, volatile slots, WriteVal shapes, decrement encoding and loop form, but idx=id always sat inside the m_24de4 index expression, letting VC7.1 fold the movzx/copy into the entry grouping. Sequencing (idx = id, !m_24de4[idx]) as a comma expression makes the idx definition its own node ahead of the slot test and should restore the one folded byte in the entry push/copy grouping. Short-circuit order identical: idx assigned only when id<1000, m_24de4 tested before m_25d84. */
    if (id >= 1000 || (idx = id, !m_24de4[idx]) || !m_25d84[idx])
        return 0;
    // Batch 17 r3: x/b before r, pool/i declared here (orig
    // zero=EBX, r=EBP, frame 0x120; r2 r-first swapped the
    // coloring and frame was 0x11c).
    // Batch 17 r4: pool/i before x/b (orig zero=EBX, r=EBP,
    // frame 0x120; x/b-first colored zero=EBP, frame 0x11c).
    // Batch 17 r5: r declared first, assigned after b
    // (orig zero=EBX, r=EBP, frame 0x120; pool/i-first
    // colored zero=EBP/r=EBX, frame 0x11c, -4).
    // Batch 17 r7: id param direct for x/SendAll, no dummy
    // (orig EBP=id param dword reloaded for x and SendAll,
    // zero=EBX, r=EBP first, frame 0x120; r6 dummy, -4).
    // Batch 17 r8: idCopy live to SendAll (orig frame
    // 0x120, zero=EBX/r=EBP; r7 frame 0x11c, zero/r
    // swapped, -4).
    // Batch 17 r9: no idCopy, r declared first, pool/i
    // last (orig frame 0x120, zero=EBX, r=EBP; r8 idCopy
    // first kept frame 0x11c and swapped zero/r, -4).
    // B19R5: unsigned char r (orig EBP=movzx reason
    // byte, stored to esp+0x1c slot).
    // B18R6: int r from the reason byte (orig EBP=movzx
    // reason byte, stored to a slot, push EBP at both
    // notify calls; uchar r re-widened per push, -12).
    // B19R3: volatile r slot (orig r=EBP stored to
    // esp+0x1c slot under bs, frame 0x120; plain
    // r obj -32).
    // B19R5: plain r, volatile dose reverted (orig
    // r=EBP movzx stored to esp+0x1c slot; volatile
    // r in current context obj +12).
    // B19R11: zero declared before r, idCopy
    // declared here too (orig zero=EBX pushed
    // first, r=EBP with a home slot under bs,
    // frame 0x120; r-first + late idCopy colored
    // zero=EBP/r=EBX, no r slot, frame 0x11c, -18).
    register int zero = 0;
    // B19R12: volatile r slot in R11 decl context
    // (orig r=EBP movzx stored to esp+0x1c slot under
    // bs, frame 0x120; R11 plain r no slot, frame
    // 0x11c, obj -18; volatile r in R5 context +12).
    register int idCopy; // B20R10F: register idCopy beside plain r (orig EBP=id dword held, r slot esp+0x1c, frame 0x120; plain idCopy+plain r B20R10 obj -5) // B20R10: plain idCopy beside plain r (orig EBP=id dword held, frame 0x120; volatile idCopy+plain r B21 obj +1, plain idCopy+volatile r obj -1) // B20R3: volatile idCopy before volatile r (orig EBP=id dword, r slot esp+0x1c, frame 0x120; R2 register idCopy obj -1, plain idCopy also -1)
    volatile int r; // B20R11: volatile r beside register idCopy (orig r=EBP movzx stored to esp+0x1c slot under bs, log reloads slot, frame 0x120; register idCopy+plain r obj -5, plain idCopy+volatile r obj -1, volatile idCopy+volatile r obj +19; register+volatile combo untried)
    // B18R7: unused x/b/i locals dropped (orig frame
    // 0x120, bs below the r slot, copy slot below bs,
    // obj -4).
    // B18R14: register hint on zero (orig zero=EBX
    // xor after the m_24de4 load; plain zero obj -32).
    r = (unsigned char)reason;
    register int rVal = r; // B20R11F: plain snapshot of volatile r for notify pushes (orig EBP=movzx reason stored to esp+0x1c slot, push EBP at both notify calls, log reloads slot; volatile r alone reloads slot per push, obj +13)
    g_net00466550->m_4->Method0046AE90(idx, (unsigned char)rVal);
    if (g_net00466550->m_0) {
        g_net00466550->m_0->Method0046DC50(idx, (unsigned char)rVal);
    }
    register CPlayer00466550 *p = m_25d84[idx];
    m_24de4[idx] = zero;
    if (p) {
        p->Method00484B00();
        Helper004A1368_00466550(p);
    }
    // B19R8: bs declared here, ctor lea hoisted before
    // the zero stores below (orig lea ecx,[bs] after
    // the delete, m_25d84/m_2cecc/m_23e44 stores, then
    // ctor call; bs after the stores obj -4).
    // B19R10: pool/idCopy declared before bs, idCopy
    // assigned after ctor (orig frame 0x120, r slot
    // below bs, copy slot below that; late decls
    // frame 0x11c, no r slot, obj -18).
    register CObjPool00466550 *pool; /* B20R28: register hint on pool (obj 477 vs orig 478, -1). Prior axes varied idx/zero/r/idCopy/rVal coloring, entry comma, decrement and loop form, but pool was always plain despite orig pool=EBP loaded late after SendAll. A register claimant declared before bs should seat pool in EBP on the late load and restore the one folded byte in push/copy grouping. Declaration point/order unchanged. */
    CBit00466550 bs; // B19R11: idCopy declared above
    m_25d84[idx] = (CPlayer00466550 *)zero;
    m_2cecc[idx] = zero;
    m_23e44[idx] = zero;
    // B18R8: int idCopy before bs (orig EBP=id param
    // dword for the WriteVal copy store and SendAll,
    // frame 0x120; R7 dropped locals obj -4).
    // B18R10: idCopy assigned after bs ctor (orig
    // EBP=id param dword loaded after bs ctor).
    // B18R13: pool declared before bs, assigned
    // after SendAll (orig pool=EBP loaded late,
    // frame 0x120; late decl obj -32).
    idCopy = *(int *)&id; // B20R4: id dword param load (orig mov EBP,[id slot] after bs ctor; ushort id movzx, obj -1)
    // B18R9: zero stored to reason slot, byte written
    // from it (orig reason slot=EBX during id WriteVal,
    // AL reload, byte store to copy slot; zero-local
    // write obj -16).
    reason = zero; // B20R5: reason zeroed before id WriteVal (orig reason slot store sunk into Write push sequence before copy store; zero-after-call obj -1)
    bs.WriteVal16Dword(idCopy); // B20R4: dword copy store
    bs.WriteVal((unsigned char)reason);
    g_net00466550->SendAll00493960(g_sz004BB310_00466550, &bs, idCopy, 2);
    pool = g_net00466550->m_14;
    if (pool) {
        // B18R3: zero reused as the counter (orig i=EBX
        // =zero reg, xor ebx,ebx after the loop).
        zero = 0;
        do { /* B20R21: explicit do-while pool loop (obj 477 vs orig 478, -1). Prior axes varied decrement encoding (-=1 R18, +=-1 R20, both canonicalised to dec mem), idx/zero/r/idCopy/rVal coloring, volatile slots and WriteVal copy shapes -- the 2000-iteration loop form was never varied. The for-loop lets VC7.1 rotate/fold the entry test+increment into a shorter tail; an explicit do-while with increment after the call should restore the orig inc/cmp/jl tail byte. Pool is non-null here and the count is fixed 2000, so semantics identical. */
            // B19R8: id dword param reload per iteration
            // (orig mov ECX,[id slot] / push EBX counter
            // / push ECX; ushort id movzx form obj -4).
            pool->Method004656C0(*(int *)&id, zero);
            zero++;
        } while (zero < 2000);
        zero = 0;
    }
    // B19R8: log args idx + r slot, not id/reason
    // (orig push [r slot] / push ESI idx; reason param
    // was zeroed for the WriteVal, id ushort movzx).
    if (!m_2de6c[idx]) {
        Helper00491FA0_00466550(g_sz004BB2E8_00466550,
                                m_26d24[idx], idx, r);
    } else {
        Helper00491FA0_00466550(g_sz004BB2BC_00466550,
                                m_26d24[idx], idx, r);
        m_2de6c[idx] = zero;
    }
    /* B20R18: expanded-assign decrement (obj 477 vs
       orig 478, -1; prior axes moved idx/zero/r/
       idCopy/rVal coloring, volatile slots, decl
       order and WriteVal copy shapes -- the counter
       decrement form was never varied).  dec mem
       (ff 8f disp32, 6 bytes) vs sub mem,1 (83 af
       disp32 01, 7 bytes) is exactly the missing
       byte if VC7.1 keeps the sub encoding for
       -= 1; risk it canonicalises back to dec
       (inert).  Semantics identical. */
    /* B20R20: += -1 form (obj 477 vs orig 478, -1;
       R18 -= 1 was inert, canonicalised to dec mem
       ff 8f disp32, 6 bytes). add mem,-1 encodes
       83 87 disp32 ff, 7 bytes -- exactly the missing
       byte if VC7.1 keeps the add encoding for the
       negative-immediate form instead of folding it
       to dec/sub. Semantics identical. */
    m_30d4c = m_30d4c + -1; /* B20R24: explicit add-negative assignment form (obj 477 vs orig 478, -1). Compound -= 1 (R18), compound += -1 (R20) and plain = x - 1 (R23) all canonicalised to dec mem (ff 8f disp32, 6 bytes); the plain assignment with a negative addend is a distinct AST that may keep add mem,-1 (83 87 disp32 ff, 7 bytes), exactly the missing byte. Semantics identical. */
    Method00466080();
    Method00465C50();
    return 1;
}
