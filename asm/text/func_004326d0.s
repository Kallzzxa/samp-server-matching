; FUN_004326d0 @ 0x004326d0, 208 bytes
004326d0  51                       PUSH ECX
004326d1  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004326d5  8b 4b 24                 MOV ECX,dword ptr [EBX + 0x24]
004326d8  55                       PUSH EBP
004326d9  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
004326dc  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
004326df  03 c8                    ADD ECX,EAX
004326e1  0f 84 b6 00 00 00        JZ 0x0043279d
004326e7  56                       PUSH ESI
004326e8  33 f6                    XOR ESI,ESI
004326ea  85 c0                    TEST EAX,EAX
004326ec  57                       PUSH EDI
004326ed  7e 24                    JLE 0x00432713
004326ef  33 ff                    XOR EDI,EDI
004326f1  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
004326f4  8b 44 17 10              MOV EAX,dword ptr [EDI + EDX*0x1 + 0x10]
004326f8  55                       PUSH EBP
004326f9  33 c9                    XOR ECX,ECX
004326fb  ba 0a 00 00 00           MOV EDX,0xa
00432700  e8 6b 27 fe ff           CALL 0x00414e70
00432705  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00432708  83 c4 04                 ADD ESP,0x4
0043270b  46                       INC ESI
0043270c  83 c7 18                 ADD EDI,0x18
0043270f  3b f0                    CMP ESI,EAX
00432711  7c de                    JL 0x004326f1
00432713  8b 43 24                 MOV EAX,dword ptr [EBX + 0x24]
00432716  85 c0                    TEST EAX,EAX
00432718  8b 73 20                 MOV ESI,dword ptr [EBX + 0x20]
0043271b  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
00432723  7e 76                    JLE 0x0043279b
00432725  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00432728  55                       PUSH EBP
00432729  33 c9                    XOR ECX,ECX
0043272b  ba 0a 00 00 00           MOV EDX,0xa
00432730  e8 3b 27 fe ff           CALL 0x00414e70
00432735  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00432738  83 c4 04                 ADD ESP,0x4
0043273b  85 c0                    TEST EAX,EAX
0043273d  7c 49                    JL 0x00432788
0043273f  8b 06                    MOV EAX,dword ptr [ESI]
00432741  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00432744  85 c0                    TEST EAX,EAX
00432746  74 28                    JZ 0x00432770
00432748  83 38 01                 CMP dword ptr [EAX],0x1
0043274b  75 23                    JNZ 0x00432770
0043274d  50                       PUSH EAX
0043274e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00432752  50                       PUSH EAX
00432753  e8 78 f4 ff ff           CALL 0x00431bd0
00432758  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0043275b  6a f0                    PUSH -0x10
0043275d  50                       PUSH EAX
0043275e  6a 29                    PUSH 0x29
00432760  33 c0                    XOR EAX,EAX
00432762  33 c9                    XOR ECX,ECX
00432764  8b fd                    MOV EDI,EBP
00432766  e8 55 70 fe ff           CALL 0x004197c0
0043276b  83 c4 14                 ADD ESP,0x14
0043276e  eb 18                    JMP 0x00432788
00432770  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00432774  68 9c 80 4b 00           PUSH 0x4b809c
00432779  e8 82 63 fe ff           CALL 0x00418b00
0043277e  83 c4 04                 ADD ESP,0x4
00432781  c7 46 0c ff ff ff ff     MOV dword ptr [ESI + 0xc],0xffffffff
00432788  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0043278c  8b 4b 24                 MOV ECX,dword ptr [EBX + 0x24]
0043278f  40                       INC EAX
00432790  83 c6 10                 ADD ESI,0x10
00432793  3b c1                    CMP EAX,ECX
00432795  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00432799  7c 8a                    JL 0x00432725
0043279b  5f                       POP EDI
0043279c  5e                       POP ESI
0043279d  5d                       POP EBP
0043279e  59                       POP ECX
0043279f  c3                       RET
