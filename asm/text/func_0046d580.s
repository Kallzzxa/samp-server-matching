; FUN_0046d580 @ 0x0046d580, 127 bytes
0046d580  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0046d584  83 ec 44                 SUB ESP,0x44
0046d587  6a 10                    PUSH 0x10
0046d589  8d 44 24 04              LEA EAX,[ESP + 0x4]
0046d58d  50                       PUSH EAX
0046d58e  51                       PUSH ECX
0046d58f  e8 cc b8 ff ff           CALL 0x00468e60
0046d594  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0046d598  83 c4 0c                 ADD ESP,0xc
0046d59b  8d 50 01                 LEA EDX,[EAX + 0x1]
0046d59e  8b ff                    MOV EDI,EDI
0046d5a0  8a 08                    MOV CL,byte ptr [EAX]
0046d5a2  40                       INC EAX
0046d5a3  84 c9                    TEST CL,CL
0046d5a5  75 f9                    JNZ 0x0046d5a0
0046d5a7  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
0046d5ab  55                       PUSH EBP
0046d5ac  56                       PUSH ESI
0046d5ad  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
0046d5b1  2b c2                    SUB EAX,EDX
0046d5b3  57                       PUSH EDI
0046d5b4  8b f8                    MOV EDI,EAX
0046d5b6  3b f9                    CMP EDI,ECX
0046d5b8  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0046d5bc  7d 1f                    JGE 0x0046d5dd
0046d5be  8b 6c 24 64              MOV EBP,dword ptr [ESP + 0x64]
0046d5c2  85 f6                    TEST ESI,ESI
0046d5c4  74 17                    JZ 0x0046d5dd
0046d5c6  85 ed                    TEST EBP,EBP
0046d5c8  0f 94 c2                 SETZ DL
0046d5cb  fe ca                    DEC DL
0046d5cd  80 e2 10                 AND DL,0x10
0046d5d0  80 c2 20                 ADD DL,0x20
0046d5d3  40                       INC EAX
0046d5d4  88 50 ff                 MOV byte ptr [EAX + -0x1],DL
0046d5d7  49                       DEC ECX
0046d5d8  4e                       DEC ESI
0046d5d9  3b f9                    CMP EDI,ECX
0046d5db  7c e5                    JL 0x0046d5c2
0046d5dd  33 c9                    XOR ECX,ECX
0046d5df  85 ff                    TEST EDI,EDI
0046d5e1  74 12                    JZ 0x0046d5f5
0046d5e3  85 f6                    TEST ESI,ESI
0046d5e5  74 0e                    JZ 0x0046d5f5
0046d5e7  8a 54 0c 0c              MOV DL,byte ptr [ESP + ECX*0x1 + 0xc]
0046d5eb  40                       INC EAX
0046d5ec  88 50 ff                 MOV byte ptr [EAX + -0x1],DL
0046d5ef  4e                       DEC ESI
0046d5f0  41                       INC ECX
0046d5f1  3b cf                    CMP ECX,EDI
0046d5f3  75 ee                    JNZ 0x0046d5e3
0046d5f5  5f                       POP EDI
0046d5f6  5e                       POP ESI
0046d5f7  c6 00 00                 MOV byte ptr [EAX],0x0
0046d5fa  5d                       POP EBP
0046d5fb  83 c4 44                 ADD ESP,0x44
0046d5fe  c3                       RET
