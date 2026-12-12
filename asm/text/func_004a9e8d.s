; _inconsistency @ 0x004a9e8d, 45 bytes
004a9e8d  6a 08                    PUSH 0x8
004a9e8f  68 28 46 4c 00           PUSH 0x4c4628
004a9e94  e8 07 9c ff ff           CALL 0x004a3aa0
004a9e99  a1 b8 c7 4e 00           MOV EAX,[0x004ec7b8]
004a9e9e  85 c0                    TEST EAX,EAX
004a9ea0  74 13                    JZ 0x004a9eb5
004a9ea2  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a9ea6  ff d0                    CALL EAX
004a9ea8  eb 07                    JMP 0x004a9eb1
004a9eaa  33 c0 40 c3 8b 65 e8     ; alignment pad
004a9eb1  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a9eb5  e9 9e ff ff ff           JMP 0x004a9e58
