; FUN_004933b0 @ 0x004933b0, 163 bytes
004933b0  53                       PUSH EBX
004933b1  56                       PUSH ESI
004933b2  57                       PUSH EDI
004933b3  68 04 64 4b 00           PUSH 0x4b6404
004933b8  8b f9                    MOV EDI,ECX
004933ba  e8 e1 eb ff ff           CALL 0x00491fa0
004933bf  68 3c fa 4b 00           PUSH 0x4bfa3c
004933c4  e8 d7 eb ff ff           CALL 0x00491fa0
004933c9  68 2c fa 4b 00           PUSH 0x4bfa2c
004933ce  e8 cd eb ff ff           CALL 0x00491fa0
004933d3  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004933d9  83 c4 0c                 ADD ESP,0xc
004933dc  68 40 63 4b 00           PUSH 0x4b6340
004933e1  68 64 f8 4b 00           PUSH 0x4bf864
004933e6  33 db                    XOR EBX,EBX
004933e8  e8 b3 d7 ff ff           CALL 0x00490ba0
004933ed  50                       PUSH EAX
004933ee  e8 53 ee 00 00           CALL 0x004a2246
004933f3  8b f0                    MOV ESI,EAX
004933f5  83 c4 08                 ADD ESP,0x8
004933f8  85 f6                    TEST ESI,ESI
004933fa  74 45                    JZ 0x00493441
004933fc  8d 64 24 00              LEA ESP,[ESP]
00493400  56                       PUSH ESI
00493401  68 08 fa 4b 00           PUSH 0x4bfa08
00493406  e8 95 eb ff ff           CALL 0x00491fa0
0049340b  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0049340e  83 c4 08                 ADD ESP,0x8
00493411  56                       PUSH ESI
00493412  e8 b9 75 fd ff           CALL 0x0046a9d0
00493417  84 c0                    TEST AL,AL
00493419  74 03                    JZ 0x0049341e
0049341b  43                       INC EBX
0049341c  eb 0e                    JMP 0x0049342c
0049341e  56                       PUSH ESI
0049341f  68 e0 f9 4b 00           PUSH 0x4bf9e0
00493424  e8 77 eb ff ff           CALL 0x00491fa0
00493429  83 c4 08                 ADD ESP,0x8
0049342c  68 40 63 4b 00           PUSH 0x4b6340
00493431  6a 00                    PUSH 0x0
00493433  e8 0e ee 00 00           CALL 0x004a2246
00493438  8b f0                    MOV ESI,EAX
0049343a  83 c4 08                 ADD ESP,0x8
0049343d  85 f6                    TEST ESI,ESI
0049343f  75 bf                    JNZ 0x00493400
00493441  53                       PUSH EBX
00493442  68 c4 f9 4b 00           PUSH 0x4bf9c4
00493447  e8 54 eb ff ff           CALL 0x00491fa0
0049344c  83 c4 08                 ADD ESP,0x8
0049344f  5f                       POP EDI
00493450  5e                       POP ESI
00493451  5b                       POP EBX
00493452  c3                       RET
