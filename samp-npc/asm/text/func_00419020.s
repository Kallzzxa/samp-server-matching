; FUN_00419020 @ 0x00419020, 190 bytes
00419020  6a ff                    push -1
00419022  68 eb 4a 43 00           push 0x434aeb
00419027  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041902d  50                       push eax
0041902e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00419035  81 ec 18 01 00 00        sub esp, 0x118
0041903b  8b 84 24 28 01 00 00     mov eax, dword ptr [esp + 0x128]
00419042  8b 08                    mov ecx, dword ptr [eax]
00419044  8b 40 04                 mov eax, dword ptr [eax + 4]
00419047  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
0041904d  56                       push esi
0041904e  8b 72 08                 mov esi, dword ptr [edx + 8]
00419051  99                       cdq
00419052  83 e2 07                 and edx, 7
00419055  03 c2                    add eax, edx
00419057  c1 f8 03                 sar eax, 3
0041905a  6a 00                    push 0
0041905c  40                       inc eax
0041905d  50                       push eax
0041905e  51                       push ecx
0041905f  8d 4c 24 14              lea ecx, [esp + 0x14]
00419063  e8 88 80 fe ff           call 0x4010f0
00419068  85 f6                    test esi, esi
0041906a  c7 84 24 24 01 00 00 00 00 00 00 mov dword ptr [esp + 0x124], 0
00419075  5e                       pop esi
00419076  8d 4c 24 04              lea ecx, [esp + 4]
0041907a  74 3d                    je 0x4190b9
0041907c  6a 01                    push 1
0041907e  6a 10                    push 0x10
00419080  8d 44 24 08              lea eax, [esp + 8]
00419084  50                       push eax
00419085  e8 a6 81 fe ff           call 0x401230
0041908a  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00419090  8b 14 24                 mov edx, dword ptr [esp]
00419093  8b 49 08                 mov ecx, dword ptr [ecx + 8]
00419096  52                       push edx
00419097  e8 e4 18 00 00           call 0x41a980
0041909c  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
004190a1  8b 88 86 03 00 00        mov ecx, dword ptr [eax + 0x386]
004190a7  85 c9                    test ecx, ecx
004190a9  74 0a                    je 0x4190b5
004190ab  0f b7 14 24              movzx edx, word ptr [esp]
004190af  52                       push edx
004190b0  e8 cb 1d 00 00           call 0x41ae80
004190b5  8d 4c 24 04              lea ecx, [esp + 4]
004190b9  c7 84 24 20 01 00 00 ff ff ff ff mov dword ptr [esp + 0x120], 0xffffffff
004190c4  e8 a7 80 fe ff           call 0x401170
004190c9  8b 8c 24 18 01 00 00     mov ecx, dword ptr [esp + 0x118]
004190d0  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004190d7  81 c4 24 01 00 00        add esp, 0x124
004190dd  c3                       ret
