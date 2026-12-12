; FUN_00489fc0 @ 0x00489fc0, 618 bytes
00489fc0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00489fc6  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00489fca  6a ff                    PUSH -0x1
00489fcc  68 e6 18 4b 00           PUSH 0x4b18e6
00489fd1  50                       PUSH EAX
00489fd2  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00489fd9  81 ec 30 02 00 00        SUB ESP,0x230
00489fdf  66 81 fa e8 03           CMP DX,0x3e8
00489fe4  56                       PUSH ESI
00489fe5  8b f1                    MOV ESI,ECX
00489fe7  0f 82 23 02 00 00        JC 0x0048a210
00489fed  66 81 fa a9 04           CMP DX,0x4a9
00489ff2  0f 87 18 02 00 00        JA 0x0048a210
00489ff8  8a 86 82 00 00 00        MOV AL,byte ptr [ESI + 0x82]
00489ffe  53                       PUSH EBX
00489fff  8a da                    MOV BL,DL
0048a001  80 c3 18                 ADD BL,0x18
0048a004  0f b6 cb                 MOVZX ECX,BL
0048a007  8a 89 68 f0 4b 00        MOV CL,byte ptr [ECX + 0x4bf068]
0048a00d  04 70                    ADD AL,0x70
0048a00f  80 f9 ff                 CMP CL,0xff
0048a012  74 0b                    JZ 0x0048a01f
0048a014  3a c8                    CMP CL,AL
0048a016  74 07                    JZ 0x0048a01f
0048a018  32 c0                    XOR AL,AL
0048a01a  e9 ef 00 00 00           JMP 0x0048a10e
0048a01f  55                       PUSH EBP
0048a020  57                       PUSH EDI
0048a021  8b bc 24 50 02 00 00     MOV EDI,dword ptr [ESP + 0x250]
0048a028  66 81 ff ff ff           CMP DI,0xffff
0048a02d  0f 84 f4 00 00 00        JZ 0x0048a127
0048a033  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048a038  8b 08                    MOV ECX,dword ptr [EAX]
0048a03a  85 c9                    TEST ECX,ECX
0048a03c  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0048a03f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0048a043  0f 84 c1 00 00 00        JZ 0x0048a10a
0048a049  85 c0                    TEST EAX,EAX
0048a04b  0f 84 b9 00 00 00        JZ 0x0048a10a
0048a051  0f b7 ea                 MOVZX EBP,DX
0048a054  0f b7 56 64              MOVZX EDX,word ptr [ESI + 0x64]
0048a058  55                       PUSH EBP
0048a059  0f b7 c7                 MOVZX EAX,DI
0048a05c  52                       PUSH EDX
0048a05d  50                       PUSH EAX
0048a05e  e8 4d 48 fe ff           CALL 0x0046e8b0
0048a063  85 c0                    TEST EAX,EAX
0048a065  74 1b                    JZ 0x0048a082
0048a067  0f b7 46 64              MOVZX EAX,word ptr [ESI + 0x64]
0048a06b  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0048a06f  55                       PUSH EBP
0048a070  50                       PUSH EAX
0048a071  0f b7 c7                 MOVZX EAX,DI
0048a074  50                       PUSH EAX
0048a075  e8 86 1b fe ff           CALL 0x0046bc00
0048a07a  85 c0                    TEST EAX,EAX
0048a07c  0f 85 a5 00 00 00        JNZ 0x0048a127
0048a082  8d 8c 24 2c 01 00 00     LEA ECX,[ESP + 0x12c]
0048a089  e8 12 38 fc ff           CALL 0x0044d8a0
0048a08e  33 c9                    XOR ECX,ECX
0048a090  66 8b 4e 64              MOV CX,word ptr [ESI + 0x64]
0048a094  6a 01                    PUSH 0x1
0048a096  6a 10                    PUSH 0x10
0048a098  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048a09c  52                       PUSH EDX
0048a09d  c7 84 24 54 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x254],0x0
0048a0a8  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0048a0ac  8d 8c 24 38 01 00 00     LEA ECX,[ESP + 0x138]
0048a0b3  e8 88 3e fc ff           CALL 0x0044df40
0048a0b8  8b 84 24 54 02 00 00     MOV EAX,dword ptr [ESP + 0x254]
0048a0bf  6a 01                    PUSH 0x1
0048a0c1  6a 10                    PUSH 0x10
0048a0c3  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a0c7  51                       PUSH ECX
0048a0c8  8d 8c 24 38 01 00 00     LEA ECX,[ESP + 0x138]
0048a0cf  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0048a0d3  e8 68 3e fc ff           CALL 0x0044df40
0048a0d8  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048a0de  6a 02                    PUSH 0x2
0048a0e0  57                       PUSH EDI
0048a0e1  8d 94 24 34 01 00 00     LEA EDX,[ESP + 0x134]
0048a0e8  52                       PUSH EDX
0048a0e9  68 38 f1 4b 00           PUSH 0x4bf138
0048a0ee  e8 1d 9b 00 00           CALL 0x00493c10
0048a0f3  8d 8c 24 2c 01 00 00     LEA ECX,[ESP + 0x12c]
0048a0fa  c7 84 24 48 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x248],0xffffffff
0048a105  e8 a6 38 fc ff           CALL 0x0044d9b0
0048a10a  32 c0                    XOR AL,AL
0048a10c  5f                       POP EDI
0048a10d  5d                       POP EBP
0048a10e  5b                       POP EBX
0048a10f  5e                       POP ESI
0048a110  8b 8c 24 30 02 00 00     MOV ECX,dword ptr [ESP + 0x230]
0048a117  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048a11e  81 c4 3c 02 00 00        ADD ESP,0x23c
0048a124  c2 08 00                 RET 0x8
0048a127  0f b6 c3                 MOVZX EAX,BL
0048a12a  8a 80 a0 ef 4b 00        MOV AL,byte ptr [EAX + 0x4befa0]
0048a130  3c 08                    CMP AL,0x8
0048a132  74 d6                    JZ 0x0048a10a
0048a134  0f b6 c0                 MOVZX EAX,AL
0048a137  fe c3                    INC BL
0048a139  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a13d  88 9c 30 b7 00 00 00     MOV byte ptr [EAX + ESI*0x1 + 0xb7],BL
0048a144  e8 57 37 fc ff           CALL 0x0044d8a0
0048a149  0f b7 5e 64              MOVZX EBX,word ptr [ESI + 0x64]
0048a14d  0f b7 ac 24 54 02 00 00  MOVZX EBP,word ptr [ESP + 0x254]
0048a155  6a 01                    PUSH 0x1
0048a157  6a 10                    PUSH 0x10
0048a159  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a15d  51                       PUSH ECX
0048a15e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a162  c7 84 24 54 02 00 00 01 00 00 00 MOV dword ptr [ESP + 0x254],0x1
0048a16d  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0048a171  e8 ca 3d fc ff           CALL 0x0044df40
0048a176  6a 01                    PUSH 0x1
0048a178  6a 20                    PUSH 0x20
0048a17a  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048a17e  52                       PUSH EDX
0048a17f  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a183  c7 44 24 1c 02 00 00 00  MOV dword ptr [ESP + 0x1c],0x2
0048a18b  e8 b0 3d fc ff           CALL 0x0044df40
0048a190  6a 01                    PUSH 0x1
0048a192  6a 20                    PUSH 0x20
0048a194  8d 44 24 18              LEA EAX,[ESP + 0x18]
0048a198  50                       PUSH EAX
0048a199  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a19d  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0048a1a1  e8 9a 3d fc ff           CALL 0x0044df40
0048a1a6  6a 01                    PUSH 0x1
0048a1a8  6a 20                    PUSH 0x20
0048a1aa  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a1ae  51                       PUSH ECX
0048a1af  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a1b3  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0048a1b7  e8 84 3d fc ff           CALL 0x0044df40
0048a1bc  6a 01                    PUSH 0x1
0048a1be  6a 20                    PUSH 0x20
0048a1c0  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0048a1c4  52                       PUSH EDX
0048a1c5  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a1c9  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
0048a1d1  e8 6a 3d fc ff           CALL 0x0044df40
0048a1d6  33 c0                    XOR EAX,EAX
0048a1d8  66 8b 46 64              MOV AX,word ptr [ESI + 0x64]
0048a1dc  6a 02                    PUSH 0x2
0048a1de  57                       PUSH EDI
0048a1df  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048a1e3  50                       PUSH EAX
0048a1e4  51                       PUSH ECX
0048a1e5  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048a1eb  68 6c ef 4b 00           PUSH 0x4bef6c
0048a1f0  e8 2b 99 00 00           CALL 0x00493b20
0048a1f5  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a1f9  c7 84 24 48 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x248],0xffffffff
0048a204  e8 a7 37 fc ff           CALL 0x0044d9b0
0048a209  b0 01                    MOV AL,0x1
0048a20b  e9 fc fe ff ff           JMP 0x0048a10c
0048a210  8b 8c 24 34 02 00 00     MOV ECX,dword ptr [ESP + 0x234]
0048a217  32 c0                    XOR AL,AL
0048a219  5e                       POP ESI
0048a21a  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048a221  81 c4 3c 02 00 00        ADD ESP,0x23c
0048a227  c2 08 00                 RET 0x8
