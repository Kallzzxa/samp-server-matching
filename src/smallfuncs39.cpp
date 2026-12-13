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
    int Method00462A10(int port, int a, const char *host);
    int Method00462D90(int s);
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
    unsigned char m_5;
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
    unsigned char Wrap(unsigned short maxConnections, int port, int a3,
                       const char *host);
};

unsigned char CUnk00459B40::Wrap(unsigned short maxConnections, int port,
                                 int a3, const char *host)
{
    // B18R8: host copy local (orig EBX=host loaded before
    // the socket check, reloaded after the new[] loop).
    if (V10())
        return 0;
    // B18R13: zero test (orig test DI,DI / jbe;
    // signed <=0 form same size).
    // B19W03: unsigned <=0 form (orig test DI,DI / jbe;
    // !x gave test/je, signed <=0 same size).
    if ((unsigned int)maxConnections <= 0)
        return 0;
    // B18R11: hostCopy loaded after the early checks
    // (orig EBX=host after cmp m_c18,-1; top decl
    // hoisted the load ahead of the V10 call).
    const char *hostCopy = host;
    if (m_c18 == -1) {
        m_c18 = g_00459B40_004F6331.Method00462A10(port, 1, hostCopy);
        if (m_c18 == -1)
            return 0;
        int p = g_00459B40_004F6331.Method00462D90(m_c18);
        if ((unsigned short)p)
            port = p;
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
        register unsigned int i = 0;
        if (i < m_8) {
            register unsigned int off = 0;
            do {
                ((char *)m_33c + off)[0] = 0;
                ((CRemote00459B40 *)((char *)m_33c + off))
                    ->m_10.Method0045B180(*(double *)m_c30, m_c38, m_c3a);
                i++;
                off += 0xcb8;
            } while (i < m_8);
        }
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
        int a3Copy = a3;
        memset(m_3dc, 0, 0x400);
        // B18R10: zero declared after memset (orig xor
        // eax/rep stosd, then xor edi for zero; zero
        // before memset colored zero ahead of it).
        register int zero = 0;
        m_7f0 = zero;
        m_7ec = zero;
        m_7e8 = zero;
        m_7e4 = zero;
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
        if (hostCopy != (const char *)zero && *hostCopy)
            m_234 = Import00459B40_004B2278(hostCopy);
        else
            m_234 = Import00459B40_004B2278(buf);
        // B19R4: zero in the m_5 test extends zero=EDI
        // live range (orig push EDI args, no re-xor;
        // !m_5 rematerialized xor EDI in the pushes, +2).
        if (!m_5) { // B19R5: orig test AL,AL
            // Batch 17 r8: threadId declared+initialized here
            // with a literal 0 (orig mov [esp+0x24],EDI sunk
            // into the push sequence, zero=EDI for both push
            // args/cmp/V09; r7 top init-from-zero emitted an
            // imm slot store and push-imm args, +4).
            // Batch 17 r9: threadId init from zero (orig
            // mov [slot],EDI sunk in pushes, zero=EDI;
            // r8 literal 0 re-materialized xor edi,edi +2).
            unsigned int threadId = zero; // B19R5: see above
            m_374 = Helper00459B40_004A1EF1((void *)zero, 0x200000,
                                            Thread00459B40, this,
                                            zero, &threadId);
            if (!m_374) {
                V09(zero, zero);
                return 0;
            }
            Import00459B40_004B2060(m_374);
            m_374 = (void *)zero;
            // B19R4: plain while wait (orig test/jnz skip,
            // sleep loop test at bottom; if+do-while form
            // duplicated the m_5 test).
            while (!m_5)
                Helper00459B40_0045AE30(10);
        }
    }
    // B18R9: guarded do-while plugin loop (orig test
    // m_3bc/jbe skip, inc/cmp/jc tail, m_3b8/m_3bc
    // reloaded per iteration; for head-test form).
    // B18R14: i zeroed before the m_3bc test (orig
    // xor EDI before test EAX; i inside the if obj same).
    unsigned int i = 0;
    // B19R4: unsigned >0 guard (orig test EAX/jbe;
    // plain truthiness gave test/je).
    if ((unsigned int)m_3bc > 0) {
        do {
            m_3b8[i]->V02(this);
        } while (++i < (unsigned int)m_3bc);
    }
    return 1;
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
    int Wrap(CBit0045BE90 *bs, CPacket0045BE90 *packet);
};

int CUnk0045BE90::Wrap(CBit0045BE90 *bs, CPacket0045BE90 *packet)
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
    unsigned char rel0 = (unsigned char)packet->m_c;
    CUnk0045BE90 *self = this;
    // B18R10: rel byte direct into dead bs slot, no
    // rel local (orig AL store to bs slot, copy dword
    // in packet slot; rel pointer local obj +13).
    // B18R11: rel byte local loaded before start
    // (orig AL=packet->m_c first, byte store into
    // the copy slot after the lea; direct store
    // obj +13).
    unsigned char rel = rel0; // B19R6: see above
    int start = bs->m_0;
    // B19R3: rel byte stored to bs slot after the
    // WriteVal copy store (orig copy store, then rel
    // byte store, then Write; store-first obj +13).
    bs->WriteVal(packet->m_0);
    *(unsigned char *)&bs = rel;
    bs->Write((char *)&bs, self->m_420, 1); // B19R4: via self
    if (packet->m_c == 7 || packet->m_c == 10 ||
        packet->m_c == 9) {
        bs->Write((char *)&packet->m_10, 5, 1);
        bs->WriteVal(packet->m_12);
    }
    unsigned char hasSplit = packet->m_1c > 0; // B19R6: late decl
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
    int m_20;
    int m_24;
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
    unsigned char Read(char *data, int bits, int flag);
    unsigned char ReadCompressed(unsigned short *data, int bits, int flag);
    unsigned char ReadBit(unsigned char *data);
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
    CPacket0045BFB0 *Wrap(CBit0045BFB0 *bs, int a2, int a3);
};

