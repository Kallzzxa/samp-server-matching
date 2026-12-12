; FUN_00416cf0 @ 0x00416cf0, 133 bytes
00416cf0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00416cf4  53                       PUSH EBX
00416cf5  55                       PUSH EBP
00416cf6  57                       PUSH EDI
00416cf7  8b 7e 38                 MOV EDI,dword ptr [ESI + 0x38]
00416cfa  8d 47 01                 LEA EAX,[EDI + 0x1]
00416cfd  89 46 38                 MOV dword ptr [ESI + 0x38],EAX
00416d00  8d 14 85 04 00 00 00     LEA EDX,[EAX*0x4 + 0x4]
00416d07  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
00416d0a  50                       PUSH EAX
00416d0b  51                       PUSH ECX
00416d0c  e8 8f bc ff ff           CALL 0x004129a0
00416d11  8b d8                    MOV EBX,EAX
00416d13  33 ed                    XOR EBP,EBP
00416d15  83 c4 08                 ADD ESP,0x8
00416d18  3b dd                    CMP EBX,EBP
00416d1a  75 47                    JNZ 0x00416d63
00416d1c  3b fd                    CMP EDI,EBP
00416d1e  7e 19                    JLE 0x00416d39
00416d20  8b 56 3c                 MOV EDX,dword ptr [ESI + 0x3c]
00416d23  8b 04 aa                 MOV EAX,dword ptr [EDX + EBP*0x4]
00416d26  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00416d2a  50                       PUSH EAX
00416d2b  51                       PUSH ECX
00416d2c  e8 ff 13 ff ff           CALL 0x00408130
00416d31  83 c4 08                 ADD ESP,0x8
00416d34  45                       INC EBP
00416d35  3b ef                    CMP EBP,EDI
00416d37  7c e7                    JL 0x00416d20
00416d39  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00416d3d  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00416d41  52                       PUSH EDX
00416d42  57                       PUSH EDI
00416d43  e8 e8 13 ff ff           CALL 0x00408130
00416d48  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
00416d4b  50                       PUSH EAX
00416d4c  57                       PUSH EDI
00416d4d  e8 de 13 ff ff           CALL 0x00408130
00416d52  83 c4 10                 ADD ESP,0x10
00416d55  5f                       POP EDI
00416d56  5d                       POP EBP
00416d57  89 5e 3c                 MOV dword ptr [ESI + 0x3c],EBX
00416d5a  c7 46 38 00 00 00 00     MOV dword ptr [ESI + 0x38],0x0
00416d61  5b                       POP EBX
00416d62  c3                       RET
00416d63  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00416d67  89 6c bb 04              MOV dword ptr [EBX + EDI*0x4 + 0x4],EBP
00416d6b  89 0c bb                 MOV dword ptr [EBX + EDI*0x4],ECX
00416d6e  5f                       POP EDI
00416d6f  5d                       POP EBP
00416d70  89 5e 3c                 MOV dword ptr [ESI + 0x3c],EBX
00416d73  5b                       POP EBX
00416d74  c3                       RET
