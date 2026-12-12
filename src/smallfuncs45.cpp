// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 11 worker G9: 3 remaining unchecked functions over
// 1500 bytes. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// 0x0045e610 (1595 bytes): RakNet ReliabilityLayer::Send
// (thiscall, 8 stack dwords, RET 0x20). Writes pending ACKs
// (RangeList at +0x1c), then drains the resend queue at +0x58
// and the 4 priority queues at +0x68 while packets fit in the
// MTU bit budget, notifying plugins (vtable slot 0x24) and
// updating the statistics block at +0x2f8..+0x458.
//
// 0x00411cd0 (1626 bytes): SQLite 3.7.0.1 date.c parseModifier
// (static, zMod in EAX, DateTime* in EBX in the original).
// The amalgamation src/sqlite/sqlite3.c already contains this
// function, but sqlite_units.py did not map it (no row in
// config/units.csv), so it is transcribed here from the asm /
// upstream body. Original unit was built /Ob1 like the rest
// of SQLite; this file compiles /Ob2, so scheduling may
// differ. Same for 0x004402e0.
//
// 0x004402e0 (1636 bytes): SQLite 3.7.0.1
// sqlite3GenerateConstraintChecks (plain cdecl, 10 stack
// args). Also present in the amalgamation but unmapped by
// sqlite_units.py; transcribed here.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(strncmp)
#pragma intrinsic(memcmp)

extern void Helper004A1368_45(void *p);          // 0x004a1368 free

// =====================================================================
// 0x0045e610 RakNet ReliabilityLayer::Send
// =====================================================================
struct CPacket45 {
    unsigned short m_0;      // sequence number
    char _pad[2];
    int m_4;                 // datagram sequence when sent
    char _pad2[0xc - 0x8];
    int m_c;                 // reliability type
    char _pad3[0x20 - 0x10];
    __int64 m_20;            // creation time (priority queues)
    __int64 m_28;            // next resend time (resend queue)
    unsigned int m_30;       // data length in bits (batch 16:
                             // orig adc 0, not cdq, on += m_30)
    void *m_34;              // data
    int m_38;                // resend count epoch
};

struct CBit45 {
    int m_0;                 // bits written
    void Write0();           // 0x0044de70
    void Write1();           // 0x0044de90
};

struct CRange45 {
    char _pad[0xc];
    unsigned int Size();                           // 0x0045c5e0
    // Batch 16: unsigned return (orig adc with a zeroed reg,
    // not cdq, when adding to m_368).
    unsigned int Serialize(CBit45 *out, int maxBits,
                           unsigned char clear);   // 0x0045d560
};

struct CQueue45 {
    CPacket45 **m_0;         // data
    unsigned int m_4;        // head
    unsigned int m_8;        // tail
    unsigned int m_c;        // capacity
    void Insert(CPacket45 **packet, int pos);      // 0x00450f10
    void InsertSequenced(unsigned short seq,
                         CPacket45 **packet);      // 0x0045e4b0
};

struct CSec45 {
    char _pad[0x258];
    unsigned char m_258;
    unsigned char Get();                           // 0x00463810
};

#pragma pack(push, 1)
struct CAddr45 {
    int m_0;                 // ip
    unsigned short m_4;      // port
};
#pragma pack(pop)

#define V45(n) virtual void V##n();
struct CPlugin45 {
    V45(0) V45(1) V45(2) V45(3) V45(4) V45(5) V45(6) V45(7) V45(8)
    virtual void V9(CPacket45 *packet, int seq, CAddr45 addr,
                    int timeMs, int flag);         // slot 0x24
};

struct CPlugins45 {
    CPlugin45 **m_0;
    unsigned int m_4;
};

struct CPool45 {
    void Release(CPacket45 *packet);               // 0x0044eb60 stdcall
};

struct CUnk0045E610 {
    char _pad[0x1c];
    CRange45 m_1c;           // pending ACKs (0xc bytes)
    // Batch 16: m_28 is at +0x28 in orig; the old _pad2[8]
    // after the 0xc-byte m_1c put it at +0x30 (and m_38 stayed
    // at +0x38 only by accident of the same shift).
    __int64 m_28;            // last ACK time
    char _pad2[0x38 - 0x30];
    __int64 m_38;            // packet timeout (0 = none)
    CQueue45 m_40;           // sequenced queue (insert by seq)
    char _pad4[0x58 - 0x50];
    CQueue45 m_58;           // resend queue
    CQueue45 m_68[4];        // priority queues
    char _pad5[0x2f8 - 0xa8];
    int m_2f8[4];            // packets sent per priority
    int m_308[4];            // reliable packets per priority
    __int64 m_318[4];        // data bits per priority
    __int64 m_338[4];        // total bits per priority
    char _pad7[0x368 - 0x358];
    __int64 m_368;           // ACK bits sent
    int m_370;               // resends
    int m_374;               // packets sent from resend queue
    __int64 m_378;           // resend data bits
    __int64 m_380;           // resend total bits
    char _pad8[0x448 - 0x388];
    __int64 m_448;
    int m_450;
    char _pad9[0x458 - 0x454];
    int m_458;
    char _pad10[0x484 - 0x45c];
    CSec45 m_484;            // security flag at +0x6dc
    char _pad11[0x6f8 - (0x484 + 0x259)];
    int m_6f8;               // datagram sequence
    char _pad12[0x700 - 0x6fc];
    __int64 m_700;           // resend delay
    char _pad13[0x728 - 0x708];
    CPool45 m_728;           // packet pool

    int GetPacketSize(CPacket45 *packet);          // 0x0045b1f0
    int WritePacket(CBit45 *bs, CPacket45 *packet); // 0x0045be90
    // Orig pushes currentTime as one __int64 (push hi / push
    // lo); split int lo/hi made obj recompute hi with sar.
    void AddResend(CPacket45 *packet, __int64 time,
                   int c, unsigned char flag);     // 0x0045c490
    int Send(CBit45 *bitStream, int mtuSize,
             unsigned char *isBuffered, __int64 currentTime,
             int addrIp, int addrPort, CPlugins45 *plugins);
};

