; FUN_0048b930 @ 0x0048b930, 171 bytes
0048b930  53                       PUSH EBX
0048b931  55                       PUSH EBP
0048b932  56                       PUSH ESI
0048b933  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048b937  57                       PUSH EDI
0048b938  83 7e 10 04              CMP dword ptr [ESI + 0x10],0x4
0048b93c  73 0c                    JNC 0x0048b94a
0048b93e  8b c6                    MOV EAX,ESI
0048b940  e8 1b f8 ff ff           CALL 0x0048b160
0048b945  e9 82 00 00 00           JMP 0x0048b9cc
0048b94a  8b 0e                    MOV ECX,dword ptr [ESI]
0048b94c  0f b6 11                 MOVZX EDX,byte ptr [ECX]
0048b94f  8b 7c 96 60              MOV EDI,dword ptr [ESI + EDX*0x4 + 0x60]
0048b953  0f b6 41 01              MOVZX EAX,byte ptr [ECX + 0x1]
0048b957  8b 6e 2c                 MOV EBP,dword ptr [ESI + 0x2c]
0048b95a  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0048b95d  33 d2                    XOR EDX,EDX
0048b95f  8a 71 02                 MOV DH,byte ptr [ECX + 0x2]
0048b962  0f b6 49 03              MOVZX ECX,byte ptr [ECX + 0x3]
0048b966  8b 4c 8e 60              MOV ECX,dword ptr [ESI + ECX*0x4 + 0x60]
0048b96a  33 c7                    XOR EAX,EDI
0048b96c  c1 e1 05                 SHL ECX,0x5
0048b96f  8b f8                    MOV EDI,EAX
0048b971  33 c2                    XOR EAX,EDX
0048b973  33 c8                    XOR ECX,EAX
0048b975  23 cd                    AND ECX,EBP
0048b977  8b d0                    MOV EDX,EAX
0048b979  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0048b97c  8b ac 88 00 10 04 00     MOV EBP,dword ptr [EAX + ECX*0x4 + 0x41000]
0048b983  89 9c 88 00 10 04 00     MOV dword ptr [EAX + ECX*0x4 + 0x41000],EBX
0048b98a  81 e2 ff ff 00 00        AND EDX,0xffff
0048b990  89 9c 90 00 10 00 00     MOV dword ptr [EAX + EDX*0x4 + 0x1000],EBX
0048b997  81 e7 ff 03 00 00        AND EDI,0x3ff
0048b99d  89 1c b8                 MOV dword ptr [EAX + EDI*0x4],EBX
0048b9a0  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0048b9a3  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0048b9a6  89 2c 90                 MOV dword ptr [EAX + EDX*0x4],EBP
0048b9a9  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
0048b9ac  8b 3e                    MOV EDI,dword ptr [ESI]
0048b9ae  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048b9b1  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0048b9b4  43                       INC EBX
0048b9b5  47                       INC EDI
0048b9b6  42                       INC EDX
0048b9b7  8b c2                    MOV EAX,EDX
0048b9b9  3b c1                    CMP EAX,ECX
0048b9bb  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
0048b9be  89 3e                    MOV dword ptr [ESI],EDI
0048b9c0  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0048b9c3  75 07                    JNZ 0x0048b9cc
0048b9c5  8b c6                    MOV EAX,ESI
0048b9c7  e8 a4 f3 ff ff           CALL 0x0048ad70
0048b9cc  ff 4c 24 18              DEC dword ptr [ESP + 0x18]
0048b9d0  0f 85 62 ff ff ff        JNZ 0x0048b938
0048b9d6  5f                       POP EDI
0048b9d7  5e                       POP ESI
0048b9d8  5d                       POP EBP
0048b9d9  5b                       POP EBX
0048b9da  c3                       RET
