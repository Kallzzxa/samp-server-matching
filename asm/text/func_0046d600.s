; FUN_0046d600 @ 0x0046d600, 125 bytes
0046d600  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0046d604  83 ec 44                 SUB ESP,0x44
0046d607  55                       PUSH EBP
0046d608  56                       PUSH ESI
0046d609  57                       PUSH EDI
0046d60a  6a 02                    PUSH 0x2
0046d60c  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046d610  50                       PUSH EAX
0046d611  51                       PUSH ECX
0046d612  e8 49 b8 ff ff           CALL 0x00468e60
0046d617  8d 7c 24 18              LEA EDI,[ESP + 0x18]
0046d61b  83 c4 0c                 ADD ESP,0xc
0046d61e  8d 4f 01                 LEA ECX,[EDI + 0x1]
0046d621  8a 07                    MOV AL,byte ptr [EDI]
0046d623  47                       INC EDI
0046d624  84 c0                    TEST AL,AL
0046d626  75 f9                    JNZ 0x0046d621
0046d628  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0046d62c  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
0046d630  2b f9                    SUB EDI,ECX
0046d632  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0046d636  3b f9                    CMP EDI,ECX
0046d638  7d 21                    JGE 0x0046d65b
0046d63a  8b 6c 24 64              MOV EBP,dword ptr [ESP + 0x64]
0046d63e  8b ff                    MOV EDI,EDI
0046d640  85 f6                    TEST ESI,ESI
0046d642  74 17                    JZ 0x0046d65b
0046d644  85 ed                    TEST EBP,EBP
0046d646  0f 94 c2                 SETZ DL
0046d649  fe ca                    DEC DL
0046d64b  80 e2 10                 AND DL,0x10
0046d64e  80 c2 20                 ADD DL,0x20
0046d651  40                       INC EAX
0046d652  88 50 ff                 MOV byte ptr [EAX + -0x1],DL
0046d655  49                       DEC ECX
0046d656  4e                       DEC ESI
0046d657  3b f9                    CMP EDI,ECX
0046d659  7c e5                    JL 0x0046d640
0046d65b  33 c9                    XOR ECX,ECX
0046d65d  85 ff                    TEST EDI,EDI
0046d65f  74 12                    JZ 0x0046d673
0046d661  85 f6                    TEST ESI,ESI
0046d663  74 0e                    JZ 0x0046d673
0046d665  8a 54 0c 0c              MOV DL,byte ptr [ESP + ECX*0x1 + 0xc]
0046d669  40                       INC EAX
0046d66a  88 50 ff                 MOV byte ptr [EAX + -0x1],DL
0046d66d  4e                       DEC ESI
0046d66e  41                       INC ECX
0046d66f  3b cf                    CMP ECX,EDI
0046d671  75 ee                    JNZ 0x0046d661
0046d673  5f                       POP EDI
0046d674  5e                       POP ESI
0046d675  c6 00 00                 MOV byte ptr [EAX],0x0
0046d678  5d                       POP EBP
0046d679  83 c4 44                 ADD ESP,0x44
0046d67c  c3                       RET
