; FUN_0046a740 @ 0x0046a740, 334 bytes
0046a740  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046a744  81 ec 08 02 00 00        SUB ESP,0x208
0046a74a  53                       PUSH EBX
0046a74b  56                       PUSH ESI
0046a74c  8d 54 24 08              LEA EDX,[ESP + 0x8]
0046a750  57                       PUSH EDI
0046a751  8b d9                    MOV EBX,ECX
0046a753  2b d0                    SUB EDX,EAX
0046a755  8a 08                    MOV CL,byte ptr [EAX]
0046a757  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0046a75a  40                       INC EAX
0046a75b  84 c9                    TEST CL,CL
0046a75d  75 f6                    JNZ 0x0046a755
0046a75f  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0046a763  8d 50 01                 LEA EDX,[EAX + 0x1]
0046a766  8a 08                    MOV CL,byte ptr [EAX]
0046a768  40                       INC EAX
0046a769  84 c9                    TEST CL,CL
0046a76b  75 f9                    JNZ 0x0046a766
0046a76d  2b c2                    SUB EAX,EDX
0046a76f  80 7c 04 0b 5c           CMP byte ptr [ESP + EAX*0x1 + 0xb],0x5c
0046a774  74 1b                    JZ 0x0046a791
0046a776  8d 7c 24 0c              LEA EDI,[ESP + 0xc]
0046a77a  4f                       DEC EDI
0046a77b  eb 03                    JMP 0x0046a780
0046a77d  8d 49 00                 ; alignment pad
0046a780  8a 47 01                 MOV AL,byte ptr [EDI + 0x1]
0046a783  47                       INC EDI
0046a784  84 c0                    TEST AL,AL
0046a786  75 f8                    JNZ 0x0046a780
0046a788  66 a1 d8 ba 4b 00        MOV AX,[0x004bbad8]
0046a78e  66 89 07                 MOV word ptr [EDI],AX
0046a791  68 04 64 4b 00           PUSH 0x4b6404
0046a796  e8 05 78 02 00           CALL 0x00491fa0
0046a79b  68 c8 ba 4b 00           PUSH 0x4bbac8
0046a7a0  e8 fb 77 02 00           CALL 0x00491fa0
0046a7a5  68 b8 ba 4b 00           PUSH 0x4bbab8
0046a7aa  e8 f1 77 02 00           CALL 0x00491fa0
0046a7af  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0046a7b5  83 c4 0c                 ADD ESP,0xc
0046a7b8  68 40 63 4b 00           PUSH 0x4b6340
0046a7bd  68 b0 ba 4b 00           PUSH 0x4bbab0
0046a7c2  e8 d9 63 02 00           CALL 0x00490ba0
0046a7c7  50                       PUSH EAX
0046a7c8  e8 79 7a 03 00           CALL 0x004a2246
0046a7cd  8b f0                    MOV ESI,EAX
0046a7cf  83 c4 08                 ADD ESP,0x8
0046a7d2  85 f6                    TEST ESI,ESI
0046a7d4  0f 84 93 00 00 00        JZ 0x0046a86d
0046a7da  8d 9b 00 00 00 00        LEA EBX,[EBX]
0046a7e0  56                       PUSH ESI
0046a7e1  68 9c ba 4b 00           PUSH 0x4bba9c
0046a7e6  e8 b5 77 02 00           CALL 0x00491fa0
0046a7eb  83 c4 08                 ADD ESP,0x8
0046a7ee  33 c0                    XOR EAX,EAX
0046a7f0  8a 4c 04 0c              MOV CL,byte ptr [ESP + EAX*0x1 + 0xc]
0046a7f4  88 8c 04 10 01 00 00     MOV byte ptr [ESP + EAX*0x1 + 0x110],CL
0046a7fb  40                       INC EAX
0046a7fc  84 c9                    TEST CL,CL
0046a7fe  75 f0                    JNZ 0x0046a7f0
0046a800  8b c6                    MOV EAX,ESI
0046a802  8b d6                    MOV EDX,ESI
0046a804  8a 08                    MOV CL,byte ptr [EAX]
0046a806  40                       INC EAX
0046a807  84 c9                    TEST CL,CL
0046a809  75 f9                    JNZ 0x0046a804
0046a80b  8d bc 24 10 01 00 00     LEA EDI,[ESP + 0x110]
0046a812  2b c2                    SUB EAX,EDX
0046a814  4f                       DEC EDI
0046a815  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
0046a818  47                       INC EDI
0046a819  84 c9                    TEST CL,CL
0046a81b  75 f8                    JNZ 0x0046a815
0046a81d  8b c8                    MOV ECX,EAX
0046a81f  c1 e9 02                 SHR ECX,0x2
0046a822  8b f2                    MOV ESI,EDX
0046a824  f3 a5                    MOVSD.REP ES:EDI,ESI
0046a826  8b c8                    MOV ECX,EAX
0046a828  83 e1 03                 AND ECX,0x3
0046a82b  f3 a4                    MOVSB.REP ES:EDI,ESI
0046a82d  8d 8c 24 10 01 00 00     LEA ECX,[ESP + 0x110]
0046a834  51                       PUSH ECX
0046a835  8b cb                    MOV ECX,EBX
0046a837  e8 94 fd ff ff           CALL 0x0046a5d0
0046a83c  85 c0                    TEST EAX,EAX
0046a83e  74 07                    JZ 0x0046a847
0046a840  68 90 ba 4b 00           PUSH 0x4bba90
0046a845  eb 05                    JMP 0x0046a84c
0046a847  68 84 ba 4b 00           PUSH 0x4bba84
0046a84c  e8 4f 77 02 00           CALL 0x00491fa0
0046a851  83 c4 04                 ADD ESP,0x4
0046a854  68 40 63 4b 00           PUSH 0x4b6340
0046a859  6a 00                    PUSH 0x0
0046a85b  e8 e6 79 03 00           CALL 0x004a2246
0046a860  8b f0                    MOV ESI,EAX
0046a862  83 c4 08                 ADD ESP,0x8
0046a865  85 f6                    TEST ESI,ESI
0046a867  0f 85 73 ff ff ff        JNZ 0x0046a7e0
0046a86d  8b cb                    MOV ECX,EBX
0046a86f  e8 3c f1 ff ff           CALL 0x004699b0
0046a874  50                       PUSH EAX
0046a875  68 6c ba 4b 00           PUSH 0x4bba6c
0046a87a  e8 21 77 02 00           CALL 0x00491fa0
0046a87f  83 c4 08                 ADD ESP,0x8
0046a882  5f                       POP EDI
0046a883  5e                       POP ESI
0046a884  5b                       POP EBX
0046a885  81 c4 08 02 00 00        ADD ESP,0x208
0046a88b  c2 04 00                 RET 0x4
