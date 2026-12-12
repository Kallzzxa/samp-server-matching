// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 9. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against asm/text/func_XXXXXXXX.s in CI
// before it is recorded in config/matched.txt.
//
// Script callback family (continued from batch 8): Helper00401710 =
// amx_FindPublic(amx, name, &index), Helper00401C50 = amx_Push(amx,
// value), Helper00401C90 = amx_Exec(amx, &retval, index),
// Helper00403610 = amx_PushString(amx, &addr, &phys, str, 0, 0),
// Helper004031B0 = amx_Release(amx, addr), Helper00403350 =
// amx_SetString(phys, str, 0, len). Loop variants run on each non-null
// entry of the 16-entry script array at `this`; single variants run on
// `this`, optionally guarded by the loaded flag at +0x68 and/or by a
// player-pool check through the global net game object. Arguments are
// pushed in reverse order.
#include <string.h>

extern int Helper00401710(void *p, const char *name, int *out);
extern void Helper00401C50(void *p, int arg);
extern void Helper00401C90(void *p, int *out, int arg);
extern void Helper00403610(void *p, int *addr, int *phys, const char *str, int a, int b);
extern void Helper004031B0(void *p, int addr);
extern void Helper00403350(const char *str, int phys, int a, int len);
extern void Helper00468D20(unsigned char *str);
static __declspec(noinline) unsigned char __stdcall
Helper00466020(unsigned short id)
{
    return id < 1000;
}

// Player pool reached through the global net game object: pool pointer
// at +0x8, player pointer array at pool+0x24de4, limit 1000.
struct CPlayerPoolShared {
    char _pad[0x24de4];
    void *m_pp[1000];
    int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return (int)m_pp[id];
    }
};

struct CNetGameShared {
    char _pad[8];
    CPlayerPoolShared *m_8;
    char _pad2[0x10 - 0xc];
    void *m_10;
};

extern CNetGameShared *g_pNetGame;

// ---- script callbacks: player-pool-checked single ----

// 0x0046e120
extern char g_sz0046E120[];

struct CUnk0046E120 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046E120::Wrap(int a1, int a2, int a3)
{
    // Round 4 (whole retval-0 pool family): retval=0 and
    // idx declared at top, negative pool check.  R1
    // positive+init-before merged jae/je into the shared
    // epilogue; R2 retval-inside-positive duplicated the
    // fail tail and sank the init; R3 negative with
    // assign-after sank the store past the jnc and swapped
    // retval/idx slots.  Orig: fail block in the middle
    // (jne over it, xor eax,eax), retval=0 store before
    // the jnc, retval slot [esp+8], idx slot [esp+0x10].
    if (!m_b68) {
        return 0;
    }
    // Round 5: retval=0/idx declared after the guard but
    // before the pool check.  R4 init-before-guard hoisted
    // the store above the jne; R3 assign-after-pool sank it
    // past the jnc.  Orig store sits between cmp di,1000
    // and jae (matched 0x0046e010 has this shape).
    int retval = 0;
    int idx;
    if (!g_pNetGame->m_8->GetSlotState((unsigned short)a1)) {
        return 0;
    }
    if (!Helper00401710(this, g_sz0046E120, &idx)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
    }
    return retval;
}

// 0x0046e250
extern char g_sz0046E250[];

struct CUnk0046E250 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046E250::Wrap(int a1, int a2, int a3)
{
    if (!m_b68) {
        return 0;
    }
    // Round 5: retval=0/idx declared after the guard but
    // before the pool check.  R4 init-before-guard hoisted
    // the store above the jne; R3 assign-after-pool sank it
    // past the jnc.  Orig store sits between cmp di,1000
    // and jae (matched 0x0046e010 has this shape).
    int retval = 0;
    int idx;
    if (!g_pNetGame->m_8->GetSlotState((unsigned short)a1)) {
        return 0;
    }
    if (!Helper00401710(this, g_sz0046E250, &idx)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
    }
    return retval;
}

// 0x0046e2f0
extern char g_sz0046E2F0[];

struct CUnk0046E2F0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046E2F0::Wrap(int a1, int a2, int a3)
{
    if (!m_b68) {
        return 0;
    }
    // Round 5: retval=0/idx declared after the guard but
    // before the pool check.  R4 init-before-guard hoisted
    // the store above the jne; R3 assign-after-pool sank it
    // past the jnc.  Orig store sits between cmp di,1000
    // and jae (matched 0x0046e010 has this shape).
    int retval = 0;
    int idx;
    if (!g_pNetGame->m_8->GetSlotState((unsigned short)a1)) {
        return 0;
    }
    if (!Helper00401710(this, g_sz0046E2F0, &idx)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
    }
    return retval;
}

// 0x0046ef30
extern char g_sz0046EF30[];

