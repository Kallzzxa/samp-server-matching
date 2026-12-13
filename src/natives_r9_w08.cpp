// Batch 20 round 9 worker 8: Pawn natives
// IsPlayerInRangeOfPoint / GetPlayerDistanceFromPoint /
// IsPlayerStreamedIn / IsVehicleStreamedIn /
// IsActorStreamedIn.  Placeholder names encode
// addresses.  Static analysis only; never run the
// original binary.

#pragma pack(push, 1)
struct CPlayerW8 {
    char _pad[0x2cfd];
    float m_2cfd;
    float m_2d01;
    float m_2d05;
    float Method004840F0(float x, float y, float z);
    // 0x00484130 inlined here (dx/dy/dz locals).
    float Method00484130(float x, float y, float z)
    {
        float dx = m_2cfd - x;
        float dy = m_2d01 - y;
        float dz = m_2d05 - z;
        return dx * dx + dy * dy + dz * dz;
    }
    unsigned char Method00465BB0(unsigned short id);
    unsigned char Method00465B90(unsigned short id);
    unsigned char Method00465BD0(unsigned short id);
};
#pragma pack(pop)

struct CPlayerPoolW8 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW8 *m_25d84[1000];
    CPlayerW8 *Method00463D80(unsigned short id);
};

struct CVehiclePoolW8 {
    char _pad[0x2014];
    void *m_2014[2000];
};

struct CActorPoolW8 {
    char _pad[0xfa0];
    void *m_fa0[1000];
};

struct CNetW8 {
    char _pad[8];
    CPlayerPoolW8 *m_8;
    CVehiclePoolW8 *m_c;
    char _pad2[0x28 - 0x10];
    CActorPoolW8 *m_28;
};

extern CNetW8 *g_004FC438;

// 0x004714c0 IsPlayerInRangeOfPoint(playerid,
// Float:range, Float:x, Float:y, Float:z)
// Orig: pool test, id word in cx, dying m_24de4 temp
// in esi (push/pop), player from m_25d84, then fld
// range/x/y/z, dz computed first and spilled to the
// params slot, dy, dx, squares summed dx+dy+dz and
// fcompp range*range vs sum (fail if range^2 < sum).
// The direct squared-distance expression below is
// the tree that scheduling implies (equivalently an
// inlined squared-distance method compared against
// range*range).
int Func004714C0(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CPlayerW8 *player =
            g_004FC438->m_8->m_25d84[(unsigned short)params[1]];
        // R9 fix: range/x/y/z extracted as float locals
        // in this order, distance via inlined
        // Method00484130 (obj was 129 vs orig 144: orig
        // flds range/x/y/z up front and keeps them on
        // the x87 stack -- dz spilled to the params
        // slot, dy via fsubr, leftover fstp pops --
        // the direct expression loaded on demand).
        if (player) {
            float range = *(float *)&params[2];
            float x = *(float *)&params[3];
            float y = *(float *)&params[4];
            float z = *(float *)&params[5];
            if (player->Method00484130(x, y, z) <=
                range * range) {
                return 1;
            }
        }
    }
    return 0;
}

// 0x00471550 GetPlayerDistanceFromPoint(playerid,
// Float:x, Float:y, Float:z) -- float bits returned.
// Same shape as the object sibling 0x004715d0 in
// smallfuncs15.cpp (still 116 vs orig 121 there):
// two-slot frame, zero cell at [esp] overwritten by
// y, x at [esp+4], z in edx pushed and stored to
// the dead params slot, result fstp over that slot,
// separate fail tail loading [esp].  Steering copied
// from that sibling (volatile frame-struct cells,
// register pool/p/id claimants, volatile iz, int res
// seeded with iz and passed as arg 3), adapted to
// the player pool (m_24de4/m_25d84, id < 1000) and
// Method004840F0; plain params signature kept.
int Func00471550(void *amx, int *params)
{
    // R9 fix: et frame-struct dropped, m_24de4 test
    // folded into the guard below (obj was 131 vs
    // orig 121; the volatile et.p store/reload plus
    // its extra frame slot are the surplus -- pool/
    // id/p claimants alone should seat the dying
    // m_24de4 temp in esi push/pop as in 0x4714c0).
    register CPlayerPoolW8 *pool =
        *(CPlayerPoolW8 *volatile *)&g_004FC438->m_8;
    register int *p = params;
    register unsigned short id =
        *(volatile unsigned short *)&p[1];
    struct {
        volatile int iy;
        volatile int ix;
    } c;
    c.iy = 0;
    CPlayerW8 *player;
    if (!pool || id >= 1000 || !pool->m_24de4[id]) {
        return c.iy;
    }
    if (!(player = pool->m_25d84[id])) {
        return c.iy;
    }
    c.ix = p[2];
    c.iy = p[3];
    volatile int iz = p[4];
    int res = iz;
    *(float *)&res = player->Method004840F0(
        *(float *)&c.ix, *(float *)&c.iy, *(float *)&res);
    return res;
}