// __forceinline: orig reloads q->m_4 inside Pop instead of
// reusing Size's head register; a plain static also emitted
// an out-of-line QueueSize45 copy in the obj.
static __forceinline unsigned int QueueSize45(CQueue45 *q)
{
    if (q->m_4 <= q->m_8)
        return q->m_8 - q->m_4;
    return q->m_c - q->m_4 + q->m_8;
}

static __forceinline CPacket45 *QueuePop45(CQueue45 *q)
{
    if (++q->m_4 == q->m_c)
        q->m_4 = 0;
    return q->m_0[q->m_4 == 0 ? q->m_c - 1 : q->m_4 - 1];
}

int CUnk0045E610::Send(CBit45 *bitStream, int mtuSize,
                       unsigned char *isBuffered,
                       __int64 currentTime,
                       int addrIp, int addrPort,
                       CPlugins45 *plugins)
{
    int sent = 0;
    // Orig keeps the never-read ackBits in its own slot
    // (zeroed at entry, load/add/store in the reliable
    // branch, frame 0x2c); plain int was dead-eliminated
    // (frame 0x24). volatile forces the slot + RMW shape.
    volatile int ackBits = 0;
    int maxBits;
    unsigned char needWrite0;
    CPacket45 *packet;
    // Orig i is unsigned: it lives in ebx as the zero
    // register through the resend loop (mov ebx,0 / adc
    // edx,ebx on the Serialize add, xor ebx,ebx, cmp
    // eax,ebx), is spilled to its slot at the priority
    // loop (mov [esp+0x2c],ebx) and compared unsigned
    // (cmp eax,4 / jb). int i gave a countdown slot and
    // adc edx,0 (frame 0x28 vs orig 0x2c).
    // Round 4 volatile i made it WORSE (1586 vs orig 1595,
    // frame shrank to 0x20; round 3 plain was 1590/0x28).
    // Round 5 i initialized at declaration also failed
    // (1590, frame 0x28 vs orig 0x2c): the compiler proved
    // i zero, so no EBX zero register (adc edx,0), no i
    // slot, and QueuePop stored the wrapped head with a
    // c7 imm32 instead of mov [edi+4],ebx.  Orig
    // materializes the zero twice: mov ebx,0 in the
    // Serialize arm (before adc edx,ebx) and xor ebx,ebx
    // in the needWrite0=1 arm.  Round 6: i declared
    // uninitialized and assigned i = 0 inside each arm of
    // the ACK branch (see below), so the zero is
    // materialized per-arm in EBX and i owns a slot.
    unsigned int i;

    maxBits = mtuSize - 0x1c;
    if (m_484.Get())
        maxBits -= 8;
    *isBuffered = 0;
    maxBits <<= 3;

    if (currentTime > m_28) {
        if (m_1c.Size() > 0) {
            bitStream->Write1();
            sent = 1;
            m_368 += m_1c.Serialize(bitStream,
                                    mtuSize * 8 - 0xe1, 1);
            if (m_1c.Size() == 0)
                m_28 = currentTime;
            needWrite0 = 0;
        } else {
            m_28 = currentTime;
            needWrite0 = 1;
        }
    } else {
        needWrite0 = 1;
    }
    // Round 8: i = 0 in the priority for-init below, after
    // the resend loop.  Round 7 i = 0 before the resend
    // loop still gave obj 1590/frame 0x28, no EBX zero
    // register, countdown slot at priority entry.  Orig
    // materializes the zero in EBX inside the ACK arms
    // (mov ebx,0 before adc edx,ebx in the Serialize arm,
    // xor ebx,ebx in the needWrite0=1 arm), keeps EBX=0
    // through the resend loop (cmp eax,ebx, mov [edi+4],ebx
    // wrap stores, jmp back to xor ebx,ebx), and spills
    // EBX to the i slot only at priority-loop entry
    // (mov [esp+0x2c],ebx, then inc/cmp 4/jb at the tail)
    // -- the shape of a for-init assignment after the
    // resend loop whose constant the allocator hoists into
    // the dead mtuSize register EBX across both loops.
    // Drain the resend queue.
    while (QueueSize45(&m_58) > 0) {
        packet = m_58.m_0[m_58.m_4];
        if (packet->m_28 == 0) {
            QueuePop45(&m_58);
            if (packet->m_34)
                Helper004A1368_45(packet->m_34);
            m_728.Release(packet);
            continue;
        }
        if (packet->m_28 > currentTime)
            break;
        packet = QueuePop45(&m_58);
        if (GetPacketSize(packet) + packet->m_30 +
                bitStream->m_0 > maxBits) {
            m_58.Insert(&packet, 0);
            // Orig jumps straight to the epilogue check here
            // (jmp +0x61e), skipping the priority queues; the
            // goto-into-the-for form also let obj eliminate
            // ackBits, shrink the frame 0x2c -> 0x24, and
            // reverse the priority loop to a countdown.
            goto done;
        }
        if (plugins->m_4 > 0) {
            // Orig zeroes edi (j) before the division and
            // pushes it as the __aulldiv high word (xor
            // edi,edi / push edi / push 0x3e8); declaring j
            // after the division gave push 0.
            unsigned int j = 0;
            int timeMs = (int)(currentTime / 1000);
            CAddr45 addr;
            addr.m_0 = addrIp;
            addr.m_4 = (unsigned short)addrPort;
            for (; j < plugins->m_4; j++)
                plugins->m_0[j]->V9(packet, m_6f8, addr,
                                    timeMs, 1);
        }
        m_374++;
        m_378 += packet->m_30;
        if (needWrite0) {
            bitStream->Write0();
            needWrite0 = 0;
        }
        m_380 += WritePacket(bitStream, packet);
        packet->m_4 = m_6f8;
        *isBuffered = 1;
        sent++;
        m_370++;
        packet->m_28 = m_700 + currentTime;
        if (currentTime >= m_448 && packet->m_38 == m_450)
            m_458++;
        packet->m_38 = m_450;
        AddResend(packet, currentTime, 0, 0);
    }

    // Drain the 4 priority queues.
    for (i = 0; i < 4; i++) {
        CQueue45 *q = &m_68[i];
        while (QueueSize45(q) > 0) {
            int size;
            unsigned char reliable;
            packet = QueuePop45(q);
            size = GetPacketSize(packet);
            if (m_38 != 0 &&
                (packet->m_c == 6 || packet->m_c == 7) &&
                packet->m_20 + m_38 < currentTime) {
                if (packet->m_34)
                    Helper004A1368_45(packet->m_34);
                m_728.Release(packet);
                continue;
            }
            if (size + bitStream->m_0 > maxBits) {
                q->Insert(&packet, 0);
                break;
            }
            reliable = (packet->m_c == 8 || packet->m_c == 10 ||
                        packet->m_c == 9) ? 1 : 0;
            // Orig zeroes edi (j) inside the m_318 add
            // (mov edi,0 / adc ecx,edi) before the plugin
            // loop; j declared in the for-init gave
            // adc ecx,0 and xor edi,edi after the division.
            unsigned int j = 0;
            m_2f8[i]++;
            if (reliable)
                m_308[i]++;
            m_318[i] += packet->m_30;
            if (plugins->m_4 > 0) {
                int timeMs = (int)(currentTime / 1000);
                CAddr45 addr;
                addr.m_0 = addrIp;
                addr.m_4 = (unsigned short)addrPort;
                for (; j < plugins->m_4; j++)
                    plugins->m_0[j]->V9(packet, m_6f8, addr,
                                        timeMs, 1);
            }
            if (needWrite0) {
                bitStream->Write0();
                needWrite0 = 0;
            }
            m_338[i] += WritePacket(bitStream, packet);
            packet->m_4 = m_6f8;
            sent++;
            if (reliable) {
                ackBits += packet->m_30;
                packet->m_28 = m_700 + currentTime;
                packet->m_38 = m_450;
                m_40.InsertSequenced(packet->m_0, &packet);
                AddResend(packet, currentTime, 0, 1);
                *isBuffered = 1;
            } else {
                if (packet->m_34)
                    Helper004A1368_45(packet->m_34);
                m_728.Release(packet);
            }
        }
    }

done:
    if (bitStream->m_0 > 0)
        m_6f8++;
    return sent;
}

