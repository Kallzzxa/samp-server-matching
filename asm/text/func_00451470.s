; FUN_00451470 @ 0x00451470, 41 bytes
00451470  56                       PUSH ESI
00451471  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00451475  33 d2                    XOR EDX,EDX
00451477  57                       PUSH EDI
00451478  33 c9                    XOR ECX,ECX
0045147a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00451480  8b 04 8e                 MOV EAX,dword ptr [ESI + ECX*0x4]
00451483  8d 3c 00                 LEA EDI,[EAX + EAX*0x1]
00451486  0b fa                    OR EDI,EDX
00451488  c1 e8 1f                 SHR EAX,0x1f
0045148b  89 3c 8e                 MOV dword ptr [ESI + ECX*0x4],EDI
0045148e  41                       INC ECX
0045148f  83 f9 10                 CMP ECX,0x10
00451492  8b d0                    MOV EDX,EAX
00451494  72 ea                    JC 0x00451480
00451496  5f                       POP EDI
00451497  5e                       POP ESI
00451498  c3                       RET
