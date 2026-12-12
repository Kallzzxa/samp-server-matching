; FUN_00415d40 @ 0x00415d40, 55 bytes
00415d40  53                       PUSH EBX
00415d41  55                       PUSH EBP
00415d42  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00415d46  56                       PUSH ESI
00415d47  57                       PUSH EDI
00415d48  8b f9                    MOV EDI,ECX
00415d4a  8b f2                    MOV ESI,EDX
00415d4c  3b f7                    CMP ESI,EDI
00415d4e  8b d8                    MOV EBX,EAX
00415d50  74 20                    JZ 0x00415d72
00415d52  85 db                    TEST EBX,EBX
00415d54  7e 1c                    JLE 0x00415d72
00415d56  2b fe                    SUB EDI,ESI
00415d58  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00415d5b  51                       PUSH ECX
00415d5c  8d 04 37                 LEA EAX,[EDI + ESI*0x1]
00415d5f  8b ce                    MOV ECX,ESI
00415d61  ba 0e 00 00 00           MOV EDX,0xe
00415d66  e8 05 f1 ff ff           CALL 0x00414e70
00415d6b  83 c4 04                 ADD ESP,0x4
00415d6e  46                       INC ESI
00415d6f  4b                       DEC EBX
00415d70  75 e6                    JNZ 0x00415d58
00415d72  5f                       POP EDI
00415d73  5e                       POP ESI
00415d74  5d                       POP EBP
00415d75  5b                       POP EBX
00415d76  c3                       RET
