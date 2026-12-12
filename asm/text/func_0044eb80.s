; FUN_0044eb80 @ 0x0044eb80, 73 bytes
0044eb80  6a ff                    PUSH -0x1
0044eb82  68 08 0d 4b 00           PUSH 0x4b0d08
0044eb87  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044eb8d  50                       PUSH EAX
0044eb8e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044eb95  51                       PUSH ECX
0044eb96  56                       PUSH ESI
0044eb97  8b f1                    MOV ESI,ECX
0044eb99  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0044eb9d  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0044eba5  e8 46 ff ff ff           CALL 0x0044eaf0
0044ebaa  8b ce                    MOV ECX,ESI
0044ebac  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
0044ebb4  e8 87 d0 00 00           CALL 0x0045bc40
0044ebb9  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0044ebbd  5e                       POP ESI
0044ebbe  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044ebc5  83 c4 10                 ADD ESP,0x10
0044ebc8  c3                       RET
