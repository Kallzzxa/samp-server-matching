; FUN_0040cbf0 @ 0x0040cbf0, 34 bytes
0040cbf0  56                       PUSH ESI
0040cbf1  57                       PUSH EDI
0040cbf2  8b f8                    MOV EDI,EAX
0040cbf4  e8 c7 f6 ff ff           CALL 0x0040c2c0
0040cbf9  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0040cbfc  0f b7 48 18              MOVZX ECX,word ptr [EAX + 0x18]
0040cc00  0f b7 70 16              MOVZX ESI,word ptr [EAX + 0x16]
0040cc04  8b c7                    MOV EAX,EDI
0040cc06  2b f1                    SUB ESI,ECX
0040cc08  e8 33 f7 ff ff           CALL 0x0040c340
0040cc0d  5f                       POP EDI
0040cc0e  8b c6                    MOV EAX,ESI
0040cc10  5e                       POP ESI
0040cc11  c3                       RET
