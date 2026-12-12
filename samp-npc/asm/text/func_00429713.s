; FUN_00429713 @ 0x00429713, 113 bytes
00429713  53                       push ebx
00429714  56                       push esi
00429715  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042971b  ff 35 a4 27 44 00        push dword ptr [0x4427a4]
00429721  8b d8                    mov ebx, eax
00429723  ff 15 b0 6e 47 00        call dword ptr [0x476eb0]
00429729  8b f0                    mov esi, eax
0042972b  85 f6                    test esi, esi
0042972d  75 49                    jne 0x429778
0042972f  68 8c 00 00 00           push 0x8c
00429734  6a 01                    push 1
00429736  e8 7a cb ff ff           call 0x4262b5
0042973b  8b f0                    mov esi, eax
0042973d  85 f6                    test esi, esi
0042973f  59                       pop ecx
00429740  59                       pop ecx
00429741  74 2d                    je 0x429770
00429743  56                       push esi
00429744  ff 35 a4 27 44 00        push dword ptr [0x4427a4]
0042974a  ff 15 b4 6e 47 00        call dword ptr [0x476eb4]
00429750  85 c0                    test eax, eax
00429752  74 1c                    je 0x429770
00429754  c7 46 54 70 29 44 00     mov dword ptr [esi + 0x54], 0x442970
0042975b  c7 46 14 01 00 00 00     mov dword ptr [esi + 0x14], 1
00429762  ff 15 dc 50 43 00        call dword ptr [0x4350dc]
00429768  83 4e 04 ff              or dword ptr [esi + 4], 0xffffffff
0042976c  89 06                    mov dword ptr [esi], eax
0042976e  eb 08                    jmp 0x429778
00429770  6a 10                    push 0x10
00429772  e8 47 df ff ff           call 0x4276be
00429777  59                       pop ecx
00429778  53                       push ebx
00429779  ff 15 18 51 43 00        call dword ptr [0x435118]
0042977f  8b c6                    mov eax, esi
00429781  5e                       pop esi
00429782  5b                       pop ebx
00429783  c3                       ret
