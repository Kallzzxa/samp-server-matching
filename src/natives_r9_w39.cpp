// PAWN natives, batch 20 round 9 worker 39:
// PlayerTextDrawSetPreviewModel /
// PlayerTextDrawSetPreviewRot /
// PlayerTextDrawSetPreviewVehCol /
// PlayerTextDrawShow / PlayerTextDrawHide.
// Placeholder names encode addresses.  Never run
// the original binary; static only.
//
// B20R10F (CI 49085288425: E90 -4, Rot +1 g in edx,
// FC0 -13 setter collapse, Show/Hide -3): E90/FC0
// td guard via sub __forceinline GetSlotState
// register-temp + inline setter (w37/w38 proven
// round10 flip: td stays cx, index movzx esi,cx,
// setter re-movzx-es ecx,cx, edi occupancy back);
// FC0 setter body via slot pointer so orig lea
// m_400 slot + double elem load returns.  Rot:
// flat direct pool guard (register-e nested was
// fix4/R10 +1 shape; flat+volatile-top untried),
// g back to ecx / params edx expected.  Show/Hide:
// nested if (sub) { if (td...) } block layout
// (w36 matched) + ushort method id, raw params[2]
// arg (orig xor eax/mov ax/push eax); guard forms
// kept distinct (register e / forceinline pool).
// B20R10 (CI 49082603437: E90 -4, Rot +1 g in edx,
// FC0 rotation params edx/index esi, Show/Hide -3):
// E90/FC0 tail via inline sub setters (w38 Outline
// dose: td stays cx, setter re-movzx-es for m_400,
// edi occupancy restored; FC0 setter args load
// c2->dx/c1->si as orig, params may seat esi).
// Show: td local assigned after sub (fresh pressure
// axis; tail xor/mov ax + push eax unchanged in
// shape).  Hide: __forceinline GetSlotState guard
// (w26 template; w40 pool-local variant was -1 on
// g load, so no pool local here).  Rot: volatile
// a/b/c/d declared at top, assigned after sub
// (declaration placement; orig frame a..d at
// [esp+0x10..0x4], stores after sub load/test).
// B20R9 fix round 4 (CI 49081239590: E90 -4, Rot -49,
// FC0 same-size regalloc rotation, Show/Hide -3): the
// occupancy test folds to cmp-mem in E90/Show/Hide/Rot
// (Show/Hide exactly -3 = push/pop edi + mov/test vs
// cmp-mem; E90 -4 = that plus prologue push edi and
// both pop edi), so guard through a caller-side
// register void *e (id local + nested ifs, w38 shape)
// to seat the slot value in edi.  FC0 already loads
// edi but rotates params/index (edx/esi vs orig
// esi/edx, colour1 reusing si): register int *p=params
// used throughout.  Rot float locals collapsed to
// direct params pushes (-49): volatile int locals
// after sub + int method args (callee 0x46fd60 takes
// int bits, smallfuncs4) force orig frame stores
// a/b/c/d to [esp+0x10..0x4] and reload pushes.
// B20R9 fix round 3 (CI 49079888636: -4/-8/+11/-3/-3):
// E90/FC0 get a td local (w38 Outline/Font shape: cx kept,
// movzx per index, FC0 lea's the m_400 slot); Show/Hide/Rot
// guard through GetSlotState (transient push/pop edi around
// the occupancy load, w40 Destroy template, exactly -3);
// Rot float locals move inside, after sub (orig stores them
// to the frame before the sub-null je, pushes from frame).
// B20R9 fix round 2: all five were early-return shaped;
// obj -3/-1 (VehCol +3, prologue jne instead of
// push esi/edi) because that shape folds the transient
// push edi/pop edi occupancy test (m_24de4[id] loaded
// into edi) into a memory compare.  Converted to the
// proven nested-positive sibling shape (w38/w40):
// if (g) { id < 1000 && m_24de4[id] { GetPlayer(params[1])
// (raw pass keeps the inline re-check), sub = player+0x2d4b,
// if (sub && (unsigned short)params[2] < 256 &&
// sub->m_pp[(unsigned short)params[2]]) { tail; return 1; }
// } } return 0;  td local dropped for inline casts (orig
// re-movzx's cx/dx per use; VehCol lea's the m_400 slot and
// loads it twice for the two colour stores).

#pragma pack(push, 1)
struct CElemW39 {
    char _pad[0x29];
    unsigned short m_29; // preview model
    char _pad2[0x3b - 0x2b];
    unsigned short m_3b; // preview vehicle colour 1
    unsigned short m_3d; // preview vehicle colour 2
};
#pragma pack(pop)

