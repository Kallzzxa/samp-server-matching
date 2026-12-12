; FUN_00418920 @ 0x00418920, 19 bytes
00418920  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00418924  8d 44 24 08              LEA EAX,[ESP + 0x8]
00418928  50                       PUSH EAX
00418929  51                       PUSH ECX
0041892a  e8 91 ff ff ff           CALL 0x004188c0
0041892f  83 c4 08                 ADD ESP,0x8
00418932  c3                       RET
