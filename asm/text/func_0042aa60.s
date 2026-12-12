; FUN_0042aa60 @ 0x0042aa60, 117 bytes
0042aa60  53                       PUSH EBX
0042aa61  56                       PUSH ESI
0042aa62  57                       PUSH EDI
0042aa63  8b f8                    MOV EDI,EAX
0042aa65  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0042aa68  e8 53 18 fe ff           CALL 0x0040c2c0
0042aa6d  8a 46 14                 MOV AL,byte ptr [ESI + 0x14]
0042aa70  84 c0                    TEST AL,AL
0042aa72  75 12                    JNZ 0x0042aa86
0042aa74  8b c7                    MOV EAX,EDI
0042aa76  bb 65 00 00 00           MOV EBX,0x65
0042aa7b  e8 c0 18 fe ff           CALL 0x0040c340
0042aa80  5f                       POP EDI
0042aa81  5e                       POP ESI
0042aa82  8b c3                    MOV EAX,EBX
0042aa84  5b                       POP EBX
0042aa85  c3                       RET
0042aa86  8b c6                    MOV EAX,ESI
0042aa88  e8 e3 1b fe ff           CALL 0x0040c670
0042aa8d  8b c6                    MOV EAX,ESI
0042aa8f  e8 fc 1f fe ff           CALL 0x0040ca90
0042aa94  6a 00                    PUSH 0x0
0042aa96  8b ce                    MOV ECX,ESI
0042aa98  e8 c3 fd ff ff           CALL 0x0042a860
0042aa9d  8b d8                    MOV EBX,EAX
0042aa9f  83 c4 04                 ADD ESP,0x4
0042aaa2  85 db                    TEST EBX,EBX
0042aaa4  75 22                    JNZ 0x0042aac8
0042aaa6  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0042aaa9  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042aaac  51                       PUSH ECX
0042aaad  e8 9e 8b ff ff           CALL 0x00423650
0042aab2  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0042aab5  8b 4a 40                 MOV ECX,dword ptr [EDX + 0x40]
0042aab8  8b d8                    MOV EBX,EAX
0042aaba  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0042aabd  83 c4 04                 ADD ESP,0x4
0042aac0  83 c1 1c                 ADD ECX,0x1c
0042aac3  e8 d8 e4 fd ff           CALL 0x00408fa0
0042aac8  8b c7                    MOV EAX,EDI
0042aaca  e8 71 18 fe ff           CALL 0x0040c340
0042aacf  5f                       POP EDI
0042aad0  5e                       POP ESI
0042aad1  8b c3                    MOV EAX,EBX
0042aad3  5b                       POP EBX
0042aad4  c3                       RET
