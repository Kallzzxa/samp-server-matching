; FUN_0047b650 @ 0x0047b650, 211 bytes
0047b650  6a ff                    PUSH -0x1
0047b652  68 db 15 4b 00           PUSH 0x4b15db
0047b657  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047b65d  50                       PUSH EAX
0047b65e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047b665  81 ec 1c 01 00 00        SUB ESP,0x11c
0047b66b  56                       PUSH ESI
0047b66c  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047b670  e8 2b 22 fd ff           CALL 0x0044d8a0
0047b675  8b b4 24 34 01 00 00     MOV ESI,dword ptr [ESP + 0x134]
0047b67c  33 c0                    XOR EAX,EAX
0047b67e  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
0047b682  6a 01                    PUSH 0x1
0047b684  6a 10                    PUSH 0x10
0047b686  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0047b68a  51                       PUSH ECX
0047b68b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047b68f  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
0047b69a  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0047b69e  e8 9d 28 fd ff           CALL 0x0044df40
0047b6a3  33 d2                    XOR EDX,EDX
0047b6a5  66 8b 56 08              MOV DX,word ptr [ESI + 0x8]
0047b6a9  6a 01                    PUSH 0x1
0047b6ab  6a 10                    PUSH 0x10
0047b6ad  8d 44 24 10              LEA EAX,[ESP + 0x10]
0047b6b1  50                       PUSH EAX
0047b6b2  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047b6b6  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0047b6ba  e8 81 28 fd ff           CALL 0x0044df40
0047b6bf  8a 4e 0c                 MOV CL,byte ptr [ESI + 0xc]
0047b6c2  6a 01                    PUSH 0x1
0047b6c4  6a 08                    PUSH 0x8
0047b6c6  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0047b6ca  88 4c 24 0c              MOV byte ptr [ESP + 0xc],CL
0047b6ce  52                       PUSH EDX
0047b6cf  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047b6d3  e8 68 28 fd ff           CALL 0x0044df40
0047b6d8  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047b6de  6a 03                    PUSH 0x3
0047b6e0  68 ff ff 00 00           PUSH 0xffff
0047b6e5  8d 44 24 14              LEA EAX,[ESP + 0x14]
0047b6e9  50                       PUSH EAX
0047b6ea  68 e4 e8 4b 00           PUSH 0x4be8e4
0047b6ef  e8 6c 82 01 00           CALL 0x00493960
0047b6f4  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047b6f8  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
0047b703  e8 a8 22 fd ff           CALL 0x0044d9b0
0047b708  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
0047b70f  b8 01 00 00 00           MOV EAX,0x1
0047b714  5e                       POP ESI
0047b715  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047b71c  81 c4 28 01 00 00        ADD ESP,0x128
0047b722  c3                       RET
