; FUN_00402f60 @ 0x00402f60, 54 bytes
00402f60  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402f66  85 c0                    test eax, eax
00402f68  56                       push esi
00402f69  74 27                    je 0x402f92
00402f6b  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
00402f6f  52                       push edx
00402f70  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
00402f74  52                       push edx
00402f75  40                       inc eax
00402f76  8b 30                    mov esi, dword ptr [eax]
00402f78  66 8b 40 04              mov ax, word ptr [eax + 4]
00402f7c  83 ec 08                 sub esp, 8
00402f7f  8b d4                    mov edx, esp
00402f81  89 32                    mov dword ptr [edx], esi
00402f83  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402f89  66 89 42 04              mov word ptr [edx + 4], ax
00402f8d  e8 9e 64 00 00           call 0x409430
00402f92  5e                       pop esi
00402f93  c2 08 00                 ret 8
