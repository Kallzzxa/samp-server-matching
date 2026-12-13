// Batch 20 round 9 worker 45: Pawn natives GetPlayerWeaponState,
// GetVehicleDamageStatus, UpdateVehicleDamageStatus,
// SetPlayerAttachedObject, RemovePlayerAttachedObject.
// Shapes follow the matched natives in src/smallfuncs32.cpp
// (Func00471210 / Func00472B70) and the vehicle pool in
// src/smallfuncs15.cpp; TU-local structs carry the W45 suffix.
// None of the five checks params[0]; the player natives do not
// null-check g_004FC438, only its player pool at +8, while the
// vehicle natives check both the net game and the vehicle pool
// at +0xc.  The slot-state test (m_24de4 / m_2014) and the
// inline GetPlayer/GetVehicle bound re-check are separate, as
// in the asm (second cmp against 1000 / 2000 before the object
// array load, 0 result on the out-of-range arm).

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

// Attached-object definition copied from params[3..15] on the
// stack in SetPlayerAttachedObject (0x34 bytes, dword fields;
// the nine float cells travel as raw dwords).
struct CAttachW45 {
    int m_0;   // modelid        params[3]
    int m_4;   // bone           params[4]
    int m_8;   // fOffsetX       params[5]
    int m_c;   // fOffsetY       params[6]
    int m_10;  // fOffsetZ       params[7]
    int m_14;  // fRotX          params[8]
    int m_18;  // fRotY          params[9]
    int m_1c;  // fRotZ          params[10]
    int m_20;  // fScaleX        params[11]
    int m_24;  // fScaleY        params[12]
    int m_28;  // fScaleZ        params[13]
    int m_2c;  // materialcolor1 params[14], R/B swapped
    int m_30;  // materialcolor2 params[15], R/B swapped
};

#pragma pack(push, 1)
struct CPlayerW45 {
    char _pad[0x1d];
    unsigned char m_1d;
    char _pad2[0x2f95 - 0x1e];
    unsigned char m_2f95;
    // Inline accessor (this=ecx pins player load over the
    // dying pool, w14 getter dose); if/else returns, not
    // ternary -- ternary compiled branchless-ish (obj 86
    // vs orig 88: cmp byte [ecx+0x2f95],1 / je success /
    // mov eax,-1 / ret / movzx eax,[ecx+0x1d] / shr 6).
    // B20R10F: result local initialised to -1 and only
    // overwritten on the state==1 arm, returned once at
    // the end -- the -1 materialises as the full
    // mov eax,-1 (5 bytes, orig) on the cmp fallthrough
    // with je +6 over it to the movzx/shr tail, instead
    // of the 3-byte or eax,-1 a return-arm constant gets.
    int GetWeaponStateW45()
    {
        int state;
        if (m_2f95 != 1) {
            state = -1;
        } else {
            state = m_1d >> 6;
        }
        return state;
    }
    void Method00486130(int idx, CAttachW45 *src);
    void Method00486270(int idx);
};
#pragma pack(pop)

