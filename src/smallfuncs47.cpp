// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 13 round 2: CRT candidate missed by lib_match due to its
// SEH prolog. Verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt. CRT code is /Os-shaped, so the batch is
// wrapped in #pragma optimize("s", on) (restored at the bottom).
//
// 0x004b0afb (__strlwr, 253 bytes of main body): VC7.1 CRT
// _strlwr. SEH frame (__SEH_prolog/__SEH_epilog), locale from
// _getptd()->m_64 refreshed via __updatetlocinfo when it differs
// from g_004EC39C. "C" locale (locale->m_14 == 0) takes the
// in-place ASCII A-Z loop; otherwise __crtLCMapStringA
// (LCMAP_LOWERCASE) into an _alloca buffer (malloc fallback,
// freed at the end) and strcpy back. The _alloca is guarded by
// __try/__except(1): the filter funclet (xor eax/inc eax/ret)
// and handler (restore esp, _resetstkoflw, buffer=0, restore
// locale) sit in the 0x4b0b99-0x4b0baf gap that Ghidra/asm
// exclude from the 253-byte body, so the obj COMDAT (body +
// funclet) is expected to size-mismatch until match_check
// accounts for funclets the same way it must for jump tables.
// Batch 16: was __try/__finally (frame 0x10, edi=0, buffer/size
// register-resident); the __except form homes locale/size/
// malloc_flag/buffer to stack slots and zeroes ebx, matching
// orig frame 0x18 and slot layout.
#pragma optimize("s", on)

struct CLoc47 {
    char _pad[4];
    int m_4;
    char _pad2[0x14 - 0x8];
    int m_14;
};

struct CPtd47 {
    char _pad[0x64];
    CLoc47 *m_64;
};

extern CPtd47 *Helper004A577D();
extern CLoc47 *Helper004A5709();
extern CLoc47 *g_004EC39C;
extern int Helper004AEE74(int lcid, int flags, const char *src,
                           int srclen, char *dst, int dstlen,
                           int codepage, int flag);
extern void Helper004AB999(); // _resetstkoflw
extern void *Helper0049F654(unsigned int size);
extern void Helper0049F666(void *p);
extern char *Helper004A68F0(char *dst, const char *src);

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// 0x004b0afb (__strlwr)
extern "C" char *_strlwr(char *string)
{
    char *cp;
    int size;
    char *buffer;
    int malloc_flag = 0;
    CLoc47 *locale = Helper004A577D()->m_64;

    if (locale != g_004EC39C)
        locale = Helper004A5709();

    if (locale->m_14 == 0) {
        for (cp = string; *cp; cp++) {
            if (*cp >= 'A' && *cp <= 'Z')
                *cp += 'a' - 'A';
        }
        return string;
    }

    size = Helper004AEE74(locale->m_14, 0x100, string, -1, 0, 0,
                          locale->m_4, 1);
    if (size == 0)
        return string;

    __try {
        buffer = (char *)_alloca(size);
    } __except (1) {
        Helper004AB999();
        buffer = 0;
    }
    if (buffer == 0) {
        buffer = (char *)Helper0049F654(size);
        malloc_flag = 1;
    }
    if (buffer != 0 &&
        Helper004AEE74(locale->m_14, 0x100, string, -1, buffer,
                       size, locale->m_4, 1))
        Helper004A68F0(string, buffer);
    if (malloc_flag)
        Helper0049F666(buffer);

    return string;
}

#pragma optimize("t", on)
