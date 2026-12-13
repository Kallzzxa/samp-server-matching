// Batch 20 round 9 worker 44: PAWN natives StopAudioStreamForPlayer,
// SetPlayerSkillLevel, GetPVarNameAtIndex, GetPVarsUpperIndex,
// GetSVarsUpperIndex. Shapes copied from matched Func00471210 /
// Func00472B70 in src/smallfuncs32.cpp; TU-local structs renamed
// with the W44 suffix.

extern int Helper0046FCB0(void *amx, int addr, char *buf, int size);

extern char g_sz004BE874[];
extern char g_004FC400[];
extern int g_0051C050;

struct CBitW44 {
    char _pad[0x114];
    CBitW44();
    ~CBitW44();
};

struct CPVarW44 {
    char _pad[0xcb20];
    int m_cb20;
    char *Method00489270(int index);
};

#pragma pack(push, 1)
struct CPlayerW44 {
    char _pad[0x30cb];
    CPVarW44 *m_30cb;
    void Method00486010(int skill, unsigned short level);
};
#pragma pack(pop)

struct CPoolW44 {
    char _p[0x24de4];
    void *m_24de4[1000];
    CPlayerW44 *m_25d84[1000];
    CPlayerW44 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW44 {
    char _pad[8];
    CPoolW44 *m_8;
    void Send00493C10(const char *rpc, CBitW44 *bs,
                      unsigned short id, int type);
};

extern CNetW44 *g_004FC438;

// 0x00478170 (StopAudioStreamForPlayer): unlike Func00471210 the
// CBit local is constructed inside the guard (after the g / pool /
// id / m_24de4 checks) and g itself is null-tested first; the Send
// id is reloaded as a zero-extended word from params[1].
int Func00478170(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_8 &&
        (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW44 bs;
        g_004FC438->Send00493C10(g_sz004BE874, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x00478390 (SetPlayerSkillLevel): pool taken from g->m_8 with no
// g null check; player from m_25d84, level zero-extended from the
// params[3] word.  Failed shapes: pool/player locals with
// sequential early returns, and sequential early returns with no
// locals re-accessing g->m_8->m_25d84[...] (w02
// AddVehicleComponent shape) -- both emitted an early fail block
// after the id guard (JE +0xe, JB +3 over xor/ret at +0x1a) plus
// a second fail block (+3 bytes).  Orig has ONE fail block
// between the player test and the body (pool JE +0x1c, id
// JAE +0xe, player JNE +3 over it): nested-positive pool check
// with the inlined GetPlayer accessor (its id>=1000 null arm
// merges into the shared return 0) and a positive player check.
// B20R10F: one compound negated guard with the player
// assignment inside it -- a single shared return-0 block is
// the then-arm, laid out between the player test and the
// body (pool JE +0x1c, id JAE +0xe, player JNE +3 over
// xor/ret, as in orig), instead of separate guard returns
// each owning a fail block.
int Func00478390(void *amx, int *params)
{
    CPoolW44 *pool = g_004FC438->m_8;
    CPlayerW44 *player;
    /* B20R12: literal negated compound guard (the code was
       the positive if/else form despite the B20R10F note).
       CI shows obj je +0x16 at +0x26 to a fail block after
       the body, with pool/id displacements inflated by
       0x16; orig has jne +3 over an inline xor/ret fail
       block between the player test and the body.  Making
       return 0 the then-arm of !pool || !player puts that
       shared fail block in the orig position; distinct
       from the earlier sequential early returns (separate
       fail blocks) and from positive nested/else layout. */
    /* B20R14: explicit goto block-order axis (prior:
       sequential early returns, nested-positive, and the
       B20R12 negated compound guard -- VC still inverted
       the player test to je +0x16 over the body, putting
       the fail block after it, per CI +0x26).  Naming the
       fail/body labels in source order, with the fail
       block physically between the player test and the
       body, should pin that layout: pool je and the
       inlined GetPlayer id jae both land on the inline
       xor/ret, and the player test becomes jne +3 over
       it, as in orig.  Pool local also replaces the
       repeated g->m_8 deref. */
    /* B20R15: else-if chain layout axis (prior: sequential
       early returns, nested-positive, negated compound guard,
       and B20R14 positive goto body -- CI still je +0x16 at
       +0x26 with fail block after the body).  Chaining the
       two fail arms as if/else-if with the body in the final
       else gives VC7.1 one merged return-0 block placed
       between the player test and the else body, i.e. pool
       je +0x1c / id jae +0xe land on the inline xor/ret and
       the player test inverts to jne +3 over it, as orig. */
    /* B20R16: flat positive && guard axis (prior: sequential
       early returns, nested-positive, negated compound guard,
       goto labels, B20R15 else-if chain -- CI now jne +3 at
       +0xa over an inline xor/ret right after the POOL test,
       orig je +0x1c there).  One && condition makes pool and
       the inlined GetPlayer id test jump FORWARD to the single
       shared return-0 block after all guard tests, while the
       final player test inverts to jne +3 over that inline
       xor/ret into the body -- the orig layout.  Distinct
       from nested-positive (separate inner if) and from the
       else-if chain (fail arm bound to the pool test). */
    /* B20R17: nested then-block with duplicate fail arms
       (prior: sequential early returns = separate fail
       blocks +3, nested-positive, negated compound guard,
       goto labels, else-if chain, B20R16 flat && -- all
       left the single fail block after the body, je/jae
       displacements inflated by 0x16 and player je +0x16
       at +0x26 vs orig jne +3).  Here the player fail
       return sits physically inside the then-block right
       after the player test, and the pool else-arm is a
       second identical return 0: VC cross-jump merging
       should fold the else arm into the inline fail block,
       so pool je +0x1c and id jae +0xe land on the inline
       xor/ret and the player test inverts to jne +3 over
       it into the body, as in orig.  Duplicate-arm merging
       is untried; every prior form had exactly one fail
       block for the layout pass to sink past the body. */
    /* B20R18: named-id + sequential early
       returns (CI pool je +0x32/id jae +0x24/player je +0x16
       vs orig +0x1c/+0x0e/jne +3: R17 duplicate nested arms
       still sank the merged fail past the body).  The proven
       natives_tmpl shape uses a named ushort id local;
       here that named id plus two plain sequential
       guards (no nesting, no duplicate arm, no compound
       condition) lets cross-jumping fold the pool fail into
       the player fail block that physically sits between the
       player test and the body, inverting it to jne +3.
       Prior sequential forms cast params[1] inline at the
       GetPlayer call; named-id sequential form is untried. */
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    player = pool->GetPlayer(id);
    if (!player) {
        return 0;
    }
    player->Method00486010(params[2],
                           (unsigned short)params[3]);
    return 1;
}

// 0x00478aa0 (GetPVarNameAtIndex): guard on m_24de4, then the
// inlined GetPlayer re-checks id < 1000 before m_25d84; a null
// name writes the empty string at 0x4fc400 and returns 0, else
// the helper result is returned.
int Func00478AA0(void *amx, int *params)
{
    CPoolW44 *pool = g_004FC438->m_8;
    if (pool) {
        // Local id for the guard but raw params[1] (implicit
        // truncation) to GetPlayer (w40/w60 shape): guarding on
        // the inline cast expression let VC7.1 prove the bound
        // inside GetPlayer and delete its id<1000 re-check even
        // with the raw argument (obj 118 vs orig 128 = the
        // 10-byte cmp/jb/xor/jmp re-check block).
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && pool->m_24de4[id]) {
            char *name = pool->GetPlayer(params[1])
                             ->m_30cb->Method00489270(params[2]);
            // Negated early return: orig falls through into the
            // empty-string helper call, then the shared xor/pop/
            // ret fail block, with JNE +0x16 over both to the
            // success helper tail.  The positive if(name) return
            // shape flipped the blocks (success inline, JE to a
            // trailing empty block, fail xor 0x10 later).
            if (!name) {
                Helper0046FCB0(amx, params[3], g_004FC400,
                               params[4]);
                return 0;
            }
            return Helper0046FCB0(amx, params[3], name,
                                  params[4]);
        }
    }
    return 0;
}

// 0x00478b20 (GetPVarsUpperIndex): same guard / GetPlayer shape;
// returns the int at m_30cb + 0xcb20 (the unreachable id >= 1000
// arm still dereferences through the null player, as in orig).
int Func00478B20(void *amx, int *params)
{
    CPoolW44 *pool = g_004FC438->m_8;
    if (pool) {
        // Local id guard + raw params[1] to GetPlayer, as in
        // Func00478AA0, to keep the re-check and its duplicated
        // null-arm tail (obj 69 vs orig 89: 6-byte cmp/jb plus
        // the 15-byte duplicated load tail, less the merged
        // xor/jmp).
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && pool->m_24de4[id]) {
            return pool->GetPlayer(params[1])->m_30cb->m_cb20;
        }
    }
    return 0;
}

// 0x00479070 (GetSVarsUpperIndex): plain global load.
int Func00479070(void *amx, int *params)
{
    return g_0051C050;
}
