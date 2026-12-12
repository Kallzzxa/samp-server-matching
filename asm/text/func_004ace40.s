; setSBUpLow @ 0x004ace40, 396 bytes
004ace40  55                       PUSH EBP
004ace41  8b ec                    MOV EBP,ESP
004ace43  81 ec 18 05 00 00        SUB ESP,0x518
004ace49  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004ace4e  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ace51  56                       PUSH ESI
004ace52  8d 45 e8                 LEA EAX,[EBP + -0x18]
004ace55  50                       PUSH EAX
004ace56  ff 35 e4 c7 51 00        PUSH dword ptr [0x0051c7e4]
004ace5c  ff 15 70 21 4b 00        CALL dword ptr [0x004b2170]
004ace62  83 f8 01                 CMP EAX,0x1
004ace65  be 00 01 00 00           MOV ESI,0x100
004ace6a  0f 85 0d 01 00 00        JNZ 0x004acf7d
004ace70  33 c0                    XOR EAX,EAX
004ace72  88 84 05 e8 fe ff ff     MOV byte ptr [EBP + EAX*0x1 + 0xfffffee8],AL
004ace79  40                       INC EAX
004ace7a  3b c6                    CMP EAX,ESI
004ace7c  72 f4                    JC 0x004ace72
004ace7e  8a 45 ee                 MOV AL,byte ptr [EBP + -0x12]
004ace81  84 c0                    TEST AL,AL
004ace83  c6 85 e8 fe ff ff 20     MOV byte ptr [EBP + 0xfffffee8],0x20
004ace8a  74 36                    JZ 0x004acec2
004ace8c  53                       PUSH EBX
004ace8d  8d 55 ef                 LEA EDX,[EBP + -0x11]
004ace90  57                       PUSH EDI
004ace91  0f b6 0a                 MOVZX ECX,byte ptr [EDX]
004ace94  0f b6 c0                 MOVZX EAX,AL
004ace97  3b c1                    CMP EAX,ECX
004ace99  77 1d                    JA 0x004aceb8
004ace9b  2b c8                    SUB ECX,EAX
004ace9d  41                       INC ECX
004ace9e  8b d9                    MOV EBX,ECX
004acea0  c1 e9 02                 SHR ECX,0x2
004acea3  8d bc 05 e8 fe ff ff     LEA EDI,[EBP + EAX*0x1 + 0xfffffee8]
004aceaa  b8 20 20 20 20           MOV EAX,0x20202020
004aceaf  f3 ab                    STOSD.REP ES:EDI
004aceb1  8b cb                    MOV ECX,EBX
004aceb3  83 e1 03                 AND ECX,0x3
004aceb6  f3 aa                    STOSB.REP ES:EDI
004aceb8  42                       INC EDX
004aceb9  8a 02                    MOV AL,byte ptr [EDX]
004acebb  42                       INC EDX
004acebc  84 c0                    TEST AL,AL
004acebe  75 d1                    JNZ 0x004ace91
004acec0  5f                       POP EDI
004acec1  5b                       POP EBX
004acec2  6a 00                    PUSH 0x0
004acec4  ff 35 d0 c6 51 00        PUSH dword ptr [0x0051c6d0]
004aceca  8d 85 e8 fa ff ff        LEA EAX,[EBP + 0xfffffae8]
004aced0  ff 35 e4 c7 51 00        PUSH dword ptr [0x0051c7e4]
004aced6  50                       PUSH EAX
004aced7  56                       PUSH ESI
004aced8  8d 85 e8 fe ff ff        LEA EAX,[EBP + 0xfffffee8]
004acede  50                       PUSH EAX
004acedf  6a 01                    PUSH 0x1
004acee1  e8 6d f9 ff ff           CALL 0x004ac853
004acee6  6a 00                    PUSH 0x0
004acee8  ff 35 e4 c7 51 00        PUSH dword ptr [0x0051c7e4]
004aceee  8d 85 e8 fd ff ff        LEA EAX,[EBP + 0xfffffde8]
004acef4  56                       PUSH ESI
004acef5  50                       PUSH EAX
004acef6  56                       PUSH ESI
004acef7  8d 85 e8 fe ff ff        LEA EAX,[EBP + 0xfffffee8]
004acefd  50                       PUSH EAX
004acefe  56                       PUSH ESI
004aceff  ff 35 d0 c6 51 00        PUSH dword ptr [0x0051c6d0]
004acf05  e8 6a 1f 00 00           CALL 0x004aee74
004acf0a  6a 00                    PUSH 0x0
004acf0c  ff 35 e4 c7 51 00        PUSH dword ptr [0x0051c7e4]
004acf12  8d 85 e8 fc ff ff        LEA EAX,[EBP + 0xfffffce8]
004acf18  56                       PUSH ESI
004acf19  50                       PUSH EAX
004acf1a  56                       PUSH ESI
004acf1b  8d 85 e8 fe ff ff        LEA EAX,[EBP + 0xfffffee8]
004acf21  50                       PUSH EAX
004acf22  68 00 02 00 00           PUSH 0x200
004acf27  ff 35 d0 c6 51 00        PUSH dword ptr [0x0051c6d0]
004acf2d  e8 42 1f 00 00           CALL 0x004aee74
004acf32  83 c4 5c                 ADD ESP,0x5c
004acf35  33 c0                    XOR EAX,EAX
004acf37  66 8b 8c 45 e8 fa ff ff  MOV CX,word ptr [EBP + EAX*0x2 + 0xfffffae8]
004acf3f  f6 c1 01                 TEST CL,0x1
004acf42  74 16                    JZ 0x004acf5a
004acf44  80 88 e1 c6 51 00 10     OR byte ptr [EAX + 0x51c6e1],0x10
004acf4b  8a 8c 05 e8 fd ff ff     MOV CL,byte ptr [EBP + EAX*0x1 + 0xfffffde8]
004acf52  88 88 00 c8 51 00        MOV byte ptr [EAX + 0x51c800],CL
004acf58  eb 1c                    JMP 0x004acf76
004acf5a  f6 c1 02                 TEST CL,0x2
004acf5d  74 10                    JZ 0x004acf6f
004acf5f  80 88 e1 c6 51 00 20     OR byte ptr [EAX + 0x51c6e1],0x20
004acf66  8a 8c 05 e8 fc ff ff     MOV CL,byte ptr [EBP + EAX*0x1 + 0xfffffce8]
004acf6d  eb e3                    JMP 0x004acf52
004acf6f  c6 80 00 c8 51 00 00     MOV byte ptr [EAX + 0x51c800],0x0
004acf76  40                       INC EAX
004acf77  3b c6                    CMP EAX,ESI
004acf79  72 bc                    JC 0x004acf37
004acf7b  eb 44                    JMP 0x004acfc1
004acf7d  33 c0                    XOR EAX,EAX
004acf7f  83 f8 41                 CMP EAX,0x41
004acf82  72 19                    JC 0x004acf9d
004acf84  83 f8 5a                 CMP EAX,0x5a
004acf87  77 14                    JA 0x004acf9d
004acf89  80 88 e1 c6 51 00 10     OR byte ptr [EAX + 0x51c6e1],0x10
004acf90  8a c8                    MOV CL,AL
004acf92  80 c1 20                 ADD CL,0x20
004acf95  88 88 00 c8 51 00        MOV byte ptr [EAX + 0x51c800],CL
004acf9b  eb 1f                    JMP 0x004acfbc
004acf9d  83 f8 61                 CMP EAX,0x61
004acfa0  72 13                    JC 0x004acfb5
004acfa2  83 f8 7a                 CMP EAX,0x7a
004acfa5  77 0e                    JA 0x004acfb5
004acfa7  80 88 e1 c6 51 00 20     OR byte ptr [EAX + 0x51c6e1],0x20
004acfae  8a c8                    MOV CL,AL
004acfb0  80 e9 20                 SUB CL,0x20
004acfb3  eb e0                    JMP 0x004acf95
004acfb5  c6 80 00 c8 51 00 00     MOV byte ptr [EAX + 0x51c800],0x0
004acfbc  40                       INC EAX
004acfbd  3b c6                    CMP EAX,ESI
004acfbf  72 be                    JC 0x004acf7f
004acfc1  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004acfc4  5e                       POP ESI
004acfc5  e8 73 cf ff ff           CALL 0x004a9f3d
004acfca  c9                       LEAVE
004acfcb  c3                       RET
