// Batch 20 round 9 worker 28: PAWN natives
// AttachObjectToVehicle / AttachPlayerObjectToVehicle /
// AttachObjectToObject / GetObjectPos / GetObjectRot.
// Placeholder names encode addresses; static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

struct CVecW28 {
    int m_0;
    int m_4;
    int m_8;
};

#pragma pack(push, 1)
struct CObjW28 {
    char _pad[0x3a];
    int m_3a; // position x (float bits)
    int m_3e; // position y
    int m_42; // position z
    void Method0049D9D0(unsigned short id, CVecW28 *offset,
                        CVecW28 *rot);
    void Method0049DA60(unsigned short id, CVecW28 *offset,
                        CVecW28 *rot, unsigned char flag);
    void Method0049DFC0(unsigned short id);
    int *Method0049D8C0();
};
#pragma pack(pop)

struct CObjPoolW28 {
    char _pad[0xf46280];
    CObjW28 *m_f46280[2000];
    __forceinline CObjW28 *Get(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_f46280[id];
    }
    __forceinline CObjW28 *GetPlayer(unsigned short id,
                                     unsigned short oid)
    {
        if (oid >= 2000) {
            return 0;
        }
        if (id >= 1000) {
            return 0;
        }
        return ((CObjW28 **)this)[(id + 1001) * 2000 + oid];
    }
};

struct CPlayerPoolW28 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    char _pad2[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;
    __forceinline int IsConnected(unsigned short id)
    {
        return id < 1000 && m_24de4[id];
    }
};

struct CNetW28 {
    char _pad[8];
    CPlayerPoolW28 *m_8;
    char _pad2[8];
    CObjPoolW28 *m_14;
};

extern CNetW28 *g_004FC438;

// 0x00474c20 (PAWN native: AttachObjectToVehicle)
int Func00474C20(void *amx, int *params)
{
    CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    unsigned short vehicleid = (unsigned short)params[2];
    struct { int rot[3]; int offset[3]; } L;
    L.offset[0] = params[3];
    L.offset[1] = params[4];
    L.offset[2] = params[5];
    L.rot[0] = params[6];
    L.rot[1] = params[7];
    L.rot[2] = params[8];
    CObjW28 *obj;
    if ((unsigned short)params[1] < 2000 &&
        (obj = pool->m_f46280[(unsigned short)params[1]])) {
        obj->Method0049D9D0(vehicleid, (CVecW28 *)L.offset,
                            (CVecW28 *)L.rot);
        // Fix2: nested-positive playerPool (orig duplicated
        // pop-edi return-0 epilogue inline after TEST EDI;
        // early-return form was obj -1/-2).
        CPlayerPoolW28 *playerPool = g_004FC438->m_8;
        if (playerPool) {
            int highest = playerPool->m_30d50;
            for (int i = 0; i <= highest; i++) {
                if (playerPool->IsConnected(i)) {
                    obj->Method0049DFC0(i);
                }
            }
            return 1;
        }
    }
    return 0;
}

// 0x00474cf0 (PAWN native: AttachPlayerObjectToVehicle)
int Func00474CF0(void *amx, int *params)
{
    CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    unsigned short objectid = (unsigned short)params[2];
    unsigned short vehicleid = (unsigned short)params[3];
    unsigned short playerid = (unsigned short)params[1];
    struct { int rot[3]; int offset[3]; } L;
    L.offset[0] = params[4];
    L.offset[1] = params[5];
    L.offset[2] = params[6];
    L.rot[0] = params[7];
    L.rot[1] = params[8];
    L.rot[2] = params[9];
    CObjW28 *obj = pool->GetPlayer(playerid, objectid);
    // Fix2: nested-positive (orig JE to fail block after
    // success; early-return placed fail block mid-function,
    // branch displacements at +0x58/+0x5f/+0x78 differed).
    if (obj) {
        obj->Method0049D9D0(vehicleid, (CVecW28 *)L.offset,
                            (CVecW28 *)L.rot);
        obj->Method0049DFC0(playerid);
        return 1;
    }
    return 0;
}

// 0x00474da0 (PAWN native: AttachObjectToObject)
int Func00474DA0(void *amx, int *params)
{
    CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    struct {
        unsigned char flag;
        int rot[3];
        int offset[3];
    } L;
    L.offset[0] = params[3];
    L.offset[1] = params[4];
    L.offset[2] = params[5];
    L.rot[0] = params[6];
    L.rot[1] = params[7];
    L.rot[2] = params[8];
    unsigned short attachid = (unsigned short)params[2];
    L.flag = (unsigned char)params[9];
    CObjW28 *obj;
    if ((unsigned short)params[1] < 2000 &&
        (obj = pool->m_f46280[(unsigned short)params[1]])) {
        obj->Method0049DA60(attachid, (CVecW28 *)L.offset,
                            (CVecW28 *)L.rot, L.flag);
        // Fix2: nested-positive playerPool (orig duplicated
        // pop-edi return-0 epilogue inline after TEST EDI;
        // early-return form was obj -1/-2).
        CPlayerPoolW28 *playerPool = g_004FC438->m_8;
        if (playerPool) {
            int highest = playerPool->m_30d50;
            for (int i = 0; i <= highest; i++) {
                if (playerPool->IsConnected(i)) {
                    obj->Method0049DFC0(i);
                }
            }
            return 1;
        }
    }
    return 0;
}

// 0x00475260 (PAWN native: GetObjectPos)
int Func00475260(void *amx, int *params)
{
    int *cell;
    CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    CObjW28 *obj;
    if ((unsigned short)params[1] < 2000 &&
        (obj = pool->m_f46280[(unsigned short)params[1]])) {
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = obj->m_3a;
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = obj->m_3e;
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = obj->m_42;
        return 1;
    }
    return 0;
}

// 0x004752f0 (PAWN native: GetObjectRot)
int Func004752F0(void *amx, int *params)
{
    int *cell;
    CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    CObjW28 *obj;
    if ((unsigned short)params[1] < 2000 &&
        (obj = pool->m_f46280[(unsigned short)params[1]])) {
        int *vec = obj->Method0049D8C0();
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = vec[0];
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = vec[1];
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = vec[2];
        return 1;
    }
    return 0;
}
