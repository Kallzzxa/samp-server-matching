; FUN_00423910 @ 0x00423910, 182 bytes
00423910  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
00423913  85 c0                    TEST EAX,EAX
00423915  76 03                    JBE 0x0042391a
00423917  33 c0                    XOR EAX,EAX
00423919  c3                       RET
0042391a  55                       PUSH EBP
0042391b  56                       PUSH ESI
0042391c  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
0042391f  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00423922  8b 6e 40                 MOV EBP,dword ptr [ESI + 0x40]
00423925  50                       PUSH EAX
00423926  e8 25 fd ff ff           CALL 0x00423650
0042392b  83 c4 04                 ADD ESP,0x4
0042392e  85 c0                    TEST EAX,EAX
00423930  0f 85 8d 00 00 00        JNZ 0x004239c3
00423936  8b 15 f4 2f 4b 00        MOV EDX,dword ptr [0x004b2ff4]
0042393c  8b cd                    MOV ECX,EBP
0042393e  89 11                    MOV dword ptr [ECX],EDX
00423940  a1 f8 2f 4b 00           MOV EAX,[0x004b2ff8]
00423945  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00423948  8b 15 fc 2f 4b 00        MOV EDX,dword ptr [0x004b2ffc]
0042394e  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
00423951  a1 00 30 4b 00           MOV EAX,[0x004b3000]
00423956  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00423959  8a 4b 17                 MOV CL,byte ptr [EBX + 0x17]
0042395c  88 4d 10                 MOV byte ptr [EBP + 0x10],CL
0042395f  8a 53 16                 MOV DL,byte ptr [EBX + 0x16]
00423962  88 55 11                 MOV byte ptr [EBP + 0x11],DL
00423965  c6 45 12 01              MOV byte ptr [EBP + 0x12],0x1
00423969  c6 45 13 01              MOV byte ptr [EBP + 0x13],0x1
0042396d  8a 43 16                 MOV AL,byte ptr [EBX + 0x16]
00423970  2a 43 18                 SUB AL,byte ptr [EBX + 0x18]
00423973  88 45 14                 MOV byte ptr [EBP + 0x14],AL
00423976  b0 20                    MOV AL,0x20
00423978  57                       PUSH EDI
00423979  88 45 16                 MOV byte ptr [EBP + 0x16],AL
0042397c  88 45 17                 MOV byte ptr [EBP + 0x17],AL
0042397f  33 c0                    XOR EAX,EAX
00423981  c6 45 15 40              MOV byte ptr [EBP + 0x15],0x40
00423985  b9 13 00 00 00           MOV ECX,0x13
0042398a  8d 7d 18                 LEA EDI,[EBP + 0x18]
0042398d  6a 0d                    PUSH 0xd
0042398f  f3 ab                    STOSD.REP ES:EDI
00423991  e8 8a bf ff ff           CALL 0x0041f920
00423996  0f b6 43 14              MOVZX EAX,byte ptr [EBX + 0x14]
0042399a  83 c4 04                 ADD ESP,0x4
0042399d  8d 4d 34                 LEA ECX,[EBP + 0x34]
004239a0  c6 43 11 01              MOV byte ptr [EBX + 0x11],0x1
004239a4  e8 f7 55 fe ff           CALL 0x00408fa0
004239a9  0f b6 43 15              MOVZX EAX,byte ptr [EBX + 0x15]
004239ad  8d 4d 40                 LEA ECX,[EBP + 0x40]
004239b0  e8 eb 55 fe ff           CALL 0x00408fa0
004239b5  c7 43 28 01 00 00 00     MOV dword ptr [EBX + 0x28],0x1
004239bc  c6 45 1f 01              MOV byte ptr [EBP + 0x1f],0x1
004239c0  33 c0                    XOR EAX,EAX
004239c2  5f                       POP EDI
004239c3  5e                       POP ESI
004239c4  5d                       POP EBP
004239c5  c3                       RET
