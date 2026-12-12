; FUN_0042d4b0 @ 0x0042d4b0, 278 bytes
0042d4b0  53                       PUSH EBX
0042d4b1  57                       PUSH EDI
0042d4b2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0042d4b6  8a 47 43                 MOV AL,byte ptr [EDI + 0x43]
0042d4b9  33 db                    XOR EBX,EBX
0042d4bb  3c 02                    CMP AL,0x2
0042d4bd  72 0d                    JC 0x0042d4cc
0042d4bf  e8 5c fe ff ff           CALL 0x0042d320
0042d4c4  3b c3                    CMP EAX,EBX
0042d4c6  0f 85 8a 00 00 00        JNZ 0x0042d556
0042d4cc  38 5f 43                 CMP byte ptr [EDI + 0x43],BL
0042d4cf  75 0f                    JNZ 0x0042d4e0
0042d4d1  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042d4d5  5f                       POP EDI
0042d4d6  c7 00 01 00 00 00        MOV dword ptr [EAX],0x1
0042d4dc  33 c0                    XOR EAX,EAX
0042d4de  5b                       POP EBX
0042d4df  c3                       RET
0042d4e0  39 5f 50                 CMP dword ptr [EDI + 0x50],EBX
0042d4e3  89 5f 50                 MOV dword ptr [EDI + 0x50],EBX
0042d4e6  7e 0b                    JLE 0x0042d4f3
0042d4e8  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042d4ec  5f                       POP EDI
0042d4ed  89 19                    MOV dword ptr [ECX],EBX
0042d4ef  33 c0                    XOR EAX,EAX
0042d4f1  5b                       POP EBX
0042d4f2  c3                       RET
0042d4f3  0f bf 47 5c              MOVSX EAX,word ptr [EDI + 0x5c]
0042d4f7  8b 4c 87 60              MOV ECX,dword ptr [EDI + EAX*0x4 + 0x60]
0042d4fb  66 ff 84 47 b0 00 00 00  INC word ptr [EDI + EAX*0x2 + 0xb0]
0042d503  66 8b 47 5c              MOV AX,word ptr [EDI + 0x5c]
0042d507  0f bf d0                 MOVSX EDX,AX
0042d50a  0f b7 94 57 b0 00 00 00  MOVZX EDX,word ptr [EDI + EDX*0x2 + 0xb0]
0042d512  56                       PUSH ESI
0042d513  66 89 5f 3e              MOV word ptr [EDI + 0x3e],BX
0042d517  88 5f 42                 MOV byte ptr [EDI + 0x42],BL
0042d51a  0f b7 71 10              MOVZX ESI,word ptr [ECX + 0x10]
0042d51e  3b d6                    CMP EDX,ESI
0042d520  0f 8c 8b 00 00 00        JL 0x0042d5b1
0042d526  38 59 03                 CMP byte ptr [ECX + 0x3],BL
0042d529  75 35                    JNZ 0x0042d560
0042d52b  0f b6 41 05              MOVZX EAX,byte ptr [ECX + 0x5]
0042d52f  8b 49 40                 MOV ECX,dword ptr [ECX + 0x40]
0042d532  8d 44 08 08              LEA EAX,[EAX + ECX*0x1 + 0x8]
0042d536  e8 45 ba fd ff           CALL 0x00408f80
0042d53b  50                       PUSH EAX
0042d53c  e8 8f d8 ff ff           CALL 0x0042add0
0042d541  83 c4 04                 ADD ESP,0x4
0042d544  3b c3                    CMP EAX,EBX
0042d546  75 0d                    JNZ 0x0042d555
0042d548  8b c7                    MOV EAX,EDI
0042d54a  e8 21 da ff ff           CALL 0x0042af70
0042d54f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042d553  89 1a                    MOV dword ptr [EDX],EBX
0042d555  5e                       POP ESI
0042d556  5f                       POP EDI
0042d557  5b                       POP EBX
0042d558  c3                       RET
0042d559  8d a4 24 00 00 00 00     ; alignment pad
0042d560  66 3b c3                 CMP AX,BX
0042d563  74 39                    JZ 0x0042d59e
0042d565  8b f7                    MOV ESI,EDI
0042d567  e8 74 b1 ff ff           CALL 0x004286e0
0042d56c  66 8b 47 5c              MOV AX,word ptr [EDI + 0x5c]
0042d570  0f bf c8                 MOVSX ECX,AX
0042d573  8b 54 8f 60              MOV EDX,dword ptr [EDI + ECX*0x4 + 0x60]
0042d577  66 8b 8c 4f b0 00 00 00  MOV CX,word ptr [EDI + ECX*0x2 + 0xb0]
0042d57f  66 3b 4a 10              CMP CX,word ptr [EDX + 0x10]
0042d583  73 db                    JNC 0x0042d560
0042d585  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042d589  89 18                    MOV dword ptr [EAX],EBX
0042d58b  38 5a 02                 CMP byte ptr [EDX + 0x2],BL
0042d58e  74 1b                    JZ 0x0042d5ab
0042d590  50                       PUSH EAX
0042d591  57                       PUSH EDI
0042d592  e8 19 ff ff ff           CALL 0x0042d4b0
0042d597  83 c4 08                 ADD ESP,0x8
0042d59a  5e                       POP ESI
0042d59b  5f                       POP EDI
0042d59c  5b                       POP EBX
0042d59d  c3                       RET
0042d59e  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042d5a2  c7 02 01 00 00 00        MOV dword ptr [EDX],0x1
0042d5a8  88 5f 43                 MOV byte ptr [EDI + 0x43],BL
0042d5ab  5e                       POP ESI
0042d5ac  5f                       POP EDI
0042d5ad  33 c0                    XOR EAX,EAX
0042d5af  5b                       POP EBX
0042d5b0  c3                       RET
0042d5b1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042d5b5  89 18                    MOV dword ptr [EAX],EBX
0042d5b7  38 59 03                 CMP byte ptr [ECX + 0x3],BL
0042d5ba  75 ef                    JNZ 0x0042d5ab
0042d5bc  5e                       POP ESI
0042d5bd  8b c7                    MOV EAX,EDI
0042d5bf  5f                       POP EDI
0042d5c0  5b                       POP EBX
0042d5c1  e9 aa d9 ff ff           JMP 0x0042af70
