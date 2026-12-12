; FUN_0045f310 @ 0x0045f310, 73 bytes
0045f310  6a ff                    PUSH -0x1
0045f312  68 78 11 4b 00           PUSH 0x4b1178
0045f317  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045f31d  50                       PUSH EAX
0045f31e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045f325  51                       PUSH ECX
0045f326  56                       PUSH ESI
0045f327  8b f1                    MOV ESI,ECX
0045f329  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0045f32d  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0045f335  e8 96 ef ff ff           CALL 0x0045e2d0
0045f33a  8b ce                    MOV ECX,ESI
0045f33c  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
0045f344  e8 77 f2 ff ff           CALL 0x0045e5c0
0045f349  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045f34d  5e                       POP ESI
0045f34e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045f355  83 c4 10                 ADD ESP,0x10
0045f358  c3                       RET