struct CUnk0046EF30 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046EF30::Wrap(int a1, int a2, int a3)
{
    if (!m_b68) {
        return 0;
    }
    // Round 5: retval=0/idx declared after the guard but
    // before the pool check.  R4 init-before-guard hoisted
    // the store above the jne; R3 assign-after-pool sank it
    // past the jnc.  Orig store sits between cmp di,1000
    // and jae (matched 0x0046e010 has this shape).
    int retval = 0;
    int idx;
    if (!g_pNetGame->m_8->GetSlotState((unsigned short)a1)) {
        return 0;
    }
    if (!Helper00401710(this, g_sz0046EF30, &idx)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
    }
    return retval;
}

// 0x0046e0a0
extern char g_sz0046E0A0[];

struct CUnk0046E0A0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1);
};

int CUnk0046E0A0::Wrap(int a1)
{
    if (!m_b68) {
        return 0;
    }
    // Round 6: pool check through GetSlotState (matched
    // 0x0046e390 shape: idx before retval, inline pool
    // check) but returning retval on failure.  R5 direct
    // m_pp check gave this=ESI/a1=EDI vs orig this=EDI/
    // a1=ESI, everything else identical (123 bytes).
    int idx;
    int retval = 1;
    if (!g_pNetGame->m_8->GetSlotState((unsigned short)a1)) {
        return retval;
    }
    if (!Helper00401710(this, g_sz0046E0A0, &idx)) {
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
    }
    return retval;
}

// 0x0046e390
extern char g_sz0046E390[];

struct CUnk0046E390 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1);
};

int CUnk0046E390::Wrap(int a1)
{
    if (!m_b68) {
        return 0;
    }
    // Round 5: init after guard (family store-placement
    // fix) plus idx declared before retval -- orig has
    // this=EDI/a1=ESI, R3/R4 both allocated this=ESI.
    int idx;
    int retval = 0;
    if (!g_pNetGame->m_8->GetSlotState((unsigned short)a1)) {
        return 0;
    }
    if (!Helper00401710(this, g_sz0046E390, &idx)) {
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
    }
    return retval;
}

// 0x0046e010
extern char g_sz0046E010[];

struct CUnk0046E010 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046E010::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    int retval = 1;
    if ((unsigned short)a1 >= 1000 ||
        !g_pNetGame->m_8->m_pp[(unsigned short)a1]) {
        return retval;
    }
    int idx;
    if (!Helper00401710(this, g_sz0046E010, &idx)) {
    Helper00401C50(this, a2);
    Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
    }
    return retval;
}

// 0x0046e1c0
extern char g_sz0046E1C0[];

struct CUnk0046E1C0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046E1C0::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    // Round 5: retval=0/idx declared after the guard but
    // before the pool check.  R4 init-before-guard hoisted
    // the store above the jne; R3 assign-after-pool sank it
    // past the jnc.  Orig store sits between cmp di,1000
    // and jae (matched 0x0046e010 has this shape).
    int retval = 0;
    int idx;
    if (!g_pNetGame->m_8->GetSlotState((unsigned short)a1)) {
        return 0;
    }
    if (!Helper00401710(this, g_sz0046E1C0, &idx)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
    }
    return retval;
}

// ---- script callbacks: loop, early return / more arg counts ----

// 0x0046ae90
extern char g_sz0046AE90[];

struct CUnk0046AE90 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046AE90::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (this && m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046AE90, &idx)) {
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (!retval) {
                    return 0;
                }
            }
        }
    }
    return retval;
}

// 0x0046c640
extern char g_sz0046C640[];

struct CUnk0046C640 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046C640::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C640, &idx)) {
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046cc10
extern char g_sz0046CC10[];

struct CUnk0046CC10 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046CC10::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046CC10, &idx)) {
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046cca0
extern char g_sz0046CCA0[];

struct CUnk0046CCA0 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046CCA0::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046CCA0, &idx)) {
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046bd40
extern char g_sz0046BD40[];

struct CUnk0046BD40 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046BD40::Wrap(int a1, int a2, int a3)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BD40, &idx)) {
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046bdd0
extern char g_sz0046BDD0[];

struct CUnk0046BDD0 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046BDD0::Wrap(int a1, int a2, int a3)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BDD0, &idx)) {
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046bc00
extern char g_sz0046BC00[];

struct CUnk0046BC00 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046BC00::Wrap(int a1, int a2, int a3)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    local.m_4 = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BC00, &idx)) {
                Helper00401C50(m_pp[i], a3);
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &local.m_0, idx);
                if (!local.m_0) {
                    local.m_4 = 0;
                }
            }
        }
    }
    return local.m_4;
}

// 0x0046bca0
extern char g_sz0046BCA0[];

struct CUnk0046BCA0 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046BCA0::Wrap(int a1, int a2, int a3)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    local.m_4 = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BCA0, &idx)) {
                Helper00401C50(m_pp[i], a3);
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &local.m_0, idx);
                if (!local.m_0) {
                    local.m_4 = 0;
                }
            }
        }
    }
    return local.m_4;
}

