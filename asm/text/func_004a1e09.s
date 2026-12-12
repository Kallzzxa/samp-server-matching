; _rand @ 0x004a1e09, 34 bytes
004a1e09  e8 6f 39 00 00           CALL 0x004a577d
004a1e0e  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
004a1e11  69 c9 fd 43 03 00        IMUL ECX,ECX,0x343fd
004a1e17  81 c1 c3 9e 26 00        ADD ECX,0x269ec3
004a1e1d  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
004a1e20  8b c1                    MOV EAX,ECX
004a1e22  c1 e8 10                 SHR EAX,0x10
004a1e25  25 ff 7f 00 00           AND EAX,0x7fff
004a1e2a  c3                       RET
