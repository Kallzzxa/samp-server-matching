; FUN_00401590 @ 0x00401590, 95 bytes
00401590  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00401594  8b 08                    MOV ECX,dword ptr [EAX]
00401596  8b 41 28                 MOV EAX,dword ptr [ECX + 0x28]
00401599  56                       PUSH ESI
0040159a  8b 71 24                 MOV ESI,dword ptr [ECX + 0x24]
0040159d  2b c6                    SUB EAX,ESI
0040159f  57                       PUSH EDI
004015a0  0f bf 79 0a              MOVSX EDI,word ptr [ECX + 0xa]
004015a4  99                       CDQ
004015a5  f7 ff                    IDIV EDI
004015a7  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004015ab  3b f8                    CMP EDI,EAX
004015ad  7c 08                    JL 0x004015b7
004015af  5f                       POP EDI
004015b0  b8 14 00 00 00           MOV EAX,0x14
004015b5  5e                       POP ESI
004015b6  c3                       RET
004015b7  66 8b 51 0a              MOV DX,word ptr [ECX + 0xa]
004015bb  0f bf c2                 MOVSX EAX,DX
004015be  0f af c7                 IMUL EAX,EDI
004015c1  03 c6                    ADD EAX,ESI
004015c3  03 c1                    ADD EAX,ECX
004015c5  66 83 fa 08              CMP DX,0x8
004015c9  75 07                    JNZ 0x004015d2
004015cb  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004015ce  03 c1                    ADD EAX,ECX
004015d0  eb 03                    JMP 0x004015d5
004015d2  83 c0 04                 ADD EAX,0x4
004015d5  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004015d9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004015e0  8a 08                    MOV CL,byte ptr [EAX]
004015e2  40                       INC EAX
004015e3  88 0a                    MOV byte ptr [EDX],CL
004015e5  42                       INC EDX
004015e6  84 c9                    TEST CL,CL
004015e8  75 f6                    JNZ 0x004015e0
004015ea  5f                       POP EDI
004015eb  33 c0                    XOR EAX,EAX
004015ed  5e                       POP ESI
004015ee  c3                       RET
