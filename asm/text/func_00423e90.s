; FUN_00423e90 @ 0x00423e90, 456 bytes
00423e90  83 ec 44                 SUB ESP,0x44
00423e93  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00423e97  53                       PUSH EBX
00423e98  55                       PUSH EBP
00423e99  8b 28                    MOV EBP,dword ptr [EAX]
00423e9b  8a 4d 04                 MOV CL,byte ptr [EBP + 0x4]
00423e9e  8b 55 00                 MOV EDX,dword ptr [EBP]
00423ea1  88 4c 24 43              MOV byte ptr [ESP + 0x43],CL
00423ea5  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00423ea9  8a 01                    MOV AL,byte ptr [ECX]
00423eab  33 db                    XOR EBX,EBX
00423ead  3c 80                    CMP AL,0x80
00423eaf  56                       PUSH ESI
00423eb0  57                       PUSH EDI
00423eb1  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00423eb5  89 6c 24 24              MOV dword ptr [ESP + 0x24],EBP
00423eb9  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
00423ebd  73 0e                    JNC 0x00423ecd
00423ebf  0f b6 c0                 MOVZX EAX,AL
00423ec2  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00423ec6  b8 01 00 00 00           MOV EAX,0x1
00423ecb  eb 0c                    JMP 0x00423ed9
00423ecd  8d 74 24 14              LEA ESI,[ESP + 0x14]
00423ed1  e8 fa 4f fe ff           CALL 0x00408ed0
00423ed6  0f b6 c0                 MOVZX EAX,AL
00423ed9  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00423edd  f6 41 06 04              TEST byte ptr [ECX + 0x6],0x4
00423ee1  0f b6 f8                 MOVZX EDI,AL
00423ee4  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00423ee8  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00423eec  74 05                    JZ 0x00423ef3
00423eee  48                       DEC EAX
00423eef  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00423ef3  3b f8                    CMP EDI,EAX
00423ef5  0f b7 55 06              MOVZX EDX,word ptr [EBP + 0x6]
00423ef9  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00423efd  0f 83 c6 00 00 00        JNC 0x00423fc9
00423f03  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00423f07  33 ed                    XOR EBP,EBP
00423f09  83 c0 0c                 ADD EAX,0xc
00423f0c  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00423f10  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00423f14  0f b7 51 04              MOVZX EDX,word ptr [ECX + 0x4]
00423f18  3b da                    CMP EBX,EDX
00423f1a  0f 8d a9 00 00 00        JGE 0x00423fc9
00423f20  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00423f24  8d 0c 07                 LEA ECX,[EDI + EAX*0x1]
00423f27  8a 01                    MOV AL,byte ptr [ECX]
00423f29  3c 80                    CMP AL,0x80
00423f2b  73 0e                    JNC 0x00423f3b
00423f2d  0f b6 d0                 MOVZX EDX,AL
00423f30  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00423f34  b8 01 00 00 00           MOV EAX,0x1
00423f39  eb 10                    JMP 0x00423f4b
00423f3b  8d 74 24 20              LEA ESI,[ESP + 0x20]
00423f3f  e8 8c 4f fe ff           CALL 0x00408ed0
00423f44  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00423f48  0f b6 c0                 MOVZX EAX,AL
00423f4b  0f b6 c8                 MOVZX ECX,AL
00423f4e  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00423f52  03 f9                    ADD EDI,ECX
00423f54  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00423f58  3b c8                    CMP ECX,EAX
00423f5a  7c 0b                    JL 0x00423f67
00423f5c  8b c2                    MOV EAX,EDX
00423f5e  e8 3d 9a fe ff           CALL 0x0040d9a0
00423f63  85 c0                    TEST EAX,EAX
00423f65  77 62                    JA 0x00423fc9
00423f67  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00423f6b  03 c8                    ADD ECX,EAX
00423f6d  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
00423f71  8b c2                    MOV EAX,EDX
00423f73  e8 f8 9a fe ff           CALL 0x0040da70
00423f78  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00423f7c  03 c8                    ADD ECX,EAX
00423f7e  3b 5c 24 28              CMP EBX,dword ptr [ESP + 0x28]
00423f82  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00423f86  7d 08                    JGE 0x00423f90
00423f88  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00423f8c  8b 01                    MOV EAX,dword ptr [ECX]
00423f8e  eb 02                    JMP 0x00423f92
00423f90  33 c0                    XOR EAX,EAX
00423f92  8b 74 24 60              MOV ESI,dword ptr [ESP + 0x60]
00423f96  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00423f99  03 cd                    ADD ECX,EBP
00423f9b  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
00423f9f  e8 cc fc ff ff           CALL 0x00423c70
00423fa4  8b c8                    MOV ECX,EAX
00423fa6  85 c9                    TEST ECX,ECX
00423fa8  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00423fac  75 3b                    JNZ 0x00423fe9
00423fae  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00423fb2  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00423fb6  83 c2 04                 ADD EDX,0x4
00423fb9  43                       INC EBX
00423fba  83 c5 28                 ADD EBP,0x28
00423fbd  3b f8                    CMP EDI,EAX
00423fbf  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00423fc3  0f 82 47 ff ff ff        JC 0x00423f10
00423fc9  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00423fcd  66 8b 40 06              MOV AX,word ptr [EAX + 0x6]
00423fd1  a8 08                    TEST AL,0x8
00423fd3  74 65                    JZ 0x0042403a
00423fd5  5f                       POP EDI
00423fd6  5e                       POP ESI
00423fd7  c7 44 24 08 ff ff ff ff  MOV dword ptr [ESP + 0x8],0xffffffff
00423fdf  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00423fe3  5d                       POP EBP
00423fe4  5b                       POP EBX
00423fe5  83 c4 44                 ADD ESP,0x44
00423fe8  c3                       RET
00423fe9  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00423fed  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00423ff0  85 c0                    TEST EAX,EAX
00423ff2  74 12                    JZ 0x00424006
00423ff4  3b 5c 24 28              CMP EBX,dword ptr [ESP + 0x28]
00423ff8  7d 0c                    JGE 0x00424006
00423ffa  80 3c 18 00              CMP byte ptr [EAX + EBX*0x1],0x0
00423ffe  74 06                    JZ 0x00424006
00424000  f7 d9                    NEG ECX
00424002  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00424006  33 c0                    XOR EAX,EAX
00424008  66 8b 46 06              MOV AX,word ptr [ESI + 0x6]
0042400c  a8 20                    TEST AL,0x20
0042400e  74 20                    JZ 0x00424030
00424010  0f b7 56 04              MOVZX EDX,word ptr [ESI + 0x4]
00424014  4a                       DEC EDX
00424015  3b da                    CMP EBX,EDX
00424017  75 17                    JNZ 0x00424030
00424019  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0042401d  25 df ff 00 00           AND EAX,0xffdf
00424022  66 89 46 06              MOV word ptr [ESI + 0x6],AX
00424026  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042402a  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0042402d  89 56 0c                 MOV dword ptr [ESI + 0xc],EDX
00424030  5f                       POP EDI
00424031  5e                       POP ESI
00424032  5d                       POP EBP
00424033  8b c1                    MOV EAX,ECX
00424035  5b                       POP EBX
00424036  83 c4 44                 ADD ESP,0x44
00424039  c3                       RET
0042403a  a8 10                    TEST AL,0x10
0042403c  75 0e                    JNZ 0x0042404c
0042403e  3b 7c 24 14              CMP EDI,dword ptr [ESP + 0x14]
00424042  73 08                    JNC 0x0042404c
00424044  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0042404c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00424050  5f                       POP EDI
00424051  5e                       POP ESI
00424052  5d                       POP EBP
00424053  5b                       POP EBX
00424054  83 c4 44                 ADD ESP,0x44
00424057  c3                       RET
