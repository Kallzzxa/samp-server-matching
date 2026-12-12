; FUN_0045df80 @ 0x0045df80, 323 bytes
0045df80  51                       PUSH ECX
0045df81  56                       PUSH ESI
0045df82  8b f1                    MOV ESI,ECX
0045df84  8b 4e 70                 MOV ECX,dword ptr [ESI + 0x70]
0045df87  8b 56 6c                 MOV EDX,dword ptr [ESI + 0x6c]
0045df8a  3b d1                    CMP EDX,ECX
0045df8c  77 06                    JA 0x0045df94
0045df8e  2b ca                    SUB ECX,EDX
0045df90  8b c1                    MOV EAX,ECX
0045df92  eb 07                    JMP 0x0045df9b
0045df94  8b 46 74                 MOV EAX,dword ptr [ESI + 0x74]
0045df97  2b c2                    SUB EAX,EDX
0045df99  03 c1                    ADD EAX,ECX
0045df9b  8d 8e e8 02 00 00        LEA ECX,[ESI + 0x2e8]
0045dfa1  89 01                    MOV dword ptr [ECX],EAX
0045dfa3  8b 56 7c                 MOV EDX,dword ptr [ESI + 0x7c]
0045dfa6  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
0045dfaa  8b 8e 80 00 00 00        MOV ECX,dword ptr [ESI + 0x80]
0045dfb0  3b d1                    CMP EDX,ECX
0045dfb2  77 06                    JA 0x0045dfba
0045dfb4  2b ca                    SUB ECX,EDX
0045dfb6  8b c1                    MOV EAX,ECX
0045dfb8  eb 0a                    JMP 0x0045dfc4
0045dfba  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
0045dfc0  2b c2                    SUB EAX,EDX
0045dfc2  03 c1                    ADD EAX,ECX
0045dfc4  89 86 ec 02 00 00        MOV dword ptr [ESI + 0x2ec],EAX
0045dfca  8b 8e 90 00 00 00        MOV ECX,dword ptr [ESI + 0x90]
0045dfd0  8b 96 8c 00 00 00        MOV EDX,dword ptr [ESI + 0x8c]
0045dfd6  3b d1                    CMP EDX,ECX
0045dfd8  77 06                    JA 0x0045dfe0
0045dfda  2b ca                    SUB ECX,EDX
0045dfdc  8b c1                    MOV EAX,ECX
0045dfde  eb 0a                    JMP 0x0045dfea
0045dfe0  8b 86 94 00 00 00        MOV EAX,dword ptr [ESI + 0x94]
0045dfe6  2b c2                    SUB EAX,EDX
0045dfe8  03 c1                    ADD EAX,ECX
0045dfea  89 86 f0 02 00 00        MOV dword ptr [ESI + 0x2f0],EAX
0045dff0  8b 8e a0 00 00 00        MOV ECX,dword ptr [ESI + 0xa0]
0045dff6  8b 96 9c 00 00 00        MOV EDX,dword ptr [ESI + 0x9c]
0045dffc  3b d1                    CMP EDX,ECX
0045dffe  77 06                    JA 0x0045e006
0045e000  2b ca                    SUB ECX,EDX
0045e002  8b c1                    MOV EAX,ECX
0045e004  eb 0a                    JMP 0x0045e010
0045e006  8b 86 a4 00 00 00        MOV EAX,dword ptr [ESI + 0xa4]
0045e00c  2b c2                    SUB EAX,EDX
0045e00e  03 c1                    ADD EAX,ECX
0045e010  55                       PUSH EBP
0045e011  57                       PUSH EDI
0045e012  8d 4e 1c                 LEA ECX,[ESI + 0x1c]
0045e015  89 86 f4 02 00 00        MOV dword ptr [ESI + 0x2f4],EAX
0045e01b  e8 c0 e5 ff ff           CALL 0x0045c5e0
0045e020  8d ae a8 00 00 00        LEA EBP,[ESI + 0xa8]
0045e026  8b cd                    MOV ECX,EBP
0045e028  89 86 60 03 00 00        MOV dword ptr [ESI + 0x360],EAX
0045e02e  c7 86 ec 03 00 00 00 00 00 00 MOV dword ptr [ESI + 0x3ec],0x0
0045e038  33 ff                    XOR EDI,EDI
0045e03a  e8 c1 d2 ff ff           CALL 0x0045b300
0045e03f  85 c0                    TEST EAX,EAX
0045e041  76 24                    JBE 0x0045e067
0045e043  57                       PUSH EDI
0045e044  8b cd                    MOV ECX,EBP
0045e046  e8 a5 d2 ff ff           CALL 0x0045b2f0
0045e04b  8b 08                    MOV ECX,dword ptr [EAX]
0045e04d  83 c1 08                 ADD ECX,0x8
0045e050  e8 ab d2 ff ff           CALL 0x0045b300
0045e055  01 86 ec 03 00 00        ADD dword ptr [ESI + 0x3ec],EAX
0045e05b  8b cd                    MOV ECX,EBP
0045e05d  47                       INC EDI
0045e05e  e8 9d d2 ff ff           CALL 0x0045b300
0045e063  3b f8                    CMP EDI,EAX
0045e065  72 dc                    JC 0x0045e043
0045e067  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0045e06a  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0045e06d  3b d1                    CMP EDX,ECX
0045e06f  5f                       POP EDI
0045e070  5d                       POP EBP
0045e071  77 06                    JA 0x0045e079
0045e073  2b ca                    SUB ECX,EDX
0045e075  8b c1                    MOV EAX,ECX
0045e077  eb 07                    JMP 0x0045e080
0045e079  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0045e07c  2b c2                    SUB EAX,EDX
0045e07e  03 c1                    ADD EAX,ECX
0045e080  dd 86 70 04 00 00        FLD double ptr [ESI + 0x470]
0045e086  89 86 f0 03 00 00        MOV dword ptr [ESI + 0x3f0],EAX
0045e08c  8a 44 24 0c              MOV AL,byte ptr [ESP + 0xc]
0045e090  dd 9e f8 03 00 00        FSTP double ptr [ESI + 0x3f8]
0045e096  84 c0                    TEST AL,AL
0045e098  75 16                    JNZ 0x0045e0b0
0045e09a  8b ce                    MOV ECX,ESI
0045e09c  e8 5f f4 ff ff           CALL 0x0045d500
0045e0a1  89 86 88 03 00 00        MOV dword ptr [ESI + 0x388],EAX
0045e0a7  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045e0ab  5e                       POP ESI
0045e0ac  59                       POP ECX
0045e0ad  c2 04 00                 RET 0x4
0045e0b0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045e0b4  c7 86 88 03 00 00 00 00 00 00 MOV dword ptr [ESI + 0x388],0x0
0045e0be  5e                       POP ESI
0045e0bf  59                       POP ECX
0045e0c0  c2 04 00                 RET 0x4
