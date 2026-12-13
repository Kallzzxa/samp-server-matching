// Batch 20 round 9 worker 56: PAWN natives
// SetPlayerWeather / AttachTrailerToVehicle /
// DetachTrailerFromVehicle / SetObjectPos /
// SetObjectRot.  Placeholder names encode addresses;
// static analysis only, never run the original binary.

extern char g_sz004BE93C[]; // SetPlayerWeather RPC name
extern char g_sz004BE948[]; // AttachTrailerToVehicle RPC name
extern char g_sz004BE94C[]; // DetachTrailerFromVehicle RPC name
extern char g_sz004BE950[]; // SetObjectPos RPC name
extern char g_sz004B6C84[]; // SetObjectRot RPC name

struct CBitW56 {
    char _pad[0x114];
    CBitW56();  // 0x0044d8a0
    ~CBitW56(); // 0x0044d9b0
    void Write(char *data, int bits, int flag); // 0x0044df40
    __forceinline void Write(unsigned char v)
    {
        Write((char *)&v, 8, 1);
    }
    __forceinline void Write(unsigned short v)
    {
        Write((char *)&v, 16, 1);
    }
    __forceinline void Write(int v)
    {
        Write((char *)&v, 32, 1);
    }
};

struct CPlayerPoolW56 {
    char _pad[0x24de4];
    void *m_24de4[1000]; // slot state
    // Fix4: inline slot-state accessor (w52/w53 form,
    // proven on identical-asm SetPlayerSpecialAction
    // 0x0047bbe0). The flat early-return || guard
    // emitted near jumps to a fail block at the end
    // (+4); the accessor form merges the fail
    // epilogue inline with short jumps (jae/jne).
    int GetSlotState(unsigned short id)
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
};

struct CVehPoolW56 {
    char _pad[0x3f54];
    void *m_3f54[2000]; // vehicle pointers
};

struct CVecW56 {
    int m_0;
    int m_4;
    int m_8;
};

#pragma pack(push, 1)
struct CObjW56 {
    char _pad[0x3a];
    float m_3a; // position x
    float m_3e; // position y
    float m_42; // position z
    void Method0049D8A0(CVecW56 *rot); // set rotation
};
#pragma pack(pop)

struct CObjPoolW56 {
    char _pad[0xf46280];
    CObjW56 *m_f46280[2000]; // object pointers
    CObjW56 *GetAt(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_f46280[id];
    }
};

struct CNetW56 {
    char _pad[8];
    CPlayerPoolW56 *m_8;  // player pool
    CVehPoolW56 *m_c;     // vehicle pool
    char _pad2[4];
    CObjPoolW56 *m_14;    // object pool
    void Send00493C10(const char *rpc, CBitW56 *bs,
                      unsigned short id, int type);
    void Send00493B20(const char *rpc, CBitW56 *bs,
                      unsigned short id, unsigned short except,
                      int type);
    void Send00493960(const char *rpc, CBitW56 *bs,
                      unsigned short except, int type);
};

extern CNetW56 *g_004FC438;

// 0x0047d3b0 (PAWN native: SetPlayerWeather)
// Orig: no pool null test (ecx=[g+8] used directly),
// id inline (ushort) casts (mov ax,[esi+4] / cmp ax,
// 3e8 / movzx edx,ax index), CBit ctor sunk into the
// valid branch, weather byte stored at the low byte
// of the slot below bs, Send id xor edx / mov dx,
// [esi+4]; invalid returns 0, valid returns 1.
// Fix3: flat || early-return guard still obj 217
// vs 213 (near jump to fail at end).
// Fix4: GetSlotState accessor + nested-positive,
// exactly the matched w52 SetPlayerSpecialAction
// 0x0047bbe0 shape (asm identical but RPC string):
// fail epilogue inline before valid block, jae +0xe
// / jne +0x18 short jumps.
// B20R10: fix4 misread the twin -- w52's matched
// shape is the NEGATED early-return guard, not
// nested-positive; positive-if cost +4 (obj 217 vs
// 213, one short jump widened to near).  Orig asm
// is byte-identical to 0x0047bbe0 modulo relocs/RPC
// string, so flip polarity only, keep pool/net
// locals and Write overload as-is.
int Func0047D3B0(void *amx, int *params)
{
    CPlayerPoolW56 *pool = g_004FC438->m_8;
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
    CBitW56 bs;
    bs.Write((unsigned char)params[2]);
    CNetW56 *net = g_004FC438;
    net->Send00493C10(g_sz004BE93C, &bs,
                      (unsigned short)params[1], 2);
    return 1;
}

