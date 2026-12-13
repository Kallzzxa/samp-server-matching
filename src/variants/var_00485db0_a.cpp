// Variant sweep family A (statement order / temp placement)
// for 0x00485db0 ?Wrap@CUnk00485DB0@@QAEXPAD@Z.
// Orig 242B, current 242B. Orig byte write: lea ecx,y /
// push ecx / lea ecx,bs / SEH=0 / mov byte [y],0xce / call
// (store sinks past arg pushes + this setup); current
// stores 0xce earlier into a slot 4 higher. Orig 16-bit
// write: xor edx / mov dx,[esi+2d53] / push 1/16 / lea
// eax,w / push eax / lea ecx,bs / mov [w],edx / call
// (dword store sinks past pushes, value in EDX); current
// value in ECX, lea edx,w, store before lea ecx,bs. Orig
// Send: xor ecx / mov cx,[esi+2d53] / lea edx,bs / push
// type / mov ecx,global / push edx / call; current id in
// EAX, bs ptr in ECX. VARIANT=0 is current
// src/smallfuncs33.cpp Wrap verbatim (body only).

#ifndef _MSC_VER
#define __forceinline inline
#endif

struct CBit00485DB0 {
    char _pad[0x114];
    CBit00485DB0();
    ~CBit00485DB0();
    void Write(char *data, int bits, int flag);
    void Write2(char *data, int len);
    __forceinline void Write16(unsigned short v)
    {
        unsigned short w = v;
        Write((char *)&w, 16, 1);
    }
    __forceinline void Write8(unsigned char v)
    {
        struct CByte {
            unsigned char m_0;
            char _pad[3];
        } w;
        w.m_0 = v;
        Write((char *)&w, 8, 1);
    }
};

struct CByte00485DB0 {
    unsigned char m_0;
    char _pad[3];
};

struct CNet00485DB0 {
    int Method004933A0();
    void Send00493D40(CBit00485DB0 *bs, unsigned short id,
                      unsigned char type);
};

extern CNet00485DB0 *g_p00485DB0_004FC438;

static __forceinline void Write16U00485DB0(unsigned short v,
                                           CBit00485DB0 *bs,
                                           int *slot)
{
    unsigned short w = v;
    *slot = *(int *)&w;
    bs->Write((char *)slot, 16, 1);
}

#pragma pack(push, 1)
struct CUnk00485DB0 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x3075 - 0x2d55];
    unsigned char m_3075;
    char _pad3[0x307a - 0x3076];
    int m_307a;
    volatile unsigned char m_307e;
    unsigned char Method004842C0(char *p);
    void Wrap(char *p);
};
#pragma pack(pop)

#if VARIANT == 0
// Current source verbatim.
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#elif VARIANT == 1
// w declared before bs (allocation priority for EDX /
// slot above y), fr/yr unchanged.
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        unsigned short w;
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#elif VARIANT == 2
// fr declared first, then w, bs last: byte slot claimed
// before bs ctor frame, may drop y/w disps by 4.
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        volatile CFrame00485DB0 fr;
        unsigned short w;
        CBit00485DB0 bs;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#elif VARIANT == 3
// Byte store inside the Write argument comma expression:
// right-to-left arg evaluation pushes 1/8 first, then
// evaluates (yr.m_0=0xce, &yr), sinking the store past
// the pushes as in orig.
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        bs.Write((yr.m_0 = 0xce, (char *)&yr), 8, 1);
        w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#elif VARIANT == 4
// w assignment inside the Write argument comma
// expression: value load + dword store evaluated after
// the 1/16 pushes, as orig mov [w],edx after lea/push.
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        bs.Write((w = m_2d53, (char *)&w), 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#elif VARIANT == 5
// Both comma-expression stores (V3 + V4 combined).
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        bs.Write((yr.m_0 = 0xce, (char *)&yr), 8, 1);
        bs.Write((w = m_2d53, (char *)&w), 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#elif VARIANT == 6
// Named id for Send declared before the byte write,
// assigned after Write2: early claimant may seat the
// Send reload in ECX (orig) instead of EAX.
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        unsigned short id;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        id = m_2d53;
        g_p00485DB0_004FC438->Send00493D40(&bs, id, 0);
    }
}
#elif VARIANT == 7
// bsp alias taken before Write2, Send through bsp:
// bs address materialised in a claimant (orig lea
// edx,bs) instead of competing with id for ECX/EAX.
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        CBit00485DB0 *bsp = &bs;
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(bsp, m_2d53, 0);
    }
}
#elif VARIANT == 8
// pp alias created after the first call (orig edi=p
// only after Method004933A0), prev before pp.
void CUnk00485DB0::Wrap(char *p)
{
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    register char *pp = p;
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#elif VARIANT == 9
// prev loaded before the first call, pp plain (no
// register) declared at entry: claimant order swap.
void CUnk00485DB0::Wrap(char *p)
{
    char *pp = p;
    register unsigned char prev = m_3075;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#elif VARIANT == 10
// No prev local (direct m_307e=m_3075), pp plain:
// frees both early claimants before the branch frame.
void CUnk00485DB0::Wrap(char *p)
{
    char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    m_307e = m_3075;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#elif VARIANT == 11
// w initialized at declaration before fr/yr (initializer
// store may sink past the byte write), byte store via
// comma expression as in V3.
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w = m_2d53;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        bs.Write((yr.m_0 = 0xce, (char *)&yr), 8, 1);
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}
#endif
