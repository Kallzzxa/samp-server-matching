; FUN_0040fce0 @ 0x0040fce0, 34 bytes
0040fce0  56                       PUSH ESI
0040fce1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0040fce5  85 f6                    TEST ESI,ESI
0040fce7  74 17                    JZ 0x0040fd00
0040fce9  57                       PUSH EDI
0040fcea  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0040fcee  8b c7                    MOV EAX,EDI
0040fcf0  e8 6b ff ff ff           CALL 0x0040fc60
0040fcf5  56                       PUSH ESI
0040fcf6  57                       PUSH EDI
0040fcf7  e8 34 84 ff ff           CALL 0x00408130
0040fcfc  83 c4 08                 ADD ESP,0x8
0040fcff  5f                       POP EDI
0040fd00  5e                       POP ESI
0040fd01  c3                       RET
