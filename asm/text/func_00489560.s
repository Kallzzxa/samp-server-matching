; FUN_00489560 @ 0x00489560, 248 bytes
00489560  53                       PUSH EBX
00489561  66 8b 5c 24 08           MOV BX,word ptr [ESP + 0x8]
00489566  66 81 fb ff ff           CMP BX,0xffff
0048956b  55                       PUSH EBP
0048956c  8b e9                    MOV EBP,ECX
0048956e  74 4e                    JZ 0x004895be
00489570  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00489575  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00489578  85 c0                    TEST EAX,EAX
0048957a  0f 84 d3 00 00 00        JZ 0x00489653
00489580  66 81 fb e8 03           CMP BX,0x3e8
00489585  0f 83 c8 00 00 00        JNC 0x00489653
0048958b  0f b7 cb                 MOVZX ECX,BX
0048958e  8b 84 88 84 5d 02 00     MOV EAX,dword ptr [EAX + ECX*0x4 + 0x25d84]
00489595  85 c0                    TEST EAX,EAX
00489597  0f 84 b6 00 00 00        JZ 0x00489653
0048959d  66 8b 4d 64              MOV CX,word ptr [EBP + 0x64]
004895a1  66 81 f9 d0 07           CMP CX,0x7d0
004895a6  0f 83 a7 00 00 00        JNC 0x00489653
004895ac  0f b7 d1                 MOVZX EDX,CX
004895af  8a 8c 02 3d 05 00 00     MOV CL,byte ptr [EDX + EAX*0x1 + 0x53d]
004895b6  84 c9                    TEST CL,CL
004895b8  0f 84 95 00 00 00        JZ 0x00489653
004895be  56                       PUSH ESI
004895bf  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004895c3  57                       PUSH EDI
004895c4  8d 7d 0c                 LEA EDI,[EBP + 0xc]
004895c7  b9 10 00 00 00           MOV ECX,0x10
004895cc  66 89 5d 6a              MOV word ptr [EBP + 0x6a],BX
004895d0  f3 a5                    MOVSD.REP ES:EDI,ESI
004895d2  8b 45 3c                 MOV EAX,dword ptr [EBP + 0x3c]
004895d5  8b 4d 40                 MOV ECX,dword ptr [EBP + 0x40]
004895d8  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
004895db  89 45 00                 MOV dword ptr [EBP],EAX
004895de  8a 44 24 24              MOV AL,byte ptr [ESP + 0x24]
004895e2  84 c0                    TEST AL,AL
004895e4  5f                       POP EDI
004895e5  89 4d 04                 MOV dword ptr [EBP + 0x4],ECX
004895e8  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
004895eb  5e                       POP ESI
004895ec  74 22                    JZ 0x00489610
004895ee  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004895f2  89 85 a6 00 00 00        MOV dword ptr [EBP + 0xa6],EAX
004895f8  c6 85 00 01 00 00 01     MOV byte ptr [EBP + 0x100],0x1
004895ff  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489605  e8 96 9d 00 00           CALL 0x004933a0
0048960a  89 85 01 01 00 00        MOV dword ptr [EBP + 0x101],EAX
00489610  66 8b 44 24 18           MOV AX,word ptr [ESP + 0x18]
00489615  66 85 c0                 TEST AX,AX
00489618  74 12                    JZ 0x0048962c
0048961a  66 3d ff ff              CMP AX,0xffff
0048961e  74 0c                    JZ 0x0048962c
00489620  66 3d d0 07              CMP AX,0x7d0
00489624  73 06                    JNC 0x0048962c
00489626  66 89 45 66              MOV word ptr [EBP + 0x66],AX
0048962a  eb 06                    JMP 0x00489632
0048962c  66 c7 45 66 00 00        MOV word ptr [EBP + 0x66],0x0
00489632  d9 85 a6 00 00 00        FLD float ptr [EBP + 0xa6]
00489638  d8 1d 00 27 4b 00        FCOMP float ptr [0x004b2700]
0048963e  df e0                    FNSTSW AX
00489640  f6 c4 41                 TEST AH,0x41
00489643  7a 0e                    JP 0x00489653
00489645  c6 85 b4 00 00 00 01     MOV byte ptr [EBP + 0xb4],0x1
0048964c  66 89 9d b5 00 00 00     MOV word ptr [EBP + 0xb5],BX
00489653  5d                       POP EBP
00489654  5b                       POP EBX
00489655  c2 14 00                 RET 0x14
