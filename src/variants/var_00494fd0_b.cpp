// Variant sweep family B (expression/type/cast permutations)
// for 0x00494fd0 ?Wrap@CUnk00494FD0@@QAEXPAUCPacket43c@@@Z,
// batch 20 round 8.  Standalone TU; select -DVARIANT=0..11.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc, C++03.
//
// Orig 358B = obj 358B, structural.  Diffs (DIFFS.md):
// orig lea ecx,&bs BEFORE the state jne (obj: jne first,
// lea ecx,&bs after the ReadBits pushes); orig push ebp
// before the player Method004872A0 call (obj: push ebp
// after the fs je, gm in ebp loaded late); 63da0 arg
// zero-extend orig xor edx/mov dx,[edi] vs obj xor ecx/
// mov cx; kick Method00494040 arg orig xor eax/mov ax
// vs obj xor edx/mov dx.  Family B permutes only
// expression form / local types / casts: id caching,
// self/packet aliases, &bs pointer materialisation,
// veh-word local type, state/a types, arg casts and
// gm initialisation point.  Scaffold types/offsets and
// callee signatures are verbatim from smallfuncs43.cpp
// (CPacket43c/CBit43c/CPlayer43c/CPlayerPool43c::Get/
// NETGAME43C fields m_0/m_4/m_8/m_5e).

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
    void Method004872A0(char *buf, int a);
};
#pragma pack(pop)

struct CGameMode43c {
    int Method0046EB60(int id);
};

struct CFilterScripts43c {
    int Method0046BF30(int id);
};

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

extern unsigned char Helper0048EDC0(char *p);
extern unsigned char Helper0048ED50(char *p);

#pragma pack(push, 1)
struct CUnk00494FD0 {
    CGameMode43c *m_0;
    CFilterScripts43c *m_4;
    CPlayerPool43c *m_8;
    char _pad[0x5e - 0xc];
    int m_5e;
    void Method00494040(unsigned short id);
    void Wrap(CPacket43c *packet);
};
#pragma pack(pop)

#ifndef VARIANT
#define VARIANT 0
#endif


#if VARIANT==0
// V0: current body verbatim (smallfuncs43.cpp, comments stripped)
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player) {
            if (*(unsigned short *)buf != 0xffff &&
                *(unsigned short *)buf <= 2000) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(packet->m_0)) {
                                    if (gm->Method0046EB60(packet->m_0))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(packet->m_0))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040(packet->m_0);
}


#elif VARIANT==1
// V1: unsigned short id cached at entry, used at every packet->m_0 site
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    unsigned short id = packet->m_0;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(id);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player) {
            if (*(unsigned short *)buf != 0xffff &&
                *(unsigned short *)buf <= 2000) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(id)) {
                                    if (gm->Method0046EB60(id))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(id))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040(id);
}


#elif VARIANT==2
// V2: int id cached at entry, (unsigned short)id casts at use sites
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    int id = packet->m_0;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get((unsigned short)id);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player) {
            if (*(unsigned short *)buf != 0xffff &&
                *(unsigned short *)buf <= 2000) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30((unsigned short)id)) {
                                    if (gm->Method0046EB60((unsigned short)id))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0((unsigned short)id))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040((unsigned short)id);
}


#elif VARIANT==3
// V3: register self=this alias for m_8/m_5e/m_4/m_0/kick method
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    register CUnk00494FD0 *self = this;
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = self->m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = self->m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player) {
            if (*(unsigned short *)buf != 0xffff &&
                *(unsigned short *)buf <= 2000) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = self->m_4;
                        gm = self->m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(packet->m_0)) {
                                    if (gm->Method0046EB60(packet->m_0))
                                        goto done94fd0;
                                }
                                if (self->m_8->Method00463DA0(packet->m_0))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    self->Method00494040(packet->m_0);
}


#elif VARIANT==4
// V4: CPacket43c &pkt = *packet reference alias for all packet accesses
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    CPacket43c &pkt = *packet;
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(pkt.m_0);
    CBit43c bs(pkt.m_10, pkt.m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player) {
            if (*(unsigned short *)buf != 0xffff &&
                *(unsigned short *)buf <= 2000) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(pkt.m_0)) {
                                    if (gm->Method0046EB60(pkt.m_0))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(pkt.m_0))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040(pkt.m_0);
}


