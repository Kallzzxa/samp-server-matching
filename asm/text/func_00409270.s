; FUN_00409270 @ 0x00409270, 89 bytes
00409270  55                       PUSH EBP
00409271  8b 2d 58 20 4b 00        MOV EBP,dword ptr [0x004b2058]
00409277  56                       PUSH ESI
00409278  57                       PUSH EDI
00409279  6a 00                    PUSH 0x0
0040927b  6a 00                    PUSH 0x0
0040927d  6a 00                    PUSH 0x0
0040927f  6a 00                    PUSH 0x0
00409281  6a ff                    PUSH -0x1
00409283  53                       PUSH EBX
00409284  6a 00                    PUSH 0x0
00409286  68 e9 fd 00 00           PUSH 0xfde9
0040928b  ff d5                    CALL EBP
0040928d  8b f8                    MOV EDI,EAX
0040928f  57                       PUSH EDI
00409290  e8 bf 63 09 00           CALL 0x0049f654
00409295  8b f0                    MOV ESI,EAX
00409297  83 c4 04                 ADD ESP,0x4
0040929a  85 f6                    TEST ESI,ESI
0040929c  75 04                    JNZ 0x004092a2
0040929e  5f                       POP EDI
0040929f  5e                       POP ESI
004092a0  5d                       POP EBP
004092a1  c3                       RET
004092a2  6a 00                    PUSH 0x0
004092a4  6a 00                    PUSH 0x0
004092a6  57                       PUSH EDI
004092a7  56                       PUSH ESI
004092a8  6a ff                    PUSH -0x1
004092aa  53                       PUSH EBX
004092ab  6a 00                    PUSH 0x0
004092ad  68 e9 fd 00 00           PUSH 0xfde9
004092b2  ff d5                    CALL EBP
004092b4  85 c0                    TEST EAX,EAX
004092b6  75 0b                    JNZ 0x004092c3
004092b8  56                       PUSH ESI
004092b9  e8 a8 63 09 00           CALL 0x0049f666
004092be  83 c4 04                 ADD ESP,0x4
004092c1  33 f6                    XOR ESI,ESI
004092c3  5f                       POP EDI
004092c4  8b c6                    MOV EAX,ESI
004092c6  5e                       POP ESI
004092c7  5d                       POP EBP
004092c8  c3                       RET