CPacket0045BFB0 *CUnk0045BFB0::Wrap(CBit0045BFB0 *bs, int a2, int a3)
{
    // Batch 17 r3: orig len is an unsigned short local (movzx
    // word load, cmp eax,ebx/jbe, shr); r2 unsigned int gave a
    // sub-8 frame and dword reloads. Temps reuse param slots.
    // Batch 17 r4: rel/bit before len (orig push ecx frame,
    // temps in param slots; r3 len-first gave sub 8).
    // B18R2: frame struct {len,rel,bit} adjacent slots
    // (orig len/rel/bit in consecutive param-overlay
    // slots, push-ecx frame; separate locals scattered).
    // B18R8: plain bit/rel locals, bit declared before
    // rel (orig len in frame slot, bit in a2 slot, rel
    // in a3 slot, bs=EDI/this=EBX/queue=EBP/packet=ESI;
    // R7 alias form regressed 377->391).
    // B19R4: self copy before the early check (orig
    // push EBX, EDI=bs, this=EBX, queue=EBP; this-
    // direct checked before pushes, this=EDI, +27).
    CUnk0045BFB0 *self = this;
    if (bs->m_0 - bs->m_8 < 16)
        return 0;
    // B19R2: temps declared after the early check
    // (orig push ECX/EBX/EDI, bs=EDI, check before
    // push EBP/ESI; top decls gave sub frame, +22).
    // B19R3: rel/bit/ok alias dead param slots
    // (orig rel in bs slot, bit in a2 slot, len in
    // push-ecx slot, push ECX/EBX/EDI prologue;
    // plain temps obj +22 with a sub frame).
    unsigned short len;
    // B19R5: plain ok local, no a3 alias (orig ok in
    // AL only, test AL after rel cmp; alias stored/
    // reloaded the a3 slot, obj +27).
    unsigned char ok;
    unsigned char &bit = *(unsigned char *)&a2;
    unsigned char &rel = *(unsigned char *)&bs;
    CQueue0045BFB0 *queue = &self->m_728; // B19R4: via self
    CPacket0045BFB0 *packet = queue->Method0045BD60();
    packet->m_20 = a2;
    packet->m_24 = a3;
    if (!bs->Read((char *)packet, 16, 1))
        goto fail;
    {
        // Orig assigns + range-checks before testing ok.
        // B18R14: revert R13 bool ok (380->387, orig
        // 358); unsigned char ok back.
        ok = bs->Read((char *)&rel, self->m_420, 1); // B19R4: via self
        // B19R4: widened reliability local kept for the
        // store and the 7/10/9 checks (orig movzx ECX,
        // cmp ECX,7/10/9; packet->m_c checks reloaded).
        // B19R5: reliability declared apart, chained store
        // (orig movzx ECX / store / byte cmp / ECX cmps).
        // B18R9: reliability assigned apart from the
        // store (orig movzx ECX / store ECX / byte cmp
        // rel / ECX cmps; chained store obj +27).
        // B18R11: reliability declared apart, assigned
        // from rel (orig movzx ECX from rel slot, store
        // ECX, byte cmp rel slot; init-at-decl fused).
        // B18R12: unsigned reliability (orig movzx ECX
        // from rel slot, cmp ECX,7/10/9; signed obj +22).
        unsigned int reliability;
        reliability = rel;
        packet->m_c = reliability;
        if (rel < 6)
            goto fail;
        if (!ok)
            goto fail;
        if (reliability == 7 || reliability == 10 ||
            reliability == 9) {
        if (!bs->Read((char *)&packet->m_10, 5, 1))
            goto fail;
        if (!bs->Read((char *)&packet->m_12, 16, 1))
            goto fail;
        }
    }
    // Batch 17 r6: bit zeroed just before ReadBit (orig
    // push-ecx frame, this=EBX, queue=EBP; r5 init-at-decl
    // gave sub-8 frame and this=EBP, +38).
    // Batch 17 r8: bit scoped to this block, init at decl
    // (orig push-ecx frame, bit in a param slot, xor ebx
    // only at the len read; r7 function-scope bit gave a
    // sub-8 frame, odd bit slot and early xor ebx, +34).
    {
    // Batch 18: bool bit2 (orig push-ecx frame, xor ebx
    // only at len read; uchar r9 +19).
    bit = 0;
    if (!bs->ReadBit(&bit))
        goto fail;
    if (bit) {
        Helper0045BFB0_00491FA0(g_sz0045BFB0);
        // B18R6: shared fail label here (orig printf falls
        // into the one fail block before the continue
        // block, other fails jump to it; duplicated inline
        // fail + end fail, +19).
    fail:
        queue->Method0044EB60(packet);
        return 0;
    }
    }
    // B19R5: chained zero stores ahead of len read (orig
    // xor EBX, zero stores interleaved with the pushes).
    packet->m_18 = packet->m_1c = 0;
    if (!bs->ReadCompressed(&len, 16, 1))
        goto fail;
    // Batch 17 r4: combined store/check + unsigned shifts
    // (orig cmp eax,ebx/jbe, shr, jae; separate check added
    // cmp ax,bx and signed sar/jge).
    // B18R9: bytes local for bound+alloc (orig EAX=len
    // cmp EBX/store m_30/jbe, add7/shr/cmp 0x5d4, push
    // EAX alloc; recomputed len forms obj +27).
    // B19R5: bytes computed after the m_30 store/check
    // (orig movzx EAX,len / cmp EAX,EBX / store m_30 /
    // jbe, then add7/shr3/cmp 0x5d4 in EAX).
    packet->m_30 = len;
    // B19R6: upstream combined check !(len>0 && bytes<MAX_MTU)
    // single fail tail, alloc size recomputed (separate checks
    // + bytes local obj +35).
    // Batch 17 r8: equality form (orig cmp eax,ebx/jbe on
    // the movzwl value; r7 <= reloaded ax, cmp bx,ax).
    // Batch 17 r9: check packet->m_30 (orig movzwl eax /
    // cmp ebx,eax / mov [esi+0x30],eax / jbe; r8 len==0
    // reloaded ax, cmp bx,ax).
    if (!(packet->m_30 > 0 &&
          ((packet->m_30 + 7) >> 3) < 0x5d4))
        goto fail;
    packet->m_34 = (char *)Helper0045BFB0_004A12F1(
        (packet->m_30 + 7) >> 3);
    packet->m_34[((packet->m_30 + 7) >> 3) - 1] = 0;
    // Batch 17 r3: positive form; r2 negated form duplicated the
    // fail tail instead of jmp to the shared block.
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
    // Batch 17 r6: volatile packet param (orig packet=EBX
    // only until mtu/payload overwrites EBX, then packet
    // reloaded from [ebp+8], this=EDI spilled; r5 cached
    // packet in EDI and this in ESI, +13). Top-level
    // volatile is not mangled.
    // Batch 17 r3: orig packet=EBX, this=EDI (spilled), header
    // bytes in ESI overwritten by payload in EBX; compute
    // headerBytes before payload so payload reuses the mtu
    // register instead of a stack slot.
    // Batch 17 r4: declare payload/dataBytes/headerBits first
    // (orig packet=EBX, this=EDI spilled at ebp-8, header=ESI,
    // payload overwrites mtu in EBX).
    // Batch 17 r8: plain packet param + self copy (orig
    // packet=EBX then [ebp+8] reloads, this=EDI spilled at
    // ebp-8; r7 volatile packet reloaded at every field,
    // +58). Mangling: RAU -> QAU (coordinator).
    // B19R5: register pkt copy for the head accesses
    // (orig packet=EBX loaded before push ESI, payload
    // overwrites EBX, later [ebp+8] reloads; param-direct
    // colored packet=ESI, header=EBX).
    // B19R6: self declared first, plain pkt copy (orig pkt=EBX
    // loaded before push ESI, this=EDI spilled; register pkt
    // colored ESI, prologue swapped at +0x7).
    CUnk0045C120 *self = this;
    CPacket0045C120 *pkt = packet;
    // B19R2: header/dataBytes/payload decl order
    // (orig header=ESI, dataBytes slot, payload
    // overwrites packet in EBX; obj +16).
    int dataBytes;
    int payload;
    // B18R2: one header var reused bits->bytes (orig
    // ESI headerBits transformed in place add7/sar3;
    // two locals kept both live).
    int header;
    pkt->m_1c = 1;
    header = Method0045B1F0(pkt);
    dataBytes = (pkt->m_30 + 7) >> 3;
    // Batch 18: headerBytes computed before payload
    // (orig packet=EBX, payload overwrites mtu in EBX,
    // headerBytes=ESI; r8 payload-first +13).
    header = (header + 7) >> 3;
    payload = mtu - 0x1c;
    // Batch 17 r5: headerBytes computed after payload (orig
    // packet=EBX, payload overwrites mtu in EBX, headerBytes
    // in ESI; earlier form colored packet=EDI/this=ESI and
    // spilled payload).
    if (self->m_484.Method00463810())
        payload -= 8;
    payload -= header;
    packet->m_1c = (dataBytes - 1) / payload + 1;
    self->m_394 += packet->m_1c;
    CPacket0045C120 **array;
    // Batch 17 r7: onStack as unsigned char (orig byte
    // store/test al in the mtu param slot byte; r6 bool
    // with volatile packet reloads, +58).
    // B18R13: bool onStack (orig byte store/test
    // in mtu slot; uchar obj +16).
    // B19R3: onStack byte aliases dead mtu param slot
    // (orig byte store/test at [ebp+0xf]; bool local
    // obj +16).
    unsigned char &onStack = *(unsigned char *)&mtu;
    onStack = 0;
    if ((unsigned int)(packet->m_1c * 4) < 0x100000) {
        array = (CPacket0045C120 **)_alloca(packet->m_1c * 4);
        onStack = 1;
    } else {
        array = (CPacket0045C120 **)Helper0045C120_004A12F1(
            packet->m_1c * 4);
    }
    int i;
    // B18R9: guarded do-while copy loop (orig test
    // count/jle skip, inc/cmp/jl tail, this reloaded
    // from its slot per iteration; for form obj +16).
    i = 0;
    if (packet->m_1c > 0) {
        do {
            array[i] = self->m_728.Pop();
            *array[i] = *packet;
        } while (++i < packet->m_1c);
    }
    // B18R12: remaining declared before offset (orig
    // remaining/offset in adjacent ebp slots, offset
    // xor after the copy loop; offset-first obj +16).
    int remaining = dataBytes;
    int offset = 0;
    // B19R5: negPayload/chunk function-scope slots (orig
    // remaining/chunk/offset/negPayload in ebp slots,
    // remaining += -payload at the tail).
    // B18R11: chunk declared before negPayload (orig
    // chunk ebp-0xc, negPayload a later slot; neg-first
    // swapped the slot order).
    // B19R4: no negPayload local (orig frame sub
    // 0x1c, packet=EBX/header=ESI; extra slot widened
    // frame to 0x20 and rotated packet/header).
    int chunk;
    // B18R6: do-while split loop (orig no entry test,
    // inc i / cmp i,count / jc at tail; for entry test
    // duplicated the bound check, +35).
    i = 0;
    do {
        // B18R8: chunk ternary (orig cmp remaining,payload /
        // chunk slot=remaining jle, else chunk=payload and
        // remaining=payload in EDI; R7 if/else +16).
        chunk = remaining <= payload ? remaining : payload;
        array[i]->m_34 = (char *)Helper0045C120_004A12F1(chunk);
        memcpy(array[i]->m_34, packet->m_34 + offset, chunk);
        if (chunk != payload)
            array[i]->m_30 = packet->m_30 - payload * 8 * i;
        else
            array[i]->m_30 = chunk * 8;
        array[i]->m_18 = i;
        array[i]->m_14 = self->m_2dc;
        array[i]->m_1c = packet->m_1c;
        if (i != 0)
            array[i]->m_0 = self->m_b4++;
        offset += payload;
        remaining -= payload; // B19R4: direct subtract
    } while ((unsigned int)++i < (unsigned int)packet->m_1c);
    self->m_2dc++;
    // B18R3: array pointer iterated in push loop (orig
    // EBX=array add 4/iter push EBX; index form
    // recomputed &array[i] each iteration).
    {
        // B18R14: guarded do-while push loop, separate
        // counter (orig i=ESI xor, test count/jle skip,
        // ap=EBX add 4; for form obj +16).
        CPacket0045C120 **ap = array;
        int j = 0;
        if (packet->m_1c > 0) {
            do {
                CQueue0045C120 *queue =
                    (CQueue0045C120 *)((char *)self + 0x68 +
                                       packet->m_8 * 0x10);
                queue->Push(ap++);
            } while (++j < packet->m_1c);
        }
    }
    Helper0045C120_004A1368(packet->m_34);
    self->m_728.Method0044EB60(packet);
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
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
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
    unsigned char Wrap(char *data, int bits, int priority, int reliability,
                       unsigned char channel, unsigned char copy, int mtu,
                       int a8, int a9);
};

