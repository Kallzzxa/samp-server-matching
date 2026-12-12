; __hw_cw @ 0x004ada50, 142 bytes
004ada50  33 c0                    XOR EAX,EAX
004ada52  f6 c3 10                 TEST BL,0x10
004ada55  74 01                    JZ 0x004ada58
004ada57  40                       INC EAX
004ada58  f6 c3 08                 TEST BL,0x8
004ada5b  74 03                    JZ 0x004ada60
004ada5d  83 c8 04                 OR EAX,0x4
004ada60  f6 c3 04                 TEST BL,0x4
004ada63  74 03                    JZ 0x004ada68
004ada65  83 c8 08                 OR EAX,0x8
004ada68  f6 c3 02                 TEST BL,0x2
004ada6b  74 03                    JZ 0x004ada70
004ada6d  83 c8 10                 OR EAX,0x10
004ada70  f6 c3 01                 TEST BL,0x1
004ada73  74 03                    JZ 0x004ada78
004ada75  83 c8 20                 OR EAX,0x20
004ada78  f7 c3 00 00 08 00        TEST EBX,0x80000
004ada7e  74 03                    JZ 0x004ada83
004ada80  83 c8 02                 OR EAX,0x2
004ada83  8b cb                    MOV ECX,EBX
004ada85  ba 00 03 00 00           MOV EDX,0x300
004ada8a  23 ca                    AND ECX,EDX
004ada8c  56                       PUSH ESI
004ada8d  be 00 02 00 00           MOV ESI,0x200
004ada92  74 23                    JZ 0x004adab7
004ada94  81 f9 00 01 00 00        CMP ECX,0x100
004ada9a  74 16                    JZ 0x004adab2
004ada9c  3b ce                    CMP ECX,ESI
004ada9e  74 0b                    JZ 0x004adaab
004adaa0  3b ca                    CMP ECX,EDX
004adaa2  75 13                    JNZ 0x004adab7
004adaa4  0d 00 0c 00 00           OR EAX,0xc00
004adaa9  eb 0c                    JMP 0x004adab7
004adaab  0d 00 08 00 00           OR EAX,0x800
004adab0  eb 05                    JMP 0x004adab7
004adab2  0d 00 04 00 00           OR EAX,0x400
004adab7  8b cb                    MOV ECX,EBX
004adab9  81 e1 00 00 03 00        AND ECX,0x30000
004adabf  74 0c                    JZ 0x004adacd
004adac1  81 f9 00 00 01 00        CMP ECX,0x10000
004adac7  75 06                    JNZ 0x004adacf
004adac9  0b c6                    OR EAX,ESI
004adacb  eb 02                    JMP 0x004adacf
004adacd  0b c2                    OR EAX,EDX
004adacf  f7 c3 00 00 04 00        TEST EBX,0x40000
004adad5  5e                       POP ESI
004adad6  74 05                    JZ 0x004adadd
004adad8  0d 00 10 00 00           OR EAX,0x1000
004adadd  c3                       RET