#elif VARIANT==5
// V5: CBit43c *pbs = &bs bound before state test, pbs->ReadBits/Read
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    CBit43c *pbs = &bs;
    int state = m_5e;
    if (state == 1) {
        a = 0;
        pbs->ReadBits((char *)&a, 8, state);
        pbs->Read(buf, 0x3f);
        if (player) {
            if (*(unsigned short *)buf != 0xffff &&
                *(unsigned short *)buf <= 2000) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(packet->m_0)) {
                                    if (gm->Method0046EB60(packet->m_0))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(packet->m_0))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040(packet->m_0);
}


#elif VARIANT==6
// V6: unsigned short veh local for the buf word test
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player) {
            unsigned short veh = *(unsigned short *)buf;
            if (veh != 0xffff && veh <= 2000) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(packet->m_0)) {
                                    if (gm->Method0046EB60(packet->m_0))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(packet->m_0))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040(packet->m_0);
}


#elif VARIANT==7
// V7: unsigned int veh local + unsigned literals, &buf[] helper args
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player) {
            unsigned int veh = *(unsigned short *)buf;
            if (veh != 0xffffu && veh <= 2000u) {
                if (Helper0048EDC0(&buf[0x24]) &&
                    Helper0048ED50(&buf[0x18])) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(packet->m_0)) {
                                    if (gm->Method0046EB60(packet->m_0))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(packet->m_0))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040(packet->m_0);
}


#elif VARIANT==8
// V8: unsigned int state with (unsigned int)/(int) casts, 1u test
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    unsigned int state = (unsigned int)m_5e;
    if (state == 1u) {
        a = 0;
        bs.ReadBits((char *)&a, 8, (int)state);
        bs.Read(buf, 0x3f);
        if (player) {
            if (*(unsigned short *)buf != 0xffff &&
                *(unsigned short *)buf <= 2000) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(packet->m_0)) {
                                    if (gm->Method0046EB60(packet->m_0))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(packet->m_0))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040(packet->m_0);
}


#elif VARIANT==9
// V9: char a (no cast on &a in ReadBits)
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits(&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player) {
            if (*(unsigned short *)buf != 0xffff &&
                *(unsigned short *)buf <= 2000) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(packet->m_0)) {
                                    if (gm->Method0046EB60(packet->m_0))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(packet->m_0))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040(packet->m_0);
}


#elif VARIANT==10
// V10: explicit arg casts + != 0 player/helper tests
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player != 0) {
            if (*(unsigned short *)buf != 0xffff &&
                *(unsigned short *)buf <= 2000) {
                if (Helper0048EDC0(buf + 0x24) != 0 &&
                    Helper0048ED50(buf + 0x18) != 0) {
                    CGameMode43c *gm;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        gm = m_0;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30((int)(unsigned short)packet->m_0)) {
                                    if (gm->Method0046EB60((int)(unsigned short)packet->m_0))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0((unsigned short)(int)packet->m_0))
                                    player->m_2d55 = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040((unsigned short)(int)packet->m_0);
}


#elif VARIANT==11
// V11: gm initialised before player call, reversed veh compares,
//      m_2d55 store via (char*)player offset cast
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x3f);
        if (player) {
            if (0xffff != *(unsigned short *)buf &&
                2000 >= *(unsigned short *)buf) {
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    CGameMode43c *gm = m_0;
                    player->Method004872A0(buf, 0);
                    {
                        CFilterScripts43c *fs = m_4;
                        if (fs) {
                            if (gm) {
                                if (fs->Method0046BF30(packet->m_0)) {
                                    if (gm->Method0046EB60(packet->m_0))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(packet->m_0))
                                    *(int *)((char *)player + 0x2d55) = 0;
                            done94fd0:;
                            }
                        }
                    }
                }
            } else {
                goto kick43c;
            }
        }
    }
    return;
kick43c:
    Method00494040(packet->m_0);
}


#endif
