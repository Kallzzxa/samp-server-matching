; FUN_00463360 @ 0x00463360, 73 bytes
00463360  6a ff                    PUSH -0x1
00463362  68 e8 12 4b 00           PUSH 0x4b12e8
00463367  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046336d  50                       PUSH EAX
0046336e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00463375  51                       PUSH ECX
00463376  56                       PUSH ESI
00463377  8b f1                    MOV ESI,ECX
00463379  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0046337d  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00463385  e8 d6 fd ff ff           CALL 0x00463160
0046338a  8b ce                    MOV ECX,ESI
0046338c  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
00463394  e8 d7 fd ff ff           CALL 0x00463170
00463399  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0046339d  5e                       POP ESI
0046339e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004633a5  83 c4 10                 ADD ESP,0x10
004633a8  c3                       RET
