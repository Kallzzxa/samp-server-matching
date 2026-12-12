; FUN_0044b2c0 @ 0x0044b2c0, 820 bytes
0044b2c0  83 ec 14                 SUB ESP,0x14
0044b2c3  57                       PUSH EDI
0044b2c4  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0044b2c8  8b 07                    MOV EAX,dword ptr [EDI]
0044b2ca  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
0044b2cd  84 c9                    TEST CL,CL
0044b2cf  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0044b2d3  0f 85 05 03 00 00        JNZ 0x0044b5de
0044b2d9  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0044b2dd  85 c9                    TEST ECX,ECX
0044b2df  74 03                    JZ 0x0044b2e4
0044b2e1  fe 40 21                 INC byte ptr [EAX + 0x21]
0044b2e4  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044b2e8  53                       PUSH EBX
0044b2e9  55                       PUSH EBP
0044b2ea  56                       PUSH ESI
0044b2eb  50                       PUSH EAX
0044b2ec  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044b2f0  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
0044b2f3  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
0044b2f6  8b c7                    MOV EAX,EDI
0044b2f8  e8 33 74 ff ff           CALL 0x00442730
0044b2fd  8b e8                    MOV EBP,EAX
0044b2ff  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0044b303  83 c4 04                 ADD ESP,0x4
0044b306  85 c0                    TEST EAX,EAX
0044b308  74 07                    JZ 0x0044b311
0044b30a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044b30e  fe 48 21                 DEC byte ptr [EAX + 0x21]
0044b311  85 ed                    TEST EBP,EBP
0044b313  0f 84 c2 02 00 00        JZ 0x0044b5db
0044b319  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
0044b31c  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044b320  e8 0b 49 fc ff           CALL 0x0040fc30
0044b325  8b f0                    MOV ESI,EAX
0044b327  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
0044b32b  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0044b32f  74 12                    JZ 0x0044b343
0044b331  55                       PUSH EBP
0044b332  57                       PUSH EDI
0044b333  e8 18 b6 ff ff           CALL 0x00446950
0044b338  83 c4 08                 ADD ESP,0x8
0044b33b  85 c0                    TEST EAX,EAX
0044b33d  0f 85 98 02 00 00        JNZ 0x0044b5db
0044b343  83 fe 01                 CMP ESI,0x1
0044b346  b8 80 73 4b 00           MOV EAX,0x4b7380
0044b34b  74 05                    JZ 0x0044b352
0044b34d  b8 70 73 4b 00           MOV EAX,0x4b7370
0044b352  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044b356  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0044b359  c1 e6 04                 SHL ESI,0x4
0044b35c  8b 1c 16                 MOV EBX,dword ptr [ESI + EDX*0x1]
0044b35f  53                       PUSH EBX
0044b360  6a 00                    PUSH 0x0
0044b362  50                       PUSH EAX
0044b363  6a 09                    PUSH 0x9
0044b365  8b c7                    MOV EAX,EDI
0044b367  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
0044b36b  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
0044b373  e8 e8 f7 fc ff           CALL 0x0041ab60
0044b378  83 c4 10                 ADD ESP,0x10
0044b37b  85 c0                    TEST EAX,EAX
0044b37d  0f 85 58 02 00 00        JNZ 0x0044b5db
0044b383  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044b387  85 c0                    TEST EAX,EAX
0044b389  74 12                    JZ 0x0044b39d
0044b38b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044b38f  33 d2                    XOR EDX,EDX
0044b391  83 f8 01                 CMP EAX,0x1
0044b394  0f 95 c2                 SETNZ DL
0044b397  8d 54 12 0f              LEA EDX,[EDX + EDX*0x1 + 0xf]
0044b39b  eb 32                    JMP 0x0044b3cf
0044b39d  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
0044b3a1  74 1c                    JZ 0x0044b3bf
0044b3a3  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044b3a7  8b c5                    MOV EAX,EBP
0044b3a9  ba 1e 00 00 00           MOV EDX,0x1e
0044b3ae  e8 fd 4f fc ff           CALL 0x004103b0
0044b3b3  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0044b3b6  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0044b3b9  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0044b3bd  eb 10                    JMP 0x0044b3cf
0044b3bf  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044b3c3  33 d2                    XOR EDX,EDX
0044b3c5  83 f8 01                 CMP EAX,0x1
0044b3c8  0f 94 c2                 SETZ DL
0044b3cb  8d 54 12 0b              LEA EDX,[EDX + EDX*0x1 + 0xb]
0044b3cf  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044b3d3  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044b3d6  53                       PUSH EBX
0044b3d7  50                       PUSH EAX
0044b3d8  51                       PUSH ECX
0044b3d9  52                       PUSH EDX
0044b3da  8b c7                    MOV EAX,EDI
0044b3dc  e8 7f f7 fc ff           CALL 0x0041ab60
0044b3e1  83 c4 10                 ADD ESP,0x10
0044b3e4  85 c0                    TEST EAX,EAX
0044b3e6  0f 85 ef 01 00 00        JNZ 0x0044b5db
0044b3ec  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044b3ef  53                       PUSH EBX
0044b3f0  50                       PUSH EAX
0044b3f1  52                       PUSH EDX
0044b3f2  6a 09                    PUSH 0x9
0044b3f4  8b c7                    MOV EAX,EDI
0044b3f6  e8 65 f7 fc ff           CALL 0x0041ab60
0044b3fb  83 c4 10                 ADD ESP,0x10
0044b3fe  85 c0                    TEST EAX,EAX
0044b400  0f 85 d5 01 00 00        JNZ 0x0044b5db
0044b406  8b 5d 04                 MOV EBX,dword ptr [EBP + 0x4]
0044b409  6a 07                    PUSH 0x7
0044b40b  68 f0 6f 4b 00           PUSH 0x4b6ff0
0044b410  53                       PUSH EBX
0044b411  e8 8a d0 fb ff           CALL 0x004084a0
0044b416  83 c4 0c                 ADD ESP,0xc
0044b419  85 c0                    TEST EAX,EAX
0044b41b  75 13                    JNZ 0x0044b430
0044b41d  53                       PUSH EBX
0044b41e  68 24 9e 4b 00           PUSH 0x4b9e24
0044b423  e8 d8 d6 fc ff           CALL 0x00418b00
0044b428  83 c4 08                 ADD ESP,0x8
0044b42b  e9 ab 01 00 00           JMP 0x0044b5db
0044b430  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044b434  85 c0                    TEST EAX,EAX
0044b436  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
0044b439  74 17                    JZ 0x0044b452
0044b43b  85 c0                    TEST EAX,EAX
0044b43d  75 2a                    JNZ 0x0044b469
0044b43f  53                       PUSH EBX
0044b440  68 00 9e 4b 00           PUSH 0x4b9e00
0044b445  e8 b6 d6 fc ff           CALL 0x00418b00
0044b44a  83 c4 08                 ADD ESP,0x8
0044b44d  e9 89 01 00 00           JMP 0x0044b5db
0044b452  85 c0                    TEST EAX,EAX
0044b454  74 13                    JZ 0x0044b469
0044b456  53                       PUSH EBX
0044b457  68 e0 9d 4b 00           PUSH 0x4b9de0
0044b45c  e8 9f d6 fc ff           CALL 0x00418b00
0044b461  83 c4 08                 ADD ESP,0x8
0044b464  e9 72 01 00 00           JMP 0x0044b5db
0044b469  e8 b2 12 fd ff           CALL 0x0041c720
0044b46e  8b f8                    MOV EDI,EAX
0044b470  85 ff                    TEST EDI,EDI
0044b472  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0044b476  0f 84 4e 01 00 00        JZ 0x0044b5ca
0044b47c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044b480  8b 58 08                 MOV EBX,dword ptr [EAX + 0x8]
0044b483  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044b487  03 de                    ADD EBX,ESI
0044b489  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0044b48d  6a 01                    PUSH 0x1
0044b48f  8b c6                    MOV EAX,ESI
0044b491  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0044b495  e8 16 19 fe ff           CALL 0x0042cdb0
0044b49a  8a 45 22                 MOV AL,byte ptr [EBP + 0x22]
0044b49d  83 c4 04                 ADD ESP,0x4
0044b4a0  a8 10                    TEST AL,0x10
0044b4a2  74 0e                    JZ 0x0044b4b2
0044b4a4  57                       PUSH EDI
0044b4a5  b8 7c 00 00 00           MOV EAX,0x7c
0044b4aa  e8 81 99 fc ff           CALL 0x00414e30
0044b4af  83 c4 04                 ADD ESP,0x4
0044b4b2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0044b4b6  51                       PUSH ECX
0044b4b7  8b c5                    MOV EAX,EBP
0044b4b9  8b ce                    MOV ECX,ESI
0044b4bb  e8 20 fd ff ff           CALL 0x0044b1e0
0044b4c0  55                       PUSH EBP
0044b4c1  8b c6                    MOV EAX,ESI
0044b4c3  e8 d8 4c fc ff           CALL 0x004101a0
0044b4c8  8b f8                    MOV EDI,EAX
0044b4ca  83 c4 08                 ADD ESP,0x8
0044b4cd  85 ff                    TEST EDI,EDI
0044b4cf  74 16                    JZ 0x0044b4e7
0044b4d1  57                       PUSH EDI
0044b4d2  8b de                    MOV EBX,ESI
0044b4d4  e8 e7 1b fe ff           CALL 0x0042d0c0
0044b4d9  8b 7f 20                 MOV EDI,dword ptr [EDI + 0x20]
0044b4dc  83 c4 04                 ADD ESP,0x4
0044b4df  85 ff                    TEST EDI,EDI
0044b4e1  75 ee                    JNZ 0x0044b4d1
0044b4e3  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0044b4e7  f6 45 22 08              TEST byte ptr [EBP + 0x22],0x8
0044b4eb  74 1a                    JZ 0x0044b507
0044b4ed  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044b4f0  8b 03                    MOV EAX,dword ptr [EBX]
0044b4f2  52                       PUSH EDX
0044b4f3  50                       PUSH EAX
0044b4f4  68 b0 9d 4b 00           PUSH 0x4b9db0
0044b4f9  8b de                    MOV EBX,ESI
0044b4fb  e8 f0 f6 fc ff           CALL 0x0041abf0
0044b500  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0044b504  83 c4 0c                 ADD ESP,0xc
0044b507  83 7c 24 14 01           CMP dword ptr [ESP + 0x14],0x1
0044b50c  b8 80 73 4b 00           MOV EAX,0x4b7380
0044b511  74 05                    JZ 0x0044b518
0044b513  b8 70 73 4b 00           MOV EAX,0x4b7370
0044b518  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044b51b  8b 13                    MOV EDX,dword ptr [EBX]
0044b51d  51                       PUSH ECX
0044b51e  50                       PUSH EAX
0044b51f  52                       PUSH EDX
0044b520  68 78 9d 4b 00           PUSH 0x4b9d78
0044b525  8b de                    MOV EBX,ESI
0044b527  e8 c4 f6 fc ff           CALL 0x0041abf0
0044b52c  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0044b530  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0044b533  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0044b537  8b 0c 11                 MOV ECX,dword ptr [ECX + EDX*0x1]
0044b53a  51                       PUSH ECX
0044b53b  68 b0 63 4b 00           PUSH 0x4b63b0
0044b540  50                       PUSH EAX
0044b541  e8 8a 38 fc ff           CALL 0x0040edd0
0044b546  83 c4 1c                 ADD ESP,0x1c
0044b549  85 c0                    TEST EAX,EAX
0044b54b  74 18                    JZ 0x0044b565
0044b54d  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044b550  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044b554  8b 08                    MOV ECX,dword ptr [EAX]
0044b556  52                       PUSH EDX
0044b557  51                       PUSH ECX
0044b558  68 4c 9d 4b 00           PUSH 0x4b9d4c
0044b55d  e8 8e f6 fc ff           CALL 0x0041abf0
0044b562  83 c4 0c                 ADD ESP,0xc
0044b565  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044b569  85 c0                    TEST EAX,EAX
0044b56b  75 11                    JNZ 0x0044b57e
0044b56d  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
0044b571  75 11                    JNZ 0x0044b584
0044b573  56                       PUSH ESI
0044b574  8b dd                    MOV EBX,EBP
0044b576  e8 85 57 fd ff           CALL 0x00420d00
0044b57b  83 c4 04                 ADD ESP,0x4
0044b57e  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
0044b582  74 20                    JZ 0x0044b5a4
0044b584  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044b587  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0044b58b  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0044b58f  6a 00                    PUSH 0x0
0044b591  52                       PUSH EDX
0044b592  6a 7e                    PUSH 0x7e
0044b594  33 c0                    XOR EAX,EAX
0044b596  33 c9                    XOR ECX,ECX
0044b598  8b d3                    MOV EDX,EBX
0044b59a  e8 21 e2 fc ff           CALL 0x004197c0
0044b59f  83 c4 0c                 ADD ESP,0xc
0044b5a2  eb 04                    JMP 0x0044b5a8
0044b5a4  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0044b5a8  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044b5ab  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0044b5af  6a 00                    PUSH 0x0
0044b5b1  50                       PUSH EAX
0044b5b2  6a 65                    PUSH 0x65
0044b5b4  33 c0                    XOR EAX,EAX
0044b5b6  33 c9                    XOR ECX,ECX
0044b5b8  8b d3                    MOV EDX,EBX
0044b5ba  e8 01 e2 fc ff           CALL 0x004197c0
0044b5bf  53                       PUSH EBX
0044b5c0  8b fe                    MOV EDI,ESI
0044b5c2  e8 f9 ae fc ff           CALL 0x004164c0
0044b5c7  83 c4 10                 ADD ESP,0x10
0044b5ca  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044b5ce  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044b5d2  51                       PUSH ECX
0044b5d3  e8 f8 af fc ff           CALL 0x004165d0
0044b5d8  83 c4 04                 ADD ESP,0x4
0044b5db  5e                       POP ESI
0044b5dc  5d                       POP EBP
0044b5dd  5b                       POP EBX
0044b5de  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0044b5e2  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0044b5e6  52                       PUSH EDX
0044b5e7  e8 54 3c fc ff           CALL 0x0040f240
0044b5ec  83 c4 04                 ADD ESP,0x4
0044b5ef  5f                       POP EDI
0044b5f0  83 c4 14                 ADD ESP,0x14
0044b5f3  c3                       RET
