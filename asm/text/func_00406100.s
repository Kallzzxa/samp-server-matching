; FUN_00406100 @ 0x00406100, 103 bytes
00406100  56                       PUSH ESI
00406101  8b f0                    MOV ESI,EAX
00406103  81 3e ff ff ff 00        CMP dword ptr [ESI],0xffffff
00406109  76 3a                    JBE 0x00406145
0040610b  8d 47 ff                 LEA EAX,[EDI + -0x1]
0040610e  85 c0                    TEST EAX,EAX
00406110  7c 28                    JL 0x0040613a
00406112  53                       PUSH EBX
00406113  8b d8                    MOV EBX,EAX
00406115  83 e3 03                 AND EBX,0x3
00406118  b9 03 00 00 00           MOV ECX,0x3
0040611d  2b cb                    SUB ECX,EBX
0040611f  8b d8                    MOV EBX,EAX
00406121  c1 eb 02                 SHR EBX,0x2
00406124  8b 1c 9e                 MOV EBX,dword ptr [ESI + EBX*0x4]
00406127  c1 e1 03                 SHL ECX,0x3
0040612a  d3 fb                    SAR EBX,CL
0040612c  81 e3 ff 00 00 00        AND EBX,0xff
00406132  48                       DEC EAX
00406133  89 5c 82 04              MOV dword ptr [EDX + EAX*0x4 + 0x4],EBX
00406137  79 da                    JNS 0x00406113
00406139  5b                       POP EBX
0040613a  c7 04 ba 00 00 00 00     MOV dword ptr [EDX + EDI*0x4],0x0
00406141  33 c0                    XOR EAX,EAX
00406143  5e                       POP ESI
00406144  c3                       RET
00406145  85 ff                    TEST EDI,EDI
00406147  7e 14                    JLE 0x0040615d
00406149  8b c7                    MOV EAX,EDI
0040614b  eb 03                    JMP 0x00406150
0040614d  8d 49 00                 ; alignment pad
00406150  8b 0e                    MOV ECX,dword ptr [ESI]
00406152  89 0a                    MOV dword ptr [EDX],ECX
00406154  83 c2 04                 ADD EDX,0x4
00406157  83 c6 04                 ADD ESI,0x4
0040615a  48                       DEC EAX
0040615b  75 f3                    JNZ 0x00406150
0040615d  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
00406163  33 c0                    XOR EAX,EAX
00406165  5e                       POP ESI
00406166  c3                       RET
