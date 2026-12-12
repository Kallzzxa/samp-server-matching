; FUN_004264ed @ 0x004264ed, 174 bytes
004264ed  52                       push edx
004264ee  9b                       wait
004264ef  d9 3c 24                 fnstcw word ptr [esp]
004264f2  74 6d                    je 0x426561
004264f4  66 81 3c 24 7f 02        cmp word ptr [esp], 0x27f
004264fa  74 05                    je 0x426501
004264fc  e8 34 5a 00 00           call 0x42bf35
00426501  3d 00 00 f0 3f           cmp eax, 0x3ff00000
00426506  73 2b                    jae 0x426533
00426508  d9 e8                    fld1
0042650a  d8 c1                    fadd st(1)
0042650c  d9 e8                    fld1
0042650e  d8 e2                    fsub st(2)
00426510  de c9                    fmulp st(1)
00426512  d9 fa                    fsqrt
00426514  d9 f3                    fpatan
00426516  83 3d bc 6c 47 00 00     cmp dword ptr [0x476cbc], 0
0042651d  0f 85 9b 5a 00 00        jne 0x42bfbe
00426523  ba 0e 00 00 00           mov edx, 0xe
00426528  8d 0d 10 22 44 00        lea ecx, [0x442210]
0042652e  e9 98 5a 00 00           jmp 0x42bfcb
00426533  77 3a                    ja 0x42656f
00426535  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00426539  8b c8                    mov ecx, eax
0042653b  25 ff ff 0f 00           and eax, 0xfffff
00426540  0b 44 24 08              or eax, dword ptr [esp + 8]
00426544  75 29                    jne 0x42656f
00426546  81 e1 00 00 00 80        and ecx, 0x80000000
0042654c  dd d8                    fstp st(0)
0042654e  db 2d 0a 2a 44 00        fld xword ptr [0x442a0a]
00426554  74 c0                    je 0x426516
00426556  d9 e0                    fchs
00426558  eb bc                    jmp 0x426516
0042655a  e8 ed 59 00 00           call 0x42bf4c
0042655f  eb 1b                    jmp 0x42657c
00426561  a9 ff ff 0f 00           test eax, 0xfffff
00426566  75 f2                    jne 0x42655a
00426568  83 7c 24 08 00           cmp dword ptr [esp + 8], 0
0042656d  75 eb                    jne 0x42655a
0042656f  dd d8                    fstp st(0)
00426571  db 2d 00 2a 44 00        fld xword ptr [0x442a00]
00426577  b8 01 00 00 00           mov eax, 1
0042657c  83 3d bc 6c 47 00 00     cmp dword ptr [0x476cbc], 0
00426583  0f 85 35 5a 00 00        jne 0x42bfbe
00426589  ba 0e 00 00 00           mov edx, 0xe
0042658e  8d 0d 10 22 44 00        lea ecx, [0x442210]
00426594  e8 3e 59 00 00           call 0x42bed7
00426599  5a                       pop edx
0042659a  c3                       ret
