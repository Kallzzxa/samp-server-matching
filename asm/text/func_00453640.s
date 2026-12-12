; FUN_00453640 @ 0x00453640, 263 bytes
00453640  83 ec 0c                 SUB ESP,0xc
00453643  53                       PUSH EBX
00453644  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00453648  85 db                    TEST EBX,EBX
0045364a  55                       PUSH EBP
0045364b  8b e9                    MOV EBP,ECX
0045364d  89 6c 24 0c              MOV dword ptr [ESP + 0xc],EBP
00453651  0f 84 e8 00 00 00        JZ 0x0045373f
00453657  80 3b 00                 CMP byte ptr [EBX],0x0
0045365a  0f 84 df 00 00 00        JZ 0x0045373f
00453660  8b c3                    MOV EAX,EBX
00453662  8d 50 01                 LEA EDX,[EAX + 0x1]
00453665  8a 08                    MOV CL,byte ptr [EAX]
00453667  40                       INC EAX
00453668  84 c9                    TEST CL,CL
0045366a  75 f9                    JNZ 0x00453665
0045366c  2b c2                    SUB EAX,EDX
0045366e  83 f8 0f                 CMP EAX,0xf
00453671  0f 87 c8 00 00 00        JA 0x0045373f
00453677  56                       PUSH ESI
00453678  8d 8d 94 03 00 00        LEA ECX,[EBP + 0x394]
0045367e  57                       PUSH EDI
0045367f  33 f6                    XOR ESI,ESI
00453681  33 ff                    XOR EDI,EDI
00453683  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00453687  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0045368b  e8 10 f3 00 00           CALL 0x004629a0
00453690  8b 8d b0 03 00 00        MOV ECX,dword ptr [EBP + 0x3b0]
00453696  85 c9                    TEST ECX,ECX
00453698  0f 86 81 00 00 00        JBE 0x0045371f
0045369e  8d 85 ac 03 00 00        LEA EAX,[EBP + 0x3ac]
004536a4  8b 28                    MOV EBP,dword ptr [EAX]
004536a6  eb 08                    JMP 0x004536b0
004536a8  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004536ac  8d 64 24 00              LEA ESP,[ESP]
004536b0  8b 45 00                 MOV EAX,dword ptr [EBP]
004536b3  8b 30                    MOV ESI,dword ptr [EAX]
004536b5  8b c3                    MOV EAX,EBX
004536b7  8a 18                    MOV BL,byte ptr [EAX]
004536b9  8a d3                    MOV DL,BL
004536bb  3a 1e                    CMP BL,byte ptr [ESI]
004536bd  75 1c                    JNZ 0x004536db
004536bf  84 d2                    TEST DL,DL
004536c1  74 14                    JZ 0x004536d7
004536c3  8a 58 01                 MOV BL,byte ptr [EAX + 0x1]
004536c6  8a d3                    MOV DL,BL
004536c8  3a 5e 01                 CMP BL,byte ptr [ESI + 0x1]
004536cb  75 0e                    JNZ 0x004536db
004536cd  83 c0 02                 ADD EAX,0x2
004536d0  83 c6 02                 ADD ESI,0x2
004536d3  84 d2                    TEST DL,DL
004536d5  75 e0                    JNZ 0x004536b7
004536d7  33 c0                    XOR EAX,EAX
004536d9  eb 05                    JMP 0x004536e0
004536db  1b c0                    SBB EAX,EAX
004536dd  83 d8 ff                 SBB EAX,-0x1
004536e0  85 c0                    TEST EAX,EAX
004536e2  74 0e                    JZ 0x004536f2
004536e4  47                       INC EDI
004536e5  83 c5 04                 ADD EBP,0x4
004536e8  3b f9                    CMP EDI,ECX
004536ea  72 bc                    JC 0x004536a8
004536ec  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004536f0  eb 2d                    JMP 0x0045371f
004536f2  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004536f6  8b 9a b0 03 00 00        MOV EBX,dword ptr [EDX + 0x3b0]
004536fc  8b 82 ac 03 00 00        MOV EAX,dword ptr [EDX + 0x3ac]
00453702  8b 5c 98 fc              MOV EBX,dword ptr [EAX + EBX*0x4 + -0x4]
00453706  8b 34 b8                 MOV ESI,dword ptr [EAX + EDI*0x4]
00453709  8d 8a ac 03 00 00        LEA ECX,[EDX + 0x3ac]
0045370f  89 1c b8                 MOV dword ptr [EAX + EDI*0x4],EBX
00453712  8b 92 b0 03 00 00        MOV EDX,dword ptr [EDX + 0x3b0]
00453718  4a                       DEC EDX
00453719  52                       PUSH EDX
0045371a  e8 01 92 00 00           CALL 0x0045c920
0045371f  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00453723  e8 88 f2 00 00           CALL 0x004629b0
00453728  85 f6                    TEST ESI,ESI
0045372a  74 11                    JZ 0x0045373d
0045372c  8b 06                    MOV EAX,dword ptr [ESI]
0045372e  50                       PUSH EAX
0045372f  e8 34 dc 04 00           CALL 0x004a1368
00453734  56                       PUSH ESI
00453735  e8 2e dc 04 00           CALL 0x004a1368
0045373a  83 c4 08                 ADD ESP,0x8
0045373d  5f                       POP EDI
0045373e  5e                       POP ESI
0045373f  5d                       POP EBP
00453740  5b                       POP EBX
00453741  83 c4 0c                 ADD ESP,0xc
00453744  c2 04 00                 RET 0x4
