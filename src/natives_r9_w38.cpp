// Batch 20 round 9 worker 38: PlayerTextDraw natives
// (SetOutline / BackgroundColor / Font / SetProportional /
// SetSelectable).  Fix dose (CI 49081239590: Outline/Font
// obj 118 vs orig 122, Proportional same size but no
// push edi): direct field writes let VC CSE one movzx
// for the m_pp test and m_400 index and drop edi.
// Store via inline sub setters (ushort td arg only, the
// matched w35 TextDrawSetProportional shape) so td stays
// in cx across the m_pp test (movzx esi,cx) and the
// setter re-movzx-es ecx,cx for m_400; edi allocation
// restored.  Writer struct duplicated; matched
// BackgroundColor/SetSelectable keep CSubW38 untouched.
// Guard is nested-positive (push esi/edi
// before the g-null je, shared return-0 tail, m_24de4[id]
// loaded into edi): if (g) { id < 1000 && m_24de4[id] {
// GetPlayer(params[1]) inlined (second cmp ax,1000 /
// m_25d84 load), sub at player+0x2d4b, sub && tdid < 256 &&
// sub->m_pp[tdid] { tail; return 1; } } } return 0;

struct CTdW38 {
    unsigned char _f0 : 4;
    unsigned char m_prop : 1;   // byte 0, bit 4
    unsigned char _f1 : 3;
    char _pad[0x19];
    unsigned char m_1a;         // outline
    char _pad2[4];
    unsigned char m_1f;         // font
};

struct CSubW38 {
    void *m_pp[256];
    CTdW38 *m_400[256];
    void Method004889C0(unsigned short id, int value);
    void Method00488A00(unsigned short id, unsigned char value);
};

struct CSubW38W {
    void *m_pp[256];
    CTdW38 *m_400[256];
    // B20R10: w34-proven __forceinline GetSlotState with
    // register slot temp -- flat && guard let VC CSE one
    // movzx for m_pp/m_400 indices (Outline/Font -4,
    // Proportional -16 with collapsed bitfield tail).
    // Register temp claims esi scratch, td stays in cx
    // across cmp [eax+esi*4],0, setter re-movzx-es ecx,cx.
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
    void SetOutline(unsigned short id, unsigned char v)
    {
        m_400[id]->m_1a = v;
    }
    void SetFont(unsigned short id, unsigned char v)
    {
        m_400[id]->m_1f = v;
    }
    void SetProportional(unsigned short id, bool v)
    {
        m_400[id]->m_prop = v;
    }
};

// B20R10F: Proportional-only writer on a pack(1)
// element copy.  The B20R10 GetSlotState dose flipped
// Outline/Font and w37 UseBox (bool bitfield, bit 0)
// but Proportional collapsed 138 -> 122: CTdW38 is
// the only unpacked bitfield element among the
// matched siblings (w35 CElemW35 bit-4 and w37
// CTdW37 both pack(1) and both keep the orig
// SETNE/SHL/XOR/AND/XOR bitfield insert tail instead
// of collapsing it).  Duplicated here so the
// matched Outline/Font keep CSubW38W/CTdW38 untouched;
// guard/setter text identical, only element packing
// differs.  Scope-checked: SetProportional's only
// caller is Func00476D80 below.
#pragma pack(push, 1)
struct CTdW38P {
    /* B20R17: bitfields widened to an unsigned int allocation
       unit (prior axes: pack(1) element, bool/int setter param,
       manual byte RMW, (bool)v cast, explicit xor/and/xor byte
       expr -- all collapsed to a byte and/or, obj 116 vs orig
       138). A dword allocation unit makes the insert a 32-bit
       RMW like orig's generic SETNE/SHL/XOR/AND/XOR tail instead
       of a byte op VC can simplify; m_prop stays bit 4 of byte 0
       and the setter below returns to the plain bitfield store. */
    /* B20R20: exact matched-sibling element shape.
       Prior doses left m_prop as a bool bitfield mixed
       into an unsigned-char allocation unit (obj 116 vs
       orig 138, insert collapsed); the matched w35
       TextDrawSetProportional element (CElemW35) is
       all-unsigned-char bitfields with a bool setter
       param and plain store, which keeps orig's
       generic SETNE/SHL/XOR/AND/XOR insert.  Mirror
       that shape verbatim here (field types + bool
       param + plain store + (bool) call cast). */
    unsigned char _f0 : 4;
    unsigned char m_prop : 1;   // byte 0, bit 4
    unsigned char _f1 : 3;
    char _pad[0x19];
    unsigned char m_1a;         // outline
    char _pad2[4];
    unsigned char m_1f;         // font
};
#pragma pack(pop)

