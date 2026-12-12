; FUN_00416740 @ 0x00416740, 60 bytes
00416740  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00416744  b8 6b 4c a4 07           mov eax, 0x7a44c6b
00416749  f7 e1                    mul ecx
0041674b  8b c2                    mov eax, edx
0041674d  d1 e8                    shr eax, 1
0041674f  8b d0                    mov edx, eax
00416751  6b d2 43                 imul edx, edx, 0x43
00416754  3b d1                    cmp edx, ecx
00416756  74 07                    je 0x41675f
00416758  6a 01                    push 1
0041675a  e8 16 fb 00 00           call 0x426275
0041675f  8b 0d d4 53 47 00        mov ecx, dword ptr [0x4753d4]
00416765  85 c9                    test ecx, ecx
00416767  a3 d8 53 47 00           mov dword ptr [0x4753d8], eax
0041676c  74 0e                    je 0x41677c
0041676e  51                       push ecx
0041676f  e8 19 de 00 00           call 0x42458d
00416774  a1 d8 53 47 00           mov eax, dword ptr [0x4753d8]
00416779  83 c4 04                 add esp, 4
