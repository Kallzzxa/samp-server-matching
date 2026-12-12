; FUN_004a271d @ 0x004a271d, 187 bytes
004a271d  52                       PUSH EDX
004a271e  9b d9 3c 24              FSTCW word ptr [ESP]
004a2722  74 6d                    JZ 0x004a2791
004a2724  66 81 3c 24 7f 02        CMP word ptr [ESP],0x27f
004a272a  74 05                    JZ 0x004a2731
004a272c  e8 84 62 00 00           CALL 0x004a89b5
004a2731  3d 00 00 f0 3f           CMP EAX,0x3ff00000
004a2736  73 2b                    JNC 0x004a2763
004a2738  d9 e8                    FLD1
004a273a  d8 c1                    FADD ST0,ST1
004a273c  d9 e8                    FLD1
004a273e  d8 e2                    FSUB ST0,ST2
004a2740  de c9                    FMULP
004a2742  d9 fa                    FSQRT
004a2744  d9 f3                    FPATAN
004a2746  83 3d e0 c1 51 00 00     CMP dword ptr [0x0051c1e0],0x0
004a274d  0f 85 eb 62 00 00        JNZ 0x004a8a3e
004a2753  ba 0e 00 00 00           MOV EDX,0xe
004a2758  8d 0d 10 c1 4e 00        LEA ECX,[0x4ec110]
004a275e  e9 e8 62 00 00           JMP 0x004a8a4b
004a2763  77 3a                    JA 0x004a279f
004a2765  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a2769  8b c8                    MOV ECX,EAX
004a276b  25 ff ff 0f 00           AND EAX,0xfffff
004a2770  0b 44 24 08              OR EAX,dword ptr [ESP + 0x8]
004a2774  75 29                    JNZ 0x004a279f
004a2776  81 e1 00 00 00 80        AND ECX,0x80000000
004a277c  dd d8                    FSTP ST0
004a277e  db 2d da c6 4e 00        FLD extended double ptr [0x004ec6da]
004a2784  74 c0                    JZ 0x004a2746
004a2786  d9 e0                    FCHS
004a2788  eb bc                    JMP 0x004a2746
004a278a  e8 3d 62 00 00           CALL 0x004a89cc
004a278f  eb 1b                    JMP 0x004a27ac
004a2791  a9 ff ff 0f 00           TEST EAX,0xfffff
004a2796  75 f2                    JNZ 0x004a278a
004a2798  83 7c 24 08 00           CMP dword ptr [ESP + 0x8],0x0
004a279d  75 eb                    JNZ 0x004a278a
004a279f  dd d8                    FSTP ST0
004a27a1  db 2d d0 c6 4e 00        FLD extended double ptr [0x004ec6d0]
004a27a7  b8 01 00 00 00           MOV EAX,0x1
004a27ac  83 3d e0 c1 51 00 00     CMP dword ptr [0x0051c1e0],0x0
004a27b3  0f 85 85 62 00 00        JNZ 0x004a8a3e
004a27b9  ba 0e 00 00 00           MOV EDX,0xe
004a27be  8d 0d 10 c1 4e 00        LEA ECX,[0x4ec110]
004a27c4  e8 8e 61 00 00           CALL 0x004a8957
004a27c9  5a                       POP EDX
004a27ca  c3                       RET
004a8a3e  66 81 3c 24 7f 02        CMP word ptr [ESP],0x27f
004a8a44  74 03                    JZ 0x004a8a49
004a8a46  d9 2c 24                 FLDCW word ptr [ESP]
004a8a49  5a                       POP EDX
004a8a4a  c3                       RET
