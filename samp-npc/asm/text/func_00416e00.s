; FUN_00416e00 @ 0x00416e00, 174 bytes
00416e00  53                       push ebx
00416e01  56                       push esi
00416e02  8b f1                    mov esi, ecx
00416e04  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00416e07  33 db                    xor ebx, ebx
00416e09  57                       push edi
00416e0a  c6 46 1e 0c              mov byte ptr [esi + 0x1e], 0xc
00416e0e  88 5e 1f                 mov byte ptr [esi + 0x1f], bl
00416e11  c6 46 20 0a              mov byte ptr [esi + 0x20], 0xa
00416e15  c6 46 3c 01              mov byte ptr [esi + 0x3c], 1
00416e19  88 5e 40                 mov byte ptr [esi + 0x40], bl
00416e1c  c7 46 34 6f 12 03 3c     mov dword ptr [esi + 0x34], 0x3c03126f
00416e23  89 5e 38                 mov dword ptr [esi + 0x38], ebx
00416e26  c7 46 0c 05 00 00 00     mov dword ptr [esi + 0xc], 5
00416e2d  e8 2e 29 00 00           call 0x419760
00416e32  8b ce                    mov ecx, esi
00416e34  e8 e7 fc ff ff           call 0x416b20
00416e39  8b ce                    mov ecx, esi
00416e3b  e8 30 fc ff ff           call 0x416a70
00416e40  33 c0                    xor eax, eax
00416e42  b9 11 00 00 00           mov ecx, 0x11
00416e47  bf a0 30 45 00           mov edi, 0x4530a0
00416e4c  f3 ab                    rep stosd dword ptr es:[edi], eax
00416e4e  b9 0f 00 00 00           mov ecx, 0xf
00416e53  bf f8 c2 44 00           mov edi, 0x44c2f8
00416e58  f3 ab                    rep stosd dword ptr es:[edi], eax
00416e5a  66 ab                    stosw word ptr es:[edi], ax
00416e5c  aa                       stosb byte ptr es:[edi], al
00416e5d  33 c0                    xor eax, eax
00416e5f  b9 68 42 00 00           mov ecx, 0x4268
00416e64  bf e8 30 45 00           mov edi, 0x4530e8
00416e69  f3 ab                    rep stosd dword ptr es:[edi], eax
00416e6b  b9 86 3d 00 00           mov ecx, 0x3d86
00416e70  bf b0 5d 46 00           mov edi, 0x465db0
00416e75  f3 ab                    rep stosd dword ptr es:[edi], eax
00416e77  b9 70 17 00 00           mov ecx, 0x1770
00416e7c  bf 38 c3 44 00           mov edi, 0x44c338
00416e81  f3 ab                    rep stosd dword ptr es:[edi], eax
00416e83  b9 e8 03 00 00           mov ecx, 0x3e8
00416e88  bf f8 20 45 00           mov edi, 0x4520f8
00416e8d  f3 ab                    rep stosd dword ptr es:[edi], eax
00416e8f  b9 d0 07 00 00           mov ecx, 0x7d0
00416e94  bf 70 3e 46 00           mov edi, 0x463e70
00416e99  f3 ab                    rep stosd dword ptr es:[edi], eax
00416e9b  b9 fa 00 00 00           mov ecx, 0xfa
00416ea0  bf 88 3a 46 00           mov edi, 0x463a88
00416ea5  f3 ab                    rep stosd dword ptr es:[edi], eax
00416ea7  5f                       pop edi
00416ea8  88 5e 3e                 mov byte ptr [esi + 0x3e], bl
00416eab  5e                       pop esi
00416eac  5b                       pop ebx
00416ead  c3                       ret
