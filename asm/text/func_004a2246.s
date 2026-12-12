; _strtok @ 0x004a2246, 181 bytes
004a2246  55                       PUSH EBP
004a2247  8b ec                    MOV EBP,ESP
004a2249  83 ec 28                 SUB ESP,0x28
004a224c  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a2251  53                       PUSH EBX
004a2252  56                       PUSH ESI
004a2253  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a2256  57                       PUSH EDI
004a2257  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a225a  e8 1e 35 00 00           CALL 0x004a577d
004a225f  6a 08                    PUSH 0x8
004a2261  59                       POP ECX
004a2262  89 45 d8                 MOV dword ptr [EBP + -0x28],EAX
004a2265  33 c0                    XOR EAX,EAX
004a2267  8d 7d dc                 LEA EDI,[EBP + -0x24]
004a226a  6a 07                    PUSH 0x7
004a226c  f3 ab                    STOSD.REP ES:EDI
004a226e  5f                       POP EDI
004a226f  8a 16                    MOV DL,byte ptr [ESI]
004a2271  0f b6 ca                 MOVZX ECX,DL
004a2274  8b c1                    MOV EAX,ECX
004a2276  23 cf                    AND ECX,EDI
004a2278  b3 01                    MOV BL,0x1
004a227a  d2 e3                    SHL BL,CL
004a227c  c1 e8 03                 SHR EAX,0x3
004a227f  8d 44 05 dc              LEA EAX,[EBP + EAX*0x1 + -0x24]
004a2283  08 18                    OR byte ptr [EAX],BL
004a2285  46                       INC ESI
004a2286  84 d2                    TEST DL,DL
004a2288  75 e5                    JNZ 0x004a226f
004a228a  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004a228d  85 d2                    TEST EDX,EDX
004a228f  75 0d                    JNZ 0x004a229e
004a2291  8b 45 d8                 MOV EAX,dword ptr [EBP + -0x28]
004a2294  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
004a2297  eb 05                    JMP 0x004a229e
004a2299  84 c0                    TEST AL,AL
004a229b  74 1a                    JZ 0x004a22b7
004a229d  42                       INC EDX
004a229e  8a 02                    MOV AL,byte ptr [EDX]
004a22a0  0f b6 f0                 MOVZX ESI,AL
004a22a3  33 db                    XOR EBX,EBX
004a22a5  8b ce                    MOV ECX,ESI
004a22a7  23 cf                    AND ECX,EDI
004a22a9  43                       INC EBX
004a22aa  d3 e3                    SHL EBX,CL
004a22ac  c1 ee 03                 SHR ESI,0x3
004a22af  8a 4c 35 dc              MOV CL,byte ptr [EBP + ESI*0x1 + -0x24]
004a22b3  84 d9                    TEST CL,BL
004a22b5  75 e2                    JNZ 0x004a2299
004a22b7  8b da                    MOV EBX,EDX
004a22b9  eb 18                    JMP 0x004a22d3
004a22bb  0f b6 32                 MOVZX ESI,byte ptr [EDX]
004a22be  33 c0                    XOR EAX,EAX
004a22c0  8b ce                    MOV ECX,ESI
004a22c2  23 cf                    AND ECX,EDI
004a22c4  40                       INC EAX
004a22c5  d3 e0                    SHL EAX,CL
004a22c7  c1 ee 03                 SHR ESI,0x3
004a22ca  8a 4c 35 dc              MOV CL,byte ptr [EBP + ESI*0x1 + -0x24]
004a22ce  84 c1                    TEST CL,AL
004a22d0  75 08                    JNZ 0x004a22da
004a22d2  42                       INC EDX
004a22d3  80 3a 00                 CMP byte ptr [EDX],0x0
004a22d6  75 e3                    JNZ 0x004a22bb
004a22d8  eb 04                    JMP 0x004a22de
004a22da  c6 02 00                 MOV byte ptr [EDX],0x0
004a22dd  42                       INC EDX
004a22de  8b 45 d8                 MOV EAX,dword ptr [EBP + -0x28]
004a22e1  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a22e4  89 50 18                 MOV dword ptr [EAX + 0x18],EDX
004a22e7  8b c3                    MOV EAX,EBX
004a22e9  2b c2                    SUB EAX,EDX
004a22eb  f7 d8                    NEG EAX
004a22ed  5f                       POP EDI
004a22ee  1b c0                    SBB EAX,EAX
004a22f0  23 c3                    AND EAX,EBX
004a22f2  5e                       POP ESI
004a22f3  5b                       POP EBX
004a22f4  e8 44 7c 00 00           CALL 0x004a9f3d
004a22f9  c9                       LEAVE
004a22fa  c3                       RET
