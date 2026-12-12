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
    if (V10())
        return 0;
    if (maxConnections <= 0)
        return 0;
    if (m_c18 == -1) {
        m_c18 = g_00459B40_004F6331.Method00462A10(port, 1, host);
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
        for (unsigned int i = 0; i < m_8; i++) {
            m_33c[i].m_0 = 0;
            m_33c[i].m_10.Method0045B180(*(double *)m_c30, m_c38, m_c3a);
        }
        m_340.Method00462EF0();
    }
    if (m_4) {
        char buf[0x9c]; // frame 0xa8 in orig
        // B18R3: threadId declared right after buf (orig
        // threadId esp+0xc below buf esp+0x10, overlaying
        // the EH temp; late decl colored it elsewhere).
        unsigned int threadId;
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
        register int zero = 0;
        memset(m_3dc, 0, 0x400);
        m_7f0 = zero;
        m_7ec = zero;
        m_7e8 = zero;
        m_7e4 = zero;
        // B18R2: byte stores literal 0 (orig imm8 stores;
        // B18 zero-sourced bytes forced mov [..],dil).
        m_364 = 0;
        m_4 = 0;
        m_c14 = a3;
        Method00452200();
        g_00459B40_004F6331.Method00462D10(buf);
        m_238 = (unsigned short)port;
        if (host && *host)
            m_234 = Import00459B40_004B2278(host);
        else
            m_234 = Import00459B40_004B2278(buf);
        if (!m_5) {
            // Batch 17 r8: threadId declared+initialized here
            // with a literal 0 (orig mov [esp+0x24],EDI sunk
            // into the push sequence, zero=EDI for both push
            // args/cmp/V09; r7 top init-from-zero emitted an
            // imm slot store and push-imm args, +4).
            // Batch 17 r9: threadId init from zero (orig
            // mov [slot],EDI sunk in pushes, zero=EDI;
            // r8 literal 0 re-materialized xor edi,edi +2).
            threadId = zero;
            m_374 = Helper00459B40_004A1EF1((void *)zero, 0x200000,
                                            Thread00459B40, this,
                                            zero, &threadId);
            if (!m_374) {
                V09(zero, zero);
                return 0;
            }
            Import00459B40_004B2060(m_374);
            m_374 = (void *)zero;
            if (!m_5) {
                do {
                    Helper00459B40_0045AE30(10);
                } while (!m_5);
            }
        }
    }
    for (unsigned int i = 0; i < (unsigned int)m_3bc; i++)
        m_3b8[i]->V02(this);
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
    unsigned int *p = g_0045AE70_mt;
    unsigned int *q = g_0045AE70_mt + 2;
    unsigned int *r;
    if (g_0045AE70_mti < -1)
        Helper0045AE70_0045AE40(0x1105);
    // Batch 17: orig loads mt[0]/mt[1] absolute, not via p.
    unsigned int a = g_0045AE70_mt[0];
    unsigned int b = g_0045AE70_mt[1];
    g_0045AE70_mti = 0x26f;
    g_0045AE70_ptr = g_0045AE70_mt + 1;
    int i;
    for (i = 0xe3; i != 0; i--) {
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
    for (i = 0x18c; i != 0; i--) {
        unsigned int y = ((b ^ a) & 0x7ffffffe) ^ a; // B18R3 xor form
        // Batch 17 r9: *r last in xor chain (orig r=EBX
        // y=EDX, xor [ebx],edx last; r8 r-first swapped
        // r/y registers).
        *p = (y >> 1) ^ ((b & 1) ? 0x9908b0df : 0) ^ *r;
        a = b;
        p++;
        r++;
        b = *q;
        q++;
    }
    {
        unsigned int y0 = g_0045AE70_mt[0];
        unsigned int y = ((y0 ^ a) & 0x7ffffffe) ^ a;
        *p = (y >> 1) ^ ((y0 & 1) ? 0x9908b0df : 0) ^ *r;
        y = y0;
        y ^= y >> 11;
        y ^= (y << 7) & 0x9d2c5680;
        y ^= (y << 15) & 0xefc60000;
        y ^= y >> 18;
        return y;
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
};

struct CUnk0045BE90 {
    char _pad[0x420];
    int m_420;
    int Wrap(CBit0045BE90 *bs, CPacket0045BE90 *packet);
};

int CUnk0045BE90::Wrap(CBit0045BE90 *bs, CPacket0045BE90 *packet)
{
    // Batch 17 r4: start declared first, rel before x (orig
    // packet=ESI/bs=EDI, rel in bs slot, x in packet slot, no
    // frame slot; r3 x-first added push ecx and swapped regs).
    // U16 via x=0 + ushort store (orig xor+mov16; helper
    // emitted movzx).
    // Batch 17 r6: local packet/bs copies used throughout
    // (orig packet=ESI, bs=EDI, x/rel overlay the param
    // slots, no frame; r5 param-direct colored bs=ESI and
    // allocated x a push-ecx frame slot, -15).
    // Batch 17 r8: rel/w read before the bs copy exists
    // (orig packet=ESI/bs=EDI, rel+w loaded before bs;
    // r7 b-first swapped regs and added a push-ecx frame).
    CPacket0045BE90 *p = packet;
    int start;
    // B18R3: x/rel alias the dead packet/bs param slots
    // (orig x in packet slot, rel byte in bs slot, no
    // frame; B18R2 frame struct +17).
    int &x = *(int *)&packet;
    unsigned char &rel = *(unsigned char *)&bs;
    // B18R2: frame struct {x,rel} adjacent slots, x=0 +
    // ushort store for every 16-bit field (orig xor+mov16,
    // rel byte in slot below x; separate w/x/rel locals
    // colored apart).
    unsigned char relVal = (unsigned char)p->m_c;
    // Batch 17 r7: unsigned short w written directly for
    // every 16-bit field (orig xor+mov16 at all four sites,
    // x/rel overlaying the param slots; r6 U16 helper
    // emitted movzx, -15). x stays for the 32-bit fields.
    x = 0;
    *(unsigned short *)&x = p->m_0;
    CBit0045BE90 *b = bs;
    // Batch 17 r9: start via bs param (orig packet=ESI
    // bs=EDI start=EBP, no frame; r8 b->m_0 loaded bs
    // first, swapped regs, push-ecx frame, -7).
    start = bs->m_0;
    rel = relVal;
    b->Write((char *)&x, 16, 1);
    b->Write((char *)&rel, m_420, 1);
    if (p->m_c == 7 || p->m_c == 10 || p->m_c == 9) {
        b->Write((char *)&p->m_10, 5, 1);
        x = 0;
        *(unsigned short *)&x = p->m_12;
        b->Write((char *)&x, 16, 1);
    }
    // Batch 17 r8: plain bool init (orig seta/test al;
    // r7 ternary collapsed to a direct jbe, -7).
    // Batch 17 r9: unsigned char hasSplit (orig seta
    // al/test al materialized; r8 bool collapsed to
    // direct jbe).
    // Batch 18: int hasSplit (orig seta/test materialized
    // with packet=ESI/bs=EDI; uchar r9 still -7, bool
    // collapsed to direct jbe).
    int hasSplit = p->m_1c > 0;
    if (hasSplit) {
        b->Write1();
        x = 0;
        *(unsigned short *)&x = p->m_14;
        b->Write((char *)&x, 16, 1);
        x = p->m_18;
        b->WriteCompressed((char *)&x, 32, 1);
        x = p->m_1c;
        b->WriteCompressed((char *)&x, 32, 1);
    } else {
        b->Write0();
    }
    x = 0;
    *(unsigned short *)&x = (unsigned short)p->m_30;
    b->WriteCompressed((char *)&x, 16, 1);
    b->WriteAligned(p->m_34, (p->m_30 + 7) >> 3);
    return b->m_0 - start;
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
    // B18R3: rel/bit alias dead bs/a2 param slots, len
    // alone in the push-ecx frame slot (orig len/rel/bit
    // in those three slots; B18R2 frame struct +27).
    unsigned short len;
    unsigned char &rel = *(unsigned char *)&bs;
    unsigned char &bit = *(unsigned char *)&a2;
    CBit0045BFB0 *b = bs;
    if (b->m_0 - b->m_8 < 16)
        return 0;
    CQueue0045BFB0 *queue = &m_728;
    CPacket0045BFB0 *packet = queue->Method0045BD60();
    packet->m_20 = a2;
    packet->m_24 = a3;
    if (!b->Read((char *)packet, 16, 1))
        goto fail;
    {
        // Orig assigns + range-checks before testing ok.
        unsigned char ok = b->Read((char *)&rel, m_420, 1);
        packet->m_c = rel;
        if (rel < 6)
            goto fail;
        if (!ok)
            goto fail;
    }
    if (packet->m_c == 7 || packet->m_c == 10 || packet->m_c == 9) {
        if (!b->Read((char *)&packet->m_10, 5, 1))
            goto fail;
        if (!b->Read((char *)&packet->m_12, 16, 1))
            goto fail;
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
    if (!b->ReadBit(&bit))
        goto fail;
    if (bit) {
        Helper0045BFB0_00491FA0(g_sz0045BFB0);
        // Batch 17 r9: explicit inline fail here (orig
        // printf falls into the one fail block at +0xd5
        // before the continue block, other fails jump to
        // it; r8 goto fail put the block at the end with
        // a merged add esp,4, +26).
        queue->Method0044EB60(packet);
        return 0;
    }
    }
    packet->m_18 = 0;
    packet->m_1c = 0;
    if (!b->ReadCompressed(&len, 16, 1))
        goto fail;
    // Batch 17 r4: combined store/check + unsigned shifts
    // (orig cmp eax,ebx/jbe, shr, jae; separate check added
    // cmp ax,bx and signed sar/jge).
    packet->m_30 = len;
    // Batch 17 r8: equality form (orig cmp eax,ebx/jbe on
    // the movzwl value; r7 <= reloaded ax, cmp bx,ax).
    // Batch 17 r9: check packet->m_30 (orig movzwl eax /
    // cmp ebx,eax / mov [esi+0x30],eax / jbe; r8 len==0
    // reloaded ax, cmp bx,ax).
    if (packet->m_30 == 0)
        goto fail;
    if ((((unsigned int)len + 7) >> 3) >= 0x5d4)
        goto fail;
    packet->m_34 = (char *)Helper0045BFB0_004A12F1(
        ((unsigned int)len + 7) >> 3);
    packet->m_34[((packet->m_30 + 7) >> 3) - 1] = 0;
    // Batch 17 r3: positive form; r2 negated form duplicated the
    // fail tail instead of jmp to the shared block.
    if (b->ReadAligned(packet->m_34, (packet->m_30 + 7) >> 3))
        return packet;
    Helper0045BFB0_004A1368(packet->m_34);
    goto fail;
fail:
    queue->Method0044EB60(packet);
    return 0;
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
        unsigned int avail = (m_4 <= m_8) ? m_8 - m_4
                                          : m_c - m_4 + m_8;
        if (avail) {
            m_4++;
            if (m_4 == m_c)
                m_4 = 0;
            if (!m_4)
                return m_0[m_c - 1];
            return m_0[m_4 - 1];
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
    CUnk0045C120 *self = this;
    int payload;
    int dataBytes;
    // B18R2: one header var reused bits->bytes (orig
    // ESI headerBits transformed in place add7/sar3;
    // two locals kept both live).
    int header;
    packet->m_1c = 1;
    header = Method0045B1F0(packet);
    dataBytes = (packet->m_30 + 7) >> 3;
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
    unsigned char onStack = 0;
    if ((unsigned int)(packet->m_1c * 4) < 0x100000) {
        array = (CPacket0045C120 **)_alloca(packet->m_1c * 4);
        onStack = 1;
    } else {
        array = (CPacket0045C120 **)Helper0045C120_004A12F1(
            packet->m_1c * 4);
    }
    int i;
    // Batch 17: orig reloads array[i] per field; no p local cache.
    for (i = 0; i < packet->m_1c; i++) {
        array[i] = self->m_728.Pop();
        *array[i] = *packet;
    }
    int offset = 0;
    int remaining = dataBytes;
    for (i = 0; (unsigned int)i < (unsigned int)packet->m_1c; i++) {
        int chunk = remaining <= payload ? remaining : payload;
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
        remaining -= payload;
    }
    self->m_2dc++;
    // B18R3: array pointer iterated in push loop (orig
    // EBX=array add 4/iter push EBX; index form
    // recomputed &array[i] each iteration).
    {
        CPacket0045C120 **ap = array;
        for (i = 0; i < packet->m_1c; i++) {
            CQueue0045C120 *queue =
                (CQueue0045C120 *)((char *)self + 0x68 +
                                   packet->m_8 * 0x10);
            queue->Push(ap++);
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
    CNode0045CBE0 *nd = node;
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
        // Batch 17 r3: second loops continue i instead of
        // resetting it (orig materializes i=ESI and dst=EDI
        // end values before the count loops; r2 reset let the
        // compiler derive dst from index and drop i, -164).
        int dst = 0;
        int i;
        for (i = 16; i < index; i++)
            newNode->m_8[dst++] = nd->m_8[i];
        newNode->m_8[dst++] = key;
        for (; i < 32; i++)
            newNode->m_8[dst++] = nd->m_8[i];
        int count = 0;
        if (nd->m_0) {
            for (i = 16; i < index; i++)
                newNode->m_48[count++] = nd->m_48[i];
            newNode->m_48[count++] = *data;
            for (; i < 32; i++)
                newNode->m_48[count++] = nd->m_48[i];
        } else {
            for (i = 17; i < index + 1; i++)
                newNode->m_d0[count++] = nd->m_d0[i];
            newNode->m_d0[count++] = child;
            for (i++; i < nd->m_4 + 1; i++)
                newNode->m_d0[count++] = nd->m_d0[i];
            out->m_4 = 2;
            out->m_0 = newNode->m_8[0];
            // Batch 17 r7: memmove for the variable shift
            // (orig lea ecx,[count-1] / rep movsw; r6 loop
            // form, +8).
            memmove(newNode->m_8, newNode->m_8 + 1,
                    (count - 1) * 2);
        }
        nd->m_4 = 16;
        newNode->m_4 = count;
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
    int localIndex;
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
    CNode0045CFD0 *right;
    CNode0045CFD0 *left;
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
            CNode0045CFD0 *child = node->m_d0[index];
            unsigned short newKey;
            if (child->m_0) {
                child->m_8[child->m_4] = right->m_8[0];
                child->m_48[child->m_4] = right->m_48[0];
                newKey = right->m_8[1];
            } else {
                if (out->m_4 == 0) {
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
        volatile int i;
        unsigned short *kp = right->m_8;
        // Batch 17 r7: volatile dp pointer (orig dp in a
        // stack slot reloaded/stored each iteration, kp=EAX;
        // r6 volatile i alone register-allocated dp, -17).
        int *volatile dp = right->m_48;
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
        for (int i = 0; i < right->m_4; i++) {
            left->m_8[left->m_4] = right->m_8[i];
            left->m_d0[left->m_4 + 1] = right->m_d0[i + 1];
            left->m_4++;
        }
    }
    if (index < node->m_4)
        Method0045B8A0(index, node);
    else if (index > 0)
        Method0045B8A0(index - 1, node);
    if (index == 0 && left->m_0) {
        out->m_4 = 3;
        out->m_0 = left->m_8[0];
    }
    if (m_14 == right)
        m_14 = right->m_c8;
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
    return node->m_4 < 16 ? 1 : 0; // B18R3 ternary (orig xor eax/setl)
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
    packet->m_20 = a8;
    // Batch 18: packetCopy store between m_20 and m_24
    // (orig mov [esp+0x14],EBP before mov [EBP+0x24],ECX;
    // r9 copy after both swapped the two stores).
    CPacket0045D290 *packetCopy = packet;
    packet->m_24 = a9;
    if (copy) { // B18R3 param-direct test (orig AL from copy slot)
        packet->m_34 = (char *)Helper004A12F1_0045D290(bytes);
        memcpy(packet->m_34, data, bytes);
    } else {
        packet->m_34 = data;
    }
    packet->m_30 = bits;
    packet->m_28 = 0;
    packet->m_2c = 0;
    packet->m_0 = m_b4;
    packet->m_8 = priority;
    packet->m_c = reliability;
    packet->m_1c = 0;
    size = mtu - ((Method0045B1F0(packet) + 7) >> 3) - 0x1c;
    if (m_484.Method00463810())
        size -= 8;
    // Batch 17 r7: tooBig declared at assignment (orig
    // setg cl / test cl, this=EBX, packet=EBP, sub 8; r6
    // top-declared tooBig/size, +43).
    bool tooBig = bytes > size;
    if (tooBig)
        m_390++;
    else
        m_38c++;
    m_b4++;
    if (packet->m_c == 10 || packet->m_c == 7) {
        packet->m_10 = channel;
        packet->m_12 = m_214[channel]++;
    } else if (packet->m_c == 9) {
        packet->m_10 = channel;
        packet->m_12 = m_1d4[channel]++;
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
    unsigned int i = 0;
    volatile int bits;
    int bitsWritten = 0;
    // Batch 18: signed int ranges (orig full-dword inc/
    // load, ushort cast only in clear path; unsigned
    // r9 +17).
    int ranges = 0; // B18R3 unused x dropped (orig frame 0x120)
    if (Method0045B300() > 0) {
        bits = 0x31;
        do {
            if (bits > maxBits)
                break;
            bool single = Method0045B2F0(i)->m_0 == Method0045B2F0(i)->m_2;
            if (single)
                bs.Method0044DE90();
            else
                bs.Method0044DE70();
            // Batch 17 r7: unsigned short w written directly
            // (orig xor edx,edx/mov dx,[eax] at both sites;
            // r6 block-scope us widened with movzx, -16).
            unsigned short w = Method0045B2F0(i)->m_0;
            bs.Method0044DF40((char *)&w, 0x10, 1);
            bits += 0x11;
            bitsWritten += 0x11;
            if (Method0045B2F0(i)->m_0 != Method0045B2F0(i)->m_2) {
                w = Method0045B2F0(i)->m_2;
                bs.Method0044DF40((char *)&w, 0x10, 1);
                bits += 0x10;
                bitsWritten += 0x10;
            }
            ranges++;
            i++;
        } while (i < Method0045B300());
    }
    int old = out->m_0;
    // Batch 17 r8: write &ranges directly, no x local
    // (orig frame 0x120, bits at esp+0x10; r7 x local
    // widened the frame to 0x124 and shifted every slot).
    out->Method0044E080((char *)&ranges, 0x10, 1);
    bitsWritten += out->m_0 - old;
    out->Method0044DD20(&bs, bs.m_0);
    if (clear && (unsigned short)ranges) {
        int remaining = Method0045B300() - (unsigned short)ranges;
        for (i = 0; i < (unsigned int)remaining; i++)
            *Method0045B2F0(i) = *Method0045B2F0(ranges + i);
        Method0045C820(ranges);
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
    // B18R2: idx/idx2 declared first, pads dropped
    // (orig idx in node param slot esp+0x1c, idx2 in
    // arg slot; B18 pads after copies shifted both).
    // B18R3: idx/idx2 alias dead node/arg param slots,
    // copies used for every node/arg access (orig idx
    // in node slot esp+0x1c, idx2 in arg slot esp+0x20,
    // no frame; plain locals colored elsewhere).
    int &idx = *(int *)&node;
    int &idx2 = *(int *)&arg;
    // Batch 17 r5: plain idx/idx2 again (r4 reference alias
    // overwrote node/arg params, 627->731) plus a live
    // nodeCopy local to shift idx/idx2 coloring one slot
    // late into the node/arg param slots (orig).
    CNode0045D940 *nodeCopy = node;
    // Batch 17 r6: second live dummy copy of arg (orig idx
    // at esp+0x1c and idx2 at esp+0x20, two slots later
    // than r5 nodeCopy alone placed them, same size).
    CArg0045D940 *argCopy = arg;
    // Batch 17 r7: value/found live copies used in the
    // recursion (orig idx in node param slot esp+0x1c,
    // idx2 in arg slot esp+0x20; r6 two copies still
    // placed idx/idx2 two slots early, same size).
    int *valueCopy = value;
    unsigned char *foundCopy = found;
    // Batch 17 r8: self/key copies live into the recursion
    // (orig idx at esp+0x1c, idx2 at esp+0x20; r7 four
    // copies still placed them two slots early, same size).
    CUnk0045D940 *self = this;
    unsigned short keyCopy = key;
    // Batch 17 r9: volatile slotPad before idx (orig idx
    // in node param slot esp+0x1c, idx2 in arg slot
    // esp+0x20; r5-r8 register copies never took the key
    // slot, idx/idx2 stayed two slots early, same size).
    // Batch 18: two volatile pads and idx/idx2 declared
    // before i (orig idx esp+0x1c / idx2 esp+0x20
    // adjacent; r9 one pad + i between gave idx
    // esp+0x14 / idx2 esp+0x1c, same size).
    int i;
    if (Method0045B930(key, nodeCopy, &idx))
        i = idx + 1;
    else
        i = idx;
    if (!nodeCopy->m_0) {
        if (nodeCopy->m_d0[i]->m_0 == 1 && nodeCopy->m_d0[i]->m_4 == 0x20) {
            if (i == idx + 1) {
                *found = 0;
                return 0;
            }
            if (Method0045BAA0(nodeCopy, i)) {
                argCopy->m_4 = 1;
                if (key > nodeCopy->m_d0[i]->m_8[0]) {
                    Method0045BBA0(nodeCopy, i, argCopy);
                    Method0045B930(key, nodeCopy->m_d0[i], &idx2);
                    Method0045CBE0(key, value, idx2, 0, nodeCopy->m_d0[i], 0);
                } else {
                    CNode0045D940 *prev = nodeCopy->m_d0[i - 1];
                    CNode0045D940 *cur = nodeCopy->m_d0[i];
                    argCopy->m_0 = cur->m_8[0];
                    argCopy->m_2 = key;
                    prev->m_8[prev->m_4] = cur->m_8[0];
                    prev->m_48[prev->m_4] = cur->m_48[0];
                    prev->m_4++;
                    cur->m_8[0] = key;
                    cur->m_48[0] = *value;
                }
                nodeCopy->m_8[i - 1] = nodeCopy->m_d0[i]->m_8[0];
                return 0;
            }
            if (Method0045BAD0(nodeCopy, i)) {
                argCopy->m_4 = 1;
                if (key < nodeCopy->m_d0[i]->m_8[nodeCopy->m_d0[i]->m_4 - 1]) {
                    Method0045BB00(nodeCopy, i, argCopy);
                    Method0045B930(key, nodeCopy->m_d0[i], &idx2);
                    Method0045CBE0(key, value, idx2, 0, nodeCopy->m_d0[i], 0);
                } else {
                    argCopy->m_0 = nodeCopy->m_d0[i + 1]->m_8[0];
                    Method0045CBE0(key, value, 0, 0, nodeCopy->m_d0[i + 1], 0);
                    argCopy->m_2 = key;
                }
                nodeCopy->m_8[i] = nodeCopy->m_d0[i + 1]->m_8[0];
                return 0;
            }
        }
        CNode0045D940 *result =
            self->Wrap(keyCopy, valueCopy, nodeCopy->m_d0[i], argCopy,
                       foundCopy);
        if (argCopy->m_4 == 1 && i > 0 && nodeCopy->m_8[i - 1] == argCopy->m_0)
            nodeCopy->m_8[i - 1] = argCopy->m_2;
        if (!result)
            return 0;
        if (!result->m_0) {
            result->m_4--;
            return Method0045CBE0(argCopy->m_0, value, i, result, nodeCopy, argCopy);
        }
        return Method0045CBE0(result->m_8[0], value, i, result, nodeCopy, argCopy);
    }
    if (i == idx + 1) {
        *found = 0;
        return 0;
    }
    return Method0045CBE0(key, value, i, 0, nodeCopy, argCopy);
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
    // Batch 17 r3: local arg copy + w at top (orig frame push
    // ecx for this spill, arg in EBP after recursion, idx in
    // node slot; r2 reloaded arg into ECX, no frame).
    CArg0045DBC0 *a = arg;
    // Batch 17 r6: live self copy used for the recursion
    // (orig push-ecx this spill, arg=EBP, idx in node param
    // slot; r5 no frame, arg reloaded into ECX, +11).
    unsigned short w;
    // Batch 17 r5: plain idx again (r4 alias overwrote the
    // node param) with i declared before idx to shift idx
    // coloring into the node slot (orig push ecx frame).
    int i;
    // B18R3: idx aliases dead node param slot, nodeCopy
    // used throughout (orig idx in node slot esp+0x1c,
    // this in push-ecx slot; plain idx colored apart).
    CNode0045DBC0 *nodeCopy = node;
    int &idx = *(int *)&node;
    unsigned char r = Method0045B930(key, nodeCopy, &idx);
    // Batch 18: single-expression i (orig idx in node
    // param slot, i derived once; r9 i=idx/if(r)i++ +10).
    // B18R2: i = idx + (r != 0) boolean arithmetic
    // (orig test al/jz/inc esi; ternary materialized).
    i = idx + (r != 0);
    CNode0045DBC0 *child = nodeCopy->m_d0[i];
    if (!child->m_0) {
        if (i < nodeCopy->m_4)
            w = nodeCopy->m_8[i];
        else
            w = nodeCopy->m_8[i - 1];
        // Batch 17 r9: recursion via this (orig idx=EBP
        // in leaf path, this reloaded from slot; r8 self
        // copy took EBP, idx reloaded, +10).
        if (!Wrap(key, child, flag, w, a, out))
            return 0;
        if (i < nodeCopy->m_4)
            w = nodeCopy->m_8[i];
        else
            w = nodeCopy->m_8[i - 1];
        if (a->m_4 == 3 && i != idx) {
            a->m_4 = 0;
            nodeCopy->m_8[idx] = a->m_0;
            if (i < nodeCopy->m_4)
                w = nodeCopy->m_8[i];
            else
                w = nodeCopy->m_8[i - 1];
        }
        goto tail;
    }
    if (!Method0045B930(key, child, &idx))
        return 0;
    *out = child->m_48[idx];
    Method0045B8A0(idx, nodeCopy->m_d0[i]);
    if (!idx) {
        if (i > 0)
            nodeCopy->m_8[i - 1] = nodeCopy->m_d0[i]->m_8[0];
        if (i == 0) {
            a->m_4 = 3;
            a->m_0 = nodeCopy->m_d0[0]->m_8[0];
        }
    }
    // Batch 17 r8: positive form (orig cmp/jge to the
    // return-0 path, *flag=1 inline then jmp tail; r7
    // negated form put the flag block out of line, +2).
    if (nodeCopy->m_d0[i]->m_4 < 0x10) {
        *flag = 1;
        w = a4;
        goto tail;
    }
    *flag = 0;
    return 1;
    // Batch 17 r7: shared flag/rebalance tail (orig leaf
    // path jumps into the one test-*flag/Method0045CFD0
    // block; r6 duplicated it, +11).
tail:
    if (*flag)
        *flag = Method0045CFD0(i, nodeCopy, w, a);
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
    // B18R2: named zero for all field stores (orig
    // zero=EBX, dword/byte/word stores from EBX/BL/BX;
    // literal 0s re-materialized imm stores).
    int zero = 0;
    memset(m_254, 0, 0x40);
    memset(m_294, 0, 0x40);
    memset(m_1d4, 0, 0x40);
    memset(m_214, 0, 0x40);
    memset(&m_2e8, 0, 0x138);
    m_2e8.m_118 = Helper0044E910_0045DD40();
    m_2e8.m_11c = Helper0044E910_0045DD40();
    m_2e8.m_120 = zero;
    m_2e8.m_124 = zero;
    int t0045DD40 = Helper0044E910_0045DD40();
    m_478 = g_004B26F0_0045DD40;
    m_2e8.m_128 = t0045DD40;
    m_2e8.m_12c = zero;
    m_2e8.m_130 = zero;
    m_420 = 4;
    m_2dc = (unsigned short)zero;
    m_b4 = (unsigned short)zero;
    m_438 = Helper0044E970_0045DD40();
    // Batch 17 r6: double stores before the deadline calc
    // and m_440 stored immediately after m_448 (orig fld
    // m_470/m_460 interleaved with the deadline imul/add,
    // m_440/m_444 stores before the zero stores; r5 sank
    // m_440 below them and hoisted the deadline, -5).
    m_470 = g_004BB058_0045DD40;
    // Batch 17 r9: deadline declared between the double
    // stores (orig fld m_470, then imul interleaved with
    // fld m_460/m_468, m_448/m_440 stores delayed past
    // zero stores; r8 all doubles first hoisted the
    // deadline stores, -5).
    // Batch 18: deadline declared, assigned separately
    // (orig imul/add interleaved with fld m_460/m_468;
    // r9 init-at-decl -5).
    __int64 deadline;
    deadline = m_438 + m_2d8 * 2000 + 500000;
    m_460 = g_004BB058_0045DD40;
    m_468 = g_004B26F0_0045DD40;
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
    m_448 = deadline;
    m_440 = deadline + 250000;
    m_28 = m_2e8.m_118;
    m_2d5 = (unsigned char)zero;
    m_2d4 = (unsigned char)zero;
    m_b8 = zero;
    m_bc = zero;
    *(int *)&m_458 = zero; *((int *)&m_458 + 1) = zero; // B18R3 dword pair
    m_480 = (unsigned char)zero;
    *(int *)&m_450 = zero; *((int *)&m_450 + 1) = zero;
    m_2c = zero;
    m_434 = (unsigned short)zero;
    m_436 = 1;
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
    void Wrap(unsigned short value);
};

void CUnk0045E0D0::Wrap(unsigned short value)
{
    // Batch 17: orig passes &value param slot directly, no copy.
    CElem0045E0D0 pair;
    if (!Method0045B300()) {
        pair.m_0 = value;
        pair.m_2 = value;
        Method0045D7A0(&value, &pair);
        return;
    }
    unsigned char found;
    unsigned int i = Method0045C790(&value, &found);
    // Batch 17 r7: value param used directly, no copy
    // (orig loads BP in the end branch and BX in the else
    // branch from the param slot, 16-bit cmp for the range
    // check; r6 v copy colored EBX throughout, -19).
    if (i == Method0045B300()) {
        // Batch 17 r8: v copy only in the end branch (orig
        // push ebx/ebp, value=BP then BX, slots +8; r7
        // param-direct dropped both pushes, +8).
        unsigned short v = value;
        i--;
        if (v == Method0045B2F0(i)->m_2 + 1) {
            Method0045B2F0(i)->m_2++;
            return;
        }
        if (v > Method0045B2F0(i)->m_2 + 1) {
            pair.m_0 = v;
            pair.m_2 = v;
            Method0045D7A0(&value, &pair);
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
    unsigned short bx = value;
    int w = bx;
    if (w < Method0045B2F0(i)->m_0 - 1) {
        pair.m_0 = (unsigned short)w;
        pair.m_2 = (unsigned short)w;
        Method0045D810(&pair, i);
        return;
    }
    if (w == Method0045B2F0(i)->m_0 - 1) {
        Method0045B2F0(i)->m_0--;
        if (i > 0) {
            CElem0045E0D0 *cur = Method0045B2F0(i);
            if (Method0045B2F0(i - 1)->m_2 + 1 == cur->m_0) {
                Method0045B2F0(i - 1)->m_2 = cur->m_2;
                Method0045D800(i);
            }
        }
        return;
    }
    if (bx >= Method0045B2F0(i)->m_0 && bx <= Method0045B2F0(i)->m_2)
        return;
    if (w == Method0045B2F0(i)->m_2 + 1) {
        Method0045B2F0(i)->m_2++;
        if (i < Method0045B300() - 1 &&
            Method0045B2F0(i + 1)->m_0 == Method0045B2F0(i)->m_2 + 1) {
            Method0045B2F0(i)->m_0 = Method0045B2F0(i + 1)->m_0;
            Method0045D800(i);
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
    // Batch 17 r5: pkt param directly, idx declared before
    // found (r4 local copy spilled pkt and reordered the
    // Insert call, +18; orig pkt=EBP, this=EDI, idx=EBX).
    // Batch 17 r6: key pointer local (orig ebp=&pkt->m_14
    // kept across Search/Insert, this=EDI, idx=EBX, sub
    // 0xc; r5 pkt-direct colored this=EBP, idx=EDI, +21).
    // Batch 17 r8: self copy for the late member accesses
    // (orig sub 0xc, this=EDI/key=EBP/idx=EBX; r7 sub 8,
    // this=EBP/key=EBX/idx=EDI, +14).
    // B18R3: self aliases the pkt param slot (orig mov
    // [pkt slot],this before Search; &pkt arg and the
    // m_18/m_1c accesses go through that slot).
    CUnk0045ECC0 *&self = *(CUnk0045ECC0 **)&pkt;
    self = this;
    // B18R2: map pointer local for all m_a8 calls
    // (orig map=&m_a8 in ESI throughout, this=EDI,
    // idx=EBX; member-direct recomputed lea each call).
    CMap0045ECC0 *map = &m_a8;
    int *key = &pkt->m_14;
    // Batch 17 r9: volatile pad slot (orig frame sub
    // 0xc, this=EDI+slot, key=EBP, idx=EBX; r8 sub 8
    // rotated this/key/idx, +14). Unsigned m_30 shifts
    // below (orig shr; r8 signed sar).
    // Batch 18: idx init-at-decl, pad dropped (orig sub
    // 0xc this=EDI/key=EBP/idx=EBX; r9 pad +14).
    unsigned char found;
    int idx = map->Search(key, &found);
    if (!found) {
        // Batch 16: orig has no SEH frame; allocation is plain
        // operator new + subobject ctor, no cleanup registration.
        CElem0045ECC0 *e =
            (CElem0045ECC0 *)Helper004A12F1_45ECC0(sizeof(CElem0045ECC0));
        // Batch 17 r3: plain ctor-method call (placement new
        // added a null check on &e->m_8 that orig lacks; call
        // reloc is masked so the symbol shape is free).
        if (e)
            e->m_8.Ctor0045D790();
        else
            e = 0;
        idx = map->Insert(key, &e);
    }
    // Batch 17 r7: &pkt->m_18 / pkt->m_1c direct (orig
    // reloads pkt param slot +0x18/+0x1c; r6 key+1/key[2]
    // derived from EBP, +14).
    (*map->At(idx))->m_8.Method0045C580((int *)((char *)self + 0x18), (CPkt0045ECC0 **)&self);
    (*map->At(idx))->m_0 = time;
    if (self->m_30 && !(*(*map->At(idx))->m_8.At(0))->m_18 &&
        (*map->At(idx))->m_8.Size() !=
            (*(*map->At(idx))->m_8.At(0))->m_1c &&
        (*map->At(idx))->m_8.Size() % self->m_30 == 0) {
        CPkt0045ECC0 *np = self->m_728.Method0045BD60();
        int bytes = (int)(((unsigned int)(*(*map->At(idx))->m_8.At(0))->m_30 + 7) >> 3) + 0xd;
        np->m_34 = (char *)Helper004A12F1_45ECC0(bytes);
        np->m_30 = bytes * 8;
        np->m_34[0] = 0x5c;
        *(int *)(np->m_34 + 1) = (*map->At(idx))->m_8.Size();
        *(int *)(np->m_34 + 5) = *(int *)((char *)self + 0x1c);
        *(int *)(np->m_34 + 9) =
            (int)(((unsigned int)(*(*map->At(idx))->m_8.At(0))->m_30 + 7) >> 3);
        memcpy(np->m_34 + 0xd, (*(*map->At(idx))->m_8.At(0))->m_34,
               ((unsigned int)(*(*map->At(idx))->m_8.At(0))->m_30 + 7) >> 3);
        self->m_c.Method0044E2A0(&np);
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
    int total;
    unsigned char found;
    CPkt0045EEE0 *np;
    // Batch 17 r9: separate total/i locals, dummies gone
    // (orig frame sub 0x10, total in key slot, i in a2
    // slot; r5-r8 dummy copies never widened the frame,
    // sub 0xc, every slot 4 early, same size).
    // B18R3: map pointer local (orig EBX=&m_a8 held
    // throughout, this=EDI then np=EDI).
    CMap0045EEE0 *map = &m_a8;
    int idx = map->Search(&key, &found);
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
    CPkt0045EEE0 **first = (*map->At(idx))->m_8.At(0);
    if ((*map->At(idx))->m_8.Size() == (*first)->m_1c) {
    np = Method0045C3D0(*(*map->At(idx))->m_8.At(0), 0, 0,
                                      a2, a3);
    np->m_30 = 0;
    // Batch 17 r4: reuse BOTH dead params: key as total,
    // a2 as i (orig total in key slot, i spills to a2 slot,
    // same size, only slot offsets differed; round 1 reused
    // key alone and shrank the frame, separate locals colored
    // total/i two slots late in every declaration order).
    total = 0;
    for (int i = 0; (unsigned int)i < (*map->At(idx))->m_8.Size(); i++) {
        np->m_30 += (*(*map->At(idx))->m_8.At(i))->m_30;
        total += ((*(*map->At(idx))->m_8.At(i))->m_30 + 7) >> 3;
    }
    np->m_34 = (char *)Helper004A12F1_45EEE0(total);
    total = 0;
    for (int i = 0; (unsigned int)i < (*map->At(idx))->m_8.Size(); i++) {
        memcpy(np->m_34 + total, (*(*map->At(idx))->m_8.At(i))->m_34,
               ((*(*map->At(idx))->m_8.At(i))->m_30 + 7) >> 3);
        total += ((*(*map->At(idx))->m_8.At(i))->m_30 + 7) >> 3;
    }
    for (int i = 0; (unsigned int)i < (*map->At(idx))->m_8.Size(); i++) {
        Helper004A1368_45EEE0((*(*map->At(idx))->m_8.At(i))->m_34);
        m_728.Method0044EB60(*(*map->At(idx))->m_8.At(i));
    }
    delete *map->At(idx);
    map->Remove(idx);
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
    unsigned short i = 0;
    for (; i < 1024; i++)
        if (!m_0[i])
            break;
    if (i == 1024) {
        return (unsigned short)-1;
    }
    char *dst = (char *)Helper004A1F7C_00463E20(1, strlen(name) + 1);
    // Batch 17 r7: elem pointer local (orig ECX=&m_1000[i]
    // base cached for every field store; r6 index form
    // recomputed imul 0x21 per store, +22).
    CElem00463E20 *e = &m_1000[i];
    e->m_0 = dst;
    strcpy(dst, name);
    e->m_4 = color;
    e->m_8 = x;
    e->m_c = y;
    e->m_10 = z;
    e->m_14 = draw;
    e->m_19 = vw;
    e->m_18 = los;
    // B18R2: m_1d index-form, m_0[i]=1 before pool
    // load (orig lea (i+0x7d)*0x21 for m_1d, imm store
    // m_0[i]=1 ahead of pool load; B18 pool-first
    // swapped both).
    m_1000[i].m_1d = (unsigned short)-1;
    e->m_1f = (unsigned short)-1;
    m_0[i] = 1;
    CPool00463E20 *pool = g_net00463E20->m_8;
    if (pool) {
        unsigned short j = 0;
        // B18R3: highest aliases dead los param slot
        // (orig highest stored in los slot, j=EBP).
        int &highest = *(int *)&los;
        highest = pool->m_30d50;
        if (highest >= 0) {
            do {
                if (j < 1000 && pool->m_24de4[j] && pool->m_25d84[j] &&
                    pool->m_25d84[j]->m_2f95 &&
                    pool->m_25d84[j]->m_2f95 != 9 &&
                    pool->m_25d84[j]->Method004840F0(x, y, z) <= draw) {
                    pool->m_25d84[j]->Method00483C90(i);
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
    // Batch 17 r2: orig id dword live in ESI across bs ctor, x
    // store after ctor; declare bs first, x after.
    // Batch 17 r8: toCopy declared before bs (orig frame
    // 0x11c, id=EBX; r7 frame 0x118, id=EBP, +16).
    // Batch 18: bs declared before toCopy, pad dropped
    // (orig frame 0x11c bs esp+0x14 id=EBX; r9 pad +16).
    CBit00464340 bs;
    int toCopy = to;
    int x = *(int *)&id; // B18R3 single x slot (orig one x)
    bs.Write((char *)&x, 16, 1);
    // B18R2: elem pointer local (orig base ESI=
    // this+id*0x21 cached, fields at +0x1004..;
    // index form recomputed imul per field).
    CElem00464340 *e = &m_1000[id];
    x = e->m_4;
    bs.Write((char *)&x, 32, 1);
    x = *(int *)&e->m_8;
    bs.Write((char *)&x, 32, 1);
    x = *(int *)&e->m_c;
    bs.Write((char *)&x, 32, 1);
    x = *(int *)&e->m_10;
    bs.Write((char *)&x, 32, 1);
    x = *(int *)&e->m_14;
    bs.Write((char *)&x, 32, 1);
    // Batch 17 r7: los byte through x (orig byte store into
    // the x slot, lea &x for the 8-bit write; r6 separate
    // b struct took its own slot, +16).
    *(unsigned char *)&x = e->m_18;
    bs.Write((char *)&x, 8, 1);
    // Batch 17 r4: x=0 + ushort store (orig xor+mov16;
    // helper and block-scope ushort both emitted movzx).
    // Batch 17 r6: x=0 plus ushort store through the int
    // (orig xor edx,edx/mov dx,[...] and xor ecx/mov cx;
    // r5 block-scope ushort local widened with movzx, -9).
    x = 0;
    *(unsigned short *)&x = e->m_1d;
    bs.Write((char *)&x, 16, 1);
    x = 0;
    *(unsigned short *)&x = e->m_1f;
    bs.Write((char *)&x, 16, 1);
    Helper00462DD0_00464340()->EncodeString(
        e->m_0,
        strlen(e->m_0) + 1, &bs, 0);
    g_net00464340->Send00493C10(g_sz004BB244_00464340, &bs, toCopy, 2);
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
    CStruct004646A0 s;
    CBit004646A0 bs;
    // B18R3: toCopy declared here, assigned after the
    // Write (orig push EBX mid-body, to loaded late
    // into EBX; param-direct reloaded the slot).
    int toCopy;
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
    if (id >= 1000 || !m_fa0[id])
        return;
    {
    CElem004646A0 *e = m_1f40[id];
    s.m_0 = id;
    s.m_2 = e->m_1;
    s.m_6 = e->m_5;
    s.m_a = e->m_bc;
    s.m_e = e->m_c0;
    s.m_12 = e->m_c4;
    s.m_16 = e->m_b8;
    s.m_1a = e->m_b0;
    s.m_1e = e->m_d4;
    bs.Write2((char *)&s, 0x1f);
    toCopy = to;
    g_net004646A0->Send00493C10(g_sz004BB248_004646A0, &bs, toCopy, 2);
    if (m_1f40[id]->m_21) {
        m_1f40[id]->Method0048F420(toCopy, m_1f40[id]->m_22);
    }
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
    int highest;
    CPool00465560 *pool = g_net00465560->m_8;
    if (!pool) {
        return;
    }
    highest = pool->m_30d50;
    // B18R3: int i in a slot, ushort cast only for the
    // bound check (orig cmp ax,0x3e8 / inc eax / movzx
    // edi,ax / i slot; ushort i colored apart, +5).
    int i = 0;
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
                int j = 0;
                // B18R2: used pointer iterated (orig
                // EBP=&m_7a1200[j] add 4/iter; index
                // form recomputed base+j*4).
                int *used = m_7a1200;
                do {
                    if (*used && m_0[i * 2000 + j]) {
                        CObj00465560 *obj = (CObj00465560 *)
                            m_0[(i + 1001) * 2000 + j];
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
    int j = 0;
    // Batch 18: unsigned countdown (orig n=EBX dec/jne;
    // r9 signed n -1).
    unsigned int n = 2000;
    // B18R2: flag pointer iterated (orig ESI=
    // &m_f44340[j] add 4/iter).
    int *flag = m_f44340;
    do {
        if (!m_7a1200[j] && *flag) {
            if (m_f46280[j]->Method0049DCC0(dt) & 1) {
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
    strcpy(m_26d24[id], name);
    memset(m_5214[id], 0, 101);
    memset(m_1dc9c[id], 0, 25);
    // B18R2: named zero from pass check onward (orig
    // zero=EBX xor at pass cmp, field stores from EBX;
    // literal 0s imm stores).
    int zero = 0;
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
        strcpy(m_1dc9c[id], serial);
    }
    m_25d84[id]->Method00465BF0(id);
    m_24de4[id] = 1;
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
        m_2de6c[id] = 1;
        isNpc = 1;
    } else {
        m_2de6c[id] = zero;
        isNpc = 0;
    }
    // Batch 17 r8: x declared before bs (orig frame
    // 0x124, EH temp at esp+0x14; r7 frame 0x128, temp
    // at esp+0x20, -33).
    // Batch 18: pid declared before x (orig frame
    // 0x124 EH temp esp+0x14; r9 x-first -39).
    CId004661C0 pid;
    int x;
    CBit004661C0 bs;
    // Batch 17 r6: isNpc reused as the length byte, no
    // separate len local (orig frame 0x124, p at esp+0x14;
    // r5 len local gave frame 0x128 and p at esp+0x20, -23
    // with duplicated early-return tails).
    x = *(int *)&id;
    bs.Write((char *)&x, 16, 1);
    x = 0; // B18R3 imm store (orig mov [x],0)
    bs.Write((char *)&x, 32, 1);
    bs.Write((char *)&isNpc, 8, 1);
    isNpc = (unsigned char)strlen(name);
    bs.Write((char *)&isNpc, 8, 1);
    bs.Write2(name, isNpc);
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
    if (id < 1000 && m_24de4[id] && m_25d84[id]) {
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
    int r;
    // B18R2: named zero, pad dropped (orig zero=EBX
    // xor at guard, stores from EBX, frame 0x120;
    // B18 pad slot alone kept imm stores).
    int zero = 0;
    int x;
    struct {
        unsigned char m_0;
        char _pad[3];
    } b;
    CObjPool00466550 *pool;
    int i;
    r = (unsigned char)reason;
    g_net00466550->m_4->Method0046AE90(id, r);
    if (g_net00466550->m_0) {
        g_net00466550->m_0->Method0046DC50(id, r);
    }
    CPlayer00466550 *p = m_25d84[id];
    m_24de4[id] = zero;
    if (p) {
        p->Method00484B00();
        Helper004A1368_00466550(p);
    }
    m_25d84[id] = (CPlayer00466550 *)zero;
    m_2cecc[id] = zero;
    m_23e44[id] = zero;
    CBit00466550 bs;
    // Batch 17: orig reloads full id dword from param slot (EBP).
    x = *(int *)&id;
    bs.Write((char *)&x, 16, 1);
    b.m_0 = (unsigned char)reason;
    bs.Write((char *)&b, 8, 1);
    g_net00466550->SendAll00493960(g_sz004BB310_00466550, &bs, id, 2);
    pool = g_net00466550->m_14;
    if (pool) {
        // B18R3: zero reused as the counter (orig i=EBX
        // =zero reg, xor ebx,ebx after the loop).
        for (zero = 0; zero < 2000; zero++) {
            pool->Method004656C0(id, zero);
        }
        zero = 0;
    }
    if (!m_2de6c[id]) {
        Helper00491FA0_00466550(g_sz004BB2E8_00466550,
                                m_26d24[id], id, reason);
    } else {
        Helper00491FA0_00466550(g_sz004BB2BC_00466550,
                                m_26d24[id], id, reason);
        m_2de6c[id] = zero;
    }
    m_30d4c--;
    Method00466080();
    Method00465C50();
    return 1;
    }
    return 0;
}
