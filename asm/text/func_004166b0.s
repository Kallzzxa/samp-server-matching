; FUN_004166b0 @ 0x004166b0, 229 bytes
004166b0  53                       PUSH EBX
004166b1  55                       PUSH EBP
004166b2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004166b6  8b d8                    MOV EBX,EAX
004166b8  0f bf 03                 MOVSX EAX,word ptr [EBX]
004166bb  56                       PUSH ESI
004166bc  57                       PUSH EDI
004166bd  8b f9                    MOV EDI,ECX
004166bf  0f bf 4b 02              MOVSX ECX,word ptr [EBX + 0x2]
004166c3  8d 14 28                 LEA EDX,[EAX + EBP*0x1]
004166c6  3b d1                    CMP EDX,ECX
004166c8  7e 3f                    JLE 0x00416709
004166ca  6b d2 38                 IMUL EDX,EDX,0x38
004166cd  53                       PUSH EBX
004166ce  83 c2 08                 ADD EDX,0x8
004166d1  57                       PUSH EDI
004166d2  e8 c9 c2 ff ff           CALL 0x004129a0
004166d7  8b f0                    MOV ESI,EAX
004166d9  83 c4 08                 ADD ESP,0x8
004166dc  85 f6                    TEST ESI,ESI
004166de  0f 84 aa 00 00 00        JZ 0x0041678e
004166e4  8b d6                    MOV EDX,ESI
004166e6  8b cf                    MOV ECX,EDI
004166e8  8b de                    MOV EBX,ESI
004166ea  e8 c1 19 ff ff           CALL 0x004080b0
004166ef  8b c8                    MOV ECX,EAX
004166f1  83 e9 40                 SUB ECX,0x40
004166f4  b8 25 49 92 24           MOV EAX,0x24924925
004166f9  f7 e1                    MUL ECX
004166fb  2b ca                    SUB ECX,EDX
004166fd  d1 e9                    SHR ECX,0x1
004166ff  03 ca                    ADD ECX,EDX
00416701  c1 e9 05                 SHR ECX,0x5
00416704  41                       INC ECX
00416705  66 89 4e 02              MOV word ptr [ESI + 0x2],CX
00416709  0f bf 03                 MOVSX EAX,word ptr [EBX]
0041670c  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00416710  48                       DEC EAX
00416711  3b c6                    CMP EAX,ESI
00416713  7c 37                    JL 0x0041674c
00416715  8d 0c 28                 LEA ECX,[EAX + EBP*0x1]
00416718  8b d0                    MOV EDX,EAX
0041671a  6b c9 38                 IMUL ECX,ECX,0x38
0041671d  6b d2 38                 IMUL EDX,EDX,0x38
00416720  2b c6                    SUB EAX,ESI
00416722  8d 54 1a 08              LEA EDX,[EDX + EBX*0x1 + 0x8]
00416726  8d 6c 19 08              LEA EBP,[ECX + EBX*0x1 + 0x8]
0041672a  40                       INC EAX
0041672b  eb 03                    JMP 0x00416730
0041672d  8d 49 00                 ; alignment pad
00416730  8b f2                    MOV ESI,EDX
00416732  8b fd                    MOV EDI,EBP
00416734  b9 0e 00 00 00           MOV ECX,0xe
00416739  83 ea 38                 SUB EDX,0x38
0041673c  83 ed 38                 SUB EBP,0x38
0041673f  48                       DEC EAX
00416740  f3 a5                    MOVSD.REP ES:EDI,ESI
00416742  75 ec                    JNZ 0x00416730
00416744  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00416748  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041674c  66 01 2b                 ADD word ptr [EBX],BP
0041674f  8b d6                    MOV EDX,ESI
00416751  6b d2 38                 IMUL EDX,EDX,0x38
00416754  8b cd                    MOV ECX,EBP
00416756  6b c9 38                 IMUL ECX,ECX,0x38
00416759  03 d3                    ADD EDX,EBX
0041675b  8d 7a 08                 LEA EDI,[EDX + 0x8]
0041675e  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00416762  8b d1                    MOV EDX,ECX
00416764  c1 e9 02                 SHR ECX,0x2
00416767  33 c0                    XOR EAX,EAX
00416769  f3 ab                    STOSD.REP ES:EDI
0041676b  8b ca                    MOV ECX,EDX
0041676d  83 e1 03                 AND ECX,0x3
00416770  f3 aa                    STOSB.REP ES:EDI
00416772  8d 04 2e                 LEA EAX,[ESI + EBP*0x1]
00416775  3b f0                    CMP ESI,EAX
00416777  7d 15                    JGE 0x0041678e
00416779  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041677d  83 c1 20                 ADD ECX,0x20
00416780  2b c6                    SUB EAX,ESI
00416782  c7 01 ff ff ff ff        MOV dword ptr [ECX],0xffffffff
00416788  83 c1 38                 ADD ECX,0x38
0041678b  48                       DEC EAX
0041678c  75 f4                    JNZ 0x00416782
0041678e  5f                       POP EDI
0041678f  5e                       POP ESI
00416790  5d                       POP EBP
00416791  8b c3                    MOV EAX,EBX
00416793  5b                       POP EBX
00416794  c3                       RET
