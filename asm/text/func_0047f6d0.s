; FUN_0047f6d0 @ 0x0047f6d0, 257 bytes
0047f6d0  6a ff                    PUSH -0x1
0047f6d2  68 db 15 4b 00           PUSH 0x4b15db
0047f6d7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047f6dd  50                       PUSH EAX
0047f6de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047f6e5  81 ec 18 01 00 00        SUB ESP,0x118
0047f6eb  56                       PUSH ESI
0047f6ec  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0047f6f0  e8 ab e1 fc ff           CALL 0x0044d8a0
0047f6f5  8b b4 24 30 01 00 00     MOV ESI,dword ptr [ESP + 0x130]
0047f6fc  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0047f6ff  6a 01                    PUSH 0x1
0047f701  6a 20                    PUSH 0x20
0047f703  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047f707  51                       PUSH ECX
0047f708  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f70c  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
0047f717  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0047f71b  e8 20 e8 fc ff           CALL 0x0044df40
0047f720  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0047f723  6a 01                    PUSH 0x1
0047f725  6a 20                    PUSH 0x20
0047f727  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0047f72b  50                       PUSH EAX
0047f72c  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f730  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0047f734  e8 07 e8 fc ff           CALL 0x0044df40
0047f739  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0047f73c  6a 01                    PUSH 0x1
0047f73e  6a 20                    PUSH 0x20
0047f740  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0047f744  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0047f748  52                       PUSH EDX
0047f749  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f74d  e8 ee e7 fc ff           CALL 0x0044df40
0047f752  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0047f755  6a 01                    PUSH 0x1
0047f757  6a 20                    PUSH 0x20
0047f759  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047f75d  51                       PUSH ECX
0047f75e  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f762  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0047f766  e8 d5 e7 fc ff           CALL 0x0044df40
0047f76b  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0047f76e  6a 01                    PUSH 0x1
0047f770  6a 20                    PUSH 0x20
0047f772  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0047f776  50                       PUSH EAX
0047f777  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0047f77b  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0047f77f  e8 bc e7 fc ff           CALL 0x0044df40
0047f784  33 c9                    XOR ECX,ECX
0047f786  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
0047f78a  6a 02                    PUSH 0x2
0047f78c  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0047f790  51                       PUSH ECX
0047f791  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047f797  52                       PUSH EDX
0047f798  68 70 e9 4b 00           PUSH 0x4be970
0047f79d  e8 6e 44 01 00           CALL 0x00493c10
0047f7a2  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0047f7a6  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
0047f7b1  e8 fa e1 fc ff           CALL 0x0044d9b0
0047f7b6  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
0047f7bd  b8 01 00 00 00           MOV EAX,0x1
0047f7c2  5e                       POP ESI
0047f7c3  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047f7ca  81 c4 24 01 00 00        ADD ESP,0x124
0047f7d0  c3                       RET
