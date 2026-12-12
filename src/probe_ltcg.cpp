// Build-config probe (batch 10): does VC7.1 reproduce the original
// register-argument convention (this in EAX, plain RET) for static
// functions, with or without /GL + /LTCG?
//
// Original patterns being probed:
//   0x0040b960: 0f b6 40 0d c3        movzx eax, byte [eax+0xd]; ret
//   0x0040a330: 66 ff 40 16 c3        inc word [eax+0x16]; ret
//   0x0040b9a0: 8b 00 c3              mov eax, [eax]; ret
//   0x0040c370: 8b 00 e9 ..           mov eax, [eax]; jmp tail
//
// This file is NOT in config/units.csv; tools/ltcg_probe.py compiles
// and links it several ways in CI and dumps the resulting bytes.

struct ProbeS {
    void *m_0;
    void *m_4;
    char _pad8[0xd - 8];
    unsigned char m_d;
    char _padE[0x16 - 0xe];
    unsigned short m_16;
};

static unsigned char probe_get_d(ProbeS *p) { return p->m_d; }
static void probe_inc16(ProbeS *p) { p->m_16++; }
static void *probe_get0(ProbeS *p) { return p->m_0; }
static int probe_add2(int a, int b) { return a + b * 3; }
static int probe_mix(ProbeS *p, int v) { return p->m_16 + v; }

extern void probe_tail(void *p);

static void probe_wrap(ProbeS *p) { probe_tail(p->m_0); }

// v2: how many register args, and tail-jmp to a static callee?
static int probe_get_d_int(ProbeS *p) { return p->m_d; }
static int probe_args3(int a, int b, int c) { return a + b * 3 + c * 5; }
static int probe_args4(int a, int b, int c, int d)
{
    return a + b * 3 + c * 5 + d * 7;
}
static int probe_args5(int a, int b, int c, int d, int e)
{
    return a + b * 3 + c * 5 + d * 7 + e * 11;
}
static void probe_sink(void *p) { probe_tail(p); }
static void probe_wrap2(ProbeS *p) { probe_sink(p->m_0); }

// Exported callers keep the static functions alive and show the
// call-site convention the compiler chooses for them.
extern "C" __declspec(dllexport) int probe_call_all(ProbeS *p, int v)
{
    probe_inc16(p);
    probe_wrap(p);
    probe_wrap2(p);
    return probe_get_d(p) + probe_get_d_int(p) + (int)probe_get0(p) +
           probe_add2(v, v + 1) + probe_mix(p, v) +
           probe_args3(v, v + 1, v + 2) + probe_args4(v, v + 1, v + 2, v + 3) +
           probe_args5(v, v + 1, v + 2, v + 3, v + 4);
}
