// Variant sweep family B (expression/type/cast permutations)
// for 0x00494dc0 ?Wrap@CUnk00494DC0@@QAEXPAUCPacket43c@@@Z,
// batch 20 round 8.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Orig and current obj are both 314B (structural).  Ignoring
// relocations, the diffs are scheduling/register choice:
// orig lea ecx,&bs before the state jne (obj: jne first, lea
// after the ReadBits pushes), orig push ebp before the player
// method call with mov ebp,[esi] (gm) after it (obj pushes ebp
// later, after the fs/gm je), and orig xor edx,edx/mov dx,
// [packet] for the Method00463DA0 argument (obj xor ecx/mov cx,
// reloading ecx=m_8 afterwards).  Statement/declaration order
// is held at the current B20R6 form in every variant; only
// expression form, local/argument types and casts vary, in the
// hope of reseating VC7.1 scheduling/regalloc (ecx=&bs early,
// ebp=gm live across the player call, edx=packet id).

struct CPacket43c {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    char *m_10;
};

struct CBit43c {
    char _pad[0x114];
    CBit43c(char *data, unsigned int len, unsigned char copy);
    ~CBit43c();
    unsigned char ReadBits(char *dst, int bits, int a);
    unsigned char Read(char *dst, int bytes);
};

#pragma pack(push, 1)
struct CPlayer43c {
    char _pad[0x2d55];
    int m_2d55;
    void Method00487040(char *buf, int a);
};
#pragma pack(pop)

struct CPlayerPool43c {
    char _pad[0x25d84];
    CPlayer43c *m_25d84[1000];
    int Method00463DA0(unsigned short id);
    CPlayer43c *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};

struct CGameMode43c {
    char _pad[0x6e];
    int Method0046EB60(int id);
};

struct CFilterScripts43c {
    char _pad[0x1034];
    int Method0046BF30(int id);
};

extern unsigned char Helper0048EDC0(char *p);
extern unsigned char Helper0048ED50(char *p);

#pragma pack(push, 1)
struct CUnk00494DC0 {
    CGameMode43c *m_0;
    CFilterScripts43c *m_4;
    CPlayerPool43c *m_8;
    char _pad[0x5e - 0xc];
    int m_5e;
    void Wrap(CPacket43c *packet);
};
#pragma pack(pop)

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: current B20R6 form verbatim
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = m_4;
                gm = m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30(packet->m_0)) {
                            if (gm->Method0046EB60(packet->m_0))
                                goto done94dc0;
                        }
                        if (m_8->Method00463DA0(packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==1
// V1: explicit (unsigned short) cast on every packet->m_0 use
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get((unsigned short)packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = m_4;
                gm = m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30((unsigned short)packet->m_0)) {
                            if (gm->Method0046EB60((unsigned short)packet->m_0))
                                goto done94dc0;
                        }
                        if (m_8->Method00463DA0((unsigned short)packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==2
// V2: (int) id for the int-param script calls, (unsigned short) for Get/63da0
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get((unsigned short)packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = m_4;
                gm = m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30((int)packet->m_0)) {
                            if (gm->Method0046EB60((int)packet->m_0))
                                goto done94dc0;
                        }
                        if (m_8->Method00463DA0((unsigned short)packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==3
// V3: (int)(unsigned short) double cast on script/63da0 ids
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = m_4;
                gm = m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30((int)(unsigned short)packet->m_0)) {
                            if (gm->Method0046EB60((int)(unsigned short)packet->m_0))
                                goto done94dc0;
                        }
                        if (m_8->Method00463DA0((int)(unsigned short)packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==4
// V4: pool local (not m_8 field reload) as Method00463DA0 object
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = m_4;
                gm = m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30(packet->m_0)) {
                            if (gm->Method0046EB60(packet->m_0))
                                goto done94dc0;
                        }
                        if (pool->Method00463DA0(packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==5
// V5: this-> member form throughout (pool/state/fs/gm/63da0)
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = this->m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = this->m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = this->m_4;
                gm = this->m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30(packet->m_0)) {
                            if (gm->Method0046EB60(packet->m_0))
                                goto done94dc0;
                        }
                        if (this->m_8->Method00463DA0(packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==6
// V6: (*this). member form throughout
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = (*this).m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = (*this).m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = (*this).m_4;
                gm = (*this).m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30(packet->m_0)) {
                            if (gm->Method0046EB60(packet->m_0))
                                goto done94dc0;
                        }
                        if ((*this).m_8->Method00463DA0(packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==7
// V7: (&bs)-> / (*player). / &buf[i] address-of forms
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        (&bs)->ReadBits((char *)&a, 8, state);
        (&bs)->Read(buf, 0x44);
        if (player && Helper0048EDC0(&buf[0x26]) &&
            Helper0048ED50(&buf[6])) {
            CGameMode43c *gm;
            (*player).Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = m_4;
                gm = m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30(packet->m_0)) {
                            if (gm->Method0046EB60(packet->m_0))
                                goto done94dc0;
                        }
                        if (m_8->Method00463DA0(packet->m_0))
                            (*player).m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==8
// V8: state as unsigned int, 1u test, (int)state ReadBits flag
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    unsigned int state = (unsigned int)m_5e;
    if (state == 1u) {
        a = 0;
        bs.ReadBits((char *)&a, 8, (int)state);
        bs.Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = m_4;
                gm = m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30(packet->m_0)) {
                            if (gm->Method0046EB60(packet->m_0))
                                goto done94dc0;
                        }
                        if (m_8->Method00463DA0(packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==9
// V9: state as long, reversed 1==state test, (int) casts on bs args
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, (unsigned int)packet->m_8, (unsigned char)0);
    long state = m_5e;
    if (1 == state) {
        a = 0;
        bs.ReadBits((char *)&a, 8, (int)state);
        bs.Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = m_4;
                gm = m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30(packet->m_0)) {
                            if (gm->Method0046EB60(packet->m_0))
                                goto done94dc0;
                        }
                        if (m_8->Method00463DA0(packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==10
// V10: a as char, buf as unsigned char[] with (char*) casts
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    unsigned char buf[0x44];
    char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = (char)0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read((char *)buf, 0x44);
        if (player && Helper0048EDC0((char *)buf + 0x26) &&
            Helper0048ED50((char *)buf + 6)) {
            CGameMode43c *gm;
            player->Method00487040((char *)buf, 0);
            {
                CFilterScripts43c *fs = m_4;
                gm = m_0;
                if (fs) {
                    if (gm) {
                        if (fs->Method0046BF30(packet->m_0)) {
                            if (gm->Method0046EB60(packet->m_0))
                                goto done94dc0;
                        }
                        if (m_8->Method00463DA0(packet->m_0))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT==11
// V11: explicit !=0 tests + pointer casts on fs/gm + pool 63da0
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x44);
        if (player != 0 && Helper0048EDC0(buf + 0x26) != 0 &&
            Helper0048ED50(buf + 6) != 0) {
            CGameMode43c *gm;
            player->Method00487040(buf, 0);
            {
                CFilterScripts43c *fs = (CFilterScripts43c *)m_4;
                gm = (CGameMode43c *)m_0;
                if (fs != 0) {
                    if (gm != 0) {
                        if (fs->Method0046BF30(packet->m_0)) {
                            if (gm->Method0046EB60(packet->m_0))
                                goto done94dc0;
                        }
                        if (pool->Method00463DA0(packet->m_0) != 0)
                            player->m_2d55 = (int)0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#endif
