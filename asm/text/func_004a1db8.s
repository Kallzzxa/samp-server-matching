; __itoa @ 0x004a1db8, 42 bytes
004a1db8  55                       PUSH EBP
004a1db9  8b ec                    MOV EBP,ESP
004a1dbb  83 7d 10 0a              CMP dword ptr [EBP + 0x10],0xa
004a1dbf  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a1dc2  75 0a                    JNZ 0x004a1dce
004a1dc4  85 c0                    TEST EAX,EAX
004a1dc6  7d 06                    JGE 0x004a1dce
004a1dc8  6a 01                    PUSH 0x1
004a1dca  6a 0a                    PUSH 0xa
004a1dcc  eb 05                    JMP 0x004a1dd3
004a1dce  6a 00                    PUSH 0x0
004a1dd0  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a1dd3  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004a1dd6  e8 9f ff ff ff           CALL 0x004a1d7a
004a1ddb  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a1dde  59                       POP ECX
004a1ddf  59                       POP ECX
004a1de0  5d                       POP EBP
004a1de1  c3                       RET
