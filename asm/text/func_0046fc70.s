; FUN_0046fc70 @ 0x0046fc70, 35 bytes
0046fc70  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0046fc74  85 c9                    TEST ECX,ECX
0046fc76  74 1a                    JZ 0x0046fc92
0046fc78  51                       PUSH ECX
0046fc79  e8 d2 ff ff ff           CALL 0x0046fc50
0046fc7e  50                       PUSH EAX
0046fc7f  51                       PUSH ECX
0046fc80  68 00 b3 4f 00           PUSH 0x4fb300
0046fc85  68 cc c2 4b 00           PUSH 0x4bc2cc
0046fc8a  e8 11 23 02 00           CALL 0x00491fa0
0046fc8f  83 c4 14                 ADD ESP,0x14
0046fc92  c3                       RET
