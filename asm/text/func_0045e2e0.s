; FUN_0045e2e0 @ 0x0045e2e0, 239 bytes
0045e2e0  83 ec 14                 SUB ESP,0x14
0045e2e3  53                       PUSH EBX
0045e2e4  56                       PUSH ESI
0045e2e5  57                       PUSH EDI
0045e2e6  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0045e2ea  e8 41 f5 ff ff           CALL 0x0045d830
0045e2ef  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0045e2f3  6a 01                    PUSH 0x1
0045e2f5  6a 10                    PUSH 0x10
0045e2f7  8d 44 24 14              LEA EAX,[ESP + 0x14]
0045e2fb  50                       PUSH EAX
0045e2fc  8b ce                    MOV ECX,ESI
0045e2fe  e8 2d f8 fe ff           CALL 0x0044db30
0045e303  33 ff                    XOR EDI,EDI
0045e305  66 39 7c 24 0c           CMP word ptr [ESP + 0xc],DI
0045e30a  0f 86 b4 00 00 00        JBE 0x0045e3c4
0045e310  8a 5c 24 24              MOV BL,byte ptr [ESP + 0x24]
0045e314  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0045e317  8b 16                    MOV EDX,dword ptr [ESI]
0045e319  8d 41 01                 LEA EAX,[ECX + 0x1]
0045e31c  3b c2                    CMP EAX,EDX
0045e31e  7f 32                    JG 0x0045e352
0045e320  8b 5e 0c                 MOV EBX,dword ptr [ESI + 0xc]
0045e323  8b d1                    MOV EDX,ECX
0045e325  c1 fa 03                 SAR EDX,0x3
0045e328  81 e1 07 00 00 80        AND ECX,0x80000007
0045e32e  79 05                    JNS 0x0045e335
0045e330  49                       DEC ECX
0045e331  83 c9 f8                 OR ECX,0xfffffff8
0045e334  41                       INC ECX
0045e335  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0045e339  b8 80 00 00 00           MOV EAX,0x80
0045e33e  d3 f8                    SAR EAX,CL
0045e340  84 04 1a                 TEST byte ptr [EDX + EBX*0x1],AL
0045e343  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045e347  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0045e34a  74 04                    JZ 0x0045e350
0045e34c  b3 01                    MOV BL,0x1
0045e34e  eb 02                    JMP 0x0045e352
0045e350  32 db                    XOR BL,BL
0045e352  6a 01                    PUSH 0x1
0045e354  6a 10                    PUSH 0x10
0045e356  8d 44 24 18              LEA EAX,[ESP + 0x18]
0045e35a  50                       PUSH EAX
0045e35b  8b ce                    MOV ECX,ESI
0045e35d  e8 0e f7 fe ff           CALL 0x0044da70
0045e362  84 c0                    TEST AL,AL
0045e364  74 25                    JZ 0x0045e38b
0045e366  84 db                    TEST BL,BL
0045e368  75 2c                    JNZ 0x0045e396
0045e36a  6a 01                    PUSH 0x1
0045e36c  6a 10                    PUSH 0x10
0045e36e  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0045e372  51                       PUSH ECX
0045e373  8b ce                    MOV ECX,ESI
0045e375  e8 f6 f6 fe ff           CALL 0x0044da70
0045e37a  84 c0                    TEST AL,AL
0045e37c  74 0d                    JZ 0x0045e38b
0045e37e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045e382  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0045e386  66 3b c8                 CMP CX,AX
0045e389  73 15                    JNC 0x0045e3a0
0045e38b  5f                       POP EDI
0045e38c  5e                       POP ESI
0045e38d  32 c0                    XOR AL,AL
0045e38f  5b                       POP EBX
0045e390  83 c4 14                 ADD ESP,0x14
0045e393  c2 04 00                 RET 0x4
0045e396  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0045e39a  8b c8                    MOV ECX,EAX
0045e39c  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0045e3a0  8d 54 24 24              LEA EDX,[ESP + 0x24]
0045e3a4  66 89 4c 24 26           MOV word ptr [ESP + 0x26],CX
0045e3a9  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045e3ad  52                       PUSH EDX
0045e3ae  66 89 44 24 28           MOV word ptr [ESP + 0x28],AX
0045e3b3  e8 68 f4 ff ff           CALL 0x0045d820
0045e3b8  47                       INC EDI
0045e3b9  66 3b 7c 24 0c           CMP DI,word ptr [ESP + 0xc]
0045e3be  0f 82 50 ff ff ff        JC 0x0045e314
0045e3c4  5f                       POP EDI
0045e3c5  5e                       POP ESI
0045e3c6  b0 01                    MOV AL,0x1
0045e3c8  5b                       POP EBX
0045e3c9  83 c4 14                 ADD ESP,0x14
0045e3cc  c2 04 00                 RET 0x4
