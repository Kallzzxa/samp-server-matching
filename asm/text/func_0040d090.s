; FUN_0040d090 @ 0x0040d090, 35 bytes
0040d090  57                       PUSH EDI
0040d091  8b fe                    MOV EDI,ESI
0040d093  e8 28 f2 ff ff           CALL 0x0040c2c0
0040d098  b2 01                    MOV DL,0x1
0040d09a  bf 01 00 00 00           MOV EDI,0x1
0040d09f  8b ce                    MOV ECX,ESI
0040d0a1  e8 ba f4 ff ff           CALL 0x0040c560
0040d0a6  8b f8                    MOV EDI,EAX
0040d0a8  8b c6                    MOV EAX,ESI
0040d0aa  e8 91 f2 ff ff           CALL 0x0040c340
0040d0af  8b c7                    MOV EAX,EDI
0040d0b1  5f                       POP EDI
0040d0b2  c3                       RET
