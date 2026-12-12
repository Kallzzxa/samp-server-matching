; FUN_0040d5d0 @ 0x0040d5d0, 37 bytes
0040d5d0  56                       PUSH ESI
0040d5d1  57                       PUSH EDI
0040d5d2  8b f9                    MOV EDI,ECX
0040d5d4  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
0040d5d7  50                       PUSH EAX
0040d5d8  e8 33 ff ff ff           CALL 0x0040d510
0040d5dd  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0040d5e0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040d5e4  83 c4 04                 ADD ESP,0x4
0040d5e7  89 0a                    MOV dword ptr [EDX],ECX
0040d5e9  c7 47 14 00 00 00 00     MOV dword ptr [EDI + 0x14],0x0
0040d5f0  5f                       POP EDI
0040d5f1  8b c6                    MOV EAX,ESI
0040d5f3  5e                       POP ESI
0040d5f4  c3                       RET