struct CSubW39 {
    void *m_pp[256];
    CElemW39 *m_400[256];
    void Method0046FD60(unsigned short id, int a, int b,
                        int c, int d);
    __forceinline int GetSlotState(unsigned short id)
    {
        if (id >= 256) {
            return 0;
        }
        register void *e = m_pp[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    void SetPreviewModel(unsigned short id,
                         unsigned short v)
    {
        m_400[id]->m_29 = v;
    }
    __forceinline void SetPreviewVehCol(unsigned short id,
                          unsigned short c1,
                          unsigned short c2)
    {
        m_400[id]->m_3b = c1;
        m_400[id]->m_3d = c2;
    }
    void Method00488A20(unsigned short id);
    void Method00488B40(unsigned short id);
};

#pragma pack(push, 1)
struct CPlayerW39 {
    char _pad[0x2d4b];
    CSubW39 *m_2d4b;
};
#pragma pack(pop)

struct CPlayerPoolW39 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW39 *m_25d84[1000];
    __forceinline int GetSlotState(unsigned short id)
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
    CPlayerW39 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW39 {
    char _pad[8];
    CPlayerPoolW39 *m_8;
};

extern CNetW39 *g_004FC438;

// 0x00476e90 (PAWN native: PlayerTextDrawSetPreviewModel)
int Func00476E90(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW39 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW39 *sub = player->m_2d4b;
            if (sub &&
                sub->GetSlotState((unsigned short)params[2])) {
                sub->SetPreviewModel(
                    (unsigned short)params[2],
                    (unsigned short)params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476f10 (PAWN native: PlayerTextDrawSetPreviewRot)
int Func00476F10(void *amx, int *params)
{
    /* B20R26: net declared FIRST in the function,
       above the volatile a-d frame locals (obj 177
       vs orig 176, +0x1 orig 0d mov ecx,[g] vs obj
       15 mov edx,[g]). Every prior claimant dose
       (named net R21, volatile g read R22, plain/
       dropped p R24/R25) kept net declared after
       the a-d declarations, so net was never the
       function's first declared local. Declaration
       order is the allocator's claim order: making
       register net literally first should seat it
       in ecx as orig, params falling to edx, and
       drop the extra reg-move byte. a-d are stack
       frame locals, so their slots are unaffected
       by a register local moving above them. Same
       loads/semantics. */
    /* B20R29: net cache eliminated, direct
       g_004FC438->m_8 chain recomputed at each
       access (obj 177 vs orig 176, +0x1 orig 0d
       mov ecx,[g] vs obj 15 mov edx,[g]). Every
       dose since B20R21 kept the named register
       net claimant (volatile read R22, plain/
       dropped p R24/R25, declared-first R26,
       id/player eliminations R27/R28) and params
       still wins ecx. The matched twins in this
       file (E90/Hide) use the direct g->m_8 chain
       with no cached net/pool local and seat g in
       ecx, params in edx; that access path was
       never combined with the R27/R28 claimant
       eliminations and the volatile a-d frame.
       Same loads/semantics. */
    /* B20R37: a-d declared inside if(e) below,
       after sub (see there); top decls removed. */
    /* B20R31: orig-asm reconstruction -- restore the
       matched Show/E90 guard shape in this file.
       Orig: g in ecx, params edx, ax=params[1] word,
       cmp ax,1000 jae, pool=[ecx+8], esi=movzx ax,
       push edi / edi=m_24de4[esi] / test / pop edi /
       je, GetPlayer recheck cmp ax,1000 + movzx
       eax,ax, sub=[player+0x2d4b] test ecx, then
       a-d frame stores, je sub-null, dx=params[2]
       word cmp 256, cmp m_pp[movzx dx],0. Current
       source deviates: pool guard via GetSlotState
       ((ushort)params[1]) with no id local and no
       player local (chained GetPlayer()->m_2d4b),
       which seats params in ecx / g in edx (+1).
       id local + register-e nested guard + player
       local is the exact shape that matched Show
       (0x477050) and E90; sub guard stays flat
       cmp-mem as orig (no edi at td slot). Volatile
       a-d top kept for sub esp,0x10 frame. */
    /* B20R35: named register net combined with the
       R31-R34 guard shape (obj 177 vs orig 176, +0x1
       orig 0d mov ecx,[g] vs obj 15 mov edx,[g]).
       Orig colors the whole chain ecx: g load, pool
       [ecx+8], m_24de4 base, GetPlayer m_25d84 base,
       sub test ecx; params stays edx for params[1]
       word, params[3..6] frame stores and params[2]
       word. Named net was only tried in the pre-R31
       shapes (R21/R26, no id/td locals, no register
       pool/player/sub chain), and R29 removed it for
       the direct chain the matched twins use -- but
       here params lives until the params[2] load
       after the a-d stores, unlike Show/E90, so the
       direct chain keeps losing ecx to params.
       register net as the first register local, pool
       derived from net, gives the ecx chain an
       explicit claimant at its head on top of the
       R34 register pool/player/sub links. Same
       loads/order/semantics. */
    /* B20R40: pool is the first register claimant,
       p copy delayed until after the id guard (obj
       177 vs orig 176, +0x1 orig 0d mov ecx,[g] vs
       obj 15 mov edx,[g]; R39 net-recompute inert).
       Orig: ecx=g, edx=params, ax=params[1] word,
       cmp ax,1000/jae, then ecx=[ecx+8] pool reused
       as base for m_24de4[esi] and GetPlayer's
       m_25d84[eax], sub test ecx -- pool, not net,
       is the long-lived ecx value, and params is
       loaded before pool exists. Every dose since
       R35 made net the claimant and R36 put the p
       copy before id, so p (7 uses) still wins ecx.
       Here the guard tests g directly (matched
       E90/Show shape), id loads from params, and
       register pool=g->m_8 is declared before the
       register p=params copy inside if(id<1000),
       matching orig load order (pool load only
       after jae) and claim order pool-then-p, so
       pool seats ecx and p edx. Same loads/order/
       semantics; a-d/td tail unchanged. */
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000) {
            register CPlayerPoolW39 *pool =
                g_004FC438->m_8;
            /* B20R41: p copy plain, only pool keeps
               register (obj 177 vs orig 176, +0x1 orig
               0d mov ecx,[g] vs obj 15 mov edx,[g];
               R40 pool+p both register inert). Orig:
               ecx=g->pool [ecx+8] base for m_24de4[esi]
               and m_25d84[eax], then sub test ecx and
               this=ecx at call; edx=params for ax word,
               a-d frame stores, dx word. R36-R40 all
               gave p the register keyword, equal claim
               priority with pool, and p's 6 uses beat
               pool's 2 for ecx. Dropping register from
               p (untried: pre-R36 params was the raw
               parameter, never a plain copy) makes
               pool the sole register claimant among
               the pair, so pool should seat ecx and
               the still-enregistered p fall to edx.
               Same loads/order/semantics. */
            int *p = params;
            register void *e = pool->m_24de4[id];
            if (e) {
                /* B20R32: params touched exactly as orig
                   loads it -- params[1] word once into ax/id
                   (GetPlayer recheck cmp ax,1000, no reload),
                   params[3..6] once into a-d frame, params[2]
                   word once into dx/td after the sub-null je
                   (cmp dx,256, movzx eax,dx for m_pp index,
                   push edx as the method arg, params dead by
                   then). Current source references params 9x
                   (GetPlayer(params[1]), two (ushort)params[2]
                   casts, int params[2] call arg), which keeps
                   params the strongest claimant and seats it
                   in ecx / g in edx (+1, prefix 15 vs orig 0d).
                   id/td locals cut params to orig's 6 loads so
                   the g->pool->player->sub ecx chain can win
                   ecx as in matched Show/E90. */
                /* B20R33: R32 obj 157 vs orig 176 (-19):
                   GetPlayer(id) let VC prove id<1000
                   from the outer guard and delete the
                   inline recheck (cmp ax,1000/jb/xor/
                   jmp/movzx) plus esi/edi pressure.
                   Orig rechecks ax, so restore raw
                   GetPlayer(params[1]) (matched Show
                   shape); td local kept (orig mov dx/
                   cmp dx,256/movzx eax,dx/push edx).
                   New regalloc axis on top: register
                   sub -- sub is the ecx this-chain tail
                   (g->pool->player->sub all ecx in
                   orig, params edx); strengthening
                   that chain's claimant should flip
                   the +1 g-in-edx coloring. */
                /* B20R34: explicit register pool + register
                   player completing the register sub chain
                   (obj 177 vs orig 176, +0x1 orig 0d mov
                   ecx,[g] vs obj 15 mov edx,[g]; R33 register
                   sub alone still seated params in ecx).
                   Orig colors the whole g->pool->player->sub
                   chain ecx with params in edx; pool/player
                   were unnamed/plain temps, so params was
                   the strongest named claimant. Naming pool
                   (base for both m_24de4 and GetPlayer's
                   m_25d84, as orig ecx) and player register
                   gives every ecx-chain link an explicit
                   claimant with sequential live ranges, so
                   the chain should win ecx and params fall
                   to edx, dropping the extra reg-move byte.
                   Same loads/order/semantics. */
                /* B20R42: register player + register sub
                   completing the ecx chain now that p is
                   plain (obj 177 vs orig 176, +0x1 orig
                   0d mov ecx,[g] vs obj 15 mov edx,[g];
                   R41 p-plain inert, R40 pool+p register
                   inert). Orig colors every link ecx:
                   g load, pool [ecx+8], m_24de4 base,
                   GetPlayer m_25d84 base, player ecx,
                   sub=[ecx+0x2d4b], test ecx, m_pp base
                   and this=ecx at the call; params/p
                   stays edx (ax word, a-d stores, dx
                   word, push edx). Source gives register
                   only to pool; player/sub are plain, so
                   the chain's tail links have no claim
                   and p still wins ecx. R34 tried
                   register pool+player while p also held
                   register (equal priority, p's uses
                   won); with R41's plain p that pairing
                   is untried. Register player+sub makes
                   pool/player/sub the sole register
                   claimants with sequential live ranges
                   along orig's ecx chain, so the chain
                   should seat ecx and p fall to edx,
                   dropping the extra reg-move byte.
                   Same loads/order/semantics. */
                register CPlayerW39 *player =
                    pool->GetPlayer(p[1]);
                register CSubW39 *sub = player->m_2d4b;
                /* B20R37: a-d declared here, after sub
                   load/test and before the sub-null je
                   (asm 0x476f5b-0x476f7f stores p[3..6]
                   to frame between test ecx,ecx and
                   je; td load only after the je).
                   Prior doses kept volatile a-d at
                   function top (R10, pre-R31 guard
                   shape; retained through R31-R36),
                   making them the first declared
                   locals ahead of net/p/id/pool/e/
                   player/sub. Orig declaration order
                   puts the whole ecx chain and params
                   first; a-d are the only stack locals
                   so their frame slots are unchanged.
                   Expected net seats ecx, p edx,
                   dropping the +1 (obj 177 vs orig
                   176, prefix 15 vs 0d). */
                volatile int a = p[3];
                volatile int b = p[4];
                volatile int c = p[5];
                volatile int d = p[6];
                if (sub) {
                    /* B20R43: td local eliminated, inline
                       (unsigned short)p[2] casts (obj 177
                       vs orig 176, +0x1 orig 0d mov
                       ecx,[g] vs obj 15 mov edx,[g]; R42
                       register player+sub inert, as were
                       R40/R41 claimant tweaks). Orig
                       0x476f81: mov dx,[edx+8] overlays
                       the td word onto the params pointer
                       register itself, cmp dx,256, movzx
                       eax,dx, and push edx as the method
                       arg -- td has no register of its
                       own, it reuses dead-after-load
                       params edx. The named td local
                       (added R32, kept since) is a
                       separate claimant that can take edx
                       and evict p to ecx, pushing g to
                       edx. Inline casts are the matched
                       Show (0x477050) shape in this file;
                       VC CSEs the word load into dx over
                       p, so p seats edx and the g->pool->
                       player->sub chain seats ecx. Same
                       loads/order/semantics. */
                    if ((unsigned short)p[2] < 256 &&
                        sub->m_pp[(unsigned short)p[2]]) {
                        sub->Method0046FD60(
                            (unsigned short)p[2], a, b, c, d);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// 0x00476fc0 (PAWN native: PlayerTextDrawSetPreviewVehCol)
int Func00476FC0(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000) {
            register void *e = g_004FC438->m_8->m_24de4[id];
            if (e) {
                CPlayerW39 *player =
                    g_004FC438->m_8->GetPlayer(params[1]);
                CSubW39 *sub = player->m_2d4b;
                if (sub &&
                    sub->GetSlotState((unsigned short)params[2])) {
                    sub->SetPreviewVehCol(
                        (unsigned short)params[2],
                        (unsigned short)params[3],
                        (unsigned short)params[4]);
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x00477050 (PAWN native: PlayerTextDrawShow)
int Func00477050(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000) {
            register void *e = g_004FC438->m_8->m_24de4[id];
            if (e) {
                CPlayerW39 *player =
                    g_004FC438->m_8->GetPlayer(params[1]);
                CSubW39 *sub = player->m_2d4b;
                if (sub) {
                    if ((unsigned short)params[2] < 256 &&
                        sub->m_pp[(unsigned short)params[2]]) {
                        sub->Method00488A20(params[2]);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// 0x004770c0 (PAWN native: PlayerTextDrawHide)
int Func004770C0(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (g_004FC438->m_8->GetSlotState(id)) {
            CPlayerW39 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW39 *sub = player->m_2d4b;
            if (sub) {
                if ((unsigned short)params[2] < 256 &&
                    sub->m_pp[(unsigned short)params[2]]) {
                    sub->Method00488B40(params[2]);
                    return 1;
                }
            }
        }
    }
    return 0;
}
