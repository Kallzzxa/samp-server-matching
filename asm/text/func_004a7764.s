; FUN_004a7764 @ 0x004a7764, 53 bytes
004a7764  6a 0c                    PUSH 0xc
004a7766  68 b8 0b 4c 00           PUSH 0x4c0bb8
004a776b  e8 30 c3 ff ff           CALL 0x004a3aa0
004a7770  83 65 e4 00              AND dword ptr [EBP + -0x1c],0x0
004a7774  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a7778  66 0f 28 c1              MOVAPD XMM0,XMM1
004a777c  c7 45 e4 01 00 00 00     MOV dword ptr [EBP + -0x1c],0x1
004a7783  eb 07                    JMP 0x004a778c
004a7785  33 c0 40 c3 8b 65 e8     ; alignment pad
004a778c  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a7790  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a7793  e8 43 c3 ff ff           CALL 0x004a3adb
004a7798  c3                       RET
