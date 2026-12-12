; FUN_00469d40 @ 0x00469d40, 227 bytes
00469d40  53                       PUSH EBX
00469d41  55                       PUSH EBP
00469d42  56                       PUSH ESI
00469d43  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00469d47  57                       PUSH EDI
00469d48  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00469d4c  39 77 14                 CMP dword ptr [EDI + 0x14],ESI
00469d4f  8b d9                    MOV EBX,ECX
00469d51  73 05                    JNC 0x00469d58
00469d53  e8 6b 6b 04 00           CALL 0x004b08c3
00469d58  8b 6f 14                 MOV EBP,dword ptr [EDI + 0x14]
00469d5b  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00469d5f  2b ee                    SUB EBP,ESI
00469d61  3b c5                    CMP EAX,EBP
00469d63  73 02                    JNC 0x00469d67
00469d65  8b e8                    MOV EBP,EAX
00469d67  3b df                    CMP EBX,EDI
00469d69  75 1f                    JNZ 0x00469d8a
00469d6b  6a ff                    PUSH -0x1
00469d6d  03 ee                    ADD EBP,ESI
00469d6f  55                       PUSH EBP
00469d70  8b cb                    MOV ECX,EBX
00469d72  e8 89 fc ff ff           CALL 0x00469a00
00469d77  56                       PUSH ESI
00469d78  6a 00                    PUSH 0x0
00469d7a  8b cb                    MOV ECX,EBX
00469d7c  e8 7f fc ff ff           CALL 0x00469a00
00469d81  5f                       POP EDI
00469d82  5e                       POP ESI
00469d83  5d                       POP EBP
00469d84  8b c3                    MOV EAX,EBX
00469d86  5b                       POP EBX
00469d87  c2 0c 00                 RET 0xc
00469d8a  83 fd fe                 CMP EBP,-0x2
00469d8d  76 07                    JBE 0x00469d96
00469d8f  8b cb                    MOV ECX,EBX
00469d91  e8 6d 6b 04 00           CALL 0x004b0903
00469d96  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
00469d99  3b c5                    CMP EAX,EBP
00469d9b  73 21                    JNC 0x00469dbe
00469d9d  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00469da0  50                       PUSH EAX
00469da1  55                       PUSH EBP
00469da2  8b cb                    MOV ECX,EBX
00469da4  e8 d7 fc ff ff           CALL 0x00469a80
00469da9  85 ed                    TEST EBP,EBP
00469dab  76 6d                    JBE 0x00469e1a
00469dad  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
00469db0  b8 10 00 00 00           MOV EAX,0x10
00469db5  3b c8                    CMP ECX,EAX
00469db7  72 2f                    JC 0x00469de8
00469db9  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00469dbc  eb 2d                    JMP 0x00469deb
00469dbe  85 ed                    TEST EBP,EBP
00469dc0  75 e9                    JNZ 0x00469dab
00469dc2  83 f8 10                 CMP EAX,0x10
00469dc5  89 6b 14                 MOV dword ptr [EBX + 0x14],EBP
00469dc8  72 0f                    JC 0x00469dd9
00469dca  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00469dcd  5f                       POP EDI
00469dce  5e                       POP ESI
00469dcf  c6 00 00                 MOV byte ptr [EAX],0x0
00469dd2  5d                       POP EBP
00469dd3  8b c3                    MOV EAX,EBX
00469dd5  5b                       POP EBX
00469dd6  c2 0c 00                 RET 0xc
00469dd9  5f                       POP EDI
00469dda  8d 43 04                 LEA EAX,[EBX + 0x4]
00469ddd  5e                       POP ESI
00469dde  c6 00 00                 MOV byte ptr [EAX],0x0
00469de1  5d                       POP EBP
00469de2  8b c3                    MOV EAX,EBX
00469de4  5b                       POP EBX
00469de5  c2 0c 00                 RET 0xc
00469de8  8d 57 04                 LEA EDX,[EDI + 0x4]
00469deb  39 43 18                 CMP dword ptr [EBX + 0x18],EAX
00469dee  8d 43 04                 LEA EAX,[EBX + 0x4]
00469df1  72 04                    JC 0x00469df7
00469df3  8b 38                    MOV EDI,dword ptr [EAX]
00469df5  eb 02                    JMP 0x00469df9
00469df7  8b f8                    MOV EDI,EAX
00469df9  03 f2                    ADD ESI,EDX
00469dfb  8b cd                    MOV ECX,EBP
00469dfd  8b d1                    MOV EDX,ECX
00469dff  c1 e9 02                 SHR ECX,0x2
00469e02  f3 a5                    MOVSD.REP ES:EDI,ESI
00469e04  8b ca                    MOV ECX,EDX
00469e06  83 e1 03                 AND ECX,0x3
00469e09  f3 a4                    MOVSB.REP ES:EDI,ESI
00469e0b  83 7b 18 10              CMP dword ptr [EBX + 0x18],0x10
00469e0f  89 6b 14                 MOV dword ptr [EBX + 0x14],EBP
00469e12  72 02                    JC 0x00469e16
00469e14  8b 00                    MOV EAX,dword ptr [EAX]
00469e16  c6 04 28 00              MOV byte ptr [EAX + EBP*0x1],0x0
00469e1a  5f                       POP EDI
00469e1b  5e                       POP ESI
00469e1c  5d                       POP EBP
00469e1d  8b c3                    MOV EAX,EBX
00469e1f  5b                       POP EBX
00469e20  c2 0c 00                 RET 0xc
