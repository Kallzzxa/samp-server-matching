
// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 13: unchecked functions in
// 0x00480000-0x004BFFFF. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each
// function is verified byte-identical against asm/text/func_XXXXXXXX.s
// in CI before it is recorded in config/matched.txt.
//
// Families: 2D/3D distance helpers (float fields, pack(1) offsets),
// pool element name setters (0x489050/0x49ef10), vector bounds checks
// (0x48ed50/0x48edc0), big-int limb trim wrappers (0x49b8f0/0x49b970),
// and CRT-shaped code under #pragma optimize("s") at the bottom
// (pop-ecx cleanup, push-imm/pop, and-[mem],0 idioms).
#include <string.h>

extern "C" double sqrt(double x);
extern void *Helper0049F654(unsigned int n);
extern void Helper0049F666(void *p);
extern char *Helper004A1F7C(int count, int size);
extern void Helper00401BA0(void *p, const char *s, int n);
extern __declspec(dllimport) void __stdcall Import004B2118(void *p, int a,
                                                            int b);

// 0x00481380
struct CUnk00481380 {
    char _pad[800];
    void *Wrap();
};

void *CUnk00481380::Wrap()
{
    memset(this, 0, sizeof(*this));
    return this;
}

// 0x0048a710
void *Func0048A710(unsigned int n)
{
    if (!n) {
        return 0;
    }
    return Helper0049F654(n);
}

// 0x0048a850
struct CUnk0048A850 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

void Func0048A850(CUnk0048A850 *s, int v)
{
    s->m_8 -= v;
    s->m_4 -= v;
    s->m_c -= v;
}

// 0x00481880
void Func00481880(void *p)
{
    Helper00401BA0(p, "x", -1);
}

// 0x0048a760
void Func0048A760(void *p)
{
    if (p) {
        Import004B2118(p, 0, 0x8000);
    }
}

// 0x00493fd0 / 0x00493ff0
struct CSub00466550 {
    int Wrap(unsigned short id, int flag);
};

struct CUnk00493FD0 {
    char _pad[8];
    CSub00466550 *m_8;
    int Wrap(unsigned short *id);
};

int CUnk00493FD0::Wrap(unsigned short *id)
{
    return m_8->Wrap(*id, 1);
}

struct CUnk00493FF0 {
    char _pad[8];
    CSub00466550 *m_8;
    int Wrap(unsigned short *id);
};

int CUnk00493FF0::Wrap(unsigned short *id)
{
    return m_8->Wrap(*id, 0);
}

// 0x0049d8a0
struct CArg0049D8A0 {
    int m_0;
    int m_4;
    int m_8;
};

#pragma pack(push, 1)
struct CUnk0049D8A0 {
    char _pad[0x4a];
    int m_4a;
    int m_4e;
    int m_52;
    void Wrap(CArg0049D8A0 *arg);
};
#pragma pack(pop)

void CUnk0049D8A0::Wrap(CArg0049D8A0 *arg)
{
    m_4a = arg->m_0;
    m_4e = arg->m_4;
    m_52 = arg->m_8;
}

// 0x004899a0 (2D distance squared, fields at +0/+4)
struct CUnk004899A0 {
    float m_x;
    float m_y;
    float Wrap(float x, float y);
};

float CUnk004899A0::Wrap(float x, float y)
{
    float dx = m_x - x;
    float dy = m_y - y;
    return dx * dx + dy * dy;
}

// 0x00484170 (2D distance squared, pack(1) fields at +0x2cfd/+0x2d01)
#pragma pack(push, 1)
struct CUnk00484170 {
    char _pad[0x2cfd];
    float m_x;
    float m_y;
    float Wrap(float x, float y);
};
#pragma pack(pop)

float CUnk00484170::Wrap(float x, float y)
{
    float dx = m_x - x;
    float dy = m_y - y;
    return dx * dx + dy * dy;
}

// 0x0048f2c0 (2D distance squared, fields at +0xbc/+0xc0)
struct CUnk0048F2C0 {
    char _pad[0xbc];
    float m_x;
    float m_y;
    float Wrap(float x, float y);
};

float CUnk0048F2C0::Wrap(float x, float y)
{
    float dx = m_x - x;
    float dy = m_y - y;
    return dx * dx + dy * dy;
}

// 0x00489970 (3D distance, fields at +0/+4/+8)
struct CUnk00489970 {
    float m_x;
    float m_y;
    float m_z;
    float Wrap(float x, float y, float z);
};

float CUnk00489970::Wrap(float x, float y, float z)
{
    float dx = m_x - x;
    float dy = m_y - y;
    float dz = m_z - z;
    return (float)sqrt(dx * dx + dy * dy + dz * dz);
}

// 0x00484130 (3D distance squared, pack(1) fields at +0x2cfd..)
#pragma pack(push, 1)
struct CUnk00484130 {
    char _pad[0x2cfd];
    float m_x;
    float m_y;
    float m_z;
    float Wrap(float x, float y, float z);
};
#pragma pack(pop)

float CUnk00484130::Wrap(float x, float y, float z)
{
    float dx = m_x - x;
    float dy = m_y - y;
    float dz = m_z - z;
    return dx * dx + dy * dy + dz * dz;
}

// 0x004840f0 (3D distance, pack(1) fields at +0x2cfd..)
#pragma pack(push, 1)
struct CUnk004840F0 {
    char _pad[0x2cfd];
    float m_x;
    float m_y;
    float m_z;
    float Wrap(float x, float y, float z);
};
#pragma pack(pop)

float CUnk004840F0::Wrap(float x, float y, float z)
{
    float dx = m_x - x;
    float dy = m_y - y;
    float dz = m_z - z;
    return (float)sqrt(dx * dx + dy * dy + dz * dz);
}

// 0x0048ee30 / 0x0048f170 (vector length squared, cdecl)
struct CVec0048EE30 {
    float m_x;
    float m_y;
    float m_z;
};

float Func0048EE30(CVec0048EE30 *v)
{
    return (float)sqrt(v->m_x * v->m_x + v->m_y * v->m_y +
                       v->m_z * v->m_z);
}

float Func0048F170(CVec0048EE30 *v)
{
    return v->m_x * v->m_x + v->m_y * v->m_y + v->m_z * v->m_z;
}

// 0x0049d8d0 (distance between two pack(1) vectors in this)
#pragma pack(push, 1)
struct CUnk0049D8D0 {
    char _pad[0x3a];
    float m_x1;
    float m_y1;
    float m_z1;
    char _pad2[0x86 - 0x46];
    float m_x2;
    float m_y2;
    float m_z2;
    float Wrap();
};
#pragma pack(pop)

float CUnk0049D8D0::Wrap()
{
    return (float)sqrt((m_x1 - m_x2) * (m_x1 - m_x2) +
                       (m_y1 - m_y2) * (m_y1 - m_y2) +
                       (m_z1 - m_z2) * (m_z1 - m_z2));
}

// 0x00493380
struct CUnk00493380 {
    char _pad[0x10];
    char *m_10;
};

char Func00493380(CUnk00493380 *s)
{
    if (!s) {
        return -1;
    }
    char c = s->m_10[0];
    if (c == '(') {
        c = s->m_10[5];
    }
    return c;
}

// 0x00493cf0
extern float g_004BFA9C;
extern float g_004BFA98;
extern int Helper004A1E09();

struct CUnk00493CF0 {
    int Wrap(float f);
};

int CUnk00493CF0::Wrap(float f)
{
    if (!(f < g_004BFA9C)) {
        int n = 1;
        if (!(f < g_004BFA98)) {
            n = 2;
        }
        if (Helper004A1E09() % n) {
            return 1;
        }
    }
    return 0;
}

// 0x00496c90 (extract text between parentheses, in place)
extern char *Helper0049F8C0(char *s, int c);
extern void Helper004A1970(char *dst, char *src, int n);

struct CUnk00496C90 {
    char *Wrap(char *s);
};

char *CUnk00496C90::Wrap(char *s)
{
    char *open = Helper0049F8C0(s, '(');
    char *close = Helper0049F8C0(s, ')');
    if (open && close) {
        Helper004A1970(s, open + 1, close - open - 1);
        s[close - open - 1] = 0;
        return s;
    }
    return 0;
}

// 0x00497640
extern int Helper004A0EE0(const char *a, const char *b, int n);

struct CUnk00497640 {
    char *Extract(char *s);
    int Wrap2(char *s);
    int Wrap3(char *s);
    void Wrap(char *s);
};

void CUnk00497640::Wrap(char *s)
{
    if (!Helper004A0EE0(s, "012345678901", 12)) {
        Wrap2(Extract(s));
        return;
    }
    if (!Helper004A0EE0(s, "01234567890123", 14)) {
        Wrap3(Extract(s));
    }
}

// 0x004845a0 (clamp angle, scale, forward as int)
extern float g_004BEF1C;
extern float g_004BE484;
extern float g_004BEF18;

struct CArg004845A0 {
    union {
        float f;
        int i;
    };
};

struct CUnk004845A0 {
    void Wrap2(char *data, int bits, int a);
    void Wrap(float f);
    // B19R6: upstream RakNet BitStream::Write<T>
    // inline shape (src/raknet/Include/raknet/
    // BitStream.h:725): by-value var, &var forwarded
    // with sizeof(var)*8 bits and true. This
    // function is WriteCompressed<float> (BitStream.h
    // :906) outlined; its Write((unsigned short)...)
    // call inlines to exactly this helper.
    __forceinline void WriteUShort(unsigned short var)
    {
        Wrap2((char *)&var, sizeof(var) * 8, true);
    }
};

// B19R5: this function alone under optimize("s")
// (R4 volatile-f + plain copy c inert, obj 96 vs
// orig 92; every named-v/union/ref/helper form
// homed the scaled int to a frame slot, +4). Orig
// has no frame at all: fld [esp+4] / clamp in st0
// / ftol / push 1 / push 16 / mov [esp+0x10],eax /
// lea that slot / push it. The size optimiser is
// the remaining lever that can drop the homed
// slot and reuse f's dead param slot; scoped to
// this definition only, "t" restored immediately
// after so TU-mates (incl. matched twins below)
// keep /O2 codegen.
void CUnk004845A0::Wrap(float f)
{
    // B18R2: clamp f itself (its address is never taken,
    // so it stays in st0 through fadd/fmul/ftol) and put
    // the scaled int in a distinct local v. B18's g copy
    // plus *(int *)&f still homed f for the &f; orig
    // stores eax into f's slot only after push 1 /
    // push 16 and lea's that slot -- the delayed homing
    // of a dead-param-slot-reusing v, not of f itself.
    // B18R3: v declared before the clamp so its home
    // slot is allocated first and reuses f's dead param
    // slot (orig mov [esp+0x10],eax / lea that slot after
    // push 1 / push 16, no frame slot; B18R2 obj 96 vs
    // orig 92 with v declared at the assignment).
    // B18R4: no v at all -- write the scaled int back
    // through (int *)&f and pass that pointer. Declaring
    // v before the clamp (R3) still obj 96: VC7.1 gives
    // the address-taken v its own frame slot instead of
    // reusing f's dead param slot. Orig stores eax into
    // f's own slot ([esp+0x10] after push esi/1/16) and
    // lea's it, which is exactly the param slot reused
    // in source. Unlike B18's g-copy form, f itself is
    // clamped in st0 and its address is taken only after
    // the ftol, so no fstp/reload of f should appear.
    // B18R5: v in an inner scope born after the clamp
    // (obj 96 vs orig 92 in R2/R3/R4 alike). Orig stores
    // eax into f's dead param slot after push 1 / push
    // 16 and lea's that slot, with no frame slot; a
    // function-scope v (declared at the assignment or
    // before the clamp) and *(int *)&f both cost +4.
    // A block-scope v whose lifetime starts only once
    // f is dead is the allocation shape that can reuse
    // the param slot instead of homing to the frame.
    // B18R6: int reference bound to f's own slot
    // (obj 96 vs orig 92 for every distinct-v form and
    // for direct *(int *)&f). Orig stores eax into
    // [esp+0x10] -- f's dead param slot after push
    // esi/1/16 -- and lea's that slot, with no frame
    // slot. A reference alias v = *(int *)&f makes
    // the assignment and &v both name the param slot
    // itself in source, so no separate home for v
    // should be allocated; f is clamped in st0, the
    // ftol result lands in t (eax), and the alias is
    // only bound afterwards, so no fstp/reload of f
    // appears before the fadd/fmul.
    // B18R7: parameter itself is the int slot, read
    // as float (units row ?Wrap@CUnk004845A0@@QAEXM@Z
    // -> ?Wrap@CUnk004845A0@@QAEXH@Z; obj 96 vs orig
    // 92 for every float-param form). Orig fld
    // [esp+4], clamp in st0, push 1 / push 16, mov
    // [esp+0x10],eax, lea that slot, push it: the
    // scaled int overwrites the parameter slot and
    // its address is forwarded. Naming that slot v
    // (int) and loading f from it makes the store
    // and lea name the param slot in source, with no
    // frame slot for a separate local.
    // B18R8: union passed by value (units row
    // ?Wrap@CUnk004845A0@@QAEXH@Z ->
    // ?Wrap@CUnk004845A0@@QAEXTCArg004845A0@@@Z;
    // int-param R7 regressed to obj 104 vs orig 92,
    // every float-param form obj 96). Orig fld
    // [esp+4], clamp in st0, fadd/fmul/ftol, push
    // 1 / push 16, mov [esp+0x10],eax, lea that
    // slot, push it, no frame slot: the scaled int
    // overwrites the parameter slot itself and its
    // address is forwarded. A by-value union makes
    // u.f and &u.i name that one slot in source --
    // unlike *(int *)&f or a reference alias, which
    // still homed f to a frame slot (+4) -- so the
    // clamp should stay in st0 and the store/lea
    // should land on the param slot.
    // B18R10: scaled int in t, stored into u.i as
    // the Wrap2 argument itself (union form obj 96
    // vs orig 92). Orig ftol, push 1 / push 16, mov
    // ecx,esi, mov [esp+0x10],eax, lea that slot,
    // push it: the store into the param slot happens
    // during right-to-left argument evaluation,
    // after the two immediate pushes. A separate
    // u.i = ... statement before the call lets the
    // compiler home u to a frame slot (+4) so &u.i
    // is ready before the pushes; &(u.i = t) makes
    // the store part of forming the first argument.
    // B18R11: clamp as one ternary assignment
    // (obj 96 vs orig 92; &(u.i = t) arg form kept).
    // Orig fld [esp+4] / fcom min / jp / fstp st0 /
    // fld min / jmp, else fcom max / jnz / fstp /
    // fld max, then fadd/fmul/ftol with no slot
    // traffic: the clamped value never leaves st0.
    // Statement if/else assignments to u.f give the
    // union a home the compiler materialises (+4);
    // a single ?: expression feeding t directly
    // keeps the clamp a pure st0 value with u only
    // named again for the final &(u.i = t) store.
    // B18R12: R11 ternary clamp regressed to obj
    // 102 vs orig 92 (+6 over the 96 statement
    // form) -- reverted to if/else assignments to
    // u.f, and t eliminated: the scaled int is
    // computed inline in &(u.i = (int)(...)) as
    // the Wrap2 argument itself. Orig fld [esp+4]
    // clamp in st0 / fadd / fmul / ftol / push 1 /
    // push 16 / mov [esp+0x10],eax / lea that slot
    // / push it, no frame slot: a named t is one
    // more live local the allocator can home
    // (+4 in every form through R10); with no t,
    // the ftol result in eax stores straight into
    // u's param slot during argument formation.
    // B18R13: clamp a named float copy c, u named
    // only for the final store (obj 96 vs orig 92
    // for every form clamping u.f in place). Orig
    // fld [esp+4] / clamp in st0 / fadd / fmul /
    // ftol / push 1 / push 16 / mov [esp+0x10],eax
    // / lea that slot: the clamped value is a pure
    // st0 value and u's slot is only overwritten
    // at the end. Assigning the clamp bounds back
    // into u.f gives u a home the allocator
    // materialises in the frame (+4); c carries
    // the clamp in st0 while u stays untouched
    // until &(u.i = ...) reuses its param slot.
    // B18R14: R13 named float copy REVERTED --
    // regressed obj 96 to 104 vs orig 92. Back to
    // clamping u.f in place with the scaled int
    // inline (R12 shape), new lever: the store
    // and address as a comma expression in the
    // first argument instead of &(u.i = ...).
    // Orig push 1 / push 16 / mov ecx,esi / mov
    // [esp+0x10],eax / lea eax,[esp+0x10] / push
    // eax: store into u's param slot completes
    // before the lea forms its address, both
    // during right-to-left argument evaluation.
    // (u.i = ..., &u.i) writes that store-then-
    // address order in source, where &(u.i = ...)
    // lets the compiler form &u.i first and home
    // u to a frame slot (+4 through R12).
    // B19: Wrap2 takes int& instead of int* (obj 96
    // vs orig 92 for every pointer form through
    // B18R14). Orig push 1 / push 16 / mov ecx,esi /
    // mov [esp+0x10],eax / lea eax,[esp+0x10] / push
    // eax: the address formed is u's own param slot.
    // Binding a reference directly to u.i in the
    // comma expression names that slot as the
    // argument itself, with no pointer value for
    // the compiler to home u into the frame to
    // materialise; the store still completes during
    // right-to-left argument evaluation.
    // B19R2: R1 int& dose inert (obj 96 vs orig 92,
    // same as every union/pointer form). Float param
    // restored (units row
    // ?Wrap@CUnk004845A0@@QAEXUCArg004845A0@@@Z ->
    // ?Wrap@CUnk004845A0@@QAEXM@Z) and the scaled int
    // passed by value to a __forceinline Write16
    // helper whose body is the real Write(char*,16,1)
    // shape. Orig ftol / push 1 / push 16 / mov
    // [esp+0x10],eax / lea that slot / push it: the
    // store target is f's dead param slot. An inlined
    // by-value argument temp is an expression temp,
    // not a named local, so the allocator can coalesce
    // its slot with the dead f slot instead of homing
    // a named v/u in the frame (+4 in every named form).
    // B19R3: R2 Write16 value-helper dose inert
    // (obj 96 vs orig 92, as every named-v/union/
    // reference form). Scaled int stored through an
    // inlined address helper bound to f itself,
    // used as the Wrap2 pointer argument: orig
    // push 1 / push 16 / mov ecx,esi / mov
    // [esp+0x10],eax / lea eax,[esp+0x10] / push
    // eax -- store into f's dead param slot and lea
    // of that slot both happen during right-to-left
    // argument evaluation, with no frame slot. The
    // helper's float& parameter names that slot in
    // source without a named local temp for the
    // allocator to home (+4 in every prior form);
    // same MagAddr shape being tried for the
    // sibling magnitude writes in smallfuncs22.
    // B19R4: volatile f param + clamp on a plain
    // copy c, scaled int stored through &f as the
    // Wrap2 argument itself (R3 Addr helper inert
    // obj 96 vs orig 92; every named-v/union/ref
    // form homed the slot to the frame, +4). Orig
    // fld [esp+4] / clamp in st0 / fadd / fmul /
    // ftol / push 1 / push 16 / mov [esp+0x10],eax
    // / lea that slot / push it, no frame slot: a
    // volatile parameter's home IS its param slot,
    // so &f names [esp+0x10] with nothing to home,
    // while c carries the clamp in st0 untouched by
    // volatile stores. Top-level volatile float is
    // not mangled (row stays QAEXM).
    // B19R6: upstream WriteCompressed<float> shape
    // verbatim (R5 optimize("s") inert obj 96 vs
    // orig 92, pragma dropped; every else-if /
    // ternary / copy-c / union / volatile form
    // homed the scaled int to a frame slot, +4).
    // Upstream clamps var itself with two SEPARATE
    // ifs (not else-if) and forwards
    // (unsigned short)((var+1.0f)*32767.5f) by value
    // into inlined Write<T>: the ushort temp is an
    // expression temp whose slot coalesces with
    // f's dead param slot (orig mov [esp+0x10],eax
    // / lea that slot, no frame), and the two-if
    // clamp keeps f a pure st0 value. Plain f
    // restored (volatile was R4 dose; mangling
    // QAEXM unchanged).
    // B19R7: literal constants, upstream verbatim
    // (R6 two-if + WriteUShort temp obj 94 vs orig
    // 92, first diff +0x13 JP offset orig 0a obj
    // 08). Orig clamp is else-if shaped: JP from
    // the min test straight to the max FCOM, min
    // arm jumps over it. With extern globals the
    // compiler cannot prove min<max, so R6's two
    // ifs stayed two ifs (+2 jmp). Literal
    // -1.0f/1.0f lets it merge the second test
    // away after f=-1.0f, exactly the orig JP
    // +0xa, and pooled constants are the orig
    // [0x4bef1c]/[0x4be484]/[0x4bef18] relocs.
    if (f < -1.0f)
        f = -1.0f;
    if (f > 1.0f)
        f = 1.0f;
    WriteUShort((unsigned short)((f + 1.0f) *
                                  32767.5f));
}

