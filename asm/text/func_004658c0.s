; FUN_004658c0 @ 0x004658c0, 157 bytes
004658c0  56                       PUSH ESI
004658c1  33 f6                    XOR ESI,ESI
004658c3  8d 81 04 40 01 00        LEA EAX,[ECX + 0x14004]
004658c9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004658d0  8b 50 fc                 MOV EDX,dword ptr [EAX + -0x4]
004658d3  85 d2                    TEST EDX,EDX
004658d5  74 2e                    JZ 0x00465905
004658d7  83 38 00                 CMP dword ptr [EAX],0x0
004658da  74 1e                    JZ 0x004658fa
004658dc  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004658df  85 d2                    TEST EDX,EDX
004658e1  74 1a                    JZ 0x004658fd
004658e3  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004658e6  85 d2                    TEST EDX,EDX
004658e8  74 18                    JZ 0x00465902
004658ea  83 c6 04                 ADD ESI,0x4
004658ed  83 c0 10                 ADD EAX,0x10
004658f0  81 fe 00 10 00 00        CMP ESI,0x1000
004658f6  7c d8                    JL 0x004658d0
004658f8  eb 0b                    JMP 0x00465905
004658fa  46                       INC ESI
004658fb  eb 08                    JMP 0x00465905
004658fd  83 c6 02                 ADD ESI,0x2
00465900  eb 03                    JMP 0x00465905
00465902  83 c6 03                 ADD ESI,0x3
00465905  81 fe 00 10 00 00        CMP ESI,0x1000
0046590b  75 07                    JNZ 0x00465914
0046590d  83 c8 ff                 OR EAX,0xffffffff
00465910  5e                       POP ESI
00465911  c2 18 00                 RET 0x18
00465914  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00465918  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0046591b  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
0046591e  89 10                    MOV dword ptr [EAX],EDX
00465920  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00465924  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00465927  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046592b  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
0046592e  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00465932  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
00465935  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00465939  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
0046593c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00465940  c7 84 b1 00 40 01 00 01 00 00 00 MOV dword ptr [ECX + ESI*0x4 + 0x14000],0x1
0046594b  89 84 b1 00 80 01 00     MOV dword ptr [ECX + ESI*0x4 + 0x18000],EAX
00465952  e8 19 ff ff ff           CALL 0x00465870
00465957  8b c6                    MOV EAX,ESI
00465959  5e                       POP ESI
0046595a  c2 18 00                 RET 0x18
