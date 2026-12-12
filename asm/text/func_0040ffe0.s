; FUN_0040ffe0 @ 0x0040ffe0, 165 bytes
0040ffe0  56                       PUSH ESI
0040ffe1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0040ffe5  85 f6                    TEST ESI,ESI
0040ffe7  0f 84 96 00 00 00        JZ 0x00410083
0040ffed  8b 06                    MOV EAX,dword ptr [ESI]
0040ffef  53                       PUSH EBX
0040fff0  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0040fff4  55                       PUSH EBP
0040fff5  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0040fff9  57                       PUSH EDI
0040fffa  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0040fffe  57                       PUSH EDI
0040ffff  53                       PUSH EBX
00410000  50                       PUSH EAX
00410001  55                       PUSH EBP
00410002  e8 c9 23 01 00           CALL 0x004223d0
00410007  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0041000a  57                       PUSH EDI
0041000b  53                       PUSH EBX
0041000c  51                       PUSH ECX
0041000d  55                       PUSH EBP
0041000e  e8 bd 23 01 00           CALL 0x004223d0
00410013  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
00410016  57                       PUSH EDI
00410017  53                       PUSH EBX
00410018  52                       PUSH EDX
00410019  55                       PUSH EBP
0041001a  e8 b1 23 01 00           CALL 0x004223d0
0041001f  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00410022  57                       PUSH EDI
00410023  53                       PUSH EBX
00410024  50                       PUSH EAX
00410025  55                       PUSH EBP
00410026  e8 d5 22 01 00           CALL 0x00422300
0041002b  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0041002e  83 c4 40                 ADD ESP,0x40
00410031  57                       PUSH EDI
00410032  53                       PUSH EBX
00410033  51                       PUSH ECX
00410034  55                       PUSH EBP
00410035  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00410038  e8 c3 22 01 00           CALL 0x00422300
0041003d  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
00410040  57                       PUSH EDI
00410041  53                       PUSH EBX
00410042  52                       PUSH EDX
00410043  55                       PUSH EBP
00410044  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00410047  e8 94 ff ff ff           CALL 0x0040ffe0
0041004c  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0041004f  83 c4 20                 ADD ESP,0x20
00410052  85 f6                    TEST ESI,ESI
00410054  74 2a                    JZ 0x00410080
00410056  0f bf 06                 MOVSX EAX,word ptr [ESI]
00410059  85 c0                    TEST EAX,EAX
0041005b  7e 23                    JLE 0x00410080
0041005d  83 c6 18                 ADD ESI,0x18
00410060  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00410064  8b 06                    MOV EAX,dword ptr [ESI]
00410066  57                       PUSH EDI
00410067  53                       PUSH EBX
00410068  50                       PUSH EAX
00410069  55                       PUSH EBP
0041006a  e8 71 ff ff ff           CALL 0x0040ffe0
0041006f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00410073  83 c4 10                 ADD ESP,0x10
00410076  83 c6 38                 ADD ESI,0x38
00410079  48                       DEC EAX
0041007a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041007e  75 e4                    JNZ 0x00410064
00410080  5f                       POP EDI
00410081  5d                       POP EBP
00410082  5b                       POP EBX
00410083  5e                       POP ESI
00410084  c3                       RET
