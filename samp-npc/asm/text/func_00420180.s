; FUN_00420180 @ 0x00420180, 99 bytes
00420180  83 ec 1c                 sub esp, 0x1c
00420183  56                       push esi
00420184  57                       push edi
00420185  6a f5                    push -0xb
00420187  ff 15 38 50 43 00        call dword ptr [0x435038]
0042018d  68 58 22 44 00           push 0x442258
00420192  8b f8                    mov edi, eax
00420194  e8 ae 66 00 00           call 0x426847
00420199  83 c4 04                 add esp, 4
0042019c  8d 44 24 0c              lea eax, [esp + 0xc]
004201a0  50                       push eax
004201a1  57                       push edi
004201a2  ff 15 48 50 43 00        call dword ptr [0x435048]
004201a8  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
004201ac  0f bf 74 24 0c           movsx esi, word ptr [esp + 0xc]
004201b1  0f bf c8                 movsx ecx, ax
004201b4  8d 54 24 08              lea edx, [esp + 8]
004201b8  52                       push edx
004201b9  50                       push eax
004201ba  2b f1                    sub esi, ecx
004201bc  56                       push esi
004201bd  6a 20                    push 0x20
004201bf  57                       push edi
004201c0  ff 15 44 50 43 00        call dword ptr [0x435044]
004201c6  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
004201ca  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004201ce  8d 44 24 08              lea eax, [esp + 8]
004201d2  50                       push eax
004201d3  51                       push ecx
004201d4  56                       push esi
004201d5  52                       push edx
004201d6  57                       push edi
004201d7  ff 15 40 50 43 00        call dword ptr [0x435040]
004201dd  5f                       pop edi
004201de  5e                       pop esi
004201df  83 c4 1c                 add esp, 0x1c
004201e2  c3                       ret
