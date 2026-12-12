; __getbuf @ 0x004a5a53, 68 bytes
004a5a53  ff 05 bc c1 51 00        INC dword ptr [0x0051c1bc]
004a5a59  68 00 10 00 00           PUSH 0x1000
004a5a5e  e8 f1 9b ff ff           CALL 0x0049f654
004a5a63  85 c0                    TEST EAX,EAX
004a5a65  59                       POP ECX
004a5a66  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004a5a6a  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004a5a6d  74 0d                    JZ 0x004a5a7c
004a5a6f  83 49 0c 08              OR dword ptr [ECX + 0xc],0x8
004a5a73  c7 41 18 00 10 00 00     MOV dword ptr [ECX + 0x18],0x1000
004a5a7a  eb 11                    JMP 0x004a5a8d
004a5a7c  83 49 0c 04              OR dword ptr [ECX + 0xc],0x4
004a5a80  8d 41 14                 LEA EAX,[ECX + 0x14]
004a5a83  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004a5a86  c7 41 18 02 00 00 00     MOV dword ptr [ECX + 0x18],0x2
004a5a8d  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
004a5a90  83 61 04 00              AND dword ptr [ECX + 0x4],0x0
004a5a94  89 01                    MOV dword ptr [ECX],EAX
004a5a96  c3                       RET
