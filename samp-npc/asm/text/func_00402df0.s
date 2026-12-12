; FUN_00402df0 @ 0x00402df0, 97 bytes
00402df0  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402df6  85 c0                    test eax, eax
00402df8  56                       push esi
00402df9  75 06                    jne 0x402e01
00402dfb  32 c0                    xor al, al
00402dfd  5e                       pop esi
00402dfe  c2 24 00                 ret 0x24
00402e01  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
00402e05  52                       push edx
00402e06  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
00402e0a  52                       push edx
00402e0b  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
00402e0f  52                       push edx
00402e10  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
00402e14  52                       push edx
00402e15  6a 00                    push 0
00402e17  83 ec 08                 sub esp, 8
00402e1a  40                       inc eax
00402e1b  8b 30                    mov esi, dword ptr [eax]
00402e1d  66 8b 40 04              mov ax, word ptr [eax + 4]
00402e21  8b d4                    mov edx, esp
00402e23  89 32                    mov dword ptr [edx], esi
00402e25  66 89 42 04              mov word ptr [edx + 4], ax
00402e29  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
00402e2d  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
00402e31  52                       push edx
00402e32  8b 54 24 30              mov edx, dword ptr [esp + 0x30]
00402e36  50                       push eax
00402e37  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
00402e3b  52                       push edx
00402e3c  8b 54 24 30              mov edx, dword ptr [esp + 0x30]
00402e40  50                       push eax
00402e41  52                       push edx
00402e42  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402e48  e8 03 29 00 00           call 0x405750
00402e4d  5e                       pop esi
00402e4e  c2 24 00                 ret 0x24
