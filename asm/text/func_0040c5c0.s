; FUN_0040c5c0 @ 0x0040c5c0, 94 bytes
0040c5c0  55                       PUSH EBP
0040c5c1  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040c5c5  56                       PUSH ESI
0040c5c6  57                       PUSH EDI
0040c5c7  8b 7d 04                 MOV EDI,dword ptr [EBP + 0x4]
0040c5ca  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
0040c5cd  85 c0                    TEST EAX,EAX
0040c5cf  8d 77 44                 LEA ESI,[EDI + 0x44]
0040c5d2  74 24                    JZ 0x0040c5f8
0040c5d4  8b 06                    MOV EAX,dword ptr [ESI]
0040c5d6  39 28                    CMP dword ptr [EAX],EBP
0040c5d8  75 16                    JNZ 0x0040c5f0
0040c5da  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0040c5dd  89 0e                    MOV dword ptr [ESI],ECX
0040c5df  83 78 04 01              CMP dword ptr [EAX + 0x4],0x1
0040c5e3  74 0e                    JZ 0x0040c5f3
0040c5e5  50                       PUSH EAX
0040c5e6  e8 e5 ba ff ff           CALL 0x004080d0
0040c5eb  83 c4 04                 ADD ESP,0x4
0040c5ee  eb 03                    JMP 0x0040c5f3
0040c5f0  8d 70 0c                 LEA ESI,[EAX + 0xc]
0040c5f3  83 3e 00                 CMP dword ptr [ESI],0x0
0040c5f6  75 dc                    JNZ 0x0040c5d4
0040c5f8  39 6f 48                 CMP dword ptr [EDI + 0x48],EBP
0040c5fb  75 13                    JNZ 0x0040c610
0040c5fd  c7 47 48 00 00 00 00     MOV dword ptr [EDI + 0x48],0x0
0040c604  c6 47 4c 00              MOV byte ptr [EDI + 0x4c],0x0
0040c608  c6 47 4d 00              MOV byte ptr [EDI + 0x4d],0x0
0040c60c  5f                       POP EDI
0040c60d  5e                       POP ESI
0040c60e  5d                       POP EBP
0040c60f  c3                       RET
0040c610  83 7f 24 02              CMP dword ptr [EDI + 0x24],0x2
0040c614  75 04                    JNZ 0x0040c61a
0040c616  c6 47 4d 00              MOV byte ptr [EDI + 0x4d],0x0
0040c61a  5f                       POP EDI
0040c61b  5e                       POP ESI
0040c61c  5d                       POP EBP
0040c61d  c3                       RET
