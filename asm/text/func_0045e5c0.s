; FUN_0045e5c0 @ 0x0045e5c0, 73 bytes
0045e5c0  6a ff                    PUSH -0x1
0045e5c2  68 58 11 4b 00           PUSH 0x4b1158
0045e5c7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045e5cd  50                       PUSH EAX
0045e5ce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045e5d5  51                       PUSH ECX
0045e5d6  56                       PUSH ESI
0045e5d7  8b f1                    MOV ESI,ECX
0045e5d9  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0045e5dd  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0045e5e5  e8 46 f2 ff ff           CALL 0x0045d830
0045e5ea  8b ce                    MOV ECX,ESI
0045e5ec  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
0045e5f4  e8 67 e3 ff ff           CALL 0x0045c960
0045e5f9  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045e5fd  5e                       POP ESI
0045e5fe  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045e605  83 c4 10                 ADD ESP,0x10
0045e608  c3                       RET
