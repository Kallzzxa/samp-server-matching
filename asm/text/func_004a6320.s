; _memcpy @ 0x004a6320, 829 bytes
004a6320  55                       PUSH EBP
004a6321  8b ec                    MOV EBP,ESP
004a6323  57                       PUSH EDI
004a6324  56                       PUSH ESI
004a6325  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a6328  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a632b  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a632e  8b c1                    MOV EAX,ECX
004a6330  8b d1                    MOV EDX,ECX
004a6332  03 c6                    ADD EAX,ESI
004a6334  3b fe                    CMP EDI,ESI
004a6336  76 08                    JBE 0x004a6340
004a6338  3b f8                    CMP EDI,EAX
004a633a  0f 82 7c 01 00 00        JC 0x004a64bc
004a6340  f7 c7 03 00 00 00        TEST EDI,0x3
004a6346  75 14                    JNZ 0x004a635c
004a6348  c1 e9 02                 SHR ECX,0x2
004a634b  83 e2 03                 AND EDX,0x3
004a634e  83 f9 08                 CMP ECX,0x8
004a6351  72 29                    JC 0x004a637c
004a6353  f3 a5                    MOVSD.REP ES:EDI,ESI
004a6355  ff 24 95 6c 64 4a 00     JMP dword ptr [EDX*0x4 + 0x4a646c]
004a635c  8b c7                    MOV EAX,EDI
004a635e  ba 03 00 00 00           MOV EDX,0x3
004a6363  83 e9 04                 SUB ECX,0x4
004a6366  72 0c                    JC 0x004a6374
004a6368  83 e0 03                 AND EAX,0x3
004a636b  03 c8                    ADD ECX,EAX
004a636d  ff 24 85 80 63 4a 00     JMP dword ptr [EAX*0x4 + 0x4a6380]
004a6374  ff 24 8d 7c 64 4a 00     JMP dword ptr [ECX*0x4 + 0x4a647c]
004a637b  90                       ; alignment pad
004a637c  ff 24 8d 00 64 4a 00     JMP dword ptr [ECX*0x4 + 0x4a6400]
004a6383  90 90 63 4a 00 bc 63 4a 00 e0 63 4a 00 ; alignment pad
004a6390  23 d1                    AND EDX,ECX
004a6392  8a 06                    MOV AL,byte ptr [ESI]
004a6394  88 07                    MOV byte ptr [EDI],AL
004a6396  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a6399  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a639c  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a639f  c1 e9 02                 SHR ECX,0x2
004a63a2  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a63a5  83 c6 03                 ADD ESI,0x3
004a63a8  83 c7 03                 ADD EDI,0x3
004a63ab  83 f9 08                 CMP ECX,0x8
004a63ae  72 cc                    JC 0x004a637c
004a63b0  f3 a5                    MOVSD.REP ES:EDI,ESI
004a63b2  ff 24 95 6c 64 4a 00     JMP dword ptr [EDX*0x4 + 0x4a646c]
004a63b9  8d 49 00                 ; alignment pad
004a63bc  23 d1                    AND EDX,ECX
004a63be  8a 06                    MOV AL,byte ptr [ESI]
004a63c0  88 07                    MOV byte ptr [EDI],AL
004a63c2  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a63c5  c1 e9 02                 SHR ECX,0x2
004a63c8  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a63cb  83 c6 02                 ADD ESI,0x2
004a63ce  83 c7 02                 ADD EDI,0x2
004a63d1  83 f9 08                 CMP ECX,0x8
004a63d4  72 a6                    JC 0x004a637c
004a63d6  f3 a5                    MOVSD.REP ES:EDI,ESI
004a63d8  ff 24 95 6c 64 4a 00     JMP dword ptr [EDX*0x4 + 0x4a646c]
004a63df  90                       ; alignment pad
004a63e0  23 d1                    AND EDX,ECX
004a63e2  8a 06                    MOV AL,byte ptr [ESI]
004a63e4  88 07                    MOV byte ptr [EDI],AL
004a63e6  83 c6 01                 ADD ESI,0x1
004a63e9  c1 e9 02                 SHR ECX,0x2
004a63ec  83 c7 01                 ADD EDI,0x1
004a63ef  83 f9 08                 CMP ECX,0x8
004a63f2  72 88                    JC 0x004a637c
004a63f4  f3 a5                    MOVSD.REP ES:EDI,ESI
004a63f6  ff 24 95 6c 64 4a 00     JMP dword ptr [EDX*0x4 + 0x4a646c]
; jump table bytes 0x004a63fd..0x004a6420 (from original binary)
004a63fd  8d 49 00 63 64 4a 00 50 64 4a 00 48 64 4a 00 40 
004a640d  64 4a 00 38 64 4a 00 30 64 4a 00 28 64 4a 00 20 
004a641d  64 4a 00 
004a6420  8b 44 8e e4              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
004a6424  89 44 8f e4              MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
004a6428  8b 44 8e e8              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
004a642c  89 44 8f e8              MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
004a6430  8b 44 8e ec              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
004a6434  89 44 8f ec              MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
004a6438  8b 44 8e f0              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
004a643c  89 44 8f f0              MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
004a6440  8b 44 8e f4              MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004a6444  89 44 8f f4              MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
004a6448  8b 44 8e f8              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004a644c  89 44 8f f8              MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
004a6450  8b 44 8e fc              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004a6454  89 44 8f fc              MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004a6458  8d 04 8d 00 00 00 00     LEA EAX,[ECX*0x4 + 0x0]
004a645f  03 f0                    ADD ESI,EAX
004a6461  03 f8                    ADD EDI,EAX
004a6463  ff 24 95 6c 64 4a 00     JMP dword ptr [EDX*0x4 + 0x4a646c]
; jump table bytes 0x004a646a..0x004a647c (from original binary)
004a646a  8b ff 7c 64 4a 00 84 64 4a 00 90 64 4a 00 a4 64 
004a647a  4a 00 
004a647c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a647f  5e                       POP ESI
004a6480  5f                       POP EDI
004a6481  c9                       LEAVE
004a6482  c3                       RET
004a6483  90                       ; alignment pad
004a6484  8a 06                    MOV AL,byte ptr [ESI]
004a6486  88 07                    MOV byte ptr [EDI],AL
004a6488  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a648b  5e                       POP ESI
004a648c  5f                       POP EDI
004a648d  c9                       LEAVE
004a648e  c3                       RET
004a648f  90                       ; alignment pad
004a6490  8a 06                    MOV AL,byte ptr [ESI]
004a6492  88 07                    MOV byte ptr [EDI],AL
004a6494  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a6497  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a649a  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a649d  5e                       POP ESI
004a649e  5f                       POP EDI
004a649f  c9                       LEAVE
004a64a0  c3                       RET
004a64a1  8d 49 00                 ; alignment pad
004a64a4  8a 06                    MOV AL,byte ptr [ESI]
004a64a6  88 07                    MOV byte ptr [EDI],AL
004a64a8  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a64ab  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a64ae  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a64b1  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a64b4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a64b7  5e                       POP ESI
004a64b8  5f                       POP EDI
004a64b9  c9                       LEAVE
004a64ba  c3                       RET
004a64bb  90                       ; alignment pad
004a64bc  8d 74 31 fc              LEA ESI,[ECX + ESI*0x1 + -0x4]
004a64c0  8d 7c 39 fc              LEA EDI,[ECX + EDI*0x1 + -0x4]
004a64c4  f7 c7 03 00 00 00        TEST EDI,0x3
004a64ca  75 24                    JNZ 0x004a64f0
004a64cc  c1 e9 02                 SHR ECX,0x2
004a64cf  83 e2 03                 AND EDX,0x3
004a64d2  83 f9 08                 CMP ECX,0x8
004a64d5  72 0d                    JC 0x004a64e4
004a64d7  fd                       STD
004a64d8  f3 a5                    MOVSD.REP ES:EDI,ESI
004a64da  fc                       CLD
004a64db  ff 24 95 08 66 4a 00     JMP dword ptr [EDX*0x4 + 0x4a6608]
004a64e2  8b ff                    ; alignment pad
004a64e4  f7 d9                    NEG ECX
004a64e6  ff 24 8d b8 65 4a 00     JMP dword ptr [ECX*0x4 + 0x4a65b8]
004a64ed  8d 49 00                 ; alignment pad
004a64f0  8b c7                    MOV EAX,EDI
004a64f2  ba 03 00 00 00           MOV EDX,0x3
004a64f7  83 f9 04                 CMP ECX,0x4
004a64fa  72 0c                    JC 0x004a6508
004a64fc  83 e0 03                 AND EAX,0x3
004a64ff  2b c8                    SUB ECX,EAX
004a6501  ff 24 85 0c 65 4a 00     JMP dword ptr [EAX*0x4 + 0x4a650c]
004a6508  ff 24 8d 08 66 4a 00     JMP dword ptr [ECX*0x4 + 0x4a6608]
004a650f  90 1c 65 4a 00 40 65 4a 00 68 65 4a 00 ; alignment pad
004a651c  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a651f  23 d1                    AND EDX,ECX
004a6521  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a6524  83 ee 01                 SUB ESI,0x1
004a6527  c1 e9 02                 SHR ECX,0x2
004a652a  83 ef 01                 SUB EDI,0x1
004a652d  83 f9 08                 CMP ECX,0x8
004a6530  72 b2                    JC 0x004a64e4
004a6532  fd                       STD
004a6533  f3 a5                    MOVSD.REP ES:EDI,ESI
004a6535  fc                       CLD
004a6536  ff 24 95 08 66 4a 00     JMP dword ptr [EDX*0x4 + 0x4a6608]
004a653d  8d 49 00                 ; alignment pad
004a6540  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a6543  23 d1                    AND EDX,ECX
004a6545  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a6548  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a654b  c1 e9 02                 SHR ECX,0x2
004a654e  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a6551  83 ee 02                 SUB ESI,0x2
004a6554  83 ef 02                 SUB EDI,0x2
004a6557  83 f9 08                 CMP ECX,0x8
004a655a  72 88                    JC 0x004a64e4
004a655c  fd                       STD
004a655d  f3 a5                    MOVSD.REP ES:EDI,ESI
004a655f  fc                       CLD
004a6560  ff 24 95 08 66 4a 00     JMP dword ptr [EDX*0x4 + 0x4a6608]
004a6567  90                       ; alignment pad
004a6568  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a656b  23 d1                    AND EDX,ECX
004a656d  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a6570  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a6573  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a6576  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a6579  c1 e9 02                 SHR ECX,0x2
004a657c  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a657f  83 ee 03                 SUB ESI,0x3
004a6582  83 ef 03                 SUB EDI,0x3
004a6585  83 f9 08                 CMP ECX,0x8
004a6588  0f 82 56 ff ff ff        JC 0x004a64e4
004a658e  fd                       STD
004a658f  f3 a5                    MOVSD.REP ES:EDI,ESI
004a6591  fc                       CLD
004a6592  ff 24 95 08 66 4a 00     JMP dword ptr [EDX*0x4 + 0x4a6608]
; jump table bytes 0x004a6599..0x004a65bc (from original binary)
004a6599  8d 49 00 bc 65 4a 00 c4 65 4a 00 cc 65 4a 00 d4 
004a65a9  65 4a 00 dc 65 4a 00 e4 65 4a 00 ec 65 4a 00 ff 
004a65b9  65 4a 00 
004a65bc  8b 44 8e 1c              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
004a65c0  89 44 8f 1c              MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
004a65c4  8b 44 8e 18              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
004a65c8  89 44 8f 18              MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
004a65cc  8b 44 8e 14              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
004a65d0  89 44 8f 14              MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
004a65d4  8b 44 8e 10              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
004a65d8  89 44 8f 10              MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
004a65dc  8b 44 8e 0c              MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
004a65e0  89 44 8f 0c              MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
004a65e4  8b 44 8e 08              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
004a65e8  89 44 8f 08              MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
004a65ec  8b 44 8e 04              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
004a65f0  89 44 8f 04              MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
004a65f4  8d 04 8d 00 00 00 00     LEA EAX,[ECX*0x4 + 0x0]
004a65fb  03 f0                    ADD ESI,EAX
004a65fd  03 f8                    ADD EDI,EAX
004a65ff  ff 24 95 08 66 4a 00     JMP dword ptr [EDX*0x4 + 0x4a6608]
; jump table bytes 0x004a6606..0x004a6618 (from original binary)
004a6606  8b ff 18 66 4a 00 20 66 4a 00 30 66 4a 00 44 66 
004a6616  4a 00 
004a6618  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a661b  5e                       POP ESI
004a661c  5f                       POP EDI
004a661d  c9                       LEAVE
004a661e  c3                       RET
004a661f  90                       ; alignment pad
004a6620  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a6623  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a6626  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a6629  5e                       POP ESI
004a662a  5f                       POP EDI
004a662b  c9                       LEAVE
004a662c  c3                       RET
004a662d  8d 49 00                 ; alignment pad
004a6630  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a6633  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a6636  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a6639  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a663c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a663f  5e                       POP ESI
004a6640  5f                       POP EDI
004a6641  c9                       LEAVE
004a6642  c3                       RET
004a6643  90                       ; alignment pad
004a6644  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a6647  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a664a  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a664d  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a6650  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a6653  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a6656  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a6659  5e                       POP ESI
004a665a  5f                       POP EDI
004a665b  c9                       LEAVE
004a665c  c3                       RET
