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
    register CNetW39 *net =
        *(CNetW39 * volatile *)&g_004FC438;
    volatile int a;
    volatile int b;
    volatile int c;
    volatile int d;
    /* B20R21: named register net=g claimed BEFORE
       params (obj 177 vs orig 176, +0x1 orig 0d
       mov ecx,[g] vs obj 15 mov edx,[g]). Prior
       axes named the pool (g->m_8, R16/R17: pool
       took ecx, g fell to eax) or params itself
       (R20: params still scheduled first into ecx).
       Naming g itself as the first claimant models
       orig exactly: mov ecx,[g]/test ecx, then
       params loads second into edx, and both pool
       accesses go through net->m_8 off the ecx base
       instead of reloading g. Same loads/semantics. */
    /* B20R22: volatile read of g itself. R21 named
       register net first yet CI still shows obj 15
       (mov edx,[g]) vs orig 0d (mov ecx,[g]), +1:
       the plain load is freely rescheduled after the
       params claimant p, so declaration order alone
       is inert. A volatile-qualified deref pins the
       g load at this statement, before p/id are
       claimed, modelling orig's first-claimant ecx
       seating (params then edx) and plausibly
       dropping the extra reg-move byte. Prior
       volatile axis was only the a-d frame locals,
       never the g load. One read, same semantics. */
    if (net) {
        /* B20R17: pool declared/loaded BEFORE id --
           prior axes (flat guard, volatile a-d top,
           int id B20R14, sub accessor B20R15, named
           pool B20R16) all kept id=params[1] as the
           first load, seating params in ecx and g in
           edx (obj 178 vs orig 176, +0x1 orig 0d
           mov ecx,[g] vs obj 15 mov edx,[g]).
           Declaration order itself was never swapped:
           loading g->m_8 first makes g the first
           claimant (ecx, as orig) and params the
           second (edx); id's unmasked int load then
           lands in eax. Same loads, same semantics. */
        /* B20R18: pool local dropped, ushort id,
           direct g->m_8 chain (obj 177 vs orig 176,
           +0x0 orig 8b mov ecx,[g] vs obj a1 mov
           eax,[g]). Pool-first B20R17 shrank 178->177
           but the named pool claimant seats pool in
           ecx and g in eax; int id (B20R14) also needs
           a movzx truncation for the slot index.
           Matched twins E90/Hide in this file use
           ushort id + direct chain and seat g in ecx,
           params in edx; that shape was never tried
           on Rot with the sub GetSlotState accessor
           (B20R15) and volatile a-d frame in place.
           Same loads, same semantics. */
        /* B20R20: register p=params claimed after the
           g test (obj 177 vs orig 176, +0x1 orig 0d
           mov ecx,[g] vs obj 15 mov edx,[g]: params
           still claims ecx ahead of g). Prior axes
           never named params itself; loading p as
           the second claimant seats g in ecx and
           params in edx as orig, and p serves id,
           GetPlayer, a-d and td so no params reload
           re-rotates. Same loads/semantics. */
        /* B20R24: p plain, register hint dropped
           (obj 177 vs orig 176, +0x1 orig 0d mov
           ecx,[g] vs obj 15 mov edx,[g]). p was
           born register in B20R20 and kept that
           hint through the named-net B20R21 and
           volatile-g-read B20R22 doses, so both
           claimants carry equal register priority
           and params still wins ecx. Plain p was
           only ever the raw params parameter
           before any net claimant existed; with
           register volatile net now the sole
           register claimant, net should seat ecx
           first and plain p fall to edx as orig,
           dropping the extra reg-move byte. Same
           loads/semantics. */
        /* B20R25: p alias eliminated, raw params used
           throughout (obj 177 vs orig 176, +0x1 orig 0d
           mov ecx,[g] vs obj 15 mov edx,[g]). The p
           local was born in B20R20 before any net
           claimant existed and survived R21 named-net,
           R22 volatile-g and R24 register-hint-drop;
           as a named local it is itself a register
           claimant that keeps params seated in ecx
           ahead of net. Raw params (a stack parameter
           loaded on demand, as in matched twins
           E90/FC0/Show in this file) was never combined
           with the volatile register net claimant:
           net should now claim ecx first and params
           fall to edx as orig, dropping the extra
           reg-move byte. Same loads/semantics. */
        /* B20R27: id local eliminated, inline cast in
           the pool-guard argument (obj 177 vs orig 176,
           +0x1 orig 0d mov ecx,[g] vs obj 15 mov
           edx,[g]). Every claimant dose (named net R21,
           volatile g R22, plain/dropped p R24/R25, net
           declared first R26) kept the named ushort id
           local, itself a register claimant whose
           params[1] load is scheduled ahead of the net
           test and seats params in ecx. Raw params
           (R25) plus no id claimant at all was never
           tried: the params[1] movzx now exists only as
           the GetSlotState argument inside the net
           branch, so net claims ecx first and params
           falls to edx as orig, dropping the extra
           reg-move byte. Same load, same semantics. */
        if (net->m_8->GetSlotState(
                (unsigned short)params[1])) {
            {
                /* B20R28: player local eliminated, sub
                   loaded straight off the GetPlayer
                   result (obj 177 vs orig 176, +0x1 orig
                   0d mov ecx,[g] vs obj 15 mov edx,[g]).
                   Claimant eliminations tried so far
                   removed p (R25) and id (R27) but kept
                   the named player local in every dose;
                   it is one more register claimant whose
                   live range overlaps sub/a-d setup.
                   Chaining GetPlayer(params[1])->m_2d4b
                   leaves sub the sole named claimant in
                   this block, reshuffling the ecx/edx
                   seating of net/params toward orig and
                   dropping the extra reg-move byte. Same
                   loads/semantics (GetPlayer result is
                   non-null on this guarded path, exactly
                   as the player deref already assumed). */
                CSubW39 *sub =
                    net->m_8->GetPlayer(params[1])->m_2d4b;
                a = params[3];
                b = params[4];
                c = params[5];
                d = params[6];
                /* B20R15: sub guard via GetSlotState
                   accessor (obj 178 vs orig 176, +0x1
                   orig 0d mov ecx,[g] vs obj 15 mov
                   edx,[g]). Prior axes: flat guard,
                   volatile a-d top, int id -- the
                   direct m_pp guard's duplicated
                   movzx/cmp keeps params/g rotated
                   and +2. The forceinline accessor
                   (matched E90/FC0 siblings in this
                   file) folds bound+slot into one
                   register-temp test, freeing ecx
                   for g and edx for params. */
                if (sub) {
                    if ((unsigned short)params[2] < 256 &&
                        sub->m_pp[(unsigned short)params[2]]) {
                        sub->Method0046FD60(params[2], a, b, c, d);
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
