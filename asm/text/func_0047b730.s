; FUN_0047b730 @ 0x0047b730, 213 bytes
0047b730  6a ff                    PUSH -0x1
0047b732  68 db 15 4b 00           PUSH 0x4b15db
0047b737  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047b73d  50                       PUSH EAX
0047b73e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047b745  81 ec 1c 01 00 00        SUB ESP,0x11c
0047b74b  56                       PUSH ESI
0047b74c  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047b750  e8 4b 21 fd ff           CALL 0x0044d8a0
0047b755  8b b4 24 34 01 00 00     MOV ESI,dword ptr [ESP + 0x134]
0047b75c  33 c0                    XOR EAX,EAX
0047b75e  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
0047b762  6a 01                    PUSH 0x1
0047b764  6a 10                    PUSH 0x10
0047b766  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0047b76a  51                       PUSH ECX
0047b76b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047b76f  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
0047b77a  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0047b77e  e8 bd 27 fd ff           CALL 0x0044df40
0047b783  33 d2                    XOR EDX,EDX
0047b785  66 8b 56 0c              MOV DX,word ptr [ESI + 0xc]
0047b789  6a 01                    PUSH 0x1
0047b78b  6a 10                    PUSH 0x10
0047b78d  8d 44 24 10              LEA EAX,[ESP + 0x10]
0047b791  50                       PUSH EAX
0047b792  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047b796  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0047b79a  e8 a1 27 fd ff           CALL 0x0044df40
0047b79f  8a 4e 10                 MOV CL,byte ptr [ESI + 0x10]
0047b7a2  6a 01                    PUSH 0x1
0047b7a4  6a 08                    PUSH 0x8
0047b7a6  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0047b7aa  88 4c 24 0c              MOV byte ptr [ESP + 0xc],CL
0047b7ae  52                       PUSH EDX
0047b7af  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047b7b3  e8 88 27 fd ff           CALL 0x0044df40
0047b7b8  33 c0                    XOR EAX,EAX
0047b7ba  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
0047b7be  6a 03                    PUSH 0x3
0047b7c0  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0047b7c4  50                       PUSH EAX
0047b7c5  51                       PUSH ECX
0047b7c6  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047b7cc  68 e4 e8 4b 00           PUSH 0x4be8e4
0047b7d1  e8 3a 84 01 00           CALL 0x00493c10
0047b7d6  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047b7da  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
0047b7e5  e8 c6 21 fd ff           CALL 0x0044d9b0
0047b7ea  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
0047b7f1  b8 01 00 00 00           MOV EAX,0x1
0047b7f6  5e                       POP ESI
0047b7f7  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047b7fe  81 c4 28 01 00 00        ADD ESP,0x128
0047b804  c3                       RET
