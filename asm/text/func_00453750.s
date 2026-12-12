; FUN_00453750 @ 0x00453750, 323 bytes
00453750  83 ec 08                 SUB ESP,0x8
00453753  56                       PUSH ESI
00453754  57                       PUSH EDI
00453755  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00453759  85 ff                    TEST EDI,EDI
0045375b  8b f1                    MOV ESI,ECX
0045375d  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
00453761  0f 84 22 01 00 00        JZ 0x00453889
00453767  80 3f 00                 CMP byte ptr [EDI],0x0
0045376a  0f 84 19 01 00 00        JZ 0x00453889
00453770  8b c7                    MOV EAX,EDI
00453772  8d 50 01                 LEA EDX,[EAX + 0x1]
00453775  8a 08                    MOV CL,byte ptr [EAX]
00453777  40                       INC EAX
00453778  84 c9                    TEST CL,CL
0045377a  75 f9                    JNZ 0x00453775
0045377c  2b c2                    SUB EAX,EDX
0045377e  83 f8 0f                 CMP EAX,0xf
00453781  0f 87 02 01 00 00        JA 0x00453889
00453787  8b 86 b0 03 00 00        MOV EAX,dword ptr [ESI + 0x3b0]
0045378d  53                       PUSH EBX
0045378e  33 db                    XOR EBX,EBX
00453790  85 c0                    TEST EAX,EAX
00453792  75 0b                    JNZ 0x0045379f
00453794  5b                       POP EBX
00453795  5f                       POP EDI
00453796  32 c0                    XOR AL,AL
00453798  5e                       POP ESI
00453799  83 c4 08                 ADD ESP,0x8
0045379c  c2 04 00                 RET 0x4
0045379f  55                       PUSH EBP
004537a0  e8 6b b1 ff ff           CALL 0x0044e910
004537a5  8d ae 94 03 00 00        LEA EBP,[ESI + 0x394]
004537ab  8b cd                    MOV ECX,EBP
004537ad  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004537b1  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004537b5  e8 e6 f1 00 00           CALL 0x004629a0
004537ba  8b 86 b0 03 00 00        MOV EAX,dword ptr [ESI + 0x3b0]
004537c0  85 c0                    TEST EAX,EAX
004537c2  0f 86 99 00 00 00        JBE 0x00453861
004537c8  8d ae ac 03 00 00        LEA EBP,[ESI + 0x3ac]
004537ce  8b ff                    MOV EDI,EDI
004537d0  8b 45 00                 MOV EAX,dword ptr [EBP]
004537d3  8b 0c 98                 MOV ECX,dword ptr [EAX + EBX*0x4]
004537d6  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
004537d9  85 c0                    TEST EAX,EAX
004537db  76 43                    JBE 0x00453820
004537dd  3b 44 24 14              CMP EAX,dword ptr [ESP + 0x14]
004537e1  73 3d                    JNC 0x00453820
004537e3  8b 45 00                 MOV EAX,dword ptr [EBP]
004537e6  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004537ea  8b 91 b0 03 00 00        MOV EDX,dword ptr [ECX + 0x3b0]
004537f0  8b 54 90 fc              MOV EDX,dword ptr [EAX + EDX*0x4 + -0x4]
004537f4  8b 34 98                 MOV ESI,dword ptr [EAX + EBX*0x4]
004537f7  89 14 98                 MOV dword ptr [EAX + EBX*0x4],EDX
004537fa  8b 81 b0 03 00 00        MOV EAX,dword ptr [ECX + 0x3b0]
00453800  48                       DEC EAX
00453801  50                       PUSH EAX
00453802  8b cd                    MOV ECX,EBP
00453804  e8 17 91 00 00           CALL 0x0045c920
00453809  8b 0e                    MOV ECX,dword ptr [ESI]
0045380b  51                       PUSH ECX
0045380c  e8 57 db 04 00           CALL 0x004a1368
00453811  56                       PUSH ESI
00453812  e8 51 db 04 00           CALL 0x004a1368
00453817  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0045381b  83 c4 08                 ADD ESP,0x8
0045381e  eb 31                    JMP 0x00453851
00453820  8b 11                    MOV EDX,dword ptr [ECX]
00453822  8a 0f                    MOV CL,byte ptr [EDI]
00453824  33 c0                    XOR EAX,EAX
00453826  38 0a                    CMP byte ptr [EDX],CL
00453828  75 14                    JNZ 0x0045383e
0045382a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00453830  84 c9                    TEST CL,CL
00453832  74 40                    JZ 0x00453874
00453834  8a 4c 38 01              MOV CL,byte ptr [EAX + EDI*0x1 + 0x1]
00453838  40                       INC EAX
00453839  38 0c 02                 CMP byte ptr [EDX + EAX*0x1],CL
0045383c  74 f2                    JZ 0x00453830
0045383e  8a 14 02                 MOV DL,byte ptr [EDX + EAX*0x1]
00453841  84 d2                    TEST DL,DL
00453843  74 0b                    JZ 0x00453850
00453845  80 3c 38 00              CMP byte ptr [EAX + EDI*0x1],0x0
00453849  74 05                    JZ 0x00453850
0045384b  80 fa 2a                 CMP DL,0x2a
0045384e  74 24                    JZ 0x00453874
00453850  43                       INC EBX
00453851  3b 9e b0 03 00 00        CMP EBX,dword ptr [ESI + 0x3b0]
00453857  0f 82 73 ff ff ff        JC 0x004537d0
0045385d  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00453861  8b cd                    MOV ECX,EBP
00453863  e8 48 f1 00 00           CALL 0x004629b0
00453868  5d                       POP EBP
00453869  5b                       POP EBX
0045386a  5f                       POP EDI
0045386b  32 c0                    XOR AL,AL
0045386d  5e                       POP ESI
0045386e  83 c4 08                 ADD ESP,0x8
00453871  c2 04 00                 RET 0x4
00453874  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00453878  e8 33 f1 00 00           CALL 0x004629b0
0045387d  5d                       POP EBP
0045387e  5b                       POP EBX
0045387f  5f                       POP EDI
00453880  b0 01                    MOV AL,0x1
00453882  5e                       POP ESI
00453883  83 c4 08                 ADD ESP,0x8
00453886  c2 04 00                 RET 0x4
00453889  5f                       POP EDI
0045388a  32 c0                    XOR AL,AL
0045388c  5e                       POP ESI
0045388d  83 c4 08                 ADD ESP,0x8
00453890  c2 04 00                 RET 0x4
