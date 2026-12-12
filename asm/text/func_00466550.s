; FUN_00466550 @ 0x00466550, 478 bytes
00466550  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00466556  6a ff                    PUSH -0x1
00466558  68 bb 14 4b 00           PUSH 0x4b14bb
0046655d  50                       PUSH EAX
0046655e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00466562  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00466569  81 ec 20 01 00 00        SUB ESP,0x120
0046656f  66 3d e8 03              CMP AX,0x3e8
00466573  53                       PUSH EBX
00466574  56                       PUSH ESI
00466575  57                       PUSH EDI
00466576  8b f9                    MOV EDI,ECX
00466578  0f 83 94 01 00 00        JNC 0x00466712
0046657e  0f b7 f0                 MOVZX ESI,AX
00466581  8b 84 b7 e4 4d 02 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0x24de4]
00466588  33 db                    XOR EBX,EBX
0046658a  3b c3                    CMP EAX,EBX
0046658c  0f 84 80 01 00 00        JZ 0x00466712
00466592  39 9c b7 84 5d 02 00     CMP dword ptr [EDI + ESI*0x4 + 0x25d84],EBX
00466599  0f 84 73 01 00 00        JZ 0x00466712
0046659f  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004665a4  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004665a7  55                       PUSH EBP
004665a8  0f b6 ac 24 44 01 00 00  MOVZX EBP,byte ptr [ESP + 0x144]
004665b0  55                       PUSH EBP
004665b1  56                       PUSH ESI
004665b2  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004665b6  e8 d5 48 00 00           CALL 0x0046ae90
004665bb  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004665c1  8b 09                    MOV ECX,dword ptr [ECX]
004665c3  3b cb                    CMP ECX,EBX
004665c5  74 07                    JZ 0x004665ce
004665c7  55                       PUSH EBP
004665c8  56                       PUSH ESI
004665c9  e8 82 76 00 00           CALL 0x0046dc50
004665ce  8b ac b7 84 5d 02 00     MOV EBP,dword ptr [EDI + ESI*0x4 + 0x25d84]
004665d5  3b eb                    CMP EBP,EBX
004665d7  89 9c b7 e4 4d 02 00     MOV dword ptr [EDI + ESI*0x4 + 0x24de4],EBX
004665de  74 10                    JZ 0x004665f0
004665e0  8b cd                    MOV ECX,EBP
004665e2  e8 19 e5 01 00           CALL 0x00484b00
004665e7  55                       PUSH EBP
004665e8  e8 7b ad 03 00           CALL 0x004a1368
004665ed  83 c4 04                 ADD ESP,0x4
004665f0  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004665f4  89 9c b7 84 5d 02 00     MOV dword ptr [EDI + ESI*0x4 + 0x25d84],EBX
004665fb  89 9c b7 cc ce 02 00     MOV dword ptr [EDI + ESI*0x4 + 0x2cecc],EBX
00466602  89 9c b7 44 3e 02 00     MOV dword ptr [EDI + ESI*0x4 + 0x23e44],EBX
00466609  e8 92 72 fe ff           CALL 0x0044d8a0
0046660e  8b ac 24 40 01 00 00     MOV EBP,dword ptr [ESP + 0x140]
00466615  6a 01                    PUSH 0x1
00466617  6a 10                    PUSH 0x10
00466619  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046661d  52                       PUSH EDX
0046661e  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00466622  89 9c 24 44 01 00 00     MOV dword ptr [ESP + 0x144],EBX
00466629  89 6c 24 24              MOV dword ptr [ESP + 0x24],EBP
0046662d  e8 0e 79 fe ff           CALL 0x0044df40
00466632  8a 84 24 44 01 00 00     MOV AL,byte ptr [ESP + 0x144]
00466639  6a 01                    PUSH 0x1
0046663b  6a 08                    PUSH 0x8
0046663d  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00466641  51                       PUSH ECX
00466642  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00466646  88 44 24 1c              MOV byte ptr [ESP + 0x1c],AL
0046664a  e8 f1 78 fe ff           CALL 0x0044df40
0046664f  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00466655  6a 02                    PUSH 0x2
00466657  55                       PUSH EBP
00466658  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046665c  52                       PUSH EDX
0046665d  68 10 b3 4b 00           PUSH 0x4bb310
00466662  e8 f9 d2 02 00           CALL 0x00493960
00466667  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0046666c  8b 68 14                 MOV EBP,dword ptr [EAX + 0x14]
0046666f  3b eb                    CMP EBP,EBX
00466671  74 1b                    JZ 0x0046668e
00466673  8b 8c 24 40 01 00 00     MOV ECX,dword ptr [ESP + 0x140]
0046667a  53                       PUSH EBX
0046667b  51                       PUSH ECX
0046667c  8b cd                    MOV ECX,EBP
0046667e  e8 3d f0 ff ff           CALL 0x004656c0
00466683  43                       INC EBX
00466684  81 fb d0 07 00 00        CMP EBX,0x7d0
0046668a  7c e7                    JL 0x00466673
0046668c  33 db                    XOR EBX,EBX
0046668e  39 9c b7 6c de 02 00     CMP dword ptr [EDI + ESI*0x4 + 0x2de6c],EBX
00466695  5d                       POP EBP
00466696  75 1d                    JNZ 0x004666b5
00466698  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046669c  52                       PUSH EDX
0046669d  56                       PUSH ESI
0046669e  6b f6 19                 IMUL ESI,ESI,0x19
004666a1  8d 84 3e 24 6d 02 00     LEA EAX,[ESI + EDI*0x1 + 0x26d24]
004666a8  50                       PUSH EAX
004666a9  68 e8 b2 4b 00           PUSH 0x4bb2e8
004666ae  e8 ed b8 02 00           CALL 0x00491fa0
004666b3  eb 24                    JMP 0x004666d9
004666b5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004666b9  8b d6                    MOV EDX,ESI
004666bb  6b d2 19                 IMUL EDX,EDX,0x19
004666be  51                       PUSH ECX
004666bf  56                       PUSH ESI
004666c0  8d 84 3a 24 6d 02 00     LEA EAX,[EDX + EDI*0x1 + 0x26d24]
004666c7  50                       PUSH EAX
004666c8  68 bc b2 4b 00           PUSH 0x4bb2bc
004666cd  e8 ce b8 02 00           CALL 0x00491fa0
004666d2  89 9c b7 6c de 02 00     MOV dword ptr [EDI + ESI*0x4 + 0x2de6c],EBX
004666d9  8b 87 4c 0d 03 00        MOV EAX,dword ptr [EDI + 0x30d4c]
004666df  83 c4 10                 ADD ESP,0x10
004666e2  48                       DEC EAX
004666e3  8b cf                    MOV ECX,EDI
004666e5  89 87 4c 0d 03 00        MOV dword ptr [EDI + 0x30d4c],EAX
004666eb  e8 90 f9 ff ff           CALL 0x00466080
004666f0  8b cf                    MOV ECX,EDI
004666f2  e8 59 f5 ff ff           CALL 0x00465c50
004666f7  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004666fb  c7 84 24 34 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x134],0xffffffff
00466706  e8 a5 72 fe ff           CALL 0x0044d9b0
0046670b  b8 01 00 00 00           MOV EAX,0x1
00466710  eb 02                    JMP 0x00466714
00466712  33 c0                    XOR EAX,EAX
00466714  8b 8c 24 2c 01 00 00     MOV ECX,dword ptr [ESP + 0x12c]
0046671b  5f                       POP EDI
0046671c  5e                       POP ESI
0046671d  5b                       POP EBX
0046671e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00466725  81 c4 2c 01 00 00        ADD ESP,0x12c
0046672b  c2 08 00                 RET 0x8
