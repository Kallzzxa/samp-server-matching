; FUN_0044fe10 @ 0x0044fe10, 96 bytes
0044fe10  6a ff                    PUSH -0x1
0044fe12  68 79 0d 4b 00           PUSH 0x4b0d79
0044fe17  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044fe1d  50                       PUSH EAX
0044fe1e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044fe25  51                       PUSH ECX
0044fe26  56                       PUSH ESI
0044fe27  8b f1                    MOV ESI,ECX
0044fe29  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0044fe2d  8d 8e b0 08 00 00        LEA ECX,[ESI + 0x8b0]
0044fe33  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0044fe3b  e8 c0 0c 01 00           CALL 0x00460b00
0044fe40  8d 8e 84 07 00 00        LEA ECX,[ESI + 0x784]
0044fe46  c6 44 24 10 00           MOV byte ptr [ESP + 0x10],0x0
0044fe4b  e8 60 db ff ff           CALL 0x0044d9b0
0044fe50  8d 4e 10                 LEA ECX,[ESI + 0x10]
0044fe53  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
0044fe5b  e8 e0 0a 01 00           CALL 0x00460940
0044fe60  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0044fe64  5e                       POP ESI
0044fe65  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044fe6c  83 c4 10                 ADD ESP,0x10
0044fe6f  c3                       RET
