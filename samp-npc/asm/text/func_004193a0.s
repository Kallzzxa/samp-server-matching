; FUN_004193a0 @ 0x004193a0, 227 bytes
004193a0  6a ff                    push -1
004193a2  68 eb 4a 43 00           push 0x434aeb
004193a7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004193ad  50                       push eax
004193ae  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004193b5  81 ec 1c 01 00 00        sub esp, 0x11c
004193bb  8b 84 24 2c 01 00 00     mov eax, dword ptr [esp + 0x12c]
004193c2  8b 08                    mov ecx, dword ptr [eax]
004193c4  8b 40 04                 mov eax, dword ptr [eax + 4]
004193c7  99                       cdq
004193c8  83 e2 07                 and edx, 7
004193cb  03 c2                    add eax, edx
004193cd  56                       push esi
004193ce  c1 f8 03                 sar eax, 3
004193d1  6a 00                    push 0
004193d3  40                       inc eax
004193d4  50                       push eax
004193d5  51                       push ecx
004193d6  8d 4c 24 18              lea ecx, [esp + 0x18]
004193da  e8 11 7d fe ff           call 0x4010f0
004193df  6a 01                    push 1
004193e1  6a 20                    push 0x20
004193e3  8d 44 24 10              lea eax, [esp + 0x10]
004193e7  50                       push eax
004193e8  8d 4c 24 18              lea ecx, [esp + 0x18]
004193ec  c7 84 24 34 01 00 00 00 00 00 00 mov dword ptr [esp + 0x134], 0
004193f7  e8 34 7e fe ff           call 0x401230
004193fc  6a 01                    push 1
004193fe  6a 20                    push 0x20
00419400  8d 4c 24 0c              lea ecx, [esp + 0xc]
00419404  51                       push ecx
00419405  8d 4c 24 18              lea ecx, [esp + 0x18]
00419409  e8 22 7e fe ff           call 0x401230
0041940e  8b 54 24 04              mov edx, dword ptr [esp + 4]
00419412  42                       inc edx
00419413  52                       push edx
00419414  e8 62 b1 00 00           call 0x42457b
00419419  8b f0                    mov esi, eax
0041941b  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041941f  83 c4 04                 add esp, 4
00419422  50                       push eax
00419423  56                       push esi
00419424  8d 4c 24 14              lea ecx, [esp + 0x14]
00419428  e8 83 81 fe ff           call 0x4015b0
0041942d  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00419431  c6 04 0e 00              mov byte ptr [esi + ecx], 0
00419435  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
0041943b  8b 8a 86 03 00 00        mov ecx, dword ptr [edx + 0x386]
00419441  85 c9                    test ecx, ecx
00419443  74 0b                    je 0x419450
00419445  8b 44 24 08              mov eax, dword ptr [esp + 8]
00419449  56                       push esi
0041944a  50                       push eax
0041944b  e8 b0 17 00 00           call 0x41ac00
00419450  56                       push esi
00419451  e8 37 b1 00 00           call 0x42458d
00419456  83 c4 04                 add esp, 4
00419459  8d 4c 24 0c              lea ecx, [esp + 0xc]
0041945d  c7 84 24 28 01 00 00 ff ff ff ff mov dword ptr [esp + 0x128], 0xffffffff
00419468  e8 03 7d fe ff           call 0x401170
0041946d  8b 8c 24 20 01 00 00     mov ecx, dword ptr [esp + 0x120]
00419474  5e                       pop esi
00419475  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041947c  81 c4 28 01 00 00        add esp, 0x128
00419482  c3                       ret
