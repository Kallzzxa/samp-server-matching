; FUN_0044e8e0 @ 0x0044e8e0, 48 bytes
0044e8e0  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0044e8e4  48                       DEC EAX
0044e8e5  78 26                    JS 0x0044e90d
0044e8e7  53                       PUSH EBX
0044e8e8  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0044e8ec  55                       PUSH EBP
0044e8ed  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0044e8f1  56                       PUSH ESI
0044e8f2  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0044e8f6  57                       PUSH EDI
0044e8f7  8d 78 01                 LEA EDI,[EAX + 0x1]
0044e8fa  8d 9b 00 00 00 00        LEA EBX,[EBX]
0044e900  8b ce                    MOV ECX,ESI
0044e902  ff d3                    CALL EBX
0044e904  03 f5                    ADD ESI,EBP
0044e906  4f                       DEC EDI
0044e907  75 f7                    JNZ 0x0044e900
0044e909  5f                       POP EDI
0044e90a  5e                       POP ESI
0044e90b  5d                       POP EBP
0044e90c  5b                       POP EBX
0044e90d  c2 10 00                 RET 0x10
