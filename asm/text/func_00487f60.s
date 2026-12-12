; FUN_00487f60 @ 0x00487f60, 124 bytes
00487f60  55                       PUSH EBP
00487f61  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00487f65  66 81 fd 00 04           CMP BP,0x400
00487f6a  57                       PUSH EDI
00487f6b  8b f9                    MOV EDI,ECX
00487f6d  72 07                    JC 0x00487f76
00487f6f  5f                       POP EDI
00487f70  33 c0                    XOR EAX,EAX
00487f72  5d                       POP EBP
00487f73  c2 04 00                 RET 0x4
00487f76  53                       PUSH EBX
00487f77  0f b7 dd                 MOVZX EBX,BP
00487f7a  8b 84 9f 00 84 00 00     MOV EAX,dword ptr [EDI + EBX*0x4 + 0x8400]
00487f81  85 c0                    TEST EAX,EAX
00487f83  75 08                    JNZ 0x00487f8d
00487f85  5b                       POP EBX
00487f86  5f                       POP EDI
00487f87  33 c0                    XOR EAX,EAX
00487f89  5d                       POP EBP
00487f8a  c2 04 00                 RET 0x4
00487f8d  8b c3                    MOV EAX,EBX
00487f8f  6b c0 21                 IMUL EAX,EAX,0x21
00487f92  56                       PUSH ESI
00487f93  8d 34 38                 LEA ESI,[EAX + EDI*0x1]
00487f96  8b 06                    MOV EAX,dword ptr [ESI]
00487f98  85 c0                    TEST EAX,EAX
00487f9a  74 09                    JZ 0x00487fa5
00487f9c  50                       PUSH EAX
00487f9d  e8 c4 76 01 00           CALL 0x0049f666
00487fa2  83 c4 04                 ADD ESP,0x4
00487fa5  55                       PUSH EBP
00487fa6  8b cf                    MOV ECX,EDI
00487fa8  e8 83 fc ff ff           CALL 0x00487c30
00487fad  33 c9                    XOR ECX,ECX
00487faf  89 0e                    MOV dword ptr [ESI],ECX
00487fb1  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00487fb4  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
00487fb7  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
00487fba  89 4e 10                 MOV dword ptr [ESI + 0x10],ECX
00487fbd  89 4e 14                 MOV dword ptr [ESI + 0x14],ECX
00487fc0  89 4e 18                 MOV dword ptr [ESI + 0x18],ECX
00487fc3  89 4e 1c                 MOV dword ptr [ESI + 0x1c],ECX
00487fc6  88 4e 20                 MOV byte ptr [ESI + 0x20],CL
00487fc9  5e                       POP ESI
00487fca  89 8c 9f 00 84 00 00     MOV dword ptr [EDI + EBX*0x4 + 0x8400],ECX
00487fd1  5b                       POP EBX
00487fd2  5f                       POP EDI
00487fd3  b8 01 00 00 00           MOV EAX,0x1
00487fd8  5d                       POP EBP
00487fd9  c2 04 00                 RET 0x4
