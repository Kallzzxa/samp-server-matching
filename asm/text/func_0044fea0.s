; FUN_0044fea0 @ 0x0044fea0, 79 bytes
0044fea0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0044fea4  3d ff 00 00 00           CMP EAX,0xff
0044fea9  8b d1                    MOV EDX,ECX
0044feab  7e 05                    JLE 0x0044feb2
0044fead  b8 ff 00 00 00           MOV EAX,0xff
0044feb2  56                       PUSH ESI
0044feb3  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0044feb7  85 f6                    TEST ESI,ESI
0044feb9  75 0c                    JNZ 0x0044fec7
0044febb  33 c0                    XOR EAX,EAX
0044febd  88 82 3a 03 00 00        MOV byte ptr [EDX + 0x33a],AL
0044fec3  5e                       POP ESI
0044fec4  c2 08 00                 RET 0x8
0044fec7  85 c0                    TEST EAX,EAX
0044fec9  7e 1a                    JLE 0x0044fee5
0044fecb  53                       PUSH EBX
0044fecc  57                       PUSH EDI
0044fecd  8b c8                    MOV ECX,EAX
0044fecf  8b d9                    MOV EBX,ECX
0044fed1  c1 e9 02                 SHR ECX,0x2
0044fed4  8d ba 3a 02 00 00        LEA EDI,[EDX + 0x23a]
0044feda  f3 a5                    MOVSD.REP ES:EDI,ESI
0044fedc  8b cb                    MOV ECX,EBX
0044fede  83 e1 03                 AND ECX,0x3
0044fee1  f3 a4                    MOVSB.REP ES:EDI,ESI
0044fee3  5f                       POP EDI
0044fee4  5b                       POP EBX
0044fee5  88 82 3a 03 00 00        MOV byte ptr [EDX + 0x33a],AL
0044feeb  5e                       POP ESI
0044feec  c2 08 00                 RET 0x8
