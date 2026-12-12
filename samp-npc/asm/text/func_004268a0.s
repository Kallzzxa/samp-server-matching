; FUN_004268a0 @ 0x004268a0, 169 bytes
004268a0  a1 60 85 47 00           mov eax, dword ptr [0x478560]
004268a5  85 c0                    test eax, eax
004268a7  56                       push esi
004268a8  6a 14                    push 0x14
004268aa  5e                       pop esi
004268ab  75 07                    jne 0x4268b4
004268ad  b8 00 02 00 00           mov eax, 0x200
004268b2  eb 06                    jmp 0x4268ba
004268b4  3b c6                    cmp eax, esi
004268b6  7d 07                    jge 0x4268bf
004268b8  8b c6                    mov eax, esi
004268ba  a3 60 85 47 00           mov dword ptr [0x478560], eax
004268bf  6a 04                    push 4
004268c1  50                       push eax
004268c2  e8 ee f9 ff ff           call 0x4262b5
004268c7  85 c0                    test eax, eax
004268c9  59                       pop ecx
004268ca  59                       pop ecx
004268cb  a3 48 75 47 00           mov dword ptr [0x477548], eax
004268d0  75 1e                    jne 0x4268f0
004268d2  6a 04                    push 4
004268d4  56                       push esi
004268d5  89 35 60 85 47 00        mov dword ptr [0x478560], esi
004268db  e8 d5 f9 ff ff           call 0x4262b5
004268e0  85 c0                    test eax, eax
004268e2  59                       pop ecx
004268e3  59                       pop ecx
004268e4  a3 48 75 47 00           mov dword ptr [0x477548], eax
004268e9  75 05                    jne 0x4268f0
004268eb  6a 1a                    push 0x1a
004268ed  58                       pop eax
004268ee  5e                       pop esi
004268ef  c3                       ret
004268f0  33 d2                    xor edx, edx
004268f2  b9 38 22 44 00           mov ecx, 0x442238
004268f7  eb 05                    jmp 0x4268fe
004268f9  a1 48 75 47 00           mov eax, dword ptr [0x477548]
004268fe  89 0c 02                 mov dword ptr [edx + eax], ecx
00426901  83 c1 20                 add ecx, 0x20
00426904  83 c2 04                 add edx, 4
00426907  81 f9 b8 24 44 00        cmp ecx, 0x4424b8
0042690d  7c ea                    jl 0x4268f9
0042690f  33 c9                    xor ecx, ecx
00426911  ba 48 22 44 00           mov edx, 0x442248
00426916  8b f1                    mov esi, ecx
00426918  8b c1                    mov eax, ecx
0042691a  83 e0 1f                 and eax, 0x1f
0042691d  c1 fe 05                 sar esi, 5
00426920  8b 34 b5 20 74 47 00     mov esi, dword ptr [esi*4 + 0x477420]
00426927  8d 04 c0                 lea eax, [eax + eax*8]
0042692a  8b 04 86                 mov eax, dword ptr [esi + eax*4]
0042692d  83 f8 ff                 cmp eax, -1
00426930  74 04                    je 0x426936
00426932  85 c0                    test eax, eax
00426934  75 03                    jne 0x426939
00426936  83 0a ff                 or dword ptr [edx], 0xffffffff
00426939  83 c2 20                 add edx, 0x20
0042693c  41                       inc ecx
0042693d  81 fa a8 22 44 00        cmp edx, 0x4422a8
00426943  7c d1                    jl 0x426916
00426945  33 c0                    xor eax, eax
00426947  5e                       pop esi
00426948  c3                       ret
