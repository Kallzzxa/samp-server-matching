; FUN_0040c050 @ 0x0040c050, 197 bytes
0040c050  83 ec 68                 SUB ESP,0x68
0040c053  55                       PUSH EBP
0040c054  56                       PUSH ESI
0040c055  57                       PUSH EDI
0040c056  8b c3                    MOV EAX,EBX
0040c058  e8 33 fa ff ff           CALL 0x0040ba90
0040c05d  8b e8                    MOV EBP,EAX
0040c05f  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0040c062  b9 0c 00 00 00           MOV ECX,0xc
0040c067  8b f5                    MOV ESI,EBP
0040c069  8d 7c 24 14              LEA EDI,[ESP + 0x14]
0040c06d  f3 a5                    MOVSD.REP ES:EDI,ESI
0040c06f  e8 6c bb ff ff           CALL 0x00407be0
0040c074  8d 75 30                 LEA ESI,[EBP + 0x30]
0040c077  b9 0c 00 00 00           MOV ECX,0xc
0040c07c  8d 7c 24 44              LEA EDI,[ESP + 0x44]
0040c080  f3 a5                    MOVSD.REP ES:EDI,ESI
0040c082  b9 0c 00 00 00           MOV ECX,0xc
0040c087  8d 7c 24 44              LEA EDI,[ESP + 0x44]
0040c08b  8d 74 24 14              LEA ESI,[ESP + 0x14]
0040c08f  33 c0                    XOR EAX,EAX
0040c091  f3 a7                    CMPSD.REPE ES:EDI,ESI
0040c093  75 74                    JNZ 0x0040c109
0040c095  8a 44 24 20              MOV AL,byte ptr [ESP + 0x20]
0040c099  84 c0                    TEST AL,AL
0040c09b  74 6c                    JZ 0x0040c109
0040c09d  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0040c0a1  51                       PUSH ECX
0040c0a2  6a 01                    PUSH 0x1
0040c0a4  33 c9                    XOR ECX,ECX
0040c0a6  ba 28 00 00 00           MOV EDX,0x28
0040c0ab  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0040c0af  e8 ec f9 ff ff           CALL 0x0040baa0
0040c0b4  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0040c0b8  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0040c0bc  83 c4 08                 ADD ESP,0x8
0040c0bf  3b d0                    CMP EDX,EAX
0040c0c1  75 46                    JNZ 0x0040c109
0040c0c3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040c0c7  3b 44 24 40              CMP EAX,dword ptr [ESP + 0x40]
0040c0cb  75 3c                    JNZ 0x0040c109
0040c0cd  8d 43 20                 LEA EAX,[EBX + 0x20]
0040c0d0  b9 0c 00 00 00           MOV ECX,0xc
0040c0d5  8d 7c 24 14              LEA EDI,[ESP + 0x14]
0040c0d9  8b f0                    MOV ESI,EAX
0040c0db  33 d2                    XOR EDX,EDX
0040c0dd  f3 a7                    CMPSD.REPE ES:EDI,ESI
0040c0df  74 1f                    JZ 0x0040c100
0040c0e1  8b 4c 24 78              MOV ECX,dword ptr [ESP + 0x78]
0040c0e5  c7 01 01 00 00 00        MOV dword ptr [ECX],0x1
0040c0eb  b9 0c 00 00 00           MOV ECX,0xc
0040c0f0  8d 74 24 14              LEA ESI,[ESP + 0x14]
0040c0f4  8b f8                    MOV EDI,EAX
0040c0f6  f3 a5                    MOVSD.REP ES:EDI,ESI
0040c0f8  66 8b 53 2e              MOV DX,word ptr [EBX + 0x2e]
0040c0fc  66 89 53 18              MOV word ptr [EBX + 0x18],DX
0040c100  5f                       POP EDI
0040c101  5e                       POP ESI
0040c102  33 c0                    XOR EAX,EAX
0040c104  5d                       POP EBP
0040c105  83 c4 68                 ADD ESP,0x68
0040c108  c3                       RET
0040c109  5f                       POP EDI
0040c10a  5e                       POP ESI
0040c10b  b8 01 00 00 00           MOV EAX,0x1
0040c110  5d                       POP EBP
0040c111  83 c4 68                 ADD ESP,0x68
0040c114  c3                       RET
