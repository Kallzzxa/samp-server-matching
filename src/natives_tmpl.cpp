// Template-generated natives (local VC7.1 match; CI decides).

#pragma pack(push,1)
struct P00472CB0 { char z[0x3076]; unsigned short f; };
struct PP00472CB0 { char a[0x24de4]; int used[0x3e8]; P00472CB0 *pl[0x3e8]; char names[0x3e8][25];
 int Is(unsigned short i) { if (i >= 0x3e8) return 0; return used[i]; }
 P00472CB0 *At(unsigned short i) { if (i >= 0x3e8) return 0; return pl[i]; } };
struct NG00472CB0 { char x[0x8]; PP00472CB0 *pp; };
#pragma pack(pop)
extern NG00472CB0 *g_NG00472CB0;
int n_GetPlayerTargetPlayer(void *amx, int *params) { unsigned short id = (unsigned short)params[1]; PP00472CB0 *pp = g_NG00472CB0->pp; if (pp->Is(id)) { P00472CB0 *p = pp->At(id); return p->f; } return 0xffff; }

#pragma pack(push,1)
struct P00472CF0 { char z[0x3078]; unsigned short f; };
struct PP00472CF0 { char a[0x24de4]; int used[0x3e8]; P00472CF0 *pl[0x3e8]; char names[0x3e8][25];
 int Is(unsigned short i) { if (i >= 0x3e8) return 0; return used[i]; }
 P00472CF0 *At(unsigned short i) { if (i >= 0x3e8) return 0; return pl[i]; } };
struct NG00472CF0 { char x[0x8]; PP00472CF0 *pp; };
#pragma pack(pop)
extern NG00472CF0 *g_NG00472CF0;
int n_GetPlayerTargetActor(void *amx, int *params) { unsigned short id = (unsigned short)params[1]; PP00472CF0 *pp = g_NG00472CF0->pp; if (pp->Is(id)) { P00472CF0 *p = pp->At(id); return p->f; } return 0xffff; }
