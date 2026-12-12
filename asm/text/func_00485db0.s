; FUN_00485db0 @ 0x00485db0, 242 bytes
00485db0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00485db6  6a ff                    PUSH -0x1
00485db8  68 3b 18 4b 00           PUSH 0x4b183b
00485dbd  50                       PUSH EAX
00485dbe  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00485dc5  81 ec 1c 01 00 00        SUB ESP,0x11c
00485dcb  56                       PUSH ESI
00485dcc  8b f1                    MOV ESI,ECX
00485dce  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485dd4  57                       PUSH EDI
00485dd5  e8 c6 d5 00 00           CALL 0x004933a0
00485dda  8b bc 24 34 01 00 00     MOV EDI,dword ptr [ESP + 0x134]
00485de1  89 86 7a 30 00 00        MOV dword ptr [ESI + 0x307a],EAX
00485de7  8a 86 75 30 00 00        MOV AL,byte ptr [ESI + 0x3075]
00485ded  57                       PUSH EDI
00485dee  8b ce                    MOV ECX,ESI
00485df0  88 86 7e 30 00 00        MOV byte ptr [ESI + 0x307e],AL
00485df6  e8 c5 e4 ff ff           CALL 0x004842c0
00485dfb  84 c0                    TEST AL,AL
00485dfd  0f 84 86 00 00 00        JZ 0x00485e89
00485e03  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485e07  e8 94 7a fc ff           CALL 0x0044d8a0
00485e0c  6a 01                    PUSH 0x1
00485e0e  6a 08                    PUSH 0x8
00485e10  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485e14  51                       PUSH ECX
00485e15  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485e19  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
00485e24  c6 44 24 14 ce           MOV byte ptr [ESP + 0x14],0xce
00485e29  e8 12 81 fc ff           CALL 0x0044df40
00485e2e  33 d2                    XOR EDX,EDX
00485e30  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00485e37  6a 01                    PUSH 0x1
00485e39  6a 10                    PUSH 0x10
00485e3b  8d 44 24 14              LEA EAX,[ESP + 0x14]
00485e3f  50                       PUSH EAX
00485e40  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485e44  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00485e48  e8 f3 80 fc ff           CALL 0x0044df40
00485e4d  6a 28                    PUSH 0x28
00485e4f  57                       PUSH EDI
00485e50  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00485e54  e8 97 81 fc ff           CALL 0x0044dff0
00485e59  33 c9                    XOR ECX,ECX
00485e5b  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00485e62  6a 00                    PUSH 0x0
00485e64  8d 54 24 14              LEA EDX,[ESP + 0x14]
00485e68  51                       PUSH ECX
00485e69  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485e6f  52                       PUSH EDX
00485e70  e8 cb de 00 00           CALL 0x00493d40
00485e75  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485e79  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00485e84  e8 27 7b fc ff           CALL 0x0044d9b0
00485e89  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00485e90  5f                       POP EDI
00485e91  5e                       POP ESI
00485e92  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00485e99  81 c4 28 01 00 00        ADD ESP,0x128
00485e9f  c2 04 00                 RET 0x4
