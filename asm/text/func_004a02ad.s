; _atof @ 0x004a02ad, 56 bytes
004a02ad  55                       PUSH EBP
004a02ae  8b ec                    MOV EBP,ESP
004a02b0  83 ec 18                 SUB ESP,0x18
004a02b3  56                       PUSH ESI
004a02b4  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a02b7  eb 01                    JMP 0x004a02ba
004a02b9  46                       INC ESI
004a02ba  0f b6 06                 MOVZX EAX,byte ptr [ESI]
004a02bd  50                       PUSH EAX
004a02be  e8 ab f5 ff ff           CALL 0x0049f86e
004a02c3  85 c0                    TEST EAX,EAX
004a02c5  59                       POP ECX
004a02c6  75 f1                    JNZ 0x004a02b9
004a02c8  50                       PUSH EAX
004a02c9  50                       PUSH EAX
004a02ca  56                       PUSH ESI
004a02cb  e8 c0 5f 00 00           CALL 0x004a6290
004a02d0  59                       POP ECX
004a02d1  50                       PUSH EAX
004a02d2  8d 45 e8                 LEA EAX,[EBP + -0x18]
004a02d5  56                       PUSH ESI
004a02d6  50                       PUSH EAX
004a02d7  e8 65 71 00 00           CALL 0x004a7441
004a02dc  dd 40 10                 FLD double ptr [EAX + 0x10]
004a02df  83 c4 14                 ADD ESP,0x14
004a02e2  5e                       POP ESI
004a02e3  c9                       LEAVE
004a02e4  c3                       RET
