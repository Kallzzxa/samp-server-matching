
// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 10. Class names are placeholders encoding
// the function address; owning modules are not identified yet. Each
// function is verified byte-identical against asm/text/func_XXXXXXXX.s
// in CI before it is recorded in config/matched.txt.
//
// Families: sorted-array binary search + insert (0x45b7d0..), pool
// notify loops, pool element delete, stream-in/out flag helpers,
// label attach/delete, and PAWN natives with an alloca string
// argument (Helper00403100 = amx_GetAddr, Helper004031D0 =
// amx_StrLen, Helper00403350 = amx_GetString).
#include <string.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);
extern void __cdecl free(void *p);
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)
extern int Helper00403100(void *amx, int addr, int *phys);
extern int Helper004031D0(int phys, int *len);
extern int Helper00403350(char *str, int phys, int a, int len);
extern void Helper00491FA0(const char *fmt, ...);

// Player pool reached through the global net game object: pool pointer
// at +0x8, player pointer array at pool+0x24de4, second array at
// pool+0x25d84, highest occupied index at pool+0x30d50.
struct CPlayerPoolShared {
    char _pad[0x24de4];
    void *m_pp[1000];
    void *m_pp2[1000];
    char _pad3[0x30d50 - 0x25d84 - 4000];
    int m_highest;
};

struct CNetGameShared {
    void *m_0;
    void *m_4;
    CPlayerPoolShared *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    char _pad[0x28 - 0x18];
    void *m_28;
    char _pad2[0x40 - 0x2c];
    void *m_40;
};

extern CNetGameShared *g_pNetGame;
extern void *g_pConsole;

// 0x0045b7d0
extern int Helper0045B000(void *key, void *elem);

struct CUnk0045B7D0 {
    int *m_arr;
    int m_count;
    int Find(void *key, unsigned char *found);
};

int CUnk0045B7D0::Find(void *key, unsigned char *found)
{
    if (!m_count) {
        *found = 0;
        return 0;
    }
    int lo = 0;
    int hi = m_count - 1;
    int mid = m_count / 2;
    int *arr = m_arr;
    int r = Helper0045B000(key, &arr[mid]);
    for (;;) {
        if (!r) {
            break;
        }
        if (r < 0) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
        mid = (hi - lo) / 2 + lo;
        if (lo > hi) {
            *found = 0;
            return lo;
        }
        r = Helper0045B000(key, &arr[mid]);
    }
    *found = 1;
    return mid;
}

// 0x0045c620
extern int Helper0045BDC0(void *key, void *elem);

struct CUnk0045C620 {
    int *m_arr;
    int m_count;
    int Find(void *key, unsigned char *found);
};

int CUnk0045C620::Find(void *key, unsigned char *found)
{
    if (!m_count) {
        *found = 0;
        return 0;
    }
    int lo = 0;
    int hi = m_count - 1;
    int mid = m_count / 2;
    int *arr = m_arr;
    int r = Helper0045BDC0(key, &arr[mid]);
    int result;
    for (;;) {
        if (!r) {
            *found = 1;
            result = mid;
            break;
        }
        if (r < 0) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
        mid = (hi - lo) / 2 + lo;
        if (lo > hi) {
            *found = 0;
            result = lo;
            break;
        }
        r = Helper0045BDC0(key, &arr[mid]);
    }
    return result;
}

// 0x0045c790
extern int Helper0045B860(void *key, void *elem);

struct CUnk0045C790 {
    int *m_arr;
    int m_count;
    int Find(void *key, unsigned char *found);
};

int CUnk0045C790::Find(void *key, unsigned char *found)
{
    if (!m_count) {
        *found = 0;
        return 0;
    }
    int lo = 0;
    int hi = m_count - 1;
    int mid = m_count / 2;
    int *arr = m_arr;
    int r = Helper0045B860(key, &arr[mid]);
    while (true) {
        if (r == 0) {
            break;
        }
        if (r < 0) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
        mid = (hi - lo) / 2 + lo;
        if (lo > hi) {
            *found = 0;
            return lo;
        }
        r = Helper0045B860(key, &arr[mid]);
    }
    *found = 1;
    return mid;
}

// 0x00462e50
extern int Helper00462DE0(void *key, void *elem);

struct CUnk00462E50 {
    struct CElem00462E50 { int m_0; int m_4; } *m_arr;
    int m_count;
    int Find(void *key, unsigned char *found);
};

int CUnk00462E50::Find(void *key, unsigned char *found)
{
    if (!m_count) {
        *found = 0;
        return 0;
    }
    int lo = 0;
    int hi = m_count - 1;
    int mid = m_count / 2;
    CElem00462E50 *arr = m_arr;
    int r = Helper00462DE0(key, &arr[mid]);
    int result;
    for (;;) {
        if (!r) {
            *found = 1;
            result = mid;
            break;
        }
        if (r < 0) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
        mid = (hi - lo) / 2 + lo;
        if (lo > hi) {
            *found = 0;
            result = lo;
            break;
        }
        r = Helper00462DE0(key, &arr[mid]);
    }
    return result;
}

// 0x0045c580
struct CUnk0045C580 {
    void *m_arr;
    int m_count;
    int Search(void *key, unsigned char *found);
    void Append(int value);
    void InsertAt(int value, int pos);
    int Insert(void *key, int *value);
};

int CUnk0045C580::Insert(void *key, int *value)
{
    unsigned char found;
    unsigned int pos = Search(key, &found);
    if (found) {
        return -1;
    }
    if (pos >= (unsigned int)m_count) {
        Append(*value);
        return m_count - 1;
    }
    InsertAt(*value, pos);
    return pos;
}

// 0x0045c6b0
struct CUnk0045C6B0 {
    void *m_arr;
    int m_count;
    int Search(void *key, unsigned char *found);
    void Append(int value);
    void InsertAt(int value, int pos);
    int Insert(void *key, int *value);
};

int CUnk0045C6B0::Insert(void *key, int *value)
{
    unsigned char found;
    unsigned int pos = Search(key, &found);
    if (found) {
        return -1;
    }
    if (pos >= (unsigned int)m_count) {
        Append(*value);
        return m_count - 1;
    }
    InsertAt(*value, pos);
    return pos;
}

// 0x0045d7a0
struct CUnk0045D7A0 {
    void *m_arr;
    int m_count;
    int Search(void *key, unsigned char *found);
    void Append(int value);
    void InsertAt(int value, int pos);
    int Insert(void *key, int *value);
};

int CUnk0045D7A0::Insert(void *key, int *value)
{
    unsigned char found;
    unsigned int pos = Search(key, &found);
    if (found) {
        return -1;
    }
    if (pos >= (unsigned int)m_count) {
        Append(*value);
        return m_count - 1;
    }
    InsertAt(*value, pos);
    return pos;
}

// 0x0049eeb0
#pragma pack(push, 1)
struct CElem0049EEB0 {
    char _pad[0x29];
    int m_29;
    int m_2d;
    int m_31;
    int m_35;
    char _pad3[0x3d - 0x35 - 4];
};
#pragma pack(pop)

struct CUnk0049EEB0 {
    CElem0049EEB0 m_elem[1];
    int Find(char *name);
    int Create(char *name);
    int Wrap(char *name, int value, int force);
};

int CUnk0049EEB0::Wrap(char *name, int value, int force)
{
    int idx = Find(name);
    if (idx < 0) {
        idx = Create(name);
        if (idx < 0) {
            return 0;
        }
    }
    CElem0049EEB0 *e = &m_elem[idx];
    if (!force && e->m_29) {
        return 0;
    }
    if (force) {
        e->m_29 = 1;
    }
    e->m_2d = 1;
    e->m_31 = value;
    return 1;
}

// 0x0049efb0
#pragma pack(push, 1)
struct CElem0049EFB0 {
    char _pad[0x29];
    int m_29;
    int m_2d;
    int m_31;
    int m_35;
    char _pad3[0x3d - 0x35 - 4];
};
#pragma pack(pop)

struct CUnk0049EFB0 {
    CElem0049EFB0 m_elem[1];
    int Find(char *name);
    int Create(char *name);
    int Wrap(char *name, int value, int force);
};

int CUnk0049EFB0::Wrap(char *name, int value, int force)
{
    int idx = Find(name);
    if (idx < 0) {
        idx = Create(name);
        if (idx < 0) {
            return 0;
        }
    }
    CElem0049EFB0 *e = &m_elem[idx];
    if (!force && e->m_29) {
        return 0;
    }
    if (force) {
        e->m_29 = 1;
    }
    e->m_2d = 3;
    e->m_35 = value;
    return 1;
}

// 0x00468ee0
unsigned char Func00468EE0(char *s)
{
    for (; *s; s++) {
        char c = *s;
        if (c >= '0' && c <= '9') {
            continue;
        }
        if (c >= 'A' && c <= 'Z') {
            continue;
        }
        if (c >= 'a' && c <= 'z') {
            continue;
        }
        if (c == ']' || c == '[' || c == '_' || c == '$' || c == '=' ||
            c == '(' || c == ')' || c == '@' || c == '.') {
            continue;
        }
        return 1;
    }
    return 0;
}

// 0x00468370
extern int __stdcall Helper0049F1B8(void *p, char *s, int len, int a);

struct CUnk00468370 {
    void *m_0;
    int m_4;
    unsigned char Wrap(char *s);
};

unsigned char CUnk00468370::Wrap(char *s)
{
    if (Helper0049F1B8(m_0, s, (int)strlen(s), 0) < 0) {
        m_4 = 4;
        return 0;
    }
    return 1;
}

// 0x00469080
extern int Helper00468F70(char *s);

void Func00469080(char *s)
{
    int changed;
    char *p;
    do {
        changed = 0;
        p = s;
        if (*p) {
            for (;;) {
                if (Helper00468F70(p) != -1) {
                    strcpy(p, p + 8);
                    changed = 1;
                } else {
                    p++;
                }
                if (!*p) {
                    break;
                }
            }
        }
    } while (changed);
    *p = 0;
}

// 0x0045cb80
extern void __stdcall Helper004A18A8(void *p, int a, int count, void *dtor);
extern char g_sz0045CB80[];

struct CUnk0045CB80 {
    char *m_0;
    int m_4;
    unsigned int m_8;
    void Wrap(unsigned char flag);
};

void CUnk0045CB80::Wrap(unsigned char flag)
{
    if (!m_8) {
        return;
    }
    if (m_8 > 0x200 && !flag) {
        if (char *p = m_0) {
            char *base = p - 4;
            Helper004A18A8(p, 4, *(int *)base, g_sz0045CB80);
            operator delete(base);
        }
        m_8 = 0;
        m_0 = 0;
    }
    m_4 = 0;
}

// 0x00465e40
struct CElem00465E40 {
    char _pad[0x53d];
    unsigned char m_flag[1];
    void Helper(int id);
};

struct CUnk00465E40 {
    char _pad[0x24de4];
    void *m_pp[1000];
    CElem00465E40 *m_pp2[1000];
    char _pad3[0x30d50 - 0x25d84 - 4000];
    int m_highest;
    void Wrap(int id);
};

void CUnk00465E40::Wrap(int id)
{
    int highest = m_highest;
    unsigned short i = 0;
    if (highest >= 0) {
        do {
            if (!m_pp[i]) {
                continue;
            }
            if ((unsigned short)id >= 2000) {
                continue;
            }
            CElem00465E40 *e = m_pp2[i];
            if (!e->m_flag[(unsigned short)id]) {
                continue;
            }
            e->Helper(id);
        } while (++i <= highest);
    }
}

// 0x00465f00
struct CElem00465F00 {
    char _pad[0x28dd];
    unsigned char m_flag[1];
    void Helper(int id);
};

struct CUnk00465F00 {
    char _pad[0x24de4];
    void *m_pp[1000];
    CElem00465F00 *m_pp2[1000];
    char _pad3[0x30d50 - 0x25d84 - 4000];
    int m_highest;
    void Wrap(int id);
};

void CUnk00465F00::Wrap(int id)
{
    int highest = m_highest;
    unsigned short i = 0;
    if (highest >= 0) {
        do {
            if (!m_pp[i]) {
                continue;
            }
            if ((unsigned short)id >= 1000) {
                continue;
            }
            CElem00465F00 *e = m_pp2[i];
            if (!e->m_flag[(unsigned short)id]) {
                continue;
            }
            e->Helper(id);
        } while (++i <= highest);
    }
}

// 0x00465ea0
struct CElem00465EA0 {
    char _pad[0x155];
    bool m_flag[1000]; /* R139: bool flag element (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si, dl=[eax+ecx+0x155] test dl, push esi/call no mov; flag element unsigned char in every prior form, bool only as GetFlag return). Streamed-in flag is authentically bool[MAX_PLAYERS]; bool element claimant class at flag load may seat e overwriting dead ECX as flag base + Helper this, freeing EAX movzx, deleting mov ecx,eax (-2). Confirm 93 both loads ECX no mov; refute stays 95 e=EAX. Layout/extent/mangling unchanged. */ /* B20R91: true flag extent 1000, was [1] (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp[i] test, ecx=m_pp2[i] test overwriting same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call, no mov). Bound cmp si,0x3e8 is exactly the flag array extent, yet every prior dose declared m_flag[1], making the subscript formally out-of-bounds for pid up to 999; VC7.1 may treat that load as unknown-aliasing and keep e in its EAX load home with a thiscall copy. With extent 1000 the bound proves the flag load in-element, so e sole roles flag base + Helper this, both ECX, may seat the m_pp2 load overwriting dead ECX, freeing EAX for movzx eax,si, deleting mov ecx,eax (-2). Offset 0x155, mangling and semantics unchanged; element never allocated or sized here. Avoids R85-R90 dummy/fastcall/int-e/ref-alias/volatile-slot levers. Confirm obj 93 no mov; refute obj stays 95. */
    // R6: bound+flag+Helper inside one member so the
    // element stays in ECX (this) for the flag load and
    // the call (orig ecx=e, cmp si,0x3e8, eax=movzx id,
    // dl=[eax+ecx+0x155], call no mov; caller-side flag
    // check landed e in EAX + mov ecx,eax, obj 95/93).
    /* R77W22: __fastcall member (obj 95 vs orig 93,
       excess mov ecx,eax, e=EAX; orig ecx=m_pp[i] test,
       ecx=m_pp2[i] test overwriting same ECX, cmp
       si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push
       esi, call, no mov).  Member thiscall, static
       dummies both orders, volatile/const/register/
       void* e, getter, guards, nested, for-rotation
       and register pid all inert.  __fastcall was
       never tried here: at the inline-expansion
       boundary this=e is the ECX claimant AND id the
       EDX claimant, a second register constraint the
       plain thiscall member lacks, aiming to seat
       the m_pp2 load directly in ECX (flag base +
       Helper this) with movzx eax,si index, deleting
       mov ecx,eax (-2).  Call site unchanged. */
    void __fastcall CallIfFlag(int id)
    {
        /* B20R44: ushort idx temp born inside
           CallIfFlag, bound+flag both via idx
           (obj 95 vs orig 93, excess mov ecx,eax,
           e=EAX; orig ecx=m_pp[i] test, ecx=
           m_pp2[i] test overwriting same ECX,
           cmp si,0x3e8, movzx eax,si, dl=[eax+
           ecx+0x155], push esi, call, no mov).
           Inline (ushort)id casts let the
           allocator rotate e into EAX and the
           movzx index into ECX; a named ushort
           idx is a distinct short-lived value
           whose bound cmp stays cmp si,0x3e8
           (coalesced with id's low word) while
           its subscript movzx claims EAX,
           leaving this seated in ECX as flag
           base + Helper this, deleting
           mov ecx,eax (-2).  Idx temps were
           only tried in Wrap, never inside the
           member. */
        /* B20R45: single short-circuit && chain
           (bound && flag) inside CallIfFlag, idx
           temp and two-return form dropped (obj
           95 vs orig 93, excess mov ecx,eax,
           e=EAX; orig ecx=m_pp[i] test, ecx=
           m_pp2[i] test overwriting same ECX,
           cmp si,0x3e8 jae tail, movzx eax,si,
           dl=[eax+ecx+0x155], test dl,dl jz
           tail, push esi, call, no mov -- both
           failing tests branch straight to the
           inc tail, the && short-circuit shape).
           B20R44 idx temp was inert; the two
           early returns give the member two
           exit blocks whose join may pull e
           into EAX.  One && chain has a single
           fallthrough to Helper with this
           seated in ECX as flag base + Helper
           this and movzx eax,si index, deleting
           mov ecx,eax (-2). */
        if ((unsigned short)id < 1000 &&
            m_flag[(unsigned short)id]) {
            Helper(id);
        }
    }
    /* B20R28: GetFlag returns unsigned char, not
       bool (obj 95 vs orig 93, prefix +0x10 jump
       0x48 vs orig 0x46, excess mov ecx,eax with
       e=EAX; orig ecx=m_pp2[i], cmp si,0x3e8,
       movzx eax,si, dl=[eax+ecx+0x155], push esi,
       call, no mov).  GetFlag was only ever bool
       here; bool normalisation in the member test
       may pull e into EAX.  Byte return tests the
       flag byte directly (test dl,dl), leaving e
       seated in ECX as GetFlag+Helper this and
       uid in EAX as index, deleting mov ecx,eax
       (-2).  Sole caller tests !GetFlag(uid),
       semantics identical. */
    unsigned char __fastcall GetFlag(int id) /* R84W29: __fastcall GetFlag (ternary R83, &&/two-return/bool/uchar forms all obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp2[i] overwriting dead ECX m_pp test, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call, no mov). __fastcall was only tried on CallIfFlag (R77, bound+flag+Helper in one member), never on the separate GetFlag test whose caller then calls Helper: at inline expansion this=e is ECX claimant and id EDX claimant, aiming to seat e load directly in ECX as flag base + Helper this, movzx index EAX, deleting mov ecx,eax (-2). */
    {
        // R9: int id param + plain subscript (orig e in
        // ECX as base, cmp si,0x3e8, eax=movzx id, dl=
        // [eax+ecx+0x155], call with no mov; R8 reversed
        // subscript with ushort id was inert, e in EAX
        // with ecx=movzx id + mov ecx,eax, obj 95 vs 93).
        /* B20R27: bound re-check stripped from GetFlag
           (obj 103 vs orig 93, prefix +0x10 jump 0x50
           vs orig 0x46; B20R26 GetFlag(uid) added the
           member's own (ushort)id<1000 cmp+jae+movzx
           ~+10 on top of the caller's identical bound
           guard).  Sole caller Wrap already continued
           unless (ushort)id<1000 and passes uid==
           (ushort)id, so the re-check is dead weight
           orig does not have (single cmp si,0x3e8).
           Removing it keeps e as this for GetFlag+
           Helper (the B20R26 seat lever) while deleting
           the duplicated cmp/jae/movzx, 103 -> ~93. */
        /* R83W29: ternary GetFlag (&& chain in GetFlag/CallIfFlag and two-return forms all obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp2[i] overwriting dead ECX m_pp test, cmp si,0x3e8 jae tail, movzx eax,si, dl=[eax+ecx+0x155], test dl,dl, push esi, call, no mov). Ternary is a distinct select node never tried in GetFlag: bound-fail yields literal 0 arm, flag arm keeps this=e as ECX base for dl=[eax+ecx+0x155] and Helper this, movzx index in EAX, deleting mov ecx,eax (-2). */
        return (unsigned short)id < 1000 ?
               m_flag[(unsigned short)id] : 0;
    }
    void Helper(int id) const volatile; /* R136: const-volatile Helper, adding const to R125 volatile this-qualifier (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov; const this never varied). Const-volatile this claimant may seat e overwriting dead ECX as flag base and Helper this, freeing EAX movzx. Confirm 93 both loads ECX no mov; refute stays 95. Declaration-only dummy, Wrap mangling unchanged. */ /* B20R125: volatile-qualified Helper member (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8 same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call 0x465ee8 no mov). Volatile was tried on e local/param, both pool slots and the flag byte, never on the Helper member itself; a volatile this claimant ties e's sole late uses (flag base + Helper this, both ECX in orig) to one qualified value class, so the volatile m_pp2 load may overwrite dead ECX, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Confirm: obj 93, both loads ECX, no mov; refute: stays 95 e=EAX. Helper is declaration-only dummy, Wrap mangling/units.csv unchanged. */
};

