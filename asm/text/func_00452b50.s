; FUN_00452b50 @ 0x00452b50, 139 bytes
00452b50  83 ec 40                 SUB ESP,0x40
00452b53  53                       PUSH EBX
00452b54  55                       PUSH EBP
00452b55  56                       PUSH ESI
00452b56  8b 74 24 50              MOV ESI,dword ptr [ESP + 0x50]
00452b5a  57                       PUSH EDI
00452b5b  b9 10 00 00 00           MOV ECX,0x10
00452b60  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00452b64  f3 a5                    MOVSD.REP ES:EDI,ESI
00452b66  33 c9                    XOR ECX,ECX
00452b68  33 c0                    XOR EAX,EAX
00452b6a  8d 7c 24 50              LEA EDI,[ESP + 0x50]
00452b6e  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
00452b72  b9 10 00 00 00           MOV ECX,0x10
00452b77  33 f6                    XOR ESI,ESI
00452b79  f3 ab                    STOSD.REP ES:EDI
00452b7b  33 ed                    XOR EBP,EBP
00452b7d  8d 49 00                 LEA ECX,[ECX]
00452b80  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00452b84  8b 1c a8                 MOV EBX,dword ptr [EAX + EBP*0x4]
00452b87  85 db                    TEST EBX,EBX
00452b89  bf 20 00 00 00           MOV EDI,0x20
00452b8e  74 38                    JZ 0x00452bc8
00452b90  f6 c3 01                 TEST BL,0x1
00452b93  74 26                    JZ 0x00452bbb
00452b95  85 f6                    TEST ESI,ESI
00452b97  74 10                    JZ 0x00452ba9
00452b99  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452b9d  56                       PUSH ESI
00452b9e  51                       PUSH ECX
00452b9f  e8 3c e8 ff ff           CALL 0x004513e0
00452ba4  83 c4 08                 ADD ESP,0x8
00452ba7  33 f6                    XOR ESI,ESI
00452ba9  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00452bad  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452bb1  52                       PUSH EDX
00452bb2  50                       PUSH EAX
00452bb3  e8 08 eb ff ff           CALL 0x004516c0
00452bb8  83 c4 08                 ADD ESP,0x8
00452bbb  d1 eb                    SHR EBX,0x1
00452bbd  46                       INC ESI
00452bbe  81 c7 ff ff 00 00        ADD EDI,0xffff
00452bc4  85 db                    TEST EBX,EBX
00452bc6  75 c8                    JNZ 0x00452b90
00452bc8  0f b7 cf                 MOVZX ECX,DI
00452bcb  03 f1                    ADD ESI,ECX
00452bcd  45                       INC EBP
00452bce  83 fd 10                 CMP EBP,0x10
00452bd1  72 ad                    JC 0x00452b80
00452bd3  5f                       POP EDI
00452bd4  5e                       POP ESI
00452bd5  5d                       POP EBP
00452bd6  5b                       POP EBX
00452bd7  83 c4 40                 ADD ESP,0x40
00452bda  c3                       RET
