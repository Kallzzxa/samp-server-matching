; FUN_00486130 @ 0x00486130, 308 bytes
00486130  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00486136  6a ff                    PUSH -0x1
00486138  68 3b 18 4b 00           PUSH 0x4b183b
0048613d  50                       PUSH EAX
0048613e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00486145  81 ec 18 01 00 00        SUB ESP,0x118
0048614b  53                       PUSH EBX
0048614c  55                       PUSH EBP
0048614d  8b ac 24 30 01 00 00     MOV EBP,dword ptr [ESP + 0x130]
00486154  85 ed                    TEST EBP,EBP
00486156  8b d9                    MOV EBX,ECX
00486158  0f 8c ed 00 00 00        JL 0x0048624b
0048615e  83 fd 0a                 CMP EBP,0xa
00486161  0f 8d e4 00 00 00        JGE 0x0048624b
00486167  8b c5                    MOV EAX,EBP
00486169  6b c0 34                 IMUL EAX,EAX,0x34
0048616c  56                       PUSH ESI
0048616d  8b b4 24 38 01 00 00     MOV ESI,dword ptr [ESP + 0x138]
00486174  57                       PUSH EDI
00486175  8d bc 18 59 2d 00 00     LEA EDI,[EAX + EBX*0x1 + 0x2d59]
0048617c  b9 0d 00 00 00           MOV ECX,0xd
00486181  f3 a5                    MOVSD.REP ES:EDI,ESI
00486183  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486187  c7 84 ab 61 2f 00 00 01 00 00 00 MOV dword ptr [EBX + EBP*0x4 + 0x2f61],0x1
00486192  e8 09 77 fc ff           CALL 0x0044d8a0
00486197  33 c9                    XOR ECX,ECX
00486199  66 8b 8b 53 2d 00 00     MOV CX,word ptr [EBX + 0x2d53]
004861a0  6a 01                    PUSH 0x1
004861a2  6a 10                    PUSH 0x10
004861a4  8d 54 24 18              LEA EDX,[ESP + 0x18]
004861a8  52                       PUSH EDX
004861a9  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
004861b4  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
004861b8  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004861bc  e8 7f 7d fc ff           CALL 0x0044df40
004861c1  6a 01                    PUSH 0x1
004861c3  6a 20                    PUSH 0x20
004861c5  8d 44 24 18              LEA EAX,[ESP + 0x18]
004861c9  50                       PUSH EAX
004861ca  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004861ce  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004861d2  e8 69 7d fc ff           CALL 0x0044df40
004861d7  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004861db  e8 b0 7c fc ff           CALL 0x0044de90
004861e0  8b 8c 24 3c 01 00 00     MOV ECX,dword ptr [ESP + 0x13c]
004861e7  6a 34                    PUSH 0x34
004861e9  51                       PUSH ECX
004861ea  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004861ee  e8 fd 7d fc ff           CALL 0x0044dff0
004861f3  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004861f9  33 d2                    XOR EDX,EDX
004861fb  66 8b 93 53 2d 00 00     MOV DX,word ptr [EBX + 0x2d53]
00486202  6a 02                    PUSH 0x2
00486204  8d 44 24 18              LEA EAX,[ESP + 0x18]
00486208  52                       PUSH EDX
00486209  50                       PUSH EAX
0048620a  68 74 ef 4b 00           PUSH 0x4bef74
0048620f  e8 2c d8 00 00           CALL 0x00493a40
00486214  33 c9                    XOR ECX,ECX
00486216  66 8b 8b 53 2d 00 00     MOV CX,word ptr [EBX + 0x2d53]
0048621d  6a 02                    PUSH 0x2
0048621f  8d 54 24 18              LEA EDX,[ESP + 0x18]
00486223  51                       PUSH ECX
00486224  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048622a  52                       PUSH EDX
0048622b  68 74 ef 4b 00           PUSH 0x4bef74
00486230  e8 db d9 00 00           CALL 0x00493c10
00486235  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486239  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00486244  e8 67 77 fc ff           CALL 0x0044d9b0
00486249  5f                       POP EDI
0048624a  5e                       POP ESI
0048624b  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00486252  5d                       POP EBP
00486253  5b                       POP EBX
00486254  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048625b  81 c4 24 01 00 00        ADD ESP,0x124
00486261  c2 08 00                 RET 0x8
