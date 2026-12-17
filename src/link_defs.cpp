// Link-only definitions (not units, never byte-compared).
// Symbols the reconstructions declare but no TU defines because
// orig inlined them or they are static in their home TU.
// Bodies follow orig asm / upstream behaviour; see
// docs/matching-notes.md link trial v7.
#include <string.h>
#include <stdlib.h>

void *operator new(unsigned int size);
void operator delete(void *p);

// ---- trivial element ctors: orig 0x45b730 is mov eax,ecx / ret ----
struct CElem0045B730 { int m_0; int m_4; CElem0045B730(); };
CElem0045B730::CElem0045B730() {}
struct CElem0045C990 { int m_0; CElem0045C990(); ~CElem0045C990(); };
CElem0045C990::CElem0045C990() {}
CElem0045C990::~CElem0045C990() {}
struct CElem0045CA80 { int m_0; CElem0045CA80(); };
CElem0045CA80::CElem0045CA80() {}

// ---- DS_Queue<void*> ctor/dtor (upstream DS_Queue.h) ----
struct CQueue0045D840 {
    void **m_0;
    unsigned int m_4, m_8, m_c;
    CQueue0045D840();
    ~CQueue0045D840();
};
CQueue0045D840::CQueue0045D840()
{
    m_c = 16;
    m_0 = new void *[m_c];
    m_4 = 0;
    m_8 = 0;
}
CQueue0045D840::~CQueue0045D840()
{
    if (m_c > 0)
        delete[] m_0;
}

// ---- RemoteSystemStruct ctor/dtor: caller (0x459b40 Startup)
// zero/initialises fields after array-new; orig ctor/dtor are
// inlined member construction of the ReliabilityLayer etc.,
// which the reconstruction's other TUs model separately.
// Zero the block so no field starts as heap garbage.
struct CRemote00459B40 {
    char _pad[0xcb8];
    CRemote00459B40();
    ~CRemote00459B40();
};
CRemote00459B40::CRemote00459B40() { memset(this, 0, sizeof(*this)); }
CRemote00459B40::~CRemote00459B40() {}

// ---- sqlite randomByte (0x412c40, static in sqlite3.c):
// same shared PRNG via exported sqlite3_randomness ----
extern "C" void sqlite3_randomness(int n, void *buf);
unsigned char Helper00412DE1()
{
    unsigned char b;
    sqlite3_randomness(1, &b);
    return b;
}

// ---- register-arg thunks (eax = this in orig) ----
__declspec(naked) void Target_0040A330()
{
    __asm { inc word ptr [eax + 0x16] }
    __asm { ret }
}
__declspec(naked) void Target_0040A5F0()
{
    __asm { movsx eax, word ptr [eax + 0x16] }
    __asm { ret }
}

// ---- reverse string in place (0x4039b0) ----
void Helper004039B0_37A(char *s, int n)
{
    int i = 0;
    n--;
    while (i < n) {
        char t = s[i];
        s[i] = s[n];
        s[n] = t;
        i++;
        n--;
    }
}

// ---- sqlite3Dequote (0x4083a0) ----
void Helper004083A0(void *p)
{
    char *z = (char *)p;
    char quote;
    int i, j;
    if (z == 0)
        return;
    quote = z[0];
    switch (quote) {
    case '\'': break;
    case '"': break;
    case '`': break;
    case '[': quote = ']'; break;
    default: return;
    }
    for (i = 1, j = 0; z[i]; i++) {
        if (z[i] == quote) {
            if (z[i + 1] == quote) {
                z[j++] = quote;
                i++;
            } else {
                break;
            }
        } else {
            z[j++] = z[i];
        }
    }
    z[j] = 0;
}

// Dummy-caller helper (sqlite pager dummies in smallfuncs20,
// sole callers are dummy reconstructions, real pager is in
// sqlite3.c): fail closed with null.
void *Helper004047D0() { return 0; }

// ---- LZMA match-finder table entries (smallfuncs13 table):
// orig bodies at 0x48a830 / 0x48a840 / 0x48acf0, declared
// void() by the table TU, real args on stack.
__declspec(naked) void Helper0048A830()
{
    __asm { mov eax, dword ptr [esp + 4] }
    __asm { mov eax, dword ptr [eax] }
    __asm { ret }
}
__declspec(naked) void Helper0048A840()
{
    __asm { mov ecx, dword ptr [esp + 4] }
    __asm { mov eax, dword ptr [ecx + 0xc] }
    __asm { sub eax, dword ptr [ecx + 4] }
    __asm { ret }
}
struct CUnk0048ACA0;
void Func0048ACA0(CUnk0048ACA0 *p, int v);
__declspec(naked) void Helper0048ACF0()
{
    __asm { mov eax, dword ptr [esp + 4] }
    __asm { push 1 }
    __asm { push eax }
    __asm { call Func0048ACA0 }
    __asm { add esp, 8 }
    __asm { ret }
}
