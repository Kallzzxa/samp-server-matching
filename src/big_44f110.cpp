// Decompiled function from samp-server.exe (SA-MP 0.3.DL-R1),
// MEGA batch 16 worker b7 (big function).
//
// 0x0044f110 (2341 bytes): RakNetStatistics::StatisticsToString
// (static, cdecl, plain RET; args: RakNetStatistics *s,
// char *buffer, int verbosityLevel). Verbosity dispatch in the
// original is 1 = medium (with instantaneous KBits/sec from
// function-static lastTime/lastBytesSent/lastBytesReceived at
// 0x004ed5c8/0x004ed5d0/0x004ed5d8), 2 = high, 4 = low; any
// other value writes nothing. A NULL s writes the NULL message.
// All four format strings below are byte-exact copies of the
// .rdata strings at 0x004ba758 / 0x004ba5e8 / 0x004ba0e0 /
// 0x004b9fd0 (including the "in of order" typo in the high one).
//
// Field layout matches the accumulate operator at 0x0044fae0
// (src/smallfuncs37.cpp CUnk0044FAE0): offsets 0x20-0x2f, 0x7c
// and 0xb4 are never touched by either function. Bit counters
// are unsigned __int64 and are printed as bytes via (x + 7) >> 3.
// In the medium/low branches those results are cast to
// unsigned int (only the low dword is pushed); in the high
// branch they are NOT cast, so 8-byte values are pushed for %u
// conversions -- that mismatch is in the original and is
// preserved here, since it is what the codegen does.
//
// Rate math: the original computes 1.0/elapsed once (fdivr/fld
// 1.0 + fdiv) and multiplies, in both the medium and high
// branches. Packetloss has NO casts: u64 * 100.0f / u64 is
// float arithmetic (fmul dword ptr), so its actualBitsSent
// conversion is u64->float, distinct from the u64->double
// conversion for KBits/sec sent. With (double) casts the
// compiler CSE-retains that conversion across the whole high
// sprintf and the function comes out ~64 bytes short; plain
// division by elapsed instead of the reciprocal was ~78
// bytes short.
//
// Callees: 0x0044e910 RakNet::GetTime (ms tick; declared
// unsigned int here because the high branch converts the
// elapsed difference as unsigned, while the medium branch
// converts its time difference as signed -- see below),
// 0x0049f710 sprintf.

extern unsigned int Helper0044E910();                        // RakNet::GetTime
extern int Helper0049F710(char *buf, const char *fmt, ...); // sprintf

// Batch 17 round 4: the medium-branch rate variables (orig
// 0x004ed5c8/0x004ed5d0/0x004ed5d8) as file-scope non-static
// globals, with GROUPED u64 assignments (the batch-16 form).
// Localization of round 3's -5 (obj 2336 vs orig 2341): the
// split dword stores let the compiler CSE the actualBitsSent
// low load into eax (saving orig's reload at +171, -6, paying
// mov ecx,eax +2 and mov edx,[lastBytesSent] 6 vs mov eax,[..]
// 5, net -3 in the rate cluster), and the changed live ranges
// flipped the medium sprintf tail scheduling (-2; that tail
// was byte-exact in batch 16). Everything else is same-size
// scheduling. Round 2's globals+split->>32 form was +21, but
// that was the two __aullshr libcalls and the c0/e0 reloads
// for the shift operand, not the globals: round 2 reproduced
// orig's may-alias serialization exactly (sub esp,0x18 /
// mov [lastTime],eax / mov edi,[esi+0xc4]), where function
// statics (address never taken, provably not *s) let the
// lastTime store sink to +288 and grouped all assignment
// loads before the stores. Globals + grouped assignments is
// the untested combination: may-alias should interleave the
// assignment load/store pairs as in orig (+171 load c0, fmul,
// store low, load c4, store high, fstp, load e0, store,
// fstp st, load e4, store) and pin the lastTime store right
// after sub esp, while the grouped form keeps the batch-16
// rate cluster and medium tail byte-exact.
unsigned int g_StatisticsToString_lastTime;
unsigned __int64 g_StatisticsToString_lastBytesSent;
unsigned __int64 g_StatisticsToString_lastBytesReceived;

struct RakNetStatistics {
    unsigned int messageSendBuffer[4];              // 0x00 SP/HP/MP/LP
    unsigned int messagesSent[4];                   // 0x10
    char _pad20[0x10];                              // 0x20 unused here
    /* R86: const on the two staging-array fields.
       Asm: sole cluster +0x380 orig mov edi,[esi+0x108]
       (queue load) BEFORE mov [esp+0x78],ecx (spill of
       reliableMessageDataBitsResent low, loaded
       [esi+0x90] at +0x33c), then received-kbits fmul
       0.001 at +0x38a; obj emits spill first, queue
       load one slot late (R85 switch dispatch
       rejected, cluster unchanged). Const was dosed
       on fields 0x90/0x98/0xc0/0xe0/0xe8/0x108/0x110/
       0x118, on the s parameter (R81) and on every FP
       local, all inert, but never on these arrays,
       whose staging copies ([esi+0x68..0x50] then
       [esi+0x48..0x30] into [esp+0x10..0x4c],
       +0x28f..+0x313) are the last non-const field
       loads in the forest preceding the cluster.
       Qualifier flags are proven scheduler tie-break
       input at this slot (B18R14). Read-only in TU,
       high branch only; loads/stores/shifts/vararg
       slots bit-identical, size should stay 2341.
       Risk: flag canonicalizes (cluster unchanged). */
    unsigned __int64 messageDataBitsSent[4]; /* R145: cumulative const drop all 15 fields (obj 2351 vs orig 2341, +0x380 spill/load swap; signedness/cast-removal/optimize-x/alias inert r139-144, fields added singly inert exact-era never removed cumulatively, upstream non-const. Confirm size toward 2341/cluster flip; refute inert 2351) */  // 0x30
    unsigned __int64 messageTotalBitsSent[4]; // 0x50
    unsigned int sentPacketsContainingOnlyAcks;     // 0x70
    unsigned int acksSent;                          // 0x74
    unsigned int acksInSendBuffer;                  // 0x78
    char _pad7c[4];                                 // 0x7c unused here
    unsigned __int64 ackBitsSent;                   // 0x80
    unsigned int sentPacketsWithOnlyAcksAndResends; // 0x88
    unsigned int reliableMessagesResent;            // 0x8c
    /* B20R36: const on the competitor field itself.
       Asm evidence: sole cluster +0x380 -- orig mov
       edi,[esi+0x108] (queue load) BEFORE mov
       [esp+0x78],ecx, the spill store of this field's
       low dword (loaded [esi+0x90] at +0x33c, high in
       edx); obj emits the spill store first, queue
       load one slot late.  Every prior dose varied
       the queue side (local type/qualifiers/position,
       R33 signed field, R34 const field, B20R35 cast
       in the argument tree) or the FP trees; the
       staging-store competitor's own load node was
       never touched.  Qualifier flags are proven
       scheduler tie-break input at exactly this slot
       (B18R14 const conversions moved the first diff
       +0x2d8 -> +0x386), so const on the field whose
       spill competes with the queue load is the fresh
       input on the other side of the swap.  Field is
       read-only in this TU (two high-branch argument
       reads); loads, spill, shifts and vararg slots
       stay bit-identical, size should stay 2341.
       Risk: qualifier canonicalizes (cluster
       unchanged). */
    /* R139: field back to unsigned, casts below dropped.
       Sole cluster +0x380: orig mov edi,[esi+0x108] queue
       load 0x44f490 BEFORE mov [esp+0x78],ecx spill of this
       field's low dword (ecx=[esi+0x90] 0x44f44c, high edx
       [esi+0x94] 0x44f482) and fmul 0.001 0x44f49a; obj
       spill first, queue load one slot late (R137 stats
       alias, R138 const-cast messagesSent +10 both inert/
       regressed, not retried). Signedness here was an R78
       dose kept inert, and it is the only signed 64-bit
       counter in the struct -- every other bit counter and
       the upstream RakNet field are unsigned; the signed
       type forced the R88/R93 (unsigned __int64) casts on
       both uses of the competitor tree whose spill competes
       at the swap. Restoring the identified unsigned type
       and dropping both casts removes those conversion
       nodes above the ecx/edx loads in the current forest
       (const fields/casts, stats alias all postdate R78).
       Const kept to isolate signedness. Bits, add/sub,
       shifts, spill, pushes and vararg slots identical,
       size should stay 2341. Confirm: cluster flips or
       first diff past +0x380; refute: identical diff
       (canonicalised) or size change. */
    __int64 reliableMessageDataBitsResent; // 0x90 /* R140: restore pre-R139 signed field + casts; obj 2351 vs orig 2341, sole cluster +0x380 orig mov edi,[esi+0x108] 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a. File at r138-record 446e9f8b is byte-identical to r137 dose state measured 2341 exact, no units.csv flag change; R139 unsigned change is the only delta vs that forest, kept on an unverified already-2351 baseline claim. Confirm: size returns 2341 (R139 owned the +10, cluster +0x380 sole diff as before). Refute: stays 2351 (baseline claim proven, signedness axis closed, next axis is accumulated const-cast removal). Bits/shifts/spill/slots identical either way. */
    /* R82W84: const on reliableMessageTotalBitsResent.
       Asm: sole cluster +0x380 orig mov edi,[esi+0x108]
       (queue load) BEFORE mov [esp+0x78],ecx (spill of
       reliableMessageDataBitsResent low, loaded
       [esi+0x90] at +0x33c), then received-kbits fmul
       0.001 at +0x38a; obj emits spill first, queue load
       one slot late. Const was dosed on fields 0x90/
       0xc0/0xe0/0xe8/0x108/0x110/0x118 and on the s
       parameter (R81), all inert, but never on this
       field -- the other half of the competitor pair,
       whose (total-data+7)>>3, (total+7)>>3 and
       packetloss conversion trees bracket the swap.
       Qualifier flags are proven scheduler tie-break
       input at this slot (B18R14). Read-only in TU;
       loads/shifts/conversion/vararg slots bit-
       identical, size should stay 2341. Risk: flag
       canonicalizes (cluster unchanged). */
    unsigned __int64 reliableMessageTotalBitsResent;// 0x98
    unsigned int messagesWaitingForAck;             // 0xa0
    unsigned int messagesUnsplit;                   // 0xa4
    unsigned int messagesSplit;                     // 0xa8
    unsigned int messageSplitsPerformed;            // 0xac
    unsigned int packetsSent;                       // 0xb0
    char _padb4[4];                                 // 0xb4 unused here
    unsigned __int64 additionalEncryptionBits;      // 0xb8
    /* B20R53: const on actualBitsSent field. Asm: cluster
       +0x36c orig and ebx,0x80000000 (sign mask of this
       field's high dword, loaded mov edi,[esi+0xc4] at
       +0x356, mov ebx,edi) BEFORE mov edx,[esi+0x94]
       (reliableMessageDataBitsResent high); obj emits the
       [esi+0x94] load first, AND one slot late (B20R52 sent
       *0.001-to-arg moved cluster +0x380 -> +0x36c). Const
       was dosed on competitor 0x90 field (B20R36), badBits
       0xe8 (B20R38), queue 0x108 (R34) and actualBitsReceived
       0xe0 (B20R49), all inert at old cluster, but never on
       this field whose conversion tree owns the AND node.
       Qualifier flags are proven scheduler tie-break input
       here (B18R14). Read-only in TU; loads/conversion/
       vararg slots bit-identical, size should stay 2341.
       Risk: qualifier canonicalizes (cluster unchanged). */
    unsigned __int64 actualBitsSent;          // 0xc0
    unsigned int sequencedMessagesOutOfOrder; // 0xc8 /* B20R98: const field itself (const-cast arg R96 inert, field never const-declared); cluster +0x380 queue load vs spill order. Confirm flip/past cluster size2341; refute identical. */
    unsigned int sequencedMessagesInOrder;    // 0xcc /* B20R95: const on sequencedMessagesInOrder. Asm: sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx resent-low spill 0x44f496 and fmul 0.001 0x44f49a; obj spill first, queue load one slot late (R94 unsigned-long queue cast, R93 competitor header cast, R91/R89/R87 const ordered/split fields all inert). Const was dosed on fields 0x30/0x50/0x90/0x98/0xc0/0xd0/0xd4/0xe0/0xe8/0x104/0x108/0x110/0x118, s parameter and every FP local, but never this field: next load node outward in reverse push order after R91, mov edi,[esi+0xcc] at 0x44f4f9 immediately following push edi (orderedMessagesOutOfOrder) at 0x44f4f8. Qualifier flags are proven scheduler tie-break input at this slot (B18R14). Read-only in TU; load/push/vararg slot bit-identical, size should stay 2341. Confirm: cluster +0x380 flips or first diff moves past it; refute: identical diff or size change. */
    /* B20R91: const on orderedMessagesOutOfOrder. Asm:
       sole cluster +0x380 orig mov edi,[esi+0x108]
       (queue load, 0x44f490) BEFORE mov [esp+0x78],ecx
       (reliableMessageDataBitsResent low spill, 0x44f496)
       and received-kbits fmul 0.001 at 0x44f49a; obj
       emits spill first, queue load one slot late (R90
       long overlay, R89 const orderedMessagesInOrder,
       R88 explicit-unsigned competitor, R87 const split
       field, R86 const staging arrays all inert). Const
       was dosed on fields 0x30/0x50/0x90/0x98/0xc0/0xd4/
       0xe0/0xe8/0x104/0x108/0x110/0x118, the s parameter
       and every FP local, but never on this field: in
       orig reverse push order its load mov edi,[esi+0xd0]
       at 0x44f4f2 immediately follows push edi
       (orderedMessagesInOrder) at 0x44f4f1, the next
       untried load node outward from the swap after
       R89. Qualifier flags are proven scheduler
       tie-break input at this slot (B18R14). Read-only
       in TU; load/push/vararg slot bit-identical, size
       should stay 2341 = orig. Confirm: cluster +0x380
       flips or first diff moves past it. Refute:
       identical diff (flag canonicalizes) or size
       change. */
    unsigned int orderedMessagesOutOfOrder;   // 0xd0
    /* B20R89: const on orderedMessagesInOrder. Asm:
       sole cluster +0x380 orig mov edi,[esi+0x108]
       (queue load, 0x44f490) BEFORE mov [esp+0x78],ecx
       (reliableMessageDataBitsResent low spill) and
       received-kbits fmul 0.001 at 0x44f49a; obj emits
       spill first, queue load one slot late (R88 explicit
       unsigned competitor, R87 const split field, R86
       const staging arrays all inert). Const was dosed
       on fields 0x30/0x50/0x90/0x98/0xc0/0xe0/0xe8/0x104/
       0x108/0x110/0x118, s parameter and every FP local,
       but never on this field -- next argument after
       queue and split in reverse push order, its load
       mov edi,[esi+0xd4] at 0x44f4eb immediately follows
       push edi (split) at 0x44f4ea, nearest untried load
       node to the swap after R87. Qualifier flags are
       proven scheduler tie-break input here (B18R14).
       Read-only in TU; load/push/vararg slot bit-
       identical, size should stay 2341 = orig. Risk:
       flag canonicalizes (cluster unchanged). */
    unsigned int orderedMessagesInOrder;      // 0xd4
    unsigned int packetsReceivedGood;               // 0xd8
    unsigned int packetsReceivedBad;                // 0xdc
    /* B20R49: const on actualBitsReceived field. Asm: sole cluster
       +0x380 orig mov edi,[esi+0x108] before mov [esp+0x78],ecx /
       fmul 0.001; that fmul tails this field's conversion tree
       (loads [esi+0xe0]/[esi+0xe4], fmul st1 at +0x378 immediately
       before the swap). Const was dosed on competitor 0x90 field
       (B20R36), bracketing badBits 0xe8 (B20R38) and queue 0x108
       (R34), register on every FP local incl. receivedBits
       (B20R44) and elapsedTime (B20R48), all inert; never const
       on this field whose loads feed the fmul closing the swap.
       Read-only in TU; loads/conversion/slots bit-identical. */
    unsigned __int64 actualBitsReceived;      // 0xe0 (good)
    /* B20R38: const on badBitsReceived. Asm evidence:
       sole cluster +0x380 is bracketed by this
       field's loads -- orig mov eax,[esi+0xe8] at
       +0x37a, then mov edi,[esi+0x108] (queue),
       mov [esp+0x78],ecx (reliableData spill),
       fmul 0.001, mov ecx,[esi+0xec] (badBits high);
       obj emits the spill store before the queue
       load. Const was dosed on the queue field
       (R34), competitor reliableData field (B20R36)
       and FP locals (B18R14, proven tie-break input
       at this slot), never on the field whose two
       loads bracket the swap. Read-only in TU;
       loads/vararg slots bit-identical, size should
       return to 2341 with the B20R38 revert above.
       Risk: qualifier canonicalizes (cluster stays)
       or medium/low reads reschedule. */
    unsigned __int64 badBitsReceived;         // 0xe8
    unsigned int acksReceivedGood;                  // 0xf0
    unsigned int duplicateAcksReceived;             // 0xf4
    unsigned int messagesReceivedValid;             // 0xf8
    unsigned int messagesReceivedInvalid;           // 0xfc
    unsigned int duplicateMessagesReceived;         // 0x100
    /* B20R87: const on splitMessagesWaitingForReassembly.
       Asm: sole cluster +0x380 orig mov edi,[esi+0x108]
       (queue load, 0x44f490) BEFORE mov [esp+0x78],ecx
       (reliableMessageDataBitsResent low spill) and the
       received-kbits fmul 0.001 at +0x38a; obj emits the
       spill first, queue load one slot late (R86 const
       staging arrays, R85 switch, R84 nested scope, R83
       drop-volatile all inert). Const was dosed on
       fields 0x30/0x50/0x90/0x98/0xc0/0xe0/0xe8/0x108/
       0x110/0x118, on the s parameter (R81) and on every
       FP local, but never on this field -- the argument
       immediately preceding the queue argument, whose
       load mov edi,[esi+0x104] at 0x44f4e4 directly
       follows push edi (queue) at 0x44f4e3, making it
       the nearest untried load node in the call forest
       to the swap. Qualifier flags are proven scheduler
       tie-break input at this slot (B18R14). Read-only
       in TU; load/push/vararg slot bit-identical, size
       should stay 2341. Risk: flag canonicalizes
       (cluster unchanged). */
    unsigned int splitMessagesWaitingForReassembly; // 0x104
    /* R33: signed field type for the queue count (sole
       cluster +0x380: orig mov edi,[esi+0x108] before
       mov [esp+0x78],ecx / received-kbits fmul, obj
       staging store first, load one slot late; every
       prior dose varied the LOCAL's type/qualifiers/
       position or inline form B20R31, never the field
       declaration itself).  The load/push/vararg slot
       are bit-identical; the signed member type is a
       fresh IL tie-break input at the load source.
       Field is read only by that one high-branch
       argument.  Size should stay 2341.
       R34: signed field alone inert (same sole cluster
       +0x380, obj mov [esp+0x78],ecx first), so add
       const to the field declaration itself -- const
       was only ever on locals/conversion trees
       (B18R14 proved qualifier flags move this exact
       scheduler slot), never on the member being
       loaded.  Read-only in this TU, so the load,
       push and vararg slot stay bit-identical and
       size should stay 2341; only the load node's
       IL qualifier flags change. */
    /* B20R37: volatile on the queue field declaration
       itself (const volatile int).  Asm evidence: sole
       cluster +0x380 -- orig mov edi,[esi+0x108] (queue
       load, held in edi to push edi at +0x3d3) BEFORE
       mov [esp+0x78],ecx (spill of reliableMessage-
       DataBitsResent low, loaded [esi+0x90] at +0x33c)
       and the received-kbits fmul 0.001 at +0x38a; obj
       emits the spill store first, queue load one slot
       late.  Volatile was dosed on the queue LOCAL
       (B19R12/B20R15, home slot +8) and on a getter
       (B20R28, +8), and the field itself got signed
       (R33) and const (R34), but never volatile: with
       the B20R31 inline-argument form there is no
       local to materialise, so the single load's IL
       node gains the volatile flag -- qualifier flags
       are proven scheduler tie-break input at exactly
       this slot (B18R14) -- while load, push and
       vararg slot stay bit-identical.  Field has this
       one read in the TU; size should stay 2341.
       Risk: flag canonicalizes (cluster unchanged) or
       the sequenced load pins too late/early. */
    /* B20R38: revert B20R37 volatile (regressed:
       obj 2349 vs orig 2341, prefix diff +0xe orig
       test esi,esi / push edi vs obj push edi first
       -- volatile member flipped prologue scheduling
       and added 8 bytes, same home-slot cost as
       every prior volatile form). Back to const int,
       the exact-size 2341 form with sole cluster
       +0x380. */
    int messagesInInternalOutputQueue;        // 0x108
    char _pad10c[4];                                // 0x10c
    /* R75W01: const on bitsPerSecondOverLastSecond.
       Asm: sole cluster +0x380 orig mov edi,[esi+0x108]
       (queue load) BEFORE mov [esp+0x78],ecx
       (reliableMessageDataBitsResent low spill), then
       received-kbits fmul 0.001; obj spill first, queue
       load one slot late (B20R74 cast-outside identity
       add inert). Const was dosed on fields 0x90/0xc0/
       0xe0/0xe8/0x108 and on every FP local incl.
       instKbits, but never on this field, whose
       fld [esi+0x110]/fmul/fstp [esp] tree is the last
       FP tree the queue value is held in edi across
       before push edi. Qualifier flags are proven
       scheduler tie-break input at this slot (B18R14).
       Read-only in TU (medium + high reads); loads,
       fmul and vararg slots bit-identical, size should
       stay 2341. Risk: flag canonicalizes. */
    double bitsPerSecondOverLastSecond;       // 0x110
    unsigned int connectionStartTime;         // 0x118 /* R80 */

