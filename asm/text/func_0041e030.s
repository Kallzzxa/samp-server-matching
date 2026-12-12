; FUN_0041e030 @ 0x0041e030, 54 bytes
0041e030  85 c0                    TEST EAX,EAX
0041e032  75 0d                    JNZ 0x0041e041
0041e034  b8 90 6c 4b 00           MOV EAX,0x4b6c90
0041e039  e8 12 ab ff ff           CALL 0x00418b50
0041e03e  33 c0                    XOR EAX,EAX
0041e040  c3                       RET
0041e041  81 78 38 97 a6 29 a0     CMP dword ptr [EAX + 0x38],0xa029a697
0041e048  74 16                    JZ 0x0041e060
0041e04a  e8 21 ab ff ff           CALL 0x00418b70
0041e04f  85 c0                    TEST EAX,EAX
0041e051  74 0a                    JZ 0x0041e05d
0041e053  b8 40 75 4b 00           MOV EAX,0x4b7540
0041e058  e8 f3 aa ff ff           CALL 0x00418b50
0041e05d  33 c0                    XOR EAX,EAX
0041e05f  c3                       RET
0041e060  b8 01 00 00 00           MOV EAX,0x1
0041e065  c3                       RET
