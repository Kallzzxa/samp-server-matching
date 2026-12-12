; FUN_004661c0 @ 0x004661c0, 898 bytes
004661c0  6a ff                    PUSH -0x1
004661c2  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004661c8  68 99 14 4b 00           PUSH 0x4b1499
004661cd  50                       PUSH EAX
004661ce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004661d5  81 ec 24 01 00 00        SUB ESP,0x124
004661db  53                       PUSH EBX
004661dc  55                       PUSH EBP
004661dd  56                       PUSH ESI
004661de  8b b4 24 40 01 00 00     MOV ESI,dword ptr [ESP + 0x140]
004661e5  66 81 fe e8 03           CMP SI,0x3e8
004661ea  57                       PUSH EDI
004661eb  8b e9                    MOV EBP,ECX
004661ed  0f 87 32 03 00 00        JA 0x00466525
004661f3  8b bc 24 48 01 00 00     MOV EDI,dword ptr [ESP + 0x148]
004661fa  8b c7                    MOV EAX,EDI
004661fc  8d 50 01                 LEA EDX,[EAX + 0x1]
004661ff  90                       NOP
00466200  8a 08                    MOV CL,byte ptr [EAX]
00466202  40                       INC EAX
00466203  84 c9                    TEST CL,CL
00466205  75 f9                    JNZ 0x00466200
00466207  2b c2                    SUB EAX,EDX
00466209  83 f8 18                 CMP EAX,0x18
0046620c  0f 87 13 03 00 00        JA 0x00466525
00466212  68 d3 30 00 00           PUSH 0x30d3
00466217  e8 d5 b0 03 00           CALL 0x004a12f1
0046621c  83 c4 04                 ADD ESP,0x4
0046621f  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00466223  85 c0                    TEST EAX,EAX
00466225  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
00466230  74 09                    JZ 0x0046623b
00466232  8b c8                    MOV ECX,EAX
00466234  e8 b7 e7 01 00           CALL 0x004849f0
00466239  eb 02                    JMP 0x0046623d
0046623b  33 c0                    XOR EAX,EAX
0046623d  85 c0                    TEST EAX,EAX
0046623f  0f b7 f6                 MOVZX ESI,SI
00466242  c7 84 24 3c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x13c],0xffffffff
0046624d  89 84 b5 84 5d 02 00     MOV dword ptr [EBP + ESI*0x4 + 0x25d84],EAX
00466254  0f 84 cb 02 00 00        JZ 0x00466525
0046625a  8b ce                    MOV ECX,ESI
0046625c  6b c9 19                 IMUL ECX,ECX,0x19
0046625f  8b d6                    MOV EDX,ESI
00466261  6b d2 19                 IMUL EDX,EDX,0x19
00466264  8d 1c 29                 LEA EBX,[ECX + EBP*0x1]
00466267  8d 0c 2a                 LEA ECX,[EDX + EBP*0x1]
0046626a  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0046626e  2b cf                    SUB ECX,EDI
00466270  8b c7                    MOV EAX,EDI
00466272  8d 91 24 6d 02 00        LEA EDX,[ECX + 0x26d24]
00466278  8a 08                    MOV CL,byte ptr [EAX]
0046627a  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0046627d  40                       INC EAX
0046627e  84 c9                    TEST CL,CL
00466280  75 f6                    JNZ 0x00466278
00466282  8b d6                    MOV EDX,ESI
00466284  6b d2 65                 IMUL EDX,EDX,0x65
00466287  33 c0                    XOR EAX,EAX
00466289  b9 19 00 00 00           MOV ECX,0x19
0046628e  8d bc 2a 14 52 00 00     LEA EDI,[EDX + EBP*0x1 + 0x5214]
00466295  f3 ab                    STOSD.REP ES:EDI
00466297  aa                       STOSB ES:EDI
00466298  33 c0                    XOR EAX,EAX
0046629a  81 c3 9c dc 01 00        ADD EBX,0x1dc9c
004662a0  89 03                    MOV dword ptr [EBX],EAX
004662a2  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
004662a5  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
004662a8  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
004662ab  89 43 10                 MOV dword ptr [EBX + 0x10],EAX
004662ae  89 43 14                 MOV dword ptr [EBX + 0x14],EAX
004662b1  88 43 18                 MOV byte ptr [EBX + 0x18],AL
004662b4  8b 84 24 4c 01 00 00     MOV EAX,dword ptr [ESP + 0x14c]
004662bb  33 db                    XOR EBX,EBX
004662bd  3b c3                    CMP EAX,EBX
004662bf  74 2f                    JZ 0x004662f0
004662c1  8b c8                    MOV ECX,EAX
004662c3  8d 79 01                 LEA EDI,[ECX + 0x1]
004662c6  8a 11                    MOV DL,byte ptr [ECX]
004662c8  41                       INC ECX
004662c9  84 d2                    TEST DL,DL
004662cb  75 f9                    JNZ 0x004662c6
004662cd  2b cf                    SUB ECX,EDI
004662cf  83 f9 64                 CMP ECX,0x64
004662d2  0f 83 4d 02 00 00        JNC 0x00466525
004662d8  8b ce                    MOV ECX,ESI
004662da  6b c9 65                 IMUL ECX,ECX,0x65
004662dd  2b c8                    SUB ECX,EAX
004662df  8d 94 29 14 52 00 00     LEA EDX,[ECX + EBP*0x1 + 0x5214]
004662e6  8a 08                    MOV CL,byte ptr [EAX]
004662e8  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
004662eb  40                       INC EAX
004662ec  84 c9                    TEST CL,CL
004662ee  75 f6                    JNZ 0x004662e6
004662f0  8b 94 24 50 01 00 00     MOV EDX,dword ptr [ESP + 0x150]
004662f7  3b d3                    CMP EDX,EBX
004662f9  74 2f                    JZ 0x0046632a
004662fb  8b c2                    MOV EAX,EDX
004662fd  8d 78 01                 LEA EDI,[EAX + 0x1]
00466300  8a 08                    MOV CL,byte ptr [EAX]
00466302  40                       INC EAX
00466303  84 c9                    TEST CL,CL
00466305  75 f9                    JNZ 0x00466300
00466307  2b c7                    SUB EAX,EDI
00466309  83 f8 18                 CMP EAX,0x18
0046630c  0f 83 13 02 00 00        JNC 0x00466525
00466312  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00466316  2b ca                    SUB ECX,EDX
00466318  8b c2                    MOV EAX,EDX
0046631a  8d 91 9c dc 01 00        LEA EDX,[ECX + 0x1dc9c]
00466320  8a 08                    MOV CL,byte ptr [EAX]
00466322  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00466325  40                       INC EAX
00466326  84 c9                    TEST CL,CL
00466328  75 f6                    JNZ 0x00466320
0046632a  8b 94 24 44 01 00 00     MOV EDX,dword ptr [ESP + 0x144]
00466331  8b 8c b5 84 5d 02 00     MOV ECX,dword ptr [EBP + ESI*0x4 + 0x25d84]
00466338  52                       PUSH EDX
00466339  e8 b2 f8 ff ff           CALL 0x00465bf0
0046633e  39 9c 24 54 01 00 00     CMP dword ptr [ESP + 0x154],EBX
00466345  bf 01 00 00 00           MOV EDI,0x1
0046634a  89 bc b5 e4 4d 02 00     MOV dword ptr [EBP + ESI*0x4 + 0x24de4],EDI
00466351  89 9c b5 94 13 00 00     MOV dword ptr [EBP + ESI*0x4 + 0x1394],EBX
00466358  89 9c b5 34 23 00 00     MOV dword ptr [EBP + ESI*0x4 + 0x2334],EBX
0046635f  89 9c b5 cc ce 02 00     MOV dword ptr [EBP + ESI*0x4 + 0x2cecc],EBX
00466366  89 5c b5 00              MOV dword ptr [EBP + ESI*0x4],EBX
0046636a  89 9c b5 d4 32 00 00     MOV dword ptr [EBP + ESI*0x4 + 0x32d4],EBX
00466371  74 0b                    JZ 0x0046637e
00466373  89 bc b5 6c de 02 00     MOV dword ptr [EBP + ESI*0x4 + 0x2de6c],EDI
0046637a  b3 01                    MOV BL,0x1
0046637c  eb 09                    JMP 0x00466387
0046637e  89 9c b5 6c de 02 00     MOV dword ptr [EBP + ESI*0x4 + 0x2de6c],EBX
00466385  32 db                    XOR BL,BL
00466387  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046638b  e8 10 75 fe ff           CALL 0x0044d8a0
00466390  8b 84 24 44 01 00 00     MOV EAX,dword ptr [ESP + 0x144]
00466397  57                       PUSH EDI
00466398  6a 10                    PUSH 0x10
0046639a  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046639e  51                       PUSH ECX
0046639f  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004663a3  89 bc 24 48 01 00 00     MOV dword ptr [ESP + 0x148],EDI
004663aa  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004663ae  e8 8d 7b fe ff           CALL 0x0044df40
004663b3  57                       PUSH EDI
004663b4  6a 20                    PUSH 0x20
004663b6  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004663ba  52                       PUSH EDX
004663bb  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004663bf  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
004663c7  e8 74 7b fe ff           CALL 0x0044df40
004663cc  57                       PUSH EDI
004663cd  6a 08                    PUSH 0x8
004663cf  8d 44 24 18              LEA EAX,[ESP + 0x18]
004663d3  50                       PUSH EAX
004663d4  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004663d8  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
004663dc  e8 5f 7b fe ff           CALL 0x0044df40
004663e1  8b 84 24 48 01 00 00     MOV EAX,dword ptr [ESP + 0x148]
004663e8  8d 48 01                 LEA ECX,[EAX + 0x1]
004663eb  eb 03                    JMP 0x004663f0
004663ed  8d 49 00                 ; alignment pad
004663f0  8a 10                    MOV DL,byte ptr [EAX]
004663f2  40                       INC EAX
004663f3  84 d2                    TEST DL,DL
004663f5  75 f9                    JNZ 0x004663f0
004663f7  2b c1                    SUB EAX,ECX
004663f9  57                       PUSH EDI
004663fa  6a 08                    PUSH 0x8
004663fc  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00466400  8b d8                    MOV EBX,EAX
00466402  51                       PUSH ECX
00466403  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00466407  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
0046640b  e8 30 7b fe ff           CALL 0x0044df40
00466410  8b 84 24 48 01 00 00     MOV EAX,dword ptr [ESP + 0x148]
00466417  0f b6 d3                 MOVZX EDX,BL
0046641a  52                       PUSH EDX
0046641b  50                       PUSH EAX
0046641c  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00466420  e8 cb 7b fe ff           CALL 0x0044dff0
00466425  8b 8c 24 44 01 00 00     MOV ECX,dword ptr [ESP + 0x144]
0046642c  6a 02                    PUSH 0x2
0046642e  51                       PUSH ECX
0046642f  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00466435  8d 54 24 28              LEA EDX,[ESP + 0x28]
00466439  52                       PUSH EDX
0046643a  68 b8 b2 4b 00           PUSH 0x4bb2b8
0046643f  e8 1c d5 02 00           CALL 0x00493960
00466444  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00466449  8b 78 40                 MOV EDI,dword ptr [EAX + 0x40]
0046644c  8b 17                    MOV EDX,dword ptr [EDI]
0046644e  56                       PUSH ESI
0046644f  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00466453  50                       PUSH EAX
00466454  8b cf                    MOV ECX,EDI
00466456  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
0046645c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00466460  8b 17                    MOV EDX,dword ptr [EDI]
00466462  83 ec 08                 SUB ESP,0x8
00466465  8b cc                    MOV ECX,ESP
00466467  89 01                    MOV dword ptr [ECX],EAX
00466469  8b d8                    MOV EBX,EAX
0046646b  66 8b 44 24 24           MOV AX,word ptr [ESP + 0x24]
00466470  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00466474  8b cf                    MOV ECX,EDI
00466476  ff 92 90 00 00 00        CALL dword ptr [EDX + 0x90]
0046647c  89 84 b5 44 3e 02 00     MOV dword ptr [EBP + ESI*0x4 + 0x23e44],EAX
00466483  8b 84 b5 6c de 02 00     MOV EAX,dword ptr [EBP + ESI*0x4 + 0x2de6c]
0046648a  85 c0                    TEST EAX,EAX
0046648c  53                       PUSH EBX
0046648d  75 17                    JNZ 0x004664a6
0046648f  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
00466495  8b 8c 24 48 01 00 00     MOV ECX,dword ptr [ESP + 0x148]
0046649c  50                       PUSH EAX
0046649d  56                       PUSH ESI
0046649e  51                       PUSH ECX
0046649f  68 90 b2 4b 00           PUSH 0x4bb290
004664a4  eb 15                    JMP 0x004664bb
004664a6  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
004664ac  8b 94 24 48 01 00 00     MOV EDX,dword ptr [ESP + 0x148]
004664b3  50                       PUSH EAX
004664b4  56                       PUSH ESI
004664b5  52                       PUSH EDX
004664b6  68 64 b2 4b 00           PUSH 0x4bb264
004664bb  e8 e0 ba 02 00           CALL 0x00491fa0
004664c0  8b 8c b5 84 5d 02 00     MOV ECX,dword ptr [EBP + ESI*0x4 + 0x25d84]
004664c7  83 c4 10                 ADD ESP,0x10
004664ca  e8 a1 e6 01 00           CALL 0x00484b70
004664cf  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004664d4  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004664d7  56                       PUSH ESI
004664d8  e8 33 49 00 00           CALL 0x0046ae10
004664dd  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004664e3  8b 09                    MOV ECX,dword ptr [ECX]
004664e5  85 c9                    TEST ECX,ECX
004664e7  74 06                    JZ 0x004664ef
004664e9  56                       PUSH ESI
004664ea  e8 01 77 00 00           CALL 0x0046dbf0
004664ef  8b 85 4c 0d 03 00        MOV EAX,dword ptr [EBP + 0x30d4c]
004664f5  40                       INC EAX
004664f6  8b cd                    MOV ECX,EBP
004664f8  89 85 4c 0d 03 00        MOV dword ptr [EBP + 0x30d4c],EAX
004664fe  e8 7d fb ff ff           CALL 0x00466080
00466503  8b cd                    MOV ECX,EBP
00466505  e8 46 f7 ff ff           CALL 0x00465c50
0046650a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046650e  c7 84 24 3c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x13c],0xffffffff
00466519  e8 92 74 fe ff           CALL 0x0044d9b0
0046651e  b8 01 00 00 00           MOV EAX,0x1
00466523  eb 02                    JMP 0x00466527
00466525  33 c0                    XOR EAX,EAX
00466527  8b 8c 24 34 01 00 00     MOV ECX,dword ptr [ESP + 0x134]
0046652e  5f                       POP EDI
0046652f  5e                       POP ESI
00466530  5d                       POP EBP
00466531  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00466538  5b                       POP EBX
00466539  81 c4 30 01 00 00        ADD ESP,0x130
0046653f  c2 14 00                 RET 0x14
