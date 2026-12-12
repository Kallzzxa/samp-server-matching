; __callnewh @ 0x004a5356, 27 bytes
004a5356  a1 98 c3 51 00           MOV EAX,[0x0051c398]
004a535b  85 c0                    TEST EAX,EAX
004a535d  74 0f                    JZ 0x004a536e
004a535f  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
004a5363  ff d0                    CALL EAX
004a5365  85 c0                    TEST EAX,EAX
004a5367  59                       POP ECX
004a5368  74 04                    JZ 0x004a536e
004a536a  33 c0                    XOR EAX,EAX
004a536c  40                       INC EAX
004a536d  c3                       RET
004a536e  33 c0                    XOR EAX,EAX
004a5370  c3                       RET
