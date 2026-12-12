; FUN_0045b4d0 @ 0x0045b4d0, 43 bytes
0045b4d0  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045b4d3  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0045b4d6  56                       PUSH ESI
0045b4d7  57                       PUSH EDI
0045b4d8  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0045b4dc  8d 34 38                 LEA ESI,[EAX + EDI*0x1]
0045b4df  3b f2                    CMP ESI,EDX
0045b4e1  72 0e                    JC 0x0045b4f1
0045b4e3  8b 09                    MOV ECX,dword ptr [ECX]
0045b4e5  2b c2                    SUB EAX,EDX
0045b4e7  03 c7                    ADD EAX,EDI
0045b4e9  5f                       POP EDI
0045b4ea  8d 04 c1                 LEA EAX,[ECX + EAX*0x8]
0045b4ed  5e                       POP ESI
0045b4ee  c2 04 00                 RET 0x4
0045b4f1  8b 11                    MOV EDX,dword ptr [ECX]
0045b4f3  5f                       POP EDI
0045b4f4  8d 04 f2                 LEA EAX,[EDX + ESI*0x8]
0045b4f7  5e                       POP ESI
0045b4f8  c2 04 00                 RET 0x4
