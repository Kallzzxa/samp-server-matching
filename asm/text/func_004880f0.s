; FUN_004880f0 @ 0x004880f0, 174 bytes
004880f0  b8 0c 10 00 00           MOV EAX,0x100c
004880f5  e8 76 74 01 00           CALL 0x0049f570
004880fa  56                       PUSH ESI
004880fb  8b f1                    MOV ESI,ECX
004880fd  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00488100  c7 44 24 04 05 00 00 00  MOV dword ptr [ESP + 0x4],0x5
00488108  f6 40 0c 10              TEST byte ptr [EAX + 0xc],0x10
0048810c  74 1b                    JZ 0x00488129
0048810e  50                       PUSH EAX
0048810f  e8 34 7b 01 00           CALL 0x0049fc48
00488114  83 c4 04                 ADD ESP,0x4
00488117  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0048811e  83 c8 ff                 OR EAX,0xffffffff
00488121  5e                       POP ESI
00488122  81 c4 0c 10 00 00        ADD ESP,0x100c
00488128  c3                       RET
00488129  57                       PUSH EDI
0048812a  50                       PUSH EAX
0048812b  68 00 10 00 00           PUSH 0x1000
00488130  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00488134  6a 01                    PUSH 0x1
00488136  50                       PUSH EAX
00488137  e8 0a 7e 01 00           CALL 0x0049ff46
0048813c  83 c4 10                 ADD ESP,0x10
0048813f  6a 01                    PUSH 0x1
00488141  6a 20                    PUSH 0x20
00488143  6a 02                    PUSH 0x2
00488145  6a 00                    PUSH 0x0
00488147  6a 03                    PUSH 0x3
00488149  68 00 00 01 00           PUSH 0x10000
0048814e  6a 01                    PUSH 0x1
00488150  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00488154  51                       PUSH ECX
00488155  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
00488159  52                       PUSH EDX
0048815a  50                       PUSH EAX
0048815b  89 46 1b                 MOV dword ptr [ESI + 0x1b],EAX
0048815e  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
00488162  50                       PUSH EAX
00488163  8d 7e 17                 LEA EDI,[ESI + 0x17]
00488166  57                       PUSH EDI
00488167  8d 4e 20                 LEA ECX,[ESI + 0x20]
0048816a  51                       PUSH ECX
0048816b  c7 07 00 10 00 00        MOV dword ptr [EDI],0x1000
00488171  e8 4a 6b 00 00           CALL 0x0048ecc0
00488176  85 c0                    TEST EAX,EAX
00488178  74 0e                    JZ 0x00488188
0048817a  50                       PUSH EAX
0048817b  68 88 ef 4b 00           PUSH 0x4bef88
00488180  e8 1b 9e 00 00           CALL 0x00491fa0
00488185  83 c4 08                 ADD ESP,0x8
00488188  8b 07                    MOV EAX,dword ptr [EDI]
0048818a  5f                       POP EDI
0048818b  c6 46 08 01              MOV byte ptr [ESI + 0x8],0x1
0048818f  c7 46 13 00 00 00 00     MOV dword ptr [ESI + 0x13],0x0
00488196  5e                       POP ESI
00488197  81 c4 0c 10 00 00        ADD ESP,0x100c
0048819d  c3                       RET
