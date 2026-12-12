; __Strftime @ 0x004a326b, 50 bytes
004a326b  55                       PUSH EBP
004a326c  8b ec                    MOV EBP,ESP
004a326e  e8 0a 25 00 00           CALL 0x004a577d
004a3273  8b 40 64                 MOV EAX,dword ptr [EAX + 0x64]
004a3276  3b 05 9c c3 4e 00        CMP EAX,dword ptr [0x004ec39c]
004a327c  74 05                    JZ 0x004a3283
004a327e  e8 86 24 00 00           CALL 0x004a5709
004a3283  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a3286  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a3289  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a328c  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a328f  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a3292  50                       PUSH EAX
004a3293  e8 0e ff ff ff           CALL 0x004a31a6
004a3298  83 c4 18                 ADD ESP,0x18
004a329b  5d                       POP EBP
004a329c  c3                       RET
