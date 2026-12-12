; __cftoe @ 0x004a7171, 108 bytes
004a7171  55                       PUSH EBP
004a7172  8b ec                    MOV EBP,ESP
004a7174  83 ec 2c                 SUB ESP,0x2c
004a7177  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a717c  53                       PUSH EBX
004a717d  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a7180  56                       PUSH ESI
004a7181  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004a7184  50                       PUSH EAX
004a7185  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a7188  50                       PUSH EAX
004a7189  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a718c  ff 70 04                 PUSH dword ptr [EAX + 0x4]
004a718f  ff 30                    PUSH dword ptr [EAX]
004a7191  e8 b3 67 00 00           CALL 0x004ad949
004a7196  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a7199  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004a719c  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a719f  50                       PUSH EAX
004a71a0  8d 46 01                 LEA EAX,[ESI + 0x1]
004a71a3  50                       PUSH EAX
004a71a4  33 c0                    XOR EAX,EAX
004a71a6  83 7d d4 2d              CMP dword ptr [EBP + -0x2c],0x2d
004a71aa  0f 94 c0                 SETZ AL
004a71ad  33 c9                    XOR ECX,ECX
004a71af  85 f6                    TEST ESI,ESI
004a71b1  0f 9f c1                 SETG CL
004a71b4  03 c3                    ADD EAX,EBX
004a71b6  03 c8                    ADD ECX,EAX
004a71b8  51                       PUSH ECX
004a71b9  e8 5a 66 00 00           CALL 0x004ad818
004a71be  6a 00                    PUSH 0x0
004a71c0  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a71c3  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a71c6  56                       PUSH ESI
004a71c7  e8 f7 fe ff ff           CALL 0x004a70c3
004a71cc  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a71cf  83 c4 28                 ADD ESP,0x28
004a71d2  5e                       POP ESI
004a71d3  8b c3                    MOV EAX,EBX
004a71d5  5b                       POP EBX
004a71d6  e8 62 2d 00 00           CALL 0x004a9f3d
004a71db  c9                       LEAVE
004a71dc  c3                       RET
