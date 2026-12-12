; _fsetpos @ 0x0049fa2f, 24 bytes
0049fa2f  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0049fa33  6a 00                    PUSH 0x0
0049fa35  ff 70 04                 PUSH dword ptr [EAX + 0x4]
0049fa38  ff 30                    PUSH dword ptr [EAX]
0049fa3a  ff 74 24 10              PUSH dword ptr [ESP + 0x10]
0049fa3e  e8 e7 60 00 00           CALL 0x004a5b2a
0049fa43  83 c4 10                 ADD ESP,0x10
0049fa46  c3                       RET
