; FUN_00420bf0 @ 0x00420bf0, 155 bytes
00420bf0  53                       PUSH EBX
00420bf1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00420bf5  55                       PUSH EBP
00420bf6  56                       PUSH ESI
00420bf7  57                       PUSH EDI
00420bf8  8b f8                    MOV EDI,EAX
00420bfa  8b 87 00 02 00 00        MOV EAX,dword ptr [EDI + 0x200]
00420c00  85 c0                    TEST EAX,EAX
00420c02  8b 2f                    MOV EBP,dword ptr [EDI]
00420c04  74 74                    JZ 0x00420c7a
00420c06  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00420c09  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00420c0c  8d 0c 49                 LEA ECX,[ECX + ECX*0x2]
00420c0f  8d 74 ca e8              LEA ESI,[EDX + ECX*0x8 + -0x18]
00420c13  8b 0b                    MOV ECX,dword ptr [EBX]
00420c15  e8 a6 4f ff ff           CALL 0x00415bc0
00420c1a  85 c0                    TEST EAX,EAX
00420c1c  75 21                    JNZ 0x00420c3f
00420c1e  8b 06                    MOV EAX,dword ptr [ESI]
00420c20  50                       PUSH EAX
00420c21  68 e8 75 4b 00           PUSH 0x4b75e8
00420c26  e8 d5 7e ff ff           CALL 0x00418b00
00420c2b  8b 0b                    MOV ECX,dword ptr [EBX]
00420c2d  83 c4 08                 ADD ESP,0x8
00420c30  51                       PUSH ECX
00420c31  55                       PUSH EBP
00420c32  e8 99 4c ff ff           CALL 0x004158d0
00420c37  83 c4 08                 ADD ESP,0x8
00420c3a  5f                       POP EDI
00420c3b  5e                       POP ESI
00420c3c  5d                       POP EBP
00420c3d  5b                       POP EBX
00420c3e  c3                       RET
00420c3f  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00420c42  51                       PUSH ECX
00420c43  55                       PUSH EBP
00420c44  e8 87 4c ff ff           CALL 0x004158d0
00420c49  8b 13                    MOV EDX,dword ptr [EBX]
00420c4b  6a 01                    PUSH 0x1
00420c4d  52                       PUSH EDX
00420c4e  55                       PUSH EBP
00420c4f  e8 bc f6 ff ff           CALL 0x00420310
00420c54  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00420c57  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00420c5a  50                       PUSH EAX
00420c5b  55                       PUSH EBP
00420c5c  e8 cf 74 fe ff           CALL 0x00408130
00420c61  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00420c64  8b 5b 08                 MOV EBX,dword ptr [EBX + 0x8]
00420c67  83 c4 1c                 ADD ESP,0x1c
00420c6a  2b d8                    SUB EBX,EAX
00420c6c  8b d5                    MOV EDX,EBP
00420c6e  e8 3d 1e ff ff           CALL 0x00412ab0
00420c73  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00420c77  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00420c7a  8b 0b                    MOV ECX,dword ptr [EBX]
00420c7c  51                       PUSH ECX
00420c7d  55                       PUSH EBP
00420c7e  e8 4d 4c ff ff           CALL 0x004158d0
00420c83  83 c4 08                 ADD ESP,0x8
00420c86  5f                       POP EDI
00420c87  5e                       POP ESI
00420c88  5d                       POP EBP
00420c89  5b                       POP EBX
00420c8a  c3                       RET
