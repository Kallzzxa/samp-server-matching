; FUN_00496f60 @ 0x00496f60, 436 bytes
00496f60  81 ec 18 01 00 00        SUB ESP,0x118
00496f66  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00496f6b  85 c0                    TEST EAX,EAX
00496f6d  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
00496f71  0f 84 03 01 00 00        JZ 0x0049707a
00496f77  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00496f7a  85 c0                    TEST EAX,EAX
00496f7c  0f 84 f8 00 00 00        JZ 0x0049707a
00496f82  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
00496f89  66 81 f9 e8 03           CMP CX,0x3e8
00496f8e  0f 83 e6 00 00 00        JNC 0x0049707a
00496f94  53                       PUSH EBX
00496f95  0f b7 d9                 MOVZX EBX,CX
00496f98  56                       PUSH ESI
00496f99  8b b4 98 84 5d 02 00     MOV ESI,dword ptr [EAX + EBX*0x4 + 0x25d84]
00496fa0  85 f6                    TEST ESI,ESI
00496fa2  0f 84 d0 00 00 00        JZ 0x00497078
00496fa8  8b 86 cf 30 00 00        MOV EAX,dword ptr [ESI + 0x30cf]
00496fae  8a 94 24 28 01 00 00     MOV DL,byte ptr [ESP + 0x128]
00496fb5  55                       PUSH EBP
00496fb6  c6 80 28 10 00 00 00     MOV byte ptr [EAX + 0x1028],0x0
00496fbd  8b 8e cf 30 00 00        MOV ECX,dword ptr [ESI + 0x30cf]
00496fc3  57                       PUSH EDI
00496fc4  8b bc 24 34 01 00 00     MOV EDI,dword ptr [ESP + 0x134]
00496fcb  89 b9 29 10 00 00        MOV dword ptr [ECX + 0x1029],EDI
00496fd1  8b 86 cf 30 00 00        MOV EAX,dword ptr [ESI + 0x30cf]
00496fd7  88 90 2d 10 00 00        MOV byte ptr [EAX + 0x102d],DL
00496fdd  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00496fe2  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00496fe5  8b 00                    MOV EAX,dword ptr [EAX]
00496fe7  0f b6 ea                 MOVZX EBP,DL
00496fea  57                       PUSH EDI
00496feb  55                       PUSH EBP
00496fec  53                       PUSH EBX
00496fed  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00496ff1  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
00496ff9  e8 f2 60 fd ff           CALL 0x0046d0f0
00496ffe  85 c0                    TEST EAX,EAX
00497000  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00497004  74 14                    JZ 0x0049701a
00497006  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0049700a  57                       PUSH EDI
0049700b  55                       PUSH EBP
0049700c  53                       PUSH EBX
0049700d  e8 7e 88 fd ff           CALL 0x0046f890
00497012  8b c8                    MOV ECX,EAX
00497014  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00497018  eb 04                    JMP 0x0049701e
0049701a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0049701e  8b b6 cf 30 00 00        MOV ESI,dword ptr [ESI + 0x30cf]
00497024  8a 96 28 10 00 00        MOV DL,byte ptr [ESI + 0x1028]
0049702a  84 d2                    TEST DL,DL
0049702c  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00497030  75 44                    JNZ 0x00497076
00497032  85 c0                    TEST EAX,EAX
00497034  74 39                    JZ 0x0049706f
00497036  85 c9                    TEST ECX,ECX
00497038  74 35                    JZ 0x0049706f
0049703a  8a 9c 24 30 01 00 00     MOV BL,byte ptr [ESP + 0x130]
00497041  80 fb 02                 CMP BL,0x2
00497044  75 0e                    JNZ 0x00497054
00497046  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0049704a  57                       PUSH EDI
0049704b  8b ce                    MOV ECX,ESI
0049704d  e8 ce fe ff ff           CALL 0x00496f20
00497052  eb 11                    JMP 0x00497065
00497054  80 fb 01                 CMP BL,0x1
00497057  75 16                    JNZ 0x0049706f
00497059  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049705d  57                       PUSH EDI
0049705e  e8 7d fe ff ff           CALL 0x00496ee0
00497063  8b f1                    MOV ESI,ECX
00497065  8b e8                    MOV EBP,EAX
00497067  85 ed                    TEST EBP,EBP
00497069  75 18                    JNZ 0x00497083
0049706b  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0049706f  8b ce                    MOV ECX,ESI
00497071  e8 2a 11 ff ff           CALL 0x004881a0
00497076  5f                       POP EDI
00497077  5d                       POP EBP
00497078  5e                       POP ESI
00497079  5b                       POP EBX
0049707a  81 c4 18 01 00 00        ADD ESP,0x118
00497080  c2 0c 00                 RET 0xc
00497083  80 fb 02                 CMP BL,0x2
00497086  75 45                    JNZ 0x004970cd
00497088  8d 8d 12 01 00 00        LEA ECX,[EBP + 0x112]
0049708e  51                       PUSH ECX
0049708f  56                       PUSH ESI
00497090  8d 54 24 28              LEA EDX,[ESP + 0x28]
00497094  68 64 00 4c 00           PUSH 0x4c0064
00497099  52                       PUSH EDX
0049709a  e8 71 86 00 00           CALL 0x0049f710
0049709f  8b 84 24 3c 01 00 00     MOV EAX,dword ptr [ESP + 0x13c]
004970a6  8b 8d 23 02 00 00        MOV ECX,dword ptr [EBP + 0x223]
004970ac  83 c4 10                 ADD ESP,0x10
004970af  50                       PUSH EAX
004970b0  51                       PUSH ECX
004970b1  8d 54 24 28              LEA EDX,[ESP + 0x28]
004970b5  52                       PUSH EDX
004970b6  57                       PUSH EDI
004970b7  6a 02                    PUSH 0x2
004970b9  8b ce                    MOV ECX,ESI
004970bb  e8 b0 fa ff ff           CALL 0x00496b70
004970c0  5f                       POP EDI
004970c1  5d                       POP EBP
004970c2  5e                       POP ESI
004970c3  5b                       POP EBX
004970c4  81 c4 18 01 00 00        ADD ESP,0x118
004970ca  c2 0c 00                 RET 0xc
004970cd  80 fb 01                 CMP BL,0x1
004970d0  75 a4                    JNZ 0x00497076
004970d2  8d 45 0d                 LEA EAX,[EBP + 0xd]
004970d5  50                       PUSH EAX
004970d6  56                       PUSH ESI
004970d7  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004970db  68 64 00 4c 00           PUSH 0x4c0064
004970e0  51                       PUSH ECX
004970e1  e8 2a 86 00 00           CALL 0x0049f710
004970e6  8b 94 24 3c 01 00 00     MOV EDX,dword ptr [ESP + 0x13c]
004970ed  8b 85 1f 02 00 00        MOV EAX,dword ptr [EBP + 0x21f]
004970f3  83 c4 10                 ADD ESP,0x10
004970f6  52                       PUSH EDX
004970f7  50                       PUSH EAX
004970f8  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004970fc  51                       PUSH ECX
004970fd  57                       PUSH EDI
004970fe  6a 01                    PUSH 0x1
00497100  8b ce                    MOV ECX,ESI
00497102  e8 69 fa ff ff           CALL 0x00496b70
00497107  5f                       POP EDI
00497108  5d                       POP EBP
00497109  5e                       POP ESI
0049710a  5b                       POP EBX
0049710b  81 c4 18 01 00 00        ADD ESP,0x118
00497111  c2 0c 00                 RET 0xc
