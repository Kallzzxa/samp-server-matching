; FUN_00416810 @ 0x00416810, 62 bytes
00416810  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00416814  b8 39 8e e3 38           mov eax, 0x38e38e39
00416819  f7 e1                    mul ecx
0041681b  8b c2                    mov eax, edx
0041681d  c1 e8 04                 shr eax, 4
00416820  8d 14 c0                 lea edx, [eax + eax*8]
00416823  c1 e2 03                 shl edx, 3
00416826  3b d1                    cmp edx, ecx
00416828  74 07                    je 0x416831
0041682a  6a 01                    push 1
0041682c  e8 44 fa 00 00           call 0x426275
00416831  8b 0d d0 53 47 00        mov ecx, dword ptr [0x4753d0]
00416837  85 c9                    test ecx, ecx
00416839  a3 d8 53 47 00           mov dword ptr [0x4753d8], eax
0041683e  74 0e                    je 0x41684e
00416840  51                       push ecx
00416841  e8 47 dd 00 00           call 0x42458d
00416846  a1 d8 53 47 00           mov eax, dword ptr [0x4753d8]
0041684b  83 c4 04                 add esp, 4
