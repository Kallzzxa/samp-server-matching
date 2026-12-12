; FUN_00463170 @ 0x00463170, 73 bytes
00463170  6a ff                    PUSH -0x1
00463172  68 a8 12 4b 00           PUSH 0x4b12a8
00463177  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046317d  50                       PUSH EAX
0046317e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00463185  51                       PUSH ECX
00463186  56                       PUSH ESI
00463187  8b f1                    MOV ESI,ECX
00463189  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0046318d  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00463195  e8 56 fd ff ff           CALL 0x00462ef0
0046319a  8b ce                    MOV ECX,ESI
0046319c  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
004631a4  e8 f7 87 ff ff           CALL 0x0045b9a0
004631a9  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004631ad  5e                       POP ESI
004631ae  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004631b5  83 c4 10                 ADD ESP,0x10
004631b8  c3                       RET
