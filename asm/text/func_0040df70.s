; FUN_0040df70 @ 0x0040df70, 47 bytes
0040df70  56                       PUSH ESI
0040df71  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040df75  85 f6                    TEST ESI,ESI
0040df77  57                       PUSH EDI
0040df78  74 20                    JZ 0x0040df9a
0040df7a  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0040df7e  83 ff 01                 CMP EDI,0x1
0040df81  7c 17                    JL 0x0040df9a
0040df83  0f bf 46 3a              MOVSX EAX,word ptr [ESI + 0x3a]
0040df87  3b f8                    CMP EDI,EAX
0040df89  7f 0f                    JG 0x0040df9a
0040df8b  e8 80 ff ff ff           CALL 0x0040df10
0040df90  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
0040df93  8b 44 b9 fc              MOV EAX,dword ptr [ECX + EDI*0x4 + -0x4]
0040df97  5f                       POP EDI
0040df98  5e                       POP ESI
0040df99  c3                       RET
0040df9a  5f                       POP EDI
0040df9b  33 c0                    XOR EAX,EAX
0040df9d  5e                       POP ESI
0040df9e  c3                       RET