unsigned char CUnk0045D290::Wrap(char *data, int bits, int priority,
                                 int reliability, unsigned char channel,
                                 unsigned char copy, int mtu, int a8, int a9)
{
    // Batch 17 r3: no register hint (orig this=EBX, bits=ESI,
    // bytes=EDI, packet=EBP, frame sub 8; register packet
    // colored this=EBP and spilled packet).
    // Batch 17 r4: packet declared before bytes (orig
    // this=EBX, bits=ESI, bytes=EDI, packet=EBP, sub 8).
    // Batch 17 r8: packet declared (uninit) at top, tooBig
    // still late (orig this=EBX/bits=ESI/bytes=EDI/
    // packet=EBP, sub 8; r7 late packet spilled to a slot
    // with this=EBP and a push-ecx frame, +43).
    CPacket0045D290 *packet;
    int bytes;
    // Batch 17 r5: size/tooBig declared at top (orig sub 8,
    // this=EBX, packet=EBP; late decls gave push ecx frame
    // and packet spilled, +43).
    int size;
    if (reliability > 10 || reliability < 0)
        reliability = 8;
    if (priority > 4 || priority < 0)
        priority = 1;
    if (channel >= 0x20)
        channel = 0;
    bytes = (bits + 7) >> 3;
    if (!bits)
        return 0;
    // Batch 17 r6: packet declared at point of use (orig
    // this=EBX, bits=ESI, bytes=EDI, packet=EBP, sub 8;
    // r5 top-declared packet spilled to a stack slot with
    // this=EBP/bits=EBX, +43).
    packet = m_728.Method0045BD60();
    // B18R2: doCopy local tested before packet stores
    // (orig copy byte test AL ahead of packetCopy store,
    // m_24 store after; param-direct test sank late).
    // B18R13: packetCopy declared before m_20 store,
    // assigned between m_20/m_24 (orig slot store
    // between the two field stores; init-at-decl +10).
    CPacket0045D290 *packetCopy;
    packet->m_20 = a8;
    packetCopy = packet;
    packet->m_24 = a9;
    if (copy) { // B18R3 param-direct test (orig AL from copy slot)
        packet->m_34 = (char *)Helper004A12F1_0045D290(bytes);
        memcpy(packet->m_34, data, bytes);
    } else {
        packet->m_34 = data;
    }
    // B19R4: orig store order m_30, m_28, m_2c, m_0,
    // m_8, m_c, m_1c last (chained zeros stored
    // m_1c/m_2c/m_28 first, m_30 late).
    packet->m_30 = bits;
    packet->m_28 = 0;
    packet->m_2c = 0;
    // B18R11: chained zero stores (orig xor EAX, both
    // stores from EAX interleaved with m_0/m_8 loads;
    // separate stores obj +10).
    // B18R14: m_1c chained into the zero stores (orig
    // xor EAX, m_28/m_2c stores, m_1c store after the
    // m_0/m_8/m_c loads; separate m_1c obj +10).
    packet->m_0 = m_b4;
    packet->m_8 = priority;
    packet->m_c = reliability;
    packet->m_1c = 0;
    // B19R6: upstream separate headerLength/maxDataSize locals
    // (combined size expression obj -2).
    {
        int header = (Method0045B1F0(packet) + 7) >> 3;
        size = mtu - header - 0x1c;
    }
    if (m_484.Method00463810())
        size -= 8;
    // Batch 17 r7: tooBig declared at assignment (orig
    // setg cl / test cl, this=EBX, packet=EBP, sub 8; r6
    // top-declared tooBig/size, +43).
    // B18R12: unsigned char tooBig (orig setg CL /
    // test CL; bool obj +10).
    bool tooBig = bytes > size; // B19R6: upstream bool splitPacket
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
        unsigned int ch; // B19R5: declared before switch (goto)
        switch (packet->m_c) {
        case 10:
        case 7:
            packet->m_10 = channel;
            seq = &m_214[channel];
            goto seqTail;
        case 9: {
            ch = channel;
            packet->m_10 = channel;
            seq = &m_1d4[ch];
        seqTail:
            packet->m_12 = *seq;
            ++*seq;
            break;
        }
        default:
            break;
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
    return 1;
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
    unsigned char m_2d4;
    unsigned char m_2d5;
    char _pad6[2];
    unsigned int m_2d8;
    unsigned short m_2dc;
    char _pad7[0x2e8 - 0x2de];
    CStat0045DD40 m_2e8;
    char _pad8[4];
    int m_420;
    char _pad9[0x434 - 0x424];
    unsigned short m_434;
    unsigned char m_436;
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
    unsigned char m_480;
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
    __int64 t438 = Helper0044E970_0045DD40();
    // Batch 17 r6: double stores before the deadline calc
    // and m_440 stored immediately after m_448 (orig fld
    // m_470/m_460 interleaved with the deadline imul/add,
    // m_440/m_444 stores before the zero stores; r5 sank
    // m_440 below them and hoisted the deadline, -5).
    m_470 = g_004BB058_0045DD40;
    m_438 = t438; // B19R5: store after the fld, see above
    // Batch 17 r9: deadline declared between the double
    // stores (orig fld m_470, then imul interleaved with
    // fld m_460/m_468, m_448/m_440 stores delayed past
    // zero stores; r8 all doubles first hoisted the
    // deadline stores, -5).
    // Batch 18: deadline declared, assigned separately
    // (orig imul/add interleaved with fld m_460/m_468;
    // r9 init-at-decl -5).
    // B19R4: deadline stored straight to m_448, m_440
    // derived from m_448 (orig imul/add interleaved with
    // fld m_460/m_468, m_440 copy in EDX:EAX delayed past
    // push 1000; deadline local forms all -5).
    // B18R7: product cast to int (orig imul EAX,0x7d0 /
    // xor ECX, add/adc with m_438 high, same size).
    // B19R4: deadline local, m_448 stored after the
    // doubles (orig imul/add interleaved with fld
    // m_460/m_468, deadline kept in ECX:EAX, m_440
    // derived in EDX:EAX; direct m_448 store forced
    // a reload for t440, +7).
    __int64 deadline = m_438 + (int)(m_2d8 * 2000) + 500000;
    m_460 = g_004BB058_0045DD40;
    m_468 = g_004B26F0_0045DD40;
    m_448 = deadline;
    // B18R6: m_440 derived right after the doubles
    // (orig deadline copy EDX:EAX +250000 computed before
    // the zero stores, m_440/m_444 stored between m_bc
    // and m_458; late derivation reloaded m_448, -5).
    // B18R8: m_440 value in a local, stored late below
    // (orig EDX:EAX copy +250000, m_440/m_444 stores
    // between m_bc and m_458, push 1000 before them).
    __int64 t440 = deadline + 250000; // B19R4: derive from deadline local
    // Batch 17 r4: m_440 assigned before m_448 (orig deadline
    // copied to EDX:EAX for +250000 while m_448 stores from
    // ECX:EAX, m_440 store delayed past the zero stores).
    // Batch 17 r7: stores in orig order with m_440 between
    // m_bc and m_458 (orig push 1000/mov ecx,this hoisted
    // before the zero stores, call after them; r6 order
    // sank m_440 and the push, -5).
    // Batch 17 r8: m_440 stored right after m_448 (orig
    // deadline copied EDX:EAX for +250000, m_440/m_444
    // stores delayed past the zero stores by scheduling;
    // r7 late store computed in place, -5).
    m_28 = m_2e8.m_118;
    m_2d5 = m_2d4 = (unsigned char)zero; // B19R6: chained, see above
    m_b8 = zero;
    m_bc = zero;
    m_440 = t440;
    // B18R14: chained __int64 zero stores (orig EBX
    // dword stores m_458/m_45c, m_480 byte, m_450/
    // m_454; dword-pair form obj +7).
    // B19W03: chained __int64 zeros before m_480
    // (orig EBX stores m_458/m_45c, m_480, m_450/m_454).
    // B19R2: revert R1 chained (inert 412); orig
    // order m_458, m_480 byte, m_450 separate.
    m_458 = zero;
    m_480 = (unsigned char)zero;
    m_450 = zero;
    m_2c = zero;
    m_434 = (unsigned short)zero;
    m_436 = 1;
    // B18R13: chained zero stores (orig EBX stores
    // to m_6fc/m_6f8 back to back; separate obj +7).
    m_6fc = m_6f8 = zero;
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
    int Search(int *key, unsigned char *found);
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
    // B19R4: plain pkt/this, map+key locals only (orig
    // this=EDI spilled to frame slot, map=ESI, key=EBP
    // =&pkt->m_14, idx=EBX, &pkt->m_18/&pkt insert args;
    // self-alias-of-pkt form rewrote every access, +22).
    // B18R8: key pointer local before map (orig
    // EBP=pkt+0x14 held for Search/Insert, map=ESI,
    // pkt in its param slot; R7 inline key +19).
    // B18R9: found declared before key/map (orig found
    // byte at esp+0x13 below e slot esp+0x14, key=EBP,
    // map=ESI, idx=EBX; found-last obj +19).
    // B19R2: volatile found slot (orig found byte
    // at esp+0x13, e slot esp+0x14; obj -11).
    // B19R3: frame struct {found@+3,e} adjacent
    // (orig found esp+0x13, e esp+0x14; R2 volatile
    // found obj -11).
    // B19R6: upstream plain bool objectExists + unsigned index
    // decl shape, no frame struct (frame-struct dose obj +19).
    unsigned char found;
    CElem0045ECC0 *e;
    // B18R11: map declared before key, e back inside
    // the if (R10 e-at-top regressed +19; orig map
    // =ESI, key=EBP=&pkt->m_14).
    // B19R4: self copy spilled (orig this=EDI spilled
    // to a frame slot, map=ESI, key=EBP, frame sub
    // 0xc; this-direct colored this=EBP/map=EDI,
    // frame sub 8, -11).
    CUnk0045ECC0 *self = this;
    CMap0045ECC0 *map = &self->m_a8;
    int *key = &pkt->m_14;
    // B18R12: unsigned idx (orig idx=EBX, At(idx)
    // unsigned tails; signed idx obj +19).
    unsigned int idx;
    idx = map->Search(key, &found); // B19R6: idx apart
    if (!found) {
        e = (CElem0045ECC0 *)
            Helper004A12F1_45ECC0(sizeof(CElem0045ECC0));
        if (e)
            e->m_8.Ctor0045D790();
        else
            e = 0;
        idx = map->Insert(key, &e);
    }
    (*map->At(idx))->m_8.Method0045C580(&pkt->m_18, &pkt);
    (*map->At(idx))->m_0 = time;
    // B19R5: notify local loaded once (orig EBP=m_30
    // held for test and DIV).
    // B18R6: unsigned notify (orig DIV EBP unsigned,
    // test EBP; signed local added sign handling, +19).
    unsigned int notify = self->m_30; // B19R4: via self spill
    if (notify && !(*(*map->At(idx))->m_8.At(0))->m_18 &&
        (*map->At(idx))->m_8.Size() !=
            (*(*map->At(idx))->m_8.At(0))->m_1c &&
        (*map->At(idx))->m_8.Size() % notify == 0) {
        // B18R13: bytes declared before np, assigned
        // after (orig bytes from At(0) m_30 after np
        // alloc; init-at-decl obj +19).
        int bytes;
        CPkt0045ECC0 *np = self->m_728.Method0045BD60(); // B19R4: via self
        // B19W03: payload local split from +0xd
        // (orig EBP=m_30, add 7/shr 3/add 0xd in EBP).
        int payload =
            (int)(((unsigned int)(*(*map->At(idx))->m_8.At(0))->m_30 + 7) >> 3);
        bytes = payload + 0xd;
        np->m_34 = (char *)Helper004A12F1_45ECC0(bytes);
        np->m_30 = bytes * 8;
        np->m_34[0] = 0x5c;
        *(int *)(np->m_34 + 1) = (*map->At(idx))->m_8.Size();
        *(int *)(np->m_34 + 5) = pkt->m_1c;
        *(int *)(np->m_34 + 9) =
            (int)(((unsigned int)(*(*map->At(idx))->m_8.At(0))->m_30 + 7) >> 3);
        // B18R14: memcpy size from bytes (orig two
        // At(0) calls, size recomputed; three-call
        // form obj +19).
        // B19R5: memcpy size recomputed from At(0) m_30
        // (orig third At pair, add7/shr3 size in ECX;
        // bytes-0xd form obj -11).
        memcpy(np->m_34 + 0xd, (*(*map->At(idx))->m_8.At(0))->m_34,
               (int)(((unsigned int)(*(*map->At(idx))->m_8.At(0))->m_30 + 7) >> 3));
        self->m_c.Method0044E2A0(&np); // B19R4: via self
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
    int Search(int *key, unsigned char *found);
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
                                 int d);
    CPkt0045EEE0 *Wrap(int key, int a2, int a3);
};

CPkt0045EEE0 *CUnk0045EEE0::Wrap(int key, int a2, int a3)
{
    // Batch 18: total/i declared before found/np (orig
    // i esp+0x24 / total esp+0x28; r9 found/np first put
    // both 8 bytes late, same size).
    // B18R2: loop-scoped i in each for (orig i=ESI
    // in loop1, slot reuse later; function-scope i
    // pinned one slot throughout).
    // B19R5: total aliases dead key param slot (orig
    // total in key slot, i=ESI spilled to a2 slot).
    int &total = key;
    // B18R8: unsigned int i below (orig i=ESI spilled
    // to a2/a3 slots, cmp/jc unsigned tails).
    // B19R4: one function-scope unsigned i reused by all
    // three loops (orig i=ESI, spilled to a2 slot only in
    // loop 2, total in key slot; loop-scoped i pinned
    // separate slots).
    // B19R3: i aliases dead a2 param slot (orig i
    // spilled to a2 slot, total in key slot).
    // B19R5: plain register i, no a2 alias (orig
    // i=ESI in loop 1, spilled to a2 slot only in
    // loop 2 around memcpy; alias pinned i in memory).
    register unsigned int i;
    // B19R6: upstream separate i/j counters (j drives the three
    // loops, i/idx stays channel index; single reused i obj -9).
    register unsigned int j;
    // B18R11: np declared before found (orig np slot
    // below found byte; found-first same size).
    // B18R13: map declared before np/found (orig
    // EBX=&m_a8 lea before Search pushes; map-late
    // same size).
    // B19R4: self copy spilled (orig this spill slot
    // esp+0x1c, frame sub 0x10; this-direct frame
    // sub 0xc, slots 4 early, -9).
    CUnk0045EEE0 *self = this;
    CMap0045EEE0 *map = &self->m_a8;
    // B19W03: frame struct {found@+3,np,src} adjacent
    // slots (orig frame sub 0x10: found esp+0x13,
    // np esp+0x14, memcpy src temp esp+0x18, this
    // spill esp+0x1c; plain locals sub 0xc, src temp
    // overlaid the dead found slot, same size).
    // B19R2: frame struct without src (R1 src form
    // same-size->668; orig found/np adjacent, memcpy
    // src temp compiler-made).
    struct CFrame0045EEE0 {
        char _pad[3];
        unsigned char found;
        CPkt0045EEE0 *np;
        // B19R3: src slot restored (orig memcpy src
        // temp esp+0x18; R2 no-src 662, R1 src 668,
        // orig 677).
        char *src;
    } frame;
    // Batch 17 r9: separate total/i locals, dummies gone
    // (orig frame sub 0x10, total in key slot, i in a2
    // slot; r5-r8 dummy copies never widened the frame,
    // sub 0xc, every slot 4 early, same size).
    // B18R12: unsigned idx (orig idx in a frame slot,
    // At/Remove unsigned; signed same size).
    unsigned int idx = map->Search(&key, &frame.found);
    // Batch 17 r5: live dummy copy of a3 (orig frame sub
    // 0x10, obj sub 0xc same size; extra slot shifts every
    // local offset onto orig).
    // (dummy removed r9)
    // Batch 17 r6: second live dummy copy of a2 (orig frame
    // sub 0x10 with every local one slot later than r5
    // single-dummy sub 0xc, same size).
    // (dummy2 removed r9)
    // Batch 17 r8: idxCopy live to Remove (orig frame
    // sub 0x10, np at esp+0x18; r7 sub 0xc, every local
    // one slot early, same size).
    // (idxCopy removed r9)
    // B18R6: At(0) inline in the size check (orig
    // ESI=At(0) cached only for the m_1c compare;
    // first local pinned it across the check).
    if ((*map->At(idx))->m_8.Size() ==
        (*(*map->At(idx))->m_8.At(0))->m_1c) {
    frame.np = self->Method0045C3D0(*(*map->At(idx))->m_8.At(0), 0, 0,
                                      a2, a3);
    frame.np->m_30 = 0;
    // Batch 17 r4: reuse BOTH dead params: key as total,
    // a2 as i (orig total in key slot, i spills to a2 slot,
    // same size, only slot offsets differed; round 1 reused
    // key alone and shrank the frame, separate locals colored
    // total/i two slots late in every declaration order).
    total = 0;
    // B18R9: guarded do-while first loop (orig test
    // Size/jbe skip, i=ESI inc/cmp/jc tail, total in
    // key slot; for head-test form, same size).
    j = 0;
    if ((*map->At(idx))->m_8.Size()) {
        do {
            frame.np->m_30 += (*(*map->At(idx))->m_8.At(j))->m_30;
            total += ((*(*map->At(idx))->m_8.At(j))->m_30 + 7) >> 3;
        } while (++j < (*map->At(idx))->m_8.Size());
    }
    frame.np->m_34 = (char *)Helper004A12F1_45EEE0(total);
    total = 0;
    // B18R10: guarded do-while loops 2/3 like loop 1
    // (orig test Size/jbe skip, i slot spill, inc/
    // cmp/jc tails; for forms same size).
    j = 0;
    if ((*map->At(idx))->m_8.Size()) {
        do {
            frame.src = (*(*map->At(idx))->m_8.At(j))->m_34;
            memcpy(frame.np->m_34 + total, frame.src,
                   ((*(*map->At(idx))->m_8.At(j))->m_30 + 7) >> 3);
            total += ((*(*map->At(idx))->m_8.At(j))->m_30 + 7) >> 3;
        } while (++j < (*map->At(idx))->m_8.Size());
    }
    j = 0;
    if ((*map->At(idx))->m_8.Size()) {
        // B18R14: pool pointer local for loop 3 (orig
        // &m_728 in a frame slot, ECX reload per call;
        // member form obj same).
        CPool0045EEE0 *pool = &self->m_728; // B19R4: via self spill
        do {
            Helper004A1368_45EEE0((*(*map->At(idx))->m_8.At(j))->m_34);
            pool->Method0044EB60(*(*map->At(idx))->m_8.At(j));
        } while (++j < (*map->At(idx))->m_8.Size());
    }
    delete *map->At(idx);
    map->Remove(idx);
    return frame.np;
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
    register unsigned short i = 0;
    // B18R6: while search loop (orig movzx eax,bx /
    // cmp m_0[i],0 / jz found / inc bx / cmp bx,400 / jc;
    // for+break tested the bound at the head, +19).
    // B19R4: do-while with break (orig xor EBX,
    // movzx/cmp m_0[i]/je found, inc BX, cmp BX,0x400
    // jb; while form spilled i to a push-ecx slot and
    // colored i=ESI/this=EDI, +13).
    // B19R5: slot-pointer search (orig i=EBX, this=EBP,
    // no frame; index do-while spilled i to push-ecx
    // frame, obj +13).
    {
        int *slot = m_0;
        do {
            if (!*slot)
                break;
            slot++;
        } while (++i < 1024);
    }
    if (i == 1024) {
        return (unsigned short)-1;
    }
    char *dst = (char *)Helper004A1F7C_00463E20(1, strlen(name) + 1);
    // Batch 17 r7: elem pointer local (orig ECX=&m_1000[i]
    // base cached for every field store; r6 index form
    // recomputed imul 0x21 per store, +22).
    // B18R8: elem pointer local (orig ECX=this+i*0x21
    // base cached for every field store at +0x1000,
    // m_1d via (i+0x7d)*0x21 index form; R7 char* base
    // +19).
    CElemBase00463E20 *elem =
        (CElemBase00463E20 *)((char *)this + i * sizeof(CElem00463E20));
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
    m_1000[i].m_1d = (unsigned short)-1;
    elem->m_1000.m_1f = (unsigned short)-1;
    m_0[i] = 1;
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
        int highest; // B19R6: plain highest local, los-alias dose removed (obj +13)
        int j = 0;
        highest = pool->m_30d50;
        if (highest >= 0) {
            do {
                // B19R4: player local loaded once after the
                // used check (orig ESI=pool->m_25d84[j] kept
                // for state/distance/notify; repeated index
                // form reloaded the slot, -7).
                if ((unsigned short)j < 1000 && pool->m_24de4[j]) {
                    CPlayer00463E20 *player = pool->m_25d84[j];
                    if (player && player->m_2f95 &&
                        player->m_2f95 != 9 &&
                        player->Method004840F0(x, y, z) <= draw)
                        player->Method00483C90(i);
                }
            } while (++j <= highest);
        }
    }
    return i;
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
    if (id >= 1000 || !m_fa0[id])
        return;
    // B18R12: body unblocked, e function-scope (orig
    // one duplicated dtor block shared by both checks,
    // push EBX mid-body; blocked e obj +3).
    // B18R14: e declared apart, assigned after the
    // checks (orig EAX=m_1f40[id] after the m_fa0
    // test; init-at-decl obj +3).
    e = m_1f40[id];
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
    if (m_1f40[id]->m_21) {
        m_1f40[id]->Method0048F420(to, m_1f40[id]->m_22);
    }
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
    volatile int highest;
    // B18R13: revert R12 plain pool (328->324, orig
    // 341); volatile pool+highest back.
    CPool00465560 *volatile pool = g_net00465560->m_8;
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
        do {
            if ((unsigned short)i < 1000 && pool->m_24de4[i]) {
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
                volatile int countdown = 2000;
                // B19W03: used declared before j (orig
                // EBP=&m_7a1200, j=ESI xor; j-first obj -13).
                int *used = self->m_7a1200; // B19R5: via self
                int j = 0;
                do {
                    if (*used && self->m_0[i * 2000 + j]) {
                        CObj00465560 *obj = (CObj00465560 *)
                            self->m_0[(i + 1001) * 2000 + j];
                        if (obj->Method0049DCC0(dt) & 1) {
                            g_net00465560->m_4->Method0046B9A0(i, j);
                            if (g_net00465560->m_0) {
                                g_net00465560->m_0->Method0046E680(i, j);
                            }
                        }
                    }
                    j++;
                    used++;
                } while (--countdown);
            }
        } while (++i <= highest);
    }
    // Batch 17 r9: countdown do-while (orig j=EDI,
    // n=EBX 2000 dec/jne; r8 for+j<2000 cmp/jl, +3).
    {
    // B18R8: unsigned j, signed n (orig j=EDI inc/push,
    // n=EBX 2000 dec/jnz; R7 signed j obj -13).
    // B18R11: n declared before j (orig n=EBX 2000,
    // j=EDI; j-first obj +27 with volatile i).
    int n = 2000;
    unsigned int j = 0;
    // B19R4: index form for all three arrays (orig
    // flag-ptr ESI with used/obj at fixed offsets from
    // it; explicit flag pointer kept m_7a1200[j] base
    // recomputation beside it, -1).
    // B19R5: flag-pointer iteration (orig ESI=&m_f44340[j]
    // +=4, used at [ESI-0x7a3140], obj at [ESI+0x1f40]).
    // B19R6: index form second loop (flag-pointer dose R5 obj
    // -13; R4 index form was -1 in its context).
    do {
        if (!self->m_7a1200[j] && self->m_f44340[j]) {
            if (self->m_f46280[j]->Method0049DCC0(dt) & 1) {
                g_net00465560->m_4->Method0046B930(j);
                if (g_net00465560->m_0) {
                    g_net00465560->m_0->Method0046E620(j);
                }
            }
        }
        j++;
    } while (--n); // B19R6: index form, see above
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
    char *row = (char *)this + id * 25;
    // B18R9: second row base for serial memset (orig
    // EBX/ECX twin this+id*25 bases, ECX stored to EH
    // temp slot, serial memset unrolled dword stores
    // via EBX+0x1dc9c; one row pointer obj -28).
    // B19R4: volatile row2 slot (orig twin imul
    // ECX/EDX row bases, ECX stored to the EH temp
    // slot for the serial strcpy; plain row2 CSE'd
    // into one imul, -24).
    char *row2 = (char *)this + id * 25; // B19R6: plain row2, volatile dose removed (obj -17)
    strcpy(row + 0x26d24, name);
    memset(m_5214[id], 0, 101);
    // B19R4: serial memset via row base (orig
    // add EBX,0x1dc9c dword stores; row2 lea form).
    memset(row + 0x1dc9c, 0, 25);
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
        strcpy(m_5214[id], pass);
    }
    if (serial) {
        if (strlen(serial) >= 0x18) {
            return 0;
        }
        strcpy(row2 + 0x1dc9c, serial); // B19R4: serial via row2 slot
    }
    m_25d84[id]->Method00465BF0(id);
    one = 1;
    m_24de4[id] = one;
    m_1394[id] = zero;
    m_2334[id] = zero;
    m_2cecc[id] = zero;
    m_0[id] = zero;
    m_32d4[id] = zero;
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
        m_2de6c[id] = one;
        isNpc = (unsigned char)one;
    } else {
        m_2de6c[id] = zero;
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
    bs.WriteVal(id);
    bs.WriteVal(0);
    bs.WriteVal(isNpc);
    // B19R4: separate len local (orig len=EBX, BL byte
    // store to copy slot, movzx BL for Write2 length).
    // B19R5: int len (orig EBX=strlen, BL byte store
    // to copy slot, movzx BL for Write2 length).
    len = (int)strlen(name);
    bs.WriteVal((unsigned char)len);
    bs.Write2(name, (unsigned char)len); // B19R5: movzx BL
    g_net004661C0->SendAll00493960(g_sz004BB2B8_004661C0, &bs, id, 2);
    CRak004661C0 *rak = g_net004661C0->m_40;
    rak->V58(&pid, id);
    m_23e44[id] = rak->V36(pid);
    if (m_2de6c[id]) {
        Helper00491FA0_004661C0(g_sz004BB264_004661C0, name, id,
                                Import004B2258_004661C0(pid.m_0));
    } else {
        Helper00491FA0_004661C0(g_sz004BB290_004661C0, name, id,
                                Import004B2258_004661C0(pid.m_0));
    }
    m_25d84[id]->Method00484B70();
    g_net004661C0->m_4->Method0046AE10(id);
    if (g_net004661C0->m_0) {
        g_net004661C0->m_0->Method0046DBF0(id);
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
    void WriteVal(unsigned short v) { Write((char *)&v, 16, 1); }
    void WriteVal(unsigned char v) { Write((char *)&v, 8, 1); }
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
    unsigned int idx;
    if (id >= 1000)
        return 0;
    idx = id;
    if (!m_24de4[idx] || !m_25d84[idx])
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
    int r; // B19R6: see zero below
    // B18R7: unused x/b/i locals dropped (orig frame
    // 0x120, bs below the r slot, copy slot below bs,
    // obj -4).
    // B18R14: register hint on zero (orig zero=EBX
    // xor after the m_24de4 load; plain zero obj -32).
    int zero = 0; // B19R6: plain zero, register dose removed (obj -4)
    r = (unsigned char)reason;
    g_net00466550->m_4->Method0046AE90(idx, (unsigned char)r);
    if (g_net00466550->m_0) {
        g_net00466550->m_0->Method0046DC50(idx, (unsigned char)r);
    }
    CPlayer00466550 *p = m_25d84[idx];
    m_24de4[idx] = zero;
    if (p) {
        p->Method00484B00();
        Helper004A1368_00466550(p);
    }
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
    CObjPool00466550 *pool;
    CBit00466550 bs;
    // B18R11: idCopy init-at-decl after bs ctor (orig
    // EBP=id param dword loaded after bs ctor, frame
    // 0x120; decl-before/assign-after obj -32).
    int idCopy = id;
    bs.WriteVal((unsigned short)idCopy);
    // B18R9: zero stored to reason slot, byte written
    // from it (orig reason slot=EBX during id WriteVal,
    // AL reload, byte store to copy slot; zero-local
    // write obj -16).
    reason = zero;
    bs.WriteVal((unsigned char)reason);
    g_net00466550->SendAll00493960(g_sz004BB310_00466550, &bs, idCopy, 2);
    pool = g_net00466550->m_14;
    if (pool) {
        // B18R3: zero reused as the counter (orig i=EBX
        // =zero reg, xor ebx,ebx after the loop).
        for (zero = 0; zero < 2000; zero++) {
            pool->Method004656C0(id, zero);
        }
        zero = 0;
    }
    if (!m_2de6c[idx]) {
        Helper00491FA0_00466550(g_sz004BB2E8_00466550,
                                m_26d24[idx], id, reason);
    } else {
        Helper00491FA0_00466550(g_sz004BB2BC_00466550,
                                m_26d24[idx], id, reason);
        m_2de6c[idx] = zero;
    }
    m_30d4c--;
    Method00466080();
    Method00465C50();
    return 1;
}
