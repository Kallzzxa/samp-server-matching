; FUN_0044eaf0 @ 0x0044eaf0, 107 bytes
0044eaf0  56                       PUSH ESI
0044eaf1  8b f1                    MOV ESI,ECX
0044eaf3  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0044eaf6  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044eaf9  3b d1                    CMP EDX,ECX
0044eafb  77 06                    JA 0x0044eb03
0044eafd  2b ca                    SUB ECX,EDX
0044eaff  8b c1                    MOV EAX,ECX
0044eb01  eb 07                    JMP 0x0044eb0a
0044eb03  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0044eb06  2b c2                    SUB EAX,EDX
0044eb08  03 c1                    ADD EAX,ECX
0044eb0a  85 c0                    TEST EAX,EAX
0044eb0c  74 4b                    JZ 0x0044eb59
0044eb0e  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0044eb11  8d 42 01                 LEA EAX,[EDX + 0x1]
0044eb14  3b c1                    CMP EAX,ECX
0044eb16  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0044eb19  75 18                    JNZ 0x0044eb33
0044eb1b  8b 06                    MOV EAX,dword ptr [ESI]
0044eb1d  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0044eb24  8b 44 88 fc              MOV EAX,dword ptr [EAX + ECX*0x4 + -0x4]
0044eb28  50                       PUSH EAX
0044eb29  e8 3a 28 05 00           CALL 0x004a1368
0044eb2e  83 c4 04                 ADD ESP,0x4
0044eb31  eb c0                    JMP 0x0044eaf3
0044eb33  85 c0                    TEST EAX,EAX
0044eb35  75 11                    JNZ 0x0044eb48
0044eb37  8b 06                    MOV EAX,dword ptr [ESI]
0044eb39  8b 44 88 fc              MOV EAX,dword ptr [EAX + ECX*0x4 + -0x4]
0044eb3d  50                       PUSH EAX
0044eb3e  e8 25 28 05 00           CALL 0x004a1368
0044eb43  83 c4 04                 ADD ESP,0x4
0044eb46  eb ab                    JMP 0x0044eaf3
0044eb48  8b 0e                    MOV ECX,dword ptr [ESI]
0044eb4a  8b 44 81 fc              MOV EAX,dword ptr [ECX + EAX*0x4 + -0x4]
0044eb4e  50                       PUSH EAX
0044eb4f  e8 14 28 05 00           CALL 0x004a1368
0044eb54  83 c4 04                 ADD ESP,0x4
0044eb57  eb 9a                    JMP 0x0044eaf3
0044eb59  5e                       POP ESI
0044eb5a  c3                       RET
