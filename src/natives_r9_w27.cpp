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
    /* B20R55: twin-order guard (obj 224 vs orig 221,
       prefix +0xd orig 75 obj 0f). R54's if(pool){body}
       arm pinned the frame (cold add esp,0x1c gained)
       but overshot 218->224: VC lays the return-0 cold
       block at the end and branches to it with a near
       je (0f 84) at +0xd, where orig has jne short
       (75 06) over an inline xor eax/add esp,0x1c/ret.
       Orig layout is the matched twin 0x474c20 shape:
       pool local, if(!pool) return 0 early, a claimant
       extracted after the guard (twin vehicleid; here
       model, orig mov eax,[eax+4] push eax at the
       call), frame struct L declared AFTER the guard,
       then the pos/rot/dist stores with push ebp/esi/
       edi interleaved. Every prior CreateObject dose
       declared union L + obj/i/ppool at entry before
       the guard (R50 model-after-guard and R51/R52
       obj/i zeroing both kept that entry declaration
       order and stayed shrink-wrapped at 218; R10's
       L-after-guard used separate pos/rot locals, no
       union/dist-member/model claimant). Moving the
       declarations to twin order should keep sub
       esp,0x1c before test ecx with the short jne over
       the inline cold return. Union id/dist overlay,
       obj/i zeroing, ternary pool2 reload and loop
       shape unchanged. Semantics identical. */
    CObjPoolW27 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    int model = params[1];
    union {
        struct {
            int dist;
            int rot[3];
            int pos[3];
        } L;
        int id;
    };
    CObjW27 *obj;
    int i;
    CPlayerPoolW27 *ppool;
    obj = 0;
    i = 0;
    L.pos[0] = params[2];
    L.pos[1] = params[3];
    L.pos[2] = params[4];
    L.rot[0] = params[5];
    L.rot[1] = params[6];
    L.rot[2] = params[7];
    L.dist = params[8];
    id = pool->Method00465380(model, (void *)L.pos,
                              (void *)L.rot, L.dist);
    if ((unsigned short)id != 0xffff) {
        int highest;
        obj = (unsigned short)id < 2000
                  ? g_004FC438->m_14->m_f46280[(unsigned short)id]
                  : 0;
        ppool = g_004FC438->m_8;
        if (!obj || !ppool) {
            return 0;
        }
        highest = ppool->m_30d50;
        for (; i <= highest; i++) {
            if (ppool->GetSlotState((unsigned short)i)) {
                obj->Method0049DFC0(i);
            }
        }
    }
    return (unsigned short)id;
}
