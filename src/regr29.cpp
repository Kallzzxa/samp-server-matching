// TU-split experiment (batch 16 round 5) for the regression
// formerly in src/smallfuncs29.cpp:
//   0x00404be0 (obj 106 vs orig 126: static convention tailored to
//   the in-TU callers, size in edi and the len/flags/recp
//   materialisation before htons folded away).
// The function and its anchor29_404be0 second-caller anchor are
// moved verbatim; the only change is the TU boundary, so no other
// static call in that TU can poison the convention choice. Two
// pieces of apparatus are recreated here because their originals
// stay in smallfuncs29.cpp: a shaped dummy of the matched callee
// 0x00404b90 (eax=amx, ebx=index at the call site) and a second
// anchor mirroring the other original caller 0x00404df0, keeping
// the two-caller shape that existed before the split.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x00404be0,?Func00404BE0@@YAHPAXH0H@Z,src/regr29.cpp,

// ---- callees/globals (moved from smallfuncs29.cpp shared decls) ----
extern int __stdcall Helper0049F170(void *amx);
extern void *__stdcall Helper0049F16A(void *amx);
extern int __stdcall Helper0049F1A0(void *a);
extern int __stdcall Helper0049F19A(int a);
extern int __stdcall Helper0049F194(void *a, void *b, int c, int d, void *e, int f);
extern char *Helper0049F8C0(char *s, int c);        // strchr
extern int Helper0049F7F5(int c);                   // isdigit-ish
extern int Helper0049F7F0(const char *s);           // atoi
extern int g_004ED060;

// Shaped dummy of matched 0x00404b90 (real definition stays in
// src/smallfuncs29.cpp): body verbatim so the static convention
// at the 0x00404be0 call site stays eax=amx, ebx=index;
// noinline so the call is never folded into the caller.
// 0x00404B90: get native address by index (eax = amx, ebx = index)
static __declspec(noinline) int Func00404B90(void *amx, int index)
{
    int result = Helper0049F170(amx);
    if (result == -1) {
        void *hdr = Helper0049F16A(amx);
        if (hdr) {
            int **table = *(int ***)((char *)hdr + 0xc);
            int count = 0;
            if (*table) {
                int **p = table;
                do {
                    count++;
                } while (*++p);
            }
            if (index < count)
                return table[index][0];
        }
    }
    return result;
}

// 0x00404BE0: register callback (esi = hostname in orig, port/host/
// size pushed on the stack, size reloaded into ebp). It has two
// callers in the original TU (0x00404c60 and 0x00404df0); with only
// the 0x00404df0 caller here the compiler tailors the static
// convention to that call site (size arrives in edi, the len/flags/
// recp materialisation before htons is folded away, -20 bytes).
// noinline plus the separate second-caller anchor below (mirroring
// the 0x00404c60 call shape: hostname live in esi, code/buf/len
// pushed) should force the multi-caller convention back without
// disturbing anchor29's matched statics.
__declspec(noinline) static int Func00404BE0(void *amx, int port,
                                             void *host, int size)
{
    if (g_004ED060 >= 0) {
        struct {
            unsigned short m_0;
            unsigned short m_2;
            int m_4;
            char m_8[8];
        } rec;
        rec.m_0 = 2;
        rec.m_2 = (unsigned short)Helper0049F1A0((void *)port);
        int len = sizeof(rec);
        int flags = 0;
        char *recp = (char *)&rec;
        if (!amx)
            rec.m_4 = Helper0049F19A(-1);
        else
            rec.m_4 = Func00404B90(amx, 0);
        if (Helper0049F194((void *)g_004ED060, host, size, flags, recp, len) != -1)
            return size;
    }
    return -1;
}

// Per-callee anchor split: second caller mirroring 0x00404c60
// (hostname string live across the strchr/atoi parsing, then
// code/buf/len passed on), kept apart from anchor29.
extern "C" int anchor29_404be0(char *s2, char *buf, int len)
{
    int code = 0x26ca;
    char *colon = Helper0049F8C0(s2, ':');
    if (colon && Helper0049F7F5((signed char)colon[1])) {
        *colon = 0;
        code = Helper0049F7F0(colon + 1);
    }
    return Func00404BE0(s2, code, buf, len + 1) > 0;
}

// Second-caller anchor mirroring 0x00404df0 (the other original
// caller, which stays in src/smallfuncs29.cpp and now calls a
// shaped Helper00404BE0 dummy there): buf live across the colon
// parsing, port in a local, cell pointer and size = n << 2 passed
// on. Together with anchor29_404be0 above this preserves the
// two-caller apparatus from before the split.
extern "C" int anchor29_404be0_df0(char *buf, int *cell, int n)
{
    int port = 0x26ca;
    char *colon = Helper0049F8C0(buf, ':');
    if (colon && Helper0049F7F5((signed char)colon[1])) {
        *colon = 0;
        port = Helper0049F7F0(colon + 1);
    }
    return Func00404BE0(buf, port, cell, n << 2) > 0;
}
