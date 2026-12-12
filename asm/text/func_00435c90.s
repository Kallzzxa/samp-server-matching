; FUN_00435c90 @ 0x00435c90, 136 bytes
00435c90  85 db                    TEST EBX,EBX
00435c92  57                       PUSH EDI
00435c93  bf 54 31 4b 00           MOV EDI,0x4b3154
00435c98  75 05                    JNZ 0x00435c9f
00435c9a  bf 50 31 4b 00           MOV EDI,0x4b3150
00435c9f  6a 00                    PUSH 0x0
00435ca1  6a 00                    PUSH 0x0
00435ca3  68 a0 f2 42 00           PUSH 0x42f2a0
00435ca8  57                       PUSH EDI
00435ca9  6a 05                    PUSH 0x5
00435cab  6a 02                    PUSH 0x2
00435cad  68 dc 61 4b 00           PUSH 0x4b61dc
00435cb2  56                       PUSH ESI
00435cb3  e8 88 da ff ff           CALL 0x00433740
00435cb8  6a 00                    PUSH 0x0
00435cba  6a 00                    PUSH 0x0
00435cbc  68 a0 f2 42 00           PUSH 0x42f2a0
00435cc1  57                       PUSH EDI
00435cc2  6a 05                    PUSH 0x5
00435cc4  6a 03                    PUSH 0x3
00435cc6  68 dc 61 4b 00           PUSH 0x4b61dc
00435ccb  56                       PUSH ESI
00435ccc  e8 6f da ff ff           CALL 0x00433740
00435cd1  83 c4 40                 ADD ESP,0x40
00435cd4  6a 00                    PUSH 0x0
00435cd6  6a 00                    PUSH 0x0
00435cd8  68 a0 f2 42 00           PUSH 0x42f2a0
00435cdd  68 4c 31 4b 00           PUSH 0x4b314c
00435ce2  6a 05                    PUSH 0x5
00435ce4  6a 02                    PUSH 0x2
00435ce6  68 e4 61 4b 00           PUSH 0x4b61e4
00435ceb  56                       PUSH ESI
00435cec  e8 4f da ff ff           CALL 0x00433740
00435cf1  6a 03                    PUSH 0x3
00435cf3  56                       PUSH ESI
00435cf4  b9 e4 61 4b 00           MOV ECX,0x4b61e4
00435cf9  e8 92 5d fe ff           CALL 0x0041ba90
00435cfe  85 db                    TEST EBX,EBX
00435d00  0f 95 c0                 SETNZ AL
00435d03  b9 dc 61 4b 00           MOV ECX,0x4b61dc
00435d08  8d 44 00 01              LEA EAX,[EAX + EAX*0x1 + 0x1]
00435d0c  50                       PUSH EAX
00435d0d  56                       PUSH ESI
00435d0e  e8 7d 5d fe ff           CALL 0x0041ba90
00435d13  83 c4 30                 ADD ESP,0x30
00435d16  5f                       POP EDI
00435d17  c3                       RET
