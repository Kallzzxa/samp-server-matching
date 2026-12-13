; FUN_00472a00 @ 0x00472a00, 206 bytes
00472a00  51                       push   ecx
00472a01  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472a06  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00472a09  85 c9                    test   ecx,ecx
00472a0b  53                       push   ebx
00472a0c  56                       push   esi
00472a0d  0f 84 b5 00 00 00        je     0x472ac8
00472a13  8b 5c 24 14              mov    ebx,DWORD PTR [esp+0x14]
00472a17  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
00472a1b  66 3d d0 07              cmp    ax,0x7d0
00472a1f  0f 83 a3 00 00 00        jae    0x472ac8
00472a25  0f b7 d0                 movzx  edx,ax
00472a28  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
00472a2f  85 f6                    test   esi,esi
00472a31  0f 84 91 00 00 00        je     0x472ac8
00472a37  66 3d d0 07              cmp    ax,0x7d0
00472a3b  72 04                    jb     0x472a41
00472a3d  33 c9                    xor    ecx,ecx
00472a3f  eb 0a                    jmp    0x472a4b
00472a41  0f b7 c0                 movzx  eax,ax
00472a44  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
00472a4b  57                       push   edi
00472a4c  e8 6f 6f 01 00           call   0x4899c0
00472a51  8b 53 08                 mov    edx,DWORD PTR [ebx+0x8]
00472a54  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
00472a58  8d 4c 24 0c              lea    ecx,[esp+0xc]
00472a5c  51                       push   ecx
00472a5d  52                       push   edx
00472a5e  57                       push   edi
00472a5f  8b f0                    mov    esi,eax
00472a61  e8 9a 06 f9 ff           call   0x403100
00472a66  0f be 46 0c              movsx  eax,BYTE PTR [esi+0xc]
00472a6a  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
00472a6e  8d 54 24 18              lea    edx,[esp+0x18]
00472a72  89 01                    mov    DWORD PTR [ecx],eax
00472a74  8b 43 0c                 mov    eax,DWORD PTR [ebx+0xc]
00472a77  52                       push   edx
00472a78  50                       push   eax
00472a79  57                       push   edi
00472a7a  e8 81 06 f9 ff           call   0x403100
00472a7f  0f be 4e 0d              movsx  ecx,BYTE PTR [esi+0xd]
00472a83  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
00472a87  8d 44 24 24              lea    eax,[esp+0x24]
00472a8b  89 0a                    mov    DWORD PTR [edx],ecx
00472a8d  8b 4b 10                 mov    ecx,DWORD PTR [ebx+0x10]
00472a90  50                       push   eax
00472a91  51                       push   ecx
00472a92  57                       push   edi
00472a93  e8 68 06 f9 ff           call   0x403100
00472a98  0f be 56 0e              movsx  edx,BYTE PTR [esi+0xe]
00472a9c  8b 44 24 30              mov    eax,DWORD PTR [esp+0x30]
00472aa0  8d 4c 24 30              lea    ecx,[esp+0x30]
00472aa4  89 10                    mov    DWORD PTR [eax],edx
00472aa6  8b 53 14                 mov    edx,DWORD PTR [ebx+0x14]
00472aa9  51                       push   ecx
00472aaa  52                       push   edx
00472aab  57                       push   edi
00472aac  e8 4f 06 f9 ff           call   0x403100
00472ab1  0f be 46 0f              movsx  eax,BYTE PTR [esi+0xf]
00472ab5  8b 4c 24 3c              mov    ecx,DWORD PTR [esp+0x3c]
00472ab9  83 c4 30                 add    esp,0x30
00472abc  5f                       pop    edi
00472abd  5e                       pop    esi
00472abe  89 01                    mov    DWORD PTR [ecx],eax
00472ac0  b8 01 00 00 00           mov    eax,0x1
00472ac5  5b                       pop    ebx
00472ac6  59                       pop    ecx
00472ac7  c3                       ret
00472ac8  5e                       pop    esi
00472ac9  33 c0                    xor    eax,eax
00472acb  5b                       pop    ebx
00472acc  59                       pop    ecx
00472acd  c3                       ret
