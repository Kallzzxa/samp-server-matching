; FUN_00435c10 @ 0x00435c10, 126 bytes
00435c10  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00435c14  57                       PUSH EDI
00435c15  8b b8 00 02 00 00        MOV EDI,dword ptr [EAX + 0x200]
00435c1b  85 ff                    TEST EDI,EDI
00435c1d  74 6d                    JZ 0x00435c8c
00435c1f  53                       PUSH EBX
00435c20  55                       PUSH EBP
00435c21  8b 28                    MOV EBP,dword ptr [EAX]
00435c23  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00435c27  56                       PUSH ESI
00435c28  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
00435c2b  8b d5                    MOV EDX,EBP
00435c2d  4e                       DEC ESI
00435c2e  e8 fd 07 fe ff           CALL 0x00416430
00435c33  8b d8                    MOV EBX,EAX
00435c35  85 db                    TEST EBX,EBX
00435c37  74 50                    JZ 0x00435c89
00435c39  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00435c3d  50                       PUSH EAX
00435c3e  8b c3                    MOV EAX,EBX
00435c40  e8 ab ac ff ff           CALL 0x004308f0
00435c45  83 c4 04                 ADD ESP,0x4
00435c48  85 c0                    TEST EAX,EAX
00435c4a  74 33                    JZ 0x00435c7f
00435c4c  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
00435c4f  8d 0c 76                 LEA ECX,[ESI + ESI*0x2]
00435c52  c1 e1 03                 SHL ECX,0x3
00435c55  89 5c 0a 10              MOV dword ptr [EDX + ECX*0x1 + 0x10],EBX
00435c59  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
00435c5c  85 c0                    TEST EAX,EAX
00435c5e  74 29                    JZ 0x00435c89
00435c60  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00435c63  39 32                    CMP dword ptr [EDX],ESI
00435c65  75 0c                    JNZ 0x00435c73
00435c67  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
00435c6a  8b 58 2c                 MOV EBX,dword ptr [EAX + 0x2c]
00435c6d  8b 54 0a 10              MOV EDX,dword ptr [EDX + ECX*0x1 + 0x10]
00435c71  89 13                    MOV dword ptr [EBX],EDX
00435c73  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
00435c76  85 c0                    TEST EAX,EAX
00435c78  75 e6                    JNZ 0x00435c60
00435c7a  5e                       POP ESI
00435c7b  5d                       POP EBP
00435c7c  5b                       POP EBX
00435c7d  5f                       POP EDI
00435c7e  c3                       RET
00435c7f  53                       PUSH EBX
00435c80  55                       PUSH EBP
00435c81  e8 aa 24 fd ff           CALL 0x00408130
00435c86  83 c4 08                 ADD ESP,0x8
00435c89  5e                       POP ESI
00435c8a  5d                       POP EBP
00435c8b  5b                       POP EBX
00435c8c  5f                       POP EDI
00435c8d  c3                       RET
