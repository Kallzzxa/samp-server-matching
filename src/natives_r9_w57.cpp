// Batch 20 round 9 worker 57: PAWN natives DestroyObject,
// MoveObject, StopObject, EditObject, EditPlayerObject.
// Shapes copied from matched Func00471210 / Func00472B70
// in src/smallfuncs32.cpp; TU-local structs renamed W57.
// Note: MoveObject entry is 0x0047de70 (720 bytes to
// 0x0047e140); the inventory split it at 0x0047deac.

extern char g_sz004B9FAC[];
extern char g_sz004BE958[];
extern char g_sz004BE95C[];
extern char g_sz004BE960[];
extern float g_004BE954;

struct CBitW57 {
    char _pad[0x114];
    CBitW57();
    ~CBitW57();
    void Write(char *data, int bits, int flag);
    void Method0044DE70(); // Write0
    void Method0044DE90(); // Write1
};

// RakNet BitStream::Write<T> by-value temp shapes.
static __forceinline void Write16W57(CBitW57 *bs, unsigned short v)
{
    bs->Write((char *)&v, 16, 1);
}
static __forceinline void Write32W57(CBitW57 *bs, int v)
{
    bs->Write((char *)&v, 32, 1);
}
// B20R10: float Write<T> overload for MoveObject (orig
// temp copies reload the p slots; int bit-cast args may
// push dword [slot] / pass &slot instead).
static __forceinline void Write32W57(CBitW57 *bs, float v)
{
    bs->Write((char *)&v, 32, 1);
}

#pragma pack(push, 1)
struct CObjW57 {
    char _pad[0x3a];
    float m_3a; // B20R10: float pos fields (Write<float>)
    float m_3e;
    float m_42;
    char _pad2[0x96 - 0x46];
    unsigned char m_96;
    // B20R10: true float signature (matched 0x0049d910
    // in smallfuncs25 is float(float x7)); orig caller
    // arg setup is mov reg,[p slot] / push reg per arg,
    // int bit-cast args let VC7.1 push dword [slot]
    // directly (-7 over 7 args, obj 699 vs orig 712).
    float Method0049D910(float x, float y, float z, float w,
                         float a, float b, float c);
};

struct CPlayerW57 {
    char _pad[0x2d3d];
    int m_2d3d;
};
#pragma pack(pop)

struct CPlayerPoolW57 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW57 *m_25d84[1000];
    // Slot-state accessor: its bound check is not CSEd
    // against GetPlayer's, so orig's re-check stays.
    int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CPlayerW57 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

// Duplicate for EditPlayerObject only: register slot temp
// in GetSlotState, so with an id local the following
// GetPlayer(id) bound re-check (cmp si,1000 / jae) is not
// CSEd away (w14/w26/w58 template).  EditObject keeps the
// plain struct above (matched via params[1] conversions).
struct CPlayerPoolW57b {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW57 *m_25d84[1000];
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
    CPlayerW57 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

// Global object pool: element array at +0xf46280.
struct CObjPoolW57 {
    __forceinline CObjW57 *At(unsigned short id)
    {
        return *(CObjW57 **)((char *)this + id * 4 + 0xf46280);
    }
    __forceinline CObjW57 *Get(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return At(id);
    }
    int Method004657B0(unsigned short id);
};

// Per-player object pool (only the 0x0046fe30 getter used).
struct CPerPlayerObjPoolW57 {
    void *m_pp[1];
    CObjW57 *Method0046FE30(unsigned short id, unsigned short oid);
};

struct CNetW57 {
    char _pad[8];
    CPlayerPoolW57 *m_8;
    char _pad2[0x14 - 0xc];
    CObjPoolW57 *m_14;
    void Send00493C10(const char *rpc, CBitW57 *bs,
                      unsigned short id, int type);
    void Send00493960(const char *rpc, CBitW57 *bs, int except,
                      int type);
};

extern CNetW57 *g_004FC438;

// 0x0047dd60 (DestroyObject): pool/id/slot failure returns 0;
// else destroy via pool method, broadcast id, return 1.  The
// BitStream local lives only inside the success arm.
int Func0047DD60(void *amx, int *params)
{
    CObjPoolW57 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] < 2000 &&
        pool->At((unsigned short)params[1])) {
        pool->Method004657B0((unsigned short)params[1]);
        CBitW57 bs;
        Write16W57(&bs, (unsigned short)params[1]);
        g_004FC438->Send00493960(g_sz004B9FAC, &bs, 0xffff, 2);
        return 1;
    }
    return 0;
}

