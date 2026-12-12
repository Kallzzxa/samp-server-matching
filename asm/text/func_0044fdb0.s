; FUN_0044fdb0 @ 0x0044fdb0, 90 bytes
0044fdb0  6a ff                    PUSH -0x1
0044fdb2  68 79 0d 4b 00           PUSH 0x4b0d79
0044fdb7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044fdbd  50                       PUSH EAX
0044fdbe  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044fdc5  51                       PUSH ECX
0044fdc6  56                       PUSH ESI
0044fdc7  8b f1                    MOV ESI,ECX
0044fdc9  8d 4e 10                 LEA ECX,[ESI + 0x10]
0044fdcc  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0044fdd0  e8 db f5 00 00           CALL 0x0045f3b0
0044fdd5  8d 8e 84 07 00 00        LEA ECX,[ESI + 0x784]
0044fddb  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0044fde3  e8 b8 da ff ff           CALL 0x0044d8a0
0044fde8  8d 8e b0 08 00 00        LEA ECX,[ESI + 0x8b0]
0044fdee  c6 44 24 10 01           MOV byte ptr [ESP + 0x10],0x1
0044fdf3  e8 68 0c 01 00           CALL 0x00460a60
0044fdf8  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0044fdfc  8b c6                    MOV EAX,ESI
0044fdfe  5e                       POP ESI
0044fdff  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044fe06  83 c4 10                 ADD ESP,0x10
0044fe09  c3                       RET
