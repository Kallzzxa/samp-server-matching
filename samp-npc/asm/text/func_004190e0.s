; FUN_004190e0 @ 0x004190e0, 305 bytes
004190e0  6a ff                    push -1
004190e2  68 b6 4a 43 00           push 0x434ab6
004190e7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004190ed  50                       push eax
004190ee  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004190f5  81 ec 60 02 00 00        sub esp, 0x260
004190fb  8b 84 24 70 02 00 00     mov eax, dword ptr [esp + 0x270]
00419102  8b 08                    mov ecx, dword ptr [eax]
00419104  8b 40 04                 mov eax, dword ptr [eax + 4]
00419107  99                       cdq
00419108  83 e2 07                 and edx, 7
0041910b  53                       push ebx
0041910c  03 c2                    add eax, edx
0041910e  33 db                    xor ebx, ebx
00419110  c1 f8 03                 sar eax, 3
00419113  53                       push ebx
00419114  40                       inc eax
00419115  50                       push eax
00419116  51                       push ecx
00419117  8d 4c 24 48              lea ecx, [esp + 0x48]
0041911b  e8 d0 7f fe ff           call 0x4010f0
00419120  6a 01                    push 1
00419122  6a 08                    push 8
00419124  8d 44 24 0f              lea eax, [esp + 0xf]
00419128  50                       push eax
00419129  8d 4c 24 48              lea ecx, [esp + 0x48]
0041912d  89 9c 24 78 02 00 00     mov dword ptr [esp + 0x278], ebx
00419134  88 5c 24 13              mov byte ptr [esp + 0x13], bl
00419138  e8 f3 80 fe ff           call 0x401230
0041913d  6a 32                    push 0x32
0041913f  8d 4c 24 0c              lea ecx, [esp + 0xc]
00419143  51                       push ecx
00419144  8d 4c 24 44              lea ecx, [esp + 0x44]
00419148  e8 63 84 fe ff           call 0x4015b0
0041914d  8a 15 c4 30 45 00        mov dl, byte ptr [0x4530c4]
00419153  8b 4c 24 1a              mov ecx, dword ptr [esp + 0x1a]
00419157  80 e2 c0                 and dl, 0xc0
0041915a  88 15 c4 30 45 00        mov byte ptr [0x4530c4], dl
00419160  8b 54 24 12              mov edx, dword ptr [esp + 0x12]
00419164  b0 64                    mov al, 0x64
00419166  89 15 a6 30 45 00        mov dword ptr [0x4530a6], edx
0041916c  8b 54 24 1e              mov edx, dword ptr [esp + 0x1e]
00419170  a2 c2 30 45 00           mov byte ptr [0x4530c2], al
00419175  a2 c3 30 45 00           mov byte ptr [0x4530c3], al
0041917a  8b 44 24 16              mov eax, dword ptr [esp + 0x16]
0041917e  89 0d ae 30 45 00        mov dword ptr [0x4530ae], ecx
00419184  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041918a  52                       push edx
0041918b  88 1d c5 30 45 00        mov byte ptr [0x4530c5], bl
00419191  a3 aa 30 45 00           mov dword ptr [0x4530aa], eax
00419196  e8 55 d2 ff ff           call 0x4163f0
0041919b  38 5c 24 07              cmp byte ptr [esp + 7], bl
0041919f  74 46                    je 0x4191e7
004191a1  8d 8c 24 50 01 00 00     lea ecx, [esp + 0x150]
004191a8  e8 b3 7e fe ff           call 0x401060
004191ad  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
004191b2  8b 08                    mov ecx, dword ptr [eax]
004191b4  8b 11                    mov edx, dword ptr [ecx]
004191b6  53                       push ebx
004191b7  53                       push ebx
004191b8  6a 08                    push 8
004191ba  6a 01                    push 1
004191bc  8d 84 24 60 01 00 00     lea eax, [esp + 0x160]
004191c3  50                       push eax
004191c4  68 48 5a 43 00           push 0x435a48
004191c9  c6 84 24 84 02 00 00 01  mov byte ptr [esp + 0x284], 1
004191d1  ff 52 64                 call dword ptr [edx + 0x64]
004191d4  8d 8c 24 50 01 00 00     lea ecx, [esp + 0x150]
004191db  88 9c 24 6c 02 00 00     mov byte ptr [esp + 0x26c], bl
004191e2  e8 89 7f fe ff           call 0x401170
004191e7  8d 4c 24 3c              lea ecx, [esp + 0x3c]
004191eb  c7 84 24 6c 02 00 00 ff ff ff ff mov dword ptr [esp + 0x26c], 0xffffffff
004191f6  e8 75 7f fe ff           call 0x401170
004191fb  8b 8c 24 64 02 00 00     mov ecx, dword ptr [esp + 0x264]
00419202  5b                       pop ebx
00419203  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041920a  81 c4 6c 02 00 00        add esp, 0x26c
00419210  c3                       ret
