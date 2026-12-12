; __lseek @ 0x004a6f1c, 171 bytes
004a6f1c  6a 0c                    PUSH 0xc
004a6f1e  68 b8 0a 4c 00           PUSH 0x4c0ab8
004a6f23  e8 78 cb ff ff           CALL 0x004a3aa0
004a6f28  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a6f2b  3b 1d 38 c9 51 00        CMP EBX,dword ptr [0x0051c938]
004a6f31  73 78                    JNC 0x004a6fab
004a6f33  8b c3                    MOV EAX,EBX
004a6f35  c1 f8 05                 SAR EAX,0x5
004a6f38  8d 3c 85 40 c9 51 00     LEA EDI,[EAX*0x4 + 0x51c940]
004a6f3f  8b c3                    MOV EAX,EBX
004a6f41  83 e0 1f                 AND EAX,0x1f
004a6f44  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a6f47  c1 e6 02                 SHL ESI,0x2
004a6f4a  8b 07                    MOV EAX,dword ptr [EDI]
004a6f4c  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a6f51  74 58                    JZ 0x004a6fab
004a6f53  53                       PUSH EBX
004a6f54  e8 47 53 00 00           CALL 0x004ac2a0
004a6f59  59                       POP ECX
004a6f5a  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a6f5e  8b 07                    MOV EAX,dword ptr [EDI]
004a6f60  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a6f65  74 14                    JZ 0x004a6f7b
004a6f67  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a6f6a  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a6f6d  53                       PUSH EBX
004a6f6e  e8 35 ff ff ff           CALL 0x004a6ea8
004a6f73  83 c4 0c                 ADD ESP,0xc
004a6f76  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a6f79  eb 17                    JMP 0x004a6f92
004a6f7b  e8 1b f0 ff ff           CALL 0x004a5f9b
004a6f80  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a6f86  e8 19 f0 ff ff           CALL 0x004a5fa4
004a6f8b  83 20 00                 AND dword ptr [EAX],0x0
004a6f8e  83 4d e4 ff              OR dword ptr [EBP + -0x1c],0xffffffff
004a6f92  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a6f96  e8 08 00 00 00           CALL 0x004a6fa3
004a6f9b  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a6f9e  eb 21                    JMP 0x004a6fc1
004a6fa0  8b 5d 08 53 e8 97 53 00 00 59 c3 ; alignment pad
004a6fab  e8 eb ef ff ff           CALL 0x004a5f9b
004a6fb0  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a6fb6  e8 e9 ef ff ff           CALL 0x004a5fa4
004a6fbb  83 20 00                 AND dword ptr [EAX],0x0
004a6fbe  83 c8 ff                 OR EAX,0xffffffff
004a6fc1  e8 15 cb ff ff           CALL 0x004a3adb
004a6fc6  c3                       RET
