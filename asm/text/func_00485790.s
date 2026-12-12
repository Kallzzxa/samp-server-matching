; FUN_00485790 @ 0x00485790, 241 bytes
00485790  6a ff                    PUSH -0x1
00485792  68 3b 18 4b 00           PUSH 0x4b183b
00485797  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048579d  50                       PUSH EAX
0048579e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004857a5  81 ec 18 01 00 00        SUB ESP,0x118
004857ab  53                       PUSH EBX
004857ac  56                       PUSH ESI
004857ad  8b f1                    MOV ESI,ECX
004857af  57                       PUSH EDI
004857b0  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004857b4  e8 e7 80 fc ff           CALL 0x0044d8a0
004857b9  8b 9c 24 34 01 00 00     MOV EBX,dword ptr [ESP + 0x134]
004857c0  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
004857c7  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004857cc  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004857cf  0f b7 fb                 MOVZX EDI,BX
004857d2  57                       PUSH EDI
004857d3  52                       PUSH EDX
004857d4  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
004857df  e8 1c 5d fe ff           CALL 0x0046b500
004857e4  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004857e9  8b 08                    MOV ECX,dword ptr [EAX]
004857eb  85 c9                    TEST ECX,ECX
004857ed  74 0e                    JZ 0x004857fd
004857ef  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
004857f6  57                       PUSH EDI
004857f7  52                       PUSH EDX
004857f8  e8 c3 89 fe ff           CALL 0x0046e1c0
004857fd  33 c0                    XOR EAX,EAX
004857ff  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00485806  6a 01                    PUSH 0x1
00485808  6a 10                    PUSH 0x10
0048580a  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048580e  51                       PUSH ECX
0048580f  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485813  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00485817  e8 24 87 fc ff           CALL 0x0044df40
0048581c  6a 01                    PUSH 0x1
0048581e  6a 10                    PUSH 0x10
00485820  8d 54 24 14              LEA EDX,[ESP + 0x14]
00485824  52                       PUSH EDX
00485825  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485829  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0048582d  e8 0e 87 fc ff           CALL 0x0044df40
00485832  33 c0                    XOR EAX,EAX
00485834  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
0048583b  6a 02                    PUSH 0x2
0048583d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00485841  50                       PUSH EAX
00485842  51                       PUSH ECX
00485843  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485849  68 58 ef 4b 00           PUSH 0x4bef58
0048584e  e8 ed e1 00 00           CALL 0x00493a40
00485853  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485857  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00485862  e8 49 81 fc ff           CALL 0x0044d9b0
00485867  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
0048586e  5f                       POP EDI
0048586f  5e                       POP ESI
00485870  5b                       POP EBX
00485871  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00485878  81 c4 24 01 00 00        ADD ESP,0x124
0048587e  c2 04 00                 RET 0x4
