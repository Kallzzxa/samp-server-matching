; FUN_00409e90 @ 0x00409e90, 153 bytes
00409e90  56                       PUSH ESI
00409e91  8b f1                    MOV ESI,ECX
00409e93  85 f6                    TEST ESI,ESI
00409e95  57                       PUSH EDI
00409e96  8b f8                    MOV EDI,EAX
00409e98  0f 84 7e 00 00 00        JZ 0x00409f1c
00409e9e  3b 3e                    CMP EDI,dword ptr [ESI]
00409ea0  77 7a                    JA 0x00409f1c
00409ea2  85 ff                    TEST EDI,EDI
00409ea4  74 76                    JZ 0x00409f1c
00409ea6  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00409ea9  4f                       DEC EDI
00409eaa  85 c0                    TEST EAX,EAX
00409eac  74 1c                    JZ 0x00409eca
00409eae  8b ff                    MOV EDI,EDI
00409eb0  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00409eb3  8b c7                    MOV EAX,EDI
00409eb5  33 d2                    XOR EDX,EDX
00409eb7  f7 f1                    DIV ECX
00409eb9  8b 74 86 0c              MOV ESI,dword ptr [ESI + EAX*0x4 + 0xc]
00409ebd  85 f6                    TEST ESI,ESI
00409ebf  8b fa                    MOV EDI,EDX
00409ec1  74 59                    JZ 0x00409f1c
00409ec3  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00409ec6  85 c0                    TEST EAX,EAX
00409ec8  75 e6                    JNZ 0x00409eb0
00409eca  81 3e a0 0f 00 00        CMP dword ptr [ESI],0xfa0
00409ed0  77 1e                    JA 0x00409ef0
00409ed2  8b cf                    MOV ECX,EDI
00409ed4  83 e1 07                 AND ECX,0x7
00409ed7  b8 01 00 00 00           MOV EAX,0x1
00409edc  d3 e0                    SHL EAX,CL
00409ede  c1 ef 03                 SHR EDI,0x3
00409ee1  8a 4c 37 0c              MOV CL,byte ptr [EDI + ESI*0x1 + 0xc]
00409ee5  5f                       POP EDI
00409ee6  22 c1                    AND AL,CL
00409ee8  f6 d8                    NEG AL
00409eea  5e                       POP ESI
00409eeb  1b c0                    SBB EAX,EAX
00409eed  f7 d8                    NEG EAX
00409eef  c3                       RET
00409ef0  33 d2                    XOR EDX,EDX
00409ef2  8b c7                    MOV EAX,EDI
00409ef4  b9 7d 00 00 00           MOV ECX,0x7d
00409ef9  f7 f1                    DIV ECX
00409efb  47                       INC EDI
00409efc  8b 44 96 0c              MOV EAX,dword ptr [ESI + EDX*0x4 + 0xc]
00409f00  85 c0                    TEST EAX,EAX
00409f02  74 18                    JZ 0x00409f1c
00409f04  3b c7                    CMP EAX,EDI
00409f06  74 19                    JZ 0x00409f21
00409f08  8d 42 01                 LEA EAX,[EDX + 0x1]
00409f0b  33 d2                    XOR EDX,EDX
00409f0d  b9 7d 00 00 00           MOV ECX,0x7d
00409f12  f7 f1                    DIV ECX
00409f14  8b 44 96 0c              MOV EAX,dword ptr [ESI + EDX*0x4 + 0xc]
00409f18  85 c0                    TEST EAX,EAX
00409f1a  75 e8                    JNZ 0x00409f04
00409f1c  5f                       POP EDI
00409f1d  33 c0                    XOR EAX,EAX
00409f1f  5e                       POP ESI
00409f20  c3                       RET
00409f21  5f                       POP EDI
00409f22  b8 01 00 00 00           MOV EAX,0x1
00409f27  5e                       POP ESI
00409f28  c3                       RET
