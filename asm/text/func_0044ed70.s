; FUN_0044ed70 @ 0x0044ed70, 138 bytes
0044ed70  55                       PUSH EBP
0044ed71  56                       PUSH ESI
0044ed72  57                       PUSH EDI
0044ed73  8b f9                    MOV EDI,ECX
0044ed75  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0044ed78  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0044ed7b  33 ed                    XOR EBP,EBP
0044ed7d  3b c5                    CMP EAX,EBP
0044ed7f  76 75                    JBE 0x0044edf6
0044ed81  53                       PUSH EBX
0044ed82  83 7f 0c 01              CMP dword ptr [EDI + 0xc],0x1
0044ed86  75 1f                    JNZ 0x0044eda7
0044ed88  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0044ed8b  8b 08                    MOV ECX,dword ptr [EAX]
0044ed8d  51                       PUSH ECX
0044ed8e  e8 d5 25 05 00           CALL 0x004a1368
0044ed93  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0044ed96  52                       PUSH EDX
0044ed97  e8 cc 25 05 00           CALL 0x004a1368
0044ed9c  83 c4 08                 ADD ESP,0x8
0044ed9f  89 6f 04                 MOV dword ptr [EDI + 0x4],EBP
0044eda2  89 6f 0c                 MOV dword ptr [EDI + 0xc],EBP
0044eda5  eb 49                    JMP 0x0044edf0
0044eda7  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044edaa  3b c5                    CMP EAX,EBP
0044edac  74 04                    JZ 0x0044edb2
0044edae  8b f0                    MOV ESI,EAX
0044edb0  eb 3e                    JMP 0x0044edf0
0044edb2  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044edb5  3b c5                    CMP EAX,EBP
0044edb7  74 04                    JZ 0x0044edbd
0044edb9  8b f0                    MOV ESI,EAX
0044edbb  eb 33                    JMP 0x0044edf0
0044edbd  8b 06                    MOV EAX,dword ptr [ESI]
0044edbf  50                       PUSH EAX
0044edc0  8b cf                    MOV ECX,EDI
0044edc2  e8 89 ff ff ff           CALL 0x0044ed50
0044edc7  8b 18                    MOV EBX,dword ptr [EAX]
0044edc9  39 73 04                 CMP dword ptr [EBX + 0x4],ESI
0044edcc  75 05                    JNZ 0x0044edd3
0044edce  89 6b 04                 MOV dword ptr [EBX + 0x4],EBP
0044edd1  eb 03                    JMP 0x0044edd6
0044edd3  89 6b 08                 MOV dword ptr [EBX + 0x8],EBP
0044edd6  8b 0e                    MOV ECX,dword ptr [ESI]
0044edd8  51                       PUSH ECX
0044edd9  e8 8a 25 05 00           CALL 0x004a1368
0044edde  56                       PUSH ESI
0044eddf  e8 84 25 05 00           CALL 0x004a1368
0044ede4  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0044ede7  83 c4 08                 ADD ESP,0x8
0044edea  48                       DEC EAX
0044edeb  8b f3                    MOV ESI,EBX
0044eded  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
0044edf0  39 6f 0c                 CMP dword ptr [EDI + 0xc],EBP
0044edf3  77 8d                    JA 0x0044ed82
0044edf5  5b                       POP EBX
0044edf6  5f                       POP EDI
0044edf7  5e                       POP ESI
0044edf8  5d                       POP EBP
0044edf9  c3                       RET
