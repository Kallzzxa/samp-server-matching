; FUN_0044a4d0 @ 0x0044a4d0, 366 bytes
0044a4d0  83 ec 18                 SUB ESP,0x18
0044a4d3  55                       PUSH EBP
0044a4d4  56                       PUSH ESI
0044a4d5  57                       PUSH EDI
0044a4d6  8b f9                    MOV EDI,ECX
0044a4d8  8b 2f                    MOV EBP,dword ptr [EDI]
0044a4da  8b f0                    MOV ESI,EAX
0044a4dc  8b 87 c8 01 00 00        MOV EAX,dword ptr [EDI + 0x1c8]
0044a4e2  85 c0                    TEST EAX,EAX
0044a4e4  7e 1f                    JLE 0x0044a505
0044a4e6  68 08 9d 4b 00           PUSH 0x4b9d08
0044a4eb  e8 10 e6 fc ff           CALL 0x00418b00
0044a4f0  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0044a4f4  50                       PUSH EAX
0044a4f5  55                       PUSH EBP
0044a4f6  e8 e5 57 fc ff           CALL 0x0040fce0
0044a4fb  83 c4 0c                 ADD ESP,0xc
0044a4fe  5f                       POP EDI
0044a4ff  5e                       POP ESI
0044a500  5d                       POP EBP
0044a501  83 c4 18                 ADD ESP,0x18
0044a504  c3                       RET
0044a505  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0044a509  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0044a50d  53                       PUSH EBX
0044a50e  51                       PUSH ECX
0044a50f  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0044a513  6a 00                    PUSH 0x0
0044a515  6a 01                    PUSH 0x1
0044a517  52                       PUSH EDX
0044a518  57                       PUSH EDI
0044a519  8b c6                    MOV EAX,ESI
0044a51b  e8 80 82 ff ff           CALL 0x004427a0
0044a520  8b 9f 00 02 00 00        MOV EBX,dword ptr [EDI + 0x200]
0044a526  83 c4 14                 ADD ESP,0x14
0044a529  85 db                    TEST EBX,EBX
0044a52b  75 16                    JNZ 0x0044a543
0044a52d  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0044a531  50                       PUSH EAX
0044a532  55                       PUSH EBP
0044a533  e8 a8 57 fc ff           CALL 0x0040fce0
0044a538  83 c4 08                 ADD ESP,0x8
0044a53b  5b                       POP EBX
0044a53c  5f                       POP EDI
0044a53d  5e                       POP ESI
0044a53e  5d                       POP EBP
0044a53f  83 c4 18                 ADD ESP,0x18
0044a542  c3                       RET
0044a543  8b c6                    MOV EAX,ESI
0044a545  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0044a549  8d 54 24 10              LEA EDX,[ESP + 0x10]
0044a54d  8b cf                    MOV ECX,EDI
0044a54f  e8 0c 08 fd ff           CALL 0x0041ad60
0044a554  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
0044a557  8b cd                    MOV ECX,EBP
0044a559  e8 d2 56 fc ff           CALL 0x0040fc30
0044a55e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044a562  51                       PUSH ECX
0044a563  68 40 96 4b 00           PUSH 0x4b9640
0044a568  8b f7                    MOV ESI,EDI
0044a56a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0044a56e  e8 3d 47 fc ff           CALL 0x0040ecb0
0044a573  8b 74 24 3c              MOV ESI,dword ptr [ESP + 0x3c]
0044a577  83 c4 08                 ADD ESP,0x8
0044a57a  85 c0                    TEST EAX,EAX
0044a57c  74 22                    JZ 0x0044a5a0
0044a57e  8b d1                    MOV EDX,ECX
0044a580  56                       PUSH ESI
0044a581  52                       PUSH EDX
0044a582  e8 89 03 fd ff           CALL 0x0041a910
0044a587  83 c4 08                 ADD ESP,0x8
0044a58a  85 c0                    TEST EAX,EAX
0044a58c  74 12                    JZ 0x0044a5a0
0044a58e  56                       PUSH ESI
0044a58f  55                       PUSH EBP
0044a590  e8 4b 57 fc ff           CALL 0x0040fce0
0044a595  83 c4 08                 ADD ESP,0x8
0044a598  5b                       POP EBX
0044a599  5f                       POP EDI
0044a59a  5e                       POP ESI
0044a59b  5d                       POP EBP
0044a59c  83 c4 18                 ADD ESP,0x18
0044a59f  c3                       RET
0044a5a0  6a 01                    PUSH 0x1
0044a5a2  56                       PUSH ESI
0044a5a3  55                       PUSH EBP
0044a5a4  e8 c7 fe fc ff           CALL 0x0041a470
0044a5a9  56                       PUSH ESI
0044a5aa  55                       PUSH EBP
0044a5ab  89 43 1c                 MOV dword ptr [EBX + 0x1c],EAX
0044a5ae  e8 2d 57 fc ff           CALL 0x0040fce0
0044a5b3  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
0044a5b6  83 c4 14                 ADD ESP,0x14
0044a5b9  84 c0                    TEST AL,AL
0044a5bb  75 79                    JNZ 0x0044a636
0044a5bd  8a 45 7c                 MOV AL,byte ptr [EBP + 0x7c]
0044a5c0  84 c0                    TEST AL,AL
0044a5c2  75 0a                    JNZ 0x0044a5ce
0044a5c4  53                       PUSH EBX
0044a5c5  57                       PUSH EDI
0044a5c6  e8 85 c3 ff ff           CALL 0x00446950
0044a5cb  83 c4 08                 ADD ESP,0x8
0044a5ce  8b 87 f4 01 00 00        MOV EAX,dword ptr [EDI + 0x1f4]
0044a5d4  8a 08                    MOV CL,byte ptr [EAX]
0044a5d6  84 c9                    TEST CL,CL
0044a5d8  8b 97 f8 01 00 00        MOV EDX,dword ptr [EDI + 0x1f8]
0044a5de  74 07                    JZ 0x0044a5e7
0044a5e0  80 f9 3b                 CMP CL,0x3b
0044a5e3  74 02                    JZ 0x0044a5e7
0044a5e5  03 c2                    ADD EAX,EDX
0044a5e7  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0044a5eb  8b 09                    MOV ECX,dword ptr [ECX]
0044a5ed  2b c1                    SUB EAX,ECX
0044a5ef  85 c0                    TEST EAX,EAX
0044a5f1  7e 20                    JLE 0x0044a613
0044a5f3  eb 0b                    JMP 0x0044a600
0044a5f5  8d a4 24 00 00 00 00 8d 64 24 00 ; alignment pad
0044a600  0f b6 54 01 ff           MOVZX EDX,byte ptr [ECX + EAX*0x1 + -0x1]
0044a605  f6 82 c8 29 4b 00 01     TEST byte ptr [EDX + 0x4b29c8],0x1
0044a60c  74 05                    JZ 0x0044a613
0044a60e  48                       DEC EAX
0044a60f  85 c0                    TEST EAX,EAX
0044a611  7f ed                    JG 0x0044a600
0044a613  8d 44 01 ff              LEA EAX,[ECX + EAX*0x1 + -0x1]
0044a617  6a 00                    PUSH 0x0
0044a619  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0044a61d  51                       PUSH ECX
0044a61e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044a622  6a 00                    PUSH 0x0
0044a624  8b c7                    MOV EAX,EDI
0044a626  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
0044a62e  e8 bd bf ff ff           CALL 0x004465f0
0044a633  83 c4 0c                 ADD ESP,0xc
0044a636  5b                       POP EBX
0044a637  5f                       POP EDI
0044a638  5e                       POP ESI
0044a639  5d                       POP EBP
0044a63a  83 c4 18                 ADD ESP,0x18
0044a63d  c3                       RET
