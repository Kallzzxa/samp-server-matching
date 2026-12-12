; report_failure @ 0x004a9f0c, 48 bytes
004a9f0c  6a 08                    PUSH 0x8
004a9f0e  68 38 46 4c 00           PUSH 0x4c4638
004a9f13  e8 88 9b ff ff           CALL 0x004a3aa0
004a9f18  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a9f1c  6a 00                    PUSH 0x0
004a9f1e  6a 01                    PUSH 0x1
004a9f20  e8 d9 53 00 00           CALL 0x004af2fe
004a9f25  59                       POP ECX
004a9f26  59                       POP ECX
004a9f27  eb 07                    JMP 0x004a9f30
004a9f29  33 c0 40 c3 8b 65 e8     ; alignment pad
004a9f30  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a9f34  6a 03                    PUSH 0x3
004a9f36  ff 15 c4 21 4b 00        CALL dword ptr [0x004b21c4]
