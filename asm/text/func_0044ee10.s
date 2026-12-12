; FUN_0044ee10 @ 0x0044ee10, 79 bytes
0044ee10  6a ff                    PUSH -0x1
0044ee12  68 28 0d 4b 00           PUSH 0x4b0d28
0044ee17  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044ee1d  50                       PUSH EAX
0044ee1e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044ee25  51                       PUSH ECX
0044ee26  56                       PUSH ESI
0044ee27  8b f1                    MOV ESI,ECX
0044ee29  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0044ee2d  c7 06 bc 9f 4b 00        MOV dword ptr [ESI],0x4b9fbc
0044ee33  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0044ee3b  e8 30 ff ff ff           CALL 0x0044ed70
0044ee40  8b ce                    MOV ECX,ESI
0044ee42  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
0044ee4a  e8 b1 ff ff ff           CALL 0x0044ee00
0044ee4f  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0044ee53  5e                       POP ESI
0044ee54  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044ee5b  83 c4 10                 ADD ESP,0x10
0044ee5e  c3                       RET