// 0x0046d0f0
extern char g_sz0046D0F0[];

struct CUnk0046D0F0 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046D0F0::Wrap(int a1, int a2, int a3)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046D0F0, &idx)) {
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (!retval) {
                    return 0;
                }
            }
        }
    }
    return retval;
}

// 0x0046b080
extern char g_sz0046B080[];

struct CUnk0046B080 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046B080::Wrap(int a1, int a2, int a3)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B080, &idx)) {
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (!retval) {
                    return 0;
                }
            }
        }
    }
    return retval;
}

// 0x0046c390
extern char g_sz0046C390[];

struct CUnk0046C390 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046C390::Wrap(int a1, int a2, int a3)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C390, &idx)) {
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046bb60
extern char g_sz0046BB60[];

struct CUnk0046BB60 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3, int a4);
};

int CUnk0046BB60::Wrap(int a1, int a2, int a3, int a4)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BB60, &idx)) {
            Helper00401C50(m_pp[i], a4);
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046c800
extern char g_sz0046C800[];

struct CUnk0046C800 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3, int a4);
};

int CUnk0046C800::Wrap(int a1, int a2, int a3, int a4)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C800, &idx)) {
            Helper00401C50(m_pp[i], a4);
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046cd30
extern char g_sz0046CD30[];

struct CUnk0046CD30 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3, int a4);
};

int CUnk0046CD30::Wrap(int a1, int a2, int a3, int a4)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046CD30, &idx)) {
            Helper00401C50(m_pp[i], a4);
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046c430
extern char g_sz0046C430[];

struct CUnk0046C430 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3, int a4, int a5);
};

int CUnk0046C430::Wrap(int a1, int a2, int a3, int a4, int a5)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C430, &idx)) {
            Helper00401C50(m_pp[i], a5);
            Helper00401C50(m_pp[i], a4);
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046c4e0
extern char g_sz0046C4E0[];

struct CUnk0046C4E0 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3, int a4, int a5);
};

int CUnk0046C4E0::Wrap(int a1, int a2, int a3, int a4, int a5)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C4E0, &idx)) {
            Helper00401C50(m_pp[i], a5);
            Helper00401C50(m_pp[i], a4);
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046c590
extern char g_sz0046C590[];

struct CUnk0046C590 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3, int a4, int a5);
};

int CUnk0046C590::Wrap(int a1, int a2, int a3, int a4, int a5)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C590, &idx)) {
            Helper00401C50(m_pp[i], a5);
            Helper00401C50(m_pp[i], a4);
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046cb30
extern char g_sz0046CB30[];

struct CUnk0046CB30 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
};

int CUnk0046CB30::Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046CB30, &idx)) {
            Helper00401C50(m_pp[i], a7);
            Helper00401C50(m_pp[i], a6);
            Helper00401C50(m_pp[i], a5);
            Helper00401C50(m_pp[i], a4);
            Helper00401C50(m_pp[i], a3);
            Helper00401C50(m_pp[i], a2);
            Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// ---- script callbacks: single, more arg counts ----

// 0x0046f2a0
extern char g_sz0046F2A0[];

struct CUnk0046F2A0 {
    int Wrap(int a1, int a2, int a3, int a4);
};

int CUnk0046F2A0::Wrap(int a1, int a2, int a3, int a4)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046F2A0, &local.m_4)) {
    Helper00401C50(this, a4);
    Helper00401C50(this, a3);
    Helper00401C50(this, a2);
    Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e830
extern char g_sz0046E830[];

struct CUnk0046E830 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3, int a4);
};

int CUnk0046E830::Wrap(int a1, int a2, int a3, int a4)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046E830, &local.m_4)) {
    Helper00401C50(this, a4);
    Helper00401C50(this, a3);
    Helper00401C50(this, a2);
    Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046f4f0
extern char g_sz0046F4F0[];

struct CUnk0046F4F0 {
    int Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
};

int CUnk0046F4F0::Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046F4F0, &local.m_4)) {
    Helper00401C50(this, a7);
    Helper00401C50(this, a6);
    Helper00401C50(this, a5);
    Helper00401C50(this, a4);
    Helper00401C50(this, a3);
    Helper00401C50(this, a2);
    Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046f430
extern char g_sz0046F430[];

struct CUnk0046F430 {
    int Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
};

int CUnk0046F430::Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046F430, &local.m_4)) {
    Helper00401C50(this, a10);
    Helper00401C50(this, a9);
    Helper00401C50(this, a8);
    Helper00401C50(this, a7);
    Helper00401C50(this, a6);
    Helper00401C50(this, a5);
    Helper00401C50(this, a4);
    Helper00401C50(this, a3);
    Helper00401C50(this, a2);
    Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: vector pointer argument ----

// 0x0046f640
extern char g_sz0046F640[];

struct CVec0046F640 {
    int m_0;
    int m_4;
    int m_8;
};

struct CUnk0046F640 {
    int Wrap(int a1, int a2, int a3, int a4, CVec0046F640 *a5);
};

int CUnk0046F640::Wrap(int a1, int a2, int a3, int a4, CVec0046F640 *a5)
{
    int retval = 1;
    int idx;
    int v0 = a5->m_0;
    int v4 = a5->m_4;
    int v8 = a5->m_8;
    if (!Helper00401710(this, g_sz0046F640, &idx)) {
        Helper00401C50(this, v8);
        Helper00401C50(this, v4);
        Helper00401C50(this, v0);
        Helper00401C50(this, a4);
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
    }
    return retval;
}

// 0x0046cdd0
extern char g_sz0046CDD0[];

struct CVec0046CDD0 {
    int m_0;
    int m_4;
    int m_8;
};

struct CUnk0046CDD0 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3, int a4, CVec0046CDD0 *a5);
};

