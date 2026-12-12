; terminate @ 0x004a9e58, 53 bytes
004a9e58  6a 08                    PUSH 0x8
004a9e5a  68 18 46 4c 00           PUSH 0x4c4618
004a9e5f  e8 3c 9c ff ff           CALL 0x004a3aa0
004a9e64  e8 14 b9 ff ff           CALL 0x004a577d
004a9e69  83 78 6c 00              CMP dword ptr [EAX + 0x6c],0x0
004a9e6d  74 19                    JZ 0x004a9e88
004a9e6f  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a9e73  e8 05 b9 ff ff           CALL 0x004a577d
004a9e78  ff 50 6c                 CALL dword ptr [EAX + 0x6c]
004a9e7b  eb 07                    JMP 0x004a9e84
004a9e7d  33 c0 40 c3 8b 65 e8     ; alignment pad
004a9e84  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a9e88  e9 f3 53 00 00           JMP 0x004af280
