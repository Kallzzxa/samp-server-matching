; FUN_00419220 @ 0x00419220, 247 bytes
00419220  6a ff                    push -1
00419222  68 d6 4a 43 00           push 0x434ad6
00419227  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041922d  50                       push eax
0041922e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00419235  81 ec 2c 02 00 00        sub esp, 0x22c
0041923b  8b 84 24 3c 02 00 00     mov eax, dword ptr [esp + 0x23c]
00419242  8b 08                    mov ecx, dword ptr [eax]
00419244  8b 40 04                 mov eax, dword ptr [eax + 4]
00419247  99                       cdq
00419248  83 e2 07                 and edx, 7
0041924b  03 c2                    add eax, edx
0041924d  c1 f8 03                 sar eax, 3
00419250  6a 00                    push 0
00419252  40                       inc eax
00419253  50                       push eax
00419254  51                       push ecx
00419255  8d 8c 24 24 01 00 00     lea ecx, [esp + 0x124]
0041925c  c6 44 24 0f 00           mov byte ptr [esp + 0xf], 0
00419261  e8 8a 7e fe ff           call 0x4010f0
00419266  6a 01                    push 1
00419268  6a 08                    push 8
0041926a  8d 44 24 0b              lea eax, [esp + 0xb]
0041926e  50                       push eax
0041926f  8d 8c 24 24 01 00 00     lea ecx, [esp + 0x124]
00419276  c7 84 24 40 02 00 00 00 00 00 00 mov dword ptr [esp + 0x240], 0
00419281  e8 aa 7f fe ff           call 0x401230
00419286  8a 44 24 03              mov al, byte ptr [esp + 3]
0041928a  84 c0                    test al, al
0041928c  74 5d                    je 0x4192eb
0041928e  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00419294  8b 89 86 03 00 00        mov ecx, dword ptr [ecx + 0x386]
0041929a  85 c9                    test ecx, ecx
0041929c  74 05                    je 0x4192a3
0041929e  e8 5d 18 00 00           call 0x41ab00
004192a3  8d 4c 24 04              lea ecx, [esp + 4]
004192a7  c6 05 c9 53 47 00 01     mov byte ptr [0x4753c9], 1
004192ae  e8 ad 7d fe ff           call 0x401060
004192b3  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
004192b9  8b 0a                    mov ecx, dword ptr [edx]
004192bb  8b 01                    mov eax, dword ptr [ecx]
004192bd  6a 00                    push 0
004192bf  6a 00                    push 0
004192c1  6a 0a                    push 0xa
004192c3  6a 01                    push 1
004192c5  8d 54 24 14              lea edx, [esp + 0x14]
004192c9  52                       push edx
004192ca  68 b4 5a 43 00           push 0x435ab4
004192cf  c6 84 24 4c 02 00 00 01  mov byte ptr [esp + 0x24c], 1
004192d7  ff 50 64                 call dword ptr [eax + 0x64]
004192da  8d 4c 24 04              lea ecx, [esp + 4]
004192de  c6 84 24 34 02 00 00 00  mov byte ptr [esp + 0x234], 0
004192e6  e8 85 7e fe ff           call 0x401170
004192eb  8d 8c 24 18 01 00 00     lea ecx, [esp + 0x118]
004192f2  c7 84 24 34 02 00 00 ff ff ff ff mov dword ptr [esp + 0x234], 0xffffffff
004192fd  e8 6e 7e fe ff           call 0x401170
00419302  8b 8c 24 2c 02 00 00     mov ecx, dword ptr [esp + 0x22c]
00419309  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00419310  81 c4 38 02 00 00        add esp, 0x238
00419316  c3                       ret