int CUnk0046CDD0::Wrap(int a1, int a2, int a3, int a4, CVec0046CDD0 *a5)
{
    int retval = 1;
    int idx;
    int v0 = a5->m_0;
    int v4 = a5->m_4;
    int v8 = a5->m_8;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            if (!Helper00401710(m_pp[i], g_sz0046CDD0, &idx)) {
                Helper00401C50(m_pp[i], v8);
                Helper00401C50(m_pp[i], v4);
                Helper00401C50(m_pp[i], v0);
                Helper00401C50(m_pp[i], a4);
                Helper00401C50(m_pp[i], a3);
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                if (!retval) {
                    return 0;
                }
            }
        }
    }
    return retval;
}

// ---- script callbacks: PushString variants ----

// 0x0046b8b0
extern char g_sz0046B8B0[];

struct CUnk0046B8B0 {
    void *m_pp[16];
    int Wrap(const char *a1);
};

int CUnk0046B8B0::Wrap(const char *a1)
{
    struct {
        int m_0;
        int m_4;
        int m_8;
    } local;
    local.m_0 = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B8B0, &idx)) {
                Helper00403610(m_pp[i], &local.m_8, &local.m_4, a1, 0, 0);
                Helper00401C90(m_pp[i], &local.m_0, idx);
            }
        }
    }
    return local.m_0;
}

// 0x0046e5a0
extern char g_sz0046E5A0[];

struct CUnk0046E5A0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(const char *a1);
};

int CUnk0046E5A0::Wrap(const char *a1)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
        int m_8;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E5A0, &local.m_4)) {
        int addr;
        Helper00403610(this, &addr, &local.m_8, a1, 0, 0);
        Helper00401C90(this, &local.m_0, local.m_4);
        Helper004031B0(this, addr);
    }
    return local.m_0;
}

// 0x0046f6e0
extern char g_sz0046F6E0[];

struct CUnk0046F6E0 {
    int Wrap(int a1, const char *a2, int a3);
};

int CUnk0046F6E0::Wrap(int a1, const char *a2, int a3)
{
    struct {
        int m_0;
        int m_4;
        int m_8;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046F6E0, &local.m_4)) {
        int addr;
        Helper00401C50(this, a3);
        Helper00403610(this, &addr, &local.m_8, a2, 0, 0);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
        Helper004031B0(this, addr);
    }
    return local.m_0;
}

// 0x0046b2d0
extern char g_sz0046B2D0[];

struct CUnk0046B2D0 {
    void *m_pp[16];
    int Wrap(int a1, const char *a2);
};

int CUnk0046B2D0::Wrap(int a1, const char *a2)
{
    int v1 = a1;
    int retval;
    int phys;
    retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B2D0, &idx)) {
                int addr;
                Helper00403610(m_pp[i], &addr, &phys, a2, 0, 0);
                Helper00401C50(m_pp[i], v1);
                Helper00401C90(m_pp[i], &retval, idx);
                Helper004031B0(m_pp[i], addr);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046df60
extern char g_sz0046DF60[];

struct CUnk0046DF60 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, const char *a2);
};

int CUnk0046DF60::Wrap(int a1, const char *a2)
{
    int phys;
    if (!m_b68) {
        return 0;
    }
    // Round 5: see 0x0046e120 family note.
    int retval = 0;
    int idx;
    if (!g_pNetGame->m_8->GetSlotState((unsigned short)a1)) {
        return 0;
    }
    if (!Helper00401710(this, g_sz0046DF60, &idx)) {
        int addr;
        Helper00403610(this, &addr, &phys, a2, 0, 0);
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
        Helper004031B0(this, addr);
    }
    return retval;
}

// 0x0046cec0
extern char g_sz0046CEC0[];

struct CUnk0046CEC0 {
    void *m_pp[16];
    int Wrap(int a1, const char *a2, int a3);
};

