; FUN_0040fb10 @ 0x0040fb10, 47 bytes
0040fb10  85 f6                    TEST ESI,ESI
0040fb12  74 27                    JZ 0x0040fb3b
0040fb14  ba b4 6a 4b 00           MOV EDX,0x4b6ab4
0040fb19  8b ce                    MOV ECX,ESI
0040fb1b  e8 30 89 ff ff           CALL 0x00408450
0040fb20  85 c0                    TEST EAX,EAX
0040fb22  75 06                    JNZ 0x0040fb2a
0040fb24  b8 01 00 00 00           MOV EAX,0x1
0040fb29  c3                       RET
0040fb2a  ba ac 6a 4b 00           MOV EDX,0x4b6aac
0040fb2f  8b ce                    MOV ECX,ESI
0040fb31  e8 1a 89 ff ff           CALL 0x00408450
0040fb36  85 c0                    TEST EAX,EAX
0040fb38  75 01                    JNZ 0x0040fb3b
0040fb3a  c3                       RET
0040fb3b  83 c8 ff                 OR EAX,0xffffffff
0040fb3e  c3                       RET