// 0x004891b0 / 0x0049f070 (pool element float getter, element size 0x3d)
extern float g_004B2700;

#pragma pack(push, 1)
struct CElem004891B0 {
    char _pad[0x2d];
    int m_2d;
    char _pad2[0x35 - 0x31];
    float m_35;
    char _pad3[0x3d - 0x39];
};

struct CUnk004891B0 {
    CElem004891B0 m_arr[1];
    int Find(int id);
    float Wrap(volatile int id);
};

struct CUnk0049F070 {
    CElem004891B0 m_arr[1];
    int Find(int id);
    float Wrap(volatile int id);
};
#pragma pack(pop)

float CUnk004891B0::Wrap(volatile int id)
{
    // B18R13: register hint on the initialised idx
    // (twin A/B vs 0x0049f070's split declarations
    // below; nested e-first body same-size in R12,
    // twin's split+register idx same-size in its
    // R11/R12). Orig mov eax,[esp+4] / push esi /
    // push eax / mov esi,ecx / call Find / test
    // eax,eax / jl / imul eax,0x3d: idx is born in
    // eax at the call and scaled in place, never
    // homed. A register hint on the initialised
    // declaration asks the allocator to keep that
    // birth register through the jl/imul instead
    // of reserving a stack home at entry, which
    // also frees the entry scheduling for the
    // id load ahead of push esi.
    // B18R14: id copied into a plain local first,
    // Find called on the copy (twin A/B vs
    // 0x0049f070's split id copy below; register
    // idx + nested e-first body same-size in
    // R13). Orig mov eax,[esp+4] / push esi /
    // push eax / mov esi,ecx / call Find: id is
    // loaded before esi is saved and this is
    // copied only after the push. Naming the
    // volatile read as id2's birth makes that
    // load the earliest live range, so it
    // schedules ahead of push esi with id2 in
    // eax for the push, instead of the Find
    // argument evaluation loading id after the
    // prologue pushes.
    // B19R3: exact shape of twin 0x0049f070, which
    // MATCHED in R2 (48 bytes): split register idx /
    // split id2 declarations here, duplicate-default
    // body below. R2 negated-or comma form here was
    // inert (jl disp +0x15 vs orig +0x0e, jne vs je,
    // success fld fallthrough vs orig default
    // fallthrough); the twins' orig are identical, so
    // the twin's proven source shape should lay out
    // jl default / je success with the default fld
    // as fallthrough. Twin itself untouched.
    register int idx;
    int id2;
    id2 = id;
    idx = Find(id2);
    // B18R3: single negated-or default return (twin A/B
    // vs 0x0049f070). Orig jl default / imul / mov
    // ecx,[eax+esi+0x2d] / add eax,esi / cmp ecx,3 / je
    // success, default fld fallthrough, success fld
    // [eax+0x35] out-of-line is exactly
    // if (idx < 0 || m_2d != 3) return default; the
    // B18R2 duplicate-default form was same-size diff.
    // B18R4: positive && form, element indexed twice
    // (twin A/B vs 0x0049f070's nested elem-pointer
    // form). Orig jl default / je success with the
    // default fld as fallthrough and success fld
    // out-of-line after it is the layout of
    // if (idx >= 0 && m_2d == 3) return m_35; return
    // default; -- the negated-or form (R3, same size)
    // inverts the second branch. Indexing m_arr[idx]
    // separately for m_2d and m_35 lets the m_2d load
    // use [eax+esi+0x2d] before add eax,esi materialises
    // the element base for [eax+0x35].
    // B18R5: ternary over the double index (twin A/B vs
    // 0x0049f070's goto form; R4 positive-&& if-return
    // was same-size diff). Orig jl default / imul / mov
    // ecx,[eax+esi+0x2d] / add eax,esi / cmp ecx,3 / je
    // success, default fld fallthrough, success fld
    // [eax+0x35] out-of-line: a ?: expression makes the
    // compiler materialise the element base in eax for
    // the true arm while the m_2d test still loads
    // through [eax+esi+0x2d], and lays the false arm
    // (default) as the fallthrough.
    // B18R6: explicit if/else returns (twin A/B vs
    // 0x0049f070's negated-or ternary; R5 positive
    // ternary and R4 positive-&& if-return were both
    // same-size diff). Orig jl default / imul / mov
    // ecx,[eax+esi+0x2d] / add eax,esi / cmp ecx,3 /
    // je success, default fld fallthrough, success
    // fld [eax+0x35] out-of-line: an else arm makes
    // the default the fallthrough block and the
    // success return the out-of-line je target,
    // while the double index keeps the m_2d load
    // through [eax+esi+0x2d] before add eax,esi
    // materialises the element base.
    // B18R7: mixed access -- elem pointer taken
    // before the test, m_2d checked through the
    // index, m_35 returned through elem (twin A/B
    // vs 0x0049f070's reverse mix; if/else, ternary,
    // && and negated-or pure forms all same-size).
    // Orig imul eax,0x3d / mov ecx,[eax+esi+0x2d] /
    // add eax,esi / cmp ecx,3 / je success: the
    // index load and the elem materialisation are
    // both live before the cmp, which is exactly
    // e = &m_arr[idx] hoisted beside an index-form
    // m_2d load.
    // B18R8: nested block, m_2d loaded into a named
    // t through the index before e is materialised
    // (twin A/B vs 0x0049f070's e-first order; mixed
    // && form same-size in R7). Orig jl default /
    // imul eax,0x3d / mov ecx,[eax+esi+0x2d] / add
    // eax,esi / cmp ecx,3 / je success: the m_2d
    // load is a completed value in ecx before add
    // eax,esi forms the element base, and the cmp
    // comes after the add. Naming t first and e
    // second inside the idx >= 0 block gives that
    // exact birth order.
    // B18R9: named result variable seeded with the
    // default, overwritten on success (twin A/B vs
    // 0x0049f070's volatile id parameter; every
    // return-shape variant R3-R8 same-size). Orig
    // jl default / je success, default fld as the
    // fallthrough block and success fld [eax+0x35]
    // out-of-line after it, both sharing pop esi /
    // ret 4: a single return of r makes the default
    // the value live across both tests, so the
    // fallthrough loads it and the je target loads
    // m_35 into the same return slot.
    // B18R10: R9 result variable regressed to obj
    // 46 vs orig 48 (shared tail merged the two
    // pop esi / ret 4 exits) -- reverted to the R8
    // nested t-first body, plus volatile id (twin
    // A/B vs 0x0049f070's body cross below). Orig
    // mov eax,[esp+4] / push esi / push eax / mov
    // esi,ecx: id loaded before esi is saved; the
    // volatile read at the Find call should pull
    // that load ahead of push esi. Top-level
    // volatile should not change the mangling
    // (?Wrap@CUnk004891B0@@QAEMH@Z).
    // B18R11: explicit byte-offset arithmetic, no
    // element type (twin A/B vs 0x0049f070's split
    // idx declaration; nested t/e form same-size
    // through R10). Orig imul eax,0x3d / mov
    // ecx,[eax+esi+0x2d] / add eax,esi / cmp ecx,3
    // / je / fld [eax+0x35]: the scaled offset is
    // a standalone value used with base+offset for
    // the m_2d load before add eax,esi forms the
    // element base. Naming off = idx * 0x3d and
    // loading through (char *)this + off + 0x2d,
    // then (char *)this + off for the fld, writes
    // that two-step address formation in source.
    // B18R12: R11 byte-offset form regressed to
    // obj 45 vs orig 48 -- reverted to the nested
    // block, new birth order: e materialised
    // first, t loaded through the index, m_35
    // returned through e (twin A/B vs
    // 0x0049f070's register idx; R7 mixed access
    // was the && form, R8 nested was t-first,
    // twin R8 nested was e-first/t-through-e/
    // index-return). Orig imul eax,0x3d / mov
    // ecx,[eax+esi+0x2d] / add eax,esi / cmp
    // ecx,3 / je success / fld [eax+0x35]: e live
    // before t lets the index load schedule
    // through [eax+esi+0x2d] ahead of add eax,esi
    // forming the base the success fld uses.
    // B19: explicit else arm under the negated
    // test (twin A/B vs 0x0049f070's goto-ok form;
    // prologue/body now match through cmp ecx,3,
    // only block order differs: obj je/jne layout
    // puts success fld fallthrough and default
    // out-of-line, orig jl default / je success
    // with default fld fallthrough). if (t != 3)
    // return default; else return success; makes
    // the default the then-arm the je jumps over
    // to reach the else-arm success block, and
    // the duplicate default return below should
    // merge into that same fallthrough block.
    // B19R2: R1 else-arm dose inert -- diff is pure
    // block order (jl disp +0x15 vs orig +0x0e, jne
    // vs orig je, success fld fallthrough vs orig
    // default fallthrough; prologue/body match).
    // Negated-or early return with t/e births as
    // comma operands of the second test (twin A/B
    // vs 0x0049f070's duplicate-default form): orig
    // jl default / imul / mov ecx,[eax+esi+0x2d] /
    // add eax,esi / cmp ecx,3 / je success, default
    // fld fallthrough, success fld out-of-line is
    // exactly if (idx < 0 || t != 3) return default;
    // return success; with the je skipping the
    // default block both tests share. The comma
    // order keeps t's index load before e's base
    // materialisation, cmp after the add.
    // B19R3: duplicate-default body verbatim from
    // matched twin 0x0049f070 (see prologue note).
    int t;
    CElem004891B0 *e;
    if (idx < 0) {
        return g_004B2700;
    }
    t = m_arr[idx].m_2d;
    e = &m_arr[idx];
    if (t != 3) {
        return g_004B2700;
    }
    return e->m_35;
}

float CUnk0049F070::Wrap(volatile int id)
{
    // B18R11: idx declared uninitialised, assigned
    // in a separate statement (twin A/B vs
    // 0x004891b0's byte-offset arithmetic; body
    // same-size through R10, so the diff is the
    // prologue/call scheduling). Orig mov
    // eax,[esp+4] / push esi / push eax / mov
    // esi,ecx / call Find / test eax,eax / jl:
    // id loads before esi is saved and this is
    // copied after the push. Splitting idx's
    // declaration from the Find assignment moves
    // its birth to the call, freeing the entry
    // scheduling for that load/push/copy order.
    // B18R12: register hint on the split idx
    // (twin A/B vs 0x004891b0's nested e-first
    // order; split declaration same-size in R11,
    // body same-size through R10). Orig mov
    // eax,[esp+4] / push esi / push eax / mov
    // esi,ecx / call Find / test eax,eax / jl /
    // imul eax,0x3d: idx is born in eax at the
    // call and scaled in place, never homed.
    // A register hint asks the allocator to keep
    // that birth register through the jl/imul
    // instead of treating idx as a stack local
    // whose home must be reserved at entry.
    // B18R14: id copied into a plain local in a
    // split declaration/assignment, Find called
    // on the copy (twin A/B vs 0x004891b0's
    // initialised id copy above; split register
    // idx + uninitialised t/e same-size in R13).
    // Orig mov eax,[esp+4] / push esi / push
    // eax / mov esi,ecx / call Find: id loads
    // before esi is saved, this copied after
    // the push. The split id2 assignment makes
    // the volatile read a standalone statement
    // whose load schedules ahead of push esi,
    // with id2 in eax for the argument push.
    register int idx;
    int id2;
    id2 = id;
    idx = Find(id2);
    // B18R3: duplicate-default returns over a single
    // element pointer (twin A/B vs 0x004891b0's
    // negated-or index form). Orig mov ecx,[eax+esi+0x2d]
    // before add eax,esi, then fld [eax+0x35] on the
    // success path: one elem pointer live across the
    // m_2d test lets the scheduler load m_2d through
    // base+offset before materialising elem in eax.
    // B18R4: nested positive form, single default return
    // (twin A/B vs 0x004891b0's positive-&& index form).
    // R3's early duplicate default (same size) puts a
    // default fld on the idx<0 path; orig has one default
    // block reached by jl and by fallthrough past je
    // success, i.e. both tests guard the success return
    // and the default is the shared tail. Nesting the
    // elem test inside idx >= 0 keeps elem live across
    // the m_2d load for the [eax+esi+0x2d] / add eax,esi
    // / [eax+0x35] scheduling.
    // B18R5: goto-shared default tail (twin A/B vs
    // 0x004891b0's ternary; R4 nested positive form was
    // same-size diff). Orig jl default / imul / mov
    // ecx,[eax+esi+0x2d] / add eax,esi / cmp ecx,3 / je
    // success with one default fld block reached from
    // both tests and the success fld out-of-line after
    // it. An explicit goto label for the default makes
    // that shared tail a single block the jl can target
    // directly, while elem stays live across the m_2d
    // load for the add eax,esi / [eax+0x35] scheduling.
    // B18R6: negated-or ternary over the double index
    // (twin A/B vs 0x004891b0's if/else; R5 goto tail
    // and R4 nested elem-pointer form were same-size
    // diff). Orig jl default / imul / mov
    // ecx,[eax+esi+0x2d] / add eax,esi / cmp ecx,3 /
    // je success, default fld fallthrough, success
    // fld [eax+0x35] out-of-line. Writing the default
    // as the ternary's true arm under the negated
    // condition lays it as the fallthrough both tests
    // reach, with the success arm as the je target;
    // the double index keeps m_2d loading through
    // [eax+esi+0x2d] before add eax,esi.
    // B18R7: reverse mixed access -- elem pointer
    // taken before the test, m_2d checked through
    // elem, m_35 returned through the index (twin
    // A/B vs 0x004891b0's index-check/elem-return;
    // ternary, goto, nested and duplicate-default
    // pure forms all same-size). Orig imul
    // eax,0x3d / mov ecx,[eax+esi+0x2d] / add
    // eax,esi / cmp ecx,3 / je success, default fld
    // fallthrough, success fld [eax+0x35]: e live
    // for the m_2d load lets it schedule through
    // [eax+esi+0x2d] before add eax,esi, and the
    // index-form return reloads the base for the
    // success fld.
    // B18R8: nested block, e materialised before
    // the named t load through e, m_35 returned
    // through the index (twin A/B vs 0x004891b0's
    // t-first order; reverse mixed && form
    // same-size in R7). Orig jl default / imul
    // eax,0x3d / mov ecx,[eax+esi+0x2d] / add
    // eax,esi / cmp ecx,3 / je success, default
    // fld fallthrough, success fld [eax+0x35]:
    // e live before t lets the load schedule
    // through [eax+esi+0x2d] ahead of add eax,esi,
    // with cmp ecx,3 after the add.
    // B18R9: volatile id parameter, body unchanged
    // from R8 (twin A/B vs 0x004891b0's result
    // variable; every body-shape variant R3-R8
    // same-size, so the diff is likely the prologue
    // scheduling). Orig mov eax,[esp+4] (id) / push
    // esi / push eax / mov esi,ecx: id is loaded
    // from its slot before esi is saved and this is
    // copied only after the push. A volatile id
    // must be read from the slot at the Find call,
    // which should pull that load ahead of the
    // push esi / mov esi,ecx pair. Top-level
    // volatile should not change the mangling
    // (?Wrap@CUnk0049F070@@QAEMH@Z); coordinator
    // verify units row if CI reports missing sym.
    // B18R10: body crossed to twin 0x004891b0's R8
    // shape -- t loaded through the index first, e
    // materialised second, m_35 returned through e
    // (twin A/B vs 0x004891b0's volatile id on its
    // own R8 body; volatile id + e-first/index-
    // return same-size in R9). Orig imul eax,0x3d /
    // mov ecx,[eax+esi+0x2d] / add eax,esi / cmp
    // ecx,3 / je success / fld [eax+0x35]: the m_2d
    // value completes in ecx before add eax,esi
    // forms the element base the success fld uses.
    // B18R13: t/e declared uninitialised up front,
    // assigned t-first inside the block (twin A/B
    // vs 0x004891b0's register idx; split register
    // idx + initialised t/e same-size in R12).
    // Orig imul eax,0x3d / mov ecx,[eax+esi+0x2d]
    // / add eax,esi / cmp ecx,3 / je success / fld
    // [eax+0x35]: both the m_2d value and the
    // element base are live before the cmp, with
    // the load completing ahead of add eax,esi.
    // Declaring both before the idx test lets the
    // allocator assign ecx/eax at entry while the
    // assignments still schedule t's index load
    // before e's base materialisation.
    // B19: explicit goto-ok layout (twin A/B vs
    // 0x004891b0's else-arm form; prologue/body
    // match through cmp ecx,3, only block order
    // differs: obj success fld fallthrough with
    // default out-of-line, orig jl default / je
    // success with default fld fallthrough).
    // Naming the default block first and the
    // success block after it, reached only by
    // the je, writes orig's exact block order
    // in source instead of leaving the return
    // arms for the compiler to reorder.
    // B19R2: R1 goto-ok dose inert -- diff is pure
    // block order (jl disp +0x15 vs orig +0x0e, jne
    // vs orig je, success fld fallthrough vs orig
    // default fallthrough; prologue/body match).
    // Duplicate-default early returns (twin A/B vs
    // 0x004891b0's negated-or comma form): orig jl
    // default / cmp ecx,3 / je success with the
    // default fld as fallthrough and success fld
    // out-of-line. Two textual default returns give
    // the compiler a merged default block to place
    // as the fallthrough the je skips, instead of
    // the single shared tail it placed out-of-line;
    // t/e births unchanged.
    int t;
    CElem004891B0 *e;
    if (idx < 0) {
        return g_004B2700;
    }
    t = m_arr[idx].m_2d;
    e = &m_arr[idx];
    if (t != 3) {
        return g_004B2700;
    }
    return e->m_35;
}

// 0x0048ed50 / 0x0048edc0 (vector bounds checks, cdecl)
extern float g_004BEECC;
extern float g_004BEEC8;
extern float g_004BF1FC;
extern float g_004BEE84;
extern float g_004BA754;
extern float g_004BF200;

unsigned char Func0048ED50(CVec0048EE30 *v)
{
    return v->m_x < g_004BEECC && v->m_x > g_004BEEC8 &&
           v->m_y < g_004BEECC && v->m_y > g_004BEEC8 &&
           v->m_z < g_004BF1FC && v->m_z > g_004BEE84;
}

unsigned char Func0048EDC0(CVec0048EE30 *v)
{
    return v->m_x < g_004BA754 && v->m_x > g_004BF200 &&
           v->m_y < g_004BA754 && v->m_y > g_004BF200 &&
           v->m_z < g_004BA754 && v->m_z > g_004BF200;
}

// 0x004896d0 (scan player pool for a matching element)
struct CElem004896D0 {
    char _pad[0x2f95];
    unsigned char m_2f95;
    char _pad2[0x3022 - 0x2f96];
    unsigned short m_3022;
};

struct CPool004896D0 {
    char _pad[0x24de4];
    void *m_pp[1000];
    CElem004896D0 *m_pp2[1000];
    char _pad3[0x30d50 - 0x25d84 - 4000];
    int m_highest;
};

struct CNetGame004896D0 {
    char _pad[8];
    CPool004896D0 *m_8;
};

extern CNetGame004896D0 *g_pNetGame004FC438;

struct CUnk004896D0 {
    char _pad[0x64];
    unsigned short m_64;
    int Wrap();
};

