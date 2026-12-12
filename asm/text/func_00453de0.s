; FUN_00453de0 @ 0x00453de0, 73 bytes
00453de0  6a ff                    PUSH -0x1
00453de2  68 18 0e 4b 00           PUSH 0x4b0e18
00453de7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00453ded  50                       PUSH EAX
00453dee  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00453df5  51                       PUSH ECX
00453df6  56                       PUSH ESI
00453df7  8b f1                    MOV ESI,ECX
00453df9  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
00453dfd  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00453e05  e8 e6 f0 00 00           CALL 0x00462ef0
00453e0a  8b ce                    MOV ECX,ESI
00453e0c  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
00453e14  e8 87 7b 00 00           CALL 0x0045b9a0
00453e19  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00453e1d  5e                       POP ESI
00453e1e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00453e25  83 c4 10                 ADD ESP,0x10
00453e28  c3                       RET
