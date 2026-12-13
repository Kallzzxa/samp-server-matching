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
    // Inline entry getter (w41/w45 template): orig keeps the
    // id in ESI and the entry in EDI (push/pop both) around
    // the connected test when params stays live in EDX for
    // the following call; the explicit id<1000 && m_24de4[id]
    // form folded to a memory compare, 6 bytes short.
    void *EntryW46(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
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
    void *EntryW46(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_fa0[id];
    }
    unsigned short Method004645D0(int model, CVecW46 *pos, int angle);
    void Method00464810(unsigned short id);
};

struct CNetW46 {
    char _pad[8];
    CPlayerPoolW46 *m_8;
    char _pad2[0x28 - 0xc];
    CActorPoolW46 *m_28;
    // unsigned short id: orig reloads it for the call with
    // XOR EAX,EAX / MOV AX,[params+4]; per w14, declaring
    // id int instead emits a 2-byte-shorter movzx (this
    // file was obj 221 vs orig 223 with int).
    void Send00493C10(const char *rpc, CBitW46 *bs,
                      unsigned short id, int type);
};

extern CNetW46 *g_004FC438;
extern char g_sz004BE87C[];

// 0x00479390 IsPlayerAttachedObjectSlotUsed(playerid, index)
int Func00479390(void *amx, int *params)
{
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW46((unsigned short)params[1])) {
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
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW46((unsigned short)params[1])) {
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
    // B20R10F: plain field stores gave obj 60 vs orig
    // 61 -- one byte short is a push-from-memory arg
    // (push [eax+4] = 3) where orig materializes both
    // scalar args in registers: angle edx / model eax
    // (mov eax,[eax+4] is the last params use), then
    // push edx / lea edx,pos / push edx / push eax.
    // Named angle/model locals declared after the pos
    // stores (angle first, mirroring orig load order)
    // force those register loads without touching the
    // x=ecx / y=edx store scheduling (named x/y preload
    // locals flipped x/y; these live only past the
    // stores).  g still dereferenced only in the call,
    // so its edx load interleaves between y/x stores.
    pos.m_0 = params[2];
    pos.m_4 = params[3];
    // B20R11F: actor-pool local in place of the R11 net
    // local (obj 62 vs orig 61, first diff +0x8: obj
    // 0x50 = x loaded into edx, orig 0x48 = x in ecx).
    // The net local flipped the x/y register pair and
    // cost a byte; naming the pool itself keeps the
    // g load anchored between the y and x stores
    // (orig mov edx,ds:g there) while its m_28 deref
    // is the ecx load orig does after the z store,
    // restoring x=ecx / y=edx scheduling.
    CActorPoolW46 *pool = g_004FC438->m_28;
    pos.m_8 = params[4];
    int angle = params[5];
    int model = params[1];
    return pool->Method004645D0(model, &pos, angle);
}

// 0x00479700 DestroyActor(actorid)
int Func00479700(void *amx, int *params)
{
    // Asm is byte-identical in shape to matched
    // DestroyVehicle 0x004718b0 (w09) modulo pool offset
    // 0x28, entry array 0xfa0 and the destroy call: mov
    // eax,[g] (a1) / mov edx,params / mov ecx,[eax+0x28] /
    // mov ax,[edx+4] / cmp ax,1000 / movzx edx,ax / push
    // esi / mov esi,entry / test / pop esi / push eax.
    // Copy that template exactly: pool local (net dies, so
    // g loads into eax and id overwrites ax), unsigned
    // short id local, entry in a named local (esi temp).
    // The net-local + inline-cast form was 54 vs 53,
    // starting 8b (g in a non-eax register).
    CActorPoolW46 *pool = g_004FC438->m_28;
    unsigned short id = (unsigned short)params[1];
    void *entry = pool->EntryW46(id);
    if (entry) {
        pool->Method00464810(id);
        return 1;
    }
    return 0;
}