int CUnk0046CEC0::Wrap(int a1, const char *a2, int a3)
{
    int v3 = a3;
    const char *str = a2;
    int retval;
    int phys;
    retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046CEC0, &idx)) {
                int addr;
                Helper00401C50(m_pp[i], v3);
                Helper00403610(m_pp[i], &addr, &phys, str, 0, 0);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                Helper004031B0(m_pp[i], addr);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046be60
extern char g_sz0046BE60[];

struct CUnk0046BE60 {
    void *m_pp[16];
    int Wrap(const char *a1, const char *a2, int a3);
};

int CUnk0046BE60::Wrap(const char *a1, const char *a2, int a3)
{
    int phys;
    int retval;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BE60, &idx)) {
                int addr2;
                int addr1;
                Helper00401C50(m_pp[i], a3);
                Helper00403610(m_pp[i], &addr2, &phys, a2, 0, 0);
                Helper00403610(m_pp[i], &addr1, &phys, a1, 0, 0);
                Helper00401C90(m_pp[i], &retval, idx);
                Helper004031B0(m_pp[i], addr2);
                Helper004031B0(m_pp[i], addr1);
            }
        }
    }
    return 1;
}

// 0x0046eab0
extern char g_sz0046EAB0[];

struct CUnk0046EAB0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(const char *a1, const char *a2, int a3);
};

int CUnk0046EAB0::Wrap(const char *a1, const char *a2, int a3)
{
    if (!m_b68) {
        return 0;
    }
    int retval;
    int addr1;
    int addr2;
    int idx;
    if (!Helper00401710(this, g_sz0046EAB0, &idx)) {
        Helper00401C50(this, a3);
        int phys;
        Helper00403610(this, &addr2, &phys, a2, 0, 0);
        Helper00403610(this, &addr1, &phys, a1, 0, 0);
        Helper00401C90(this, &retval, idx);
        Helper004031B0(this, addr2);
        Helper004031B0(this, addr1);
    }
    return 1;
}

// 0x0046ee60
extern char g_sz0046EE60[];

struct CUnk0046EE60 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3, int a4, const char *a5);
};

// Round 6: string is the LAST argument, not the second.
// Orig loads the PushString string from [esp+0x24]
// (5th arg slot) and pushes a4/a3/a2/a1; R5 signature
// (a1, string, a3, a4, a5) loaded it from the 2nd slot
// and pushed a5/a4/a3/a1, same size 206, only the arg
// slot offsets differed.  Coordinator: units.csv
// mangling becomes ?Wrap@CUnk0046EE60@@QAEHHHHPBD@Z.
int CUnk0046EE60::Wrap(int a1, int a2, int a3, int a4, const char *a5)
{
    // Round 6 (slot shape): phys declared at top, addr
    // inside -- matched 0x0046df60 form.  Orig phys slot
    // is in the frame and addr reuses the dead a5 arg
    // slot; both-inside decls put addr over retval.
    int phys;
    if (!m_b68) {
        return 0;
    }
    // Round 5: retval=0/idx declared after the guard but
    // before the pool check.  R4 init-before-guard hoisted
    // the store above the jne; R3 assign-after-pool sank it
    // past the jnc.  Orig store sits between cmp di,1000
    // and jae (matched 0x0046e010 has this shape).
    int retval = 0;
    int idx;
    if (!g_pNetGame->m_8->GetSlotState((unsigned short)a1)) {
        return 0;
    }
    if (!Helper00401710(this, g_sz0046EE60, &idx)) {
        int addr;
        Helper00403610(this, &addr, &phys, a5, 0, 0);
        Helper00401C50(this, a4);
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
        Helper004031B0(this, addr);
    }
    return retval;
}

// 0x0046b200
extern char g_sz0046B200[];

struct CUnk0046B200 {
    void *m_pp[16];
    int Wrap(int a1, char *a2);
};

int CUnk0046B200::Wrap(int a1, char *a2)
{
    int retval = 1;
    int phys;
    int len = (int)strlen(a2) + 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B200, &idx)) {
                int addr;
                Helper00403610(m_pp[i], &addr, &phys, a2, 0, 0);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                Helper00403350(a2, phys, 0, len);
                Helper004031B0(m_pp[i], addr);
                if (!retval) {
                    return 0;
                }
            }
        }
    }
    return retval;
}

// 0x0046c2a0
extern char g_sz0046C2A0[];

struct CUnk0046C2A0 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3, int a4, const char *a5);
};

int CUnk0046C2A0::Wrap(int a1, int a2, int a3, int a4, const char *a5)
{
    const char *str = a5;
    int v4 = a4;
    int retval;
    int phys;
    retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C2A0, &idx)) {
                int addr;
                Helper00403610(m_pp[i], &addr, &phys, str, 0, 0);
                Helper00401C50(m_pp[i], v4);
                Helper00401C50(m_pp[i], a3);
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
                Helper004031B0(m_pp[i], addr);
                if (retval) {
                    return 1;
                }
            }
        }
    }
    return retval;
}

