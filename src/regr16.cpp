// TU-split experiment (batch 16 round 5) for the prolog-scheduling
// regression formerly in src/smallfuncs16.cpp:
//   0x004092d0 / 0x00409340 (same size, prolog flipped: obj pushes
//   ebx/ebp/esi/edi, calls GetACP, then mov ebp,[esp+0x14]; orig
//   pushes ebx/ebp, mov ebp,[esp+0xc], then pushes esi/edi).
// Both bodies, their wrapper/address anchors and callee declarations
// are moved verbatim from the end of smallfuncs16.cpp; the only
// change is the TU boundary, so no other static in that TU can
// poison the scheduler's prolog choice.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x004092d0,?Func004092D0@@YAPAXPAD@Z,src/regr16.cpp,
// samp-server,0x00409340,?Func00409340@@YAPAXPAG@Z,src/regr16.cpp,
// 0x004092d0 / 0x00409340 (codepage string conversion, malloc'd).
// Moved to the end of the TU (definition reorder): in the original
// sqlite TU these are static helpers (win32Utf8ToUnicode /
// win32UnicodeToUtf8) whose only callers are the 0x004093b0 /
// 0x004093e0 wrappers, and the codepage test is the inlined
// areFileApisANSI helper. As plain extern definitions here the
// scheduler delays the ebp load of s past the GetACP call
// (push ebx/ebp/esi/edi, call, mov ebp,[esp+0x14]) instead of the
// original push ebx/ebp, mov ebp,[esp+0xc], push esi/edi. Static +
// noinline, the inlined helper mirror below, and the per-callee
// wrapper/address anchors after the definitions should flip the
// prolog scheduling back; the address anchor keeps s a stack
// argument (plain cdecl) instead of a tailored register argument.
extern void *Helper0049F654(unsigned int size);
extern void Helper0049F666(void *p);
extern __declspec(dllimport) int __stdcall Import004B205C(void);
extern __declspec(dllimport) int __stdcall Import004B2054(int cp, int flags,
                                                          char *src, int cch,
                                                          void *dst,
                                                          int cb);
extern __declspec(dllimport) int __stdcall Import004B2058(
    int cp, int flags, unsigned short *src, int cch, void *dst, int cb,
    int a, int b);

// Inlined areFileApisANSI mirror: the real helper is a tiny static
// function inlined at both call sites in the original TU.
static __forceinline int AreFileApisANSI16(void)
{
    return Import004B205C() == 0;
}

__declspec(noinline) static void *Func004092D0(char *s)
{
    char *str = s;
    void *buf;
    int cp;
    int len;
    cp = AreFileApisANSI16();
    len = Import004B2054(cp, 0, str, -1, 0, 0);
    len *= 2;
    buf = Helper0049F654(len * 2);
    if (!buf) {
        return 0;
    }
    if (!Import004B2054(cp, 0, str, -1, buf, len)) {
        Helper0049F666(buf);
        buf = 0;
    }
    return buf;
}

__declspec(noinline) static void *Func00409340(unsigned short *s)
{
    unsigned short *str = s;
    void *buf;
    int cp;
    int len;
    cp = AreFileApisANSI16();
    len = Import004B2058(cp, 0, str, -1, 0, 0, 0, 0);
    buf = Helper0049F654(len);
    if (!buf) {
        return 0;
    }
    if (!Import004B2058(cp, 0, str, -1, buf, len, 0, 0)) {
        Helper0049F666(buf);
        buf = 0;
    }
    return buf;
}

// Per-callee anchors mirroring the original wrappers: 0x004093b0
// passes its stack argument straight through and frees on success,
// 0x004093e0 does the same for the wide variant. The address anchor
// keeps both definitions on the plain stack-argument convention.
extern "C" void *anchor16_4092d0(char *s)
{
    void *buf = Func004092D0(s);
    if (buf)
        Helper0049F666(buf);
    return buf;
}

extern "C" void *anchor16_409340(unsigned short *s)
{
    void *buf = Func00409340(s);
    if (buf)
        Helper0049F666(buf);
    return buf;
}

extern "C" void *anchor16_4092d0_addr(int which)
{
    return which ? (void *)&Func004092D0 : (void *)&Func00409340;
}
