// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 8. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against asm/text/func_XXXXXXXX.s in CI
// before it is recorded in config/matched.txt.
//
// Script callback family: Helper00401710 = amx_FindPublic(amx, name,
// &index), Helper00401C50 = amx_Push(amx, value), Helper00401C90 =
// amx_Exec(amx, &retval, index). Single-script variants run on `this`
// (guarded by the loaded flag at +0x68, or unguarded); loop variants
// run on each non-null entry of the 16-entry script array at `this`.
// Arguments are pushed in reverse order. The local pair struct keeps
// retval below index on the stack, as in the original.
#include <string.h>

extern int Helper00401710(void *p, const char *name, int *out);
extern void Helper00401C50(void *p, int arg);
extern void Helper00401C90(void *p, int *out, int arg);

// ---- script callbacks: loop 2-arg, retval init 1 ----

// 0x0046b380
extern char g_sz0046B380[];

struct CUnk0046B380 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046B380::Wrap(int a1, int a2)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B380, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046bfa0
extern char g_sz0046BFA0[];

struct CUnk0046BFA0 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046BFA0::Wrap(int a1, int a2)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BFA0, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046c020
extern char g_sz0046C020[];

struct CUnk0046C020 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046C020::Wrap(int a1, int a2)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C020, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046c0a0
extern char g_sz0046C0A0[];

struct CUnk0046C0A0 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046C0A0::Wrap(int a1, int a2)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C0A0, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046c120
extern char g_sz0046C120[];

struct CUnk0046C120 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046C120::Wrap(int a1, int a2)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C120, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046c1a0
extern char g_sz0046C1A0[];

struct CUnk0046C1A0 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046C1A0::Wrap(int a1, int a2)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C1A0, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046c220
extern char g_sz0046C220[];

struct CUnk0046C220 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046C220::Wrap(int a1, int a2)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046C220, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046cf80
extern char g_sz0046CF80[];

struct CUnk0046CF80 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046CF80::Wrap(int a1, int a2)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046CF80, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// ---- script callbacks: loop 2-arg, retval init 0 ----

// 0x0046b190
extern char g_sz0046B190[];

struct CUnk0046B190 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046B190::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B190, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046b500
extern char g_sz0046B500[];

struct CUnk0046B500 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046B500::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B500, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046b9a0
extern char g_sz0046B9A0[];

struct CUnk0046B9A0 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046B9A0::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B9A0, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046ba10
extern char g_sz0046BA10[];

struct CUnk0046BA10 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046BA10::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BA10, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046baf0
extern char g_sz0046BAF0[];

struct CUnk0046BAF0 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046BAF0::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BAF0, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046d080
extern char g_sz0046D080[];

struct CUnk0046D080 {
    void *m_pp[16];
    int Wrap(int a1, int a2);
};

int CUnk0046D080::Wrap(int a1, int a2)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046D080, &idx)) {
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// ---- script callbacks: loop 1-arg, retval init 0 ----

// 0x0046b670
extern char g_sz0046B670[];

struct CUnk0046B670 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046B670::Wrap(int a1)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B670, &idx)) {
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046b6e0
extern char g_sz0046B6E0[];

struct CUnk0046B6E0 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046B6E0::Wrap(int a1)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B6E0, &idx)) {
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046b750
extern char g_sz0046B750[];

struct CUnk0046B750 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046B750::Wrap(int a1)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B750, &idx)) {
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046b7c0
extern char g_sz0046B7C0[];

struct CUnk0046B7C0 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046B7C0::Wrap(int a1)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B7C0, &idx)) {
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046b930
extern char g_sz0046B930[];

struct CUnk0046B930 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046B930::Wrap(int a1)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B930, &idx)) {
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046ba80
extern char g_sz0046BA80[];

struct CUnk0046BA80 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046BA80::Wrap(int a1)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BA80, &idx)) {
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// ---- script callbacks: loop 1-arg, retval init 1 ----

// 0x0046bf30
extern char g_sz0046BF30[];

struct CUnk0046BF30 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046BF30::Wrap(int a1)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046BF30, &idx)) {
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// ---- script callbacks: single guarded 2-arg, retval init 1 ----

// 0x0046ebc0
extern char g_sz0046EBC0[];

struct CUnk0046EBC0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046EBC0::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046EBC0, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046ec30
extern char g_sz0046EC30[];

struct CUnk0046EC30 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046EC30::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046EC30, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046eca0
extern char g_sz0046ECA0[];

struct CUnk0046ECA0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046ECA0::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046ECA0, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046ed10
extern char g_sz0046ED10[];

struct CUnk0046ED10 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046ED10::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046ED10, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046ed80
extern char g_sz0046ED80[];

struct CUnk0046ED80 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046ED80::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046ED80, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046edf0
extern char g_sz0046EDF0[];

struct CUnk0046EDF0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046EDF0::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046EDF0, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: single guarded 2-arg, retval init 0 ----

// 0x0046ddf0
extern char g_sz0046DDF0[];

struct CUnk0046DDF0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046DDF0::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046DDF0, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e680
extern char g_sz0046E680[];

struct CUnk0046E680 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046E680::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E680, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e6f0
extern char g_sz0046E6F0[];

struct CUnk0046E6F0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046E6F0::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E6F0, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e7c0
extern char g_sz0046E7C0[];

struct CUnk0046E7C0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046E7C0::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E7C0, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046f150
extern char g_sz0046F150[];

struct CUnk0046F150 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2);
};