// 0x0046de60
extern char g_sz0046DE60[];
extern void Helper00484EB0(void *p, const char *str, int len);

struct CElem0046DE60 {
    void Helper(const char *str, int len);
};

struct CPool0046DE60 {
    char _pad[0x24de4];
    void *m_pp[1000];
    CElem0046DE60 *m_pp2[1000];
    CElem0046DE60 *Get(unsigned short id) { return m_pp2[id]; }
    int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return (int)m_pp[id];
    }
};

struct CNet0046DE60 {
    char _pad[8];
    CPool0046DE60 *m_8;
};

extern CNet0046DE60 *g_p0046DE60;

struct CUnk0046DE60 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, char *a2);
};

int CUnk0046DE60::Wrap(int a1, char *a2)
{
    if (!m_b68) {
        return 0;
    }
    int retval = 1;
    int len = (int)strlen(a2);
    int idx;
    if (!Helper00401710(this, g_sz0046DE60, &idx)) {
        int addr;
        int phys;
        Helper00403610(this, &addr, &phys, a2, 0, 0);
        Helper00401C50(this, a1);
        Helper00401C90(this, &retval, idx);
        Helper00403350(a2, phys, 0, len + 1);
        Helper004031B0(this, addr);
    }
    if (retval &&
        g_p0046DE60->m_8->GetSlotState((unsigned short)a1)) {
        g_p0046DE60->m_8->Get((unsigned short)a1)
            ->Helper(a2, (int)strlen(a2));
    }
    return retval;
}

// ---- tree rotate / iterator family (MSVC _Tree shape) ----

// 0x004825b0
struct CNode004825B0 {
    CNode004825B0 *m_0;
    CNode004825B0 *m_4;
    CNode004825B0 *m_8;
    char _pad[0x15 - 0xc];
    unsigned char m_b15;
};

struct CUnk004825B0 {
    char _pad[4];
    CNode004825B0 *m_4;
    void Wrap(CNode004825B0 *x);
};

void CUnk004825B0::Wrap(CNode004825B0 *x)
{
    CNode004825B0 *y = x->m_0;
    x->m_0 = y->m_8;
    if (!y->m_8->m_b15) {
        y->m_8->m_4 = x;
    }
    y->m_4 = x->m_4;
    if (x == m_4->m_4) {
        m_4->m_4 = y;
    } else if (x == x->m_4->m_8) {
        x->m_4->m_8 = y;
    } else {
        x->m_4->m_0 = y;
    }
    y->m_8 = x;
    x->m_4 = y;
}

// 0x00482610
struct CNode00482610 {
    CNode00482610 *m_0;
    CNode00482610 *m_4;
    CNode00482610 *m_8;
    char _pad[0x15 - 0xc];
    unsigned char m_b15;
};

struct CUnk00482610 {
    CNode00482610 *m_0;
    void Wrap();
};

void CUnk00482610::Wrap()
{
    if (m_0->m_b15) {
        return;
    }
    if (!m_0->m_8->m_b15) {
        CNode00482610 *node = m_0->m_8;
        while (!node->m_0->m_b15) {
            node = node->m_0;
        }
        m_0 = node;
    } else {
        CNode00482610 *node = m_0->m_4;
        while (!node->m_b15 && m_0 == node->m_8) {
            m_0 = node;
            node = node->m_4;
        }
        m_0 = node;
    }
}

// 0x00482670
struct CNode00482670 {
    CNode00482670 *m_0;
    CNode00482670 *m_4;
    CNode00482670 *m_8;
    char _pad[0x15 - 0xc];
    unsigned char m_b15;
};

struct CUnk00482670 {
    CNode00482670 *m_0;
    void Wrap();
};

void CUnk00482670::Wrap()
{
    if (m_0->m_b15) {
        m_0 = m_0->m_8;
        return;
    }
    if (!m_0->m_0->m_b15) {
        CNode00482670 *node = m_0->m_0;
        while (!node->m_8->m_b15) {
            node = node->m_8;
        }
        m_0 = node;
    } else {
        CNode00482670 *node = m_0->m_4;
        while (!node->m_b15 && m_0 == node->m_0) {
            m_0 = node;
            node = node->m_4;
        }
        if (!node->m_b15) {
            m_0 = node;
        }
    }
}

// 0x004826d0
struct CNode004826D0 {
    CNode004826D0 *m_0;
    CNode004826D0 *m_4;
    CNode004826D0 *m_8;
    char _pad[0x15 - 0xc];
    unsigned char m_b15;
};

struct CUnk004826D0 {
    char _pad[4];
    CNode004826D0 *m_4;
    void Wrap(CNode004826D0 *x);
};

