// Batch 20 round 9 worker 27: Pawn natives
// IsTrailerAttachedToVehicle, GetVehicleTrailer,
// SetDeathDropAmount, GetGravity, CreateObject.
// Placeholder names encode addresses. Static analysis only.

struct CVehW27 {
    char _pad[0x66];
    unsigned short m_66; // trailer vehicle id
};

struct CVehPoolW27 {
    char _pad[0x2014];
    void *m_2014[2000];   // slot state
    CVehW27 *m_3f54[2000];
    int GetSlotState(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        // register e: orig push esi / mov esi,m_2014[id] /
        // test esi,esi / pop esi (dying temporary seated
        // in a callee-saved register, cf. smallfuncs15).
        register void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CVehW27 *GetAt(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

struct CPlayerPoolW27 {
    char _pad[0x24de4];
    void *m_24de4[1000]; // slot state
    char _pad2[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;         // highest player id
    int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return (int)m_24de4[id];
    }
};

struct CObjW27 {
    void Method0049DFC0(int id); // spawn for player
};

struct CObjPoolW27 {
    char _pad[0xf46280];
    CObjW27 *m_f46280[2000];
    // int-return view (orig MOV ECX,EAX after the call,
    // CMP CX,0xffff/2000, dword home store/reload of id,
    // MOVZX EAX,CX at the return; a ushort return would
    // force MOVZX ECX,AX, cf. Create00467530 shape).
    int Method00465380(int model, void *pos, void *rot, int dist);
};

// m_62/m_66 unaligned, hence pack(1).
#pragma pack(push, 1)
struct CNetW27 {
    char _pad[8];
    CPlayerPoolW27 *m_8;
    CVehPoolW27 *m_c;
    char _pad2[4];
    CObjPoolW27 *m_14;
    char _pad3[0x62 - 0x18];
    int m_62; // gravity (float bits)
    int m_66; // death drop amount
};
#pragma pack(pop)

extern CNetW27 *g_004FC438;

// 0x00474360 (PAWN native: IsTrailerAttachedToVehicle)
int Func00474360(void *amx, int *params)
{
    if (g_004FC438->m_c &&
        g_004FC438->m_c->GetSlotState((unsigned short)params[1])) {
        CVehW27 *veh =
            g_004FC438->m_c->GetAt((unsigned short)params[1]);
        if (veh && veh->m_66 && veh->m_66 != 0xffff) {
            return 1;
        }
    }
    return 0;
}

// 0x004743c0 (PAWN native: GetVehicleTrailer)
int Func004743C0(void *amx, int *params)
{
    if (g_004FC438->m_c &&
        g_004FC438->m_c->GetSlotState((unsigned short)params[1])) {
        CVehW27 *veh =
            g_004FC438->m_c->GetAt((unsigned short)params[1]);
        if (veh && veh->m_66 && veh->m_66 != 0xffff) {
            return veh->m_66;
        }
    }
    return 0;
}

// 0x00474b10 (PAWN native: SetDeathDropAmount)
int Func00474B10(void *amx, int *params)
{
    g_004FC438->m_66 = params[1];
    return 1;
}

// 0x00474b30 (PAWN native: GetGravity)
int Func00474B30(void *amx, int *params)
{
    return g_004FC438->m_62;
}

// 0x00474b40 (PAWN native: CreateObject)
int Func00474B40(void *amx, int *params)
{
    // Pool local (orig MOV EAX,g / MOV ECX,[EAX+0x14],
    // ECX held as this through to the call; the CSE form
    // loaded the pool into EAX instead).
    CObjPoolW27 *pool = g_004FC438->m_14;
    // Fix4: early return again, vecs volatile and
    // declared above the guard.  Fix3 nested-positive
    // sank the cold return-0 to the end (near jump at
    // +0xd, obj 224 vs orig 221); the plain early
    // return matched the whole body but shrink-wrapped
    // the frame past the null check (218, no ADD ESP
    // in the cold block; hoisting plain declarations
    // in fix2 did not stop the sink).  Orig SUB ESP,0x1c
    // sits before TEST ECX with the cold XOR/ADD/RET
    // inline under a short JNE: volatile vec locals
    // should materialise the frame at entry while
    // emitting nothing before the test, and their
    // stores keep orig encoding/order after it.
    // Orig frame 0x1c: pos top, rot below, dist/id
    // coalesced at the bottom (dist home store, then id
    // dword store/reload in the same slot).
    volatile int pos[3];
    volatile int rot[3];
    int dist;
    int id;
    if (!pool) {
        return 0;
    }
    pos[0] = params[2];
    pos[1] = params[3];
    pos[2] = params[4];
    rot[0] = params[5];
    rot[1] = params[6];
    rot[2] = params[7];
    dist = params[8];
    id = pool->Method00465380(params[1], (void *)pos,
                              (void *)rot, dist);
    if ((unsigned short)id != 0xffff) {
        // Ternary flipped (orig CMP CX,2000 / JB to
        // the m_f46280 load, XOR EBP,EBP fallthrough).
        CObjW27 *obj = (unsigned short)id >= 2000
                           ? 0
                           : g_004FC438->m_14
                                 ->m_f46280[(unsigned short)id];
        CPlayerPoolW27 *pool = g_004FC438->m_8;
        if (obj && pool) {
            int highest = pool->m_30d50;
            for (int i = 0; i <= highest; i++) {
                if (pool->GetSlotState((unsigned short)i)) {
                    obj->Method0049DFC0(i);
                }
            }
        } else {
            return 0;
        }
    }
    return (unsigned short)id;
}
