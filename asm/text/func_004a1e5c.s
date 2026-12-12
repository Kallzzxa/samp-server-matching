; FUN_004a1e5c @ 0x004a1e5c, 137 bytes
004a1e5c  6a 0c                    PUSH 0xc
004a1e5e  68 68 05 4c 00           PUSH 0x4c0568
004a1e63  e8 38 1c 00 00           CALL 0x004a3aa0
004a1e68  ff 35 d4 c4 4e 00        PUSH dword ptr [0x004ec4d4]
004a1e6e  ff 15 b0 c3 51 00        CALL dword ptr [0x0051c3b0]
004a1e74  8b f0                    MOV ESI,EAX
004a1e76  85 f6                    TEST ESI,ESI
004a1e78  75 26                    JNZ 0x004a1ea0
004a1e7a  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a1e7d  56                       PUSH ESI
004a1e7e  ff 35 d4 c4 4e 00        PUSH dword ptr [0x004ec4d4]
004a1e84  ff 15 b4 c3 51 00        CALL dword ptr [0x0051c3b4]
004a1e8a  85 c0                    TEST EAX,EAX
004a1e8c  75 08                    JNZ 0x004a1e96
004a1e8e  6a 10                    PUSH 0x10
004a1e90  e8 49 15 00 00           CALL 0x004a33de
004a1e95  59                       POP ECX
004a1e96  ff 15 bc 21 4b 00        CALL dword ptr [0x004b21bc]
004a1e9c  89 06                    MOV dword ptr [ESI],EAX
004a1e9e  eb 16                    JMP 0x004a1eb6
004a1ea0  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a1ea3  8b 48 4c                 MOV ECX,dword ptr [EAX + 0x4c]
004a1ea6  89 4e 4c                 MOV dword ptr [ESI + 0x4c],ECX
004a1ea9  8b 48 50                 MOV ECX,dword ptr [EAX + 0x50]
004a1eac  89 4e 50                 MOV dword ptr [ESI + 0x50],ECX
004a1eaf  50                       PUSH EAX
004a1eb0  e8 b1 d7 ff ff           CALL 0x0049f666
004a1eb5  59                       POP ECX
004a1eb6  a1 ac c0 4e 00           MOV EAX,[0x004ec0ac]
004a1ebb  85 c0                    TEST EAX,EAX
004a1ebd  74 02                    JZ 0x004a1ec1
004a1ebf  ff d0                    CALL EAX
004a1ec1  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a1ec5  ff 76 50                 PUSH dword ptr [ESI + 0x50]
004a1ec8  ff 56 4c                 CALL dword ptr [ESI + 0x4c]
004a1ecb  50                       PUSH EAX
004a1ecc  e8 5a ff ff ff           CALL 0x004a1e2b
004a1ed1  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
004a1ed4  8b 08                    MOV ECX,dword ptr [EAX]
004a1ed6  8b 09                    MOV ECX,dword ptr [ECX]
004a1ed8  89 4d e4                 MOV dword ptr [EBP + -0x1c],ECX
004a1edb  50                       PUSH EAX
004a1edc  51                       PUSH ECX
004a1edd  e8 45 81 00 00           CALL 0x004aa027
004a1ee2  59                       POP ECX
004a1ee3  59                       POP ECX
004a1ee4  c3                       RET
