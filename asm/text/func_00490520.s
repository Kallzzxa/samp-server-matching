; FUN_00490520 @ 0x00490520, 180 bytes
00490520  83 ec 08                 SUB ESP,0x8
00490523  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00490526  55                       PUSH EBP
00490527  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
0049052a  8a 4d 2d                 MOV CL,byte ptr [EBP + 0x2d]
0049052d  84 c9                    TEST CL,CL
0049052f  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00490533  0f 85 94 00 00 00        JNZ 0x004905cd
00490539  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0049053d  8b 51 18                 MOV EDX,dword ptr [ECX + 0x18]
00490540  8b 41 14                 MOV EAX,dword ptr [ECX + 0x14]
00490543  53                       PUSH EBX
00490544  56                       PUSH ESI
00490545  83 c1 04                 ADD ECX,0x4
00490548  57                       PUSH EDI
00490549  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0049054d  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00490551  eb 0d                    JMP 0x00490560
00490553  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00490557  eb 07                    JMP 0x00490560
00490559  8d a4 24 00 00 00 00     ; alignment pad
00490560  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00490564  ba 10 00 00 00           MOV EDX,0x10
00490569  3b f2                    CMP ESI,EDX
0049056b  72 04                    JC 0x00490571
0049056d  8b 39                    MOV EDI,dword ptr [ECX]
0049056f  eb 02                    JMP 0x00490573
00490571  8b f9                    MOV EDI,ECX
00490573  8b 5d 20                 MOV EBX,dword ptr [EBP + 0x20]
00490576  8b cb                    MOV ECX,EBX
00490578  3b cb                    CMP ECX,EBX
0049057a  73 00                    JNC 0x0049057c
0049057c  85 db                    TEST EBX,EBX
0049057e  74 24                    JZ 0x004905a4
00490580  3b d8                    CMP EBX,EAX
00490582  8b cb                    MOV ECX,EBX
00490584  72 02                    JC 0x00490588
00490586  8b c8                    MOV ECX,EAX
00490588  39 55 24                 CMP dword ptr [EBP + 0x24],EDX
0049058b  72 05                    JC 0x00490592
0049058d  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
00490590  eb 03                    JMP 0x00490595
00490592  8d 75 10                 LEA ESI,[EBP + 0x10]
00490595  33 d2                    XOR EDX,EDX
00490597  f3 a6                    CMPSB.REPE ES:EDI,ESI
00490599  74 05                    JZ 0x004905a0
0049059b  1b d2                    SBB EDX,EDX
0049059d  83 da ff                 SBB EDX,-0x1
004905a0  85 d2                    TEST EDX,EDX
004905a2  75 0d                    JNZ 0x004905b1
004905a4  3b d8                    CMP EBX,EAX
004905a6  72 0b                    JC 0x004905b3
004905a8  33 d2                    XOR EDX,EDX
004905aa  3b d8                    CMP EBX,EAX
004905ac  0f 95 c2                 SETNZ DL
004905af  85 d2                    TEST EDX,EDX
004905b1  7d 05                    JGE 0x004905b8
004905b3  8b 6d 08                 MOV EBP,dword ptr [EBP + 0x8]
004905b6  eb 07                    JMP 0x004905bf
004905b8  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
004905bc  8b 6d 00                 MOV EBP,dword ptr [EBP]
004905bf  8a 4d 2d                 MOV CL,byte ptr [EBP + 0x2d]
004905c2  84 c9                    TEST CL,CL
004905c4  74 8d                    JZ 0x00490553
004905c6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004905ca  5f                       POP EDI
004905cb  5e                       POP ESI
004905cc  5b                       POP EBX
004905cd  5d                       POP EBP
004905ce  83 c4 08                 ADD ESP,0x8
004905d1  c2 04 00                 RET 0x4