// 0x0047d8a0 (PAWN native: AttachTrailerToVehicle)
// Orig: pool null returns 0; both vehicle ids inline
// (ushort) casts checked <2000 with m_3f54 slot test;
// CBit ctor sunk into the valid branch; int temp slot
// below bs reused for both 16-bit writes (xor/mov16
// materialisation); Send00493B20 except=0xffff;
// invalid (but pool present) still returns 1.
int Func0047D8A0(void *amx, int *params)
{
    CVehPoolW56 *pool = g_004FC438->m_c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] < 2000 &&
        pool->m_3f54[(unsigned short)params[1]] &&
        (unsigned short)params[2] < 2000 &&
        pool->m_3f54[(unsigned short)params[2]]) {
        CBitW56 bs;
        bs.Write((unsigned short)params[1]);
        bs.Write((unsigned short)params[2]);
        CNetW56 *net = g_004FC438;
        net->Send00493B20(g_sz004BE948, &bs,
                          (unsigned short)params[1],
                          0xffff, 2);
    }
    return 1;
}

// 0x0047d9d0 (PAWN native: DetachTrailerFromVehicle)
// Orig: same shape as Attach with a single id check
// and a single 16-bit write.
int Func0047D9D0(void *amx, int *params)
{
    CVehPoolW56 *pool = g_004FC438->m_c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] < 2000 &&
        pool->m_3f54[(unsigned short)params[1]]) {
        CBitW56 bs;
        bs.Write((unsigned short)params[1]);
        CNetW56 *net = g_004FC438;
        net->Send00493B20(g_sz004BE94C, &bs,
                          (unsigned short)params[1],
                          0xffff, 2);
    }
    return 1;
}

// 0x0047dab0 (PAWN native: SetObjectPos)
// Orig: pool null returns 0; direct && id/slot check
// (no GetAt null ternary); pos[3] slots between the
// int temp slot (lowest) and bs (highest), filled
// from params[2..4] (x/y via fld/fst, z via int mov)
// and copied to the packed obj fields +0x3a/+0x3e/
// +0x42 before the sunk CBit ctor; writes id16 then
// pos components as 32-bit via the temp slot;
// Send00493960 to all (except=0xffff); returns 1
// whenever the pool exists.
int Func0047DAB0(void *amx, int *params)
{
    float pos[3];
    CObjPoolW56 *pool = g_004FC438->m_14;
    CObjW56 *obj;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] < 2000 &&
        (obj = pool->m_f46280[(unsigned short)params[1]])) {
        pos[0] = *(float *)&params[2];
        pos[1] = *(float *)&params[3];
        pos[2] = *(float *)&params[4];
        obj->m_3a = pos[0];
        obj->m_3e = pos[1];
        obj->m_42 = pos[2];
        CBitW56 bs;
        bs.Write((unsigned short)params[1]);
        bs.Write(*(int *)&pos[0]);
        bs.Write(*(int *)&pos[1]);
        bs.Write(*(int *)&pos[2]);
        CNetW56 *net = g_004FC438;
        net->Send00493960(g_sz004BE950, &bs, 0xffff, 2);
    }
    return 1;
}

// 0x0047dc10 (PAWN native: SetObjectRot)
// Orig: pool null returns 0; obj via GetAt ternary
// (cmp ax,7d0 / jb load / xor ecx,ecx); rot[3] int
// slots (params[2..4] bit copies) stored before the
// obj null je; obj->Method0049D8A0(&rot) copies to
// obj+0x4a/+0x4e/+0x52; then sunk CBit ctor, id16 +
// rot 32-bit writes via the temp slot, Send00493960
// to all; returns 1 whenever the pool exists.
int Func0047DC10(void *amx, int *params)
{
    int rot[3];
    CObjPoolW56 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    CObjW56 *obj = pool->GetAt((unsigned short)params[1]);
    rot[0] = params[2];
    rot[1] = params[3];
    rot[2] = params[4];
    if (obj) {
        obj->Method0049D8A0((CVecW56 *)rot);
        CBitW56 bs;
        bs.Write((unsigned short)params[1]);
        bs.Write(rot[0]);
        bs.Write(rot[1]);
        bs.Write(rot[2]);
        CNetW56 *net = g_004FC438;
        net->Send00493960(g_sz004B6C84, &bs, 0xffff, 2);
    }
    return 1;
}
