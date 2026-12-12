; FUN_00487550 @ 0x00487550, 332 bytes
00487550  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00487555  53                       PUSH EBX
00487556  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0048755a  56                       PUSH ESI
0048755b  8b f1                    MOV ESI,ECX
0048755d  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00487560  85 c9                    TEST ECX,ECX
00487562  66 8b 03                 MOV AX,word ptr [EBX]
00487565  66 89 86 22 30 00 00     MOV word ptr [ESI + 0x3022],AX
0048756c  0f 84 25 01 00 00        JZ 0x00487697
00487572  66 3d d0 07              CMP AX,0x7d0
00487576  0f 83 1b 01 00 00        JNC 0x00487697
0048757c  0f b7 d0                 MOVZX EDX,AX
0048757f  8b 84 91 14 20 00 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x2014]
00487586  85 c0                    TEST EAX,EAX
00487588  0f 84 09 01 00 00        JZ 0x00487697
0048758e  57                       PUSH EDI
0048758f  8b d3                    MOV EDX,EBX
00487591  8b 3a                    MOV EDI,dword ptr [EDX]
00487593  8d 46 66                 LEA EAX,[ESI + 0x66]
00487596  89 38                    MOV dword ptr [EAX],EDI
00487598  8b 7a 04                 MOV EDI,dword ptr [EDX + 0x4]
0048759b  89 78 04                 MOV dword ptr [EAX + 0x4],EDI
0048759e  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
004875a1  89 78 08                 MOV dword ptr [EAX + 0x8],EDI
004875a4  8b 7a 0c                 MOV EDI,dword ptr [EDX + 0xc]
004875a7  89 78 0c                 MOV dword ptr [EAX + 0xc],EDI
004875aa  8b 7a 10                 MOV EDI,dword ptr [EDX + 0x10]
004875ad  89 78 10                 MOV dword ptr [EAX + 0x10],EDI
004875b0  8b 52 14                 MOV EDX,dword ptr [EDX + 0x14]
004875b3  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
004875b6  66 8b 86 22 30 00 00     MOV AX,word ptr [ESI + 0x3022]
004875bd  66 3d d0 07              CMP AX,0x7d0
004875c1  73 29                    JNC 0x004875ec
004875c3  0f b7 c0                 MOVZX EAX,AX
004875c6  8b bc 81 54 3f 00 00     MOV EDI,dword ptr [ECX + EAX*0x4 + 0x3f54]
004875cd  85 ff                    TEST EDI,EDI
004875cf  74 1b                    JZ 0x004875ec
004875d1  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004875d4  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
004875d7  8b 07                    MOV EAX,dword ptr [EDI]
004875d9  6a 00                    PUSH 0x0
004875db  51                       PUSH ECX
004875dc  52                       PUSH EDX
004875dd  50                       PUSH EAX
004875de  8b ce                    MOV ECX,ESI
004875e0  e8 3b f0 ff ff           CALL 0x00486620
004875e5  8b cf                    MOV ECX,EDI
004875e7  e8 f4 24 00 00           CALL 0x00489ae0
004875ec  0f b6 4e 6a              MOVZX ECX,byte ptr [ESI + 0x6a]
004875f0  0f b6 56 6b              MOVZX EDX,byte ptr [ESI + 0x6b]
004875f4  33 c0                    XOR EAX,EAX
004875f6  8a 46 69                 MOV AL,byte ptr [ESI + 0x69]
004875f9  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004875fd  8b ce                    MOV ECX,ESI
004875ff  db 44 24 10              FILD dword ptr [ESP + 0x10]
00487603  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00487607  d9 9e 09 2d 00 00        FSTP float ptr [ESI + 0x2d09]
0048760d  db 44 24 10              FILD dword ptr [ESP + 0x10]
00487611  25 3f ff ff ff           AND EAX,0xffffff3f
00487616  50                       PUSH EAX
00487617  d9 9e 0d 2d 00 00        FSTP float ptr [ESI + 0x2d0d]
0048761d  e8 6e cc ff ff           CALL 0x00484290
00487622  66 8b 46 6e              MOV AX,word ptr [ESI + 0x6e]
00487626  66 8b 56 6c              MOV DX,word ptr [ESI + 0x6c]
0048762a  c7 86 55 2d 00 00 03 00 00 00 MOV dword ptr [ESI + 0x2d55],0x3
00487634  8a 4b 02                 MOV CL,byte ptr [EBX + 0x2]
00487637  80 e1 3f                 AND CL,0x3f
0048763a  88 8e 21 30 00 00        MOV byte ptr [ESI + 0x3021],CL
00487640  8a 4e 69                 MOV CL,byte ptr [ESI + 0x69]
00487643  66 89 86 33 2d 00 00     MOV word ptr [ESI + 0x2d33],AX
0048764a  0f b7 46 70              MOVZX EAX,word ptr [ESI + 0x70]
0048764e  c0 e9 06                 SHR CL,0x6
00487651  80 f9 01                 CMP CL,0x1
00487654  66 89 96 31 2d 00 00     MOV word ptr [ESI + 0x2d31],DX
0048765b  89 86 35 2d 00 00        MOV dword ptr [ESI + 0x2d35],EAX
00487661  5f                       POP EDI
00487662  75 07                    JNZ 0x0048766b
00487664  0d 00 00 01 00           OR EAX,0x10000
00487669  eb 16                    JMP 0x00487681
0048766b  80 f9 02                 CMP CL,0x2
0048766e  75 07                    JNZ 0x00487677
00487670  0d 00 00 02 00           OR EAX,0x20000
00487675  eb 0a                    JMP 0x00487681
00487677  80 f9 03                 CMP CL,0x3
0048767a  75 0b                    JNZ 0x00487687
0048767c  0d 00 00 04 00           OR EAX,0x40000
00487681  89 86 35 2d 00 00        MOV dword ptr [ESI + 0x2d35],EAX
00487687  8b ce                    MOV ECX,ESI
00487689  e8 f2 c9 ff ff           CALL 0x00484080
0048768e  6a 03                    PUSH 0x3
00487690  8b ce                    MOV ECX,ESI
00487692  e8 99 bf ff ff           CALL 0x00483630
00487697  5e                       POP ESI
00487698  5b                       POP EBX
00487699  c2 04 00                 RET 0x4
