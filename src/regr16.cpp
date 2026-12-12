// TU-split recovery (batch 17 round 1) for the prolog-scheduling
// regression formerly in src/smallfuncs16.cpp:
//   0x004092d0 / 0x00409340 (same size, prolog flipped: obj pushes
//   ebx/ebp/esi/edi, calls GetACP, then mov ebp,[esp+0x14]; orig
//   pushes ebx/ebp, mov ebp,[esp+0xc], then pushes esi/edi).
// At the matched commit 9570277 these were plain NON-static
// definitions with the codepage test written inline as
// `cp = Import004B205C() == 0;` and no anchors at all. Batch 16
// turned them static, factored the test into a __forceinline
// AreFileApisANSI16 helper, and added wrapper/address anchors --
// that apparatus is what flipped the prolog scheduling (static
// convention tailoring to the anchor callers). This file restores
// the exact 9570277 fragment (TU head includes included) in its
// own TU: external linkage forces the plain stack argument, and
// there is no in-TU caller to tailor to.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x004092d0,?Func004092D0@@YAPAXPAD@Z,src/regr16.cpp,
// samp-server,0x00409340,?Func00409340@@YAPAXPAG@Z,src/regr16.cpp,
#include <string.h>
#pragma intrinsic(memcpy)

extern "C" double log(double x);
extern "C" double log10(double x);
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// 0x004092d0 / 0x00409340 (codepage string conversion, malloc'd)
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

void *Func004092D0(char *s)
{
    char *str = s;
    void *buf;
    int cp;
    int len;
    cp = Import004B205C() == 0;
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

void *Func00409340(unsigned short *s)
{
    unsigned short *str = s;
    void *buf;
    int cp;
    int len;
    cp = Import004B205C() == 0;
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
