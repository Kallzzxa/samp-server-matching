; FUN_00450650 @ 0x00450650, 120 bytes
00450650  56                       PUSH ESI
00450651  8b f1                    MOV ESI,ECX
00450653  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00450659  85 c0                    TEST EAX,EAX
0045065b  74 45                    JZ 0x004506a2
0045065d  57                       PUSH EDI
0045065e  33 ff                    XOR EDI,EDI
00450660  66 39 7e 08              CMP word ptr [ESI + 0x8],DI
00450664  76 3b                    JBE 0x004506a1
00450666  53                       PUSH EBX
00450667  0f b7 5c 24 1c           MOVZX EBX,word ptr [ESP + 0x1c]
0045066c  8d 64 24 00              LEA ESP,[ESP]
00450670  0f b7 44 24 18           MOVZX EAX,word ptr [ESP + 0x18]
00450675  dd 44 24 10              FLD double ptr [ESP + 0x10]
00450679  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
0045067f  53                       PUSH EBX
00450680  50                       PUSH EAX
00450681  0f b7 c7                 MOVZX EAX,DI
00450684  69 c0 b8 0c 00 00        IMUL EAX,EAX,0xcb8
0045068a  83 ec 08                 SUB ESP,0x8
0045068d  8d 4c 08 10              LEA ECX,[EAX + ECX*0x1 + 0x10]
00450691  dd 1c 24                 FSTP double ptr [ESP]
00450694  e8 e7 aa 00 00           CALL 0x0045b180
00450699  47                       INC EDI
0045069a  66 3b 7e 08              CMP DI,word ptr [ESI + 0x8]
0045069e  72 d0                    JC 0x00450670
004506a0  5b                       POP EBX
004506a1  5f                       POP EDI
004506a2  dd 44 24 08              FLD double ptr [ESP + 0x8]
004506a6  66 8b 54 24 10           MOV DX,word ptr [ESP + 0x10]
004506ab  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
004506b0  dd 9e 30 0c 00 00        FSTP double ptr [ESI + 0xc30]
004506b6  66 89 96 38 0c 00 00     MOV word ptr [ESI + 0xc38],DX
004506bd  66 89 86 3a 0c 00 00     MOV word ptr [ESI + 0xc3a],AX
004506c4  5e                       POP ESI
004506c5  c2 10 00                 RET 0x10
