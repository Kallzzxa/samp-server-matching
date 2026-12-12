; FUN_0045d510 @ 0x0045d510, 73 bytes
0045d510  6a ff                    PUSH -0x1
0045d512  68 18 11 4b 00           PUSH 0x4b1118
0045d517  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045d51d  50                       PUSH EAX
0045d51e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045d525  51                       PUSH ECX
0045d526  56                       PUSH ESI
0045d527  8b f1                    MOV ESI,ECX
0045d529  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0045d52d  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0045d535  e8 b6 59 00 00           CALL 0x00462ef0
0045d53a  8b ce                    MOV ECX,ESI
0045d53c  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
0045d544  e8 57 e4 ff ff           CALL 0x0045b9a0
0045d549  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045d54d  5e                       POP ESI
0045d54e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045d555  83 c4 10                 ADD ESP,0x10
0045d558  c3                       RET
