; FUN_00486390 @ 0x00486390, 233 bytes
00486390  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00486396  6a ff                    PUSH -0x1
00486398  68 3b 18 4b 00           PUSH 0x4b183b
0048639d  50                       PUSH EAX
0048639e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004863a5  81 ec 18 01 00 00        SUB ESP,0x118
004863ab  56                       PUSH ESI
004863ac  8b b4 24 30 01 00 00     MOV ESI,dword ptr [ESP + 0x130]
004863b3  57                       PUSH EDI
004863b4  8b f9                    MOV EDI,ECX
004863b6  8b 84 b7 61 2f 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0x2f61]
004863bd  85 c0                    TEST EAX,EAX
004863bf  0f 84 9b 00 00 00        JZ 0x00486460
004863c5  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004863c9  e8 d2 74 fc ff           CALL 0x0044d8a0
004863ce  33 c0                    XOR EAX,EAX
004863d0  66 8b 87 53 2d 00 00     MOV AX,word ptr [EDI + 0x2d53]
004863d7  6a 01                    PUSH 0x1
004863d9  6a 10                    PUSH 0x10
004863db  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004863df  51                       PUSH ECX
004863e0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004863e4  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
004863ef  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004863f3  e8 48 7b fc ff           CALL 0x0044df40
004863f8  6a 01                    PUSH 0x1
004863fa  6a 20                    PUSH 0x20
004863fc  8d 54 24 10              LEA EDX,[ESP + 0x10]
00486400  52                       PUSH EDX
00486401  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486405  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00486409  e8 32 7b fc ff           CALL 0x0044df40
0048640e  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00486412  e8 79 7a fc ff           CALL 0x0044de90
00486417  6b f6 34                 IMUL ESI,ESI,0x34
0048641a  6a 34                    PUSH 0x34
0048641c  8d 84 3e 59 2d 00 00     LEA EAX,[ESI + EDI*0x1 + 0x2d59]
00486423  50                       PUSH EAX
00486424  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486428  e8 c3 7b fc ff           CALL 0x0044dff0
0048642d  8b 8c 24 30 01 00 00     MOV ECX,dword ptr [ESP + 0x130]
00486434  6a 02                    PUSH 0x2
00486436  51                       PUSH ECX
00486437  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048643d  8d 54 24 14              LEA EDX,[ESP + 0x14]
00486441  52                       PUSH EDX
00486442  68 74 ef 4b 00           PUSH 0x4bef74
00486447  e8 c4 d7 00 00           CALL 0x00493c10
0048644c  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00486450  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
0048645b  e8 50 75 fc ff           CALL 0x0044d9b0
00486460  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00486467  5f                       POP EDI
00486468  5e                       POP ESI
00486469  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00486470  81 c4 24 01 00 00        ADD ESP,0x124
00486476  c2 08 00                 RET 0x8