struct CSubW38P {
    void *m_pp[256];
    CTdW38P *m_400[256];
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
    /* B20R12: setter value-type axis (prior: GetSlotState
       register temp, pack(1) element -- both inert for
       this tail, still obj 122 vs orig 138).  A bool
       parameter lets VC7.1 prove v in {0,1} at the
       inlined bitfield assignment and collapse the
       insert to a byte test/and/or, 16 bytes short of
       orig's generic SETNE/SHL/XOR/AND/XOR insert.
       Taking int instead makes the assignment RHS a
       plain int, so the 1-bit field store goes through
       the full mask/shift/xor-and-xor sequence; the
       call site still passes (bool)(unsigned char)
       params[3], so the value reaching the field is
       exactly 0/1 as before and semantics are unchanged. */
    /* B20R14: native bitfield store with un-narrowed
       value (prior: GetSlotState temp, pack(1), and
       B20R12 int param -- but that dose kept a manual
       byte RMW and the call site still passed
       (unsigned char)params[3], so VC proved
       v in {0,1} and collapsed the insert, obj 125
       vs orig 138).  Restoring the plain m_prop = v
       bitfield assignment and passing the plain
       (unsigned char)params[3] int (0..255, same
       nonzero semantics) removes that proof, forcing
       the generic setne/shl/xor/and/xor insert. */
    /* B20R15: explicit nonzero-to-bool conversion
       inside the setter (prior axes: bool parameter
       with (bool)(unsigned char) call, int parameter
       with manual byte RMW, int parameter with plain
       m_prop = v truncation -- all collapsed the
       insert, obj now 116 vs orig 138).  Plain
       assignment to a 1-bit field only keeps v's LSB,
       so VC emits and 1 / shl / and-or; converting
       v to bool first forces the test/setne the
       orig generic SETNE/SHL/XOR/AND/XOR insert
       starts from, and restores nonzero semantics
       (any nonzero params[3] byte sets the bit). */
    /* B20R16: write the generic bitfield insert as an
       explicit xor/and/xor byte expression (prior axes:
       bool param, int param + manual and/or RMW, plain
       truncation, (bool)v cast -- all let VC collapse the
       insert to and1/shl/and-or, obj 116 vs orig 138).
       old ^ ((old ^ ((v!=0)<<4)) & 0x10) is exactly the
       SETNE/SHL/XOR/AND/XOR sequence orig emits; spelling
       it out denies the and/or simplification while the
       repeated *byte reads CSE to the single orig load.
       Nonzero semantics preserved via (v != 0). */
    void SetProportional(unsigned short id, bool v)
    {
        /* B20R18: plain bitfield store on the B20R17 widened
           unsigned-int allocation unit (that dose widened the
           field but left the B20R16 explicit byte xor/and/xor
           expression in place, so the widened unit was never
           exercised and obj stayed 116 vs orig 138). Storing
           (v != 0) into the 32-bit-unit 1-bit field forces the
           generic dword SETNE/SHL/XOR/AND/XOR insert orig
           emits; prior plain-store collapses were all on the
           unsigned-char unit. Nonzero semantics preserved. */
        m_400[id]->m_prop = v;
    }
};

#pragma pack(push, 1)
struct CPlayerW38 {
    char _pad[0x2d4b];
    CSubW38 *m_2d4b;
};
#pragma pack(pop)

