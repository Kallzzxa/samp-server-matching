// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 12 worker 10: 4 of the remaining unchecked functions
// over 1500 bytes. Each function is verified byte-identical
// against asm/text/func_XXXXXXXX.s in CI before it is recorded
// in config/matched.txt.
//
// 0x00460230 (1746 bytes): RakNet ReliabilityLayer::Update
// (thiscall, RET 0x1c). Congestion window (doubles at
// +0x460/+0x468/+0x470/+0x478) refill by elapsed time, drain
// via ReliabilityLayer::Send (0x45e610) into the BitStream at
// +0xc0, send immediately or queue delayed copies (0x5e0-byte
// blocks, send time at +0x5d8) in the list at +0x70c, then
// the periodic window adjustment from the ACK ratio counters
// at +0x458/+0x45c and flush due delayed packets.
//
// 0x0049cea0 (1646 bytes): SA-MP CNetGame::Packet_ClientJoin
// (cdecl, Packet* arg). Reads version/name/auth/gpci from the
// packet BitStream, validates slot, version 0xfde, challenge,
// name and auth key, then AddPlayer or rejects with a reason
// byte over RPC 0x82 and closes the connection.
//
// 0x004868a0 (1938 bytes): SA-MP CPlayer::BroadcastSync
// (thiscall, no args). Builds onfoot (0xcf) / driver (0xc8) /
// passenger (0xd3) sync plus aim (0xcb), trailer (0xd2) and
// unoccupied (0xd1) sync BitStreams and broadcasts them.
//
// 0x0049e480 (1957 bytes): SA-MP query/RCON packet handler
// (cdecl, ip/port/data/len/socket). "SAMP" magic, opcode at
// data[10]: 'p' ping, 'i' info, 'c' clients, 'd' detailed,
// 'r' rules, 'x' RCON.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)

extern void *Helper004A12F1_46(unsigned int size);  // 0x004a12f1 malloc
extern void Helper004A1368_46(void *p);             // 0x004a1368 free
extern void Helper00491FA0_46(const char *fmt, ...); // logprintf

#pragma pack(push, 1)
struct CAddr46 {
    int m_0;                 // ip
    unsigned short m_4;      // port
};
#pragma pack(pop)

struct CBit46 {
    int m_0;                 // bits written / read offset base
    char _pad[0xc - 0x4];
    char *m_c;               // data
    char _pad2[0x114 - 0x10];
    CBit46();                                    // 0x0044d8a0
    CBit46(char *data, unsigned int bytes,
           unsigned char copy);                  // 0x0044d930
    ~CBit46();                                   // 0x0044d9b0
    void Reset46();                              // 0x0044d9d0
    unsigned char ReadBits46(unsigned char *out, int bits,
                             unsigned char align); // 0x0044da70
    unsigned char ReadCompressed46(char *out, int bytes); // 0x0044de00
    void Write0_46();                            // 0x0044de70
    void Write1_46();                            // 0x0044de90
    void WriteBits46(char *data, int bits,
                     unsigned char align);       // 0x0044df40
    void Write46(char *data, int bytes);         // 0x0044dff0
    void WriteQuat46(float w, float x, float y, float z); // 0x004844b0
    void WriteVec46(float x, float y, float z);  // 0x00486580
};

// =====================================================================
// 0x00460230 RakNet ReliabilityLayer::Update
// =====================================================================
struct CPlugins46;

struct CUnk00460230 {
    char _pad[0x40];
    struct {
        char _pad[0x78];
        unsigned char Method0045B3B0();          // 0x0045b3b0
    } m_40;
    __int64 m_b8;            // last receive time (timeout check)
    CBit46 m_c0;             // outgoing BitStream
    char _pad3[0x2d4 - (0xc0 + 0x114)];
    unsigned char m_2d4;     // timed out flag
    char _pad4[0x2d8 - 0x2d5];
    int m_2d8;               // ping (ms)
    char _pad5[0x2e0 - 0x2dc];
    unsigned int m_2e0;      // timeout (ms)
    char _pad6[0x438 - 0x2e4];
    __int64 m_438;           // last update time
    __int64 m_440;           // next window adjustment
    __int64 m_448;           // window start
    // B19R6: unsigned counters (upstream
    // histogramReceiveMarker / noPacketlossIncreaseCount
    // are unsigned; R5 named counter copies were inert,
    // obj still 1730 vs orig 1746 -- the signed int
    // member + copy canonicalised to inc/cmp on memory.
    // Unsigned member + upstream ++ form below is the
    // shape behind orig mov ecx,[ebx+0x450] / inc ecx /
    // mov eax,ecx / cmp eax,-1 / mov [ebx+0x450],ecx).
    unsigned int m_450;      // window counter
    unsigned int m_454;      // zero-ratio counter
    unsigned int m_458;      // ploss in window (B19R9: see resets)
    unsigned int m_45c;      // ACKs in window
    double m_460;            // min window
    double m_468;            // max window
    double m_470;            // congestion window
    double m_478;            // available window
    // B18R4: bool member (upstream wasBelowLimit is a
    // bool).  Orig mov cl,[ebx+0x480] / cmp dl,1 / mov
    // [ebx+0x480],dl / test cl,cl: the member is loaded
    // as a byte into cl and stored from the materialised
    // bool in dl.  An unsigned char member with
    // was = m_480 != 0 (obj = orig 1746, bytes differ)
    // invites a compare/setne for was instead.
    bool m_480;              // was below limit
    char _pad7[0x70c - 0x481];
    char **m_70c;            // delayed packet list
    unsigned int m_710;      // delayed list size
    char _pad8[0x720 - 0x714];
    unsigned int m_720;      // artificial delay (ms)
    unsigned int m_724;      // artificial delay variance

    void Method0045B2D0();                       // 0x0045b2d0
    void Method0045B070(int a1, CAddr46 addr,
                        CBit46 *bs);             // 0x0045b070
    int Send46(CBit46 *bs, int mtu,
               bool *isBuffered, __int64 time,
               CAddr46 addr,
               CPlugins46 *plugins);             // 0x0045e610
    void Update(int a1, int ip, unsigned short port, int mtu,
                __int64 time, CPlugins46 *plugins);
};

struct CList46 {
    void Push46(int value);                      // 0x0045b5f0
};
extern int Helper0045AF90_46();                  // 0x0045af90 rand

void CUnk00460230::Update(int a1, int ip, unsigned short port,
                          int mtu, __int64 time,
                          CPlugins46 *plugins)
{
    if (time <= m_438) {
        m_438 = time;
        return;
    }
    // Batch 18: single-expression refill (upstream
    // ReliabilityLayer::Update shape).  Orig fild / fmul
    // 1e-6 / fmul m_470 / fadd m_478 / fst m_478 / fcomp
    // m_470 with no elapsed slot traffic; the named
    // elapsed local (rounds <=9, obj 1730 vs orig 1746)
    // invites an fstp/reload pair the orig does not have.
    // B19R6: named elapsedTime (upstream
    // RakNetTimeNS elapsedTime = time - lastUpdateTime;
    // orig stores the 64-bit diff to [esp+0x18] and
    // filds it -- a named local owns that slot).
    __int64 elapsedTime = time - m_438;
    // B19R7: parenthesised refill product (same size,
    // first diff +0x54: orig fild / fmul 1e-6 const /
    // fmul m_470 / fadd m_478; obj fmul m_470 first --
    // left-assoc elapsed*1e-6*m_470 let the scheduler
    // swap the two FMULs).  m_470 * (elapsed * 1e-6)
    // (upstream currentBandwidth * (elapsed/1e6) shape
    // with the reciprocal multiply orig shows) forces
    // the const FMUL ahead of the m_470 FMUL.
    m_478 += m_470 * ((double)elapsedTime * 0.000001);
    if (m_478 > m_470)
        m_478 = m_470;
    m_438 = time;
    // B19R6: isBuffered declared here (upstream
    // bool reliableDataSent sits before
    // UpdateThreadedMemory(), not inside the drain
    // loop; slot-claim order vs limit/addr changes,
    // orig lea ecx,[esp+0x27] byte slot).
    bool isBuffered;
    Method0045B2D0();

    if (!m_40.Method0045B3B0()) {
        // B19R2: unsigned __int64 timeout product.  Orig
        // mov eax,m_2e0 / mov edx,1000 / mul edx (edx:eax
        // full unsigned product) at both this site and
        // the delayed-send site; the B18R5/R6 cast-the-
        // 32-bit-product form emits imul + xor edx,edx
        // instead (obj 1743 vs orig 1746).  The signed
        // (__int64)m_2e0 widening invited __allmul, but
        // the unsigned widening is the form VC7.1
        // strength-reduces to the single mul edx.
        if (time > m_b8 && m_b8 != 0 &&
            (time - m_b8) >
                (__int64)((unsigned __int64)m_2e0 * 1000)) {
            m_2d4 = 1;
            return;
        }
    }

    // B18R11: volatile limit (obj 1743 vs orig 1746,
    // -3).  Orig stores limit to its frame slot
    // (fst/fstp [esp+0x18]) and compares from the slot
    // at the drain-loop head, loop bottom and the
    // below-limit test (fcomp [esp+0x18] x3); a plain
    // double can stay x87-resident across the loop
    // test and drop one slot compare.
    // B19R3: plain limit again (volatile limit
    // B18R11 now proven harmful from the R2 obj diff:
    // obj fstp+fld limit slot, fld limit / fcomp m_478
    // reversed compares at loop head/bottom and the
    // below-limit test, bool now materialised as
    // mov dl,1/xor dl,dl/test dl,dl; orig fst limit
    // slot keeping ST, fld m_478 / fcomp limit slot,
    // test ah,0x41 jne at the head, mov edx,1/xor
    // edx,edx/cmp dl,1 for now).  The volatile read
    // forced limit to be the compare LHS; a plain
    // double restores orig compare direction and the
    // fst spill.
    double limit = (double)(mtu * 8 + 0xe0);
    if (limit > m_470)
        limit = m_470;

    while (m_478 > limit) {
        // Batch 18 R2: bool isBuffered (upstream
        // ReliabilityLayer::Update/Send use bool*).  Orig
        // lea ecx,[esp+0x27] byte slot inside the frame;
        // unsigned char rounds plateaued obj 1730/1746.
        m_c0.Reset46();
        {
            CAddr46 addr;
            // B18R3: ip-then-port construction order
            // (same size, bytes differ; orig loads ip
            // into ecx and port into di before storing
            // the by-value addr into the stack slot at
            // all three sites -- the upstream
            // SystemAddress(ip, port) order).
            addr.m_0 = ip;
            addr.m_4 = port;
            Send46(&m_c0, mtu, &isBuffered, time, addr, plugins);
        }
        if (m_c0.m_0 <= 0)
            break;
        if (m_720 > 0 || m_724 > 0) {
            char *buf = (char *)Helper004A12F1_46(0x5e0);
            memcpy(buf, m_c0.m_c, (m_c0.m_0 + 7) >> 3);
            *(int *)(buf + 0x5d4) = (m_c0.m_0 + 7) >> 3;
            // B19R2: unsigned __int64 delay product
            // (same mul edx form as the timeout site
            // above; orig add eax,esi(time lo) / adc
            // edx,ecx(time hi) on the mul result).
            *(__int64 *)(buf + 0x5d8) =
                time + (unsigned __int64)m_720 * 1000;
            if (m_724 > 0)
                *(__int64 *)(buf + 0x5d8) +=
                    Helper0045AF90_46() % m_724;
            ((CList46 *)&m_70c)->Push46((int)buf);
        } else {
            CAddr46 addr;
            // B18R3: ip-then-port construction order
            // (same size, bytes differ; orig loads ip
            // into ecx and port into di before storing
            // the by-value addr into the stack slot at
            // all three sites -- the upstream
            // SystemAddress(ip, port) order).
            addr.m_0 = ip;
            addr.m_4 = port;
            Method0045B070(a1, addr, &m_c0);
        }
        m_478 -= (double)(m_c0.m_0 + 0xe0);
    }

    // Batch 18: bool was/now (upstream belowLimit shape).
    // Orig mov cl,[ebx+0x480] / fcomp limit / jp / mov
    // edx,1 / xor edx,edx / cmp dl,1 / mov [ebx+0x480],dl
    // / test cl,cl, and test dl,dl at the adjustment.
    // Rounds 2-9 int/unsigned-char now with byte-cast
    // compares all plateaued at obj 1730 vs orig 1746;
    // a bool comparison result is the form VC7.1
    // materializes as full-dword mov/xor with byte tests.
    // B18R13: revert R12 volatile was -- it
    // regressed obj 1743 -> 1759 vs orig 1746
    // (+16); the plain bool already owns the orig
    // mov cl,[ebx+0x480] / test cl,cl byte shape
    // at this single use site.  R11 volatile limit
    // stays (inert at 1743).
    bool was = m_480;
    // B19R8: upstream form with no named now local
    // (bool lastContinuousSend=continuousSend;
    // continuousSend=availableBandwidth<requiredBuffer;
    // if (continuousSend==true && lastContinuousSend==
    // false)).  R7 obj is byte-identical to orig up to
    // +0x2b0, where orig materialises the comparison
    // as mov edx,1 (full dword) and obj as mov dl,1:
    // with a named bool local only dl is ever used, so
    // the allocator narrows the materialisation.
    // Assigning the comparison directly to the bool
    // member (then testing the member, dl kept live
    // for cmp dl,1 / test dl,dl as in orig) is the
    // shape that should restore mov edx,1.
    m_480 = m_478 < limit;
    // B19R6: upstream condition form
    // (continuousSend==true && lastContinuousSend==false;
    // orig cmp dl,1 / jnz / test cl,cl / jnz).
    if (m_480 == true && was == false) { // B19R8: member test (see above)
        // Orig stores m_45c/m_458 zero between the m_448
        // and m_440 stores (eax zero register interleaved
        // with the time computation); no t local (orig
        // computes m_448 in ecx/eax and derives m_440 by
        // adding 0x3d090 to the low dword in place).
        // B19R9: ack/ploss identification corrected
        // (ratio numerator m_458 is histogramPlossCount,
        // m_45c is histogramAckCount), so upstream
        // ack=0, ploss=0 is m_45c then m_458 -- orig
        // stores [ebx+0x45c] then [ebx+0x458] at
        // +0x2db/+0x2e1; R8 obj had them swapped, the
        // first two diff bytes.  Same size.
        m_45c = 0;
        m_458 = 0;
        m_448 = time + (unsigned int)(m_2d8 * 2000);
        m_440 = m_448 + 0x3d090;
        // B19R5: named counter copy + writeback (plain
        // ++m_450 obj 1730 vs orig 1746; orig mov
        // ecx,[ebx+0x450] / inc ecx / mov eax,ecx / cmp
        // eax,-1 / mov [ebx+0x450],ecx at both sites and
        // the same load/inc/eax/cmp/store for m_454 --
        // a named copy compared after writeback is the
        // shape that materialises ecx/eax instead of
        // inc/cmp on the memory operand, ~+5/site x3).
        // B19R6: upstream ++marker form on the now
        // unsigned member (R5 counter copy inert).
        if (++m_450 == (unsigned int)-1)
            m_450 = 0;
    }

    if (time >= m_440) {
        // Round 9: non-const ternary copy-init.  Round 8
        // assignment form (declared uninitialized, if/else
        // assignment) gave obj 1730 vs orig 1746: fdivr
        // st(1) + fstp slot + fstp st(0), mov slot,0 zero
        // arm, fld slot before every compare, fstp
        // m_468 and a cross-jump over the m_470 update.
        // Orig: fdivp st(1), fld 0.0f zero arm, test
        // dl,dl, fst (not fstp) slot -- ratio stays in
        // ST(0) for the first compare in both arms
        // (fcomp 0.02f pops it in the now==0 arm, fcom
        // keeps it in the now!=0 arm through the
        // m_460/m_468 store and fld st(0) dup for the
        // ratio==0 test), m_470 likewise held in ST
        // across the now==0 block (fst m_468, fsub
        // m_460, fmul 0.5, fadd m_460 inline).  A single
        // ternary initialization is one assignment, so
        // the allocator can keep ratio ST-resident with
        // an fst spill for the later fld-slot uses;
        // round 6 tried this only as const, which
        // materialised to the slot (mov slot,0).
        // B19R3: if/else assignment, zero arm first.
        // The ternary materialises ratio to its slot
        // (obj fdivr st,st(1) / fstp slot / fstp st(0),
        // mov slot,0 zero arm, fld slot + fcomp hoisted
        // before the now test); orig je to fld 0.0f,
        // fdivp st(1),st on the compute arm, ratio
        // ST-resident at the join with fst slot after
        // test dl,dl.  Assignment arms joining with
        // ratio in ST(0) is the shape that gives fdivp
        // and the fld-zero arm.
        // B19R4: compute arm first, zero arm in else
        // (R3 zero-first + plain limit regressed obj
        // 1734 -> 1730 vs orig 1746; orig test edi,edi
        // / jz to the out-of-line fld 0.0f arm, compute
        // fallthrough fdivp st(1),st / jmp join, test
        // dl,dl / fst ratio slot at the join -- the
        // compute-first if/else layout, not zero-first.
        // Plain limit kept: orig fld m_478 / fcomp
        // limit slot compare direction).
        // B19R6: delta declared with ratio (upstream
        // float packetloss; double delta; at the top of
        // the histogram block -- delta slot-claims before
        // the branches instead of x inside the else arm).
        float ratio;
        double delta;
        if (m_458 + m_45c != 0)
            // B19R9: upstream denominator order
            // (float)ack+(float)ploss; orig fild
            // m_458 (numerator, ST1) / fild m_45c /
            // fadd / fdivp.  R8 denominator was
            // ploss+ack.
            ratio = (float)m_458 /
                    ((float)m_45c + (float)m_458);
        else
            ratio = 0.0f;
        if (m_480 == false) { // B19R8: upstream continuousSend==false
            if (ratio > 0.02f) {
                m_468 = m_470;
                // Orig: fcomp 0.2 / test ah,0x41 / jne to the
                // 0.9 arm, fallthrough fmul 0.5 — i.e. the
                // > 0.2 arm first (NaN also takes 0.9). The
                // <= form emitted jp to the 0.5 arm.
                // B19R6: upstream lowBandwidth/=2 and
                // delta=(high-low)/2; current=delta+low
                // (orig fsub m_460 / fmul 0.5 / fadd
                // m_460 is the strength-reduced /2).
                if (ratio > 0.2)
                    m_460 /= 2;
                else
                    m_460 *= 0.9;
                if (m_460 < 144400.0)
                    m_460 = 144400.0;
                // B19R10: upstream delta=(high-low)/2
                // here too (was (m_470-m_460)/2; obj
                // 1746 = orig size but histogram block
                // net +10, flush loop -10 alignment:
                // obj fstp ratio slot + fld reload and
                // fstp m_468 + fld m_470 for delta,
                // orig ratio ST-resident with fst spill,
                // fld m_470 / fst m_468 keeping ST for
                // the delta fsub m_460).  Sourcing
                // delta from m_468 (just stored from
                // m_470) is the upstream shape behind
                // the fst-keep; combined with the
                // ==0.0 double compares below it should
                // seat ratio in ST and shrink the block
                // by the +10, flush pads returning.
                delta = (m_468 - m_460) / 2;
                m_470 = delta + m_460;
                // B19R9: upstream count reset after the
                // currentBandwidth update (orig store
                // interleaved between fsub and fmul of
                // the delta computation); R8 reset it
                // before delta.
                m_454 = 0;
            }
        } else {
            // B19R9: upstream <= form (packetloss <=
            // PACKETLOSS_TOLERANCE -> low, else high).
            // Orig fcom 0.02 / fld m_470 / test ah,0x41
            // / jp to fstp m_468, fallthrough fstp
            // m_460: NaN takes the high arm, which the
            // R8 ratio>0.02f form cannot emit (NaN
            // would take low).  Branch-disp diffs at
            // +0x32e/+0x33c (obj flush entry +10) say
            // the histogram block is net +10 in obj.
            if (ratio <= 0.02f)
                m_460 = m_470;
            else
                m_468 = m_470;
            // B19R10: upstream packetloss==0.0 (double;
            // orig fld st(0) dup of ST-resident ratio /
            // fld 0.0 double / fucompp, ratio kept for
            // the >0.2 fcompl; obj ==0.0f emitted fld
            // 0.0f / fld ratio slot / fucompp and a
            // ratio-slot reload for >0.2).
            if (ratio == 0.0) {
                // B19R5: named counter copy (see m_450
                // sites; orig mov ecx,[ebx+0x454] / inc
                // ecx / mov eax,ecx / cmp eax,10 / mov
                // [ebx+0x454],ecx).
                // B19R6: upstream ++count form, count
                // reset before high=0 (R5 copy inert).
                if (++m_454 == 10) {
                    m_454 = 0;
                    m_468 = 0.0;
                }
            } else {
                m_454 = 0;
            }
            if (m_468 != 0.0) {
                if (ratio > 0.2) {
                    m_460 /= 2; // B19R6: upstream /=2 form
                    if (m_460 < 144400.0)
                        m_460 = 144400.0;
                }
                // B18R10: restore named x (pre-R8 form,
                // obj 1743 vs orig 1746); R8 duplicated
                // expression and R9 expression-first
                // store both sat at 1759.  On top of x,
                // m_470 = x + m_460 (untried order with
                // named x) makes fadd m_460 the final
                // op, matching orig's join at 0x4607b3
                // where the tested ST value takes
                // fadd m_460 directly.
                // B18R14: volatile x (obj 1743 vs
                // orig 1746, -3; R13 was-revert
                // restored the base, R11 volatile
                // limit inert).  Orig stores x to
                // its frame slot and compares from
                // the slot (fcomp slot vs 36100)
                // before the recompute and final
                // fadd m_460; a plain double can
                // stay x87-resident and drop the
                // slot store/compare.  Bounded:
                // two stores, one compare, one read.
                // B19R6: upstream delta=(high-low)/2
                // (was named x * 0.5 declared here).
                delta = (m_468 - m_460) / 2;
                if (delta < 36100.0) {
                    if (ratio == 0.0) { // B19R10: double (above)
                        m_468 *= 1.5;
                    } else if (ratio < 0.02f) {
                        m_468 *= 1.05;
                    } else if (ratio < 0.04f) {
                        m_460 *= 0.9;
                        if (m_460 < 144400.0)
                            m_460 = 144400.0;
                    }
                    delta = (m_468 - m_460) / 2;
                }
                m_470 = delta + m_460;
            } else {
                m_470 = m_470 * 2.0;
            }
        }

        // B19R9: upstream reset order ploss=0, ack=0
        // is m_458 then m_45c with the corrected
        // identification (orig stores [ebx+0x458]
        // then [ebx+0x45c] after inc ecx); R8 had
        // the pair swapped here too.
        m_458 = 0;
        m_45c = 0;
        m_448 = time + (unsigned int)(m_2d8 * 2000) + 0x7a120;
        m_440 = m_448 + 0x3d090;
        // B19R5: named counter copy + writeback (see
        // first m_450 site).
        if (++m_450 == (unsigned int)-1) // B19R6: upstream ++ form
            m_450 = 0;
    }

    // B18R7: while-loop delayed flush.  Orig tests
    // m_710 once before the loop (test eax / jbe exit,
    // i=esi=0) and re-tests i against the reloaded
    // m_710 at the loop bottom; the for-loop form
    // (obj 1743 vs orig 1746) rotates differently.
    unsigned int i = 0;
    while (i < m_710) {
        if (*(__int64 *)(m_70c[i] + 0x5d8) < time) {
            m_c0.Reset46();
            m_c0.Write46(m_70c[i], *(int *)(m_70c[i] + 0x5d4));
            {
                CAddr46 addr;
                addr.m_0 = ip;
                addr.m_4 = port;
                Method0045B070(a1, addr, &m_c0);
            }
            Helper004A1368_46(m_70c[i]);
            if (i != m_710 - 1)
                m_70c[i] = m_70c[m_710 - 1];
            m_710--;
        } else {
            i++;
        }
    }
}

// =====================================================================
// 0x0049cea0 CNetGame::Packet_ClientJoin
// =====================================================================
struct CPacket46 {
    char *m_0;               // data
    int m_4;                 // length in bits
    CAddr46 m_8;             // sender address
};

