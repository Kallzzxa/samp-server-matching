; FUN_004564d0 @ 0x004564d0, 373 bytes
004564d0  53                       PUSH EBX
004564d1  55                       PUSH EBP
004564d2  56                       PUSH ESI
004564d3  57                       PUSH EDI
004564d4  8b f1                    MOV ESI,ECX
004564d6  68 3c ac 4c 00           PUSH 0x4cac3c
004564db  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004564df  e8 dc 89 ff ff           CALL 0x0044eec0
004564e4  84 c0                    TEST AL,AL
004564e6  0f 85 52 01 00 00        JNZ 0x0045663e
004564ec  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
004564f2  85 c0                    TEST EAX,EAX
004564f4  0f 84 44 01 00 00        JZ 0x0045663e
004564fa  8a 46 04                 MOV AL,byte ptr [ESI + 0x4]
004564fd  bb 01 00 00 00           MOV EBX,0x1
00456502  3a c3                    CMP AL,BL
00456504  0f 84 34 01 00 00        JZ 0x0045663e
0045650a  8a 44 24 1c              MOV AL,byte ptr [ESP + 0x1c]
0045650e  84 c0                    TEST AL,AL
00456510  74 2c                    JZ 0x0045653e
00456512  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00456516  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045651a  50                       PUSH EAX
0045651b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045651f  51                       PUSH ECX
00456520  66 8b 4c 24 20           MOV CX,word ptr [ESP + 0x20]
00456525  83 ec 08                 SUB ESP,0x8
00456528  8b d4                    MOV EDX,ESP
0045652a  89 02                    MOV dword ptr [EDX],EAX
0045652c  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00456530  8b ce                    MOV ECX,ESI
00456532  e8 c9 f5 ff ff           CALL 0x00455b00
00456537  5f                       POP EDI
00456538  5e                       POP ESI
00456539  5d                       POP EBP
0045653a  5b                       POP EBX
0045653b  c2 14 00                 RET 0x14
0045653e  8a 44 24 20              MOV AL,byte ptr [ESP + 0x20]
00456542  84 c0                    TEST AL,AL
00456544  0f 84 bf 00 00 00        JZ 0x00456609
0045654a  33 db                    XOR EBX,EBX
0045654c  66 39 5e 08              CMP word ptr [ESI + 0x8],BX
00456550  0f 86 e8 00 00 00        JBE 0x0045663e
00456556  33 ff                    XOR EDI,EDI
00456558  eb 06                    JMP 0x00456560
0045655a  8d 9b 00 00 00 00        ; alignment pad
00456560  8b 96 3c 03 00 00        MOV EDX,dword ptr [ESI + 0x33c]
00456566  8a 0c 17                 MOV CL,byte ptr [EDI + EDX*0x1]
00456569  84 c9                    TEST CL,CL
0045656b  8d 04 17                 LEA EAX,[EDI + EDX*0x1]
0045656e  74 11                    JZ 0x00456581
00456570  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00456574  51                       PUSH ECX
00456575  8d 48 01                 LEA ECX,[EAX + 0x1]
00456578  e8 43 89 ff ff           CALL 0x0044eec0
0045657d  84 c0                    TEST AL,AL
0045657f  75 16                    JNZ 0x00456597
00456581  0f b7 56 08              MOVZX EDX,word ptr [ESI + 0x8]
00456585  43                       INC EBX
00456586  81 c7 b8 0c 00 00        ADD EDI,0xcb8
0045658c  3b da                    CMP EBX,EDX
0045658e  72 d0                    JC 0x00456560
00456590  5f                       POP EDI
00456591  5e                       POP ESI
00456592  5d                       POP EBP
00456593  5b                       POP EBX
00456594  c2 14 00                 RET 0x14
00456597  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
0045659d  69 db b8 0c 00 00        IMUL EBX,EBX,0xcb8
004565a3  c6 04 03 00              MOV byte ptr [EBX + EAX*0x1],0x0
004565a7  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
004565ad  33 ff                    XOR EDI,EDI
004565af  85 c0                    TEST EAX,EAX
004565b1  76 2e                    JBE 0x004565e1
004565b3  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
004565b7  8b 8e b8 03 00 00        MOV ECX,dword ptr [ESI + 0x3b8]
004565bd  8b 0c b9                 MOV ECX,dword ptr [ECX + EDI*0x4]
004565c0  8b 11                    MOV EDX,dword ptr [ECX]
004565c2  83 ec 08                 SUB ESP,0x8
004565c5  8b c4                    MOV EAX,ESP
004565c7  89 28                    MOV dword ptr [EAX],EBP
004565c9  66 8b 6c 24 20           MOV BP,word ptr [ESP + 0x20]
004565ce  56                       PUSH ESI
004565cf  66 89 68 04              MOV word ptr [EAX + 0x4],BP
004565d3  ff 52 18                 CALL dword ptr [EDX + 0x18]
004565d6  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
004565dc  47                       INC EDI
004565dd  3b f8                    CMP EDI,EAX
004565df  72 d2                    JC 0x004565b3
004565e1  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
004565e7  6a 00                    PUSH 0x0
004565e9  8d 4c 19 10              LEA ECX,[ECX + EBX*0x1 + 0x10]
004565ed  e8 4e a4 00 00           CALL 0x00460a40
004565f2  8d 54 24 14              LEA EDX,[ESP + 0x14]
004565f6  52                       PUSH EDX
004565f7  8d 8e 40 03 00 00        LEA ECX,[ESI + 0x340]
004565fd  e8 ae d8 ff ff           CALL 0x00453eb0
00456602  5f                       POP EDI
00456603  5e                       POP ESI
00456604  5d                       POP EBP
00456605  5b                       POP EBX
00456606  c2 14 00                 RET 0x14
00456609  81 c6 f4 07 00 00        ADD ESI,0x7f4
0045660f  8b ce                    MOV ECX,ESI
00456611  e8 2a a6 ff ff           CALL 0x00450c40
00456616  89 58 28                 MOV dword ptr [EAX + 0x28],EBX
00456619  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045661d  89 48 0d                 MOV dword ptr [EAX + 0xd],ECX
00456620  66 8b 54 24 18           MOV DX,word ptr [ESP + 0x18]
00456625  8a 4c 24 24              MOV CL,byte ptr [ESP + 0x24]
00456629  66 89 50 11              MOV word ptr [EAX + 0x11],DX
0045662d  88 48 0c                 MOV byte ptr [EAX + 0xc],CL
00456630  8b ce                    MOV ECX,ESI
00456632  c7 40 24 00 00 00 00     MOV dword ptr [EAX + 0x24],0x0
00456639  e8 42 a6 ff ff           CALL 0x00450c80
0045663e  5f                       POP EDI
0045663f  5e                       POP ESI
00456640  5d                       POP EBP
00456641  5b                       POP EBX
00456642  c2 14 00                 RET 0x14
