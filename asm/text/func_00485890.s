; FUN_00485890 @ 0x00485890, 190 bytes
00485890  6a ff                    PUSH -0x1
00485892  68 3b 18 4b 00           PUSH 0x4b183b
00485897  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048589d  50                       PUSH EAX
0048589e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004858a5  81 ec 18 01 00 00        SUB ESP,0x118
004858ab  56                       PUSH ESI
004858ac  8b f1                    MOV ESI,ECX
004858ae  57                       PUSH EDI
004858af  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004858b3  e8 e8 7f fc ff           CALL 0x0044d8a0
004858b8  8b bc 24 30 01 00 00     MOV EDI,dword ptr [ESP + 0x130]
004858bf  33 c0                    XOR EAX,EAX
004858c1  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
004858c8  6a 01                    PUSH 0x1
004858ca  6a 10                    PUSH 0x10
004858cc  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004858d0  51                       PUSH ECX
004858d1  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004858d5  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
004858e0  89 be 24 30 00 00        MOV dword ptr [ESI + 0x3024],EDI
004858e6  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004858ea  e8 51 86 fc ff           CALL 0x0044df40
004858ef  6a 01                    PUSH 0x1
004858f1  6a 20                    PUSH 0x20
004858f3  8d 54 24 10              LEA EDX,[ESP + 0x10]
004858f7  52                       PUSH EDX
004858f8  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004858fc  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00485900  e8 3b 86 fc ff           CALL 0x0044df40
00485905  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048590b  6a 02                    PUSH 0x2
0048590d  68 ff ff 00 00           PUSH 0xffff
00485912  8d 44 24 14              LEA EAX,[ESP + 0x14]
00485916  50                       PUSH EAX
00485917  68 30 e9 4b 00           PUSH 0x4be930
0048591c  e8 3f e0 00 00           CALL 0x00493960
00485921  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00485925  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00485930  e8 7b 80 fc ff           CALL 0x0044d9b0
00485935  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
0048593c  5f                       POP EDI
0048593d  5e                       POP ESI
0048593e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00485945  81 c4 24 01 00 00        ADD ESP,0x124
0048594b  c2 04 00                 RET 0x4
