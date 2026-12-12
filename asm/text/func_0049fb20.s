; _strpbrk @ 0x0049fb20, 64 bytes
0049fb20  55                       PUSH EBP
0049fb21  8b ec                    MOV EBP,ESP
0049fb23  56                       PUSH ESI
0049fb24  33 c0                    XOR EAX,EAX
0049fb26  50                       PUSH EAX
0049fb27  50                       PUSH EAX
0049fb28  50                       PUSH EAX
0049fb29  50                       PUSH EAX
0049fb2a  50                       PUSH EAX
0049fb2b  50                       PUSH EAX
0049fb2c  50                       PUSH EAX
0049fb2d  50                       PUSH EAX
0049fb2e  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0049fb31  8d 49 00                 LEA ECX,[ECX]
0049fb34  8a 02                    MOV AL,byte ptr [EDX]
0049fb36  0a c0                    OR AL,AL
0049fb38  74 09                    JZ 0x0049fb43
0049fb3a  83 c2 01                 ADD EDX,0x1
0049fb3d  0f ab 04 24              BTS [ESP],EAX
0049fb41  eb f1                    JMP 0x0049fb34
0049fb43  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0049fb46  8b ff                    MOV EDI,EDI
0049fb48  8a 06                    MOV AL,byte ptr [ESI]
0049fb4a  0a c0                    OR AL,AL
0049fb4c  74 0c                    JZ 0x0049fb5a
0049fb4e  83 c6 01                 ADD ESI,0x1
0049fb51  0f a3 04 24              BT [ESP],EAX
0049fb55  73 f1                    JNC 0x0049fb48
0049fb57  8d 46 ff                 LEA EAX,[ESI + -0x1]
0049fb5a  83 c4 20                 ADD ESP,0x20
0049fb5d  5e                       POP ESI
0049fb5e  c9                       LEAVE
0049fb5f  c3                       RET
