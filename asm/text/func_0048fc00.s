; FUN_0048fc00 @ 0x0048fc00, 147 bytes
0048fc00  83 ec 08                 SUB ESP,0x8
0048fc03  68 04 64 4b 00           PUSH 0x4b6404
0048fc08  6a 00                    PUSH 0x0
0048fc0a  e8 37 26 01 00           CALL 0x004a2246
0048fc0f  83 c4 08                 ADD ESP,0x8
0048fc12  85 c0                    TEST EAX,EAX
0048fc14  74 79                    JZ 0x0048fc8f
0048fc16  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048fc1c  53                       PUSH EBX
0048fc1d  8b 59 08                 MOV EBX,dword ptr [ECX + 0x8]
0048fc20  57                       PUSH EDI
0048fc21  50                       PUSH EAX
0048fc22  e8 c9 fb 00 00           CALL 0x0049f7f0
0048fc27  8b f8                    MOV EDI,EAX
0048fc29  83 c4 04                 ADD ESP,0x4
0048fc2c  66 81 ff e8 03           CMP DI,0x3e8
0048fc31  73 5a                    JNC 0x0048fc8d
0048fc33  56                       PUSH ESI
0048fc34  0f b7 f7                 MOVZX ESI,DI
0048fc37  8b 84 b3 e4 4d 02 00     MOV EAX,dword ptr [EBX + ESI*0x4 + 0x24de4]
0048fc3e  85 c0                    TEST EAX,EAX
0048fc40  74 4a                    JZ 0x0048fc8c
0048fc42  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0048fc48  8b 4a 40                 MOV ECX,dword ptr [EDX + 0x40]
0048fc4b  8b 01                    MOV EAX,dword ptr [ECX]
0048fc4d  56                       PUSH ESI
0048fc4e  8d 54 24 10              LEA EDX,[ESP + 0x10]
0048fc52  52                       PUSH EDX
0048fc53  ff 90 e8 00 00 00        CALL dword ptr [EAX + 0xe8]
0048fc59  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0048fc5d  8b c6                    MOV EAX,ESI
0048fc5f  6b c0 19                 IMUL EAX,EAX,0x19
0048fc62  51                       PUSH ECX
0048fc63  8d 9c 18 24 6d 02 00     LEA EBX,[EAX + EBX*0x1 + 0x26d24]
0048fc6a  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0048fc70  50                       PUSH EAX
0048fc71  56                       PUSH ESI
0048fc72  53                       PUSH EBX
0048fc73  68 20 f2 4b 00           PUSH 0x4bf220
0048fc78  e8 23 23 00 00           CALL 0x00491fa0
0048fc7d  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048fc83  83 c4 10                 ADD ESP,0x10
0048fc86  57                       PUSH EDI
0048fc87  e8 b4 43 00 00           CALL 0x00494040
0048fc8c  5e                       POP ESI
0048fc8d  5f                       POP EDI
0048fc8e  5b                       POP EBX
0048fc8f  83 c4 08                 ADD ESP,0x8
0048fc92  c3                       RET
