; FUN_00403890 @ 0x00403890, 160 bytes
00403890  83 ec 18                 SUB ESP,0x18
00403893  53                       PUSH EBX
00403894  55                       PUSH EBP
00403895  56                       PUSH ESI
00403896  57                       PUSH EDI
00403897  6a f5                    PUSH -0xb
00403899  ff 15 08 20 4b 00        CALL dword ptr [0x004b2008]
0040389f  68 38 be 4e 00           PUSH 0x4ebe38
004038a4  8b f8                    MOV EDI,EAX
004038a6  e8 89 ba 09 00           CALL 0x0049f334
004038ab  83 c4 04                 ADD ESP,0x4
004038ae  8d 44 24 10              LEA EAX,[ESP + 0x10]
004038b2  50                       PUSH EAX
004038b3  57                       PUSH EDI
004038b4  ff 15 18 20 4b 00        CALL dword ptr [0x004b2018]
004038ba  0f b7 44 24 18           MOVZX EAX,word ptr [ESP + 0x18]
004038bf  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
004038c3  8b d0                    MOV EDX,EAX
004038c5  8b c8                    MOV ECX,EAX
004038c7  c1 e8 03                 SHR EAX,0x3
004038ca  83 e0 01                 AND EAX,0x1
004038cd  c1 e9 04                 SHR ECX,0x4
004038d0  8b f0                    MOV ESI,EAX
004038d2  c1 e6 07                 SHL ESI,0x7
004038d5  83 e1 0f                 AND ECX,0xf
004038d8  0b f1                    OR ESI,ECX
004038da  83 e2 07                 AND EDX,0x7
004038dd  c1 e6 08                 SHL ESI,0x8
004038e0  0b f2                    OR ESI,EDX
004038e2  85 db                    TEST EBX,EBX
004038e4  7c 0c                    JL 0x004038f2
004038e6  83 fb 08                 CMP EBX,0x8
004038e9  7d 07                    JGE 0x004038f2
004038eb  8b 14 9d 60 a0 4c 00     MOV EDX,dword ptr [EBX*0x4 + 0x4ca060]
004038f2  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
004038f6  85 db                    TEST EBX,EBX
004038f8  7c 0c                    JL 0x00403906
004038fa  83 fb 08                 CMP EBX,0x8
004038fd  7d 07                    JGE 0x00403906
004038ff  8b 0c 9d 60 a0 4c 00     MOV ECX,dword ptr [EBX*0x4 + 0x4ca060]
00403906  8b 6c 24 34              MOV EBP,dword ptr [ESP + 0x34]
0040390a  85 ed                    TEST EBP,EBP
0040390c  7c 07                    JL 0x00403915
0040390e  33 c0                    XOR EAX,EAX
00403910  85 ed                    TEST EBP,EBP
00403912  0f 95 c0                 SETNZ AL
00403915  03 c9                    ADD ECX,ECX
00403917  0b c8                    OR ECX,EAX
00403919  c1 e1 03                 SHL ECX,0x3
0040391c  0b ca                    OR ECX,EDX
0040391e  51                       PUSH ECX
0040391f  57                       PUSH EDI
00403920  ff 15 1c 20 4b 00        CALL dword ptr [0x004b201c]
00403926  5f                       POP EDI
00403927  8b c6                    MOV EAX,ESI
00403929  5e                       POP ESI
0040392a  5d                       POP EBP
0040392b  5b                       POP EBX
0040392c  83 c4 18                 ADD ESP,0x18
0040392f  c3                       RET
