; FUN_00402e60 @ 0x00402e60, 98 bytes
00402e60  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402e66  85 c0                    test eax, eax
00402e68  56                       push esi
00402e69  75 06                    jne 0x402e71
00402e6b  32 c0                    xor al, al
00402e6d  5e                       pop esi
00402e6e  c2 18 00                 ret 0x18
00402e71  8b 15 fc e1 43 00        mov edx, dword ptr [0x43e1fc]
00402e77  6a 00                    push 0
00402e79  52                       push edx
00402e7a  8b 15 f8 e1 43 00        mov edx, dword ptr [0x43e1f8]
00402e80  52                       push edx
00402e81  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
00402e85  52                       push edx
00402e86  6a 00                    push 0
00402e88  83 ec 08                 sub esp, 8
00402e8b  40                       inc eax
00402e8c  8b 30                    mov esi, dword ptr [eax]
00402e8e  66 8b 40 04              mov ax, word ptr [eax + 4]
00402e92  8b d4                    mov edx, esp
00402e94  89 32                    mov dword ptr [edx], esi
00402e96  66 89 42 04              mov word ptr [edx + 4], ax
00402e9a  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
00402e9e  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
00402ea2  52                       push edx
00402ea3  8b 54 24 30              mov edx, dword ptr [esp + 0x30]
00402ea7  50                       push eax
00402ea8  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
00402eac  52                       push edx
00402ead  8b 54 24 30              mov edx, dword ptr [esp + 0x30]
00402eb1  50                       push eax
00402eb2  52                       push edx
00402eb3  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402eb9  e8 92 28 00 00           call 0x405750
00402ebe  5e                       pop esi
00402ebf  c2 18 00                 ret 0x18