// =====================================================================
// 0x00411cd0 SQLite 3.7.0.1 parseModifier (date.c)
// =====================================================================
struct CDate45 {
    __int64 m_0;             // iJD
    int m_8;                 // Y
    int m_c;                 // M
    int m_10;                // D
    int m_14;                // h
    int m_18;                // m
    int m_1c;                // tz
    double m_20;             // s
    char m_28;               // validYMD
    char m_29;               // validHMS
    char m_2a;               // validJD
    char m_2b;               // validTZ
};

extern const unsigned char g_UpperToLower45[];   // 0x004b28c8
extern const unsigned char g_CtypeMap45[];       // 0x004b29c8

static void Helper004076B0_45(CDate45 *p);       // computeJD (esi=p)
static __int64 Helper00411BA0_45(CDate45 *p);    // localtimeOffset (eax=p)
static CDate45 *Helper00407AA0_45(CDate45 *p);   // clearYMD_HMS_TZ (eax=p)
static void Helper00407A90_45(CDate45 *p);       // computeYMD_HMS (esi=p)
extern void Helper004078C0_45(CDate45 *p);       // computeYMD (stack p)
// getValue: orig z=EAX, &r on stack, add esp,4. The variadic
// declaration forced z onto the stack too (add esp,8).
static int Helper004085D0_45(const char *z, double *r);
static int Helper00407580_45(const char *z, CDate45 *p); // parseHhMmSs
extern int __fastcall Helper00408380_45(const char *z);  // sqlite3Strlen30

static int Func00411CD0(const char *const zMod,
                        CDate45 *const p);

// Anchor: keep the static register-arg function emitted.
// Orig parseModifier takes z in EAX and p in EBX and does
// not push ebx (obj p=ECX, push ebx / mov ebx,ecx, frame
// 0x6c vs orig 0x68, pop ebx at every exit, +8 bytes).
// Rounds 1-5 anchor shapes, the round-6 top-level const
// parameters, and the round-7 static loop anchor (placed
// after the definition) all failed to steer p=EBX: obj
// stayed 1765 vs orig 1757, the only diffs being push
// ebx / mov ebx,ecx at entry, frame 0x6c vs 0x68, pop
// ebx at exits, and the missing mov eax,ebx before the
// localtimeOffset calls.  Round 8: the anchor call site
// now precedes the definition (forward declaration
// above), so the register-arg convention is fixed from
// the first call site -- where the anchor holds p live
// across the loop call in a callee-saved register, as
// the amalgamation callers did -- instead of from the
// definition body, which homes p in EBX but takes it in
// ECX.  A global pointer table keeps the static anchor
// emitted (data reloc).
static int Anchor45(const char *z, CDate45 *p)
{
    int rc = 0;
    while (*z) {
        rc = Func00411CD0(z, p);
        if (rc)
            break;
        p->m_8 += rc + p->m_c;
        z += p->m_10 + 1;
    }
    return rc + p->m_8 + p->m_c + p->m_10;
}
typedef int (*Anchor45Ptr)(const char *, CDate45 *);
Anchor45Ptr g_Anchor45Table[1] = { &Anchor45 };


