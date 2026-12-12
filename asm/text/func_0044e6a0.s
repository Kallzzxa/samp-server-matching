; FUN_0044e6a0 @ 0x0044e6a0, 73 bytes
0044e6a0  6a ff                    PUSH -0x1
0044e6a2  68 c8 0c 4b 00           PUSH 0x4b0cc8
0044e6a7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044e6ad  50                       PUSH EAX
0044e6ae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044e6b5  51                       PUSH ECX
0044e6b6  56                       PUSH ESI
0044e6b7  8b f1                    MOV ESI,ECX
0044e6b9  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0044e6bd  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0044e6c5  e8 66 d3 00 00           CALL 0x0045ba30
0044e6ca  8b ce                    MOV ECX,ESI
0044e6cc  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
0044e6d4  e8 37 e0 00 00           CALL 0x0045c710
0044e6d9  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0044e6dd  5e                       POP ESI
0044e6de  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044e6e5  83 c4 10                 ADD ESP,0x10
0044e6e8  c3                       RET
