// Batch 20 round 9 worker 43: 3D text label / NPC PAWN natives.
// Placeholder names encode addresses. Never run the original
// binary; static only.

struct CSubW43 {
    char _pad[0x8400];
    void *m_8400[1024];
    int Method00487F60(unsigned short id);
};

#pragma pack(push, 1)
struct CPlayerW43 {
    char _pad[0x2d4f];
    CSubW43 *m_2d4f;
};
#pragma pack(pop)

struct CPlayerPoolW43 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW43 *m_25d84[1000];
    char _pad2[0x2de6c - (0x25d84 + 1000 * 4)];
    void *m_2de6c[1000];
    CPlayerW43 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    // R9 fix4: w14 matched template -- plain inline
    // (not __forceinline) GetSlotState, register slot
    // temp (orig push edi / mov edi,m_24de4[esi] /
    // test edi / pop edi), GetPlayer bound re-check
    // not CSEd against it. fix3 (__forceinline +
    // inline g->m_8 + raw params[1] GetPlayer) was
    // obj 115 vs orig 111; fix2 direct guard was 109.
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

struct CPoolW43 {
    void *m_pp[1024];
    int Method00464210(unsigned short id);
    int Method004640F0(unsigned short a1, unsigned short a2,
                       int a3, int a4, int a5);
    int Method00464180(unsigned short a1, unsigned short a2,
                       int a3, int a4, int a5);
};

struct CNetW43 {
    char _pad[8];
    CPlayerPoolW43 *m_8;
    char _pad2[0x20 - 0xc];
    CPoolW43 *m_20;
};

extern CNetW43 *g_004FC438;

// 0x00477bd0 (PAWN native: Delete3DTextLabel)
int Func00477BD0(void *amx, int *params)
{
    if (g_004FC438->m_20 &&
        (unsigned short)params[1] < 0x400 &&
        g_004FC438->m_20->m_pp[(unsigned short)params[1]]) {
        g_004FC438->m_20->Method00464210(
            (unsigned short)params[1]);
        return 1;
    }
    return 0;
}

