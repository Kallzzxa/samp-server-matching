; FUN_0045c490 @ 0x0045c490, 131 bytes
0045c490  8a 44 24 14              MOV AL,byte ptr [ESP + 0x14]
0045c494  84 c0                    TEST AL,AL
0045c496  53                       PUSH EBX
0045c497  8b d9                    MOV EBX,ECX
0045c499  74 2e                    JZ 0x0045c4c9
0045c49b  8b 83 b8 00 00 00        MOV EAX,dword ptr [EBX + 0xb8]
0045c4a1  0b 83 bc 00 00 00        OR EAX,dword ptr [EBX + 0xbc]
0045c4a7  74 0c                    JZ 0x0045c4b5
0045c4a9  8d 4b 40                 LEA ECX,[EBX + 0x40]
0045c4ac  e8 ff ee ff ff           CALL 0x0045b3b0
0045c4b1  84 c0                    TEST AL,AL
0045c4b3  74 14                    JZ 0x0045c4c9
0045c4b5  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045c4b9  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045c4bd  89 8b b8 00 00 00        MOV dword ptr [EBX + 0xb8],ECX
0045c4c3  89 93 bc 00 00 00        MOV dword ptr [EBX + 0xbc],EDX
0045c4c9  8a 44 24 14              MOV AL,byte ptr [ESP + 0x14]
0045c4cd  84 c0                    TEST AL,AL
0045c4cf  74 31                    JZ 0x0045c502
0045c4d1  56                       PUSH ESI
0045c4d2  57                       PUSH EDI
0045c4d3  8d 8b 28 07 00 00        LEA ECX,[EBX + 0x728]
0045c4d9  e8 82 f8 ff ff           CALL 0x0045bd60
0045c4de  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0045c4e2  8b f8                    MOV EDI,EAX
0045c4e4  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0045c4e8  b9 10 00 00 00           MOV ECX,0x10
0045c4ed  8d 44 24 20              LEA EAX,[ESP + 0x20]
0045c4f1  f3 a5                    MOVSD.REP ES:EDI,ESI
0045c4f3  50                       PUSH EAX
0045c4f4  8d 4b 58                 LEA ECX,[EBX + 0x58]
0045c4f7  e8 a4 1d ff ff           CALL 0x0044e2a0
0045c4fc  5f                       POP EDI
0045c4fd  5e                       POP ESI
0045c4fe  5b                       POP EBX
0045c4ff  c2 14 00                 RET 0x14
0045c502  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0045c506  51                       PUSH ECX
0045c507  8d 4b 58                 LEA ECX,[EBX + 0x58]
0045c50a  e8 91 1d ff ff           CALL 0x0044e2a0
0045c50f  5b                       POP EBX
0045c510  c2 14 00                 RET 0x14
