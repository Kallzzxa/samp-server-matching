; FUN_004a8a89 @ 0x004a8a89, 163 bytes
004a8a89  83 ec 08                 SUB ESP,0x8
004a8a8c  dd 14 24                 FST double ptr [ESP]
004a8a8f  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004a8a93  83 c4 08                 ADD ESP,0x8
004a8a96  25 00 00 f0 7f           AND EAX,0x7ff00000
004a8a9b  74 3d                    JZ 0x004a8ada
004a8a9d  3d 00 00 f0 7f           CMP EAX,0x7ff00000
004a8aa2  74 5f                    JZ 0x004a8b03
004a8aa4  66 8b 04 24              MOV AX,word ptr [ESP]
004a8aa8  66 3d 7f 02              CMP AX,0x27f
004a8aac  74 2a                    JZ 0x004a8ad8
004a8aae  66 83 e0 20              AND AX,0x20
004a8ab2  75 21                    JNZ 0x004a8ad5
004a8ab4  9b df e0                 FSTSW AX
004a8ab7  66 83 e0 20              AND AX,0x20
004a8abb  74 18                    JZ 0x004a8ad5
004a8abd  b8 08 00 00 00           MOV EAX,0x8
004a8ac2  83 fa 1d                 CMP EDX,0x1d
004a8ac5  74 07                    JZ 0x004a8ace
004a8ac7  e8 8b fe ff ff           CALL 0x004a8957
004a8acc  5a                       POP EDX
004a8acd  c3                       RET
004a8ace  e8 6d fe ff ff           CALL 0x004a8940
004a8ad3  5a                       POP EDX
004a8ad4  c3                       RET
004a8ad5  d9 2c 24                 FLDCW word ptr [ESP]
004a8ad8  5a                       POP EDX
004a8ad9  c3                       RET
004a8ada  dd 05 3c 45 4c 00        FLD double ptr [0x004c453c]
004a8ae0  d9 c9                    FXCH
004a8ae2  d9 fd                    FSCALE
004a8ae4  dd d9                    FSTP ST1
004a8ae6  d9 c0                    FLD ST0
004a8ae8  d9 e1                    FABS
004a8aea  dc 1d 2c 45 4c 00        FCOMP double ptr [0x004c452c]
004a8af0  9b df e0                 FSTSW AX
004a8af3  9e                       SAHF
004a8af4  b8 04 00 00 00           MOV EAX,0x4
004a8af9  73 c7                    JNC 0x004a8ac2
004a8afb  dc 0d 4c 45 4c 00        FMUL double ptr [0x004c454c]
004a8b01  eb bf                    JMP 0x004a8ac2
004a8b03  dd 05 34 45 4c 00        FLD double ptr [0x004c4534]
004a8b09  d9 c9                    FXCH
004a8b0b  d9 fd                    FSCALE
004a8b0d  dd d9                    FSTP ST1
004a8b0f  d9 c0                    FLD ST0
004a8b11  d9 e1                    FABS
004a8b13  dc 1d 24 45 4c 00        FCOMP double ptr [0x004c4524]
004a8b19  9b df e0                 FSTSW AX
004a8b1c  9e                       SAHF
004a8b1d  b8 03 00 00 00           MOV EAX,0x3
004a8b22  76 9e                    JBE 0x004a8ac2
004a8b24  dc 0d 44 45 4c 00        FMUL double ptr [0x004c4544]
004a8b2a  eb 96                    JMP 0x004a8ac2
