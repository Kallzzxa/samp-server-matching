; FUN_0040c950 @ 0x0040c950, 196 bytes
0040c950  53                       PUSH EBX
0040c951  55                       PUSH EBP
0040c952  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040c956  56                       PUSH ESI
0040c957  8b d8                    MOV EBX,EAX
0040c959  8a 43 02                 MOV AL,byte ptr [EBX + 0x2]
0040c95c  57                       PUSH EDI
0040c95d  0f b6 7b 06              MOVZX EDI,byte ptr [EBX + 0x6]
0040c961  03 fd                    ADD EDI,EBP
0040c963  84 c0                    TEST AL,AL
0040c965  74 4a                    JZ 0x0040c9b1
0040c967  8a 43 04                 MOV AL,byte ptr [EBX + 0x4]
0040c96a  84 c0                    TEST AL,AL
0040c96c  74 2e                    JZ 0x0040c99c
0040c96e  8a 07                    MOV AL,byte ptr [EDI]
0040c970  3c 80                    CMP AL,0x80
0040c972  73 0f                    JNC 0x0040c983
0040c974  b9 01 00 00 00           MOV ECX,0x1
0040c979  0f b6 c9                 MOVZX ECX,CL
0040c97c  0f b6 c0                 MOVZX EAX,AL
0040c97f  03 f9                    ADD EDI,ECX
0040c981  eb 1b                    JMP 0x0040c99e
0040c983  8d 74 24 14              LEA ESI,[ESP + 0x14]
0040c987  8b cf                    MOV ECX,EDI
0040c989  e8 42 c5 ff ff           CALL 0x00408ed0
0040c98e  0f b6 c8                 MOVZX ECX,AL
0040c991  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040c995  0f b6 c9                 MOVZX ECX,CL
0040c998  03 f9                    ADD EDI,ECX
0040c99a  eb 02                    JMP 0x0040c99e
0040c99c  33 c0                    XOR EAX,EAX
0040c99e  8d 77 09                 LEA ESI,[EDI + 0x9]
0040c9a1  8a 17                    MOV DL,byte ptr [EDI]
0040c9a3  80 e2 80                 AND DL,0x80
0040c9a6  47                       INC EDI
0040c9a7  84 d2                    TEST DL,DL
0040c9a9  74 2d                    JZ 0x0040c9d8
0040c9ab  3b fe                    CMP EDI,ESI
0040c9ad  72 f2                    JC 0x0040c9a1
0040c9af  eb 27                    JMP 0x0040c9d8
0040c9b1  8a 07                    MOV AL,byte ptr [EDI]
0040c9b3  3c 80                    CMP AL,0x80
0040c9b5  73 0a                    JNC 0x0040c9c1
0040c9b7  0f b6 c0                 MOVZX EAX,AL
0040c9ba  b9 01 00 00 00           MOV ECX,0x1
0040c9bf  eb 12                    JMP 0x0040c9d3
0040c9c1  8d 74 24 14              LEA ESI,[ESP + 0x14]
0040c9c5  8b cf                    MOV ECX,EDI
0040c9c7  e8 04 c5 ff ff           CALL 0x00408ed0
0040c9cc  0f b6 c8                 MOVZX ECX,AL
0040c9cf  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040c9d3  0f b6 c9                 MOVZX ECX,CL
0040c9d6  03 f9                    ADD EDI,ECX
0040c9d8  0f b7 73 08              MOVZX ESI,word ptr [EBX + 0x8]
0040c9dc  3b c6                    CMP EAX,ESI
0040c9de  76 21                    JBE 0x0040ca01
0040c9e0  0f b7 4b 0a              MOVZX ECX,word ptr [EBX + 0xa]
0040c9e4  8b 53 3c                 MOV EDX,dword ptr [EBX + 0x3c]
0040c9e7  0f b7 5a 18              MOVZX EBX,word ptr [EDX + 0x18]
0040c9eb  2b c1                    SUB EAX,ECX
0040c9ed  33 d2                    XOR EDX,EDX
0040c9ef  83 eb 04                 SUB EBX,0x4
0040c9f2  f7 f3                    DIV EBX
0040c9f4  03 d1                    ADD EDX,ECX
0040c9f6  8b c2                    MOV EAX,EDX
0040c9f8  3b c6                    CMP EAX,ESI
0040c9fa  76 02                    JBE 0x0040c9fe
0040c9fc  8b c1                    MOV EAX,ECX
0040c9fe  83 c0 04                 ADD EAX,0x4
0040ca01  2b fd                    SUB EDI,EBP
0040ca03  03 c7                    ADD EAX,EDI
0040ca05  83 f8 04                 CMP EAX,0x4
0040ca08  5f                       POP EDI
0040ca09  5e                       POP ESI
0040ca0a  5d                       POP EBP
0040ca0b  5b                       POP EBX
0040ca0c  73 05                    JNC 0x0040ca13
0040ca0e  b8 04 00 00 00           MOV EAX,0x4
0040ca13  c3                       RET
