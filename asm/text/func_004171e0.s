; FUN_004171e0 @ 0x004171e0, 109 bytes
004171e0  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004171e4  53                       PUSH EBX
004171e5  55                       PUSH EBP
004171e6  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
004171ea  56                       PUSH ESI
004171eb  57                       PUSH EDI
004171ec  8b f0                    MOV ESI,EAX
004171ee  e8 cd 94 ff ff           CALL 0x004106c0
004171f3  8b f8                    MOV EDI,EAX
004171f5  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004171f9  3b 28                    CMP EBP,dword ptr [EAX]
004171fb  8b da                    MOV EBX,EDX
004171fd  f7 d7                    NOT EDI
004171ff  f7 d3                    NOT EBX
00417201  7d 39                    JGE 0x0041723c
00417203  8d 74 ad 00              LEA ESI,[EBP + EBP*0x4]
00417207  c1 e6 02                 SHL ESI,0x2
0041720a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00417210  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00417214  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00417217  8b 04 16                 MOV EAX,dword ptr [ESI + EDX*0x1]
0041721a  50                       PUSH EAX
0041721b  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041721f  50                       PUSH EAX
00417220  e8 bb fe ff ff           CALL 0x004170e0
00417225  83 c4 08                 ADD ESP,0x8
00417228  23 c7                    AND EAX,EDI
0041722a  23 d3                    AND EDX,EBX
0041722c  45                       INC EBP
0041722d  83 c6 14                 ADD ESI,0x14
00417230  0b c2                    OR EAX,EDX
00417232  75 0f                    JNZ 0x00417243
00417234  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00417238  3b 29                    CMP EBP,dword ptr [ECX]
0041723a  7c d4                    JL 0x00417210
0041723c  5f                       POP EDI
0041723d  5e                       POP ESI
0041723e  5d                       POP EBP
0041723f  33 c0                    XOR EAX,EAX
00417241  5b                       POP EBX
00417242  c3                       RET
00417243  5f                       POP EDI
00417244  5e                       POP ESI
00417245  5d                       POP EBP
00417246  b8 01 00 00 00           MOV EAX,0x1
0041724b  5b                       POP EBX
0041724c  c3                       RET
