// Batch 20 round 9 worker 35: PAWN natives
// 0x00476360 TextDrawSetProportional,
// 0x004763b0 TextDrawSetSelectable,
// 0x004763f0 TextDrawSetPreviewModel,
// 0x00476430 TextDrawSetPreviewRot
int Func00476430(void *amx, int *params)
{
    /* B20R15: direct params arguments, no frame locals
     * at all (volatile locals + volatile g read B20R12
     * obj 134 vs orig 125, prefix +0x3 8b vs a1: the
     * volatile g read emitted mov eax,[g] not a1, and
     * four volatile locals forced frame copies plus
     * reload pushes for the setter args).  Every prior
     * axis kept some local copy (float, plain int,
     * volatile int); passing p[2]..p[5] straight to the
     * int setter lets VC push/mov the params dwords
     * directly into the setter arg slots -- the orig
     * sub 0xc frame copies between test ecx and je --
     * and the plain g read restores the a1 encoding. */
    register int *p = params;
    CPoolW35W *pool = (CPoolW35W *)g_004FC438->m_1c;
    if (pool) {
        if (pool->GetSlotState((unsigned short)p[1])) {
            pool->SetPreviewRot((unsigned short)p[1], p[2],
                                p[3], p[4], p[5]);
            return 1;
        }
    }
    return 0;
}

// 0x004763f0 TextDrawSetPreviewModel
int Func004763F0(void *amx, int *params)
{
    CPoolW35M *pool = (CPoolW35M *)g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    // B20R10F: positive-if layout (w34 proven); obj was
    // same size but fail block sat mid-function (je/jae
    // to +0x25, jne over xor/ret), orig je/jae to fail
    // at end after success fallthrough.
    if (pool->GetSlotState((unsigned short)params[1])) {
        pool->SetPreviewModel((unsigned short)params[1],
                              (unsigned short)params[2]);
        return 1;
    }
    return 0;
}

// 0x00476430 TextDrawSetPreviewRot
int Func00476430(void *amx, int *params)
{
    // B20R10F: volatile locals declared at top but
    // assigned after the pool load (w39 Rot placement);
    // initialized-before-pool scheduled the frame copies
    // ahead of the a1 g load (+0x3 8b vs a1, obj +13).
    // Orig: sub 0xc, a1, pool->ecx, test ecx, copies
    // x/y/z/zoom to frame (x reusing params arg slot),
    // then je to fail at end.
    volatile int x;
    volatile int y;
    volatile int z;
    volatile int zoom;
    // B20R12: volatile read of g_004FC438 as a sequencing
    // barrier, plain unconditional copies after the pool
    // load (comma condition B20R11F obj +9, prefix +0x3
    // 8b vs orig a1: the volatile copies hoisted ahead of
    // the non-volatile g load, same hoist that sank plain
    // post-pool copies in B20R10F).  A volatile g read is
    // sequenced before the volatile frame copies, so orig
    // order sub 0xc / a1 / pool->ecx / test ecx / copies /
    // je should emit with no extra instruction (a1 is the
    // same encoding); copies stay unconditional as orig.
    CPoolW35W *pool =
        (CPoolW35W *)(*(CNetW35 * volatile *)&g_004FC438)->m_1c;
    int *p = params;
    x = p[2];
    y = p[3];
    z = p[4];
    zoom = p[5];
    if (pool) {
        if (pool->GetSlotState((unsigned short)p[1])) {
            pool->SetPreviewRot((unsigned short)p[1], x,
                                y, z, zoom);
            return 1;
        }
    }
    return 0;
}

// 0x004764b0 TextDrawSetPreviewVehCol
int Func004764B0(void *amx, int *params)
{
    register int *p = params;
    CPoolW35W *pool = (CPoolW35W *)g_004FC438->m_1c;
    // B20R10F: nested positive-if layout; obj +3 with
    // jne at +0xa where orig has push esi then je to
    // fail at end (fail block sat mid-function).
    if (pool) {
        // B20R11F: manual id/m_pp guard split (orig params
        // esi, slot index edx; GetSlotState inline seated
        // params edx / index esi, 4 byte diffs same size)
        // B20R12: register id (manual guard B20R11F obj +2,
        // only the pool-je displacement differs at +0xc, so
        // the extra 2 bytes sit in the body).  A plain local
        // seats id in ax (accumulator cmp ax,0x800) and then
        // needs movzx edx,ax to index m_pp/m_2000; a register
        // hint should seat it in dx via movzx edx,word[p+4]
        // so edx indexes directly -- cmp dx,0x800 costs +1
        // over cmp ax but the movzx edx,ax (3) dies, net -2.
        /* B20R15: plain (non-register) id combined with
         * the B20R14 implicit argument conversion
         * (register id + implicit still obj +2, je
         * displacement at +0xc 0x3e vs orig 0x3c, so the
         * body is 2B long).  Register id seats in dx,
         * which the c1 dword load then needs, forcing
         * id into a callee-saved register with a
         * push/pop pair (+2) that cancels the implicit
         * conversion saving; plain id seats in ax
         * (cmp ax,0x800 is 1B shorter than cmp dx),
         * indexes via movzx edx,ax, and leaves dx/si
         * free for the colour words -- plain id was
         * only ever paired with explicit casts, never
         * with implicit conversion. */
        unsigned short id = (unsigned short)p[1];
        if (id < 0x800 && pool->m_pp[id]) {
            pool->SetPreviewVehCol(id, p[2], p[3]);
            return 1;
        }
    }
    return 0;
}