void CUnk004826D0::Wrap(CNode004826D0 *x)
{
    CNode004826D0 *y = x->m_8;
    x->m_8 = y->m_0;
    if (!y->m_0->m_b15) {
        y->m_0->m_4 = x;
    }
    y->m_4 = x->m_4;
    if (x == m_4->m_4) {
        m_4->m_4 = y;
    } else if (x == x->m_4->m_0) {
        x->m_4->m_0 = y;
    } else {
        x->m_4->m_8 = y;
    }
    y->m_0 = x;
    x->m_4 = y;
}

// 0x00490480
struct CNode00490480 {
    CNode00490480 *m_0;
    CNode00490480 *m_4;
    CNode00490480 *m_8;
    char _pad[0x2d - 0xc];
    unsigned char m_b2d;
};

struct CUnk00490480 {
    char _pad[4];
    CNode00490480 *m_4;
    void Wrap(CNode00490480 *x);
};

void CUnk00490480::Wrap(CNode00490480 *x)
{
    CNode00490480 *y = x->m_0;
    x->m_0 = y->m_8;
    if (!y->m_8->m_b2d) {
        y->m_8->m_4 = x;
    }
    y->m_4 = x->m_4;
    if (x == m_4->m_4) {
        m_4->m_4 = y;
    } else if (x == x->m_4->m_8) {
        x->m_4->m_8 = y;
    } else {
        x->m_4->m_0 = y;
    }
    y->m_8 = x;
    x->m_4 = y;
}

// 0x00490340
struct CNode00490340 {
    CNode00490340 *m_0;
    CNode00490340 *m_4;
    CNode00490340 *m_8;
    char _pad[0x2d - 0xc];
    unsigned char m_b2d;
};

struct CUnk00490340 {
    CNode00490340 *m_0;
    void Wrap();
};

void CUnk00490340::Wrap()
{
    if (m_0->m_b2d) {
        return;
    }
    if (!m_0->m_8->m_b2d) {
        CNode00490340 *node = m_0->m_8;
        while (!node->m_0->m_b2d) {
            node = node->m_0;
        }
        m_0 = node;
    } else {
        CNode00490340 *node = m_0->m_4;
        while (!node->m_b2d && m_0 == node->m_8) {
            m_0 = node;
            node = node->m_4;
        }
        m_0 = node;
    }
}

// 0x004902e0
struct CNode004902E0 {
    CNode004902E0 *m_0;
    CNode004902E0 *m_4;
    CNode004902E0 *m_8;
    char _pad[0x2d - 0xc];
    unsigned char m_b2d;
};

struct CUnk004902E0 {
    CNode004902E0 *m_0;
    void Wrap();
};

void CUnk004902E0::Wrap()
{
    if (m_0->m_b2d) {
        m_0 = m_0->m_8;
        return;
    }
    if (!m_0->m_0->m_b2d) {
        CNode004902E0 *node = m_0->m_0;
        while (!node->m_8->m_b2d) {
            node = node->m_8;
        }
        m_0 = node;
    } else {
        CNode004902E0 *node = m_0->m_4;
        while (!node->m_b2d && m_0 == node->m_0) {
            m_0 = node;
            node = node->m_4;
        }
        if (!node->m_b2d) {
            m_0 = node;
        }
    }
}

// 0x00490420
struct CNode00490420 {
    CNode00490420 *m_0;
    CNode00490420 *m_4;
    CNode00490420 *m_8;
    char _pad[0x2d - 0xc];
    unsigned char m_b2d;
};

struct CUnk00490420 {
    char _pad[4];
    CNode00490420 *m_4;
    void Wrap(CNode00490420 *x);
};

void CUnk00490420::Wrap(CNode00490420 *x)
{
    CNode00490420 *y = x->m_8;
    x->m_8 = y->m_0;
    if (!y->m_0->m_b2d) {
        y->m_0->m_4 = x;
    }
    y->m_4 = x->m_4;
    if (x == m_4->m_4) {
        m_4->m_4 = y;
    } else if (x == x->m_4->m_0) {
        x->m_4->m_0 = y;
    } else {
        x->m_4->m_8 = y;
    }
    y->m_0 = x;
    x->m_4 = y;
}

// ---- pool find-by-name (0x3d-byte elements) ----

// 0x00488e80
#pragma pack(push, 1)
struct CElem00488E80 {
    char m_sz[0x3d];
};
#pragma pack(pop)

struct CUnk00488E80 {
    CElem00488E80 m_elem[800];
    void *m_pp[800];
    int m_count;
    int Wrap(const char *name);
};

int CUnk00488E80::Wrap(const char *name)
{
    const char *str = name;
    Helper00468D20((unsigned char *)str);
    for (int i = 0; i < m_count; i++) {
        if (m_pp[i] && str[0] == m_elem[i].m_sz[0] &&
            !strcmp(str, m_elem[i].m_sz)) {
            return i;
        }
    }
    return -1;
}