// 0x00477c10 (PAWN native: DeletePlayer3DTextLabel)
int Func00477C10(void *amx, int *params)
{
    // R9 fix4: pool local (forces a1 g-load, ecx=pool
    // held across slot/player/label tests as orig) +
    // same inline cast to GetPlayer (w14: re-check
    // cmp ax,1000 / jae / movzx eax,ax survives vs
    // GetSlotState; raw params[1] in fix2/fix3 forced
    // a params/ax reload, +4).
    /* B20R12: drop the named register label temp and
       test the slot directly (untried axis: prior
       doses only varied pool local / GetSlotState /
       GetPlayer cast). Obj is +4 vs orig with the
       first je displacement 0x62 vs orig 0x5e; the
       register temp costs push/pop edi on both exits
       plus mov+test reg where orig plausibly cmp-mem
       tests m_8400[labelId], accounting for the 4. */
    /* B20R16: flat early-return guard chain (nested-
       positive pool/slot/player nesting in every prior
       dose; prior axes were pool local, GetSlotState
       shape, GetPlayer cast, dropping the register label
       temp B20R12, born-initialized player/labelId
       B20R14, inline label casts B20R15 -- all inert at
       obj 115 vs orig 111, first je disp 0x62 vs orig
       0x5e).  The matched Attach twins below use flat
       early returns; sinking the cold return-0 exits
       inline after each test instead of one shared tail
       reached over the whole body should shorten the
       first je span by the excess 4 bytes.  Short-
       circuit order and calls are unchanged. */
    /* B20R18: result-preset nested-positive form
       (obj 115 vs orig 111, first je disp 0x62 vs
       orig 0x5e; prior axes were pool local,
       GetSlotState shape, GetPlayer cast, dropping
       the register label temp, born-init player/
       labelId, inline label casts, flat early-
       return guards B20R16 and flat final label
       guard B20R17 -- every form returned literal
       1/0 from separate tails).  The matched
       IsPlayerNPC twin below presets result=0 in
       eax and sets result=1 on success; adopting
       that shape here deletes the shared xor eax
       return-0 tail and one jump to it, shortening
       the body and the first je span by the excess
       4.  Guard order, short-circuiting, sub
       assignment point and the call are unchanged. */
    /* B20R27: plain inline label GetSlotState -- drop
       __forceinline (obj 112 vs orig 111, je disp
       0x5f vs orig 0x5e, prefix otherwise matching).
       Prior axes varied guard shape, ushort id
       locals, decl order, register sub and labelId
       placement, never this helper's inline kind.
       The matched CPlayerPoolW43::GetSlotState twin
       above is plain inline (its comment: forceinline
       form was +4, plain inline matched); forceinline
       here plausibly costs the extra byte in slot-test
       scheduling/register choice. Same body/semantics. */
    /* B20R29: element-pointer return from the local
       label helper instead of int state (obj 112 vs
       orig 111, je disp 0x5f vs 0x5e). Prior axes
       varied guard shape, ushort locals, decl order,
       register sub, labelId placement, helper inline
       kind and split sub assignment, but the helper
       always materialised literal 1 (xor/inc eax)
       after testing the cached m_8400 element, then
       the caller re-tested eax. Returning the element
       pointer itself (caller only tests truthiness)
       replaces that materialisation with mov eax,edi
       -- exactly the 1-byte excess -- while keeping
       the array-of-pointers access path, bound check
       and register element cache of the matched pool
       twin. Local helper only; shared pool helper and
       struct layouts untouched. Semantics identical. */
    /* B20R32: asm-guided member-helper form (obj 112
       vs orig 111, je disp 0x5f vs 0x5e). Orig
       func_00477c10.s: sub is loaded into ecx AFTER
       the label bound check (cmp dx,0x400/jae at
       0x477c53, mov ecx,[eax+0x2d4f] at 0x477c5a),
       the label element lands in esi (mov
       esi,[ecx+eax*4+0x8400]) and ecx is still the
       this for the Delete call -- i.e. GetSlotState
       is a member of the label pool (this=ecx,
       load sunk below its own bound check) and the
       pool pointer is CSEd between the two member
       calls, never seated in a callee-saved register
       as the named sub local + static helper forced.
       Derived clone keeps shared CSubW43 untouched. */
    struct CLabelSubW43 : CSubW43 {
        void *GetSlotState(unsigned short id)
        {
            if (id >= 0x400) {
                return 0;
            }
            register void *e = m_8400[id];
            return e;
        }
    };
    /* B20R20: declaration-order swap -- sub declared
       before pool (obj 112 vs orig 111, ndiff 2, pop
       edi vs orig pop esi at +0xc; every prior axis
       varied guard shape / temps / casts, never the
       local declaration order).  Allocation order
       follows declaration order in VC7.1, so sub
       should claim esi ahead of pool, matching the
       orig pop esi and possibly the 1-byte encoding
       delta that rides on the register choice. */
    /* B20R21: template-shaped ushort id locals --
       playerId/labelId born-initialized from params
       before pool (obj 112 vs orig 111, pop edi vs
       orig pop esi at +0xc). Prior axes varied guard
       shape, temps, casts, decl order of sub/pool
       (B20R20) and a lone born-init labelId
       (B20R14), but never held BOTH ids as ushort
       locals feeding every pool/label/method call,
       the shape that flipped GetPlayerTargetPlayer/
       Actor. The extra long-lived ushort claimant
       declared first should reseat the callee-saved
       pair toward orig pop esi and drop the repeated
       params reload/truncate encoding behind the
       1-byte excess. Values and call order same. */
    /* B20R22: single-ushort hybrid -- keep playerId
       as the born-init ushort local, revert labelId
       to inline (unsigned short)params[2] casts at
       both uses.  B20R21 (both ids ushort) overshot:
       obj 103 vs orig 111 (-8), having removed every
       params reload/truncate; the pre-B20R21 all-cast
       form was 112 (+1, pop edi vs orig pop esi).
       A lone born-init labelId was inert in the old
       shape (B20R14), but playerId-only in the
       current shape is untried: it keeps one
       long-lived ushort claimant for register
       seating while the two label params[2]
       reload+movzx sequences restore ~8 bytes,
       landing on orig 111.  Values/order unchanged. */
    /* B20R23: swap which id is the ushort local --
       labelId born-initialized, playerId back to inline
       (unsigned short)params[1] casts (obj 102 vs orig
       111, -9).  Arithmetic from prior doses: all-cast
       form was 112 (+1), both-ushort B20R21 was 103,
       playerId-only B20R22 is 102, so the playerId
       local alone removed ~10 bytes of params
       reload/truncate while the labelId local added
       ~1; labelId-only in this current guard shape
       (B20R14 tried it only in the old shape, inert
       at 115) should land near 112-1=111 while keeping
       one long-lived ushort claimant declared first
       for callee-saved seating.  Values/order same. */
    /* B20R24: declaration-order dose -- pool born-init
       BEFORE labelId (obj 112 vs orig 111, prefix byte
       mismatch at +0x0: orig a1 = mov eax,[g_004FC438],
       obj 8b = params load for the labelId born-init
       declared first in B20R23).  Prior axes varied
       which id is the ushort local (B20R21 both,
       B20R22 playerId-only, B20R23 labelId-only) and
       sub/pool order (B20R20), but labelId-first
       declaration was never reordered against pool:
       pool-first restores the orig a1 g-load as the
       first instruction and interleaves the labelId
       params[2] truncate after the m_8 load, the
       scheduling behind the 1-byte excess.  Guard
       order, values and calls unchanged. */
    /* B20R25: register hint on sub (CI diff at +0xa:
       orig 56 74 5e = push esi / je +0x5e, obj
       8b 44 24 08 = mov eax,[esp+8] params load
       scheduled before the pool test). Prior axes
       varied guard shape, ushort id locals, decl
       order of sub/pool (B20R20) and labelId vs
       pool (B20R24), but never a register hint on
       sub/pool themselves. Orig claims a callee-
       saved seat (esi) up front, before the pool
       null branch; a register sub declared first
       asks VC to push esi at that point and sink
       the params[1] load below the je, matching
       the orig prefix. Hint only, semantics same. */
    /* B20R31: asm-guided -- drop the register hint on
       sub (obj 112 vs orig 111, je disp 0x5f vs 0x5e).
       Orig asm/text/func_00477c10.s: esi is the playerId
       index (movzx esi,ax at 0x477c2b, slot element in
       edi push/pop) and is then reused for the label
       element (mov esi,[ecx+eax*4+0x8400] at 0x477c63);
       sub itself lives in ecx (mov ecx,[eax+0x2d4f] at
       0x477c5a, array base and thiscall this, never a
       callee-saved register).  The B20R25 register hint
       (added before B20R26 deferred labelId into the
       player guard) makes sub claim esi, forcing the
       label element / this setup around it -- the
       1-byte excess.  Plain sub should seat in ecx as
       in orig, freeing esi for playerId/label element.
       Semantics identical. */
    /* B20R32: no named sub local (see above). */
    CPlayerPoolW43 *pool = g_004FC438->m_8;
    /* B20R26: labelId declaration deferred inside the
       player guard (CI diff at +0xa: orig 56 74 5e =
       push esi / je +0x5e right after the pool test,
       obj 8b 44 24 08 = params load scheduled before
       that je).  Prior axes varied which id is a
       ushort local (B20R21-23), decl order of
       labelId vs pool (B20R24) and a register hint on
       sub (B20R25), but labelId was always born-init
       unconditionally at function scope, so its
       params[2] load must be hoisted above the pool
       branch.  Declaring it only after pool/slot/
       player all pass makes every params load
       conditional on the pool test, sinking them
       below the je and letting the callee-saved push
       for sub sit where orig has it.  Same values,
       guard order and calls; only the load point of
       params[2] moves (no side effect). */
    if (pool &&
        pool->GetSlotState((unsigned short)params[1])) {
        CPlayerW43 *player =
            pool->GetPlayer((unsigned short)params[1]);
        if (player) {
            unsigned short labelId = (unsigned short)params[2];
            /* B20R28: split the sub assignment out of the
               helper argument (obj 112 vs orig 111, je disp
               0x5f vs 0x5e, prefix otherwise matching; prior
               axes varied guard shape, ushort locals, decl
               order, register sub, labelId placement and
               helper inline kind, never assign-in-argument
               vs split statement). Evaluating sub=player->
               m_2d4f as its own statement lets VC seat sub
               in its callee-saved register before the inline
               slot test instead of preserving the assignment
               result across argument setup, plausibly the
               1-byte excess. Same value/order/call. */
            /* B20R32: member calls on player->m_2d4f
               twice; VC CSEs the load into ecx as orig. */
            if (((CLabelSubW43 *)player->m_2d4f)->
                    GetSlotState(labelId)) {
                player->m_2d4f->Method00487F60(labelId);
                return 1;
            }
        }
    }
    return 0;
}


