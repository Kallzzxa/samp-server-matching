; ___security_init_cookie @ 0x004af298, 102 bytes
004af298  55                       PUSH EBP
004af299  8b ec                    MOV EBP,ESP
004af29b  83 ec 10                 SUB ESP,0x10
004af29e  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004af2a3  85 c0                    TEST EAX,EAX
004af2a5  74 07                    JZ 0x004af2ae
004af2a7  3d 4e e6 40 bb           CMP EAX,0xbb40e64e
004af2ac  75 4e                    JNZ 0x004af2fc
004af2ae  56                       PUSH ESI
004af2af  8d 45 f8                 LEA EAX,[EBP + -0x8]
004af2b2  50                       PUSH EAX
004af2b3  ff 15 c4 20 4b 00        CALL dword ptr [0x004b20c4]
004af2b9  8b 75 fc                 MOV ESI,dword ptr [EBP + -0x4]
004af2bc  33 75 f8                 XOR ESI,dword ptr [EBP + -0x8]
004af2bf  ff 15 bc 20 4b 00        CALL dword ptr [0x004b20bc]
004af2c5  33 f0                    XOR ESI,EAX
004af2c7  ff 15 bc 21 4b 00        CALL dword ptr [0x004b21bc]
004af2cd  33 f0                    XOR ESI,EAX
004af2cf  ff 15 b8 20 4b 00        CALL dword ptr [0x004b20b8]
004af2d5  33 f0                    XOR ESI,EAX
004af2d7  8d 45 f0                 LEA EAX,[EBP + -0x10]
004af2da  50                       PUSH EAX
004af2db  ff 15 b4 20 4b 00        CALL dword ptr [0x004b20b4]
004af2e1  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
004af2e4  33 45 f0                 XOR EAX,dword ptr [EBP + -0x10]
004af2e7  33 f0                    XOR ESI,EAX
004af2e9  89 35 b4 c7 4e 00        MOV dword ptr [0x004ec7b4],ESI
004af2ef  75 0a                    JNZ 0x004af2fb
004af2f1  c7 05 b4 c7 4e 00 4e e6 40 bb MOV dword ptr [0x004ec7b4],0xbb40e64e
004af2fb  5e                       POP ESI
004af2fc  c9                       LEAVE
004af2fd  c3                       RET
