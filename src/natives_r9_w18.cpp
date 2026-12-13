// Batch 20 round 9 worker 18: PAWN natives
// 0x00472e30-0x00473050 (player facing angle / weapons /
// world+player time / player clock).
// Placeholder names encode addresses.  Never run the
// original binary; static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

extern char g_sz004BE52C[];

struct CBitW18 {
    char _pad[0x114];
    CBitW18();
    ~CBitW18();
};

#pragma pack(push, 1)
struct CPlayerW18 {
    char _pad[0x2d21];
    int m_2d21; // facing angle, float bits
    void Method00485C20(unsigned char a, unsigned char b);
    void Method00485D00(unsigned char v);
};
#pragma pack(pop)

struct CPlayerPoolW18 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW18 *m_25d84[1000];
    __forceinline CPlayerW18 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW18 {
    char _pad[8];
    CPlayerPoolW18 *m_8;
    void Send00493C10(const char *rpc, CBitW18 *bs,
                      unsigned short id, int type);
    void Method00496170(unsigned char v);
};

extern CNetW18 *g_004FC438;

// 0x00472e30 (PAWN native: GetPlayerFacingAngle)
int Func00472E30(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW18 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            int *addr;
            Helper00403100(amx, params[2], (int *)&addr);
            *addr = player->m_2d21;
            return 1;
        }
    }
    return 0;
}

// 0x00472e90 (PAWN native: ResetPlayerWeapons)
// Orig: pool loaded into ECX before params (ESI); fail
// epilogue inline after the guard, BitStream ctor only
// on the success path (frame 0x114, bs at esp+4 after
// PUSH ESI), id reloaded XOR EAX/MOV AX,[ESI+4] for the
// Send call.
int Func00472E90(void *amx, int *params)
{
    // Pool local: orig loads g_004FC438 into EAX
    // (a1, 5 bytes) then pool into ECX; the inline
    // CSE loaded g into ECX (8b 0d, 6 bytes), +1.
    CPlayerPoolW18 *pool = g_004FC438->m_8;
    // Sequential separate early-return guards (fix
    // round 3): the flat || form laid success inline
    // with jae/je to a trailing fail block (+0x34 obj
    // 6f vs orig 0e, +0x41 obj 74 61 vs orig 75 18);
    // separate guards merge the fail block inline
    // after the slot test (jae +0xe, jne +0x18 over
    // xor eax/pop esi), as in matched GetPlayerScore.
    if ((unsigned short)params[1] >= 1000) {
        return 0;
    }
    if (!pool->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    CBitW18 bs;
    g_004FC438->Send00493C10(g_sz004BE52C, &bs,
                             (unsigned short)params[1], 2);
    return 1;
}

// 0x00472f50 (PAWN native: SetWorldTime)
int Func00472F50(void *amx, int *params)
{
    g_004FC438->Method00496170((unsigned char)params[1]);
    return 1;
}

// 0x00472f70 (PAWN native: SetPlayerTime)
// Sequential early-return guards with inline casts
// and no id/player locals (fix round 4): orig fail
// block is merged inline (jae +0x17, jne +3 over
// xor eax/ret, pool loaded in ecx only after the
// jae).  Nested-positive and the GetPlayer accessor
// both put fail at the end (jae +0x2d, je +0x16);
// sequential guards over a local ushort id/player
// (matched TogglePlayerClock shape) flipped to fail
// immediately after the cmp (jb +3, xor eax at
// +0xe).  Inline-cast sequential guards are the
// matched ResetPlayerWeapons shape in this file
// (and w01/w02 vehicle natives): slot load CSEs
// into ecx for the call, fail merges in the middle.
int Func00472F70(void *amx, int *params)
{
    // B20R11: positive second guard laid success
    // inline with fail at end (jae +0x2d at +0xd,
    // je +0x16 at +0x23 vs orig jae +0x17, jne +3
    // over merged fail in the middle).  Sequential
    // negative guards jb-transformed instead.
    // Fresh mix: outer positive bound guard (no jb
    // inversion of the first test) with inner
    // negative early return, anchoring the merged
    // return-0 block in the middle (jae +0x17 to it,
    // jne +3 over it to the call), as in orig.
    // Inline casts keep params in edx, player local
    // pins this=ecx.
    // B20R11F: B20R11 outer-positive/inner-negative
    // still laid fail at end (+0xd jae +0x2d vs orig
    // +0x17; +0x21 xor vs orig test ecx,ecx/jne +3).
    // Fresh axis = matched TogglePlayerClock twin
    // seating (ushort id local + player local) with
    // explicit goto labels pinning orig block order:
    // jae to merged fail in the middle, jne +3 over
    // it to the call (no jb inversion / fail-at-end
    // relayout VC7.1 chose for both guard forms).
    /* B20R12: preset-null player local flattening the
       nesting (initialized-local axis, untried: prior
       nested-positive / sequential-negative / goto
       forms all laid fail at end, jae +0x2d, je +0x16).
       Bound guard only gates the slot load; the final
       top-level positive player test falls through to
       the merged return-0 block, so VC7.1 should emit
       jae +0x17 to it and jne +3 over xor eax/ret to
       the call, as in orig. */
    unsigned short id = (unsigned short)params[1];
    CPlayerW18 *player = id < 1000
        ? g_004FC438->m_8->m_25d84[id] : 0;
    /* B20R14: preset-null ternary kept, but the final
       test flipped from positive-if (R12: je +0x16 to
       fail-at-end, jae +0x2d) to a negative early
       return.  Prior negative guards had no preset-null
       local (jb inversion, fail right after cmp); here
       the bound jae and the player test both target the
       same return-0, so jump-threading should merge
       them into the middle block orig shows (jae +0x17,
       jne +3 over xor eax/ret to the call). */
    if (!player) {
        return 0;
    }
    player->Method00485C20((unsigned char)params[2],
                           (unsigned char)params[3]);
    return 1;
}

// 0x00473050 (PAWN native: TogglePlayerClock)
int Func00473050(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000) {
        return 0;
    }
    CPlayerW18 *player = g_004FC438->m_8->m_25d84[id];
    if (!player) {
        return 0;
    }
    player->Method00485D00((unsigned char)params[2]);
    return 1;
}
