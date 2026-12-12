; FUN_0040c470 @ 0x0040c470, 109 bytes
0040c470  56                       PUSH ESI
0040c471  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040c475  85 f6                    TEST ESI,ESI
0040c477  74 3b                    JZ 0x0040c4b4
0040c479  8a 46 09                 MOV AL,byte ptr [ESI + 0x9]
0040c47c  84 c0                    TEST AL,AL
0040c47e  74 34                    JZ 0x0040c4b4
0040c480  8b 01                    MOV EAX,dword ptr [ECX]
0040c482  53                       PUSH EBX
0040c483  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0040c486  55                       PUSH EBP
0040c487  33 d2                    XOR EDX,EDX
0040c489  85 c0                    TEST EAX,EAX
0040c48b  57                       PUSH EDI
0040c48c  7e 1a                    JLE 0x0040c4a8
0040c48e  8d 79 04                 LEA EDI,[ECX + 0x4]
0040c491  8b f7                    MOV ESI,EDI
0040c493  8b 2e                    MOV EBP,dword ptr [ESI]
0040c495  39 5d 04                 CMP dword ptr [EBP + 0x4],EBX
0040c498  77 1c                    JA 0x0040c4b6
0040c49a  8b 29                    MOV EBP,dword ptr [ECX]
0040c49c  42                       INC EDX
0040c49d  83 c6 04                 ADD ESI,0x4
0040c4a0  3b d5                    CMP EDX,EBP
0040c4a2  7c ef                    JL 0x0040c493
0040c4a4  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0040c4a8  89 74 81 04              MOV dword ptr [ECX + EAX*0x4 + 0x4],ESI
0040c4ac  8b 01                    MOV EAX,dword ptr [ECX]
0040c4ae  5f                       POP EDI
0040c4af  40                       INC EAX
0040c4b0  5d                       POP EBP
0040c4b1  89 01                    MOV dword ptr [ECX],EAX
0040c4b3  5b                       POP EBX
0040c4b4  5e                       POP ESI
0040c4b5  c3                       RET
0040c4b6  3b c2                    CMP EAX,EDX
0040c4b8  7e 11                    JLE 0x0040c4cb
0040c4ba  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040c4c0  8b 34 81                 MOV ESI,dword ptr [ECX + EAX*0x4]
0040c4c3  89 34 87                 MOV dword ptr [EDI + EAX*0x4],ESI
0040c4c6  48                       DEC EAX
0040c4c7  3b c2                    CMP EAX,EDX
0040c4c9  7f f5                    JG 0x0040c4c0
0040c4cb  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040c4cf  5f                       POP EDI
0040c4d0  89 44 91 04              MOV dword ptr [ECX + EDX*0x4 + 0x4],EAX
0040c4d4  8b 01                    MOV EAX,dword ptr [ECX]
0040c4d6  5d                       POP EBP
0040c4d7  40                       INC EAX
0040c4d8  5b                       POP EBX
0040c4d9  89 01                    MOV dword ptr [ECX],EAX
0040c4db  5e                       POP ESI
0040c4dc  c3                       RET
