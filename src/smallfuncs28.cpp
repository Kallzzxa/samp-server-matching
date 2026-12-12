// Small leaf functions: thunks, getters, constant returns.
// Names encode the original address; call/data targets are placeholders (rename once identified).

__declspec(dllimport) void Import00407000();
void Thunk00407000() { Import00407000(); }

int Get00407DE0() { return 0; }

extern char g_004B2B94[];
void *Get00407EC0() { return g_004B2B94; }

int Get0040A100() { return 0x30; }

extern void Target_0040A330();
void Thunk0040B750() { Target_0040A330(); }

extern void Target_0040A5F0();
void Thunk0040B950() { Target_0040A5F0(); }

int Get0040CDA0() { return 0xd8; }

int Get0040E2B0() { return 0x28; }

extern void Target_0040EA60();
void Thunk0040EB30() { Target_0040EA60(); }

extern void Target_00410990();
void Thunk00410A20() { Target_00410990(); }

extern char g_004B6B84[];
void *Get004113C0() { return g_004B6B84; }

extern void Target_004126F0();
void Thunk004146E0() { Target_004126F0(); }

extern char g_004B2BB8[];
void *Get00417B60() { return g_004B2BB8; }

struct C0044D9E0 { int v; void Init(); };
void C0044D9E0::Init() { v = 0x0; }

void Nop0044E1B0() {}

extern void Target_0044E430();
void Thunk0044E6F0() { Target_0044E430(); }

extern char g_004BA988[];
struct C0044FAB0 { void *v; void Init(); };
void C0044FAB0::Init() { v = g_004BA988; }

extern void Target_004522A0();
void Thunk00453DD0() { Target_004522A0(); }

extern void Target_00454A20();
void Thunk00457600() { Target_00454A20(); }

extern void Target_0044E1B0();
void Thunk00463800() { Target_0044E1B0(); }

__declspec(dllimport) void Import0049F17C();
void Thunk0049F17C() { Import0049F17C(); }

__declspec(dllimport) void Import0049F182();
void Thunk0049F182() { Import0049F182(); }

__declspec(dllimport) void Import0049F188();
void Thunk0049F188() { Import0049F188(); }

__declspec(dllimport) void Import0049F18E();
void Thunk0049F18E() { Import0049F18E(); }

__declspec(dllimport) void Import0049F194();
void Thunk0049F194() { Import0049F194(); }

__declspec(dllimport) void Import0049F19A();
void Thunk0049F19A() { Import0049F19A(); }

__declspec(dllimport) void Import0049F1A0();
void Thunk0049F1A0() { Import0049F1A0(); }

__declspec(dllimport) void Import0049F1A6();
void Thunk0049F1A6() { Import0049F1A6(); }

__declspec(dllimport) void Import0049F1AC();
void Thunk0049F1AC() { Import0049F1AC(); }

__declspec(dllimport) void Import0049F1B2();
void Thunk0049F1B2() { Import0049F1B2(); }

__declspec(dllimport) void Import0049F1B8();
void Thunk0049F1B8() { Import0049F1B8(); }

__declspec(dllimport) void Import004B0944();
void Thunk004B0944() { Import004B0944(); }
