; FUN_00429a60 @ 0x00429a60, 42 bytes
00429a60  56                       PUSH ESI
00429a61  57                       PUSH EDI
00429a62  8b f8                    MOV EDI,EAX
00429a64  e8 57 28 fe ff           CALL 0x0040c2c0
00429a69  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00429a6d  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00429a71  50                       PUSH EAX
00429a72  51                       PUSH ECX
00429a73  57                       PUSH EDI
00429a74  e8 e7 fd ff ff           CALL 0x00429860
00429a79  8b f0                    MOV ESI,EAX
00429a7b  83 c4 0c                 ADD ESP,0xc
00429a7e  8b c7                    MOV EAX,EDI
00429a80  e8 bb 28 fe ff           CALL 0x0040c340
00429a85  5f                       POP EDI
00429a86  8b c6                    MOV EAX,ESI
00429a88  5e                       POP ESI
00429a89  c3                       RET
