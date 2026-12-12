; FUN_00415b30 @ 0x00415b30, 59 bytes
00415b30  85 c9                    TEST ECX,ECX
00415b32  53                       PUSH EBX
00415b33  57                       PUSH EDI
00415b34  8b 38                    MOV EDI,dword ptr [EAX]
00415b36  8b da                    MOV EBX,EDX
00415b38  74 2e                    JZ 0x00415b68
00415b3a  8b 01                    MOV EAX,dword ptr [ECX]
00415b3c  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
00415b3f  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00415b42  8b 4c 90 f4              MOV ECX,dword ptr [EAX + EDX*0x4 + -0xc]
00415b46  56                       PUSH ESI
00415b47  8d 74 90 ec              LEA ESI,[EAX + EDX*0x4 + -0x14]
00415b4b  51                       PUSH ECX
00415b4c  57                       PUSH EDI
00415b4d  e8 de 25 ff ff           CALL 0x00408130
00415b52  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00415b55  8b 5b 08                 MOV EBX,dword ptr [EBX + 0x8]
00415b58  83 c4 08                 ADD ESP,0x8
00415b5b  2b d8                    SUB EBX,EAX
00415b5d  8b d7                    MOV EDX,EDI
00415b5f  e8 4c cf ff ff           CALL 0x00412ab0
00415b64  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00415b67  5e                       POP ESI
00415b68  5f                       POP EDI
00415b69  5b                       POP EBX
00415b6a  c3                       RET