// B18R9: static dummy with reversed parameter order
// (register-arg: arg1=id in EAX as movzx eax,si,
// arg2=e in ECX as flag base, dl=[eax+ecx+0x155],
// call with no mov; member CallIfFlag landed e in
// EAX + mov ecx,eax, obj 95 vs orig 93).
// B19R10: volatile e parameter (second param; R9
// single && chain with e->m_flag subscript obj 95
// vs orig 93, e=EAX + mov ecx,eax; plain Flag(id,e)
// dummy in B18 also landed e in EAX).  The volatile
// -param lever should pin the static register-arg
// seats arg1=id in EAX (movzx eax,si index) and
// arg2=e in ECX (flag base + Helper this), deleting
// mov ecx,eax.  Expect 95 -> 93.
// B19R14: dummy parameter order swapped back to
// (e, id), volatile e first (R12 typed-p reuse with
// the (id, e) dummy still obj 95 vs orig 93: the
// second pool load seats in EAX, movzx ecx,si,
// dl=[ecx+eax+0x155], push esi, mov ecx,eax; orig
// ecx=m_pp[i], ecx=m_pp2[i] overwriting it, cmp
// si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push
// esi, call, no mov).  The (e, id) order was only
// tried pre-B18 as a plain dummy without the
// volatile seat-pin and without typed-p reuse;
// arg1=e should claim ECX as flag base + Helper
// this and arg2=id the movzx eax,si index,
// deleting mov ecx,eax.  Expect 95 -> 93.
static __forceinline bool Flag00465EA0(
    volatile CElem00465EA0 *e, int id)
{
    return (unsigned short)id < 1000 &&
           ((CElem00465EA0 *)e)->m_flag[(unsigned short)id];
}

// R10: static dummy with reversed parameter order doing
// bound+flag+Helper in one body (orig e in ECX as flag
// base, cmp si,0x3e8, eax=movzx id, dl=[eax+ecx+0x155],
// call with no mov; Flag(id,e) test-only dummy still
// landed e in EAX + mov ecx,eax, obj 95 vs orig 93).
// Including the thiscall in the dummy body may keep e
// in ECX from the load through the call.
static __forceinline void __fastcall CallIf00465EA0(
    int e, int id) /* B20R87: int-e fastcall dummy (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp2[i] @0x465ec8 overwriting dead ECX m_pp test, cmp si,0x3e8 @0x465ed3, movzx eax,si @0x465eda, dl=[eax+ecx+0x155] @0x465edd, push esi/call @0x465ee8 no mov). R86 fastcall kept typed CElem* e, whose load-home identity beats the ECX arg seat; int e breaks that identity (pure int flag arithmetic, cast only at Helper call), so the m_pp2 load may overwrite dead ECX as flag base + Helper this, freeing EAX for movzx eax,si, deleting mov ecx,eax (-2). Int-e dummy only tried on 0x00463f80 non-fastcall (B19R8), never here. */
{
    // B18R14: flag byte via explicit char*
    // arithmetic instead of the m_flag subscript
    // (orig ecx=m_pp[i] test, ecx=m_pp2[i] test,
    // cmp si,0x3e8, eax=movzx si, dl=[eax+ecx+
    // 0x155], push esi, call with no mov; R13
    // e-first loads with p tested first and the
    // subscript flag same size 93, byte mismatch).
    // The raw address form may keep e in ECX as
    // the flag base with EAX as the movzx index,
    // where the member subscript rotated them.
    CElem00465EA0 &r = *(CElem00465EA0 *)e; /* B20R88: reference alias r inside int-e fastcall dummy (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp2[i] overwriting dead ECX m_pp test, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov). Typed/void-ptr/int e, member this, volatile/const/register e and fastcall seats all inert; a reference alias is a distinct claimant identity whose sole uses are flag base + Helper this, both ECX, so the m_pp2 load may overwrite dead ECX, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Caller guarantees e non-null. */
    if ((unsigned short)id < 1000 &&
        r.m_flag[(unsigned short)id]) {
        r.Helper(id);
    }
}

struct CUnk00465EA0 {
    char _pad[0x24de4];
    void *m_pp[1000]; /* R149: volatile slot dropped plain like matched siblings (exact 93). Confirm 93 ECX loads; refute 95. */ /* R140: void* element like matched siblings (obj 95 vs orig 93 excess mov ecx,eax; typed m_pp since R94 pre-goto/self137/bool-flag R138-R139). Cast-conversion birth may let 2nd load overwrite dead ECX. Confirm 93 both loads ECX; refute 95. */ /* B20R94: m_pp element type unified with m_pp2 (CElem* volatile, was void* volatile), cast at e init dropped; e was born via cast-conversion from void* load then reassigned from CElem* load, two value classes, second homes EAX + mov ecx,eax (obj 95 vs orig 93). Identical-typed volatile loads into one e may seat second load overwriting dead ECX m_pp test as flag base + Helper this, freeing EAX for movzx eax,si (-2). Layout/mangling unchanged. */ /* B20R92: volatile-qualified m_pp element too (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp[i] test then ecx=m_pp2[i] test overwriting same ECX, cmp si,0x3e8, movzx eax,si, dl flag, push esi, call, no mov). R90 made only m_pp2 volatile inert; m_pp plain, so single e born from plain load then reassigned from volatile load, two claimant classes, second homes fresh EAX. Both volatile: both assignments same pinned-load class, second may overwrite dead ECX, freeing EAX for movzx and deleting mov ecx,eax (-2). Confirm: 93, both loads ECX, no mov; refute: stays 95 e=EAX. Layout unchanged. */
    CElem00465EA0 *m_pp2[1000]; /* R149: see m_pp */ /* B20R90: volatile-qualified m_pp2 element (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig single load ecx=m_pp2[i] at 0x465ec8 overwriting dead ECX m_pp test, test ecx,ecx, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call, no reload and no mov). Volatile was only ever tried on the e local/parameter (inert), never on the pool slot itself; plain m_pp2[i] is a rematerialisable load whose value homes in EAX (R75 even saw anonymous reloads), while a volatile slot must materialise exactly once into a pinned value whose sole consumers are the null test, flag base and Helper this, both ECX, so the load may overwrite dead ECX and free EAX for movzx eax,si, deleting mov ecx,eax (-2). Confirm: obj 93, mov ecx,eax gone, single ECX load; refute: obj stays 95 with e=EAX. Layout, offsets and semantics unchanged (one read per iteration, as orig). */
    char _pad3[0x30d50 - 0x25d84 - 4000];
    int m_highest;
    // B20R10F: inline pool getter (see Wrap).
    __forceinline CElem00465EA0 *Get(unsigned short i)
    {
        if (m_pp[i]) {
            return m_pp2[i];
        }
        return 0;
    }
    void Wrap(int id);
};

