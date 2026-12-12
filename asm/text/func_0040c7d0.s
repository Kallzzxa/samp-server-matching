; FUN_0040c7d0 @ 0x0040c7d0, 309 bytes
0040c7d0  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0040c7d4  53                       PUSH EBX
0040c7d5  55                       PUSH EBP
0040c7d6  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0040c7da  56                       PUSH ESI
0040c7db  57                       PUSH EDI
0040c7dc  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0040c7e0  89 55 00                 MOV dword ptr [EBP],EDX
0040c7e3  8a 47 02                 MOV AL,byte ptr [EDI + 0x2]
0040c7e6  84 c0                    TEST AL,AL
0040c7e8  66 0f b6 5f 06           MOVZX BX,byte ptr [EDI + 0x6]
0040c7ed  74 5f                    JZ 0x0040c84e
0040c7ef  8a 47 04                 MOV AL,byte ptr [EDI + 0x4]
0040c7f2  84 c0                    TEST AL,AL
0040c7f4  74 3a                    JZ 0x0040c830
0040c7f6  0f b7 c3                 MOVZX EAX,BX
0040c7f9  8d 3c 10                 LEA EDI,[EAX + EDX*0x1]
0040c7fc  8a 07                    MOV AL,byte ptr [EDI]
0040c7fe  3c 80                    CMP AL,0x80
0040c800  73 10                    JNC 0x0040c812
0040c802  0f b6 f0                 MOVZX ESI,AL
0040c805  b8 01 00 00 00           MOV EAX,0x1
0040c80a  66 0f b6 c8              MOVZX CX,AL
0040c80e  03 d9                    ADD EBX,ECX
0040c810  eb 20                    JMP 0x0040c832
0040c812  8d 74 24 1c              LEA ESI,[ESP + 0x1c]
0040c816  8b cf                    MOV ECX,EDI
0040c818  e8 b3 c6 ff ff           CALL 0x00408ed0
0040c81d  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0040c821  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0040c825  0f b6 c0                 MOVZX EAX,AL
0040c828  66 0f b6 c8              MOVZX CX,AL
0040c82c  03 d9                    ADD EBX,ECX
0040c82e  eb 02                    JMP 0x0040c832
0040c830  33 f6                    XOR ESI,ESI
0040c832  0f b7 c3                 MOVZX EAX,BX
0040c835  8d 7d 08                 LEA EDI,[EBP + 0x8]
0040c838  03 c2                    ADD EAX,EDX
0040c83a  e8 11 c5 ff ff           CALL 0x00408d50
0040c83f  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0040c843  66 0f b6 d0              MOVZX DX,AL
0040c847  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
0040c84a  03 da                    ADD EBX,EDX
0040c84c  eb 3d                    JMP 0x0040c88b
0040c84e  0f b7 c3                 MOVZX EAX,BX
0040c851  8d 0c 10                 LEA ECX,[EAX + EDX*0x1]
0040c854  c7 45 10 00 00 00 00     MOV dword ptr [EBP + 0x10],0x0
0040c85b  8a 01                    MOV AL,byte ptr [ECX]
0040c85d  3c 80                    CMP AL,0x80
0040c85f  73 0a                    JNC 0x0040c86b
0040c861  0f b6 f0                 MOVZX ESI,AL
0040c864  b8 01 00 00 00           MOV EAX,0x1
0040c869  eb 10                    JMP 0x0040c87b
0040c86b  8d 74 24 1c              LEA ESI,[ESP + 0x1c]
0040c86f  e8 5c c6 ff ff           CALL 0x00408ed0
0040c874  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0040c878  0f b6 c0                 MOVZX EAX,AL
0040c87b  66 0f b6 c8              MOVZX CX,AL
0040c87f  89 75 08                 MOV dword ptr [EBP + 0x8],ESI
0040c882  c7 45 0c 00 00 00 00     MOV dword ptr [EBP + 0xc],0x0
0040c889  03 d9                    ADD EBX,ECX
0040c88b  89 75 14                 MOV dword ptr [EBP + 0x14],ESI
0040c88e  66 89 5d 18              MOV word ptr [EBP + 0x18],BX
0040c892  0f b7 47 08              MOVZX EAX,word ptr [EDI + 0x8]
0040c896  3b f0                    CMP ESI,EAX
0040c898  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0040c89c  77 24                    JA 0x0040c8c2
0040c89e  0f b7 c3                 MOVZX EAX,BX
0040c8a1  03 c6                    ADD EAX,ESI
0040c8a3  a9 fc ff ff ff           TEST EAX,0xfffffffc
0040c8a8  66 89 75 1a              MOV word ptr [EBP + 0x1a],SI
0040c8ac  66 c7 45 1c 00 00        MOV word ptr [EBP + 0x1c],0x0
0040c8b2  75 48                    JNZ 0x0040c8fc
0040c8b4  5f                       POP EDI
0040c8b5  b8 04 00 00 00           MOV EAX,0x4
0040c8ba  5e                       POP ESI
0040c8bb  66 89 45 1e              MOV word ptr [EBP + 0x1e],AX
0040c8bf  5d                       POP EBP
0040c8c0  5b                       POP EBX
0040c8c1  c3                       RET
0040c8c2  0f b7 4f 0a              MOVZX ECX,word ptr [EDI + 0xa]
0040c8c6  8b 57 3c                 MOV EDX,dword ptr [EDI + 0x3c]
0040c8c9  0f b7 7a 18              MOVZX EDI,word ptr [EDX + 0x18]
0040c8cd  8b c6                    MOV EAX,ESI
0040c8cf  2b c1                    SUB EAX,ECX
0040c8d1  33 d2                    XOR EDX,EDX
0040c8d3  83 ef 04                 SUB EDI,0x4
0040c8d6  f7 f7                    DIV EDI
0040c8d8  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040c8dc  03 d1                    ADD EDX,ECX
0040c8de  3b d0                    CMP EDX,EAX
0040c8e0  7f 06                    JG 0x0040c8e8
0040c8e2  66 89 55 1a              MOV word ptr [EBP + 0x1a],DX
0040c8e6  eb 04                    JMP 0x0040c8ec
0040c8e8  66 89 4d 1a              MOV word ptr [EBP + 0x1a],CX
0040c8ec  33 c0                    XOR EAX,EAX
0040c8ee  66 8b 45 1a              MOV AX,word ptr [EBP + 0x1a]
0040c8f2  66 03 c3                 ADD AX,BX
0040c8f5  66 89 45 1c              MOV word ptr [EBP + 0x1c],AX
0040c8f9  83 c0 04                 ADD EAX,0x4
0040c8fc  5f                       POP EDI
0040c8fd  5e                       POP ESI
0040c8fe  66 89 45 1e              MOV word ptr [EBP + 0x1e],AX
0040c902  5d                       POP EBP
0040c903  5b                       POP EBX
0040c904  c3                       RET
