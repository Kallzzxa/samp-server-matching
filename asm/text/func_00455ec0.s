; FUN_00455ec0 @ 0x00455ec0, 373 bytes
00455ec0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00455ec6  6a ff                    PUSH -0x1
00455ec8  68 bb 0d 4b 00           PUSH 0x4b0dbb
00455ecd  50                       PUSH EAX
00455ece  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00455ed5  81 ec 1c 01 00 00        SUB ESP,0x11c
00455edb  55                       PUSH EBP
00455edc  56                       PUSH ESI
00455edd  8b b4 24 34 01 00 00     MOV ESI,dword ptr [ESP + 0x134]
00455ee4  85 f6                    TEST ESI,ESI
00455ee6  57                       PUSH EDI
00455ee7  8b e9                    MOV EBP,ECX
00455ee9  75 07                    JNZ 0x00455ef2
00455eeb  32 c0                    XOR AL,AL
00455eed  e9 29 01 00 00           JMP 0x0045601b
00455ef2  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00455ef6  e8 a5 79 ff ff           CALL 0x0044d8a0
00455efb  8a 84 24 5c 01 00 00     MOV AL,byte ptr [ESP + 0x15c]
00455f02  84 c0                    TEST AL,AL
00455f04  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
00455f0f  74 32                    JZ 0x00455f43
00455f11  6a 01                    PUSH 0x1
00455f13  6a 08                    PUSH 0x8
00455f15  8d 44 24 14              LEA EAX,[ESP + 0x14]
00455f19  50                       PUSH EAX
00455f1a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00455f1e  c6 44 24 18 28           MOV byte ptr [ESP + 0x18],0x28
00455f23  e8 18 80 ff ff           CALL 0x0044df40
00455f28  e8 e3 89 ff ff           CALL 0x0044e910
00455f2d  6a 01                    PUSH 0x1
00455f2f  6a 20                    PUSH 0x20
00455f31  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00455f35  51                       PUSH ECX
00455f36  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00455f3a  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00455f3e  e8 fd 7f ff ff           CALL 0x0044df40
00455f43  6a 01                    PUSH 0x1
00455f45  6a 08                    PUSH 0x8
00455f47  8d 54 24 14              LEA EDX,[ESP + 0x14]
00455f4b  52                       PUSH EDX
00455f4c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00455f50  c6 44 24 18 14           MOV byte ptr [ESP + 0x18],0x14
00455f55  e8 e6 7f ff ff           CALL 0x0044df40
00455f5a  6a 01                    PUSH 0x1
00455f5c  56                       PUSH ESI
00455f5d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00455f61  e8 8a 80 ff ff           CALL 0x0044dff0
00455f66  8b b4 24 40 01 00 00     MOV ESI,dword ptr [ESP + 0x140]
00455f6d  6a 01                    PUSH 0x1
00455f6f  6a 20                    PUSH 0x20
00455f71  8d 44 24 18              LEA EAX,[ESP + 0x18]
00455f75  50                       PUSH EAX
00455f76  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00455f7a  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00455f7e  e8 fd 80 ff ff           CALL 0x0044e080
00455f83  85 f6                    TEST ESI,ESI
00455f85  76 16                    JBE 0x00455f9d
00455f87  8b 8c 24 3c 01 00 00     MOV ECX,dword ptr [ESP + 0x13c]
00455f8e  6a 00                    PUSH 0x0
00455f90  56                       PUSH ESI
00455f91  51                       PUSH ECX
00455f92  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00455f96  e8 a5 7f ff ff           CALL 0x0044df40
00455f9b  eb 1a                    JMP 0x00455fb7
00455f9d  6a 01                    PUSH 0x1
00455f9f  6a 20                    PUSH 0x20
00455fa1  8d 54 24 18              LEA EDX,[ESP + 0x18]
00455fa5  52                       PUSH EDX
00455fa6  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00455faa  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00455fb2  e8 c9 80 ff ff           CALL 0x0044e080
00455fb7  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00455fbb  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
00455fbf  e8 ac 89 ff ff           CALL 0x0044e970
00455fc4  8b 8c 24 50 01 00 00     MOV ECX,dword ptr [ESP + 0x150]
00455fcb  52                       PUSH EDX
00455fcc  66 8b 94 24 58 01 00 00  MOV DX,word ptr [ESP + 0x158]
00455fd4  50                       PUSH EAX
00455fd5  6a 00                    PUSH 0x0
00455fd7  6a 00                    PUSH 0x0
00455fd9  83 ec 08                 SUB ESP,0x8
00455fdc  8b c4                    MOV EAX,ESP
00455fde  89 08                    MOV dword ptr [EAX],ECX
00455fe0  8b 8c 24 60 01 00 00     MOV ECX,dword ptr [ESP + 0x160]
00455fe7  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00455feb  8b 84 24 64 01 00 00     MOV EAX,dword ptr [ESP + 0x164]
00455ff2  8b 94 24 5c 01 00 00     MOV EDX,dword ptr [ESP + 0x15c]
00455ff9  50                       PUSH EAX
00455ffa  51                       PUSH ECX
00455ffb  52                       PUSH EDX
00455ffc  56                       PUSH ESI
00455ffd  57                       PUSH EDI
00455ffe  8b cd                    MOV ECX,EBP
00456000  e8 bb da ff ff           CALL 0x00453ac0
00456005  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00456009  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00456014  e8 97 79 ff ff           CALL 0x0044d9b0
00456019  b0 01                    MOV AL,0x1
0045601b  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
00456022  5f                       POP EDI
00456023  5e                       POP ESI
00456024  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045602b  5d                       POP EBP
0045602c  81 c4 28 01 00 00        ADD ESP,0x128
00456032  c2 34 00                 RET 0x34
