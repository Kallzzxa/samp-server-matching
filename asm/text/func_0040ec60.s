; FUN_0040ec60 @ 0x0040ec60, 36 bytes
0040ec60  8b 51 38                 MOV EDX,dword ptr [ECX + 0x38]
0040ec63  3b f2                    CMP ESI,EDX
0040ec65  8b 41 3c                 MOV EAX,dword ptr [ECX + 0x3c]
0040ec68  7f 0e                    JG 0x0040ec78
0040ec6a  57                       PUSH EDI
0040ec6b  8d 3c 30                 LEA EDI,[EAX + ESI*0x1]
0040ec6e  2b d6                    SUB EDX,ESI
0040ec70  89 79 3c                 MOV dword ptr [ECX + 0x3c],EDI
0040ec73  89 51 38                 MOV dword ptr [ECX + 0x38],EDX
0040ec76  5f                       POP EDI
0040ec77  c3                       RET
0040ec78  8b 51 48                 MOV EDX,dword ptr [ECX + 0x48]
0040ec7b  8d 42 01                 LEA EAX,[EDX + 0x1]
0040ec7e  03 d6                    ADD EDX,ESI
0040ec80  89 51 48                 MOV dword ptr [ECX + 0x48],EDX
0040ec83  c3                       RET