int CUnk0046F150::Wrap(int a1, int a2)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046F150, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: loop 3-arg, retval init 0 ----

// 0x0046b480
extern char g_sz0046B480[];

struct CUnk0046B480 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046B480::Wrap(int a1, int a2, int a3)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B480, &idx)) {
                Helper00401C50(m_pp[i], a3);
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046b570
extern char g_sz0046B570[];

struct CUnk0046B570 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046B570::Wrap(int a1, int a2, int a3)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B570, &idx)) {
                Helper00401C50(m_pp[i], a3);
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046b5f0
extern char g_sz0046B5F0[];

struct CUnk0046B5F0 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046B5F0::Wrap(int a1, int a2, int a3)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B5F0, &idx)) {
                Helper00401C50(m_pp[i], a3);
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046b830
extern char g_sz0046B830[];

struct CUnk0046B830 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046B830::Wrap(int a1, int a2, int a3)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B830, &idx)) {
                Helper00401C50(m_pp[i], a3);
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// 0x0046d000
extern char g_sz0046D000[];

struct CUnk0046D000 {
    void *m_pp[16];
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046D000::Wrap(int a1, int a2, int a3)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046D000, &idx)) {
                Helper00401C50(m_pp[i], a3);
                Helper00401C50(m_pp[i], a2);
                Helper00401C50(m_pp[i], a1);
                Helper00401C90(m_pp[i], &retval, idx);
            }
        }
    }
    return retval;
}

// ---- script callbacks: single guarded 3-arg, retval init 1 ----

// 0x0046e8b0
extern char g_sz0046E8B0[];

struct CUnk0046E8B0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046E8B0::Wrap(int a1, int a2, int a3)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046E8B0, &local.m_4)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e930
extern char g_sz0046E930[];

struct CUnk0046E930 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046E930::Wrap(int a1, int a2, int a3)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046E930, &local.m_4)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e9b0
extern char g_sz0046E9B0[];

struct CUnk0046E9B0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046E9B0::Wrap(int a1, int a2, int a3)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046E9B0, &local.m_4)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046ea30
extern char g_sz0046EA30[];

struct CUnk0046EA30 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046EA30::Wrap(int a1, int a2, int a3)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046EA30, &local.m_4)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: single guarded 3-arg, retval init 0 ----

// 0x0046dd10
extern char g_sz0046DD10[];

struct CUnk0046DD10 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046DD10::Wrap(int a1, int a2, int a3)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046DD10, &local.m_4)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: loop 1-arg, retval init 0, early return 0 ----

// 0x0046ae10
extern char g_sz0046AE10[];

