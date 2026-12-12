; FUN_00417750 @ 0x00417750, 182 bytes
00417750  6a ff                    push -1
00417752  68 2b 4a 43 00           push 0x434a2b
00417757  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041775d  50                       push eax
0041775e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00417765  81 ec 50 01 00 00        sub esp, 0x150
0041776b  8b 84 24 60 01 00 00     mov eax, dword ptr [esp + 0x160]
00417772  8b 50 10                 mov edx, dword ptr [eax + 0x10]
00417775  56                       push esi
00417776  8b f1                    mov esi, ecx
00417778  8b 48 08                 mov ecx, dword ptr [eax + 8]
0041777b  6a 00                    push 0
0041777d  51                       push ecx
0041777e  52                       push edx
0041777f  8d 4c 24 14              lea ecx, [esp + 0x14]
00417783  e8 68 99 fe ff           call 0x4010f0
00417788  83 7e 0c 02              cmp dword ptr [esi + 0xc], 2
0041778c  c7 84 24 5c 01 00 00 00 00 00 00 mov dword ptr [esp + 0x15c], 0
00417797  5e                       pop esi
00417798  8d 4c 24 04              lea ecx, [esp + 4]
0041779c  75 41                    jne 0x4177df
0041779e  6a 01                    push 1
004177a0  6a 08                    push 8
004177a2  8d 44 24 0b              lea eax, [esp + 0xb]
004177a6  50                       push eax
004177a7  c6 44 24 0f 00           mov byte ptr [esp + 0xf], 0
004177ac  c6 44 24 0e 00           mov byte ptr [esp + 0xe], 0
004177b1  e8 7a 9a fe ff           call 0x401230
004177b6  6a 01                    push 1
004177b8  6a 08                    push 8
004177ba  8d 4c 24 0a              lea ecx, [esp + 0xa]
004177be  51                       push ecx
004177bf  8d 4c 24 10              lea ecx, [esp + 0x10]
004177c3  e8 68 9a fe ff           call 0x401230
004177c8  6a 36                    push 0x36
004177ca  8d 94 24 1c 01 00 00     lea edx, [esp + 0x11c]
004177d1  52                       push edx
004177d2  8d 4c 24 0c              lea ecx, [esp + 0xc]
004177d6  e8 d5 9d fe ff           call 0x4015b0
004177db  8d 4c 24 04              lea ecx, [esp + 4]
004177df  c7 84 24 58 01 00 00 ff ff ff ff mov dword ptr [esp + 0x158], 0xffffffff
004177ea  e8 81 99 fe ff           call 0x401170
004177ef  8b 8c 24 50 01 00 00     mov ecx, dword ptr [esp + 0x150]
004177f6  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004177fd  81 c4 5c 01 00 00        add esp, 0x15c
00417803  c2 04 00                 ret 4
