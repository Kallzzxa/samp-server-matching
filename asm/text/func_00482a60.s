; FUN_00482a60 @ 0x00482a60, 185 bytes
00482a60  51                       PUSH ECX
00482a61  55                       PUSH EBP
00482a62  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00482a66  56                       PUSH ESI
00482a67  57                       PUSH EDI
00482a68  8b f9                    MOV EDI,ECX
00482a6a  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00482a6d  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00482a70  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
00482a73  84 d2                    TEST DL,DL
00482a75  b1 01                    MOV CL,0x1
00482a77  88 4c 24 0c              MOV byte ptr [ESP + 0xc],CL
00482a7b  75 20                    JNZ 0x00482a9d
00482a7d  8b 55 00                 MOV EDX,dword ptr [EBP]
00482a80  3b 50 0c                 CMP EDX,dword ptr [EAX + 0xc]
00482a83  0f 92 c1                 SETC CL
00482a86  84 c9                    TEST CL,CL
00482a88  8b f0                    MOV ESI,EAX
00482a8a  88 4c 24 0c              MOV byte ptr [ESP + 0xc],CL
00482a8e  74 04                    JZ 0x00482a94
00482a90  8b 00                    MOV EAX,dword ptr [EAX]
00482a92  eb 03                    JMP 0x00482a97
00482a94  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00482a97  80 78 15 00              CMP byte ptr [EAX + 0x15],0x0
00482a9b  74 e3                    JZ 0x00482a80
00482a9d  84 c9                    TEST CL,CL
00482a9f  8b d6                    MOV EDX,ESI
00482aa1  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00482aa5  74 33                    JZ 0x00482ada
00482aa7  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482aaa  3b 30                    CMP ESI,dword ptr [EAX]
00482aac  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00482ab0  75 1f                    JNZ 0x00482ad1
00482ab2  55                       PUSH EBP
00482ab3  56                       PUSH ESI
00482ab4  6a 01                    PUSH 0x1
00482ab6  51                       PUSH ECX
00482ab7  8b cf                    MOV ECX,EDI
00482ab9  e8 f2 fd ff ff           CALL 0x004828b0
00482abe  8b 10                    MOV EDX,dword ptr [EAX]
00482ac0  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00482ac4  5f                       POP EDI
00482ac5  5e                       POP ESI
00482ac6  c6 40 04 01              MOV byte ptr [EAX + 0x4],0x1
00482aca  89 10                    MOV dword ptr [EAX],EDX
00482acc  5d                       POP EBP
00482acd  59                       POP ECX
00482ace  c2 08 00                 RET 0x8
00482ad1  e8 9a fb ff ff           CALL 0x00482670
00482ad6  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00482ada  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00482add  3b 45 00                 CMP EAX,dword ptr [EBP]
00482ae0  73 26                    JNC 0x00482b08
00482ae2  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00482ae6  55                       PUSH EBP
00482ae7  56                       PUSH ESI
00482ae8  51                       PUSH ECX
00482ae9  8d 54 24 24              LEA EDX,[ESP + 0x24]
00482aed  52                       PUSH EDX
00482aee  8b cf                    MOV ECX,EDI
00482af0  e8 bb fd ff ff           CALL 0x004828b0
00482af5  8b 08                    MOV ECX,dword ptr [EAX]
00482af7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00482afb  5f                       POP EDI
00482afc  5e                       POP ESI
00482afd  89 08                    MOV dword ptr [EAX],ECX
00482aff  c6 40 04 01              MOV byte ptr [EAX + 0x4],0x1
00482b03  5d                       POP EBP
00482b04  59                       POP ECX
00482b05  c2 08 00                 RET 0x8
00482b08  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00482b0c  5f                       POP EDI
00482b0d  5e                       POP ESI
00482b0e  c6 40 04 00              MOV byte ptr [EAX + 0x4],0x0
00482b12  89 10                    MOV dword ptr [EAX],EDX
00482b14  5d                       POP EBP
00482b15  59                       POP ECX
00482b16  c2 08 00                 RET 0x8
