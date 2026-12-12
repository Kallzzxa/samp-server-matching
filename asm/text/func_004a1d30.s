; FUN_004a1d30 @ 0x004a1d30, 50 bytes
004a1d30  6a 0c                    PUSH 0xc
004a1d32  68 58 05 4c 00           PUSH 0x4c0558
004a1d37  e8 64 1d 00 00           CALL 0x004a3aa0
004a1d3c  e8 ba 0a 00 00           CALL 0x004a27fb
004a1d41  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a1d45  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a1d48  e8 3b ff ff ff           CALL 0x004a1c88
004a1d4d  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a1d50  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a1d54  e8 09 00 00 00           CALL 0x004a1d62
004a1d59  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a1d5c  e8 7a 1d 00 00           CALL 0x004a3adb
004a1d61  c3                       RET
