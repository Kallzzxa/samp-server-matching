; FUN_00413480 @ 0x00413480, 339 bytes
00413480  53                       PUSH EBX
00413481  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00413485  85 db                    TEST EBX,EBX
00413487  75 04                    JNZ 0x0041348d
00413489  33 c0                    XOR EAX,EAX
0041348b  5b                       POP EBX
0041348c  c3                       RET
0041348d  8b 03                    MOV EAX,dword ptr [EBX]
0041348f  55                       PUSH EBP
00413490  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00413494  4d                       DEC EBP
00413495  3d a0 0f 00 00           CMP EAX,0xfa0
0041349a  56                       PUSH ESI
0041349b  76 45                    JBE 0x004134e2
0041349d  8d 49 00                 LEA ECX,[ECX]
004134a0  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004134a3  85 c9                    TEST ECX,ECX
004134a5  74 33                    JZ 0x004134da
004134a7  8b c5                    MOV EAX,EBP
004134a9  33 d2                    XOR EDX,EDX
004134ab  f7 f1                    DIV ECX
004134ad  8b f0                    MOV ESI,EAX
004134af  8b 44 b3 0c              MOV EAX,dword ptr [EBX + ESI*0x4 + 0xc]
004134b3  85 c0                    TEST EAX,EAX
004134b5  8b ea                    MOV EBP,EDX
004134b7  75 15                    JNZ 0x004134ce
004134b9  51                       PUSH ECX
004134ba  e8 a1 ff ff ff           CALL 0x00413460
004134bf  83 c4 04                 ADD ESP,0x4
004134c2  85 c0                    TEST EAX,EAX
004134c4  89 44 b3 0c              MOV dword ptr [EBX + ESI*0x4 + 0xc],EAX
004134c8  0f 84 92 00 00 00        JZ 0x00413560
004134ce  8b 5c b3 0c              MOV EBX,dword ptr [EBX + ESI*0x4 + 0xc]
004134d2  81 3b a0 0f 00 00        CMP dword ptr [EBX],0xfa0
004134d8  77 c6                    JA 0x004134a0
004134da  81 3b a0 0f 00 00        CMP dword ptr [EBX],0xfa0
004134e0  77 1e                    JA 0x00413500
004134e2  8b cd                    MOV ECX,EBP
004134e4  83 e1 07                 AND ECX,0x7
004134e7  8b c5                    MOV EAX,EBP
004134e9  c1 e8 03                 SHR EAX,0x3
004134ec  8d 44 18 0c              LEA EAX,[EAX + EBX*0x1 + 0xc]
004134f0  b2 01                    MOV DL,0x1
004134f2  d2 e2                    SHL DL,CL
004134f4  8a 08                    MOV CL,byte ptr [EAX]
004134f6  5e                       POP ESI
004134f7  5d                       POP EBP
004134f8  0a ca                    OR CL,DL
004134fa  88 08                    MOV byte ptr [EAX],CL
004134fc  33 c0                    XOR EAX,EAX
004134fe  5b                       POP EBX
004134ff  c3                       RET
00413500  33 d2                    XOR EDX,EDX
00413502  8b c5                    MOV EAX,EBP
00413504  b9 7d 00 00 00           MOV ECX,0x7d
00413509  f7 f1                    DIV ECX
0041350b  45                       INC EBP
0041350c  8b 44 93 0c              MOV EAX,dword ptr [EBX + EDX*0x4 + 0xc]
00413510  85 c0                    TEST EAX,EAX
00413512  75 1c                    JNZ 0x00413530
00413514  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00413517  83 f8 7c                 CMP EAX,0x7c
0041351a  73 28                    JNC 0x00413544
0041351c  40                       INC EAX
0041351d  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
00413520  89 6c 93 0c              MOV dword ptr [EBX + EDX*0x4 + 0xc],EBP
00413524  5e                       POP ESI
00413525  5d                       POP EBP
00413526  33 c0                    XOR EAX,EAX
00413528  5b                       POP EBX
00413529  c3                       RET
0041352a  8d 9b 00 00 00 00        ; alignment pad
00413530  3b c5                    CMP EAX,EBP
00413532  74 f0                    JZ 0x00413524
00413534  42                       INC EDX
00413535  83 fa 7d                 CMP EDX,0x7d
00413538  72 02                    JC 0x0041353c
0041353a  33 d2                    XOR EDX,EDX
0041353c  8b 44 93 0c              MOV EAX,dword ptr [EBX + EDX*0x4 + 0xc]
00413540  85 c0                    TEST EAX,EAX
00413542  75 ec                    JNZ 0x00413530
00413544  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00413547  83 f8 3e                 CMP EAX,0x3e
0041354a  72 d0                    JC 0x0041351c
0041354c  b9 f4 01 00 00           MOV ECX,0x1f4
00413551  33 f6                    XOR ESI,ESI
00413553  e8 d8 f3 ff ff           CALL 0x00412930
00413558  85 c0                    TEST EAX,EAX
0041355a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041355e  75 09                    JNZ 0x00413569
00413560  5e                       POP ESI
00413561  5d                       POP EBP
00413562  b8 07 00 00 00           MOV EAX,0x7
00413567  5b                       POP EBX
00413568  c3                       RET
00413569  57                       PUSH EDI
0041356a  8d 53 0c                 LEA EDX,[EBX + 0xc]
0041356d  8b f2                    MOV ESI,EDX
0041356f  8b f8                    MOV EDI,EAX
00413571  b9 7d 00 00 00           MOV ECX,0x7d
00413576  f3 a5                    MOVSD.REP ES:EDI,ESI
00413578  8b fa                    MOV EDI,EDX
0041357a  33 c0                    XOR EAX,EAX
0041357c  b9 7d 00 00 00           MOV ECX,0x7d
00413581  f3 ab                    STOSD.REP ES:EDI
00413583  8b 13                    MOV EDX,dword ptr [EBX]
00413585  83 c2 7c                 ADD EDX,0x7c
00413588  b8 d3 4d 62 10           MOV EAX,0x10624dd3
0041358d  f7 e2                    MUL EDX
0041358f  c1 ea 03                 SHR EDX,0x3
00413592  55                       PUSH EBP
00413593  53                       PUSH EBX
00413594  89 53 08                 MOV dword ptr [EBX + 0x8],EDX
00413597  e8 e4 fe ff ff           CALL 0x00413480
0041359c  83 c4 08                 ADD ESP,0x8
0041359f  8b f8                    MOV EDI,EAX
004135a1  33 f6                    XOR ESI,ESI
004135a3  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
004135a7  8b 44 b5 00              MOV EAX,dword ptr [EBP + ESI*0x4]
004135ab  85 c0                    TEST EAX,EAX
004135ad  74 0c                    JZ 0x004135bb
004135af  50                       PUSH EAX
004135b0  53                       PUSH EBX
004135b1  e8 ca fe ff ff           CALL 0x00413480
004135b6  83 c4 08                 ADD ESP,0x8
004135b9  0b f8                    OR EDI,EAX
004135bb  46                       INC ESI
004135bc  83 fe 7d                 CMP ESI,0x7d
004135bf  72 e2                    JC 0x004135a3
004135c1  55                       PUSH EBP
004135c2  6a 00                    PUSH 0x0
004135c4  e8 67 4b ff ff           CALL 0x00408130
004135c9  83 c4 08                 ADD ESP,0x8
004135cc  8b c7                    MOV EAX,EDI
004135ce  5f                       POP EDI
004135cf  5e                       POP ESI
004135d0  5d                       POP EBP
004135d1  5b                       POP EBX
004135d2  c3                       RET
