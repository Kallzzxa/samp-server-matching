; FUN_0040d6f0 @ 0x0040d6f0, 35 bytes
0040d6f0  85 c0                    TEST EAX,EAX
0040d6f2  7d 04                    JGE 0x0040d6f8
0040d6f4  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0040d6f7  48                       DEC EAX
0040d6f8  8b 11                    MOV EDX,dword ptr [ECX]
0040d6fa  53                       PUSH EBX
0040d6fb  8a 5a 1e                 MOV BL,byte ptr [EDX + 0x1e]
0040d6fe  84 db                    TEST BL,BL
0040d700  5b                       POP EBX
0040d701  74 06                    JZ 0x0040d709
0040d703  b8 a8 28 4b 00           MOV EAX,0x4b28a8
0040d708  c3                       RET
0040d709  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
0040d70c  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0040d70f  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
0040d712  c3                       RET
