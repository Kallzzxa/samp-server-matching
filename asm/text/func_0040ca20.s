; FUN_0040ca20 @ 0x0040ca20, 49 bytes
0040ca20  8b c2                    MOV EAX,EDX
0040ca22  e8 89 ef ff ff           CALL 0x0040b9b0
0040ca27  8b c8                    MOV ECX,EAX
0040ca29  8b c2                    MOV EAX,EDX
0040ca2b  e8 70 ef ff ff           CALL 0x0040b9a0
0040ca30  89 51 44                 MOV dword ptr [ECX + 0x44],EDX
0040ca33  83 fe 01                 CMP ESI,0x1
0040ca36  0f 95 c2                 SETNZ DL
0040ca39  fe ca                    DEC DL
0040ca3b  89 41 40                 MOV dword ptr [ECX + 0x40],EAX
0040ca3e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0040ca42  89 41 3c                 MOV dword ptr [ECX + 0x3c],EAX
0040ca45  89 71 48                 MOV dword ptr [ECX + 0x48],ESI
0040ca48  8b c1                    MOV EAX,ECX
0040ca4a  83 e2 64                 AND EDX,0x64
0040ca4d  88 51 05                 MOV byte ptr [ECX + 0x5],DL
0040ca50  c3                       RET
