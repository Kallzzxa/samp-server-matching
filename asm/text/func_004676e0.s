; FUN_004676e0 @ 0x004676e0, 233 bytes
004676e0  83 ec 08                 SUB ESP,0x8
004676e3  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004676e8  53                       PUSH EBX
004676e9  55                       PUSH EBP
004676ea  56                       PUSH ESI
004676eb  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
004676ee  66 8b 44 24 18           MOV AX,word ptr [ESP + 0x18]
004676f3  66 3d d0 07              CMP AX,0x7d0
004676f7  8b e9                    MOV EBP,ECX
004676f9  c7 44 24 0c ff ff 00 00  MOV dword ptr [ESP + 0xc],0xffff
00467701  73 12                    JNC 0x00467715
00467703  0f b7 d8                 MOVZX EBX,AX
00467706  8b 84 9d 14 20 00 00     MOV EAX,dword ptr [EBP + EBX*0x4 + 0x2014]
0046770d  85 c0                    TEST EAX,EAX
0046770f  74 04                    JZ 0x00467715
00467711  85 f6                    TEST ESI,ESI
00467713  75 0d                    JNZ 0x00467722
00467715  5e                       POP ESI
00467716  5d                       POP EBP
00467717  66 0d ff ff              OR AX,0xffff
0046771b  5b                       POP EBX
0046771c  83 c4 08                 ADD ESP,0x8
0046771f  c2 04 00                 RET 0x4
00467722  8b 86 50 0d 03 00        MOV EAX,dword ptr [ESI + 0x30d50]
00467728  57                       PUSH EDI
00467729  33 ff                    XOR EDI,EDI
0046772b  85 c0                    TEST EAX,EAX
0046772d  c7 44 24 1c 00 50 c3 47  MOV dword ptr [ESP + 0x1c],0x47c35000
00467735  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00467739  7c 7f                    JL 0x004677ba
0046773b  33 c0                    XOR EAX,EAX
0046773d  8d 49 00                 LEA ECX,[ECX]
00467740  66 81 ff e8 03           CMP DI,0x3e8
00467745  73 67                    JNC 0x004677ae
00467747  8b 8c 86 e4 4d 02 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x24de4]
0046774e  85 c9                    TEST ECX,ECX
00467750  74 5c                    JZ 0x004677ae
00467752  8b 8c 86 6c de 02 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x2de6c]
00467759  85 c9                    TEST ECX,ECX
0046775b  75 51                    JNZ 0x004677ae
0046775d  8b 84 86 84 5d 02 00     MOV EAX,dword ptr [ESI + EAX*0x4 + 0x25d84]
00467764  8a 88 95 2f 00 00        MOV CL,byte ptr [EAX + 0x2f95]
0046776a  84 c9                    TEST CL,CL
0046776c  74 40                    JZ 0x004677ae
0046776e  80 f9 09                 CMP CL,0x9
00467771  74 3b                    JZ 0x004677ae
00467773  8a 8c 03 3d 05 00 00     MOV CL,byte ptr [EBX + EAX*0x1 + 0x53d]
0046777a  84 c9                    TEST CL,CL
0046777c  74 30                    JZ 0x004677ae
0046777e  8b 8c 9d 54 3f 00 00     MOV ECX,dword ptr [EBP + EBX*0x4 + 0x3f54]
00467785  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00467788  52                       PUSH EDX
00467789  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0046778c  8b 09                    MOV ECX,dword ptr [ECX]
0046778e  52                       PUSH EDX
0046778f  51                       PUSH ECX
00467790  8b c8                    MOV ECX,EAX
00467792  e8 59 c9 01 00           CALL 0x004840f0
00467797  d8 54 24 1c              FCOM float ptr [ESP + 0x1c]
0046779b  df e0                    FNSTSW AX
0046779d  f6 c4 05                 TEST AH,0x5
004677a0  7a 0a                    JP 0x004677ac
004677a2  d9 5c 24 1c              FSTP float ptr [ESP + 0x1c]
004677a6  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004677aa  eb 02                    JMP 0x004677ae
004677ac  dd d8                    FSTP ST0
004677ae  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004677b2  47                       INC EDI
004677b3  0f b7 c7                 MOVZX EAX,DI
004677b6  3b c1                    CMP EAX,ECX
004677b8  7e 86                    JLE 0x00467740
004677ba  66 8b 44 24 10           MOV AX,word ptr [ESP + 0x10]
004677bf  5f                       POP EDI
004677c0  5e                       POP ESI
004677c1  5d                       POP EBP
004677c2  5b                       POP EBX
004677c3  83 c4 08                 ADD ESP,0x8
004677c6  c2 04 00                 RET 0x4
