; FUN_00420e30 @ 0x00420e30, 58 bytes
00420e30  57                       PUSH EDI
00420e31  6a 00                    PUSH 0x0
00420e33  6a 00                    PUSH 0x0
00420e35  68 44 63 4b 00           PUSH 0x4b6344
00420e3a  6a 16                    PUSH 0x16
00420e3c  8b f8                    MOV EDI,EAX
00420e3e  e8 1d 9d ff ff           CALL 0x0041ab60
00420e43  83 c4 10                 ADD ESP,0x10
00420e46  85 c0                    TEST EAX,EAX
00420e48  75 1e                    JNZ 0x00420e68
00420e4a  e8 d1 b8 ff ff           CALL 0x0041c720
00420e4f  85 c0                    TEST EAX,EAX
00420e51  74 15                    JZ 0x00420e68
00420e53  50                       PUSH EAX
00420e54  b8 01 00 00 00           MOV EAX,0x1
00420e59  8b c8                    MOV ECX,EAX
00420e5b  ba 21 00 00 00           MOV EDX,0x21
00420e60  e8 0b 40 ff ff           CALL 0x00414e70
00420e65  83 c4 04                 ADD ESP,0x4
00420e68  5f                       POP EDI
00420e69  c3                       RET
