; FUN_0040e950 @ 0x0040e950, 268 bytes
0040e950  8b 06                    MOV EAX,dword ptr [ESI]
0040e952  f6 40 0c 02              TEST byte ptr [EAX + 0xc],0x2
0040e956  55                       PUSH EBP
0040e957  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0040e95b  0f 85 f9 00 00 00        JNZ 0x0040ea5a
0040e961  8d 4e 60                 LEA ECX,[ESI + 0x60]
0040e964  33 d2                    XOR EDX,EDX
0040e966  8b c1                    MOV EAX,ECX
0040e968  57                       PUSH EDI
0040e969  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0040e970  8b 78 10                 MOV EDI,dword ptr [EAX + 0x10]
0040e973  85 ff                    TEST EDI,EDI
0040e975  0f 84 bb 00 00 00        JZ 0x0040ea36
0040e97b  42                       INC EDX
0040e97c  83 c0 18                 ADD EAX,0x18
0040e97f  83 fa 0a                 CMP EDX,0xa
0040e982  7c ec                    JL 0x0040e970
0040e984  8b 79 14                 MOV EDI,dword ptr [ECX + 0x14]
0040e987  b8 ff ff ff 7f           MOV EAX,0x7fffffff
0040e98c  83 ca ff                 OR EDX,0xffffffff
0040e98f  3b f8                    CMP EDI,EAX
0040e991  7d 04                    JGE 0x0040e997
0040e993  33 d2                    XOR EDX,EDX
0040e995  8b c7                    MOV EAX,EDI
0040e997  8b 79 2c                 MOV EDI,dword ptr [ECX + 0x2c]
0040e99a  83 c1 18                 ADD ECX,0x18
0040e99d  3b f8                    CMP EDI,EAX
0040e99f  7d 07                    JGE 0x0040e9a8
0040e9a1  ba 01 00 00 00           MOV EDX,0x1
0040e9a6  8b c7                    MOV EAX,EDI
0040e9a8  8b 79 2c                 MOV EDI,dword ptr [ECX + 0x2c]
0040e9ab  83 c1 18                 ADD ECX,0x18
0040e9ae  3b f8                    CMP EDI,EAX
0040e9b0  7d 07                    JGE 0x0040e9b9
0040e9b2  ba 02 00 00 00           MOV EDX,0x2
0040e9b7  8b c7                    MOV EAX,EDI
0040e9b9  8b 79 2c                 MOV EDI,dword ptr [ECX + 0x2c]
0040e9bc  83 c1 18                 ADD ECX,0x18
0040e9bf  3b f8                    CMP EDI,EAX
0040e9c1  7d 07                    JGE 0x0040e9ca
0040e9c3  ba 03 00 00 00           MOV EDX,0x3
0040e9c8  8b c7                    MOV EAX,EDI
0040e9ca  8b 79 2c                 MOV EDI,dword ptr [ECX + 0x2c]
0040e9cd  83 c1 18                 ADD ECX,0x18
0040e9d0  3b f8                    CMP EDI,EAX
0040e9d2  7d 07                    JGE 0x0040e9db
0040e9d4  ba 04 00 00 00           MOV EDX,0x4
0040e9d9  8b c7                    MOV EAX,EDI
0040e9db  8b 79 2c                 MOV EDI,dword ptr [ECX + 0x2c]
0040e9de  83 c1 18                 ADD ECX,0x18
0040e9e1  3b f8                    CMP EDI,EAX
0040e9e3  7d 07                    JGE 0x0040e9ec
0040e9e5  ba 05 00 00 00           MOV EDX,0x5
0040e9ea  8b c7                    MOV EAX,EDI
0040e9ec  8b 79 2c                 MOV EDI,dword ptr [ECX + 0x2c]
0040e9ef  83 c1 18                 ADD ECX,0x18
0040e9f2  3b f8                    CMP EDI,EAX
0040e9f4  7d 07                    JGE 0x0040e9fd
0040e9f6  ba 06 00 00 00           MOV EDX,0x6
0040e9fb  8b c7                    MOV EAX,EDI
0040e9fd  8b 79 2c                 MOV EDI,dword ptr [ECX + 0x2c]
0040ea00  83 c1 18                 ADD ECX,0x18
0040ea03  3b f8                    CMP EDI,EAX
0040ea05  7d 07                    JGE 0x0040ea0e
0040ea07  ba 07 00 00 00           MOV EDX,0x7
0040ea0c  8b c7                    MOV EAX,EDI
0040ea0e  8b 79 2c                 MOV EDI,dword ptr [ECX + 0x2c]
0040ea11  83 c1 18                 ADD ECX,0x18
0040ea14  3b f8                    CMP EDI,EAX
0040ea16  7d 07                    JGE 0x0040ea1f
0040ea18  ba 08 00 00 00           MOV EDX,0x8
0040ea1d  8b c7                    MOV EAX,EDI
0040ea1f  39 41 2c                 CMP dword ptr [ECX + 0x2c],EAX
0040ea22  7d 07                    JGE 0x0040ea2b
0040ea24  ba 09 00 00 00           MOV EDX,0x9
0040ea29  eb 04                    JMP 0x0040ea2f
0040ea2b  85 d2                    TEST EDX,EDX
0040ea2d  7c 2a                    JL 0x0040ea59
0040ea2f  8d 44 52 0c              LEA EAX,[EDX + EDX*0x2 + 0xc]
0040ea33  8d 04 c6                 LEA EAX,[ESI + EAX*0x8]
0040ea36  8b 4e 54                 MOV ECX,dword ptr [ESI + 0x54]
0040ea39  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0040ea3d  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0040ea40  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040ea44  c6 40 08 00              MOV byte ptr [EAX + 0x8],0x0
0040ea48  89 68 10                 MOV dword ptr [EAX + 0x10],EBP
0040ea4b  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0040ea4e  89 10                    MOV dword ptr [EAX],EDX
0040ea50  8b 56 58                 MOV EDX,dword ptr [ESI + 0x58]
0040ea53  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
0040ea56  ff 46 58                 INC dword ptr [ESI + 0x58]
0040ea59  5f                       POP EDI
0040ea5a  5d                       POP EBP
0040ea5b  c3                       RET