int CUnk004896D0::Wrap()
{
    CPool004896D0 *pool = g_pNetGame004FC438->m_8;
    if (!pool) {
        return 0;
    }
    int highest = pool->m_highest;
    for (int i = 0; i <= highest; i++) {
        if ((unsigned short)i < 1000 && pool->m_pp[(unsigned short)i]) {
            CElem004896D0 *e = pool->m_pp2[(unsigned short)i];
            if (e && e->m_3022 == m_64 && e->m_2f95 == 2) {
                return 1;
            }
        }
    }
    return 0;
}

// 0x0048b9e0 (fill function-pointer table by config)
extern void Helper0048ACF0();
extern void Helper0048A840();
extern void Helper0048A830();
extern void Helper0048B560();
extern void Helper0048B930();
extern void Helper0048B180();
extern void Helper0048B710();
extern void Helper0048B210();
extern void Helper0048B7A0();
extern void Helper0048B3A0();
extern void Helper0048B850();

struct CUnk0048B9E0 {
    char _pad[0x1d];
    unsigned char m_1d;
    char _pad2[0x48 - 0x1e];
    int m_48;
};

void Func0048B9E0(CUnk0048B9E0 *c, void **table)
{
    table[0] = (void *)Helper0048ACF0;
    table[1] = (void *)Helper0048A840;
    table[2] = (void *)Helper0048A830;
    if (!c->m_1d) {
        table[3] = (void *)Helper0048B560;
        table[4] = (void *)Helper0048B930;
        return;
    }
    if (c->m_48 == 2) {
        table[3] = (void *)Helper0048B180;
        table[4] = (void *)Helper0048B710;
        return;
    }
    if (c->m_48 == 3) {
        table[3] = (void *)Helper0048B210;
        table[4] = (void *)Helper0048B7A0;
        return;
    }
    table[3] = (void *)Helper0048B3A0;
    table[4] = (void *)Helper0048B850;
}

// 0x00483700 (copy 31-byte struct, validate embedded vectors)
extern float Helper0048F170(void *v);
extern unsigned char Helper0048ED50(void *v);
extern float g_004BEE20;

#pragma pack(push, 1)
struct CData00483700 {
    char _pad[31];
};

struct CUnk00483700 {
    CData00483700 m_data;
    char _pad[0x2f89 - 31];
    int m_2f89;
    void Wrap(CData00483700 *arg);
};
#pragma pack(pop)

void CUnk00483700::Wrap(CData00483700 *arg)
{
    m_2f89 = 0;
    m_data = *arg;
    float d = Helper0048F170((char *)this + 1);
    if (d > g_004B2700 && d < g_004BEE20 &&
        Helper0048ED50((char *)this + 0xd)) {
        m_2f89 = 1;
    }
}

// 0x00484b00 (delete four sub-objects, pack(1) offsets)
extern void Helper004A1368(void *p);

struct CSub00488710 { void Wrap(); };
struct CSub00488070 { void Wrap(); };
struct CSub00488DE0 { void Wrap(); };
struct CSub004880D0 { void Wrap(); };

#pragma pack(push, 1)
struct CUnk00484B00 {
    char _pad[0x2d4b];
    CSub00488710 *m_2d4b;
    CSub00488070 *m_2d4f;
    char _pad2[0x30cb - 0x2d53];
    CSub00488DE0 *m_30cb;
    CSub004880D0 *m_30cf;
    void Wrap();
};
#pragma pack(pop)

void CUnk00484B00::Wrap()
{
    CSub00488710 *p1 = m_2d4b;
    if (p1) {
        p1->Wrap();
        Helper004A1368(p1);
    }
    CSub00488070 *p2 = m_2d4f;
    if (p2) {
        p2->Wrap();
        Helper004A1368(p2);
    }
    CSub00488DE0 *p3 = m_30cb;
    if (p3) {
        p3->Wrap();
        Helper004A1368(p3);
    }
    CSub004880D0 *p4 = m_30cf;
    if (p4) {
        p4->Wrap();
        Helper004A1368(p4);
    }
}

// 0x004899d0 (any of 16 signed bytes at +0xef..+0xfe != -1)
struct CUnk004899D0 {
    char _pad[0xef];
    signed char m_ef;
    signed char m_f0;
    signed char m_f1;
    signed char m_f2;
    signed char m_f3;
    signed char m_f4;
    signed char m_f5;
    signed char m_f6;
    signed char m_f7;
    signed char m_f8;
    signed char m_f9;
    signed char m_fa;
    signed char m_fb;
    signed char m_fc;
    signed char m_fd;
    signed char m_fe;
    unsigned char Wrap();
};

unsigned char CUnk004899D0::Wrap()
{
    if (m_f1 != -1) return 1;
    if (m_f3 != -1) return 1;
    if (m_f4 != -1) return 1;
    if (m_f2 != -1) return 1;
    if (m_ef != -1) return 1;
    if (m_f0 != -1) return 1;
    if (m_f5 != -1) return 1;
    if (m_f6 != -1) return 1;
    if (m_f7 != -1) return 1;
    if (m_f8 != -1) return 1;
    if (m_f9 != -1) return 1;
    if (m_fa != -1) return 1;
    if (m_fb != -1) return 1;
    if (m_fc != -1) return 1;
    if (m_fd != -1) return 1;
    if (m_fe != -1) return 1;
    return 0;
}

// 0x00487fe0 (set pool element name, element size 0x21)
#pragma pack(push, 1)
struct CElem00487FE0 {
    char *m_0;
    int m_4;
    char _pad[0x21 - 8];
};

struct CUnk00487FE0 {
    CElem00487FE0 m_arr[1024];
    void *m_pp[1024];
    void Helper1(unsigned short id);
    void Helper2(unsigned short id);
    void Wrap(unsigned short id, int v, char *str);
};
#pragma pack(pop)

void CUnk00487FE0::Wrap(unsigned short id, int v, char *str)
{
    if (id >= 0x400 || !m_pp[id]) {
        return;
    }
    if (m_arr[id].m_0) {
        Helper0049F666(m_arr[id].m_0);
    }
    int len = strlen(str) + 1;
    m_arr[id].m_0 = Helper004A1F7C(1, len);
    strcpy(m_arr[id].m_0, str);
    m_arr[id].m_4 = v;
    Helper1(id);
    Helper2(id);
}

// 0x004876a0 (copy 18-byte struct to +0x105, forward fields)
#pragma pack(push, 1)
struct CData004876A0 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    int m_6;
    int m_a;
    int m_e;
};

struct CUnk004876A0 {
    char _pad[0x105];
    CData004876A0 m_105;
    char _pad2[0x2d31 - 0x105 - 18];
    unsigned short m_2d31;
    unsigned short m_2d33;
    int m_2d35;
    char _pad3[0x3022 - 0x2d39];
    unsigned short m_3022;
    void Helper1(int a, int b, int c, int d);
    void Helper2();
    void Helper3(int n);
    void Wrap(CData004876A0 *arg);
};
#pragma pack(pop)

void CUnk004876A0::Wrap(CData004876A0 *arg)
{
    m_3022 = 0;
    m_105 = *arg;
    Helper1(m_105.m_6, m_105.m_a, m_105.m_e, 0);
    m_2d31 = m_105.m_0;
    m_2d33 = m_105.m_2;
    m_2d35 = m_105.m_4;
    Helper2();
    Helper3(9);
}

// 0x00489050 / 0x0049ef10 (pool element name setter, element size 0x3d)
#pragma pack(push, 1)
struct CElem00489050 {
    char _pad[0x29];
    int m_29;
    int m_2d;
    char _pad2[0x39 - 0x31];
    char *m_39;
};

struct CUnk00489050 {
    CElem00489050 m_arr[1];
    int Find1(int id);
    int Find2(int id);
    int Wrap(int id, char *str, int flag);
};

struct CUnk0049EF10 {
    CElem00489050 m_arr[1];
    int Find1(int id);
    int Find2(int id);
    int Wrap(int id, char *str, int flag);
};
#pragma pack(pop)

int CUnk00489050::Wrap(int id, char *str, int flag)
{
    int idx = Find1(id);
    if (idx < 0) {
        idx = Find2(id);
        if (idx < 0) {
            return 0;
        }
    }
    if (!flag) {
        if (m_arr[idx].m_29) {
            return 0;
        }
    } else {
        m_arr[idx].m_29 = 1;
    }
    CElem00489050 *e = &m_arr[idx];
    char *old = e->m_39;
    e->m_2d = 2;
    if (old) {
        Helper0049F666(old);
    }
    int len = strlen(str) + 1;
    e->m_39 = Helper004A1F7C(1, len);
    strcpy(e->m_39, str);
    return 1;
}

int CUnk0049EF10::Wrap(int id, char *str, int flag)
{
    int idx = Find1(id);
    if (idx < 0) {
        idx = Find2(id);
        if (idx < 0) {
            return 0;
        }
    }
    if (!flag) {
        if (m_arr[idx].m_29) {
            return 0;
        }
    } else {
        m_arr[idx].m_29 = 1;
    }
    CElem00489050 *e = &m_arr[idx];
    char *old = e->m_39;
    e->m_2d = 2;
    if (old) {
        Helper0049F666(old);
    }
    int len = strlen(str) + 1;
    e->m_39 = Helper004A1F7C(1, len);
    strcpy(e->m_39, str);
    return 1;
}

// 0x00481be0 (native-style float getter through global table)
struct CElem00481BE0 {
    char _pad[4];
    int m_4;
    int *m_8;
    char _pad2[0x10 - 0xc];
    int m_10;
};

extern int g_004FC408;
extern CElem00481BE0 **g_004FC404;
extern int g_004FC464;
extern double Helper004A02AD(const char *s);
extern void Helper00491FA0(const char *fmt, ...);

int Func00481BE0(void *amx, int *params)
{
    float f = 0;
    int id = params[1];
    CElem00481BE0 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0("x", id);
        }
        return 0;
    }
    int idx = params[2];
    if (idx < 0 || idx >= e->m_4) {
        return 0;
    }
    int *arr = e->m_8;
    int v = arr[(e->m_10 + 1) * e->m_4 + idx];
    if (v) {
        f = (float)Helper004A02AD((const char *)v);
    }
    return *(int *)&f;
}

// 0x00496c30 (copy chars in ['-','z'] only; ecx unused, ret 0xc)
// Free __stdcall shape: the member Wrap was MISSING SYM in
// every round -- direct-call anchor (R3) and member-pointer
// anchor (R4) both inlined it despite noinline, and dllexport
// / fn-pointer-table forcing is proven not to credit. A
// non-static free function always emits its COMDAT; ecx is
// unused in orig so stdcall (ret 0xc) is indistinguishable
// from thiscall here. R5 emitted 84 vs orig 93 but with the
// args shifted: orig loads dst from arg1 ([esp+0xc] empty
// path, esi=[esp+0x10] after 3 pushes) and src from arg3
// (ebx=[esp+0x10] after 1 push), so the real signature is
// (dst, size-unused, src) as at the smallfuncs22 call sites.
// len declared first (from strlen), then i, then j
// copied from i, dst used as the bare parameter: the
// dst-copy + i/j-before-len form (R8, obj 77 vs orig
// 93) was worse than the guarded loop (R7, obj 83) --
// j took esi, len stayed in eax, dst loaded into edi
// inside the branch and the empty terminator folded to
// mov [eax],0. Orig pushes edi early for len, then
// mov edx,0 (i) / mov edi,eax (len) / mov eax,edx
// (j = i, not a second zeroing), je to an empty path
// that reloads dst into ecx and stores [eax+ecx]=0,
// and only inside the branch pushes esi for dst; the
// loop head is 16-aligned with a 7-byte lea esp,[esp]
// pad. Giving len the earliest live range should claim
// edi, j = i the mov eax,edx copy into the volatile
// register, and the bare dst parameter the late
// esi/ecx reloads.
// B18R8: this function alone under optimize("s")
// (obj 82 vs orig 93 for the R7 goto form; every
// body form in the /O2 region landed 82-84). Orig
// is /Os-shaped throughout: mov edx,0 instead of
// xor, push esi only on the non-empty path, the
// 7-byte lea esp,[esp] loop pad, and a duplicated
// second epilogue on the empty path (mov
// ecx,[esp+0xc] / pop edi / mov [eax+ecx],0 / pop
// ebx / ret 0xc) -- the size-optimised tail
// duplication /O2 kept merging away. Body
// unchanged from R7.
// B18R9: optimize("s") REVERTED -- R8 obj 73 vs
// orig 93, far worse than the /O2 goto form's 83;
// the size optimiser merged the epilogues and
// dropped the loop pads instead of duplicating
// the tail. Back in the /O2 region (the trailing
// optimize("t", on) below now just restates it),
// new lever is a volatile dst parameter used
// directly in the loop, d copy dropped: orig
// loads dst late on both paths (esi=[esp+0x10]
// only inside the non-empty branch, ecx reload
// on the empty path) and stores through
// [eax+esi] / [eax+ecx]. A volatile dst cannot
// be hoisted into esi before the len test or
// shared between the two terminator stores, so
// each path reloads it from its slot -- the
// duplicated-epilogue traffic /O2 merged away
// in R3-R7 (82-84 vs 93). Top-level volatile
// should not change the mangling
// (?Wrap@CUnk00496C30@@QAEXPADH0@Z); coordinator
// verify units row if CI reports missing sym.
// No cascade risk from the pragma revert: this
// function was alone in the optimize("s") region.
struct CUnk00496C30 {
    int Wrap(char *volatile dst, int unused, char *src);
};

