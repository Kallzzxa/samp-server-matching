; FUN_0047f5d0 @ 0x0047f5d0, 255 bytes
0047f5d0  6a ff                    PUSH -0x1
0047f5d2  68 db 15 4b 00           PUSH 0x4b15db
0047f5d7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047f5dd  50                       PUSH EAX
0047f5de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047f5e5  81 ec 18 01 00 00        SUB ESP,0x118
0047f5eb  56                       PUSH ESI
0047f5ec  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0047f5f0  e8 ab e2 fc ff           CALL 0x0044d8a0
0047f5f5  8b b4 24 30 01 00 00     MOV ESI,dword ptr [ESP + 0x130]
0047f5fc  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0047f5ff  6a 01                    PUSH 0x1
0047f601  6a 20                    PUSH 0x20
0047f603  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047f607  51                       PUSH ECX
0047f608  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f60c  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
0047f617  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0047f61b  e8 20 e9 fc ff           CALL 0x0044df40
0047f620  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0047f623  6a 01                    PUSH 0x1
0047f625  6a 20                    PUSH 0x20
0047f627  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0047f62b  50                       PUSH EAX
0047f62c  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f630  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0047f634  e8 07 e9 fc ff           CALL 0x0044df40
0047f639  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0047f63c  6a 01                    PUSH 0x1
0047f63e  6a 20                    PUSH 0x20
0047f640  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0047f644  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0047f648  52                       PUSH EDX
0047f649  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f64d  e8 ee e8 fc ff           CALL 0x0044df40
0047f652  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0047f655  6a 01                    PUSH 0x1
0047f657  6a 20                    PUSH 0x20
0047f659  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047f65d  51                       PUSH ECX
0047f65e  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f662  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0047f666  e8 d5 e8 fc ff           CALL 0x0044df40
0047f66b  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0047f66e  6a 01                    PUSH 0x1
0047f670  6a 20                    PUSH 0x20
0047f672  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0047f676  50                       PUSH EAX
0047f677  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f67b  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0047f67f  e8 bc e8 fc ff           CALL 0x0044df40
0047f684  6a 02                    PUSH 0x2
0047f686  68 ff ff 00 00           PUSH 0xffff
0047f68b  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0047f68f  51                       PUSH ECX
0047f690  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047f696  68 70 e9 4b 00           PUSH 0x4be970
0047f69b  e8 c0 42 01 00           CALL 0x00493960
0047f6a0  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0047f6a4  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
0047f6af  e8 fc e2 fc ff           CALL 0x0044d9b0
0047f6b4  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
0047f6bb  b8 01 00 00 00           MOV EAX,0x1
0047f6c0  5e                       POP ESI
0047f6c1  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047f6c8  81 c4 24 01 00 00        ADD ESP,0x124
0047f6ce  c3                       RET
