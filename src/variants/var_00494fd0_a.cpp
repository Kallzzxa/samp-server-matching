// Variant sweep family A (statement order / temp placement)
// for 0x00494fd0 ?Wrap@CUnk00494FD0@@QAEXPAUCPacket43c@@@Z.
// Orig 358B = obj 358B, structural: orig lea ecx,[esp+0x50]
// (&bs) BEFORE jne on state, push ebp before the player
// method call (lea ecx,[esp+0x18]), xor edx/mov dx for the
// Method00463DA0 arg and xor eax/mov ax for the kick arg.
// Current obj: jne first, lea ecx,[esp+0x5c] after pushes,
// push ebp late (after je), xor ecx / xor edx respectively
// -- one extra register claimant / later ebp claim.
// All variants only reorder independent statements, decls
// and temp placement; semantics unchanged. VARIANT=0 is the
// current src/smallfuncs43.cpp Wrap verbatim (body only).
// Dummy decls replicate exact offsets/mangling of the real
// 43c types (CPacket43c/CBit43c/CPlayer43c/CPlayerPool43c/
// CGameMode43c/CFilterScripts43c/NETGAME43C fields used).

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

struct CPlayerPool43c {
    int m_0[1000];
    char _pad[0x1394 - 1000 * 4];
    int m_1394[1000];
    int m_2334[1000];
    char _pad2[0x24de4 - (0x2334 + 1000 * 4)];
    int m_24de4[1000];
    CPlayer43c *m_25d84[1000];
    char _pad3[0x30d50 - (0x25d84 + 1000 * 4)];
    int m_30d50;
    char _pad4[0x30d58 - 0x30d54];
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


#if VARIANT == 0
// V0: current source verbatim.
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

#elif VARIANT == 1
// V1: bs ctor before player Get (bs this-setup
// claimed before pool->Get; orig lea &bs early).
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CBit43c bs(packet->m_10, packet->m_8, 0);
    CPlayer43c *player = pool->Get(packet->m_0);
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

#elif VARIANT == 2
// V2: state load before bs ctor.
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    int state = m_5e;
    CBit43c bs(packet->m_10, packet->m_8, 0);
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

#elif VARIANT == 3
// V3: state load before player Get (state claimant
// seated before Get inline bounds check).
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    int state = m_5e;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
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

#elif VARIANT == 4
// V4: a=0 hoisted before the state test (store
// before jne; may pull lea &a/&bs above branch).
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    a = 0;
    if (state == 1) {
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

#elif VARIANT == 5
// V5: a zeroed via comma in ReadBits arg
// (matched-twin form noted in source comments).
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        bs.ReadBits((char *)(a = 0, &a), 8, state);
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

#elif VARIANT == 6
// V6: buf declared before a (stack slot order
// swapped; orig lea ecx,[esp+0x50] vs obj 0x5c).
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    char buf[0x40];
    unsigned char a;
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

#elif VARIANT == 7
// V7: fs/gm loaded BEFORE player method call
// (ebp claimant born before call, orig push ebp
// at 0xd4 before lea ecx,[esp+0x18]).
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
                    CFilterScripts43c *fs = m_4;
                    CGameMode43c *gm = m_0;
                    player->Method004872A0(buf, 0);
                    {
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

#elif VARIANT == 8
// V8: gm load before fs load after player call
// (swap claimant order fs<->gm).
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
                        gm = m_0;
                        CFilterScripts43c *fs = m_4;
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

#elif VARIANT == 9
// V9: fs/gm loaded at vehicle-block entry, before
// Helper checks (early ebp claim, speculative
// mov ecx,[esi+4]/mov ebp,[esi] like orig).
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
                CFilterScripts43c *fs = m_4;
                CGameMode43c *gm = m_0;
                if (Helper0048EDC0(buf + 0x24) &&
                    Helper0048ED50(buf + 0x18)) {
                    player->Method004872A0(buf, 0);
                    {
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

#elif VARIANT == 10
// V10: pid cached in a temp at entry, used for
// Get/script/kick args (single word load claimant;
// orig xor edx/eax mov dx/ax per call).
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    unsigned short pid = packet->m_0;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(pid);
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
                                if (fs->Method0046BF30(pid)) {
                                    if (gm->Method0046EB60(pid))
                                        goto done94fd0;
                                }
                                if (m_8->Method00463DA0(pid))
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
    Method00494040(pid);
}

#elif VARIANT == 11
// V11: negative-if early return instead of
// positive-if wrap (jne target is epilogue;
// this-setup may hoist above jne like orig).
void CUnk00494FD0::Wrap(CPacket43c *packet)
{
    unsigned char a;
    char buf[0x40];
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state != 1)
        return;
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
    return;
kick43c:
    Method00494040(packet->m_0);
}

#endif