struct CStr46 {
    int m_0;
    union {
        char *m_4;
        char m_buf[16];
    };
    unsigned int m_14;       // size
    unsigned int m_18;       // capacity
    ~CStr46();               // 0x00490740
    /* B20R108: auth accessor as member (helper-call
       boundary; free AuthStr46(const CStr46&) since R93,
       polarity R106 inert, obj 1649 vs orig 1646, ebx=1
       claimant R107 const-folded -- temp/volatile/
       register/align/pad/decl axes exhausted). Orig
       0x49d37b-0x49d391 works straight off the B860 sret
       eax: cmp [eax+0x18],0x10, state-3 store in the gap,
       jc add eax,4 buf arm / fall-through mov eax,[eax+4]
       heap arm, no ref/slot traffic -- the this=eax
       member-access shape, not a const-ref free helper
       whose reference binding can materialise the temp
       address separately and shift EH-state placement.
       CStr46 used only by Packet_ClientJoin. Confirm:
       cmp/jc off sret eax with state store in gap, size
       1649 -> toward 1646, funclets unchanged; refute:
       inert (same inlined body) or temp copy added.
       Same value/order, polarity kept from R106. */
    __forceinline char *Str46()
    {
        return m_18 >= 0x10 ? m_4 : (char *)m_buf;
    }
};

// Batch 18: BitStream size is the real 0x114 (same as
// CBit46 in matched BroadcastSync).  Orig ctor/dtor sites
// put bsIn at frame+0x4c and bsOut at frame+0x164 (lea
// offsets differ by 0x118 = 0x114 + 4 alignment), name
// after bsOut with the s2 temp in the gap, frame 0x748.
// The 0x10c size (rounds <=9) shrank the pair by 0x10 and
// pulled every later local off its orig offset; obj was
// 1553 vs orig 1646.  CBit46s stays a separate type so
// matched BroadcastSync's CBit46 is untouched.
/* B20R78: align(8) + tail pad on CBit46s (funclets
   0x4b1cc0/1ccb/1cd6/1cf8, parent 0x49cea0). Orig
   prolog and esp,-8, sub esp,0x748; bsIn esp+0x58,
   bsOut esp+0x170, name esp+0x2a8 = 0x118 stride for
   the 0x114 object, funclets lea [ebp-0x708] /
   [ebp-0x5f0], s1/s lea [ebp-0x724] flag [ebp-0x730].
   Plain CBit46s gives 0x114 member stride in
   CFrame46s and no aligned local to force the
   ebp-anchored frame -- the exact pair of defects
   the round-77 CBitStreamL align(8) dose fixed for
   RunUpdateCycle. sizeof 0x114 -> 0x118; CBit46s is
   used only by Func0049CEA0 types (CBsPair46/
   CFrame46s), matched TU-mates Update/BroadcastSync
   use CBit46 and are untouched. */
__declspec(align(8)) struct CBit46s {
    int m_0;
    char _pad[0x114 - 0x4];
    char _padTail[4];
    CBit46s();                                   // 0x0044d8a0
    CBit46s(char *data, unsigned int bytes,
            unsigned char copy);                 // 0x0044d930
    ~CBit46s();                                  // 0x0044d9b0
    unsigned char ReadBits46(unsigned char *out, int bits,
                             unsigned char align); // 0x0044da70
    unsigned char ReadCompressed46(char *out, int bytes); // 0x0044de00
    void WriteBits46(char *data, int bits,
                     unsigned char align);       // 0x0044df40
};

struct CBig46 {
    // Orig big object at esp+0x5c0 with frame top ~0x754;
    // 0x40 gave frame 0x5d0 vs orig 0x748.
    // B19R2: pad +0x28 (0x190 -> 0x1b8).  B19R1 volatile
    // length bytes were near-inert (1580 -> 1581 vs orig
    // 1646) and obj frame is 0x720 vs orig 0x748: the
    // s2 temp gap after bsOut (orig name at esp+0x2a8,
    // big at esp+0x5c0) is not reserved in obj layout,
    // pulling big and the frame top 0x28 low.  Growing
    // the trailing pad restores the orig frame size and
    // EH-state offset without moving any local below
    // big; the real object size is unknown (only its
    // base offset is observed), so this is layout
    // compensation, not a size claim.
    // B19R8: pad -0x18 (0x1b8 -> 0x1a0) to compensate
    // the three 0x108 arrays below (+0x18 total), so
    // big/frame-top stay put while name/gpci/auth/big
    // land on orig offsets 0x2a8/0x3b0/0x4b8/0x5c0.
    /* B20R79: pad +0x20 (0x1a0 -> 0x1c0), intermediate
       frame-anchor dose. Orig bsIn->name span 0x250
       (esp+0x58->0x2a8; funclets bsIn ebp-0x708, bsOut
       ebp-0x5f0, s ebp-0x724, flag ebp-0x730); obj after
       B20R78 align(8) has in+out stride 0x230 with
       name/big top-anchored, so the EH objects sit 0x20
       too high in ebp terms and no funclet credited
       (parent obj 1633 vs orig 1646). Growing the
       topmost local's pad shifts ebp offsets down 0x20
       onto the funclet offsets, esp-relative body
       offsets unchanged; opposite sign to the held
       shrink dose. */
    char _pad[0x188]; /* B20R94: relay correction 2026-12-15 -- frame selisih 0x18 is CBig46 oversize, not an extra std::string; 0x1a0 -> 0x188 makes frame exactly 0x748 in relay VC7.1, smallfuncs46 matches unchanged there. Remaining diff = slot order (target bsOut right after bsIn) + ebx role. B20R80 was 0x1a0. */
    /* B20R28: explicit inline destructor for big
       (obj 1620 vs orig 1646, -26, after the
       CFrame46s dtor B20R27 grew 1597 -> 1620).
       CBig46 is a plain pad aggregate, so big
       contributes no EH state/funclet traffic of
       its own; orig's big object sits in the EH
       frame between frame and the s1/s2/s temps
       with its own state transitions on the goto
       done/reject edges.  A user-defined inline
       ~CBig46 makes big itself a destructible EH
       object (the same shape B20R27 proved on
       frame, +23, now on the other large local),
       restoring that traffic toward the -26 gap
       without moving any member offset.  Only
       Func0049CEA0 uses this type. */
    /* B20R30: explicit inline constructor paired with
       the B20R28 destructor (obj 1620 vs orig 1646,
       -26; frame dtor B20R27 grew +23, big dtor B20R28
       and small dtor B20R29 both inert at 1620).
       CBig46 models a real object (methods 0x49cd80/
       0x49b4c0/0x49b860) that orig constructs in the
       EH frame between frame and the s1/s2/s temps;
       a dtor-only aggregate lets VC skip the
       construction-side EH state transition, while a
       user-defined ctor+dtor pair (the exact shape
       CFrame46s already has and B20R27 proved +23)
       makes big a fully destructible EH object with
       state traffic on both the construction and the
       goto done/reject edges, toward the -26 gap.
       Empty body, no member offset moves; only
       Func0049CEA0 uses this type. */
    /* B20R31: no ctor/dtor: orig big at esp+0x5c0 has no
       construction/destruction call and no EH state of
       its own (states 0/1/2/3 = bsIn/bsOut/s1-s2/s). */
    unsigned char Method0049CD80(char *data, int len,
                                 unsigned char *a,
                                 unsigned char *b); // 0x0049cd80
    int Method0049B4C0(unsigned int a,
                       unsigned int *out);          // 0x0049b4c0
    CStr46 Method0049B860(int radix);               // 0x0049b860
};

// Round 6: bsIn/bsOut as members of one struct.  The
// single declaration (round 5) still interleaved the
// arrays between them (obj frame 0x750 vs orig 0x748,
// bsIn esp+0xb4, bsOut esp+0x4b8; orig bsIn esp+0x64,
// bsOut esp+0x170, adjacent).  Struct members allocate
// adjacently in declaration order by construction, and
// the pair constructor forwards the bsIn arguments.
/* B20R109: bsIn as base subobject of adjacency block (obj 1649 vs orig 1646, frame 0x748, funclets 0x4b1cc0/1ccb/1cd6/1cf8 uncredited, ebx open; bsIn split own local R105 regressed 1669, member accessor R108/register failed R107/polarity R106 inert, temp/volatile/register/align/pad/decl exhausted). Orig EH two objects: state dword 0 between bsOut lea and ctor 0x49cf09-17, state byte 1 0x49cf55, done destroys out state 0 then in state -1 0x49d4d1-0x49d4f4, funclets single-object lea+jmp dtors. Base subobject holding in constructed as own phase before out member, destroyed after it, adjacency/offsets unchanged (in +0, out +0x118). Confirm state stores/funclet leas ebp-0x708/-0x5f0, size toward 1646; refute inert/frame grows. */
/* B20R119: BitStream itself as the base subobject, no
   member layer (prev obj 1649 vs orig 1646, frame 0x748,
   4 funclets uncredited; in-as-base-holding-member R109
   and out-as-second-base-holding-member R118 both inert,
   explicit empty pair dtor R116 obj 1672 refuted, pair
   removal R117 obj 1669 refuted). Orig EH is exactly two
   plain BitStream locals: FuncInfo 4 states, funclets
   lea ecx,[ebp-0x708] in / lea ecx,[ebp-0x5f0] out each
   jmp BitStream dtor, guarded and unguarded temp-string
   dtors, state stores dword 0 then byte 1. Obj instead
   has extra funclets through mov ecx,[ebp-0x10] absent
   in orig: the saved-this slot of an enclosing object
   whose member must be destroyed, i.e. the CBsIn46 /
   CBsOut46 wrapper layer (in/out as members of bases).
   Making each wrapper derive from CBit46s removes that
   layer: the base subobject at pair+0 / pair+0x118 IS
   the BitStream, so its destruction action is the
   BitStream dtor at a fixed ebp offset, lea+jmp shaped,
   with no enclosing this to reload. Offsets unchanged
   (align(8) 0x118 stride, gap/arrays/big after bases);
   use sites go through In46()/Out46() accessors naming
   each base. Confirm: [ebp-0x10] funclets gone, funclet
   leas ebp-0x708/-0x5f0, byte state-1 store, size
   1649 toward 1646; refute: wrapper dtor emitted as a
   separate call, combined pair funclet retained, or
   frame/offsets move. Same objects/order/uses, the
   function symbol is not mangled by local types. */
struct CBsIn46 : CBit46s {
    __forceinline CBsIn46(char *data, int bytes)
        : CBit46s(data, bytes, 0)
    {
    }
};
/* B20R118: out as second base subobject, not a member
   (prev: obj 1649 vs orig 1646, frame 0x748, 4 funclets
   uncredited; in-as-base R109 inert, pair removal R117
   obj 1669 refuted, explicit pair dtor R116 obj 1672
   refuted, decl/temp/volatile/register/align/pad axes
   exhausted). Orig EH: state dword 0 stored between
   bsOut lea and its ctor (0x49cf09-17), state byte 1
   after (0x49cf55), funclets lea [ebp-0x708] in /
   [ebp-0x5f0] out each jmp BitStream dtor; obj writes
   the state-1 store dword-wide (+3B). In-base + out-
   member still makes out a member-destruction action
   of the pair object; two bases construct in,out in
   declaration order and destroy in reverse as separate
   subobject phases, the untried construction form --
   offsets unchanged (in +0, out +0x118, gap/arrays/big
   after both bases). Confirm: byte state-1 store +
   funclet leas ebp-0x708/-0x5f0, size 1649 -> 1646;
   refute: inert (same member-action unwind) or frame/
   offsets move. Same objects/order/uses, not mangled. */
struct CBsOut46 : CBit46s {
    __forceinline CBsOut46() : CBit46s()
    {
    }
};
struct CBsPair46 : CBsIn46, CBsOut46 {
    /* B20R106: bsIn restored into the adjacency block
       (R103 folded {in,out,gap,name,gpci,auth,big},
       obj 1649 vs orig 1646, frame 0x748; R105 split
       of bsIn into its own EH local regressed obj to
       1669, so the separate-object EH sequencing is
       refuted and adjacency-by-construction stands:
       bsIn esp+0x58, bsOut esp+0x170, name/gpci/auth/
       big esp+0x2a8/0x3b0/0x4b8/0x5c0). Confirm: obj
       back to ~1649 or better with frame 0x748 and
       funclet leas ebp-0x708/-0x5f0; refute: obj stays
       ~1669 (restore not the regression cause). */
    /* B20R109: in is the CBsIn46 base member above */
    /* B20R105 (superseded by B20R106 above): bsIn split out of the block as its own
       local (declared at the site below); this struct
       keeps out+gap+name/gpci/auth+big. Orig EH is two
       separate objects: state dword 0 stored between
       the bsOut lea and its ctor call (0x49cf09-17),
       state byte 1 after it (0x49cf55), done destroys
       out under state 0 then in under state -1
       (0x49d4d1-0x49d4f4), funclets 0x4b1cc0 lea
       [ebp-0x708] in / 0x4b1ccb lea [ebp-0x5f0] out,
       each an 11-byte lea+jmp dtor. One pair object
       (R101/R103, obj 1649 vs orig 1646, frame 0x748,
       funclets uncredited) makes in/out members of a
       single EH object, so the state-1 funclet must
       destroy the whole block, not out alone. Separate
       bsIn (state 0) + this block (state 1, only out
       destructible) is the orig sequencing; adjacency
       now rests on declaration order of two locals,
       but the block's first use is the early name
       memset, unlike bsOut alone whose late reject
       use let it drift after the arrays pre-R101.
       Confirm: bsIn esp+0x58 / block esp+0x170 with
       name/gpci/auth/big unchanged, frame 0x748,
       state 0/1 stores and both 11-byte funclets
       credit, size toward 1646; refute: block
       allocated before/away from bsIn or inert.
       Same objects/order/uses, not mangled. */
    /* B20R118: out is the CBsOut46 base member above */
    /* B20R103: fold gap/name/gpci/auth/big into the pair
       struct (adjacency geometry only; R101 pair alone
       obj 1669 -> 1651 vs orig 1646, frame 0x748, 4
       funclets uncredited, ebx open; separate arrays
       R88/R89 + separate big left the whole large region
       to allocator slot order). Orig ascending layout is
       one span: bsIn esp+0x58, bsOut esp+0x170, 0x20 gap
       (s2 temp esp+0x28c), name esp+0x2a8, gpci esp+0x3b0,
       auth esp+0x4b8, big esp+0x5c0, top esp+0x748 --
       exactly 0x118+0x118+0x20+0x108*3+0x188 = 0x6f0 from
       bsIn. As members in that order the offsets are
       fixed by construction relative to bsIn, so no array
       or big can drift/reorder against the pair, and the
       single 0x6f0 block anchors the ebp funclet leas
       (bsIn ebp-0x708, bsOut ebp-0x5f0). CFrame46s held
       gap+arrays with bs split out (R84), then separate
       arrays (R88); big was never a member of either.
       Confirm: name/gpci/auth/big leas at esp+0x2a8/
       0x3b0/0x4b8/0x5c0 with bsOut esp+0x170, frame stays
       0x748, size 1651 -> toward 1646, funclet leas land;
       refute: s2 temp cannot take the gap home (frame
       grows past 0x748 / temp lea moves) or size inert.
       Same objects/order/uses via bsPair.*, not mangled;
       definition moved below CBig46 for the big member. */
    char _gap[0x20];
    char name[0x108];
    char gpci[0x108];
    char auth[0x108];
    CBig46 big;
    /* B20R106: forceinline pair ctor restored (R103
       form): in(data,bytes,0) then out() member-
       constructed in declaration order, both ctor
       calls in the body as orig (lea esp+0x64/call
       0x44d930, lea esp+0x170/call 0x44d8a0); see
       B20R106 restore note at the in member. */
    __forceinline CBsPair46(char *data, int bytes)
        : CBsIn46(data, bytes), CBsOut46() /* B20R119: direct BitStream bases, see CBsIn46 */
    {
    }
    /* B20R119: name each direct base (see CBsIn46) */
    __forceinline CBit46s &In46()
    {
        return *(CBsIn46 *)this;
    }
    __forceinline CBit46s &Out46()
    {
        return *(CBsOut46 *)this;
    }
    /* B20R116: explicit empty forceinline dtor on the
       pair (obj 1649 vs orig 1646, frame 0x748, 4
       funclets uncredited; relay 2026-12-16 unwind-map
       comparison: orig 4 ebp-relative funclets, bsIn
       lea [ebp-0x708] / bsOut lea [ebp-0x5f0] each
       jmp BitStream dtor, guarded + unguarded temp
       dtors, FuncInfo 4 states, state stores dword 0
       then byte 1/2/3; obj instead has two funclets
       absent in orig plus dword state-1 store, +3B).
       Hypothesis: the implicit pair dtor makes VC7.1
       emit member-destruction funclets through an EH
       object pointer instead of orig's two separate
       lea+jmp funclets, and widens the state store.
       An explicit empty forceinline dtor is the
       untried form: if it inlines into the unwind
       funclet as out-then-in lea+jmp pairs and the
       state store narrows to byte, size 1649 -> 1646
       and funclets may credit; if it emits a combined
       pair-dtor call or is inert, the struct-pair EH
       structure itself is the blocker and separate
       locals are the only orig shape. Confirm: byte
       state store + funclet leas ebp-0x708/-0x5f0;
       refute: combined dtor call / size grows / inert.
       Same objects/order/uses, not mangled.
       R116 result: REFUTED, obj 1649 -> 1672, funclets
       still 178/183; explicit dtor reverted in the
       record commit. The pair EH structure itself is
       the blocker; do not re-dose. */
};


// B20R6: frame struct for the large locals in orig
// ascending order (bsIn, bsOut, name, gpci, auth).
// Separate declarations (R12 base, obj 1632 vs orig
// 1646) allocate bsOut after auth (obj bsOut
// esp+0x4b0, name esp+0x198, gpci esp+0x2a0, auth
// esp+0x3a8; orig bsOut esp+0x170 adjacent to bsIn,
// name esp+0x2a8, gpci esp+0x3b0, auth esp+0x4b8)
// because bsOut's first use is the late reject path.
// Struct members allocate adjacently in declaration
// order, so bsOut cannot drift after the arrays.
// No s2-temp gap member: obj bsIn already sits
// +0x28 above orig (esp+0x80 vs esp+0x58), which
// absorbs orig's 0x24 gap after bsOut, landing
// name/gpci/auth on their orig absolute offsets if
// bsIn stays put.  __forceinline ctor forwards the
// bsIn arguments (pair-ctor shape, R7); reference
// aliases at the declaration site keep use sites
// unchanged.  EH risk: one struct ctor vs two
// separate BitStream ctors.
struct CFrame46s {
    /* B20R84: bsIn/bsOut split out of CFrame46s into
       separate locals (declared at the site below);
       this struct keeps only the gap+arrays. Orig EH
       states are 0/1/2/3 = bsIn/bsOut/s1-s2/s with
       funclets lea [ebp-0x708]/[ebp-0x5f0]/flag
       [ebp-0x730]/[ebp-0x724]; constructing both
       BitStreams inside the forceinline frame ctor
       merges them under one frame-construction EH
       state, shifting s1/s2 and s off states 2/3
       (ternary R82 / if-else R83 temporaries credited
       no funclet). Separate locals give each ctor its
       own state 0 then 1 in this function; align(8)
       CBit46s + declaration order + arrays-as-one-
       struct keep the R78/R80 geometry. */
    /* B20R80: 0x20 gap member between out and name.
       Orig bsOut esp+0x170 -> name esp+0x2a8 is a
       0x138 stride (0x118 object + 0x20 gap housing
       the s2 temp at esp+0x28c); the packed struct
       put name at in+0x230 vs orig bsIn+0x250, so
       name/gpci/auth/big sat 0x20 low relative to
       bsIn (or bsIn/bsOut 0x20 high top-anchored)
       and no funclet lea could land on ebp-0x708/
       -0x5f0/-0x724.  The gap restores orig relative
       geometry: name/gpci/auth/big at bsIn+0x250/
       0x358/0x460/0x568. */
    char _gap[0x20];
    char name[0x108];
    char gpci[0x108];
    char auth[0x108];
    /* B20R27: explicit inline destructor (obj 1597 vs
       orig 1646, -49).  CFrame46s was only ever given
       the forceinline forwarding ctor (B20R6); with no
       user destructor VC treats frame as a plain
       aggregate whose members destruct independently,
       so the EH state/funclet traffic for the bsIn/
       bsOut pair collapses.  Orig keeps distinct EH
       state transitions and funclets around the two
       BitStream ctors/dtors.  A user-defined inline
       ~CFrame46s makes frame itself a destructible
       EH object, restoring that state/funclet shape
       and growing toward orig without moving any
       member offset.  Only Func0049CEA0 uses this
       type, so no matched function is affected. */
    /* B20R31: no frame dtor: orig destructs bsOut then
       bsIn explicitly at done (lea esp+0x170/0x58, state
       0 then -1); arrays have no cleanup. */
};

struct CPool46 {
    // B18R7: ushort id parameters (see playerId below).
    void *Get46(unsigned short id);                 // 0x00463da0
    int FindByName46(char *name);                   // 0x00465de0
    int AddPlayer46(unsigned short id, char *name,
                    char *auth, char *gpci,
                    int flag);                      // 0x004661c0
};

struct CNetGame46 {
    char _pad[0x8];
    CPool46 *m_8;            // player pool
    char _pad2[0x6b - 0xc];
    unsigned char m_6b;      // mod byte
    void KickPlayer46(unsigned short id);           // 0x00494040
    void OnPlayerConnect46(unsigned short id);      // 0x00496740
};
extern CNetGame46 *g_004FC438_46;
extern int g_004FC470_46;    // challenge value
extern CAddr46 g_004EBDD4_46; // banned address
extern int g_004EBDDC_46;
extern int g_004EBDE0_46;
extern unsigned char g_004C0170_46; // reject RPC id (0x82)

#define V46(n) virtual void V##n();
struct CRakPeer46 {
    V46(0) V46(1) V46(2) V46(3) V46(4) V46(5) V46(6) V46(7) V46(8)
    V46(9) V46(10)
    virtual void CloseConnection46(CAddr46 addr);   // slot 0x2c
    V46(12) V46(13) V46(14) V46(15) V46(16) V46(17) V46(18)
    virtual int GetPing46(CAddr46 addr);            // slot 0x4c
    V46(20) V46(21) V46(22) V46(23) V46(24) V46(25) V46(26) V46(27)
    // Batch 16: one more slot here; orig SendRPC/GetRemote/
    // GetIndex/GetAddress/IsConnected are 0x8c/0x90/0xe4/0xe8/
    // 0x100, obj was 4 less on each (CloseConnection 0x2c was
    // already right, so the missing slot is after it).
    V46(28) V46(29) V46(30) V46(31) V46(32) V46(33) V46(34)
    virtual void SendRPC46(unsigned char *rpcId, CBit46 *bs,
                           int priority, int reliability,
                           int channel, CAddr46 addr,
                           int a, int b, int c, int d,
                           int e);                  // slot 0x8c
    virtual void *GetRemote46(CAddr46 addr);        // slot 0x90
    V46(37) V46(38) V46(39) V46(40) V46(41) V46(42) V46(43) V46(44)
    V46(45) V46(46) V46(47) V46(48) V46(49) V46(50) V46(51) V46(52)
    V46(53) V46(54) V46(55) V46(56)
    virtual unsigned short GetIndex46(CAddr46 addr); // slot 0xe4
    virtual CAddr46 GetAddress46(int id);           // slot 0xe8
    V46(59) V46(60) V46(61) V46(62) V46(63)
    virtual unsigned char IsConnected46(CAddr46 addr); // slot 0x100
};
extern CRakPeer46 *g_0051C18C_46;

// Winsock imports are stdcall: orig calls through the IAT
// with no caller cleanup (obj had add esp,4 after htons and
// add esp,0x10 instead of 0xc after the query logprintf).
// Orig calls the winsock imports through the IAT
// (call dword ptr [0x4b2258] etc.); plain declarations
// gave call rel32 at every site.
extern __declspec(dllimport) char *__stdcall
    Helper004B2258_46(int ip);  // inet_ntoa
extern unsigned char Helper00468EE0_46(char *name); // name check
// Orig banned-address check is a member call: mov ecx,
// offset g_banned / push &addr / call, test al,al (bool).
// The cdecl declaration gave push &g_banned / push &addr /
// add esp,8 / test eax,eax. Same for the address-to-string
// helper: lea ecx,[addr] / push 1 / call (this=&addr).
struct CAddrMethod46 {
    unsigned char Equals46(CAddr46 *other);      // 0x0044eec0
    char *ToString46(char flag);                 // 0x0044ef80
};

