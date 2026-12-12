; FUN_00416c30 @ 0x00416c30, 69 bytes
00416c30  85 ff                    TEST EDI,EDI
00416c32  53                       PUSH EBX
00416c33  8b d8                    MOV EBX,EAX
00416c35  74 3c                    JZ 0x00416c73
00416c37  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
00416c3a  56                       PUSH ESI
00416c3b  50                       PUSH EAX
00416c3c  8b c3                    MOV EAX,EBX
00416c3e  e8 8d ff ff ff           CALL 0x00416bd0
00416c43  8b 0f                    MOV ECX,dword ptr [EDI]
00416c45  51                       PUSH ECX
00416c46  53                       PUSH EBX
00416c47  e8 e4 14 ff ff           CALL 0x00408130
00416c4c  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00416c4f  52                       PUSH EDX
00416c50  53                       PUSH EBX
00416c51  e8 da 14 ff ff           CALL 0x00408130
00416c56  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00416c59  50                       PUSH EAX
00416c5a  53                       PUSH EBX
00416c5b  e8 70 ec ff ff           CALL 0x004158d0
00416c60  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
00416c63  e8 e8 84 ff ff           CALL 0x0040f150
00416c68  57                       PUSH EDI
00416c69  53                       PUSH EBX
00416c6a  e8 c1 14 ff ff           CALL 0x00408130
00416c6f  83 c4 24                 ADD ESP,0x24
00416c72  5e                       POP ESI
00416c73  5b                       POP EBX
00416c74  c3                       RET
