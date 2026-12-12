; FUN_00416f40 @ 0x00416f40, 123 bytes
00416f40  53                       PUSH EBX
00416f41  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00416f45  8b 03                    MOV EAX,dword ptr [EBX]
00416f47  55                       PUSH EBP
00416f48  8b 28                    MOV EBP,dword ptr [EAX]
00416f4a  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00416f4d  48                       DEC EAX
00416f4e  57                       PUSH EDI
00416f4f  8b 7b 1c                 MOV EDI,dword ptr [EBX + 0x1c]
00416f52  78 4f                    JS 0x00416fa3
00416f54  40                       INC EAX
00416f55  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00416f59  56                       PUSH ESI
00416f5a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00416f60  f6 47 12 01              TEST byte ptr [EDI + 0x12],0x1
00416f64  74 0c                    JZ 0x00416f72
00416f66  8b 0f                    MOV ECX,dword ptr [EDI]
00416f68  51                       PUSH ECX
00416f69  55                       PUSH EBP
00416f6a  e8 61 e9 ff ff           CALL 0x004158d0
00416f6f  83 c4 08                 ADD ESP,0x8
00416f72  8a 47 12                 MOV AL,byte ptr [EDI + 0x12]
00416f75  a8 10                    TEST AL,0x10
00416f77  74 0b                    JZ 0x00416f84
00416f79  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
00416f7c  55                       PUSH EBP
00416f7d  e8 1e 97 ff ff           CALL 0x004106a0
00416f82  eb 0d                    JMP 0x00416f91
00416f84  a8 20                    TEST AL,0x20
00416f86  74 0c                    JZ 0x00416f94
00416f88  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
00416f8b  55                       PUSH EBP
00416f8c  e8 0f 97 ff ff           CALL 0x004106a0
00416f91  83 c4 04                 ADD ESP,0x4
00416f94  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00416f98  83 c7 28                 ADD EDI,0x28
00416f9b  48                       DEC EAX
00416f9c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00416fa0  75 be                    JNZ 0x00416f60
00416fa2  5e                       POP ESI
00416fa3  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
00416fa6  83 c3 20                 ADD EBX,0x20
00416fa9  3b c3                    CMP EAX,EBX
00416fab  74 0a                    JZ 0x00416fb7
00416fad  50                       PUSH EAX
00416fae  55                       PUSH EBP
00416faf  e8 7c 11 ff ff           CALL 0x00408130
00416fb4  83 c4 08                 ADD ESP,0x8
00416fb7  5f                       POP EDI
00416fb8  5d                       POP EBP
00416fb9  5b                       POP EBX
00416fba  c3                       RET
