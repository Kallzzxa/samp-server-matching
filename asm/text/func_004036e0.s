; FUN_004036e0 @ 0x004036e0, 120 bytes
004036e0  83 ec 20                 SUB ESP,0x20
004036e3  53                       PUSH EBX
004036e4  56                       PUSH ESI
004036e5  57                       PUSH EDI
004036e6  33 c0                    XOR EAX,EAX
004036e8  6a f5                    PUSH -0xb
004036ea  66 89 44 24 10           MOV word ptr [ESP + 0x10],AX
004036ef  66 89 44 24 12           MOV word ptr [ESP + 0x12],AX
004036f4  ff 15 08 20 4b 00        CALL dword ptr [0x004b2008]
004036fa  68 38 be 4e 00           PUSH 0x4ebe38
004036ff  8b f0                    MOV ESI,EAX
00403701  e8 2e bc 09 00           CALL 0x0049f334
00403706  83 c4 04                 ADD ESP,0x4
00403709  8d 44 24 14              LEA EAX,[ESP + 0x14]
0040370d  50                       PUSH EAX
0040370e  56                       PUSH ESI
0040370f  ff 15 18 20 4b 00        CALL dword ptr [0x004b2018]
00403715  0f bf 7c 24 16           MOVSX EDI,word ptr [ESP + 0x16]
0040371a  0f bf 4c 24 14           MOVSX ECX,word ptr [ESP + 0x14]
0040371f  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00403723  0f af f9                 IMUL EDI,ECX
00403726  8d 54 24 10              LEA EDX,[ESP + 0x10]
0040372a  52                       PUSH EDX
0040372b  53                       PUSH EBX
0040372c  57                       PUSH EDI
0040372d  6a 20                    PUSH 0x20
0040372f  56                       PUSH ESI
00403730  ff 15 14 20 4b 00        CALL dword ptr [0x004b2014]
00403736  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0040373a  8d 44 24 10              LEA EAX,[ESP + 0x10]
0040373e  50                       PUSH EAX
0040373f  53                       PUSH EBX
00403740  57                       PUSH EDI
00403741  51                       PUSH ECX
00403742  56                       PUSH ESI
00403743  ff 15 10 20 4b 00        CALL dword ptr [0x004b2010]
00403749  53                       PUSH EBX
0040374a  56                       PUSH ESI
0040374b  ff 15 0c 20 4b 00        CALL dword ptr [0x004b200c]
00403751  5f                       POP EDI
00403752  5e                       POP ESI
00403753  5b                       POP EBX
00403754  83 c4 20                 ADD ESP,0x20
00403757  c3                       RET