int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    // B18R2: out-of-line member definition (units row
    // ?Func00496C30@@YGXPADH0@Z ->
    // ?Wrap@CUnk00496C30@@QAEXPADH0@Z). Call sites in
    // smallfuncs22 are member calls with this in ecx;
    // ecx is unused in orig but a live thiscall this
    // still steers allocation (cl in the loop, dst
    // reloaded into ecx on the empty path) in a way the
    // free __stdcall form (B18 plain rotated loop) did
    // not reproduce. Earlier missing-sym rounds used
    // in-class/anchored forms; an out-of-line definition
    // emits its COMDAT like the other Wrap members.
    // Body unchanged from B18: no explicit len guard,
    // len first, i, then j = i, bare dst parameter.
    // B18R3: explicit len guard + do-while (orig je
    // empty straight after mov eax,edx (j = i) on the
    // flags of the strlen sub, push esi / dst load only
    // inside the branch, loop bottom inc edx / cmp
    // edx,edi / jne, terminator store duplicated on
    // both paths; B18R2 plain for-loop obj 84 vs 93).
    // B18R4: empty case as an early return with its own
    // terminator store (obj 84 vs orig 93 in R3). Orig's
    // empty path is a full second epilogue -- mov
    // ecx,[esp+0xc] (dst reload) / pop edi / mov
    // [eax+ecx],0 / pop ebx / ret 0xc -- not a merge
    // into the main terminator store, and esi is pushed
    // only on the non-empty path. if (!len) { dst[j] = 0;
    // return; } duplicates store+epilogue, keeps dst a
    // bare parameter reload (ecx) on the empty path and
    // the esi load inside the loop path, and dst[j] with
    // j in eax gives the [eax+ecx] addressing.
    // B18R5: plain while (i != len) with the terminator
    // store after the loop, no explicit empty guard
    // (obj 82 vs orig 93 with the R4 early return).
    // Orig mov edx,0 (flags-preserving, not xor) / mov
    // edi,eax (len) / mov eax,edx (j = i) / jz empty on
    // the strlen sub's ZF, push esi + dst load only on
    // the non-empty path, 7-byte lea esp,[esp] loop pad,
    // bottom inc edx / cmp edx,edi / jne, and a second
    // full epilogue on the empty path (dst reloaded
    // into ecx, mov [eax+ecx],0). That is the rotation
    // of while (i != len) with i = 0: the entry test
    // folds to len != 0 on the sub flags, the skipped
    // loop tail-duplicates the dst[j] = 0 epilogue
    // before esi is pushed, and the bottom test is the
    // jne. The explicit if (!len) guard (R3/R4) let the
    // compiler test len separately and merge the
    // epilogues, losing the mov-0, the pad and the
    // duplicated tail.
    // B18R6: if (len) block with its own dst copy and
    // terminator store, else terminator on the bare
    // parameter (obj 84 vs orig 93 for the R5 while
    // form). Orig mov edx,0 / mov edi,eax (len) / mov
    // eax,edx (j = i) / jz empty on the strlen sub
    // flags, push esi + mov esi,[esp+0x10] (dst) only
    // inside the non-empty path, 7-byte lea pad at
    // the 16-aligned loop head, bottom inc edx / cmp
    // edx,edi / jne, terminator mov [eax+esi],0 with
    // pop esi/edi/ebx, and a second full epilogue on
    // the empty path (mov ecx,[esp+0xc] dst reload /
    // pop edi / mov [eax+ecx],0 / pop ebx). A dst
    // copy born inside if (len) is exactly the late
    // esi push/load, the duplicated terminator stores
    // are the two arms, and the do-while gives the
    // bottom inc/cmp/jne with the pad at its head.
    // B18R7: explicit goto to a shared empty label
    // (obj 83 vs orig 93 for the R6 if/else form).
    // Orig mov edx,0 / mov edi,eax (len) / mov
    // eax,edx (j = i) / jz empty on the strlen sub
    // flags, push esi + dst load only on the
    // non-empty path, 7-byte lea pad at the aligned
    // loop head, bottom inc edx / cmp edx,edi /
    // jne, terminator mov [eax+esi],0 with pop
    // esi/edi/ebx, and a second full epilogue on
    // the empty path (dst reloaded into ecx, mov
    // [eax+ecx],0). A goto label is a block the
    // compiler cannot merge into the main
    // terminator store, so the empty epilogue
    // stays duplicated and esi's push stays inside
    // the non-empty path, unlike the if/else arms
    // it folded together.
    // B18R13: i/j declared before len, assigned
    // after it (obj 88 vs orig 93; signature and
    // volatile dst unchanged). Orig strlen scan,
    // sub eax,edx, then mov edx,0 (i, flags-
    // preserving) / mov edi,eax (len) / mov
    // eax,edx (j = i) / jz empty on the sub flags,
    // push esi + dst load only inside the branch,
    // 7-byte lea pad at the aligned loop head and
    // a duplicated empty epilogue. Declaring i/j
    // first reserves edx/eax at entry while the
    // i = 0 / j = i assignments still schedule
    // after the strlen sub, so the mov-0 and the
    // j = i copy land in that order instead of
    // folding into a merged zeroing.
    // B18R14: src copied into a plain local s
    // as the very first statement, strlen and
    // the loop read through s (obj 88 vs orig
    // 93; signature and volatile dst unchanged).
    // Orig push ebx / mov ebx,[esp+0x10] (src)
    // / mov eax,ebx / push edi / lea edx,[eax+1]
    // strlen scan, loop mov cl,[edx+ebx]: src
    // is homed in ebx before edi is pushed and
    // the scan starts from a copy in eax, with
    // ebx kept as the loop base. Naming s first
    // makes that ebx home the earliest live
    // range; strlen(s) then copies it to eax
    // for the scan while s stays live for the
    // [edx+ebx] loop load, instead of the bare
    // parameter being reloaded or the scan
    // walking ebx itself.
    // B19: return j (units row
    // ?Wrap@CUnk00496C30@@QAEXRADHPAD@Z ->
    // ?Wrap@CUnk00496C30@@QAEHRADHPAD@Z; obj 88
    // vs orig 93 for every void form). Orig exits
    // with eax = j on both paths (terminator mov
    // [eax+esi],0 / pop esi/edi/ebx / ret 0xc and
    // the duplicated empty epilogue mov
    // [eax+ecx],0), i.e. the written length is the
    // return value. Naming it keeps j live in eax
    // to both exits, which should stop the
    // epilogue merge and restore the duplicated
    // tail / loop pad the void form lost.
    // B19R4: len declared before i/j (R3 chained
    // j = i = 0 inert, obj 90 vs orig 93; i/j-before-
    // len dates from B18R13, pre-return-j). Orig sub
    // eax,edx / mov edx,0 (5B flags-preserving) / mov
    // edi,eax / mov eax,edx / je empty on the strlen
    // sub flags: len born first claims edi at entry
    // allocation, i/j after it take edx/eax, and the
    // chained zero should then materialise as the
    // mov edx,0 + mov eax,edx pair (+3) instead of
    // xor + re-test.
    // B19R8: register hint on s (R7 i==len test inert,
    // obj 90 vs orig 93; obj homes s=edi/len=esi/dst=ebx
    // pushed esi,edi,ebx vs orig s=ebx/len=edi/dst=esi
    // pushed ebx,edi,esi -- exact callee-home rotation).
    // s is the longest live range (strlen scan + loop
    // base); a register hint at its birth should claim
    // the first callee home ebx, rotating len to edi
    // and the late dst load to esi, restoring orig
    // push order and the +3 duplicated empty epilogue.
    register char *s = src;
    // B19R6: unsigned len/i/j (R5 for-loop rotation
    // REGRESSED obj 90 -> 77 vs orig 93, reverted to
    // the R4 goto-loop shape below). strlen returns
    // size_t; orig mov edx,0 (flags-preserving) /
    // mov edi,eax / mov eax,edx / je on the strlen
    // sub flags and bottom inc edx / cmp edx,edi /
    // jne are an unsigned counter pair: signed i/j
    // let the compiler xor edx,edx and re-test len
    // (-3 in every signed form). Unsigned j also
    // keeps the return value in eax on both exits.
    unsigned int len = strlen(s);
    unsigned int i;
    // B19R12: j is a char* offset pointer (R11 int d +
    // *(char *)(j + d) reached same size 93, only 3
    // bytes differ: SIB at +0x3f/+0x48 orig 0x30
    // [eax+esi] vs obj 0x06 [esi+eax], +0x57 orig 0x08
    // [eax+ecx] vs obj 0x01 [ecx+eax] -- compiler still
    // canonicalised the pointer-derived d as SIB base).
    // Making j itself the pointer and d the integer
    // index (j[d] below) names j as the base operand
    // in type terms, so the encoding should flip to
    // [eax+esi] / [eax+ecx] at identical size; j++ is
    // still inc eax and (int)j the return in eax.
    // B19R14: j is a pointer to a 1-byte struct, stores
    // written j[d].c (R12 char* j + int d inert: same
    // size 93, SIB still [esi+eax]/[ecx+eax] vs orig
    // [eax+esi]/[eax+ecx] -- compiler canonicalises the
    // dst-derived d as base whatever j's pointer type).
    // A struct-pointer j indexed by d makes j the
    // scaled base operand in type terms (sizeof 1, so
    // j++ is still inc eax and (int)j the return);
    // d stays the plain int index in esi/ecx.
    struct CCell00496C30 { char c; };
    /* B20R20: stores via __forceinline helper Put(base=j,
       off=d) (every direct addressing node inert at 93:
       subscript both orders, struct/array element, int+int,
       __based, volatile lvalue, pointer-to-member, register
       j, integral subscript, reference slot B20R18; SIB
       [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]).
       Helper extraction is untried: at inline expansion the
       first parameter is the addressing base operand of
       base[off], so j=eax should seat as SIB base with
       d=esi/ecx index, as orig, same size/homes. */
    /* B20R22: Put body as integral subscript off[base] (helper
       extraction B20R20 with base[off] inert at 93, SIB
       [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]; direct
       integral subscript B20R17 also inert, but that subscripted
       a cast pointer with local operands). Inside the helper the
       operands are parameters: the subscript VALUE is base=j=eax
       and the subscripted operand is the integer off=d=esi/ecx.
       VC7.1 seats the subscript value as SIB base (matched load
       s[i] is [edx+ebx]), so this parameter-form node should flip
       both stores to [eax+esi]/[eax+ecx] at identical size. */
    /* B20R23: Put helper is __fastcall (static plain helper
       B20R20 base[off] and B20R22 off[base] both inert at 93,
       SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx];
       every direct addressing node also inert). No prior dose
       changed the helper's calling convention: __fastcall
       homes base in ecx / off in edx at the inline-expansion
       boundary, so base=j is the first-register parameter
       operand when the store address is formed, aiming to
       seat j=eax as SIB base with d=esi/ecx as index as orig,
       same size/homes. Body and call sites unchanged. */
    /* B20R26: store via a member helper PutM on the j-derived
       object (static helper B20R20, off[base] body B20R22 and
       __fastcall helper B20R23 all inert at 93, SIB [esi+eax]/
       [ecx+eax] vs orig [eax+esi]/[eax+ecx]; every direct
       addressing node also inert). No prior dose put j in the
       implicit this slot: PutM's this=j is the ecx claimant at
       the inline-expansion boundary and the object pointer of
       the off[(char*)this] store, aiming to seat j=eax as SIB
       base with d=esi/ecx as index as orig, same size/homes.
       Outer Put signature and both call sites unchanged. */
    struct CStore00496C30 {
        char buf[1];
        /* B20R30: store through a reference-returning member helper
           Slot(off) (member-array field store B20R29 and every direct
           addressing node inert at 93, SIB [esi+eax]/[ecx+eax] vs orig
           [eax+esi]/[eax+ecx] at +0x3f/+0x48/+0x57; a direct reference-
           bound slot was B20R18, but never a char& returned across the
           inline-helper boundary). The returned reference's address
           computation names this=j as its object base operand, aiming
           to seat j=eax as SIB base with off=d=esi/ecx as index, as
           orig, same size/homes. Outer Put signature/call sites same. */
        __forceinline char &Slot(int off) { return buf[off]; }
        static __forceinline void __fastcall Put(char *base, int off, char c)
        { ((CStore00496C30 *)base)->Slot(off) = c; }
    };
    /* B20R16: register hint on j (every addressing-node
       form inert at same size 93: subscript both orders,
       struct/array element, int+int both orders, __based
       cast+var, reversed subscript, address-of-member,
       volatile lvalue, pointer-to-member B20R15; SIB
       stays [esi+eax]/[ecx+eax] vs orig [eax+esi]/
       [eax+ecx]). Register hint was only ever put on s
       (B19R8), never on j: raising j's allocation
       priority is the untried input to base/index
       selection, aiming to seat j=eax as SIB base with
       d=esi/ecx as index as orig, same size/homes. */
    struct CJ00496C30 { int v; CJ00496C30 &operator=(CCell00496C30 *p) { v = (int)p; return *this; } CJ00496C30 &operator++(int) { v++; return *this; } operator unsigned int() const { return (unsigned int)v; } } j;
    // B19R3: chained j = i = 0 (R2 goto-loop dose
    // +2, obj 90 vs orig 93). Orig sub eax,edx /
    // mov edx,0 (5-byte flags-preserving zero) /
    // mov edi,eax / mov eax,edx / je empty on the
    // strlen sub flags: the zero materialises once
    // as a value copied i -> j without touching
    // flags. Separate i = 0 / j = i statements let
    // the compiler xor edx,edx (2 bytes, flags
    // dead) and re-test len -- exactly the -3.
    // A chained assignment is one zero value with
    // two homes, which should restore mov edx,0
    // and the flags-je, +3 to 93.
    // B19R5: for-loop rotation, i zeroed then
    // j = i in the for-init (R4 len-before-i/j
    // inert, obj 90 vs orig 93; chained j = i = 0
    // + goto loop still xor + re-test). Orig sub
    // eax,edx / mov edx,0 (flags-preserving) / mov
    // edi,eax / mov eax,edx / jz empty on the
    // strlen sub flags, push esi + dst load only
    // inside, 7-byte lea pad at loop head, bottom
    // inc edx / cmp edx,edi / jne, duplicated
    // empty epilogue. for (i = 0, j = i; i != len;
    // i++) makes the entry test fold to len != 0
    // on the sub flags, so zeroing i must use the
    // mov form and j = i the copy (+3), and the
    // rotation tail-duplicates dst[j] = 0 / return
    // j as the empty epilogue before esi is pushed.
    i = 0;
    j = (CCell00496C30 *)i; // B19R14: j = i copy, see above
    // B19R7: empty test as i == len (R6 unsigned
    // counters inert, obj 90 vs orig 93; !len let
    // the compiler xor edx,edx + re-test len, -3
    // vs orig mov edx,0 / mov edi,eax / mov
    // eax,edx / je). Comparing the just-zeroed i
    // against len is the while (i != len) entry
    // test written against the goto loop: i must
    // materialise in edx and j copy to eax before
    // the cmp edx,edi / je, restoring the +3
    // zeroing traffic and keeping the duplicated
    // empty epilogue.
    // B19R9: plain d copy born inside the non-empty
    // branch, if (i != len) fallthrough (R8 register
    // s inert, obj 90 vs orig 93; mov edx,0 / mov
    // eax,edx zeroing already matches, diff is homes
    // s=edi/len=esi/dst reloaded from its volatile
    // slot into ebx per store vs orig s=ebx/len=edi/
    // dst=esi loaded once inside the branch, je
    // empty + duplicated epilogue + 7-byte loop pad
    // vs obj jne over a merged empty tail). A plain
    // d = dst read once inside the branch is the
    // esi home orig loads there (push esi only on
    // that path), freeing the rotation s=ebx/len=edi;
    // the empty path still reads volatile dst bare
    // (orig mov ecx,[esp+0xc] / mov [eax+ecx],0).
    // if (i != len) makes the non-empty arm the
    // fallthrough je skips, empty epilogue after it.
    // Mangling unchanged (volatile dst kept).
    // B19R11: d as a plain int copy of dst, assigned
    // in BOTH arms, with ONE shared terminator store
    // + return after the if/else (R10 *(j + d) dose
    // inert for addressing and empty fold kept: obj
    // 94 vs orig 93, loop mov [esi+eax],cl / mov
    // [esi+eax],0 vs orig [eax+esi], empty mov
    // eax,[esp+0xc] / mov [eax],0 / xor eax,eax vs
    // orig mov ecx,[esp+0xc] / pop edi / mov
    // [eax+ecx],0). Two coupled causes: (1) with d a
    // char* the compiler canonicalises the pointer
    // as SIB base whatever the operand order; with
    // d an int, *(char *)(j + d) has two integer
    // operands and j (first) should stay base eax
    // with d as index esi/ecx, as orig. (2) The
    // explicit empty store let the compiler prove
    // j == 0 there and fold it; orig's empty block
    // is a tail-duplication of a general terminator
    // (j kept in eax as base), i.e. one shared
    // *(char *)(j + d) = 0 / return j at the join,
    // where j is not provably 0, duplicated by the
    // compiler into the empty arm with d reloaded
    // into ecx and no esi push. Assigning d from
    // the volatile dst in each arm (not before the
    // test) keeps the esi load inside the non-empty
    // arm and gives the empty arm its own ecx load.
    // Mangling unchanged (volatile dst kept).
    {
        // B20R3: d as a CCell pointer, stores d[(int)j].c
        // (B20R2 reversed subscript ((char *)d)[(int)j] inert,
        // same 93, SIB still [esi+eax]/[ecx+eax] vs orig
        // [eax+esi]/[eax+ecx]). Every char* subscript form
        // canonicalises the pointer as SIB base; a struct-
        // element subscript (sizeof 1, member .c) goes through
        // the scaled-element addressing path, which may seat
        // the subscript j (eax) as base and d (esi/ecx) as
        // index, as orig. j/d homes and size unchanged.
        // B20R10: bp a declared __based(j) pointer
        // variable (cast-expression __based B20R4 and
        // int+int both inert, SIB [esi+eax]/[ecx+eax]
        // vs orig [eax+esi]/[eax+ecx]). A based-pointer
        // local's deref is a based node, not a cast:
        // address = j + bp must encode j=eax as SIB
        // base, bp=esi/ecx as index, as orig.
        // B20R10F: bp __based dose inert (same 93, SIB
        // [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx])
        // -- reverted to a plain char *d assigned in both
        // arms, new axis is the reversed subscript below.
        int d;
        /* B20R15: stores via pointer-to-member deref j->*u.mp, mp
           union-aliased from d in each arm (subscript both orders,
           struct/array element, int+int, __based cast+var, reversed
           subscript, address-of-member and volatile lvalue all inert:
           same 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/
           [eax+ecx]). A data-member-pointer deref is the one node
           that names its object pointer as the addressing base:
           object j=eax should seat as SIB base with the member
           offset u.mp=esi/ecx as index, as orig, same size. Union
           alias avoids an int-to-member-pointer cast; d/homes and
           both arm loads unchanged. */
        union { int i; char CCell00496C30::*mp; } u;
        if (i != len) {
            d = (int)dst; // B20R10F: plain d, see above
            u.i = d; // B20R15: member offset, see above
            char c;
        loop00496C30:
            c = s[i];
        // B19R10: stores written *(j + d) / *(j + dst),
        // j incremented as its own statement (R9 plain
        // d copy fixed the homes s=ebx/len=edi/dst=esi
        // and the duplicated epilogue; obj 94 vs orig
        // 93, remaining diff is addressing: orig mov
        // [eax+esi],cl / mov [eax+esi],0 with j=eax as
        // BASE and d=esi as index, obj mov [esi+eax]
        // from d[j], and the empty path orig mov
        // ecx,[esp+0xc] / pop edi / mov [eax+ecx],0
        // keeping j in eax as base, obj folding j=0
        // to mov eax,dst / mov [eax],0 / xor eax,eax
        // (+1). Writing the offset first, *(j + d),
        // names j as the base operand so the encoding
        // should flip to [eax+esi] at the same size,
        // and *(j + dst) on the empty path keeps j
        // live as the base instead of folding it away,
        // restoring mov ecx,dst / mov [eax+ecx],0 and
        // dropping the xor (-1, to 93). Mangling
        // unchanged.
            if (c >= '-' && c <= 'z') {
                // B20R2: reversed subscript ((char *)d)[(int)j]
                // (R14 j[d].c inert, same 93, SIB [esi+eax]/
                // [ecx+eax] vs orig [eax+esi]/[eax+ecx]). VC7.1
                // puts the subscript value in the SIB base and
                // the pointer in the index (proven at 0x493d40
                // B19R7, and the matched load s[i] here is
                // [edx+ebx] = subscript i base, s index), so
                // making j the subscript and d the pointer
                // should flip both stores to orig addressing
                // at identical size.
                // B20R4: __based store (B20R3 struct-element
                // d[(int)j].c inert, same 93, SIB still
                // [esi+eax]/[ecx+eax] vs orig [eax+esi]/
                // [eax+ecx]; every subscript/pointer/int/
                // struct form canonicalises dst as base).
                // A based pointer is the one source
                // construct that names the base operand:
                // offset value d based on j dereferences
                // as [j + d], seating j=eax as SIB base
                // and d=esi/ecx as index, as orig, at
                // identical size. Terminator store below
                // gets the same form.
                // B20R10F: reversed subscript, j as the
                // array operand and d as the subscript
                // (d[j], j[d].c, d[(int)j].c, int+int both
                // orders and __based all inert, SIB
                // [esi+eax] vs orig [eax+esi]). The array
                // operand is the addressing base in the
                // subscript node, so ((int)j)[d] should
                // seat j=eax as SIB base with d=esi as
                // index, as orig, at identical size.
                /* B20R12: j cast to pointer-to-array char(*)[1], stores
                   written (*cast)[(int)d] (address-of-member subscript
                   B20R11F and every char-ptr/struct/int/based form inert:
                   same 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/
                   [eax+ecx]). A dereferenced array object is a distinct
                   addressing node from a struct member or plain
                   subscript: the array base j=eax should seat as SIB
                   base with d=esi/ecx as index, as orig, same size.
                   Terminator store below gets the same form. */
                /* B20R14: volatile-qualified store lvalue, written
                   *(volatile char *)((int)j + d) (pointer-to-array cast
                   B20R12 and every subscript/struct/int/__based form
                   inert: same 93, SIB [esi+eax]/[ecx+eax] vs orig
                   [eax+esi]/[eax+ecx]). A volatile deref is a distinct
                   addressing node the canonicaliser may not reorder:
                   the first operand j=eax should seat as SIB base with
                   d=esi/ecx as index, as orig, at identical size (mov
                   encoding unchanged). Terminator store below same. */
                /* B20R17: integral-subscript-of-pointer store
                   ((unsigned int)j)[(char *)d] (every prior node
                   had a pointer/array/struct/member object being
                   subscripted or dereferenced, or int+int addition:
                   subscript both orders, struct/array element,
                   __based, volatile lvalue, pointer-to-member
                   B20R15, register j B20R16 -- all inert, SIB
                   [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]).
                   Here the subscript VALUE is the integral j and
                   the subscripted operand is the pointer (char*)d:
                   VC7.1 seats the subscript value as SIB base
                   (matched load s[i] is [edx+ebx]), so j=eax should
                   become base with d=esi/ecx index, as orig, same
                   size/homes. Terminator store below same form. */
                /* B20R18: reference-bound store slot (every
                   direct addressing node inert at size 93:
                   subscript both orders, struct/array
                   element, int+int, __based, volatile
                   lvalue, pointer-to-member, register j,
                   integral subscript B20R17; SIB stays
                   [esi+eax]/[ecx+eax] vs orig [eax+esi]/
                   [eax+ecx]). Binding the computed byte
                   to a char& first is a distinct node:
                   the reference initializer names j's
                   subscript value as the address base
                   operand, aiming to seat j=eax as SIB
                   base with d=esi/ecx index, same size.
                   Terminator store below same form. */
                CStore00496C30::Put((char *)(unsigned int)j, d, c);
                // store, d first, j second (B20R5 int+int
                // j-first inert, same 93, SIB [esi+eax]/
                // [ecx+eax] vs orig [eax+esi]/[eax+ecx]).
                // The matched load s[i] = *(s+i) seats the
                // SECOND operand i as SIB base ([edx+ebx]);
                // B20R5's (int)j+(int)d likewise seated
                // second operand d as base. With no pointer
                // operand to override, flipping the int
                // order should seat j=eax as base with
                // d=esi/ecx as index, as orig. Terminator
                // store below gets the same flip.
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (int)dst; // B20R10F: empty-arm d load
            u.i = d; // B20R15: member offset, see above
        }
        {
            CStore00496C30::Put((char *)(unsigned int)j, d, 0);
        }
        return (int)j; // B19R12: written length in eax
    }
}
#pragma optimize("t", on)

// 0x0049b8f0 / 0x0049b970 (trim zero limbs, forward to core)
extern void __stdcall Helper0049B720(unsigned int *a, unsigned int *b,
                                     unsigned int *out, unsigned int ia,
                                     unsigned int na, unsigned int ic,
                                     unsigned int nc);
extern int __stdcall Helper0049B7C0(unsigned int *a, unsigned int *b,
                                    unsigned int *out, unsigned int ia,
                                    unsigned int na, unsigned int ic,
                                    unsigned int nc);

__forceinline unsigned int Scan0049B8F0(unsigned int *p, unsigned int n)
{
    unsigned int i = 0;
    while (i < n && p[i] == 0)
        i++;
    return i;
}

// B20R5: trim helper for 0x0049b8f0's na (see call site).
/* B20R14: trim helper is __fastcall (decl order, register hints,
   helper-born counters, block scope and o type all inert: same
   119, nc=ecx/ia=edx vs orig nc=edx/ia=esi at +0x21/+0x35/
   +0x3a/+0x3e). __fastcall homes the second parameter n in edx
   at inline expansion: na, live across the core call, must still
   coalesce to callee edi, but nc is a volatile-home counter and
   should follow n into edx, freeing ia for esi and leaving ecx
   untouched as orig. p coalesces with aa/bb (ebp/ebx) as before. */
__forceinline unsigned int __fastcall Trim0049B8F0(unsigned int *p, unsigned int n)
{
    while (n > 0 && p[n - 1] == 0)
        n--;
    return n;
}
struct CUnk0049B8F0 {
    void Wrap(unsigned int *a, unsigned int *b,
              unsigned int *volatile out);
    // B19R7: member Core REVERTED (R6 regressed
    // obj 119 -> 124 vs orig 119, first diff +0
    // push ecx vs orig push ebx: keeping this
    // live to the core call homes it on the stack
    // instead of reserving ecx). Back to the free
    // __stdcall Helper0049B720 core; new lever is
    // at the call site below (arg-expression ic
    // and out, no named ic/o locals).
};

