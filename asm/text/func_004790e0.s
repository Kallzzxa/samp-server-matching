; FUN_004790e0 @ 0x004790e0, 221 bytes
004790e0  51                       push   ecx
004790e1  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004790e6  85 c0                    test   eax,eax
004790e8  0f 84 cb 00 00 00        je     0x4791b9
004790ee  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004790f1  85 c9                    test   ecx,ecx
004790f3  0f 84 c0 00 00 00        je     0x4791b9
004790f9  53                       push   ebx
004790fa  8b 5c 24 10              mov    ebx,DWORD PTR [esp+0x10]
004790fe  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
00479102  66 3d d0 07              cmp    ax,0x7d0
00479106  56                       push   esi
00479107  0f 83 a6 00 00 00        jae    0x4791b3
0047910d  0f b7 d0                 movzx  edx,ax
00479110  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
00479117  85 f6                    test   esi,esi
00479119  0f 84 94 00 00 00        je     0x4791b3
0047911f  66 3d d0 07              cmp    ax,0x7d0
00479123  72 04                    jb     0x479129
00479125  33 f6                    xor    esi,esi
00479127  eb 0a                    jmp    0x479133
00479129  0f b7 c0                 movzx  eax,ax
0047912c  8b b4 81 54 3f 00 00     mov    esi,DWORD PTR [ecx+eax*4+0x3f54]
00479133  8b 53 08                 mov    edx,DWORD PTR [ebx+0x8]
00479136  57                       push   edi
00479137  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
0047913b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047913f  51                       push   ecx
00479140  52                       push   edx
00479141  57                       push   edi
00479142  e8 b9 9f f8 ff           call   0x403100
00479147  8b 86 ae 00 00 00        mov    eax,DWORD PTR [esi+0xae]
0047914d  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
00479151  8d 54 24 18              lea    edx,[esp+0x18]
00479155  89 01                    mov    DWORD PTR [ecx],eax
00479157  8b 43 0c                 mov    eax,DWORD PTR [ebx+0xc]
0047915a  52                       push   edx
0047915b  50                       push   eax
0047915c  57                       push   edi
0047915d  e8 9e 9f f8 ff           call   0x403100
00479162  8b 8e aa 00 00 00        mov    ecx,DWORD PTR [esi+0xaa]
00479168  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
0047916c  8d 44 24 24              lea    eax,[esp+0x24]
00479170  89 0a                    mov    DWORD PTR [edx],ecx
00479172  8b 4b 10                 mov    ecx,DWORD PTR [ebx+0x10]
00479175  50                       push   eax
00479176  51                       push   ecx
00479177  57                       push   edi
00479178  e8 83 9f f8 ff           call   0x403100
0047917d  0f b6 96 b2 00 00 00     movzx  edx,BYTE PTR [esi+0xb2]
00479184  8b 44 24 30              mov    eax,DWORD PTR [esp+0x30]
00479188  8d 4c 24 30              lea    ecx,[esp+0x30]
0047918c  89 10                    mov    DWORD PTR [eax],edx
0047918e  8b 53 14                 mov    edx,DWORD PTR [ebx+0x14]
00479191  51                       push   ecx
00479192  52                       push   edx
00479193  57                       push   edi
00479194  e8 67 9f f8 ff           call   0x403100
00479199  0f b6 86 b3 00 00 00     movzx  eax,BYTE PTR [esi+0xb3]
004791a0  8b 4c 24 3c              mov    ecx,DWORD PTR [esp+0x3c]
004791a4  83 c4 30                 add    esp,0x30
004791a7  5f                       pop    edi
004791a8  5e                       pop    esi
004791a9  89 01                    mov    DWORD PTR [ecx],eax
004791ab  b8 01 00 00 00           mov    eax,0x1
004791b0  5b                       pop    ebx
004791b1  59                       pop    ecx
004791b2  c3                       ret
004791b3  5e                       pop    esi
004791b4  33 c0                    xor    eax,eax
004791b6  5b                       pop    ebx
004791b7  59                       pop    ecx
004791b8  c3                       ret
004791b9  33 c0                    xor    eax,eax
004791bb  59                       pop    ecx
004791bc  c3                       ret
