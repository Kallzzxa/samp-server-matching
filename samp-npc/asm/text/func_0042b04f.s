; FUN_0042b04f @ 0x0042b04f, 116 bytes
0042b04f  56                       push esi
0042b050  8b 74 24 08              mov esi, dword ptr [esp + 8]
0042b054  56                       push esi
0042b055  e8 31 5c 00 00           call 0x430c8b
0042b05a  83 f8 ff                 cmp eax, -1
0042b05d  59                       pop ecx
0042b05e  75 10                    jne 0x42b070
0042b060  e8 77 f4 ff ff           call 0x42a4dc
0042b065  c7 00 09 00 00 00        mov dword ptr [eax], 9
0042b06b  83 c8 ff                 or eax, 0xffffffff
0042b06e  5e                       pop esi
0042b06f  c3                       ret
0042b070  57                       push edi
0042b071  ff 74 24 14              push dword ptr [esp + 0x14]
0042b075  6a 00                    push 0
0042b077  ff 74 24 18              push dword ptr [esp + 0x18]
0042b07b  50                       push eax
0042b07c  ff 15 38 51 43 00        call dword ptr [0x435138]
0042b082  8b f8                    mov edi, eax
0042b084  83 ff ff                 cmp edi, -1
0042b087  75 08                    jne 0x42b091
0042b089  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042b08f  eb 02                    jmp 0x42b093
0042b091  33 c0                    xor eax, eax
0042b093  85 c0                    test eax, eax
0042b095  74 0c                    je 0x42b0a3
0042b097  50                       push eax
0042b098  e8 51 f4 ff ff           call 0x42a4ee
0042b09d  59                       pop ecx
0042b09e  83 c8 ff                 or eax, 0xffffffff
0042b0a1  eb 1d                    jmp 0x42b0c0
0042b0a3  8b ce                    mov ecx, esi
0042b0a5  83 e6 1f                 and esi, 0x1f
0042b0a8  c1 f9 05                 sar ecx, 5
0042b0ab  8b 0c 8d 20 74 47 00     mov ecx, dword ptr [ecx*4 + 0x477420]
0042b0b2  8b c6                    mov eax, esi
0042b0b4  8d 04 c0                 lea eax, [eax + eax*8]
0042b0b7  8d 44 81 04              lea eax, [ecx + eax*4 + 4]
0042b0bb  80 20 fd                 and byte ptr [eax], 0xfd
0042b0be  8b c7                    mov eax, edi
0042b0c0  5f                       pop edi
0042b0c1  5e                       pop esi
0042b0c2  c3                       ret
