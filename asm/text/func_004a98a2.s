; FUN_004a98a2 @ 0x004a98a2, 111 bytes
004a98a2  8b 45 c8                 MOV EAX,dword ptr [EBP + -0x38]
004a98a5  89 47 fc                 MOV dword ptr [EDI + -0x4],EAX
004a98a8  ff 75 c4                 PUSH dword ptr [EBP + -0x3c]
004a98ab  e8 f3 7d ff ff           CALL 0x004a16a3
004a98b0  59                       POP ECX
004a98b1  e8 c7 be ff ff           CALL 0x004a577d
004a98b6  8b 4d c0                 MOV ECX,dword ptr [EBP + -0x40]
004a98b9  89 48 7c                 MOV dword ptr [EAX + 0x7c],ECX
004a98bc  e8 bc be ff ff           CALL 0x004a577d
004a98c1  8b 4d bc                 MOV ECX,dword ptr [EBP + -0x44]
004a98c4  89 88 80 00 00 00        MOV dword ptr [EAX + 0x80],ECX
004a98ca  81 3e 63 73 6d e0        CMP dword ptr [ESI],0xe06d7363
004a98d0  75 3e                    JNZ 0x004a9910
004a98d2  83 7e 10 03              CMP dword ptr [ESI + 0x10],0x3
004a98d6  75 38                    JNZ 0x004a9910
004a98d8  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004a98db  3d 20 05 93 19           CMP EAX,0x19930520
004a98e0  74 07                    JZ 0x004a98e9
004a98e2  3d 21 05 93 19           CMP EAX,0x19930521
004a98e7  75 27                    JNZ 0x004a9910
004a98e9  83 7d b8 00              CMP dword ptr [EBP + -0x48],0x0
004a98ed  75 21                    JNZ 0x004a9910
004a98ef  83 7d e0 00              CMP dword ptr [EBP + -0x20],0x0
004a98f3  74 1b                    JZ 0x004a9910
004a98f5  ff 76 18                 PUSH dword ptr [ESI + 0x18]
004a98f8  e8 85 7d ff ff           CALL 0x004a1682
004a98fd  59                       POP ECX
004a98fe  85 c0                    TEST EAX,EAX
004a9900  74 0e                    JZ 0x004a9910
004a9902  e8 eb 7e ff ff           CALL 0x004a17f2
004a9907  50                       PUSH EAX
004a9908  56                       PUSH ESI
004a9909  e8 db fd ff ff           CALL 0x004a96e9
004a990e  59                       POP ECX
004a990f  59                       POP ECX
004a9910  c3                       RET
