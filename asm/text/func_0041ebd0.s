; FUN_0041ebd0 @ 0x0041ebd0, 335 bytes
0041ebd0  83 ec 18                 SUB ESP,0x18
0041ebd3  55                       PUSH EBP
0041ebd4  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0041ebd8  56                       PUSH ESI
0041ebd9  8b 75 30                 MOV ESI,dword ptr [EBP + 0x30]
0041ebdc  85 f6                    TEST ESI,ESI
0041ebde  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0041ebe6  0f 84 21 01 00 00        JZ 0x0041ed0d
0041ebec  66 83 7d 1a 00           CMP word ptr [EBP + 0x1a],0x0
0041ebf1  0f 84 16 01 00 00        JZ 0x0041ed0d
0041ebf7  57                       PUSH EDI
0041ebf8  8b c6                    MOV EAX,ESI
0041ebfa  e8 91 d1 fe ff           CALL 0x0040bd90
0041ebff  85 c0                    TEST EAX,EAX
0041ec01  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041ec05  7d 19                    JGE 0x0041ec20
0041ec07  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0041ec0b  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
0041ec11  33 c0                    XOR EAX,EAX
0041ec13  5f                       POP EDI
0041ec14  5e                       POP ESI
0041ec15  5d                       POP EBP
0041ec16  83 c4 18                 ADD ESP,0x18
0041ec19  c3                       RET
0041ec1a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041ec1e  8b ff                    MOV EDI,EDI
0041ec20  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0041ec24  85 c9                    TEST ECX,ECX
0041ec26  0f 85 88 00 00 00        JNZ 0x0041ecb4
0041ec2c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0041ec30  51                       PUSH ECX
0041ec31  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0041ec35  52                       PUSH EDX
0041ec36  8d 7c 24 24              LEA EDI,[ESP + 0x24]
0041ec3a  8b cd                    MOV ECX,EBP
0041ec3c  e8 ff 58 ff ff           CALL 0x00414540
0041ec41  83 c4 08                 ADD ESP,0x8
0041ec44  85 c0                    TEST EAX,EAX
0041ec46  75 cb                    JNZ 0x0041ec13
0041ec48  8b c3                    MOV EAX,EBX
0041ec4a  c7 44 24 14 00 20 00 00  MOV dword ptr [ESP + 0x14],0x2000
0041ec52  e8 19 d1 fe ff           CALL 0x0040bd70
0041ec57  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041ec5b  66 83 3c 42 00           CMP word ptr [EDX + EAX*0x2],0x0
0041ec60  74 3c                    JZ 0x0041ec9e
0041ec62  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0041ec66  0f b7 0c 42              MOVZX ECX,word ptr [EDX + EAX*0x2]
0041ec6a  03 4c 24 20              ADD ECX,dword ptr [ESP + 0x20]
0041ec6e  3b ce                    CMP ECX,ESI
0041ec70  77 0d                    JA 0x0041ec7f
0041ec72  0f b7 2c 42              MOVZX EBP,word ptr [EDX + EAX*0x2]
0041ec76  39 1c af                 CMP dword ptr [EDI + EBP*0x4],EBX
0041ec79  75 04                    JNZ 0x0041ec7f
0041ec7b  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0041ec7f  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041ec83  8b e9                    MOV EBP,ECX
0041ec85  49                       DEC ECX
0041ec86  85 ed                    TEST EBP,EBP
0041ec88  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0041ec8c  74 6b                    JZ 0x0041ecf9
0041ec8e  e8 ed d0 fe ff           CALL 0x0040bd80
0041ec93  66 83 3c 42 00           CMP word ptr [EDX + EAX*0x2],0x0
0041ec98  75 cc                    JNZ 0x0041ec66
0041ec9a  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0041ec9e  ff 4c 24 10              DEC dword ptr [ESP + 0x10]
0041eca2  0f 89 72 ff ff ff        JNS 0x0041ec1a
0041eca8  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041ecac  85 c0                    TEST EAX,EAX
0041ecae  0f 84 53 ff ff ff        JZ 0x0041ec07
0041ecb4  0f b7 45 2e              MOVZX EAX,word ptr [EBP + 0x2e]
0041ecb8  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0041ecbc  83 c0 18                 ADD EAX,0x18
0041ecbf  6a 00                    PUSH 0x0
0041ecc1  99                       CDQ
0041ecc2  49                       DEC ECX
0041ecc3  51                       PUSH ECX
0041ecc4  52                       PUSH EDX
0041ecc5  50                       PUSH EAX
0041ecc6  e8 b5 21 08 00           CALL 0x004a0e80
0041eccb  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0041eccf  83 c0 38                 ADD EAX,0x38
0041ecd2  83 d2 00                 ADC EDX,0x0
0041ecd5  52                       PUSH EDX
0041ecd6  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0041ecda  50                       PUSH EAX
0041ecdb  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0041ecdf  52                       PUSH EDX
0041ece0  c7 01 01 00 00 00        MOV dword ptr [ECX],0x1
0041ece6  50                       PUSH EAX
0041ece7  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0041ecea  e8 e1 8d fe ff           CALL 0x00407ad0
0041ecef  83 c4 10                 ADD ESP,0x10
0041ecf2  5f                       POP EDI
0041ecf3  5e                       POP ESI
0041ecf4  5d                       POP EBP
0041ecf5  83 c4 18                 ADD ESP,0x18
0041ecf8  c3                       RET
0041ecf9  68 92 a4 00 00           PUSH 0xa492
0041ecfe  e8 8d ea ff ff           CALL 0x0041d790
0041ed03  83 c4 04                 ADD ESP,0x4
0041ed06  5f                       POP EDI
0041ed07  5e                       POP ESI
0041ed08  5d                       POP EBP
0041ed09  83 c4 18                 ADD ESP,0x18
0041ed0c  c3                       RET
0041ed0d  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041ed11  5e                       POP ESI
0041ed12  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
0041ed18  33 c0                    XOR EAX,EAX
0041ed1a  5d                       POP EBP
0041ed1b  83 c4 18                 ADD ESP,0x18
0041ed1e  c3                       RET
