; FUN_004296a0 @ 0x004296a0, 179 bytes
004296a0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004296a4  8b 11                    MOV EDX,dword ptr [ECX]
004296a6  83 ec 0c                 SUB ESP,0xc
004296a9  85 d2                    TEST EDX,EDX
004296ab  0f 85 9e 00 00 00        JNZ 0x0042974f
004296b1  8b 53 40                 MOV EDX,dword ptr [EBX + 0x40]
004296b4  33 c9                    XOR ECX,ECX
004296b6  89 14 24                 MOV dword ptr [ESP],EDX
004296b9  83 7b 48 01              CMP dword ptr [EBX + 0x48],0x1
004296bd  0f 95 c1                 SETNZ CL
004296c0  55                       PUSH EBP
004296c1  0f b6 68 05              MOVZX EBP,byte ptr [EAX + 0x5]
004296c5  56                       PUSH ESI
004296c6  8b 70 40                 MOV ESI,dword ptr [EAX + 0x40]
004296c9  49                       DEC ECX
004296ca  33 d2                    XOR EDX,EDX
004296cc  8a 74 35 05              MOV DH,byte ptr [EBP + ESI*0x1 + 0x5]
004296d0  03 ee                    ADD EBP,ESI
004296d2  83 e1 64                 AND ECX,0x64
004296d5  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
004296d9  57                       PUSH EDI
004296da  8b 78 3c                 MOV EDI,dword ptr [EAX + 0x3c]
004296dd  0f b7 4f 18              MOVZX ECX,word ptr [EDI + 0x18]
004296e1  8a 55 06                 MOV DL,byte ptr [EBP + 0x6]
004296e4  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
004296e8  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004296ec  2b ca                    SUB ECX,EDX
004296ee  03 fa                    ADD EDI,EDX
004296f0  03 f2                    ADD ESI,EDX
004296f2  8b d1                    MOV EDX,ECX
004296f4  c1 e9 02                 SHR ECX,0x2
004296f7  f3 a5                    MOVSD.REP ES:EDI,ESI
004296f9  8b ca                    MOV ECX,EDX
004296fb  83 e1 03                 AND ECX,0x3
004296fe  f3 a4                    MOVSB.REP ES:EDI,ESI
00429700  0f b7 50 0c              MOVZX EDX,word ptr [EAX + 0xc]
00429704  0f b7 48 10              MOVZX ECX,word ptr [EAX + 0x10]
00429708  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042970c  8d 0c 4a                 LEA ECX,[EDX + ECX*0x2]
0042970f  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00429713  8d 3c 10                 LEA EDI,[EAX + EDX*0x1]
00429716  8b c1                    MOV EAX,ECX
00429718  c1 e9 02                 SHR ECX,0x2
0042971b  8b f5                    MOV ESI,EBP
0042971d  f3 a5                    MOVSD.REP ES:EDI,ESI
0042971f  8b c8                    MOV ECX,EAX
00429721  83 e1 03                 AND ECX,0x3
00429724  f3 a4                    MOVSB.REP ES:EDI,ESI
00429726  8b fb                    MOV EDI,EBX
00429728  c6 03 00                 MOV byte ptr [EBX],0x0
0042972b  e8 50 60 ff ff           CALL 0x0041f780
00429730  85 c0                    TEST EAX,EAX
00429732  5f                       POP EDI
00429733  5e                       POP ESI
00429734  5d                       POP EBP
00429735  75 12                    JNZ 0x00429749
00429737  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0042973b  8a 42 14                 MOV AL,byte ptr [EDX + 0x14]
0042973e  84 c0                    TEST AL,AL
00429740  74 0d                    JZ 0x0042974f
00429742  8b c3                    MOV EAX,EBX
00429744  e8 27 e8 ff ff           CALL 0x00427f70
00429749  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042974d  89 01                    MOV dword ptr [ECX],EAX
0042974f  83 c4 0c                 ADD ESP,0xc
00429752  c3                       RET
