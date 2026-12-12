; FUN_004a264d @ 0x004a264d, 174 bytes
004a264d  52                       PUSH EDX
004a264e  9b d9 3c 24              FSTCW word ptr [ESP]
004a2652  74 6d                    JZ 0x004a26c1
004a2654  66 81 3c 24 7f 02        CMP word ptr [ESP],0x27f
004a265a  74 05                    JZ 0x004a2661
004a265c  e8 54 63 00 00           CALL 0x004a89b5
004a2661  3d 00 00 f0 3f           CMP EAX,0x3ff00000
004a2666  73 2d                    JNC 0x004a2695
004a2668  d9 e8                    FLD1
004a266a  d8 c1                    FADD ST0,ST1
004a266c  d9 e8                    FLD1
004a266e  d8 e2                    FSUB ST0,ST2
004a2670  de c9                    FMULP
004a2672  d9 fa                    FSQRT
004a2674  d9 c9                    FXCH
004a2676  d9 f3                    FPATAN
004a2678  83 3d e0 c1 51 00 00     CMP dword ptr [0x0051c1e0],0x0
004a267f  0f 85 b9 63 00 00        JNZ 0x004a8a3e
004a2685  ba 0d 00 00 00           MOV EDX,0xd
004a268a  8d 0d 00 c1 4e 00        LEA ECX,[0x4ec100]
004a2690  e9 b6 63 00 00           JMP 0x004a8a4b
004a2695  77 38                    JA 0x004a26cf
004a2697  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a269b  8b c8                    MOV ECX,EAX
004a269d  25 ff ff 0f 00           AND EAX,0xfffff
004a26a2  0b 44 24 08              OR EAX,dword ptr [ESP + 0x8]
004a26a6  75 27                    JNZ 0x004a26cf
004a26a8  81 e1 00 00 00 80        AND ECX,0x80000000
004a26ae  dd d8                    FSTP ST0
004a26b0  74 04                    JZ 0x004a26b6
004a26b2  d9 eb                    FLDPI
004a26b4  eb c2                    JMP 0x004a2678
004a26b6  d9 ee                    FLDZ
004a26b8  eb be                    JMP 0x004a2678
004a26ba  e8 0d 63 00 00           CALL 0x004a89cc
004a26bf  eb 1b                    JMP 0x004a26dc
004a26c1  a9 ff ff 0f 00           TEST EAX,0xfffff
004a26c6  75 f2                    JNZ 0x004a26ba
004a26c8  83 7c 24 08 00           CMP dword ptr [ESP + 0x8],0x0
004a26cd  75 eb                    JNZ 0x004a26ba
004a26cf  dd d8                    FSTP ST0
004a26d1  db 2d d0 c6 4e 00        FLD extended double ptr [0x004ec6d0]
004a26d7  b8 01 00 00 00           MOV EAX,0x1
004a26dc  83 3d e0 c1 51 00 00     CMP dword ptr [0x0051c1e0],0x0
004a26e3  0f 85 55 63 00 00        JNZ 0x004a8a3e
004a26e9  ba 0d 00 00 00           MOV EDX,0xd
004a26ee  8d 0d 00 c1 4e 00        LEA ECX,[0x4ec100]
004a26f4  e8 5e 62 00 00           CALL 0x004a8957
004a26f9  5a                       POP EDX
004a26fa  c3                       RET
