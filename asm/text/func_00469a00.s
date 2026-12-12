; FUN_00469a00 @ 0x00469a00, 117 bytes
00469a00  55                       PUSH EBP
00469a01  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00469a05  56                       PUSH ESI
00469a06  8b f1                    MOV ESI,ECX
00469a08  39 6e 14                 CMP dword ptr [ESI + 0x14],EBP
00469a0b  57                       PUSH EDI
00469a0c  73 05                    JNC 0x00469a13
00469a0e  e8 b0 6e 04 00           CALL 0x004b08c3
00469a13  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00469a16  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00469a1a  2b c5                    SUB EAX,EBP
00469a1c  3b c7                    CMP EAX,EDI
00469a1e  73 02                    JNC 0x00469a22
00469a20  8b f8                    MOV EDI,EAX
00469a22  85 ff                    TEST EDI,EDI
00469a24  76 47                    JBE 0x00469a6d
00469a26  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00469a29  83 f9 10                 CMP ECX,0x10
00469a2c  53                       PUSH EBX
00469a2d  8d 5e 04                 LEA EBX,[ESI + 0x4]
00469a30  72 04                    JC 0x00469a36
00469a32  8b 13                    MOV EDX,dword ptr [EBX]
00469a34  eb 02                    JMP 0x00469a38
00469a36  8b d3                    MOV EDX,EBX
00469a38  83 f9 10                 CMP ECX,0x10
00469a3b  72 04                    JC 0x00469a41
00469a3d  8b 0b                    MOV ECX,dword ptr [EBX]
00469a3f  eb 02                    JMP 0x00469a43
00469a41  8b cb                    MOV ECX,EBX
00469a43  2b c7                    SUB EAX,EDI
00469a45  03 d5                    ADD EDX,EBP
00469a47  50                       PUSH EAX
00469a48  03 d7                    ADD EDX,EDI
00469a4a  52                       PUSH EDX
00469a4b  03 cd                    ADD ECX,EBP
00469a4d  51                       PUSH ECX
00469a4e  e8 fd 6d 03 00           CALL 0x004a0850
00469a53  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00469a56  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00469a59  2b c7                    SUB EAX,EDI
00469a5b  83 c4 0c                 ADD ESP,0xc
00469a5e  83 f9 10                 CMP ECX,0x10
00469a61  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00469a64  72 02                    JC 0x00469a68
00469a66  8b 1b                    MOV EBX,dword ptr [EBX]
00469a68  c6 04 03 00              MOV byte ptr [EBX + EAX*0x1],0x0
00469a6c  5b                       POP EBX
00469a6d  5f                       POP EDI
00469a6e  8b c6                    MOV EAX,ESI
00469a70  5e                       POP ESI
00469a71  5d                       POP EBP
00469a72  c2 08 00                 RET 0x8
