; flsall @ 0x0049f25f, 182 bytes
0049f25f  6a 14                    PUSH 0x14
0049f261  68 70 03 4c 00           PUSH 0x4c0370
0049f266  e8 35 48 00 00           CALL 0x004a3aa0
0049f26b  33 ff                    XOR EDI,EDI
0049f26d  89 7d e4                 MOV dword ptr [EBP + -0x1c],EDI
0049f270  89 7d dc                 MOV dword ptr [EBP + -0x24],EDI
0049f273  6a 01                    PUSH 0x1
0049f275  e8 f5 47 00 00           CALL 0x004a3a6f
0049f27a  59                       POP ECX
0049f27b  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
0049f27e  33 f6                    XOR ESI,ESI
0049f280  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
0049f283  3b 35 60 da 51 00        CMP ESI,dword ptr [0x0051da60]
0049f289  0f 8d 81 00 00 00        JGE 0x0049f310
0049f28f  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
0049f294  8b 04 b0                 MOV EAX,dword ptr [EAX + ESI*0x4]
0049f297  3b c7                    CMP EAX,EDI
0049f299  74 5c                    JZ 0x0049f2f7
0049f29b  f6 40 0c 83              TEST byte ptr [EAX + 0xc],0x83
0049f29f  74 56                    JZ 0x0049f2f7
0049f2a1  50                       PUSH EAX
0049f2a2  56                       PUSH ESI
0049f2a3  e8 d1 01 00 00           CALL 0x0049f479
0049f2a8  59                       POP ECX
0049f2a9  59                       POP ECX
0049f2aa  33 d2                    XOR EDX,EDX
0049f2ac  42                       INC EDX
0049f2ad  89 55 fc                 MOV dword ptr [EBP + -0x4],EDX
0049f2b0  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
0049f2b5  8b 04 b0                 MOV EAX,dword ptr [EAX + ESI*0x4]
0049f2b8  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0049f2bb  f6 c1 83                 TEST CL,0x83
0049f2be  74 2f                    JZ 0x0049f2ef
0049f2c0  39 55 08                 CMP dword ptr [EBP + 0x8],EDX
0049f2c3  75 11                    JNZ 0x0049f2d6
0049f2c5  50                       PUSH EAX
0049f2c6  e8 66 ff ff ff           CALL 0x0049f231
0049f2cb  59                       POP ECX
0049f2cc  83 f8 ff                 CMP EAX,-0x1
0049f2cf  74 1e                    JZ 0x0049f2ef
0049f2d1  ff 45 e4                 INC dword ptr [EBP + -0x1c]
0049f2d4  eb 19                    JMP 0x0049f2ef
0049f2d6  39 7d 08                 CMP dword ptr [EBP + 0x8],EDI
0049f2d9  75 14                    JNZ 0x0049f2ef
0049f2db  f6 c1 02                 TEST CL,0x2
0049f2de  74 0f                    JZ 0x0049f2ef
0049f2e0  50                       PUSH EAX
0049f2e1  e8 4b ff ff ff           CALL 0x0049f231
0049f2e6  59                       POP ECX
0049f2e7  83 f8 ff                 CMP EAX,-0x1
0049f2ea  75 03                    JNZ 0x0049f2ef
0049f2ec  09 45 dc                 OR dword ptr [EBP + -0x24],EAX
0049f2ef  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
0049f2f2  e8 08 00 00 00           CALL 0x0049f2ff
0049f2f7  46                       INC ESI
0049f2f8  eb 86                    JMP 0x0049f280
0049f310  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049f314  e8 12 00 00 00           CALL 0x0049f32b
0049f319  83 7d 08 01              CMP dword ptr [EBP + 0x8],0x1
0049f31d  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0049f320  74 03                    JZ 0x0049f325
0049f322  8b 45 dc                 MOV EAX,dword ptr [EBP + -0x24]
0049f325  e8 b1 47 00 00           CALL 0x004a3adb
0049f32a  c3                       RET
