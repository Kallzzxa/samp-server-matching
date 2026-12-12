; FUN_0045f360 @ 0x0045f360, 73 bytes
0045f360  6a ff                    PUSH -0x1
0045f362  68 98 11 4b 00           PUSH 0x4b1198
0045f367  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045f36d  50                       PUSH EAX
0045f36e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045f375  51                       PUSH ECX
0045f376  56                       PUSH ESI
0045f377  8b f1                    MOV ESI,ECX
0045f379  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0045f37d  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0045f385  e8 16 f2 ff ff           CALL 0x0045e5a0
0045f38a  8b ce                    MOV ECX,ESI
0045f38c  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
0045f394  e8 a7 d4 ff ff           CALL 0x0045c840
0045f399  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045f39d  5e                       POP ESI
0045f39e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045f3a5  83 c4 10                 ADD ESP,0x10
0045f3a8  c3                       RET
