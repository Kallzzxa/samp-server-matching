; FUN_004896d0 @ 0x004896d0, 106 bytes
004896d0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004896d5  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004896d8  85 d2                    TEST EDX,EDX
004896da  75 03                    JNZ 0x004896df
004896dc  33 c0                    XOR EAX,EAX
004896de  c3                       RET
004896df  55                       PUSH EBP
004896e0  56                       PUSH ESI
004896e1  57                       PUSH EDI
004896e2  8b ba 50 0d 03 00        MOV EDI,dword ptr [EDX + 0x30d50]
004896e8  33 f6                    XOR ESI,ESI
004896ea  85 ff                    TEST EDI,EDI
004896ec  7c 3d                    JL 0x0048972b
004896ee  8b ff                    MOV EDI,EDI
004896f0  66 81 fe e8 03           CMP SI,0x3e8
004896f5  73 2f                    JNC 0x00489726
004896f7  0f b7 c6                 MOVZX EAX,SI
004896fa  8b ac 82 e4 4d 02 00     MOV EBP,dword ptr [EDX + EAX*0x4 + 0x24de4]
00489701  85 ed                    TEST EBP,EBP
00489703  74 21                    JZ 0x00489726
00489705  8b 84 82 84 5d 02 00     MOV EAX,dword ptr [EDX + EAX*0x4 + 0x25d84]
0048970c  85 c0                    TEST EAX,EAX
0048970e  74 16                    JZ 0x00489726
00489710  66 8b a8 22 30 00 00     MOV BP,word ptr [EAX + 0x3022]
00489717  66 3b 69 64              CMP BP,word ptr [ECX + 0x64]
0048971b  75 09                    JNZ 0x00489726
0048971d  80 b8 95 2f 00 00 02     CMP byte ptr [EAX + 0x2f95],0x2
00489724  74 0b                    JZ 0x00489731
00489726  46                       INC ESI
00489727  3b f7                    CMP ESI,EDI
00489729  7e c5                    JLE 0x004896f0
0048972b  5f                       POP EDI
0048972c  5e                       POP ESI
0048972d  33 c0                    XOR EAX,EAX
0048972f  5d                       POP EBP
00489730  c3                       RET
00489731  5f                       POP EDI
00489732  5e                       POP ESI
00489733  b8 01 00 00 00           MOV EAX,0x1
00489738  5d                       POP EBP
00489739  c3                       RET