struct CPlayerPoolW45 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW45 *m_25d84[1000];
    void *EntryW45(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
    // w02/w15 matched template: register temp gives orig
    // push esi / mov esi,m_24de4[id] / test / pop esi in
    // GetPlayerWeaponState; EntryW45 form was 2 short.
    int GetSlotStateW45(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CPlayerW45 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

#pragma pack(push, 1)
struct CVehicleW45 {
    char _pad[0xaa];
    int m_aa;
    int m_ae;
    unsigned char m_b2;
    unsigned char m_b3;
    void Method00489E00(int to, int a2, int a3,
                        unsigned char a4, unsigned char a5);
};
#pragma pack(pop)

struct CVehiclePoolW45 {
    char _pad[0x2014];
    void *m_2014[2000];
    CVehicleW45 *m_3f54[2000];
    void *EntryW45(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_2014[id];
    }
    // Same register-temp slot test for
    // GetVehicleDamageStatus (orig esi = entry, then veh;
    // push esi before the jae, pop esi in the fail block).
    int GetSlotStateW45(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        register void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CVehicleW45 *GetVehicle(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

struct CNetW45 {
    char _pad[8];
    CPlayerPoolW45 *m_8;
    CVehiclePoolW45 *m_c;
};

extern CNetW45 *g_004FC438;

// 0x00479080 GetPlayerWeaponState(playerid): -1 unless the
// player state byte m_2f95 is 1, else m_1d >> 6; 0 when the
// pool is missing or the slot is empty.  Inline id casts, as
// in matched Func00471210 (pool tested before params[1] read).
int Func00479080(void *amx, int *params)
{
    // B20R11F: named pool local (proven object-pool
    // lever) instead of three g->m_8 derefs.  Obj was
    // 86 vs orig 88 through every tail restyle, so the
    // missing pair is the entry temp's push/pop esi:
    // pinning the pool in a named local (orig ecx,
    // loaded once from eax=g) leaves edx for params/id
    // and forces the dying slot entry into callee-saved
    // esi.  Inline id casts kept, so params[1] is still
    // read only after the pool test and the GetPlayer
    // bound re-check (cmp ax,1000) is not CSE'd away.
    CPlayerPoolW45 *pool = g_004FC438->m_8;
    register void *entry;
    if (pool &&
        (entry = pool->EntryW45((unsigned short)params[1]))) {
        /* B20R12: register player temp (named pool local
           B20R11F inert, still obj 86 vs orig 88 = missing
           push/pop esi pair). Pinning the player pointer --
           live from the GetPlayer load into the inline
           getter -- as a register temp forces it into
           callee-saved esi (orig esi = entry, then player,
           as in the vehicle twin below), adding exactly
           the push/pop pair; pool stays the named local
           in ecx and inline id casts keep the bound
           re-check. Distinct from B20R10F tail restyle
           and B20R11F pool naming. */
        register CPlayerW45 *player =
            pool->GetPlayer((unsigned short)params[1]);
        return player->GetWeaponStateW45();
    }
    return 0;
}

// 0x004790e0 GetVehicleDamageStatus(vehicleid, &panels,
// &doors, &lights, &tires): each out cell resolved through
// amx_GetAddr into the same local, then written from the
// vehicle fields (m_ae, m_aa, m_b2, m_b3 in params order).
int Func004790E0(void *amx, int *params)
{
    int *cell;
    // Net/pool as explicit early return, not &&-chained
    // (w48/w09 dose): the flat && merged the net/pool
    // exits into the pop-esi fail tail and hoisted the
    // pushes, obj 217 vs orig 221.  Orig: both je near
    // to a second return-0 tail (xor/pop ecx/ret, +4)
    // after the pop-esi tail, push ebx/esi only after
    // the pool tests (push esi between cmp ax,2000 and
    // its jae).
    if (!g_004FC438 || !g_004FC438->m_c) {
        return 0;
    }
    if (g_004FC438->m_c->GetSlotStateW45(
            (unsigned short)params[1])) {
        CVehicleW45 *veh = g_004FC438->m_c->GetVehicle(
            (unsigned short)params[1]);
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = veh->m_ae;
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = veh->m_aa;
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = veh->m_b2;
        Helper00403100(amx, params[5], (int *)&cell);
        *cell = veh->m_b3;
        return 1;
    }
    return 0;
}

// 0x004791c0 UpdateVehicleDamageStatus(vehicleid, panels,
// doors, lights, tires): forwards to the vehicle update with
// target 0xffff; lights/tires pass as bytes.
int Func004791C0(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_c &&
        g_004FC438->m_c->EntryW45((unsigned short)params[1])) {
        g_004FC438->m_c->GetVehicle(
            (unsigned short)params[1])->Method00489E00(
            0xffff, params[2], params[3],
            (unsigned char)params[4],
            (unsigned char)params[5]);
        return 1;
    }
    return 0;
}

// 0x00479230 SetPlayerAttachedObject(playerid, index,
// modelid, bone, fOffsetX..fScaleZ, materialcolor1,
// materialcolor2): builds the 0x34-byte definition from
// params[3..13] verbatim and the two colours with the red and
// blue bytes swapped (alpha/green kept via 0xff00ff00 mask),
// then hands it to the player with the slot index params[2].
int Func00479230(void *amx, int *params)
{
    CPlayerW45 *player;
    CAttachW45 obj;
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW45((unsigned short)params[1])) {
        player = g_004FC438->m_8->GetPlayer(
            (unsigned short)params[1]);
        obj.m_0 = params[3];
        obj.m_4 = params[4];
        obj.m_8 = params[5];
        obj.m_c = params[6];
        obj.m_10 = params[7];
        obj.m_14 = params[8];
        obj.m_18 = params[9];
        obj.m_1c = params[10];
        obj.m_20 = params[11];
        obj.m_24 = params[12];
        obj.m_28 = params[13];
        obj.m_2c = ((params[14] & 0xff) << 16) |
                   ((unsigned char *)&params[14])[2] |
                   (params[14] & 0xff00ff00);
        obj.m_30 = ((params[15] & 0xff) << 16) |
                   ((unsigned char *)&params[15])[2] |
                   (params[15] & 0xff00ff00);
        player->Method00486130(params[2], &obj);
        return 1;
    }
    return 0;
}

// 0x00479330 RemovePlayerAttachedObject(playerid, index):
// the inline GetPlayer bound re-check duplicates the call in
// the asm (this = 0 on the out-of-range arm, params[2] loaded
// in both arms).
int Func00479330(void *amx, int *params)
{
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW45((unsigned short)params[1])) {
        g_004FC438->m_8->GetPlayer(
            (unsigned short)params[1])->Method00486270(params[2]);
        return 1;
    }
    return 0;
}
