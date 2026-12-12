; FUN_004191d0 @ 0x004191d0, 52 bytes
004191d0  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
004191d3  8b 11                    MOV EDX,dword ptr [ECX]
004191d5  56                       PUSH ESI
004191d6  33 f6                    XOR ESI,ESI
004191d8  85 d2                    TEST EDX,EDX
004191da  75 24                    JNZ 0x00419200
004191dc  80 78 05 04              CMP byte ptr [EAX + 0x5],0x4
004191e0  74 17                    JZ 0x004191f9
004191e2  8a 50 17                 MOV DL,byte ptr [EAX + 0x17]
004191e5  84 d2                    TEST DL,DL
004191e7  75 10                    JNZ 0x004191f9
004191e9  50                       PUSH EAX
004191ea  b8 00 20 00 00           MOV EAX,0x2000
004191ef  e8 3c 24 ff ff           CALL 0x0040b630
004191f4  83 c4 04                 ADD ESP,0x4
004191f7  5e                       POP ESI
004191f8  c3                       RET
004191f9  8b d1                    MOV EDX,ECX
004191fb  e8 10 c4 ff ff           CALL 0x00415610
00419200  8b c6                    MOV EAX,ESI
00419202  5e                       POP ESI
00419203  c3                       RET
