; FUN_0041a170 @ 0x0041a170, 446 bytes
0041a170  83 ec 10                 SUB ESP,0x10
0041a173  55                       PUSH EBP
0041a174  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0041a178  8b 45 00                 MOV EAX,dword ptr [EBP]
0041a17b  56                       PUSH ESI
0041a17c  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0041a180  85 f6                    TEST ESI,ESI
0041a182  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0041a186  0f 84 9c 01 00 00        JZ 0x0041a328
0041a18c  57                       PUSH EDI
0041a18d  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0041a190  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
0041a193  84 c9                    TEST CL,CL
0041a195  8d 47 01                 LEA EAX,[EDI + 0x1]
0041a198  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0041a19c  75 19                    JNZ 0x0041a1b7
0041a19e  8b 85 c8 01 00 00        MOV EAX,dword ptr [EBP + 0x1c8]
0041a1a4  40                       INC EAX
0041a1a5  66 8b c8                 MOV CX,AX
0041a1a8  89 85 c8 01 00 00        MOV dword ptr [EBP + 0x1c8],EAX
0041a1ae  66 89 4e 1c              MOV word ptr [ESI + 0x1c],CX
0041a1b2  e9 4b 01 00 00           JMP 0x0041a302
0041a1b7  80 3f 3f                 CMP byte ptr [EDI],0x3f
0041a1ba  53                       PUSH EBX
0041a1bb  75 4b                    JNZ 0x0041a208
0041a1bd  50                       PUSH EAX
0041a1be  e8 2d 56 08 00           CALL 0x0049f7f0
0041a1c3  8b d8                    MOV EBX,EAX
0041a1c5  83 c4 04                 ADD ESP,0x4
0041a1c8  83 fb 01                 CMP EBX,0x1
0041a1cb  66 89 5e 1c              MOV word ptr [ESI + 0x1c],BX
0041a1cf  7c 09                    JL 0x0041a1da
0041a1d1  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0041a1d5  3b 5a 6c                 CMP EBX,dword ptr [EDX + 0x6c]
0041a1d8  7e 17                    JLE 0x0041a1f1
0041a1da  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041a1de  8b 48 6c                 MOV ECX,dword ptr [EAX + 0x6c]
0041a1e1  51                       PUSH ECX
0041a1e2  68 ac 6e 4b 00           PUSH 0x4b6eac
0041a1e7  8b fd                    MOV EDI,EBP
0041a1e9  e8 12 e9 ff ff           CALL 0x00418b00
0041a1ee  83 c4 08                 ADD ESP,0x8
0041a1f1  3b 9d c8 01 00 00        CMP EBX,dword ptr [EBP + 0x1c8]
0041a1f7  0f 8e 04 01 00 00        JLE 0x0041a301
0041a1fd  89 9d c8 01 00 00        MOV dword ptr [EBP + 0x1c8],EBX
0041a203  e9 f9 00 00 00           JMP 0x0041a301
0041a208  8b cf                    MOV ECX,EDI
0041a20a  e8 71 e1 fe ff           CALL 0x00408380
0041a20f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041a213  8b 85 cc 01 00 00        MOV EAX,dword ptr [EBP + 0x1cc]
0041a219  85 c0                    TEST EAX,EAX
0041a21b  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0041a223  7e 5f                    JLE 0x0041a284
0041a225  8b 95 d4 01 00 00        MOV EDX,dword ptr [EBP + 0x1d4]
0041a22b  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0041a22f  eb 04                    JMP 0x0041a235
0041a231  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0041a235  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041a239  8b 00                    MOV EAX,dword ptr [EAX]
0041a23b  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0041a23e  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041a242  8b f2                    MOV ESI,EDX
0041a244  33 db                    XOR EBX,EBX
0041a246  f3 a6                    CMPSB.REPE ES:EDI,ESI
0041a248  75 0a                    JNZ 0x0041a254
0041a24a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041a24e  80 3c 0a 00              CMP byte ptr [EDX + ECX*0x1],0x0
0041a252  74 24                    JZ 0x0041a278
0041a254  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041a258  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041a25c  8b 8d cc 01 00 00        MOV ECX,dword ptr [EBP + 0x1cc]
0041a262  40                       INC EAX
0041a263  83 c2 04                 ADD EDX,0x4
0041a266  3b c1                    CMP EAX,ECX
0041a268  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041a26c  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0041a270  7c bf                    JL 0x0041a231
0041a272  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0041a276  eb 0c                    JMP 0x0041a284
0041a278  66 8b 50 1c              MOV DX,word ptr [EAX + 0x1c]
0041a27c  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0041a280  66 89 56 1c              MOV word ptr [ESI + 0x1c],DX
0041a284  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041a288  3b 85 cc 01 00 00        CMP EAX,dword ptr [EBP + 0x1cc]
0041a28e  7c 71                    JL 0x0041a301
0041a290  8b 95 c8 01 00 00        MOV EDX,dword ptr [EBP + 0x1c8]
0041a296  42                       INC EDX
0041a297  66 8b ca                 MOV CX,DX
0041a29a  89 95 c8 01 00 00        MOV dword ptr [EBP + 0x1c8],EDX
0041a2a0  66 89 4e 1c              MOV word ptr [ESI + 0x1c],CX
0041a2a4  8b 85 d0 01 00 00        MOV EAX,dword ptr [EBP + 0x1d0]
0041a2aa  8b 8d cc 01 00 00        MOV ECX,dword ptr [EBP + 0x1cc]
0041a2b0  8d 50 ff                 LEA EDX,[EAX + -0x1]
0041a2b3  3b ca                    CMP ECX,EDX
0041a2b5  7c 2a                    JL 0x0041a2e1
0041a2b7  8b bd d4 01 00 00        MOV EDI,dword ptr [EBP + 0x1d4]
0041a2bd  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0041a2c1  8d 44 00 0a              LEA EAX,[EAX + EAX*0x1 + 0xa]
0041a2c5  8d 14 85 00 00 00 00     LEA EDX,[EAX*0x4 + 0x0]
0041a2cc  89 85 d0 01 00 00        MOV dword ptr [EBP + 0x1d0],EAX
0041a2d2  e8 79 87 ff ff           CALL 0x00412a50
0041a2d7  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0041a2db  89 85 d4 01 00 00        MOV dword ptr [EBP + 0x1d4],EAX
0041a2e1  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041a2e5  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
0041a2e8  84 c9                    TEST CL,CL
0041a2ea  75 15                    JNZ 0x0041a301
0041a2ec  8b 8d cc 01 00 00        MOV ECX,dword ptr [EBP + 0x1cc]
0041a2f2  8b 95 d4 01 00 00        MOV EDX,dword ptr [EBP + 0x1d4]
0041a2f8  89 34 8a                 MOV dword ptr [EDX + ECX*0x4],ESI
0041a2fb  ff 85 cc 01 00 00        INC dword ptr [EBP + 0x1cc]
0041a301  5b                       POP EBX
0041a302  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
0041a305  85 c0                    TEST EAX,EAX
0041a307  75 1e                    JNZ 0x0041a327
0041a309  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041a30d  8b 85 c8 01 00 00        MOV EAX,dword ptr [EBP + 0x1c8]
0041a313  3b 41 6c                 CMP EAX,dword ptr [ECX + 0x6c]
0041a316  7e 0f                    JLE 0x0041a327
0041a318  68 94 6e 4b 00           PUSH 0x4b6e94
0041a31d  8b fd                    MOV EDI,EBP
0041a31f  e8 dc e7 ff ff           CALL 0x00418b00
0041a324  83 c4 04                 ADD ESP,0x4
0041a327  5f                       POP EDI
0041a328  5e                       POP ESI
0041a329  5d                       POP EBP
0041a32a  83 c4 10                 ADD ESP,0x10
0041a32d  c3                       RET
