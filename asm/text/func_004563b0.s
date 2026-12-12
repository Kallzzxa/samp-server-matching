; FUN_004563b0 @ 0x004563b0, 279 bytes
004563b0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004563b6  6a ff                    PUSH -0x1
004563b8  68 bb 0d 4b 00           PUSH 0x4b0dbb
004563bd  50                       PUSH EAX
004563be  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004563c5  81 ec 1c 01 00 00        SUB ESP,0x11c
004563cb  53                       PUSH EBX
004563cc  56                       PUSH ESI
004563cd  8b f1                    MOV ESI,ECX
004563cf  8b 06                    MOV EAX,dword ptr [ESI]
004563d1  57                       PUSH EDI
004563d2  ff 50 28                 CALL dword ptr [EAX + 0x28]
004563d5  84 c0                    TEST AL,AL
004563d7  0f 84 d0 00 00 00        JZ 0x004564ad
004563dd  6a 05                    PUSH 0x5
004563df  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004563e3  e8 e8 74 ff ff           CALL 0x0044d8d0
004563e8  6a 01                    PUSH 0x1
004563ea  6a 08                    PUSH 0x8
004563ec  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004563f0  51                       PUSH ECX
004563f1  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004563f5  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
00456400  c6 44 24 18 06           MOV byte ptr [ESP + 0x18],0x6
00456405  e8 36 7b ff ff           CALL 0x0044df40
0045640a  e8 61 85 ff ff           CALL 0x0044e970
0045640f  8b f8                    MOV EDI,EAX
00456411  8b da                    MOV EBX,EDX
00456413  e8 f8 84 ff ff           CALL 0x0044e910
00456418  6a 01                    PUSH 0x1
0045641a  6a 20                    PUSH 0x20
0045641c  8d 54 24 18              LEA EDX,[ESP + 0x18]
00456420  52                       PUSH EDX
00456421  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00456425  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00456429  e8 12 7b ff ff           CALL 0x0044df40
0045642e  8a 84 24 40 01 00 00     MOV AL,byte ptr [ESP + 0x140]
00456435  84 c0                    TEST AL,AL
00456437  8b 8c 24 38 01 00 00     MOV ECX,dword ptr [ESP + 0x138]
0045643e  74 32                    JZ 0x00456472
00456440  66 8b 94 24 3c 01 00 00  MOV DX,word ptr [ESP + 0x13c]
00456448  53                       PUSH EBX
00456449  57                       PUSH EDI
0045644a  6a 00                    PUSH 0x0
0045644c  6a 00                    PUSH 0x0
0045644e  83 ec 08                 SUB ESP,0x8
00456451  8b c4                    MOV EAX,ESP
00456453  6a 00                    PUSH 0x0
00456455  89 08                    MOV dword ptr [EAX],ECX
00456457  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0045645b  6a 06                    PUSH 0x6
0045645d  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00456461  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00456465  6a 00                    PUSH 0x0
00456467  50                       PUSH EAX
00456468  51                       PUSH ECX
00456469  8b ce                    MOV ECX,ESI
0045646b  e8 50 d6 ff ff           CALL 0x00453ac0
00456470  eb 27                    JMP 0x00456499
00456472  8b 16                    MOV EDX,dword ptr [ESI]
00456474  6a 00                    PUSH 0x0
00456476  83 ec 08                 SUB ESP,0x8
00456479  8b c4                    MOV EAX,ESP
0045647b  89 08                    MOV dword ptr [EAX],ECX
0045647d  66 8b 8c 24 48 01 00 00  MOV CX,word ptr [ESP + 0x148]
00456485  6a 00                    PUSH 0x0
00456487  6a 06                    PUSH 0x6
00456489  66 89 48 04              MOV word ptr [EAX + 0x4],CX
0045648d  6a 00                    PUSH 0x0
0045648f  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00456493  50                       PUSH EAX
00456494  8b ce                    MOV ECX,ESI
00456496  ff 52 30                 CALL dword ptr [EDX + 0x30]
00456499  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0045649d  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
004564a8  e8 03 75 ff ff           CALL 0x0044d9b0
004564ad  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
004564b4  5f                       POP EDI
004564b5  5e                       POP ESI
004564b6  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004564bd  5b                       POP EBX
004564be  81 c4 28 01 00 00        ADD ESP,0x128
004564c4  c2 0c 00                 RET 0xc