void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    // B19R4: member function (R3 block-scoped nc
    // inert: nc in ecx vs orig edx, ic in edx vs
    // orig eax, ecx never touched in orig). Callers
    // 0x49b9f0/0x49bc40 declare these helpers as
    // members; this in ecx reserved-but-unused is
    // exactly why orig seats nc=edx / ic=eax and
    // never uses ecx. Body unchanged. Row:
    // ?Func0049B8F0@@YGXPAI0RAI@Z ->
    // ?Wrap@CUnk0049B8F0@@QAEXPAI0RAI@Z.
    // B18: volatile out (units row -> PAI0RAI). Obj 117
    // vs orig 119: orig loads out with mov eax,[esp+24]
    // then push eax between the ic and na pushes; a
    // plain param lets the compiler push the stack slot
    // directly (-2). Volatile forces the mov+push pair.
    // out is used only at the call, so nothing else moves.
    // Plain parameters, each counter declared just
    // before its own loop: all four counters up front
    // (R8, obj 115 vs orig 119) was worse than staggered
    // aliases (R6/R7, obj 117) -- ia/ic live across the
    // trims took edi/esi and pushed na/nc to edx/ecx.
    // Orig loads a=ebp first, na=edi, trims a, only then
    // loads b=ebx, nc=edx, trims b, then zeroes ia=esi
    // and ic=eax. With no aa/bb aliases and each counter
    // born at its loop, b's load should sink past the
    // first trim and ic should stay in volatile eax.
    // B18R2: explicit end-pointer walks for the trims
    // (twin A/B vs 0x0049b970's for-loop form). Orig
    // lea eax,[ebp+0xc] / cmp [eax],0 / jne / dec edi /
    // sub eax,4 / test edi / ja is a walking pointer,
    // not an index strength reduction; B18's a[na-1]
    // index form still mismatched. Volatile out kept.
    // B18R6: mirror twin 0x0049b970's exact shape
    // with 4-limb constants (obj 117 vs orig 119;
    // units row ?Func0049B8F0@@YGHPAI00@Z ->
    // ?Func0049B8F0@@YGHPAI0RAI@Z). The twins' orig
    // differ only in na/nc init (4 vs 3), lea offset
    // (+0xc vs +8) and call target, so one source
    // shape serves both; the twin's for-loop counters
    // + volatile out + split o is same-size there,
    // while this function's end-pointer walks +
    // register out cost -2. for (na = 4; na > 0 &&
    // a[na-1] == 0; na--) strength-reduces to orig
    // lea eax,[ebp+0xc] walking trim, and the
    // volatile read into o is the mov eax,[esp+0x24]
    // between the ic and na pushes.
    // B18R10: plain aa alias as the very first
    // statement, mirroring twin 0x0049b970's R9
    // shape (bb + split-o alone same-size in R9;
    // twin A/B vs 0x0049b970's ia/ic declared up
    // front). Orig push ebx / push ebp / mov
    // ebp,[esp+0xc] (a) / push esi / push edi /
    // mov edi,4: a's load interleaves between the
    // callee-saved pushes, before na materialises.
    // Naming aa first makes a's load the earliest
    // live range, claiming ebp at that point.
    // B18R14: aa declared uninitialised, assigned
    // in a separate statement (twin A/B vs
    // 0x0049b970's register aa below; initialised
    // aa + while loops + initialised o same-size
    // in R13). Orig push ebx / push ebp / mov
    // ebp,[esp+0xc] (a) / push esi / push edi /
    // mov edi,4: a's load interleaves between
    // the callee-saved pushes, before na
    // materialises. Splitting aa's declaration
    // from the assignment moves its birth to
    // the assignment point, freeing the entry
    // scheduling for that load between the
    // ebp and esi pushes.
    // B19: register hints on ic and nc (twin A/B
    // vs 0x0049b970's declaration-order form;
    // same-size, diff at the nc materialisation:
    // orig mov edx,4 / dec edx / test edx,edx,
    // obj mov ecx,4 / dec ecx / test ecx,ecx, and
    // ic zeroed in edx where orig zeroes ia=esi
    // then ic=eax). Asking for ic/nc in registers
    // at declaration should steer nc to the
    // volatile edx home and keep ic out of it
    // for the late xor eax,eax.
    register unsigned int *aa; // B19R11: see B19R11 note at bb below
    aa = a;
    // B19R5: all four counters declared uninit in
    // orig materialisation order na, nc, ia, ic
    // (R4 member-this inert: nc ecx vs orig edx,
    // ic edx vs orig eax, diff identical; block-
    // scoped nc, scan-helper ic, register hints
    // all inert). Orig na=edi / nc=edx / ia=esi /
    // ic=eax with ecx never touched: that seating
    // is declaration-order allocation of the four
    // counters in that sequence, assignments still
    // at each trim/scan below. Twin A/B vs
    // 0x0049b970's member scan-helper ic.
    // B19R8: register hints on na/ia (R7 arg-expression
    // ic/out REGRESSED same-size -> obj 117 vs orig 119:
    // dropping named ic/o dropped the ebp push/pop, obj
    // aa=ebx/bb=edi/na=esi/ia=edx/nc=ecx vs orig
    // aa=ebp/bb=ebx/na=edi/ia=esi/nc=edx/ic=eax). na/ia
    // are the two counters live across the call; register
    // hints should reclaim callee homes edi/esi for them,
    // rotating bb to ebx and aa to ebp (+2 push/pop)
    // while ic stays an argument expression born in eax.
    // B19R10: declarations permuted into orig home
    // order aa, bb, na, ia, nc (R9 bb-up-front inert,
    // obj 117 vs orig 119: aa=ebx/na=esi/bb=edi/
    // ia=edx/nc=ecx/ic=eax, 3 callee homes, vs orig
    // aa=ebp/bb=ebx/na=edi/ia=esi/nc=edx/ic=eax, 4
    // callee homes +2 push/pop). R9 declared bb
    // AFTER na/nc/ia, so entry allocation still
    // seated ia in volatile edx (blocking nc from
    // edx) and never claimed ebp. Declaring in the
    // exact order orig homes appear -- aa, bb, na,
    // ia as the four callee-saved claimants, nc
    // last for the volatile edx -- should seat
    // ebp/ebx/edi/esi/edx in that sequence while
    // every assignment still schedules at its
    // trim/scan below (bb = b after the a-trim).
    // Register hints on na/ia kept from R8/R9 so
    // declaration order is the only change. Twin
    // 0x0049b970 gets the same permutation.
    // B19R11: register hints completed to all four
    // orig callee-saved claimants aa/bb/na/ia (R10
    // declaration permutation inert: obj 117 vs
    // orig 119, aa=ebx/na=esi/bb=edi/ia=edx/nc=ecx/
    // ic=eax, 3 callee homes, vs orig aa=ebp/bb=ebx/
    // na=edi/ia=esi/nc=edx/ic=eax, 4 callee homes
    // +2 push/pop; hints on na/ia alone R8-R10 and
    // on aa alone on the twin were inert, but the
    // full set in orig home order is untested).
    // Asking for exactly the four values orig homes
    // in callee-saved registers, nc/ic unhinted for
    // the volatile edx/eax, should seat ebp/ebx/
    // edi/esi in declaration order and restore the
    // ebp push/pop (+2 to 119). Twin A/B: 0x0049b970
    // instead gets bb assigned at entry (live-range
    // extension), so the two levers are separable.
    register unsigned int *bb; // B19R11: full callee set, see above
    register unsigned int na;
    // B20R3: register hint moved from nc to ic below (B20R2
    // ia plain + register nc inert, same 119, nc=ecx/ia xor
    // edx vs orig nc=edx/ia=esi). Hinting nc seated it in
    // ecx; hinting ic (born as the Scan return in eax) may
    // reserve eax for ic at entry allocation, leaving edx
    // to plain nc and esi to ia. Twin B gets member Scan.
    // B20R2: ia plain + register nc below (R14 nc-before-ic/o
    // inert, same 119, nc=ecx/ia xor edx vs orig nc=edx/
    // ia=esi). The register hint set aa/bb/na/ia seated ia in
    // volatile edx and nc in ecx; moving the hint from ia to
    // nc asks for nc's edx home directly and leaves ia to
    // take the remaining callee home esi. Twin B gets decl
    // order instead, so the levers are separable.
    /* B20R26: ia is an unsigned short local (decl order,
       register hints, helper-born na/nc, __fastcall Trim,
       o comma-birth, bb/ia/ic early birth and copy-born ic
       B20R23 all inert/regressed: obj 115 vs orig 119, ia in
       a volatile home, nc=ecx vs orig ia=esi/nc=edx; signed
       counters were tried on the twin, a ushort counter never
       was). ia counts at most 4 limbs, so semantics are
       identical; the narrower type is a new allocator input
       that should claim the callee esi home orig seats ia in
       (xor esi,esi / cmp [ebp+esi*4],0 / inc esi), restoring
       the missing push/pop and freeing edx for nc. */
    register unsigned int ia; /* B20R29: ia back to unsigned int, keeping
       na-fed Trim B20R28 (ushort ia B20R26 overshot 115 -> 123 vs orig 119
       and stayed 123 with na=4 local B20R28, prefix +0x8 orig bf mov edi,4
       vs obj 33 xor: the ushort widening at ia<na / aa[ia] / push ia is the
       +4 slack and its early xor displaces the mov edi,4 birth). Full-width
       ia was only ever paired with literal-4 Trim; with na born as 4 and fed
       as the local, na should coalesce to edi (mov edi,4 at +0x8) and ia to
       callee esi, dropping the widening slack back toward 119. */
    // B19R12: named ic/o restored (R7 arg-expression
    // ic/out dropped ebp push/pop, obj 117 vs orig 119
    // through R11; R11 full register-hint set inert at
    // 117, bb-at-entry on twin also inert at 117).
    // Halving the R7 overshoot: ic/o are named locals
    // again (the pre-R7 same-size shape), but now
    // combined with the R11 full callee hint set and
    // declared before nc, so entry allocation sees
    // aa/bb/na/ia/ic/o as claimants before nc takes
    // the volatile edx home orig seats it in
    // (aa=ebp/bb=ebx/na=edi/ia=esi/nc=edx/ic=eax,
    // ecx untouched; obj aa=ebx/na=esi/bb=edi/ia=edx/
    // nc=ecx/ic=eax). Assignments at call site below.
    // B19R14: nc declared BEFORE ic/o (R12 named ic/o
    // restored same size 119, only nc home wrong:
    // mov ecx,4/dec ecx/test ecx vs orig mov edx,4/
    // dec edx/test edx, ic=eax already). Declaring
    // nc first among the volatile claimants should
    // seat it in edx at entry allocation, ic (born
    // as Scan return) still taking eax, o after it.
    unsigned int nc; // B20R3: plain nc, hint on ic
    register unsigned int ic; // B20R3: see above
    // B20R10F: o restored (B20R10 dropping it overshot
    // 119 -> 117, esi push/pop lost) with a register
    // hint on o itself, the one claimant never hinted:
    // plain o claimed esi, pushing ia=edx/nc=ecx vs
    // orig ia=esi/nc=edx. A register o born at the
    // arg-assign below should take the volatile eax
    // freed by the ic push (orig mov eax,[esp+0x24] /
    // push eax), freeing esi for ia and edx for nc
    // at the restored 119.
    register unsigned int *o; // B20R10F: see above
    // B19R7: no ic local at all (see call site).
    // B18R12: ia/ic declared uninitialised up
    // front, before the trims (twin A/B vs
    // 0x0049b970's ia/ic initialised up front;
    // while form same-size in R11, staggered
    // counter declarations same-size through
    // R10). Orig push ebx/ebp/esi/edi prologue
    // reserves ia=esi, xor esi,esi only after
    // the b-trim and xor eax,eax (ic) after the
    // ia scan: declaring both counters before
    // na lets the allocator assign esi/eax at
    // entry while the zeroing still schedules
    // at each scan below.
    // B18R11: while-loop trims and forward scans
    // (twin A/B vs 0x0049b970's declaration-init
    // counters; for-form same-size through R10).
    // Orig lea eax,[ebp+0xc] / cmp [eax],0 / jne /
    // dec edi / sub eax,4 / test edi,edi / ja is
    // a pre-tested walking trim whose counter
    // decrement sits inside the loop body, and
    // the forward scans test edi before the first
    // cmp [ebp+esi*4],0. while (na > 0 && ...)
    // na--; writes the decrement as a body
    // statement instead of a for-update, which
    // reschedules the lea/cmp/dec/test rotation.
    // B20R5: na born as a Trim-helper return (B20R4
    // scan-helper ia still nc=ecx/ia xor edx class diff
    // vs orig nc=edx/ia=esi; ia/ic are helper-born but
    // na was the one counter still inline-trimmed, and
    // a trim helper was only tried for twin B's nc).
    // With na/ia/ic all helper returns, nc is the sole
    // inline counter and should take the volatile edx
    // home orig seats it in, ia the callee esi.
    /* B20R17: bb and ia born before the na trim
       (obj 117 vs orig 119, missing ebp push/pop:
       only 3 callee homes claimed). bb=b and ia=0
       here make both live across the na trim loop,
       which clobbers eax/ecx/edx, so bb must claim
       ebx and ia esi alongside aa=ebp/na=edi --
       four callee homes as orig. Prior doses moved
       bb only on the twin, and ia pre-zero B20R16
       sat after the na trim (live across nc trim
       only); extending both live ranges across the
       first trim is untried here. Loads/zero sink
       to entry, values unchanged. */
    bb = b;
    ia = 0;
    /* B20R20: ic also pre-zeroed here, live across both
       trims and the ia scan (bb/ia early birth B20R17/18
       still obj 117 vs orig 119, ebp push/pop missing:
       only 3 callee homes claimed). ic's zero is consumed
       by the ic scan below (for-init dropped, so no dead
       store), hence ic cannot home in a volatile register
       the trims clobber and must claim the fourth callee
       home alongside aa/bb/na/ia, restoring push/pop
       (+2 -> 119) and freeing edx for nc. */
    /* B20R23: ic copy-born from ia, not ic = 0 (ic pre-zero
       B20R20 regressed 117 -> 115 vs orig 119 and (void)this
       B20R22 inert: a literal 0 is rematerialisable, so ic
       never claimed a callee home across the trims and its
       zeroing merged with ia's, -2). ic = ia births ic as a
       copy of the live ia register value just zeroed above:
       the copy must materialise before the na trim and ic
       then lives across both trims and the ia scan, forcing
       the fourth callee home (+push/pop) and un-merging the
       zeroing (+2), toward 119 with nc=edx/ia=esi as orig.
       Value identical: ia is 0 here. */
    ic = ia;
    /* B20R28: na born as 4 and fed to Trim as the local, not
       the literal 4 (ushort ia B20R26 overshot 115 -> 123 vs
       orig 119, prefix +0x8 orig bf mov edi,4 vs obj 33 xor).
       Orig births na in edi and trims it in place; a literal
       fastcall argument births n in edx and returns it to na.
       na = 4 makes na a live claimant before the trim so the
       helper parameter coalesces with na's callee home edi
       (mov edi,4 at entry, dec edi in loop), aiming to drop
       the return-copy/widening slack back toward 119 with
       ia=esi/nc=edx. Value identical: Trim(aa, 4). */
    na = 4;
    na = Trim0049B8F0(aa, na);
    // B18R9: plain bb alias born after the a-trim,
    // mirroring twin 0x0049b970's R8 shape exactly
    // (direct volatile out pass in R8 was obj 117
    // vs orig 119; the twin's bb + split-o shape is
    // same-size there, and the twins' orig differ
    // only in the 4-vs-3 constants and call target).
    // Orig loads a=ebp, na=edi, trims a, and only
    // then mov ebx,[esp+0x18] (b), nc=edx, trims b:
    // nothing names b before the a-trim, so its
    // load sinks past it.
    /* B20R17: bb already born above. */
    // B19R3: nc block-scoped from bb's birth to
    // the call (R2 scan-helper ic dose inert: diff
    // unchanged, nc in ecx vs orig edx -- mov
    // edx,4 / dec edx / test edx,edx at +0x20/
    // +0x35/+0x39, obj b9/49/c9). ic already takes
    // eax; the allocator seats nc in ecx because
    // its function-scope lifetime is reserved at
    // entry allocation. A block scope starting
    // only after the a-trim makes nc born when
    // edx is the free volatile home, like orig.
    // Twin 0x0049b970 gets the same block shape.
    /* B20R12: nc born as a Trim-helper return (inline while-trim
       left nc=ecx/ia=edx vs orig nc=edx/ia=esi at +0x21/+0x35/
       +0x3a/+0x3e, same size; na helper-born B20R5 made nc the
       sole inline counter and it still took ecx, and a trim
       helper was only ever used for twin B's nc, never here).
       With na/nc/ic all helper returns, ia is the sole inline
       counter and should claim the callee esi home, freeing
       edx for the helper-born nc, ecx untouched as orig. */
    /* B20R16: ia pre-zeroed before the nc trim and the
       ia scan written inline on that pre-zeroed counter
       (decl order, register hints, helper-born na/nc/ia,
       __fastcall Trim and o comma-birth all inert: same
       119, nc=ecx/ia=edx vs orig nc=edx/ia=esi). ia's
       zero lives across the whole nc trim loop, so ia
       cannot home in a volatile register the trim
       clobbers -- it must claim callee esi (xor esi,esi
       sinks past the trim, which never touches esi),
       freeing edx for nc, ecx untouched as orig. */
    /* B20R18: drop the redundant ia re-zero before the nc
       trim.  B20R17 born bb/ia before the na trim to claim
       four callee homes, but this second ia=0 (left over
       from B20R16) made R17's early ia=0 a dead store --
       ia is not read between the two zeroes -- so the
       allocator eliminated it and ia's live range never
       actually extended across either trim (obj stayed
       117 vs orig 119, ebp push/pop missing, ia in a
       volatile home, nc pushed to ecx).  With the re-zero
       gone, the single ia=0 above is live across both
       trim loops, which clobber eax/ecx/edx, forcing ia
       into the remaining callee home esi alongside
       aa=ebp/bb=ebx/na=edi, freeing edx for nc and
       restoring the ebp push/pop (+2 -> 119).  Value
       unchanged: ia still starts its scan at 0. */
    /* B20R30: nc born as 4 and fed to Trim as the local, transplanting
       twin 0x0049b970's nc-fed shape B20R28 (this twin fed only na
       B20R28/R29; nc still literal-fed, obj 115 vs orig 119). Orig
       births nc in edx and trims it in place; a literal fastcall
       argument births n in edx only as a parameter copy returned to
       nc. nc = 4 makes nc a live claimant before the trim so the
       helper parameter coalesces with nc itself (mov edx,4, dec edx),
       restoring birth-mov/push-pop slack (+4 toward 119) with
       ia=esi/nc=edx. Value identical: Trim(bb, 4). */
    nc = 4;
    nc = Trim0049B8F0(bb, nc);
    // B20R4: ia born as a Scan-helper return, like ic
    // below (B20R3 register ic inert/regressed: obj
    // 117 vs orig 119, ia xor edx / nc=ecx, esi push
    // lost; the helper was only ever used for ic).
    // Orig xor esi,esi / cmp [ebp+esi*4],0 / inc esi
    // with nc=edx and ic=eax: ia is the counter live
    // across the ic scan, so a helper-born ia whose
    // local i must survive that scan should seat in
    // the remaining callee home esi (restoring the
    // push/pop, +2), freeing edx for nc. Twin B gets
    // a trim-helper nc instead, so levers separable.
    while (ia < na) {
        if (aa[ia] != 0)
            break;
        ia++;
    }
    // B19R2: R1 register-hint dose inert (diff
    // unchanged: nc in ecx vs orig edx, ic zeroed
    // in edx vs orig eax; hints dropped). ic born
    // as the return value of a __forceinline scan
    // helper (twin A/B vs 0x0049b970's block-scope
    // ic): a returned count is born in eax (xor
    // eax,eax / cmp [ebx+eax*4],0 / inc eax / cmp
    // eax,edx / jc, orig), which frees edx for nc
    // (mov edx,4 / dec edx / test edx,edx) instead
    // of the allocator seating ic in edx and nc
    // in ecx.
    // B19R7: ic computed as a call argument below,
    // not a named local (see call site).
    // B18R3: &out[0] at the call (twin A/B vs
    // 0x0049b970). Volatile out alone still pushed the
    // stack slot (obj 117 vs orig 119); orig push edx /
    // push eax / mov eax,[esp+0x24] / push edi / push
    // esi / push eax loads out into eax once ic is
    // pushed. &out[0] must materialise the pointer
    // value in a register to form the address.
    // B18R4: volatile-cast read into a late local o,
    // volatile dropped from the parameter (units row
    // ?Func0049B8F0@@YGHPAI0RAI@Z ->
    // ?Func0049B8F0@@YGHPAI00@Z; twin A/B vs
    // 0x0049b970's volatile param + plain o copy).
    // &out[0] (R3) still copy-propagated to push-slot,
    // obj 117 vs orig 119. A volatile read of out's
    // slot cannot be folded into the push: it must
    // materialise in eax (mov eax,[esp+0x24] / push
    // eax) at the point o is born, just before the
    // call, after ic has freed eax.
    // B18R5: register out parameter, passed plain
    // (twin A/B vs 0x0049b970's separate o declaration;
    // volatile param, &out[0], (int)out and the R4
    // volatile-cast read into o all stayed same-size
    // diff). Orig push edx (nc) / push eax (ic) / mov
    // eax,[esp+0x24] (out) / push edi / push esi / push
    // eax: out is loaded into the register ic just
    // freed, mid-push-sequence, not pushed from its
    // slot. A register hint on the parameter is the
    // remaining source shape that asks for out in a
    // register at its single use without a live local
    // copy crossing the trim loops.
    // B18R7: void wrapper, unsigned counter args
    // (units row ?Func0049B8F0@@YGHPAI0RAI@Z ->
    // ?Func0049B8F0@@YGXPAI0RAI@Z; for-form obj
    // same-size diff in R6). The core at 0x0049b720
    // is void with unsigned i0/i1/j0/j1 and callers
    // ignore this wrapper's eax, so the int return
    // and (int) casts were invented shape: dropping
    // them changes how the push sequence (push
    // edx / push eax / mov eax,[esp+0x24] / push
    // edi / push esi / push eax) is scheduled,
    // since no return value has to survive.
    // B18R8: volatile out passed directly, no o
    // local (twin A/B vs 0x0049b970's bb alias;
    // split-o form same-size in R7 under the void
    // wrapper). Orig push edx (nc) / push eax
    // (ic) / mov eax,[esp+0x24] (out) / push edi /
    // push esi / push eax / push ebx / push ebp:
    // the out load is interleaved into the push
    // sequence at the point eax frees up, which
    // is argument evaluation of the volatile read
    // itself, not a pre-call o assignment the
    // scheduler hoists above the pushes.
    // B18R9: split o restored as part of the twin
    // mirror (see bb above): o declared
    // uninitialised, assigned from the volatile
    // out in a separate statement just before the
    // call, so the volatile read materialises in
    // eax (mov eax,[esp+0x24]) once the ic push
    // frees it, then push edi / push esi / push
    // eax. R8's direct pass lost those 2 bytes
    // (117 vs 119).
    // B18R13: o declared and initialised in one
    // statement (twin A/B vs 0x0049b970's revert
    // below; split o same-size through R12 here).
    // Orig push edx (nc) / push eax (ic) / mov
    // eax,[esp+0x24] (out) / push edi / push esi
    // / push eax: the volatile read materialises
    // in eax only once the ic push frees it. A
    // single initialised declaration ties o's
    // birth to that read as one computation the
    // scheduler places against the push sequence,
    // instead of a split assignment it can hoist
    // above the pushes.
    // B19R7: ic and out as argument expressions,
    // no named ic/o locals (R6 member Core
    // regressed 119 -> 124, reverted above; every
    // named-ic form seated nc in ecx / ic in edx
    // vs orig nc=edx / ic=eax, ecx untouched).
    // Orig push edx (nc) / push eax (ic) / mov
    // eax,[esp+0x24] (out) / push edi / push esi
    // / push eax is right-to-left argument
    // evaluation of exactly this call: nc pushed,
    // ic born in eax as the scan return and
    // pushed, volatile out read into the freed
    // eax. With no ic/o homes for the allocator
    // to reserve at entry, nc should take the
    // volatile edx home. Twin 0x0049b970 same.
    // B19R12: ic/o named assignments, see decl note.
    for (; ic < nc; ic++) // B20R20: ic pre-zeroed, see above
        if (bb[ic] != 0)
            break;
    // Dose: o born as a call-argument assignment
    // (B20R5 trim-helper na still nc=ecx/ia xor edx
    // vs orig nc=edx/ia=esi, same 119; obj loads out
    // into esi before the pushes, i.e. o claims the
    // callee home ia needs, pushing ia to edx and nc
    // to ecx). Assigning o inside the argument list
    // births it during right-to-left evaluation,
    // after the ic push frees eax -- orig push edx /
    // push eax / mov eax,[esp+0x24] / push edi /
    // push esi / push eax -- so o should take eax
    // for its single push, freeing esi for ia and
    // edx for nc. Named o kept (arg-expression out
    // alone dropped the ebp push/pop pre-helper).
    // Twin 0x0049b970 gets the same form.
    // B20R10: o local dropped, volatile out passed
    // directly (o arg-assign inert: o still claims
    // esi, ia=edx/nc=ecx vs orig ia=esi/nc=edx).
    // With na/ia/ic helper-born the claimant count
    // no longer needs o for the ebp push; removing
    // its esi home should seat ia=esi, nc=edx, the
    // volatile read still mov eax,[esp+0x24]/push.
    /* B20R15: o assigned in a comma expression inside the na
       argument, plain o passed (o arg-assign in its own slot,
       decl order, register hints, helper-born counters and
       __fastcall Trim all inert: same 119, nc=ecx/ia=edx vs orig
       nc=edx/ia=esi -- o claims esi). Right-to-left evaluation
       reaches na right after the ic push frees eax, exactly where
       orig reads out (mov eax,[esp+0x24] between ic and na
       pushes, held in eax across na/ia pushes): birthing o there
       should seat it in eax for its single push, freeing esi
       for ia and edx for nc. Twin B commas in ia instead. */
    /* B20R22: (void)this read in the na comma at the call (obj
       115 vs orig 119 after ic pre-zero B20R20; twin B carries a
       self alias B20R17, this twin never had a this claimant).
       Reading this only at the call makes entry ecx live across
       both trim loops, which clobber ecx, so the allocator must
       preserve it in a callee home (+push/pop and the preserving
       mov, toward +4) and ecx is blocked for nc, aiming nc=edx/
       ia=esi as orig. Value discarded, semantics unchanged. */
    Helper0049B720(aa, bb, o, ia, (o = out, (void)this, na), ic, nc); // B20R22
}

