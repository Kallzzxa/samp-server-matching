; ___mbtowc_mt @ 0x004af446, 192 bytes
004af446  55                       PUSH EBP
004af447  8b ec                    MOV EBP,ESP
004af449  53                       PUSH EBX
004af44a  56                       PUSH ESI
004af44b  57                       PUSH EDI
004af44c  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
004af44f  33 db                    XOR EBX,EBX
004af451  3b fb                    CMP EDI,EBX
004af453  74 15                    JZ 0x004af46a
004af455  39 5d 14                 CMP dword ptr [EBP + 0x14],EBX
004af458  74 10                    JZ 0x004af46a
004af45a  8a 07                    MOV AL,byte ptr [EDI]
004af45c  3a c3                    CMP AL,BL
004af45e  75 11                    JNZ 0x004af471
004af460  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004af463  3b c3                    CMP EAX,EBX
004af465  74 03                    JZ 0x004af46a
004af467  66 89 18                 MOV word ptr [EAX],BX
004af46a  33 c0                    XOR EAX,EAX
004af46c  5f                       POP EDI
004af46d  5e                       POP ESI
004af46e  5b                       POP EBX
004af46f  5d                       POP EBP
004af470  c3                       RET
004af471  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004af474  39 5e 14                 CMP dword ptr [ESI + 0x14],EBX
004af477  75 13                    JNZ 0x004af48c
004af479  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004af47c  3b cb                    CMP ECX,EBX
004af47e  74 07                    JZ 0x004af487
004af480  66 0f b6 c0              MOVZX AX,AL
004af484  66 89 01                 MOV word ptr [ECX],AX
004af487  33 c0                    XOR EAX,EAX
004af489  40                       INC EAX
004af48a  eb e0                    JMP 0x004af46c
004af48c  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
004af48f  0f b6 c0                 MOVZX EAX,AL
004af492  f6 44 41 01 80           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
004af497  74 3c                    JZ 0x004af4d5
004af499  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
004af49c  83 f8 01                 CMP EAX,0x1
004af49f  7e 22                    JLE 0x004af4c3
004af4a1  39 45 14                 CMP dword ptr [EBP + 0x14],EAX
004af4a4  7c 1d                    JL 0x004af4c3
004af4a6  33 c9                    XOR ECX,ECX
004af4a8  39 5d 0c                 CMP dword ptr [EBP + 0xc],EBX
004af4ab  0f 95 c1                 SETNZ CL
004af4ae  51                       PUSH ECX
004af4af  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af4b2  50                       PUSH EAX
004af4b3  57                       PUSH EDI
004af4b4  6a 09                    PUSH 0x9
004af4b6  ff 76 04                 PUSH dword ptr [ESI + 0x4]
004af4b9  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004af4bf  85 c0                    TEST EAX,EAX
004af4c1  75 0d                    JNZ 0x004af4d0
004af4c3  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004af4c6  3b 46 28                 CMP EAX,dword ptr [ESI + 0x28]
004af4c9  72 28                    JC 0x004af4f3
004af4cb  38 5f 01                 CMP byte ptr [EDI + 0x1],BL
004af4ce  74 23                    JZ 0x004af4f3
004af4d0  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
004af4d3  eb 97                    JMP 0x004af46c
004af4d5  33 c0                    XOR EAX,EAX
004af4d7  39 5d 0c                 CMP dword ptr [EBP + 0xc],EBX
004af4da  0f 95 c0                 SETNZ AL
004af4dd  50                       PUSH EAX
004af4de  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af4e1  6a 01                    PUSH 0x1
004af4e3  57                       PUSH EDI
004af4e4  6a 09                    PUSH 0x9
004af4e6  ff 76 04                 PUSH dword ptr [ESI + 0x4]
004af4e9  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004af4ef  85 c0                    TEST EAX,EAX
004af4f1  75 94                    JNZ 0x004af487
004af4f3  e8 a3 6a ff ff           CALL 0x004a5f9b
004af4f8  c7 00 2a 00 00 00        MOV dword ptr [EAX],0x2a
004af4fe  83 c8 ff                 OR EAX,0xffffffff
004af501  e9 66 ff ff ff           JMP 0x004af46c
