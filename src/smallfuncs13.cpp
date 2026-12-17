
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
    int Wrap(char *volatile dst, int unused, char *src); /* R75W26: RAD = char*volatile (R=volatile pointer), not char& (AAD); R54/R74 char& broke the units-row symbol. Restored. */
};

#pragma optimize("w", on) /* B20R128: assume-no-aliasing-across-calls w scoped to Wrap only, restored w-off below (obj 93 exact thru R126 a / R127 no dose here, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85; optimize s B18R8 refuted 73, t restated, x R125 inert, a R126 inert, w never scoped here; every addressing/helper/register/const/decl-order/type axis inert). Orig seats induction j=eax as SIB base in all three stores with dst esi/ecx as index, while obj canonicalises the dst pointer claimant as base. w is the remaining aliasing-model input distinct from a: dst/src/s claimant ranges cross the strlen intrinsic expansion, and w reprices those call-crossing ranges in the colouring/addressing pass, aiming j as SIB base at identical size/homes. Confirm: 93B SIB 0x30/0x30/0x08; refute: 93B SIB inert or size/home move, then drop pragma. Semantics/mangling unchanged (dst/src do not alias in orig use). */
#pragma optimize("a", on) /* B20R126: assume-no-aliasing a scoped to Wrap only, restored a-off below (obj 93 exact thru R125 optimize x, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85; optimize s B18R8 refuted 73, t restated, x R125 inert, a never scoped here; every addressing/helper/register/const/decl-order/type axis inert). Orig seats induction j=eax as SIB base in all three stores with dst esi/ecx as index, while obj canonicalises the dst pointer claimant as base -- the aliasing-model input to that base/index selection is the untried one: under assume-no-aliasing the dst store cannot alias the s load, so addressing canonicalisation need not privilege the pointer operand over the induction subscript j. Confirm: 93B SIB 0x30/0x30/0x08; refute: 93B SIB inert or size/home move, then drop pragma. Semantics/mangling unchanged (dst/src do not alias in orig use). */
#pragma optimize("x", on) /* B20R125: Pentium-Pro scheduling x scoped to Wrap only, restored x-off below (obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85 thru R124 commuted subscript; optimize s B18R8 refuted 73, t restated after, x never scoped here; every addressing/helper/register/const/decl-order/type axis inert). Orig scheduling is interleaved: push ebx/mov ebx,src/push edi/lea edx,[eax+1] strlen head, mov edx,0/mov edi,eax/mov eax,edx zeroing trio, 7-byte lea esp,[esp] pad at 16-aligned loop head 0x496c59, j=eax SIB base in all three stores. The x scheduling model is the untried input to that stagger/base selection. Confirm: 93B SIB 0x30/0x30/0x08; refute: 93B SIB inert or size/home move, then drop pragma. Semantics/mangling unchanged. */
#pragma optimize("i", on) /* B20R129: add i inline-expansion, w/a/x only R125-R128 i never scoped (exact 93 SIB swapped [esi+eax] vs orig [eax+esi] 0x496c6d). Confirm 93 orig SIB; refute inert. */
int CUnk00496C30::Wrap(char *volatile dst, int, char *src) /* B20R160: register dropped from dst parameter, plain-form completion (exact 93, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85, j=eax SIB base; register drops s R154, len R155, j R156, i R157, c137 R158, src R159 all inert, dst register since B20R113 is the last hinted claimant; orig dst late per arm mov esi,[esp+0x10] 0x496c55, mov ecx,[esp+0xc] 0x496c80, SIB index with j base in three stores). Removing the hint on the index claimant reseeds dst-vs-j claim order at the store addressing nodes. Confirm 93B SIB 0x30/0x30/0x08; refute inert 93B SIB or size/home move. Register unmangled, parameter type unchanged. */ /* R159: register dropped from src parameter, plain-form completion (exact 93, only SIB swapped vs orig at 0x496c6d/76/85, j=eax SIB base; const/register drops s R152/R154, len R153/R155, j R156, i R157, enum c137 R158 inert; register src since B20R123, never dropped in plain context, dst stays register; orig ebx=src 0x496c31). Confirm 93B SIB 0x30/0x30/0x08; refute inert 93B SIB or size/home move. Register is not part of mangling, parameter type unchanged. */ /* B20R123: register hint on src parameter (obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85; register hinted s-alias/j/i/c/dst/len and const s/len, unnamed middle param R121, size_t len R122 all inert -- the src parameter itself always plain). Orig homes src in EBX at entry (mov ebx,[esp+0x10] 0x496c31) and keeps it as loop-load index while j=eax is SIB base in all three stores; hinting the parameter claimant that seeds s reseeds src-vs-j claim order at the store addressing nodes, aiming j as SIB base at identical size/homes. Register unmangled, semantics identical. Confirm: 93B SIB 0x30/0x30/0x08; refute: 93B SIB inert or size/home move. */ /* B20R121: unnamed middle parameter (named unused in every prior form; obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85, all addressing/helper/register/const/decl-order axes inert). Orig never reads arg2 (dst from [esp+0x10]/[esp+0xc], src ebx, ret 0xc) and seats j=eax as SIB base in all three stores; dropping the dead named claimant from the definition scope reseeds claimant numbering of dst vs j at the store addressing nodes. Param names are unmangled, semantics identical. Confirm 93B SIB 0x30/0x30/0x08; refute 93B SIB inert or size/home move. */ /* B20R113: register hint on dst parameter (obj 93 exact, SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] 0x496c6d/76/85; register s B19R8, j R16, c R109, i R112, const s R110/len R111, dst never hinted). Orig dst late per arm mov esi,[esp+0x10] 0x496c55, mov ecx,[esp+0xc] 0x496c80, SIB index with j=eax base in three stores. Hinting index claimant reseeds dst-vs-j claim order aiming j base at same size/homes; volatile reads unchanged, register unmangled. Confirm 93B SIB 0x30/0x30/0x08; refute inert or size/home move. */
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
    char *s(src); /* B20R162: direct-init s, copy-init in every dose since the s alias was introduced (exact 93, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]). Orig mov ebx,[esp+0x10] src 0x496c31 kept as loop-load index mov cl,[edx+ebx] 0x496c60 while j=eax is SIB base in stores 0x496c6d/76/85; fusing s birth with the src copy reseeds the longest-lived claimant against j/dst. Confirm 93B SIB 0x30/0x30/0x08; refute inert 93B SIB or size/home move. */ /* R154: register dropped from s alias, plain-form completion (register s since B19R8, never dropped in enum-c R137/innermost R150/comma R151 context; const s dropped R152, const len dropped R153, obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]). Orig mov ebx,[esp+0x10] src 0x496c31 kept as loop-load index mov cl,[edx+ebx] 0x496c60 while j=eax is SIB base in stores 0x496c6d/76/85; removing the last hint on the longest-lived claimant reseeds s-vs-j claim order at the store addressing nodes. confirm=93B SIB 0x30/0x30/0x08; refute=inert 93B SIB or size/home move. */ /* R152: const dropped from s alias (plain-form completion; const s R110 inert pre-enum-c/innermost/comma context, obj 93 exact SIB swapped vs orig j=eax base). Confirm 93B SIB 0x30/0x30/0x08; refute inert/size move. */ /* B20R110: const-pointer s (register plain s since B19R8; const claimant never tried in this unit). Orig push ebx / mov ebx,[esp+0x10] src 00496c30 / mov eax,ebx strlen scan, ebx kept as loop index in matched load mov cl,[edx+ebx] 00496c60 while j=eax is SIB base in stores mov [eax+esi],cl 00496c6d and terminators [eax+esi]/[eax+ecx]. Write-once const on the longest-lived claimant changes its identity against len/i/j/dst, aiming to seat j as SIB base in all three stores at identical size/homes. Confirm 93 B, SIB 0x30/0x30/0x08; refute 93 B SIB inert or size/home move. Semantics identical: s never reassigned. */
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
    size_t len = strlen(src); /* R167: strlen argument is src parameter directly, s alias sunk out of the call (exact 93, only SIB swapped); confirm 93B SIB 0x30/0x30/0x08 with j=eax base; refute inert 93B SIB or size/home move. */ /* R155: register dropped from len, plain-form completion (register+const len R114, const dropped R153 leaving register, register s dropped R154, const s dropped R152; register-drop on len never tried in enum-c R137/innermost R150/comma R151 context; obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]). Orig mov edi,eax len 0x496c4e, mov eax,edx j 0x496c50, j=eax SIB base in all three stores 0x496c6d/76/85; removing the last hint on the edi-seat claimant reseeds len-vs-j claim order at the store addressing nodes. Semantics/mangling/calling convention identical. Confirm=93B SIB 0x30/0x30/0x08; refute=inert 93B SIB or size/home move. */ /* R153: const dropped from len, plain-form completion (exact 93, only SIB swapped vs orig j=eax base at 0x496c6d/76/85; const len R111/register-const R114/size_t R122 all pre-enum-c R137/innermost R150/comma R151, const s dropped R152; orig mov edi,eax len 0x496c4e, mov eax,edx j 0x496c50, j SIB base in all three stores). Removing write-once claimant on edi seat reseeds len-vs-j claim order at store addressing nodes. Confirm=93B SIB 0x30/0x30/0x08; refute=inert 93B SIB or size/home move. */ /* B20R122: len in strlen native size_t type (obj 93 exact, SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] 0x496c6d/76/85; all addressing/helper/register/const/decl-order axes inert thru R121 unnamed middle param). Orig mov edi,eax 0x496c4e takes strlen result directly; unsigned-long len is a conversion claimant vs unsigned-long i/j. Native-type len reseeds len-vs-j claim order at store nodes aiming j=eax SIB base, same size/homes. Confirm 93B SIB 0x30/0x30/0x08; refute inert or size/home move. */ /* B20R114: register const len combo, worker 429 fill (orig edi=len mov edi,eax 0x496c4e, cmp edx,edi loop tail, j=eax SIB base stores; const len R111, register s/i/c/dst R110/R112/R109/R113 inert SIB swapped, register never on len). Confirm 93 SIB 0x30/0x30/0x08; refute inert SIB/size move. */ /* B20R111: const write-once len (obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/0x496c76/0x496c85; const only on s R110, len plain in every form, never reassigned). Orig len=edi from strlen sub, i=edx, j=eax SIB base in both terminators and the store. Distinct write-once claimant for the edi seat may reseat j as SIB base at identical size/homes. Confirm 93 B, SIB 0x30/0x30/0x08; refute 93 B SIB inert or size/home move. Semantics identical. */ /* B20R92: unsigned long len, completing unsigned-long counter trio (R91 made i unsigned long to match j, len stayed unsigned int in every form; j/i type axes inert at 93, SIB vs orig base/index swapped). Orig seats counters alike: len=edi, i=edx SIB base in load, j=eax SIB base in stores/terminators, cmp edx,edi. Currently i/len type-mismatched; len unsigned long gives i/j/len identical type, aiming j as base in all three stores at identical size/homes. Confirm: 93, SIB 0x30/0x30/0x08; refute: 93 SIB inert or size move. */
    unsigned long j; /* R156: register dropped from j, plain-form completion (register j since R115, plain j never in enum-c R137/innermost R150/comma R151 context; const/register s dropped R152/R154, const/register len dropped R153/R155; obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]). Orig mov eax,edx j 0x496c50, j=eax SIB base in all three stores 0x496c6d/76/85 with dst esi/ecx index; removing the hint on the store-subscript claimant itself reseeds j-vs-dst claim order at the store addressing nodes. Semantics/mangling identical. Confirm=93B SIB 0x30/0x30/0x08; refute=inert 93B SIB or size/home move. */ /* B20R120: j declared before i (i-then-j split R112/R115, grouped i,j R104, j-first zeroing R116, c arm-scope R119 all inert at 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85; declaration birth order of the counter pair never swapped). Orig seats j=eax as SIB base in all three stores with dst esi/ecx index, i=edx base only in matched load; birthing j claimant ahead of i reseeds counter numbering against s/len/dst at store addressing nodes. Confirm 93B SIB 0x30/0x30/0x08; refute 93B SIB inert or size/home move. Semantics identical. */ /* B20R115: register hint on j, completing the register set (obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/0x496c76/0x496c85; R104 grouped i,j, R105-R109 c forms, R110 const s, R111 const len, R112 register i, R113 register dst, R114 register const len all inert -- j is now the sole unhinted claimant among s/len/i/c/dst, register j alone was R16 in the old skeleton, never on this combo). Orig seats j=eax as SIB base in all three stores with dst esi/ecx as index, j born mov eax,edx 0x496c50. Hinting the last plain claimant reseeds j-vs-dst claim order at the store addressing nodes, aiming SIB 0x30/0x30/0x08 at identical 93B/homes. Confirm: 93B SIB orig; refute: 93B SIB inert or size/home move. */ /* B20R104: i and j as grouped declarators in one declaration (obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/0x496c76/0x496c85; every addressing/helper/type/provenance/polarity node inert at 93, j always declared separately far below after the CCell/CStore struct declarations). Orig seats both counters alike as SIB base: matched load s[i] is mov cl,[edx+ebx] at 0x496c60 with i=edx base, stores/terminators seat j=eax as base, and j is born as a plain copy mov eax,edx at 0x496c50. Grouping i,j as adjacent claimants in one declaration right after len, ahead of the intervening struct declarations, mirrors that paired-counter birth and aims to seat j as base in all three stores at identical size/homes. i = 0, j = i, loop and stores unchanged. Confirm: 93 B, SIB 0x30/0x30/0x08. Refute: 93 B SIB inert, or any size/home move. */ /* B20R91: unsigned long i, same type as j (j type axis exhausted: unsigned int, signed int, signed long, unsigned long j R36/R39/R85-R87 all inert at 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]; i stayed unsigned int in every form). Orig seats both counters as SIB base: matched load s[i] is mov cl,[edx+ebx] at 0x496c60 with i=edx base, stores mov [eax+esi],cl at 0x496c6d and terminators [eax+esi]/[eax+ecx] with j=eax base, and j is born as a plain copy mov eax,edx at 0x496c50. Currently that copy crosses types, unsigned int i to unsigned long j, so j is a converted claimant unlike the proven load subscript; making i unsigned long gives j an identical-type copy source, aiming to seat j as base in all three stores at identical size/homes. i = 0, j = i, ++i, i != len and s[i] encodings unchanged. Confirm: 93 B, SIB 0x30/0x30/0x08; refute: 93 B, SIB 0x06/0x01 inert. */
    unsigned long i; /* R157: register dropped from i, plain-form completion (register i since B20R112, never dropped in enum-c R137/innermost R150/comma R151 context; const/register s dropped R152/R154, const/register len R153/R155, register j R156, obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]). Orig i=edx SIB base in matched load mov cl,[edx+ebx] 0x496c60, j=eax SIB base in all three stores 0x496c6d/76/85; removing the hint on the load-base counter reseeds i-vs-j claim order at the store addressing nodes. Semantics/mangling identical. Confirm=93B SIB 0x30/0x30/0x08; refute=inert 93B SIB or size/home move. */ /* B20R112: register hint on i only, grouped i,j split (obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/0x496c76/0x496c85; register hinted s B19R8, j B20R16, c R109, const s R110/len R111, grouped i,j R104 all inert, i never hinted). Orig seats i=edx as SIB base in matched load mov cl,[edx+ebx] 0x496c60 and j=eax as SIB base in all three stores, dst esi/ecx as index. Hinting the proven base-seated counter i reseeds i/j claim order against len/dst, aiming to seat j as base in the stores at identical size/homes. Confirm 93 B, SIB 0x30/0x30/0x08; refute 93 B SIB inert or size/home move. Semantics identical. */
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
        /* B20R32: Put body as integral-subscript-of-pointer
           ((int)base)[(char *)off] inside the helper (direct
           integral subscript B20R17 and helper off[base] with
           int off B20R22 both inert at 93, SIB [esi+eax]/
           [ecx+eax] vs orig [eax+esi]/[eax+ecx]; Slot(off)
           reference helper B20R30 also inert). Orig stores seat
           j=eax as SIB base with dst=esi/ecx index, exactly as
           the matched load s[i] seats subscript i=edx as base
           with s=ebx index. Here the subscript VALUE is the
           integral parameter base=j and the subscripted operand
           is the pointer (char *)off=dst, across the inline
           boundary -- the one combination not yet tried. */
        /* B20R33: Put parameter order swapped (off first, base
           second; fastcall (base,off) B20R23 and every addressing
           node inert at 93, SIB [esi+eax]/[ecx+eax] vs orig
           [eax+esi]/[eax+ecx]). Fastcall homes off=ecx/base=edx at
           the inline boundary now, so base=j is the second-register
           parameter when the store address forms -- untried input
           to base/index selection, aiming j=eax base, d=esi/ecx
           index as orig, same size/homes. Body unchanged. */
        static __forceinline void __fastcall Put(int off, char *base, char c)
        { ((int)base)[(char *)off] = c; }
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
    /* R34W21: CJ post-inc returns the OLD value (unsigned), stores
       written as direct subscripts ((char*)d)[j++] / ((char*)d)[j]
       (helper Put forms B20R20-R33 and every direct node inert at
       93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]).
       A subscript whose index carries the post-increment side
       effect is a distinct addressing node: j=eax must stay the
       base operand for the store-then-inc sequence orig encodes,
       with d=esi/ecx as index, same size/homes. */
    /* B20R35: CJ post-inc back to reference return (R34 old-value
       return + post-inc subscript regressed obj 93->97, push ebp
       at +0x1 vs orig mov ebx,[esp+0x10]: returning the old value
       forced j to a stack slot/frame). Orig has no ebp frame,
       j=eax inc eax in loop; reference-return j++ as its own
       statement was the 93-byte form. */
    /* B20R36: j is a plain unsigned int (CJ class j B20R35 and
       every addressing node inert at 93, SIB [esi+eax]/[ecx+eax]
       vs orig [eax+esi]/[eax+ecx]). Orig matched load s[i] is
       [edx+ebx]: VC7.1 seats a plain subscript index as SIB
       base with the pointer as index. j was a class/pointer in
       every 93-byte form, so ((char*)d)[j] canonicalised d as
       base; a plain unsigned subscript j should seat j=eax as
       base, d=esi/ecx index, as orig stores. j++/return same. */
    /* B20R39: j is a plain signed int (unsigned j B20R36 and every
       addressing node inert at 93, SIB [esi+eax]/[ecx+eax] vs orig
       [eax+esi]/[eax+ecx]). Orig store seats j=eax as SIB base like
       the matched load s[i]=[edx+ebx] seats its subscript; a signed
       subscript j (stores below drop the unsigned cast) is the one
       plain-integer type not yet tried for j. j++/return unchanged. */
    /* B20R104: j declaration moved up into the grouped i,j declarators above; removed here. */ /* B20R87: unsigned long j (unsigned int j R36 and signed long j R85/R86 both inert at 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]; the unsigned+long combination was never tried). Orig seats the subscript claimant as SIB base in the matched load s[i] = [edx+ebx] where i is unsigned, and likewise seats j=eax as base in all three stores (mov [eax+esi],cl at 0x496c6d, terminators [eax+esi]/[eax+ecx]) with signed int d as index. Making j unsigned like i, while keeping the long width R85 introduced, aligns the subscript claimant's signedness with the proven load form against the signed d, aiming to flip all three SIB bytes (0x06->0x30, 0x01->0x08) at identical size/homes. j = i, j++ and return (int)j unchanged. */ /* R85W30: long j (signed/unsigned int j both inert at 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]; long is the untried 32-bit integer type for the subscript claimant, aiming to seat j=eax as SIB base with d=esi/ecx index; j++/return (int)j unchanged) */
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
    i = 0; j = i; /* B20R116: j zeroed first, i copies j (i=0/j=i in every form, chained j=i=0 B19R3 inert; obj 93 exact, only SIB swapped vs orig at 0x496c6d/76/85). Orig j=eax is SIB base in all three stores with dst esi/ecx as index; birthing j as primary zero claimant ahead of i may seat it as addressing base. Confirm 93 B, SIB 0x30/0x30/0x08; refute 93 B SIB inert or any size/home move. Same values/order of loop. */
    /* R148: redundant i=j copy dropped (exact 93, only SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85; enum-c R137 + integer-first stores R136 + __assume drop R147 all inert, the i=j claimant copy from B20R36 was never removed in this context). Orig zeroes i=edx, edi=len, single mov eax,edx for j at 0x496c50, jz len==0 -- one copy, j=eax SIB base in all three stores. Dropping the second copy reseeds i/j claimant numbering at the store addressing nodes. Confirm 93B SIB 0x30/0x30/0x08; refute inert 93B SIB or size/home move. Semantics identical: i already 0. */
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
        /* B20R76: d split per arm (declared inside each arm below,
           register hint R75 dropped with it: current form is
           obj 94 vs orig 93, SIB [esi+eax] at +0x3f). Every 93-byte form had ONE
           shared d declared outside the if and assigned in both arms,
           yet orig homes differ per arm (esi non-empty, ecx empty)
           with no shared claimant live across the je. Two arm-local
           d variables remove that shared live range, aiming to seat
           j=eax as SIB base with d as index ([eax+esi]/[eax+ecx])
           and restore 93 bytes. Confirm: size 93 and SIB 0x30/0x08;
           refute: size 93 with SIB 0x06/0x01 (scope inert, like all
           addressing nodes) or any size change. */
        enum E00496C30 { E00496C30_0 }; /* B20R50: enum type for j subscript below */
        /* B20R41: stores via incremented out-pointer o (union-provenance
           d B20R40 and every subscript/int/helper addressing node inert
           at 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]).
           Orig seats the induction value eax as SIB BASE with dst
           esi/ecx as index -- the addressing of a dereferenced
           incremented pointer *o++ strength-reduced to offset+dst,
           not of a subscript d[j] (which canonicalises dst as base,
           as obj shows). o born from d in both arms, *o++ store and
           *o terminator below; j kept for the mov eax,edx zeroing
           copy and return value. */
        /* B20R44: o declared inside the non-empty arm below */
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
        /* B20R40: d loaded via union char* member (signed j B20R39 inert at 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]). Orig seats j=eax as SIB base like matched load s[i]=[edx+ebx] seats subscript i; every form kept d pointer-derived from dst, so VC7.1 canonicalised d as base. Routing dst through union storage (u.cp=dst; d=u.i in both arms, next patches) breaks pointer provenance: d becomes a plain int and subscript j should seat as base, dst index esi/ecx, same size/homes. */
        /* B20R45: union provenance dropped (B20R40 inert for SIB, and with o-pointer stores B20R41-R44 obj 94 push esi first vs orig push ebx; orig has no frame/local storage -- dst loaded straight from arg slot mov esi,[esp+0x10] non-empty / mov ecx,[esp+0xc] empty). Direct int cast in both arms below removes the union claimant. */
        if (len != i) { /* B20R161: entry-guard comparison commuted, len claimant first (exact 93, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85, j=eax SIB base; i-first guard in every form, len-first commute never tried, register/const plain-form drops s R152/R154, len R153/R155, j R156, i R157, c137 R158, src R159, dst R160 all inert; orig mov edi,eax len 0x496c4e, mov eax,edx j 0x496c50, jz empty 0x496c52, tail cmp edx,edi 0x496c72). Len-first at the guard reseeds len-vs-i/j claim order ahead of the store addressing nodes while the for-loop tail test stays i != len. Confirm 93B SIB 0x30/0x30/0x08; refute inert 93B SIB or size/home move. Semantics identical: equality test, same arms. */
            /* B20R90: array-ref bound directly to dst, int d
               intermediate dropped in both arms (array-ref forms
               R79-R89 always bound via (char *)d; union provenance
               break R40, direct int cast R45, long d R49, char* d
               pre-array-ref, and first-dimension j subscript R89
               all inert at 93, SIB [esi+eax]/[ecx+eax] vs orig
               [eax+esi]/[eax+ecx]). Orig loads dst straight from
               the arg slot once per arm (mov esi,[esp+0x10]
               non-empty, mov ecx,[esp+0xc] empty) and seats
               j=eax as SIB base, exactly as the matched load
               s[i]=[edx+ebx] seats subscript i as base with the
               direct pointer s as index. The current provenance
               chain dst to int d to (char *)d to array-ref gives
               VC7.1 an integer-derived claimant it canonicalises
               as SIB base; binding a directly to the volatile
               dst (one read per arm, same as the d init) makes
               the store base a direct pointer claimant like s,
               aiming to seat subscript j as base. Stores, homes
               and size unchanged. Confirm: 93 B with SIB
               0x30/0x30/0x08; refute: 93 B with 0x06/0x01 (inert)
               or any size change (dst reloaded per store). */
            volatile signed char (&a)[1][1][1][256] = *(volatile signed char (*)[1][1][1][256])dst; /* B20R106: volatile array-ref element both arms (obj 93 exact SIB [esi+eax]/[ecx+eax] swapped vs orig [eax+esi]/[eax+ecx] 0x496c6d; volatile direct R14 array-ref R79-R105 inert combo never tried; orig j=eax SIB base). Confirm 93 SIB 0x30/0x30/0x08; refute 93 inert dst reload/size move. */ /* B20R99: signed-char element (plain/unsigned inert 93, SIB swapped; orig cl signed jl/jg). Confirm 93 SIB base=j; refute inert/size */ /* B20R97: four-dimension a[0][0][0][j] both arms (last-dim 3D R96, unsigned element R95, first/middle-dim R89/R88 all inert 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/0x496c76/0x496c85; orig j=eax SIB base like matched load s[i]=[edx+ebx] at 0x496c60). Dimension positions at depth 3 exhausted; depth itself never varied -- a fourth addressing level is a distinct node nesting j behind three zero subscripts, aiming flip all three SIB bytes 0x06/0x06/0x01 to 0x30/0x30/0x08 at identical 93B/homes, no frame/EH change. Confirm 93B SIB orig; refute 93B inert or size/home move. */ /* B20R95: unsigned-char array element (bound/dimension/provenance/helper and j/i/len type axes inert 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]; store element signedness never varied, every form signed char. Orig j=eax SIB base like matched load s[i]=[edx+ebx]; unsigned element type-distinct from signed load/comparisons aiming flip three SIB bytes identical size/homes. Confirm 93B SIB 0x30/0x30/0x08; refute inert/size move) */
            /* B20R53: o induction pointer dropped (R52 obj 1B short: jz disp +0x23 obj 2b vs orig 2c, SIB still [esi+eax]); direct dst load in esi as orig mov esi,[esp+0x10] */
            /* B20R47: natural for-loop instead of hand-rotated goto loop (R46 post-inc subscript in goto form obj 94 vs orig 93, SIB [esi+eax] vs orig [eax+esi] at +0x3f; every addressing node/helper/o-pointer form inert or worse). Orig is a rotated natural loop: 7-byte lea esp,[esp] pad at 16-aligned head 0x60, bottom inc edx/cmp edx,edi/jne, j=eax induction value seated as SIB base with dst=esi index. A compiler-rotated for loop gives VC7.1 induction-variable recognition for i/j that the goto form bypasses, aiming to seat j as base and drop the extra byte. i/j zeroing and arm structure unchanged. */
            enum EC13700496C30 { EC13700496C30_ }; EC13700496C30 c137; /* R158: register dropped from enum c137, plain-form completion (register enum c since R137, plain enum c never in innermost R150/comma R151 context; const/register s dropped R152/R154, const/register len R153/R155, register j R156, register i R157, obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]). Orig mov cl,[edx+ebx] 0x496c60, cmp cl,0x2d jl/cmp cl,0x7a jg, mov [eax+esi],cl 0x496c6d with j=eax SIB base in all three stores 0x496c6d/76/85; removing the hint on the byte claimant feeding the store reseeds c-vs-j claim order at the store addressing nodes. Semantics/mangling identical. Confirm=93B SIB 0x30/0x30/0x08; refute=inert 93B SIB or size/home move. */ /* R137: enum-typed c claimant replacing signed-char c (signed char R108/register signed char R109 inert; enum claimant only for j subscript R50, never for the loaded byte; obj 93 exact, SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85). Orig mov cl,[edx+ebx] 0x496c60, cmp cl,0x2d jl/cmp cl,0x7a jg, mov [eax+esi],cl: one byte claimant in cl between matched load (i=edx SIB base) and store (j=eax SIB base). Enum class preserved the cx seat for the id claimant in natives_r9_w61; here it reseeds c-vs-j claim order at the store addressing node. Confirm 93B, cl load/cmp/store, SIB 0x30/0x30/0x08; refute 93B SIB inert, c widens to movsx/ecx cmp, or size/home moves. */ /* B20R109: register signed-char c (obj 93 exact, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]; R108 signed-char/R107 assign-in-cond inert, register never on c). Orig mov cl,[edx+ebx], cmp cl,0x2d/0x7a, mov [eax+esi],cl j=EAX base. Confirm SIB 0x30/0x30/0x08; refute inert/size move. */ /* R108: signed-char c temp (plain char c + assignment-in-condition R107 inert at 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]; orig mov cl,[edx+ebx] 0x496c60, cmp cl,0x2d jl / cmp cl,0x7a jg signed, store cl [eax+esi] j=eax SIB base). Element a is volatile signed char (R106) but c stayed plain char, so load/store crossed a plain-to-signed conversion node; exact signed-char c matches element/comparison signedness, aiming seat j as SIB base in all three stores, same 93B/homes. Confirm SIB 0x30/0x30/0x08; refute inert/size move. */ /* R107: assignment-in-condition below (named c temp R105 + inverted continue R102 inert at 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]; orig mov cl,[edx+ebx] single load feeding cmp jl/cmp jg/store cl). Fusing c=s[i] into the first comparison ties the value claimant birth to the branch node, aiming seat j=eax as SIB base in all three stores, same 93B/homes. Confirm SIB 0x30/0x30/0x08; refute inert/size move. */ /* B20R105: named c temp restored (obj 93 exact, only SIB [esi+eax]/[ecx+eax] swapped vs orig [eax+esi]/[eax+ecx]; c dropped R93, then inverted-continue R102/prefix-++j R103/grouped-i,j R104 all inert -- named temp never tried on this combo). Orig mov cl,[edx+ebx] 0x496c60 single load, cmp cl jl/jg, mov [eax+esi],cl j=eax SIB base: named byte claimant mirrors cl home distinct from store addressing, aiming flip SIB to 0x30/0x30/0x08 at identical 93B/homes. Confirm SIB orig; refute inert/size move. */ /* B20R119: c hoisted to arm scope above the for loop (c dropped R93, named R105, assign-in-cond R107, signed R108, register R109 all inert at 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/76/85; c scope never varied, always reborn inside loop body). Orig cl is a plain byte claimant feeding cmp jl/jg and store mov [eax+esi],cl with j=eax SIB base; arm-scope c spans loop and terminator like dst/j claimants, reseeding claimant numbering at the store addressing nodes. Confirm 93B SIB 0x30/0x30/0x08; refute 93B SIB inert or size/home move. Semantics identical: c assigned before every read. */
            for (; i != len; ++i) {
            /* B20R93: c temp eliminated, s[i] read directly
               in the range test and the store below (named
               char c in every form; type/width, subscript,
               helper and provenance axes all inert at 93,
               SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/
               [eax+ecx]). Orig loads once mov cl,[edx+ebx],
               cmp cl,0x2d jl / cmp cl,0x7a jg, stores cl at
               [eax+esi] -- one CSE'd load, no named temp
               claimant between the matched load subscript
               i=edx base and the store subscript j=eax.
               Removing the temp ties the store value
               directly to the s[i] addressing node, aiming
               to seat j as SIB base in all three stores at
               identical size/homes. Confirm: 93 B, SIB
               0x30/0x30/0x08; refute: 93 B SIB inert or a
               reload/size change. */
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
            if ((c137 = (EC13700496C30)(signed char)s[i]) < '-') continue; /* R164: split || range test into two continue guards (orig cmp cl,0x2d/jl bottom and cmp cl,0x7a/jg bottom, two independent branches). Confirm 93B SIB 0x30/0x30/0x08; refute inert/size-home move. Same assignment/short-circuit. */
            if (c137 >= 0x7b) continue; /* R165: hex vs char literal, orig cmp cl,0x7a (exact 93 SIB swapped). Confirm SIB flips; refute inert. */ /* R107: assignment-in-condition, see c decl above */ /* B20R102: inverted range test with continue (positive && guard in every form; orig cmp cl,0x2d jl 0x496c71 / cmp cl,0x7a jg 0x496c71, both branches jump straight to inc edx loop bottom, store fallthrough mov [eax+esi],cl/inc eax; obj 93 exact, only SIB [esi+eax]/[ecx+eax] swapped vs orig [eax+esi]/[eax+ecx]). Spelling the jl/jg-to-bottom polarity literally makes the store the fallthrough block and continue the bottom target, renumbering the store claimant against the matched load s[i]=[edx+ebx], aiming seat j=eax as SIB base in store+terminators at identical 93B/homes. Confirm 93B SIB 0x30/0x30/0x08; refute 93B inert or size/home move. */ /* B20R93: direct s[i], c temp eliminated, see above */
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
                /* B20R48: 1-byte memcpy intrinsic store + separate j++ (natural for-loop B20R47 inert: obj 94 vs orig 93, SIB [esi+eax] vs orig [eax+esi] at +0x3f; post-inc subscript B20R46 also 94, separate j++ was the 93-byte form; every direct/helper addressing node inert). Orig store mov [eax+esi],cl seats induction j=eax as SIB base with dst=esi index, like matched load s[i]=[edx+ebx]. A memcpy intrinsic expansion is a distinct addressing path from subscript/deref nodes: dest written (char *)(j + d) names j first, aiming to encode [eax+esi]; source s + i reuses the matched [edx+ebx] load already in cl for the range test. */
                /* R147: __assume(j<=i) dropped in enum-c/integer-first store context (exact 93, only SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] 0x496c6d/76/85; assume added R134 pre-R136/R137, inert then, never removed since). Confirm 93 SIB 0x30/0x30/0x08; refute inert. Invariant true (kept-count j among first i), semantics unchanged. */ (a[0][0][0][j] = (char)c137, ++j); /* B20R151: comma-sequenced store+inc as one expression statement (separate ++j statement in every form; innermost-subscript R150, enum-c R137, i=j drop R148 all inert at exact 93, SIB [esi+eax] vs orig [eax+esi]); orig mov [eax+esi],cl/inc eax 0x496c6d-70 is one sequenced store-then-inc node with j=eax as SIB base -- fusing them reseeds j-vs-dst claim order at the store addressing node; confirm = size stays orig 93 and SIB flips to 0x30/0x30/0x08; refute = 93 SIB inert or size/home move */ /* B20R150: innermost-subscript store (exact 93, only SIB [esi+eax]/[ecx+eax] vs orig [eax+esi] 0x496c6d/76, [eax+ecx] 0x496c85; integer-first deref R136, commuted subscript R124, enum-c R137, __assume drop R147, i=j copy drop R148 all inert). Orig matched load s[i]=[edx+ebx] seats its sole subscript i as SIB base; j as final-dimension subscript a[0][0][0][j] is that same node in the current 4-D array-ref env (R96 last-dim used old 3-D dims), aiming to seat j=eax as base in all three stores. Confirm: 93B SIB 0x30/0x30/0x08; refute: 93B SIB inert or any size/home move. Semantics/homes unchanged. */ /* R136: integer-first pointer-arithmetic stores (commuted subscript R124 and pointer-first deref R135 both SIB-swapped at exact 93; integer-first add node never compiled). Orig mov [eax+esi],cl 0x496c6d / mov [eax+esi],0 0x496c76 / mov [eax+ecx],0 0x496c85 seats j=eax as SIB base with dst esi/ecx as index; putting j first in the add tree may seat it as base. Confirm 93B SIB bytes 0x30/0x30/0x08; refute 93B same swapped SIB, then revert to R135 form. */ /* R135: pointer-arithmetic deref stores, orig mov [eax+esi],cl 0x496c6d / mov [eax+esi],0 0x496c76 / mov [eax+ecx],0 0x496c85 with j=EAX SIB base; confirm 93B SIB 0x30/0x30/0x08, refute 93B SIB swapped then revert to commuted subscript. */ /* R134: __assume(j<=i) at store (obj 93 exact, only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] 0x496c6d/76/85, j=eax base; __assume never used in this unit, every addressing/helper/register/const/decl-order/pragma axis inert thru R133). True invariant (j kept-count among first i chars) gives j a use node immediately before store addressing, reseeding j-vs-dst claim order aiming j as SIB base in all three stores. Confirm 93 SIB 0x30/0x30/0x08; refute inert/size move. Semantics unchanged. */ /* B20R124: commuted subscript, integral j subscripting decayed volatile array pointer (obj 93 exact, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi] 0x496c6d/76, [eax+ecx] 0x496c85, j=eax base). Commuted form only tried ((int)j)[d] R10F inert; genuine pointer second operand is distinct node naming j first, aiming flip SIB 0x06/0x06/0x01 to 0x30/0x30/0x08 identical 93B/homes. Terminators same form. Confirm 93B SIB orig; refute inert/size move. */ /* B20R118: store and j increment as separate statements (comma-merged store/update since R101, prefix ++j R103, obj 93 exact only SIB swapped [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/0x496c76/0x496c85; separate form predates inverted range test, register c/s/i/j/len/dst and j-first zeroing claimant set). Orig store mov [eax+esi],cl then inc eax as distinct insns with j=eax SIB base; comma node ties j update into store addressing and may canonicalise dst as base. Same values/order/homes. Confirm 93B SIB 0x30/0x30/0x08; refute 93B SIB inert or size/home move. */ /* B20R105: store reads named c (see above). */ /* B20R103: prefix ++j in comma store (j+=1 R100/R101 comma, postfix j++ in earlier separate forms, prefix never tried; obj 93 exact, only SIB [esi+eax]/[ecx+eax] swapped vs orig [eax+esi]/[eax+ecx]). Orig mov [eax+esi],cl 0x496c6d j=eax SIB base, inc eax 0x496c70 -- incremented j itself is next store/terminator base claimant, like matched load s[i]=[edx+ebx] seats i base. Prefix ties update result to j claimant node, aiming flip SIB bytes to 0x30/0x30/0x08 at identical 93B/homes. Confirm 93B SIB orig; refute inert/size move. */ /* B20R101: store and j update merged into one comma expression, separate statements before (orig mov cl,[edx+ebx] 0x496c60 i=edx SIB base, mov [eax+esi],cl 0x496c6d j=eax SIB base, inc eax 0x496c70, terminators [eax+esi] 0x496c76/[eax+ecx] 0x496c85; obj 93 SIB [esi+eax]/[ecx+eax] swapped on signed-char 4D array ref R97/R99 + j+=1 R100). One sequenced node binds j store claimant to its own update, as load binds i, aiming seat j=eax as SIB base in store and both terminators at identical 93B/homes; separate j+=1 statement below removed. Confirm 93B SIB 0x30/0x30/0x08; refute 93B SIB inert or size/home move. */ /* B20R96: j as LAST-dimension subscript a[0][0][j], dims [1][1][256] both arms (first-dim R89 / middle-dim R88 / unsigned element R95 inert 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx] at 0x496c6d/0x496c76/0x496c85). Orig seats j=eax as SIB base exactly as matched innermost load s[i]=[edx+ebx] at 0x496c60 seats its sole subscript i=edx; first/middle-dimension j is an outer addressing node canonicalised behind dst, while last-dimension j is the innermost subscript node like s[i], aiming flip all three SIB bytes 0x06/0x06/0x01 -> 0x30/0x30/0x08 at identical 93B/homes, no frame/EH change. Confirm: 93B SIB orig; refute: 93B SIB inert or any size/home move. */ /* B20R93: direct s[i] store, c temp eliminated */ /* B20R89: j as FIRST-dimension subscript (R88 bare unsigned long j in middle dimension a[0][j][0] inert 93, SIB [esi+eax]/[ecx+eax] vs orig [eax+esi]/[eax+ecx]; every addressing node/helper/type axis inert). Orig seats j=eax as SIB base like matched load s[i]=[edx+ebx] seats its sole subscript i; a middle-dimension subscript is scaled/offset-folded behind the array base claimant d, while the outermost subscript names j as the primary addressing operand, aiming to flip all three SIB bytes at identical size/homes. Terminators below same. */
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
            } /* B20R47: close natural for-loop; ++i/cmp/jne now compiler-generated at loop bottom as orig inc edx/cmp edx,edi/jne */
            /* B20R43: source-duplicated terminator/return per arm (orig duplicated epilogues: non-empty mov [eax+esi],0/pop esi/edi/ebx/ret, empty mov ecx,[esp+0xc]/pop edi/mov [eax+ecx],0/ret; shared *o terminator R41 obj 91 merged epilogue, shared subscript terminator R42 obj 94). Loop-arm terminator via o with return o-d; empty arm subscript with j=0 copy retained for mov eax,edx zeroing. */
            a[0][0][0][j] = 0; /* B20R150: innermost-subscript terminator, see store above. */ /* R136: integer-first terminator, see store above. */ /* B20R124: commuted subscript terminator, see store above */
            return (int)j;
        } else {
            volatile signed char (&a)[1][1][1][256] = *(volatile signed char (*)[1][1][1][256])dst; /* B20R106: volatile array-ref element empty arm see non-empty */ /* B20R99: signed-char element empty arm */ /* B20R97: four-dimension array ref, empty arm, see non-empty arm; orig mov ecx,[esp+0xc] / mov [eax+ecx],0 */ /* B20R95: unsigned-char element, empty arm, see non-empty arm; orig mov ecx,[esp+0xc] / mov [eax+ecx],0 */
            a[0][0][0][j] = 0; /* B20R150: innermost-subscript empty terminator, see store above. */ /* R136: integer-first terminator, see store above. */ /* B20R124: commuted subscript empty terminator, see store above */
            return (int)j;
        }
    }
}
#pragma optimize("x", off) /* B20R125: restore, following units unaffected */
#pragma optimize("a", off) /* B20R126: restore, following units unaffected */
#pragma optimize("w", off) /* B20R128: restore, following units unaffected */
#pragma optimize("i", off) /* B20R129: restore i, following units unaffected */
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
    /* R34W21: member Core on the SIMPLE body (member Core B19R6
       regressed the old complex 119 body to 124 push ecx; current
       simple body is obj 115 vs orig 119, ecx allocated to nc in
       earlier same-size forms vs orig ecx untouched, nc=edx,
       ia=esi). Orig ecx never touched yet never allocated: this
       forwarded in ecx to the core call. On the 115 body the
       live-this pressure may reserve ecx (nc->edx, ia->esi,
       +push/pop esi/edi = 119) instead of homing this on stack.
       Twin 0x0049b970 gets inline for-loop form instead. */
    void Core(unsigned int *a, unsigned int *b,
              unsigned int *out, unsigned int ia,
              unsigned int na, unsigned int ic,
              unsigned int nc);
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
    /* B20R31: asm-faithful birth order (orig: a=ebp, na=edi=4 trim,
       b=ebx loaded only after a-trim, nc=edx=4 trim, ia=esi=0 scan,
       ic=eax=0 scan, out loaded into eax at call; JA/JBE/JC =
       unsigned counters; ecx never touched). Prior body birthed
       bb/ia/ic before the trims plus o/this comma tricks, obj 115
       vs orig 119. Params used directly, no aliases/helpers. */
    /* B20R33: ia born (zeroed) before both trims (register ia
       born after nc trim B20R32 inert, obj 117 vs orig 119 =
       missing push/pop esi; orig pushes ebx/ebp/esi/edi all at
       entry and xor esi,esi only after the nc trim). A live
       range spanning both trim loops raises ia's allocation
       priority to callee-saved esi (+2 push/pop); the zeroing
       has no use until the scan, so it should sink to orig's
       xor esi,esi position after the nc trim. */
    /* B20R35: twin-transplant of 0x0049b970's R34 for-loop body
       (orig asm of the twins is identical except limb count 4
       vs 3, call target and return: push ebx/ebp/esi/edi,
       a=ebp na=edi=4 trim, b=ebx loaded after a-trim, nc=edx=4
       trim, ia=esi scan, ic=eax scan, out mov eax,[esp+0x24]
       mid-push, ecx untouched). Twin body reached obj 119 =
       orig size; this simple while/member-Core body is obj 117
       (one callee push/pop short). nc via __fastcall
       Trim0049B8F0: fastcall second arg n homes in edx, orig
       nc=edx (mov edx,4/dec edx/test edx), ecx untouched. */
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    /* B20R36: nc declared before ia (fastcall Trim B20R35 inert:
       obj nc=ecx/ia=edx vs orig nc=edx/ia=esi, ecx untouched,
       size 119 equal). Orig birth order is na=edi trim, then
       nc=edx trim, then ia=esi scan; declaring counters in
       that order (na/nc/ia/ic) should claim edx for nc before
       ia, freeing esi as ia's callee home. */
    /* B20R42: restore R35 twin decl/o form (ia register before nc,
       o register declared early, assigned late: that form proved
       ia=esi/size 119 on twin; late oo B20R39 displaced ia to edx,
       explicit walk B20R41 emitted lea eax,[ebx+0xc] BEFORE mov
       ecx,4 vs orig mov edx,4 / lea eax,[ebx+0xc] at +0x21) plus
       explicit nc walk with nc=4 assigned BEFORE p=bb+3, matching
       orig birth order mov edx,4 then lea; na back to inline
       for-loop trim (orig mov edi,4/lea eax,[ebp+0xc] walk). */
    register unsigned int ia;
    register unsigned int nc;
    register unsigned int ic;
    /* B20R44: register nc/ic + member Core below on no-o body (R43 no-o obj 117 vs orig 119, missing push/pop esi; member Core on o-bearing bodies R41/R42 regressed 124 push ecx, register-all with late oo R40 inert). Orig ecx never written across trims/scans/call = this preserved in ecx for member core, nc=edx ia=esi; register counters raise ia to callee esi (+2) while live this reserves ecx. Explicit na walk mirrors orig mov edi,4/lea eax,[ebp+0xc] cmp/dec/sub/test/ja. */
    {
        unsigned int *p;
        na = 4;
        p = aa + 3;
    trimA0049B8F0:
        if (*p == 0) {
            na--;
            p--;
            if (na > 0)
                goto trimA0049B8F0;
        }
    }
    bb = b;
    {
        unsigned int *p;
        nc = 4;
        p = bb + 3;
    trim0049B8F0:
        if (*p == 0) {
            nc--;
            p--;
            if (nc > 0)
                goto trim0049B8F0;
        }
    }
    for (ia = 0; ia < na && aa[ia] == 0; ia++)
        ;
    for (ic = 0; ic < nc && bb[ic] == 0; ic++)
        ;
    Core(aa, bb, out, ia, na, ic, nc); /* B20R44: member core, this in ecx untouched as orig, out direct */
}