// 0x00477c80 (PAWN native: Attach3DTextLabelToPlayer)
int Func00477C80(void *amx, int *params)
{
    CPoolW43 *pool = g_004FC438->m_20;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x400 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    return pool->Method004640F0((unsigned short)params[1],
                                (unsigned short)params[2],
                                params[3], params[4],
                                params[5]) != 0;
}

// 0x00477cd0 (PAWN native: Attach3DTextLabelToVehicle)
int Func00477CD0(void *amx, int *params)
{
    CPoolW43 *pool = g_004FC438->m_20;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x400 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    return pool->Method00464180((unsigned short)params[1],
                                (unsigned short)params[2],
                                params[3], params[4],
                                params[5]) != 0;
}

// 0x00478120 (PAWN native: IsPlayerNPC)
int Func00478120(void *amx, int *params)
{
    // R9 fix4: split the doubled accessor (fix3 obj 67
    // vs orig 72, register e/n cmp-mem folded inside
    // IsNPC) into GetSlotState (register e forces
    // push edi / mov edi,m_24de4[esi] / test / pop edi
    // as in DeletePlayer3DTextLabel) + register npc
    // local in the caller (orig movzx edx,dx /
    // mov esi,m_2de6c[edx] / test esi, esi pushed
    // before edi as the slot index). Single bound
    // check, ecx=pool held, result preset in eax.
    int result = 0;
    if (g_004FC438 && g_004FC438->m_8 &&
        g_004FC438->m_8->GetSlotState(
            (unsigned short)params[1])) {
        register void *n =
            g_004FC438->m_8->m_2de6c[(unsigned short)params[1]];
        if (n) {
            result = 1;
        }
    }
    return result;
}