// 0x0047de70 (MoveObject): missing pool returns 0, missing
// object returns (int)(0 * const); a moving object first gets
// a stop broadcast, then the move RPC (id, current pos,
// target/speed params), and the result is travel time in ms.
int Func0047DE70(void *amx, int *params)
{
    CObjPoolW57 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    CObjW57 *obj = pool->Get(id);
    // B20R10: float result (orig mov dword [slot],0
    // before the obj je, fstp [slot] after the call, fld
    // [slot] at the end, slot shared with p2); the int
    // result + bit-casts let VC7.1 xor+mov the zero.
    float result = 0;
    if (obj) {
        if (obj->m_96 & 1) {
            obj->m_96 = obj->m_96 & 0xfe;
            CBitW57 bs2;
            Write16W57(&bs2, id);
            g_004FC438->Send00493960(g_sz004BE95C, &bs2, 0xffff, 2);
        }
        CBitW57 bs;
        // Float locals: orig preloads all seven params to
        // stack slots (int-mov copies) before the first
        // Write and reloads the slots for each Write and
        // for the 0x0049d910 call.  Int locals let VC7.1
        // substitute params[i] reloads and elide the
        // stores (obj was 688 vs orig 712).
        float p2 = *(float *)&params[2];
        float p3 = *(float *)&params[3];
        float p4 = *(float *)&params[4];
        float p5 = *(float *)&params[5];
        float p6 = *(float *)&params[6];
        float p7 = *(float *)&params[7];
        float p8 = *(float *)&params[8];
        Write16W57(&bs, id);
        Write32W57(&bs, obj->m_3a);
        Write32W57(&bs, obj->m_3e);
        Write32W57(&bs, obj->m_42);
        Write32W57(&bs, p2); // B20R10: Write<float> p2..p8
        Write32W57(&bs, p3);
        Write32W57(&bs, p4);
        Write32W57(&bs, p5);
        Write32W57(&bs, p6);
        Write32W57(&bs, p7);
        Write32W57(&bs, p8);
        g_004FC438->Send00493960(g_sz004BE958, &bs, 0xffff, 2);
        result = obj->Method0049D910(p2, p3, p4, p5, p6, p7,
                                     p8); // B20R10: float args
    }
    // B20R10F: operand reorder -- obj fld ds:g_004BE954
    // / fmul [result slot], orig fld [result slot] /
    // fmul ds:g_004BE954 at +0x2a1; swapping the
    // source operands should flip the x87 load order.
    // B20R11F: literal operand swap (untried; B20R11
    // *= still fld const/fmul [slot] per CI +0x2a2).
    // VC7.1 loads the RHS first: result*g gave fld
    // ds:g/fmul [result]; g*result should give orig
    // fld [result]/fmul ds:g at +0x2a1, same size.
    /* B20R12: literal-constant axis.  Every prior dose
     * kept the extern float g_004BE954 (result*g, g*result,
     * *=) and VC7.1 canonicalized all of them to fld
     * ds:g / fmul [result slot] (CI +0x2a2 orig=44
     * obj=05: orig fld [esp+disp]/fmul ds:0x004be954).
     * The pooled constant at 0x004be954 is 1000.0f, so
     * writing the literal changes the RHS IL node from
     * an extern-variable load to a constant-pool operand:
     * x87 codegen then loads the LHS local first and
     * fmuls the pooled constant, as orig.  Same size,
     * identical semantics. */
    return (int)(result * 1000.0f);
}

// 0x0047e140 (StopObject): only a moving object (flag bit 0)
// is stopped and broadcast; anything else returns 0.
int Func0047E140(void *amx, int *params)
{
    CObjPoolW57 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    CObjW57 *obj;
    if (id < 2000 && (obj = pool->At(id)) && (obj->m_96 & 1)) {
        obj->m_96 = obj->m_96 & 0xfe;
        CBitW57 bs;
        Write16W57(&bs, id);
        g_004FC438->Send00493960(g_sz004BE95C, &bs, 0xffff, 2);
        return 1;
    }
    return 0;
}

// 0x0047e250 (EditObject): outer pool/player failure returns
// 0; inner object/player failure still returns 1.  Write0
// marks a global object.
int Func0047E250(void *amx, int *params)
{
    // Pool locals first: orig preloads ecx=m_8 / edx=m_14
    // at entry.  Flat guard through the GetSlotState
    // accessor (ax bound + slot load inline) so VC7.1
    // cannot prove GetPlayer's id<1000 re-check
    // (cmp ax,1000 / jae) redundant; obj was 306 vs 315.
    CPlayerPoolW57 *pool = g_004FC438->m_8;
    CObjPoolW57 *objPool = g_004FC438->m_14;
    if (pool && pool->GetSlotState(params[1]) && objPool) {
        unsigned short oid = (unsigned short)params[2];
        CObjW57 *obj = objPool->Get(oid);
        CPlayerW57 *player = pool->GetPlayer(params[1]);
        if (player && obj) {
            CBitW57 bs;
            bs.Method0044DE70();
            Write16W57(&bs, oid);
            g_004FC438->Send00493C10(
                g_sz004BE960, &bs,
                (unsigned short)params[1], 2);
            player->m_2d3d = 1;
        }
        return 1;
    }
    return 0;
}

// 0x0047e390 (EditPlayerObject): as EditObject but the object
// comes from the per-player pool getter and Write1 marks it.
int Func0047E390(void *amx, int *params)
{
    // objPool local first: orig entry loads ecx=m_14
    // (the 0x0046fe30 this) before ebx=m_8.  id local in
    // si across the call (flat params[1] shape was 311,
    // +4 = ax reload for the getter call).
    CPerPlayerObjPoolW57 *objPool =
        (CPerPlayerObjPoolW57 *)g_004FC438->m_14;
    CPlayerPoolW57 *pool = g_004FC438->m_8; // B20R10: plain pool
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        // B20R10: slot check takes the raw cast, a
        // distinct expression from the id local
        // (EditObject matched shape), so its id<1000
        // proof does not transfer to GetPlayer(id)
        // below and the cmp si,1000 / jae re-check
        // survives (obj 292 vs orig 307; W57b register
        // slot temp was a no-op negative).  Orig loads
        // si once: cmp si/movzx eax,si slot test, push
        // esi for 0x0046fe30, cmp si re-check, movzx
        // ecx,si player load.
        if (pool->GetSlotState((unsigned short)params[1]) &&
            objPool) { // B20R10: raw cast, distinct from id
            unsigned short oid = (unsigned short)params[2];
            CObjW57 *obj = objPool->Method0046FE30(id, oid);
            CPlayerW57 *player = pool->GetPlayer(id);
            if (player && obj) {
                CBitW57 bs;
                bs.Method0044DE90();
                Write16W57(&bs, oid);
                g_004FC438->Send00493C10(
                    g_sz004BE960, &bs,
                    (unsigned short)params[1], 2);
                player->m_2d3d = 1;
            }
            return 1;
        }
    }
    return 0;
}
