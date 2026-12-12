; FUN_0044fa40 @ 0x0044fa40, 89 bytes
0044fa40  6a ff                    PUSH -0x1
0044fa42  68 4b 0d 4b 00           PUSH 0x4b0d4b
0044fa47  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044fa4d  50                       PUSH EAX
0044fa4e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044fa55  51                       PUSH ECX
0044fa56  68 18 0e 00 00           PUSH 0xe18
0044fa5b  e8 91 18 05 00           CALL 0x004a12f1
0044fa60  83 c4 04                 ADD ESP,0x4
0044fa63  89 04 24                 MOV dword ptr [ESP],EAX
0044fa66  85 c0                    TEST EAX,EAX
0044fa68  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0044fa70  74 16                    JZ 0x0044fa88
0044fa72  8b c8                    MOV ECX,EAX
0044fa74  e8 07 b0 00 00           CALL 0x0045aa80
0044fa79  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0044fa7d  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044fa84  83 c4 10                 ADD ESP,0x10
0044fa87  c3                       RET
0044fa88  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0044fa8c  33 c0                    XOR EAX,EAX
0044fa8e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044fa95  83 c4 10                 ADD ESP,0x10
0044fa98  c3                       RET