static int Func00411CD0(const char *const zMod,
                        CDate45 *const p)
{
    // Round 6: top-level const on both parameters (not
    // mangled, so the units.csv symbol is unchanged).
    // Rounds 1-5 anchor shapes never steered p into EBX:
    // obj is 1765 vs orig 1757 with push ebx / mov
    // ebx,ecx at entry and pop ebx at every exit (p passed
    // in ECX, homed in EBX).  Orig takes p in EBX
    // directly and never pushes it.  A const parameter is
    // never reassigned, so the allocator can home it in a
    // callee-saved register from the start instead of
    // treating ECX as its home and copying.
    // Orig stores rc to its stack slot at every assignment
    // and reloads it at the return (mov [esp+8],0 / mov
    // eax,[esp+8]); plain int folds several exits to xor
    // eax. volatile forces the store/reload shape.
    volatile int rc = 1;
    int n;
    double r;
    char *z, zBuf[30];
    z = zBuf;
    for (n = 0; n < 29 && zMod[n]; n++)
        z[n] = (char)g_UpperToLower45[(unsigned char)zMod[n]];
    z[n] = 0;
    switch (z[0]) {
    case 'l': {
        if (strcmp(z, "localtime") == 0) {
            Helper004076B0_45(p);
            p->m_0 += Helper00411BA0_45(p);
            Helper00407AA0_45(p);
            rc = 0;
        }
        break;
    }
    case 'u': {
        if (strcmp(z, "unixepoch") == 0 && p->m_2a) {
            p->m_0 = (p->m_0 + 43200) / 86400 +
                     21086676 * (__int64)10000000;
            Helper00407AA0_45(p);
            rc = 0;
        } else if (strcmp(z, "utc") == 0) {
            __int64 c1;
            Helper004076B0_45(p);
            c1 = Helper00411BA0_45(p);
            p->m_0 -= c1;
            Helper00407AA0_45(p);
            p->m_0 += c1 - Helper00411BA0_45(p);
            rc = 0;
        }
        break;
    }
    case 'w': {
        if (strncmp(z, "weekday ", 8) == 0 &&
            Helper004085D0_45(&z[8], &r) > 0 &&
            (n = (int)r) == r && n >= 0 && r < 7) {
            __int64 Z;
            Helper00407A90_45(p);
            p->m_2b = 0;
            p->m_2a = 0;
            Helper004076B0_45(p);
            Z = ((p->m_0 + 129600000) / 86400000) % 7;
            if (Z > n)
                Z -= 7;
            p->m_0 += (n - Z) * 86400000;
            Helper00407AA0_45(p);
            rc = 0;
        }
        break;
    }
    case 's': {
        if (strncmp(z, "start of ", 9) != 0)
            break;
        z += 9;
        Helper004078C0_45(p);
        p->m_29 = 1;
        p->m_14 = p->m_18 = 0;
        p->m_20 = 0.0;
        p->m_2b = 0;
        p->m_2a = 0;
        if (strcmp(z, "month") == 0) {
            p->m_10 = 1;
            rc = 0;
        } else if (strcmp(z, "year") == 0) {
            Helper004078C0_45(p);
            p->m_c = 1;
            p->m_10 = 1;
            rc = 0;
        } else if (strcmp(z, "day") == 0) {
            rc = 0;
        }
        break;
    }
    case '+':
    case '-':
    case '0': case '1': case '2': case '3': case '4':
    case '5': case '6': case '7': case '8': case '9': {
        double rRounder;
        n = Helper004085D0_45(z, &r);
        if (z[n] == ':') {
            const char *z2 = z;
            CDate45 tx;
            __int64 day;
            if (!(g_CtypeMap45[(unsigned char)*z2] & 4))
                z2++;
            memset(&tx, 0, sizeof(tx));
            if (Helper00407580_45(z2, &tx))
                break;
            Helper004076B0_45(&tx);
            tx.m_0 -= 43200000;
            day = tx.m_0 / 86400000;
            tx.m_0 -= day * 86400000;
            if (z[0] == '-')
                tx.m_0 = -tx.m_0;
            Helper004076B0_45(p);
            Helper00407AA0_45(p);
            p->m_0 += tx.m_0;
            rc = 0;
            break;
        }
        z += n;
        while (g_CtypeMap45[(unsigned char)*z] & 1)
            z++;
        n = Helper00408380_45(z);
        if (n > 10 || n < 3)
            break;
        if (z[n - 1] == 's') {
            z[n - 1] = 0;
            n--;
        }
        Helper004076B0_45(p);
        rc = 0;
        rRounder = r < 0 ? -0.5 : +0.5;
        if (n == 3 && strcmp(z, "day") == 0) {
            p->m_0 += (__int64)(r * 86400000.0 + rRounder);
        } else if (n == 4 && strcmp(z, "hour") == 0) {
            p->m_0 += (__int64)(r * (86400000.0 / 24.0) +
                                rRounder);
        } else if (n == 6 && strcmp(z, "minute") == 0) {
            p->m_0 += (__int64)(r * (86400000.0 / (24.0 * 60.0)) +
                                rRounder);
        } else if (n == 6 && strcmp(z, "second") == 0) {
            p->m_0 += (__int64)(r * (86400000.0 /
                                      (24.0 * 60.0 * 60.0)) +
                                rRounder);
        } else if (n == 5 && strcmp(z, "month") == 0) {
            int x, y;
            Helper00407A90_45(p);
            p->m_c += (int)r;
            x = p->m_c > 0 ? (p->m_c - 1) / 12
                           : (p->m_c - 12) / 12;
            p->m_8 += x;
            p->m_c -= x * 12;
            p->m_2a = 0;
            Helper004076B0_45(p);
            y = (int)r;
            if (y != r)
                p->m_0 += (__int64)((r - y) * 30.0 * 86400000.0 +
                                    rRounder);
        } else if (n == 4 && strcmp(z, "year") == 0) {
            int y = (int)r;
            Helper00407A90_45(p);
            p->m_8 += y;
            p->m_2a = 0;
            Helper004076B0_45(p);
            if (y != r)
                p->m_0 += (__int64)((r - y) * 365.0 * 86400000.0 +
                                    rRounder);
        } else {
            rc = 1;
        }
        Helper00407AA0_45(p);
        break;
    }
    default:
        break;
    }
    return rc;
}

// =====================================================================
// 0x004402e0 SQLite 3.7.0.1 sqlite3GenerateConstraintChecks
// =====================================================================
struct CDb45 {
    char _pad[0xc];
    int m_c;                 // flags
};