struct CUnk0049B970 {
    int Wrap(unsigned int *a, unsigned int *b,
             unsigned int *volatile out);
    /* B20R41: core is a member function (register hints on all
       counters B20R40 inert: obj nc=ecx/ia=edx vs orig nc=edx/
       ia=esi, size 119). Orig ecx is never written yet never
       allocated across both trims, both scans and the 7-arg call
       push sequence -- incoming this in ecx is forwarded live to
       the core call, reserving ecx so nc takes edx and ia esi.
       Member Core on the current 119 body is untried (prior member
       Core attempts were on the old 115/124 bodies). */
    int Core(unsigned int *a, unsigned int *b,
             unsigned int *out, unsigned int ia,
             unsigned int na, unsigned int ic,
             unsigned int nc);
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
    /* B20R31: asm-faithful birth order (orig: a=ebp, na=edi=3 trim,
       b=ebx loaded only after a-trim, nc=edx=3 trim, ia=esi=0 scan,
       ic=eax=0 scan, out loaded into eax at call; JA/JBE/JC =
       unsigned counters, not signed nc/ia; ecx never touched).
       Prior body birthed self/ia/ic before the trims plus o/self
       comma tricks, obj 115 vs orig 119. Params used directly. */
    /* B20R33: ia born (zeroed) before both trims, twin of
       0x0049b8f0 (register ia born after nc trim B20R32 inert,
       obj 117 vs orig 119 = missing push/pop esi; orig pushes
       ebx/ebp/esi/edi at entry, xor esi,esi after nc trim).
       Live range spanning both trims should claim callee esi
       (+2); zeroing sinks to first use at the scan. */
    /* R34W21: all-inline for-loop form, counters declared in
       orig home order na/ia/nc/ic, aa/bb aliases, o local
       (simple while/Trim-helper body obj 115 vs orig 119;
       orig pushes ebx/ebp/esi/edi, a=ebp na=edi nc=edx
       ia=esi ic=eax, ecx untouched, b loaded only after
       a-trim, out mov eax,[esp+0x24] mid-push). For-loop
       trims strength-reduce to orig lea/cmp/dec/test/ja
       walking form; declaring the four counters up front
       in home order plus aa/bb/o claimants should claim
       the four callee homes (+4 push/pop) while bb=b and
       o=out assignments still schedule after a-trim / at
       call. Twin 0x0049b8f0 gets member-Core instead. */
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    /* B20R36: register hint on nc, not ia (static fastcall Trim
       B20R35 inert: obj nc=ecx/ia=edx vs orig nc=edx/ia=esi,
       ecx untouched, size 119 equal). Orig nc=edx is the
       volatile-home trim counter and ia=esi the callee home
       live across the ic scan to the call push; hinting nc
       raises its allocation priority for edx while unhinted
       ia falls to callee esi. Twin 0x0049b8f0 A/B decl order. */
    /* B20R40: register hint on all counters ia/nc/ic (late oo B20R39 inert: obj nc=ecx/ia=edx vs orig nc=edx/ia=esi, ecx untouched, size 119; hints were only ever on nc alone B20R36 or ia alone). Orig homes na=edi/nc=edx/ia=esi/ic=eax: raising ia+ic priority alongside nc should claim callee esi for ia (live across ic scan to call push) before late oo can, pushing nc to edx and ic to eax. Twin 0x0049b8f0 gets symmetric-trim axis instead. */
    /* B20R42: member Core kept but on restored R35 decl/o form
       (member Core B20R41 on register-all+late-oo body regressed
       obj 124, push ecx at +0x0 vs orig push ebx, ecx untouched:
       allocator saved this and homed nc in ecx). R35 form proved
       ia=esi/na=edi/ic=eax/size 119 with only nc=ecx wrong;
       plain nc/ic + early-declared o assigned late removes the
       register-all/late-oo pressure that displaced ia to edx
       (B20R39/R40), so live this in ecx for Core should now
       reserve ecx, seating nc=edx as orig mov edx,3/dec edx. */
    register unsigned int ia;
    register unsigned int nc;
    register unsigned int ic;
    /* B20R44: register nc/ic + member Core below on no-o body (R43 no-o obj 117 vs orig 119, missing push/pop esi; member Core on o-bearing bodies R41/R42 regressed 124 push ecx, register-all with late oo R40 inert). Orig ecx never written across trims/scans/call = this preserved in ecx for member core, nc=edx ia=esi; register counters raise ia to callee esi (+2) while live this reserves ecx. Explicit na walk mirrors orig mov edi,3/lea eax,[ebp+0x8] cmp/dec/sub/test/ja. */
    {
        unsigned int *p;
        na = 3;
        p = aa + 2;
    trimA0049B970:
        if (*p == 0) {
            na--;
            p--;
            if (na > 0)
                goto trimA0049B970;
        }
    }
    bb = b;
    {
        unsigned int *p;
        nc = 3; /* B20R44: explicit nc walk, orig mov edx,3/lea eax,[ebx+8] cmp/dec/sub/test/ja, symmetric with na walk */
        p = bb + 2;
    trim0049B970:
        if (*p == 0) {
            nc--;
            p--;
            if (nc > 0)
                goto trim0049B970;
        }
    }
    for (ia = 0; ia < na && aa[ia] == 0; ia++)
        ;
    for (ic = 0; ic < nc && bb[ic] == 0; ic++)
        ;
    /* B20R43: free Helper core again (member Core R41 and R42 both regressed obj 124, push ecx at +0x0 vs orig push ebx: allocator saves this on stack instead of reserving ecx) plus out direct/no o per decl note, on the R35 decl form that proved ia=esi/size 119. */
    return Core(aa, bb, out, ia, na, ic, nc); /* B20R44: member core, this in ecx untouched as orig, out direct */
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
