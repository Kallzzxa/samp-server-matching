; FUN_004657b0 @ 0x004657b0, 98 bytes
004657b0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
004657b5  66 3d d0 07              CMP AX,0x7d0
004657b9  53                       PUSH EBX
004657ba  56                       PUSH ESI
004657bb  57                       PUSH EDI
004657bc  8b f9                    MOV EDI,ECX
004657be  73 4a                    JNC 0x0046580a
004657c0  0f b7 f0                 MOVZX ESI,AX
004657c3  8b 84 b7 40 43 f4 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xf44340]
004657ca  85 c0                    TEST EAX,EAX
004657cc  74 3c                    JZ 0x0046580a
004657ce  8b 9c b7 80 62 f4 00     MOV EBX,dword ptr [EDI + ESI*0x4 + 0xf46280]
004657d5  85 db                    TEST EBX,EBX
004657d7  74 31                    JZ 0x0046580a
004657d9  8b cb                    MOV ECX,EBX
004657db  c7 84 b7 40 43 f4 00 00 00 00 00 MOV dword ptr [EDI + ESI*0x4 + 0xf44340],0x0
004657e6  e8 85 80 03 00           CALL 0x0049d870
004657eb  53                       PUSH EBX
004657ec  e8 77 bb 03 00           CALL 0x004a1368
004657f1  83 c4 04                 ADD ESP,0x4
004657f4  c7 84 b7 80 62 f4 00 00 00 00 00 MOV dword ptr [EDI + ESI*0x4 + 0xf46280],0x0
004657ff  5f                       POP EDI
00465800  5e                       POP ESI
00465801  b8 01 00 00 00           MOV EAX,0x1
00465806  5b                       POP EBX
00465807  c2 04 00                 RET 0x4
0046580a  5f                       POP EDI
0046580b  5e                       POP ESI
0046580c  33 c0                    XOR EAX,EAX
0046580e  5b                       POP EBX
0046580f  c2 04 00                 RET 0x4
