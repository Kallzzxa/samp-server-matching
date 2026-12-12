; FUN_0048ad10 @ 0x0048ad10, 44 bytes
0048ad10  57                       PUSH EDI
0048ad11  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0048ad15  33 c9                    XOR ECX,ECX
0048ad17  85 ff                    TEST EDI,EDI
0048ad19  76 1f                    JBE 0x0048ad3a
0048ad1b  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0048ad1f  56                       PUSH ESI
0048ad20  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0048ad24  8b 04 8a                 MOV EAX,dword ptr [EDX + ECX*0x4]
0048ad27  3b c6                    CMP EAX,ESI
0048ad29  77 04                    JA 0x0048ad2f
0048ad2b  33 c0                    XOR EAX,EAX
0048ad2d  eb 02                    JMP 0x0048ad31
0048ad2f  2b c6                    SUB EAX,ESI
0048ad31  89 04 8a                 MOV dword ptr [EDX + ECX*0x4],EAX
0048ad34  41                       INC ECX
0048ad35  3b cf                    CMP ECX,EDI
0048ad37  72 eb                    JC 0x0048ad24
0048ad39  5e                       POP ESI
0048ad3a  5f                       POP EDI
0048ad3b  c3                       RET
