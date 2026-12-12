; __isindst @ 0x004a932f, 53 bytes
004a932f  6a 0c                    PUSH 0xc
004a9331  68 b8 45 4c 00           PUSH 0x4c45b8
004a9336  e8 65 a7 ff ff           CALL 0x004a3aa0
004a933b  6a 06                    PUSH 0x6
004a933d  e8 2d a7 ff ff           CALL 0x004a3a6f
004a9342  59                       POP ECX
004a9343  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a9347  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a934a  e8 0d fe ff ff           CALL 0x004a915c
004a934f  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a9352  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a9356  e8 09 00 00 00           CALL 0x004a9364
004a935b  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a935e  e8 78 a7 ff ff           CALL 0x004a3adb
004a9363  c3                       RET
