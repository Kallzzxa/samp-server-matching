; FUN_00485670 @ 0x00485670, 282 bytes
00485670  6a ff                    PUSH -0x1
00485672  68 3b 18 4b 00           PUSH 0x4b183b
00485677  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048567d  50                       PUSH EAX
0048567e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00485685  81 ec 1c 01 00 00        SUB ESP,0x11c
0048568b  53                       PUSH EBX
0048568c  55                       PUSH EBP
0048568d  56                       PUSH ESI
0048568e  8b f1                    MOV ESI,ECX
00485690  57                       PUSH EDI
00485691  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00485695  e8 06 82 fc ff           CALL 0x0044d8a0
0048569a  8a 9c 24 40 01 00 00     MOV BL,byte ptr [ESP + 0x140]
004856a1  0f b7 ac 24 3c 01 00 00  MOVZX EBP,word ptr [ESP + 0x13c]
004856a9  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
004856b0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004856b5  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004856b8  0f b6 fb                 MOVZX EDI,BL
004856bb  57                       PUSH EDI
004856bc  55                       PUSH EBP
004856bd  52                       PUSH EDX
004856be  c7 84 24 40 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x140],0x0
004856c9  e8 b2 5d fe ff           CALL 0x0046b480
004856ce  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004856d3  8b 08                    MOV ECX,dword ptr [EAX]
004856d5  85 c9                    TEST ECX,ECX
004856d7  74 0f                    JZ 0x004856e8
004856d9  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
004856e0  57                       PUSH EDI
004856e1  55                       PUSH EBP
004856e2  52                       PUSH EDX
004856e3  e8 38 8a fe ff           CALL 0x0046e120
004856e8  33 c0                    XOR EAX,EAX
004856ea  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
004856f1  6a 01                    PUSH 0x1
004856f3  6a 10                    PUSH 0x10
004856f5  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004856f9  51                       PUSH ECX
004856fa  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004856fe  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00485702  e8 39 88 fc ff           CALL 0x0044df40
00485707  8b 94 24 3c 01 00 00     MOV EDX,dword ptr [ESP + 0x13c]
0048570e  6a 01                    PUSH 0x1
00485710  6a 10                    PUSH 0x10
00485712  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00485716  50                       PUSH EAX
00485717  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048571b  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0048571f  e8 1c 88 fc ff           CALL 0x0044df40
00485724  6a 01                    PUSH 0x1
00485726  6a 08                    PUSH 0x8
00485728  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048572c  51                       PUSH ECX
0048572d  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00485731  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
00485735  e8 06 88 fc ff           CALL 0x0044df40
0048573a  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485740  33 d2                    XOR EDX,EDX
00485742  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00485749  6a 02                    PUSH 0x2
0048574b  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0048574f  52                       PUSH EDX
00485750  50                       PUSH EAX
00485751  68 54 ef 4b 00           PUSH 0x4bef54
00485756  e8 e5 e2 00 00           CALL 0x00493a40
0048575b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048575f  c7 84 24 34 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x134],0xffffffff
0048576a  e8 41 82 fc ff           CALL 0x0044d9b0
0048576f  8b 8c 24 2c 01 00 00     MOV ECX,dword ptr [ESP + 0x12c]
00485776  5f                       POP EDI
00485777  5e                       POP ESI
00485778  5d                       POP EBP
00485779  5b                       POP EBX
0048577a  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00485781  81 c4 28 01 00 00        ADD ESP,0x128
00485787  c2 08 00                 RET 0x8