// B18R10: volatile packet parameter.  Orig loads
// packet into ecx once and reads m_4/m_0/m_8 through
// it (mov ecx,[ebp+8] / mov eax,[ecx+4] / mov
// edi,[ecx] / add ecx,8 addr copy) with the parameter
// in its home slot; a plain parameter lets the
// allocator promote/cache the field loads.  The
// volatile read pins the home-slot load shape.
// Coordinator: units.csv mangling changes
// ?Func0049CEA0@@YAXPAUCPacket46@@@Z ->
// ?Func0049CEA0@@YAXRAUCPacket46@@@Z (PAU -> RAU).
// B19R3: plain packet parameter again.  Volatile
// packet (B18R10) is proven harmful from the R2 obj
// diff: obj reloads [ebp+8] three times (data,
// dataLen, addr copies), zero register is ebx, pool
// zero store dropped; orig loads packet into ecx
// once, xor esi,esi, mov pool slot,esi, eax=[ecx+4],
// edi=[ecx], cmp edi,esi / cmp eax,esi, add ecx,8
// addr copy.  Mangling RAU -> PAU (back).
void Func0049CEA0(CPacket46 * const packet) /* B20R92: top-level const packet (orig mov ecx,[ebp+8] once, eax=[ecx+4], edi=[ecx], cmp both vs esi zero, add ecx,8 addr copy, sub esp,0x748, bsIn/bsOut/name/gpci/auth/big at esp+0x58/0x170/0x2a8/0x3b0/0x4b8/0x5c0; volatile packet B18R10 harmful and reverted B19R3, plain ever since, register on data/dataLen/playerId/playerIdInt/pool, separate arrays R88, auth-before-gpci R89, ternary fail R91). Write-once packet claimant reseeds prolog colouring against register dataLen and data, aiming single ecx load with eax length and edi data as orig. Confirm: prolog/frame leas move toward orig at size 1646; refute: inert or extra packet home-slot reload. Mangling QAU, units.csv update needed; packet is never assigned in the body. */
{
    // Orig zeroes esi and the pool slot before the packet
    // check (xor esi,esi / mov [esp+0x2c],esi / cmp edi,esi),
    // pool stored into the same slot after the bs ctors.
    // B19R3: dataLen declared/loaded before data
    // (orig eax=[ecx+4] before edi=[ecx]).
    // Orig loads data (edi) and length (eax) before the
    // null checks and compares both against the esi zero
    // register (cmp edi,esi / cmp eax,esi), which also
    // stores pool/challenge/EH-state zeroes and pushes
    // the bsIn copy flag. Direct field tests gave
    // test esi,esi / test eax,eax and imm32 zero stores.
    register int dataLen = packet->m_4; /* B20R90: register dataLen (orig frame sub esp,0x748, packet ecx from [ebp+8], data=edi live across bs ctors, name/gpci/auth slots esp+0x2a8/0x3b0/0x4b8; obj vs orig 1646 through separate arrays R88 and auth-before-gpci decl R89). DataLen was always plain while register went to data/playerId/playerIdInt; a claimant on the length, live into bsIn ctor dataLen/8, reorders colouring against data and the array frame allocation. Confirm: frame/slot leas toward orig at 1646; refute: inert or dataLen homed extra. Same value, not mangled. */
    register char *data = packet->m_0; // B20R4: register data (register playerId R3, obj 1632/1646; orig edi=data live across bs ctors, claimant for missing callee-saved traffic)
    if (!data || !dataLen)
        return;

    // Orig frame layout is bsIn, bsOut, name, gpci, auth,
    // big in ascending address order. Round-1 obj laid out
    // bsIn, name, auth, gpci, bsOut, big: bsOut (declared
    // second but only used on the reject path) was allocated
    // after the arrays, and auth/gpci followed declaration
    // order. Hoist every large local to the top in orig
    // order (name, gpci, auth; big at function scope, not
    // inner-block scope) so allocation follows declaration.
    // Batch 16: orig cdq/and 7/add/sar = signed m_4 / 8, not
    // (m_4 + 7) >> 3.
    // Round 5: bsIn/bsOut in a SINGLE declaration.  Obj
    // frame is 0x750 vs orig 0x748 and bsOut landed at
    // esp+0x4b8 (orig auth slot) instead of adjacent to
    // bsIn (orig bsIn esp+0x64, bsOut esp+0x170); separate
    // declarations let the allocator interleave the arrays
    // between the two EH objects.  One declaration should
    // allocate them adjacently in declaration order.
    // Round 9 layout: small locals declared BEFORE the
    // bs pair, pad46 dropped.  Round 8 (addr/reason after
    // the pair + volatile char pad46[0x2c]) was inert:
    // obj still 1539, frame 0x710 vs orig 0x748, bsIn
    // esp+0x7c vs orig 0x64, name 0x288 vs 0x2a8, big
    // 0x590 vs 0x5c0 -- the unused volatile array was
    // not allocated.  Orig copies addr out of the packet
    // BEFORE the bsIn ctor (add ecx,8 / mov edx,[ecx] /
    // mov cx,[ecx+4] stored to the addr slot, then push
    // 0 / push len/8 / push data / lea ecx,[esp+0x64]
    // ctor), reason sits at esp+0x10, and the small
    // region esp+0x10..0x64 is fully occupied (reason,
    // addr, pool, challenge, version, length bytes, s1
    // temp at esp+0x3c), which is why the s2 temp
    // allocates in the 0x2c gap after bsOut (esp+0x28c)
    // instead of the small region (obj esp+0x30).
    // Declaring addr/reason/version/challenge/length
    // bytes before the pair fills the small region in
    // orig order and should push bsIn/name/gpci/auth/
    // big and the s2 temp toward orig offsets.
    // B18R9: plain addr again.  B18R8 volatile addr
    // was inert (obj still 1573 vs orig 1646): every
    // by-value site cast addr, stripping
    // the volatile qualifier the lever relied on.
    // B19R6: small locals in one frame struct (the
    // 49e480 R5 lever: struct members cannot slot-share,
    // so addr/reason/version/challenge/length bytes
    // reserve the orig small region esp+0x10..0x64 in
    // declaration order instead of interleaving with
    // bsIn/bsOut/name; obj 1582 vs orig 1646).
    // B19R7: CSmall46 members in orig memory order +
    // pool as a member (R6 frame struct +9 to obj
    // 1591 vs orig 1646; orig small region is reason
    // esp+0x10, addr esp+0x14, gpciLen/nameLen/authLen
    // contiguous esp+0x1d/0x1e/0x1f, modByte esp+0x2b,
    // pool esp+0x2c, version/challenge after -- the
    // R6 order version/challenge/name/mod/auth/gpci
    // put every length byte and the pool slot at the
    // wrong offset, shrinking disp8/disp32 choices).
    // Pads reserve the GetAddress sret temp gap
    // (esp+0x20..0x27) so modByte/pool land at orig
    // relative offsets; pool as a member cannot
    // slot-share with version/challenge.
    // B19R11: plain small locals again, pair struct
    // kept (R10 pair + CSmall46 obj 1623 vs orig 1646,
    // frame 0x758 vs orig 0x748, bsIn lea esp+0x8c vs
    // orig esp+0x64, s1 temp lea esp+0x68 vs orig
    // esp+0x3c, name already at orig esp+0x2a8).  The
    // frame struct reserves its full 0x2c and cannot
    // slot-share with the s1/s temps, so the pair sits
    // 0x28 high and the s1 temp owns a second region;
    // orig packs reason/addr/length bytes/modByte/
    // pool/challenge/version into esp+0x10..0x3c with
    // the s1 temp overlapping the dead version/
    // challenge slots at esp+0x3c.  Plain locals were
    // only tried with separate bs declarations
    // (pre-R6, obj 1582); plain locals + adjacent pair
    // is the untried combo.  Declaration order is orig
    // ascending memory order; volatile reason kept.
    // EH risk: s1/s2 temp placement vs the pair ctor
    // state slot may move funclet shapes.
    // B19R12: CSmall46 frame struct restored +
    // separate bsIn/bsOut below (R11 plain locals +
    // pair obj 1573 vs orig 1646, -50 from R10 pair +
    // CSmall46 1623 and -59 from R8 separate bs +
    // CSmall46 1632: plain locals slot-share away
    // the orig small region, dose/response says
    // revert both R10/R11 layout changes).  New on
    // the restored base: pool/out union -- orig
    // loads pool into edi at the Get46 site
    // (mov edi,[esp+0x2c]) and the auth out slot
    // reuses that same esp+0x2c slot (lea edx,
    // [esp+0x2c] for Method0049B4C0, mov eax,
    // [esp+0x2c] test), pool staying in edi for
    // FindByName/AddPlayer.  A separate out local
    // can own a second slot and let pool reload
    // from memory; the union forces the orig
    // overlap and the edi pool home.  EH risk:
    // small-region slot map shifts s1/s2 temps.
    struct CSmall46 {
        volatile unsigned char reason;
        char _pad1[3];
        CAddr46 addr;
        char _pad2[3];
        /* B20R18: volatile length/mod bytes INSIDE
           CSmall46 (obj 1630 vs orig 1646, -16; volatile
           challenge/version B20R16 and reason2 B20R17
           inert).  Volatile length bytes were only tried
           as plain locals (B19R1, near-inert +2 and each
           owned a dword slot, wrecking frame packing,
           reverted B19R3) -- never as frame-struct
           members, where the explicit pads fix layout
           so volatility costs no slot growth.  Plain
           members let VC cache authLen/gpciLen/nameLen/
           modByte in registers across the ReadBits/
           ReadCompressed/strlen calls and fold the
           reject compares; volatile members force the
           slot reload (movzx from esp+0x1d..0x1f/0x2b)
           at every test orig keeps, restoring missing
           traffic without moving any offset.  ReadBits
           casts already strip volatile. */
        /* B20R20: plain length bytes again, modByte
           stays volatile (obj 1668 vs orig 1646, +22
           overshoot after B20R16-R18 volatile doses
           on the 1630 base).  The three length bytes
           are read at ~12 sites (ReadCompressed args,
           NUL stores, bounds tests), so volatile
           reloads there cost far more than the -16
           gap; modByte has a single compare site, so
           its volatile slot reload is the cheap part
           of R18 to keep.  Layout unchanged (pads
           fix offsets). */
        /* B20R56: volatile gpciLen member too (obj 1637
           vs orig 1646, -9; volatile nameLen B20R52
           +4 and volatile authLen B20R54 +4, same
           direction).  Orig reloads gpciLen from its
           byte slot [esp+0x1d]: mov al,[esp+0x1d] /
           cmp al,0x18 (0x49d0be), imm8 zero store
           0x49d0cd, and movzx edx,[esp+0x1d] for the
           NUL store (0x49d109) after ReadCompressed.
           Plain member lets VC cache it across the
           ReadBits/ReadCompressed calls and fold the
           reloads.  Pads fix layout; ReadBits cast
           strips volatile. */
        volatile unsigned char gpciLen;
        /* B20R52: volatile nameLen member only (obj 1633
           vs orig 1646, -13).  Orig reloads nameLen from
           its byte slot at every use: movzx ecx,[esp+0x1e]
           ReadCompressed arg (0x49cfdd), movzx eax,[esp+0x1e]
           NUL store (0x49cff4), movzx ecx,[esp+0x1e] strlen
           cmp (0x49d20f), mov al,[esp+0x1e] cmp 3/0x14
           (0x49d236).  Plain member lets VC cache it in a
           register across ReadCompressed/strlen and fold
           reloads.  Volatile on all three length bytes
           overshot +22 (B20R18->R20); nameLen alone as a
           struct member (pads fix layout) was never tried
           and its ~4 reload sites match the -13 gap. */
        volatile unsigned char nameLen;
        /* B20R54: volatile authLen member too (obj 1637
           vs orig 1646, -9; volatile nameLen B20R52
           moved 1633 -> 1637, same direction).  Orig
           reloads authLen from its byte slot at every
           use: mov al,[esp+0x1f] / test (0x49d025),
           movzx ecx,[esp+0x1f] ReadCompressed arg
           (0x49d07a), movzx eax,[esp+0x1f] NUL store
           (0x49d099), plus the imm8 zero store
           0x49cfab.  Plain member lets VC cache it
           across the GetRemote/ReadCompressed calls.
           gpciLen stays plain (only 2 reload sites);
           pads fix layout, ReadBits cast strips it. */
        volatile unsigned char authLen;
        char _pad3[11];
        volatile unsigned char modByte;
        union {
            /* B20R72: volatile pool member (obj 1637 vs
               orig 1646, -9; volatile nameLen/authLen
               B20R52/R54 each +4, gpciLen/challenge
               inert).  Pool is the last plain small
               member with explicit orig slot traffic:
               zero store mov [esp+0x2c],esi before the
               bs ctors, mov [esp+0x2c],eax pool store
               after, mov edi,[esp+0x2c] reload at the
               Get46 site.  Plain member lets VC fold
               the zero store / cache the value across
               the ctor calls; volatile forces each
               slot store/reload.  Union layout and
               out overlap unchanged. */
            volatile CPool46 *pool;
            unsigned int out; // B19R12: orig slot overlap
        };
        char _pad4[4];
        /* B20R16: volatile challenge/version members (obj
           1630 vs orig 1646, -16).  Volatile was tried on
           reason (kept, +5) and the length/mod bytes
           (near-inert, reverted for slot packing), never on
           these two int fields: plain ints let VC cache
           version/challenge in registers across the
           ReadBits/ReadCompressed calls and fold the reject
           compares; volatile members force slot reloads at
           the version/challenge test (mov eax,[slot] /
           cmp / xor / cmp against g_004FC470), restoring
           orig slot traffic without changing layout (ints
           already dword slots; ReadBits casts strip it). */
        /* B20R34: plain challenge (obj 1653 vs orig
           1646, +7, seh-tail reloc crossing; removing
           the small dtor B20R33 was inert).  Orig
           zeroes challenge from the esi zero register
           (mov [esp+0x34],esi before the name memset)
           and reloads it once for the xor compare
           (mov ecx,[esp+0x34]); the volatile member
           B20R16 forces an imm32 zero store and slot
           traffic orig lacks.  Version stays volatile
           for orig cmp dword [esp+0x38],0xfde. */
        /* B20R59: volatile challenge member again
           (obj 1637 vs orig 1646, -9; volatile gpciLen
           B20R56 and unknown struct-copy B20R57 both
           inert).  Orig keeps challenge in its dword
           slot esp+0x34 across the whole read sequence:
           zero store before the name memset
           (0x49cf2b), ReadBits lea [esp+0x3c] under two
           pushes (0x49d005), and a slot reload for the
           xor compare (mov ecx,[esp+0x34] / xor ecx,
           0xfde / cmp eax,ecx, 0x49d1cf).  Plain member
           lets VC cache/fold that slot traffic across
           the ReadBits/ReadCompressed calls.  Volatile
           challenge was dropped B20R34 on a +7
           overshoot base; the base is now -9 after the
           volatile nameLen/authLen doses (+4 each,
           B20R52/R54), so re-dosing the one remaining
           plain int member is sized to the gap.
           Layout unchanged; ReadBits cast strips it. */
        volatile int challenge;
        volatile int version;
        /* B20R29: explicit inline destructor for
           small (obj 1620 vs orig 1646, -26; frame
           dtor B20R27 grew +23, big dtor B20R28 inert
           at 1620).  CSmall46 is the remaining large
           local still treated as a plain aggregate:
           it is declared before frame/big and live
           across every goto done/reject edge, so orig
           EH must carry its cleanup state/funclet
           alongside frame's.  A user-defined inline
           ~CSmall46 makes small itself a destructible
           EH object (same proven shape as B20R27, on
           the one local not yet given it), restoring
           that traffic toward the -26 gap without
           moving any member offset.  Local type only
           (defined inside this function), so no
           matched function is affected; semantics
           identical. */
        /* B20R33: no small dtor (obj 1653 vs orig
           1646, +7): orig EH states 0/1/2/3 are
           bsIn/bsOut/s1-s2/s only; small (reason/
           addr/length bytes/pool/challenge/version)
           is a plain aggregate with no cleanup, same
           as big/frame after B20R31.  The B20R29
           inline dtor makes small a destructible EH
           object and adds state/funclet traffic orig
           lacks (seh-tail reloc crossing). */
    };
    CSmall46 small;
    small.pool = 0;
    small.addr = packet->m_8;
    // B18R11: volatile reason (tune on top of R10
    // volatile packet, obj 1573 -> 1578 vs orig 1646,
    // still -68; packet volatile kept, it moved the
    // right way).  Orig keeps reason in its byte slot
    // at every site (mov byte [esp+0x10],imm on all
    // reject arms and the auth decision, mov al,
    // [esp+0x10] / test al,al before AddPlayer, lea
    // for WriteBits); a plain unsigned char can ride
    // a register between the goto arms and drop the
    // slot store/test shape.  Cast at WriteBits keeps
    // the char* convention; goto-out-of-s1 stays
    // reverted (R10).
    // B18R14: volatile nameLen (obj 1578 vs orig
    // 1646, -68; R13 reject-test revert restored
    // the base, goto-out-of-s1 stays reverted,
    // no EH-shape change).  Orig keeps nameLen
    // in its byte slot (esp+0x1e: ReadBits store,
    // movzx reloads for ReadCompressed, the NUL
    // store and the strlen/bounds tests); a
    // plain unsigned char can ride a register
    // between those sites and drop the reload
    // shape.  Cast at ReadBits strips volatile
    // for the unsigned char* convention.
    // B19R3: plain length bytes again (volatile
    // nameLen B18R14 + volatile mod/auth/gpci B19R1
    // were near-inert for size, +2 total, but each
    // volatile byte owns a dword slot: obj bsIn at
    // esp+0x7c vs orig esp+0x64, name esp+0x298 vs
    // orig esp+0x2a8 -- the small-local region is
    // 0x18 too large and every frame offset is off.
    // Orig packs the length bytes into the small
    // region (nameLen esp+0x1e, modByte esp+0x2b).
    // Volatile reason stays (R11 moved +5).)
    // B19R1: volatile modByte/authLen/gpciLen too
    // (obj 1580 vs orig 1646, -66; volatile reason
    // R11 and nameLen R14 each moved toward orig.
    // Orig keeps all three length bytes in frame
    // slots: zero stores before the reads, movzx
    // reloads for the tests, ReadCompressed sizes
    // and the NUL stores; plain bytes ride registers
    // between sites and drop that traffic.  Casts
    // at the ReadBits sites strip volatile for the
    // unsigned char* convention).
    // B19R4: bsIn/bsOut as separate declarations (R3
    // plain packet/dataLen-first/plain length bytes
    // regressed obj 1581 -> 1573 vs orig 1646; obj EH
    // state stores are dword mov [esp+0x764],1 where
    // orig has byte mov [esp+0x764],1 and frame
    // offsets sit ~0x10-0x18 off orig bsIn esp+0x64 /
    // bsOut esp+0x170 / name esp+0x2a8).  Separate
    // declarations were only tried before the round-9
    // small-locals-first layout filled the small
    // region; with that layout they may now allocate
    // adjacently in declaration order with orig EH
    // byte-state stores.  EH funclet risk noted.
    // B19R10: CBsPair46 pair again, now on the
    // CSmall46 + 0x108-array layout (separate
    // declarations R4-R9: obj bsOut allocated after
    // auth at frame+0x4b0, frame 0x760 vs orig bsOut
    // adjacent to bsIn at +0x170, frame 0x748, obj
    // 1615 vs orig 1646; the pair struct was only
    // tried pre-CSmall46, R6/R7).  Struct members
    // allocate adjacently in declaration order, so
    // bsIn/bsOut should land as one 0x228 block after
    // small and pull name/gpci/auth/big/frame toward
    // orig offsets.  Reference aliases keep every
    // use site unchanged.  EH risk: pair ctor EH
    // state shape vs two separate ctors.
    // B20R6: large locals in one frame struct (see
    // CFrame46s above); aliases keep use sites as-is.
    // B19R8: arrays are 0x108 stride in orig (name
    // esp+0x2a8, gpci esp+0x3b0, auth esp+0x4b8, big
    // esp+0x5c0) though each memset is 0x100 bytes
    // (rep stosd ecx=0x40).  Explicit 0x100 memsets
    // below keep orig memset size.
    /* B20R101: bsIn/bsOut as consecutive members of one
       struct (CBsPair46, forceinline ctor forwards
       in(data,bytes,0)/out(); obj 1669 vs orig 1646,
       frame 0x748 after _pad 0x188, sole-member wrap
       R100 and copy-init R99 inert, decl permutations
       identical). The array form CBit46s bs[2] is
       rejected without dosing: VC7.1 default-constructs
       array elements through ehvec_ctor/ehvec_dtor, so
       bs[0] cannot take the 3-arg ctor orig calls at
       0x49cf00 (lea ecx,[esp+0x64]/call 0x44d930) beside
       the default ctor at 0x49cf09 (lea ecx,[esp+0x170]/
       call 0x44d8a0); initializer-list copy-init would
       add 0x118 memberwise copies + temp dtors, and
       placement reconstruction an extra dtor+ctor pair.
       The pair struct is the adjacency lever that keeps
       both direct ctor calls: out is in+0x118 by
       construction (orig esp+0x58 -> esp+0x170), so
       bsOut cannot drift after the arrays, and the
       implicit pair dtor destroys out then in as orig
       does at done. Direct member access at use sites
       (no reference aliases, which could claim slots /
       perturb EH states). Pair form was last used
       pre-align(8)/pre-_pad188/pre-separate-arrays
       (split R84 on EH-state-merge suspicion); this is
       its first try in the current geometry. Confirm:
       bsOut lea esp+0x170 adjacent bsIn, funclet lea
       ebp-0x5f0, frame stays 0x748, size toward 1646,
       ebx temp-flag role; refute: EH states 0/1 merge
       (funclets still uncredited / state traffic
       changes) or inert size. Same objects/order/uses,
       not mangled. */
    CBsPair46 bsPair(data, dataLen / 8); /* B20R106: R103 folded block restored, bsIn back inside (see CBsPair46) */
    // Round 7: no function-scope CStr46 locals.  Orig
    // copy-initializes s1/s2/s from the by-value return
    // (hidden temp pointer pushed, result used in place,
    // EH state bits in ebx, explicit ~CStr46 calls after
    // the reason decision); the function-scope locals +
    // assignment (rounds 4-6) emitted rep movsl copies
    // plus temp destructor calls and pushed name/bs
    // allocation off the orig layout (obj 1595 vs orig
    // 1646).  The copy-init declarations are at the
    // auth-check below.

    small.pool = g_004FC438_46->m_8;
    small.challenge = 0; // B20R11F: orig mov [esp+0x34],esi here
    memset(bsPair.name, 0, 0x100); // B19R8: orig memset 0x100, array 0x108
    // B18R7: unsigned short playerId (reverts B18R2
    // int).  Orig mov esi,eax / movzx ebx,si after
    // GetIndex, but esi (the ushort) is what gets
    // pushed to Get46/KickPlayer/AddPlayer/
    // OnPlayerConnect and compared cmp si,1000 / ja;
    // ebx (the movzx int copy) is only pushed to
    // GetAddress and the slot-taken log.  Ushort id
    // parameters on those four methods keep esi as
    // the pushed register (obj 1576 vs orig 1646).
    // B20R3: register playerId (register
    // playerIdInt R2 inert, obj 1632 vs orig
    // 1646; orig mov esi,eax / movzx ebx,si,
    // esi=ushort pushed to Get46/Kick/Add/
    // OnConnect, ebx=int copy to GetAddress/
    // log).  Hinting the ushort itself claims
    // esi, forcing the int copy into ebx live
    // across memsets/reads.
    register unsigned short playerId =
        g_0051C18C_46->GetIndex46(small.addr);
    // B19R14: named int copy of playerId (obj 1632 vs
    // orig 1646 on the R12 CSmall46+separate-bs+union
    // base, union inert for size).  Orig mov esi,eax /
    // movzx ebx,si after GetIndex: esi (ushort) is
    // pushed to Get46/KickPlayer/AddPlayer/
    // OnPlayerConnect and cmp si,1000, while ebx (the
    // int copy) is pushed to GetAddress and the
    // slot-taken log, live across the auth/gpci
    // memsets and reads in between.  The unnamed
    // promotions at those two sites let the allocator
    // rematerialise movzx at each site instead of
    // homing ebx across the intervening calls; a
    // named copy is the untried claimant for that
    // ebx home (ushort playerId B18R7, layout doses
    // R6-R12 and per-arm reason R5/R9 all left the
    // promotions unnamed).  Expected movzx ebx,si
    // once + push ebx at both sites, obj toward 1646.
    // B20R2: register playerIdInt (named copy R14
    // inert, obj 1632 vs orig 1646; orig ebx=int
    // copy live across memsets/reads, esi=ushort).
    // Register hint is the claimant for the ebx
    // home the plain copy did not take.
    register int playerIdInt = playerId;
    // Batch 18: discarded by-value return (orig push
    // playerId / lea eax,[esp+0x24] sret temp / call
    // [edx+0xe8], result never read).  A named addr2
    // local owned a frame slot orig does not have.
    // B20R10: named addr2, banned check below takes
    // &addr2 (obj 1623 vs orig 1646 on the R6 frame
    // struct base).  Re-reading orig offsets: packet
    // addr is the slot every other site copies from
    // (GetIndex/IsConnected/SendRPC/CloseConnection/
    // ToString all load that dword+word), but the
    // Equals46 argument lea points 0xc higher, at
    // exactly the GetAddress sret slot -- orig passes
    // &addr2 (the GetAddress result), not &addr.
    // The discarded-return form lets the sret temp
    // die at the call and Equals lea the packet addr
    // slot; a named addr2 live until the banned
    // check retains the sret slot across the reads
    // and puts the lea on it, as orig.
    CAddr46 addr2 = g_0051C18C_46->GetAddress46(playerIdInt);
    memset(bsPair.auth, 0, 0x100); // B19R8: see name

    // Orig zeroes the challenge slot and the
    // authLen/gpciLen bytes before the reads (declared
    // before the bs pair in round 9, see above).
    /* B20R38: zero authLen, not modByte.  Orig zero
       stores at 0x49cfab/b0 sit under three pending
       pushes (1/0x20/version-ptr), so [esp+0x2b] is
       frame+0x1f and [esp+0x29] is frame+0x1d: the
       authLen slot (ReadBits lea [esp+0x27] under two
       pushes = frame+0x1f) and gpciLen slot (lea
       [esp+0x25] = frame+0x1d).  modByte at frame+0x2b
       (ReadBits lea [esp+0x33] under two pushes, compare
       mov dl,[esp+0x2b]) is never pre-zeroed; the
       volatile modByte zero store is traffic orig
       lacks (obj +7). */
    small.authLen = 0;
    small.gpciLen = 0; // B20R11F: orig mov [esp+0x1d],al
    /* B20R104: gpci memset dest is gpci+4, scheduled
       between the version ReadBits arg pushes (orig
       1646, obj 1649, frame 0x748, CBsPair46 block
       R103; push 1 at 0x49cf90, lea edi,[esp+0x3b4]
       rep stosd ecx=0x40 at 0x49cf92-0x49cf9e, then
       push 0x20 / lea version / push / lea bsIn with
       the authLen/gpciLen zero stores interleaved).
       Name/auth memsets are exact-base (esp+0x2a8 /
       0x4b8); only gpci (base esp+0x3b0 per the
       unknown fill and ReadCompressed dest) memsets
       at +4, and the memset sat before the zero
       stores in source, blocking the push interleave.
       gpci[0..3] are always overwritten by
       ReadCompressed or the unknown fill before any
       read. Confirm: push 1 / lea edi,[esp+0x3b4] /
       rep stosd / push 0x20 at the version read, size
       toward 1646; refute: inert or lea stays 0x3b0.
       Same block geometry/EH, not mangled. */
    memset(bsPair.gpci + 4, 0, 0x100);
    // Orig read order is version, modByte, nameLen: the byte
    // at esp+0x2b (read second) is compared against m_6b,
    // the byte at esp+0x1e (read third) is the name length.
    /* B20R39: restore version ReadBits (dropped in
       R38 patch): orig push 1 / push 0x20 / lea
       version slot / push / lea bsIn / call, with
       authLen/gpciLen zero stores interleaved,
       before modByte/nameLen reads. */
    bsPair.In46().ReadBits46((unsigned char *)&small.version, 0x20, 1);
    bsPair.In46().ReadBits46((unsigned char *)&small.modByte, 8, 1);
    bsPair.In46().ReadBits46((unsigned char *)&small.nameLen, 8, 1);
    bsPair.In46().ReadCompressed46(bsPair.name, small.nameLen);
    bsPair.name[small.nameLen] = 0;
    bsPair.In46().ReadBits46((unsigned char *)&small.challenge, 0x20, 1);
    bsPair.In46().ReadBits46((unsigned char *)&small.authLen, 8, 1);

    /* B20R77: authLen zero test via a plain byte copy
       (orig mov al,[esp+0x1f] / test al,al at 0x49d025,
       separate from the movzx slot reloads for the
       ReadCompressed arg and NUL store below, which
       stay on the volatile member).  Testing the
       volatile member directly promotes the read to
       int (movzx + test eax); one volatile read into
       a plain copy is the orig byte-test shape, same
       lever as gpciLenCopy (B20R74) / nameLenByte
       (R75), untried at this site. */
    unsigned char authLenByte = small.authLen;
    if (!authLenByte) {
        Helper00491FA0_46("(0) Invalid client connecting from %s",
                          Helper004B2258_46(small.addr.m_0));
        g_0051C18C_46->CloseConnection46(addr2); // B20R11: orig addr2 slot
        goto done;
    }
    {
        char *remote = (char *)g_0051C18C_46->GetRemote46(small.addr);
        if (!remote || remote[0xcb5] != 1) {
            Helper00491FA0_46("(1) Invalid client connecting from %s",
                              Helper004B2258_46(small.addr.m_0));
            g_0051C18C_46->CloseConnection46(small.addr);
            goto done;
        }
    }
    bsPair.In46().ReadCompressed46(bsPair.auth, small.authLen);
    bsPair.auth[small.authLen] = 0;
    /* B20R74: single gpciLen read into a plain copy.
       Orig loads the byte once (mov al,[esp+0x1d] at
       0x49d0be) and reuses al for cmp al,0x18, the
       test al,al zero check (0x49d0d4) and the
       ReadCompressed argument (movzx eax,al /
       push eax at 0x49d0f4); the only slot reload
       is movzx edx,[esp+0x1d] for the NUL store
       after the call.  The volatile member
       (B20R56, inert) forces a slot load at all
       four source reads (>0x18, ==0, argument,
       NUL index).  One volatile read into a plain
       copy used for the first three, keeping the
       volatile reload only at the NUL store, is
       the orig load shape.  The else arm keeps
       the imm8 zero store (0x49d0cd) and the copy
       stays 0, so the unknown fill is reached as
       orig's jmp past the test. */
    unsigned char gpciLenCopy = 0;
    if (bsPair.In46().m_0 - *(int *)((char *)&bsPair.In46() + 8) > 0) {
        bsPair.In46().ReadBits46((unsigned char *)&small.gpciLen, 8, 1);
        gpciLenCopy = small.gpciLen;
        if (gpciLenCopy > 0x18) {
            Helper00491FA0_46("Invalid client connecting from %s",
                              Helper004B2258_46(small.addr.m_0));
            g_0051C18C_46->CloseConnection46(addr2); // B20R11: orig addr2 slot
            goto done;
        }
    } else {
        small.gpciLen = 0;
    }
    if (gpciLenCopy == 0) {
        /* B20R57: two-dword struct assignment for the
           "unknown" fill (obj 1637 vs orig 1646, -9;
           volatile gpciLen B20R56 inert).  Orig
           0x49d0d8 loads the literal as two dwords
           (mov ecx,[0x4c02f4] / mov edx,[0x4c02f8]) and
           stores both to gpci/gpci+4 (mov [esp+0x3b0],
           ecx / mov [esp+0x3b4],edx) -- an 8-byte
           struct copy, not a memcpy expansion.  The
           memcpy(gpci,"unknown",8) form was never
           changed in any prior dose and can inline
           shorter (rep movsd / single-register pair);
           the explicit struct assignment forces the
           orig two-load/two-store shape. */
        struct CUnknown46 { int a; int b; };
        *(CUnknown46 *)bsPair.gpci =
            *(const CUnknown46 *)"unknown";
    } else {
        bsPair.In46().ReadCompressed46(bsPair.gpci, gpciLenCopy); // B20R74: orig movzx eax,al
        bsPair.gpci[small.gpciLen] = 0; // B20R74: orig slot reload for NUL
    }

    if (((CAddrMethod46 *)&g_004EBDD4_46)->Equals46(&addr2)) { // B20R10: &addr2 (above)
        Helper00491FA0_46("Invalid client connecting from %s",
                          Helper004B2258_46(small.addr.m_0));
        g_0051C18C_46->CloseConnection46(addr2); // B20R11: orig addr2 slot
        goto done;
    }
    // B20R5: register pool local bound at the
    // Get46 site (register data B20R4, obj 1632
    // vs orig 1646). Orig mov edi,[esp+0x2c] /
    // mov ecx,edi at Get46, then mov ecx,edi at
    // FindByName and AddPlayer -- pool homes in
    // edi across the reject checks and auth
    // block. Member reads through small.pool let
    // the allocator reload the slot at each site
    // instead; the named register copy is the
    // claimant for the edi home. small.pool slot
    // store above kept (orig slot + union out).
    register CPool46 *pool = (CPool46 *)small.pool; // B20R5, B20R72 cast for volatile member
    if (pool->Get46(playerId)) {
        Helper00491FA0_46("Player slot (%u) is taken. Kicking %s.",
                          playerIdInt,
                          ((CAddrMethod46 *)&small.addr)->ToString46(1));
        g_004FC438_46->KickPlayer46(playerId);
        goto done;
    }

    // Round 3: no inner block around the reject path.
    // bsOut (declared second, used only here) was still
    // allocated after auth (esp+0x478, frame 0x710 vs orig
    // bsOut esp+0x170 right after bsIn, frame 0x748);
    // flattening may allocate it in declaration order.
    // B18R13: revert R12 separate reject tests --
    // they regressed obj 1578 -> 1574 vs orig 1646
    // (away from orig); back to the combined ||
    // pairs sharing one reason store each, which
    // was the 1578 base.  R11 volatile reason and
    // the R10 goto-out-of-s1 revert stay as-is.
    if (!g_0051C18C_46->IsConnected46(small.addr) ||
        playerId > 1000) {
        goto reject4; /* B20R40: orig reject arms sit after the auth block (0x49d422-0x49d439), checks jump forward to them */
    }
    if (small.version != 0xfde ||
        /* B20R93: challenge compare operands swapped to
           orig order (orig 1646, frame sub esp,0x748,
           bsIn/bsOut/name/gpci/auth/big esp+0x58/0x170/
           0x2a8/0x3b0/0x4b8/0x5c0; const packet R92,
           ternary fail R91, register dataLen R90).
           Orig 0x49d1cf: mov ecx,[esp+0x34] challenge /
           mov eax,[0x4fc470] / xor ecx,0xfde /
           cmp eax,ecx -- the global is the cmp lhs in
           eax, the longer form vs cmp ecx,[global]
           the current rhs-global source invites; every
           other compare in the body already matches
           orig lhs (modByte cmp dl,[eax+0x6b], strlen
           cmp eax,ecx, playerId cmp si,0x3e8). Global-
           first source is the untried shape for the
           eax seat. Confirm: mov eax,[g]/cmp eax,ecx
           at the challenge test, size toward 1646;
           refute: inert or cmp ecx,mem retained.
           Same test/order, not mangled. */
        g_004FC470_46 != (small.challenge ^ 0xfde)) {
        goto reject1; /* B20R40: orig 0x49d432 */
    }
    if (small.modByte != g_004FC438_46->m_6b) {
        small.reason = 3;
        goto reject;
    }
    /* B20R35: capture the FindByName result (obj 1653
       vs orig 1646, +7).  Orig keeps the zero return in
       eax past the name checks and reuses it three
       times at the auth setup: push eax / push eax as
       the two null Method0049CD80 args and mov
       [esp+0x3c],eax (out slot esp+0x2c with pushes
       pending) interleaved with the arg pushes.  The
       plain form re-materialises zero (xor/push 0 x2/
       imm store to small.out).  findResult is only
       assigned on the short-circuit path that reaches
       FindByName, exactly as orig, and is 0 whenever
       control falls through to the auth block. */
    /* B20R73: volatile findResult (obj 1637 vs orig
       1646, -9; volatile pool B20R72 inert).  Orig
       reuses the FindByName eax zero three times at
       the auth setup (push eax / push eax / mov
       [out],eax, 0x49d261-0x49d274); a plain/register
       findResult lets VC prove it is 0 on the
       fall-through path and fold all three uses to
       push 0 / imm32 store.  Volatile blocks that
       proof, forcing the value through a slot store
       at the assignment and reloads at the three
       uses, toward the -9 gap.  Declared here, its
       slot can share the dead version/challenge
       region as orig's alive-flag slot does. */
    /* B20R76: plain findResult again (obj 1653 vs
       orig 1646, +7, seh-tail reloc crossing at
       +0x66c).  The volatile dose B20R73 was sized
       for a -9 base; the gpciLenCopy (B20R74) and
       nameLenByte (R75) copy doses have since
       overshot by +7, and orig never touches a
       findResult slot: the FindByName zero stays
       in eax and is reused as push eax / push eax
       / mov [out],eax (0x49d261-0x49d274).  Plain
       lets VC fold toward push 0 / imm store,
       shrinking the volatile store+three reloads
       toward orig size; if CI instead drops well
       below 1646, the volatile traffic was load-
       bearing and this is refuted. */
    int findResult; /* B20R39: no init */
    /* R75: nameLen bounds as a plain byte copy loaded
       at the bounds test.  Orig reloads the byte slot
       once for both bounds (mov al,[esp+0x1e] /
       cmp al,3 / jc / cmp al,0x14 / ja at 0x49d236),
       separate from the movzx reloads for the
       ReadCompressed arg, NUL store and strlen
       compare.  Comparing the volatile member
       directly promotes each read to int (movzx +
       cmp eax,imm, two slot loads); one volatile
       read into a plain unsigned char copy used for
       both bounds is the orig byte-compare shape,
       same lever as the gpciLenCopy dose (B20R74). */
    unsigned char nameLenByte;
    if ((int)strlen(bsPair.name) != small.nameLen ||
        Helper00468EE0_46(bsPair.name) != 0 ||
        (nameLenByte = small.nameLen) < 3 ||
        nameLenByte > 0x14 ||
        (findResult = pool->FindByName46(bsPair.name)) != 0) { // B20R5
        // B20R10F: duplicated reject WriteBits tail for
        // the name arm only (obj 1626 vs orig 1646).
        // Orig 0x49d422: push 1 / push 8 / lea eax,
        // [esp+0x18] / mov byte [esp+0x18],2 / push eax
        // / jmp shared SendRPC tail -- this arm writes
        // its reason byte to a separate slot and emits
        // its own WriteBits argument setup, while the
        // 4/1/3 arms store small.reason and share the
        // reject: WriteBits.  A block-local reason byte
        // + inline WriteBits + goto past the shared
        // WriteBits is that block layout; the single
        // shared tail merges ~16 bytes orig keeps.
        goto reject2; /* B20R40: orig name arm (reason=2 + own WriteBits setup) at 0x49d422 after auth, not inline */
    }

        {
            small.out = (unsigned int)findResult; // B20R35: orig mov out,eax (above)
            /* B20R110: named intermediate for the big
               sub-object address, used at every big call
               site below (orig lea ecx,[esp+0x5d0] CD80
               0x49d26d, lea ecx,[esp+0x5c8] B4C0 0x49d287,
               lea ecx,[esp+0x5c8] B860 s1/s2/s 0x49d2a2/
               0x49d2cf/0x49d36f, all frame+0x5c0; obj 1649
               vs orig 1646, frame 0x748, ebx=const 3 for
               the EH flag instead of orig mov ebx,1 flag
               store + cmp [eax+0x14],ebx + flag reloads).
               Every prior dose addressed big through the
               bsPair member path, so no named value is
               live across the CD80/B4C0/B860 calls to
               compete for the free callee-saved ebx
               (esi=playerId, edi=pool) against the flag
               constant; a plain bigPtr born here and used
               at all five sites is that claimant, reseeding
               colouring in the auth block only. Confirm:
               mov ebx,1 + flag store from ebx + cmp
               [eax+0x14],ebx with flag reloads, size
               1649 -> toward 1646, funclet leas unchanged;
               refute: inert (lea ecx,[esp+0x5c8] rematerialised
               at every site, ebx=const 3 retained) or bigPtr
               homed in ebx replacing the leas with mov
               ecx,ebx and size dropping well under 1646.
               Same object/calls/order, not mangled. */
            CBig46 *bigPtr = &bsPair.big;
            bigPtr->Method0049CD80(bsPair.auth, 0x10,
                               (unsigned char *)findResult,
                               (unsigned char *)findResult);
            bigPtr->Method0049B4C0(0x3e9, &small.out);
            // B18R6: nested named s2.  B18R5's
            // expression-temporary s2 left obj 1566 vs
            // orig 1646: a temporary destructs at the
            // end of the condition, but orig keeps both
            // strings alive past the reason decision --
            // EH flags ebx=1 after the first B860,
            // slot=3 before the second, then a shared
            // join testing bl,2 / bl,1 with explicit
            // ~CStr46 calls (s2 temp at esp+0x28c, s1
            // at esp+0x3c) before the reason test.
            // Two named locals in nested scopes, reason
            // preset to 1 and cleared only when both
            // sizes pass, is the shape that defers both
            // destructors to that join.
            // B19R5: reason assigned in each arm, not
            // preset (separate bsIn/bsOut R4 +18 to obj
            // 1591 vs orig 1646; orig stores reason byte
            // 0 only on the s2-pass arm and 1 on each
            // failing arm -- mov byte [esp+0x10],0 at
            // 0x49d2ec, =1 at 0x49d2f7 -- after the
            // s1/s2 size compares, with the EH alive-flag
            // slot tracking s1=1/s2=3 in ebx.  Presetting
            // reason=1 before s1 lets the compiler merge
            // the failing stores into one).
            // B19R9: per-arm reason stores again, now
            // on the R7/R8 fixed-layout base (obj 1632
            // vs orig 1646, -14; R5 per-arm regressed
            // 1591 -> 1582 at the pre-layout base and
            // R6 preset was restored, but orig has no
            // preset store: reason=0 only on the
            // s2-pass arm at 0x49d2ec, reason=1 at the
            // shared 0x49d2f7 arm reached from out!=0,
            // s1-too-big and s2-fail, all before the
            // ~CStr46 join).  Preset merges the failing
            // stores into one early store orig lacks.
            // B19R10: preset restored -- R9 per-arm
            // regressed obj 1632 -> 1615 vs orig 1646
            // (-17, same direction as R5 -9): proven
            // harmful at both bases, dose/response says
            // revert regardless of the orig store
            // shape.  Pair-struct layout above is the
            // new lever this round; preset revert
            // restores the 1632 base it is measured
            // against.
            /* B20R31: per-arm reason stores, no preset:
               orig stores reason=1 only on out!=0 arm
               (0x49d2f3 join), s1-too-big arm (ja
               0x49d2f7) and s2-fail arm, reason=0 only
               on s2-pass (0x49d2ec); size compares read
               [eax+0x14] straight from B860 return. */
            /* B20R32: goto out of the s1/s2 scopes on
               success. Orig keeps both strings alive to
               one cleanup join: ebx=1 / alive slot=1
               after s1, slot=3 after s2, reason imm byte
               stored per arm (0 at 0x49d2ec, 1 at
               0x49d2f7), then test bl,2 / ~s2, test bl,1
               / ~s1 before the reason test. Obj (nested
               scopes, if/else reason) destructs s2/s1
               inside each arm and materialises reason
               via cmp/sbb al/inc al. A goto from inside
               both scopes to authDone forces the
               alive-flag cleanup join and the imm reason
               stores orig has. Semantics identical. */
            /* B20R36: every arm gotos the cleanup join.
               Orig 0x49d2e8-0x49d329: s2-pass stores
               reason 0, s1-too-big/s2-fail/out!=0 join
               at 0x49d2f3/0x49d2f7 storing reason 1, and
               ALL arms fall into the one alive-flag
               cleanup (test bl,2 / ~s2 at esp+0x28c,
               test bl,1 / ~s1 at esp+0x3c) before the
               reason test.  R32 goto only on success
               leaves the fail arms destructing s2/s1
               in their own scope exits (obj 1653 vs
               orig 1646, +7); goto on every arm forces
               the single shared join orig has. */
            /* B20R37: goto-fail sequential s1/s2 in one
               inner block, reason/s/failed inside the
               same auth block.  Orig arms: out!=0 and
               s2<=1 join at 0x49d2f3 (mov ebx,[esp+0x30]
               alive-flag reload, then reason=1), s1>0x28
               joins at 0x49d2f7 (reason=1, ebx=1 already),
               s2>1 stores reason=0 and jumps to the one
               alive-flag cleanup (test bl,2 / ~s2 at
               esp+0x28c, test bl,1 / ~s1 at esp+0x3c);
               EH states s1=2, s2=3 sequential in one
               block, s state byte 3 at 0x49d37f.  The
               nested if/else form destructs s1/s2 in
               per-arm scope exits, sets reason=1 for
               out!=0 outside any cleanup join, and puts
               s in a separate block (state 2).  Goto
               authFail from before the inner block
               reproduces orig's alive-flag join on the
               out!=0 arm; semantics identical. */
            /* B20R39: nested s1/s2 scopes again (R37
               sequential goto-fail grew obj ~+19,
               masked by R38 version-read deletion;
               orig arms out!=0/s1>0x28/s2<=1 store
               reason 1, s2>1 stores reason 0, all
               joining the one alive-flag cleanup
               test bl,2/~s2, test bl,1/~s1). */
            /* B20R82: s1/s2 as short-circuit temporaries in
               one full expression. Orig EH states are
               0/1/2/3 = bsIn/bsOut/s1-s2/s: state byte 2 is
               stored once after the first B860 (0x49d2b7,
               flag dword [esp+0x30]=1, ebx=1), the second
               B860 only raises the flag to 3 (0x49d2de, no
               state store), and all arms (out!=0, s1>0x28,
               s2<=1 -> reason 1; s2>1 -> reason 0) join the
               one flag cleanup test bl,2/~s2 at esp+0x28c,
               state=1, test bl,1/~s1 at esp+0x3c; funclet
               0x4b1cd6 (state 2) destructs s1 alone under
               flag&1. That single-state + alive-flag-bitmask
               shape is what VC7.1 emits for conditionally
               constructed temporaries in one full expression,
               not for named locals in nested scopes (each
               owns a state; const-ref s2 B20R81 likewise
               credited no funclet). Ternary assignment keeps
               both temporaries alive until after the reason
               imm store, destructing s2 then s1 at the join,
               exactly orig's order; short-circuit preserves
               which B860 calls run on each arm. */
            /* B20R83: s1/s2 temporaries in an if/else
               condition instead of the B20R82 ternary
               assignment (credited no funclet). Orig
               stores reason as imm bytes per arm
               (mov byte [esp+0x10],0 at 0x49d2ec /
               =1 at 0x49d2f7) joined into the one
               alive-flag cleanup (test bl,2 / ~s2 at
               esp+0x28c, state=1, test bl,1 / ~s1 at
               esp+0x3c; state byte 2 stored once after
               first B860 0x49d2b7, flag=1 then =3, no
               second state store; funclet 0x4b1cd6
               destructs s1 alone under flag&1). A
               ternary assignment to the volatile
               reason byte can materialise the bool
               (cmp/sbb/inc) before the store; if/else
               arms emit the orig imm stores directly
               while the conditionally constructed
               temporaries in the && condition keep
               the single-state + flag-bitmask EH
               shape. Short-circuit order unchanged. */
            /* R85: fail-condition || form for the s1/s2
               temporaries (R82 ternary / R83 if-else both
               used the && success form, credited no
               funclet). Orig branches are the fail tests
               themselves: out!=0 jnz 0x49d2f3 (flag reload,
               reason=1), s1 size cmp 0x28 ja 0x49d2f7
               (reason=1, ebx=1 already), s2 size cmp ebx
               jbe 0x49d2f3, fall-through reason=0 at
               0x49d2ec -- all joining the one alive-flag
               cleanup (test bl,2/~s2 esp+0x28c, state=1,
               test bl,1/~s1 esp+0x3c) under EH state 2
               stored once after first B860 (0x49d2b7).
               The || form puts each temporary's cleanup
               edge on orig's fail joins instead of a
               success-condition else arm; short-circuit
               B860 call order unchanged. */
            /* B20R91: s1/s2 temporaries in a ternary
               assignment with the fail-condition form.
               Orig order is reason imm store first
               (mov byte [esp+0x10],0 at 0x49d2ec on
               fall-through, =1 at 0x49d2f7 on the fail
               joins: out jnz 0x49d2f3, s1 cmp 0x28 ja
               0x49d2f7, s2 cmp ebx jbe 0x49d2f3), THEN
               the one alive-flag cleanup at 0x49d2fc
               (test bl,2 / ~s2 lea esp+0x28c, state
               dword =1, test bl,1 / ~s1 lea esp+0x3c),
               all under EH state 2 stored once after
               the first B860 (0x49d2b7, flag slot
               esp+0x30 =1 then =3, no second state
               store; funclet 0x4b1cd6 destructs s1
               lea [ebp-0x724] only under flag bit0 at
               [ebp-0x730]). Temporaries living past
               the reason store is full-expression
               assignment lifetime; temporaries in an
               if condition (R83 if/else success form,
               R85 if/else fail form, both credited no
               funclet) destruct before the arm store.
               Ternary was only tried with the success
               condition (R82); ternary plus the orig
               fail joins is the untried quadrant, and
               the short-circuit B860 call order and
               every comparison are unchanged. Confirm:
               imm reason stores before flag cleanup,
               state 2 funclet lea on s1/flag offsets;
               refute: bool materialised into the
               volatile byte or cleanup moved before
               the store. */
            register bool failed = true; /* B20R107: failed claimant born before the auth expression (obj 1649 vs orig 1646, frame 0x748, CBsPair46 block R103/R106, AuthStr polarity R106 inert; temp expression forms exhausted, flag on stack + ebx=const 3 in obj). Orig mov ebx,1 after the s1 B860 (0x49d2b2), mov [esp+0x30],ebx flag store, s2 size cmp [eax+0x14],ebx (0x49d2db) -- flag register is the <=1 operand -- then flag=3 imm, mov ebx,[esp+0x30] reload both arms, test bl,2/test bl,1 cleanup. failed is the later ebx/bl home (neg/sbb/inc bl after AddPlayer) but was declared after the reason test (B20R26), leaving no claimant live across the B860 calls for the free callee-saved ebx (esi=playerId, edi=pool). Born here initialized true and used as the <= operand, its init should sink to first use after s1 and the compiler flag share ebx once the true value is dead, before failed is reassigned below. Confirm: mov ebx,1 + cmp [eax+0x14],ebx + flag store from ebx, size 1649 -> toward 1646, funclet leas unchanged; refute: const-folded inert (cmp imm 1 retained, no ebx init) or reason store becomes a register store. Same value/order, not mangled. */
            small.reason = (small.out != 0 ||
                bigPtr->Method0049B860(0x10).m_14 > 0x28 ||
                bigPtr->Method0049B860(0x10).m_14 <= failed) ? 1 : 0; /* B20R110: bigPtr, see declaration above */
        /* R86: reason test via plain byte copy (orig mov al,[esp+0x10]/test al,al/jz AddPlayer 0x49d329 after s1/s2 cleanup; volatile member test promotes to movzx+dword test, same lever as gpciLenCopy/nameLenByte/authLenByte, untried at reason site). */
        unsigned char reasonByte = small.reason;
        if (reasonByte) {
            /* B20R22: closeAddr copy eliminated, addr2
               passed directly (obj 1666 vs orig 1646, +20
               overshoot).  Every other CloseConnection
               site in this function already passes addr2
               from its orig slot (B20R11); this arm alone
               materialises a 6-byte named copy first,
               adding copy traffic (dword+word load/store
               to a second slot) orig does not need.
               Removing the copy shrinks toward orig
               without touching the volatile/layout/EH
               axes tried B20R16-R20.  Semantics
               identical (same address value). */
            Helper00491FA0_46("Invalid client connecting from %s",
                              Helper004B2258_46(small.addr.m_0));
            g_0051C18C_46->CloseConnection46(addr2);
            goto done;
        }
        /* B20R26: s scope exits before the failed
           branch (obj 1618 vs orig 1646, -28).  Orig
           materialises failed in bl after AddPlayer
           (mov ebx,eax / neg / sbb bl,bl / inc bl,
           B18R3) and tests bl AFTER the ~CStr46 call,
           i.e. s destructs before the close/remote/
           OnPlayerConnect branch; the current shape
           keeps s (and authStr into it) alive across
           that whole branch until the goto, so the
           destructor/EH-state traffic sits on the
           goto edge and failed need not home in a
           callee-saved byte across a destructor.
           Declaring register bool failed outside and
           closing the s block right after AddPlayer
           (authStr is dead once AddPlayer returns,
           as orig's own dtor placement proves) forces
           the bl home across ~CStr46 and the orig
           dtor-before-test order.  Prior axes were
           volatile authStr/remote (B20R25), bool
           failed in-scope (B18R3) and s1/s2 scope
           shapes (B18R6/R10), never s-scope exit
           before the branch.  Semantics identical. */
        /* B20R107: failed declared before the auth expression above */
        /* B20R93: s as a full-expression temporary, one
           object slot for both EH states (relay structural
           finding: orig frame sub esp,0x748 / 1646B, s1
           temp and s share esp+0x3c = ebp-0x724, s2 temp
           esp+0x28c, flag ebp-0x730; obj frame 0x760 /
           1670B with the named s in its own slot -- one
           extra CStr46 home inflating the frame 0x18.
           Orig 0x49d368-0x49d3c0: B860 sret lea esp+0x3c,
           cmp [eax+0x18],0x10, state byte 3, authStr off
           eax, AddPlayer, mov ebx,eax/neg/sbb/inc bl,
           lea ecx,[esp+0x3c], state dword 1, ~CStr46,
           then test bl. A temporary bound into the
           AddPlayer argument lives to the end of the
           failed assignment full expression, so it
           destructs after the bool materialises and
           before the failed test, exactly orig's order,
           and as a temporary it draws from the same
           temp slot pool as the s1/s2 temporaries above
           instead of owning a named-local home. Stop
           dosing volatile/register/align/pad/decl-order
           on this function (16 combos, frame stuck
           0x760). Confirm: sub esp,0x748, s lea on the
           s1 slot, funclet leas ebp-0x708/-0x5f0/-0x724
           credit; refute: frame stays 0x760 or dtor
           moves before the bool. Semantics identical:
           same B860 call, same authStr, same AddPlayer
           args/order. */
        failed = pool->AddPlayer46(playerId, bsPair.name,
            bigPtr->Method0049B860(0x10).Str46(), bsPair.gpci,
            0) == 0; /* B20R110: bigPtr, see declaration above */
            /* B20R88: swap the two addr arguments to orig:
               failed arm closes addr2 (mov edi,[esp+0x28]
               under sub esp,8 = frame+0x20, the
               GetAddress sret slot), success arm reads the
               remote from small.addr (mov esi,[esp+0x1c]
               = frame+0x14, the packet addr slot).
               Current source has them reversed; both slots
               are disp8 loads, addr2 already live to the
               reason arm just above, no EH/layout change. */
            if (failed) {
                g_0051C18C_46->CloseConnection46(addr2);
            } else {
                char *remote =
                    (char *)g_0051C18C_46->GetRemote46(small.addr);
                if (remote) {
                    remote[0xcb6] = 1;
                    g_004FC438_46->OnPlayerConnect46(playerId);
                }
            }
            goto done;
        }

reject2: /* B20R40: orig 0x49d422 name arm */
        {
            /* B20R42: block-local volatile reason2 in the
               moved arm. Orig name arm emits its own
               WriteBits setup (push 1/push 8/lea eax,
               [reason slot]/mov byte [slot],2/push eax/
               jmp shared lea bsOut+call at 0x49d447),
               duplicating ~16 bytes the 4/1/3 arms share;
               small.reason=2 + a full duplicate WriteBits
               call cross-jumps/merges into the shared
               reject setup, losing that traffic (obj 1622
               vs orig 1646). A volatile block-local byte
               forces the imm store + lea/push setup in
               this arm only, as orig; block-local form was
               last tried inline pre-auth (B20R10F), never
               in the post-auth arm position R40 created. */
            volatile unsigned char reason2;
            reason2 = 2;
            bsPair.Out46().WriteBits46((char *)&reason2, 8, 1); /* B20R101: pair member, see declaration */
        }
        goto rejectSend;
reject1: /* B20R40: orig 0x49d432 */
        small.reason = 1;
        goto reject;
reject4: /* B20R40: orig 0x49d439, falls into reject WriteBits */
        small.reason = 4;
reject:
        bsPair.Out46().WriteBits46((char *)&small.reason, 8, 1);  // cast strips volatile, B20R101 pair member
    rejectSend: // B20R10F: name arm joins here (above)
        g_0051C18C_46->SendRPC46(&g_004C0170_46,
                                 (CBit46 *)&bsPair.Out46(), 1, 6, 0,
                                 small.addr, 0, 0, g_004EBDDC_46,
                                 g_004EBDE0_46, 0);
        g_0051C18C_46->CloseConnection46(small.addr);

done:
    ;
}

