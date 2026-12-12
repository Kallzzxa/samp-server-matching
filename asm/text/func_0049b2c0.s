; FUN_0049b2c0 @ 0x0049b2c0, 128 bytes
0049b2c0  55                       PUSH EBP
0049b2c1  8b ec                    MOV EBP,ESP
0049b2c3  83 ec 34                 SUB ESP,0x34
0049b2c6  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0049b2c9  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
0049b2cc  3b c1                    CMP EAX,ECX
0049b2ce  53                       PUSH EBX
0049b2cf  56                       PUSH ESI
0049b2d0  57                       PUSH EDI
0049b2d1  73 20                    JNC 0x0049b2f3
0049b2d3  68 c3 01 00 00           PUSH 0x1c3
0049b2d8  68 58 02 4c 00           PUSH 0x4c0258
0049b2dd  8d 4d cc                 LEA ECX,[EBP + -0x34]
0049b2e0  e8 7b fd ff ff           CALL 0x0049b060
0049b2e5  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049b2ea  8d 45 cc                 LEA EAX,[EBP + -0x34]
0049b2ed  50                       PUSH EAX
0049b2ee  e8 0d 70 00 00           CALL 0x004a2300
0049b2f3  2b c1                    SUB EAX,ECX
0049b2f5  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0049b2f8  60                       PUSHAD
0049b2f9  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
0049b2fc  33 d2                    XOR EDX,EDX
0049b2fe  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0049b301  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0049b304  8b 7d 18                 MOV EDI,dword ptr [EBP + 0x18]
0049b307  8b 04 96                 MOV EAX,dword ptr [ESI + EDX*0x4]
0049b30a  13 04 93                 ADC EAX,dword ptr [EBX + EDX*0x4]
0049b30d  89 04 97                 MOV dword ptr [EDI + EDX*0x4],EAX
0049b310  42                       INC EDX
0049b311  49                       DEC ECX
0049b312  75 f3                    JNZ 0x0049b307
0049b314  13 c9                    ADC ECX,ECX
0049b316  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
0049b319  0b db                    OR EBX,EBX
0049b31b  74 15                    JZ 0x0049b332
0049b31d  33 db                    XOR EBX,EBX
0049b31f  f7 d9                    NEG ECX
0049b321  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0049b324  8b 04 96                 MOV EAX,dword ptr [ESI + EDX*0x4]
0049b327  13 c3                    ADC EAX,EBX
0049b329  89 04 97                 MOV dword ptr [EDI + EDX*0x4],EAX
0049b32c  42                       INC EDX
0049b32d  49                       DEC ECX
0049b32e  75 f4                    JNZ 0x0049b324
0049b330  13 c9                    ADC ECX,ECX
0049b332  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0049b335  61                       POPAD
0049b336  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0049b339  5f                       POP EDI
0049b33a  5e                       POP ESI
0049b33b  5b                       POP EBX
0049b33c  8b e5                    MOV ESP,EBP
0049b33e  5d                       POP EBP
0049b33f  c3                       RET
