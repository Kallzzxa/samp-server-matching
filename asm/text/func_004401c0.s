; FUN_004401c0 @ 0x004401c0, 84 bytes
004401c0  55                       PUSH EBP
004401c1  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
004401c5  57                       PUSH EDI
004401c6  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
004401c9  85 ff                    TEST EDI,EDI
004401cb  74 44                    JZ 0x00440211
004401cd  56                       PUSH ESI
004401ce  8b ff                    MOV EDI,EDI
004401d0  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004401d4  85 c0                    TEST EAX,EAX
004401d6  74 0f                    JZ 0x004401e7
004401d8  50                       PUSH EAX
004401d9  8b c7                    MOV EAX,EDI
004401db  e8 70 f1 fc ff           CALL 0x0040f350
004401e0  83 c4 04                 ADD ESP,0x4
004401e3  85 c0                    TEST EAX,EAX
004401e5  74 22                    JZ 0x00440209
004401e7  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
004401ea  8b 0b                    MOV ECX,dword ptr [EBX]
004401ec  e8 3f fa fc ff           CALL 0x0040fc30
004401f1  8b c8                    MOV ECX,EAX
004401f3  6a 00                    PUSH 0x0
004401f5  8b c3                    MOV EAX,EBX
004401f7  e8 b4 cb fe ff           CALL 0x0042cdb0
004401fc  6a ff                    PUSH -0x1
004401fe  57                       PUSH EDI
004401ff  8b c3                    MOV EAX,EBX
00440201  e8 ea fd ff ff           CALL 0x0043fff0
00440206  83 c4 0c                 ADD ESP,0xc
00440209  8b 7f 20                 MOV EDI,dword ptr [EDI + 0x20]
0044020c  85 ff                    TEST EDI,EDI
0044020e  75 c0                    JNZ 0x004401d0
00440210  5e                       POP ESI
00440211  5f                       POP EDI
00440212  5d                       POP EBP
00440213  c3                       RET
