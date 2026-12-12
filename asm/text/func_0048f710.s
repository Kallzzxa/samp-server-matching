; FUN_0048f710 @ 0x0048f710, 342 bytes
0048f710  81 ec 90 00 00 00        SUB ESP,0x90
0048f716  55                       PUSH EBP
0048f717  56                       PUSH ESI
0048f718  57                       PUSH EDI
0048f719  8b e9                    MOV EBP,ECX
0048f71b  33 c0                    XOR EAX,EAX
0048f71d  b9 23 00 00 00           MOV ECX,0x23
0048f722  8d 7c 24 0c              LEA EDI,[ESP + 0xc]
0048f726  f3 ab                    STOSD.REP ES:EDI
0048f728  66 ab                    STOSW ES:EDI
0048f72a  8b 84 24 a0 00 00 00     MOV EAX,dword ptr [ESP + 0xa0]
0048f731  6a 40                    PUSH 0x40
0048f733  50                       PUSH EAX
0048f734  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048f738  51                       PUSH ECX
0048f739  e8 32 22 01 00           CALL 0x004a1970
0048f73e  8b 94 24 b0 00 00 00     MOV EDX,dword ptr [ESP + 0xb0]
0048f745  6a 40                    PUSH 0x40
0048f747  52                       PUSH EDX
0048f748  8d 44 24 61              LEA EAX,[ESP + 0x61]
0048f74c  50                       PUSH EAX
0048f74d  e8 1e 22 01 00           CALL 0x004a1970
0048f752  8b 8c 24 c0 00 00 00     MOV ECX,dword ptr [ESP + 0xc0]
0048f759  8a 94 24 c4 00 00 00     MOV DL,byte ptr [ESP + 0xc4]
0048f760  8a 84 24 c8 00 00 00     MOV AL,byte ptr [ESP + 0xc8]
0048f767  89 8c 24 a6 00 00 00     MOV dword ptr [ESP + 0xa6],ECX
0048f76e  8a 8c 24 cc 00 00 00     MOV CL,byte ptr [ESP + 0xcc]
0048f775  88 94 24 aa 00 00 00     MOV byte ptr [ESP + 0xaa],DL
0048f77c  8a 94 24 d0 00 00 00     MOV DL,byte ptr [ESP + 0xd0]
0048f783  88 84 24 ab 00 00 00     MOV byte ptr [ESP + 0xab],AL
0048f78a  8b 84 24 d4 00 00 00     MOV EAX,dword ptr [ESP + 0xd4]
0048f791  88 8c 24 ac 00 00 00     MOV byte ptr [ESP + 0xac],CL
0048f798  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048f79e  88 94 24 ad 00 00 00     MOV byte ptr [ESP + 0xad],DL
0048f7a5  89 84 24 ae 00 00 00     MOV dword ptr [ESP + 0xae],EAX
0048f7ac  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
0048f7af  83 c4 18                 ADD ESP,0x18
0048f7b2  85 f6                    TEST ESI,ESI
0048f7b4  74 5c                    JZ 0x0048f812
0048f7b6  53                       PUSH EBX
0048f7b7  8b 9e 50 0d 03 00        MOV EBX,dword ptr [ESI + 0x30d50]
0048f7bd  33 ff                    XOR EDI,EDI
0048f7bf  85 db                    TEST EBX,EBX
0048f7c1  7c 4e                    JL 0x0048f811
0048f7c3  66 81 ff e8 03           CMP DI,0x3e8
0048f7c8  73 42                    JNC 0x0048f80c
0048f7ca  0f b7 c7                 MOVZX EAX,DI
0048f7cd  8b 8c 86 e4 4d 02 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x24de4]
0048f7d4  85 c9                    TEST ECX,ECX
0048f7d6  74 34                    JZ 0x0048f80c
0048f7d8  8b 84 86 84 5d 02 00     MOV EAX,dword ptr [ESI + EAX*0x4 + 0x25d84]
0048f7df  85 c0                    TEST EAX,EAX
0048f7e1  74 29                    JZ 0x0048f80c
0048f7e3  66 8b 8d d5 00 00 00     MOV CX,word ptr [EBP + 0xd5]
0048f7ea  66 81 f9 e8 03           CMP CX,0x3e8
0048f7ef  73 1b                    JNC 0x0048f80c
0048f7f1  0f b7 d1                 MOVZX EDX,CX
0048f7f4  8a 8c 02 dd 28 00 00     MOV CL,byte ptr [EDX + EAX*0x1 + 0x28dd]
0048f7fb  84 c9                    TEST CL,CL
0048f7fd  74 0d                    JZ 0x0048f80c
0048f7ff  8d 44 24 10              LEA EAX,[ESP + 0x10]
0048f803  50                       PUSH EAX
0048f804  57                       PUSH EDI
0048f805  8b cd                    MOV ECX,EBP
0048f807  e8 14 fc ff ff           CALL 0x0048f420
0048f80c  47                       INC EDI
0048f80d  3b fb                    CMP EDI,EBX
0048f80f  7e b2                    JLE 0x0048f7c3
0048f811  5b                       POP EBX
0048f812  8a 84 24 ac 00 00 00     MOV AL,byte ptr [ESP + 0xac]
0048f819  84 c0                    TEST AL,AL
0048f81b  75 29                    JNZ 0x0048f846
0048f81d  8a 84 24 b8 00 00 00     MOV AL,byte ptr [ESP + 0xb8]
0048f824  84 c0                    TEST AL,AL
0048f826  75 1e                    JNZ 0x0048f846
0048f828  c6 45 21 00              MOV byte ptr [EBP + 0x21],0x0
0048f82c  8d 7d 22                 LEA EDI,[EBP + 0x22]
0048f82f  b9 23 00 00 00           MOV ECX,0x23
0048f834  33 c0                    XOR EAX,EAX
0048f836  f3 ab                    STOSD.REP ES:EDI
0048f838  66 ab                    STOSW ES:EDI
0048f83a  5f                       POP EDI
0048f83b  5e                       POP ESI
0048f83c  5d                       POP EBP
0048f83d  81 c4 90 00 00 00        ADD ESP,0x90
0048f843  c2 20 00                 RET 0x20
0048f846  8d 7d 22                 LEA EDI,[EBP + 0x22]
0048f849  b9 23 00 00 00           MOV ECX,0x23
0048f84e  8d 74 24 0c              LEA ESI,[ESP + 0xc]
0048f852  f3 a5                    MOVSD.REP ES:EDI,ESI
0048f854  66 a5                    MOVSW ES:EDI,ESI
0048f856  5f                       POP EDI
0048f857  5e                       POP ESI
0048f858  c6 45 21 01              MOV byte ptr [EBP + 0x21],0x1
0048f85c  5d                       POP EBP
0048f85d  81 c4 90 00 00 00        ADD ESP,0x90
0048f863  c2 20 00                 RET 0x20