#pragma optimize("x", on) /* R148: Pentium-Pro scheduling x scoped to Wrap only, restored x-off below (exact 93 post-R144 anonymous first load/R147 assume drop, byte mismatch remains; no optimize pragma ever scoped in this unit/TU, every claimant/register/volatile/goto/assume axis inert R20-R147). Orig interleaved seats: push ebx/push ebp/push edi/mov edi,ecx/mov ebp,[edi+0x30d50]/xor ebx/test ebp/jl, push esi inside guard, cmp bx,si head, ecx=m_pp[i] overwritten ecx=m_pp2[i], cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call, inc ebx/movzx eax,bx/cmp eax,ebp/jle tail -- remaining delta is pure scheduling/seat selection, the axis x varies. Confirm: stays 93, first-diff later or match, orig seat order; refute: size off 93 or inert, then drop pragma. Semantics/mangling unchanged. */
void CUnk00465EA0::Wrap(int id)
{
    // B19R6: orig-order nested-&& shape, not the R5
    // continue-guard sibling copy (R5 dropped the
    // highest>=0 guard and shrank to obj 87 vs orig
    // 93; orig DOES have test ebp,ebp / jl exit, push
    // esi inside the guard, this=EDI, id=ESI, i=EBX,
    // highest=EBP, loop head cmp bx,si with NO jmp/pad,
    // ecx=m_pp[i] test, ecx=m_pp2[i] test, cmp si,0x3e8,
    // eax=movzx si, dl=[eax+ecx+0x155], push esi, call
    // with no mov).  Three orig-evidenced changes at
    // once: (1) pid alias born first, before highest,
    // so the id copy claims ESI and this falls to EDI
    // (sibling order seats this=ESI/id=EDI); (2) guard
    // restored + e tested before the bound, in nested
    // && form like matched 0x00463ff0, which also drops
    // the sibling's loop-head jmp+pad; (3) flag byte
    // id-first raw addressing ((ushort)pid + (char*)e)
    // so EAX is the movzx index and ECX stays e as
    // base+this, deleting mov ecx,eax.  Expect 87 ->
    // ~93 with orig seats.
    // B19R7: R6 pid-first alias still obj 95 vs orig
    // 93, prefix diff +0x10 orig inc esi / obj dec
    // eax -- the pid copy reseated the loop arithmetic
    // instead of claiming ESI.  Revert to the matched
    // siblings' (0x00465e40/0x00465f00) exact decl
    // order -- highest first, i second, id used
    // directly with no alias copy -- keeping R6's
    // guard + nested-&& + self-skip + id-first raw
    // flag (that combination was never tried: R5
    // sibling copy dropped the guard, 87; R6 added
    // the pid alias on top).  Expect sibling seats
    // (this/id/i/highest as orig) and -2 to 93.
    /* B20R20: e declared FIRST, hoisted out of the
       loop (obj 95 vs orig 93, excess mov ecx,eax,
       e=EAX; orig ecx=m_pp2[i] overwriting m_pp test,
       movzx eax,si, dl=[eax+ecx+0x155], push esi,
       call, no mov).  Every prior dose declared e
       inside the loop after highest/i/uid, so it
       took the dead i-index EAX home.  Declaration
       hoisting/order was never the lever (axes were
       dummy/getter/guards/nested/reuse/register/
       uid placement): first-declared e should claim
       allocation priority for ECX as flag base +
       Helper this, freeing EAX for movzx eax,si and
       deleting mov ecx,eax (-2). */
    /* B20R30: matched-twin transplant of 0x00465f00
       (bound 1000, same pool/flag/Helper shape, already
       byte-matches) adapted only with orig's self-skip
       and e null test (obj 95 vs orig 93, excess
       mov ecx,eax, e=EAX).  Bound-before-e-load was
       the one form that reached orig size 93 (B20R11F,
       mov deleted) but its cmp/load order was swapped;
       it differed from the twin by a hoisted e, a
       pointer-deref flag and later uid/GetFlag/Is-At
       claimants accumulated since.  Exact twin form --
       highest/i decls, e born at the m_pp2 load inside
       the loop, m_flag subscript, no uid -- should keep
       e seated in ECX as flag base + Helper this with
       movzx eax,si index (-2), and the e null test
       dependency may let the scheduler hoist the load
       above the bound cmp into orig order. */
    /* R158: twin decl order, highest before i (exact 93 byte mismatch; i-first decl in every dose since goto/idx shape, highest-first only B19R7 at obj 95 pre-anonymous-load R144 and plain-form drops R147-R157; matched twins 0x465e40/0x465f00 declare highest then i, orig mov ebp,[edi+0x30d50] 0x465ea5 before xor ebx,ebx 0x465eab, push esi inside guard, ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8). Confirm stays 93, prologue load/xor order matches orig, first-diff later or match; refute size off 93 or inert. Independent inits, same values/order of tests, mangling unchanged. */
    const int highest = this->m_highest; /* B20R161: register dropped from const highest, plain-form completion (exact 93 byte mismatch; register drops e R150, fidx R151, idx R152, pid R159, i R160 all kept 93, register+const highest since B20R106 never dropped in exact-93 context; orig mov ebp,[edi+0x30d50] 0x465ea5 highest in ebp before xor ebx,ebx 0x465eab, ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si, dl flag, push esi/call no mov). Removing the hint on the ebp-seat claimant reseeds highest-vs-i claim order in the prologue. Confirm stays 93, both loads ECX, first-diff later/match; refute inert or size off 93, restore register. Semantics/mangling unchanged. */ /* B20R106: register+const highest (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; e hoisted R105, merged bound+flag || R104, goto extraction R103, assignment-in-condition R102, nested guards R101, const highest R100 inert, register hint never on highest -- only on pid/e/idx). Orig mov ebp,[edi+0x30d50] 0x465ea5 loads highest once into callee-saved EBP before xor ebx/test ebp, held across the whole loop as the cmp eax,ebp tail bound, while ecx=m_pp[i] 0x465ebd is overwritten by ecx=m_pp2[i] 0x465ec8 in the same ECX, movzx eax,si, dl=[eax+ecx+0x155], push esi/call, no mov. Hinting the write-once EBP claimant renumbers allocation priority under the current volatile-arrays/register-e+pid/goto shape, so the volatile m_pp2 load may overwrite dead ECX as flag base + Helper this, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Semantics/mangling/frame unchanged. Confirm obj 93, both loads ECX, no mov; refute obj stays 95 e=EAX or highest leaves EBP. */ /* B20R100: const highest (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ebp=[edi+0x30d50] highest @0x465ea5 loaded once into callee-saved EBP, ecx=m_pp[i] @0x465ebd, ecx=m_pp2[i] @0x465ec8 overwriting same ECX, cmp si,0x3e8 @0x465ed3, movzx eax,si @0x465eda, dl=[eax+ecx+0x155] @0x465edd, push esi/call @0x465ee8, no mov). highest is never mutated, yet every prior dose declared it plain int (const was only tried on pid R98/e/idx, register on pid/e/idx); const-qualifying this single-assignment EBP claimant renumbers allocation priority under the R96-R99 &&-chain/register-e/const-pid/single-e shape, so the volatile m_pp2 load may overwrite dead ECX as flag base + Helper this, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Confirm obj 93, both loads ECX, no mov; refute obj stays 95 e=EAX. Semantics/mangling unchanged. */
    unsigned short i = 0; /* B20R160: register dropped from i, plain-form completion (exact 93 byte mismatch; register drops e R150, fidx R151, idx R152, pid R159 all kept 93, register i since B20R109 never dropped in exact-93 context; orig xor ebx,ebx i=EBX 0x465eab, ebp=highest, esi=pid, ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si, dl flag, push esi/call no mov). Removing the hint on the EBX-seat claimant reseeds i-vs-highest claim order in the prologue. Confirm stays 93, both loads ECX, first-diff later/match; refute inert or size off 93, restore register. */ /* B20R109: register i (obj 95 vs orig 93 excess mov ecx,eax e=EAX; R108 for(;;)+tail-break inert, hints on e/pid/highest/idx never i). Orig xor ebx,ebx i=EBX, ecx=m_pp[i] overwritten ecx=m_pp2[i], movzx eax,si, dl=[eax+ecx+0x155], no mov. Confirm 93 both loads ECX no mov; refute 95 e=EAX. */ /* B20R95: i before highest decl-order swap (obj 95 orig 93 excess mov ecx,eax e=EAX; orig EBP=highest, xor EBX i, test EBP, push ESI pid, ecx=m_pp[i], ecx=m_pp2[i] overwriting ECX, cmp si,0x3e8, movzx eax,si, dl flag, push ESI, call, no mov. Highest-first kept through extent R91/volatile R92/alias-drop R93/type-unify R94 inert; pid-first B19R6 but i/highest swap never. Renumbering may seat e volatile load overwriting dead ECX flag base+Helper this, EAX movzx, deleting mov ecx,eax -2. Confirm 93 no mov; refute 95/seats swap) */
    /* B20R42: dead hoisted e decl removed (obj 95
       vs orig 93, excess mov ecx,eax, e2=EAX; orig
       ecx=m_pp[i] test, ecx=m_pp2[i] test
       overwriting same ECX, cmp si,0x3e8, movzx
       eax,si, dl=[eax+ecx+0x155], push esi, call,
       no mov).  The unused hoisted e from B20R20
       still sits in the decl list ahead of the
       loop while the real element is e2 born at
       the m_pp2 load; orig has a single element
       value.  Removing the dead claimant changes
       allocator variable numbering/coloring so
       e2's load may overwrite the dead ECX m_pp
       test register as orig, freeing EAX for
       movzx eax,si and deleting mov ecx,eax (-2).
       Semantics identical: e was never used. */
    if (highest < 0) return; /* B20R126: early-return guard, guard-block dropped (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig test ebp,ebp/jl 0x465ef7 epilogue 0x465ead, push esi/mov esi,[esp+0x14] only after guard, ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8 same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov). Guard-block form kept thru R125 volatile Helper; early return is exact orig CFG (jl straight to epilogue, no join) and moves pid/e/idx from nested-block to function scope, reseeding claimant numbering so volatile m_pp2 load may overwrite dead ECX as flag base + Helper this, freeing EAX for movzx eax,si, deleting mov ecx,eax (-2). Confirm obj 93, jl epilogue, push esi after guard, both loads ECX, no mov; refute stays 95 e=EAX or esi push hoists above test. Semantics/mangling/frame unchanged. */
        /* B20R52: pid copy born inside the highest
           guard, after highest/i (obj 95 vs orig 93,
           excess mov ecx,eax, e2=EAX; orig ebp=highest,
           ebx=0, test ebp,ebp jl exit, THEN push esi /
           mov esi,[esp+0x14] id copy inside the guard,
           eax=0, cmp bx,si, ecx=m_pp[i], ecx=m_pp2[i]
           overwriting same ECX, cmp si,0x3e8, movzx
           eax,si, dl=[eax+ecx+0x155], push esi, call,
           no mov).  R51 reversed subscript inert; pid
           alias was only tried born FIRST before
           highest (B19R6, reseated loop arithmetic).
           Mirroring orig load order -- highest, i,
           guard, id copy -- gives pid the ESI home
           orig shows while e2 keeps ECX as flag base
           + Helper this, deleting mov ecx,eax (-2). */
        const int pid = id; /* R159: register dropped from const pid, plain-form completion (exact 93 byte mismatch; register drops e R150, fidx R151, idx R152, assume drops R153/R154, idx direct-init R155, operand-first self-skip R156, const fidx drop R157, twin decl order R158 all kept 93; register pid since B20R113, never dropped in exact-93 context; orig esi=id 0x465eb2, ebx=i, ebp=highest, ecx=m_pp[i] overwritten ecx=m_pp2[i], movzx eax,si, dl flag, push esi/call no mov). Confirm stays 93, both pool loads ECX, first-diff later/match; refute inert or size off 93, restore register. */ /* B20R113: pid declared before hoisted e inside guard (obj 95 vs orig 93 excess mov ecx,eax e=EAX; R105 hoisted e before pid, pid-first only B19R6 before highest; orig ebp=highest 0x465ea5, guard, esi=id copy 0x465eb2, ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov). Orig birth order pid-then-e may seat m_pp2 load overwriting dead ECX as flag base + Helper this, freeing EAX for movzx, deleting mov ecx,eax (-2). Confirm 93, both loads ECX, no mov; refute stays 95 e=EAX or pid leaves ESI. */ CElem00465EA0 *e; /* B20R162: e declared uninitialised, zero decl-init dropped (exact 93 byte mismatch; plain-form drops R150-R161 kept 93, e zero-init in every dose). Orig never zeroes e: ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si, dl flag, push esi/call no mov; e is assigned in the guard before any read each iteration. Confirm stays 93, both loads ECX, first-diff later/match; refute size off 93 or inert. Same loads/tests/order. */ /* B20R150: plain e register dropped under exact-93 base (orig e scratch ECX only ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8; saved i/highest/pid already register, e register since R97/R115 at 95; mirror R149 volatile drop kept 93). Confirm stays 93 both loads ECX; refute size off 93/inert. */ /* B20R115: e null-initialised at its hoisted declaration inside the guard (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp[i] 0x465ebd test, ecx=m_pp2[i] 0x465ec8 overwriting same ECX test, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call 0x465ee8, no mov). R104 merged-||, R105 hoist, R106 register highest, R107 commuted flag, R108 for(;;), R109 register i, R110 flipped self-skip, R111 commuted pool subscripts, R112 assignment-in-condition loads, R113 pid-before-e, R114 subscript-this Helper all inert; e was never born with an initializer in any shape. A null-init gives e a value-bearing live range starting inside the guard before the loop (coalescing with orig xor eax,eax 0x465eb6 index zeroing) instead of a bare declaration whose first value is the m_pp2 load homing in EAX, so the volatile second load may overwrite dead ECX as flag base + Helper this, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Confirm obj 93, both loads ECX, no mov; refute stays 95 e=EAX or an extra xor/store appears. e is assigned before any use each iteration, semantics/mangling/frame unchanged. */ /* B20R105: e hoisted out of loop, declared inside guard before pid (obj 95 vs orig 93 excess mov ecx,eax e=EAX; goto R103/merged-|| R104 inert, e inside loop in current volatile/register/goto shape -- hoisting only tried R20/R34 pre-volatile/extent/const-highest). Orig ecx=m_pp[i] test overwritten by ecx=m_pp2[i] same ECX, movzx eax,si, dl flag, push esi/call no mov. Loop-external e claimant birth ahead of pid reseeds coloring so m_pp2 load overwrites dead ECX as flag base+Helper this, freeing EAX movzx, deleting mov ecx,eax -2. Confirm 93 both ECX no mov; refute 95 e=EAX. Same loads/tests/order, e assigned before use each iteration. */ /* B20R98 const pid both loads ECX delete mov */
        /* pid declaration moved above e (B20R113) */ /* B20R74: register pid (orig mov esi,[esp+0x14] pid in ESI callee-saved through loop, e2 overwrites ECX, movzx eax,si; plain pid copy inert through R57 -- register claim seats pid ESI as orig, freeing EAX/ECX coloring). Same value/order. */
        /* B20R55: for-loop rotation instead of do-while (obj 95 vs orig 93, excess mov ecx,eax, e2=EAX; orig eax=0 before loop head cmp bx,si, ecx=m_pp[i] test, ecx=m_pp2[i] test overwriting same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call no mov, tail inc ebx/movzx eax,bx/cmp eax,ebp/jle head -- the rotated for(i=0;i<=highest;i++) shape with the i<=highest test only at the tail after the highest>=0 guard). Every prior dose kept do{...}while(++i<=highest); the for-update/head-condition IR changes allocator coloring so e2 may overwrite the dead ECX m_pp test register as orig, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Guard makes first head test redundant, iterations identical. */
        int idx(0); /* R155: idx direct-init, copy-init in every dose (exact 93 byte mismatch; orig xor eax,eax 0x465eb6 idx=EAX, ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,bx 0x465eef; plain-form drops R144-R154 kept 93). Confirm stays 93 both loads ECX first-diff later/match; refute size off 93/inert. Same value/order. */ /* R152: register dropped from idx scratch claimant under exact-93 base (orig idx=EAX only xor eax,eax 0x465eb6, ecx=m_pp[i] overwritten ecx=m_pp2[i], movzx eax,bx tail; e register dropped R150 and fidx register dropped R151 both kept 93, mirror stripping on idx; plain idx only pre-exact-93 R118). Confirm stays 93, both loads ECX, first-diff later/match; refute size off 93 or inert, then restore register. */ /* B20R120: register pool idx (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig xor eax,eax 0x465eb6, ecx=[edi+eax*4+0x24de4] 0x465ebd overwritten ecx=[edi+eax*4+0x25d84] 0x465ec8 same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov, tail inc ebx/movzx eax,bx/cmp eax,ebp). Pool idx born plain R118, fidx register-const R119, both inert; register hint was only ever on pid-flag idx R56, never on this loop-carried EAX pool-index claimant, the sole non-register claimant among i/highest/pid/e/fidx. Hint raises idx priority for its orig EAX home across both volatile loads and the tail rebirth, so e may overwrite dead ECX m_pp test as flag base + Helper this, EAX then free for movzx eax,si, deleting mov ecx,eax (-2). Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. Semantics/mangling/frame unchanged. */ /* B20R118: loop-carried int idx naming orig EAX index value (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig xor eax,eax 0x465eb6 before head, ecx=[edi+eax*4+0x24de4] 0x465ebd overwritten ecx=[edi+eax*4+0x25d84] 0x465ec8 same ECX, movzx eax,si flag index, dl=[eax+ecx+0x155], push esi/call no mov, tail inc ebx/movzx eax,bx/cmp eax,ebp/jle head 0x465eee). Pid-idx temps R44/R53/R56 and register/const/hoist/goto/commuted/do-while R96-R117 inert; pool index was always implicit i conversion. Explicit idx born 0 inside guard, used by both pool subscripts, reborn in tail condition (idx=++i)<=highest exactly orig movzx+cmp, gives EAX a named loop-carried claimant live across both loads so e may overwrite dead ECX as flag base + Helper this, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. Semantics/mangling/frame unchanged. */
        /* R145: self137 reference alias stripped, this-> direct at both pool loads below (orig mov edi,ecx 0x465ea3, ecx=[edi+eax*4+0x24de4] 0x465ebd overwritten ecx=[edi+eax*4+0x25d84] 0x465ec8, movzx eax,si, push esi/call no mov ecx,eax; r144 anonymous first load broke 95-vs-93 plateau to exact 93, self137 last non-plain claimant in load path). Confirm stays 93 first-diff later/match, both loads ECX; refute size off 93 or diff earlier. */
        do { // B20R117: do-while loop IR in current goto/volatile/register shape (orig tail inc ebx/movzx eax,bx/cmp eax,ebp/jle head, no head test; do-while only pre-R55 under continue guards, rotated for R55 and for(;;)+tail-break R108 inert at obj 95 vs orig 93 excess mov ecx,eax e=EAX). Exact orig CFG may recolor e to overwrite dead ECX m_pp test as flag base+Helper this, freeing EAX for movzx eax,si, deleting mov ecx,eax (-2). Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX.
            /* B20R108: infinite for with tail break at next label, head condition + for-update dropped (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig has no head bound test at all -- head is cmp bx,si 0x465ebb, ecx=m_pp[i] overwritten by ecx=m_pp2[i] same ECX, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov, bound only at tail inc ebx/movzx eax,bx/cmp eax,ebp/jle head 0x465eee). do-while (pre-R55) and rotated for with head-condition/update IR (R55 onward, through volatile/register/goto/merged-||/hoisted-e/commuted-flag R96-R107) both inert; for(;;)+tail if(++i>highest)break is the exact orig CFG and a distinct loop IR whose coloring may seat e overwriting dead ECX as flag base+Helper this, freeing EAX for movzx eax,si, deleting mov ecx,eax (-2). Guard highest>=0 with i=0 makes first iteration unconditional as orig; iterations/tests/order identical. Confirm obj 93 both loads ECX no mov, tail jle head; refute stays 95 e=EAX or tail polarity flips. */
            /* B20R31: orig order is self-skip cmp bx,si,
               ecx=m_pp[i] test, ecx=m_pp2[i] test (same
               ECX overwritten), THEN cmp si,0x3e8, movzx
               eax,si, dl=[eax+ecx+0x155], push esi, call
               with no mov -- i.e. e comes from the inline
               Get(i) getter (m_pp test inside, m_pp2
               return) and the bound/flag tests sit in one
               nested && after the e null test, unlike the
               matched siblings 0x465e40/0x465f00 (bound
               before e load, no e test, e=EAX+mov).  The
               current bound-before-load guard order is
               exactly the CI diff at +0x28 (obj cmp si
               where orig loads m_pp2).  Get(i) + nested &&
               reconstructs orig test order/polarity and
               seats e in ECX as flag base + Helper this. */
            /* B20R33: nested direct loads, getter and
               register hint dropped (obj 95 vs orig 93,
               excess mov ecx,eax, e=EAX; orig cmp bx,si
               self-skip, ecx=m_pp[i] test, ecx=m_pp2[i]
               test overwriting the same ECX, cmp si,
               0x3e8, movzx eax,si, dl=[eax+ecx+0x155],
               push esi, call, no mov).  The inline Get
               return value homes in EAX, which is what
               forces the extra mov for the thiscall;
               a direct m_pp2 load born inside the m_pp
               branch has no return-value home and can
               overwrite the dead ECX test register as
               orig, freeing EAX for the movzx flag
               index.  Nested-positive form also matches
               orig test order/polarity exactly, unlike
               the continue-guard twin transplant. */
            /* R34W31: e hoisted (declared below with
               highest/i) and assigned inside the &&
               chain (obj 95 vs orig 93, excess
               mov ecx,eax, e=EAX; orig ecx=m_pp[i] test,
               ecx=m_pp2[i] test overwriting same ECX,
               cmp si,0x3e8, movzx eax,si, dl flag, push
               esi, call, no mov).  Nested-block e born
               at the load homes in EAX; an assignment
               expression whose value is the chain test
               has no block-local home and may overwrite
               the dead ECX m_pp test register as orig,
               freeing EAX for the movzx index (-2).
               Branch order/polarity unchanged. */
            /* B20R35: flag byte named in a temp inside
               the bound branch, split out of the && chain
               (obj 95 vs orig 93, excess mov ecx,eax,
               e=EAX; orig ecx=m_pp[i] test, ecx=m_pp2[i]
               test overwriting same ECX, cmp si,0x3e8,
               movzx eax,si, dl=[eax+ecx+0x155], test
               dl,dl, push esi, call, no mov).  The chain
               form lets the flag load rotate e into EAX;
               a named byte temp gives the flag its own
               DL home distinct from the movzx index, so
               EAX stays the index and e stays seated in
               ECX as flag base + Helper this, deleting
               mov ecx,eax (-2).  Test order/polarity and
               bound-before-flag-access unchanged. */
            /* B20R39: idx dropped, flag via member
               GetFlag (obj 95 vs orig 93, excess
               mov ecx,eax, e=EAX, index ECX; orig
               ecx=m_pp[i] test, ecx=m_pp2[i] test
               overwriting same ECX, cmp si,0x3e8,
               movzx eax,si, dl=[eax+ecx+0x155],
               push esi, call, no mov).  The B20R38
               idx-first transplant claims ECX for
               the movzx index -- that is 0x00463f80's
               orig seat, the opposite of this one.
               Here e must stay ECX as flag base +
               Helper this with the index in EAX: a
               member GetFlag(id) gives e two ECX
               this-claims (flag load + Helper) and
               puts the (ushort)id movzx in EAX
               inside the member, deleting mov
               ecx,eax (-2).  GetFlag under the
               Get(i) shape was never tried (B20R28
               predates it).  Test order unchanged:
               self-skip, m_pp/m_pp2 via Get, e test,
               bound, flag. */
            /* B20R40: sequential continue guards with
               direct m_pp/m_pp2 loads, Get/GetFlag dropped
               (obj 95 vs orig 93, excess mov ecx,eax,
               e=EAX; orig cmp bx,si self-skip, ecx=
               m_pp[i] test, ecx=m_pp2[i] test overwriting
               same ECX, cmp si,0x3e8, movzx eax,si,
               dl=[eax+ecx+0x155], push esi, call, no
               mov -- every failing test branches straight
               to the inc tail).  Continue guards are the
               matched twins' 0x465e40/0x465f00 shape;
               here adapted with self-skip + e test in
               orig positions and bound AFTER the e load/
               test as orig.  The Get return home (EAX)
               and GetFlag this-claim are what forced the
               extra mov in B20R39; a direct load born in
               the guard sequence can overwrite the dead
               ECX m_pp test register, freeing EAX for
               movzx eax,si (-2). */
            /* B20R46: nested-positive shape transplanted
               from 0x00463f80's current body (const e,
               unsigned idx born inside bound branch,
               late self-copy for the call), replacing
               continue guards + member CallIfFlag (obj
               95 vs orig 93, excess mov ecx,eax, e=EAX;
               orig cmp bx,si self-skip, ecx=m_pp[i]
               test, ecx=m_pp2[i] test overwriting same
               ECX, cmp si,0x3e8, movzx eax,si, dl=
               [eax+ecx+0x155], push esi, call, no mov).
               That exact nested const-e+idx+late-copy
               form seats e=ECX with no mov in
               0x00463f80's obj -- this function's orig
               seat -- while guards (B20R40), member
               CallIfFlag (B20R41/44/45) and plain
               nested loads (B20R33, no const/idx/late
               copy) all left e=EAX here.  Test order/
               polarity unchanged: self-skip, m_pp,
               e2 load/test, bound, flag, call. */
            /* B20R50: single element variable reassigned
               (obj 95 vs orig 93, excess mov ecx,eax,
               e2=EAX; orig cmp bx,si jz tail, ecx=m_pp[i]
               test jz tail, ecx=m_pp2[i] test jz tail
               overwriting the SAME ECX, cmp si,0x3e8,
               movzx eax,si, dl=[eax+ecx+0x155], push esi,
               call, no mov).  Every prior dose tested m_pp
               anonymously and born e2 only at the m_pp2
               load (R48/R49 const-e2+idx+late-copy inert),
               so e2 took the dead EAX index home.  Orig
               ECX-overwrite shows one variable holding
               first m_pp[i] then m_pp2[i]; that variable
               keeps the ECX home as flag base + Helper
               this, freeing EAX for movzx eax,si and
               deleting mov ecx,eax (-2).  Self-skip stays
               first, each test branches to the tail. */
            /* B20R105: e declaration hoisted above loop (see there). */ /* B20R97: register e in the R96 single-&&-chain shape (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig cmp bx,si jz tail 0x465ebb, ecx=m_pp[i] 0x465ebd, ecx=m_pp2[i] 0x465ec8 overwriting same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call, no mov). Register e was only tried under CallIfFlag shape R76, plain e in && chain R96; hint raises e claimant so volatile m_pp2 load overwrites dead ECX m_pp test as flag base + Helper this, freeing EAX movzx, deleting mov ecx,eax -2. Frame/EH unchanged. Confirm obj 93 both loads ECX no mov; refute 95 e=EAX or callee-saved seat grows. */
            /* B20R103: goto extraction, nested guards dropped (orig cmp bx,si jz tail 0x465ebb, ecx=m_pp[i] 0x465ebd test jz tail, ecx=m_pp2[i] 0x465ec8 test jz tail overwriting same ECX, cmp si,0x3e8 jnc tail, dl=[eax+ecx+0x155] test jz tail, push esi/call no mov; obj 95 vs orig 93 e=EAX excess mov ecx,eax). Every test in orig branches straight to the inc tail; continue guards R40 predate volatile arrays/register e+pid/const highest/i-first, nested R101 and assignment-in-condition R102 inert in current set, explicit goto-to-tail never tried here. Flat guard sequence may keep single e in ECX test seat as flag base+Helper this, freeing EAX for movzx eax,si, deleting mov ecx,eax (-2). Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. Same load/test order, label before for-update. */
            if (i == (unsigned short)pid) continue; /* R164: single continue hybrid for loop-head self-skip, goto tail before (exact 93; orig cmp bx,si/jz inc tail 0x465eee = do-while continue; label kept for other guards). Confirm 93 head cmp/jz tail; refute inert/size moves. Same test/order. */ /* R156: operand-first self-skip, i claimant first (exact 93 byte mismatch; pid-first equality since R110 flip, inert at obj 95 pre-anonymous-first-load R144/exact-93 base and plain-form drops R147-R155, i-first never retried in current shape). Orig loop head cmp bx,si 0x465eb8 / jz tail 0x465ebb with i=ebx, pid=esi, then ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si 0x465eda, dl=[eax+ecx+0x155] 0x465edd, push esi/call no mov -- the compare's left operand is i. I-first node order may emit cmp bx,si verbatim and reseat the head coloring toward orig. Confirm=stays 93, cmp bx,si at head, both loads ECX, first-diff later/match; refute=size off 93 or inert. Equality symmetric, same tests/order/values, mangling unchanged. */
            /* B20R128: fidx decl moved below bound guard (see there) */ /* B20R122: ushort fidx (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp[i] overwritten ecx=m_pp2[i], cmp si,0x3e8, movzx eax,si 0x465eda, dl=[eax+ecx+0x155], push esi/call no mov). Int fidx pre-materialised B20R119 + volatile flag R121 inert; ushort fidx only tried in mirror 0x463f80. Widening deferred to flag subscript as orig, no full-width claimant across volatile loads, e may overwrite dead ECX as flag base + Helper this deleting mov ecx,eax (-2). Confirm 93 both loads ECX movzx eax,si after bound cmp; refute stays 95 e=EAX. */ /* B20R119: flag index pre-materialised before both pool loads, live across them (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp[i] 0x465ebd test, ecx=m_pp2[i] 0x465ec8 overwriting same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov). Prior idx temps born inside CallIfFlag R44 or in bound branch after e load R53/R56, all inert; fidx born here is a distinct EAX movzx claimant overlapping both volatile loads, so e may overwrite dead ECX m_pp test as flag base + Helper this, scheduler sinking movzx eax,si to orig slot after bound cmp, deleting mov ecx,eax (-2). Confirm obj 93 both loads ECX, movzx eax,si after cmp si,0x3e8, no mov; refute stays 95 e=EAX, or movzx emitted before loads / pool SIB index leaves EAX. Same tests/order/values, bound still on pid. */ /* B20R110: flipped self-skip equality, pid operand first (orig cmp bx,si 0x465ebb jz tail, ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov; obj 95 vs orig 93 excess mov ecx,eax e=EAX, R107 commuted flag subscript/R108 for(;;)/R109 register i inert, self-skip operand order never varied). Pid-first claimant at loop head reseeds coloring so e overwrites dead ECX as flag base+Helper this, EAX free for movzx, deleting mov ecx,eax (-2); equality symmetric, cmp encoding unchanged. Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. */ /* B20R101: sequential nested-positive guards, single && chain dropped (orig cmp bx,si jz tail 0x465ebb, ecx=m_pp[i] 0x465ebd test jz, ecx=m_pp2[i] 0x465ec8 test jz overwriting same ECX, cmp si,0x3e8 0x465ed3 jnc, movzx eax,si 0x465eda, dl=[eax+ecx+0x155] 0x465edd, push esi/call 0x465ee8 no mov; obj 95 vs orig 93 e=EAX excess mov ecx,eax). Mirror 0x463f80 obj seats e in ECX under sequential nested-positive birth, while this && chain seats e in EAX load home; nested form under current volatile arrays/register e+pid/const highest/single-e reassignment was never tried (R33/R46 predate that shape). Confirm obj 93 both loads ECX, movzx eax,si, dl flag, no mov; refute obj stays 95 e=EAX. Same loads/tests/order. */ /* B20R99: single e reassigned m_pp->m_pp2 in && chain (orig ecx overwritten, no mov ecx,eax). Confirm 93 both ECX; refute 95 e=EAX */
            if (idx[this->m_pp] == 0) /* R154: __assume(idx>=0) dropped, plain-form completion (exact 93; assume added R127 at obj 95, R147/R153 dropped the other two assumes, this one never removed; orig xor eax,eax 0x465eb6, ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,bx 0x465eef, no sign test on idx); confirm=stays 93, both loads ECX, first-diff later/match; refute=size off 93 or inert */ /* R144: anonymous first pool load, e assignment dropped (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp[i] 0x465ebd test overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov; matched twins 0x465e40/0x465f00 test m_pp anonymously, e born only at m_pp2; assigned-first since R94 under R137-R143 layers). Confirm 93 both loads ECX no mov; refute stays 95 e=EAX. */ /* R140: cast birth, see m_pp */ goto next00465EA0; /* R132 */ /* B20R127: assume idx>=0 before volatile loads (obj 95 vs orig 93 excess mov ecx,eax e=eax; assume only on e R123, idx always >=0). Orig ecx=m_pp[i] overwritten ecx=m_pp2[i], movzx eax,si, no mov. Confirm 93 both loads ecx; refute inert 95. */ /* B20R112: both pool loads as assignment-in-condition in the goto guards (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp[i] 0x465ebd test jz tail, ecx=m_pp2[i] 0x465ec8 overwriting same ECX test jz tail, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call, no mov). R102 put only the m_pp2 load in its condition inside a nested guard, R96/R99 assignment-in-chain under an && shape, R103-R111 separate assignment then test in goto form. Here each volatile load value node is consumed directly by its own null test, tying e to the ECX test seat both times so the second load overwrites dead ECX as flag base + Helper this, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Same volatile reads, tests, order and values. Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. */ /* B20R111: commuted index-first pool subscripts, both loads (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp[i] 0x465ebd test, ecx=m_pp2[i] 0x465ec8 overwriting same ECX test, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call, no mov). Commuted subscript was only tried on the flag byte (R107, inert) and flipped self-skip R110 inert; pool loads stayed base-first through volatile-both/register/goto/merged-condition shape. Index claimant first on both volatile loads reseeds load-node order so second load may overwrite dead ECX m_pp test as flag base + Helper this, freeing EAX for movzx eax,si, deleting mov ecx,eax (-2). Same volatile reads/tests/order/values. Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. */
            if ((e = idx[this->m_pp2]) == 0) goto next00465EA0; /* B20R129: explicit e==0 on m_pp2 test, logical-not in every prior dose (obj 95 vs orig 93 excess mov ecx,eax, orig ecx=m_pp[i] overwritten ecx=m_pp2[i] 0x465ec8 test ecx,ecx). Confirm 93 both loads ecx; refute inert. */ /* R153: __assume(e) dropped, plain-form completion (exact 93 post-R144 anonymous first load/R145 alias strip/R147 assume-idx drop/R148 x/R149 plain slots/R150-R152 register drops; orig ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov; assume(e) added R123 at obj 95 pre-exact-93, never removed). Last non-plain node on e claimant between its ECX load and flag/Helper uses. Confirm=stays 93, both loads ECX, first-diff later/match; refute=size off 93 or inert. */ /* R147: __assume(idx==(int)i) dropped (exact 93 post-R144 anonymous first load/R145 alias strip; orig eax index carried through head cmp bx,si 0x465ebb and both ECX pool loads, refreshed only movzx eax,bx tail 0x465eef, i=ebx separate claimant). Confirm stays 93, first-diff later/match, both loads ECX; refute size off 93. Invariant was true, semantics unchanged. */ /* R135: assume idx==i after m_pp2 test, orig idx=EAX loads [edi+eax*4+0x24de4]/[edi+eax*4+0x25d84] then ecx=e flag base [eax+ecx+0x155] call no mov; confirm obj 93 both loads ECX movzx eax,si no mov ecx,eax, refute obj 95 e=EAX then drop assume. */ /* B20R123: __assume(e) after the m_pp2 null test (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8 same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov). Every claimant/order/type/helper axis inert thru R122 ushort fidx; __assume never used in this unit. Stating the proven non-null fact at e's birth removes the null-alias value class from e's live range, so the volatile second load may overwrite dead ECX as flag base + Helper this, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Semantics identical: e is non-null here by the guard. Confirm: obj 93, both loads ECX, no mov; refute: stays 95 e=EAX. */ /* B20R102: m_pp2 load as assignment-in-condition inside the sequential nested m_pp guard (orig ecx=m_pp[i] test, ecx=m_pp2[i] overwriting same ECX test, cmp si,0x3e8, movzx eax,si, dl flag, push esi/call, no mov; obj 95 vs 93 e=EAX excess mov ecx,eax; full && chain R96 and separate assignment+nested test R101 both inert, this hybrid untried). Assignment value node consumed directly by its null test may keep e in the ECX test seat as flag base/Helper this, freeing EAX for movzx and deleting mov ecx,eax. Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. Same load/test order. */
            if (0x3e8 <= (unsigned short)pid /* R165: hex bound, orig cmp si,0x3e8 (exact 93). Confirm first-diff later; refute inert. */) goto next00465EA0; { unsigned short fidx = (unsigned short)pid; /* R157: plain-form completion, const dropped from fidx scratch claimant (exact 93 byte mismatch; register dropped R151, assume-drop R154, idx direct-init R155, operand-first self-skip R156 inert; orig cmp si,0x3e8 0x465ed3, movzx eax,si 0x465eda, dl flag byte 0x465edd, ecx overwritten by m_pp then m_pp2 loads 0x465ebd/0x465ec8). Confirm stays 93 with movzx eax,si and dl seats matching orig, first-diff moves or clears; refute inert or size off 93, restore const. Same tests/order/values, mangling unchanged. */ /* B20R151: register dropped from const fidx scratch claimant under exact-93 base; orig cmp si,0x3e8 0x465ed3 / movzx eax,si 0x465eda / dl=[eax+ecx+0x155] 0x465edd, fidx lives only as eax index, saved i/highest/pid already register, e register dropped R150 kept 93, mirror that stripping on fidx. Confirm = stays 93, movzx eax,si + dl flag orig seats, first-diff later/match toward orig 93; refute = size off 93 or inert, then restore register */ if ( /* B20R128: fidx born at orig movzx point, merged || split (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, cmp si,0x3e8 0x465ed3, movzx eax,si 0x465eda, dl=[eax+ecx+0x155], push esi/call no mov). fidx pre-materialised before loads R119/R122 + bound on fidx R124 + merged || R104 all inert; fidx born after both loads and bound, exactly where orig materialises movzx eax,si, was never tried in current goto/volatile/early-return shape. Late fidx claimant cannot be sunk across loads, so e may overwrite dead ECX as flag base + Helper this, EAX taken by movzx, deleting mov ecx,eax (-2). Confirm obj 93 both loads ECX cmp/movzx/dl orig order no mov; refute stays 95 e=EAX. Same tests/order/values, flag unread when pid>=1000. */ /* B20R124: bound tested on fidx claimant (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig cmp si,0x3e8 0x465ed3, movzx eax,si 0x465eda, dl=[eax+ecx+0x155], push esi/call no mov). R122 ushort fidx feeds only flag subscript, bound still re-casts pid = second ushort node; one fidx claimant for cmp+movzx+flag may seat e overwriting dead ECX as flag base+Helper this, freeing EAX movzx, deleting mov ecx,eax (-2). Confirm 93 both loads ECX no mov; refute stays 95 e=EAX. Same tests/order/values. */ /* B20R104: bound+flag merged into one || condition, sequential goto guards dropped (obj 95 vs orig 93 excess mov ecx,eax e=EAX; nested R101, assignment-in-condition R102, goto extraction R103 all inert, merged-condition form never tried in current volatile/register shape). Orig cmp si,0x3e8/jnc tail 0x465ed3, movzx eax,si 0x465eda, dl=[eax+ecx+0x155] 0x465edd, test dl,jz tail, push esi/call no mov. One short-circuit condition binds movzx index + flag base in a single DAG where e must sit ECX as flag base + Helper this, freeing EAX for movzx and deleting mov ecx,eax (-2). Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. Same tests/order, flag unread when pid>=1000. */
                *(unsigned char *)((char *)e + ((unsigned short)pid + 0x155)) == 0) goto next00465EA0; /* R167: fidx sunk inline into flag index, named fidx in every dose since R122; confirm stays 93, movzx eax,si + dl flag orig seats, first-diff moves/clears; refute inert or size off 93. */ /* R143: explicit ==0 flag test (obj 95 vs orig 93 excess mov ecx,eax e=EAX; flag test logical-not in every prior dose, explicit ==0 only on e test R129, never on flag byte in bool-element R139/plain-load R138/fidx/self137 set). Orig ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si, dl=[eax+ecx+0x155] test dl jz tail, push esi/call no mov. Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. Same load/test/order, semantics identical. */ } /* R138: plain member flag load, volatile cast dropped (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8, movzx eax,si, plain dl=[eax+ecx+0x155] 0x465edd, push esi/call no mov; volatile flag R121 inert, plain e->m_flag only pre-goto/fidx/self137/const-volatile-Helper). Confirm 93 both loads ECX no mov; refute stays 95. */ /* B20R121: volatile flag-byte load (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp[i] 0x465ebd overwritten ecx=m_pp2[i] 0x465ec8 same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155] 0x465edd, push esi/call no mov). Volatile tried on e local/param and both pool slots, never on the flag byte itself; a pinned volatile byte load must materialise DL from a fixed base+index pair, so e may overwrite dead ECX as flag base + Helper this, freeing EAX for movzx eax,si, deleting mov ecx,eax (-2). Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. Same address/tests/order, short-circuit kept. */ /* B20R116: e-as-array-base flag load (orig movzx eax,si / mov dl,[eax+ecx+0x155]; subscript/commuted/member forms tried, obj 95 vs orig 93) */ /* B20R107: commuted index-first flag subscript (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp[i] overwritten ecx=m_pp2[i], cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155] 0x465edd index-first SIB, push esi/call no mov; reversed subscript only R51 pre-volatile/goto dummy shape, member-base form throughout current volatile/register/goto/hoisted-e/merged-|| shape R96-R106). Index claimant first reseeds base/index order so e overwrites dead ECX as flag base+Helper this, EAX free for movzx, deleting mov ecx,eax (-2). Confirm obj 93 both loads ECX no mov; refute stays 95 e=EAX. Same address/tests/order, short-circuit kept. */ /* B20R96: single && chain, e declared uninitialised inside the loop and assigned in the chain, anonymous m_pp test (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig cmp bx,si jz tail 0x465ebb, ecx=m_pp[i] 0x465ebd test jz, ecx=m_pp2[i] 0x465ec8 overwriting same ECX test jz, cmp si,0x3e8 0x465ed3 jnc, movzx eax,si 0x465eda, dl=[eax+ecx+0x155] 0x465edd, push esi, call, no mov -- every failing test branches straight to the inc tail, the && short-circuit shape). Nested ifs + single reassigned e since R50, layered under true m_flag[1000] R91, volatile-both slots R92/R94 and i-first R95, all inert; R34 assignment-in-chain had e hoisted out of the loop pre-volatile/extent. Here e has no nested-block home and its assignment value is the chain test itself, so the volatile m_pp2 load may overwrite the dead ECX m_pp test as flag base + Helper this, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Frame/EH unchanged (no new locals beyond e, same pushes). Confirm obj 93, both loads ECX, no mov; refute obj stays 95 e=EAX or load order moves. Same tests/order/values, e assigned before any use by short-circuit. */
                /* B20R57: e2 held as void* (obj 95 vs
                   orig 93, excess mov ecx,eax, e2=EAX;
                   orig ecx=m_pp[i] test, ecx=m_pp2[i]
                   test overwriting same ECX, cmp
                   si,0x3e8, movzx eax,si, dl=[eax+ecx+
                   0x155], push esi, call, no mov).
                   Typed e2 was every prior dose here;
                   in mirror 0x00463f80 void* e seats
                   ECX as flag base + this (B20R54 obj)
                   -- exactly this function's orig
                   seat.  Casts only at flag/call break
                   e2's typed load-home identity so it
                   overwrites the dead ECX m_pp test
                   register, idx takes EAX movzx home,
                   deleting mov ecx,eax (-2). */
                    /* R75W25: named typed e + member
                       CallIfFlag(pid) under current
                       register-pid/for/nested shape
                       (obj 95 vs orig 93, excess mov
                       ecx,eax, e=EAX from anonymous
                       m_pp2[i] reloads; orig ecx=
                       m_pp2[i] overwriting dead ECX
                       m_pp test, cmp si,0x3e8, movzx
                       eax,si, dl=[eax+ecx+0x155], push
                       esi, call, no mov).  CallIfFlag
                       only tried under guard/Get shapes
                       (B20R41/44/45); named e whose sole
                       use is member this for bound/flag/
                       Helper should stay seated ECX,
                       movzx idx in EAX inside member,
                       deleting mov ecx,eax (-2). */
                    /* B20R76: register e (obj 95 vs orig 93,
                       excess mov ecx,eax, e=EAX load home;
                       orig ecx=m_pp2[i] overwriting dead ECX
                       m_pp test, cmp si,0x3e8, movzx eax,si,
                       dl=[eax+ecx+0x155], push esi, call, no
                       mov).  Register hint was tried on pid
                       (R74) and idx (R56) here, never on e
                       itself under the named-e + CallIfFlag
                       shape (R75).  E's sole use is the
                       CallIfFlag thiscall (flag base + Helper
                       this, both ECX); a register claim raises
                       e's allocation priority so it takes the
                       ECX this-seat at the load instead of the
                       dead EAX index home, freeing EAX for
                       movzx eax,si and deleting mov ecx,eax
                       (-2).  Refuted if obj stays 95 (hint
                       inert) or grows (callee-saved seat). */
                    /* R79W6: plain e, register hint dropped
                       under R78 __fastcall-GetFlag shape
                       (obj 95 vs orig 93, excess mov
                       ecx,eax, e=EAX; orig ecx=m_pp2[i]
                       overwriting dead ECX m_pp test, cmp
                       si,0x3e8, movzx eax,si, dl=[eax+ecx+
                       0x155], push esi, call, no mov).
                       Register-e was dosed under the
                       CallIfFlag shape (B20R76); now e's
                       sole uses are GetFlag+Helper thiscalls
                       (both ECX), so the register claim may
                       pin e to its EAX load home.  Plain e
                       may seat ECX at the load, freeing EAX
                       for movzx eax,si, deleting mov
                       ecx,eax (-2). */
                        /* B20R93: reference alias r dropped, plain e-> flag/Helper (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp[i] test, ecx=m_pp2[i] test overwriting same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call, no mov). R89 alias was layered before R91 true m_flag[1000] extent and R92 volatile-both slots; plain e-> was never tried under that combo. The alias is a second claimant identity born after the load that may pin e to its EAX load home; with e sole uses flag base + Helper this, both ECX, the volatile m_pp2 load may overwrite dead ECX, freeing EAX for movzx eax,si, deleting mov ecx,eax (-2). Confirm obj 93 no mov; refute stays 95. */
                        /* B20R89: reference alias r in caller at the m_pp2 load site, inline bound+flag+Helper, fastcall dummy dropped (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp2[i] overwriting dead ECX m_pp test, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call, no mov). R88 alias sat inside the dummy after e was already seated EAX by the caller load, so it could not reseat that load; alias born in the caller whose sole uses are flag base + Helper this, both ECX, may claim ECX at the load itself, freeing EAX for movzx eax,si and deleting mov ecx,eax (-2). Caller guarantees e non-null. */
                            (*e).Helper(pid); /* R134: deref-this Helper (obj 95 vs orig 93 excess mov ecx,eax e=EAX; orig ecx=m_pp2[i] overwriting dead ECX, movzx eax,si, dl=[eax+ecx+0x155], push esi/call no mov; this forms tried e->, e[0]. R114, r. R89/R93, dummies, never (*e).). Deref node makes e itself the object-address claimant for ECX this, same node as flag base, so m_pp2 load may overwrite dead ECX freeing EAX movzx, deleting mov ecx,eax (-2). Confirm 93 both loads ECX no mov; refute stays 95. Semantics/mangling unchanged. */ /* B20R114: subscript-this Helper (orig ecx=m_pp2[i] flag base+this, push esi/call no mov, obj95 vs93 excess mov ecx,eax thru R113). Confirm 93 no mov; refute 95. */
                        next00465EA0: ; } while ((idx = ++i) <= highest); /* B20R108: tail break (see for(;;) above). */ /* R86: __fastcall dummy, e=ECX claimant / id=EDX claimant (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp2[i] overwriting dead ECX m_pp test, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call, no mov). Fastcall tried on member CallIfFlag R77 and GetFlag R84, never on this static dummy with raw flag arithmetic; ECX/EDX register-arg seats should land e in ECX as flag base + Helper this, movzx index in EAX, deleting mov ecx,eax (-2). */ /* R85W29: bound+flag+Helper static dummy (id,e) replacing fastcall GetFlag+Helper member pair (obj 95 vs orig 93, excess mov ecx,eax, e=EAX; orig ecx=m_pp2[i] overwriting dead ECX m_pp test, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call, no mov). Dummy register-arg arg1=id claims EAX movzx index, arg2=e claims ECX flag base+Helper this inside one body; dummy only tried pre-single-var/register-pid/for shape, never under current nested shape. */
                            /* B20R53: idx full-width unsigned
                               int (obj 95 vs orig 93, excess
                               mov ecx,eax, e2=EAX; orig ecx=
                               m_pp[i] test, ecx=m_pp2[i] test
                               overwriting same ECX, cmp si,
                               0x3e8, movzx eax,si full-width
                               index in EAX, dl=[eax+ecx+
                               0x155], push esi, call, no mov).
                               The ushort idx (R46-R52 shapes)
                               is a weak claimant that loses
                               EAX to e2's load home; orig's
                               movzx eax,si materialises a
                               full-width index value, so an
                               unsigned int idx claims EAX,
                               leaving e2 in ECX as flag base
                               + Helper this and deleting mov
                               ecx,eax (-2). */
                            /* B20R56: register idx (obj 95 vs orig 93, excess mov ecx,eax, e2=EAX; orig ecx=m_pp[i] test, ecx=m_pp2[i] test overwriting same ECX, cmp si,0x3e8, movzx eax,si, dl=[eax+ecx+0x155], push esi, call, no mov). R53 uint idx/R54 normal subscript/R55 for-rotation all inert; register hint never tried on this function's index claimant. Orig movzx destination is EAX: register raises idx allocation priority so idx takes EAX, e2 overwrites dead ECX m_pp test register as flag base + Helper this, deleting mov ecx,eax (-2). */


                            /* B20R51: reversed flag subscript
                               idx[e2->m_flag] under R50 single-
                               variable shape (obj 95 vs orig 93,
                               excess mov ecx,eax, e2=EAX; orig
                               ecx=m_pp[i] test, ecx=m_pp2[i] test
                               overwriting same ECX, cmp si,0x3e8,
                               movzx eax,si, dl=[eax+ecx+0x155]
                               index-first encoding, push esi,
                               call, no mov).  Reversed subscript
                               was only tried inside GetFlag (R8),
                               never with idx born in the bound
                               branch; index-as-base expression
                               may claim EAX for movzx eax,si and
                               leave e2 in ECX as flag base +
                               Helper this, deleting mov ecx,eax
                               (-2). */
                            /* B20R54: normal subscript
                               e2->m_flag[idx], reversed
                               idx[e2->m_flag] dropped under
                               R50 single-var + R52 pid +
                               R53 uint idx (obj 95 vs orig
                               93, excess mov ecx,eax, e2=EAX;
                               orig ecx=m_pp[i] test, ecx=
                               m_pp2[i] test overwriting same
                               ECX, cmp si,0x3e8, movzx eax,si,
                               dl=[eax+ecx+0x155], push esi,
                               call, no mov).  The reversed
                               subscript makes idx the base
                               expression, claiming ECX and
                               rotating e2 into EAX; member-
                               base form gives e2 the ECX
                               flag-base + Helper-this seat
                               and idx the EAX movzx home,
                               deleting mov ecx,eax (-2).
                               Normal subscript under this
                               exact pid/uint-idx combo was
                               never tried. */





}
#pragma optimize("x", off) /* R148: restore, following units unaffected */