struct CUnk0049B970 {
    int Wrap(unsigned int *a, unsigned int *b,
             unsigned int *volatile out);
    // B19R7: member Core REVERTED, same as twin
    // 0x0049b8f0 above (R6 obj 124 vs orig 119,
    // push ecx for the live this). Back to free
    // __stdcall Helper0049B7C0; ic/out become
    // argument expressions at the call site.
    // B19R5: ic scan as a member __forceinline
    // helper (R4 member-this inert: nc ecx vs
    // orig edx, ic edx vs orig eax; free scan
    // helper on twin, block ic, declaration
    // order all inert). Orig ecx never touched,
    // nc=edx, ic=eax: a member helper's implicit
    // this is an ecx claimant during allocation
    // even though the inlined body never reads
    // it, which should seat nc in edx and the
    // returned ic in eax. Twin A/B vs
    // 0x0049b8f0's counter declaration order.
    __forceinline unsigned int Scan(unsigned int *p,
                                    unsigned int n)
    {
        unsigned int i = 0;
        while (i < n && p[i] == 0)
            i++;
        return i;
    }
    // B20R4: trim as a member __forceinline helper
    // (see nc assignment below; helpers were only
    // ever used for the ic scan, never a trim).
    /* B20R14: trim helper is static __fastcall (member thiscall
       helper, decl order, register hints, signed nc/ia, bb timing
       and o type all inert: same 119, nc=ecx/ia=edx vs orig
       nc=edx/ia=esi at +0x21/+0x35/+0x3a/+0x3e). __fastcall homes
       the second parameter n in edx at inline expansion: na, live
       across the core call, must still coalesce to callee edi, but
       nc is a volatile-home counter and should follow n into edx,
       freeing ia for esi, ecx untouched as orig. Static drops the
       dead this claimant; p coalesces with aa/bb (ebp/ebx). */
    static __forceinline unsigned int __fastcall Trim(unsigned int *p,
                                    unsigned int n)
    {
        while (n > 0 && p[n - 1] == 0)
            n--;
        return n;
    }
};