struct CParse45 {
    CDb45 *m_0;              // db
    char _pad[0xc - 0x4];
    void *m_c;               // pVdbe
    char _pad2[0x50 - 0x10];
    int m_50;                // ckBase
};

struct CColumn45 {
    char *m_0;               // zName
    void *m_4;               // pDflt
    char _pad[0x14 - 0x8];
    unsigned char m_14;      // notNull
    char _pad2[0x18 - 0x15];
};

struct CIndex45 {
    char *m_0;               // zName
    int m_4;                 // nColumn
    int *m_8;                // aiColumn
    char _pad[0x18 - 0xc];
    unsigned char m_18;      // onError
    char _pad2[0x20 - 0x19];
    CIndex45 *m_20;          // pNext
};

struct CTable45 {
    void *m_0;               // dbMem
    char *m_4;               // zName
    int m_8;                 // iPKey
    int m_c;                 // nCol
    CColumn45 *m_10;         // aCol
    CIndex45 *m_14;          // pIndex
    char _pad[0x23 - 0x18];
    unsigned char m_23;      // keyConf
    char _pad2[0x2c - 0x24];
    void *m_2c;              // pCheck
};

struct CStrAccum45 {
    char *m_0;               // zText
    void *m_4;               // db
    int m_8;                 // nAlloc
    int m_c;                 // nChar
    int m_10;                // mxAlloc
};

static void *Helper0041C720_45(CParse45 *p);     // sqlite3GetVdbe
extern void __fastcall Helper0040F330_45(CParse45 *p); // sqlite3MayAbort
static int Helper00414DD0_45(void *v, int op, int a, int b, int c);
static int Helper00414E70_45(int p2, int p1, int op, void *v);
static int Helper00414E50_45(int p1, int op, void *v);
static int Helper00414E90_45(void *v);           // MakeLabel (eax=v)
static char *Helper00418920_45(void *db, const char *fmt, ...);
static void Helper00415110_45(void *v, int a, char *z, int b);
static int Helper00415DC0_45(void *pExpr);       // sqlite3ExprCode
extern void __fastcall Helper0040D680_45(void *v, int addr);
extern void __fastcall Helper0040D4E0_45(void *v, int label);
extern void Helper00434EF0_45(CParse45 *p, void *pExpr, int dest,
                              int jumpIfNull);   // ExprIfTrue
static void Helper00420EE0_45(CParse45 *p, int onError,
                              const char *z, int b); // HaltConstraint
static void *Helper00410290_45(CTable45 *pTab, CParse45 *p, int op,
                               int a, int b);    // TriggersExist
static int Helper0040F860_45(CParse45 *p, CTable45 *pTab, int a,
                             int b);             // FkRequired
extern void __fastcall Helper0040F310_45(CParse45 *p); // MultiWrite
static void Helper00440280_45(CTable45 *pTab, CParse45 *p,
                              int baseCur, int regRowid);
extern void Helper0044AB70_45(CParse45 *p, CTable45 *pTab,
                              int baseCur, int regRowid, int a,
                              void *pTrigger, int onError);
static int Helper0040EC60_45(CParse45 *p, int n);  // GetTempRange (ecx=p, esi=n)
static int Helper0040EC00_45(CParse45 *p);       // GetTempReg (eax=p)
static void Helper0040EC90_45(CParse45 *p, int reg, int n);
static void Helper0040EC20_45(CParse45 *p, int reg); // ReleaseTempReg
static void Helper0040EB30_45(CParse45 *p, int reg, int n);
static int Helper004197C0_45(int p3, int op, int p1, int p2,
                             void *v, int p4, int p5); // AddOp4
static char *Helper004169F0_45(CIndex45 *pIdx, void *v);
static void Helper004081C0_45(CStrAccum45 *p, int a, int b, int mx);
static void Helper00412AF0_45(CStrAccum45 *p, const char *z, int n);  // StrAccumAppend (ebx=p)
static char *Helper00412BE0_45(CStrAccum45 *p);
extern void Helper00408130_45(void *db, char *z); // sqlite3DbFree

