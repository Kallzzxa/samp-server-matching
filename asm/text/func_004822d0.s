; FUN_004822d0 @ 0x004822d0, 93 bytes
004822d0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004822d4  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004822d7  a1 10 c4 4f 00           mov    eax,ds:0x4fc410
004822dc  56                       push   esi
004822dd  8d 71 ff                 lea    esi,[ecx-0x1]
004822e0  3b f0                    cmp    esi,eax
004822e2  73 0d                    jae    0x4822f1
004822e4  8b 15 0c c4 4f 00        mov    edx,DWORD PTR ds:0x4fc40c
004822ea  8b 04 b2                 mov    eax,DWORD PTR [edx+esi*4]
004822ed  85 c0                    test   eax,eax
004822ef  75 1b                    jne    0x48230c
004822f1  a1 64 c4 4f 00           mov    eax,ds:0x4fc464
004822f6  85 c0                    test   eax,eax
004822f8  74 0e                    je     0x482308
004822fa  51                       push   ecx
004822fb  68 1c ed 4b 00           push   0x4bed1c
00482300  e8 9b fc 00 00           call   0x491fa0
00482305  83 c4 08                 add    esp,0x8
00482308  33 c0                    xor    eax,eax
0048230a  5e                       pop    esi
0048230b  c3                       ret
0048230c  57                       push   edi
0048230d  50                       push   eax
0048230e  e8 cd 11 fb ff           call   0x4334e0
00482313  83 c4 04                 add    esp,0x4
00482316  56                       push   esi
00482317  b9 0c c4 4f 00           mov    ecx,0x4fc40c
0048231c  8b f8                    mov    edi,eax
0048231e  e8 3d fe ff ff           call   0x482160
00482323  33 c0                    xor    eax,eax
00482325  85 ff                    test   edi,edi
00482327  5f                       pop    edi
00482328  0f 94 c0                 sete   al
0048232b  5e                       pop    esi
0048232c  c3                       ret