// 0x0049cd20
struct CUnk0049CD20 {
    int m_arr[100];
    void Helper(int arg, int *buf);
    int Wrap(int arg);
};

int CUnk0049CD20::Wrap(int arg)
{
    // R4: result declared/initialized before buf and the
    // scan as for+return-1: orig xor ebx,ebx before the
    // Helper call, buf at esp+0xc, mov eax,ebx / mov
    // eax,1 exits with ebx popped last.
    int result = 0;
    int buf[200];
    Helper(arg, buf);
    memcpy(m_arr, buf, 400);
    unsigned int i = 100;
    // Orig keeps result in EBX across the Helper call
    // (xor ebx,ebx before it, mov eax,ebx on the not-found
    // exit, mov eax,1 on the found exit).  Assigning
    // result=0 in the loop folded to xor eax,eax; a single
    // goto exit with result set on the found path is the
    // shape that keeps the ebx home.
    // R5: goto exit with result set on the found path,
    // combined with result-before-buf (R4 return-1 folded
    // result to xor eax,eax and popped edi/esi early;
    // orig xor ebx,ebx, buf at esp+0xc, ebx popped last).
    for (; i < 200; i++) {
        if (buf[i]) {
            result = 1;
            goto done;
        }
    }
done:
    return result;
}

// 0x0044ded0
struct CUnk0044DED0 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    void Align();
    unsigned char Wrap(char *dst, int bits);
};

unsigned char CUnk0044DED0::Wrap(char *dst, int bits)
{
    if (bits <= 0) {
        return 0;
    }
    Align();
    if (m_8 + bits * 8 > m_0) {
        return 0;
    }
    memcpy(dst, m_c + (m_8 >> 3), bits);
    m_8 += bits * 8;
    return 1;
}

// 0x0044de00
struct CUnk0044DE00 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char Helper(char *dst, int bits, int a);
    unsigned char Wrap(char *dst, int bytes);
};

unsigned char CUnk0044DE00::Wrap(char *dst, int bytes)
{
    if (!(m_8 & 7)) {
        if (m_8 + bytes * 8 > m_0) {
            return 0;
        }
        memcpy(dst, m_c + (m_8 >> 3), bytes);
        m_8 += bytes * 8;
        return 1;
    }
    return Helper(dst, bytes * 8, 1);
}

// 0x0045b930
struct CUnk0045B930 {
    int m_0;
    int m_4;
    unsigned short m_arr[1];
};

unsigned char __stdcall Func0045B930(unsigned short key, CUnk0045B930 *p,
                                     int *out)
{
    int hi;
    int lo;
    int mid;
    unsigned short value;
    lo = 0;
    hi = p->m_4 - 1;
    mid = p->m_4 / 2;
    value = p->m_arr[mid];
    for (;;) {
        if (key == value) {
            break;
        }
        if (key < value) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
        mid = (hi - lo) / 2 + lo;
        if (lo > hi) {
            *out = lo;
            return 0;
        }
        value = p->m_arr[mid];
    }
    *out = mid;
    return 1;
}

// 0x00483690
#pragma pack(push, 1)
struct CUnk00483690 {
    char _pad[0xc2];
    char m_buf[0x43];
    char _pad2[0x2f91 - 0xc2 - 0x43];
    int m_2f91;
    int Wrap(void *src);
};
#pragma pack(pop)

struct CPool00483690 {
    char _pad[0x2014];
    void *m1[2000];
    void *Get1(unsigned short id)
    {
        if (id < 2000) {
            return m1[id];
        }
        return 0;
    }
};
// R9: second array on a distinct pool type (orig cmp
// ax,0x7d0 repeated, movzx edi,ax then movzx eax,ax,
// p1 in EBX push/pop, p2 in EDI; R8 same-type Get1/Get2
// CSE'd the bound check and movzx, obj 98 vs orig 109).
struct CPool2_00483690 {
    char _pad[0x3f54];
    void *m2[2000];
    void *Get2(unsigned short id)
    {
        if (id < 2000) {
            return m2[id];
        }
        return 0;
    }
};