    static void StatisticsToString(RakNetStatistics *s, char *buffer,
                                   int verbosityLevel);
};

// B19R8: R7 forceinline-helper form was inert (same
// size, same sole diff +0x386 orig mov [esp+0x78],ecx
// staging store before the received-kbits fmul 0.001,
// obj fmul first), so the helper is removed; the new
// lever is at the received-kbits local/call below.
//
// B20R8: helper for the high branch's last argument
// (see the B20R8 note at the call).  The queue count
// is passed only to sequence its load ahead of the
// * 0.001 in the body; it is otherwise unused.
static __forceinline double ScaleKbitsReceived(
    double kbits, int queueMessages) // B20R10: signed, see below
{
    (void)queueMessages;
    return kbits * 0.001;
}

/* B20R150: optimize-x pragma dropped, default blended
   scheduling restored (exact 2341 post-R148 if-chain,
   R149 register-drop inert, sole cluster +0x380 orig
   mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov
   [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a,
   obj spill first). Pragma added R143 at 2351, inert,
   own note said drop on refute, never removed through
   R144-R149 cumulative drops; orig interleave is
   blended-model (zero LEA/CMOV, x87 throughout), so
   Pentium-Pro scheduling is the sole remaining
   non-orig artifact in the exact-size forest.
   Confirm: cluster +0x380 flips or first diff moves
   past it at size 2341. Refute: identical cluster
   (pragma canonicalised, axis closed) or size moves.
   Semantics/mangling/EH unchanged. */
