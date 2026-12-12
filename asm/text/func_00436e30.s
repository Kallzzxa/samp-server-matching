; FUN_00436e30 @ 0x00436e30, 215 bytes
00436e30  53                       PUSH EBX
00436e31  55                       PUSH EBP
00436e32  56                       PUSH ESI
00436e33  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00436e37  57                       PUSH EDI
00436e38  8b f8                    MOV EDI,EAX
00436e3a  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00436e3d  50                       PUSH EAX
00436e3e  e8 0d 10 fd ff           CALL 0x00407e50
00436e43  83 c4 04                 ADD ESP,0x4
00436e46  8b cf                    MOV ECX,EDI
00436e48  e8 33 15 fd ff           CALL 0x00408380
00436e4d  8b e8                    MOV EBP,EAX
00436e4f  8d 4d 11                 LEA ECX,[EBP + 0x11]
00436e52  e8 d9 ba fd ff           CALL 0x00412930
00436e57  8b d8                    MOV EBX,EAX
00436e59  85 db                    TEST EBX,EBX
00436e5b  74 7c                    JZ 0x00436ed9
00436e5d  8d 43 10                 LEA EAX,[EBX + 0x10]
00436e60  8d 4d 01                 LEA ECX,[EBP + 0x1]
00436e63  8b d1                    MOV EDX,ECX
00436e65  c1 e9 02                 SHR ECX,0x2
00436e68  8b f7                    MOV ESI,EDI
00436e6a  8b f8                    MOV EDI,EAX
00436e6c  f3 a5                    MOVSD.REP ES:EDI,ESI
00436e6e  8b ca                    MOV ECX,EDX
00436e70  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00436e74  83 e1 03                 AND ECX,0x3
00436e77  f3 a4                    MOVSB.REP ES:EDI,ESI
00436e79  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00436e7d  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00436e81  89 0b                    MOV dword ptr [EBX],ECX
00436e83  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00436e87  53                       PUSH EBX
00436e88  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
00436e8b  89 4b 0c                 MOV dword ptr [EBX + 0xc],ECX
00436e8e  50                       PUSH EAX
00436e8f  8d 8f 14 01 00 00        LEA ECX,[EDI + 0x114]
00436e95  8b c5                    MOV EAX,EBP
00436e97  89 53 08                 MOV dword ptr [EBX + 0x8],EDX
00436e9a  e8 a1 c0 fd ff           CALL 0x00412f40
00436e9f  8b f0                    MOV ESI,EAX
00436ea1  83 c4 08                 ADD ESP,0x8
00436ea4  85 f6                    TEST ESI,ESI
00436ea6  74 10                    JZ 0x00436eb8
00436ea8  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00436eab  85 c0                    TEST EAX,EAX
00436ead  74 09                    JZ 0x00436eb8
00436eaf  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00436eb2  52                       PUSH EDX
00436eb3  ff d0                    CALL EAX
00436eb5  83 c4 04                 ADD ESP,0x4
00436eb8  56                       PUSH ESI
00436eb9  57                       PUSH EDI
00436eba  e8 71 12 fd ff           CALL 0x00408130
00436ebf  83 c4 08                 ADD ESP,0x8
00436ec2  3b f3                    CMP ESI,EBX
00436ec4  75 04                    JNZ 0x00436eca
00436ec6  c6 47 1e 01              MOV byte ptr [EDI + 0x1e],0x1
00436eca  6a 00                    PUSH 0x0
00436ecc  8b c7                    MOV EAX,EDI
00436ece  e8 7d 9b fe ff           CALL 0x00420a50
00436ed3  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00436ed7  eb 0f                    JMP 0x00436ee8
00436ed9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00436edd  85 c0                    TEST EAX,EAX
00436edf  74 0a                    JZ 0x00436eeb
00436ee1  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00436ee5  51                       PUSH ECX
00436ee6  ff d0                    CALL EAX
00436ee8  83 c4 04                 ADD ESP,0x4
00436eeb  33 c9                    XOR ECX,ECX
00436eed  e8 ce d1 ff ff           CALL 0x004340c0
00436ef2  8b 56 44                 MOV EDX,dword ptr [ESI + 0x44]
00436ef5  52                       PUSH EDX
00436ef6  8b f8                    MOV EDI,EAX
00436ef8  e8 93 0f fd ff           CALL 0x00407e90
00436efd  83 c4 04                 ADD ESP,0x4
00436f00  8b c7                    MOV EAX,EDI
00436f02  5f                       POP EDI
00436f03  5e                       POP ESI
00436f04  5d                       POP EBP
00436f05  5b                       POP EBX
00436f06  c3                       RET
