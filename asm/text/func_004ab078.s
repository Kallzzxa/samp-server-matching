; __set_exp @ 0x004ab078, 42 bytes
004ab078  55                       PUSH EBP
004ab079  8b ec                    MOV EBP,ESP
004ab07b  51                       PUSH ECX
004ab07c  51                       PUSH ECX
004ab07d  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004ab080  dd 45 08                 FLD double ptr [EBP + 0x8]
004ab083  8b 4d 0e                 MOV ECX,dword ptr [EBP + 0xe]
004ab086  dd 5d f8                 FSTP double ptr [EBP + -0x8]
004ab089  05 fe 03 00 00           ADD EAX,0x3fe
004ab08e  c1 e0 04                 SHL EAX,0x4
004ab091  81 e1 0f 80 ff ff        AND ECX,0xffff800f
004ab097  0b c1                    OR EAX,ECX
004ab099  66 89 45 fe              MOV word ptr [EBP + -0x2],AX
004ab09d  dd 45 f8                 FLD double ptr [EBP + -0x8]
004ab0a0  c9                       LEAVE
004ab0a1  c3                       RET
