; FUN_004726b0 @ 0x004726b0, 283 bytes
004726b0  51                       push   ecx
004726b1  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004726b6  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004726b9  85 c9                    test   ecx,ecx
004726bb  53                       push   ebx
004726bc  56                       push   esi
004726bd  0f 84 02 01 00 00        je     0x4727c5
004726c3  8b 5c 24 14              mov    ebx,DWORD PTR [esp+0x14]
004726c7  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
004726cb  66 3d d0 07              cmp    ax,0x7d0
004726cf  0f 83 f0 00 00 00        jae    0x4727c5
004726d5  0f b7 d0                 movzx  edx,ax
004726d8  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
004726df  85 f6                    test   esi,esi
004726e1  0f 84 de 00 00 00        je     0x4727c5
004726e7  66 3d d0 07              cmp    ax,0x7d0
004726eb  72 04                    jb     0x4726f1
004726ed  33 c9                    xor    ecx,ecx
004726ef  eb 0a                    jmp    0x4726fb
004726f1  0f b7 c0                 movzx  eax,ax
004726f4  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
004726fb  57                       push   edi
004726fc  e8 bf 72 01 00           call   0x4899c0
00472701  8b 53 08                 mov    edx,DWORD PTR [ebx+0x8]
00472704  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
00472708  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047270c  51                       push   ecx
0047270d  52                       push   edx
0047270e  57                       push   edi
0047270f  8b f0                    mov    esi,eax
00472711  e8 ea 09 f9 ff           call   0x403100
00472716  0f be 06                 movsx  eax,BYTE PTR [esi]
00472719  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
0047271d  8d 54 24 18              lea    edx,[esp+0x18]
00472721  89 01                    mov    DWORD PTR [ecx],eax
00472723  8b 43 0c                 mov    eax,DWORD PTR [ebx+0xc]
00472726  52                       push   edx
00472727  50                       push   eax
00472728  57                       push   edi
00472729  e8 d2 09 f9 ff           call   0x403100
0047272e  0f be 4e 01              movsx  ecx,BYTE PTR [esi+0x1]
00472732  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
00472736  8d 44 24 24              lea    eax,[esp+0x24]
0047273a  89 0a                    mov    DWORD PTR [edx],ecx
0047273c  8b 4b 10                 mov    ecx,DWORD PTR [ebx+0x10]
0047273f  50                       push   eax
00472740  51                       push   ecx
00472741  57                       push   edi
00472742  e8 b9 09 f9 ff           call   0x403100
00472747  0f be 56 02              movsx  edx,BYTE PTR [esi+0x2]
0047274b  8b 44 24 30              mov    eax,DWORD PTR [esp+0x30]
0047274f  8d 4c 24 30              lea    ecx,[esp+0x30]
00472753  89 10                    mov    DWORD PTR [eax],edx
00472755  8b 53 14                 mov    edx,DWORD PTR [ebx+0x14]
00472758  51                       push   ecx
00472759  52                       push   edx
0047275a  57                       push   edi
0047275b  e8 a0 09 f9 ff           call   0x403100
00472760  0f be 46 03              movsx  eax,BYTE PTR [esi+0x3]
00472764  8b 4c 24 3c              mov    ecx,DWORD PTR [esp+0x3c]
00472768  8d 54 24 3c              lea    edx,[esp+0x3c]
0047276c  89 01                    mov    DWORD PTR [ecx],eax
0047276e  8b 43 18                 mov    eax,DWORD PTR [ebx+0x18]
00472771  52                       push   edx
00472772  50                       push   eax
00472773  57                       push   edi
00472774  e8 87 09 f9 ff           call   0x403100
00472779  0f be 4e 04              movsx  ecx,BYTE PTR [esi+0x4]
0047277d  8b 54 24 48              mov    edx,DWORD PTR [esp+0x48]
00472781  8d 44 24 48              lea    eax,[esp+0x48]
00472785  89 0a                    mov    DWORD PTR [edx],ecx
00472787  8b 4b 1c                 mov    ecx,DWORD PTR [ebx+0x1c]
0047278a  50                       push   eax
0047278b  51                       push   ecx
0047278c  57                       push   edi
0047278d  e8 6e 09 f9 ff           call   0x403100
00472792  0f be 56 05              movsx  edx,BYTE PTR [esi+0x5]
00472796  8b 44 24 54              mov    eax,DWORD PTR [esp+0x54]
0047279a  83 c4 48                 add    esp,0x48
0047279d  8d 4c 24 0c              lea    ecx,[esp+0xc]
004727a1  89 10                    mov    DWORD PTR [eax],edx
004727a3  8b 53 20                 mov    edx,DWORD PTR [ebx+0x20]
004727a6  51                       push   ecx
004727a7  52                       push   edx
004727a8  57                       push   edi
004727a9  e8 52 09 f9 ff           call   0x403100
004727ae  0f be 46 06              movsx  eax,BYTE PTR [esi+0x6]
004727b2  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
004727b6  83 c4 0c                 add    esp,0xc
004727b9  5f                       pop    edi
004727ba  5e                       pop    esi
004727bb  89 01                    mov    DWORD PTR [ecx],eax
004727bd  b8 01 00 00 00           mov    eax,0x1
004727c2  5b                       pop    ebx
004727c3  59                       pop    ecx
004727c4  c3                       ret
004727c5  5e                       pop    esi
004727c6  33 c0                    xor    eax,eax
004727c8  5b                       pop    ebx
004727c9  59                       pop    ecx
004727ca  c3                       ret