// =====================================================================
// 0x004868a0 CPlayer::BroadcastSync
// =====================================================================
struct CNetGame46b {
    // Orig materializes the id args as xor+mov16 (ushort
    // params), not movzx (int params).
    void Broadcast46(CBit46 *bs, unsigned short id,
                     unsigned char flag);          // 0x00493d40
    void Broadcast2_46(CBit46 *bs, unsigned short a,
                       unsigned short b);          // 0x00493e50
};
extern CNetGame46b *g_004FC438_46b;

// Batch 16: by-value Write<T> shape (address of the parameter
// itself, no temp local). Orig homes each parameter in its own
// dword slot (byte at bs-8, word at bs-4) and materializes a
// ushort field as xor+mov16 with a late full-dword store after
// lea/push; the int-param + int-temp form gave movzx and a
// packed byte temp at bs-5.
static void WriteByte46(CBit46 *bs, unsigned char value)
{
    bs->WriteBits46((char *)&value, 8, 1);
}
static void WriteWord46(CBit46 *bs, unsigned short value)
{
    bs->WriteBits46((char *)&value, 16, 1);
}
static void WriteDword46(CBit46 *bs, int value)
{
    bs->WriteBits46((char *)&value, 32, 1);
}
// Orig reloads the health/armour fields from this at every
// test (mov al,[esi+..]); a by-value helper caches health in
// bl across the Write calls. A macro keeps direct field
// accesses at both sites.
#define HealthNibble46(byte, health, armour)                        \
    do {                                                            \
        byte = 0;                                                   \
        if (health > 0 && health < 100)                             \
            byte = (health / 7) << 4;                               \
        else if (health >= 100)                                     \
            byte = 0xf0;                                            \
        if (armour > 0 && armour < 100)                             \
            byte |= armour / 7;                                     \
        else if (armour >= 100)                                     \
            byte |= 0x0f;                                           \
    } while (0)