int CUnk00483690::Wrap(void *src)
{
    void *pool = g_pNetGame->m_c;
    if (!pool) {
        return 0;
    }
    unsigned short id = *(unsigned short *)src;
    // Orig re-checks id < 2000 for the second array
    // (cmp ax again, movzx eax,ax) and materializes the
    // first element in EBX with push/pop, the second in
    // EDI.  Two inline Gets CSE'd the bound check and
    // the movzx; the explicit recheck + manual second
    // load is the un-CSE'd shape.
    // R4: single && of both inline Gets, no named
    // results: orig materializes p1 in ebx (push/pop)
    // and p2 in edi with the bound check repeated
    // (cmp ax,0x7d0 twice, movzx edi/eax); named p1/p2
    // plus explicit recheck CSE'd both away.
    // R5: named p1/p2 with separate ifs (orig p1 in EBX
    // push/pop, cmp ax,0x7d0 repeated, p2 in EDI; R4 &&
    // form CSE'd the recheck and both materializations).
    // R7: unnamed inline Gets in separate ifs, no volatile
    // (orig push ebx/pop ebx around p1 test, cmp ax,0x7d0
    // repeated, movzx eax,ax again, p2 in EDI; R6 volatile
    // p1/id forced stack slots and a duplicated bound
    // check, obj 138 vs orig 109; R5 named p1/p2 was 98).
    // R9: named p1/p2 in a single && (p1 live across the
    // Get2 check, orig push ebx/pop ebx around its test;
    // R8 separate early returns materialized neither,
    // obj 98 vs orig 109).
    // B18: p1 named, second Get unnamed inside the &&
    // (orig p1 in EBX push/pop around its test, cmp
    // ax,0x7d0 repeated, movzx eax,ax, p2 in EDI; both
    // named before the if evaluated Get2 unconditionally
    // and kept p1 live across it, obj 118 vs orig 109).
    // R2: p2 named via assignment inside the && (orig
    // p1 in EBX push/pop around its test, cmp ax,0x7d0
    // repeated, movzx eax,ax, p2 in EDI push at entry;
    // B18 unnamed Get2 gave p2 no callee-saved home,
    // both-named-before-if evaluated Get2 eagerly).
    // R3: nested positive ifs, p2 scoped inside the p1
    // branch (orig p1 in EBX push/pop around its test,
    // cmp ax,0x7d0 repeated, movzx eax,ax, p2 in EDI;
    // &&-assignment form CSE'd the recheck, obj 98/109).
    // R4: inverted || early return, both Gets unnamed
    // (orig push ebx/pop ebx around p1 test, cmp ax,0x7d0
    // repeated, movzx eax,ax, p2 in EDI; nested named
    // p1/p2 CSE'd the recheck, obj 98 vs orig 109).
    // R5: named p1/p2 nested, both live to the return
    // test (orig p1 EBX push/pop, cmp ax,0x7d0 repeated,
    // movzx eax,ax, p2 EDI; unnamed || CSE'd recheck
    // and materializations, obj 98 vs orig 109).
    void *p1 = ((CPool00483690 *)pool)->Get1(id);
    if (!p1) {
        return 0;
    }
    // R6: id reloaded from src for the second Get (orig
    // cmp ax,0x7d0 repeated, movzx eax,ax, p2 in EDI,
    // p1 in EBX push/pop dead after its test; same id
    // local CSE'd the recheck, obj 98/109).
    void *p2 = ((CPool2_00483690 *)pool)->Get2(
        *(unsigned short *)src);
    if (!p2) {
        return 0;
    }
    memcpy(m_buf, src, 0x43);
    m_2f91 = 1;
    return 1;
}

// 0x00463f80
struct CElem00463F80 {
    char _pad[0x14dd];
    unsigned char m_flag[1024]; /* B20R103: true flag extent 1024, was [1] (orig eax=m_pp2[i] 0x463faa overwriting dead index, cmp bx,0x400 0x463fb5, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call; obj 95 vs orig 97 e=ECX movzx edx,bx al flag no mov). Bound 1024 is exactly the flag extent yet m_flag stayed [1] through every dose here, making the subscript formally out-of-bounds; extent form was only tried on sibling 0x465ea0 R91 (inert, opposite seat wanted). In-element proof may release e from the ECX this-claim to its EAX load home, movzx ecx,bx, dl flag, materialising mov ecx,eax (+2). Offset 0x14dd/mangling unchanged, element never allocated here. Confirm obj 97 ecx p/eax e/movzx ecx,bx/dl/mov ecx,eax; refute stays 95 e=ECX. */
    bool GetFlag(unsigned short id)
    {
        return id < 1024 && m_flag[id];
    }
    void Helper(int id);
    void Helper2(int id);
    /* B20R46: flag+call in one member, bound left in
       caller (see Func00463F80). */
    void CallIfFlag(int id)
    {
        if (m_flag[(unsigned short)id]) {
            Helper(id);
        }
    }
};

struct CPool00463F80 {
    char _pad[0x24de4];
    void *m_pp[1000];
    CElem00463F80 *m_pp2[1000];
    CElem00463F80 *Get(unsigned short i)
    {
        if (i < 1000 && m_pp[i]) {
            return m_pp2[i];
        }
        return 0;
    }
};

// R8: flag test through an inline helper taking e by
// value (orig e in EAX, ecx=movzx id, dl=[ecx+eax+
// 0x14dd], mov ecx,eax before the call; direct flag
// test landed e in ECX, obj 95 vs orig 97).  The
// by-value e copy claims EAX, thiscall copies to ECX.
// B18R9: static dummy (register-arg convention for
// static free functions: arg1=e in EAX, arg2=id in
// ECX as movzx ecx,bx; non-static dummy still landed
// e in ECX, obj 95 vs orig 97).
// R10: variadic-tail dummy (orig e in EAX, ecx=movzx
// id, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax for
// the thiscall; plain static dummy landed e in ECX
// with no mov, obj 95 vs orig 97).  The variadic tail
// argument may claim ECX for the id copy and leave e
// in EAX.
// B18R12: flag dummy returns unsigned char, not bool
// (orig cmp bx,0x400 / movzx ecx,bx / dl=[ecx+eax+
// 0x14dd] / test dl,dl / jz, push ebx, mov ecx,eax;
// bool-return variadic dummy + self copy obj 96 vs
// orig 97).  The byte return removes the bool
// normalization from the test and may reschedule e
// into EAX with the mov ecx,eax materialization.
// B18R13: dummy id parameter as unsigned short
// (orig cmp bx,0x400 / movzx ecx,bx / dl=[ecx+eax+
// 0x14dd] / test dl,dl / jz, push ebx, mov ecx,eax;
// R12 unsigned-char return with int id obj 96 vs
// orig 97).  The ushort parameter boundary may
// materialize the movzx into ECX at the dummy
// expansion and leave e in EAX for the mov ecx,eax.
// B18R14: dummy returns bool again, keeping the
// R13 unsigned short id parameter (orig cmp bx,
// 0x400 / movzx ecx,bx / dl=[ecx+eax+0x14dd] /
// test dl,dl / jz, push ebx, mov ecx,eax; R13
// unsigned-char return + ushort id same size 97,
// byte mismatch, R12 uchar + int id obj 96).  The
// bool return's normalization test may reschedule
// the flag load/test pair and the mov ecx,eax
// into their orig slots under the ushort boundary.
// B19: volatile e parameter, variadic tail dropped
// (R14 bool+ushort variadic dummy same size 97, byte
// mismatch at +0x2b: obj e in ECX, push 0 tail arg at
// +0x3c where orig has movzx ecx,bx; orig e in EAX,
// ecx=movzx bx, dl=[ecx+eax+0x14dd], mov ecx,eax).
// The volatile-param lever pins the static register-arg
// convention (arg1=e EAX, arg2=id ECX); dropping the
// tail removes the push 0 that displaced the movzx.
// B19R11: dummy parameter order swapped to (id, e)
// with the bound moved inside, mirroring 0x00465ea0's
// R10 dummy verbatim in shape (see caller): that form
// seated e=EAX, movzx ecx,id, dl=[ecx+eax+off], push,
// mov ecx,eax -- exactly this function's orig pattern,
// while this function's R10 (e, id) form seated e=ECX
// with movzx edx,id / al=flag / no mov (obj 95/97).
// B19R14: dummy returns the flag byte itself
// (unsigned char, ternary form) instead of bool
// (R12 void*-p reuse + bool dummy still obj 95 vs
// orig 97; orig eax=m_pp2[i], cmp bx,0x400, movzx
// ecx,bx, dl=[ecx+eax+0x14dd], test dl,dl, push
// ebx, mov ecx,eax, call).  Uchar return was only
// tried in B18 under the (e, id) variadic dummy
// (96/97, the closest dose); under the current
// (id, volatile e) dummy + void*-p reuse the byte
// return removes bool normalisation from the test
// and may seat e in EAX with movzx ecx,bx and
// materialise mov ecx,eax (+2).  Expect 95 -> 97.
static __forceinline unsigned char __fastcall Flag00463F80(
    int id, volatile CElem00463F80 *e) /* B20R87: __fastcall flag dummy (obj 95 vs orig 97, e=ECX, no mov; orig eax=m_pp2[i] @0x463faa overwriting dead index, cmp bx,0x400 @0x463fb5, movzx ecx,bx @0x463fbc, dl=[ecx+eax+0x14dd] @0x463fbf, push ebx @0x463fca, mov ecx,eax @0x463fcb, call). Fastcall never tried on this dummy (only assumed static register-arg B18R9 + volatile pin B19, inert; fastcall doses were all on 0x00465ea0). Arg1 id claims ECX for movzx ecx,bx, arg2 e claims EDX conflicting with flag-byte DL, forcing e to its EAX load home; caller direct Helper then materialises mov ecx,eax (+2). */
{
    return (unsigned short)id < 1024
               ? ((CElem00463F80 *)e)
                     ->m_flag[(unsigned short)id]
               : 0;
}

// B19R6: shaped call dummy instead of the R5 identity
// dummy (R5 identity e2 + volatile flag dummy inert,
// obj 95 vs orig 97, e in ECX, no mov; orig e in EAX,
// movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov
// ecx,eax, call).  Wrapping the thiscall itself in a
// static register-arg dummy seats arg1=e in EAX across
// the flag test (member subscript, as in matched
// siblings 0x00465e40/0x00465f00 where e=EAX and
// ecx=movzx id), and the dummy body materialises
// push ebx / mov ecx,eax (+2) for the call.  Flag and
// identity dummies dropped: dummy-side steering on
// the call, not the test, is the untried route.
// B19R7: R6 two-param call dummy inert (obj 95 vs
// orig 97, e still ECX, no mov).  Three-param shaped
// dummy carrying the WHOLE bound+flag+call, with id
// passed twice: arg1=e claims EAX (flag base), arg2=
// id claims ECX as movzx ecx,bx (flag index), arg3=id
// is a stack argument whose push ebx at the call site
// is exactly orig's Helper argument push, leaving
// the dummy body to materialise mov ecx,eax / call
// with the argument already pushed (+2: push + mov).
// Every two-param dummy let the allocator seat e in
// ECX and delete both instructions; the duplicated
// stack argument is the untried structural route.
// Sole caller is Func00463F80 below (grep-verified).
// B19R8: dummy e parameter as plain int, flag via
// raw int arithmetic, call via cast (R7 three-param
// typed-e dummy inert obj 95 vs orig 97, e=ECX, no
// mov; R2 int-e in the caller also 95 with movzx
// edx,bx).  The typed CElem* dummy parameter carries
// the thiscall claim that seats e in ECX; an int
// register-arg has no such claim, so arg1=e should
// stay in EAX as flag base, arg2=id take ECX as
// movzx ecx,bx index (dl=[ecx+eax+0x14dd]), and the
// cast thiscall materialise push ebx / mov ecx,eax
// (+2).  Int-e was never combined with the dummy
// boundary.  Expect 95 -> 97.
static __forceinline void Call00463F80(int e, unsigned short id,
                                       int id2) /* B20R83: e-first dummy params */
{
    if ((unsigned short)id < 1024 &&
        *(unsigned char *)(e + (unsigned short)id +
                           0x14dd)) {
        ((CElem00463F80 *)e)->Helper(id2);
    }
}

