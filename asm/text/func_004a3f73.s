; write_multi_char @ 0x004a3f73, 36 bytes
004a3f73  55                       PUSH EBP
004a3f74  8b ec                    MOV EBP,ESP
004a3f76  56                       PUSH ESI
004a3f77  8b f0                    MOV ESI,EAX
004a3f79  eb 13                    JMP 0x004a3f8e
004a3f7b  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a3f7e  8a 45 08                 MOV AL,byte ptr [EBP + 0x8]
004a3f81  ff 4d 0c                 DEC dword ptr [EBP + 0xc]
004a3f84  e8 b7 ff ff ff           CALL 0x004a3f40
004a3f89  83 3e ff                 CMP dword ptr [ESI],-0x1
004a3f8c  74 06                    JZ 0x004a3f94
004a3f8e  83 7d 0c 00              CMP dword ptr [EBP + 0xc],0x0
004a3f92  7f e7                    JG 0x004a3f7b
004a3f94  5e                       POP ESI
004a3f95  5d                       POP EBP
004a3f96  c3                       RET
