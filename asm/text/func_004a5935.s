; __freeptd @ 0x004a5935, 47 bytes
004a5935  8b 0d d4 c4 4e 00        MOV ECX,dword ptr [0x004ec4d4]
004a593b  83 f9 ff                 CMP ECX,-0x1
004a593e  74 23                    JZ 0x004a5963
004a5940  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004a5944  85 c0                    TEST EAX,EAX
004a5946  75 07                    JNZ 0x004a594f
004a5948  51                       PUSH ECX
004a5949  ff 15 b0 c3 51 00        CALL dword ptr [0x0051c3b0]
004a594f  50                       PUSH EAX
004a5950  e8 99 fe ff ff           CALL 0x004a57ee
004a5955  6a 00                    PUSH 0x0
004a5957  ff 35 d4 c4 4e 00        PUSH dword ptr [0x004ec4d4]
004a595d  ff 15 b4 c3 51 00        CALL dword ptr [0x0051c3b4]
004a5963  c3                       RET
