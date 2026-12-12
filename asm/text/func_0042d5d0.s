; FUN_0042d5d0 @ 0x0042d5d0, 295 bytes
0042d5d0  53                       PUSH EBX
0042d5d1  57                       PUSH EDI
0042d5d2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0042d5d6  8a 47 43                 MOV AL,byte ptr [EDI + 0x43]
0042d5d9  33 db                    XOR EBX,EBX
0042d5db  3c 02                    CMP AL,0x2
0042d5dd  72 0d                    JC 0x0042d5ec
0042d5df  e8 3c fd ff ff           CALL 0x0042d320
0042d5e4  3b c3                    CMP EAX,EBX
0042d5e6  0f 85 08 01 00 00        JNZ 0x0042d6f4
0042d5ec  38 5f 43                 CMP byte ptr [EDI + 0x43],BL
0042d5ef  88 5f 41                 MOV byte ptr [EDI + 0x41],BL
0042d5f2  75 0f                    JNZ 0x0042d603
0042d5f4  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042d5f8  5f                       POP EDI
0042d5f9  c7 00 01 00 00 00        MOV dword ptr [EAX],0x1
0042d5ff  33 c0                    XOR EAX,EAX
0042d601  5b                       POP EBX
0042d602  c3                       RET
0042d603  39 5f 50                 CMP dword ptr [EDI + 0x50],EBX
0042d606  89 5f 50                 MOV dword ptr [EDI + 0x50],EBX
0042d609  7d 0b                    JGE 0x0042d616
0042d60b  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042d60f  5f                       POP EDI
0042d610  89 19                    MOV dword ptr [ECX],EBX
0042d612  33 c0                    XOR EAX,EAX
0042d614  5b                       POP EBX
0042d615  c3                       RET
0042d616  0f bf 4f 5c              MOVSX ECX,word ptr [EDI + 0x5c]
0042d61a  8b 44 8f 60              MOV EAX,dword ptr [EDI + ECX*0x4 + 0x60]
0042d61e  38 58 03                 CMP byte ptr [EAX + 0x3],BL
0042d621  55                       PUSH EBP
0042d622  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042d626  56                       PUSH ESI
0042d627  75 49                    JNZ 0x0042d672
0042d629  0f b7 70 0c              MOVZX ESI,word ptr [EAX + 0xc]
0042d62d  0f b7 94 4f b0 00 00 00  MOVZX EDX,word ptr [EDI + ECX*0x2 + 0xb0]
0042d635  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
0042d638  0f b7 40 12              MOVZX EAX,word ptr [EAX + 0x12]
0042d63c  03 f1                    ADD ESI,ECX
0042d63e  8d 34 56                 LEA ESI,[ESI + EDX*0x2]
0042d641  0f b6 56 01              MOVZX EDX,byte ptr [ESI + 0x1]
0042d645  8a 36                    MOV DH,byte ptr [ESI]
0042d647  23 d0                    AND EDX,EAX
0042d649  03 d1                    ADD EDX,ECX
0042d64b  8b c2                    MOV EAX,EDX
0042d64d  e8 2e b9 fd ff           CALL 0x00408f80
0042d652  50                       PUSH EAX
0042d653  e8 78 d7 ff ff           CALL 0x0042add0
0042d658  83 c4 04                 ADD ESP,0x4
0042d65b  3b c3                    CMP EAX,EBX
0042d65d  0f 85 8f 00 00 00        JNZ 0x0042d6f2
0042d663  8b c7                    MOV EAX,EDI
0042d665  e8 66 d9 ff ff           CALL 0x0042afd0
0042d66a  5e                       POP ESI
0042d66b  89 5d 00                 MOV dword ptr [EBP],EBX
0042d66e  5d                       POP EBP
0042d66f  5f                       POP EDI
0042d670  5b                       POP EBX
0042d671  c3                       RET
0042d672  66 39 9c 4f b0 00 00 00  CMP word ptr [EDI + ECX*0x2 + 0xb0],BX
0042d67a  75 1f                    JNZ 0x0042d69b
0042d67c  8d 64 24 00              LEA ESP,[ESP]
0042d680  66 39 5f 5c              CMP word ptr [EDI + 0x5c],BX
0042d684  74 53                    JZ 0x0042d6d9
0042d686  8b f7                    MOV ESI,EDI
0042d688  e8 53 b0 ff ff           CALL 0x004286e0
0042d68d  0f bf 4f 5c              MOVSX ECX,word ptr [EDI + 0x5c]
0042d691  66 39 9c 4f b0 00 00 00  CMP word ptr [EDI + ECX*0x2 + 0xb0],BX
0042d699  74 e5                    JZ 0x0042d680
0042d69b  0f bf 47 5c              MOVSX EAX,word ptr [EDI + 0x5c]
0042d69f  66 89 5f 3e              MOV word ptr [EDI + 0x3e],BX
0042d6a3  88 5f 42                 MOV byte ptr [EDI + 0x42],BL
0042d6a6  66 ff 8c 47 b0 00 00 00  DEC word ptr [EDI + EAX*0x2 + 0xb0]
0042d6ae  0f bf 4f 5c              MOVSX ECX,word ptr [EDI + 0x5c]
0042d6b2  8d 84 47 b0 00 00 00     LEA EAX,[EDI + EAX*0x2 + 0xb0]
0042d6b9  8b 44 8f 60              MOV EAX,dword ptr [EDI + ECX*0x4 + 0x60]
0042d6bd  38 58 02                 CMP byte ptr [EAX + 0x2],BL
0042d6c0  74 2b                    JZ 0x0042d6ed
0042d6c2  38 58 03                 CMP byte ptr [EAX + 0x3],BL
0042d6c5  75 26                    JNZ 0x0042d6ed
0042d6c7  55                       PUSH EBP
0042d6c8  57                       PUSH EDI
0042d6c9  e8 02 ff ff ff           CALL 0x0042d5d0
0042d6ce  83 c4 08                 ADD ESP,0x8
0042d6d1  5e                       POP ESI
0042d6d2  89 5d 00                 MOV dword ptr [EBP],EBX
0042d6d5  5d                       POP EBP
0042d6d6  5f                       POP EDI
0042d6d7  5b                       POP EBX
0042d6d8  c3                       RET
0042d6d9  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0042d6dd  5e                       POP ESI
0042d6de  88 5f 43                 MOV byte ptr [EDI + 0x43],BL
0042d6e1  5d                       POP EBP
0042d6e2  5f                       POP EDI
0042d6e3  c7 02 01 00 00 00        MOV dword ptr [EDX],0x1
0042d6e9  33 c0                    XOR EAX,EAX
0042d6eb  5b                       POP EBX
0042d6ec  c3                       RET
0042d6ed  33 c0                    XOR EAX,EAX
0042d6ef  89 5d 00                 MOV dword ptr [EBP],EBX
0042d6f2  5e                       POP ESI
0042d6f3  5d                       POP EBP
0042d6f4  5f                       POP EDI
0042d6f5  5b                       POP EBX
0042d6f6  c3                       RET
