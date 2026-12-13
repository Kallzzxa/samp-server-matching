// Variant sweep family B (expression/type/cast permutations)
// for 0x00485db0 ?Wrap@CUnk00485DB0@@QAEXPAD@Z,
// batch 20 round 8.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Orig 242B = obj 242B, structural.  Remaining diffs
// (DIFFS.md): byte slot y sits 4 BELOW w slot in orig
// (mov byte [esp+0x14],0xce / w dword store [esp+0x18]
// after the arg pushes) but 4 above it in current obj;
// orig value load is xor edx/mov dx,[esi+0x2d53] with
// lea ecx,y-slot before it, obj seats the value in ecx
// and leas the w slot in edx; at Send orig has
// xor ecx/mov cx,[esi+0x2d53] + lea edx,bs, obj seats
// the id in eax and leas bs in ecx.  V0 is verbatim
// current source (src/smallfuncs33.cpp); V1..V11 permute
// expression forms only (member access, casts, alias
// types, comma sequencing) to recolor edx/ecx/eax and
// reseat the y/w slots.  Declaration order is untouched
// (family A territory).

struct CBit00485DB0 {
    char _pad[0x114];
    CBit00485DB0();
    ~CBit00485DB0();
    void Write(char *data, int bits, int flag);
    void Write2(char *data, int len);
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

#ifndef VARIANT
#define VARIANT 0
#endif


#if VARIANT==0
// V0: verbatim current source (src/smallfuncs33.cpp)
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

#elif VARIANT==1
// V1: this-> member access everywhere
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    this->m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = this->m_3075;
    this->m_307e = prev;
    if (this->Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = this->m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, this->m_2d53, 0);
    }
}

#elif VARIANT==2
// V2: (*this). member access everywhere
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    (*this).m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = (*this).m_3075;
    (*this).m_307e = prev;
    if ((*this).Method004842C0(pp)) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = (*this).m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, (*this).m_2d53, 0);
    }
}

#elif VARIANT==3
// V3: explicit casts on every scalar/arg expression
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = (int)g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = (unsigned char)m_3075;
    m_307e = (unsigned char)prev;
    if ((unsigned char)Method004842C0(pp) != 0) {
        CBit00485DB0 bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = (unsigned char)0xce;
        bs.Write((char *)&yr, (int)8, (int)1);
        w = (unsigned short)m_2d53;
        bs.Write((char *)&w, (int)16, (int)1);
        bs.Write2(pp, (int)0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, (unsigned short)m_2d53,
                         (unsigned char)0);
    }
}

#elif VARIANT==4
// V4: w/Send id via (unsigned short)(int) double cast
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
        w = (unsigned short)(int)m_2d53;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(
            &bs, (unsigned short)(int)m_2d53, 0);
    }
}

#elif VARIANT==5
// V5: unsigned short& id alias for m_2d53 (w + Send)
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
        unsigned short &id = m_2d53;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        w = id;
        bs.Write((char *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, id, 0);
    }
}

#elif VARIANT==6
// V6: unsigned short* wp = &w taken before byte write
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
        unsigned short *wp = &w;
        yr.m_0 = 0xce;
        bs.Write((char *)&yr, 8, 1);
        *wp = m_2d53;
        bs.Write((char *)wp, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}

#elif VARIANT==7
// V7: comma-sequenced byte/w write pairs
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
        (yr.m_0 = 0xce, bs.Write((char *)&yr, 8, 1));
        (w = m_2d53, bs.Write((char *)&w, 16, 1));
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}

#elif VARIANT==8
// V8: prev as register int, cast back on store
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register int prev = m_3075;
    m_307e = (unsigned char)prev;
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

#elif VARIANT==9
// V9: prev as register char, cast back on store
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register char prev = (char)m_3075;
    m_307e = (unsigned char)prev;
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

#elif VARIANT==10
// V10: CBit00485DB0& bsr alias for all bs uses
void CUnk00485DB0::Wrap(char *p)
{
    register char *pp = p;
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    register unsigned char prev = m_3075;
    m_307e = prev;
    if (Method004842C0(pp)) {
        CBit00485DB0 bs;
        CBit00485DB0 &bsr = bs;
        struct CFrame00485DB0 {
            CByte00485DB0 y;
        };
        unsigned short w;
        volatile CFrame00485DB0 fr;
        CByte00485DB0 &yr = *(CByte00485DB0 *)&fr.y;
        yr.m_0 = 0xce;
        bsr.Write((char *)&yr, 8, 1);
        w = m_2d53;
        bsr.Write((char *)&w, 16, 1);
        bsr.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bsr, m_2d53, 0);
    }
}

#elif VARIANT==11
// V11: pointer-cast byte/w stores, no yr reference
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
        *(unsigned char *)&fr.y = 0xce;
        bs.Write((char *)&fr.y, 8, 1);
        *(unsigned short *)&w = m_2d53;
        bs.Write((char *)(void *)&w, 16, 1);
        bs.Write2(pp, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}

#endif
