; __errcode @ 0x004ab6aa, 45 bytes
004ab6aa  8a 44 24 04              MOV AL,byte ptr [ESP + 0x4]
004ab6ae  a8 20                    TEST AL,0x20
004ab6b0  74 04                    JZ 0x004ab6b6
004ab6b2  6a 05                    PUSH 0x5
004ab6b4  eb 16                    JMP 0x004ab6cc
004ab6b6  a8 08                    TEST AL,0x8
004ab6b8  74 04                    JZ 0x004ab6be
004ab6ba  33 c0                    XOR EAX,EAX
004ab6bc  40                       INC EAX
004ab6bd  c3                       RET
004ab6be  a8 04                    TEST AL,0x4
004ab6c0  74 04                    JZ 0x004ab6c6
004ab6c2  6a 02                    PUSH 0x2
004ab6c4  eb 06                    JMP 0x004ab6cc
004ab6c6  a8 01                    TEST AL,0x1
004ab6c8  74 04                    JZ 0x004ab6ce
004ab6ca  6a 03                    PUSH 0x3
004ab6cc  58                       POP EAX
004ab6cd  c3                       RET
004ab6ce  0f b6 c0                 MOVZX EAX,AL
004ab6d1  83 e0 02                 AND EAX,0x2
004ab6d4  d1 e0                    SHL EAX,0x1
004ab6d6  c3                       RET
