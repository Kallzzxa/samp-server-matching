; FUN_004682d0 @ 0x004682d0, 143 bytes
004682d0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004682d4  56                       PUSH ESI
004682d5  8b c2                    MOV EAX,EDX
004682d7  57                       PUSH EDI
004682d8  8b f9                    MOV EDI,ECX
004682da  8d 70 01                 LEA ESI,[EAX + 0x1]
004682dd  8d 49 00                 LEA ECX,[ECX]
004682e0  8a 08                    MOV CL,byte ptr [EAX]
004682e2  40                       INC EAX
004682e3  84 c9                    TEST CL,CL
004682e5  75 f9                    JNZ 0x004682e0
004682e7  2b c6                    SUB EAX,ESI
004682e9  8b f0                    MOV ESI,EAX
004682eb  8b 87 13 72 00 00        MOV EAX,dword ptr [EDI + 0x7213]
004682f1  52                       PUSH EDX
004682f2  50                       PUSH EAX
004682f3  e8 88 09 00 00           CALL 0x00468c80
004682f8  83 c4 08                 ADD ESP,0x8
004682fb  85 c0                    TEST EAX,EAX
004682fd  74 36                    JZ 0x00468335
004682ff  8d 74 30 01              LEA ESI,[EAX + ESI*0x1 + 0x1]
00468303  6a 0a                    PUSH 0xa
00468305  56                       PUSH ESI
00468306  e8 b5 75 03 00           CALL 0x0049f8c0
0046830b  83 c4 08                 ADD ESP,0x8
0046830e  85 c0                    TEST EAX,EAX
00468310  75 19                    JNZ 0x0046832b
00468312  8b 97 13 72 00 00        MOV EDX,dword ptr [EDI + 0x7213]
00468318  8b c2                    MOV EAX,EDX
0046831a  8d 78 01                 LEA EDI,[EAX + 0x1]
0046831d  8d 49 00                 LEA ECX,[ECX]
00468320  8a 08                    MOV CL,byte ptr [EAX]
00468322  40                       INC EAX
00468323  84 c9                    TEST CL,CL
00468325  75 f9                    JNZ 0x00468320
00468327  2b c7                    SUB EAX,EDI
00468329  03 c2                    ADD EAX,EDX
0046832b  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046832f  2b c6                    SUB EAX,ESI
00468331  3b c8                    CMP ECX,EAX
00468333  7d 07                    JGE 0x0046833c
00468335  5f                       POP EDI
00468336  32 c0                    XOR AL,AL
00468338  5e                       POP ESI
00468339  c2 0c 00                 RET 0xc
0046833c  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00468340  53                       PUSH EBX
00468341  8b c8                    MOV ECX,EAX
00468343  8b d9                    MOV EBX,ECX
00468345  c1 e9 02                 SHR ECX,0x2
00468348  8b fa                    MOV EDI,EDX
0046834a  f3 a5                    MOVSD.REP ES:EDI,ESI
0046834c  8b cb                    MOV ECX,EBX
0046834e  83 e1 03                 AND ECX,0x3
00468351  f3 a4                    MOVSB.REP ES:EDI,ESI
00468353  5b                       POP EBX
00468354  5f                       POP EDI
00468355  c6 04 10 00              MOV byte ptr [EAX + EDX*0x1],0x0
00468359  b0 01                    MOV AL,0x1
0046835b  5e                       POP ESI
0046835c  c2 0c 00                 RET 0xc