// 0x0049ed40
#pragma pack(push, 1)
struct CElem0049ED40 {
    char m_sz[0x3d];
};
#pragma pack(pop)

struct CUnk0049ED40 {
    CElem0049ED40 m_elem[2000];
    void *m_pp[2000];
    int m_count;
    int Wrap(const char *name);
};

int CUnk0049ED40::Wrap(const char *name)
{
    const char *str = name;
    Helper00468D20((unsigned char *)str);
    for (int i = 0; i < m_count; i++) {
        if (m_pp[i] && str[0] == m_elem[i].m_sz[0] &&
            !strcmp(str, m_elem[i].m_sz)) {
            return i;
        }
    }
    return -1;
}

// ---- pool loops / clear ----

// 0x00465fe0
struct CUnk00465FE0 {
    char _pad[0x24de4];
    void *m_pp[1000];
    char _pad2[0x2de6c - 0x24de4 - 1000 * 4];
    int m_2de6c[1000];
    char _pad3[0x30d50 - 0x2de6c - 1000 * 4];
    int m_30d50;
    int Wrap();
};

int CUnk00465FE0::Wrap()
{
    int i = 0;
    int count = 0;
    for (; i <= m_30d50; i++) {
        if ((unsigned short)i < 1000 && m_pp[(unsigned short)i] &&
            m_2de6c[i]) {
            count++;
        }
    }
    return count;
}

// 0x00466b10
struct CUnk00466B10 {
    char _pad[0x24de4];
    void *m_pp[1000];
    char _pad2[0x2de6c - 0x24de4 - 1000 * 4];
    int m_2de6c[1000];
    char _pad3[0x30d50 - 0x2de6c - 1000 * 4];
    int m_30d50;
    int Wrap();
};

int CUnk00466B10::Wrap()
{
    // Direct m_2de6c[i] / m_30d50 form (like matched
    // 0x00465fe0): compiler strength-reduces to the EDI
    // cursor and hoists the limit to ESI, leaving ECX as
    // `this`; explicit p/max locals put `this` in EDI.
    int i = 0;
    int count = 0;
    for (; i <= m_30d50; i++) {
        if ((unsigned short)i < 1000 &&
            m_pp[(unsigned short)i] &&
            Helper00466020((unsigned short)i) &&
            !m_2de6c[i]) {
            count++;
        }
    }
    return count;
}

// 0x00467640
struct CElem00467640 {
    void Helper(int a);
};

struct CUnk00467640 {
    char _pad[0x2014];
    int m_2014[2000];
    CElem00467640 *m_3f54[2000];
    int m_5e94;
    CElem00467640 *Get(unsigned short i)
    {
        if (i < 2000) {
            return m_3f54[i];
        }
        return 0;
    }
    void Wrap(int a1);
};

void CUnk00467640::Wrap(int a1)
{
    int count = m_5e94;
    int i = 0;
    if (count >= 0) {
        do {
            if ((unsigned short)i < 2000 &&
                m_2014[(unsigned short)i] == 1) {
                Get((unsigned short)i)->Helper(a1);
            }
        } while (++i <= count);
    }
}

// 0x00465760
#pragma pack(push, 1)
struct CElem00465760 {
    char _pad[6];
    int m_6;
    void Helper(int a);
};
#pragma pack(pop)

struct CUnk00465760 {
    char _pad[0xf44340];
    void *m_pp[2000];
    CElem00465760 *m_pp2[2000];
    void Wrap(int a1);
};

void CUnk00465760::Wrap(int a1)
{
    for (int i = 0; i != 2000; i++) {
        if ((unsigned short)i < 2000 && m_pp[(unsigned short)i] &&
            m_pp2[(unsigned short)i]->m_6) {
            m_pp2[(unsigned short)i]->Helper(a1);
        }
    }
}

// 0x00483da0
struct CPool00483DA0 {
    char _pad[0x1c000];
    int m_1c000;
};

struct CNet00483DA0 {
    char _pad[0x10];
    CPool00483DA0 *m_10;
};

extern CNet00483DA0 *g_p00483DA0;

struct CUnk00483DA0 {
    char _pad[0x18dd];
    unsigned char m_b18dd[0x1000];
    void Helper(int i);
    void Wrap();
};

void CUnk00483DA0::Wrap()
{
    int count = g_p00483DA0->m_10->m_1c000;
    for (int i = 0; i <= count; i++) {
        if (i < 0x1000 && m_b18dd[i]) {
            Helper(i);
        }
    }
}

// 0x004886d0
struct CUnk004886D0 {
    int m_0[256];
    int m_400[256];
    int m_800[256];
    char _pad[0x100];
    unsigned short m_wd00;
    CUnk004886D0();
};

CUnk004886D0::CUnk004886D0()
{
    m_wd00 = 0xffff;
    for (int i = 0; i < 256; i++) {
        m_0[i] = 0;
        m_400[i] = 0;
        m_800[i] = 0;
    }
}
