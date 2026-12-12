; FUN_004a39ba @ 0x004a39ba, 21 bytes
004a39ba  55                       PUSH EBP
004a39bb  8b ec                    MOV EBP,ESP
004a39bd  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a39c0  ff 34 c5 e8 c1 4e 00     PUSH dword ptr [EAX*0x8 + 0x4ec1e8]
004a39c7  ff 15 4c 20 4b 00        CALL dword ptr [0x004b204c]
004a39cd  5d                       POP EBP
004a39ce  c3                       RET
