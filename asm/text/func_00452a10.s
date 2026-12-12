; FUN_00452a10 @ 0x00452a10, 144 bytes
00452a10  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00452a14  83 ec 20                 SUB ESP,0x20
00452a17  53                       PUSH EBX
00452a18  55                       PUSH EBP
00452a19  56                       PUSH ESI
00452a1a  8b f0                    MOV ESI,EAX
00452a1c  57                       PUSH EDI
00452a1d  b9 08 00 00 00           MOV ECX,0x8
00452a22  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00452a26  f3 a5                    MOVSD.REP ES:EDI,ESI
00452a28  33 c9                    XOR ECX,ECX
00452a2a  89 08                    MOV dword ptr [EAX],ECX
00452a2c  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00452a2f  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00452a32  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00452a35  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00452a38  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
00452a3b  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
00452a3e  33 f6                    XOR ESI,ESI
00452a40  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
00452a43  33 ed                    XOR EBP,EBP
00452a45  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00452a49  8b 1c aa                 MOV EBX,dword ptr [EDX + EBP*0x4]
00452a4c  85 db                    TEST EBX,EBX
00452a4e  bf 20 00 00 00           MOV EDI,0x20
00452a53  74 38                    JZ 0x00452a8d
00452a55  f6 c3 01                 TEST BL,0x1
00452a58  74 26                    JZ 0x00452a80
00452a5a  85 f6                    TEST ESI,ESI
00452a5c  74 10                    JZ 0x00452a6e
00452a5e  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452a62  56                       PUSH ESI
00452a63  50                       PUSH EAX
00452a64  e8 77 e7 ff ff           CALL 0x004511e0
00452a69  83 c4 08                 ADD ESP,0x8
00452a6c  33 f6                    XOR ESI,ESI
00452a6e  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00452a72  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452a76  51                       PUSH ECX
00452a77  52                       PUSH EDX
00452a78  e8 03 e7 ff ff           CALL 0x00451180
00452a7d  83 c4 08                 ADD ESP,0x8
00452a80  d1 eb                    SHR EBX,0x1
00452a82  46                       INC ESI
00452a83  81 c7 ff ff 00 00        ADD EDI,0xffff
00452a89  85 db                    TEST EBX,EBX
00452a8b  75 c8                    JNZ 0x00452a55
00452a8d  0f b7 c7                 MOVZX EAX,DI
00452a90  03 f0                    ADD ESI,EAX
00452a92  45                       INC EBP
00452a93  83 fd 08                 CMP EBP,0x8
00452a96  72 ad                    JC 0x00452a45
00452a98  5f                       POP EDI
00452a99  5e                       POP ESI
00452a9a  5d                       POP EBP
00452a9b  5b                       POP EBX
00452a9c  83 c4 20                 ADD ESP,0x20
00452a9f  c3                       RET
