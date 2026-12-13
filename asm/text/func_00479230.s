; FUN_00479230 @ 0x00479230, 253 bytes
00479230  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479235  8b 50 08                 mov    edx,DWORD PTR [eax+0x8]
00479238  83 ec 34                 sub    esp,0x34
0047923b  85 d2                    test   edx,edx
0047923d  56                       push   esi
0047923e  57                       push   edi
0047923f  0f 84 e0 00 00 00        je     0x479325
00479245  8b 44 24 44              mov    eax,DWORD PTR [esp+0x44]
00479249  66 8b 48 04              mov    cx,WORD PTR [eax+0x4]
0047924d  66 81 f9 e8 03           cmp    cx,0x3e8
00479252  0f 83 cd 00 00 00        jae    0x479325
00479258  0f b7 f1                 movzx  esi,cx
0047925b  8b bc b2 e4 4d 02 00     mov    edi,DWORD PTR [edx+esi*4+0x24de4]
00479262  85 ff                    test   edi,edi
00479264  0f 84 bb 00 00 00        je     0x479325
0047926a  66 81 f9 e8 03           cmp    cx,0x3e8
0047926f  72 04                    jb     0x479275
00479271  33 c9                    xor    ecx,ecx
00479273  eb 0a                    jmp    0x47927f
00479275  0f b7 c9                 movzx  ecx,cx
00479278  8b 8c 8a 84 5d 02 00     mov    ecx,DWORD PTR [edx+ecx*4+0x25d84]
0047927f  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
00479282  89 54 24 08              mov    DWORD PTR [esp+0x8],edx
00479286  8b 50 10                 mov    edx,DWORD PTR [eax+0x10]
00479289  89 54 24 0c              mov    DWORD PTR [esp+0xc],edx
0047928d  8b 50 14                 mov    edx,DWORD PTR [eax+0x14]
00479290  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
00479294  8b 50 18                 mov    edx,DWORD PTR [eax+0x18]
00479297  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
0047929b  8b 50 1c                 mov    edx,DWORD PTR [eax+0x1c]
0047929e  0f b6 78 3a              movzx  edi,BYTE PTR [eax+0x3a]
004792a2  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
004792a6  8b 50 20                 mov    edx,DWORD PTR [eax+0x20]
004792a9  89 54 24 1c              mov    DWORD PTR [esp+0x1c],edx
004792ad  8b 50 24                 mov    edx,DWORD PTR [eax+0x24]
004792b0  89 54 24 20              mov    DWORD PTR [esp+0x20],edx
004792b4  8b 50 28                 mov    edx,DWORD PTR [eax+0x28]
004792b7  89 54 24 24              mov    DWORD PTR [esp+0x24],edx
004792bb  8b 50 2c                 mov    edx,DWORD PTR [eax+0x2c]
004792be  89 54 24 28              mov    DWORD PTR [esp+0x28],edx
004792c2  8b 50 30                 mov    edx,DWORD PTR [eax+0x30]
004792c5  89 54 24 2c              mov    DWORD PTR [esp+0x2c],edx
004792c9  8b 50 34                 mov    edx,DWORD PTR [eax+0x34]
004792cc  89 54 24 30              mov    DWORD PTR [esp+0x30],edx
004792d0  8b 50 38                 mov    edx,DWORD PTR [eax+0x38]
004792d3  8b f2                    mov    esi,edx
004792d5  81 e6 ff 00 00 00        and    esi,0xff
004792db  c1 e6 10                 shl    esi,0x10
004792de  0b f7                    or     esi,edi
004792e0  0f b6 78 3e              movzx  edi,BYTE PTR [eax+0x3e]
004792e4  81 e2 00 ff 00 ff        and    edx,0xff00ff00
004792ea  0b f2                    or     esi,edx
004792ec  8b 50 3c                 mov    edx,DWORD PTR [eax+0x3c]
004792ef  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
004792f2  89 74 24 34              mov    DWORD PTR [esp+0x34],esi
004792f6  8b f2                    mov    esi,edx
004792f8  81 e6 ff 00 00 00        and    esi,0xff
004792fe  c1 e6 10                 shl    esi,0x10
00479301  81 e2 00 ff 00 ff        and    edx,0xff00ff00
00479307  0b f7                    or     esi,edi
00479309  0b f2                    or     esi,edx
0047930b  8d 54 24 08              lea    edx,[esp+0x8]
0047930f  52                       push   edx
00479310  50                       push   eax
00479311  89 74 24 40              mov    DWORD PTR [esp+0x40],esi
00479315  e8 16 ce 00 00           call   0x486130
0047931a  5f                       pop    edi
0047931b  b8 01 00 00 00           mov    eax,0x1
00479320  5e                       pop    esi
00479321  83 c4 34                 add    esp,0x34
00479324  c3                       ret
00479325  5f                       pop    edi
00479326  33 c0                    xor    eax,eax
00479328  5e                       pop    esi
00479329  83 c4 34                 add    esp,0x34
0047932c  c3                       ret
