; FUN_00402f30 @ 0x00402f30, 44 bytes
00402f30  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402f36  85 c0                    test eax, eax
00402f38  56                       push esi
00402f39  75 02                    jne 0x402f3d
00402f3b  5e                       pop esi
00402f3c  c3                       ret
00402f3d  40                       inc eax
00402f3e  8b 30                    mov esi, dword ptr [eax]
00402f40  66 8b 40 04              mov ax, word ptr [eax + 4]
00402f44  83 ec 08                 sub esp, 8
00402f47  8b d4                    mov edx, esp
00402f49  89 32                    mov dword ptr [edx], esi
00402f4b  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402f51  66 89 42 04              mov word ptr [edx + 4], ax
00402f55  e8 86 64 00 00           call 0x4093e0
00402f5a  5e                       pop esi
00402f5b  c3                       ret