// OE_None 0, OE_Rollback 1, OE_Abort 2, OE_Fail 3,
// OE_Ignore 4, OE_Replace 5, OE_Default 99.
// CI reports MISSING SYM for this definition even with the
// calling anchor below (round 1 noinline, round 2 dropping
// noinline + taking its address in the anchor, /Ob1 row).
// Round 3 dllexport also stayed MISSING SYM -- and so did
// every other dllexport test in round 3 (smallfuncs19
// 0x473f40, smallfuncs32 assign/Wrap, smallfuncs44
// 0x49cd80): dllexport puts the body in the plain .text
// section at a nonzero offset, and match_check only
// credits value-0 COMDAT symbols, so it is blind to it.
// Round 4: drop dllexport, restore noinline, and take the
// address in a global pointer table below (a data reloc
// the compiler cannot discard, keeping the external
// cdecl convention -- a static would risk the register-
// arg convention, orig is 10 stack args).
// Round 6: this function is ALREADY a non-static free
// function, so the de-static emission lever does not
// apply.  The MISSING SYM cause is a mangling typo in
// config/units.csv: the row encodes 9 arguments
// (?Func004402E0@@YAXPAUCParse45@@PAUCTable45@@HHPAHHHHPAH@Z
// = ptr,ptr,int,int,int*,int,int,int,int*) but the
// definition and the original both have 10 (orig loads
// the 10th arg, pbMayReplace, at [esp+0x78] after
// sub esp,0x40 + 4 pushes).  Coordinator: change the
// row to
// ?Func004402E0@@YAXPAUCParse45@@PAUCTable45@@HHPAHHHHHPAH@Z
// (one more H).  No source change needed for emission.
__declspec(noinline) void Func004402E0(
    CParse45 *pParse, CTable45 *pTab, int baseCur,
                  int regRowid, int *aRegIdx, int rowidChng,
                  int isUpdate, int overrideError,
                  int ignoreDest, int *pbMayReplace)
{
    int i;
    void *v;
    int nCol;
    int onError;
    int j1;
    int j2 = 0, j3;
    int regData;
    int iCur;
    CIndex45 *pIdx;
    int seenReplace = 0;
    int regOldRowid = (rowidChng && isUpdate) ? rowidChng
                                             : regRowid;

    v = Helper0041C720_45(pParse);
    nCol = pTab->m_c;
    regData = regRowid + 1;

    for (i = 0; i < nCol; i++) {
        if (i == pTab->m_8)
            continue;
        onError = pTab->m_10[i].m_14;
        if (onError == 0)
            continue;
        if (overrideError != 99)
            onError = overrideError;
        else if (onError == 99)
            onError = 2;
        if (onError == 5 && pTab->m_10[i].m_4 == 0)
            onError = 2;
        switch (onError) {
        case 2:
            Helper0040F330_45(pParse);
        case 1:
        case 3: {
            char *zMsg;
            j1 = Helper00414DD0_45(v, 5, 19, onError,
                                   regData + i);
            zMsg = Helper00418920_45(pParse->m_0,
                                     "%s.%s may not be NULL",
                                     pTab->m_4,
                                     pTab->m_10[i].m_0);
            Helper00415110_45(v, -1, zMsg, -2);
            break;
        }
        case 4:
            Helper00414E70_45(ignoreDest, regData + i, 73, v);
            break;
        default:
            j1 = Helper00414E50_45(regData + i, 74, v);
            Helper00415DC0_45(pTab->m_10[i].m_4);
            Helper0040D680_45(v, j1);
            break;
        }
    }

    if (pTab->m_2c && (pParse->m_0->m_c & 0x40000) == 0) {
        int allOk = Helper00414E90_45(v);
        pParse->m_50 = regData;
        Helper00434EF0_45(pParse, pTab->m_2c, allOk, 8);
        onError = overrideError != 99 ? overrideError : 2;
        if (onError == 4)
            Helper00414E70_45(ignoreDest, 0, 1, v);
        else
            Helper00420EE0_45(pParse, onError, 0, 0);
        Helper0040D4E0_45(v, allOk);
    }

    if (rowidChng) {
        onError = pTab->m_23;
        if (overrideError != 99)
            onError = overrideError;
        else if (onError == 99)
            onError = 2;
        if (isUpdate)
            j2 = Helper00414DD0_45(v, 76, regRowid, 0,
                                   rowidChng);
        j3 = Helper00414DD0_45(v, 52, baseCur, 0, regRowid);
        switch (onError) {
        default:
            onError = 2;
        case 1:
        case 2:
        case 3:
            Helper00420EE0_45(pParse, onError,
                              "PRIMARY KEY must be unique", -1);
            break;
        case 5: {
            void *pTrigger = 0;
            if (pParse->m_0->m_c & 0x2000000)
                pTrigger = Helper00410290_45(pTab, pParse,
                                             106, 0, 0);
            if (pTrigger ||
                Helper0040F860_45(pParse, pTab, 0, 0)) {
                Helper0040F310_45(pParse);
                Helper00440280_45(pTab, pParse, baseCur,
                                  regRowid);
            } else if (pTab->m_14) {
                Helper0040F310_45(pParse);
                Helper0044AB70_45(pParse, pTab, baseCur, 0, 0,
                                  pTrigger, 5);
            }
            seenReplace = 1;
            break;
        }
        case 4:
            Helper00414E70_45(ignoreDest, 0, 1, v);
            break;
        }
        Helper0040D680_45(v, j3);
        if (isUpdate)
            Helper0040D680_45(v, j2);
    }

    for (iCur = 0, pIdx = pTab->m_14; pIdx;
         pIdx = pIdx->m_20, iCur++) {
        int regIdx;
        int regR;
        if (aRegIdx[iCur] == 0)
            continue;
        regIdx = Helper0040EC60_45(pParse, pIdx->m_4 + 1);
        for (i = 0; i < pIdx->m_4; i++) {
            int idx = pIdx->m_8[i];
            if (idx == pTab->m_8)
                Helper00414E70_45(regIdx + i, regRowid, 15, v);
            else
                Helper00414E70_45(regIdx + i, regData + idx,
                                  15, v);
        }
        Helper00414E70_45(regIdx + i, regRowid, 15, v);
        Helper00414DD0_45(v, 30, regIdx, pIdx->m_4 + 1,
                          aRegIdx[iCur]);
        Helper00415110_45(v, -1, Helper004169F0_45(pIdx, v), 0);
        Helper0040EB30_45(pParse, regIdx, pIdx->m_4 + 1);
        onError = pIdx->m_18;
        if (onError == 0) {
            Helper0040EC90_45(pParse, regIdx, pIdx->m_4 + 1);
            continue;
        }
        if (overrideError != 99)
            onError = overrideError;
        else if (onError == 99)
            onError = 2;
        if (seenReplace) {
            if (onError == 4)
                onError = 5;
            else if (onError == 3)
                onError = 2;
        }
        regR = Helper0040EC00_45(pParse);
        Helper00414E70_45(regR, regOldRowid, 15, v);
        j3 = Helper004197C0_45(regR, 51, baseCur + iCur + 1, 0,
                               v, regIdx, -14);
        Helper0040EC90_45(pParse, regIdx, pIdx->m_4 + 1);
        switch (onError) {
        case 1:
        case 2:
        case 3: {
            int j;
            CStrAccum45 errMsg;
            const char *zSep;
            char *zErr;
            Helper004081C0_45(&errMsg, 0, 0, 200);
            errMsg.m_4 = pTab->m_0;
            zSep = pIdx->m_4 > 1 ? "columns " : "column ";
            for (j = 0; j < pIdx->m_4; j++) {
                Helper00412AF0_45(&errMsg, zSep, -1);
                zSep = ", ";
                Helper00412AF0_45(
                    &errMsg, pTab->m_10[pIdx->m_8[j]].m_0, -1);
            }
            Helper00412AF0_45(&errMsg,
                              pIdx->m_4 > 1
                                  ? " are not unique"
                                  : " is not unique",
                              -1);
            zErr = Helper00412BE0_45(&errMsg);
            Helper00420EE0_45(pParse, onError, zErr, 0);
            Helper00408130_45(errMsg.m_4, zErr);
            break;
        }
        case 4:
            Helper00414E70_45(ignoreDest, 0, 1, v);
            break;
        default: {
            // Round 7: orig calls generateRowIndexDelete
            // (0x44ab70, cdecl stack args pParse, pTab,
            // baseCur, regR, 0, pTrigger, 5) here, not
            // generateRowDelete (0x440280) as transcribed.
            void *pTrigger = 0;
            Helper0040F310_45(pParse);
            if (pParse->m_0->m_c & 0x2000000)
                pTrigger = Helper00410290_45(pTab, pParse,
                                             106, 0, 0);
            Helper0044AB70_45(pParse, pTab, baseCur, regR,
                              0, pTrigger, 5);
            seenReplace = 1;
            break;
        }
        }
        Helper0040D680_45(v, j3);
        Helper0040EC20_45(pParse, regR);
    }

    if (pbMayReplace)
        *pbMayReplace = seenReplace;
}

