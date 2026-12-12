; FUN_0041ff10 @ 0x0041ff10, 88 bytes
0041ff10  85 d2                    TEST EDX,EDX
0041ff12  8b 01                    MOV EAX,dword ptr [ECX]
0041ff14  74 19                    JZ 0x0041ff2f
0041ff16  8b 90 e4 01 00 00        MOV EDX,dword ptr [EAX + 0x1e4]
0041ff1c  85 d2                    TEST EDX,EDX
0041ff1e  7f 25                    JG 0x0041ff45
0041ff20  7c 0a                    JL 0x0041ff2c
0041ff22  8b 90 e0 01 00 00        MOV EDX,dword ptr [EAX + 0x1e0]
0041ff28  85 d2                    TEST EDX,EDX
0041ff2a  77 19                    JA 0x0041ff45
0041ff2c  33 c0                    XOR EAX,EAX
0041ff2e  c3                       RET
0041ff2f  8b 91 cc 00 00 00        MOV EDX,dword ptr [ECX + 0xcc]
0041ff35  85 d2                    TEST EDX,EDX
0041ff37  7c f3                    JL 0x0041ff2c
0041ff39  7f 0a                    JG 0x0041ff45
0041ff3b  8b 91 c8 00 00 00        MOV EDX,dword ptr [ECX + 0xc8]
0041ff41  85 d2                    TEST EDX,EDX
0041ff43  76 e7                    JBE 0x0041ff2c
0041ff45  57                       PUSH EDI
0041ff46  68 54 75 4b 00           PUSH 0x4b7554
0041ff4b  8d 79 5c                 LEA EDI,[ECX + 0x5c]
0041ff4e  c7 41 58 13 00 00 00     MOV dword ptr [ECX + 0x58],0x13
0041ff55  c6 41 38 02              MOV byte ptr [ECX + 0x38],0x2
0041ff59  e8 f2 db ff ff           CALL 0x0041db50
0041ff5e  83 c4 04                 ADD ESP,0x4
0041ff61  b8 01 00 00 00           MOV EAX,0x1
0041ff66  5f                       POP EDI
0041ff67  c3                       RET
