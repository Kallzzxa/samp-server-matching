; FUN_00488e80 @ 0x00488e80, 153 bytes
00488e80  51                       PUSH ECX
00488e81  53                       PUSH EBX
00488e82  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00488e86  55                       PUSH EBP
00488e87  56                       PUSH ESI
00488e88  57                       PUSH EDI
00488e89  53                       PUSH EBX
00488e8a  8b f1                    MOV ESI,ECX
00488e8c  e8 8f fe fd ff           CALL 0x00468d20
00488e91  8b 86 20 cb 00 00        MOV EAX,dword ptr [ESI + 0xcb20]
00488e97  83 c4 04                 ADD ESP,0x4
00488e9a  33 ed                    XOR EBP,EBP
00488e9c  85 c0                    TEST EAX,EAX
00488e9e  7e 64                    JLE 0x00488f04
00488ea0  8b fe                    MOV EDI,ESI
00488ea2  81 c6 a0 be 00 00        ADD ESI,0xbea0
00488ea8  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00488eac  8d 64 24 00              LEA ESP,[ESP]
00488eb0  83 3e 00                 CMP dword ptr [ESI],0x0
00488eb3  74 3c                    JZ 0x00488ef1
00488eb5  8a 0b                    MOV CL,byte ptr [EBX]
00488eb7  3a 0f                    CMP CL,byte ptr [EDI]
00488eb9  75 36                    JNZ 0x00488ef1
00488ebb  8b f7                    MOV ESI,EDI
00488ebd  8b cb                    MOV ECX,EBX
00488ebf  90                       NOP
00488ec0  8a 19                    MOV BL,byte ptr [ECX]
00488ec2  8a d3                    MOV DL,BL
00488ec4  3a 1e                    CMP BL,byte ptr [ESI]
00488ec6  75 1c                    JNZ 0x00488ee4
00488ec8  84 d2                    TEST DL,DL
00488eca  74 14                    JZ 0x00488ee0
00488ecc  8a 59 01                 MOV BL,byte ptr [ECX + 0x1]
00488ecf  8a d3                    MOV DL,BL
00488ed1  3a 5e 01                 CMP BL,byte ptr [ESI + 0x1]
00488ed4  75 0e                    JNZ 0x00488ee4
00488ed6  83 c1 02                 ADD ECX,0x2
00488ed9  83 c6 02                 ADD ESI,0x2
00488edc  84 d2                    TEST DL,DL
00488ede  75 e0                    JNZ 0x00488ec0
00488ee0  33 c9                    XOR ECX,ECX
00488ee2  eb 05                    JMP 0x00488ee9
00488ee4  1b c9                    SBB ECX,ECX
00488ee6  83 d9 ff                 SBB ECX,-0x1
00488ee9  85 c9                    TEST ECX,ECX
00488eeb  74 22                    JZ 0x00488f0f
00488eed  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00488ef1  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00488ef5  45                       INC EBP
00488ef6  83 c6 04                 ADD ESI,0x4
00488ef9  83 c7 3d                 ADD EDI,0x3d
00488efc  3b e8                    CMP EBP,EAX
00488efe  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00488f02  7c ac                    JL 0x00488eb0
00488f04  5f                       POP EDI
00488f05  5e                       POP ESI
00488f06  5d                       POP EBP
00488f07  83 c8 ff                 OR EAX,0xffffffff
00488f0a  5b                       POP EBX
00488f0b  59                       POP ECX
00488f0c  c2 04 00                 RET 0x4
00488f0f  5f                       POP EDI
00488f10  5e                       POP ESI
00488f11  8b c5                    MOV EAX,EBP
00488f13  5d                       POP EBP
00488f14  5b                       POP EBX
00488f15  59                       POP ECX
00488f16  c2 04 00                 RET 0x4
