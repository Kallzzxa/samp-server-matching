; FUN_00451fa0 @ 0x00451fa0, 42 bytes
00451fa0  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
00451fa4  81 c1 e8 0d 00 00        ADD ECX,0xde8
00451faa  84 c0                    TEST AL,AL
00451fac  74 0f                    JZ 0x00451fbd
00451fae  6a 00                    PUSH 0x0
00451fb0  8d 44 24 08              LEA EAX,[ESP + 0x8]
00451fb4  50                       PUSH EAX
00451fb5  e8 56 ef ff ff           CALL 0x00450f10
00451fba  c2 08 00                 RET 0x8
00451fbd  8d 54 24 04              LEA EDX,[ESP + 0x4]
00451fc1  52                       PUSH EDX
00451fc2  e8 d9 c2 ff ff           CALL 0x0044e2a0
00451fc7  c2 08 00                 RET 0x8
