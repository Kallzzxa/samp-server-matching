; ___sbh_find_block @ 0x004a487b, 43 bytes
004a487b  a1 18 c9 51 00           MOV EAX,[0x0051c918]
004a4880  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
004a4883  a1 1c c9 51 00           MOV EAX,[0x0051c91c]
004a4888  8d 0c 88                 LEA ECX,[EAX + ECX*0x4]
004a488b  eb 12                    JMP 0x004a489f
004a488d  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004a4891  2b 50 0c                 SUB EDX,dword ptr [EAX + 0xc]
004a4894  81 fa 00 00 10 00        CMP EDX,0x100000
004a489a  72 09                    JC 0x004a48a5
004a489c  83 c0 14                 ADD EAX,0x14
004a489f  3b c1                    CMP EAX,ECX
004a48a1  72 ea                    JC 0x004a488d
004a48a3  33 c0                    XOR EAX,EAX
004a48a5  c3                       RET