int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    // B19R4: member function, same ecx=this
    // hypothesis as twin 0x0049b8f0 above (R3
    // block-scoped nc inert, nc ecx vs orig edx,
    // ic edx vs orig eax). Body unchanged. Row:
    // ?Func0049B970@@YGHPAI0RAI@Z ->
    // ?Wrap@CUnk0049B970@@QAEHPAI0RAI@Z.
    // B18: volatile out, same -2 push-slot vs mov+push
    // hypothesis as twin 0x0049b8f0 (units row -> PAI0RAI).
    // Twin A/B against 0x0049b8f0: struct-cast aliases
    // but bb declared only after the first trim, each
    // counter born at its own loop. All counters up
    // front (R8, obj 115 vs orig 119) let ia/ic steal
    // edi/esi from na/nc; staggered aliases (R6/R7,
    // obj 117) still loaded b early. Orig loads a=ebp,
    // na=edi, trims a, then b=ebx, nc=edx, trims b,
    // then ia=esi, ic=eax zeroed late. Declaring bb
    // after the a-trim should sink b's load to match.
    // B18R2: for-loop counters, plain a/b (twin A/B vs
    // 0x0049b8f0's end-pointer walks). B18's struct-cast
    // aliases still mismatched; orig lea eax,[ebp+8]
    // trim + [ebp+esi*4] forward scan is also the
    // rotation of for (na = 3; na > 0 && a[na-1] == 0;
    // na--) with each counter born in its for header,
    // which should keep na=edi, nc=edx, ia=esi, ic=eax
    // and sink b's load past the first trim. Volatile
    // out kept for the mov+push at the call.
    // B18R6: end-pointer walks for the trims (twin
    // cross vs 0x0049b8f0 adopting this function's
    // for-form; for-loop form here was same-size
    // diff). Orig lea eax,[ebp+8] / cmp [eax],0 / jne
    // / dec edi / sub eax,4 / test edi / ja, with the
    // 7-byte lea pad before the second trim loop at
    // its 16-aligned head, is a walking pointer born
    // at a+2 with na = 3; the index form may schedule
    // the lea/cmp/dec differently even at equal size.
    // Forward scans and volatile out + split o kept.
    // B18R7: for-loop trims restored (end-pointer
    // walks same-size diff in R6; the for-form is
    // what brought twin 0x0049b8f0 to same size)
    // with unsigned counter args at the call below
    // (twin A/B vs its void wrapper). The core at
    // 0x0049b7c0 takes unsigned i0/i1/j0/j1, so the
    // (int) casts were invented shape perturbing
    // the push scheduling.
    // B18R9: plain aa alias as the very first
    // statement, used for the a-trim, ia scan and
    // the call (twin A/B vs 0x0049b8f0's bb mirror;
    // bb + split-o same-size in R8). Orig prologue
    // push ebx / push ebp / mov ebp,[esp+0xc] (a) /
    // push esi / push edi / mov edi,3: a's load is
    // interleaved between the callee-saved pushes,
    // before na is materialised. Naming aa first
    // makes a's load the earliest live range, so
    // it should claim ebp at that point instead of
    // after all four pushes.
    // B18R14: register hint on the initialised
    // aa (twin A/B vs 0x0049b8f0's split aa
    // above; plain aa + for loops + split o
    // same-size through R13 once R12's up-front
    // zeroes were reverted). Orig push ebx /
    // push ebp / mov ebp,[esp+0xc] (a) / push
    // esi / push edi / mov edi,3: a is born in
    // ebp between the callee-saved pushes and
    // stays there for both scans and the call.
    // A register hint asks the allocator to
    // claim that callee-saved home at aa's
    // birth instead of treating aa as a stack
    // local whose home is reserved at entry.
    /* B20R17: self alias born at entry, before aa (B20R16 seated
       self just before the call; decl order, register hints,
       signed counters, bb timing, o type/comma birth, helper-
       born counters and __fastcall Trim all inert: nc=ecx/ia=edx
       vs orig nc=edx/ia=esi at +0x21/+0x35/+0x3a/+0x3e). A self
       claimant live across the whole body (used in the ia comma
       at the call) forces the allocator to preserve entry ecx
       from the prologue on, blocking nc from ecx so nc takes
       edx and ia the callee esi, ecx untouched as orig. */
    register CUnk0049B970 *self = this;
    register unsigned int *aa = a;
    // B18R10: ia/ic declared (uninitialised) up
    // front, before the trims (twin A/B vs
    // 0x0049b8f0's aa-first mirror; aa + bb +
    // split-o same-size in R9, staggered counter
    // declarations same-size through R8). Orig
    // xor esi,esi only after the b-trim and xor
    // eax,eax after the ia scan, but ia=esi /
    // ic=eax are the registers the prologue push
    // order (ebx/ebp/esi/edi) already reserves:
    // declaring both counters before na lets the
    // allocator assign esi/eax at entry while the
    // zeroing still schedules at each scan.
    // B18R12: ia/ic initialised to 0 at their
    // up-front declaration, for scans without an
    // init clause (twin A/B vs 0x0049b8f0's
    // uninitialised up-front counters; uninit +
    // for-init same-size in R10/R11). Orig xor
    // esi,esi after the b-trim, xor eax,eax
    // after the ia scan, ia=esi / ic=eax: the
    // zero values are born with the counters
    // the prologue already reserves, so the
    // scheduler places each xor against the
    // trim/scan it feeds instead of as a loop
    // header computation.
    // B18R13: R12 ia/ic initialised up front
    // REVERTED -- regressed same-size to obj 115
    // vs orig 119 (the up-front zeroes merged
    // into the prologue). Back to uninitialised
    // up-front counters; the zeroing moves to
    // separate assignments at each scan below
    // (twin A/B vs 0x0049b8f0's initialised o;
    // for-init zeroing was same-size in R10/R11,
    // separate ia = 0 / ic = 0 statements are
    // the untested form). Orig xor esi,esi only
    // after the b-trim and xor eax,eax after the
    // ia scan: each assignment schedules against
    // the trim/scan it feeds.
    // B19: nc declared up front (uninitialised,
    // assigned after bb below), ic declared late
    // at its own scan (twin A/B vs 0x0049b8f0's
    // register hints; same-size, diff at the nc
    // materialisation: orig mov edx,3 / dec edx /
    // test edx,edx, obj mov ecx,3 / dec ecx, and
    // ic zeroed in edx where orig zeroes ia=esi
    // then ic=eax). Declaring nc before na gives
    // it the second volatile home (edx) at entry
    // allocation, and ic born only at its scan
    // takes the just-freed eax instead of
    // reserving edx from the prologue.
    // B19R8: register hints on ia/na, same hypothesis
    // as twin 0x0049b8f0 above (R7 arg-expression ic/out
    // regressed same-size -> obj 117 vs orig 119, ebp
    // push/pop lost, aa=ebx/bb=edi/na=esi/ia=edx/nc=ecx
    // vs orig aa=ebp/bb=ebx/na=edi/ia=esi/nc=edx). ia/na
    // live across the call; hints should reclaim edi/esi
    // callee homes, rotating bb->ebx, aa->ebp (+2).
    // B19R10: declarations permuted into orig home
    // order aa, bb, na, ia, nc, same hypothesis as
    // twin 0x0049b8f0 above (R9 bb+nc up front inert,
    // obj 117 vs orig 119: aa=ebx/na=esi/bb=edi/
    // ia=edx/nc=ecx/ic=eax, 3 callee homes, vs orig
    // aa=ebp/bb=ebx/na=edi/ia=esi/nc=edx/ic=eax, 4
    // callee homes +2 push/pop; R9 declared ia/bb/nc
    // before na, so ia still took volatile edx and
    // ebp was never claimed). The four callee-saved
    // claimants declared first in orig order, nc
    // last for volatile edx; assignments unchanged
    // (na = 3 here, bb = b / nc = 3 after a-trim).
    register unsigned int *bb; // B19R14: register bb, see below
    // B19R12: counters in a frame struct + named ic/o
    // (twin A/B vs 0x0049b8f0's named ic/o + hint set;
    // R11 bb-at-entry inert obj 117 vs orig 119, R7
    // arg-expression ic/out dropped ebp push/pop).
    // Orig aa=ebp/bb=ebx/na=edi/ia=esi/nc=edx/ic=eax,
    // ecx untouched; obj aa=ebx/na=esi/bb=edi/ia=edx/
    // nc=ecx/ic=eax, 3 callee homes. A single struct
    // temp holding na/ia/ic/nc in orig home order
    // makes the four counters one allocation unit
    // declared after aa/bb, and named ic (inline scan
    // below, not arg expression) + named o restore
    // the pre-R7 same-size claimant count (+2 ebp
    // push/pop) while the struct field order steers
    // na/ia to callee homes and nc/ic to edx/eax.
    // B19R14: frame struct REVERTED to plain counters
    // mirroring twin 0x0049b8f0's R12 shape (R12 struct
    // regressed obj 117 -> 114 vs orig 119; twin's plain
    // register aa/bb/na/ia + named ic/o is same-size
    // there, only nc home wrong). Register bb/na/ia in
    // orig home order, nc/ic/o plain after them;
    // assignments and for-loops unchanged in shape.
    register unsigned int na;
    // B20R2: nc declared before ia (R14 plain counters
    // mirroring twin A inert, same 119, nc=ecx vs orig
    // nc=edx, ia xor edx vs orig ia=esi). Declaration order
    // na/nc/ia/ic makes nc the second volatile claimant
    // after na, ahead of ia, so entry allocation should
    // seat nc=edx and ia in the remaining callee home esi.
    // Twin A gets the register-hint move instead.
    register int nc;
    register int ia;
    /* B20R22: register hint on ic (obj 115 vs orig 119 after ic
       pre-zero B20R20; twin A has register ic B20R3, here ic stayed
       plain through every round). ic=0 is live across both trim
       loops, so raising its allocation priority should claim the
       fourth callee home (push/pop +2 and the home rotation
       toward nc=edx/ia=esi) instead of a volatile/stack home the
       trims can clobber. Hint only, semantics unchanged. */
    register unsigned int ic;
    // B20R10F: o restored (B20R10 dropping it overshot
    // 119 -> 117, esi push/pop lost) but int-typed,
    // twin A/B vs 0x0049b8f0's register o: plain
    // pointer o claimed esi, pushing ia=edx/nc=ecx vs
    // orig ia=esi/nc=edx. An integer o is a plain
    // scalar claimant like ic, so its arg-assign birth
    // should take the volatile eax freed by the ic
    // push (orig mov eax,[esp+0x24] / push eax),
    // freeing esi for ia and edx for nc at 119.
    unsigned int o; // B20R10F: int-typed o, see above
    na = 3;
    // B19R9: bb and nc declared up front, assigned
    // after the a-trim below (R8 register ia/na
    // hints inert, obj 117 vs orig 119: aa=ebx/
    // na=esi/bb=edi/ia=edx/nc=ecx, 3 callee homes,
    // vs orig aa=ebp/bb=ebx/na=edi/ia=esi/nc=edx/
    // ic=eax, 4 callee homes +2 push/pop; ia in
    // edx blocks nc from edx). Entry declarations
    // reserve homes in declaration order while the
    // assignments still schedule after the a-trim
    // (b's load sinks as orig), seating ia=esi and
    // freeing edx for nc. Twin A/B vs 0x0049b8f0's
    // bb-only up-front declaration.
    // (B19R10: bb/nc declarations moved above, into
    // orig home order; see B19R10 note there.)
    // B19R3: nc no longer declared up front (R1
    // declaration-order dose inert, R2 block-ic
    // inert: nc in ecx vs orig edx). nc is now
    // block-scoped from bb's birth to the call,
    // same shape as twin 0x0049b8f0 this round:
    // born only after the a-trim, it should take
    // the free volatile edx home (orig mov edx,3
    // / dec edx / test edx,edx) instead of an
    // entry-reserved ecx.
    // B18R11: counters initialised at declaration,
    // for loops without an init clause (twin A/B
    // vs 0x0049b8f0's while-loop form; for-init
    // form same-size through R10). Orig mov
    // edi,3 right after the prologue pushes, lea
    // eax,[ebp+8] trim, mov edx,3 after b's load:
    // each count materialises as a standalone
    // value before its loop, not as part of the
    // loop header. Declaring na/nc with their
    // initial values separates that birth from
    // the trim rotation's scheduling.
    // (B19R10: na declaration moved above; see note.)
    // B19R11: bb assigned at entry, BEFORE the
    // a-trim (R10 declaration permutation inert:
    // obj 117 vs orig 119, aa=ebx/na=esi/bb=edi/
    // ia=edx/nc=ecx/ic=eax, 3 callee homes, vs orig
    // aa=ebp/bb=ebx/na=edi/ia=esi/nc=edx/ic=eax, 4
    // callee homes +2 push/pop; bb declared up
    // front but assigned after the a-trim since
    // B18R8/R19R9, so its live range starts only
    // there and the allocator seats it third).
    // Naming bb = b at entry makes bb live across
    // the a-trim loop, the longest live range
    // after aa, which should claim ebx at entry
    // allocation and rotate aa->ebp, na->edi,
    // ia->esi, freeing edx for nc (+2 push/pop to
    // 119); b's stack-slot load itself is
    // independent of the trim's reads, so the
    // scheduler can still sink mov ebx,[esp+0x18]
    // to orig's post-trim position. Twin A/B:
    // 0x0049b8f0 instead completes the register-
    // hint set, so the levers are separable.
    /* B20R12: bb = b moved after the na trim, orig timing
       (bb-at-entry B19R11 was inert in the old 117 shape and
       has stayed since; with all counters helper-born the
       obj still seats nc=ecx/ia=edx vs orig nc=edx/ia=esi
       at +0x21/+0x35/+0x3a/+0x3e, same size). Orig loads
       b=ebx only after the a-trim: shortening bb's live
       range so it starts after na is born should rotate
       ia to the callee esi home and nc to edx, ecx
       untouched. Twin A gets trim-helper nc instead. */
    /* B20R20: ic pre-zeroed before the na trim, scan
       inline on it below (self alias, ia pre-zero B20R18
       and every prior axis still obj 117 vs orig 119, ebp
       push/pop missing: only 3 callee homes claimed).
       ic's zero is consumed by its scan (member Scan
       helper dropped, so no dead store), hence ic cannot
       home in a volatile register the trims clobber and
       must claim the fourth callee home alongside
       aa/bb/na/ia, restoring push/pop (+2 -> 119) and
       freeing edx for nc. */
    /* B20R30: ia zeroed and ic copy-born from ia before the na trim,
       transplanting twin 0x0049b8f0's ia=0 / ic=ia shape (here ic=0
       literal B20R20 + ia=ic copy after the na trim B20R23 left obj
       115 vs orig 119: literal zero rematerialisable, ia never live
       across the first trim). ia=0 then ic=(unsigned int)ia makes
       both counters live across both trims and both scans, forcing
       the fourth callee home (push/pop +2) and un-merging the
       zeroing (+2 toward 119) with ia=esi/nc=edx. The later ia=ic
       copy stays, value-identical (both 0). */
    ia = 0;
    ic = (unsigned int)ia;
    /* B20R29: na fed to Trim as the local na=3 birth above, not the literal
       3 (nc-fed Trim B20R28 inert at obj 115 vs orig 119; na=3 here was a
       dead birth overwritten by Trim(aa,3), so na never claimed a home
       before the trim). Feeding the local makes na a live claimant at entry
       so the fastcall parameter coalesces with na itself (mov edi,3, dec
       edi in loop, orig na=edi), restoring the birth mov/push-pop slack
       (+4 toward 119) and freeing ia for callee esi / nc for edx. Twin A
       fed na in B20R28; this twin only fed nc. Value identical: Trim(aa,3). */
    na = Trim(aa, na);
    bb = b;
    // B18R8: plain bb alias born after the a-trim
    // (twin A/B vs 0x0049b8f0's direct volatile
    // out pass; for-form + split o same-size in
    // R7). Orig loads a=ebp, na=edi, trims a, and
    // only then mov ebx,[esp+0x18] (b), nc=edx,
    // trims b: b's load sinks past the first trim
    // because nothing names b before it. The
    // earlier bb attempt was a struct-cast alias
    // in the pre-for-loop shape; a plain pointer
    // alias used for the b-trim, ic scan and the
    // call is the untested form.
    // (B19R11: bb = b moved to entry, before the
    // a-trim; see B19R11 note there.)
    {
    // B20R4: nc born as a Trim-helper return (B20R3
    // member Scan ic inert/regressed: obj 117 vs
    // orig 119, nc=ecx / ia xor edx, esi push lost;
    // decl order, register hints, block scopes and
    // scan helpers all inert). Orig mov edx,3 / lea
    // eax,[ebx+8] / cmp [eax],0 / dec edx / test
    // edx,edx, then ia=esi / ic=eax, ecx untouched:
    // nc live across both scans must home in edx
    // once aa/bb/na/ia claim the callee homes. A
    // helper-born nc (member helper, this claiming
    // ecx during allocation) should seat its n in
    // edx directly and leave esi for ia (+2 push/
    // pop). Twin A gets a scan-helper ia instead.
    /* B20R18: ia pre-zeroed before the nc trim, scan inline on
       the pre-zeroed counter (twin 0x0049b8f0 B20R16 shape;
       here prior axes were decl order, register hints, signed
       counters, bb timing, o type/comma birth, helper-born
       counters, __fastcall Trim and self alias at entry/just
       before call, all inert nc=ecx/ia=edx vs orig nc=edx/
       ia=esi). ia=0 live across the nc trim loop cannot home
       in a volatile register the trim clobbers, so ia must
       claim callee esi (xor esi,esi sinks past the trim),
       freeing edx for nc, ecx untouched as orig. */
    /* B20R23: ia copy-born from ic, not ia = 0 (ia pre-zero
       B20R18 + ic pre-zero B20R20 + register ic B20R22 left
       obj 115 vs orig 119: literal zeroes are
       rematerialisable, so ia never claimed the callee esi
       home across the nc trim and the ia/ic zeroings merged,
       -4 total). ia = ic births ia as a copy of ic's live
       zero (ic zeroed before the na trim and consumed by its
       scan below): the copy materialises here and ia then
       lives across the nc trim and ic scan, forcing callee
       esi (+push/pop) and un-merging the zeroing (+2),
       toward 119 with nc=edx/ia=esi/ic=eax as orig. Value
       identical: ic is 0 here. */
    ia = ic;
    /* B20R28: nc born as 3 and fed to Trim as the local, not
       the literal 3 (o-in-na-comma B20R26 inert, obj 115 vs
       orig 119, ia/nc in volatile homes vs orig ia=esi/
       nc=edx). Orig births nc in edx and trims it in place;
       a literal fastcall argument births n in edx only as a
       parameter copy returned to nc. nc = 3 makes nc a live
       claimant before the trim so the helper parameter
       coalesces with nc itself (mov edx,3, dec edx), freeing
       ia for callee esi and restoring the missing push/pop
       and birth mov (+4 toward 119). Twin A feeds na instead.
       Value identical: Trim(bb, 3). */
    nc = 3;
    nc = Trim(bb, nc);
    // B20R5: ia via the member Scan helper (B20R4
    // trim-helper nc still nc=ecx/ia xor edx class diff
    // vs orig nc=edx/ia=esi; member helpers were used
    // for nc/ic here and free scan-helper ia only on
    // twin A). ia live across the ic scan as a helper
    // return should claim the callee esi home, freeing
    // edx for nc, ecx untouched as orig.
    while ((unsigned int)ia < na && aa[ia] == 0)
        ia++; /* B20R18: inline scan on pre-zeroed ia, see above */
    // B20R3: ic via the member Scan helper (B20R2 nc-before-ia
    // decl order inert, same 119, nc=ecx vs orig nc=edx, ia
    // xor edx vs orig ia=esi). The member helper's implicit
    // this is an ecx claimant during allocation even though
    // the inlined body never reads it, which should seat
    // nc=edx and the returned ic=eax, ecx untouched as orig.
    // (B19R5 designed this helper but ic stayed inline.)
    while (ic < (unsigned int)nc && bb[ic] == 0)
        ic++; // B20R20: inline scan on pre-zeroed ic, see above
    // B19R2: R1 declaration-order dose inert (diff
    // unchanged: nc in ecx vs orig edx, ic zeroed
    // in edx vs orig eax). ic scoped to a block
    // that also contains the call (twin A/B vs
    // 0x0049b8f0's scan-helper ic): ic's lifetime
    // then starts only at its scan, after nc is
    // already seated, so it should take the freed
    // volatile eax (xor eax,eax, orig) and leave
    // edx for nc instead of reserving edx from
    // the prologue allocation.
    // B19R7: ic as argument expression below.
    // B18R3: cast out through int at the call (twin
    // A/B vs 0x0049b8f0's &out[0]). Volatile out alone
    // still pushed the stack slot (obj 117 vs orig
    // 119); orig mov eax,[esp+0x24] between the ic and
    // na pushes, then push eax. The int cast forces
    // the value through eax.
    // B18R4: plain local o copied from the volatile
    // parameter just before the call (twin A/B vs
    // 0x0049b8f0's volatile-cast read; units row
    // unchanged). The (int)out cast (R3) still
    // copy-propagated to push-slot, obj 117 vs orig
    // 119. Reading the volatile out into o is a real
    // load that must land in a register -- eax, freed
    // by the ic push -- and o is then pushed from
    // there: mov eax,[esp+0x24] / push edi / push esi
    // / push eax.
    // B18R5: o declared uninitialised, assigned in a
    // separate statement (twin A/B vs 0x0049b8f0's
    // register parameter; R4 initialised o from the
    // volatile out and stayed same-size diff). Orig
    // push edx (nc) / push eax (ic) / mov eax,[esp+0x24]
    // (out) / push edi / push esi / push eax. Splitting
    // declaration from assignment moves o's birth to
    // the assignment point just before the call, so the
    // volatile read should schedule into eax once the
    // ic push frees it, rather than being copy-
    // propagated back to a push of out's slot.
    // B19R7: ic/out as argument expressions, no
    // named ic/o locals, same hypothesis as twin
    // 0x0049b8f0 above: orig push edx (nc) / push
    // eax (ic) / mov eax,[esp+0x24] (out) / push
    // edi / push esi / push eax is right-to-left
    // evaluation with ic born in eax as the scan
    // return, leaving edx for nc, ecx untouched.
    // Dose: o born as a call-argument assignment,
    // same form as twin 0x0049b8f0 above (B20R5
    // member Scan ia still nc=ecx/ia xor edx vs orig
    // nc=edx/ia=esi, same 119; obj o claims esi,
    // pushing ia to edx and nc to ecx). Birthing o
    // during right-to-left argument evaluation,
    // after the ic push frees eax, should seat o in
    // eax for its single push (orig mov
    // eax,[esp+0x24] between the ic and na pushes),
    // freeing esi for ia and edx for nc.
    // B20R10: o local dropped, volatile out passed
    // directly, same dose as twin 0x0049b8f0 above
    // (o claims esi, ia=edx/nc=ecx vs orig ia=esi/
    // nc=edx; helper-born counters keep the ebp
    // push without o as a claimant).
    /* B20R15: o assigned in a comma expression inside the ia
       argument, plain o passed (o arg-assign in its own slot,
       decl order, register hints, signed counters, bb timing,
       int-typed o and __fastcall Trim all inert: same 119,
       nc=ecx/ia=edx vs orig nc=edx/ia=esi -- o claims esi).
       Right-to-left evaluation reaches ia after the na push,
       one slot later than twin A's na comma: birthing o there
       should seat it in the eax freed by the ic push (orig mov
       eax,[esp+0x24] held across na/ia pushes) for its single
       push, freeing esi for ia and edx for nc. */
    /* B20R16: named this-alias claimant. Every prior axis
       (decl order, register hints, signed counters, bb
       timing, o type/comma birth, helper-born counters,
       __fastcall Trim, member-helper implicit this) left
       nc=ecx/ia=edx/o=esi vs orig nc=edx/ia=esi/o=eax,
       ecx untouched. Materialising self=this just before
       the call forces the allocator to preserve the entry
       ecx value across the whole body as a real claimant
       (not the dead implicit this of R3-R5 helpers), so
       ecx is blocked for nc, which must take edx, ia the
       callee esi, and o the eax freed by the ic push.
       self dies in the ia comma, after o is born. */
    /* B20R26: o born in the na argument comma, self read
       alone in the ia comma (o in the ia comma B20R15, self
       alias at entry B20R17, register ic B20R22 and copy-born
       ia B20R23 left obj 115 vs orig 119, o claiming a callee
       home and ia/nc in volatile homes vs orig ia=esi/
       nc=edx/o=eax). Right-to-left evaluation reaches na
       immediately after the ic push frees eax -- exactly
       where orig reads out (mov eax,[esp+0x24] between the
       ic and na pushes, held in eax across the na/ia
       pushes): birthing o there, one slot earlier than the
       ia comma, should seat o in eax for its single push,
       freeing esi for ia and edx for nc. Twin A already
       carries the na comma but without the self claimant. */
    return Helper0049B7C0(aa, bb, (unsigned int *)o, /* B20R17: self declared at entry, see above */
                          ((void)self, ia),
                          (o = (unsigned int)out, na), ic, nc); // B20R26
    }
}

// 0x00494040 (resolve player id, kick if matched, notify pool)
#pragma pack(push, 1)
struct CId00494040 {
    unsigned int m_0;
    unsigned short m_4;
    unsigned char Helper(const char *s);
};
#pragma pack(pop)

struct CRak00494040 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void Kick(CId00494040 id);
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void GetId(CId00494040 *out, int id);
};

struct CPool00494040 {
    char _pad[0x24de4];
    void *m_pp[1000];
    void Notify(int id, int flag);
};


struct CUnk00494040 {
    char _pad[8];
    CPool00494040 *m_8;
    char _pad2[0x40 - 0xc];
    CRak00494040 *m_40;
    void Wrap(int id);
};

void CUnk00494040::Wrap(int id)
{
    if ((unsigned short)id < 1000) {
        CId00494040 pid;
        m_40->GetId(&pid, (unsigned short)id);
        if (pid.Helper("x")) {
            m_40->Kick(pid);
        }
        if (m_8->m_pp[(unsigned short)id]) {
            m_8->Notify(id, 2);
        }
    }
}

// ---- CRT-shaped (/Os) ----

#pragma optimize("s", on)

// 0x0049fbe9 (fopen)
extern void *Helper0049FB8D(char *a, char *b, int flags);

void *Func0049FBE9(char *a, char *b)
{
    return Helper0049FB8D(a, b, 0x40);
}

// 0x004a21f6 (strtoul)
extern unsigned long Helper004A2037(const char *s, char **end, int base,
                                    int flag);

unsigned long Func004A21F6(const char *s, char **end, int base)
{
    return Helper004A2037(s, end, base, 1);
}

// 0x004a329d (strftime)
extern unsigned int Helper004A326B(char *s, unsigned int n, const char *fmt,
                                   void *tm, int flag);

unsigned int Func004A329D(char *s, unsigned int n, const char *fmt, void *tm)
{
    return Helper004A326B(s, n, fmt, tm, 0);
}

// 0x0049fa2f (fsetpos)
struct CPos0049FA2F {
    int m_lo;
    int m_hi;
};

extern int Helper004A5B2A(void *f, int lo, int hi, int flag);

int Func0049FA2F(void *f, CPos0049FA2F *pos)
{
    return Helper004A5B2A(f, pos->m_lo, pos->m_hi, 0);
}

// 0x004ac82c (wctomb)
struct CLoc004AC82C {
    char _pad[0x28];
    int m_28;
    char _pad2[0x48 - 0x2c];
    unsigned short *m_48;
};

struct CPtd004AC82C {
    char _pad[0x64];
    CLoc004AC82C *m_64;
};

extern CPtd004AC82C *Helper004A577D();
extern CLoc004AC82C *Helper004A5709();
extern CLoc004AC82C *g_004EC39C;
extern int Helper004AC7CC(CLoc004AC82C *loc, char *s, int wc);

int Func004AC82C(char *s, int wc)
{
    CLoc004AC82C *loc = Helper004A577D()->m_64;
    if (loc != g_004EC39C) {
        loc = Helper004A5709();
    }
    return Helper004AC7CC(loc, s, wc);
}

// 0x0049f7f5 (isdigit) / 0x0049f86e (isspace)
extern int Helper004A5501(CLoc004AC82C *loc, int c, int mask);

int Func0049F7F5(int c)
{
    CLoc004AC82C *loc = Helper004A577D()->m_64;
    if (loc != g_004EC39C) {
        loc = Helper004A5709();
    }
    if (loc->m_28 > 1) {
        return Helper004A5501(loc, c, 4);
    }
    return loc->m_48[c] & 4;
}

int Func0049F86E(int c)
{
    CLoc004AC82C *loc = Helper004A577D()->m_64;
    if (loc != g_004EC39C) {
        loc = Helper004A5709();
    }
    if (loc->m_28 > 1) {
        return Helper004A5501(loc, c, 8);
    }
    return loc->m_48[c] & 8;
}

// 0x004a220d (sscanf)
struct CFile004A220D {
    const char *m_0;
    int m_4;
    const char *m_8;
    int m_c;
    char _pad2[0x20 - 0x10];
};

extern int Helper004AA206(CFile004A220D *f, const char *fmt, void *args);
extern unsigned int Helper004A6290(const char *s);

int Func004A220D(const char *s, const char *fmt, ...)
{
    CFile004A220D f;
    f.m_c = 0x49;
    f.m_8 = s;
    f.m_0 = s;
    f.m_4 = Helper004A6290(s);
    return Helper004AA206(&f, fmt, &fmt + 1);
}

// 0x0049fb20 (strpbrk) / 0x004acce0 (strcspn): CRT asm bitset
// scan (BTS/BT [esp],eax on a push-allocated 32-byte map, lea
// ecx,[ecx] / mov edi,edi alignment pads). Pure C does NOT emit
// BTS/BT in VC7.1 /O2: R3 map[c>>5] |= 1u<<(c&31) gave manual
// shifts, obj 102/96 vs orig 64/70 (R1: 113/110; R2 __asm
// operand scaffolding: 116/125). Scaffolding decision: naked
// transcription of the original sequence, strrchr 0x0049fb60
// precedent (matched in smallfuncs15). R4 obj was 63/68 vs
// orig 64/70: the assembler emits lea ecx,[ecx] as the 2-byte
// 8d 09, orig pad is the 3-byte disp8 form 8d 49 00 -- _emit
// pins the exact encoding (one pad in strpbrk, two in strcspn).
__declspec(naked) char *Func0049FB20(const char *s, const char *set)
{
    __asm {
        push ebp
        mov ebp, esp
        push esi
        xor eax, eax
        push eax
        push eax
        push eax
        push eax
        push eax
        push eax
        push eax
        push eax
        mov edx, dword ptr [ebp + 0xc]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    setloop0049FB20:
        mov al, byte ptr [edx]
        or al, al
        je scan0049FB20
        add edx, 1
        bts dword ptr [esp], eax
        jmp setloop0049FB20
    scan0049FB20:
        mov esi, dword ptr [ebp + 8]
        mov edi, edi
    scanloop0049FB20:
        mov al, byte ptr [esi]
        or al, al
        je done0049FB20
        add esi, 1
        bt dword ptr [esp], eax
        jae scanloop0049FB20
        lea eax, [esi - 1]
    done0049FB20:
        add esp, 0x20
        pop esi
        leave
        ret
    }
}

