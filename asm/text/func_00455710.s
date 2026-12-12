; FUN_00455710 @ 0x00455710, 212 bytes
00455710  51                       PUSH ECX
00455711  53                       PUSH EBX
00455712  55                       PUSH EBP
00455713  56                       PUSH ESI
00455714  57                       PUSH EDI
00455715  8b e9                    MOV EBP,ECX
00455717  68 3c ac 4c 00           PUSH 0x4cac3c
0045571c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00455720  e8 9b 97 ff ff           CALL 0x0044eec0
00455725  84 c0                    TEST AL,AL
00455727  74 75                    JZ 0x0045579e
00455729  33 f6                    XOR ESI,ESI
0045572b  66 39 75 08              CMP word ptr [EBP + 0x8],SI
0045572f  b3 01                    MOV BL,0x1
00455731  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00455735  76 5a                    JBE 0x00455791
00455737  eb 07                    JMP 0x00455740
00455739  8d a4 24 00 00 00 00     ; alignment pad
00455740  8b 8d 3c 03 00 00        MOV ECX,dword ptr [EBP + 0x33c]
00455746  0f b7 c6                 MOVZX EAX,SI
00455749  69 c0 b8 0c 00 00        IMUL EAX,EAX,0xcb8
0045574f  03 c1                    ADD EAX,ECX
00455751  80 38 00                 CMP byte ptr [EAX],0x0
00455754  74 30                    JZ 0x00455786
00455756  6a 01                    PUSH 0x1
00455758  8d 48 10                 LEA ECX,[EAX + 0x10]
0045575b  e8 20 88 00 00           CALL 0x0045df80
00455760  80 fb 01                 CMP BL,0x1
00455763  75 16                    JNZ 0x0045577b
00455765  b9 4e 00 00 00           MOV ECX,0x4e
0045576a  8b f0                    MOV ESI,EAX
0045576c  bf e0 d5 4e 00           MOV EDI,0x4ed5e0
00455771  f3 a5                    MOVSD.REP ES:EDI,ESI
00455773  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00455777  32 db                    XOR BL,BL
00455779  eb 0b                    JMP 0x00455786
0045577b  50                       PUSH EAX
0045577c  b9 e0 d5 4e 00           MOV ECX,0x4ed5e0
00455781  e8 5a a3 ff ff           CALL 0x0044fae0
00455786  46                       INC ESI
00455787  66 3b 75 08              CMP SI,word ptr [EBP + 0x8]
0045578b  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0045578f  72 af                    JC 0x00455740
00455791  b8 e0 d5 4e 00           MOV EAX,0x4ed5e0
00455796  5f                       POP EDI
00455797  5e                       POP ESI
00455798  5d                       POP EBP
00455799  5b                       POP EBX
0045579a  59                       POP ECX
0045579b  c2 08 00                 RET 0x8
0045579e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004557a2  66 8b 4c 24 1c           MOV CX,word ptr [ESP + 0x1c]
004557a7  6a 00                    PUSH 0x0
004557a9  6a 00                    PUSH 0x0
004557ab  83 ec 08                 SUB ESP,0x8
004557ae  8b d4                    MOV EDX,ESP
004557b0  89 02                    MOV dword ptr [EDX],EAX
004557b2  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
004557b6  8b cd                    MOV ECX,EBP
004557b8  e8 93 e1 ff ff           CALL 0x00453950
004557bd  85 c0                    TEST EAX,EAX
004557bf  74 19                    JZ 0x004557da
004557c1  8a 4d 04                 MOV CL,byte ptr [EBP + 0x4]
004557c4  84 c9                    TEST CL,CL
004557c6  75 12                    JNZ 0x004557da
004557c8  6a 01                    PUSH 0x1
004557ca  8d 48 10                 LEA ECX,[EAX + 0x10]
004557cd  e8 ae 87 00 00           CALL 0x0045df80
004557d2  5f                       POP EDI
004557d3  5e                       POP ESI
004557d4  5d                       POP EBP
004557d5  5b                       POP EBX
004557d6  59                       POP ECX
004557d7  c2 08 00                 RET 0x8
004557da  5f                       POP EDI
004557db  5e                       POP ESI
004557dc  5d                       POP EBP
004557dd  33 c0                    XOR EAX,EAX
004557df  5b                       POP EBX
004557e0  59                       POP ECX
004557e1  c2 08 00                 RET 0x8
