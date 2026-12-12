; FUN_0041d9b0 @ 0x0041d9b0, 331 bytes
0041d9b0  a1 40 a1 4c 00           MOV EAX,[0x004ca140]
0041d9b5  53                       PUSH EBX
0041d9b6  55                       PUSH EBP
0041d9b7  33 ed                    XOR EBP,EBP
0041d9b9  3b c5                    CMP EAX,EBP
0041d9bb  56                       PUSH ESI
0041d9bc  57                       PUSH EDI
0041d9bd  75 05                    JNZ 0x0041d9c4
0041d9bf  e8 5c ff ff ff           CALL 0x0041d920
0041d9c4  33 c0                    XOR EAX,EAX
0041d9c6  a3 28 d5 4e 00           MOV [0x004ed528],EAX
0041d9cb  a3 2c d5 4e 00           MOV [0x004ed52c],EAX
0041d9d0  a3 30 d5 4e 00           MOV [0x004ed530],EAX
0041d9d5  a3 34 d5 4e 00           MOV [0x004ed534],EAX
0041d9da  a3 38 d5 4e 00           MOV [0x004ed538],EAX
0041d9df  a3 3c d5 4e 00           MOV [0x004ed53c],EAX
0041d9e4  a3 40 d5 4e 00           MOV [0x004ed540],EAX
0041d9e9  a3 44 d5 4e 00           MOV [0x004ed544],EAX
0041d9ee  a3 48 d5 4e 00           MOV [0x004ed548],EAX
0041d9f3  a3 4c d5 4e 00           MOV [0x004ed54c],EAX
0041d9f8  39 2d 2c a1 4c 00        CMP dword ptr [0x004ca12c],EBP
0041d9fe  74 0f                    JZ 0x0041da0f
0041da00  6a 03                    PUSH 0x3
0041da02  e8 09 a4 fe ff           CALL 0x00407e10
0041da07  83 c4 04                 ADD ESP,0x4
0041da0a  a3 30 d5 4e 00           MOV [0x004ed530],EAX
0041da0f  8b 35 c0 a1 4c 00        MOV ESI,dword ptr [0x004ca1c0]
0041da15  3b f5                    CMP ESI,EBP
0041da17  74 4f                    JZ 0x0041da68
0041da19  a1 c4 a1 4c 00           MOV EAX,[0x004ca1c4]
0041da1e  83 f8 64                 CMP EAX,0x64
0041da21  7c 45                    JL 0x0041da68
0041da23  8b 15 c8 a1 4c 00        MOV EDX,dword ptr [0x004ca1c8]
0041da29  3b d5                    CMP EDX,EBP
0041da2b  7c 3b                    JL 0x0041da68
0041da2d  8d 48 fc                 LEA ECX,[EAX + -0x4]
0041da30  83 e1 f8                 AND ECX,0xfffffff8
0041da33  8b c2                    MOV EAX,EDX
0041da35  0f af c1                 IMUL EAX,ECX
0041da38  89 0d c4 a1 4c 00        MOV dword ptr [0x004ca1c4],ECX
0041da3e  03 c6                    ADD EAX,ESI
0041da40  33 c9                    XOR ECX,ECX
0041da42  3b d5                    CMP EDX,EBP
0041da44  a3 48 d5 4e 00           MOV [0x004ed548],EAX
0041da49  7e 15                    JLE 0x0041da60
0041da4b  eb 05                    JMP 0x0041da52
0041da4d  a1 48 d5 4e 00           MOV EAX,[0x004ed548]
0041da52  89 0c 88                 MOV dword ptr [EAX + ECX*0x4],ECX
0041da55  8b 15 c8 a1 4c 00        MOV EDX,dword ptr [0x004ca1c8]
0041da5b  41                       INC ECX
0041da5c  3b ca                    CMP ECX,EDX
0041da5e  7c ed                    JL 0x0041da4d
0041da60  89 15 28 d5 4e 00        MOV dword ptr [0x004ed528],EDX
0041da66  eb 0c                    JMP 0x0041da74
0041da68  89 2d c0 a1 4c 00        MOV dword ptr [0x004ca1c0],EBP
0041da6e  89 2d c4 a1 4c 00        MOV dword ptr [0x004ca1c4],EBP
0041da74  8b 1d cc a1 4c 00        MOV EBX,dword ptr [0x004ca1cc]
0041da7a  3b dd                    CMP EBX,EBP
0041da7c  74 5c                    JZ 0x0041dada
0041da7e  8b 3d d0 a1 4c 00        MOV EDI,dword ptr [0x004ca1d0]
0041da84  81 ff 00 02 00 00        CMP EDI,0x200
0041da8a  7c 4e                    JL 0x0041dada
0041da8c  8b 0d d4 a1 4c 00        MOV ECX,dword ptr [0x004ca1d4]
0041da92  83 f9 01                 CMP ECX,0x1
0041da95  7c 43                    JL 0x0041dada
0041da97  8b f7                    MOV ESI,EDI
0041da99  83 e6 f8                 AND ESI,0xfffffff8
0041da9c  8d 44 8e ff              LEA EAX,[ESI + ECX*0x4 + -0x1]
0041daa0  99                       CDQ
0041daa1  f7 fe                    IDIV ESI
0041daa3  33 d2                    XOR EDX,EDX
0041daa5  2b c8                    SUB ECX,EAX
0041daa7  8b c1                    MOV EAX,ECX
0041daa9  0f af c7                 IMUL EAX,EDI
0041daac  03 c3                    ADD EAX,EBX
0041daae  3b cd                    CMP ECX,EBP
0041dab0  89 0d d4 a1 4c 00        MOV dword ptr [0x004ca1d4],ECX
0041dab6  a3 4c d5 4e 00           MOV [0x004ed54c],EAX
0041dabb  7e 15                    JLE 0x0041dad2
0041dabd  eb 05                    JMP 0x0041dac4
0041dabf  a1 4c d5 4e 00           MOV EAX,[0x004ed54c]
0041dac4  89 14 90                 MOV dword ptr [EAX + EDX*0x4],EDX
0041dac7  8b 0d d4 a1 4c 00        MOV ECX,dword ptr [0x004ca1d4]
0041dacd  42                       INC EDX
0041dace  3b d1                    CMP EDX,ECX
0041dad0  7c ed                    JL 0x0041dabf
0041dad2  89 0d 2c d5 4e 00        MOV dword ptr [0x004ed52c],ECX
0041dad8  eb 0c                    JMP 0x0041dae6
0041dada  89 2d cc a1 4c 00        MOV dword ptr [0x004ca1cc],EBP
0041dae0  89 2d d0 a1 4c 00        MOV dword ptr [0x004ca1d0],EBP
0041dae6  8b 0d 5c a1 4c 00        MOV ECX,dword ptr [0x004ca15c]
0041daec  51                       PUSH ECX
0041daed  ff 15 54 a1 4c 00        CALL dword ptr [0x004ca154]
0041daf3  83 c4 04                 ADD ESP,0x4
0041daf6  5f                       POP EDI
0041daf7  5e                       POP ESI
0041daf8  5d                       POP EBP
0041daf9  5b                       POP EBX
0041dafa  c3                       RET
