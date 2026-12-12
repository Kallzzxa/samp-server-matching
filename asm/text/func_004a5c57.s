; __ftelli64_lk @ 0x004a5c57, 405 bytes
004a5c57  55                       PUSH EBP
004a5c58  8b ec                    MOV EBP,ESP
004a5c5a  83 ec 10                 SUB ESP,0x10
004a5c5d  53                       PUSH EBX
004a5c5e  56                       PUSH ESI
004a5c5f  57                       PUSH EDI
004a5c60  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a5c63  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
004a5c66  33 c0                    XOR EAX,EAX
004a5c68  39 47 04                 CMP dword ptr [EDI + 0x4],EAX
004a5c6b  89 75 f8                 MOV dword ptr [EBP + -0x8],ESI
004a5c6e  7d 03                    JGE 0x004a5c73
004a5c70  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
004a5c73  6a 01                    PUSH 0x1
004a5c75  50                       PUSH EAX
004a5c76  50                       PUSH EAX
004a5c77  56                       PUSH ESI
004a5c78  e8 29 64 00 00           CALL 0x004ac0a6
004a5c7d  8b ca                    MOV ECX,EDX
004a5c7f  83 c4 10                 ADD ESP,0x10
004a5c82  85 c9                    TEST ECX,ECX
004a5c84  8b d8                    MOV EBX,EAX
004a5c86  89 5d f0                 MOV dword ptr [EBP + -0x10],EBX
004a5c89  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
004a5c8c  7f 0a                    JG 0x004a5c98
004a5c8e  0f 8c 80 00 00 00        JL 0x004a5d14
004a5c94  85 db                    TEST EBX,EBX
004a5c96  72 7c                    JC 0x004a5d14
004a5c98  66 f7 47 0c 08 01        TEST word ptr [EDI + 0xc],0x108
004a5c9e  75 11                    JNZ 0x004a5cb1
004a5ca0  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004a5ca3  99                       CDQ
004a5ca4  2b d8                    SUB EBX,EAX
004a5ca6  1b ca                    SBB ECX,EDX
004a5ca8  8b c3                    MOV EAX,EBX
004a5caa  8b d1                    MOV EDX,ECX
004a5cac  e9 36 01 00 00           JMP 0x004a5de7
004a5cb1  8b 07                    MOV EAX,dword ptr [EDI]
004a5cb3  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
004a5cb6  8b c8                    MOV ECX,EAX
004a5cb8  2b ca                    SUB ECX,EDX
004a5cba  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
004a5cbd  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004a5cc0  f6 c1 03                 TEST CL,0x3
004a5cc3  74 40                    JZ 0x004a5d05
004a5cc5  8b de                    MOV EBX,ESI
004a5cc7  8b ce                    MOV ECX,ESI
004a5cc9  c1 fb 05                 SAR EBX,0x5
004a5ccc  8b 1c 9d 40 c9 51 00     MOV EBX,dword ptr [EBX*0x4 + 0x51c940]
004a5cd3  83 e1 1f                 AND ECX,0x1f
004a5cd6  8d 0c c9                 LEA ECX,[ECX + ECX*0x8]
004a5cd9  f6 44 8b 04 80           TEST byte ptr [EBX + ECX*0x4 + 0x4],0x80
004a5cde  74 13                    JZ 0x004a5cf3
004a5ce0  8b ca                    MOV ECX,EDX
004a5ce2  3b c8                    CMP ECX,EAX
004a5ce4  73 0d                    JNC 0x004a5cf3
004a5ce6  80 39 0a                 CMP byte ptr [ECX],0xa
004a5ce9  75 03                    JNZ 0x004a5cee
004a5ceb  ff 45 fc                 INC dword ptr [EBP + -0x4]
004a5cee  41                       INC ECX
004a5cef  3b 0f                    CMP ECX,dword ptr [EDI]
004a5cf1  72 f3                    JC 0x004a5ce6
004a5cf3  8b 5d f0                 MOV EBX,dword ptr [EBP + -0x10]
004a5cf6  0b 5d f4                 OR EBX,dword ptr [EBP + -0xc]
004a5cf9  75 23                    JNZ 0x004a5d1e
004a5cfb  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a5cfe  33 d2                    XOR EDX,EDX
004a5d00  e9 e2 00 00 00           JMP 0x004a5de7
004a5d05  84 c9                    TEST CL,CL
004a5d07  78 ed                    JS 0x004a5cf6
004a5d09  e8 8d 02 00 00           CALL 0x004a5f9b
004a5d0e  c7 00 16 00 00 00        MOV dword ptr [EAX],0x16
004a5d14  83 ca ff                 OR EDX,0xffffffff
004a5d17  8b c2                    MOV EAX,EDX
004a5d19  e9 c9 00 00 00           JMP 0x004a5de7
004a5d1e  f6 47 0c 01              TEST byte ptr [EDI + 0xc],0x1
004a5d22  0f 84 b4 00 00 00        JZ 0x004a5ddc
004a5d28  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
004a5d2b  85 c9                    TEST ECX,ECX
004a5d2d  75 08                    JNZ 0x004a5d37
004a5d2f  21 4d fc                 AND dword ptr [EBP + -0x4],ECX
004a5d32  e9 a5 00 00 00           JMP 0x004a5ddc
004a5d37  2b c2                    SUB EAX,EDX
004a5d39  03 c1                    ADD EAX,ECX
004a5d3b  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004a5d3e  8b c6                    MOV EAX,ESI
004a5d40  c1 f8 05                 SAR EAX,0x5
004a5d43  8d 1c 85 40 c9 51 00     LEA EBX,[EAX*0x4 + 0x51c940]
004a5d4a  8b c6                    MOV EAX,ESI
004a5d4c  83 e0 1f                 AND EAX,0x1f
004a5d4f  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a5d52  8b 03                    MOV EAX,dword ptr [EBX]
004a5d54  c1 e6 02                 SHL ESI,0x2
004a5d57  f6 44 06 04 80           TEST byte ptr [ESI + EAX*0x1 + 0x4],0x80
004a5d5c  74 74                    JZ 0x004a5dd2
004a5d5e  6a 02                    PUSH 0x2
004a5d60  6a 00                    PUSH 0x0
004a5d62  6a 00                    PUSH 0x0
004a5d64  ff 75 f8                 PUSH dword ptr [EBP + -0x8]
004a5d67  e8 3a 63 00 00           CALL 0x004ac0a6
004a5d6c  83 c4 10                 ADD ESP,0x10
004a5d6f  3b 45 f0                 CMP EAX,dword ptr [EBP + -0x10]
004a5d72  75 22                    JNZ 0x004a5d96
004a5d74  3b 55 f4                 CMP EDX,dword ptr [EBP + -0xc]
004a5d77  75 1d                    JNZ 0x004a5d96
004a5d79  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004a5d7c  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a5d7f  03 c8                    ADD ECX,EAX
004a5d81  eb 09                    JMP 0x004a5d8c
004a5d83  80 38 0a                 CMP byte ptr [EAX],0xa
004a5d86  75 03                    JNZ 0x004a5d8b
004a5d88  ff 45 08                 INC dword ptr [EBP + 0x8]
004a5d8b  40                       INC EAX
004a5d8c  3b c1                    CMP EAX,ECX
004a5d8e  72 f3                    JC 0x004a5d83
004a5d90  f6 47 0d 20              TEST byte ptr [EDI + 0xd],0x20
004a5d94  eb 37                    JMP 0x004a5dcd
004a5d96  6a 00                    PUSH 0x0
004a5d98  ff 75 f4                 PUSH dword ptr [EBP + -0xc]
004a5d9b  ff 75 f0                 PUSH dword ptr [EBP + -0x10]
004a5d9e  ff 75 f8                 PUSH dword ptr [EBP + -0x8]
004a5da1  e8 00 63 00 00           CALL 0x004ac0a6
004a5da6  b8 00 02 00 00           MOV EAX,0x200
004a5dab  83 c4 10                 ADD ESP,0x10
004a5dae  39 45 08                 CMP dword ptr [EBP + 0x8],EAX
004a5db1  77 0d                    JA 0x004a5dc0
004a5db3  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004a5db6  f6 c1 08                 TEST CL,0x8
004a5db9  74 05                    JZ 0x004a5dc0
004a5dbb  f6 c5 04                 TEST CH,0x4
004a5dbe  74 03                    JZ 0x004a5dc3
004a5dc0  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
004a5dc3  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004a5dc6  8b 03                    MOV EAX,dword ptr [EBX]
004a5dc8  f6 44 06 04 04           TEST byte ptr [ESI + EAX*0x1 + 0x4],0x4
004a5dcd  74 03                    JZ 0x004a5dd2
004a5dcf  ff 45 08                 INC dword ptr [EBP + 0x8]
004a5dd2  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a5dd5  29 45 f0                 SUB dword ptr [EBP + -0x10],EAX
004a5dd8  83 5d f4 00              SBB dword ptr [EBP + -0xc],0x0
004a5ddc  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a5ddf  33 d2                    XOR EDX,EDX
004a5de1  03 45 f0                 ADD EAX,dword ptr [EBP + -0x10]
004a5de4  13 55 f4                 ADC EDX,dword ptr [EBP + -0xc]
004a5de7  5f                       POP EDI
004a5de8  5e                       POP ESI
004a5de9  5b                       POP EBX
004a5dea  c9                       LEAVE
004a5deb  c3                       RET
