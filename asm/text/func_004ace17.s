; setSBCS @ 0x004ace17, 41 bytes
004ace17  57                       PUSH EDI
004ace18  6a 40                    PUSH 0x40
004ace1a  33 c0                    XOR EAX,EAX
004ace1c  59                       POP ECX
004ace1d  bf e0 c6 51 00           MOV EDI,0x51c6e0
004ace22  f3 ab                    STOSD.REP ES:EDI
004ace24  aa                       STOSB ES:EDI
004ace25  33 c0                    XOR EAX,EAX
004ace27  a3 e4 c7 51 00           MOV [0x0051c7e4],EAX
004ace2c  a3 d8 c6 51 00           MOV [0x0051c6d8],EAX
004ace31  a3 d0 c6 51 00           MOV [0x0051c6d0],EAX
004ace36  bf f0 c7 51 00           MOV EDI,0x51c7f0
004ace3b  ab                       STOSD ES:EDI
004ace3c  ab                       STOSD ES:EDI
004ace3d  ab                       STOSD ES:EDI
004ace3e  5f                       POP EDI
004ace3f  c3                       RET
