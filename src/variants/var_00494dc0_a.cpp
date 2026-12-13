// Variant sweep family A (statement order / temp placement)
// for 0x00494dc0 ?Wrap@CUnk00494DC0@@QAEXPAUCPacket43c@@@Z.
// Orig 314B obj 314B structural. Deltas: orig lea ecx,&bs
// BEFORE the state jne (obj jne first, lea after pushes);
// orig push ebp before player->Method00487040 and both
// fs/gm je adjacent (obj push ebp after the fs je -- gm
// loaded late); orig 63DA0 arg via xor edx/mov dx,[edi]
// (obj xor ecx/mov cx -- m_8 loaded after the arg push).
// VARIANT=0 is the current src/smallfuncs43.cpp Wrap
// verbatim (body only). Dummies copy the real decls:
// CPacket43c/CBit43c/CPlayer43c/CPlayerPool43c (Get inline,
// m_25d84)/CGameMode43c/CFilterScripts43c and the
// NETGAME43C field layout (pack 1, m_0/m_4/m_8, int m_5e).

struct CPacket43c {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    char *m_10;
};

struct CBit43c {
    char _pad[0x114];
    CBit43c();
    CBit43c(char *data, unsigned int len, unsigned char copy);
    ~CBit43c();
    void Write(char *data, int bits, int a);
    void Write2(char *data, int len);
    unsigned char ReadBits(char *dst, int bits, int a);
    unsigned char Read(char *dst, int bytes);
};

#pragma pack(push, 1)
struct CPlayer43c {
    char _pad[0x2d55];
    int m_2d55;
    void Method00487040(char *buf, int a);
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
    CPlayerPool43c();
    ~CPlayerPool43c();
    int Method00463DA0(unsigned short id);
    void Method00465F60();
    CPlayer43c *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};

struct CGameMode43c {
    char _pad[0x6e];
    CGameMode43c();
    ~CGameMode43c();
    int Method0046EB60(int id);
    void Method0046F910(void *a);
};

struct CFilterScripts43c {
    char _pad[0x1034];
    CFilterScripts43c();
    ~CFilterScripts43c();
    int Method0046BF30(int id);
};

extern unsigned char Helper0048EDC0(char *p);
extern unsigned char Helper0048ED50(char *p);

#pragma pack(push, 1)
struct CUnk00494DC0 {
    CGameMode43c *m_0;
    CFilterScripts43c *m_4;
    CPlayerPool43c *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    void *m_1c;
    void *m_20;
    void *m_24;
    void *m_28;
    int m_2c;
    int m_30;
    int m_34;
    void *m_38;
    void *m_3c;
    void *m_40;
    void *m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    unsigned char m_58;
    unsigned char m_59;
    unsigned char m_5a;
    unsigned char m_5b;
    unsigned char m_5c;
    unsigned char m_5d;
    int m_5e;
    float m_62;
    int m_66;
    unsigned char m_6a;
    unsigned char m_6b;
    unsigned char m_6c;
    unsigned char m_6d;
    float m_6e;
    float m_72;
    unsigned char m_76;
    unsigned char m_77;
    unsigned char m_78;
    unsigned char m_79;
    float m_7a;
    int m_7e;
    int m_82;
    int m_86;
    void Wrap(CPacket43c *packet);
};
#pragma pack(pop)


#if VARIANT == 0
// Current source verbatim.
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

#elif VARIANT == 1
// pbs pointer bound before the state test,
// reads through pbs (lea ecx,&bs may hoist
// above the jne like orig).
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    CBit43c *pbs = &bs;
    if (state == 1) {
        a = 0;
        pbs->ReadBits((char *)&a, 8, state);
        pbs->Read(buf, 0x44);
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

#elif VARIANT == 2
// register pbs bound before the state test
// (ecx claimant across the jne).
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    register CBit43c *pbs = &bs;
    if (state == 1) {
        a = 0;
        pbs->ReadBits((char *)&a, 8, state);
        pbs->Read(buf, 0x44);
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

#elif VARIANT == 3
// a = 0 hoisted before the state test
// (store before the jne; ReadBits setup
// may follow it above the branch).
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    a = 0;
    if (state == 1) {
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

#elif VARIANT == 4
// state loaded before the bs ctor
// (cmp operand ready earlier; lea/jne
// order may flip).
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    int state = m_5e;
    CBit43c bs(packet->m_10, packet->m_8, 0);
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

#elif VARIANT == 5
// bs ctor before player Get (bs address
// materialised first; player/pool order
// swapped).
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CBit43c bs(packet->m_10, packet->m_8, 0);
    CPlayer43c *player = pool->Get(packet->m_0);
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

#elif VARIANT == 6
// fs/gm loaded (fs first) before the player
// call, checks flattened (push ebp before
// the call + adjacent je pair like orig).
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
            CFilterScripts43c *fs = m_4;
            CGameMode43c *gm = m_0;
            player->Method00487040(buf, 0);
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

#elif VARIANT == 7
// gm/fs loaded (gm first) before the player
// call, checks flattened (ebp claimed by
// gm before fs is read).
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
            CGameMode43c *gm = m_0;
            CFilterScripts43c *fs = m_4;
            player->Method00487040(buf, 0);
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

#elif VARIANT == 8
// fs/gm loaded before the helper checks
// (speculative loads like orig mov
// ebp,[esi]; player call after).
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
        CFilterScripts43c *fs = m_4;
        CGameMode43c *gm = m_0;
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            player->Method00487040(buf, 0);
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

#elif VARIANT == 9
// 63DA0 through the pool local instead of
// m_8 (pool may stay in ecx across the arg
// push, freeing edx for the id like orig).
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

#elif VARIANT == 10
// pid cached at entry, used for Get and all
// script checks (packet->m_0 read once;
// id home may colour edx at 63DA0).
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    unsigned short pid = packet->m_0;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(pid);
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
                        if (fs->Method0046BF30(pid)) {
                            if (gm->Method0046EB60(pid))
                                goto done94dc0;
                        }
                        if (m_8->Method00463DA0(pid))
                            player->m_2d55 = 0;
                    done94dc0:;
                    }
                }
            }
        }
    }
}

#elif VARIANT == 11
// Combo of the orig hints: register pbs
// before the jne, fs/gm before the player
// call, 63DA0 through pool.
void CUnk00494DC0::Wrap(CPacket43c *packet)
{
    char buf[0x44];
    unsigned char a;
    CPlayerPool43c *pool = m_8;
    CPlayer43c *player = pool->Get(packet->m_0);
    CBit43c bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    register CBit43c *pbs = &bs;
    if (state == 1) {
        a = 0;
        pbs->ReadBits((char *)&a, 8, state);
        pbs->Read(buf, 0x44);
        if (player && Helper0048EDC0(buf + 0x26) &&
            Helper0048ED50(buf + 6)) {
            CFilterScripts43c *fs = m_4;
            CGameMode43c *gm = m_0;
            player->Method00487040(buf, 0);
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

#endif