#pragma pack(push, 1)
struct CUnk004868A0 {
    char _pad[0x27];
    unsigned short m_27;     // driver: vehicle id
    unsigned short m_29;     // driver: left/right keys
    unsigned short m_2b;     // driver: up/down keys
    unsigned short m_2d;     // driver: keys
    float m_2f[4];           // driver: quaternion
    float m_3f[3];           // driver: position
    float m_4b[3];           // driver: velocity
    float m_57;              // driver: vehicle health
    unsigned char m_5b;      // driver: player health
    unsigned char m_5c;      // driver: armour
    unsigned char m_5d;      // driver: weapon
    unsigned char m_5e;      // driver: siren
    unsigned char m_5f;      // driver: gear state
    unsigned short m_60;     // driver: trailer id
    int m_62;                // driver: hydra thrust / train speed
    char m_66[0x18];         // passenger sync data
    unsigned short m_7e;     // onfoot: left/right keys
    unsigned short m_80;     // onfoot: up/down keys
    unsigned short m_82;     // onfoot: keys
    float m_84[3];           // onfoot: position
    float m_90[4];           // onfoot: quaternion
    unsigned char m_a0;      // onfoot: health
    unsigned char m_a1;      // onfoot: armour
    unsigned char m_a2;      // onfoot: weapon
    unsigned char m_a3;      // onfoot: special action
    float m_a4[3];           // onfoot: velocity
    float m_b0[3];           // onfoot: surfing offset
    unsigned short m_bc;     // onfoot: surfing vehicle
    int m_be;                // onfoot: animation
    char m_c2[0x43];         // unoccupied sync data
    char _pad3[0x117 - 0x105];
    char m_117[0x36];        // trailer sync data
    char _pad4[0x2cdd - 0x14d];
    int m_2cdd;              // spectating / not spawned
    char _pad5[0x2cf9 - 0x2ce1];
    int m_2cf9;              // keys enabled
    char _pad6[0x2d53 - 0x2cfd];
    unsigned short m_2d53;   // player id
    int m_2d55;              // state (dword)
    char _pad7[0x2f89 - 0x2d59];
    int m_2f89;              // aim sync pending
    int m_2f8d;              // trailer sync pending
    int m_2f91;              // unoccupied sync pending
    unsigned char m_2f95;    // state (byte)

    void BroadcastSync();
};
#pragma pack(pop)

void CUnk004868A0::BroadcastSync()
{
    CBit46 bs;
    if (m_2cdd != 0)
        return;

    if (m_2f95 == 1 && m_2d55 == 1) {
        // Onfoot sync.
        if (m_2cf9 == 0) {
            m_7e = 0;
            m_80 = 0;
            m_82 = 0;
        }
        WriteByte46(&bs, 0xcf);
        WriteWord46(&bs, m_2d53);
        if (m_7e != 0) {
            bs.Write1_46();
            WriteWord46(&bs, m_7e);
        } else {
            bs.Write0_46();
        }
        if (m_80 != 0) {
            bs.Write1_46();
            WriteWord46(&bs, m_80);
        } else {
            bs.Write0_46();
        }
        WriteWord46(&bs, m_82);
        bs.Write46((char *)m_84, 0xc);
        bs.WriteQuat46(m_90[0], m_90[1], m_90[2], m_90[3]);
        unsigned char nibble;
        HealthNibble46(nibble, m_a0, m_a1);
        WriteByte46(&bs, nibble);
        WriteByte46(&bs, m_a2 & 0x3f);
        WriteByte46(&bs, m_a3);
        bs.WriteVec46(m_a4[0], m_a4[1], m_a4[2]);
        if (m_bc != 0) {
            bs.Write1_46();
            WriteWord46(&bs, m_bc);
            bs.Write46((char *)m_b0, 0xc);
        } else {
            bs.Write0_46();
        }
        if (m_be != 0) {
            bs.Write1_46();
            WriteDword46(&bs, m_be);
        } else {
            bs.Write0_46();
        }
        g_004FC438_46b->Broadcast46(&bs, m_2d53, 1);
    } else if (m_2f95 == 2 && m_2d55 == 2) {
        // Driver sync.
        if (m_2cf9 == 0) {
            m_29 = 0;
            m_2b = 0;
            m_2d = 0;
        }
        WriteByte46(&bs, 0xc8);
        WriteWord46(&bs, m_2d53);
        WriteWord46(&bs, m_27);
        WriteWord46(&bs, m_29);
        WriteWord46(&bs, m_2b);
        WriteWord46(&bs, m_2d);
        bs.WriteQuat46(m_2f[0], m_2f[1], m_2f[2], m_2f[3]);
        bs.Write46((char *)m_3f, 0xc);
        bs.WriteVec46(m_4b[0], m_4b[1], m_4b[2]);
        WriteWord46(&bs, (unsigned short)(int)m_57);
        unsigned char nibble;
        HealthNibble46(nibble, m_5b, m_5c);
        WriteByte46(&bs, nibble);
        WriteByte46(&bs, m_5d & 0x3f);
        if (m_5e != 0)
            bs.Write1_46();
        else
            bs.Write0_46();
        if (m_5f != 0)
            bs.Write1_46();
        else
            bs.Write0_46();
        if (m_62 != 0) {
            bs.Write1_46();
            WriteDword46(&bs, m_62);
        } else {
            bs.Write0_46();
        }
        if (m_60 != 0) {
            bs.Write1_46();
            WriteWord46(&bs, m_60);
        } else {
            bs.Write0_46();
        }
        g_004FC438_46b->Broadcast46(&bs, m_2d53, 1);
    } else if (m_2f95 == 3 && m_2d55 == 3) {
        // Passenger sync.
        if (m_2cf9 == 0) {
            *(unsigned short *)(m_66 + 6) = 0;
            *(unsigned short *)(m_66 + 8) = 0;
            *(unsigned short *)(m_66 + 0xa) = 0;
        }
        unsigned short keys = *(unsigned short *)(m_66 + 0xa);
        if ((m_66[3] & 0x3f) == 0x2b)
            *(unsigned short *)(m_66 + 0xa) = keys & 0xfb;
        WriteByte46(&bs, 0xd3);
        WriteWord46(&bs, m_2d53);
        bs.Write46(m_66, 0x18);
        g_004FC438_46b->Broadcast46(&bs, m_2d53, 1);
        *(unsigned short *)(m_66 + 0xa) = keys;
    }

    if (m_2f89 != 0) {
        bs.Reset46();
        WriteByte46(&bs, 0xcb);
        WriteWord46(&bs, m_2d53);
        bs.Write46((char *)this, 0x1f);
        g_004FC438_46b->Broadcast46(&bs, m_2d53, 1);
        m_2f89 = 0;
    }
    if (m_2f8d != 0) {
        bs.Reset46();
        WriteByte46(&bs, 0xd2);
        WriteWord46(&bs, m_2d53);
        bs.Write46(m_117, 0x36);
        g_004FC438_46b->Broadcast46(&bs, m_2d53, 1);
        m_2f8d = 0;
    }
    if (m_2f91 != 0) {
        bs.Reset46();
        WriteByte46(&bs, 0xd1);
        WriteWord46(&bs, m_2d53);
        bs.Write46(m_c2, 0x43);
        g_004FC438_46b->Broadcast2_46(
            &bs, *(unsigned short *)m_c2, m_2d53);
        m_2f91 = 0;
    }
}

// =====================================================================
// 0x0049e480 query / RCON packet handler
// =====================================================================
struct CConsole46 {
    char *GetString46(const char *name);            // 0x00490ba0
    int GetInt46(const char *name);                 // 0x00490c80
    unsigned char GetBool46(const char *name);      // 0x00490cc0
    void Method00490CE0(const char *cmd);           // 0x00490ce0
    void Method00490770(int sock, const char *data,
                        void *addr, int addrLen);   // 0x00490770
};
extern CConsole46 *g_004FC43C_46;

struct CPool46b {
    // Round 7: 0x466020 is a pool member call (orig mov
    // ecx,pool / push i / call, no caller cleanup); the
    // free-function declaration gave add esp,4 at both
    // the 'c' and 'd' loop sites.
    unsigned char Method00466020(int id);           // 0x00466020
    void *Get46(int id);                            // 0x00463da0
    char *GetName46(int id);                        // 0x00465c30
    int Count46();                                  // 0x00466b10
    int NpcCount46();                               // 0x00465fe0
    int Score46(int id);                            // 0x0046fda0
    char _pad[0x2de6c];
    int m_2de6c[1000];       // NPC flags
};

// Batch 16: pack(1) so m_5e stays at +0x5e (orig cmp dword
// [eax+0x5e],1 unaligned; unpacked alignment moved it to 0x60).
#pragma pack(push, 1)
struct CNetGame46c {
    char _pad[0x8];
    CPool46b *m_8;
    char _pad2[0x5e - 0xc];
    int m_5e;                // started flag
};
#pragma pack(pop)
extern CNetGame46c *g_004FC438_46c;
extern unsigned char g_004FC458_46;  // log queries
// Batch 16: sockaddr_in layout family+0/port+2/ip+4 (orig
// stores at 0x51c190/0x51c192/0x51c194); CAddr46 put port at
// +4 and ip at +0.
struct CSockAddr46 {
    unsigned short m_0;      // family
    unsigned short m_2;      // port (network order)
    int m_4;                 // ip
    char _pad[8];
};
extern CSockAddr46 g_0051C190_46;    // reply sockaddr
extern int g_0051C1A0_46;            // RCON reply active
extern char *g_0051C1A4_46;          // RCON packet data
extern int g_0051C1A8_46;            // RCON header length
extern int g_004EBDF4_46;            // RCON socket

extern __declspec(dllimport) unsigned short __stdcall
    Helper004B225C_46(unsigned short port);         // htons
extern __declspec(dllimport) int __stdcall
    Helper004B2264_46(int sock, char *data, int len,
                      int flags, void *addr,
                      int addrLen);                 // sendto
extern int Helper0049E2A0_46(unsigned int ip);       // throttle
extern int Helper0049E2E0_46(unsigned int ip);
extern int Helper0049E320_46(unsigned int ip);
extern int Helper0049E360_46(unsigned int ip);
extern void Helper0049E3A0_46(const char *msg);     // RCON reply
// B18R6: this handler's allocator is the CRT
// malloc/free pair (orig call 0x0049f654 / 0x0049f666
// at every buf/pass/cmd site), not the 0x004a12f1 /
// 0x004a1368 pair Update and Packet_ClientJoin use.
// The shared Helper004A12F1_46/Helper004A1368_46
// declarations put the wrong reloc target at all
// seven sites here (obj 1974 vs orig 1986).
extern void *Helper0049F654_46(unsigned int size);  // 0x0049f654 malloc
extern void Helper0049F666_46(void *p);             // 0x0049f666 free

// B19R2: register hints on the ip/data/len parameters.
// B19R1 dropping the four local register hints was
// inert (same size, frame 0x20 vs orig 0x24, only
// ebx/ebp/esi saved vs orig ebx/ebp/esi/edi, first diff
// +0x2): the locals were not claiming the pool, len
// simply never homes in a callee-saved register.  Orig
// homes len=edi / data=ebx / ip=esi / ptr=ebp for the
// whole function; parameter register hints (mangling
// unchanged) are the untried claim on that pool --
// rounds 5-9 tried register copies, not hints on the
// parameters themselves.
// B19R3: register local copy of data, ip hint
// dropped.  R2 parameter register hints were inert:
// obj homes ip=ebx / len=esi / data=edi (push edi
// delayed past the len cmp), frame 0x20; orig
// data=ebx / ip=esi / len=edi / ptr=ebp, frame 0x24,
// push ebx,ebp,esi,edi in the prolog.  A register
// copy of data declared first is the untried claim
// on ebx (rounds 5-9 copies were at the old 1994
// base with the other hints still on); ip/len then
// compete for esi/edi in use-weight order.  Param
// renamed data_ (mangling unchanged).
// B19R4: register ip hint restored + players/i back
// to case-local scope below (R3 register data copy +
// ip hint dropped + function-scope players/i
// regressed frame 0x20/4 pushes -> 0x1c/3 pushes,
// obj sub esp,0x1c vs orig 0x24, same size; R2 homes
// were len=esi/data=edi/ip=ebx/ptr=ebp vs orig
// data=ebx/ip=esi/len=edi/ptr=ebp).  Keeping the
// register data copy (untried at the R2 frame base
// with ip/len hints on) while undoing the two
// frame-shrinking changes should restore the fourth
// saved register and rotate data toward ebx.
// B19R5: direct parameters again + frame-struct
// 'i'-case locals below (register data copy + ip/len
// hints R4 still frame 0x1c/3 pushes vs orig frame
// 0x24/push ebx,ebp,esi,edi, first diff +0x2; every
// register-hint/copy dose R1-R4 left the frame short
// because the 'i' locals slot-share with the 'c'/'d'
// case locals).  Struct members cannot slot-share
// among themselves, so the six 'i' string/length
// locals in one frame struct should reserve their
// orig slots and let data/ip/len/ptr home in
// ebx/esi/edi/ebp.  Mangling unchanged.
// B19R8: register hint on the ip parameter (mangling
// unchanged).  R7 register lenCopy-first still seated
// len=esi with edi never claimed (first diff +0x6: obj
// push ebx,ebp,esi / mov esi,len vs orig push
// ebx,ebp,esi,edi / mov edi,len, data=ebx, ip=esi,
// ptr=ebp).  Register ip hints were only tried at the
// pre-frame-struct base (R2/R4, frame shrank); with
// the frame struct + lenCopy now in place, ip claiming
// esi should push lenCopy to edi and restore the
// fourth saved register.
// B19R9: register ipCopy local declared first, all
// ip uses through it (R8 register ip parameter hint
// still seated len=esi, edi never claimed, first
// diff +0x6 obj mov esi,[esp+0x40] vs orig push edi
// / mov edi,len; ip apparently stack-resident in
// obj).  A named register copy is a heavier claimant
// for esi than a parameter hint; with ipCopy in esi
// lenCopy should rotate to edi and restore the
// fourth saved register.  Mangling unchanged.
/* B20R106: 11-byte query header as a pack(1) struct
   (orig 1957; header copy is dword/dword/word/byte
   through a dest copy in ecx at all three sites --
   0x49e685 'i', 0x49e7b1 'c', 0x49e8c8 'd' -- the
   struct-assignment shape, while memcpy(buf,data,11)
   intrinsic expansion was never varied; pool bind
   R104 / gamemode claimant R105 untouched). Confirm:
   mov ecx,buf dest copy + dword/dword/word/byte
   stores at the three sites, size toward 1957;
   refute: inert (memcpy already expands identically)
   or rep-movs/call emitted. Same bytes/order, not
   mangled; type used only by Func0049E480. */
