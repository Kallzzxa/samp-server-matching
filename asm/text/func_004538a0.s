; FUN_004538a0 @ 0x004538a0, 161 bytes
004538a0  56                       PUSH ESI
004538a1  8b f1                    MOV ESI,ECX
004538a3  68 3c ac 4c 00           PUSH 0x4cac3c
004538a8  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004538ac  e8 0f b6 ff ff           CALL 0x0044eec0
004538b1  84 c0                    TEST AL,AL
004538b3  75 36                    JNZ 0x004538eb
004538b5  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
004538b9  84 c0                    TEST AL,AL
004538bb  74 35                    JZ 0x004538f2
004538bd  8d 44 24 10              LEA EAX,[ESP + 0x10]
004538c1  50                       PUSH EAX
004538c2  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004538c6  81 c6 40 03 00 00        ADD ESI,0x340
004538cc  51                       PUSH ECX
004538cd  8b ce                    MOV ECX,ESI
004538cf  e8 2c ea ff ff           CALL 0x00452300
004538d4  8a 4c 24 10              MOV CL,byte ptr [ESP + 0x10]
004538d8  84 c9                    TEST CL,CL
004538da  74 0f                    JZ 0x004538eb
004538dc  50                       PUSH EAX
004538dd  8b ce                    MOV ECX,ESI
004538df  e8 bc ea ff ff           CALL 0x004523a0
004538e4  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
004538e7  5e                       POP ESI
004538e8  c2 0c 00                 RET 0xc
004538eb  83 c8 ff                 OR EAX,0xffffffff
004538ee  5e                       POP ESI
004538ef  c2 0c 00                 RET 0xc
004538f2  53                       PUSH EBX
004538f3  33 db                    XOR EBX,EBX
004538f5  66 39 5e 08              CMP word ptr [ESI + 0x8],BX
004538f9  57                       PUSH EDI
004538fa  76 34                    JBE 0x00453930
004538fc  33 ff                    XOR EDI,EDI
004538fe  8b ff                    MOV EDI,EDI
00453900  8b 96 3c 03 00 00        MOV EDX,dword ptr [ESI + 0x33c]
00453906  8a 0c 3a                 MOV CL,byte ptr [EDX + EDI*0x1]
00453909  84 c9                    TEST CL,CL
0045390b  8d 04 3a                 LEA EAX,[EDX + EDI*0x1]
0045390e  74 11                    JZ 0x00453921
00453910  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00453914  51                       PUSH ECX
00453915  8d 48 01                 LEA ECX,[EAX + 0x1]
00453918  e8 a3 b5 ff ff           CALL 0x0044eec0
0045391d  84 c0                    TEST AL,AL
0045391f  75 18                    JNZ 0x00453939
00453921  0f b7 56 08              MOVZX EDX,word ptr [ESI + 0x8]
00453925  43                       INC EBX
00453926  81 c7 b8 0c 00 00        ADD EDI,0xcb8
0045392c  3b da                    CMP EBX,EDX
0045392e  72 d0                    JC 0x00453900
00453930  5f                       POP EDI
00453931  5b                       POP EBX
00453932  83 c8 ff                 OR EAX,0xffffffff
00453935  5e                       POP ESI
00453936  c2 0c 00                 RET 0xc
00453939  5f                       POP EDI
0045393a  8b c3                    MOV EAX,EBX
0045393c  5b                       POP EBX
0045393d  5e                       POP ESI
0045393e  c2 0c 00                 RET 0xc
