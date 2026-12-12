; FUN_00465d60 @ 0x00465d60, 113 bytes
00465d60  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00465d65  66 3d e8 03              CMP AX,0x3e8
00465d69  72 04                    JC 0x00465d6f
00465d6b  33 d2                    XOR EDX,EDX
00465d6d  eb 0a                    JMP 0x00465d79
00465d6f  0f b7 c0                 MOVZX EAX,AX
00465d72  8b 94 81 84 5d 02 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00465d79  66 8b 44 24 08           MOV AX,word ptr [ESP + 0x8]
00465d7e  66 3d e8 03              CMP AX,0x3e8
00465d82  72 04                    JC 0x00465d88
00465d84  33 c0                    XOR EAX,EAX
00465d86  eb 0a                    JMP 0x00465d92
00465d88  0f b7 c0                 MOVZX EAX,AX
00465d8b  8b 84 81 84 5d 02 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00465d92  d9 80 05 2d 00 00        FLD float ptr [EAX + 0x2d05]
00465d98  d8 a2 05 2d 00 00        FSUB float ptr [EDX + 0x2d05]
00465d9e  d9 80 01 2d 00 00        FLD float ptr [EAX + 0x2d01]
00465da4  d8 a2 01 2d 00 00        FSUB float ptr [EDX + 0x2d01]
00465daa  d9 80 fd 2c 00 00        FLD float ptr [EAX + 0x2cfd]
00465db0  d8 a2 fd 2c 00 00        FSUB float ptr [EDX + 0x2cfd]
00465db6  d9 c0                    FLD ST0
00465db8  d8 c9                    FMUL ST1
00465dba  d9 c2                    FLD ST2
00465dbc  d8 cb                    FMUL ST3
00465dbe  de c1                    FADDP
00465dc0  d9 c3                    FLD ST3
00465dc2  d8 cc                    FMUL ST4
00465dc4  de c1                    FADDP
00465dc6  d9 fa                    FSQRT
00465dc8  dd db                    FSTP ST3
00465dca  dd d8                    FSTP ST0
00465dcc  dd d8                    FSTP ST0
00465dce  c2 08 00                 RET 0x8