#pragma pack(push, 1)
struct CHead46 {
    int m_0;
    int m_4;
    unsigned short m_8;
    unsigned char m_a;
};
#pragma pack(pop)
#pragma optimize("sax", on) /* R144: add x Pentium-Pro scheduling to sa (obj 2010 vs orig 1986 incl tail; s alone then sa R134, claimant/const/register/store-form R76-R142 inert, x never scoped here). Orig interleaves: i-case push/mov [esp+0x1c],eax/call 0x49e63b-644, sub edi,eax 0x49e65d between push and GetString call, header copy mov [esp+0x18],eax/add eax,0xb 0x49e6ab-af. Confirm size toward 1986; refute inert 2010 or size moves away, drop x. Last in TU, no restore. */ /* R134: add a, assume-no-aliasing (obj 2010 vs orig 1986 incl tail; s alone on this unit, claimant/const/register/store-form doses R76-R133 inert, temp-expression axis STOP). Orig interleaves ptr/ptrI/dataCopy packet stores with frame-slot loads (frame.hostname/gamemode/language/total, langLen, pool/buf slots) without alias reloads between them; a speaks directly to that load scheduling across the i/c/d/x pointer stores. Confirm: size toward 1986, slot reloads drop; refute: inert 2010 or reloads orig has disappear. Semantics/mangling unchanged; function is last in TU, no restore needed. */
int Func0049E480(unsigned int ip,
                 unsigned short port,
                 char *data, int len,
                 int sock)
{
    // B19R11: R5 base restored + register lenCopy
    // declared first (R10 data/ip/len copies in orig
    // register order rotated all three homes -- len
    // esi, data edi, ip ebx -- and shrank the frame
    // to 0x20 vs orig 0x24, first diff +0x2; R7-R9
    // copy doses on the R6 base likewise never seated
    // len in edi).  The R5 shape (direct ip/data
    // params, gameLen back in the frame struct below,
    // plain maxPlayers) had size = orig, frame 0x24,
    // data=ebx, ip=esi, only len=esi sharing with ip
    // and edi never claimed.  A register lenCopy live
    // across the switch ('p'/'x' uses) cannot share
    // esi with ip, so it is the claimant for the
    // fourth callee-saved register: orig push
    // ebx,ebp,esi,edi / mov edi,len / cmp edi,4 / mov
    // ebx,data, ip to esi after htons.  Mangling
    // unchanged.
    // Batch 18: parameters used directly, no copies.
    // Orig prolog sub esp,0x24 / push ebx,ebp,esi,edi /
    // mov edi,[esp+0x44] (len) / cmp edi,4 / mov
    // ebx,[esp+0x40] (data), ip loaded into esi only
    // after the htons call.  Rounds 5-9 copy orders and
    // register hints on data/ip/len copies were all inert
    // (obj 1994 vs orig 1986, frame 0x18 vs orig 0x24,
    // len/data homes swapped): the copies force all three
    // loads at entry and own slots.  Direct parameter use
    // lets the allocator home len/data/ip at first use,
    // as in orig, and frees the copy slots toward the
    // orig 0x24 frame.  Mangling unchanged (parameter
    // names are not encoded).
    // B19R7: register len copy declared FIRST (same
    // size, first diff +0x6: obj push ebx,ebp,esi /
    // mov esi,len vs orig push ebx,ebp,esi,edi / mov
    // edi,len, data=ebx, ip=esi, ptr=ebp -- edi never
    // claimed; R6 register gameLen/maxPlayers did not
    // seat it, and register-copy doses R1-R4 were at
    // the pre-frame-struct base).  A first-declared
    // register copy of len is the earliest claimant
    // for edi, ahead of ptr/gameLen/maxPlayers; all
    // len uses below go through lenCopy.
    // B19R12: register lenCopy declared LAST, after
    // total below (R11 first-declared register
    // lenCopy still seated len=esi sharing with ip,
    // edi never claimed, same size, first diff +0x6
    // orig 57 push edi / 8b 7c 24 40 mov edi,len vs
    // obj 8b 74 24 40 mov esi,len; R7 first-declared
    // copy likewise esi).  Declaration-order
    // steering: data/ptr/ip claim ebx/ebp/esi first
    // in allocator order, so a last-declared
    // register lenCopy is the fourth callee-saved
    // claimant and should take edi (orig push
    // ebx,ebp,esi,edi / mov edi,len / cmp edi,4),
    // restoring the fourth saved register without
    // a frame slot.  Mangling unchanged.
    /* B20R37: register buf.  Orig homes buf in edi
       in the 'c'/'d' cases (mov edi,ebp after the
       malloc, edi reloaded from the buf slot after
       Score/GetPing, sendto/free through edi at the
       shared tail), sharing edi with len (entry) and
       maxPlayers ('i'), both dead where buf lives.
       A plain buf competes for a frame slot beside
       pool/playersI and leaves edi to maxPlayers
       alone; the hint is the claimant for the edi
       home and its prolog/epilogue save. */
    register char *buf; /* B20R42: orig buf homes in edi in c/d (mov edi,ebp, slot store [esp+0x38]=edi, edi reloaded from slot only after Score/GetPing, sendto/free through edi) and in eax/ecx in i with one slot store/reload pair; volatile buf forces a slot reload at every ptr/memcpy/sendto/free use orig lacks and drops the edi claim (obj frame 0x2c, only ebx saved, vs orig sub esp,0x24/push ebx,ebp,esi,edi). Register buf was R37 pre-cdTail-move; with cdTail inside the switch (R40) it is the untried combination. */
    // B18R12: register ptr (size already = orig;
    // R11 register gameLen inert).  Orig homes ptr
    // in ebp through the 'c'/'d' loops (mov
    // ebp,buf / add ebp,11, byte/word/dword stores
    // and memcpy dest through ebp, ptr-buf from
    // ebp at the send) while buf is saved to a
    // slot; a plain char* competes for a frame
    // slot like buf/pool beside it.
    register char *ptr;
    // Round 4: pool at function scope, shared by the
    // 'i'/'c'/'d' cases. Obj frame is 0x20 vs orig 0x24
    // (one slot short) and data/len home in EDI/EBX,
    // swapped vs orig EBX=data / EDI=len; per-case pool
    // locals reuse a case slot instead of owning the
    // extra function-scope slot orig has.
    // B18R9: plain pool, re-read per loop iteration
    // below.  B18R8 volatile pool overshot obj
    // 1974 -> 2018 vs orig 1986 (+44: every pool use
    // in all three cases reloads).  Orig reloads
    // pool from its frame slot inside the 'c'/'d'
    // loops only (mov ecx,[esp+0x44] before Score);
    // re-reading the global at each loop top adds
    // that load/store traffic only where orig has it.
    /* B20R37: register pool.  Orig homes pool in esi
       in the 'i' case (mov esi,[ecx+8], Count/
       NpcCount through esi, no pool slot store) and
       in the 'c'/'d' loops (esi reloaded from the
       pool slot after Score/GetPing), sharing esi
       with ip/players/name, each dead where pool
       lives.  A plain pool owns a frame slot in
       every case; the hint claims the esi home. */
    /* B20R56: pool as reference alias onto the dead len
       parameter slot (obj frame 0x28, only ebx saved, vs
       orig sub esp,0x24 / push ebx,ebp,esi,edi; hostLen
       alias B20R52 and password alias B20R54 each removed
       one extra slot, 0x2c -> 0x28).  Orig pool owns no
       frame slot: in 'c'/'d' it is stored to the len slot
       (mov [esp+0x44],ecx at 0x49e787/0x49e89e) and
       reloaded from there inside the loops (mov
       ecx,[esp+0x44] before Score at 0x49e842/0x49e967,
       mov esi,[esp+0x44] at 0x49e84e/0x49e9a7); in 'i' it
       rides esi.  Register pool (B20R37) never claimed esi
       (only ebx saved), so it spills to the remaining
       extra frame slot.  The alias removes that slot
       toward 0x24 and forces the len-slot reloads orig
       has in the loops.  len is dead where pool lives
       (last len reads are pre-switch and 'p'/'x', which
       never assign pool; password's byte write to the
       same slot in 'i' comes after pool's last use). */
    CPool46b *&pool = *(CPool46b **)&len;
    // Round 7: 'i'-case locals at function scope.  Obj
    // frame is 0x18 vs orig 0x24 and data/len home in
    // EDI/EBX swapped vs orig EBX=data / EDI=len; the
    // case-block locals reuse slots instead of owning
    // the extra function-scope slots orig has (hostname/
    // gamemode/language pointers and the three lengths
    // all have their own slots in orig).
    // B19R6: gameLen out of the frame struct as a
    // register local + register maxPlayers below (R5
    // frame struct fixed size/frame 0x24, first diff
    // +0x6: obj push ebx,ebp,esi / mov esi,len vs orig
    // push ebx,ebp,esi,edi / mov edi,len, data=ebx,
    // ip=esi, ptr/gameLen=ebp, len/maxPlayers=edi).
    // Struct-resident gameLen cannot home in ebp and
    // plain maxPlayers cannot claim edi; the pad
    // member keeps the struct at six slots so the
    // frame stays 0x24.  Register doses were inert at
    // the pre-struct base; this is the first try with
    // the frame already correct.
    // B20R6: total/password into the frame struct
    // (obj frame 0x20 vs orig 0x24, same size, homes
    // rotated len=esi/data=edi/ip=ebx vs orig
    // len=edi/data=ebx/ip=esi).  Plain total/password
    // slot-share with the dead 'i'-case neighbours,
    // leaving the frame one slot short and every
    // parameter offset 4 low; orig total owns its
    // own slot (esp+0x28, separate from hostname/
    // gamemode/language/langLen) and password its
    // own byte (len param slot).  Struct members
    // cannot slot-share among themselves, so the
    // block grows by the missing slot(s) and the
    // added slot pressure is the claimant that may
    // rotate len/data/ip back to edi/ebx/esi.
    /* B20R29: pack(1) the local frame struct (obj
       frame 0x28 vs orig 0x24, first diff +0x2, then
       missing push ebp/esi/edi).  Every member is
       dword-sized, so pack(1) moves no member offset;
       it only drops CFrame46's natural 4-byte
       alignment requirement.  That alignment is what
       forces the 28-byte block onto a dword boundary
       with its own reserved frame region instead of
       packing against the neighbouring byte/short
       case locals (password, players) the way orig's
       0x24 frame does; relaxing it is the layout
       claimant for the missing slot, after which the
       fourth callee-saved home (edi=len) can seat.
       Member-order/total/password split axes were
       tried B20R6/B20R10, alignment never.  Local type
       only, semantics/mangling unchanged. */
#pragma pack(push, 1)
    struct CFrame46 {
        char *hostname;
        char *gamemode;
        char *language;
        /* B20R52: no hostLen member (see alias below) */
        /* B20R80: no langLen member either (plain local
           below): orig langLen owns esp+0x10, the same
           slot pass reuses in the 'x' case, and struct
           members cannot slot-share with it. */
        int total;   // B20R6: was plain local below
        // B20R10: password back to a plain local
        // below (R6 both-in-struct: obj frame 0x28
        // vs orig 0x24, first diff +0x2, len still
        // esi/edi unclaimed; pre-R6 both-plain frame
        // was 0x20).  Orig total owns its slot
        // (esp+0x28) but password is a byte in the
        // dead len-parameter slot (setnz [esp+0x44],
        // reload [esp+0x48] after the malloc push):
        // total-in-struct + plain password is the
        // split that should land the frame on 0x24
        // exactly, with password slot-sharing as
        // orig instead of reserving a struct slot.
    };
#pragma pack(pop)
    CFrame46 frame;
    int langLen; /* B20R80: plain local, orig esp+0x10 shared with pass */
    register int gameLen; /* orig ebp, no slot */
    /* B20R52: hostLen aliases the dead ip parameter slot.
       Orig stores hostLen at [esp+0x38] (0x49e5b1, clamp
       imm32 store 0x49e5b7, reloads 0x49e66a/0x49e6c1) =
       the ip param slot (frame 0x24 + 4 pushes + ret), not
       a frame local; gameLen homes in ebp, langLen owns
       [esp+0x10].  The 7-member struct (28B) + playersI +
       volatile password forces obj frame 0x2c vs orig 0x24
       and only ebx saved.  Dropping the member (struct 24B)
       and aliasing hostLen onto ip removes exactly the
       extra slot orig lacks; ip is dead in the 'i' case
       (last read pre-switch for the query log). */
    int &hostLen = *(int *)&ip;
    // B19R1: register hints dropped from gameLen/
    // maxPlayers/players/i together (same size, but
    // obj frame 0x20 vs orig 0x24 and only ebx/ebp/esi
    // saved vs orig ebx/ebp/esi/edi, first diff +0x2.
    // Each hint alone was inert R11-R14; together they
    // claim the callee-saved pool so len cannot home
    // in edi and one local slot is shared away.
    // Dropping all four should let len take edi
    // (orig mov edi,len / cmp edi,4 first) and restore
    // the fourth saved register + 0x24 frame).
    // B18R11: register gameLen (size already = orig;
    // orig homes gameLen in ebp across the language
    // strlen/clamp and the total computation -- mov
    // ebp,eax / cmp ebp,0x1e / mov ebp,0x1e -- while
    // hostLen/langLen own frame slots; a plain int
    // competes for a slot like its neighbours).
    /* B20R76: volatile playersI (obj 2002 vs orig
       1986, but the switch jump-table displacement
       at +0x9f puts the obj table 8 bytes BEFORE
       orig's 0x49ec44, so the obj body is ~8 short
       and the excess is tail/table accounting --
       the body needs growing, not shrinking).
       Orig stores the Count46 result to its slot
       (mov [esp+0x1c],eax, 0x49e640, reusing the
       hostname slot) and reloads it as a word for
       the packet store (mov dx,[esp+0x1c],
       0x49e6a6) after the malloc/memcpy; a plain
       int can ride a register across those calls
       and drop both.  Volatile forces the slot
       store+reload pair orig keeps, sized to the
       ~8-byte body gap; if the table displacement
       moves to orig's, this is confirmed. */
    // B18R13: register maxPlayers (size already =
    // orig; R12 register ptr inert).  Orig homes
    // maxPlayers in edi in the 'i' case (mov
    // edi,eax after GetInt, sub edi,eax for the
    // NPC count, mov word [ptr],di at the store)
    // while playersI owns the esp+0x1c slot; a
    // plain int competes for a slot like its
    // neighbours.
    // B20R11F: register maxPlayers on the current
    // base (R11 split lenCopy/dataCopy assignments
    // inert, same size, first diff +0x6: obj push
    // ebx,ebp,esi / mov esi,len vs orig push
    // ebx,ebp,esi,edi / mov edi,len -- lenCopy shares
    // esi with ipCopy and edi is never claimed).
    // Register maxPlayers was only tried on pre-
    // deferred-ipCopy bases (R6-R10, where it did
    // claim edi ahead of len); orig homes maxPlayers
    // in edi in the 'i' case (mov edi,eax / sub
    // edi,eax / mov word [ptr],di) sharing edi with
    // the by-then-dead len.  With ipCopy now the
    // deferred esi claimant and dataCopy=ebx /
    // ptr=ebp seated, a register maxPlayers is the
    // fourth callee-saved claimant: it should
    // restore push edi in the prolog and may rotate
    // lenCopy into the shared edi home.
    register int maxPlayers; // B20R11F
    // Batch 18 R2: bool password (orig byte store/test
    // in the 'i' case; unsigned char rounds left obj
    // frame 0x18-0x20 vs orig 0x24, data/len homes
    // swapped -- bool slot allocation differs).
    // B20R6: password/total are frame members now
    // (see CFrame46 above); declarations removed.
    /* B20R30: password as a reference alias onto the
       dead len parameter slot (obj frame 0x28 vs orig
       0x24, first diff +0x2, then mov ebx instead of
       push ebp/esi/edi).  R10's own reading: orig
       password is a byte in the dead len-parameter
       slot (setnz [esp+0x44], reload after the malloc
       push), while the plain bool local owns a frame
       slot of its own -- exactly the extra 4 bytes of
       frame.  A bool& bound to *(bool*)&len removes
       that slot (frame toward 0x24) and writes/reads
       password through the len slot as orig; it also
       makes the len slot written in the 'i' case, so
       lenCopy cannot rematerialise from it across the
       switch and must keep a callee-saved home (edi,
       orig push ebx,ebp,esi,edi / mov edi,len).
       Reference-local/union-alias axis never tried
       here; len itself is never read again (all uses
       go through lenCopy, whose volatile read below
       precedes any password write).  Semantics and
       mangling unchanged. */
    /* B20R31: direct parameters, plain bool password.
       Orig homes len=edi/data=ebx/ip=esi/ptr=ebp but
       keeps every parameter in its slot and reloads
       from there: len from [esp+0x44] at each 'x'
       check, sock from [esp+0x48] at each sendto, ip
       from [esp+0x38] in the bad-RCON log; password
       is a plain byte local slot-sharing the dead
       len slot (setnz [esp+0x44]).  The register
       copies + volatile clobber + sockCopy + bool&
       alias forced rematerialisation traffic orig
       lacks (obj frame 0x28, only ebx saved, vs orig
       sub esp,0x24 / push ebx,ebp,esi,edi).  Macros
       map the copy names onto the parameters so all
       use sites read the parameter slots as orig. */
    /* B20R33: volatile password (obj 1970 vs orig
       1986, -16): orig setnz byte ptr [len slot]
       after the password GetString, then reloads
       mov cl,[len slot] after the malloc push for
       the buf[11] store; a plain bool can ride a
       register straight to the store and drop the
       slot store/reload pair.  Volatile forces
       both; single write/read site. */
    /* B20R54: password as volatile bool& alias onto
       the dead len parameter slot (obj frame 0x28,
       only ebx saved, vs orig sub esp,0x24 / push
       ebx,ebp,esi,edi).  Orig password byte lives in
       the len slot: setnz byte ptr [esp+0x44]
       (0x49e670) and reload mov cl,[esp+0x48] under
       the malloc push (0x49e69f); it owns no frame
       slot.  hostLen alias onto ip (B20R52) already
       removed one extra slot (0x2c -> 0x28); the
       volatile bool local is the remaining extra
       slot.  Volatile ref keeps the setnz store +
       slot reload B20R33 wanted, without the slot.
       len is dead in the 'i' case (last read is the
       pre-switch len<11 check; 'p'/'x' never write
       password).  B20R30 tried this alias with
       register copies + sockCopy in place; direct
       parameters (B20R31) + hostLen alias is the
       untried combination. */
    volatile bool &password = *(volatile bool *)&len;
#define lenCopy len
#define dataCopy data
#define ipCopy ip
    // B19R14: register ipCopy declared AFTER lenCopy,
    // all ip uses below through it (R12 last-declared
    // lenCopy inert: same size, first diff +0x6 orig
    // 57 push edi / 8b 7c 24 40 mov edi,len vs obj
    // 8b 74 24 40 mov esi,len -- len shares esi and
    // edi is never claimed because ip stays
    // stack-resident, so only three callee-saved
    // homes are needed).  Orig homes data=ebx /
    // ptr=ebp / ip=esi (loaded after htons, kept for
    // the throttle/log sites) / len=edi.  Register
    // ipCopy was only tried declared FIRST (R9, on
    // the R6 base, len still esi); declared after
    // lenCopy it is the fourth callee-saved claimant
    // in declaration order, and ip's heavier use
    // weight should seat ipCopy=esi with lenCopy
    // rotating to edi instead of sharing esi.
    // Expected push ebx,ebp,esi,edi / mov edi,len at
    // +0x6, size unchanged.  Mangling unchanged.
    // B19R3: players/i at function scope (obj frame
    // 0x20 vs orig 0x24: one slot short; case-local
    // players/i reuse case slots, function-scope
    // declarations should reserve the extra slot
    // orig has while still homing si/ebx in the
    // 'c'/'d' loops).
    // B19R4: players/i case-local again (function
    // scope shrank frame 0x20 -> 0x1c, see above).
    if (lenCopy <= 4)
        return 0;
    if (*(int *)dataCopy != 0x504d4153)  // "SAMP"
        return 0;
    if (!g_004FC438_46c || g_004FC438_46c->m_5e != 1)
        return 0;
    if (lenCopy < 11)
        return 1;

    g_0051C190_46.m_2 = Helper004B225C_46(port); /* R136: sockaddr port call written before family store (obj 2010 vs orig 1986 incl tail; statement-order axis opened R135 log-flag, this pair order never varied). Orig push port 0x49e4c8, mov word [0x51c190],2 family store interleaved, call htons, mov [0x51c192],ax: family store is an independent node scheduled inside call setup, which written m_0-first order pins ahead of the push. Confirm push/mov word 2/call/mov ax interleave, size toward 1986; refute inert 2010 or family store sinks past call. Distinct fields, semantics/mangling unchanged. */
    g_0051C190_46.m_0 = 2;
    /* B20R19: second ipCopy assignment removed */
    /* R167: logQuery sunk into guard, named local dropped (orig 49e4e2 mov al,[0x4fc458]/test al,al, ip store before jz, no claimant; bound R157/register R159 inert obj 2010 vs orig 1986 incl tail). Confirm al load/test with ip store sunk before jz, size toward orig 1957; refute inert. */ /* R159: register added to const logQuery, entry claimant completion (obj 2010 vs orig 1986 incl tail; const bound R157, register never on logQuery, mirrors register+const sockR R154 in this function). Orig mov al,[0x4fc458]/test al,al 0x49e4e2-e7, ip sockaddr store sunk before jz, no logQuery home, len=edi/data=ebx/ip=esi seated. Register hint on the write-once entry claimant renumbers entry allocation and may shed scheduling bytes from the overshoot. Confirm size toward 1986, al test + sunk ip store kept; refute inert 2010 or logQuery takes callee-saved home/slot. Same value/order, mangling unchanged. */ /* R157: const write-once logQuery entry claimant (bound R135, claimant never varied; R147-R156 were const/register drops in i/c/d/x cases, entry seat untouched). Orig mov al,[0x4fc458]/test al,al 0x49e4e2-e7, ip store sunk before jz, no home, edi=len ebx=data esi=ip seated. Confirm size 2010 toward 1986 al test retained; refute inert 2010 or entry reseat/growth. Same value/order. */ /* R135: log-flag load/test bound before the sockaddr ip store, orig mov al,[0x4fc458]/test al,al at 0x49e4e2 then mov [0x51c194],esi ip store then jz; written order currently stores ip before the flag test, and claimant/const/register/store-form doses R76-R134 never varied this statement order. Confirm: load/test, ip store, jz interleave as orig, size toward 1986; refute: inert 2010 or logQuery takes a frame slot. Distinct globals, semantics/mangling unchanged. */
    g_0051C190_46.m_4 = ipCopy; // B20R10F
    if (g_004FC458_46)
        Helper00491FA0_46("[query:%c] from %s", dataCopy[10],
                          Helper004B2258_46(ipCopy));

    switch (dataCopy[10]) {
    case 'p': {
        /* R75: sendto flags = throttle result.  Orig
           pushes eax (the known-zero Helper0049E2A0
           return) as the flags argument at 0x49e54a,
           not a literal 0: push 0x10 / push addr /
           push eax / mov eax,sock / push edi / push
           ebx / push eax.  A named result live across
           the len check is the source shape that
           keeps that zero in eax for the push. */
        /* B20R97: const throttled eax claimant (orig 49e54a push eax known-zero Helper0049E2A0 result as flags after len check, not literal 0; plain throttled can rematerialise xor/push 0). Confirm push eax flags, size toward 1957; refute unchanged/push 0 remains */ const int throttled = Helper0049E2A0_46(ipCopy);
        if (throttled)
            return 1;
        if (lenCopy != 15)
            return 1;
        Helper004B2264_46(sock, dataCopy, lenCopy, throttled,
                          &g_0051C190_46, 16);
        return 1;
    }

    case 'i': {
        if (!g_004FC43C_46->GetBool46("query"))
            return 1;
        if (Helper0049E2E0_46(ipCopy))
            return 1;
        // B18R7: clamps inline at the assignment sites.
        // Orig stores each strlen result to its length
        // slot/register, cmp/jbe (unsigned) against the
        // cap, and stores the cap imm32 to the slot on
        // the over arm (movl $0x32,[hostLen] /
        // mov ebp,0x1e / movl $0x1e,[langLen]); the
        // ClampLen46 helper return assignment (obj
        // 1974 vs orig 1986) keeps the clamp in a
        // register and stores once.
        /* B20R111: hostname pointer as register local bound before frame store (orig 1957; assignment-in-condition hostLen R108, register gamemode R105, hostname always frame-member assign + strlen(frame.hostname) reload). Orig keeps hostname ptr in eax across slot store and strlen scan: mov [esp+0x1c],eax, lea edx,[eax+1], scan through eax, cmp eax,0x32, pre-jbe slot store, no slot reload before scan; register local dying into hostLen claims eax ptr-to-len chain, frame.hostname still owns slot for memcpy reload mov esi,[esp+0x1c] 0x49e6c6. Confirm slot store then scan through eax, no hostname reload, size toward 1957; refute inert or hostname spills rotating gamemode off ebp. Same value/order. */
        char *hostname = /* B20R151: const dropped from hostname, plain local (obj 2010 vs orig 1986 incl tail; register dropped R147 keeping const, const since B20R123 pre-sax R144, mirrors R147/R148/R150 claimant drops). Orig hostname is eax-only: GetString return, slot store mov [esp+0x1c],eax 0x49e59e, strlen scan through eax, no callee-saved/write-once seat, frame.hostname slot reload only at memcpy. Confirm = size/match moves toward orig 1957, eax/slot form kept; refute = unchanged 2010 or hostname reseats/grows. Same value/order. */ /* R147: register dropped from hostname (orig eax hostname, slot store [esp+0x1c] 0x49e59e, strlen scan eax, no callee-saved seat; register hostname since B20R111/const R123 pre-sax R144; obj 2010 vs orig 1986 incl tail). Confirm eax/slot form, size toward 1986; refute inert/reseat/growth. */ /* B20R123: const hostname, register kept (orig mov [esp+0x1c],eax slot store 0x49e59e, lea edx,[eax+1], strlen scan through eax, cmp eax,0x32, pre-jbe hostLen slot store, no hostname reload before scan; register hostname R111, const claimants on bufI/poolI/passLen/cmdLen/name/throttled R94-R103, hostname constness never varied). Write-once const claimant may pin the single eax ptr-to-len chain and drop a reload. Confirm: slot store then scan through eax, no hostname slot reload, size toward 1957; refute: inert or hostname spills rotating gamemode off ebp. Same value/order, not mangled. */
            g_004FC43C_46->GetString46("hostname");
        frame.hostname = hostname;
        /* B20R108: assignment-in-condition hostLen clamp
           (orig 1957; assignment-in-condition dosed pool
           R104/players R107/passEnd R101, hostLen separate
           assign+test since B18R7). Orig 0x49e59e-0x49e5bf:
           strlen result in eax, cmp eax,0x32, store
           [esp+0x38],eax before jbe, imm32 0x32 slot store
           on over arm -- one eax node feeding cmp and slot
           store. Separate assign then test lets VC reload
           hostLen (ip-slot alias) for the compare instead.
           Confirm: cmp eax,0x32 + pre-jbe slot store, size
           toward 1957; refute: inert. Same value/order. */
        if ((unsigned int)(hostLen =
                (int)strlen(hostname)) > 50)
            hostLen = 50;
        /* B20R105: gamemode pointer as a register local
           bound before the frame store (orig 1957;
           frame-member assign + strlen(frame.gamemode)
           since the frame struct, ternary clamp R85,
           pool/buf/ptr/name claimants R91-R104).
           Orig homes the gamemode pointer itself in
           ebp: mov ebp,eax / mov [esp+0x20],eax slot
           store / lea ecx,[ebp+1] / strlen scan through
           ebp / sub ebp,ecx gameLen in ebp (0x49e5cf-
           0x49e5e0) -- ptr and length share the ebp
           home, unlike hostname/language whose scans
           ride eax into slot lengths. A register
           pointer local dying into gameLen is the
           claimant for that ptr->len ebp chain; the
           frame member reload can seat the scan in
           eax/ecx and move gameLen off ebp. Confirm:
           mov ebp,eax + scan through ebp + cmp ebp,0x1e
           clamp, size toward 1957; refute: inert or
           gamemode local spills to a slot. Same
           value/order, not mangled. */
        register char *gamemode = /* R153: const dropped from gamemode, register kept (obj 2010 vs orig 1986 incl tail; const since B20R124 pre-sax R144, never dropped, unlike hostname const-drop R151/language R152 after their register drops R147/R148; register kept because orig gamemode is ebp-resident, unlike eax-only hostname/language). Orig mov ebp,eax 0x49e5cf, frame store [esp+0x20],eax 0x49e5d1, lea ecx,[ebp+1] 0x49e5d5, scan mutates ebp (inc ebp 0x49e5db), ebp reused as gameLen cmp ebp,0x1e 0x49e5e2 -- the seat is a mutated induction value, not write-once, so the const claimant may be forcing a separate node/scan copy in the +24 overshoot; plain register pointer can coalesce with the scan/gameLen ebp chain. Confirm=size/match moves toward orig 1957, ebp scan+clamp shape kept; refute=unchanged 2010 or gamemode spills/reseats off ebp. Same value/order, not mangled. */ /* B20R124: const gamemode, register kept (orig 0x49e5cf mov ebp,eax / mov [esp+0x20],eax frame store / lea ecx,[ebp+1] strlen scan through ebp, ebp reused as gameLen; register gamemode R105, const hostname R123, gamemode constness never varied). Write-once const claimant may reseat ebp birth/scan toward orig. Confirm: size toward orig with ebp scan shape; refute: inert or gamemode spills to a slot. Same value/order, not mangled. */
            g_004FC43C_46->GetString46("gamemodetext");
        frame.gamemode = gamemode;
        /* B20R110: assignment-in-condition gameLen clamp (orig sub ebp,ecx strlen result in ebp 0x49e5e0, cmp ebp,0x1e/jbe/mov ebp,0x1e 0x49e5e2-e7, no slot store; separate assign + ternary clamp since R85, assignment-in-condition dosed hostLen R108/langLen R109/pool R104/players R107, never gameLen). One ebp node feeding cmp and clamp store, mirroring host/lang shape but register-resident. Confirm cmp ebp,0x1e + jbe + mov ebp,0x1e, size toward 1957; refute inert/gameLen spills. Same value/order. */ if ((unsigned int)(gameLen = (int)strlen(gamemode)) > 30)
            gameLen = 30; /* R85: ternary clamp form for ebp-resident gameLen (orig cmp ebp,0x1e/jbe/mov ebp,0x1e at 0x49e5e2, no slot store unlike hostLen/langLen; if-form clamp through R84 store-order/slot-alias doses may emit test/store sequence seating gameLen off ebp; ternary value-form keeps result in ebp) */
        /* B20R112: language pointer as register local bound before frame store (orig 1957; register gamemode R105, register hostname R111, assignment-in-condition langLen R109, language always frame-member assign + strlen(frame.language) reload). Orig keeps language ptr in eax across slot store and strlen scan: mov [esp+0x24],eax 0x49e5fc, lea edx,[eax+1], scan through eax 0x49e603-608, sub eax,edx, cmp eax,0x1e, pre-jbe slot store, no slot reload before scan; register local dying into langLen claims eax ptr-to-len chain, frame.language still owns slot for memcpy reload mov esi,[esp+0x24] 0x49e701. Confirm slot store then scan through eax, no language reload, size toward 1957; refute inert or language spills rotating gamemode off ebp. Same value/order. */
        char *language = /* B20R152: const dropped from language, plain local, mirror hostname R151 (obj 2010 vs orig 1986 incl tail; register dropped R148 keeping const, const since B20R125 pre-sax R144). Orig language eax-only: GetString return, slot store mov [esp+0x24],eax 0x49e5fc, strlen scan eax, no write-once seat, frame.language slot reload only at memcpy. Confirm size/match moves toward orig 1957, eax/slot form kept; refute unchanged 2010 or language reseats/grows. Same value/order. */ /* R148: register dropped from language, const kept (obj 2010 vs orig 1986 incl tail; orig language eax-only: call GetString 0x49e5f7, slot store mov [esp+0x24],eax 0x49e5fc, strlen scan eax, no callee-saved seat -- unlike gamemode mov ebp,eax 0x49e5cf whose register kept; mirrors R147 hostname register drop, language register since pre-sax claimant era). Confirm eax/slot form, size toward 1986; refute inert/reseat/growth. Same value/order. */ /* B20R125: const language, register kept (orig mov [esp+0x24],eax slot store 0x49e5fc, lea edx,[eax+1], strlen scan through eax 0x49e603-608, sub eax,edx, cmp eax,0x1e, pre-jbe langLen slot store, no language reload before scan; register language R112, const hostname R123, const gamemode R124, language constness never varied). Write-once const claimant may pin the single eax ptr-to-len chain and drop a reload. Confirm: slot store then scan through eax, no language slot reload, size toward orig 1986 incl tail; refute: inert or language spills rotating gamemode off ebp. Same value/order, not mangled. */
            g_004FC43C_46->GetString46("language");
        frame.language = language;
        /* B20R109: assignment-in-condition langLen clamp (hostLen R108, players R107, pool R104; orig 0x49e60a-15 strlen eax/cmp eax,0x1e/store [esp+0x10],eax before jbe, imm32 store over arm -- one eax node cmp+store). Confirm cmp eax,0x1e + pre-jbe store toward 1957; refute inert. */
        if ((unsigned int)(langLen =
                (int)strlen(language)) > 30)
            langLen = 30;
        /* B20R77: 'i'-case pool is a register local, not
           the len-slot alias: orig mov esi,[ecx+8] with
           no slot store in 'i' (Count/NpcCount through
           esi), while 'c'/'d' store pool to the len
           slot and reload it in the loops -- the alias
           forces that store in 'i' too, where orig
           only byte-writes the len slot (password
           setnz) after pool's last use. */
        register CPool46b *poolI = g_004FC438_46c->m_8; /* R158: const dropped from poolI, register kept (obj 2010 vs orig 1986 incl tail; const since B20R96 pre-sax R144, never dropped, mirror gamemode const-drop R153 with register kept for its callee-saved seat). Orig poolI is esi-resident: mov esi,[ecx+8] 0x49e623, test esi,esi, mov ecx,esi at Count 0x49e62e and NpcCount 0x49e649, no slot store -- a mutated-free but register-homed seat, so plain register pointer may coalesce with the esi chain without the write-once claimant node. Confirm size/match moves toward orig 1957, esi home kept; refute inert 2010 or poolI spills/reloads. Same value/order, not mangled. */ /* B20R96: const poolI, register kept (orig 1957, frame sub esp,0x24; 'i'-case pool homes in esi with no slot store: mov esi,[ecx+8] 0x49e623, test esi,esi 0x49e626, mov ecx,esi Count 0x49e62e, mov ecx,esi NpcCount 0x49e649, esi then reused for hostLen 0x49e66a; register poolI R77, const bufI R94, plain/volatile bufI/ptrI R88-R93, register name/nameLen R91/R92, cmdLen advance R95). poolI is write-once and never reseated, but a plain register pointer can still spill to a frame slot beside playersI/bufI or be reloaded from g_004FC438_46c->m_8 at the NpcCount site; the const write-once claimant (same axis as R94 bufI, untried on poolI) aims to pin the single esi home across both calls with no slot traffic. Confirm: mov esi,[ecx+8] with ecx=esi at both calls, no poolI slot store/reload in 'i', size toward 1957; refute: inert or poolI spills/reloads. Frame/EH impact: none expected (case-local pointer, no destructible, frame stays 0x24, no EH state change). Same value/order, not mangled. */
        if (!poolI)
            return 1;
        volatile int playersI; /* R165: sunk from function scope into i case (obj 2010 vs orig 1986 incl tail; orig slot reuses hostname esp+0x1c). Confirm size/frame toward orig; refute inert/grows. */
        /* B20R31: split maxPlayers: orig GetInt first
           (mov edi,eax), then NpcCount, sub edi,eax. */
        maxPlayers = g_004FC43C_46->GetInt46((playersI = poolI->Count46(), "maxplayers")); /* R138: playersI Count assignment comma-sunk into GetInt arg, standalone store dropped (orig push "maxplayers" 0x49e63b, mov [esp+0x1c],eax playersI store 0x49e640, call GetInt 0x49e644; obj 2010 vs orig 1986, statement-order R135-R137, playersI only volatile R76. Confirm playersI store after string push, size toward 1986; refute inert/store hoists) */
        /* R142: subtraction comma-sunk into password assignment below (orig sub edi,eax 0x49e65d after password push, before GetString call; obj 2010 vs orig 1986) */ /* B20R98: binary-assign form (compound -= since R31; R85-R97 claimants elsewhere assignment form never varied). Orig mov edi,eax GetInt before NpcCount call, sub edi,eax value held edi across call; naming maxPlayers value operand untried node shape edi home. Confirm edi across call toward 1957; refute inert. Same value/order. */
        password = (maxPlayers = maxPlayers - poolI->NpcCount46(), // B20R10: plain local (above)
            g_004FC43C_46->GetString46("password")[0] != 0);
        /* B20R31: orig total = langLen+gameLen+hostLen+0x1c
           (add edx,ebp / lea eax,[edx+esi+0x1c], esi=hostLen). */
        /* R133 total assigned at bufI */
        /* B20R78: 'i'-case buf/ptr are plain case locals,
           not the function-scope register buf/ptr: orig
           homes buf in its frame slot in 'i' (mov
           [esp+0x14],eax at 0x49e6ab under the malloc
           push, reloads for sendto 0x49e728 / free
           0x49e739) with ptr riding eax (add eax,0xb at
           0x49e6af), while 'c'/'d' home buf in edi with
           the ip-slot store (mov [esp+0x38],edi at
           0x49e7e0/0x49e8f7) and ptr in ebp.  One
           register pair for all cases forces a single
           home; case-local plain bufI/ptrI let 'i' take
           the slot/eax shape and leave edi/ebp to
           'c'/'d'. */
        /* B20R88: volatile bufI: orig homes the 'i'-case
           buf in its frame+0x14 slot (store under
           the malloc push, reloads for sendto and
           free); a plain case local can ride a
           dead callee-saved register across the memcpys and
           drop that slot store/reload pair. */
        char *bufI = (char *)Helper0049F654_46(frame.total = langLen + gameLen + hostLen + 0x1c); /* R156: const dropped from bufI, plain local (obj 2010 vs orig 1986 incl tail; orig 49e680 call 49f654 malloc eax/49e687 mov ecx,eax header copy/49e6ab mov [esp+0x18],eax late slot store after password byte/49e6af add eax,0xb ptrI same reg, bufI plain slot-home shared with ptrI; const since B20R94 pre-sax R144, never dropped, mirror hostname R151/language R152/ping139 R155 const drops); confirm=eax malloc result held through header copy with late [esp+0x18] slot store + add eax,0xb, size toward orig 1986; refute=inert, bufI reseats off eax, or size grows; semantics identical, bufI never reassigned */ /* B20R94: const bufI, coordinator fill-in worker 429 (orig 1957, i-case buf slot frame+0x14 store under malloc push, reloads sendto/free; volatile bufI R88, plain bufI R90, plain ptrI R93, write-once const bufI untried). Const home aims slot store/reloads as orig. Confirm slot shape toward 1957; refute inert. Semantics identical. */ /* B20R90: plain bufI, volatile ptrI kept (orig 1957, i-case buf homed frame+0x14 store under malloc push, reloads for sendto/free, ptr riding eax add eax,0xb then homed slot with reloads across memcpy calls; volatile bufI R88 plus volatile ptrI R89 both slot-forcing). Volatile ptrI was only tried with volatile bufI; plain bufI with volatile ptrI is the untried combination, letting buf ride a register to the ptrI bind while ptrI keeps orig slot traffic. Confirm: size toward 1957 with ptr slot reloads and no buf slot pair; refute: inert or buf homes anyway. Same writes/order, not mangled. */
        *(CHead46 *)bufI = *(const CHead46 *)dataCopy; /* B20R106: struct header copy, see CHead46 */
        char *ptrI = bufI + 11; /* B20R93: plain ptrI, volatile dropped (orig 1957; R89 volatile ptrI + R90 plain bufI still mismatch). Re-reading orig 'i' tail: ptr never owns a slot -- buf slot store mov [esp+0x14],eax under the malloc push (0x49e6ab), then ptr rides eax the whole sequence: add eax,0xb (0x49e6af), word stores [eax+1]/[eax+2] with inc/add eax, dword [eax+2]=hostLen, rep-movs dest via edi=eax, add eax,edx/ebp advances, dword length stores through eax (0x49e6af-0x49e705), no ptr store/reload anywhere. Volatile ptrI forces a slot store+reload at every *ptrI++/store/memcpy-dest site orig lacks. Plain ptrI was only tried pre-R80 slot-alias/store-order/ternary doses and with volatile bufI (R88); plain bufI+plain ptrI on the current base is untried and lets ptr take the eax chain while bufI keeps its slot pair. Confirm: eax ptr chain, no ptr slot traffic, size toward 1957; refute: inert or ptr claims callee-saved home. Same writes/order, not mangled. */
        /* B20R128: split password store, indexed players
           store, deferred ptrI advance at i-case head
           (obj 2010 vs orig 1986 incl tail; indexed
           hostLen/langLen stores R114/R115, split
           byte-store advances c/d R118, explicit ptrI
           advances R113/R116, fused post-increment
           password store never varied). Orig: password
           byte store, add eax,0xb, mov word [eax+1],dx
           players 0x49e6b2, inc eax 0x49e6b9, mov word
           [eax+2],di maxPlayers -- players store is
           indexed off the pre-advance ptr node and the
           inc is a separate scheduled node. Confirm:
           word [eax+1] players + inc eax shape, size
           toward 1986; refute: inert or ptrI slot.
           Same writes/order, not mangled. */
        *ptrI = password;
        *(unsigned short *)(ptrI + 1) = (unsigned short)playersI;
        ptrI = ptrI + 1;
        ptrI = ptrI + 2; /* B20R113: explicit load-add-store ptrI advances 'i' case (orig 1957; plain ptrI R93, const bufI R94, register hostname/gamemode/language R105/R111/R112, assignment-in-condition clamps R108-R110; fused += advance never varied). Orig ptr rides eax slotless: add eax,0xb 0x49e6af, inc eax, add eax,2, add eax,2, add eax,4, rep-movs edi=eax, add eax,edx hostLen 0x49e6e4, each advance named eax value node feeding next store/memcpy. Fused += may fold advances into store addressing dropping eax chain. Confirm eax add chain no ptrI slot size toward 1957; refute inert or ptrI callee-saved. Same writes/order, not mangled. */
        *(unsigned short *)ptrI = (unsigned short)maxPlayers;
        *(int *)(ptrI + 2) = hostLen; /* B20R115: indexed hostLen store before deferred separate advances, mirror langLen indexed store R114 at tail never mid-sequence (orig 49e6ba mov [eax+2],di / 49e6c1 mov [eax+2],esi hostLen / 49e6cf add eax,2 / 49e6d2 add eax,4 before hostname memcpy; R113 explicit advances kept store at base). Confirm mov [eax+2] hostLen + separate add 2/add 4, size toward orig 1957; refute inert advances folded to add 6 or ptrI takes slot) */
        ptrI = ptrI + 2;
        ptrI = ptrI + 4;
        memcpy(ptrI, frame.hostname, hostLen);
        ptrI = ptrI + hostLen;
        *(int *)ptrI = gameLen;
        ptrI = ptrI + 4; /* B20R116: explicit load-add-store at last fused ptrI advance in i case (orig gameLen store [eax] 0x49e6e6 then add eax,4 0x49e6e8 before gamemode rep-movs, ptr slotless eax; R113 early advances, R114/R115 indexed stores). Confirm add eax,4, no ptrI slot, size toward orig 1957; refute inert or slot */
        memcpy(ptrI, frame.gamemode, gameLen);
        /* B20R114: indexed langLen store, deferred ptrI advance (orig 1957; R113 advances stopped at gameLen store). Orig mov [eax+ebp],ecx 0x49e705 before add eax,ebp 0x49e708, lea edi,[eax+4] 0x49e70a. Confirm indexed store + add/lea toward 1957; refute inert/ptrI slot. Same writes/order. */
        *(int *)(ptrI + gameLen) = langLen;
        ptrI = ptrI + gameLen + 4;
        memcpy(ptrI, frame.language, langLen);
        Helper004B2264_46(sock, bufI, frame.total, 0, &g_0051C190_46, 16);
        Helper0049F666_46(bufI);
        /* B20R34: return 1, not break (obj 1970 vs
           orig 1986, -16; volatile password B20R33
           inert).  Orig 'i' case ends in its own
           epilogue copy at 0x49e746 (mov eax,1 / pop
           edi,esi,ebp,ebx / add esp,0x24 / ret), while
           'c' jumps to the shared 'd' sendto tail;
           break merges 'i' into the post-switch
           epilogue with a jump, dropping the copy
           orig keeps.  'c'/'d' breaks unchanged. */
        return 1;
    }

    case 'c': {
        if (!g_004FC43C_46->GetBool46("query"))
            return 1;
        if (Helper0049E360_46(ipCopy))
            return 1;
        if (!(pool = g_004FC438_46c->m_8)) /* B20R104: assignment-in-condition pool bind, orig test ecx,ecx / mov [esp+0x44],ecx / jz at 0x49e785; separate assign+test since the len-slot alias, passEnd R101 same axis */
            return 1;
        // Orig players is unsigned short (cmp si,0x64 / ja,
        // movzx eax,si for the alloc size, mov word [ptr],si).
        // B18R14: register players (size already
        // = orig; R13 register maxPlayers inert).
        // Orig homes players in si in both loops
        // (cmp si,0x64 / ja, movzx eax,si for the
        // alloc size, mov word [ptr],si); a plain
        // unsigned short competes for a frame
        // slot like buf/pool beside it.
        register unsigned short players; /* B20R107: assignment-in-condition players (orig 1957; header struct copy R106, pool assignment-in-condition R104, passEnd R101, separate assign+test on players since B18R14/R38). Orig Count result homes straight in esi and is compared there: mov esi,eax / cmp si,0x64 / ja return-1 (0x49e796 c, 0x49e8ad d), then movzx eax,si alloc size and mov word [ptr],si. One value node feeding both the si home and the compare is the assignment-in-condition shape; the separate declaration-init plus test lets VC seat the compare on a reload/rematerialised node instead. Confirm: mov esi,eax + cmp si,0x64/ja at both case heads, no players slot, size toward 1957; refute: inert or players spills. Same value/order, not mangled. */
        if ((players = (unsigned short)pool->Count46()) > 100)
            return 1;
        ptr = buf = (char *)Helper0049F654_46(0xd + players * 0x1d); /* B20R117: chained ptr=buf bind, header through ptr, ptr advance separate (orig 1957; buf assign + header through buf + ptr=buf+11 since R106 header struct). Orig c: mov ebp,eax malloc into ptr home, mov ecx,ebp header dest copy, stores through ecx, mov edi,ebp buf home, add ebp,0xb ptr advance interleaved with the byte store (0x49e7b3-0x49e7d2). Separate buf bind lets VC seat malloc in edi and lea ptr from it, dropping the ecx dest copy / add shape. Confirm: mov ebp,eax + mov ecx,ebp + mov edi,ebp + add ebp,0xb, size toward 1957; refute: inert or buf/ptr homes rotate. Same value/order, not mangled. */
        *(CHead46 *)ptr = *(const CHead46 *)dataCopy; /* B20R106: struct header copy, see CHead46 */
        ptr = ptr + 11; /* B20R119: explicit load-add-store ptr advances in c/d (orig 1957; explicit ptrI advances i-case R113/R116, split byte-store advance in loops R118, fused ptr += 11 / += 2 here never varied). Orig c add ebp,0xb 0x49e7cc interleaved with header byte store, mov word [ebp],si 0x49e7d2, add ebp,2 0x49e7dd before buf slot store; d same at 0x49e8e1/0x49e8e6. Separate named advance nodes mirror the i-case eax chain in ebp. Confirm add ebp,0xb / add ebp,2 at those points, size toward 1957; refute inert or ptr takes a slot. Same writes/order, not mangled. */
        *(unsigned short *)ptr = (unsigned short)players;
        ptr = ptr + 2; /* B20R119: see ptr + 11 above */
        // B18R10: register i (size already = orig;
        // orig homes the counter in ebx in both
        // loops -- xor ebx / inc ebx / cmp
        // ebx,1000 -- a plain int competes for a
        // frame slot).
        /* B20R31: no global pool re-read; orig reloads pool from its frame slot [esp+0x44] around Score, never g_004FC438->m_8 in the loop. */
        for (register int i = 0; /* B20R38: orig i in ebx (xor ebx, push ebx args, movzx ecx,bx npc index, inc/cmp ebx,1000), no slot */ i < 1000; ++i) { /* B20R162: pre-increment both c/d loops, i++ in every dose (register i B20R38, split advance R118, explicit ptr R119, name/nameLen R150/R160); orig inc ebx/cmp ebx,0x3e8/jl 0x49e85c-63 c and 0x49e9b5 d, i=ebx no slot, value discarded. Confirm size/match moves toward orig 1957, inc ebx loop tail kept; refute inert 2010 or i reseats off ebx. Same iterations/order, no new slot, not mangled. */ // B19R4: case-local
            if (!pool->Get46(i))
                continue;
            if (pool->m_2de6c[(unsigned short)i] != 0)
                continue;
            if (!pool->Method00466020(i))
                continue;
            /* B20R91: register name in the c/d loops
               (orig 1957; name was always plain while
               register went to buf/ptr/players/i/
               poolI/passLen/cmdLen). Orig homes name
               in esi in both loops: mov esi,eax after
               GetName (0x49e814 c, 0x49e93e d), strlen
               scan and rep movsb source through esi,
               esi only reloaded with pool after the
               Score call (0x49e84e) -- sharing esi
               with players/ip, dead where name lives.
               A plain name competes for a frame slot
               beside pool and leaves the esi home
               unclaimed in the loops. Confirm: push
               esi retained with mov esi,eax name home
               and no name slot; refute: inert or name
               spills. Same value/order, not mangled. */
            register char *name = pool->GetName46(i); /* B20R160: const dropped from name both c/d loops, register kept (obj 2010 vs orig 1986 incl tail; const since B20R103 pre-sax R144, never dropped, mirrors gamemode R153/poolI R158 const-drops with register kept for the callee-saved seat). Orig name is esi-resident but mutated: mov esi,eax 0x49e814 c and 0x49e93e d, strlen scan inc esi, rep movsb source through esi, esi reloaded with pool only after Score; the write-once const claimant may force a separate scan copy node in the +24 overshoot, plain register pointer can coalesce with the esi scan chain. Confirm size/match moves toward orig 1957, esi scan+memcpy shape kept; refute inert 2010 or name spills/reseats off esi, revert. Same value/order, not mangled, confirm/refute pending CI. */ /* B20R103: const name, register kept (orig 1957; name homes esi both loops mov esi,eax 0x49e814/0x49e93e, strlen scan + rep movsb source through esi, esi reloaded with pool only after Score 0x49e84e; register name R91, register nameLen R92, const claimants on bufI/poolI/passLen/cmdLen R94/R96/R99/R100, name constness never varied). Write-once const claimant pins the single esi home across strlen/memcpy with no name slot. Confirm: mov esi,eax retained, no slot store/reload, size toward 1957; refute: inert or name spills. Same value/order, not mangled. */
            unsigned char nameLen = /* B20R150: register dropped nameLen both c/d loops (obj2010 vs orig1986 incl tail; orig cl/edx only movzx edx,cl 0x49e829 c/0x49e94e d mov byte [ebp],cl memcpy+add ebp,edx no callee seat/slot; register since B20R92 pre-sax R144 mirrors R147/R148 drops last such claimant). Confirm movzx form toward1986; refute inert2010/slot/rotate. */ /* B20R92: register nameLen in the c/d loops (orig 1957; nameLen was always plain while register went to buf/ptr/players/i/poolI/passLen/cmdLen and name R91). Orig homes nameLen in edx/cl in both loops with no slot: movzx edx,cl at 0x49e829 c and 0x49e94e d, mov byte [ebp],cl, rep-movs memcpy count from edx, add ebp,edx. A plain nameLen competes for a frame slot beside pool. Confirm: movzx edx,cl home retained, no nameLen slot, size toward 1957; refute: inert or nameLen spills. Same value/order, not mangled. */
                (unsigned char)strlen(name);
            /* B20R118: split byte-store advance in c/d
               loops (prev: orig 1957, chained ptr=buf
               R117, explicit ptrI advances R113/R116
               i-case only, fused *ptr++ in loops never
               varied). Orig c: mov [ebp],cl nameLen
               0x49e82c, inc ebp interleaved in the
               memcpy count setup 0x49e836; d: mov
               [ebp],bl 0x49e932, inc ebp between the
               GetName arg pushes 0x49e938, mov [ebp],cl
               0x49e951 + inc ebp 0x49e95b -- store and
               advance are separate scheduled nodes.
               Confirm: inc ebp at those interleave
               points, size toward 1957; refute: inert
               or ptr takes a slot. Same writes/order. */
            *ptr = nameLen;
            ptr = ptr + 1;
            memcpy(ptr, name, nameLen);
            /* B20R126: explicit load-add-store loop-tail
               ptr advances in c/d (obj 2010 vs orig 1986
               incl tail; header advances R119, byte-store
               split R118, loop-tail fused += never varied,
               const hostname/gamemode/language R123-R125
               inert). Orig c: add ebp,edx nameLen
               0x49e847 interleaved before Score call,
               mov [ebp],eax, add ebp,4 0x49e859; d same
               add ebp,edx 0x49e96c / add ebp,4 0x49e984 /
               ping store / add ebp,4 0x49e9b2 -- each
               advance a named ebp node. Fused += may fold
               into store addressing. Confirm add ebp,edx
               + add ebp,4 at those points, size toward
               1986; refute inert or ptr takes a slot.
               Same writes/order, not mangled. */
            ptr = ptr + nameLen;
            *(int *)ptr = pool->Score46(i);
            ptr = ptr + 4;
        }
        /* B20R36: goto the shared c/d tail (below).
           Orig 'c' loop exit at 0x49e865 jmp 0x49e9c2,
           the ONE sendto/free tail inside 'd', ending
           in its own epilogue 0x49e9e3; buf=edi and
           ptr=ebp have identical homes in both cases.
           R35 return-in-both duplicated that tail in
           obj (1970 -> 2034 vs orig 1986, +48 = one
           sendto/free/epilogue copy); an explicit
           goto to a single tail after the switch
           forces the shared tail + own epilogue,
           while 'x'/default break to the separate
           post-switch return (orig 0x49ec0e). */
        goto cdTail;
    }

    case 'd': {
        if (!g_004FC43C_46->GetBool46("query"))
            return 1;
        if (Helper0049E360_46(ipCopy))
            return 1;
        if (!(pool = g_004FC438_46c->m_8)) /* B20R104: assignment-in-condition pool bind, orig test ecx,ecx / mov [esp+0x44],ecx / jz at 0x49e89c, see c case */
            return 1;
        // B18R14: register players (size already
        // = orig; R13 register maxPlayers inert).
        // Orig homes players in si in both loops
        // (cmp si,0x64 / ja, movzx eax,si for the
        // alloc size, mov word [ptr],si); a plain
        // unsigned short competes for a frame
        // slot like buf/pool beside it.
        register unsigned short players; /* B20R107: assignment-in-condition players, see c case */
        if ((players = (unsigned short)pool->Count46()) > 100)
            return 1;
        ptr = buf = (char *)Helper0049F654_46(players * 0x22 + 0xd); /* B20R117: chained ptr=buf bind, see c case (orig d mov ebp,eax / mov ecx,ebp / mov edi,ebp / add ebp,0xb at 0x49e8ca-0x49e8e6) */
        *(CHead46 *)ptr = *(const CHead46 *)dataCopy; /* B20R106: struct header copy, see CHead46 */
        ptr = ptr + 11; /* B20R119: explicit load-add-store ptr advances in c/d (orig 1957; explicit ptrI advances i-case R113/R116, split byte-store advance in loops R118, fused ptr += 11 / += 2 here never varied). Orig c add ebp,0xb 0x49e7cc interleaved with header byte store, mov word [ebp],si 0x49e7d2, add ebp,2 0x49e7dd before buf slot store; d same at 0x49e8e1/0x49e8e6. Separate named advance nodes mirror the i-case eax chain in ebp. Confirm add ebp,0xb / add ebp,2 at those points, size toward 1957; refute inert or ptr takes a slot. Same writes/order, not mangled. */
        *(unsigned short *)ptr = (unsigned short)players;
        ptr = ptr + 2; /* B20R119: see ptr + 11 above */
        // B18R10: register i (size already = orig;
        // orig homes the counter in ebx in both
        // loops -- xor ebx / inc ebx / cmp
        // ebx,1000 -- a plain int competes for a
        // frame slot).
        /* B20R31: no global pool re-read; orig reloads pool from its frame slot [esp+0x44] around Score, never g_004FC438->m_8 in the loop. */
        for (register int i = 0; /* B20R38: orig i in ebx (xor ebx, push ebx args, movzx ecx,bx npc index, inc/cmp ebx,1000), no slot */ i < 1000; ++i) { /* B20R162: pre-increment both c/d loops, i++ in every dose (register i B20R38, split advance R118, explicit ptr R119, name/nameLen R150/R160); orig inc ebx/cmp ebx,0x3e8/jl 0x49e85c-63 c and 0x49e9b5 d, i=ebx no slot, value discarded. Confirm size/match moves toward orig 1957, inc ebx loop tail kept; refute inert 2010 or i reseats off ebx. Same iterations/order, no new slot, not mangled. */ // B19R4: case-local
            if (!pool->Get46(i))
                continue;
            if (pool->m_2de6c[(unsigned short)i] != 0)
                continue;
            if (!pool->Method00466020(i))
                continue;
            *ptr = (char)i; /* B20R118: split advance, see c loop */
            ptr = ptr + 1;
            register char *name = pool->GetName46(i); /* B20R160: const dropped, see c loop */ /* B20R103: const name, see c loop */ /* B20R91: see c loop, orig mov esi,eax at 0x49e93e */
            unsigned char nameLen = /* B20R150: register dropped see c loop orig movzx edx,cl 0x49e94e */ /* B20R92: see c loop, orig movzx edx,cl at 0x49e94e */
                (unsigned char)strlen(name);
            *ptr = nameLen; /* B20R118: split advance, see c loop */
            ptr = ptr + 1;
            memcpy(ptr, name, nameLen);
            ptr = ptr + nameLen; /* B20R126: see c loop */
            *(int *)ptr = pool->Score46(i);
            /* B20R32: nested GetPing(GetAddress(i)).
               Orig keeps the peer vtable in esi across
               GetAddress (mov esi,[ecx] / call [esi+0xe8],
               sret temp overlapping the frame at
               esp+0x2e, copy to the by-value slot, peer
               reloaded for this, call [esi+0x4c]). Obj
               (named addr local) owns a frame slot for
               addr (frame 0x28 vs orig 0x24) and reloads
               both the peer global and its vtable before
               GetPing. The nested expression makes addr
               an unnamed temp as orig. Semantics same. */
            /* R139: ping result bound before the ptr
               advance (obj 2010 vs orig 1986 incl tail;
               statement-order axis R135 log-flag / R136
               sockaddr / R137 x len test / R138 playersI
               store, this interleave never varied).
               Orig score store 0x49e973, peer/vtable
               load, push i, lea sret temp, push it, THEN
               add ebp,4 at 0x49e984 inside the
               GetAddress setup, call, ping store
               0x49e9af: the advance is an independent
               node scheduled inside the call setup.
               Written order here completed the advance
               as its own statement before the GetPing
               statement existed, pinning add ebp,4 ahead
               of the peer load/pushes. Binding the ping
               value first renumbers call vs advance
               claimants so the advance can sink into
               the setup as orig. Confirm: add ebp,4
               after the sret push, size toward 1986;
               refute: inert 2010 or ping takes a frame
               slot/home. Same call order, same packet
               bytes, mangling unchanged. */
            int ping139 = /* R155: const dropped from ping139, plain local (obj 2010 vs orig 1986 incl tail; const since R139 pre-sax R144, never dropped, mirrors hostname R151/language R152/gamemode R153 const-drops). Orig ping is eax-only: GetPing call [esi+0x4c] 0x49e9a4, esi/edi restores 0x49e9a7/0x49e9ab, mov [ebp],eax store 0x49e9af, add ebp,4 0x49e9b2 -- no callee-saved/write-once seat, no ping slot. Confirm=size/match moves toward orig 1957, eax store + ebp advance form kept; refute=unchanged 2010 or ping reseats/takes slot. Same value/order, not mangled. */
                g_0051C18C_46->GetPing46(
                    g_0051C18C_46->GetAddress46(i));
            ptr = ptr + 4;
            *(int *)ptr = ping139;
            ptr = ptr + 4; /* B20R126: see c loop */
        }
        goto cdTail; // B20R36: shared c/d tail (see 'c')
    }

    /* B20R40: cdTail inside the switch, between 'd'
       and 'r': orig shared c/d sendto/free tail at
       0x49e9c2 sits right after the 'd' loop and
       before 'r' at 0x49e9f0, with its own epilogue
       0x49e9e3; tail after the switch (B20R36) puts
       it after 'x'/default/shared epilogue instead. */
cdTail: // B20R36: orig 0x49e9c2 shared c/d tail
    Helper004B2264_46(sock, buf, ptr - buf, 0,
                      &g_0051C190_46, 16);
    Helper0049F666_46(buf);
    return 1;

    case 'r': {
        if (!g_004FC43C_46->GetBool46("query"))
            return 1;
        if (Helper0049E320_46(ipCopy))
            return 1;
        /* B20R121: 'r'-case sock preload claimant (orig
           1957; sockCopy only tried function-scope in the
           refuted R30/R31 register-copy combo, temp-
           expression axis STOP R120). Orig 0x49ea19 loads
           sock from its slot into edx BEFORE the console
           this load and arg pushes (mov edx,[esp+0x48] /
           mov ecx,console / push 0x10 / push addr / push
           ebx / push edx / call), while passing the
           parameter directly lets VC sink the slot load
           to the final push. A plain case-local copy
           bound here, after the throttle call, is the
           claimant for that edx preload; it dies at the
           call, so no callee-saved home or frame slot
           should move. Confirm: mov edx,sock-slot ahead
           of mov ecx,console with push edx last, size
           toward 1957; refute: inert (load sunk to push)
           or sockR takes a slot/home. Same value/order,
           not mangled. */
        register const int sockR = sock; /* R154: register added to const sockR (plain copy R121, const R129, register never on sockR; orig mov EDX,[ESP+0x48] sock preload 0x49ea19 before mov ECX,[0x4fc43c] 0x49ea1d, push 0x10/addr/EBX, push EDX last 0x49ea2b, call 0x490770 -- EDX claimant retained through ECX load and all pushes, dies at call). Confirm=EDX preload ahead of ECX load, push EDX last, size toward 1986; refute=inert 2010, load sinks to final push, or sockR takes slot/callee-saved home. */ /* B20R129: const sockR write-once claimant (orig 49ea19 mov edx,[esp+0x48] sock preload before mov ecx,console/pushes/push edx/call; plain copy R121, constness never varied). Confirm edx preload ahead of ecx load, size toward 1986; refute inert load sunk to push or sockR slot/home grows */
        g_004FC43C_46->Method00490770(sockR, dataCopy, &g_0051C190_46,
                                      16);
        return 1;
    }

    case 'x': {
        if (!g_004FC43C_46->GetBool46("query"))
            return 1;
        if (!g_004FC43C_46->GetBool46("rcon"))
            return 1;
        if (Helper0049E360_46(ipCopy))
            return 1;
        /* B20R72: walk data itself, no p local (byte
           mismatch at +0x4: obj frame 0x24 / push ebx
           match, push ebp missing).  Orig x case
           mutates the ebx data home directly: mov
           [g_0051C1A4],ebx / add ebx,11 / movzx
           ebp,word [ebx] passLen / add ebx,2 / add
           ebx,ebp / movzx ebp,word [ebx] cmdLen --
           ebp is claimed by passLen/cmdLen (and ptr/
           gameLen in c/d/i) precisely because no
           separate p local competes for a slot/home.
           The p copy gives the allocator a fifth
           pointer local to seat instead of ebp.
           data is dead outside x after the switch
           dispatch, so mutating the parameter is
           semantics-identical. */
        /* R84: x-case store order as orig: data global, add ebx,11, sock global, header-len global, then len cmp (0x49ea83-0x49ea9e); prior doses were slot aliases, store order untried. */
        g_0051C1A4_46 = dataCopy;
        dataCopy = dataCopy + 11; /* B20R127: explicit load-add-store dataCopy advances in x case, all 3 sites (obj 2010 vs orig 1986 incl tail; const hostname/gamemode/language R123-R125 inert, explicit ptr advances c/d R119/R126, fused dataCopy += never varied). Orig add ebx,0xb 0x49ea89, add ebx,2 0x49eab1 before cmp passEnd, add ebx,ebp 0x49eaf3 after GetString setup -- named add nodes in ebx. Confirm adds at orig interleave points, size toward 1986; refute inert or dataCopy reseats. Same value/order, not mangled. */
        const bool hasPass137 = lenCopy >= 13; /* R137: x-case len>=13 test bound between the data advance and the sock/header-len global stores (orig mov [0x51c1a4],ebx data store 0x49ea83, add ebx,0xb 0x49ea89, cmp edi,0xd 0x49ea8c, mov [0x4ebdf4],eax sock store 0x49ea8f, mov dword [0x51c1a8],0xb 0x49ea94, jl cleanup 0x49ea9e -- the length compare is issued before both global stores, branch after them; obj 2010 vs orig 1986 incl tail, statement-order axis R135 log-flag/R136 sockaddr, this cmp interleave never varied, written order here stores both globals before the test node exists). Binding the test at the orig cmp point renumbers the len/data/global-store claimants. Confirm cmp edi,0xd between add ebx,0xb and the sock store, size toward 1986; refute inert 2010 or hasPass137 materialises a slot/setge. Len unchanged by the stores, semantics/mangling identical. */
        g_004EBDF4_46 = sock;
        g_0051C1A8_46 = 11;
        if (hasPass137) {
            // B18R5: ushort length locals.  Orig mov
            // ax,[ebx] / movzx ebp,ax for passLen (and
            // movzx ebp,word for cmdLen), ebp holding
            // each length across the malloc/memcpy; int
            // locals (obj 1974 vs orig 1986) load movzx
            // straight to the int home and skip the
            // ax staging.
            /* B20R73: register passLen/cmdLen (obj
               2002 vs orig 1986, byte mismatch +0x4:
               push ebp missing after R72 p-removal).
               Orig homes both lengths in ebp across
               the malloc/memcpy/strcmp calls (movzx
               ebp,ax at 0x49eaab, lea ecx,[ebp+1],
               memcpy/pass[ebp]/add ebx,ebp; cmdLen
               likewise), sharing ebp with ptr/gameLen
               in c/d/i.  Register ptr/gameLen/buf
               never claimed ebp; passLen/cmdLen are
               the remaining orig-ebp locals never
               hinted, and their live ranges cross the
               most calls in this case. */
            register unsigned short passLen = /* B20R161: const dropped from passLen, register kept (obj 2010 vs orig 1986 incl tail; const since B20R99 pre-sax R144, never dropped, mirrors gamemode R153, poolI R158 and name B20R160 const drops with register kept for the callee-saved seat). Orig movzx ebp,ax 0x49eaab, ebp held across malloc, memcpy and strcmp, lea ecx,[ebp+1] alloc, add ebx,ebp, pass byte store through ebp. Confirm size and match move toward orig 1957 with ebp home kept and no passLen slot; refute inert 2010 or passLen spills and reseats off ebp, revert. Same value and order, not mangled. */ /* B20R99: const passLen, register kept (orig mov ax,[ebx]/movzx ebp,ax 0049eaa4-0049eaaab, ebp held across malloc/memcpy/strcmp, lea ecx,[ebp+1] alloc, add ebx,ebp; register passLen since R73, constness never varied). Write-once const claimant strengthens ebp seat shared with cmdLen. Confirm: ebp home, no slot, size toward 1957; refute: inert/spill. Semantics identical. */
                *(unsigned short *)dataCopy;
            dataCopy = dataCopy + 2; /* B20R127: see dataCopy + 11 above */
            // B18R4: named passEnd.  Orig stores
            // passLen+13 to a frame slot (mov [esp+0x28],
            // eax) at this check and reloads it for the
            // command check (mov eax,[esp+0x28] / add
            // eax,2); recomputing passLen+15 kept it in a
            // register (obj 1978 vs orig 1986, -8 = the
            // slot store + reload).
            /* R81: passEnd aliases frame.total: orig
               passEnd owns esp+0x28 (mov [esp+0x28],eax
               at 0x49eab6, reload mov eax,[esp+0x28] at
               0x49eb35), the same slot frame.total owns
               in the 'i' case; a plain local cannot
               slot-share with a struct member (R80
               langLen/pass), so it reserves an extra
               frame slot orig lacks. */
            int &passEnd = frame.total;
            /* B20R101: passEnd assignment inside the
               condition (orig 1957; separate assign+test
               since B18R4, alias R81, const passLen R99 /
               cmdLen R100 claimants inert). Orig lea
               eax,[ebp+0xd] / cmp ecx,eax / mov
               [esp+0x28],eax / jl at 0x49eaae-0x49eaba:
               the compare consumes the lea result before
               the slot store sinks below it. The separate
               assign statement lets VC7.1 store first and
               reload/compare through the alias slot;
               assignment-in-condition makes one value
               node feed both cmp and store, mirroring
               orig scheduling. Confirm: lea/cmp/store/jl
               order at the pass check, size toward 1957;
               refute: inert or store hoisted above cmp.
               Same value/order, not mangled. */
            if (lenCopy >= (passEnd = passLen + 13)) {
                /* R83: pass aliases langLen slot: orig stores pass to [esp+0x10] (0x49eaef under push, reloads 0x49eafa/0x49eb4e/0x49ebeb), the same slot langLen owns in 'i' (0x49e60f); plain pass + plain langLen (R80) may still reserve separate slots, explicit alias forces sharing as cmd/len R82. langLen dead in 'x'. */
                char *&pass = *(char **)&langLen;
                pass =
                    (char *)Helper0049F654_46(passLen + 1);
                memcpy(pass, dataCopy, passLen);
                pass[passLen] = 0;
                dataCopy = dataCopy + passLen; /* B20R127: see dataCopy + 11 above */
                if (strcmp(pass, g_004FC43C_46->GetString46(
                                     "rcon_password")) == 0) {
                    /* R86: no cmdOff local (orig reloads passEnd slot, add eax,2, cmp len, keeps eax live across cmdLen load for lea edx,[eax+ebp] 0x49eb35-0x49eb4c; named cmdOff claims slot/home orig lacks). */
                    if (lenCopy >= passEnd + 2) {
                        register const unsigned short cmdLen = /* B20R100: const cmdLen, register kept (orig movzx ebp,word [ebx] 0x49eb44, ebp held across the len check lea edx,[eax+ebp] 0x49eb47, malloc lea ecx,[ebp+1] 0x49eb58, memcpy count and cmd[ebp]=0; register cmdLen since R73, const passLen R99, cmdLen constness never varied). Write-once const claimant strengthens the ebp seat shared with passLen/ptr/gameLen, mirroring R99 on the sibling length. Confirm: ebp home with no cmdLen slot store/reload, size toward 1957; refute: inert or cmdLen spills/reloads from [ebx]. Same value/order, not mangled. */ /* B20R73: see passLen */
                            *(unsigned short *)dataCopy;
                        /* B20R95: no dataCopy advance past cmdLen:
                           orig never adds 2 to ebx here -- cmdLen
                           movzx ebp,word [ebx] (0x49eb44), then the
                           memcpy source is lea esi,[ebx+2]
                           (0x49eb68), unlike the pass arm where
                           ebx+=2 (0x49eab1) and ebx+=passLen are
                           real advances. data is dead after this
                           memcpy (cleanup only zeroes globals), so
                           the +2 belongs in the memcpy source
                           expression, not in the ebx home. */
                        if (lenCopy < passEnd + 2 + cmdLen)
                            goto freePass46;
                        {
                            /* B20R82: cmd aliases the dead len
                               parameter slot: orig stores the
                               malloc result to [esp+0x44]
                               (0x49eb85, the len slot) and
                               reloads it from there after
                               Method00490CE0 (0x49eb9b), owning
                               no frame slot -- same slot-reuse
                               series as hostLen/ip, password/
                               len, pool/len, passEnd/total.
                               A plain cmd local reserves its
                               own slot. len's last read is the
                               cmdOff+cmdLen check above, so
                               the alias is semantics-identical. */
                            char *&cmd = *(char **)&len;
                            cmd = (char *)
                                Helper0049F654_46(cmdLen + 1);
                            memcpy(cmd, dataCopy + 2, cmdLen); /* B20R95: +2 in source expr, see above */
                            cmd[cmdLen] = 0;
                            if (g_004FC43C_46) {
                                g_0051C1A0_46 = 1;
                                g_004FC43C_46->Method00490CE0(cmd);
                                g_0051C1A0_46 = 0;
                            }
                            Helper0049F666_46(cmd);
                        }
                    }
                } else {
                    Helper00491FA0_46("BAD RCON ATTEMPT BY: %s",
                                      Helper004B2258_46(ipCopy));
                    g_0051C1A0_46 = 1;
                    Helper0049E3A0_46("Invalid RCON password.");
                    g_0051C1A0_46 = 0;
                }
                // B18R3: unconditional free(pass) (obj
                // 1994 vs orig 1986; orig every arm jumps
                // to the shared mov ecx,[esp+0x10] / push
                // ecx / call free tail with no test and
                // no pass = 0 stores -- the else-arm
                // free+null and the if (pass) guard are
                // bytes orig does not have).
            freePass46:
                Helper0049F666_46(pass);
            }
        }
        g_0051C1A8_46 = 0;
        g_0051C1A4_46 = 0;
        g_004EBDF4_46 = -1;
        /* B20R35: break, not return (see 'c' above).
           Orig 'x' cleanup at 0x49ebf8 (xor eax, zero
           both globals, mov sock global,-1) falls
           straight into the shared epilogue 0x49ec0e,
           and default jumps there too; neither has its
           own copy.  break in both makes the
           post-switch return that shared epilogue,
           freeing the c/d tail to keep its own. */
        break;
    }

    default:
        break;
    }
    // Round 1 changed the 'i'/'c'/'d' case exits to break
    // (orig jumps to the shared mov eax,1 epilogue) but left
    // no return after the switch: obj grew +72 bytes.
    // Orig loop counters are int (xor ebx,ebx / inc ebx /
    // cmp ebx,1000 / jl, push ebx); only players is ushort.
    return 1;
}
