; FUN_00402b20 @ 0x00402b20, 72 bytes
00402b20  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402b26  85 c0                    test eax, eax
00402b28  56                       push esi
00402b29  75 06                    jne 0x402b31
00402b2b  32 c0                    xor al, al
00402b2d  5e                       pop esi
00402b2e  c2 10 00                 ret 0x10
00402b31  6a 00                    push 0
00402b33  83 ec 08                 sub esp, 8
00402b36  40                       inc eax
00402b37  8b 30                    mov esi, dword ptr [eax]
00402b39  66 8b 40 04              mov ax, word ptr [eax + 4]
00402b3d  8b d4                    mov edx, esp
00402b3f  89 32                    mov dword ptr [edx], esi
00402b41  66 89 42 04              mov word ptr [edx + 4], ax
00402b45  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00402b49  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00402b4d  52                       push edx
00402b4e  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
00402b52  50                       push eax
00402b53  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00402b57  52                       push edx
00402b58  50                       push eax
00402b59  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402b5f  e8 1c 48 00 00           call 0x407380
00402b64  5e                       pop esi
00402b65  c2 10 00                 ret 0x10
