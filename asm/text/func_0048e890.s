; FUN_0048e890 @ 0x0048e890, 102 bytes
0048e890  53                       PUSH EBX
0048e891  56                       PUSH ESI
0048e892  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0048e896  8b 46 64                 MOV EAX,dword ptr [ESI + 0x64]
0048e899  85 c0                    TEST EAX,EAX
0048e89b  57                       PUSH EDI
0048e89c  75 0f                    JNZ 0x0048e8ad
0048e89e  56                       PUSH ESI
0048e89f  e8 3c f5 ff ff           CALL 0x0048dde0
0048e8a4  56                       PUSH ESI
0048e8a5  e8 e6 f4 ff ff           CALL 0x0048dd90
0048e8aa  83 c4 08                 ADD ESP,0x8
0048e8ad  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0048e8b0  8b 4e 50                 MOV ECX,dword ptr [ESI + 0x50]
0048e8b3  48                       DEC EAX
0048e8b4  bb 01 00 00 00           MOV EBX,0x1
0048e8b9  d3 e3                    SHL EBX,CL
0048e8bb  89 86 b8 76 03 00        MOV dword ptr [ESI + 0x376b8],EAX
0048e8c1  89 86 70 2e 03 00        MOV dword ptr [ESI + 0x32e70],EAX
0048e8c7  8d be 34 0d 03 00        LEA EDI,[ESI + 0x30d34]
0048e8cd  57                       PUSH EDI
0048e8ce  8d 86 6c 2a 03 00        LEA EAX,[ESI + 0x32a6c]
0048e8d4  e8 97 db ff ff           CALL 0x0048c470
0048e8d9  8b 4e 50                 MOV ECX,dword ptr [ESI + 0x50]
0048e8dc  bb 01 00 00 00           MOV EBX,0x1
0048e8e1  d3 e3                    SHL EBX,CL
0048e8e3  57                       PUSH EDI
0048e8e4  8d 86 b4 72 03 00        LEA EAX,[ESI + 0x372b4]
0048e8ea  e8 81 db ff ff           CALL 0x0048c470
0048e8ef  83 c4 08                 ADD ESP,0x8
0048e8f2  5f                       POP EDI
0048e8f3  5e                       POP ESI
0048e8f4  5b                       POP EBX
0048e8f5  c3                       RET
