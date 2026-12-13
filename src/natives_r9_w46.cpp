// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 46: 0x00479390-0x00479700 (attached-object slot
// query, client check, remote vehicle collisions, actor
// create/destroy).  Placeholder names encode addresses.
// Never run the original binary; static only.

struct CBitW46 {
    char _pad[0x114];
    CBitW46();                        // 0x0044d8a0
    ~CBitW46();                       // 0x0044d9b0
    void Method0044DE70();            // Write0
    void Method0044DE90();            // Write1
};

struct CPlayerW46 {
    void *Method00484490(int id);
    void Method00486480(unsigned char a, int b,
                        unsigned short c, unsigned short d);
};

struct CPlayerPoolW46 {
    char _p1[0x24de4];
    void *m_24de4[1000];
    CPlayerW46 *m_25d84[1000];
    CPlayerW46 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CVecW46 {
    int m_0;
    int m_4;
    int m_8;
};

struct CActorPoolW46 {
    char _pad[0xfa0];
    void *m_fa0[1000];
    unsigned short Method004645D0(int model, CVecW46 *pos, int angle);
    void Method00464810(unsigned short id);
};

struct CNetW46 {
    char _pad[8];
    CPlayerPoolW46 *m_8;
    char _pad2[0x28 - 0xc];
    CActorPoolW46 *m_28;
    // int id view: orig reloads the id for the call with
    // XOR EAX,EAX / MOV AX,[params+4] (zero-extension),
    // unlike the ushort-id template shape which pushes a
    // register with a leftover upper half.
    void Send00493C10(const char *rpc, CBitW46 *bs, int id, int type);
};

extern CNetW46 *g_004FC438;
extern char g_sz004BE87C[];

// 0x00479390 IsPlayerAttachedObjectSlotUsed(playerid, index)
int Func00479390(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CPlayerW46 *player =
            g_004FC438->m_8->GetPlayer((unsigned short)params[1]);
        if (player && player->Method00484490(params[2])) {
            return 1;
        }
    }
    return 0;
}

// 0x00479570 SendClientCheck(playerid, type, memAddr,
// memOffset, bytesCount)
int Func00479570(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CPlayerW46 *player =
            g_004FC438->m_8->GetPlayer((unsigned short)params[1]);
        if (player) {
            player->Method00486480((unsigned char)params[2], params[3],
                                   (unsigned short)params[4],
                                   (unsigned short)params[5]);
        }
        return 1;
    }
    return 0;
}

// 0x004795e0 DisableRemoteVehicleCollisions(playerid, disable)
// Orig constructs the BitStream only after the pool/id/
// connected checks (ctor at 0x479633, no dtor on the
// return-0 path), so bs lives inside the if, not early.
int Func004795E0(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW46 bs;
        if (params[2]) {
            bs.Method0044DE90();
        } else {
            bs.Method0044DE70();
        }
        g_004FC438->Send00493C10(g_sz004BE87C, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x004796c0 CreateActor(modelid, Float:x, Float:y, Float:z,
// Float:rotation) -- float params forwarded as raw bits.
int Func004796C0(void *amx, int *params)
{
    CVecW46 pos;
    pos.m_0 = params[2];
    pos.m_4 = params[3];
    pos.m_8 = params[4];
    return g_004FC438->m_28->Method004645D0(params[1], &pos, params[5]);
}

// 0x00479700 DestroyActor(actorid)
int Func00479700(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_28->m_fa0[(unsigned short)params[1]]) {
        g_004FC438->m_28->Method00464810((unsigned short)params[1]);
        return 1;
    }
    return 0;
}
