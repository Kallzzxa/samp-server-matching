; __amsg_exit @ 0x004a33de, 37 bytes
004a33de  83 3d 3c c2 51 00 02     CMP dword ptr [0x0051c23c],0x2
004a33e5  74 05                    JZ 0x004a33ec
004a33e7  e8 07 88 00 00           CALL 0x004abbf3
004a33ec  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
004a33f0  e8 87 86 00 00           CALL 0x004aba7c
004a33f5  68 ff 00 00 00           PUSH 0xff
004a33fa  ff 15 e0 c1 4e 00        CALL dword ptr [0x004ec1e0]
004a3400  59                       POP ECX
004a3401  59                       POP ECX
004a3402  c3                       RET
