; FUN_0049dfc0 @ 0x0049dfc0, 730 bytes
0049dfc0  6a ff                    PUSH -0x1
0049dfc2  68 1b 1d 4b 00           PUSH 0x4b1d1b
0049dfc7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049dfcd  50                       PUSH EAX
0049dfce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0049dfd5  81 ec 1c 01 00 00        SUB ESP,0x11c
0049dfdb  56                       PUSH ESI
0049dfdc  8b f1                    MOV ESI,ECX
0049dfde  57                       PUSH EDI
0049dfdf  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049dfe3  e8 b8 f8 fa ff           CALL 0x0044d8a0
0049dfe8  33 c0                    XOR EAX,EAX
0049dfea  66 8b 06                 MOV AX,word ptr [ESI]
0049dfed  6a 01                    PUSH 0x1
0049dfef  6a 10                    PUSH 0x10
0049dff1  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049dff5  51                       PUSH ECX
0049dff6  33 ff                    XOR EDI,EDI
0049dff8  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049dffc  89 bc 24 38 01 00 00     MOV dword ptr [ESP + 0x138],EDI
0049e003  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0049e007  e8 34 ff fa ff           CALL 0x0044df40
0049e00c  8b 56 02                 MOV EDX,dword ptr [ESI + 0x2]
0049e00f  6a 01                    PUSH 0x1
0049e011  6a 20                    PUSH 0x20
0049e013  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049e017  50                       PUSH EAX
0049e018  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e01c  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0049e020  e8 1b ff fa ff           CALL 0x0044df40
0049e025  8b 4e 3a                 MOV ECX,dword ptr [ESI + 0x3a]
0049e028  6a 01                    PUSH 0x1
0049e02a  6a 20                    PUSH 0x20
0049e02c  8d 54 24 10              LEA EDX,[ESP + 0x10]
0049e030  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0049e034  52                       PUSH EDX
0049e035  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e039  e8 02 ff fa ff           CALL 0x0044df40
0049e03e  8b 46 3e                 MOV EAX,dword ptr [ESI + 0x3e]
0049e041  6a 01                    PUSH 0x1
0049e043  6a 20                    PUSH 0x20
0049e045  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049e049  51                       PUSH ECX
0049e04a  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e04e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0049e052  e8 e9 fe fa ff           CALL 0x0044df40
0049e057  8b 56 42                 MOV EDX,dword ptr [ESI + 0x42]
0049e05a  6a 01                    PUSH 0x1
0049e05c  6a 20                    PUSH 0x20
0049e05e  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049e062  50                       PUSH EAX
0049e063  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e067  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0049e06b  e8 d0 fe fa ff           CALL 0x0044df40
0049e070  8b 4e 4a                 MOV ECX,dword ptr [ESI + 0x4a]
0049e073  6a 01                    PUSH 0x1
0049e075  6a 20                    PUSH 0x20
0049e077  8d 54 24 10              LEA EDX,[ESP + 0x10]
0049e07b  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0049e07f  52                       PUSH EDX
0049e080  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e084  e8 b7 fe fa ff           CALL 0x0044df40
0049e089  8b 46 4e                 MOV EAX,dword ptr [ESI + 0x4e]
0049e08c  6a 01                    PUSH 0x1
0049e08e  6a 20                    PUSH 0x20
0049e090  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049e094  51                       PUSH ECX
0049e095  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e099  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0049e09d  e8 9e fe fa ff           CALL 0x0044df40
0049e0a2  8b 56 52                 MOV EDX,dword ptr [ESI + 0x52]
0049e0a5  6a 01                    PUSH 0x1
0049e0a7  6a 20                    PUSH 0x20
0049e0a9  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049e0ad  50                       PUSH EAX
0049e0ae  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e0b2  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0049e0b6  e8 85 fe fa ff           CALL 0x0044df40
0049e0bb  8b 8e a0 00 00 00        MOV ECX,dword ptr [ESI + 0xa0]
0049e0c1  6a 01                    PUSH 0x1
0049e0c3  6a 20                    PUSH 0x20
0049e0c5  8d 54 24 10              LEA EDX,[ESP + 0x10]
0049e0c9  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0049e0cd  52                       PUSH EDX
0049e0ce  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e0d2  e8 69 fe fa ff           CALL 0x0044df40
0049e0d7  8a 86 97 00 00 00        MOV AL,byte ptr [ESI + 0x97]
0049e0dd  6a 01                    PUSH 0x1
0049e0df  6a 08                    PUSH 0x8
0049e0e1  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0049e0e5  51                       PUSH ECX
0049e0e6  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e0ea  88 44 24 18              MOV byte ptr [ESP + 0x18],AL
0049e0ee  e8 4d fe fa ff           CALL 0x0044df40
0049e0f3  33 d2                    XOR EDX,EDX
0049e0f5  66 8b 96 a4 00 00 00     MOV DX,word ptr [ESI + 0xa4]
0049e0fc  6a 01                    PUSH 0x1
0049e0fe  6a 10                    PUSH 0x10
0049e100  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049e104  50                       PUSH EAX
0049e105  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e109  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0049e10d  e8 2e fe fa ff           CALL 0x0044df40
0049e112  33 c9                    XOR ECX,ECX
0049e114  66 8b 8e a6 00 00 00     MOV CX,word ptr [ESI + 0xa6]
0049e11b  6a 01                    PUSH 0x1
0049e11d  6a 10                    PUSH 0x10
0049e11f  8d 54 24 10              LEA EDX,[ESP + 0x10]
0049e123  52                       PUSH EDX
0049e124  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0049e128  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e12c  e8 0f fe fa ff           CALL 0x0044df40
0049e131  b8 ff ff 00 00           MOV EAX,0xffff
0049e136  66 39 86 a4 00 00 00     CMP word ptr [ESI + 0xa4],AX
0049e13d  75 0d                    JNZ 0x0049e14c
0049e13f  66 39 86 a6 00 00 00     CMP word ptr [ESI + 0xa6],AX
0049e146  0f 84 c4 00 00 00        JZ 0x0049e210
0049e14c  8b 86 a8 00 00 00        MOV EAX,dword ptr [ESI + 0xa8]
0049e152  6a 01                    PUSH 0x1
0049e154  6a 20                    PUSH 0x20
0049e156  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049e15a  51                       PUSH ECX
0049e15b  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e15f  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0049e163  e8 d8 fd fa ff           CALL 0x0044df40
0049e168  8b 96 ac 00 00 00        MOV EDX,dword ptr [ESI + 0xac]
0049e16e  6a 01                    PUSH 0x1
0049e170  6a 20                    PUSH 0x20
0049e172  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049e176  50                       PUSH EAX
0049e177  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e17b  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0049e17f  e8 bc fd fa ff           CALL 0x0044df40
0049e184  8b 8e b0 00 00 00        MOV ECX,dword ptr [ESI + 0xb0]
0049e18a  6a 01                    PUSH 0x1
0049e18c  6a 20                    PUSH 0x20
0049e18e  8d 54 24 10              LEA EDX,[ESP + 0x10]
0049e192  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0049e196  52                       PUSH EDX
0049e197  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e19b  e8 a0 fd fa ff           CALL 0x0044df40
0049e1a0  8b 86 b4 00 00 00        MOV EAX,dword ptr [ESI + 0xb4]
0049e1a6  6a 01                    PUSH 0x1
0049e1a8  6a 20                    PUSH 0x20
0049e1aa  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049e1ae  51                       PUSH ECX
0049e1af  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e1b3  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0049e1b7  e8 84 fd fa ff           CALL 0x0044df40
0049e1bc  8b 96 b8 00 00 00        MOV EDX,dword ptr [ESI + 0xb8]
0049e1c2  6a 01                    PUSH 0x1
0049e1c4  6a 20                    PUSH 0x20
0049e1c6  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049e1ca  50                       PUSH EAX
0049e1cb  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e1cf  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0049e1d3  e8 68 fd fa ff           CALL 0x0044df40
0049e1d8  8b 8e bc 00 00 00        MOV ECX,dword ptr [ESI + 0xbc]
0049e1de  6a 01                    PUSH 0x1
0049e1e0  6a 20                    PUSH 0x20
0049e1e2  8d 54 24 10              LEA EDX,[ESP + 0x10]
0049e1e6  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0049e1ea  52                       PUSH EDX
0049e1eb  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e1ef  e8 4c fd fa ff           CALL 0x0044df40
0049e1f4  8a 86 c0 00 00 00        MOV AL,byte ptr [ESI + 0xc0]
0049e1fa  6a 01                    PUSH 0x1
0049e1fc  6a 08                    PUSH 0x8
0049e1fe  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0049e202  51                       PUSH ECX
0049e203  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e207  88 44 24 18              MOV byte ptr [ESP + 0x18],AL
0049e20b  e8 30 fd fa ff           CALL 0x0044df40
0049e210  8a 96 c1 00 00 00        MOV DL,byte ptr [ESI + 0xc1]
0049e216  6a 01                    PUSH 0x1
0049e218  6a 08                    PUSH 0x8
0049e21a  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049e21e  50                       PUSH EAX
0049e21f  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049e223  88 54 24 18              MOV byte ptr [ESP + 0x18],DL
0049e227  e8 14 fd fa ff           CALL 0x0044df40
0049e22c  8b 86 c1 00 00 00        MOV EAX,dword ptr [ESI + 0xc1]
0049e232  3b c7                    CMP EAX,EDI
0049e234  7e 18                    JLE 0x0049e24e
0049e236  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049e23a  51                       PUSH ECX
0049e23b  57                       PUSH EDI
0049e23c  8b ce                    MOV ECX,ESI
0049e23e  e8 2d fb ff ff           CALL 0x0049dd70
0049e243  8b 86 c1 00 00 00        MOV EAX,dword ptr [ESI + 0xc1]
0049e249  47                       INC EDI
0049e24a  3b f8                    CMP EDI,EAX
0049e24c  75 e8                    JNZ 0x0049e236
0049e24e  8b 94 24 34 01 00 00     MOV EDX,dword ptr [ESP + 0x134]
0049e255  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e25b  6a 02                    PUSH 0x2
0049e25d  52                       PUSH EDX
0049e25e  8d 44 24 18              LEA EAX,[ESP + 0x18]
0049e262  50                       PUSH EAX
0049e263  68 50 70 4b 00           PUSH 0x4b7050
0049e268  e8 a3 59 ff ff           CALL 0x00493c10
0049e26d  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049e271  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
0049e27c  e8 2f f7 fa ff           CALL 0x0044d9b0
0049e281  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
0049e288  5f                       POP EDI
0049e289  5e                       POP ESI
0049e28a  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049e291  81 c4 28 01 00 00        ADD ESP,0x128
0049e297  c2 04 00                 RET 0x4
