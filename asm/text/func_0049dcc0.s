; FUN_0049dcc0 @ 0x0049dcc0, 166 bytes
0049dcc0  8a 91 96 00 00 00        MOV DL,byte ptr [ECX + 0x96]
0049dcc6  56                       PUSH ESI
0049dcc7  33 f6                    XOR ESI,ESI
0049dcc9  f6 c2 01                 TEST DL,0x1
0049dccc  0f 84 8e 00 00 00        JZ 0x0049dd60
0049dcd2  d9 44 24 08              FLD float ptr [ESP + 0x8]
0049dcd6  d8 89 98 00 00 00        FMUL float ptr [ECX + 0x98]
0049dcdc  d9 5c 24 08              FSTP float ptr [ESP + 0x8]
0049dce0  e8 eb fb ff ff           CALL 0x0049d8d0
0049dce5  d9 44 24 08              FLD float ptr [ESP + 0x8]
0049dce9  d8 d9                    FCOMP
0049dceb  df e0                    FNSTSW AX
0049dced  f6 c4 01                 TEST AH,0x1
0049dcf0  75 2f                    JNZ 0x0049dd21
0049dcf2  80 e2 fe                 AND DL,0xfe
0049dcf5  dd d8                    FSTP ST0
0049dcf7  88 91 96 00 00 00        MOV byte ptr [ECX + 0x96],DL
0049dcfd  8b 91 86 00 00 00        MOV EDX,dword ptr [ECX + 0x86]
0049dd03  89 51 3a                 MOV dword ptr [ECX + 0x3a],EDX
0049dd06  8b 91 8a 00 00 00        MOV EDX,dword ptr [ECX + 0x8a]
0049dd0c  89 51 3e                 MOV dword ptr [ECX + 0x3e],EDX
0049dd0f  8b 91 8e 00 00 00        MOV EDX,dword ptr [ECX + 0x8e]
0049dd15  b8 01 00 00 00           MOV EAX,0x1
0049dd1a  89 51 42                 MOV dword ptr [ECX + 0x42],EDX
0049dd1d  5e                       POP ESI
0049dd1e  c2 04 00                 RET 0x4
0049dd21  d8 74 24 08              FDIV float ptr [ESP + 0x8]
0049dd25  d8 3d 84 e4 4b 00        FDIVR float ptr [0x004be484]
0049dd2b  d9 81 86 00 00 00        FLD float ptr [ECX + 0x86]
0049dd31  d8 61 3a                 FSUB float ptr [ECX + 0x3a]
0049dd34  d8 c9                    FMUL ST1
0049dd36  d8 41 3a                 FADD float ptr [ECX + 0x3a]
0049dd39  d9 59 3a                 FSTP float ptr [ECX + 0x3a]
0049dd3c  d9 81 8a 00 00 00        FLD float ptr [ECX + 0x8a]
0049dd42  d8 61 3e                 FSUB float ptr [ECX + 0x3e]
0049dd45  d8 c9                    FMUL ST1
0049dd47  d8 41 3e                 FADD float ptr [ECX + 0x3e]
0049dd4a  d9 59 3e                 FSTP float ptr [ECX + 0x3e]
0049dd4d  d9 81 8e 00 00 00        FLD float ptr [ECX + 0x8e]
0049dd53  d8 61 42                 FSUB float ptr [ECX + 0x42]
0049dd56  d8 c9                    FMUL ST1
0049dd58  d8 41 42                 FADD float ptr [ECX + 0x42]
0049dd5b  d9 59 42                 FSTP float ptr [ECX + 0x42]
0049dd5e  dd d8                    FSTP ST0
0049dd60  8b c6                    MOV EAX,ESI
0049dd62  5e                       POP ESI
0049dd63  c2 04 00                 RET 0x4
