; FUN_0042641d @ 0x0042641d, 174 bytes
0042641d  52                       push edx
0042641e  9b                       wait
0042641f  d9 3c 24                 fnstcw word ptr [esp]
00426422  74 6d                    je 0x426491
00426424  66 81 3c 24 7f 02        cmp word ptr [esp], 0x27f
0042642a  74 05                    je 0x426431
0042642c  e8 04 5b 00 00           call 0x42bf35
00426431  3d 00 00 f0 3f           cmp eax, 0x3ff00000
00426436  73 2d                    jae 0x426465
00426438  d9 e8                    fld1
0042643a  d8 c1                    fadd st(1)
0042643c  d9 e8                    fld1
0042643e  d8 e2                    fsub st(2)
00426440  de c9                    fmulp st(1)
00426442  d9 fa                    fsqrt
00426444  d9 c9                    fxch st(1)
00426446  d9 f3                    fpatan
00426448  83 3d bc 6c 47 00 00     cmp dword ptr [0x476cbc], 0
0042644f  0f 85 69 5b 00 00        jne 0x42bfbe
00426455  ba 0d 00 00 00           mov edx, 0xd
0042645a  8d 0d 00 22 44 00        lea ecx, [0x442200]
00426460  e9 66 5b 00 00           jmp 0x42bfcb
00426465  77 38                    ja 0x42649f
00426467  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0042646b  8b c8                    mov ecx, eax
0042646d  25 ff ff 0f 00           and eax, 0xfffff
00426472  0b 44 24 08              or eax, dword ptr [esp + 8]
00426476  75 27                    jne 0x42649f
00426478  81 e1 00 00 00 80        and ecx, 0x80000000
0042647e  dd d8                    fstp st(0)
00426480  74 04                    je 0x426486
00426482  d9 eb                    fldpi
00426484  eb c2                    jmp 0x426448
00426486  d9 ee                    fldz
00426488  eb be                    jmp 0x426448
0042648a  e8 bd 5a 00 00           call 0x42bf4c
0042648f  eb 1b                    jmp 0x4264ac
00426491  a9 ff ff 0f 00           test eax, 0xfffff
00426496  75 f2                    jne 0x42648a
00426498  83 7c 24 08 00           cmp dword ptr [esp + 8], 0
0042649d  75 eb                    jne 0x42648a
0042649f  dd d8                    fstp st(0)
004264a1  db 2d 00 2a 44 00        fld xword ptr [0x442a00]
004264a7  b8 01 00 00 00           mov eax, 1
004264ac  83 3d bc 6c 47 00 00     cmp dword ptr [0x476cbc], 0
004264b3  0f 85 05 5b 00 00        jne 0x42bfbe
004264b9  ba 0d 00 00 00           mov edx, 0xd
004264be  8d 0d 00 22 44 00        lea ecx, [0x442200]
004264c4  e8 0e 5a 00 00           call 0x42bed7
004264c9  5a                       pop edx
004264ca  c3                       ret