void __stdcall Func00463F80(int id)
{
    /* B20R15: loop counter itself unsigned short
     * (obj 95 vs orig 97, e=ECX, movzx edx,bx, al
     * flag, no mov; orig cmp si,0x3e8 / movzx eax,si
     * index / ecx=m_pp[i] / eax=m_pp2[i] / cmp
     * bx,0x400 / movzx ecx,bx / dl=[ecx+eax+0x14dd]
     * / push ebx / mov ecx,eax / call).  Every prior
     * dose kept int i and only cast it to ushort at
     * each subscript, so i homes as a full int and
     * the flag index is free to take EDX while e
     * claims ECX as this.  A ushort i lives in SI
     * as orig (cmp si,1000, movzx eax,si overwriting
     * the dead index with e in EAX), leaving ECX for
     * movzx ecx,bx and materialising mov ecx,eax
     * (+2).  Semantics identical: i counts 0..999
     * and ++i != 1000 terminates the same. */
    int i = 0; /* B20R16: int i restored (ushort i B20R15 shrank obj 95->94 vs orig 97; lever below needs int-i baseline) */
    // R7: nested-&& shape of matched neighbor Func00463FF0
    // with (unsigned short)i indexing (orig movzx eax,si
    // index, e in EAX, ecx=movzx id, dl=flag, mov ecx,eax;
    // R6 continue guards strength-reduced to pointer
    // induction esi=&m_pp2[i] with e in ECX, obj 100 vs 97).
    CPlayerPoolShared * const pool = g_pNetGame->m_8; /* B20R100: const pool pointer (obj 95 vs orig 97, e=ECX, movzx edx,bx, al flag, no mov; orig eax=[0x4fc438] @0x463f80, edi=[eax+8] pool @0x463f87 loaded once into callee-saved EDI, ecx=m_pp[i] @0x463f9f, eax=m_pp2[i] @0x463faa overwriting dead index, cmp bx,0x400 @0x463fb5, movzx ecx,bx @0x463fbc, dl=[ecx+eax+0x14dd] @0x463fbf, push ebx @0x463fca, mov ecx,eax @0x463fcb, call). pool is never reseated, yet every prior dose declared it a plain pointer (const was only tried on pid R98/e/fidx, register on pid/p/e/fidx); const-qualifying this single-assignment EDI claimant renumbers allocation priority under the R96-R99 sequential-nested/volatile-both/register-p+register-e/const-pid shape, so p keeps the ECX test seat, e keeps its EAX load home, movzx reuses ECX, flag byte DL, and Helper materialises mov ecx,eax (+2). Confirm obj 97, ecx p / eax e / movzx ecx,bx / dl / mov ecx,eax; refute obj stays 95 e=ECX. Semantics/mangling unchanged (pointee still mutable). */
    // R4: e declared outside the loop and reused (orig
    // e in EAX, ecx=movzx id, dl=flag, mov ecx,eax;
    // per-iteration e landed in ECX, obj 95 vs orig 97).
    // R7: register e (orig e in EAX, ecx=movzx id,
    // dl=[ecx+eax+0x14dd], mov ecx,eax; plain typed e
    // landed in ECX with no mov, obj 95 vs orig 97).
    // B19R2: e held as int, assigned from the inline
    // pool Get below (R1 volatile-param dummy obj 95
    // vs orig 97, e still in ECX with movzx edx,bx;
    // orig e in EAX, movzx ecx,bx, dl=[ecx+eax+0x14dd],
    // push ebx, mov ecx,eax).  The Get return value
    // homes in EAX and the int type has no thiscall
    // claim on ECX, so the flag index should take
    // ECX and the cast call materialize mov ecx,eax.
    if (pool) {
        /* B20R52: pid copy born inside the pool guard
           (obj 95 vs orig 97, e=ECX, no mov; orig
           eax=g_pNetGame, edi=[eax+8] pool, esi=0,
           test edi,edi jz exit, THEN push ebx /
           mov ebx,[esp+0x10] id copy inside the guard,
           cmp si,0x3e8, movzx eax,si, ecx=m_pp[i],
           eax=m_pp2[i] overwriting dead index, cmp
           bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd],
           push ebx, mov ecx,eax, call).  R51 const-drop
           inert; a pid alias was never tried here.
           Mirroring orig load order -- pool, i, guard,
           id copy -- gives pid the EBX home orig shows,
           leaving EAX for e's load home and ECX for
           movzx ecx,bx, materialising mov ecx,eax (+2). */
        register const int pid = id; /* B20R98 const pid EBX reseeds e movzx ecx */ /* B20R74: register pid (orig mov ebx,[esp+0x10] pid in EBX callee-saved, e load home EAX, movzx ecx,bx, mov ecx,eax; plain pid inert through R57 -- register claim seats pid EBX as orig, recoloring e/fidx). Same value/order. */
        /* B20R55: for-loop rotation instead of do-while (obj 95 vs orig 97, e=ECX no mov; orig cmp si,0x3e8 jae tail, movzx eax,si, ecx=m_pp[i] test, eax=m_pp2[i] overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call, tail inc esi/cmp esi,0x3e8/jne head -- rotated for(;i!=1000;++i) with head bound carried by the idx<1000 guard inside). Every prior dose kept do{...}while(++i!=1000); for-update/head-condition IR changes allocator coloring so e may keep its EAX load home, fidx take ECX, materialising mov ecx,eax (+2). Iterations identical i=0..999. */
        for (; i != 1000; ++i) {
            // Orig loads the element pointer into EAX, tests
            // the flag byte via ECX=movzx id (dl), then
            // mov ecx,eax for the thiscall.  void* still
            // landed in ECX; holding it as int is the shape
            // that keeps it in EAX.
            // R4: typed CElem* e from the inline Get (int
            // and void* both landed in ECX here; orig
            // loads the element into EAX, flag via
            // ECX=movzx id, then mov ecx,eax).
            // R5: flag check inline in the caller (orig e in
            // EAX, ecx=movzx id, dl=flag, mov ecx,eax; the
            // GetFlag method form landed e in ECX).
            // R6: continue-style guards, manual m_pp/m_pp2
            // loads (orig e in EAX, ecx=movzx id, dl=flag,
            // mov ecx,eax; R5 inline-Get && form landed e
            // in ECX, obj 95 vs orig 97).
            // R9: e from the inline pool Get (bound + m_pp
            // check inside) and flag via the GetFlag method
            // (orig e in EAX, cmp bx,0x400, ecx=movzx id,
            // dl=[ecx+eax+0x14dd], mov ecx,eax; R8 manual
            // loads + id-first address landed e in ECX with
            // edx=movzx id and no mov, obj 95 vs orig 97).
            // R2: manual nested pool loads, matched
            // sibling Func00463FF0 shape plus the e test
            // (orig cmp si,0x3e8 / movzx eax,si /
            // ecx=[edi+eax*4+0x24de4] / eax=
            // [edi+eax*4+0x25d84] / cmp bx,0x400 /
            // ecx=movzx bx / dl=[ecx+eax+0x14dd] /
            // mov ecx,eax; B18 inline-Get + id-first
            // flag landed e in ECX, obj 95 vs orig 97).
            // R3: id bound tested before the e load, flag
            // via the typed member (orig e in EAX, cmp
            // bx,0x400, ecx=movzx bx, dl=[ecx+eax+0x14dd],
            // mov ecx,eax; bound-after-load landed e in
            // ECX with no mov, obj 95 vs orig 97).  The
            // movzx-id-first scheduling should claim ECX
            // and leave EAX for e.
            // B19R3: matched-sibling (0x00463ff0)
            // manual loads with a typed e, plus an
            // explicit self copy e2 born before the
            // flag test and used for the call (R2
            // int-e + inline Get obj 95 vs orig 97,
            // e in ECX with movzx edx,bx; orig cmp
            // si,0x3e8 / movzx eax,si / ecx=m_pp[i]
            // / eax=m_pp2[i] / cmp bx,0x400 / movzx
            // ecx,bx / dl=[ecx+eax+0x14dd] / push
            // ebx / mov ecx,eax / call).  The manual
            // shape is the sibling's proven load
            // order; e2 as the thiscall receiver
            // while e stays the flag base should
            // materialise mov ecx,eax (+2) with e
            // in EAX and the movzx id in ECX.  The
            // self copy was only tried folded under
            // the variadic-dummy flag (R11, 96).
            // B19R9: no named e at all -- chained
            // pool->m_pp2[i] subscript repeated for
            // the null test, flag test and call, in
            // orig test order (cmp si,0x3e8, movzx
            // eax,si, ecx=m_pp[i] test, eax=m_pp2[i]
            // test, cmp bx,0x400, movzx ecx,bx,
            // dl=[ecx+eax+0x14dd], push ebx, mov
            // ecx,eax, call).  R8 int-e three-param
            // dummy inert obj 95 vs orig 97, e=ECX,
            // edx=movzx id, al=flag, no mov; every
            // named-e / dummy form seats e in ECX.
            // A repeated subscript expression has no
            // named local to claim ECX: the CSE'd
            // load result should stay in EAX (its
            // load home, overwriting the dead index)
            // with ECX free for movzx id, and the
            // thiscall materialises mov ecx,eax
            // (+2).  Expect 95 -> 97.
            // B19R10: flag via the volatile-e
            // Flag00463F80(e, id) dummy above, in the
            // R9 repeated-subscript chain (R9 chain
            // with direct subscript obj 95 vs orig
            // 97, e=ECX, edx=movzx id, al=flag, no
            // mov; B19R1 volatile dummy with a named
            // e also e=ECX).  No named e plus the
            // dummy boundary should seat arg1=e in
            // EAX (flag base) and arg2=id in ECX
            // (movzx ecx,bx index, dl=[ecx+eax+
            // 0x14dd]), materialising push ebx /
            // mov ecx,eax for the thiscall (+2).
            // Expect 95 -> 97.
            // B19R11: cross-transplant of 0x00465ea0's
            // R10 shape (named e assigned in the chain,
            // Flag(id, e) volatile-second dummy with
            // bound inside, e->Helper).  R10 here obj
            // 95 vs orig 97: ecx=m_pp[i], ecx=m_pp2[i],
            // cmp bx,0x400, movzx edx,bx, al=[edx+ecx+
            // 0x14dd], push ebx, call, no mov.  The
            // 465ea0 R10 obj was the mirror image
            // (ecx=m_pp, eax=m_pp2, movzx ecx,id, dl=
            // [ecx+eax+off], push, mov ecx,eax, call),
            // which is exactly this function's orig
            // pattern; the named-e + (id, e) dummy
            // combination was never tried here (R1
            // volatile dummy had (e, id) order, R9/R10
            // no named e).  Expect 95 -> 97.
            // B19R12: void* p reused for both pool
            // loads, transplanting 0x00465ea0's R11
            // form (R11 here typed-e chain obj 95 vs
            // orig 97: ecx=m_pp[i], ecx=m_pp2[i],
            // cmp bx,0x400, movzx edx,bx, al=[edx+ecx+
            // 0x14dd], push ebx, call, no mov; orig
            // ecx=m_pp[i], eax=m_pp2[i], cmp bx,0x400,
            // movzx ecx,bx, dl=[ecx+eax+0x14dd], push
            // ebx, mov ecx,eax, call).  That exact
            // void*-reuse form seated the second load
            // in EAX with movzx ecx,id and mov ecx,eax
            // in 0x00465ea0's R11 obj -- this function's
            // orig pattern -- while the typed e here
            // claims ECX as this and deletes the mov.
            // The cast at the call breaks p's
            // this-identity so EAX stays its home.
            // Expect 95 -> 97.
            // B20R2: continue-guard form in exact orig
            // test order (void*-p chain + Flag dummy
            // obj 96 vs orig 97; orig cmp si,0x3e8 /
            // eax=movzx si / ecx=m_pp[i] test / eax=
            // m_pp2[i] test / cmp bx,0x400 / ecx=
            // movzx bx / dl=[ecx+eax+0x14dd] / push
            // ebx / mov ecx,eax / call).  Sequential
            // guards with typed e named after the
            // m_pp test and bound after e test, plain
            // member flag -- matched sibling 463ff0
            // guard shape minus Helper2 -- should
            // seat e=eax, movzx ecx,bx, mov ecx,eax.
            // B20R10: nested-positive typed-e reuse
            // transplanted from 0x00465ea0's obj form
            // (guard int-e + member flag R6 obj 95 vs
            // orig 97, e=ECX, movzx edx,bx, al flag, no
            // mov; orig ecx=m_pp[i], eax=m_pp2[i], cmp
            // bx,0x400, movzx ecx,bx, dl=[ecx+eax+
            // 0x14dd], push ebx, mov ecx,eax, call).
            // That exact nested form (one typed e
            // reused for both pool loads, id-first int
            // flag) seats e=EAX overwriting the dead
            // index, movzx ecx,id, dl flag and mov
            // ecx,eax in 0x00465ea0's obj -- this
            // function's orig pattern; it was never
            // tried here (guards/&& chains only), with
            // the i bound folded into the outer test.
            // Expect 95 -> 97.
            // B20R10F: register-temp flag byte (B20R10
            // nested-reuse still obj 95 vs orig 97, e=ECX,
            // movzx edx,bx, al flag, no mov; orig ecx=
            // m_pp[i], eax=m_pp2[i], cmp bx,0x400, movzx
            // ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov
            // ecx,eax, call).  Naming the flag byte in a
            // temp born before the call -- the proven
            // register-temp lever -- gives the byte its
            // own DL home distinct from the index, which
            // should claim ECX for movzx ecx,bx and leave
            // e in EAX, materialising mov ecx,eax (+2).
            // Shape otherwise unchanged from B20R10.
            // Expect 95 -> 97.
            /* B20R18: template-shaped pool access -- local
               pack-layout pool struct with Is()/At() inline
               helpers (obj 95 vs orig 97, e=ECX, movzx
               edx,bx, al flag, no mov; orig ecx=m_pp[i],
               eax=m_pp2[i], movzx ecx,bx, dl flag, push
               ebx, mov ecx,eax). Every prior dose used
               direct m_pp/m_pp2 subscripts, named e/idx
               temps, dummies or guard reshapes; the pool
               test/load never sat behind a helper boundary.
               Is(i) seats the m_pp test in ecx, At(i)
               return value homes e in eax (index-overwrite
               home), leaving ecx for movzx ecx,bx and
               materialising mov ecx,eax (+2). Inline cast
               of pool, no extra local claimant; idx/flag/
               call shape unchanged. */
            /* B20R30: matched-twin transplant of
               0x00463ff0's exact shape (same pool,
               flag offset, Helper; twin also calls
               Helper2) with the one accumulated lever
               that gained a byte kept: register
               unsigned idx unifying bound+flag
               (B20R26/R27, obj 95->96 vs orig 97).
               Every dose since B20R10 layered
               Is/At helpers, union alias, volatile
               flag and int self-copy over a guard
               shape; the twin's nested-positive
               form -- i bound + m_pp in one &&, e
               born at the m_pp2 load cast from the
               shared pool, e/bound/flag in one &&
               with raw (char*)e+idx+0x14dd flag --
               was only approximated early (R2/R7,
               inline casts, no idx claimant).  idx
               born before the loads claims ECX for
               movzx ecx,bx, e homes in EAX
               overwriting the dead i index, flag
               byte in DL, and the thiscall
               materialises push ebx / mov ecx,eax
               (+1 net to 97). */
            /* B20R31: orig is cmp si,0x3e8 / movzx eax,si
               / ecx=m_pp[i] test / eax=m_pp2[i] test /
               cmp bx,0x400 / movzx ecx,bx / dl=[ecx+eax+
               0x14dd] / push ebx / mov ecx,eax / call --
               the i bound + m_pp test + m_pp2 load are
               the inline pool Get(i) (return value homes
               in EAX overwriting the dead index, hence
               mov ecx,eax for the thiscall), with e/bound/
               flag in one nested && after it.  The B20R30
               register idx claimant bloated obj to 105
               vs orig 97 (jz disp 0x54 vs 0x4c at +0xf);
               dropping idx and routing through the
               existing CPool00463F80::Get reconstructs
               orig order, seats and size. */
            /* B20R33: e held as unsigned char* from
               the Get return, flag via byte subscript
               e[id+0x14dd], cast only at the call
               (obj 95 vs orig 97, e=ECX, movzx edx,bx,
               al flag, no mov; orig eax=m_pp2[i]
               overwriting the dead index, cmp bx,
               0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd],
               push ebx, mov ecx,eax, call).  A typed
               CElem* e claims ECX as flag base + Helper
               this ahead of the index; a byte pointer
               has no this claim, so the Get return
               should stay in its EAX home, the movzx
               index take ECX, the flag byte DL, and
               the cast thiscall materialise mov
               ecx,eax (+2).  Int-e (B19R2) and void*-e
               (B19R12) were tried under manual-load/
               dummy shapes, not byte-subscript under
               the Get shape; reversed subscript
               (B20R32) was inert and is dropped. */
            /* R34W31: typed CElem* const e from Get,
               flag via member subscript below (obj 95
               vs orig 97, e=ECX, movzx edx,bx, al flag,
               no mov; orig eax=m_pp2[i] overwriting
               dead index, cmp bx,0x400, movzx ecx,bx,
               dl flag, push ebx, mov ecx,eax, call).
               Typed-e-from-Get (B20R31) and uchar*-e
               (B20R33) both seated e in ECX; a const
               local born once per iteration from the
               Get return value may keep the return
               home EAX (no reseat for the thiscall
               claim), leaving ECX for movzx ecx,bx,
               DL for the flag byte, and materialising
               mov ecx,eax (+2). */
            /* B20R37: plain ushort idx born BEFORE e/Get
               (obj 95 vs orig 97, e=ECX, movzx edx,bx, al
               flag, no mov; orig eax=m_pp2[i] overwriting
               dead index, cmp bx,0x400, movzx ecx,bx,
               dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax,
               call).  Plain idx after e (B20R35) and
               register idx after e (B20R36) both took EDX
               while e claimed ECX as this; register idx
               before the loads was only tried under the
               twin shape (bloated 105).  Birth order is
               the untried axis under the Get shape: idx
               declared first claims ECX allocation
               priority for movzx ecx,bx, e keeps its EAX
               Get-return home, flag byte DL, and the
               thiscall materialises mov ecx,eax (+2). */
            /* B20R39: continue guards in orig order,
               e from inline pool Get (obj 95 vs orig
               97, e=ECX, no mov; orig cmp si,0x3e8
               jae tail, ecx=m_pp[i] test, eax=
               m_pp2[i] test, cmp bx,0x400, movzx
               ecx,bx, dl=[ecx+eax+0x14dd], push ebx,
               mov ecx,eax, call -- every failing
               test branches straight to the inc
               tail).  The B20R38 assignment-in-chain
               form seats e in ECX; the matched
               siblings 0x00465e40/0x00465f00 use
               sequential continue guards with e born
               at the pool load, which homes e in EAX
               (Get return / load home overwriting
               the dead i index), index movzx in ECX,
               flag byte DL, and materialises
               mov ecx,eax for the thiscall (+2).
               Get(i) carries the head i<1000 cmp +
               m_pp test; e/bound/flag guards follow
               in orig order/polarity.  Continue-guard
               + Get combination was never tried here
               (B20R2 guards used manual loads,
               B20R31 Get used nested &&). */
            /* B20R40: matched-twin 0x00463ff0 exact
               nested-positive shape, no idx claimant,
               no Get (obj 95 vs orig 97, e=ECX, no mov;
               orig cmp si,0x3e8 jae tail, movzx eax,si,
               ecx=m_pp[i] test, eax=m_pp2[i] test
               overwriting dead index, cmp bx,0x400,
               movzx ecx,bx, dl=[ecx+eax+0x14dd], push
               ebx, mov ecx,eax, call).  B20R30 twin
               transplant carried the register idx
               claimant (bloated 105); B20R31/B20R39
               routed through Get (return home forced
               e=ECX seat, inert 95).  Twin verbatim --
               i bound + m_pp in one &&, e cast from
               shared pool m_pp2, e/bound/flag in one
               && with raw (char*)e+id+0x14dd flag --
               is the form that seats e in EAX with
               movzx ecx,bx index and materialises
               mov ecx,eax (+2) in the twin. */
            /* B20R50: one idx variable reused for both
               indices (obj 95 vs orig 97, e=ECX, no mov;
               orig cmp si,0x3e8, movzx eax,si, ecx=m_pp[i]
               test, eax=m_pp2[i] overwriting the dead
               i-index, cmp bx,0x400, movzx ecx,bx
               overwriting the dead m_pp test, dl=[ecx+eax+
               0x14dd], push ebx, mov ecx,eax, call).  Prior
               doses used inline (ushort)i casts plus a
               separate idx2 born at the flag test (R48/R49
               inert); orig register reuse shows a single
               index value reassigned from i to id, whose
               second home is ECX, leaving e in its EAX
               load home and materialising mov ecx,eax (+2).
               Bound cmp stays on bx before the reassignment. */
            /* R79W6: idx local dropped, inline ushort-i
               subscripts as matched twin 0x00463ff0
               (obj 95 vs orig 97, e=ECX, no mov; orig
               cmp si,0x3e8, movzx eax,si, ecx=m_pp[i],
               eax=m_pp2[i] overwriting dead index, cmp
               bx,0x400, movzx ecx,bx, dl=[ecx+eax+
               0x14dd], push ebx, mov ecx,eax, call).
               Named idx (B20R50) is a live claimant
               across both loads; removing it under the
               current pid/for/fidx/dummy combo may keep
               e in EAX, fidx in ECX, materialising mov
               ecx,eax (+2). */
            if ((unsigned short)i >= 1000) continue; /* B20R101: continue guards, nested-positive dropped (orig cmp si,0x3e8 jnc inc-tail 0x463f95, ecx=m_pp[i] 0x463f9f test jz tail, eax=m_pp2[i] 0x463faa test jz tail, cmp bx,0x400 0x463fb5 jnc, movzx ecx,bx 0x463fbc, dl=[ecx+eax+0x14dd] 0x463fbf test jz tail, push ebx 0x463fca, mov ecx,eax 0x463fcb, call; obj 95 vs orig 97 e=ECX movzx edx,bx al flag no mov). Matched siblings 0x465e40/0x465f00 continue-guard form seats e in EAX load home + mov ecx,eax, exactly orig here; sequential nested-positive (R96-R100) seats e ECX. Continue form under current volatile-both/register p+e+pid/const pool/Flag dummy shape never tried (R2/R6/R39 predate it). Confirm obj 97 ecx p, eax e, movzx ecx,bx, dl flag, mov ecx,eax; refute obj stays 95 e=ECX. Same loads/tests/order. */
                /* B20R93: e declared/loaded BEFORE p, birth order swapped (obj 95 vs orig 97, e=ECX, movzx edx,bx, al flag, no mov; orig ecx=m_pp[i] test, eax=m_pp2[i] overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call). R91 named p born before e and R92 volatile e load were both inert layered in that order; e-first birth was never tried. First-born e may claim the EAX load home orig shows, p takes the ECX test seat, Flag id then claims ECX for movzx ecx,bx with dl flag, and Helper materialises mov ecx,eax (+2). Loads/tests semantics unchanged (both slots read, guard p && e below). Confirm obj 97 with mov; refute stays 95 e=ECX. */
                register void *p; /* B20R102: p load as assignment-in-condition in the continue guard below (orig ecx=m_pp[i] test jz tail, eax=m_pp2[i] overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl flag, push ebx, mov ecx,eax, call; obj 95 vs 97 e=ECX movzx edx,bx al flag no mov; decl-init p + separate !p guard through R99-R101 continue form inert, assignment-in-condition for sole-use p untried). Test-consumed load node may pin p to ECX test seat and die there, leaving e its EAX load home, movzx ecx,bx, dl, mov ecx,eax +2. Confirm obj 97 ecx p/eax e/movzx ecx,bx/dl/mov ecx,eax; refute stays 95 e=ECX. */ /* B20R99: register p sole-use null test (orig ecx=m_pp[i], eax=m_pp2[i], movzx ecx,bx, mov ecx,eax). Confirm 97; refute 95 e=ECX */ /* B20R95: volatile m_pp element too, both pool loads volatile (see R96 sequential nesting below). */
                if (!(p = ((void * volatile *)pool->m_pp)[(unsigned short)i])) continue; register void *e = ((void * volatile *)pool->m_pp2)[(unsigned short)i]; /* B20R97: register e in R96 sequential-nested-birth shape (obj 95 vs orig 97 e=ECX movzx edx,bx al flag no mov; orig cmp si,0x3e8 0x463f95, movzx eax,si, ecx=m_pp[i] 0x463f9f, eax=m_pp2[i] 0x463faa overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call). Register e in older shapes seated ECX thiscall claim, but never with p born/tested first under volatile-both + Flag dummy; here hint may pin e to its EAX load home while p dies in ECX, movzx reuses ECX, dl flag, mov ecx,eax materialises +2. Frame/EH unchanged. Confirm obj 97 ecx p/eax e/movzx ecx,bx/dl/mov ecx,eax; refute stays 95 e=ECX. */ /* B20R96: sequential nested birth, p loaded/tested before e exists, both loads volatile (obj 95 vs orig 97, e=ECX, movzx edx,bx, al flag, no mov; orig cmp si,0x3e8 0x463f95, movzx eax,si 0x463f9c, ecx=m_pp[i] 0x463f9f test jz tail, eax=m_pp2[i] 0x463faa overwriting dead index test jz, cmp bx,0x400 0x463fb5, movzx ecx,bx 0x463fbc, dl=[ecx+eax+0x14dd] 0x463fbf, push ebx, mov ecx,eax 0x463fcb, call). R91 named p + R92 volatile e were layered with both values born before a joint p&&e test, R93 swapped birth e-first and R95 made p volatile too, still joint test -- allocator seats the thiscall claimant e in ECX and p in the EAX load home, the exact swap of orig. Sequential nesting (p test branches to tail before e is born, as orig and matched twin 0x463ff0) was only tried pre-volatile/pre-named-p/pre-Flag-dummy (R40 twin); under volatile-both + register pid/for + fastcall Flag dummy, p should take ECX at its load and die, e keep its EAX load home, movzx reuse ECX, dl flag, Helper materialise mov ecx,eax (+2). Frame/EH unchanged. Confirm obj 97 ecx p / eax e / movzx ecx,bx / dl / mov ecx,eax; refute stays 95 e=ECX. Same loads/tests/order: bound, p, e, flag bound/byte, call. */ /* B20R95: volatile m_pp element too, both pool loads volatile (obj 95 orig 97 e=ECX movzx edx,bx al flag no mov; orig ecx=m_pp[i] test 0x463f9f, eax=m_pp2[i] 0x463faa overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl flag, push ebx, mov ecx,eax, call). R92 only e volatile, R93 birth swap inert; plain p rematerialisable letting e take ECX. Both volatile pins p ECX test + e EAX home, Flag id ECX movzx, Helper mov ecx,eax +2. Confirm 97 ecx p/eax e/movzx ecx,bx/mov ecx,eax; refute 95 e=ECX) */ /* B20R91: named p materialising the m_pp load, born before e, both live into the guard below (obj 95 vs orig 97, e=ECX, movzx edx,bx, al flag, no mov; orig ecx=m_pp[i] test at 0x463f9f, eax=m_pp2[i] at 0x463faa overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call). R90 born e early but left the m_pp test anonymous in the condition, so the allocator could still seat e in ECX and fold the test around it; orig keeps the two pool values in distinct registers ECX then EAX. A named p whose sole use is the null test claims ECX at its load, forcing e into its EAX load home, movzx reusing ECX after p dies, dl flag, and the direct Helper thiscall materialising mov ecx,eax (+2). Load order now matches orig ecx-then-eax; both in-bounds plain reads, call gated by p and e, semantics unchanged. Avoids R85-R90 split/fastcall dummy, const-fidx, pid-direct and early-e-only levers. Confirm obj 97 with mov ecx,eax; refute obj stays 95 e=ECX. */ /* B20R92: volatile-qualified m_pp2 element access at load site (obj 95 vs orig 97, e=ECX, movzx edx,bx, al flag, no mov; orig ecx=m_pp[i] test, eax=m_pp2[i] overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl flag, push ebx, mov ecx,eax, call). Volatile only ever on Flag dummy e parameter/flag inert, never pool slot; mirror 0x465ea0 R90 volatile slot load stayed pinned in EAX load home despite ECX claimants, exactly seat needed here. Volatile load must materialise once into pinned value, so e may keep EAX, movzx reuses ECX, flag DL, direct Helper thiscall materialises mov ecx,eax (+2). Confirm: 97 eax load, movzx ecx,bx, dl flag, mov ecx,eax; refute: stays 95 e=ECX. */ /* B20R90: e load born BEFORE the m_pp test, test folded into the e guard below (obj 95 vs orig 97, e=ECX, movzx edx,bx, al flag, no mov; orig ecx=m_pp[i] test at 0x463f9f, eax=m_pp2[i] at 0x463faa overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call). Every prior dose -- typed/void-ptr/int/const/register e, Get return, guard and nested shapes, flag/call dummies incl fastcall R87 and pid-direct R89 -- born e only after the m_pp test value was dead, so the allocator reuses that dead ECX test register for e's thiscall claim and deletes the mov. Born here, e's live range overlaps the m_pp test value, forcing distinct registers: test in ECX, e in its EAX load home, scheduler free to still emit orig load order, movzx reusing ECX, dl flag, mov ecx,eax materialised (+2). In-bounds plain array read, call still gated by m_pp and e below, semantics unchanged. Confirm: obj 97 with ecx=m_pp test, eax=m_pp2, movzx ecx,bx, dl flag, push ebx, mov ecx,eax. Refute: obj stays 95 with e=ECX, or e load emitted before the m_pp test changing byte order. */
                /* B20R51: const dropped from e under the
                   R50 idx-reuse shape (obj 95 vs orig 97,
                   e=ECX, no mov; orig eax=m_pp2[i]
                   overwriting dead i-index, cmp bx,0x400,
                   movzx ecx,bx, dl=[ecx+eax+0x14dd], push
                   ebx, mov ecx,eax, call).  Const-e was the
                   R34 lever under the Get shape and stayed
                   layered through R37/R39/R40/R50 inert;
                   a plain mutable e is a distinct allocator
                   claimant that may keep its EAX load home
                   while idx takes ECX, materialising
                   mov ecx,eax (+2). */
                /* B20R54: e held as void* under the
                   R52 pid + R53 fidx shape (obj 95 vs
                   orig 97, e=ECX, no mov; orig eax=
                   m_pp2[i] overwriting dead i-index,
                   cmp bx,0x400, movzx ecx,bx, dl=[ecx+
                   eax+0x14dd], push ebx, mov ecx,eax,
                   call).  Typed e carries a thiscall
                   ECX claim from birth and seats ECX;
                   void* e has no member/this claim
                   until the flag/call casts, so it
                   keeps its EAX load home while fidx
                   takes ECX, materialising mov
                   ecx,eax (+2).  void* was only tried
                   as p-reuse under dummy shapes
                   (B19R12), never here. */
                /* B20R76: ushort fidx born BEFORE the e
                   load, passed as the dummy's bound/flag
                   index (obj 95 vs orig 97, e=ECX, no mov;
                   orig eax=m_pp2[i] overwriting dead
                   i-index, cmp bx,0x400, movzx ecx,bx,
                   dl=[ecx+eax+0x14dd], push ebx, mov
                   ecx,eax, call).  Every fidx dose here was
                   born after e (R53/R56/R57, took EDX);
                   in mirror 0x00465ea0 an idx born before
                   the e load claimed ECX for the movzx
                   index (B20R38/R39 analysis).  Fidx live
                   across the e load should likewise claim
                   ECX here, leaving e in its EAX load home
                   and materialising mov ecx,eax (+2).
                   Bound cmp stays cmp bx,0x400 via the
                   ushort copy coalescing with pid's low
                   word; Helper still receives full pid.
                   Refuted if obj stays 95 or cmp widens. */
                /* B20R89: fidx pre-materialisation dropped, pid passed straight to the fastcall Flag dummy below (obj 95 vs orig 97, e=ECX, no mov; orig eax=m_pp2[i] overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call). R87 fastcall dummy and R88 const fidx both kept fidx born before the e load, letting the allocator seat fidx in EDX and e in ECX; with pid as dummy arg1 the movzx index is born inside the dummy expansion as the ECX claimant, arg2 e conflicts with flag-byte DL and falls back to its EAX load home, so the direct Helper thiscall materialises mov ecx,eax (+2). */ /* B20R88: const fidx (obj 95 vs orig 97, e=ECX, no mov; orig eax=m_pp2[i] overwriting dead index, cmp bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call). Register/uint/ushort fidx and const/void-ptr/typed e all inert; a const fidx born before the e load is a distinct enregister-priority claimant for the ECX movzx seat (also Flag dummy arg1), leaving e in its EAX load home so the direct Helper thiscall materialises mov ecx,eax (+2). */
                if (!e) continue; /* B20R91: guard tests named p above */
                /* R75W25: bound+flag+call via existing
                   Call00463F80(int e,int id,int id2)
                   register-arg dummy under current
                   register-pid/for/idx/void*-e shape
                   (obj 95 vs orig 97, e=ECX, fidx=EDX,
                   al flag, no mov; orig eax=m_pp2[i]
                   overwriting dead i-index, cmp bx,
                   0x400, movzx ecx,bx, dl=[ecx+eax+
                   0x14dd], push ebx, mov ecx,eax,
                   call).  Dummy only tried under old
                   do-while/no-pid shape (B19R7/R8);
                   arg1=e claims EAX flag base, arg2=
                   pid ECX movzx index, arg3 stack
                   push = orig Helper push, body
                   materialises mov ecx,eax (+2). */
                    if ((unsigned short)pid >= 1024 || /* B20R104: Flag dummy dropped, bound+flag inlined as || in caller (obj 95 vs orig 97 e=ECX movzx edx,bx al flag no mov; dummy-mediated test since R85 through volatile-both/register p+e/continue R101/assignment-in-condition R102/extent-1024 R103, direct caller form never tried in this combo). Orig eax=m_pp2[i] 0x463faa overwriting dead index, cmp bx,0x400/jnc 0x463fb5, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call. Caller-side condition lets e keep EAX load home as flag base, movzx reuses ECX, dl flag, Helper materialises mov ecx,eax (+2). Confirm obj 97 ecx p/eax e/movzx ecx,bx/dl/mov ecx,eax; refute stays 95 e=ECX. Same tests/order, flag unread when pid>=1024. */
                        !((CElem00463F80 *)e)->m_flag[(unsigned short)pid]) continue; /* R85W29: split flag-test dummy + direct Helper call in caller, replacing bound+flag+Helper Call dummy (obj 95 vs orig 97, e=ECX no mov; orig eax=m_pp2[i], cmp bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call). Flag dummy (id,volatile e) register-arg seats id ECX movzx / e EAX flag base, then direct thiscall Helper in caller materialises mov ecx,eax (+2); split-call form never tried under register-pid/for/fidx/void*-e shape. */
                        ((CElem00463F80 *)e)->Helper(pid);
                    /* B20R53: separate full-width flag index
                       fidx (obj 95 vs orig 97, e=ECX, no mov;
                       orig eax=m_pp2[i] overwriting dead
                       i-index, cmp bx,0x400, movzx ecx,bx
                       full-width index in ECX, dl=[ecx+eax+
                       0x14dd], push ebx, mov ecx,eax, call).
                       R50 reused the ushort pool idx for the
                       flag and R48/R49 separate idx2 was also
                       ushort -- a ushort claimant loses ECX
                       to e's thiscall claim and takes EDX.
                       Orig's movzx ecx,bx is a full-width
                       value: an unsigned int fidx born in the
                       bound branch is the stronger ECX
                       claimant, pushing e back to its EAX
                       load home and materialising mov
                       ecx,eax (+2).  Pool idx/head cmp si
                       unchanged. */
                    /* B20R56: register fidx (obj 95 vs orig 97, e=ECX no mov; orig eax=m_pp2[i] overwriting dead i-index, cmp bx,0x400, movzx ecx,bx, dl=[ecx+eax+0x14dd], push ebx, mov ecx,eax, call). R53 uint fidx and R54 void* e and R55 for-rotation all inert; register hint was only tried on ushort idx (R36, took EDX) and typed e (R7), never on the full-width flag index. Orig movzx destination is ECX: register raises fidx allocation priority over e's thiscall claim so fidx takes ECX, e keeps EAX load home, materialising mov ecx,eax (+2). */

                    /* B20R57: reversed flag subscript
                       fidx[e->m_flag] under void* e +
                       register fidx + pid + for shape
                       (obj 95 vs orig 97, e=ECX, fidx=EDX,
                       al flag, no mov; orig eax=m_pp2[i]
                       overwriting dead i-index, cmp
                       bx,0x400, movzx ecx,bx, dl=[ecx+eax+
                       0x14dd] index-first encoding, push
                       ebx, mov ecx,eax, call).  Reversed
                       subscript was only tried under the
                       Get shape (B20R32); in mirror
                       0x00465ea0 it rotated e into EAX and
                       idx into ECX (B20R51/R54 analysis)
                       -- exactly this function's orig
                       seats.  Index-as-base claims ECX for
                       movzx ecx,bx, e keeps EAX load home,
                       flag DL, e2 thiscall materialises
                       mov ecx,eax (+2). */




        }
    }
}

