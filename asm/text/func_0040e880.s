; FUN_0040e880 @ 0x0040e880, 56 bytes
0040e880  ba a4 6a 4b 00           MOV EDX,0x4b6aa4
0040e885  8b ce                    MOV ECX,ESI
0040e887  e8 c4 9b ff ff           CALL 0x00408450
0040e88c  85 c0                    TEST EAX,EAX
0040e88e  75 06                    JNZ 0x0040e896
0040e890  b8 01 00 00 00           MOV EAX,0x1
0040e895  c3                       RET
0040e896  ba 9c 6a 4b 00           MOV EDX,0x4b6a9c
0040e89b  8b ce                    MOV ECX,ESI
0040e89d  e8 ae 9b ff ff           CALL 0x00408450
0040e8a2  85 c0                    TEST EAX,EAX
0040e8a4  74 ea                    JZ 0x0040e890
0040e8a6  ba 98 6a 4b 00           MOV EDX,0x4b6a98
0040e8ab  8b ce                    MOV ECX,ESI
0040e8ad  e8 9e 9b ff ff           CALL 0x00408450
0040e8b2  f7 d8                    NEG EAX
0040e8b4  1b c0                    SBB EAX,EAX
0040e8b6  40                       INC EAX
0040e8b7  c3                       RET
