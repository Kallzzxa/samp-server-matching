; FUN_00418ef0 @ 0x00418ef0, 221 bytes
00418ef0  81 ec 10 01 00 00        SUB ESP,0x110
00418ef6  8d 44 24 08              LEA EAX,[ESP + 0x8]
00418efa  50                       PUSH EAX
00418efb  68 04 01 00 00           PUSH 0x104
00418f00  51                       PUSH ECX
00418f01  52                       PUSH EDX
00418f02  c7 44 24 14 00 02 00 00  MOV dword ptr [ESP + 0x14],0x200
00418f0a  e8 01 ff ff ff           CALL 0x00418e10
00418f0f  83 c4 10                 ADD ESP,0x10
00418f12  85 c0                    TEST EAX,EAX
00418f14  0f 85 a8 00 00 00        JNZ 0x00418fc2
00418f1a  56                       PUSH ESI
00418f1b  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00418f1f  e8 8c 0b ff ff           CALL 0x00409ab0
00418f24  8b f0                    MOV ESI,EAX
00418f26  85 f6                    TEST ESI,ESI
00418f28  0f 84 7b 00 00 00        JZ 0x00418fa9
00418f2e  57                       PUSH EDI
00418f2f  e8 8c 02 ff ff           CALL 0x004091c0
00418f34  85 c0                    TEST EAX,EAX
00418f36  8b c6                    MOV EAX,ESI
00418f38  74 33                    JZ 0x00418f6d
00418f3a  66 83 3e 00              CMP word ptr [ESI],0x0
00418f3e  74 16                    JZ 0x00418f56
00418f40  66 83 38 5c              CMP word ptr [EAX],0x5c
00418f44  74 0b                    JZ 0x00418f51
00418f46  83 c0 02                 ADD EAX,0x2
00418f49  66 83 38 00              CMP word ptr [EAX],0x0
00418f4d  75 f1                    JNZ 0x00418f40
00418f4f  eb 05                    JMP 0x00418f56
00418f51  66 c7 00 00 00           MOV word ptr [EAX],0x0
00418f56  8d 44 24 08              LEA EAX,[ESP + 0x8]
00418f5a  50                       PUSH EAX
00418f5b  8b c8                    MOV ECX,EAX
00418f5d  51                       PUSH ECX
00418f5e  8d 54 24 14              LEA EDX,[ESP + 0x14]
00418f62  52                       PUSH EDX
00418f63  50                       PUSH EAX
00418f64  56                       PUSH ESI
00418f65  ff 15 ec 20 4b 00        CALL dword ptr [0x004b20ec]
00418f6b  eb 2c                    JMP 0x00418f99
00418f6d  80 3e 00                 CMP byte ptr [ESI],0x0
00418f70  74 12                    JZ 0x00418f84
00418f72  80 38 5c                 CMP byte ptr [EAX],0x5c
00418f75  74 0a                    JZ 0x00418f81
00418f77  8a 48 01                 MOV CL,byte ptr [EAX + 0x1]
00418f7a  40                       INC EAX
00418f7b  84 c9                    TEST CL,CL
00418f7d  75 f3                    JNZ 0x00418f72
00418f7f  eb 03                    JMP 0x00418f84
00418f81  c6 00 00                 MOV byte ptr [EAX],0x0
00418f84  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00418f88  51                       PUSH ECX
00418f89  8b d1                    MOV EDX,ECX
00418f8b  52                       PUSH EDX
00418f8c  8d 44 24 14              LEA EAX,[ESP + 0x14]
00418f90  50                       PUSH EAX
00418f91  51                       PUSH ECX
00418f92  56                       PUSH ESI
00418f93  ff 15 e8 20 4b 00        CALL dword ptr [0x004b20e8]
00418f99  56                       PUSH ESI
00418f9a  8b f8                    MOV EDI,EAX
00418f9c  e8 c5 66 08 00           CALL 0x0049f666
00418fa1  83 c4 04                 ADD ESP,0x4
00418fa4  85 ff                    TEST EDI,EDI
00418fa6  5f                       POP EDI
00418fa7  75 0d                    JNZ 0x00418fb6
00418fa9  b8 00 02 00 00           MOV EAX,0x200
00418fae  5e                       POP ESI
00418faf  81 c4 10 01 00 00        ADD ESP,0x110
00418fb5  c3                       RET
00418fb6  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00418fba  5e                       POP ESI
00418fbb  81 c4 10 01 00 00        ADD ESP,0x110
00418fc1  c3                       RET
00418fc2  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00418fc6  81 c4 10 01 00 00        ADD ESP,0x110
00418fcc  c3                       RET