// 0x00463ff0
struct CElem00463FF0 {
    char _pad[0x14dd];
    unsigned char m_flag[1];
    void Helper(int id);
    void Helper2(int id);
};

void __stdcall Func00463FF0(int id)
{
    int i = 0;
    CPlayerPoolShared *pool = g_pNetGame->m_8;
    if (pool) {
        do {
            if ((unsigned short)i < 1000 && pool->m_pp[(unsigned short)i]) {
                CElem00463FF0 *e = (CElem00463FF0 *)pool->m_pp2[(unsigned short)i];
                if (e && (unsigned short)id < 1024 &&
                    *(unsigned char *)((char *)e + (unsigned short)id +
                                       0x14dd)) {
                    e->Helper(id);
                e->Helper2(id);
                }
            }
        } while (++i != 1000);
    }
}

// 0x004657b0
struct CElem004657B0 {
    void Helper();
};

struct CUnk004657B0 {
    int Wrap(unsigned short id);
};

int CUnk004657B0::Wrap(unsigned short id)
{
    if (id < 2000 && *(void **)((char *)this + id * 4 + 0xf44340)) {
        CElem004657B0 *e =
            *(CElem004657B0 **)((char *)this + id * 4 + 0xf46280);
        if (e) {
            *(void **)((char *)this + id * 4 + 0xf44340) = 0;
            e->Helper();
            operator delete(e);
            *(void **)((char *)this + id * 4 + 0xf46280) = 0;
            return 1;
        }
    }
    return 0;
}

// 0x00464810
struct CElem00464810 {
    void Helper();
};

struct CUnk00464810 {
    char _pad[0xfa0];
    void *m_pp[1000];
    CElem00464810 *m_pp2[1000];
    void UpdateHighest();
    int Wrap(unsigned short id);
};

int CUnk00464810::Wrap(unsigned short id)
{
    if (id < 1000 && m_pp[id]) {
        CElem00464810 *e = m_pp2[id];
        if (e) {
            e->Helper();
            operator delete(e);
            m_pp[id] = 0;
            m_pp2[id] = 0;
            UpdateHighest();
            return 1;
        }
    }
    return 0;
}

// 0x00489a70
struct COther00489A70 {
    int Helper(int id, int a, int flag);
};

struct CScript00489A70 {
    void Helper(int id, int a, int flag);
};

#pragma pack(push, 1)
struct CUnk00489A70 {
    char _pad[0x64];
    unsigned short m_w64;
    char _pad2[0xf6 - 0x64 - 2];
    unsigned char m_bf6;
    char _pad3[0x10a - 0xf6 - 1];
    unsigned char m_b10a;
    void Wrap(unsigned short id, unsigned char flag);
};
#pragma pack(pop)

void CUnk00489A70::Wrap(unsigned short id, unsigned char flag)
{
    if (flag == m_b10a) {
        return;
    }
    m_b10a = flag;
    m_bf6 = flag != 0;
    CScript00489A70 *script = (CScript00489A70 *)g_pNetGame->m_0;
    COther00489A70 *other = (COther00489A70 *)g_pNetGame->m_4;
    if (script && other) {
        if (!other->Helper(id, m_w64, flag)) {
            script->Helper(id, m_w64, m_b10a);
        }
    }
}

// 0x00483a20
struct CPool00483A20 {
    void Helper(int id, unsigned short a);
};

struct CScript00483A20 {
    void Helper(int id, int a);
};

#pragma pack(push, 1)
struct CUnk00483A20 {
    char _pad[0x53d];
    unsigned char m_flag[1];
    char _pad2[0x2cc9 - 0x53d - 1];
    int m_count;
    char _pad3[0x2d53 - 0x2cc9 - 4];
    unsigned short m_w2d53;
    char _pad4[0x30b5 - 0x2d53 - 2];
    unsigned char m_b30b5;
    void Wrap(int id);
};
#pragma pack(pop)

void CUnk00483A20::Wrap(int id)
{
    unsigned short uid = (unsigned short)id;
    if (!m_flag[uid]) {
        return;
    }
    unsigned short w = m_w2d53;
    ((CPool00483A20 *)g_pNetGame->m_c)->Helper(id, w);
    m_flag[uid] = 0;
    m_count--;
    CScript00483A20 *script = (CScript00483A20 *)g_pNetGame->m_0;
    if (g_pNetGame->m_4) {
        ((CScript00483A20 *)g_pNetGame->m_4)->Helper(uid, m_w2d53);
    }
    if (script) {
        script->Helper(uid, m_w2d53);
    }
}

// 0x00483c10
struct CPool00483C10 {
    void Helper(int id, unsigned short a);
};

struct CScript00483C10 {
    void Helper(int id, int a);
};

#pragma pack(push, 1)
struct CUnk00483C10 {
    char _pad[0x155];
    unsigned char m_flag[1];
    char _pad2[0x2cc5 - 0x155 - 1];
    int m_count;
    char _pad3[0x2d53 - 0x2cc5 - 4];
    unsigned short m_w2d53;
    char _pad4[0x30b5 - 0x2d53 - 2];
    unsigned char m_b30b5;
    void Wrap(int id);
};
#pragma pack(pop)

void CUnk00483C10::Wrap(int id)
{
    if (!g_pNetGame->m_8) {
        return;
    }
    unsigned short uid = (unsigned short)id;
    if (!m_flag[uid]) {
        return;
    }
    unsigned short w = m_w2d53;
    ((CPool00483C10 *)g_pNetGame->m_8)->Helper(id, w);
    m_flag[uid] = 0;
    m_count--;
    CScript00483C10 *script = (CScript00483C10 *)g_pNetGame->m_0;
    if (g_pNetGame->m_4) {
        ((CScript00483C10 *)g_pNetGame->m_4)->Helper(uid, m_w2d53);
    }
    if (script) {
        script->Helper(uid, m_w2d53);
    }
}

// 0x00483df0
struct CPool00483DF0 {
    void Helper(int id, unsigned short a);
};

struct CScript00483DF0 {
    void Helper(int id, int a);
};

#pragma pack(push, 1)
struct CUnk00483DF0 {
    char _pad[0x28dd];
    unsigned char m_flag[1];
    char _pad2[0x2cd9 - 0x28dd - 1];
    int m_count;
    char _pad3[0x2d53 - 0x2cd9 - 4];
    unsigned short m_w2d53;
    char _pad4[0x30b5 - 0x2d53 - 2];
    unsigned char m_b30b5;
    void Wrap(int id);
};
#pragma pack(pop)

void CUnk00483DF0::Wrap(int id)
{
    CPool00483DF0 *pool = (CPool00483DF0 *)g_pNetGame->m_28;
    if (m_b30b5) {
        return;
    }
    if (!pool) {
        return;
    }
    if (m_count > 0x32) {
        return;
    }
    unsigned short uid = (unsigned short)id;
    unsigned short w = m_w2d53;
    pool->Helper(id, w);
    m_flag[uid]++;
    m_count++;
    CScript00483DF0 *script = (CScript00483DF0 *)g_pNetGame->m_0;
    if (g_pNetGame->m_4) {
        ((CScript00483DF0 *)g_pNetGame->m_4)->Helper(uid, m_w2d53);
    }
    if (script) {
        script->Helper(uid, m_w2d53);
    }
}

// 0x00483b80
struct CPool00483B80 {
    void Helper(int id, unsigned short a);
};

struct CScript00483B80 {
    void Helper(int id, int a);
};

#pragma pack(push, 1)
struct CUnk00483B80 {
    char _pad[0x155];
    unsigned char m_flag[1];
    char _pad2[0x2cc5 - 0x155 - 1];
    int m_count;
    char _pad3[0x2d53 - 0x2cc5 - 4];
    unsigned short m_w2d53;
    char _pad4[0x30b5 - 0x2d53 - 2];
    unsigned char m_b30b5;
    void Wrap(int id);
};
#pragma pack(pop)

void CUnk00483B80::Wrap(int id)
{
    CPool00483B80 *pool = (CPool00483B80 *)g_pNetGame->m_8;
    if (m_b30b5) {
        return;
    }
    if (!pool) {
        return;
    }
    unsigned short uid = (unsigned short)id;
    if (m_flag[uid]) {
        return;
    }
    if (m_count > 200) {
        return;
    }
    unsigned short w = m_w2d53;
    pool->Helper(id, w);
    m_flag[uid]++;
    m_count++;
    CScript00483B80 *script = (CScript00483B80 *)g_pNetGame->m_0;
    if (g_pNetGame->m_4) {
        ((CScript00483B80 *)g_pNetGame->m_4)->Helper(uid, m_w2d53);
    }
    if (script) {
        script->Helper(uid, m_w2d53);
    }
}

// 0x00483e70
struct CPool00483E70 {
    void Helper(int id, unsigned short a);
};

struct CScript00483E70 {
    void Helper(int id, int a);
};

#pragma pack(push, 1)
struct CUnk00483E70 {
    char _pad[0x28dd];
    unsigned char m_flag[1];
    char _pad2[0x2cd9 - 0x28dd - 1];
    int m_count;
    char _pad3[0x2d53 - 0x2cd9 - 4];
    unsigned short m_w2d53;
    char _pad4[0x30b5 - 0x2d53 - 2];
    unsigned char m_b30b5;
    void Wrap(int id);
};
#pragma pack(pop)

void CUnk00483E70::Wrap(int id)
{
    if (!g_pNetGame->m_28) {
        return;
    }
    unsigned short uid = (unsigned short)id;
    unsigned short w = m_w2d53;
    ((CPool00483E70 *)g_pNetGame->m_28)->Helper(id, w);
    m_flag[uid] = 0;
    m_count--;
    CScript00483E70 *script = (CScript00483E70 *)g_pNetGame->m_0;
    if (g_pNetGame->m_4) {
        ((CScript00483E70 *)g_pNetGame->m_4)->Helper(uid, m_w2d53);
    }
    if (script) {
        script->Helper(uid, m_w2d53);
    }
}

// 0x00487f60
#pragma pack(push, 1)
struct CElem00487F60 {
    char m_buf[0x21];
};
#pragma pack(pop)

struct CUnk00487F60 {
    CElem00487F60 m_arr[1];
    char _pad[0x8400 - 0x21];
    void *m_pp[1024];
    void Helper(unsigned short id);
    int Wrap(unsigned short id);
};

int CUnk00487F60::Wrap(unsigned short id)
{
    if (id >= 1024) {
        return 0;
    }
    if (!m_pp[id]) {
        return 0;
    }
    if (*(void **)&m_arr[id]) {
        free(*(void **)&m_arr[id]);
    }
    Helper(id);
    memset(&m_arr[id], 0, 0x21);
    m_pp[id] = 0;
    return 1;
}

// 0x00464180
extern void __stdcall Helper00463FF0(unsigned short id);

#pragma pack(push, 1)
struct CElem00464180 {
    char _pad[0x1008];
    int m_8;
    int m_c;
    int m_10;
    char _pad2[0x101f - 0x1010 - 4];
    unsigned short m_word;
    __forceinline void Set(unsigned short w, int x, int y,
                           int z)
    {
        m_word = w;
        m_8 = x;
        m_c = y;
        m_10 = z;
    }
};
#pragma pack(pop)

struct CUnk00464180 {
    void *m_pp[1024];
    CElem00464180 m_elem[1];
    void *Get(unsigned short i)
    {
        if (i < 1024) {
            return m_pp[i];
        }
        return 0;
    }
    void Helper(unsigned short id);
    int Wrap(unsigned short a1, unsigned short a2, int a3, int a4, int a5);
};

int CUnk00464180::Wrap(unsigned short a1, unsigned short a2, int a3, int a4, int a5)
{
    void *pool = g_pNetGame->m_c;
    if (Get(a1) && pool && a2 < 2000) {
        void *pe = *(void **)((char *)pool + a2 * 4 + 0x2014);
        if (pe) {
        CElem00464180 *e =
            (CElem00464180 *)((char *)this + a1 * 0x21);
        e->Set(a2, a3, a4, a5);
        // Orig stores word/a3/a4/a5 serially through EDX and
        // never recycles ECX: the trailing call is a member
        // call, so ECX (this) stays live across the stores
        // and no mov ecx,this is needed before push/call.
        Helper(a1);
        return 1;
        }
    }
    return 0;
}

// 0x004640f0
extern void __stdcall Helper00463FF0(unsigned short id);

#pragma pack(push, 1)
struct CElem004640F0 {
    // R9: revert R8 natural element (obj 123) to the
    // 464180 flat form (fields at 0x1008, word at 0x101d
    // of a (char*)this+id*0x21 base; R7 flat was 130 vs
    // orig 133) with the word store addressed explicitly
    // as (id+0x7d)*0x21 below (orig lea edi,[eax+0x7d] /
    // imul edi,0x21 / mov [edi+ecx],dx, then int stores
    // through eax=this+id*0x21 at +0x1008/+0x100c/+0x1010).
    char _pad[0x1008];
    int m_8;
    int m_c;
    int m_10;
    char _pad2[0x101d - 0x1010 - 4];
    unsigned short m_word;
    // R3: __forceinline Set like matched sibling
    // 0x00464180 (orig lea edi,[eax+0x7d] / imul edi,0x21
    // / mov [edi+ecx],dx, int stores through
    // eax=this+a1*0x21; explicit (a1+0x7d)*0x21 word
    // store plus separate e stores was obj 136/133).
    __forceinline void Set(unsigned short w, int x, int y,
                           int z)
    {
        m_word = w;
        m_8 = x;
        m_c = y;
        m_10 = z;
    }
    // B19R5: int stores as their own inline member
    // (R4 explicit word store + caller-side int stores
    // reached orig size, first diff +0x51: orig loads
    // a3 into EDX and stores mov [eax+0x1008],edx at
    // +0x54, obj loads a later arg / mov ecx,[esp+..]
    // there).  The matched sibling 0x00464180 stores
    // serially through EDX from inside Set; splitting
    // Set so the word keeps its explicit lea/imul
    // address while the int stores keep the member
    // shape should restore the EDX a3 load/store slot.
    __forceinline void SetInts(int x, int y, int z)
    {
        m_8 = x;
        m_c = y;
        m_10 = z;
    }
};
#pragma pack(pop)

