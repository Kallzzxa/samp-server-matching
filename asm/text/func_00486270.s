; FUN_00486270 @ 0x00486270, 278 bytes
00486270  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00486276  6a ff                    PUSH -0x1
00486278  68 3b 18 4b 00           PUSH 0x4b183b
0048627d  50                       PUSH EAX
0048627e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00486285  81 ec 18 01 00 00        SUB ESP,0x118
0048628b  53                       PUSH EBX
0048628c  8b 9c 24 2c 01 00 00     MOV EBX,dword ptr [ESP + 0x12c]
00486293  85 db                    TEST EBX,EBX
00486295  56                       PUSH ESI
00486296  8b f1                    MOV ESI,ECX
00486298  0f 8c cf 00 00 00        JL 0x0048636d
0048629e  83 fb 0a                 CMP EBX,0xa
004862a1  0f 8d c6 00 00 00        JGE 0x0048636d
004862a7  8b d3                    MOV EDX,EBX
004862a9  6b d2 34                 IMUL EDX,EDX,0x34
004862ac  57                       PUSH EDI
004862ad  33 c0                    XOR EAX,EAX
004862af  8d bc 32 59 2d 00 00     LEA EDI,[EDX + ESI*0x1 + 0x2d59]
004862b6  b9 0d 00 00 00           MOV ECX,0xd
004862bb  f3 ab                    STOSD.REP ES:EDI
004862bd  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004862c1  89 84 9e 61 2f 00 00     MOV dword ptr [ESI + EBX*0x4 + 0x2f61],EAX
004862c8  e8 d3 75 fc ff           CALL 0x0044d8a0
004862cd  33 c0                    XOR EAX,EAX
004862cf  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
004862d6  6a 01                    PUSH 0x1
004862d8  6a 10                    PUSH 0x10
004862da  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004862de  51                       PUSH ECX
004862df  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004862e3  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
004862ee  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004862f2  e8 49 7c fc ff           CALL 0x0044df40
004862f7  6a 01                    PUSH 0x1
004862f9  6a 20                    PUSH 0x20
004862fb  8d 54 24 14              LEA EDX,[ESP + 0x14]
004862ff  52                       PUSH EDX
00486300  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00486304  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00486308  e8 33 7c fc ff           CALL 0x0044df40
0048630d  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00486311  e8 5a 7b fc ff           CALL 0x0044de70
00486316  33 c0                    XOR EAX,EAX
00486318  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
0048631f  6a 02                    PUSH 0x2
00486321  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486325  50                       PUSH EAX
00486326  51                       PUSH ECX
00486327  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048632d  68 74 ef 4b 00           PUSH 0x4bef74
00486332  e8 09 d7 00 00           CALL 0x00493a40
00486337  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048633d  33 d2                    XOR EDX,EDX
0048633f  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00486346  6a 02                    PUSH 0x2
00486348  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048634c  52                       PUSH EDX
0048634d  50                       PUSH EAX
0048634e  68 74 ef 4b 00           PUSH 0x4bef74
00486353  e8 b8 d8 00 00           CALL 0x00493c10
00486358  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0048635c  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00486367  e8 44 76 fc ff           CALL 0x0044d9b0
0048636c  5f                       POP EDI
0048636d  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00486374  5e                       POP ESI
00486375  5b                       POP EBX
00486376  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048637d  81 c4 24 01 00 00        ADD ESP,0x124
00486383  c2 04 00                 RET 0x4
