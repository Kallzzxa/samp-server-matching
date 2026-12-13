; FUN_00481ac0 @ 0x00481ac0, 162 bytes
00481ac0  8b 15 08 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc408
00481ac6  56                       push   esi
00481ac7  8b 74 24 0c              mov    esi,DWORD PTR [esp+0xc]
00481acb  8b 4e 04                 mov    ecx,DWORD PTR [esi+0x4]
00481ace  8d 41 ff                 lea    eax,[ecx-0x1]
00481ad1  3b c2                    cmp    eax,edx
00481ad3  73 0d                    jae    0x481ae2
00481ad5  8b 15 04 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc404
00481adb  8b 04 82                 mov    eax,DWORD PTR [edx+eax*4]
00481ade  85 c0                    test   eax,eax
00481ae0  75 1b                    jne    0x481afd
00481ae2  a1 64 c4 4f 00           mov    eax,ds:0x4fc464
00481ae7  85 c0                    test   eax,eax
00481ae9  74 73                    je     0x481b5e
00481aeb  51                       push   ecx
00481aec  68 c4 eb 4b 00           push   0x4bebc4
00481af1  e8 aa 04 01 00           call   0x491fa0
00481af6  83 c4 08                 add    esp,0x8
00481af9  33 c0                    xor    eax,eax
00481afb  5e                       pop    esi
00481afc  c3                       ret
00481afd  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
00481b00  85 c9                    test   ecx,ecx
00481b02  7c 40                    jl     0x481b44
00481b04  8b 50 04                 mov    edx,DWORD PTR [eax+0x4]
00481b07  3b ca                    cmp    ecx,edx
00481b09  7d 39                    jge    0x481b44
00481b0b  57                       push   edi
00481b0c  8b 78 10                 mov    edi,DWORD PTR [eax+0x10]
00481b0f  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00481b12  47                       inc    edi
00481b13  0f af fa                 imul   edi,edx
00481b16  8b 56 0c                 mov    edx,DWORD PTR [esi+0xc]
00481b19  03 f9                    add    edi,ecx
00481b1b  8b 04 b8                 mov    eax,DWORD PTR [eax+edi*4]
00481b1e  85 c0                    test   eax,eax
00481b20  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
00481b23  5f                       pop    edi
00481b24  51                       push   ecx
00481b25  74 03                    je     0x481b2a
00481b27  50                       push   eax
00481b28  eb 05                    jmp    0x481b2f
00481b2a  68 04 64 4b 00           push   0x4b6404
00481b2f  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
00481b33  52                       push   edx
00481b34  50                       push   eax
00481b35  e8 76 e1 fe ff           call   0x46fcb0
00481b3a  83 c4 10                 add    esp,0x10
00481b3d  b8 01 00 00 00           mov    eax,0x1
00481b42  5e                       pop    esi
00481b43  c3                       ret
00481b44  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
00481b47  8b 56 0c                 mov    edx,DWORD PTR [esi+0xc]
00481b4a  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00481b4e  51                       push   ecx
00481b4f  68 04 64 4b 00           push   0x4b6404
00481b54  52                       push   edx
00481b55  50                       push   eax
00481b56  e8 55 e1 fe ff           call   0x46fcb0
00481b5b  83 c4 10                 add    esp,0x10
00481b5e  33 c0                    xor    eax,eax
00481b60  5e                       pop    esi
00481b61  c3                       ret
