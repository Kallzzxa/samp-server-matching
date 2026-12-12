; __lock @ 0x004a3a6f, 49 bytes
004a3a6f  55                       PUSH EBP
004a3a70  8b ec                    MOV EBP,ESP
004a3a72  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a3a75  56                       PUSH ESI
004a3a76  8d 34 c5 e8 c1 4e 00     LEA ESI,[EAX*0x8 + 0x4ec1e8]
004a3a7d  83 3e 00                 CMP dword ptr [ESI],0x0
004a3a80  75 13                    JNZ 0x004a3a95
004a3a82  50                       PUSH EAX
004a3a83  e8 47 ff ff ff           CALL 0x004a39cf
004a3a88  85 c0                    TEST EAX,EAX
004a3a8a  59                       POP ECX
004a3a8b  75 08                    JNZ 0x004a3a95
004a3a8d  6a 11                    PUSH 0x11
004a3a8f  e8 4a f9 ff ff           CALL 0x004a33de
004a3a94  59                       POP ECX
004a3a95  ff 36                    PUSH dword ptr [ESI]
004a3a97  ff 15 48 20 4b 00        CALL dword ptr [0x004b2048]
004a3a9d  5e                       POP ESI
004a3a9e  5d                       POP EBP
004a3a9f  c3                       RET