struct CUnk0046AE10 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046AE10::Wrap(int a1)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046AE10, &idx)) {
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

// 0x0046b000
extern char g_sz0046B000[];

struct CUnk0046B000 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046B000::Wrap(int a1)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B000, &idx)) {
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

// 0x0046b110
extern char g_sz0046B110[];

struct CUnk0046B110 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046B110::Wrap(int a1)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B110, &idx)) {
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

// ---- script callbacks: loop 1-arg, retval init 1, early return 0 ----

// 0x0046b400
extern char g_sz0046B400[];

struct CUnk0046B400 {
    void *m_pp[16];
    int Wrap(int a1);
};

int CUnk0046B400::Wrap(int a1)
{
    int retval = 1;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], g_sz0046B400, &idx)) {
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

// ---- script callbacks: single unguarded 2-arg, retval init 0 ----

// 0x0046dc50
extern char g_sz0046DC50[];

struct CUnk0046DC50 {
    int Wrap(int a1, int a2);
};

int CUnk0046DC50::Wrap(int a1, int a2)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046DC50, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046f580
extern char g_sz0046F580[];

struct CUnk0046F580 {
    int Wrap(int a1, int a2);
};

int CUnk0046F580::Wrap(int a1, int a2)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046F580, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046f5e0
extern char g_sz0046F5E0[];

struct CUnk0046F5E0 {
    int Wrap(int a1, int a2);
};

int CUnk0046F5E0::Wrap(int a1, int a2)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046F5E0, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: single unguarded 2-arg, retval init 1 ----

// 0x0046f760
extern char g_sz0046F760[];

struct CUnk0046F760 {
    int Wrap(int a1, int a2);
};

int CUnk0046F760::Wrap(int a1, int a2)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046F760, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046f830
extern char g_sz0046F830[];

struct CUnk0046F830 {
    int Wrap(int a1, int a2);
};

int CUnk0046F830::Wrap(int a1, int a2)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046F830, &local.m_4)) {
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: single unguarded 3-arg, retval init 1 ----

// 0x0046f7c0
extern char g_sz0046F7C0[];

struct CUnk0046F7C0 {
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046F7C0::Wrap(int a1, int a2, int a3)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046F7C0, &local.m_4)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046f890
extern char g_sz0046F890[];

struct CUnk0046F890 {
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046F890::Wrap(int a1, int a2, int a3)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046F890, &local.m_4)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: single unguarded 3-arg, retval init 0 ----

// 0x0046e530
extern char g_sz0046E530[];

struct CUnk0046E530 {
    int Wrap(int a1, int a2, int a3);
};

int CUnk0046E530::Wrap(int a1, int a2, int a3)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E530, &local.m_4)) {
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: loop 0-arg, retval init 0, early return 0 ----

// 0x0046af20
extern char g_sz0046AF20[];

struct CUnk0046AF20 {
    void *m_pp[16];
    int Wrap();
};

int CUnk0046AF20::Wrap()
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            if (!Helper00401710(m_pp[i], g_sz0046AF20, &local.m_4)) {
                Helper00401C90(m_pp[i], &local.m_0, local.m_4);
                if (!local.m_0) {
                    return 0;
                }
            }
        }
    }
    return local.m_0;
}

// 0x0046af90
extern char g_sz0046AF90[];

struct CUnk0046AF90 {
    void *m_pp[16];
    int Wrap();
};

int CUnk0046AF90::Wrap()
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            if (!Helper00401710(m_pp[i], g_sz0046AF90, &local.m_4)) {
                Helper00401C90(m_pp[i], &local.m_0, local.m_4);
                if (!local.m_0) {
                    return 0;
                }
            }
        }
    }
    return local.m_0;
}

// ---- script callbacks: single unguarded 5-arg, retval init 0 ----

// 0x0046efd0
extern char g_sz0046EFD0[];

struct CUnk0046EFD0 {
    int Wrap(int a1, int a2, int a3, int a4, int a5);
};

int CUnk0046EFD0::Wrap(int a1, int a2, int a3, int a4, int a5)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046EFD0, &local.m_4)) {
        Helper00401C50(this, a5);
        Helper00401C50(this, a4);
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046f050
extern char g_sz0046F050[];

struct CUnk0046F050 {
    int Wrap(int a1, int a2, int a3, int a4, int a5);
};

int CUnk0046F050::Wrap(int a1, int a2, int a3, int a4, int a5)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046F050, &local.m_4)) {
        Helper00401C50(this, a5);
        Helper00401C50(this, a4);
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046f0d0
extern char g_sz0046F0D0[];

struct CUnk0046F0D0 {
    int Wrap(int a1, int a2, int a3, int a4, int a5);
};

int CUnk0046F0D0::Wrap(int a1, int a2, int a3, int a4, int a5)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046F0D0, &local.m_4)) {
        Helper00401C50(this, a5);
        Helper00401C50(this, a4);
        Helper00401C50(this, a3);
        Helper00401C50(this, a2);
        Helper00401C50(this, a1);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- script callbacks: loop name-arg, retval init 0, early return 0 ----

// 0x0046ada0
struct CUnk0046ADA0 {
    void *m_pp[16];
    int Wrap(const char *name);
};

int CUnk0046ADA0::Wrap(const char *name)
{
    int retval = 0;
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            int idx;
            if (!Helper00401710(m_pp[i], name, &idx)) {
                Helper00401C90(m_pp[i], &retval, idx);
                if (!retval) {
                    return 0;
                }
            }
        }
    }
    return retval;
}
