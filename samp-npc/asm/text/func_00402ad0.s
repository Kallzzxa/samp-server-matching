; FUN_00402ad0 @ 0x00402ad0, 77 bytes
00402ad0  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402ad6  85 c0                    test eax, eax
00402ad8  56                       push esi
00402ad9  75 06                    jne 0x402ae1
00402adb  32 c0                    xor al, al
00402add  5e                       pop esi
00402ade  c2 14 00                 ret 0x14
00402ae1  6a 00                    push 0
00402ae3  83 ec 08                 sub esp, 8
00402ae6  40                       inc eax
00402ae7  8b 30                    mov esi, dword ptr [eax]
00402ae9  66 8b 40 04              mov ax, word ptr [eax + 4]
00402aed  8b d4                    mov edx, esp
00402aef  89 32                    mov dword ptr [edx], esi
00402af1  66 89 42 04              mov word ptr [edx + 4], ax
00402af5  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00402af9  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00402afd  52                       push edx
00402afe  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00402b02  50                       push eax
00402b03  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00402b07  52                       push edx
00402b08  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00402b0c  50                       push eax
00402b0d  52                       push edx
00402b0e  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402b14  e8 57 47 00 00           call 0x407270
00402b19  5e                       pop esi
00402b1a  c2 14 00                 ret 0x14
