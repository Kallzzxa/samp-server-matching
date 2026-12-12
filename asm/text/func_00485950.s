; FUN_00485950 @ 0x00485950, 296 bytes
00485950  6a ff                    PUSH -0x1
00485952  68 3b 18 4b 00           PUSH 0x4b183b
00485957  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048595d  50                       PUSH EAX
0048595e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00485965  81 ec 18 01 00 00        SUB ESP,0x118
0048596b  56                       PUSH ESI
0048596c  8b f1                    MOV ESI,ECX
0048596e  57                       PUSH EDI
0048596f  8b bc 24 30 01 00 00     MOV EDI,dword ptr [ESP + 0x130]
00485976  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0048597a  89 be 28 30 00 00        MOV dword ptr [ESI + 0x3028],EDI
00485980  c7 86 a6 2f 00 00 00 00 00 00 MOV dword ptr [ESI + 0x2fa6],0x0
0048598a  e8 11 7f fc ff           CALL 0x0044d8a0
0048598f  85 ff                    TEST EDI,EDI
00485991  c7 84 24 28 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x128],0x0
0048599c  0f 84 88 00 00 00        JZ 0x00485a2a
004859a2  8b 86 96 2f 00 00        MOV EAX,dword ptr [ESI + 0x2f96]
004859a8  6a 01                    PUSH 0x1
004859aa  6a 20                    PUSH 0x20
004859ac  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004859b0  51                       PUSH ECX
004859b1  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004859b5  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004859b9  e8 82 85 fc ff           CALL 0x0044df40
004859be  8b 96 9a 2f 00 00        MOV EDX,dword ptr [ESI + 0x2f9a]
004859c4  6a 01                    PUSH 0x1
004859c6  6a 20                    PUSH 0x20
004859c8  8d 44 24 10              LEA EAX,[ESP + 0x10]
004859cc  50                       PUSH EAX
004859cd  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004859d1  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004859d5  e8 66 85 fc ff           CALL 0x0044df40
004859da  8b 8e 9e 2f 00 00        MOV ECX,dword ptr [ESI + 0x2f9e]
004859e0  6a 01                    PUSH 0x1
004859e2  6a 20                    PUSH 0x20
004859e4  8d 54 24 10              LEA EDX,[ESP + 0x10]
004859e8  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004859ec  52                       PUSH EDX
004859ed  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004859f1  e8 4a 85 fc ff           CALL 0x0044df40
004859f6  8b 86 a2 2f 00 00        MOV EAX,dword ptr [ESI + 0x2fa2]
004859fc  6a 01                    PUSH 0x1
004859fe  6a 20                    PUSH 0x20
00485a00  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485a04  51                       PUSH ECX
00485a05  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00485a09  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00485a0d  e8 2e 85 fc ff           CALL 0x0044df40
00485a12  33 d2                    XOR EDX,EDX
00485a14  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00485a1b  6a 02                    PUSH 0x2
00485a1d  8d 44 24 10              LEA EAX,[ESP + 0x10]
00485a21  52                       PUSH EDX
00485a22  50                       PUSH EAX
00485a23  68 5c ef 4b 00           PUSH 0x4bef5c
00485a28  eb 16                    JMP 0x00485a40
00485a2a  33 c9                    XOR ECX,ECX
00485a2c  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00485a33  6a 02                    PUSH 0x2
00485a35  8d 54 24 10              LEA EDX,[ESP + 0x10]
00485a39  51                       PUSH ECX
00485a3a  52                       PUSH EDX
00485a3b  68 80 6c 4b 00           PUSH 0x4b6c80
00485a40  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485a46  e8 c5 e1 00 00           CALL 0x00493c10
00485a4b  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00485a4f  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00485a5a  e8 51 7f fc ff           CALL 0x0044d9b0
00485a5f  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00485a66  5f                       POP EDI
00485a67  5e                       POP ESI
00485a68  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00485a6f  81 c4 24 01 00 00        ADD ESP,0x124
00485a75  c2 04 00                 RET 0x4