__declspec(naked) unsigned int Func004ACCE0(const char *s,
                                            const char *set)
{
    __asm {
        push ebp
        mov ebp, esp
        push esi
        xor eax, eax
        push eax
        push eax
        push eax
        push eax
        push eax
        push eax
        push eax
        push eax
        mov edx, dword ptr [ebp + 0xc]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    setloop004ACCE0:
        mov al, byte ptr [edx]
        or al, al
        je scan004ACCE0
        add edx, 1
        bts dword ptr [esp], eax
        jmp setloop004ACCE0
    scan004ACCE0:
        mov esi, dword ptr [ebp + 8]
        or ecx, -1
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    scanloop004ACCE0:
        add ecx, 1
        mov al, byte ptr [esi]
        or al, al
        je done004ACCE0
        add esi, 1
        bt dword ptr [esp], eax
        jae scanloop004ACCE0
    done004ACCE0:
        mov eax, ecx
        add esp, 0x20
        pop esi
        leave
        ret
    }
}

// 0x0049f554 (fputchar)
extern int Helper0049FAB9(int c, void *f);
extern char g_004EBE38;

int Func0049F554(int c)
{
    return Helper0049FAB9(c, &g_004EBE38);
}

// 0x0049f654 (malloc)
extern void *Helper0049F628(unsigned int n, void *heap);
extern void *g_0051C39C;

void *Func0049F654(unsigned int n)
{
    return Helper0049F628(n, g_0051C39C);
}

// 0x004a1d68
extern int Helper004A1D30(int x);

int Func004A1D68(int x)
{
    return Helper004A1D30(x) ? 0 : -1;
}

// 0x004a23c0 (exception-like ctor: vtable + two zero fields)
struct CUnk004A23C0 {
    virtual ~CUnk004A23C0();
    int m_4;
    int m_8;
    CUnk004A23C0();
};

CUnk004A23C0::CUnk004A23C0()
{
    m_4 = 0;
    m_8 = 0;
}

// 0x004a241b (exception-like dtor)
extern char g_vtbl004A241B[];

struct CUnk004A241B {
    void *m_vtbl;
    char *m_4;
    int m_8;
    CUnk004A241B();
    ~CUnk004A241B();
};

CUnk004A241B::CUnk004A241B() {}

__declspec(noinline) CUnk004A241B::~CUnk004A241B()
{
    m_vtbl = g_vtbl004A241B;
    if (m_8) {
        Helper0049F666(m_4);
    }
}

// 0x004a24a0 (scalar deleting destructor)
struct CUnk004A24A0 {
    virtual ~CUnk004A24A0();
};

__declspec(noinline) CUnk004A24A0::~CUnk004A24A0() {}

// 0x004af268 / 0x004af230 / 0x004af24c (IsBad*Ptr validators)
extern __declspec(dllimport) int __stdcall Import004B2154(void *p);
extern __declspec(dllimport) int __stdcall Import004B2158(void *p, int n);
extern __declspec(dllimport) int __stdcall Import004B21F8(void *p, int n);

int Func004AF268(void *p)
{
    int r = 1;
    if (Import004B2154(p)) {
        r = 0;
    }
    return r;
}

int Func004AF230(void *p, int n)
{
    int r = 1;
    if (Import004B2158(p, n)) {
        r = 0;
    }
    return r;
}

int Func004AF24C(void *p, int n)
{
    int r = 1;
    if (Import004B21F8(p, n)) {
        r = 0;
    }
    return r;
}

// 0x004a5356 (callnewh)
extern int (*g_0051C398)(unsigned int n);

int Func004A5356(unsigned int n)
{
    if (g_0051C398 && g_0051C398(n)) {
        return 1;
    }
    return 0;
}

// 0x004af280 (abort)
extern void Helper004ABA7C(int n);
extern void Helper004AFD16(int n);
extern __declspec(noreturn) void Helper004A2963(int n);

void Func004AF280()
{
    Helper004ABA7C(10);
    Helper004AFD16(0x16);
    Helper004A2963(3);
}

// 0x004a24bc (copysign)
double Func004A24BC(double x, double y)
{
    union {
        double d;
        int i[2];
    } u;
    u.i[0] = ((int *)&x)[0];
    int hi = ((int *)&x)[1] ^ ((int *)&y)[1];
    hi &= 0x7fffffff;
    hi ^= ((int *)&y)[1];
    u.i[1] = hi;
    return u.d;
}

// 0x004af8a2 (checked add)
int Func004AF8A2(unsigned int a, unsigned int b, unsigned int *out)
{
    unsigned int c = a + b;
    int r = 0;
    if (c < a || c < b) {
        r = 1;
    }
    *out = c;
    return r;
}

// 0x004ad56b (copy 12-byte mantissa)
int *Func004AD56B(int *dst, int *volatile src)
{
    // B18: volatile dst (units row -> RAHPAH). Same-size
    // diff: obj walks dst in eax with src as the diff in
    // ecx; orig loads src into eax first ([esp+8]), dst
    // into ecx ([esp+4]), sub ecx,eax, src walking. A
    // volatile dst must be reloaded from its slot, which
    // should delay its load behind src's and seat src in
    // the walking eax role.
    // Do-while with a decrementing count: dst[i] =
    // *src++ (R8, same size) kept dst as the esi base
    // with i in eax (mov edx,[ecx] / mov [esi+eax*4],edx
    // / cmp eax,3 / jl); index/index (R6) and src-first
    // aliases (R7) walked dst in eax with src as diff;
    // *dst++ = *src++ under a for-count (R3) gave two
    // walking pointers. Orig loads src (eax) then dst
    // (ecx), push 3 / pop edx, sub ecx,eax, loop mov
    // esi,[eax] / mov [ecx+eax],esi / add eax,4 / dec
    // edx / jne -- src walking, dst as diff, count
    // tested by dec at the loop tail. A do-while whose
    // condition is --n is the form that strength-reduces
    // dst to the diff and materialises the count in edx
    // via push/pop under optimize("s").
    // B18R2: non-volatile aliases, src alias first.
    // B18 incremented the volatile dst parameter itself,
    // forcing a store back to dst's stack slot every
    // iteration; orig has no slot traffic -- src walks
    // in eax, dst is the ecx diff, push 3/pop edx count.
    // Volatile dst now only delays its single load
    // behind src's (eax=[esp+8] before ecx=[esp+4]).
    // B18R3: memcpy intrinsic under optimize("s")
    // (orig mov eax,[esp+8] src / mov ecx,[esp+4] dst /
    // push 3 / pop edx / sub ecx,eax / push esi, loop
    // mov esi,[eax] / mov [ecx+eax],esi / add eax,4 /
    // dec edx / jne is the /Os memcpy(dst,src,12)
    // expansion; B18R2 explicit alias do-while was
    // same-size diff). Volatile dst kept, cast away
    // for the call.
    // B18R4: explicit diff pointer arithmetic (memcpy
    // collapsed to a 16-byte rep movsd form vs orig 27
    // even under optimize("s")). Orig is src walking in
    // eax with dst held only as the ecx diff -- every
    // alias/index form let the compiler choose which
    // pointer walks and it chose dst. Writing the diff
    // in source pins the roles: diff = dst - src (sub
    // ecx,eax after the two loads), store through
    // (char *)src + diff ([ecx+eax]), src += 4, count
    // n = 3 materialised push 3 / pop edx under /Os,
    // dec edx / jne tail. Volatile dst kept for the
    // single delayed load behind src's.
    // B18R5: volatile dropped from dst (units row
    // RAHPAH -> PAHPAH; R4 explicit diff + volatile
    // dst was
    // same-size diff). Orig mov eax,[esp+8] (src) / mov
    // ecx,[esp+4] (dst) / push 3 / pop edx / sub ecx,eax
    // / push esi, loop mov esi,[eax] / mov [ecx+eax],esi
    // / add eax,4 / dec edx / jne. The explicit diff
    // already pins src walking in eax and dst as the ecx
    // diff; the volatile qualifier was only there to
    // delay dst's load behind src's in the pre-diff
    // forms and now just perturbs the load/push/sub
    // scheduling. Plain dst with the diff written in
    // source should load src first for the sub's eax
    // operand and dst into ecx.
    // B18R6: post-increment folded into the load
    // (explicit diff + plain dst was same-size diff;
    // both params stay int * for the PAH0 backref).
    // Orig mov eax,[esp+8] (src) / mov ecx,[esp+4]
    // (dst) / push 3 / pop edx / sub ecx,eax / push
    // esi, loop mov esi,[eax] / mov [ecx+eax],esi /
    // add eax,4 / dec edx / jne. Writing *src++ in
    // the store's right-hand side ties the add eax,4
    // to the load as one post-increment, instead of
    // a separate src++ statement the scheduler can
    // move across the store or the dec.
    // B18R7: diff declared before n (explicit diff
    // + *src++ same-size diff in R6). Orig mov
    // eax,[esp+8] (src) / mov ecx,[esp+4] (dst) /
    // push 3 / pop edx / sub ecx,eax / push esi:
    // the count materialises between the loads
    // and the sub. Declaring diff first makes the
    // sub the primary computation the loads feed,
    // with n = 3 scheduled into the gap as
    // push/pop, instead of n claiming edx first
    // and pushing the sub after push esi.
    // B18R8: named temp for the loaded word, src++
    // as its own statement (explicit diff + folded
    // *src++ same-size in R6/R7). Orig mov
    // eax,[esp+8] (src) / mov ecx,[esp+4] (dst) /
    // push 3 / pop edx / sub ecx,eax / push esi,
    // loop mov esi,[eax] / mov [ecx+eax],esi / add
    // eax,4 / dec edx / jne: the load lands in esi
    // as a completed value before the store, and
    // the add eax,4 follows the store. A named t
    // pins the esi load/store pair, and a separate
    // src++ keeps the increment after the store
    // instead of folding into the load.
    // B18R9: whole-struct assignment of a 12-byte
    // mantissa struct (explicit diff + named temp
    // same-size in R8; memcpy intrinsic collapsed
    // to rep movsd in R3). Orig mov eax,[esp+8]
    // (src) / mov ecx,[esp+4] (dst) / push 3 / pop
    // edx / sub ecx,eax / push esi, loop mov
    // esi,[eax] / mov [ecx+eax],esi / add eax,4 /
    // dec edx / jne is the /Os expansion of a
    // struct copy the compiler lowers to a
    // counted word loop with src walking and dst
    // as the diff -- the shape every hand-written
    // loop variant approximated but scheduled
    // differently. Params stay int * (PAH0).
    // B18R10: R9 struct assignment regressed to
    // obj 16 vs orig 27 (rep movsd collapse) --
    // reverted to the R8 explicit-diff + named-temp
    // do-while, with n declared before diff (the
    // n-first order was only tried with the folded
    // *src++ form in R6; diff-first + named temp
    // same-size in R8). Orig mov eax,[esp+8] (src)
    // / mov ecx,[esp+4] (dst) / push 3 / pop edx /
    // sub ecx,eax / push esi: the count
    // materialises between the loads and the sub,
    // which n-first declaration should schedule.
    // B18R11: for-count loop instead of do-while
    // (explicit-diff named-temp do-while same-size
    // through R10). Orig mov eax,[esp+8] / mov
    // ecx,[esp+4] / push 3 / pop edx / sub ecx,eax
    // / push esi, loop mov esi,[eax] / mov
    // [ecx+eax],esi / add eax,4 / dec edx / jne:
    // the count is born before the sub and tested
    // by the dec at the tail. for (n = 3; n; n--)
    // declares the count in the loop header, so
    // its push/pop materialisation schedules
    // against the two loads and the sub as one
    // header computation instead of a separate
    // statement the scheduler can sink.
    // B18R12: n declared before diff, for loop
    // without an init clause (for-header n
    // same-size in R11, n-first was only tried
    // with the do-while in R10). Orig mov
    // eax,[esp+8] / mov ecx,[esp+4] / push 3 /
    // pop edx / sub ecx,eax / push esi, loop
    // mov esi,[eax] / mov [ecx+eax],esi / add
    // eax,4 / dec edx / jne: the count
    // materialises between the loads and the
    // sub. Naming n first makes its push/pop
    // the earliest computation the two loads
    // and the sub schedule around.
    // B18R13: t declared before the loop, assigned
    // in the body (n-first for form same-size in
    // R12). Orig mov eax,[esp+8] / mov ecx,[esp+4]
    // / push 3 / pop edx / sub ecx,eax / push esi,
    // loop mov esi,[eax] / mov [ecx+eax],esi / add
    // eax,4 / dec edx / jne: esi is saved before
    // the loop head and the load lands in it as a
    // completed value. Declaring t ahead of the
    // loop makes its esi home part of the entry
    // allocation the push esi schedules against,
    // instead of a body-local born at the load.
    // B18R14: register hint on n (n-first for
    // form + t declared before the loop
    // same-size in R13). Orig mov eax,[esp+8]
    // (src) / mov ecx,[esp+4] (dst) / push 3 /
    // pop edx / sub ecx,eax / push esi, loop
    // dec edx / jne: the count materialises in
    // edx between the loads and the sub, via
    // push/pop. A register hint on n asks for
    // that edx home at its birth, scheduling
    // the push/pop pair against the two loads
    // instead of sinking it past the sub.
    // B19: volatile src copied into s before the
    // diff (units row ?Func004AD56B@@YAXPAH0@Z ->
    // ?Func004AD56B@@YAXPAHRAH@Z; explicit diff +
    // register n same-size in B18R14, but obj walks
    // dst in eax with src as the ecx diff -- loads
    // swapped at +0x3/+0x7, sub eax,ecx, mov
    // esi,[ecx]). Volatile dst was tried in B18;
    // volatile src forces its slot read first
    // (mov eax,[esp+8] before mov ecx,[esp+4]),
    // seating s in the walking eax role with dst
    // as the ecx diff. s is a plain local, so no
    // slot traffic in the loop.
    // B19R2: R1 volatile-src dose inert -- roles
    // still swapped (obj mov ecx,[esp+8] src /
    // mov eax,[esp+4] dst / sub eax,ecx / mov
    // esi,[ecx] vs orig src in eax, dst in ecx,
    // sub ecx,eax, mov esi,[eax]). Return s
    // (units row ?Func004AD56B@@YAXPAHRAH@Z ->
    // ?Func004AD56B@@YAPAHPAHRAH@Z): orig exits
    // with eax = src+12, so naming s the return
    // value pins the walking pointer to eax and
    // leaves ecx for the dst diff, the same
    // return-value dose that moved 0x00496c30
    // +2 in R1. No extra bytes if eax is already
    // s at the exit.
    register int n = 3;
    int *s = src;
    int diff = (char *)dst - (char *)s;
    int t;
    for (; n; n--) {
        t = *s;
        *(int *)((char *)s + diff) = t;
        s++;
    }
    return s;
}

// 0x004a33de (amsg_exit)
extern int g_0051C23C;
extern void Helper004ABBf3();
extern void (*Import004EC1E0)(int n);

void Func004A33DE(int n)
{
    if (g_0051C23C != 2) {
        Helper004ABBf3();
    }
    Helper004ABA7C(n);
    Import004EC1E0(0xff);
}

// 0x004ab682 (set_errno)
extern int *Helper004A5F9B();

void Func004AB682(int e)
{
    switch (e) {
    case 1:
        *Helper004A5F9B() = 0x21;
        break;
    case 2:
    case 3:
        *Helper004A5F9B() = 0x22;
        break;
    }
}

// 0x004ace17 (setSBCS)
extern char g_0051C6E0[257];
extern int g_0051C7E4;
extern int g_0051C6D8;
extern int g_0051C6D0;
extern char g_0051C7F0[12];

void Func004ACE17()
{
    memset(g_0051C6E0, 0, 257);
    g_0051C7E4 = 0;
    g_0051C6D8 = 0;
    g_0051C6D0 = 0;
    memset(g_0051C7F0, 0, 12);
}

// 0x004a3f16 (ftbuf)
struct CFile004A3F16 {
    int m_0;
    int m_4;
    int m_8;
    char _pad[0xd - 0xc];
    unsigned char m_d;
    char _pad2[0x18 - 0xe];
    int m_18;
};

extern void Helper0049F1D4(CFile004A3F16 *f);

void Func004A3F16(int flag, CFile004A3F16 *f)
{
    if (flag && (f->m_d & 0x10)) {
        Helper0049F1D4(f);
        f->m_d &= ~0x11;
        f->m_18 = 0;
        f->m_0 = 0;
        f->m_8 = 0;
    }
}

// 0x004ac7a2 (isatty)
struct CIo004AC7A2 {
    int m_0;
    signed char m_4;
    char _pad[36 - 5];
};

extern unsigned int g_0051C938;
extern CIo004AC7A2 *g_0051C940[];

int Func004AC7A2(unsigned int fd)
{
    if (fd >= g_0051C938) {
        return 0;
    }
    return g_0051C940[(int)fd >> 5][fd & 31].m_4 & 0x40;
}

// 0x0049f479 / 0x0049f4cb (lock/unlock file by index)
extern void Helper004A3A6F(int n);
extern void Helper004A39BA(int n);
extern __declspec(dllimport) void __stdcall Import004B2048(void *p);
extern __declspec(dllimport) void __stdcall Import004B204C(void *p);

void Func0049F479(int idx, void *f)
{
    if (idx < 0x14) {
        Helper004A3A6F(idx + 0x10);
    } else {
        Import004B2048((char *)f + 0x20);
    }
}

void Func0049F4CB(int idx, void *f)
{
    if (idx < 0x14) {
        Helper004A39BA(idx + 0x10);
    } else {
        Import004B204C((char *)f + 0x20);
    }
}

// 0x0049f44a / 0x0049f49c (lock/unlock file by pointer)
extern char g_004EBE18;
extern char g_004EC078;

void Func0049F44A(void *f)
{
    if ((char *)f >= &g_004EBE18 && (char *)f <= &g_004EC078) {
        Helper004A3A6F(((int)((char *)f - &g_004EBE18) >> 5) + 0x10);
    } else {
        Import004B2048((char *)f + 0x20);
    }
}

void Func0049F49C(void *f)
{
    if ((char *)f >= &g_004EBE18 && (char *)f <= &g_004EC078) {
        Helper004A39BA(((int)((char *)f - &g_004EBE18) >> 5) + 0x10);
    } else {
        Import004B204C((char *)f + 0x20);
    }
}

// 0x004a3a6f (__lock)
struct CLock004A3A6F {
    void *m_0;
    int m_4;
};

extern CLock004A3A6F g_004EC1E8[];
extern int Helper004A39CF(int n);
extern void Helper004A33DE(int n);

#pragma optimize("y", off)
void Func004A3A6F(int n)
{
    CLock004A3A6F &lock = g_004EC1E8[n];
    if (!lock.m_0 && !Helper004A39CF(n)) {
        Helper004A33DE(0x11);
    }
    Import004B2048(lock.m_0);
}
#pragma optimize("y", on)

// 0x004ad47a (ZeroTail)
int Func004AD47A(unsigned int *m, int bits)
{
    int i = bits / 32;
    unsigned int mask = ~((unsigned int)-1 << (31 - bits % 32));
    if (m[i] & mask) {
        return 0;
    }
    for (i++; i < 3; i++) {
        if (m[i]) {
            return 0;
        }
    }
    return 1;
}

// 0x004a5a53 (getbuf)
struct CFile004A5A53 {
    char *m_0;
    int m_4;
    char *m_8;
    int m_c;
    char _pad[0x14 - 0x10];
    char m_14[4];
    int m_18;
};

extern int g_0051C1BC;
extern void *Helper0049F654(unsigned int n);

void Func004A5A53(CFile004A5A53 *f)
{
    g_0051C1BC++;
    f->m_8 = (char *)Helper0049F654(0x1000);
    if (f->m_8) {
        f->m_c |= 8;
        f->m_18 = 0x1000;
    } else {
        f->m_c |= 4;
        f->m_8 = f->m_14;
        f->m_18 = 2;
    }
    f->m_0 = f->m_8;
    f->m_4 = 0;
}

#pragma optimize("t", on)
