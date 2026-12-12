; FUN_00434100 @ 0x00434100, 509 bytes
00434100  51                       PUSH ECX
00434101  53                       PUSH EBX
00434102  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00434106  55                       PUSH EBP
00434107  33 c9                    XOR ECX,ECX
00434109  33 ed                    XOR EBP,EBP
0043410b  85 db                    TEST EBX,EBX
0043410d  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
00434111  75 0c                    JNZ 0x0043411f
00434113  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00434117  89 18                    MOV dword ptr [EAX],EBX
00434119  5d                       POP EBP
0043411a  33 c0                    XOR EAX,EAX
0043411c  5b                       POP EBX
0043411d  59                       POP ECX
0043411e  c3                       RET
0043411f  57                       PUSH EDI
00434120  0f b6 3b                 MOVZX EDI,byte ptr [EBX]
00434123  81 ff 84 00 00 00        CMP EDI,0x84
00434129  75 04                    JNZ 0x0043412f
0043412b  0f b6 7b 23              MOVZX EDI,byte ptr [EBX + 0x23]
0043412f  83 ff 5e                 CMP EDI,0x5e
00434132  56                       PUSH ESI
00434133  0f 84 d3 00 00 00        JZ 0x0043420c
00434139  81 ff 82 00 00 00        CMP EDI,0x82
0043413f  0f 84 c7 00 00 00        JZ 0x0043420c
00434145  81 ff 81 00 00 00        CMP EDI,0x81
0043414b  0f 84 bb 00 00 00        JZ 0x0043420c
00434151  81 ff 9c 00 00 00        CMP EDI,0x9c
00434157  75 56                    JNZ 0x004341af
00434159  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043415d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00434161  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00434165  51                       PUSH ECX
00434166  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00434169  52                       PUSH EDX
0043416a  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043416e  50                       PUSH EAX
0043416f  51                       PUSH ECX
00434170  52                       PUSH EDX
00434171  e8 8a ff ff ff           CALL 0x00434100
00434176  83 c4 14                 ADD ESP,0x14
00434179  85 c0                    TEST EAX,EAX
0043417b  0f 85 5d 01 00 00        JNZ 0x004342de
00434181  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00434185  8b 08                    MOV ECX,dword ptr [EAX]
00434187  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0043418a  f7 d9                    NEG ECX
0043418c  89 08                    MOV dword ptr [EAX],ECX
0043418e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00434192  83 d2 00                 ADC EDX,0x0
00434195  f7 da                    NEG EDX
00434197  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0043419a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0043419e  dd 40 08                 FLD double ptr [EAX + 0x8]
004341a1  dc 0d 48 82 4b 00        FMUL double ptr [0x004b8248]
004341a7  dd 58 08                 FSTP double ptr [EAX + 0x8]
004341aa  e9 2f 01 00 00           JMP 0x004342de
004341af  81 ff 83 00 00 00        CMP EDI,0x83
004341b5  0f 85 34 01 00 00        JNZ 0x004342ef
004341bb  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004341bf  e8 9c 55 fe ff           CALL 0x00419760
004341c4  85 c0                    TEST EAX,EAX
004341c6  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004341ca  0f 84 92 00 00 00        JZ 0x00434262
004341d0  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004341d3  83 c1 02                 ADD ECX,0x2
004341d6  e8 a5 41 fd ff           CALL 0x00408380
004341db  8b f8                    MOV EDI,EAX
004341dd  4f                       DEC EDI
004341de  8b c7                    MOV EAX,EDI
004341e0  99                       CDQ
004341e1  2b c2                    SUB EAX,EDX
004341e3  6a 00                    PUSH 0x0
004341e5  d1 f8                    SAR EAX,0x1
004341e7  50                       PUSH EAX
004341e8  57                       PUSH EDI
004341e9  56                       PUSH ESI
004341ea  8b d9                    MOV EBX,ECX
004341ec  e8 2f ec fd ff           CALL 0x00412e20
004341f1  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004341f5  8b c8                    MOV ECX,EAX
004341f7  83 c4 08                 ADD ESP,0x8
004341fa  b8 30 81 40 00           MOV EAX,0x408130
004341ff  e8 5c a2 ff ff           CALL 0x0042e460
00434204  83 c4 08                 ADD ESP,0x8
00434207  e9 d2 00 00 00           JMP 0x004342de
0043420c  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00434210  e8 4b 55 fe ff           CALL 0x00419760
00434215  8b c8                    MOV ECX,EAX
00434217  85 c9                    TEST ECX,ECX
00434219  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0043421d  74 43                    JZ 0x00434262
0043421f  f6 43 03 04              TEST byte ptr [EBX + 0x3],0x4
00434223  74 2b                    JZ 0x00434250
00434225  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00434228  99                       CDQ
00434229  52                       PUSH EDX
0043422a  50                       PUSH EAX
0043422b  8b f1                    MOV ESI,ECX
0043422d  e8 2e 91 fd ff           CALL 0x0040d360
00434232  83 c4 08                 ADD ESP,0x8
00434235  81 ff 81 00 00 00        CMP EDI,0x81
0043423b  74 08                    JZ 0x00434245
0043423d  81 ff 82 00 00 00        CMP EDI,0x82
00434243  75 72                    JNZ 0x004342b7
00434245  80 7c 24 24 62           CMP byte ptr [ESP + 0x24],0x62
0043424a  75 6b                    JNZ 0x004342b7
0043424c  6a 63                    PUSH 0x63
0043424e  eb 6c                    JMP 0x004342bc
00434250  8b 5b 04                 MOV EBX,dword ptr [EBX + 0x4]
00434253  56                       PUSH ESI
00434254  e8 17 e8 fd ff           CALL 0x00412a70
00434259  8b e8                    MOV EBP,EAX
0043425b  83 c4 04                 ADD ESP,0x4
0043425e  85 ed                    TEST EBP,EBP
00434260  75 2c                    JNZ 0x0043428e
00434262  55                       PUSH EBP
00434263  56                       PUSH ESI
00434264  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
00434268  e8 c3 3e fd ff           CALL 0x00408130
0043426d  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00434271  83 c4 08                 ADD ESP,0x8
00434274  e8 b7 91 fd ff           CALL 0x0040d430
00434279  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043427d  5e                       POP ESI
0043427e  5f                       POP EDI
0043427f  5d                       POP EBP
00434280  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
00434286  b8 07 00 00 00           MOV EAX,0x7
0043428b  5b                       POP EBX
0043428c  59                       POP ECX
0043428d  c3                       RET
0043428e  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00434292  68 30 81 40 00           PUSH 0x408130
00434297  55                       PUSH EBP
00434298  b0 01                    MOV AL,0x1
0043429a  83 c9 ff                 OR ECX,0xffffffff
0043429d  e8 3e a3 ff ff           CALL 0x0042e5e0
004342a2  83 c4 08                 ADD ESP,0x8
004342a5  81 ff 82 00 00 00        CMP EDI,0x82
004342ab  75 88                    JNZ 0x00434235
004342ad  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004342b1  c6 42 1e 02              MOV byte ptr [EDX + 0x1e],0x2
004342b5  eb 8e                    JMP 0x00434245
004342b7  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004342bb  50                       PUSH EAX
004342bc  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004342c0  b0 01                    MOV AL,0x1
004342c2  e8 19 be ff ff           CALL 0x004300e0
004342c7  8a 44 24 24              MOV AL,byte ptr [ESP + 0x24]
004342cb  83 c4 04                 ADD ESP,0x4
004342ce  3c 01                    CMP AL,0x1
004342d0  74 0c                    JZ 0x004342de
004342d2  0f b6 c8                 MOVZX ECX,AL
004342d5  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004342d9  e8 12 b9 fe ff           CALL 0x0041fbf0
004342de  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004342e2  85 c9                    TEST ECX,ECX
004342e4  74 09                    JZ 0x004342ef
004342e6  e8 65 9e fd ff           CALL 0x0040e150
004342eb  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004342ef  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004342f3  5e                       POP ESI
004342f4  5f                       POP EDI
004342f5  5d                       POP EBP
004342f6  89 0a                    MOV dword ptr [EDX],ECX
004342f8  33 c0                    XOR EAX,EAX
004342fa  5b                       POP EBX
004342fb  59                       POP ECX
004342fc  c3                       RET