void RakNetStatistics::StatisticsToString(RakNetStatistics *const s, /* R81: top-level const on s param; sole cluster +0x380 orig mov edi,[esi+0x108] before mov [esp+0x78],ecx spill/fmul, obj spill first (R80 const connectionStartTime, R79 implicit receivedBits, R77 array-overlay queue all inert). Qualifier flags dosed on fields/locals/queue tree but never on the s parameter whose ESI base feeds both competing loads; s never reseated, loads/spill/vararg slots bit-identical, size should stay 2341. Risk: flag canonicalizes. */
                                          char *buffer,
                                          int verbosityLevel)
{
    if (s == 0) {
        Helper0049F710(buffer, "stats is a NULL pointer in statsToString\n");
    } else if (verbosityLevel == 1) { /* R148: sequential if/else dispatch restored, switch dropped (obj 2351 vs orig 2341, sole cluster +0x380 queue load 0x44f490 before spill 0x44f496/fmul 0x44f49a, obj spill first; orig dispatch is cmp eax,1/jnz 0x44f13e, cmp eax,2/jnz 0x44f379, cmp eax,4 0x44f8e0, no jump table. Switch R85 inert at exact 2341 but kept through const-cast walk +10 and cumulative cast/alias/field-const/7ULL drops R142-R147 all inert at 2351; it is the sole remaining non-orig dispatch artifact. Confirm size toward 2341 or first diff past +0x380; refute inert 2351 identical cluster. Semantics identical: 1/2/4 branches, other values no-op) */
        // Medium: instantaneous rates since the previous call.
        // The statics are the globals at 0x004ed5c8 (lastTime),
        // 0x004ed5d0 (lastBytesSent) and 0x004ed5d8
        // (lastBytesReceived); the byte counters are stored in
        // full but only their low 32 bits take part in the
        // difference, which is converted as unsigned int. The
        // time difference is converted as signed int.
        unsigned int currentTime = Helper0044E910();
        if (g_StatisticsToString_lastTime == 0)
            g_StatisticsToString_lastTime = s->connectionStartTime;
        double inverseElapsedTime =
            1.0 / ((int)(currentTime - g_StatisticsToString_lastTime) *
                   0.001);
        double bytesSentPerSecond =
            (double)(unsigned int)(s->actualBitsSent -
                                   g_StatisticsToString_lastBytesSent) *
            inverseElapsedTime;
        double bytesReceivedPerSecond =
            (double)(unsigned int)(s->actualBitsReceived -
                                   g_StatisticsToString_lastBytesReceived) *
            inverseElapsedTime;
        g_StatisticsToString_lastBytesSent = s->actualBitsSent;
        g_StatisticsToString_lastBytesReceived = s->actualBitsReceived;
        g_StatisticsToString_lastTime = Helper0044E910();
        Helper0049F710(
            buffer, "Messages in Send buffer: %u\n"
            "Messages sent: %u\n"
            "Bytes sent: %u\n"
            "Acks sent: %u\n"
            "Acks in send buffer: %u\n"
            "Messages waiting for ack: %u\n"
            "Messages resent: %u\n"
            "Bytes resent: %u\n"
            "Packetloss: %.1f%%\n"
            "Messages received: %u\n"
            "Bytes received: %u\n"
            "Acks received: %u\n"
            "Duplicate acks received: %u\n"
            "Inst. KBits per second: %.1f\n"
            "KBits per second sent: %.1f\n"
            "KBits per second received: %.1f\n",
            s->messageSendBuffer[0] + s->messageSendBuffer[1] +
                s->messageSendBuffer[2] + s->messageSendBuffer[3],
            s->messagesSent[0] + s->messagesSent[1] +
                s->messagesSent[2] + s->messagesSent[3],
            (unsigned int)((s->actualBitsSent + 7) >> 3),
            s->acksSent,
            s->acksInSendBuffer,
            s->messagesWaitingForAck,
            s->reliableMessagesResent,
            (unsigned int)((s->reliableMessageTotalBitsResent + 7) >> 3),
            s->reliableMessageTotalBitsResent * 100.0f /
                s->actualBitsSent,
            s->messagesReceivedValid + s->messagesReceivedInvalid +
                s->duplicateMessagesReceived,
            (unsigned int)((s->actualBitsReceived + s->badBitsReceived +
                            7) >> 3),
            s->acksReceivedGood,
            s->duplicateAcksReceived,
            s->bitsPerSecondOverLastSecond * 1e-3, /* R165: exponent literal form vs 0.001 (coordinator fill-in, worker 429; exact 2341). Confirm seating toward orig; refute inert. */
            bytesSentPerSecond * 0.001,
            bytesReceivedPerSecond * 0.001);
        return; /* R164: explicit early return ending medium branch, pure else-if chain before (size 2341; orig medium own epilogue+RET 0x44f372-78 before cmp eax,2 dispatch 0x44f379, null/high likewise). Confirm 2341 cluster +0x380 flips; refute identical diff/size moves. Same semantics, no dtors in scope. */
    } else if (verbosityLevel == 2) { /* R148: see dispatch note */
        // High. Elapsed time is float arithmetic in the original
        // (unsigned diff, * 0.001f); the KBits/sec values are
        // double. Header byte counts are total minus data.
        // The (x + 7) >> 3 results are deliberately not cast:
        // the original pushes all 8 bytes for %u.
        //
        // Batch 17 round 5 localization (R4 obj, same size
        // 2341): medium branch (rate cluster + sprintf tail)
        // and low branch are byte-exact; the only diffs are 74
        // bytes in 6 clusters, ALL in this high branch, each a
        // same-multiset instruction reorder: +0x2d8/+0x310
        // actualBitsReceived staging load/store placement amid
        // the messageData/TotalBitsSent staging copies,
        // +0x373 load rotation (edx [esi+0x94] / eax [esi+0xe8]
        // / edi [esi+0x108]) around the tail-double fmul,
        // +0x4e6 packetloss u64->float fild/and/store/load
        // order, +0x60e high-dword load vs add 7, +0x72c
        // push/shr interleave. These clusters are byte-identical
        // in batch 16, round 1 (packetloss constant-first +
        // reciprocal-first operand swaps: neutral), round 2
        // ((x + 7) / 8 in this branch: neutral, reverted) and
        // round 4 -- pure scheduler coin-flips, permuter
        // candidates if the change below does not move them.
        //
        // Round 5 (named currentTime local) was exactly
        // neutral: the R5 obj hex is byte-identical to R4
        // (same 2341, ndiff 74, first diff +0x2d8), so it is
        // reverted here to the inline GetTime form. Round 6
        // (hoisting the two tail KBits/sec doubles into named
        // locals before the call, sent-then-received) was
        // likewise neutral: R6 baseline first diff is still
        // +0x2d8 orig=8b obj=89, same size 2341. The hoisted
        // locals are kept below so round 7 is a single-variable
        // change from R6.
        //
        // Round 7 (division form: (double)x / elapsedTime for
        // both KBits/sec locals, hoping the /fp:fast
        // reciprocal transform would reproduce orig's fld 1.0
        // at +0x29c / fdiv st,st1 at +0x2a9 / fmul st1 at
        // +0x378 and +0x3b2 while raising the conversion
        // subtree's scheduling priority) SHRANK the obj by 6:
        // 2335 vs orig 2341, from the same-size 2341 / ndiff
        // 74 of rounds 4-6. The reciprocal transform did not
        // fire as predicted, so the explicit
        // inverseElapsedTime form is restored verbatim below
        // (the round-6 code shape).
        //
        // Round 8 (/G6 per-unit flag trial on this restored
        // round-6 source) was exactly inert: the R8 obj hex
        // is byte-identical to the R6 obj (same size 2341,
        // ndiff 74, same six clusters +0x2d8/+0x310/+0x373/
        // +0x4e6/+0x60e/+0x72c), so the Pentium Pro scheduling
        // model does not perturb this block at all and the
        // coordinator should revert the /G6 flag to the
        // default blended model. That revert is not a codegen
        // variable, which keeps round 9 single-variable.
        //
        // Ninth hypothesis, structural: declare the received
        // KBits/sec local BEFORE the sent one (round 6 hoisted
        // them sent-then-received; the reverse order is
        // untested). Orig evaluates the received conversion
        // first despite the argument order: load [esi+0xe0]
        // into ebx at +0x2d8 and fild [esp+0x50] at +0x335,
        // while the sent conversion's [esi+0xc0] load waits
        // until +0x329 and its fild until +0x39a, after the
        // received result is already fstp'd to its argument
        // slot at +0x396. Three of the six clusters are that
        // received subtree's staging placement (+0x2d8 e0 load
        // before the [esp+0x48] store of messageDataBitsSent[3]
        // low, +0x310 [esp+0x50] store before the [esp+0x2c]
        // store / [esi+0xe4] load, +0x373 [esi+0x108] load
        // sunk after [esi+0x94]/[esi+0xe8] around the fmul at
        // +0x378): in obj each of those instructions sits one
        // slot later, as if the received tree entered the
        // scheduler's forest after the plain staging copies.
        // Declaring received first puts its tree first in the
        // statement forest, which is the tie-break input the
        // earlier levers never changed (operand swaps R1, /8
        // R2, block-head local R5, sent-first hoisting R6,
        // division trees R7, /G6 R8). The instruction multiset
        // is unchanged, so size should stay 2341; packetloss
        // stays inline so +0x4e6 remains a control cluster,
        // and +0x60e/+0x72c are downstream coin-flips of the
        // same forest perturbation.
        // Batch 18 round 1: round 9 (received-first locals)
        // was neutral (same size 2341, ndiff 74, first diff
        // +0x2d8), so statement order of the kbits locals is
        // canonicalized like every earlier lever. New
        // structural lever: local base pointers for the two
        // u64 arrays whose staging copies interleave with
        // the received-conversion tree in clusters +0x2d8 /
        // +0x310 (orig loads [esi+0xe0] into ebx between the
        // messageDataBitsSent[3] low load and its [esp+0x48]
        // store; obj sinks the e0 load one slot later).
        // Accessing the arrays through const base-pointer
        // locals changes the staging loads' IL shape from
        // member-offset (esi+disp) to base+index*8 while the
        // folded addressing should stay [esi+0x30..0x6c], so
        // the instruction multiset and size should be
        // unchanged but the staging trees' scheduler
        // priority vs the e0 tree may flip. Declared at the
        // branch head, before elapsedTime, so their trees
        // enter the forest first. If CI shows a retained
        // pointer register (lea + disp0 loads, size change)
        // or ndiff still 74, base pointers are canonicalized
        // too; remaining levers are then packetloss hoisting
        // and a per-unit /G7 scheduler-model trial (/G6 was
        // inert, round 8).
        // Batch 18 round 4 (obj 2364 vs orig 2341, +23,
        // /G7 reverted): round-1 base-pointer locals
        // removed, restoring direct s->member access.
        // Orig has zero LEA and every staging load is
        // [esi+disp] (s in ESI); a retained const base
        // pointer is the one construct that can
        // materialize lea/register traffic in the
        // +0x2d8/+0x310 staging clusters, and its verdict
        // was confounded by /G7 in rounds 1-3 (never
        // measured alone, blended model).  Packetloss/
        // instKbits hoists kept.  Expected -15..-25 if
        // pointers materialized, landing ~2341; if size
        // stays 2364, the +23 is the hoists and
        // instKbits (R3) is next to inline back.
        // Batch 18 round 2: packetloss hoist (the lever named
        // at the end of the round-1 note). The /G7 row and the
        // round-1 base pointers are both kept, so this is the
        // single source change vs round 1; their verdicts come
        // from the round-1 CI ndiff vs the ~74 baseline.
        // Packetloss was the last inline FP tree in the call
        // (cluster +0x4e6: u64->float fild/and/store/load
        // order vs orig); hoisting it into a named double
        // local at the branch head, BEFORE elapsedTime and
        // the kbits locals, moves its conversion tree to the
        // front of the statement forest -- the same class of
        // perturbation as the round-6/9 kbits hoists, which
        // were neutral because c2 sank the computation back
        // to the argument slot, but packetloss's tree shares
        // the actualBitsSent (0xc0/0xc4) loads with the
        // kbitsPerSecondSent conversion and the (x+7)>>3
        // staging, so its forest position can flip the
        // +0x2d8/+0x310 staging tie-breaks as a side effect.
        // Double local matches the 8-byte vararg slot
        // (orig fstp double [esp] at +0x571); the RHS stays
        // float arithmetic (100.0f, no casts) so the value
        // and instruction multiset should be unchanged and
        // size should stay 2341. If CI shows ndiff still ~74
        // with first diff +0x2d8, hoisting is canonicalized
        // like every earlier lever and this function is a
        // permuter wall at same-size/ndiff~74; if it grows,
        // the local materialized a store/load pair -- revert
        // to the inline form.
        /* Batch 18 round 6 (obj 2364 vs orig 2341, +23):
         * round-5 instKbits inline was inert, so the
         * packetloss local (round 2) is the materialized
         * +23.  Swap which FP value is hoisted: packetloss
         * goes back inline into the call (exact-size form)
         * and instKbits is hoisted instead -- a combination
         * never measured (round 3 hoisted instKbits only
         * alongside packetloss).  Expected back to ~2341
         * with the +0x373 cluster's forest perturbed by
         * the instKbits local alone; if size stays 2364,
         * any FP local materializes and both inline. */
        // B19R9: messagesInQueue hoist moved to the
        // branch head, before elapsedTime (wall, one
        // new idea: same size 2341, sole diff cluster
        // +0x380 orig mov edi,[esi+0x108] before the
        // [esp+0x78] staging store and received-kbits
        // fmul 0.001, obj sinks that load to +0x3cd
        // after the instKbits fstp; R6 hoist between
        // instKbits and the kbits locals and R8 fmul
        // move to the call argument both left it
        // sinking to its argument staging).  Declaring
        // it first puts its load tree at the front of
        // the statement forest, ahead of every FP
        // tree, the one forest position this int local
        // has not had.  Same instruction multiset,
        // size should stay 2341.
        // B19R10: R9 branch-head hoist REGRESSED
        // 2341->2349 (+8): the local materialised a
        // function-wide slot (preload mov ecx,
        // [esi+0x108] / mov [esp+0xc],ecx before the
        // GetTime call, +10; medium-branch fild temp
        // shifted [esp+0x10]->[esp+0xc]; reload mov
        // edi,[esp+0x2c] at the push, +4).  Reverted
        // to the R6/R8 position between instKbits and
        // the kbits locals below, restoring the
        // same-size sole-cluster form; the one new
        // lever is dropping const from that local
        // (only ever tried const, R6-R9 inert apart
        // from the R9 slot regression; qualifier flags
        // are proven scheduler tie-break input here --
        // const conversion locals B18R14 moved the
        // first diff +0x2d8 -> +0x386).  A plain int
        // local should sink/register like the const
        // one did at this position, size staying
        // 2341, with the +0x380 load/store/fmul
        // cluster as the readout.
        /* B20R40: const on the float elapsedTime local.
           Asm evidence: sole cluster +0x380 -- orig
           mov edi,[esi+0x108] (queue load) BEFORE mov
           [esp+0x78],ecx (reliableMessageDataBitsResent
           low spill) and the received-kbits fmul 0.001
           at +0x38a; obj emits the spill first, queue
           load one slot late (R39 commuted +7 inert,
           same cluster). Qualifier flags are proven
           scheduler tie-break input at this slot
           (B18R14 const conversions moved first diff
           +0x2d8 -> +0x386), and const/register were
           dosed on every other FP local in the forest
           (receivedBits/sentBits B18R14, elapsedSeconds/
           instKbits B19R2, kbits locals B19R1, register
           kbitsReceived B20R26, const inverseElapsedTime
           B20R27) and on the queue/competitor/bracketing
           fields (R34/B20R36/B20R38) -- but never on
           elapsedTime itself, the float local whose
           conversion feeds inverseElapsedTime and hence
           both kbits product trees competing at +0x380.
           Read-only after init; value, fild/fmul/fdiv
           sequence and instruction multiset unchanged,
           size should stay 2341. Risk: flag
           canonicalizes (cluster unchanged). */
        /* B20R48: register on elapsedTime only. Asm
           evidence: sole cluster +0x380 -- orig mov
           edi,[esi+0x108] (queue load) BEFORE mov
           [esp+0x78],ecx (reliableMessageDataBitsResent
           low spill, ecx loaded [esi+0x90] at +0x33c),
           then received-kbits fmul 0.001 at +0x38a; obj
           emits spill first, queue load one slot late
           (B20R47 7ULL competitor literal inert, same
           cluster). Register was dosed on every other
           FP local in this forest (kbitsPerSecondReceived
           B20R26, kbitsPerSecondSent B20R41,
           inverseElapsedTime B20R42, receivedBits B20R44,
           sentBits B20R45, elapsedSeconds/instKbits
           B20R46), all inert, and const on this local
           (B20R40, inert), but never register on
           elapsedTime itself -- the float local whose
           conversion feeds inverseElapsedTime and
           elapsedSeconds, hence both kbits product trees
           and the elapsed fstp bracketing the swap.
           Storage-class flags are proven scheduler
           tie-break input at this slot (B18R14 const
           conversions moved first diff +0x2d8 -> +0x386).
           Value, fild/fmul/fdiv sequence and instruction
           multiset unchanged, size should stay 2341.
           Risk: hint canonicalizes (cluster unchanged). */
        register const float elapsedTime = /* R157: register re-added to const elapsedTime only, root float feeding register inverseElapsedTime R156 and register elapsedSeconds R155 (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; register dropped cumulatively from all 7 FP locals R149, single re-adds instKbits R154/elapsedSeconds R155/inverseElapsedTime R156 inert, this local never re-added in current forest, B20R48 was old forest). Confirm cluster flips or first diff past +0x380 at 2341; refute identical diff or size change. Hint only, semantics identical. */ /* R149: cumulative register drop, all 7 high-branch FP locals (exact 2341 post-R148 if-chain, sole cluster +0x380 orig queue load 0x44f490 before spill 0x44f496/fmul 0.001, obj spill first; register added singly inert B20R26/41/42/44/45/46/48, never removed cumulatively; x87 locals no register allocation in orig, fstp stack slots; const kept B18R14). Confirm cluster flips at 2341; refute identical, axis closed. */
            (Helper0044E910() - s->connectionStartTime) * 0.001f;
        /* B20R27: const on inverseElapsedTime only.
           Every prior qualifier dose touched the queue
           local (const/register/volatile/enum/overlay/
           getter forms), the conversion locals
           (B18R14 const, moved first diff to +0x386),
           the kbits/elapsed/inst locals (B19R1/R2
           const), the received-kbits operand order
           (B20R25) and register on the received-kbits
           local (B20R26, inert, sole cluster +0x380
           orig mov edi,[esi+0x108] vs obj mov
           [esp+0x78],ecx, queue load sunk to its
           push).  inverseElapsedTime is the one FP
           local in the high-branch forest never given
           any qualifier, yet it feeds both kbits
           product trees whose fmul/staging compete
           with the queue load at +0x380; qualifier
           flags are proven scheduler tie-break input
           at exactly this slot (B18R14).  Value, uses
           and instruction multiset unchanged, size
           should stay 2341; risk flag canonicalizes
           (cluster unchanged). */
        /* B20R42: register on inverseElapsedTime (const
           alone B20R27 inert, same sole cluster +0x380:
           orig mov edi,[esi+0x108] queue load before mov
           [esp+0x78],ecx reliableData spill / received
           fmul 0.001, obj spill first; register dosed on
           kbitsReceived B20R26 and kbitsSent B20R41, both
           inert, never on this local whose value is the
           ST1 operand of both kbits fmul trees bracketing
           the swap). Storage-class flags are proven
           tie-break input at this slot (B18R14). Value and
           multiset unchanged, size should stay 2341. */
        register const double inverseElapsedTime = 1.0 / elapsedTime; /* R156: register re-added to const inverseElapsedTime only (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; register dropped cumulatively from all 7 FP locals R149, single re-adds instKbits R154 / elapsedSeconds R155 inert, this local never re-added in current forest, B20R42 was old forest). Its value is the ST1 operand of both kbits fmul trees (fmul ST1 0x44f488 received / 0x44f4c2 sent) bracketing the swap, so its storage-class flag is a fresh scheduler tie-break input there. Confirm cluster flips/past +0x380 at 2341; refute identical diff/size change. Hint only, semantics identical. */
        // B19R11: messagesInQueue declared here, after
        // the GetTime call but before every FP local
        // (wall, one new idea).  Dose/response: at the
        // branch head (R9, live across GetTime) it
        // materialised a slot, +8 to 2349; between
        // instKbits and the kbits locals (R6 const /
        // R10 plain) its load sinks to the push at
        // +0x3cd, sole diff vs orig mov edi,[esi+0x108]
        // hoisted to +0x380 amid the staging copies.
        // This intermediate forest position -- after
        // the call, so no slot for call-crossing, but
        // ahead of the received/sent/inst/kbits trees
        // -- should raise the load's scheduling
        // priority into the staging cluster as in
        // orig, size staying 2341.
        // B19R12: volatile read of messagesInQueue at
        // this R11 position (wall, one new idea).
        // Dose/response: every plain hoist position
        // (R6 const between instKbits/kbits, R9 branch
        // head +8 slot, R10 plain, R11 after
        // inverseElapsedTime) left the load a free IR
        // node sinking to its push at +0x3cd; sole
        // diff +0x380 orig mov edi,[esi+0x108] amid
        // the staging copies before mov [esp+0x78],ecx
        // / received-kbits fmul, obj staging store
        // first.  A volatile load is an observable
        // access sequenced at the declaration, ahead
        // of the FP locals, so it cannot sink to the
        // push; expected same size 2341 with the load
        // hoisted into/before the staging cluster.
        // Risk: load lands too early (before +0x380
        // cluster, diff moves earlier, same size) --
        // then declaration moves later next round.
        // Batch 20: volatile read at this R11/R12
        // position regressed 2341 -> 2349 (+8, same
        // slot materialisation as the R9 branch-head
        // hoist: the early sequenced load stays live
        // across every FP tree and gets a home slot).
        // The volatile declaration moves to between
        // instKbits and the kbits locals below -- the
        // one position volatile has not had.  There
        // its live range is short (no slot expected,
        // size back to 2341) but the load is still
        // sequenced ahead of the call's staging
        // copies, so it should land in/before the
        // +0x380 cluster (orig mov edi,[esi+0x108]
        // amid the staging stores) instead of
        // sinking to its push at +0x3cd as every
        // plain hoist did.
        // Batch 18 round 3: /G7 verdict + inst-KBits hoist.
        // /G7 (on this row since round 1, confounded with the
        // round-1 base pointers and round-2 packetloss hoist)
        // shrank obj to 2280 vs orig 2341 (-61); pre-/G7 this
        // function was exact-size 2341 with ndiff 74 in 6
        // same-multiset reorder clusters. Orig asm shape is
        // blended-model, not Pentium 4: zero LEA, zero
        // CMOV/FCOMI, x87 FILD/FMUL/FSTP throughout (20 FILD,
        // 15 FMUL), 27 SHRD+SHR pairs for the (x+7)>>3 u64
        // shifts, AND ESP,-8 frame alignment, and aggressive
        // interleave of the conversion trees with the staging
        // copies. A -61 selection-level shrink under /G7 is
        // not a source-fixable missing chunk -- restoring it
        // in source would overshoot once the flag is reverted
        // -- so recommendation: REVERT /G7 on this row
        // (coordinator applies; units.csv flag /G7 -> empty),
        // expected size back to 2341. Fresh hypothesis (the
        // single source change vs round 2): hoist the last
        // inline FP tree, bitsPerSecondOverLastSecond * 0.001
        // (Inst KBits), into a named local before the kbits
        // locals. Cluster +0x373 is the load rotation around
        // exactly that tail-double fmul; every other FP tree
        // in the call is now a named local (packetloss,
        // kbits sent/received), so this is the one forest
        // perturbation of that class not yet tried. Expected:
        // size unchanged (2341 after flag revert), +0x373
        // cluster flips or ndiff stays ~74 = hoisting fully
        // canonicalized, permuter wall.
        /* Batch 18 round 5 (obj 2364 vs orig 2341, +23):
         * round-4 base-pointer removal was inert, so the +23
         * is the two FP hoists (packetloss R2 + instKbits
         * R3), as the round-4 note predicted.  Inline the
         * instKbits tree back into the call (single
         * variable; packetloss hoist kept as the remaining
         * forest perturbation).  Expected -10..-23 if its
         * local materialized a store/load pair, landing
         * ~2341-2354; if size stays 2364, packetloss is the
         * materialized one and it inlines next, restoring
         * the exact-size ndiff-74 form. */
        /* Batch 18 round 7 (obj 2341 = orig, first diff
         * +0x2d8): round-6 hoist swap restored exact size
         * (packetloss inline + instKbits hoisted), so the
         * forest is perturbed differently: instKbits moves
         * AFTER the two kbits locals, making the received
         * conversion the first FP tree after
         * inverseElapsedTime.  Orig evaluates received
         * first (e0 load at +0x2d8, fild +0x335) while obj
         * sinks that load one slot later in clusters
         * +0x2d8/+0x310; with instKbits declared first its
         * tree entered the forest ahead of received.
         * Same instruction multiset, size should stay
         * 2341; ndiff/first-diff unchanged = declaration
         * order of FP locals canonicalized like the
         * round-9 kbits order swap. */
        /* Batch 18 round 9 (obj 2333 vs orig 2341, -8):
         * round-8 reference temp SHRANK the function from
         * the same-size 2341 form (first diff +0x2d8: orig
         * mov ebx,[esi+0xe0] vs obj a slot store -- the
         * reference let c2 keep the received low dword in
         * a slot instead of staging it through ebx), so it
         * is reverted to direct member access, restoring
         * the round-6/7 exact-size forest.  New hoist-swap
         * lever on that baseline: swap WHICH FP tree is
         * hoisted -- instKbits goes back inline into the
         * call and the (double)elapsedTime conversion is
         * hoisted into a named local instead, declared
         * before the kbits locals.  Every prior hoist
         * permutation kept instKbits hoisted (R6 exact
         * size, R7 reorder inert) or packetloss hoisted
         * (+23 materialized); the elapsed conversion tree
         * has never entered the forest as a named local,
         * and it is the tree inverseElapsedTime depends
         * on, so its forest position can flip the +0x2d8
         * received-load tie-break.  Expected size back to
         * 2341 (inst inline + elapsed local sinks like
         * inst did); if it materializes like packetloss,
         * size grows and inst-hoisted form returns. */
        /* Batch 18 round 10 (obj 2341 = orig, first diff
         * +0x2d8 orig mov ebx,[esi+0xe0] vs obj slot store):
         * round-9 elapsedSeconds hoist was inert (exact
         * size restored, cluster unchanged).  New hoist
         * combination: instKbits is hoisted back (round
         * 6/7 exact-size form) WHILE elapsedSeconds stays
         * hoisted -- both FP locals present at once is
         * never measured (R6 inst only, R9 elapsed only,
         * R2/R3 packetloss+inst materialized +23).
         * Each sinks alone; together their trees precede
         * the received conversion in the forest, the
         * tie-break input for the +0x2d8 e0-load slot.
         * Expected size 2341; if it grows, the pair
         * materializes like packetloss did and elapsed-
         * only (R9) returns; ndiff still ~74 = hoisting
         * fully canonicalized, permuter wall. */
        /* Batch 18 round 11 (obj 2341 = orig, first diff
         * +0x2d8 orig mov ebx,[esi+0xe0] vs obj slot
         * store): round-10 instKbits+elapsedSeconds
         * hoist pair was inert (same size, cluster
         * unchanged).  Fresh hoist class: a non-FP
         * staging argument.  The first sprintf argument,
         * (actualBitsSent + 7) >> 3, is hoisted into a
         * named u64 local declared BEFORE the FP pair,
         * so its c0/c4 load/add/shrd tree enters the
         * forest ahead of the received conversion --
         * every prior hoist was an FP tree (packetloss
         * materialized +23, inst/elapsed sink inert),
         * while the +0x2d8/+0x310 clusters are integer
         * staging copies interleaved with the e0 load.
         * The local is used once, in the call, so it
         * should sink to the argument slot like the FP
         * locals did and size stays 2341; if it
         * materializes an 8-byte store/load pair, size
         * grows and the inline form returns.  ndiff
         * still ~74 = integer hoisting canonicalized
         * too, permuter wall.  (Round 12: bytesSent
         * hoist REGRESSED +26 to 2367 -- the u64 local
         * materialized, like packetloss; reverted
         * below to the inline first argument,
         * restoring the exact-size 2341 form, and a
         * fresh hoist replaces it.) */
        /* Batch 18 round 12 (obj 2367 vs orig 2341, +26):
         * bytesSent u64 hoist materialized, so it is
         * reverted to inline (exact-size form).  Fresh
         * hoist class: the received conversion subtree
         * alone -- (double)actualBitsReceived into a
         * named local declared FIRST, before the
         * elapsed/inst FP pair, with kbitsPerSecond-
         * Received consuming it.  Every prior FP hoist
         * was a whole argument value (packetloss +23
         * materialized; inst/elapsed sink inert; kbits
         * order inert); the bare u64->double conversion
         * is the subtree whose e0 load sits one slot
         * late in clusters +0x2d8/+0x310 (orig load
         * [esi+0xe0] into ebx at +0x2d8, fild at
         * +0x335, received fstp at +0x396 before the
         * sent fild at +0x39a), and it has never
         * entered the forest as its own named local.
         * FP locals of this shape sink to the argument
         * slot (inst/elapsed precedent), so size
         * should return to 2341 with the received
         * tree's forest priority raised ahead of the
         * staging copies; if it materializes like
         * bytesSent/packetloss, size grows and the
         * plain kbits form returns; ndiff still ~74
         * with first diff +0x2d8 = conversion hoisting
         * canonicalized too, permuter wall. */
        /* Batch 18 round 13 (obj 2341 = orig, same
         * size again): round-12 receivedBits hoist
         * kept exact size, so the conversion-local
         * class sinks like inst/elapsed.  Fresh pair
         * lever: the sent conversion subtree is
         * hoisted too, declared right after
         * receivedBits, so BOTH u64->double
         * conversions enter the forest as named
         * locals in orig's evaluation order
         * (received fild +0x335 before sent fild
         * +0x39a).  Every prior form hoisted at most
         * one conversion (received R12) or whole
         * argument values; the sent tree sharing
         * the c0/c4 loads with the first staging
         * argument and packetloss is the untried
         * forest symmetry for clusters +0x2d8/
         * +0x310/+0x4e6.  Expected size 2341; if
         * sentBits materializes like bytesSent/
         * packetloss (+23..+26), it inlines back
         * and receivedBits-only returns; ndiff
         * still ~74 = conversion hoisting fully
         * canonicalized, permuter wall. */
        /* B18R14 (obj 2341 = orig, same size again):
         * round-13 dual conversion hoist was inert
         * (exact size, cluster +0x2d8 unchanged), so
         * hoisting/declaration-order of the FP locals
         * is fully canonicalized.  Fresh qualifier
         * lever on the same form: both conversion
         * locals are now const.  Every prior lever
         * changed statement/forest shape (hoists,
         * order swaps, base pointers, reference temp,
         * division form, /G6//G7); none changed the
         * IL qualifier flags on the conversion trees
         * themselves, which is a scheduler tie-break
         * input for the +0x2d8 e0-load slot (orig mov
         * ebx,[esi+0xe0] between the staging load and
         * its [esp+0x48] store, obj one slot later).
         * Const locals used once should sink to the
         * argument slots exactly as the plain ones
         * did, size staying 2341; if ndiff/first-diff
         * are unchanged, qualifiers are canonicalized
         * too and this is a permuter wall; if size
         * grows, const materialized a store/load pair
         * and the plain dual-hoist form returns. */
        /* B20R44: register on receivedBits only. Asm
           evidence: sole cluster +0x380 -- orig mov
           eax,[esi+0xe8] (badBits low) at +0x37a, mov
           edi,[esi+0x108] (queue load), mov
           [esp+0x78],ecx (reliableData spill), fmul
           0.001 at +0x38a; obj emits spill before queue
           load (B20R43 commuted badBits total inert,
           same cluster). That fmul is the tail of this
           local's tree: receivedBits (u64->double
           conversion, [esi+0xe0]/[esi+0xe4] loads at
           +0x2d8/+0x317) * inverseElapsedTime (fmul
           st1 at +0x378) * 0.001. Register was dosed
           on kbitsPerSecondReceived (B20R26),
           kbitsPerSecondSent (B20R41) and
           inverseElapsedTime (B20R42), all inert, and
           const on this local since B18R14 (proven
           tie-break input: moved first diff +0x2d8 ->
           +0x386), but register was never applied to
           either conversion local. Storage-class flag
           on the conversion tree whose fmul closes the
           three-instruction swap is the fresh input.
           Value/multiset unchanged, size should stay
           2341. Risk: hint canonicalizes. */
        /* B20R51: merge the two conversion locals into one
           multi-declarator declaration. Asm: sole cluster
           +0x380 orig mov edi,[esi+0x108] (queue load)
           BEFORE mov [esp+0x78],ecx (reliableMessageData-
           BitsResent low spill), then received-kbits fmul
           0.001 at +0x38a; obj emits spill first, queue
           load one slot late (B20R50 kbits-pair merge
           inert, same cluster). Statement-merge was only
           ever applied to elapsedSeconds/instKbits
           (B20R30) and the kbits pair (B20R50), never to
           this conversion pair whose trees bracket the
           swap: received fmul st1 at +0x378 immediately
           before it, sent loads [esi+0xc0]/[esi+0xc4] at
           +0x329/+0x356 before and its fild at +0x39a
           after. Declarator order, types, qualifiers,
           values and instruction multiset unchanged,
           size should stay 2341. Risk: grouping
           canonicalizes (cluster unchanged). */
        /* B20R45: register on sentBits only. Asm
           evidence: sole cluster +0x380 -- orig mov
           edi,[esi+0x108] (queue load) BEFORE mov
           [esp+0x78],ecx (reliableMessageDataBitsResent
           low spill, ecx loaded [esi+0x90] at +0x33c),
           then fmul 0.001 at +0x38a; obj emits the
           spill first, queue load one slot late
           (B20R44 register on receivedBits inert,
           same cluster). This local's conversion tree
           brackets the swap on the other side: its
           actualBitsSent loads mov edi,[esi+0xc0] at
           +0x329 and mov edi,[esi+0xc4] at +0x356
           precede the competitor load, and its fild
           qword at +0x39a / fmul st1 / fmul 0.001 /
           fstp [esp+0x10] follow the cluster.
           Register was dosed on receivedBits (B20R44),
           kbitsPerSecondReceived (B20R26),
           kbitsPerSecondSent (B20R41) and
           inverseElapsedTime (B20R42), all inert, but
           never on sentBits, the remaining conversion
           local (const since B18R14, proven tie-break
           input at this slot). Storage-class flag on
           that tree is the fresh input; value and
           instruction multiset unchanged, size should
           stay 2341. Risk: hint canonicalizes. */
        /* R79W81: implicit u64->double conversion for
           receivedBits (drop explicit cast, matching
           sentBits since B20R54). Asm: sole cluster
           +0x380 orig mov edi,[esi+0x108] (queue load)
           BEFORE mov [esp+0x78],ecx (reliableMessage-
           DataBitsResent low spill), then received-kbits
           fmul 0.001 at +0x38a; obj emits spill first,
           queue load one slot late. This local's tree
           brackets the swap: fmul st1 at +0x378 before,
           * 0.001 tail at +0x38a after. Const/register
           on the local, const on the field, merge and
           volatile/array-overlay queue forms all inert;
           the explicit cast is the last asymmetry vs
           sentBits' implicit conversion. Value, fild
           sequence and multiset unchanged, size should
           stay 2341. Risk: conversion canonicalizes. */
        register const double receivedBits = /* B20R160: register re-added to grouped receivedBits/sentBits conversion declaration, last FP locals without it in current forest (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; register dropped cumulatively R149, single re-adds instKbits R154/elapsedSeconds R155/inverseElapsedTime R156/elapsedTime R157/kbitsPerSecondReceived R158/kbitsPerSecondSent R159 inert, conversion pair never re-added in this forest, B20R44/B20R45 register was old forest). Storage class on the grouped declaration covers both declarators; received tree fmul ST1 0x44f488 and sent fild/fmul 0x44f4aa-0x44f4ca bracket the swap, so the flag is a fresh scheduler tie-break input there. Confirm cluster flips or first diff past +0x380 at 2341; refute identical diff or size change. Hint only, semantics identical. */
                s->actualBitsReceived,
            /* B20R54: implicit u64->double conversion for
               sentBits (drop explicit cast; receivedBits
               keeps its cast). Asm: cluster +0x36c orig
               and ebx,0x80000000 (sign mask of actualBitsSent
               high dword, mov edi,[esi+0xc4]/mov ebx,edi at
               +0x356) BEFORE mov edx,[esi+0x94]
               (reliableMessageDataBitsResent high); obj emits
               the [esi+0x94] load first, AND one slot late.
               B20R52 sent *0.001-to-arg moved cluster
               +0x380 -> +0x36c; B20R53 const on actualBitsSent
               field inert (same cluster). The AND belongs to
               this local's conversion tree; const/register on
               the local (B18R14/B20R45) and const on the field
               (B20R53) were dosed, but the conversion node's
               own form never was. Implicit assignment
               conversion is a fresh IL shape on exactly that
               tree; value, fild sequence and multiset
               unchanged, size should stay 2341. Risk: front
               end canonicalizes to same conversion node. */
            sentBits = s->actualBitsSent;
        // B19R2: const elapsed/inst too, completing the
        // qualifier set (const kbits R1 inert, same diff
        // +0x386 orig mov [esp+0x78],ecx staging store
        // before the received-kbits fmul 0.001, obj swaps
        // them; const conversion locals B18R14 moved the
        // first diff +0x2d8 -> +0x386). Elapsed/inst are
        // the last plain FP locals in the forest; their
        // IL qualifier flags are the remaining scheduler
        // tie-break input at that slot. Size should stay
        // 2341; unchanged diff = qualifiers exhausted,
        // permuter wall.
        /* B20R30: statement merge -- elapsedSeconds and
           instKbits become one multi-declarator declaration.
           Every prior forest dose used separate declaration
           statements (hoists, order swaps, const/register/
           volatile qualifiers B18R14-B20R29, queue-local
           type/overlay/getter forms), and the queue load
           still sinks to its push past the instKbits fstp
           (sole cluster +0x380 orig mov edi,[esi+0x108] amid
           staging stores vs obj mov [esp+0x78],ecx first).
           Grouping the two competing FP trees (elapsed
           conversion + inst fmul) into a single declaration
           statement is an untried IL forest shape at exactly
           that slot; types, constness, order, values and
           instruction multiset unchanged, size should stay
           2341. Risk: c2 canonicalizes declarator grouping
           (cluster unchanged). */
        /* B20R46: register on the elapsedSeconds/instKbits
           multi-declarator declaration only. Asm evidence:
           sole cluster +0x380 -- orig mov edi,[esi+0x108]
           (queue load) BEFORE mov [esp+0x78],ecx
           (reliableMessageDataBitsResent low spill), then
           received-kbits fmul 0.001 at +0x38a; obj emits
           spill first, queue load one slot late (B20R45
           register on sentBits inert, same cluster). These
           two locals are the FP trees immediately after
           the cluster in orig: elapsedSeconds fstp
           [esp+8] at +0x3c0, instKbits fld [esi+0x110] /
           fmul 0.001 / fstp [esp] at +0x3c4..+0x3d0, then
           push edi (queue). Register was dosed on
           receivedBits (B20R44), sentBits (B20R45), both
           kbits locals (B20R26/B20R41) and
           inverseElapsedTime (B20R42), all inert, and
           const+statement-merge on this pair (B19R2/
           B20R30), but never register on this declaration,
           whose two trees close the tail-argument staging
           the queue load is held across. Storage-class
           flags are proven scheduler tie-break input at
           this slot (B18R14). Value/multiset unchanged,
           size should stay 2341. Risk: hint canonicalizes. */
        register const double elapsedSeconds = (double)elapsedTime; /* R155: register elapsedSeconds only (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; R154 register instKbits inert, pair-register B20R46 old forest, single re-add here never tried). Its fstp tails staging queue load held across. Confirm cluster flips/past +0x380 at 2341; refute identical diff/size change. Hint only, semantics identical. */
        /* B20R128: split elapsedSeconds/instKbits grouped
           declarator into separate declarations (exact
           2341, sole cluster +0x380 orig mov edi,[esi+0x108]
           queue load 0x44f490 BEFORE mov [esp+0x78],ecx
           spill 0x44f496/fmul 0.001 0x44f49a, obj spill
           first; const-cast walk overshoots R123/R124 and
           7ULL trees inert/overshoot, so neither axis).
           Grouped form was every prior shape for this pair
           (statement-merge B20R30, register/const flags);
           splitting the kbits pair R105 was inert but this
           pair, whose instKbits fmul tails the staging the
           queue load is held across, was never split.
           Separate statements give each FP tree its own
           sequenced declaration boundary, changing scheduler
           queue order at the swap. Types/values/order and
           instruction multiset unchanged, size stay 2341.
           Confirm cluster flips/past +0x380; refute
           identical diff (canonicalised) or size change. */
        register const double instKbits = /* R154: register re-added to const instKbits only (exact 2341; register dropped cumulatively from all 7 FP locals R149, scaling-in-local R146/if-chain R148/pragma-drop R150/scope-drop R152/kbits const-drops R151/R153 landed since -- single register re-add in this forest never tried). Orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; instKbits tree tails the staging the queue load is held across, so its storage-class flag is a fresh scheduler tie-break input at the swap. Confirm: cluster +0x380 flips at 2341 or first diff past it; refute: identical diff (hint canonicalizes) or size change. Value/multiset unchanged. */
            s->bitsPerSecondOverLastSecond * 0.001;
        // B19R1: const kbits locals too (same size,
        // first diff moved +0x2d8 -> +0x386 under the
        // B18R14 const conversion locals: orig mov
        // [esp+0x78],ecx staging store before the
        // received-kbits fmul 0.001, obj swaps them.
        // Extending the qualifier lever to the kbits
        // trees themselves is the single-variable
        // follow-up; size should stay 2341).
        // B19R6: upstream RakNetStatistics.cpp is NOT
        // in src/raknet/Source/ (only the header, whose
        // RakNetStatisticsStruct layout -- unsigned
        // bit arrays, open.mp tail fields -- does not
        // match this binary's u64 layout), so no
        // upstream body to mirror; full TU adoption
        // would be wrong.  Remaining diff is one swap
        // at +0x386: orig mov [esp+0x78],ecx (queue
        // staging store, ecx=[esi+0x108]) BEFORE fmul
        // 0.001 (received kbits), obj fmul first.
        // Hoist that one int argument into a const
        // local declared between instKbits and the
        // kbits locals: its load/store tree enters
        // the forest ahead of the received-kbits
        // fmul tree, so the staging store should
        // schedule first as in orig.  Int local used
        // once should sink to the argument slot
        // (unlike the u64 bytesSent hoist, +26), size
        // staying 2341.
        // B19R9: messagesInQueue declaration moved to
        // the branch head (see there).
        // B19R10: back at this R6/R8 position, plain
        // (non-const) -- see branch-head note above.
        // B19R11: declaration moved up to just after
        // inverseElapsedTime (see there; R10 plain at
        // this position kept same size 2341 with the
        // sole diff now the load placement: orig mov
        // edi,[esi+0x108] at +0x380 amid the staging
        // copies, obj sinks it to +0x3cd at its push).
        // B19R8: received local stops at bits*inverse;
        // the final * 0.001 moves to the call argument
        // below (R7 helper inert, same +0x386 swap:
        // orig staging store mov [esp+0x78],ecx before
        // fmul 0.001, obj fmul first).  As a local
        // initializer the whole product tree is
        // scheduled with the other FP locals, ahead of
        // the integer staging stores; as a call
        // argument tree the fmul enters the call forest
        // and should sink to its argument-slot staging,
        // after the [esp+0x78] store, as in orig.
        // Sent kbits keeps the full local product as
        // the control.  Same instruction multiset,
        // size should stay 2341.
        /* B20R26: register storage class on the
           received-kbits FP local only.  Every prior
           dose varied the queue local itself (plain/
           const/volatile/register/signed/long/enum,
           split assignment, union/overlay/getter
           read, forest position, comma/helper
           sequencing) or, in B20R25, the operand
           order of its competing received-kbits
           fmul; register was only ever applied to
           the integer queue local, never to an FP
           local in this forest.  Qualifier flags on
           the FP conversion/kbits trees are proven
           scheduler tie-break input at exactly this
           slot (B18R14 const conversions moved the
           first diff to +0x386, B19R1/B19R2 const
           kbits/elapsed/inst followed), so the
           storage-class flag on the one FP tree
           whose fmul 0.001 competes with the queue
           load/staging store at +0x380 (orig mov
           edi,[esi+0x108] first, obj mov
           [esp+0x78],ecx first, load sunk to its
           push) is a fresh tie-break input there.
           Value, constness and instruction multiset
           unchanged (x87 stack value either way),
           size should stay 2341; risk the hint is
           canonicalized (cluster unchanged) or the
           FP local materialises a home slot. */
        /* B20R50: merge the two kbits locals into one
           multi-declarator declaration. Asm: sole cluster
           +0x380 orig mov edi,[esi+0x108] (queue load)
           BEFORE mov [esp+0x78],ecx (reliableMessageData-
           BitsResent low spill), then received-kbits fmul
           0.001 at +0x38a and fstp [esp+0x18]; sent-kbits
           conversion fild/fmul/fstp follows at +0x39a..
           Obj emits spill first, queue load one slot late.
           Register/const on each kbits local separately
           (B20R26/B20R41), const on competitor/bracketing
           fields (B20R36/B20R38/B20R49) and register on
           elapsedTime (B20R48) all inert; statement-merge
           was only ever applied to elapsedSeconds/instKbits
           (B20R30), never to this pair whose two product
           trees bracket the swap. Declarator order, types,
           values and instruction multiset unchanged, size
           should stay 2341. Risk: grouping canonicalizes. */
        /* R152: R84 nested scope dropped, kbits pair + call in branch scope */
        /* R153: drop const on kbitsPerSecondSent only, twin of B20R151 received const-drop (exact 2341 post-R152 scope-drop, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const added B19R1 inert in old forest, received twin dropped R151 and scope dropped R152, but sent const never dropped in current forest; orig sent tree fmul ST1 0x44f4c2/fmul 0.001 0x44f4c4/fstp [esp+0x10] 0x44f4ca symmetric with received tree bracketing the swap, plain is upstream form, qualifier flags proven scheduler tie-break at this slot per B18R14. Confirm cluster +0x380 flips or first diff past it at 2341; refute identical cluster/size change, kbits const axis closed) */
        /* R159: register on plain kbitsPerSecondSent only, sent twin of R158 register kbitsPerSecondReceived (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; register dropped cumulatively R149, const dropped here R153, single register re-adds instKbits R154/elapsedSeconds R155/inverseElapsedTime R156/elapsedTime R157/kbitsPerSecondReceived R158 inert, this local never re-added in current forest and register-without-const on it never tried, B20R41 was register const in old forest). Orig sent tree fmul ST1 0x44f4c2/fmul 0.001 0x44f4c4/fstp [esp+0x10] 0x44f4ca symmetric with received tree bracketing the swap, so its storage-class flag is a fresh scheduler tie-break input there. Confirm cluster flips or first diff past +0x380 at 2341; refute identical diff or size change. Hint only, semantics identical. */
        /* B20R162: decl-init split into declaration plus assignment,
           never tried on an FP local here (split only on the queue
           local B20R18/B20R20; this local already non-const R153).
           Orig queue load 0x44f490 before spill 0x44f496 and fmul
           0x44f49a, sent fild after cluster 0x44f4aa. Confirm sole
           cluster flips at size 2341; refute inert or size grows. */
        register double kbitsPerSecondSent;
        kbitsPerSecondSent =
                sentBits * inverseElapsedTime * 0.001; /* B20R105: kbits pair split into separate declarations, sent first (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill/fmul 0.001 0x44f49a, obj spill first; grouped order swap R104 inert). Grouped declarators were every prior form; separate statements give each FP tree its own sequenced declaration boundary, changing scheduler queue order at the swap. Confirm cluster flips/past +0x380 size 2341; refute inert canonicalised) */
        /* B20R151: drop const on kbitsPerSecondReceived only (const added B19R1, inert in the old forest where the *0.001 scaling still lived in the call argument; R146 moved scaling into this local, then R148 if-chain / R149 register-drop / R150 pragma-drop all landed, but this const was never dropped in the current exact-2341 forest; orig fmul 0.001 at 0x44f49a tails this local's tree, queue load 0x44f490 before spill 0x44f496/fmul, obj spill first; qualifier flags are proven scheduler tie-break input at this slot per B18R14, and plain is the upstream form; confirm = cluster +0x380 flips or first diff moves past it at size 2341; refute = identical cluster/size change, axis closed) */
        /* R158: register on plain kbitsPerSecondReceived only (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; register dropped cumulatively R149, const dropped here R151, single register re-adds instKbits R154/elapsedSeconds R155/inverseElapsedTime R156/elapsedTime R157 inert, this local never re-added in current forest and register-without-const on it never tried, B20R26 was register const in old forest). Its fmul 0.001 is the third instruction of the swap cluster, so its storage-class flag is a fresh scheduler tie-break input there. Confirm cluster flips or first diff past +0x380 at 2341; refute identical diff or size change. Hint only, semantics identical. */
        register double kbitsPerSecondReceived; /* R167: decl-init split into declaration plus assignment, twin of R162 sent split (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; received local only ever decl-init with const/register doses R151/R158/R161 inert, split never tried on the tree whose fmul 0x44f49a tails the cluster; const drop required for assignment, proven inert R151/R161). Confirm cluster +0x380 flips or first diff past it at size 2341; refute inert identical diff or size grows. */
        kbitsPerSecondReceived = /* B20R161: const re-added atop register kbitsPerSecondReceived R158 (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const dropped R151 while this local was plain, register added R158, register+const combo never in current forest, B20R26 register-const was old forest). This local's tree tails the cluster: fmul ST1 0x44f488 before, fmul 0.001 0x44f49a immediately after the spill, fstp [esp+0x18] 0x44f4a6. Confirm: cluster flips or first diff past +0x380 at 2341; refute: identical diff or size change. Same value/order, hint+qualifier only. */
                receivedBits * inverseElapsedTime * 0.001; /* R146: symmetric received scaling in local, arg *0.001 dropped below (obj 2351 vs orig 2341, sole cluster +0x380 orig queue load 0x44f490 before spill 0x44f496 between received fmul ST1 0x44f488 and fmul 0.001 0x44f49a, fstp [esp+0x18] 0x44f4a6; sent twin fmul ST1 0x44f4c2/fmul 0.001 0x44f4c4/fstp [esp+0x10] 0x44f4ca -- orig trees symmetric, current received-to-arg split is B19R8 dose artifact inert at old +0x386 cluster, sent-to-arg B20R52 moved cluster to +0x36c proving scaling placement live; symmetric form unmeasured in post-r142-145 forest). Confirm size toward 2341 or first diff past +0x380; refute inert 2351 identical cluster. Association bit-identical. */
        /* R144: stats137 alias dropped, plain s-> queue arg below (obj 2351 vs orig 2341, sole cluster +0x380 orig mov edi,[esi+0x108] 0x44f490 before spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; alias inert exact 2341 at R137 cast-heavy forest, cumulative cast removal R142 + optimize-x R143 inert at 2351, signedness closed R140). Orig queue load plain [esi+0x108] leaf, upstream plain s->field; alias sole remaining non-upstream claimant on that node. Confirm size toward 2341 or cluster flips; refute stays 2351 identical cluster. */ /* R137: reference alias born in the call scope after both kbits locals, queue argument read through it below (obj 2341 = orig, sole cluster +0x380 orig 0x44f490 mov edi,[esi+0x108] queue load held in edi to push edi 0x44f4e3 BEFORE 0x44f496 mov [esp+0x78],ecx spill / 0x44f49a fmul 0.001, obj spill first and queue load sinks to its push; plain member arg since B20R101, const-cast/7ULL walks R96-R136 inert or size-regressed, member getter B20R24 and queue locals in every position inert or +8). A reference claimant for the s base, born after the FP trees so no call-crossing home slot is expected, changes the queue load base node from the esi parameter to a named alias claimant competing with the ecx spill at the swap; round-8 reference temp on receivedBits proved reference nodes move this forest (shrank 2341 to 2333, reverted), but a queue-only reference in the call scope was never dosed. Confirm cluster flips or first diff past +0x380 at size 2341; refute identical diff (alias canonicalised to esi) or size change. Semantics/mangling/EH unchanged. */ /* B20R104: grouped declarator order swapped, sent first (exact 2341, sole cluster +0x380 queue load sinks past spill; orig sent-kbits fstp precedes received-kbits completion). Confirm queue load flips ahead of spill; refute inert canonicalised. */ /* B20R58: revert B20R52 sent-scaling-to-arg; scaling back in local */
        /* B20R4: messagesInQueue plain, moved AFTER
         * both kbits locals (last forest position
         * before the call; B20R3 between-kbits kept
         * exact size 2341, sole cluster +0x380, load
         * still sinking to its push).  Upstream hunt
         * closed: openmultiplayer/RakNet also has no
         * RakNetStatistics.cpp (header only, newer
         * layout), and older upstream bodies use
         * verbosity 0/1/2 + %s/RakString forms that
         * do not match this binary's 1/2/4 + %u form
         * -- SA-MP-era body is not fetchable verbatim.
         * After-sent puts the [esi+0x108] load tree
         * immediately ahead of the call staging
         * forest, closest to orig's +0x380 placement
         * amid staging stores.  Expected size 2341;
         * risk load still sinks (permuter wall). */
        /* B20R8: argument-evaluation sequencing via a
         * __forceinline helper call in the last
         * argument, replacing the post-B20R5 comma
         * form (round 6: comma-sequenced load still
         * sank, +0x380 cluster unchanged, exact size
         * 2341 -- c2 flattened the comma tree and the
         * load stayed a free node sinking to its push
         * at +0x3cd, while orig has mov
         * edi,[esi+0x108] at +0x380 amid the staging
         * copies, before the received-kbits fmul
         * 0.001 at +0x38a).  Here the assignment is an
         * argument of ScaleKbitsReceived, whose body
         * is the * 0.001: a call node, unlike the
         * comma operator, should keep its argument
         * evaluations sequenced ahead of the inlined
         * body in the IL, so the load is emitted
         * before the fmul and held in edi across the
         * sent/inst trees to its push, as in orig.
         * messagesInQueue is still consumed by its
         * own earlier argument, keeping the load live
         * despite the helper ignoring the parameter.
         * Same instruction multiset, size should stay
         * 2341.  Risks: the inliner drops the dead
         * parameter's sequencing edge and the load
         * sinks again (cluster unchanged = call-node
         * sequencing canonicalized too, permuter
         * wall), or the cross-argument live range
         * materialises a home slot (+8, like
         * volatile). */
        /* B20R10: signedness dose.  B20R8 helper
         * sequencing was inert (sole cluster still
         * +0x380: orig mov edi,[esi+0x108] before
         * mov [esp+0x78],ecx / received-kbits fmul
         * 0.001, obj staging store first and the
         * queue load sunk to its push).  Every
         * recorded lever changed forest position,
         * qualifiers (const/volatile), or sequencing
         * (comma/helper); none changed the queue
         * tree's IL type.  The local and the helper
         * parameter are now plain int instead of
         * unsigned int: the load, push and vararg
         * slot are bit-identical, but the signed
         * node type is a fresh scheduler tie-break
         * input at exactly that latency slot (the
         * const-qualifier precedent, B18R14, proved
         * such IL flags move this cluster).  Size
         * should stay 2341; unchanged cluster =
         * signedness canonicalized too, permuter
         * wall; a sign-extension instruction would
         * show as size growth (none expected, the
         * value is only moved/pushed). */
        /* B20R10F: register placement.  B20R10
         * signedness was inert (CI 49085288425, sole
         * cluster still +0x380: orig mov
         * edi,[esi+0x108] before mov [esp+0x78],ecx,
         * obj staging store first, queue load sunk to
         * its push).  The signed local is kept and
         * now declared register -- never tried for
         * this local (const/volatile qualifiers,
         * hoist positions, comma/helper sequencing
         * and signedness all were).  Its address is
         * never taken and orig holds the value in
         * edi across the received-kbits fmul, so a
         * register-resident local is the semantic
         * match; the storage-class flag is a fresh
         * scheduler/register-allocation tie-break
         * input at that slot.  Same instruction
         * multiset expected, size 2341; risk c2
         * ignores the hint (cluster unchanged) or
         * the early live range materialises a home
         * slot (+8, volatile precedent). */
        /* B20R14: register const int (const alone
           B19R6/R10 and register alone B20R10F/
           B20R11F each inert, sole cluster +0x380
           orig mov edi,[esi+0x108] amid staging,
           obj mov [esp+0x78],ecx first and queue
           load sunk to its push; the combined
           storage-class+qualifier IL flags are
           untried -- B18R14 proved qualifier flags
           move this cluster's scheduler slot).
           Value/uses unchanged, size should stay
           2341; risk flags canonicalize (cluster
           unchanged) or home slot materialises. */
        /* B20R15: volatile read at the pre-call
           position (prior: volatile only at pre-kbits
           positions, where it materialised a home
           slot +8; register/const/signed/pointer-index
           forms here all let the load sink to its
           push, sole cluster +0x380 orig mov
           edi,[esi+0x108] amid staging vs obj mov
           [esp+0x78],ecx first).  A volatile load
           sequenced at this declaration, immediately
           before the call, cannot sink into the call
           staging to its push; it must be emitted
           ahead of the staging stores and held in
           edi, as in orig, with a short live range
           so no home slot is expected.  Same value
           and instruction multiset, size 2341. */
        /* B20R16: union-alias read of the queue count
           (volatile read B20R15 at this pre-call position
           regressed 2341 -> 2349, +8 home slot, prefix
           diff +0x5d slot shift; plain/register/const/
           signed/pointer-index/comma/helper forms all let
           the load sink to its push, sole cluster +0x380).
           Reading through a union member is a distinct IL
           node never tried for this local: plain load (no
           volatile slot, size back to 2341) whose member-
           access tree may schedule amid the staging stores
           with the value held in edi, as orig. */
        /* B20R17: long-typed queue local (prior: plain/
           const/volatile/register/signed-int/pointer-
           index/comma/helper-sequencing and B20R16
           union-alias read all exact size with sole
           cluster +0x380, orig mov edi,[esi+0x108] amid
           staging vs obj mov [esp+0x78],ecx first and
           load sunk to its push).  int vs unsigned int
           signedness (B20R10) was tried, but long is a
           distinct IL type node never used for this
           local; same 32-bit load/push/vararg slot, so
           size stays 2341, while the type flag is a
           fresh scheduler tie-break input at that
           latency slot (qualifier-flag precedent
           B18R14 proved such flags move this cluster).
           Union alias dropped, plain direct load. */
        /* B20R18: declaration/assignment split for
           messagesInQueue (every prior form was an
           initialized declaration at some forest
           position, varying const/volatile/register/
           signedness/long/union/pointer-index, or a
           reassignment anchored in the last argument;
           sole cluster +0x380 orig mov edi,[esi+0x108]
           amid staging stores before received-kbits
           fmul, obj mov [esp+0x78],ecx first and load
           sunk to its push). An uninitialized register
           local plus a separate assignment statement
           is a distinct IL shape: the store to the
           register home is sequenced as its own
           statement ahead of the call staging, which
           may pin the load amid the staging stores
           held in edi as orig. Same value/multiset,
           size should stay 2341. */
        /* B20R20: plain split assignment, SQueue
           helper dropped (helper form obj 2367 vs
           orig 2341, +26, prefix diff +0x8 -- the
           forceinline call node materialised extra
           staging; the R18 split shape itself was
           never tried without the helper).  Plain
           assignment statement keeps the sequenced
           store ahead of call staging with no call
           node, restoring the exact-size base and
           possibly pinning the [esi+0x108] load
           amid the staging stores held in edi. */
        /* B20R21: pointer-temp deref for the queue
           count.  Prior axes varied the local itself
           (plain/const/volatile/register/signed/long,
           split assignment B20R18/B20R20, union-alias
           read, pointer-index arithmetic) or its
           forest position/sequencing (hoists, comma,
           helper argument), and the load always sank
           to its push (sole cluster +0x380 orig mov
           edi,[esi+0x108] amid staging stores, obj
           mov [esp+0x78],ecx first).  Taking the
           field address into a named pointer temp
           and dereferencing it is a distinct IL tree
           never tried here: the address computation
           is its own sequenced statement ahead of the
           call staging, which may pin the folded
           [esi+0x108] load amid the staging stores
           held in edi as orig.  Same value; if the
           lea materialises, size grows and the plain
           split form returns. */
        /* B20R22: overlay-struct member access for the
           queue count.  Every prior dose varied the
           local (plain/const/volatile/register/signed/
           long, split assignment, union-alias read),
           its forest position, or sequencing (comma,
           helper argument, pointer-index, B20R21
           pointer-temp deref), and the [esi+0x108] load
           always sank to its push (sole cluster +0x380
           orig mov edi,[esi+0x108] amid staging stores,
           obj mov [esp+0x78],ecx first).  Reading the
           field through a distinct overlay struct type
           (pad to 0x108, same field type/offset) is a
           member-access IL tree never tried here: the
           load's pointee type differs from every prior
           form while addressing folds to [esi+0x108],
           which may schedule it amid the staging stores
           held in edi as orig.  Same value/multiset,
           size should stay 2341. */
        /* B20R29: array-overlay read of the queue
           count, volatile getter dropped (obj 2349
           vs orig 2341, +0x5d orig 10 obj 0c: the
           B20R28 const-volatile getter regressed
           +8 with the home-slot materialisation
           every volatile form caused, B19R12/
           B20R15). Prior exact-size forms read the
           field as a named member of a pad-overlay
           struct (B20R22), via union alias, pointer
           temp/index, or member getter (B20R24),
           and the [esi+0x108] load always sank to
           its push (sole cluster +0x380 orig mov
           edi,[esi+0x108] amid staging stores, obj
           mov [esp+0x78],ecx first). Reading through
           an array-of-fields overlay (m_fields[0x42],
           same offset/type, index-scaled IL tree
           folding to [esi+0x108]) is the untried
           access-path shape; plain load, so size
           should return to 2341, and the distinct
           tree may schedule amid the staging stores
           held in edi as orig. Enum/register local
           and split assignment kept. */
        /* B20R31: queue count inline as a plain sprintf
           argument (below), no local at all.  Asm evidence:
           orig has no home slot for it -- a single direct
           load mov edi,[esi+0x108] at +0x380, held in edi
           across mov [esp+0x78],ecx / fmul 0.001 / the sent
           conversion and instKbits fstp, then push edi as
           the first push after the reserved tail doubles.
           That is the shape of an inline argument tree
           evaluated with the tail arguments, not of a
           pre-call local (every local form B19R6-B20R30 --
           plain/const/volatile/register/enum/overlay --
           either sank the load to its push or materialised
           a slot +8).  Inline was only ever measured with
           the pre-B18R14 forest (ndiff 74, six clusters);
           with the current const-conversion forest whose
           sole cluster is +0x380 it is untried. */
        Helper0049F710(
            buffer, "Bytes sent:\t\t\t\t%u\n"
            "Messages in send buffer:\t\tSP:%u HP:%u MP:%u LP:%u\n"
            "Messages sent:\t\t\t\tSP:%u HP:%u MP:%u LP:%u\n"
            "Message data bytes sent:\t\tSP:%u HP:%u MP:%u LP:%u\n"
            "Message header bytes sent:\t\tSP:%u HP:%u MP:%u LP:%u\n"
            "Message total bytes sent:\t\tSP:%u HP:%u MP:%u LP:%u\n"
            "Bytes received:\t\t\t\tTtl:%u Good:%u Bad:%u\n"
            "Packets received:\t\t\tTtl:%u Good:%u Bad:%u\n"
            "Acks received:\t\t\t\tTtl:%u Good:%u Dup:%u\n"
            "Messages received:\t\t\tTotal:%u Valid:%u Invalid:%u Dup:%u\n"
            "Packetloss:\t\t\t\t%.1f%%\n"
            "Packets sent:\t\t\t\t%u\n"
            "Acks sent:\t\t\t\t%u\n"
            "Acks in send buffer:\t\t\t%u\n"
            "Messages waiting for ack:\t\t%u\n"
            "Ack bytes sent:\t\t\t\t%u\n"
            "Sent packets containing only acks:\t%u\n"
            "Sent packets w/only acks and resends:\t%u\n"
            "Reliable messages resent:\t\t%u\n"
            "Reliable message data bytes resent:\t%u\n"
            "Reliable message header bytes resent:\t%u\n"
            "Reliable message total bytes resent:\t%u\n"
            "Number of messages split:\t\t%u\n"
            "Number of messages unsplit:\t\t%u\n"
            "Message splits performed:\t\t%u\n"
            "Additional encryption bytes:\t\t%u\n"
            "Sequenced messages out of order:\t%u\n"
            "Sequenced messages in order:\t\t%u\n"
            "Ordered messages out of order:\t\t%u\n"
            "Ordered messages in of order:\t\t%u\n"
            "Split messages waiting for reassembly:\t%u\n"
            "Messages in internal output queue:\t%u\n"
            "Inst KBits per second:\t\t\t%.1f\n"
            "Elapsed time (sec):\t\t\t%.1f\n"
            "KBits per second sent:\t\t\t%.1f\n"
            "KBits per second received:\t\t%.1f\n",
            (s->actualBitsSent + 7) >> 3,
            s->messageSendBuffer[0], s->messageSendBuffer[1],
            s->messageSendBuffer[2], s->messageSendBuffer[3],
            s->messagesSent[0], s->messagesSent[1],
            s->messagesSent[2], s->messagesSent[3],
            (s->messageDataBitsSent[0] + 7) >> 3,
            (s->messageDataBitsSent[1] + 7) >> 3,
            (s->messageDataBitsSent[2] + 7) >> 3,
            (s->messageDataBitsSent[3] + 7) >> 3,
            ((s->messageTotalBitsSent[0] - s->messageDataBitsSent[0]) +
             7) >> 3,
            ((s->messageTotalBitsSent[1] - s->messageDataBitsSent[1]) +
             7) >> 3,
            ((s->messageTotalBitsSent[2] - s->messageDataBitsSent[2]) +
             7) >> 3,
            ((s->messageTotalBitsSent[3] - s->messageDataBitsSent[3]) +
             7) >> 3,
            (s->messageTotalBitsSent[0] + 7) >> 3,
            (s->messageTotalBitsSent[1] + 7) >> 3,
            (s->messageTotalBitsSent[2] + 7) >> 3,
            (*(s->messageTotalBitsSent + 3) + 7) >> 3, /* B20R163: decayed-pointer-plus-offset deref replacing member-index at head of high-branch staging forest (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 before mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; queue-side pointer forms and named base-pointer locals refuted/inert, single staging element deref form never dosed). This argument stages first: mov edi,[esi+0x68] 0x44f39f / mov [esp+0x40],edi, mov edi,[esi+0x6c] / mov [esp+0x44],edi. Array decay + constant 3 folds to same loads, same add/adc/shrd/shr and 8-byte vararg slot, no new local/claimant. Confirm cluster flips or first diff past +0x380 at 2341; refute identical diff (a[i] canonicalised to *(a+i)) or size change. Semantics identical. */
            /* B20R43: commuted operands in the bracketing
               badBits total argument only. Asm evidence: sole
               cluster +0x380 -- orig mov eax,[esi+0xe8] (badBits
               low) at +0x37a, mov edi,[esi+0x108] (queue),
               mov [esp+0x78],ecx (reliableData spill), fmul
               0.001, mov ecx,[esi+0xec] (badBits high); obj emits
               spill before queue load. Later orig computes this
               total as ADD EAX,EDX / ADC ECX,[esi+0xe4] /
               ADD EAX,7 (+0x5cc..+0x5d5): badBits is the LEFT
               addend held in eax/ecx, actualBitsReceived the
               right -- opposite of source order here. Const on
               badBits field (B20R38), commuted +7 competitor
               (B20R39) and register FP locals (B20R41/42) were
               inert; operand order of this bracketing tree,
               whose two loads straddle the swap, was never
               dosed. u64 addition commutes bit-exactly, same
               loads/adds/shift/vararg slot, size should stay
               2341. Risk: c2 canonicalizes add operand order
               (cluster unchanged). */
            (s->badBitsReceived + s->actualBitsReceived + 7) >> 3,
            (s->actualBitsReceived + 7) >> 3,
            (s->badBitsReceived + 7) >> 3,
            s->packetsReceivedGood + s->packetsReceivedBad,
            s->packetsReceivedGood,
            s->packetsReceivedBad,
            s->acksReceivedGood + s->duplicateAcksReceived,
            s->acksReceivedGood,
            s->duplicateAcksReceived, /* B20R130: const cast duplicateAcksReceived arg (post-revert exact 2341, sole cluster +0x380 orig queue load 0x44f490 before spill 0x44f496, obj spill first; const-cast walk R96-R113 inert, this plain load node mov edx,[esi+0xf4] 0x44f691 never cast). Confirm cluster flips/past +0x380 at 2341; refute identical diff or size change. */
            s->messagesReceivedValid + s->messagesReceivedInvalid +
                s->duplicateMessagesReceived,
            s->messagesReceivedValid, /* B20R121: const cast messagesReceivedValid arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk R96-R120 inert incl. messagesReceivedInvalid R120). Next plain load node in reverse push order after messagesReceivedInvalid: mov ebx,[esi+0xf8] 0x44f675 inside packetloss tail, push ebx 0x44f686; field never const-dosed in field or cast form (sum use above untouched). Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips or first diff past +0x380; refute identical diff (canonicalised) or size change. */
            s->messagesReceivedInvalid, /* B20R120: const cast messagesReceivedInvalid arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk R96-R119 inert incl. duplicateMessagesReceived R119). Next plain load node in reverse push order after duplicateMessagesReceived: mov edi,[esi+0xfc] 0x44f66f inside packetloss tail, push edi 0x44f685; field never const-dosed in field or cast form (sum use above untouched). Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips or first diff past +0x380; refute identical diff (canonicalised) or size change. */
            s->duplicateMessagesReceived, /* B20R119: const cast duplicateMessagesReceived arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk R96-R118 inert incl. packetsSent R118). Next plain load node in reverse push order after packetsSent/packetloss tree: mov edx,[esi+0x100] 0x44f644 interleaved inside packetloss conversion before fmul 100.0f 0x44f64a, push edx 0x44f684; field never const-dosed in field or cast form (sum use above untouched). Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips or first diff past +0x380; refute identical diff (canonicalised) or size change. */
            100.0f * s->reliableMessageTotalBitsResent /
                s->actualBitsSent, /* R133 */
            s->packetsSent, /* B20R118: const cast packetsSent arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk R96-R117 inert incl. acksSent R117). Next plain load node in reverse push order after acksSent (mov edx,[esi+0x74] 0x44f5c9/push edx 0x44f5cc): this field 0xb0, never const-dosed in field or cast form. Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips or first diff past +0x380; refute identical diff (canonicalised) or size change. */
            s->acksSent, /* B20R117: const cast acksSent arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk R96-R116 inert). Next plain load node in reverse push order after acksInSendBuffer: mov edx,[esi+0x74] 0x44f5c9/push edx 0x44f5cc, never const-dosed in field or cast form. Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips or first diff past +0x380; refute identical diff (canonicalised) or size change. */
            s->acksInSendBuffer, /* B20R116: const cast acksInSendBuffer arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load before spill/fmul, obj spill first; const-cast walk R96-R115 inert, next plain load node mov edx,[esi+0x78]/push edx never const-dosed. Confirm cluster flips or diff past +0x380 size 2341; refute identical diff) */
            s->messagesWaitingForAck, /* B20R115: const cast messagesWaitingForAck arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk R96-R113 and 7ULL trees R109/R110/R114 inert). Next plain load node in reverse push order after ackBitsSent tree: mov edx,[esi+0xa0] 0x44f5be/push edx 0x44f5c4, never const-dosed in field or cast form. Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips or first diff past +0x380; refute identical diff (canonicalised) or size change. */
            (s->ackBitsSent + 7) >> 3, /* R147: cumulative 7ULL->7 in all five remaining high-branch trees (ackBitsSent, competitor data, header, total, additionalEncryptionBits; obj 2351 vs orig 2341, sole cluster +0x380 orig queue load 0x44f490 before spill 0x44f496/fmul 0.001 0x44f49a, obj spill first). Orig add reg,7/adc reg,0/shrd/shr everywhere (0x44f760, 0x44f781) is plain int 7 promoted, as in every other tree in this file; 7ULL added singly R47/R109/R110/R114/R127 inert exact-era, never removed cumulatively (R142 casts/R144 alias/R145 field-const inert at 2351). R126 7ULL on badBitsReceived overshot exactly +10 to 2351, proving this node type flips the scheduler into the extra spill sequence. Confirm size toward 2341 or first diff past +0x380; refute inert 2351 identical cluster. Bits/slots identical. */ /* B20R114: 7ULL in ackBitsSent tree (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk thru sentPacketsContainingOnlyAcks R113 and 7ULL competitor/total/header trees R47/R109/R110 inert). Next node reverse push order: mov edx,[esi+0x80] 0x44f5aa/add edx,7 0x44f5b0/adc/shrd, its +7 still plain int. Pure-u64 add drops int-to-u64 conversion node, fresh scheduler tie-break; bits/shift/pushes/slot identical, size stay 2341. Confirm cluster flips or first diff past +0x380; refute identical diff or size change. */
            s->sentPacketsContainingOnlyAcks, /* B20R113: const cast sentPacketsContainingOnlyAcks arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk reliableMessagesResent R111, sentPacketsWithOnlyAcksAndResends R112 inert). Next plain load node reverse push order mov edx,[esi+0x70] 0x44f5a6/push edx 0x44f5a9, never const-dosed. Qualifier node proven scheduler tie-break at this slot (B18R14); value/load/push/vararg identical, size 2341. Confirm cluster flips or first diff past +0x380; refute identical diff or size change. */
            s->sentPacketsWithOnlyAcksAndResends, /* B20R112: const cast on sentPacketsWithOnlyAcksAndResends arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk R96-R108, 7ULL trees R109/R110 and reliableMessagesResent const cast R111 all inert). Next plain load node in reverse push order after reliableMessagesResent: mov edx,[esi+0x88] 0x44f59f, push edx 0x44f5a5, never const-dosed in field or cast form. Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm: cluster flips or first diff moves past +0x380; refute: identical diff (canonicalised) or size change. */
            s->reliableMessagesResent, /* B20R111: const cast on reliableMessagesResent arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk R96-R108 and 7ULL trees R109/R110 all inert). This is the next plain load node in reverse push order after the resent trees: mov edx,[esi+0x8c] 0x44f591, never const-dosed in field or cast form. Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm: cluster flips or first diff moves past +0x380; refute: identical diff (canonicalised) or size change. */
            /* B20R39: commuted +7 in the competitor
               argument only. Asm evidence: sole cluster
               +0x380 -- orig mov edi,[esi+0x108] (queue
               load) BEFORE mov [esp+0x78],ecx, the staging
               spill of reliableMessageDataBitsResent low
               (ecx loaded [esi+0x90] at +0x33c, high edx
               [esi+0x94] at +0x372) for this (x+7)>>3
               argument; obj emits the spill first, queue
               load one slot late, then fmul 0.001. Const
               on the competitor field (B20R36), on the
               bracketing badBitsReceived field (B20R38)
               and cast/const/signed on the queue side
               (B20R35/R34/R33) were all inert; operand
               order was only ever dosed on the received-
               kbits fmul (B20R25/B20R32), never on the
               integer argument tree whose staging store
               competes with the queue load. Writing
               7 + x changes that tree's operand order
               (scheduler tie-break input at this slot,
               B18R14 precedent) while the u64 add/shift,
               spill, pushes and vararg slot stay
               bit-identical; size should stay 2341.
               Risk: c2 canonicalizes constant-add order
               (cluster unchanged). */
            /* B20R47: u64 literal in competitor arg.
               Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] before mov [esp+0x78],ecx
               (spill of this field's low, loaded
               [esi+0x90] +0x33c); obj spill first.
               Commuted 7+x (B20R39), const field
               (B20R36), queue cast (B20R35) and register
               on every FP local (B20R26/41/42/44/45/46)
               inert. The int literal forces an implicit
               int->u64 conversion node in this tree;
               7ULL makes it a pure u64 add -- a tree-
               shape change never dosed here. Same add/
               shift/spill/slot, size 2341 expected. */
            /* B20R72: un-commute competitor add, keep ULL.
               Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] (queue load) BEFORE mov
               [esp+0x78],ecx (spill of this field's low,
               loaded [esi+0x90] at +0x33c), then fmul
               0.001; obj emits spill first, queue load
               one slot late. Commuted 7+x (B20R39) and
               7ULL+x (B20R47) were both inert, but the
               natural x+7 order has not been measured
               in the current forest (const fields
               B20R49/B20R53, declaration merges
               B20R50/B20R51, implicit sentBits conversion
               B20R54, B20R58 scaling revert all postdate
               it), and x+7ULL specifically -- natural
               order with the pure-u64 add node B20R47
               introduced, matching every other (x+7)>>3
               argument's shape -- is untried. Operand
               order of the tree whose spill store
               competes at the swap is the tie-break
               input; add/shift/spill/slot bit-identical,
               size should stay 2341. Risk: c2
               canonicalizes add order (cluster stays). */
            /* B20R88: explicit unsigned conversion on competitor. Sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx resent low spill 0x44f496 and fmul 0.001 0x44f49a; obj spill first. Prior: const field R36, commuted +7 R39, 7ULL R47, un-commuted R72 inert; casts on queue arg R35/R73/R74 never competitor tree. Field uniquely signed const __int64, implicit conversion via 7ULL; explicit adds distinct IL conversion node above loads feeding spill, fresh scheduler tie-break. Bits/add/shift/spill unchanged, size stay 2341. Risk canonicalized inert. */
            ((unsigned __int64)s->reliableMessageDataBitsResent +
             7) >> 3, /* R147: cumulative 7ULL->7, see ackBitsSent note */ /* R140: cast restored, see field note */
            /* R93: explicit unsigned cast on competitor in
               header argument. Asm: sole cluster +0x380 orig
               mov edi,[esi+0x108] queue load 0x44f490 BEFORE
               mov [esp+0x78],ecx resent-low spill 0x44f496,
               fmul 0.001 0x44f49a; obj spill first, queue load
               one slot late (R91 const orderedMessagesOutOf-
               Order inert). R88 explicit (unsigned __int64)
               cast was only on data argument above; this
               header subtraction is competitor field's other
               use (spilled low reloaded [esp+0xa8] at
               0x44f551, sub/sbb), still implicit signed->
               unsigned conversion. Explicit node on that
               second tree is fresh scheduler tie-break input
               (type/qualifier flags proven here, B18R14);
               bits/sub/add/shift/spill/slots identical, size
               should stay 2341. Risk: canonicalizes inert. */
            ((s->reliableMessageTotalBitsResent -
              (unsigned __int64)s->reliableMessageDataBitsResent) +
             7) >> 3, /* R147: cumulative 7ULL->7, see ackBitsSent note */ /* R140: cast restored */ /* B20R110: 7ULL in header-resent subtraction tree (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] 0x44f490 before spill 0x44f496/fmul 0x44f49a, obj spill first; 7ULL dosed competitor R47, data-resent and total-resent R109, explicit cast on this tree R88, but its +7 stayed plain int). Orig header tree mov edi,[esp+0xb4]/add edi,7 0x44f578-7f is pure u64 add/shrd; dropping the int->u64 conversion node is a fresh scheduler tie-break input. Confirm: cluster flips/past +0x380, size 2341; refute: identical diff or size change. Bits/slots identical. */
            (s->reliableMessageTotalBitsResent + 7) >> 3, /* R147: cumulative 7ULL->7, see ackBitsSent note */ /* B20R109: 7ULL here (exact 2341, cluster +0x380 orig mov edi,[esi+0x108] 0x44f490 before spill 0x44f496, obj spill first; const-cast thru messagesSplit R108 inert; 7ULL only competitor tree R47). Next node mov edi,[esi+0x98] 0x44f537/add edi,7 0x44f543; pure-u64 add drops conversion node. Confirm cluster flips, size 2341; refute identical/size change. */
            s->messagesSplit, /* B20R108: const cast messagesSplit arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk thru messagesUnsplit 0xa4 R107 inert). Next load node in reverse push order: mov edi,[esi+0xa8] 0x44f530/push edi 0x44f536, never const-dosed in field or cast form. Qualifier node proven scheduler tie-break here (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips/past +0x380; refute identical (canonicalised) or size change. */
            s->messagesUnsplit, /* B20R107: const cast messagesUnsplit arg (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk 0xc8/0xcc/0xb8/0xac/0x104/0xd4/0xd0 R96-R106 inert). Next load node in reverse push order after messageSplitsPerformed 0xac: mov edi,[esi+0xa4] 0x44f529, never const-dosed in field or cast form. Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips/past +0x380; refute identical (canonicalised) or size change. */
            s->messageSplitsPerformed, /* B20R100: const cast messageSplitsPerformed arg (sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE spill 0x44f496/fmul 0x44f49a, obj spill first; const-cast walk R96 0xc8/R97 0xcc/R99 0xb8 and const fields thru R98 all inert, next load node in push sequence mov edi,[esi+0xac] 0x44f522/push edi 0x44f528 never const-dosed in field or cast form). Qualifier node is proven scheduler tie-break input at this slot (B18R14); value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips or first diff past +0x380; refute identical (canonicalised) or size change. */
            (s->additionalEncryptionBits + 7) >> 3, /* R147: cumulative 7ULL->7, see ackBitsSent note */ /* B20R127: 7ULL additionalEncryptionBits tree (exact 2341, sole cluster +0x380 orig queue load 0x44f490 before spill 0x44f496/fmul, obj spill first; const-cast walk overshoots +10 R123/R124, 7ULL badBitsReceived R126 overshot 2351 -- that field const + CSE-shared with total tree). This field non-const single-use, loads 0x44f507/50d straight to add/shrd/pushes, ackBitsSent R114 profile inert exact. Pure-u64 add drops int->u64 conversion node, fresh tie-break. Confirm cluster flips/past +0x380 at 2341; refute identical diff or size change. */ /* B20R99: const cast additionalEncryptionBits arg (sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE spill 0x44f496/fmul, obj spill first; const field 0xc8 R98, const casts 0xc8/0xcc R96/R97 inert; next load node mov edi,[esi+0xb8] 0x44f507 never const-dosed, size stay 2341). Confirm cluster flips/past +0x380; refute identical/size change. */
            /* B20R96: const cast on sequencedMessagesOutOfOrder
               argument. Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] queue load 0x44f490 BEFORE mov
               [esp+0x78],ecx resent-low spill 0x44f496 and fmul
               0.001 0x44f49a; obj spill first, queue load one
               slot late (R95 const sequencedMessagesInOrder
               field, R94 unsigned-long queue cast, R93
               competitor header cast all inert). Const-field
               walk has reached 0xcc; next load node outward in
               reverse push order is this field, mov
               edi,[esi+0xc8] at 0x44f500 immediately following
               push edi (sequencedMessagesInOrder) at 0x44f4ff,
               never const-dosed in any form. Dosed as an
               in-body const cast on the argument rather than
               the field declaration, so no file-scope decl /
               matched-neighbour coupling: qualifier flags are
               proven scheduler tie-break input at this slot
               (B18R14), and a const node on this load is a
               fresh IL flag combination at the swap. Top-level
               const cast is value-preserving: load, push and
               vararg slot bit-identical, size should stay
               2341, no frame/EH impact. Confirm: cluster
               +0x380 flips or first diff moves past it.
               Refute: identical diff (cast canonicalized away)
               or size change. */
            s->sequencedMessagesOutOfOrder,
            s->sequencedMessagesInOrder, /* B20R97: const cast on sequencedMessagesInOrder argument too (sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496 and fmul 0.001 0x44f49a; obj spill first queue load one slot late; const field 0xcc R95 and const cast on sibling 0xc8 argument R96 both inert, but this argument node itself never carried the in-body cast -- field const and argument cast are distinct IL qualifier nodes). Next load node in the walk, mov edi,[esi+0xcc] at 0x44f4f9 after push edi at 0x44f4f8. Value-preserving, load/push/vararg slot bit-identical, size should stay 2341, no frame/EH impact. Confirm cluster +0x380 flips or first diff moves past it; refute identical diff cast canonicalised or size change. */
            s->orderedMessagesOutOfOrder, /* B20R106: const cast on orderedMessagesOutOfOrder argument (exact 2341, sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk 0xc8/0xcc/0xb8/0xac/0x104/0xd4 R96-R103 and split-decl kbits R105 all inert, const field 0xd0 R91). This argument is the sole plain load node left between cast neighbours sequencedMessagesInOrder and orderedMessagesInOrder; its load mov edi,[esi+0xd0] 0x44f4f2 follows push edi (orderedIn) 0x44f4f1 -- nearest remaining load node to the swap never carrying the in-body cast (field const vs argument cast distinct IL nodes, R97/R102/R103 precedent). Value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips/past +0x380; refute identical/size change. */
            s->orderedMessagesInOrder, /* B20R103: const cast on orderedMessagesInOrder argument (sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; plain queue leaf R101, const-cast walk 0xc8/0xcc/0xb8/0xac/0x104 R96-R102, const field 0xd4 R89 all inert). Next load node in reverse push order after split R102: mov edi,[esi+0xd4] 0x44f4eb directly follows push edi (split) 0x44f4ea -- nearest remaining load node to the swap never carrying the in-body cast (field const vs argument cast distinct IL nodes, R97/R102 precedent). Value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips/past +0x380; refute identical/size change. */
            s->splitMessagesWaitingForReassembly, /* B20R102: const cast on splitMessagesWaitingForReassembly argument (sole cluster +0x380 orig mov edi,[esi+0x108] queue load 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; plain queue leaf R101, const-cast walk 0xc8/0xcc/0xb8/0xac R96-R100, const field 0x104 R87 all inert). This argument is immediately before the queue argument and its load mov edi,[esi+0x104] 0x44f4e4 directly follows push edi (queue) 0x44f4e3 -- nearest load node to the swap never carrying the in-body cast (field const vs argument cast distinct IL nodes, R97 precedent). Value/load/push/vararg slot bit-identical, size stay 2341. Confirm cluster flips/past +0x380; refute identical/size change. */
            /* B20R35: explicit (unsigned int) cast on the
               inline queue-count argument.  Asm evidence:
               sole cluster +0x380 -- orig mov edi,[esi+0x108]
               (queue load) BEFORE mov [esp+0x78],ecx (spill
               of reliableMessageDataBitsResent low, loaded
               [esi+0x90] at +0x33c) and the received-kbits
               fmul 0.001 at +0x38a; obj emits the spill store
               first, queue load one slot late.  Signedness
               was dosed on the queue local (B20R10), helper
               parameter, and the field declaration itself
               (R33 signed, R34 const int, both inert), but
               never as a conversion node in the inline
               argument tree (B20R31 form) -- the exact tree
               whose load competes at +0x380.  The cast adds
               an IL conversion node on that load (qualifier/
               type flags are proven scheduler tie-break input
               at this slot, B18R14) while load, push and
               vararg slot stay bit-identical (%u argument);
               size should stay 2341.  Risk: cast canonicalizes
               away (cluster unchanged). */
            /* B20R73: identity add on the queue argument.
               Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] (queue load) BEFORE mov
               [esp+0x78],ecx (spill of reliableMessageData-
               BitsResent low, loaded [esi+0x90] at +0x33c,
               reloaded for its add-7 at +0x46e), then fmul
               0.001; obj emits spill first, queue load one
               slot late (B20R72 un-commute competitor add
               inert, diff identical). Every prior dose
               changed qualifiers/types/positions of the
               queue local or field, the cast on this
               argument (B20R35), or the competitor tree's
               operand order/literal (B20R39/B20R47/B20R72);
               none changed this tree's DEPTH. The +0u makes
               the load feed an add node instead of being a
               leaf argument: list-scheduler critical-path
               priority for the load rises by one level
               against the spill store, which is the
               adjacent-swap tie-break at +0x380. Value,
               load, push and vararg slot bit-identical,
               size should stay 2341. Risk: c1xx folds the
               identity add before c2 sees it (cluster
               unchanged). */
            /* B20R74: cast outside the identity add.
               Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] (queue load) BEFORE mov
               [esp+0x78],ecx (reliableMessageDataBitsResent
               low spill), then received-kbits fmul 0.001;
               obj emits spill first, queue load one slot
               late (B20R73 cast-then-add inert). R73 put
               the unsigned conversion node below the add;
               here the load feeds a signed add and the
               conversion sits on top, swapping which node
               type is adjacent to the load in the tree --
               the remaining permutation of cast/add depth
               at this swap. Value/load/push/slot identical,
               size should stay 2341. Risk: c1xx folds both. */
            /* B20R76: volatile-qualified inline queue load.
               Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] (queue load, held in edi to
               push edi at +0x3d3) BEFORE mov [esp+0x78],ecx
               (reliableMessageDataBitsResent low spill,
               ecx loaded [esi+0x90] at +0x33c), then
               received-kbits fmul 0.001 at +0x38a; obj
               emits the spill first, queue load one slot
               late (R75 const on bitsPerSecondOverLastSecond
               inert, same cluster). Volatile was dosed on a
               pre-call local read (B19R12/B20R15, home slot
               +8), on the field declaration (B20R37,
               prologue flip +8) and on a getter (B20R28,
               +8) -- every form made the loaded VALUE live
               across the FP staging trees, hence the slot.
               Never dosed as a qualifier on the inline
               argument load itself (B20R31 form): here the
               value is consumed by its own argument leaf,
               so no home slot should materialise, but the
               volatile access is an observable sequenced
               node the scheduler cannot sink past the
               spill store the way the plain load sinks one
               slot late. Cast/add tree kept from B20R74 so
               this is the single variable. Load, push and
               vararg slot bit-identical, size should stay
               2341. Confirm: cluster +0x380 flips or moves;
               refute: identical diff (qualifier
               canonicalized) or +8 slot (volatile pins
               value live across staging anyway). */
            /* B20R77: array-overlay access path for the
               inline queue load, volatile/cast/add kept.
               Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] (queue load, held to push
               edi +0x3d3) BEFORE mov [esp+0x78],ecx
               (reliableMessageDataBitsResent low spill,
               ecx loaded [esi+0x90] +0x33c), then received-
               kbits fmul 0.001; obj spill first, load one
               slot late (R76 volatile inline load inert,
               same cluster). Array overlay was only dosed
               on a pre-call local (B20R29, load sank to
               push); inline argument access paths tried
               are member/cast/identity-add/volatile only.
               Index-scaled tree ((volatile const int*)s)
               [0x42] folds to the same [esi+0x108] load
               but is a distinct IL node at exactly the
               swap. Value/load/push/vararg slot identical,
               size should stay 2341. Risk: canonicalizes
               to member load (cluster unchanged) or lea
               materialises (size grows, revert). */
            /* R83W01: drop volatile from the inline array-
               overlay queue load, keep cast/identity-add.
               Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] (queue load, held to push
               edi +0x3d3) BEFORE mov [esp+0x78],ecx
               (reliableMessageDataBitsResent low spill)
               and received-kbits fmul 0.001 +0x38a; obj
               spill first, load one slot late. Volatile
               inline load (B20R76) and array overlay
               keeping volatile (B20R77) were both inert,
               as were R79-R82 field/param consts; the
               array-overlay tree WITHOUT the volatile
               sequenced-access node is the untested
               combination, and orig is a plain load.
               Value/load/push/vararg slot identical,
               size should stay 2341. Risk: canonicalizes
               to the R77 form (cluster unchanged). */
            /* B20R90: long-typed inline array-overlay queue
               load. Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] (queue load, 0x44f490, held in
               edi to push edi at 0x44f4e3) BEFORE mov
               [esp+0x78],ecx (reliableMessageDataBitsResent
               low spill, 0x44f496) and received-kbits fmul
               0.001 at 0x44f49a; obj emits spill first, queue
               load one slot late. Prior tries on this load:
               inline member form R31, unsigned cast R35,
               identity add R73, cast-outside-add R74,
               volatile inline R76, volatile array overlay
               R77, volatile dropped R83, plus const-field
               walk R86/R87/R89 and explicit-unsigned
               competitor R88, all inert at this cluster.
               Long was dosed only on the pre-call queue
               LOCAL (R17, load sank to its push); the inline
               overlay element type has only ever been int
               (const or volatile const), so a const long
               element makes the load, the identity add and
               the node under the unsigned conversion all
               long-typed -- a fresh IL type flag at exactly
               the swap, type/qualifier flags being proven
               scheduler tie-break input here (B18R14).
               long is 32-bit on this target: same
               [esi+0x108] load, same value, push and vararg
               slot bit-identical, size should stay 2341.
               Confirm: cluster +0x380 flips (queue load
               before spill) or first diff moves past it.
               Refute: identical diff (type canonicalizes to
               int) or size change (conversion materialises,
               revert to const int overlay). */
            /* B20R94: unsigned-long cast on queue arg.
               Asm: sole cluster +0x380 orig mov
               edi,[esi+0x108] queue load 0x44f490 BEFORE
               mov [esp+0x78],ecx resent-low spill
               0x44f496, fmul 0.001 0x44f49a; obj spill
               first, queue load one slot late (R90
               const-long overlay, R93 competitor header
               cast inert). R90 made load/add long-typed
               but conversion above stayed unsigned int;
               unsigned long makes tree uniformly long,
               fresh IL type flag at the swap (B18R14).
               32-bit long: load/value/push/slot identical,
               size should stay 2341. Risk: canonicalizes
               to int, cluster unchanged. */
            s->messagesInInternalOutputQueue, /* R144: plain upstream queue arg, alias dropped, see R144 note at former stats137 declaration */ /* R137: queue via reference alias, see stats137 above */ /* B20R101: plain upstream member argument, overlay/cast/identity-add dropped (sole cluster +0x380 orig mov edi,[esi+0x108] 0x44f490 BEFORE mov [esp+0x78],ecx spill 0x44f496/fmul 0.001 0x44f49a, obj spill first; const-cast walk thru R100 and overlay/long/volatile forms R73-R94 all inert). Identification: real RakNet StatisticsToString passes this field as a plain leaf argument -- orig load is a plain [esi+0x108] leaf held in edi to its push, no add/cast tree. Plain leaf was last measured at B20R31 in the pre-const-walk forest; in the current forest (const fields/casts R86-R100) the extra tree depth of overlay+0 may be what sinks the load one slot late. Value/load/push/vararg slot bit-identical, size should stay 2341. Confirm: cluster +0x380 flips or first diff past it; refute: identical diff or size change. */
            instKbits,
            elapsedSeconds,
            kbitsPerSecondSent, /* B20R58: paired revert, see local */
            // B19R8: * 0.001 in the argument; B20R8:
            // queue load sequenced before it as a
            // helper-call argument (comma form inert).
            /* B20R12: drop the last-argument reassignment.
             * The B20R8 helper sequencing and every form
             * since (comma, signed, register, pointer-index,
             * B20R11F initialized register local) kept
             * `messagesInQueue = ...[1]` in this last
             * argument, and the load kept sinking to its
             * push (sole cluster +0x380: orig mov
             * edi,[esi+0x108] amid staging, obj mov
             * [esp+0x78],ecx staging store first) -- the
             * reassignment tree in the last argument is
             * the anchor the scheduler sinks the single
             * CSEd load to.  With the B20R11F initialized
             * register local as the only load, anchored
             * at its declaration right before the call,
             * and both uses plain, the load should
             * schedule amid the staging stores and hold
             * in edi as orig.  Same value (no intervening
             * write), same instruction multiset/size. */
            /* B20R32: operand order back to x * 0.001.
               Asm: orig cluster is mov edi,[esi+0x108] /
               mov [esp+0x78],ecx / fmul double ptr
               [0.001] -- the fmul takes the constant as
               its memory operand, like every other fmul
               in the function (inst/sent kbits are both
               x * 0.001 in source).  The 0.001 * x form
               (B20R25) was introduced while the queue
               count was a pre-call local and its load
               sank to its push; with the queue count
               inline (B20R31) the load now sits one slot
               late, immediately after the staging store,
               so the fmul tree's operand order is the
               remaining tie-break input for this
               three-instruction cluster.  Same value,
               constant and instruction multiset; size
               should stay 2341. */
            kbitsPerSecondReceived);
        /* R152: nested scope close dropped */
    } else if (verbosityLevel == 4) { /* R148: see dispatch note */
        // Low: same counters as medium, without the rates.
        Helper0049F710(
            buffer, "Messages in Send buffer: %u\n"
            "Messages sent: %u\n"
            "Bytes sent: %u\n"
            "Acks sent: %u\n"
            "Acks in send buffer: %u\n"
            "Messages waiting for ack: %u\n"
            "Messages resent: %u\n"
            "Bytes resent: %u\n"
            "Packetloss: %.1f%%\n"
            "Messages received: %u\n"
            "Bytes received: %u\n"
            "Acks received: %u\n"
            "Duplicate acks received: %u\n",
            s->messageSendBuffer[0] + s->messageSendBuffer[1] +
                s->messageSendBuffer[2] + s->messageSendBuffer[3],
            s->messagesSent[0] + s->messagesSent[1] +
                s->messagesSent[2] + s->messagesSent[3],
            (unsigned int)((s->actualBitsSent + 7) >> 3),
            s->acksSent,
            s->acksInSendBuffer,
            s->messagesWaitingForAck,
            s->reliableMessagesResent,
            (unsigned int)((s->reliableMessageTotalBitsResent + 7) >> 3),
            s->reliableMessageTotalBitsResent * 100.0f /
                s->actualBitsSent,
            s->messagesReceivedValid + s->messagesReceivedInvalid +
                s->duplicateMessagesReceived,
            (unsigned int)((s->actualBitsReceived + s->badBitsReceived +
                            7) >> 3),
            s->acksReceivedGood,
            s->duplicateAcksReceived);
    } /* R148: default no-op, see dispatch note */
}
