; FUN_00472d30 @ 0x00472d30, 146 bytes
00472d30  51                       push   ecx
00472d31  55                       push   ebp
00472d32  8b 6c 24 10              mov    ebp,DWORD PTR [esp+0x10]
00472d36  8a 45 08                 mov    al,BYTE PTR [ebp+0x8]
00472d39  3c 0d                    cmp    al,0xd
00472d3b  88 44 24 10              mov    BYTE PTR [esp+0x10],al
00472d3f  73 7c                    jae    0x472dbd
00472d41  66 8b 45 04              mov    ax,WORD PTR [ebp+0x4]
00472d45  66 3d e8 03              cmp    ax,0x3e8
00472d49  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472d4f  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472d52  73 69                    jae    0x472dbd
00472d54  0f b7 c0                 movzx  eax,ax
00472d57  8b 94 81 e4 4d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x24de4]
00472d5e  85 d2                    test   edx,edx
00472d60  74 5b                    je     0x472dbd
00472d62  53                       push   ebx
00472d63  8b 5c 24 10              mov    ebx,DWORD PTR [esp+0x10]
00472d67  56                       push   esi
00472d68  8b b4 81 84 5d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x25d84]
00472d6f  8b 45 0c                 mov    eax,DWORD PTR [ebp+0xc]
00472d72  57                       push   edi
00472d73  8d 54 24 10              lea    edx,[esp+0x10]
00472d77  52                       push   edx
00472d78  50                       push   eax
00472d79  53                       push   ebx
00472d7a  e8 81 03 f9 ff           call   0x403100
00472d7f  0f b6 7c 24 28           movzx  edi,BYTE PTR [esp+0x28]
00472d84  0f b6 8c 37 68 30 00 00  movzx  ecx,BYTE PTR [edi+esi*1+0x3068]
00472d8c  8b 54 24 1c              mov    edx,DWORD PTR [esp+0x1c]
00472d90  8d 44 24 1c              lea    eax,[esp+0x1c]
00472d94  89 0a                    mov    DWORD PTR [edx],ecx
00472d96  8b 4d 10                 mov    ecx,DWORD PTR [ebp+0x10]
00472d99  50                       push   eax
00472d9a  51                       push   ecx
00472d9b  53                       push   ebx
00472d9c  e8 5f 03 f9 ff           call   0x403100
00472da1  0f bf 94 be 34 30 00 00  movsx  edx,WORD PTR [esi+edi*4+0x3034]
00472da9  8b 44 24 28              mov    eax,DWORD PTR [esp+0x28]
00472dad  83 c4 18                 add    esp,0x18
00472db0  5f                       pop    edi
00472db1  5e                       pop    esi
00472db2  5b                       pop    ebx
00472db3  89 10                    mov    DWORD PTR [eax],edx
00472db5  b8 01 00 00 00           mov    eax,0x1
00472dba  5d                       pop    ebp
00472dbb  59                       pop    ecx
00472dbc  c3                       ret
00472dbd  33 c0                    xor    eax,eax
00472dbf  5d                       pop    ebp
00472dc0  59                       pop    ecx
00472dc1  c3                       ret