// 0x00471650 IsPlayerStreamedIn(playerid, forplayerid)
// Orig: both id words loaded first (dx/cx), pool
// test, m_24de4[playerid] dying temp in edi
// (push/pop), m_24de4[forplayerid] in esi, player
// from m_25d84[forplayerid] in ecx, push edx
// (playerid word), call Method00465BB0, test al.
int Func00471650(void *amx, int *params)
{
    unsigned short playerid = (unsigned short)params[1];
    unsigned short forplayerid = (unsigned short)params[2];
    if (g_004FC438->m_8 && playerid < 1000 &&
        g_004FC438->m_8->m_24de4[playerid] &&
        forplayerid < 1000 &&
        g_004FC438->m_8->m_24de4[forplayerid]) {
        CPlayerW8 *player =
            g_004FC438->m_8->m_25d84[forplayerid];
        if (player && player->Method00465BB0(playerid)) {
            return 1;
        }
    }
    return 0;
}

// 0x004716c0 IsVehicleStreamedIn(vehicleid, playerid)
// Orig: ecx=player pool tested first, edx=vehicle
// pool, si=vehicleid / ax=playerid, vehicle slot
// m_2014[vehicleid] dying temp in ebx (push/pop),
// m_24de4[playerid] in edi, GetPlayer call
// 0x00463d80 on the player pool, then
// Method00465B90(vehicleid) on the player.
int Func004716C0(void *amx, int *params)
{
    // R9 fix: net local first (exact size, entry
    // register swap: orig mov edx,[g] / mov eax,
    // params / mov ecx,[edx+8] / mov edx,[edx+0xc];
    // obj loaded g into eax and re-dereferenced it
    // for the second pool).
    CNetW8 *net = g_004FC438;
    CPlayerPoolW8 *playerPool = net->m_8;
    CVehiclePoolW8 *vehiclePool = net->m_c;
    unsigned short vehicleid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    if (playerPool && vehiclePool && vehicleid < 2000 &&
        vehiclePool->m_2014[vehicleid] && playerid < 1000 &&
        playerPool->m_24de4[playerid]) {
        CPlayerW8 *player =
            playerPool->Method00463D80(playerid);
        if (player && player->Method00465B90(vehicleid)) {
            return 1;
        }
    }
    return 0;
}

// 0x00471730 IsActorStreamedIn(actorid, playerid)
// Same shape as IsVehicleStreamedIn with the actor
// pool at net+0x28, slot array at +0xfa0, actorid
// < 1000, and Method00465BD0(actorid).
int Func00471730(void *amx, int *params)
{
    // R9 fix: net local first (exact size, entry
    // register swap: orig mov edx,[g] / mov eax,
    // params / mov ecx,[edx+8] / mov edx,[edx+0x28];
    // obj loaded g into eax and re-dereferenced it
    // for the second pool).
    CNetW8 *net = g_004FC438;
    CPlayerPoolW8 *playerPool = net->m_8;
    CActorPoolW8 *actorPool = net->m_28;
    unsigned short actorid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    if (playerPool && actorPool && actorid < 1000 &&
        actorPool->m_fa0[actorid] && playerid < 1000 &&
        playerPool->m_24de4[playerid]) {
        CPlayerW8 *player =
            playerPool->Method00463D80(playerid);
        if (player && player->Method00465BD0(actorid)) {
            return 1;
        }
    }
    return 0;
}