// Anchor: force emission of Func004402E0 (MISSING SYM in CI
// despite the plain calling anchor). Round 4: a global
// function-pointer table holds its address as a data
// reloc; the calling anchor stays as the second reference.
typedef void (*Func004402E0Ptr45)(CParse45 *, CTable45 *,
                                  int, int, int *, int, int,
                                  int, int, int *);
Func004402E0Ptr45 g_Anchor45bTable[1] = { &Func004402E0 };

void *Anchor45b(CParse45 *p, CTable45 *t, int *a, int *b)
{
    Func004402E0(p, t, 0, 0, a, 0, 0, 0, 0, b);
    return (void *)g_Anchor45bTable[0];
}

// Declaration-only static callees need bodies for modern MSVC
// (C2129); noinline dummy bodies are not units and never
// inlined into callers.
// Shaped dummies for parseModifier's static callees: orig arg
// registers are computeJD/computeYMD_HMS p=ESI, clearYMD_HMS_TZ
// and localtimeOffset p=EAX, getValue z=EAX with &r on stack,
// parseHhMmSs z=EAX p=EDI. Bodies mimic the real parameter use
// (live across calls) so VC7.1 picks those conventions.
static __declspec(noinline) void Helper004076B0_45(CDate45 *p)
{
    if (p->m_2a)
        return;
    Helper004078C0_45(p);
    p->m_0 = (__int64)p->m_8 * 86400000 + p->m_14 * 3600000 +
             p->m_18 * 60000 + (__int64)(p->m_20 * 1000.0);
    p->m_2a = 1;
    // Round 7: trailing opaque call.  Without it obj knew
    // EAX after the computeJD call and omitted orig's
    // mov ebx,eax before the localtimeOffset call (p=EAX
    // convention) in the 'l'/'u' arms.
    Helper004078C0_45(p);
}
static __declspec(noinline) __int64 Helper00411BA0_45(CDate45 *p)
{
    CDate45 x = *p;
    Helper00407A90_45(&x);
    Helper004076B0_45(&x);
    return x.m_0 - p->m_0;
}
// Returning p forces the p=EAX convention (orig call sites
// mov eax,ebx before the call; the void dummy took p in ECX
// and obj omitted the mov). Callers ignore the result.
static __declspec(noinline) CDate45 *Helper00407AA0_45(CDate45 *p)
{
    p->m_28 = 0;
    p->m_29 = 0;
    p->m_2b = 0;
    return p;
}
static __declspec(noinline) void Helper00407A90_45(CDate45 *p)
{
    Helper004078C0_45(p);
    p->m_14 = (int)(p->m_0 / 3600000) % 24;
    p->m_18 = (int)(p->m_0 / 60000) % 60;
    p->m_29 = 1;
}
static __declspec(noinline) int Helper004085D0_45(const char *z,
                                                  double *r)
{
    int n = 0;
    while (g_CtypeMap45[(unsigned char)z[n]] & 4)
        n++;
    if (n)
        *r = Helper00411BA0_45((CDate45 *)z) * 1.0;
    return n;
}
static __declspec(noinline) int Helper00407580_45(const char *z,
                                                  CDate45 *p)
{
    int h = 0, m = 0;
    double rv = 0;
    if (Helper004085D0_45(z, &rv) == 0)
        return 1;
    Helper004076B0_45(p);
    p->m_14 = h;
    p->m_18 = m;
    p->m_20 = 0.0;
    p->m_29 = 1;
    p->m_2a = 0;
    p->m_2b = (char)(z[0] == '-');
    return 0;
}
// Round 7: shaped dummy bodies for the constraint-check
// helpers.  The trivial { return 0; } / {} bodies were
// inlined and dead-eliminated despite noinline under
// /Ob1 (obj 808 vs orig 1636, 25 calls vs orig 51: the
// whole NOT NULL switch and index-column loop folded
// away).  Each body below returns a value derived from
// its parameters (and, where orig passes an argument in
// a callee-saved register, holds it across an opaque
// call) so the call sites keep orig's shape:
//   GetVdbe p=EDI; AddOp3 v=EAX rest stack; mprintf
//   db=ESI rest stack; AddOp4Str a=EAX z=EDX b=ECX v
//   stack; AddOp2 p2=EAX p1=ECX op=EDX v stack; AddOp1
//   p1=EAX op=ECX v stack; ExprCode p=EAX; MakeLabel
//   v=EAX; HaltConstraint p=EBX onError=ESI rest stack;
//   TriggersExist pTab=EAX rest stack; FkRequired p=EAX
//   rest stack; RowDelete pTab=EAX p=EBX rest stack;
//   GetTempRange p=ECX n=ESI; GetTempReg p=EAX;
//   ReleaseTempRange p=EAX reg=ECX n=ESI; AddOp4
//   p3=EAX p2=ECX p1=EDX v=EDI rest stack;
//   IndexAffinity pIdx=ESI v stack; StrAccumInit p=EAX
//   a=ECX b=EDX mx stack; StrAccumAppend p=EBX rest
//   stack; StrAccumFinish p=EBX.
// Round 8: every dummy now makes the opaque extern call
// (Helper004078C0_45) with its arguments live across it.
// Round 7 shaped-but-pure bodies (AddOp3/AddOp2/AddOp1/
// MakeLabel/ExprCode/TriggersExist/FkRequired/GetTempReg
// returning arithmetic on their parameters) gave obj
// 1584 vs orig 1636, frame 0x2c vs orig 0x40, and flipped
// allocation (obj ebx=pTab/ebp=v/esi=pParse vs orig
// ebp=pTab/esi=regRowid/edi=pParse/ebx=v): the compiler
// knew those bodies were pure, so it reordered calls,
// reused slots, and dropped the orig local slots
// (seenReplace/regOldRowid/j2).  The real amalgamation
// bodies call further functions, so orig call sites treat
// them as memory-clobbering; the opaque call restores
// that at every site.
static __declspec(noinline) void *Helper0041C720_45(CParse45 *p)
{
    Helper004078C0_45((CDate45 *)p);
    return p->m_c;
}
static __declspec(noinline) int Helper00414DD0_45(void *v, int op,
                                                  int a, int b,
                                                  int c)
{
    int x = op + a + b + c;
    Helper004078C0_45((CDate45 *)v);
    return x + *(int *)v;
}
static __declspec(noinline) int Helper00414E70_45(int p2, int p1,
                                                  int op, void *v)
{
    int x = p2 + p1 + op;
    Helper004078C0_45((CDate45 *)v);
    return x + *(int *)v;
}
static __declspec(noinline) int Helper00414E50_45(int p1, int op,
                                                  void *v)
{
    int x = p1 + op;
    Helper004078C0_45((CDate45 *)v);
    return x + *(int *)v;
}
static __declspec(noinline) int Helper00414E90_45(void *v)
{
    Helper004078C0_45((CDate45 *)v);
    return *(int *)v;
}
static __declspec(noinline) char *Helper00418920_45(void *db,
                                                    const char *fmt,
                                                    ...)
{
    Helper004078C0_45((CDate45 *)db);
    return (char *)db + fmt[0];
}
static __declspec(noinline) void Helper00415110_45(void *v, int a,
                                                   char *z, int b)
{ *(int *)v = a + b + z[0]; }
static __declspec(noinline) int Helper00415DC0_45(void *pExpr)
{
    Helper004078C0_45((CDate45 *)pExpr);
    return *(int *)pExpr;
}
static __declspec(noinline) void Helper00420EE0_45(CParse45 *p,
                                                   int onError,
                                                   const char *z,
                                                   int b)
{
    Helper004078C0_45((CDate45 *)p);
    p->m_50 = onError + b + (z ? z[0] : 0);
}
static __declspec(noinline) void *Helper00410290_45(CTable45 *pTab,
                                                    CParse45 *p,
                                                    int op, int a,
                                                    int b)
{
    int x = pTab->m_c + op + a + b;
    Helper004078C0_45((CDate45 *)p);
    return (void *)(x + p->m_50);
}
static __declspec(noinline) int Helper0040F860_45(CParse45 *p,
                                                  CTable45 *pTab,
                                                  int a, int b)
{
    int x = pTab->m_c + a + b;
    Helper004078C0_45((CDate45 *)p);
    return x + p->m_50;
}
static __declspec(noinline) void Helper00440280_45(CTable45 *pTab,
                                                   CParse45 *p,
                                                   int baseCur,
                                                   int regRowid)
{
    int x = pTab->m_c + baseCur + regRowid;
    Helper004078C0_45((CDate45 *)p);
    p->m_50 = x;
}
static __declspec(noinline) int Helper0040EC60_45(CParse45 *p, int n)
{
    int x = p->m_50;
    Helper004078C0_45((CDate45 *)p);
    return x + n;
}
static __declspec(noinline) int Helper0040EC00_45(CParse45 *p)
{
    Helper004078C0_45((CDate45 *)p);
    return p->m_50;
}
static __declspec(noinline) void Helper0040EC90_45(CParse45 *p,
                                                   int reg, int n)
{
    p->m_50 = reg;
    Helper004078C0_45((CDate45 *)p);
    p->m_50 += n;
}
static __declspec(noinline) void Helper0040EC20_45(CParse45 *p,
                                                   int reg)
{
    Helper004078C0_45((CDate45 *)p);
    p->m_50 = reg;
}
static __declspec(noinline) void Helper0040EB30_45(CParse45 *p,
                                                   int reg, int n)
{
    p->m_50 = n;
    Helper004078C0_45((CDate45 *)p);
    p->m_50 += reg;
}
static __declspec(noinline) int Helper004197C0_45(int p3, int op,
                                                  int p1, int p2,
                                                  void *v, int p4,
                                                  int p5)
{
    *(int *)v = p3 + p1 + p2;
    Helper004078C0_45((CDate45 *)v);
    return *(int *)v + op + p4 + p5;
}
static __declspec(noinline) char *Helper004169F0_45(CIndex45 *pIdx,
                                                    void *v)
{
    Helper004078C0_45((CDate45 *)pIdx);
    return pIdx->m_0 + *(int *)v;
}
static __declspec(noinline) void Helper004081C0_45(CStrAccum45 *p,
                                                   int a, int b,
                                                   int mx)
{
    p->m_8 = a;
    p->m_c = b;
    Helper004078C0_45((CDate45 *)p);
    p->m_10 = mx;
}
static __declspec(noinline) void Helper00412AF0_45(CStrAccum45 *p,
                                                   const char *z,
                                                   int n)
{
    Helper004078C0_45((CDate45 *)p);
    p->m_c += n + z[0];
}
static __declspec(noinline) char *Helper00412BE0_45(CStrAccum45 *p)
{
    Helper004078C0_45((CDate45 *)p);
    return p->m_0;
}