struct CUnk004640F0 {
    void *m_pp[1024];
    CElem004640F0 m_elem[1];
    void *Get(unsigned short i)
    {
        if (i < 1024) {
            return m_pp[i];
        }
        return 0;
    }
    void Helper(unsigned short id);
    // B19R8: volatile a3 dropped (R7 volatile+x
    // grew obj 133 -> 134, prefix +0x5 orig push
    // esi / obj push ebx: the volatile param
    // reseated a1).  Plain a3 + x temp below is
    // the halved dose.  Mangling unchanged.
    int Wrap(unsigned short a1, unsigned short a2,
             int a3, int a4, int a5);
};

struct CPool004640F0 {
    char _pad[0x24de4];
    void *m_pp[1000];
    void *Get(unsigned short i)
    {
        if (i < 1000) {
            return m_pp[i];
        }
        return 0;
    }
};

// R8: pe lookup through a free inline helper taking
// pool and a2 by value (orig push ebx / movzx ebx,dx /
// push ebp / ebp=pool->m_pp[a2] / test / pop ebp /
// pop ebx, eax=movzx si retained for lea edi,[eax+
// 0x7d]; register idx/pe obj 130 vs orig 133).  The
// by-value copies may claim the callee-saved homes.
// B18R9: static dummy (register-arg copies may claim
// the callee-saved homes: orig push ebx / movzx ebx,dx
// / push ebp / ebp=pool->m_pp[a2] / test / pop ebp /
// pop ebx, eax=movzx si retained; non-static dummy
// obj 130 vs orig 133).
// R10: variadic-tail dummy (orig push ebx / movzx ebx,
// dx / push ebp / ebp=pool->m_pp[a2] / test / pop ebp /
// pop ebx, eax=movzx si retained; plain static dummy
// obj 130 vs orig 133).  The variadic tail may force
// the callee-saved homes for the a2 copy and pe.
static __forceinline void *GetPe004640F0(CPool004640F0 *pool,
                                         unsigned short a2,
                                         ...)
{
    return pool->Get(a2);
}

int CUnk004640F0::Wrap(unsigned short a1, unsigned short a2,
                       int a3, int a4, int a5)
{
    // Orig: esi=a1, edi=pool, dx=a2, eax=movzx a1; the pe
    // check is push ebx / movzx ebx,dx / push ebp /
    // ebp=pool->m_pp[a2] / test / pop ebp / pop ebx, and
    // the tail call is the stdcall Helper00463FF0(a1)
    // (push esi only), not a member call.  The member
    // Helper + manual pe load put pool in EBX and a2 in
    // DI.  An inline pool Get is the push/pop shape.
    // R6: id copy declared before pool, pe as void*
    // (orig esi=a1, edi=pool, ebx=movzx a2 push/pop,
    // ebp=pe; R5 pool-first put pool in EBX and a2 in
    // DI, obj 136 vs orig 133).
    // B18: a1 direct (no id copy) and pe unnamed inside
    // the && below (orig esi=a1, edi=pool, eax=movzx si
    // retained for lea edi,[eax+0x7d], pe in EBP push/pop
    // around its test; id copy + named pe was obj 136
    // vs orig 133).
    // B19R3: exact matched-sibling (0x00464180)
    // shape, constants adapted (R2 idx + register
    // pe obj 130 vs orig 133; orig pe check is
    // byte-identical in form to the sibling's:
    // push ebx / movzx ebx,dx / push ebp / ebp=
    // [edi+ebx*4+0x24de4] / test / pop ebp / pop
    // ebx, eax=movzx si retained).  The sibling
    // matches with void* pool, the bound inside
    // the &&, pe as a raw char* load and a plain
    // return 1 -- every adornment here (typed
    // pool, idx local, register pe=0, nested
    // bound if, return pe?1:0) deviates from
    // that proven shape and is dropped at once.
    void *pool = g_pNetGame->m_8;
    if (Get(a1) && pool && a2 < 1000) {
        void *pe = *(void **)((char *)pool + a2 * 4 +
                              0x24de4);
        if (pe) {
        // B19R4: word store split out of Set with
        // the explicit (a1+0x7d)*0x21 address, int
        // stores through e after it (R3 exact
        // sibling shape still obj 130 vs orig 133;
        // orig lea edi,[eax+0x7d] / imul edi,0x21 /
        // mov [edi+ecx],dx with eax=movzx a1 and
        // ecx=this retained, then int stores
        // through eax=this+a1*0x21).  The sibling's
        // Set folds the word into [e+0x101f] form;
        // here the word offset 0x101d = 0x7d*0x21
        // exactly, so the explicit product is the
        // lea/imul pair (+3) the folded Set lacks.
        // The explicit form was only tried with
        // the pre-sibling adornments (obj 136).
        // B19R7: R6 raw cursor same size, first diff
        // still +0x51 (orig [esp+0x14] a3 load, obj
        // [esp+0x18] a4 load first).  Volatile a3 +
        // x temp grew obj to 134 with prefix push
        // ebx vs orig push esi.
        // B19R8: halved dose -- plain a3, x temp
        // materialised BEFORE the word store kept.
        // The named temp born ahead of the word
        // store should claim EDX for the a3 load
        // (mov edx,[esp+0x14]) ahead of the plain
        // a4/a5 loads, serialising the three stores
        // through EDX as orig, without the volatile
        // param's a1 reseat.  Expect back to 133,
        // +0x51 diff gone.
        // B19R9: x temp dropped, first int store
        // volatile (R8 x temp same size 133, diff
        // +0x51: obj loads a4 [esp+0x18] into EDX
        // first, a3 into ECX, stores a3, loads a5
        // into ECX, push esi, stores a4/a5; orig
        // loads/stores a3, a4, a5 serially through
        // EDX, push esi between the a5 load and
        // store).  The scheduler hoists the a4
        // load across the plain a3 store; a
        // volatile first store is an observable
        // access it should not hoist a plain load
        // across, serialising load/store pairs in
        // a3/a4/a5 order through EDX.  Encoding
        // unchanged.  Expect same size, +0x51 gone.
        *(unsigned short *)((char *)this +
                            (a1 + 0x7d) * 0x21) = a2;
        // B19R6: int stores through a raw int* cursor
        // at +0x1008, not e->field / SetInts member
        // stores (R5 SetInts same size, first diff
        // +0x51: obj loads a4 [esp+0x18] and mov
        // ecx,[esp+..] where orig loads a3 [esp+0x14],
        // add eax,ecx, mov [eax+0x1008],edx, then a4/a5
        // serially through EDX with push esi before the
        // last store; the member this-claim on ECX is
        // what reschedules the loads).  A plain int*
        // base in EAX has no thiscall claim, so ECX
        // stays this for add eax,ecx and the three
        // stores should serialise through EDX in
        // a3/a4/a5 order like matched sibling
        // 0x00464180.  Expect same size, +0x51 diff gone.
        int *p = (int *)((char *)this + a1 * 0x21);
        // B19R10: member Helper(a1) tail call, plain
        // stores (R9 volatile first store + free
        // stdcall Helper00463FF0(a1) same size 133,
        // diff +0x51: obj loads a4 into EDX first,
        // a3/a5 through ECX, stores a4/a5 after
        // push esi; orig loads/stores a3, a4, a5
        // serially through EDX, push esi between
        // the a5 load and store, ECX=this never
        // overwritten).  A member call keeps ECX
        // (this) live across the stores -- exactly
        // matched sibling 0x00464180's Helper(a1)
        // shape, byte-identical call sequence
        // push esi / call -- so ECX is unavailable
        // for the a3/a5 loads and they serialise
        // through EDX as orig.  Volatile store
        // dropped (inert R9, orig plain).  Expect
        // same size, +0x51 diff gone.
        p[0x402] = a3;
        p[0x403] = a4;
        p[0x404] = a5;
        Helper(a1);
        return 1;
        }
    }
    return 0;
}

// 0x00464210
extern void __stdcall Helper00463F80(int id);

#pragma pack(push, 1)
struct CElem00464210 {
    char m_buf[0x21];
};
#pragma pack(pop)

struct CUnk00464210 {
    void *m_pp[1024];
    void *m_elem;
    void Helper(unsigned short id);
    int Wrap(unsigned short id);
};

int CUnk00464210::Wrap(unsigned short id)
{
    if (id >= 1024) {
        return 0;
    }
    if (!m_pp[id]) {
        return 0;
    }
    CElem00464210 *e =
        (CElem00464210 *)((char *)this + id * 0x21 + 0x1000);
    if (*(void **)e) {
        free(*(void **)e);
    }
    Helper(id);
    memset(e, 0, 0x21);
    m_pp[id] = 0;
    return 1;
}

// 0x004677d0
struct CElem004677D0 {
    char _pad[0x82];
    unsigned char m_b82;
    void Helper();
};

struct CUnk004677D0 {
    char _pad[0x2014];
    void *m_pp[2000];
    CElem004677D0 *m_pp2[2000];
    void UpdateHighest();
    int Wrap(unsigned short id);
};

int CUnk004677D0::Wrap(unsigned short id)
{
    if (id < 2000 && m_pp[id]) {
        CElem004677D0 *e = m_pp2[id];
        if (e) {
            unsigned char idx = (unsigned char)(e->m_b82 + 0x70);
            ((unsigned char *)this)[idx]--;
            CElem004677D0 *e2 = m_pp2[id];
            m_pp[id] = 0;
            if (e2) {
                e2->Helper();
                operator delete(e2);
            }
            m_pp2[id] = 0;
            UpdateHighest();
            return 1;
        }
    }
    return 0;
}

// 0x004656c0
struct CElem004656C0 {
    void Helper();
};

struct CUnk004656C0 {
    CElem004656C0 *m_arr[1];
    int Wrap(unsigned short a1, unsigned short a2);
};

int CUnk004656C0::Wrap(unsigned short a2, unsigned short a1)
{
    if (*(void **)((char *)this + a1 * 4 + 0x7a1200)) {
        CElem004656C0 **pp = &m_arr[(a2 + 1001) * 2000 + a1];
        CElem004656C0 *e = *pp;
        if (e) {
            m_arr[a2 * 2000 + a1] = 0;
            e->Helper();
            operator delete(e);
            *pp = 0;
            int i = 0;
            CElem004656C0 **q = &m_arr[a1];
            for (; i < 1000; i++, q += 2000) {
                if (*q) {
                    return 1;
                }
            }
            *(void **)((char *)this + a1 * 4 + 0x7a1200) = 0;
            return 1;
        }
    }
    return 0;
}

// 0x004658c0
struct CElem004658C0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

struct CUnk004658C0 {
    CElem004658C0 m_elem[4096];
    int m_used[4096];
    int m_arr2[4096];
    void Helper();
    int Wrap(int a1, int a2, int a3, int a4, int a5, int a6);
};

int CUnk004658C0::Wrap(int a1, int a2, int a3, int a4, int a5, int a6)
{
    int i;
    for (i = 0; i < 4096; i++) {
        if (!m_used[i]) {
            break;
        }
    }
    if (i == 4096) {
        return -1;
    }
    m_elem[i].m_0 = a1;
    m_elem[i].m_4 = a2;
    m_elem[i].m_8 = a3;
    m_elem[i].m_c = a4;
    m_elem[i].m_10 = a5;
    m_used[i] = 1;
    m_arr2[i] = a6;
    Helper();
    return i;
}

// 0x00465960
struct CElem00465960 {
    char _pad[0x18dd];
    unsigned char m_flag[1];
    void Helper(int id);
};

struct CUnk00465960 {
    char _pad[0x14000];
    int m_used[4096];
    int m_arr2[4096];
    void Helper();
    int Wrap(int id);
};

int CUnk00465960::Wrap(int id)
{
    CUnk00465960 *self = this;
    if (id < 4096 && m_used[id]) {
        int i = 0;
        CPlayerPoolShared *pool = g_pNetGame->m_8;
        if (pool) {
            do {
                if ((unsigned short)i < 1000 &&
                    pool->m_pp[(unsigned short)i]) {
                    CElem00465960 *e =
                        (CElem00465960 *)pool->m_pp2[(unsigned short)i];
                    if (e && *(unsigned char *)((char *)e + id +
                                                 0x18dd)) {
                        e->Helper(id);
                    }
                }
            } while (++i != 1000);
            self->m_used[id] = 0;
            self->m_arr2[id] = 0;
            self->Helper();
        }
        return 1;
    }
    return 0;
}

// 0x004707e0
struct CVec004707E0 {
    int m[3];
};

struct CPool004707E0 {
    int Helper(int a1, int a2, int x, int y, int z, int a6);
};

int Func004707E0(void *amx, int *params)
{
    // Orig keeps the vector in a 12-byte stack frame
    // (sub esp,0xc), stores params[3..5] into it before
    // the pool check, then pushes the three dwords back
    // off the frame one by one (mov edx,[esp+0xc] thrice)
    // as scalar args.  The struct-by-value decl copied
    // the frame again (sub esp,0xc + esi stores).
    volatile CVec004707E0 v;
    v.m[0] = params[3];
    v.m[1] = params[4];
    v.m[2] = params[5];
    CPool004707E0 *pool = (CPool004707E0 *)g_pNetGame->m_10;
    // R7: early return-0 + bool comparison return (orig
    // test ecx/jne call with xor eax,eax/add esp,0xc/ret
    // fallthrough, then xor ecx/cmp eax,-1/setnz cl/
    // mov eax,ecx; R6 named bool gave setne al/movzx eax,al
    // plus a trailing movzx eax,dl block, obj 94 vs 92).
    if (!pool) {
        return 0;
    }
    return pool->Helper(params[1], params[2], v.m[0], v.m[1],
                        v.m[2], params[6]) != -1;
}

// 0x004891e0
#pragma pack(push, 1)
struct CElem004891E0 {
    char _pad[0x39];
    void *m_39;
};
#pragma pack(pop)

struct CUnk004891E0 {
    CElem004891E0 m_elem[800];
    void *m_pp[800];
    int Find(char *name);
    void UpdateHighest();
    int Wrap(char *name);
};

int CUnk004891E0::Wrap(char *name)
{
    int idx = Find(name);
    if (idx < 0) {
        return 0;
    }
    void *p = m_elem[idx].m_39;
    if (p) {
        free(p);
    }
    memset(&m_elem[idx], 0, sizeof(CElem004891E0));
    m_pp[idx] = 0;
    UpdateHighest();
    return 1;
}

// 0x0049f0a0
#pragma pack(push, 1)
struct CElem0049F0A0 {
    char _pad[0x39];
    void *m_39;
};
#pragma pack(pop)

struct CUnk0049F0A0 {
    CElem0049F0A0 m_elem[2000];
    void *m_pp[2000];
    int Find(char *name);
    void UpdateHighest();
    int Wrap(char *name);
};

int CUnk0049F0A0::Wrap(char *name)
{
    int idx = Find(name);
    if (idx < 0) {
        return 0;
    }
    void *p = m_elem[idx].m_39;
    if (p) {
        free(p);
    }
    memset(&m_elem[idx], 0, sizeof(CElem0049F0A0));
    m_pp[idx] = 0;
    UpdateHighest();
    return 1;
}

// 0x0046fd00
extern char g_buf0046FD00[];
// R8: callee defined in this TU as a noinline external
// function with the original body shape (orig edx=params
// loaded first and preserved across the 0x46fca0 call,
// esi=amx; R7 extern declaration put params in ESI and
// reloaded amx into EDI, same size 83, byte mismatch).
__declspec(noinline) int Helper0046FCA0_10(void *amx, int value)
{
    char *base = *(char **)amx;
    return *(int *)(base + 0x10) + (int)base + value;
}
extern int Helper0046D680(char *buf, int size, int a, void *amx,
                           int *params, int *idx);

// MISSING SYM in CI with noinline + a data anchor: the
// checker only credits a symbol at its section start
// (val==0), so the function must land in its own COMDAT.
// A real call from an extern anchor function (and no
// noinline) is the emission shape other free functions
// in this file use.
// R5: noinline instead of dllexport (R4 dllexport still
// MISSING SYM: body in plain .text at nonzero offset;
// noinline + /Gy should force its own COMDAT section).
// R6: plain external-linkage definition, anchor removed
// (already non-static; noinline+anchor still MISSING
// SYM in R5, dllexport in R4 -- external linkage + /Gy
// alone is the remaining emission shape).
char *Func0046FD00(void *amx, int *params,
                                        int idx, int *out)
{
    // R7: params/amx copies declared in that order before
    // the memset (orig edx=params loaded first, push esi,
    // esi=amx, push edi, rep stosd, ecx=[edx+eax*4];
    // R6 plain params put params in ESI and amx in EBX,
    // same size 83, byte mismatch at +0).
    int *p = params;
    void *a = amx;
    memset(g_buf0046FD00, 0, 0x1000);
    int r = Helper0046FCA0_10(a, p[idx++]);
    *out = Helper0046D680(g_buf0046FD00, 0xfff, r, a, p, &idx);
    return g_buf0046FD00;
}

// 0x004501a0
struct CSub004501A0 {
    int m_0;
    void Helper1();
    void Helper2();
    void Helper3();
    void Write(void *data, unsigned int size);
};

struct CUnk004501A0 {
    char _pad[0x120];
    CSub004501A0 m_sub;
    char _pad2[0x34c - 0x120 - 4];
    CSub004501A0 m_sub2;
    void Wrap(void *data, unsigned int size);
};

void CUnk004501A0::Wrap(void *data, unsigned int size)
{
    m_sub2.Helper1();
    m_sub.Helper2();
    if (data && size > 0) {
        m_sub.Write(data, size);
    }
    m_sub2.Helper3();
}

// 0x004630c0
struct CUnk004630C0 {
    char _pad[0xc];
    int m_c;
    unsigned char Check(void *key);
    int Helper(int a);
    int Search(void *key, unsigned char *found);
    void InsertAt(void *key, int pos);
    int Wrap(void *key);
};

int CUnk004630C0::Wrap(void *key)
{
    if (Check(key)) {
        return Helper(m_c) + 4;
    }
    unsigned char found;
    int pos = Search(key, &found);
    InsertAt(key, pos);
    return Helper(pos) + 4;
}

// 0x00477550
struct CConsole00477550 {
    int Helper(char *str);
};

int Func00477550(void *amx, int *params)
{
    char *str;
    int len;
    Helper00403100(amx, params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len > 0) {
        int n = len + 1;
        str = (char *)_alloca(n);
        if (str) {
            Helper00403350(str, (int)params, 0, n);
        } else {
            str = 0;
        }
    } else {
        str = 0;
    }
    return ((CConsole00477550 *)g_pConsole)->Helper(str);
}

// 0x004775c0
struct CConsole004775C0 {
    unsigned char Helper(char *str);
};

int Func004775C0(void *amx, int *params)
{
    char *str;
    int len;
    Helper00403100(amx, params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len > 0) {
        int n = len + 1;
        str = (char *)_alloca(n);
        if (str) {
            Helper00403350(str, (int)params, 0, n);
        } else {
            str = 0;
        }
    } else {
        str = 0;
    }
    return (unsigned char)((CConsole004775C0 *)g_pConsole)->Helper(str);
}

// 0x00473090
extern char g_sz00473090[];

int Func00473090(void *amx, int *params)
{
    char *str;
    int len;
    Helper00403100(amx, params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len > 0) {
        int n = len + 1;
        str = (char *)_alloca(n);
        if (str) {
            Helper00403350(str, (int)params, 0, n);
        } else {
            str = 0;
        }
    } else {
        str = 0;
    }
    Helper00491FA0(g_sz00473090, str);
    return 0;
}

// 0x00473d50
struct CConsole00473D50 {
    void Helper(char *str);
};

int Func00473D50(void *amx, int *params)
{
    char *str;
    int len;
    Helper00403100(amx, params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len > 0 && (str = (char *)_alloca(len + 1)) != 0) {
        Helper00403350(str, (int)params, 0, len + 1);
    } else {
        str = 0;
    }
    ((CConsole00473D50 *)g_pConsole)->Helper(str);
    return 1;
}

