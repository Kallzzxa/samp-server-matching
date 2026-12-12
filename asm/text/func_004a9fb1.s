; FUN_004a9fb1 @ 0x004a9fb1, 106 bytes
004a9fb1  6a 10                    PUSH 0x10
004a9fb3  68 48 46 4c 00           PUSH 0x4c4648
004a9fb8  e8 e3 9a ff ff           CALL 0x004a3aa0
004a9fbd  83 3d 34 c9 51 00 03     CMP dword ptr [0x0051c934],0x3
004a9fc4  75 3a                    JNZ 0x004aa000
004a9fc6  6a 04                    PUSH 0x4
004a9fc8  e8 a2 9a ff ff           CALL 0x004a3a6f
004a9fcd  59                       POP ECX
004a9fce  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a9fd2  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a9fd5  56                       PUSH ESI
004a9fd6  e8 a0 a8 ff ff           CALL 0x004a487b
004a9fdb  59                       POP ECX
004a9fdc  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a9fdf  85 c0                    TEST EAX,EAX
004a9fe1  74 0b                    JZ 0x004a9fee
004a9fe3  8b 76 fc                 MOV ESI,dword ptr [ESI + -0x4]
004a9fe6  83 ee 09                 SUB ESI,0x9
004a9fe9  89 75 e4                 MOV dword ptr [EBP + -0x1c],ESI
004a9fec  eb 03                    JMP 0x004a9ff1
004a9fee  8b 75 e4                 MOV ESI,dword ptr [EBP + -0x1c]
004a9ff1  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a9ff5  e8 24 00 00 00           CALL 0x004aa01e
004a9ffa  83 7d e0 00              CMP dword ptr [EBP + -0x20],0x0
004a9ffe  75 13                    JNZ 0x004aa013
004aa000  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004aa003  6a 00                    PUSH 0x0
004aa005  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
004aa00b  ff 15 0c 22 4b 00        CALL dword ptr [0x004b220c]
004aa011  8b f0                    MOV ESI,EAX
004aa013  8b c6                    MOV EAX,ESI
004aa015  e8 c1 9a ff ff           CALL 0x004a3adb
004aa01a  c3                       RET
