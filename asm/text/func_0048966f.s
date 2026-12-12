; FUN_0048966f @ 0x0048966f, 96 bytes
0048966f  53                       PUSH EBX
00489670  56                       PUSH ESI
00489671  57                       PUSH EDI
00489672  8b ba 50 0d 03 00        MOV EDI,dword ptr [EDX + 0x30d50]
00489678  33 f6                    XOR ESI,ESI
0048967a  85 ff                    TEST EDI,EDI
0048967c  7c 42                    JL 0x004896c0
0048967e  8b ff                    MOV EDI,EDI
00489680  66 81 fe e8 03           CMP SI,0x3e8
00489685  73 34                    JNC 0x004896bb
00489687  0f b7 c6                 MOVZX EAX,SI
0048968a  8b 9c 82 e4 4d 02 00     MOV EBX,dword ptr [EDX + EAX*0x4 + 0x24de4]
00489691  85 db                    TEST EBX,EBX
00489693  74 26                    JZ 0x004896bb
00489695  8b 84 82 84 5d 02 00     MOV EAX,dword ptr [EDX + EAX*0x4 + 0x25d84]
0048969c  85 c0                    TEST EAX,EAX
0048969e  74 1b                    JZ 0x004896bb
004896a0  66 8b 98 22 30 00 00     MOV BX,word ptr [EAX + 0x3022]
004896a7  66 3b 59 64              CMP BX,word ptr [ECX + 0x64]
004896ab  75 0e                    JNZ 0x004896bb
004896ad  8a 80 95 2f 00 00        MOV AL,byte ptr [EAX + 0x2f95]
004896b3  3c 02                    CMP AL,0x2
004896b5  74 0f                    JZ 0x004896c6
004896b7  3c 03                    CMP AL,0x3
004896b9  74 0b                    JZ 0x004896c6
004896bb  46                       INC ESI
004896bc  3b f7                    CMP ESI,EDI
004896be  7e c0                    JLE 0x00489680
004896c0  5f                       POP EDI
004896c1  5e                       POP ESI
004896c2  33 c0                    XOR EAX,EAX
004896c4  5b                       POP EBX
004896c5  c3                       RET
004896c6  5f                       POP EDI
004896c7  5e                       POP ESI
004896c8  b8 01 00 00 00           MOV EAX,0x1
004896cd  5b                       POP EBX
004896ce  c3                       RET
