; __getptd @ 0x004a577d, 113 bytes
004a577d  53                       PUSH EBX
004a577e  56                       PUSH ESI
004a577f  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a5785  ff 35 d4 c4 4e 00        PUSH dword ptr [0x004ec4d4]
004a578b  8b d8                    MOV EBX,EAX
004a578d  ff 15 b0 c3 51 00        CALL dword ptr [0x0051c3b0]
004a5793  8b f0                    MOV ESI,EAX
004a5795  85 f6                    TEST ESI,ESI
004a5797  75 49                    JNZ 0x004a57e2
004a5799  68 8c 00 00 00           PUSH 0x8c
004a579e  6a 01                    PUSH 0x1
004a57a0  e8 d7 c7 ff ff           CALL 0x004a1f7c
004a57a5  8b f0                    MOV ESI,EAX
004a57a7  85 f6                    TEST ESI,ESI
004a57a9  59                       POP ECX
004a57aa  59                       POP ECX
004a57ab  74 2d                    JZ 0x004a57da
004a57ad  56                       PUSH ESI
004a57ae  ff 35 d4 c4 4e 00        PUSH dword ptr [0x004ec4d4]
004a57b4  ff 15 b4 c3 51 00        CALL dword ptr [0x0051c3b4]
004a57ba  85 c0                    TEST EAX,EAX
004a57bc  74 1c                    JZ 0x004a57da
004a57be  c7 46 54 c0 c7 4e 00     MOV dword ptr [ESI + 0x54],0x4ec7c0
004a57c5  c7 46 14 01 00 00 00     MOV dword ptr [ESI + 0x14],0x1
004a57cc  ff 15 bc 21 4b 00        CALL dword ptr [0x004b21bc]
004a57d2  83 4e 04 ff              OR dword ptr [ESI + 0x4],0xffffffff
004a57d6  89 06                    MOV dword ptr [ESI],EAX
004a57d8  eb 08                    JMP 0x004a57e2
004a57da  6a 10                    PUSH 0x10
004a57dc  e8 fd db ff ff           CALL 0x004a33de
004a57e1  59                       POP ECX
004a57e2  53                       PUSH EBX
004a57e3  ff 15 00 22 4b 00        CALL dword ptr [0x004b2200]
004a57e9  8b c6                    MOV EAX,ESI
004a57eb  5e                       POP ESI
004a57ec  5b                       POP EBX
004a57ed  c3                       RET
