; FUN_00495490 @ 0x00495490, 566 bytes
00495490  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00495496  6a ff                    PUSH -0x1
00495498  68 8b 1b 4b 00           PUSH 0x4b1b8b
0049549d  50                       PUSH EAX
0049549e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004954a5  81 ec a4 01 00 00        SUB ESP,0x1a4
004954ab  57                       PUSH EDI
004954ac  8b f9                    MOV EDI,ECX
004954ae  8b 47 5e                 MOV EAX,dword ptr [EDI + 0x5e]
004954b1  83 f8 01                 CMP EAX,0x1
004954b4  0f 85 f4 01 00 00        JNZ 0x004956ae
004954ba  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004954bd  53                       PUSH EBX
004954be  55                       PUSH EBP
004954bf  8b ac 24 c0 01 00 00     MOV EBP,dword ptr [ESP + 0x1c0]
004954c6  33 c9                    XOR ECX,ECX
004954c8  66 8b 4d 00              MOV CX,word ptr [EBP]
004954cc  66 81 f9 e8 03           CMP CX,0x3e8
004954d1  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004954d5  72 04                    JC 0x004954db
004954d7  33 db                    XOR EBX,EBX
004954d9  eb 0a                    JMP 0x004954e5
004954db  0f b7 c9                 MOVZX ECX,CX
004954de  8b 9c 88 84 5d 02 00     MOV EBX,dword ptr [EAX + ECX*0x4 + 0x25d84]
004954e5  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004954e8  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004954eb  56                       PUSH ESI
004954ec  6a 00                    PUSH 0x0
004954ee  52                       PUSH EDX
004954ef  50                       PUSH EAX
004954f0  8d 8c 24 ac 00 00 00     LEA ECX,[ESP + 0xac]
004954f7  e8 34 84 fb ff           CALL 0x0044d930
004954fc  6a 01                    PUSH 0x1
004954fe  6a 08                    PUSH 0x8
00495500  8d 4c 24 1b              LEA ECX,[ESP + 0x1b]
00495504  51                       PUSH ECX
00495505  8d 8c 24 ac 00 00 00     LEA ECX,[ESP + 0xac]
0049550c  c7 84 24 c8 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x1c8],0x0
00495517  c6 44 24 1f 00           MOV byte ptr [ESP + 0x1f],0x0
0049551c  e8 4f 85 fb ff           CALL 0x0044da70
00495521  6a 43                    PUSH 0x43
00495523  8d 54 24 20              LEA EDX,[ESP + 0x20]
00495527  52                       PUSH EDX
00495528  8d 8c 24 a8 00 00 00     LEA ECX,[ESP + 0xa8]
0049552f  e8 cc 88 fb ff           CALL 0x0044de00
00495534  85 db                    TEST EBX,EBX
00495536  0f 84 58 01 00 00        JZ 0x00495694
0049553c  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00495540  66 81 fa d0 07           CMP DX,0x7d0
00495545  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00495548  0f 83 46 01 00 00        JNC 0x00495694
0049554e  0f b7 c2                 MOVZX EAX,DX
00495551  8b b4 81 14 20 00 00     MOV ESI,dword ptr [ECX + EAX*0x4 + 0x2014]
00495558  85 f6                    TEST ESI,ESI
0049555a  0f 84 34 01 00 00        JZ 0x00495694
00495560  80 bc 18 3d 05 00 00 00  CMP byte ptr [EAX + EBX*0x1 + 0x53d],0x0
00495568  0f 84 26 01 00 00        JZ 0x00495694
0049556e  52                       PUSH EDX
0049556f  e8 fc 1e fd ff           CALL 0x00467470
00495574  8b 4c 24 3b              MOV ECX,dword ptr [ESP + 0x3b]
00495578  8b 54 24 3f              MOV EDX,dword ptr [ESP + 0x3f]
0049557c  8b f0                    MOV ESI,EAX
0049557e  8b 44 24 37              MOV EAX,dword ptr [ESP + 0x37]
00495582  89 84 24 90 00 00 00     MOV dword ptr [ESP + 0x90],EAX
00495589  8b 44 24 2b              MOV EAX,dword ptr [ESP + 0x2b]
0049558d  89 8c 24 94 00 00 00     MOV dword ptr [ESP + 0x94],ECX
00495594  8b 4c 24 2f              MOV ECX,dword ptr [ESP + 0x2f]
00495598  89 44 24 70              MOV dword ptr [ESP + 0x70],EAX
0049559c  8b 44 24 1f              MOV EAX,dword ptr [ESP + 0x1f]
004955a0  89 94 24 98 00 00 00     MOV dword ptr [ESP + 0x98],EDX
004955a7  8b 54 24 33              MOV EDX,dword ptr [ESP + 0x33]
004955ab  89 4c 24 74              MOV dword ptr [ESP + 0x74],ECX
004955af  8b 4c 24 23              MOV ECX,dword ptr [ESP + 0x23]
004955b3  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
004955b7  8a 44 24 1e              MOV AL,byte ptr [ESP + 0x1e]
004955bb  84 c0                    TEST AL,AL
004955bd  89 54 24 78              MOV dword ptr [ESP + 0x78],EDX
004955c1  8b 54 24 27              MOV EDX,dword ptr [ESP + 0x27]
004955c5  89 4c 24 64              MOV dword ptr [ESP + 0x64],ECX
004955c9  89 54 24 68              MOV dword ptr [ESP + 0x68],EDX
004955cd  8b ce                    MOV ECX,ESI
004955cf  75 2c                    JNZ 0x004955fd
004955d1  e8 8a 40 ff ff           CALL 0x00489660
004955d6  85 c0                    TEST EAX,EAX
004955d8  0f 85 b6 00 00 00        JNZ 0x00495694
004955de  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004955e2  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004955e5  50                       PUSH EAX
004955e6  e8 f5 20 fd ff           CALL 0x004676e0
004955eb  66 3b 44 24 14           CMP AX,word ptr [ESP + 0x14]
004955f0  0f 85 9e 00 00 00        JNZ 0x00495694
004955f6  c6 44 24 18 00           MOV byte ptr [ESP + 0x18],0x0
004955fb  eb 12                    JMP 0x0049560f
004955fd  e8 ce 40 ff ff           CALL 0x004896d0
00495602  85 c0                    TEST EAX,EAX
00495604  0f 85 8a 00 00 00        JNZ 0x00495694
0049560a  c6 44 24 18 01           MOV byte ptr [ESP + 0x18],0x1
0049560f  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00495612  85 c9                    TEST ECX,ECX
00495614  8b 3f                    MOV EDI,dword ptr [EDI]
00495616  74 7c                    JZ 0x00495694
00495618  85 ff                    TEST EDI,EDI
0049561a  74 78                    JZ 0x00495694
0049561c  8d 54 24 43              LEA EDX,[ESP + 0x43]
00495620  52                       PUSH EDX
00495621  0f b6 54 24 22           MOVZX EDX,byte ptr [ESP + 0x22]
00495626  8d 44 24 3b              LEA EAX,[ESP + 0x3b]
0049562a  50                       PUSH EAX
0049562b  0f b7 45 00              MOVZX EAX,word ptr [EBP]
0049562f  56                       PUSH ESI
00495630  52                       PUSH EDX
00495631  0f b7 54 24 2c           MOVZX EDX,word ptr [ESP + 0x2c]
00495636  50                       PUSH EAX
00495637  52                       PUSH EDX
00495638  e8 93 70 fd ff           CALL 0x0046c6d0
0049563d  85 c0                    TEST EAX,EAX
0049563f  74 53                    JZ 0x00495694
00495641  0f b6 54 24 1e           MOVZX EDX,byte ptr [ESP + 0x1e]
00495646  8d 44 24 43              LEA EAX,[ESP + 0x43]
0049564a  50                       PUSH EAX
0049564b  0f b7 45 00              MOVZX EAX,word ptr [EBP]
0049564f  8d 4c 24 3b              LEA ECX,[ESP + 0x3b]
00495653  51                       PUSH ECX
00495654  0f b7 4c 24 24           MOVZX ECX,word ptr [ESP + 0x24]
00495659  56                       PUSH ESI
0049565a  52                       PUSH EDX
0049565b  50                       PUSH EAX
0049565c  51                       PUSH ECX
0049565d  8b cf                    MOV ECX,EDI
0049565f  e8 5c 9b fd ff           CALL 0x0046f1c0
00495664  85 c0                    TEST EAX,EAX
00495666  74 2c                    JZ 0x00495694
00495668  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0049566c  8b 44 24 5b              MOV EAX,dword ptr [ESP + 0x5b]
00495670  52                       PUSH EDX
00495671  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00495675  68 ff ff 00 00           PUSH 0xffff
0049567a  50                       PUSH EAX
0049567b  8d 4c 24 6c              LEA ECX,[ESP + 0x6c]
0049567f  51                       PUSH ECX
00495680  52                       PUSH EDX
00495681  8b ce                    MOV ECX,ESI
00495683  e8 d8 3e ff ff           CALL 0x00489560
00495688  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0049568c  50                       PUSH EAX
0049568d  8b cb                    MOV ECX,EBX
0049568f  e8 fc df fe ff           CALL 0x00483690
00495694  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
0049569b  c7 84 24 bc 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x1bc],0xffffffff
004956a6  e8 05 83 fb ff           CALL 0x0044d9b0
004956ab  5e                       POP ESI
004956ac  5d                       POP EBP
004956ad  5b                       POP EBX
004956ae  8b 8c 24 a8 01 00 00     MOV ECX,dword ptr [ESP + 0x1a8]
004956b5  5f                       POP EDI
004956b6  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004956bd  81 c4 b0 01 00 00        ADD ESP,0x1b0
004956c3  c2 04 00                 RET 0x4
