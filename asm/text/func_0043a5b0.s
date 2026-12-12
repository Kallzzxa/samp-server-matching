; FUN_0043a5b0 @ 0x0043a5b0, 50 bytes
0043a5b0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0043a5b4  85 c0                    TEST EAX,EAX
0043a5b6  7e 16                    JLE 0x0043a5ce
0043a5b8  50                       PUSH EAX
0043a5b9  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0043a5bd  68 80 a5 43 00           PUSH 0x43a580
0043a5c2  50                       PUSH EAX
0043a5c3  e8 68 72 fd ff           CALL 0x00411830
0043a5c8  83 c4 0c                 ADD ESP,0xc
0043a5cb  33 c0                    XOR EAX,EAX
0043a5cd  c3                       RET
0043a5ce  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0043a5d2  6a 00                    PUSH 0x0
0043a5d4  6a 00                    PUSH 0x0
0043a5d6  51                       PUSH ECX
0043a5d7  e8 54 72 fd ff           CALL 0x00411830
0043a5dc  83 c4 0c                 ADD ESP,0xc
0043a5df  33 c0                    XOR EAX,EAX
0043a5e1  c3                       RET
