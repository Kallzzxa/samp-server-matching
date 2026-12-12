; FUN_00405fb0 @ 0x00405fb0, 141 bytes
00405fb0  53                       push ebx
00405fb1  55                       push ebp
00405fb2  56                       push esi
00405fb3  8d a9 e9 07 00 00        lea ebp, [ecx + 0x7e9]
00405fb9  57                       push edi
00405fba  8b cd                    mov ecx, ebp
00405fbc  e8 9f eb ff ff           call 0x404b60
00405fc1  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00405fc5  83 c6 07                 add esi, 7
00405fc8  c1 fe 03                 sar esi, 3
00405fcb  56                       push esi
00405fcc  8b d8                    mov ebx, eax
00405fce  e8 54 e8 01 00           call 0x424827
00405fd3  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00405fd7  89 43 21                 mov dword ptr [ebx + 0x21], eax
00405fda  8b ce                    mov ecx, esi
00405fdc  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00405fe0  8b f8                    mov edi, eax
00405fe2  8b c1                    mov eax, ecx
00405fe4  c1 e9 02                 shr ecx, 2
00405fe7  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405fe9  8b c8                    mov ecx, eax
00405feb  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
00405fef  83 e1 03                 and ecx, 3
00405ff2  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00405ff4  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00405ff8  89 0b                    mov dword ptr [ebx], ecx
00405ffa  8a 4c 24 28              mov cl, byte ptr [esp + 0x28]
00405ffe  89 53 04                 mov dword ptr [ebx + 4], edx
00406001  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00406005  89 43 08                 mov dword ptr [ebx + 8], eax
00406008  66 8b 44 24 30           mov ax, word ptr [esp + 0x30]
0040600d  88 4b 0c                 mov byte ptr [ebx + 0xc], cl
00406010  8a 4c 24 34              mov cl, byte ptr [esp + 0x34]
00406014  89 53 0d                 mov dword ptr [ebx + 0xd], edx
00406017  8b 54 24 38              mov edx, dword ptr [esp + 0x38]
0040601b  66 89 43 11              mov word ptr [ebx + 0x11], ax
0040601f  88 4b 13                 mov byte ptr [ebx + 0x13], cl
00406022  83 c4 04                 add esp, 4
00406025  8b cd                    mov ecx, ebp
00406027  89 53 14                 mov dword ptr [ebx + 0x14], edx
0040602a  c7 43 25 00 00 00 00     mov dword ptr [ebx + 0x25], 0
00406031  e8 6a eb ff ff           call 0x404ba0
00406036  5f                       pop edi
00406037  5e                       pop esi
00406038  5d                       pop ebp
00406039  5b                       pop ebx
0040603a  c2 24 00                 ret 0x24
