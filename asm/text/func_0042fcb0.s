; FUN_0042fcb0 @ 0x0042fcb0, 31 bytes
0042fcb0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042fcb4  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0042fcb8  56                       PUSH ESI
0042fcb9  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0042fcbd  50                       PUSH EAX
0042fcbe  51                       PUSH ECX
0042fcbf  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042fcc3  b0 01                    MOV AL,0x1
0042fcc5  e8 96 ff ff ff           CALL 0x0042fc60
0042fcca  83 c4 08                 ADD ESP,0x8
0042fccd  5e                       POP ESI
0042fcce  c3                       RET
