; FUN_0044ef80 @ 0x0044ef80, 120 bytes
0044ef80  56                       PUSH ESI
0044ef81  8b f1                    MOV ESI,ECX
0044ef83  8b 06                    MOV EAX,dword ptr [ESI]
0044ef85  50                       PUSH EAX
0044ef86  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0044ef8c  ba ac d5 4e 00           MOV EDX,0x4ed5ac
0044ef91  8a 08                    MOV CL,byte ptr [EAX]
0044ef93  40                       INC EAX
0044ef94  88 0a                    MOV byte ptr [EDX],CL
0044ef96  42                       INC EDX
0044ef97  84 c9                    TEST CL,CL
0044ef99  75 f6                    JNZ 0x0044ef91
0044ef9b  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
0044ef9f  84 c0                    TEST AL,AL
0044efa1  74 4c                    JZ 0x0044efef
0044efa3  57                       PUSH EDI
0044efa4  bf ac d5 4e 00           MOV EDI,0x4ed5ac
0044efa9  4f                       DEC EDI
0044efaa  8d 9b 00 00 00 00        LEA EBX,[EBX]
0044efb0  8a 47 01                 MOV AL,byte ptr [EDI + 0x1]
0044efb3  47                       INC EDI
0044efb4  84 c0                    TEST AL,AL
0044efb6  75 f8                    JNZ 0x0044efb0
0044efb8  66 a1 c0 9f 4b 00        MOV AX,[0x004b9fc0]
0044efbe  66 89 07                 MOV word ptr [EDI],AX
0044efc1  b8 ac d5 4e 00           MOV EAX,0x4ed5ac
0044efc6  8d 50 01                 LEA EDX,[EAX + 0x1]
0044efc9  5f                       POP EDI
0044efca  8d 9b 00 00 00 00        LEA EBX,[EBX]
0044efd0  8a 08                    MOV CL,byte ptr [EAX]
0044efd2  40                       INC EAX
0044efd3  84 c9                    TEST CL,CL
0044efd5  75 f9                    JNZ 0x0044efd0
0044efd7  2b c2                    SUB EAX,EDX
0044efd9  0f b7 56 04              MOVZX EDX,word ptr [ESI + 0x4]
0044efdd  6a 0a                    PUSH 0xa
0044efdf  8d 88 ac d5 4e 00        LEA ECX,[EAX + 0x4ed5ac]
0044efe5  51                       PUSH ECX
0044efe6  52                       PUSH EDX
0044efe7  e8 cc 2d 05 00           CALL 0x004a1db8
0044efec  83 c4 0c                 ADD ESP,0xc
0044efef  b8 ac d5 4e 00           MOV EAX,0x4ed5ac
0044eff4  5e                       POP ESI
0044eff5  c2 04 00                 RET 0x4
