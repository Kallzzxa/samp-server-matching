; FUN_00403350 @ 0x00403350, 201 bytes
00403350  53                       PUSH EBX
00403351  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00403355  55                       PUSH EBP
00403356  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040335a  56                       PUSH ESI
0040335b  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0040335f  8b 0e                    MOV ECX,dword ptr [ESI]
00403361  33 c0                    XOR EAX,EAX
00403363  81 f9 ff ff ff 00        CMP ECX,0xffffff
00403369  57                       PUSH EDI
0040336a  76 57                    JBE 0x004033c3
0040336c  33 d2                    XOR EDX,EDX
0040336e  85 db                    TEST EBX,EBX
00403370  bf 03 00 00 00           MOV EDI,0x3
00403375  0f 86 8c 00 00 00        JBE 0x00403407
0040337b  eb 03                    JMP 0x00403380
0040337d  8d 49 00                 ; alignment pad
00403380  83 ff 03                 CMP EDI,0x3
00403383  75 05                    JNZ 0x0040338a
00403385  8b 16                    MOV EDX,dword ptr [ESI]
00403387  83 c6 04                 ADD ESI,0x4
0040338a  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0040338e  85 c9                    TEST ECX,ECX
00403390  8b da                    MOV EBX,EDX
00403392  8d 0c fd 00 00 00 00     LEA ECX,[EDI*0x8 + 0x0]
00403399  74 0d                    JZ 0x004033a8
0040339b  d3 fb                    SAR EBX,CL
0040339d  66 0f be cb              MOVSX CX,BL
004033a1  66 89 4c 45 00           MOV word ptr [EBP + EAX*0x2],CX
004033a6  eb 05                    JMP 0x004033ad
004033a8  d3 fb                    SAR EBX,CL
004033aa  88 1c 28                 MOV byte ptr [EAX + EBP*0x1],BL
004033ad  8a 0c 28                 MOV CL,byte ptr [EAX + EBP*0x1]
004033b0  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004033b4  40                       INC EAX
004033b5  84 c9                    TEST CL,CL
004033b7  74 4a                    JZ 0x00403403
004033b9  4f                       DEC EDI
004033ba  83 e7 03                 AND EDI,0x3
004033bd  3b c3                    CMP EAX,EBX
004033bf  72 bf                    JC 0x00403380
004033c1  eb 44                    JMP 0x00403407
004033c3  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004033c7  85 d2                    TEST EDX,EDX
004033c9  74 1d                    JZ 0x004033e8
004033cb  85 c9                    TEST ECX,ECX
004033cd  74 34                    JZ 0x00403403
004033cf  90                       NOP
004033d0  3b c3                    CMP EAX,EBX
004033d2  73 33                    JNC 0x00403407
004033d4  66 8b 16                 MOV DX,word ptr [ESI]
004033d7  83 c6 04                 ADD ESI,0x4
004033da  66 89 54 45 00           MOV word ptr [EBP + EAX*0x2],DX
004033df  8b 0e                    MOV ECX,dword ptr [ESI]
004033e1  40                       INC EAX
004033e2  85 c9                    TEST ECX,ECX
004033e4  75 ea                    JNZ 0x004033d0
004033e6  eb 1b                    JMP 0x00403403
004033e8  85 c9                    TEST ECX,ECX
004033ea  74 17                    JZ 0x00403403
004033ec  8d 64 24 00              LEA ESP,[ESP]
004033f0  3b c3                    CMP EAX,EBX
004033f2  73 13                    JNC 0x00403407
004033f4  8a 0e                    MOV CL,byte ptr [ESI]
004033f6  83 c6 04                 ADD ESI,0x4
004033f9  88 0c 28                 MOV byte ptr [EAX + EBP*0x1],CL
004033fc  8b 0e                    MOV ECX,dword ptr [ESI]
004033fe  40                       INC EAX
004033ff  85 c9                    TEST ECX,ECX
00403401  75 ed                    JNZ 0x004033f0
00403403  3b c3                    CMP EAX,EBX
00403405  72 03                    JC 0x0040340a
00403407  8d 43 ff                 LEA EAX,[EBX + -0x1]
0040340a  85 c0                    TEST EAX,EAX
0040340c  7c 04                    JL 0x00403412
0040340e  c6 04 28 00              MOV byte ptr [EAX + EBP*0x1],0x0
00403412  5f                       POP EDI
00403413  5e                       POP ESI
00403414  5d                       POP EBP
00403415  33 c0                    XOR EAX,EAX
00403417  5b                       POP EBX
00403418  c3                       RET