struct CPlayerPoolW38 {
    char _p2[0x24de4];
    void *m_24de4[1000];
    CPlayerW38 *m_25d84[1000];
    CPlayerW38 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW38 {
    char _pad[8];
    CPlayerPoolW38 *m_8;
};

extern CNetW38 *g_004FC438;

// 0x00476c00 (PlayerTextDrawSetOutline)
int Func00476C00(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW38W *sub = (CSubW38W *)player->m_2d4b;
            if (sub &&
                sub->GetSlotState((unsigned short)params[2])) {
                sub->SetOutline((unsigned short)params[2],
                                (unsigned char)params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476c80 (PlayerTextDrawBackgroundColor)
int Func00476C80(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW38 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->Method004889C0(params[2], params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476d00 (PlayerTextDrawFont)
int Func00476D00(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW38W *sub = (CSubW38W *)player->m_2d4b;
            if (sub &&
                sub->GetSlotState((unsigned short)params[2])) {
                sub->SetFont((unsigned short)params[2],
                             (unsigned char)params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476d80 (PlayerTextDrawSetProportional)
int Func00476D80(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        /* B20R23: bool temp moved BEFORE the id/GetPlayer
           path (prior: B20R21 register bool after GetPlayer
           grew 122->130; B20R22 widening that temp to int
           regressed to obj 121 vs orig 138, so the int
           live-range is falsified and bool is restored).
           The untried axis is placement: materialising the
           bool here keeps it live across the m_24de4 test
           and the inlined GetPlayer call, forcing a
           callee-saved home with no byte part for the whole
           guard, as in the matched w35 sibling whose
           identical setter shape emits orig's generic
           SETNE/SHL/XOR/AND/XOR insert.  B20R21's temp was
           born after GetPlayer, so VC could still seat it
           in a byte register at the setter call and collapse
           part of the insert.  params[3] is only read;
           nonzero semantics unchanged. */
        /* B20R25: volatile bool prop slot instead of
           register bool (obj 133 vs orig 138, need +5;
           prior axes: pack(1) element, bool/int setter
           param, manual RMW, (bool)v/(v!=0), xor/and/xor
           expr, widened unit, B20R21-23 bool-temp
           placement 122->130, B20R24 register td local
           130->133). The register prop can still seat
           in a byte part at the setter tail, partly
           collapsing orig's generic SETNE/SHL/XOR/AND/
           XOR insert. A volatile bool forces a byte
           slot store before the guard and a reload at
           the setter call after GetSlotState, denying
           that byte-register seating and adding the
           missing slot traffic (+5 class) while td
           stays the register claimant from B20R24.
           params[3] read once; nonzero semantics same. */
        /* B20R26: volatile unsigned char prop slot
           (obj 135 vs orig 138, need +3; prior axes:
           pack(1) element, bool/int setter param,
           manual RMW, (bool)v/(v!=0), xor/and/xor
           expr, widened unit, B20R21-23 bool-temp
           placement, B20R24 register td 130->133,
           B20R25 volatile bool prop 133->135). The
           volatile bool still carries bool
           normalisation: its slot store can be the
           setne result and its reload feeds the bool
           setter param with no further conversion,
           partly collapsing orig's generic SETNE/
           SHL/XOR/AND/XOR insert. A volatile
           unsigned char (the send45 reliable-slot
           shape) stores the raw params[3] byte and
           forces a fresh byte reload plus the
           nonzero-to-bool conversion at the setter
           call after GetSlotState, denying that
           seating and adding the missing +3 class
           traffic while td stays register claimant.
           Nonzero semantics identical: any nonzero
           byte converts to true at the call. */
        volatile unsigned char prop =
            (unsigned char)params[3];
        /* B20R24: named td slot local materialised with
           prop before the guard (obj 130 vs orig 138).
           Prior axes all worked on the value/insert side:
           pack(1) element, bool/int setter param, manual
           RMW, (bool)v / (v!=0) conversions, xor/and/xor
           expr, widened unit, and B20R21-23 bool-temp
           placement (122->130, int widening falsified).
           The untried axis is a second live local: td is
           currently re-cast inline at GetSlotState and at
           the setter, so VC keeps it in cx and prop can
           still seat in a byte part at the tail, partly
           collapsing the insert.  A register ushort td
           born here stays live across the m_24de4 test
           and inlined GetPlayer alongside prop, claiming
           another callee-saved register and forcing the
           full generic SETNE/SHL/XOR/AND/XOR tail (+8).
           params[2] is only read; semantics unchanged. */
        /* B20R28: volatile td slot (see sub note). */
        volatile unsigned short td =
            (unsigned short)params[2];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            // B20R10F: pack(1)-element writer (above).
            /* B20R27: volatile pointer slot for sub
               (obj 133 vs orig 138, need +5; prior axes
               all on the value/insert side: pack(1)
               element, setter param types, manual RMW,
               conversions, xor/and/xor expr, widened
               unit, bool-temp placement, register td
               130->133, volatile bool prop 133->135,
               volatile uchar prop back to 133). The
               sub pointer itself was never given a
               forced slot: VC keeps it in a register
               across GetSlotState and the setter, so
               the tail stays 5 short. A volatile
               pointer (pointee non-volatile, method
               calls unchanged) forces a slot store
               plus reloads at the GetSlotState test
               and the setter call, the +5-class slot
               traffic, while td/prop keep their
               R24/R26 shapes. Semantics identical. */
            /* B20R28: R27 volatile sub overshot obj
               133 -> 157 vs orig 138 (+24, seh-tail
               crossing), so sub returns to a plain
               register pointer (the 133 shape) and the
               missing +5 is sought from a fresh axis:
               td was a register ushort (R24, 130->133)
               and never a forced slot. A volatile
               ushort td forces a slot store before the
               guard plus reloads at GetSlotState and
               the setter call (+5 class), while prop
               keeps its R26 volatile-uchar shape.
               params[2] read once; semantics same. */
            CSubW38P *sub =
                (CSubW38P *)player->m_2d4b;
            if (sub &&
                sub->GetSlotState(td)) {
                sub->SetProportional(
                    td, prop);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476e10 (PlayerTextDrawSetSelectable)
int Func00476E10(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW38 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->Method00488A00(params[2], params[3]);
                return 1;
            }
        }
    }
    return 0;
}
