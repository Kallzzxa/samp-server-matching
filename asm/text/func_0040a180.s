; FUN_0040a180 @ 0x0040a180, 376 bytes
0040a180  51                       PUSH ECX
0040a181  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0040a184  55                       PUSH EBP
0040a185  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0040a189  56                       PUSH ESI
0040a18a  33 f6                    XOR ESI,ESI
0040a18c  85 c0                    TEST EAX,EAX
0040a18e  57                       PUSH EDI
0040a18f  75 37                    JNZ 0x0040a1c8
0040a191  85 ed                    TEST EBP,EBP
0040a193  74 33                    JZ 0x0040a1c8
0040a195  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0040a198  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0040a19b  8b 53 1c                 MOV EDX,dword ptr [EBX + 0x1c]
0040a19e  8d 44 08 24              LEA EAX,[EAX + ECX*0x1 + 0x24]
0040a1a2  52                       PUSH EDX
0040a1a3  50                       PUSH EAX
0040a1a4  ff 15 90 a1 4c 00        CALL dword ptr [0x004ca190]
0040a1aa  8b f8                    MOV EDI,EAX
0040a1ac  83 c4 08                 ADD ESP,0x8
0040a1af  85 ff                    TEST EDI,EDI
0040a1b1  0f 84 30 01 00 00        JZ 0x0040a2e7
0040a1b7  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0040a1ba  50                       PUSH EAX
0040a1bb  57                       PUSH EDI
0040a1bc  ff 15 94 a1 4c 00        CALL dword ptr [0x004ca194]
0040a1c2  83 c4 08                 ADD ESP,0x8
0040a1c5  89 7b 28                 MOV dword ptr [EBX + 0x28],EDI
0040a1c8  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
0040a1cb  85 c0                    TEST EAX,EAX
0040a1cd  74 09                    JZ 0x0040a1d8
0040a1cf  83 3b 00                 CMP dword ptr [EBX],0x0
0040a1d2  74 04                    JZ 0x0040a1d8
0040a1d4  33 c0                    XOR EAX,EAX
0040a1d6  eb 05                    JMP 0x0040a1dd
0040a1d8  b8 01 00 00 00           MOV EAX,0x1
0040a1dd  8d 78 01                 LEA EDI,[EAX + 0x1]
0040a1e0  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0040a1e3  0f af fd                 IMUL EDI,EBP
0040a1e6  85 c0                    TEST EAX,EAX
0040a1e8  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0040a1ec  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
0040a1f0  74 12                    JZ 0x0040a204
0040a1f2  57                       PUSH EDI
0040a1f3  55                       PUSH EBP
0040a1f4  50                       PUSH EAX
0040a1f5  ff 15 9c a1 4c 00        CALL dword ptr [0x004ca19c]
0040a1fb  8b f0                    MOV ESI,EAX
0040a1fd  83 c4 0c                 ADD ESP,0xc
0040a200  85 f6                    TEST ESI,ESI
0040a202  75 71                    JNZ 0x0040a275
0040a204  83 ff 01                 CMP EDI,0x1
0040a207  0f 85 cc 00 00 00        JNZ 0x0040a2d9
0040a20d  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0040a210  85 c0                    TEST EAX,EAX
0040a212  74 15                    JZ 0x0040a229
0040a214  b1 04                    MOV CL,0x4
0040a216  66 83 78 16 00           CMP word ptr [EAX + 0x16],0x0
0040a21b  75 05                    JNZ 0x0040a222
0040a21d  84 48 14                 TEST byte ptr [EAX + 0x14],CL
0040a220  74 07                    JZ 0x0040a229
0040a222  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
0040a225  85 c0                    TEST EAX,EAX
0040a227  75 ed                    JNZ 0x0040a216
0040a229  85 c0                    TEST EAX,EAX
0040a22b  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
0040a22e  75 17                    JNZ 0x0040a247
0040a230  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0040a233  85 c0                    TEST EAX,EAX
0040a235  74 28                    JZ 0x0040a25f
0040a237  66 83 78 16 00           CMP word ptr [EAX + 0x16],0x0
0040a23c  74 09                    JZ 0x0040a247
0040a23e  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
0040a241  85 c0                    TEST EAX,EAX
0040a243  75 f2                    JNZ 0x0040a237
0040a245  eb 18                    JMP 0x0040a25f
0040a247  8b 4b 24                 MOV ECX,dword ptr [EBX + 0x24]
0040a24a  50                       PUSH EAX
0040a24b  51                       PUSH ECX
0040a24c  ff 53 20                 CALL dword ptr [EBX + 0x20]
0040a24f  83 c4 08                 ADD ESP,0x8
0040a252  85 c0                    TEST EAX,EAX
0040a254  74 09                    JZ 0x0040a25f
0040a256  83 f8 05                 CMP EAX,0x5
0040a259  0f 85 94 00 00 00        JNZ 0x0040a2f3
0040a25f  8b 53 28                 MOV EDX,dword ptr [EBX + 0x28]
0040a262  6a 02                    PUSH 0x2
0040a264  55                       PUSH EBP
0040a265  52                       PUSH EDX
0040a266  ff 15 9c a1 4c 00        CALL dword ptr [0x004ca19c]
0040a26c  8b f0                    MOV ESI,EAX
0040a26e  83 c4 0c                 ADD ESP,0xc
0040a271  85 f6                    TEST ESI,ESI
0040a273  74 64                    JZ 0x0040a2d9
0040a275  83 3e 00                 CMP dword ptr [ESI],0x0
0040a278  75 49                    JNZ 0x0040a2c3
0040a27a  33 c0                    XOR EAX,EAX
0040a27c  8b ce                    MOV ECX,ESI
0040a27e  89 01                    MOV dword ptr [ECX],EAX
0040a280  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0040a283  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0040a286  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0040a289  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
0040a28c  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
0040a28f  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
0040a292  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
0040a295  89 41 20                 MOV dword ptr [ECX + 0x20],EAX
0040a298  8d 46 24                 LEA EAX,[ESI + 0x24]
0040a29b  89 06                    MOV dword ptr [ESI],EAX
0040a29d  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
0040a2a0  8d 3c 02                 LEA EDI,[EDX + EAX*0x1]
0040a2a3  89 7e 04                 MOV dword ptr [ESI + 0x4],EDI
0040a2a6  8b 4b 18                 MOV ECX,dword ptr [EBX + 0x18]
0040a2a9  8b d1                    MOV EDX,ECX
0040a2ab  c1 e9 02                 SHR ECX,0x2
0040a2ae  33 c0                    XOR EAX,EAX
0040a2b0  f3 ab                    STOSD.REP ES:EDI
0040a2b2  8b ca                    MOV ECX,EDX
0040a2b4  83 e1 03                 AND ECX,0x3
0040a2b7  f3 aa                    STOSB.REP ES:EDI
0040a2b9  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0040a2bd  89 5e 18                 MOV dword ptr [ESI + 0x18],EBX
0040a2c0  89 6e 0c                 MOV dword ptr [ESI + 0xc],EBP
0040a2c3  66 83 7e 16 00           CMP word ptr [ESI + 0x16],0x0
0040a2c8  75 03                    JNZ 0x0040a2cd
0040a2ca  ff 43 0c                 INC dword ptr [EBX + 0xc]
0040a2cd  66 ff 46 16              INC word ptr [ESI + 0x16]
0040a2d1  83 fd 01                 CMP EBP,0x1
0040a2d4  75 03                    JNZ 0x0040a2d9
0040a2d6  89 73 2c                 MOV dword ptr [EBX + 0x2c],ESI
0040a2d9  85 f6                    TEST ESI,ESI
0040a2db  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0040a2df  89 30                    MOV dword ptr [EAX],ESI
0040a2e1  75 0e                    JNZ 0x0040a2f1
0040a2e3  85 ff                    TEST EDI,EDI
0040a2e5  74 0a                    JZ 0x0040a2f1
0040a2e7  5f                       POP EDI
0040a2e8  5e                       POP ESI
0040a2e9  b8 07 00 00 00           MOV EAX,0x7
0040a2ee  5d                       POP EBP
0040a2ef  59                       POP ECX
0040a2f0  c3                       RET
0040a2f1  33 c0                    XOR EAX,EAX
0040a2f3  5f                       POP EDI
0040a2f4  5e                       POP ESI
0040a2f5  5d                       POP EBP
0040a2f6  59                       POP ECX
0040a2f7  c3                       RET
