; FUN_00473950 @ 0x00473950, 94 bytes
00473950  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00473955  83 ec 08                 sub    esp,0x8
00473958  56                       push   esi
00473959  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
0047395c  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
00473960  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00473963  8b 16                    mov    edx,DWORD PTR [esi]
00473965  51                       push   ecx
00473966  8d 44 24 08              lea    eax,[esp+0x8]
0047396a  50                       push   eax
0047396b  8b ce                    mov    ecx,esi
0047396d  ff 92 ec 00 00 00        call   DWORD PTR [edx+0xec]
00473973  8b 4c 24 04              mov    ecx,DWORD PTR [esp+0x4]
00473977  8b 16                    mov    edx,DWORD PTR [esi]
00473979  83 ec 08                 sub    esp,0x8
0047397c  8b c4                    mov    eax,esp
0047397e  89 08                    mov    DWORD PTR [eax],ecx
00473980  66 8b 4c 24 10           mov    cx,WORD PTR [esp+0x10]
00473985  66 89 48 04              mov    WORD PTR [eax+0x4],cx
00473989  8b ce                    mov    ecx,esi
0047398b  ff 92 90 00 00 00        call   DWORD PTR [edx+0x90]
00473991  85 c0                    test   eax,eax
00473993  74 12                    je     0x4739a7
00473995  05 f8 02 00 00           add    eax,0x2f8
0047399a  74 0b                    je     0x4739a7
0047399c  8b 80 24 01 00 00        mov    eax,DWORD PTR [eax+0x124]
004739a2  5e                       pop    esi
004739a3  83 c4 08                 add    esp,0x8
004739a6  c3                       ret
004739a7  33 c0                    xor    eax,eax
004739a9  5e                       pop    esi
004739aa  83 c4 08                 add    esp,0x8
004739ad  c3                       ret
