; FUN_00423a20 @ 0x00423a20, 79 bytes
00423a20  53                       PUSH EBX
00423a21  55                       PUSH EBP
00423a22  56                       PUSH ESI
00423a23  57                       PUSH EDI
00423a24  8b f8                    MOV EDI,EAX
00423a26  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00423a29  e8 92 88 fe ff           CALL 0x0040c2c0
00423a2e  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00423a31  8b 58 40                 MOV EBX,dword ptr [EAX + 0x40]
00423a34  8b 40 44                 MOV EAX,dword ptr [EAX + 0x44]
00423a37  50                       PUSH EAX
00423a38  e8 13 fc ff ff           CALL 0x00423650
00423a3d  8b e8                    MOV EBP,EAX
00423a3f  83 c4 04                 ADD ESP,0x4
00423a42  85 ed                    TEST EBP,EBP
00423a44  75 1b                    JNZ 0x00423a61
00423a46  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00423a4a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00423a4e  8d 4c 8b 24              LEA ECX,[EBX + ECX*0x4 + 0x24]
00423a52  e8 49 55 fe ff           CALL 0x00408fa0
00423a57  83 7c 24 14 07           CMP dword ptr [ESP + 0x14],0x7
00423a5c  75 03                    JNZ 0x00423a61
00423a5e  88 46 15                 MOV byte ptr [ESI + 0x15],AL
00423a61  8b c7                    MOV EAX,EDI
00423a63  e8 d8 88 fe ff           CALL 0x0040c340
00423a68  5f                       POP EDI
00423a69  5e                       POP ESI
00423a6a  8b c5                    MOV EAX,EBP
00423a6c  5d                       POP EBP
00423a6d  5b                       POP EBX
00423a6e  c3                       RET
