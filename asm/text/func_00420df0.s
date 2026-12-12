; FUN_00420df0 @ 0x00420df0, 58 bytes
00420df0  57                       PUSH EDI
00420df1  6a 00                    PUSH 0x0
00420df3  6a 00                    PUSH 0x0
00420df5  68 50 76 4b 00           PUSH 0x4b7650
00420dfa  6a 16                    PUSH 0x16
00420dfc  8b f8                    MOV EDI,EAX
00420dfe  e8 5d 9d ff ff           CALL 0x0041ab60
00420e03  83 c4 10                 ADD ESP,0x10
00420e06  85 c0                    TEST EAX,EAX
00420e08  75 1e                    JNZ 0x00420e28
00420e0a  e8 11 b9 ff ff           CALL 0x0041c720
00420e0f  85 c0                    TEST EAX,EAX
00420e11  74 15                    JZ 0x00420e28
00420e13  50                       PUSH EAX
00420e14  33 c0                    XOR EAX,EAX
00420e16  b9 01 00 00 00           MOV ECX,0x1
00420e1b  ba 21 00 00 00           MOV EDX,0x21
00420e20  e8 4b 40 ff ff           CALL 0x00414e70
00420e25  83 c4 04                 ADD ESP,0x4
00420e28  5f                       POP EDI
00420e29  c3                       RET
