; __cftof2 @ 0x004a71dd, 156 bytes
004a71dd  55                       PUSH EBP
004a71de  8b ec                    MOV EBP,ESP
004a71e0  53                       PUSH EBX
004a71e1  56                       PUSH ESI
004a71e2  8b f0                    MOV ESI,EAX
004a71e4  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004a71e7  48                       DEC EAX
004a71e8  80 7d 10 00              CMP byte ptr [EBP + 0x10],0x0
004a71ec  57                       PUSH EDI
004a71ed  74 1b                    JZ 0x004a720a
004a71ef  3b 45 0c                 CMP EAX,dword ptr [EBP + 0xc]
004a71f2  75 16                    JNZ 0x004a720a
004a71f4  33 c9                    XOR ECX,ECX
004a71f6  83 3e 2d                 CMP dword ptr [ESI],0x2d
004a71f9  0f 94 c1                 SETZ CL
004a71fc  03 c8                    ADD ECX,EAX
004a71fe  03 4d 08                 ADD ECX,dword ptr [EBP + 0x8]
004a7201  8b c1                    MOV EAX,ECX
004a7203  c6 00 30                 MOV byte ptr [EAX],0x30
004a7206  c6 40 01 00              MOV byte ptr [EAX + 0x1],0x0
004a720a  83 3e 2d                 CMP dword ptr [ESI],0x2d
004a720d  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a7210  75 04                    JNZ 0x004a7216
004a7212  c6 03 2d                 MOV byte ptr [EBX],0x2d
004a7215  43                       INC EBX
004a7216  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004a7219  33 ff                    XOR EDI,EDI
004a721b  47                       INC EDI
004a721c  85 c0                    TEST EAX,EAX
004a721e  7f 0d                    JG 0x004a722d
004a7220  8b c3                    MOV EAX,EBX
004a7222  e8 7f fe ff ff           CALL 0x004a70a6
004a7227  c6 03 30                 MOV byte ptr [EBX],0x30
004a722a  43                       INC EBX
004a722b  eb 02                    JMP 0x004a722f
004a722d  03 d8                    ADD EBX,EAX
004a722f  83 7d 0c 00              CMP dword ptr [EBP + 0xc],0x0
004a7233  7e 3c                    JLE 0x004a7271
004a7235  8b c3                    MOV EAX,EBX
004a7237  e8 6a fe ff ff           CALL 0x004a70a6
004a723c  a0 74 ca 4e 00           MOV AL,[0x004eca74]
004a7241  88 03                    MOV byte ptr [EBX],AL
004a7243  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
004a7246  43                       INC EBX
004a7247  85 f6                    TEST ESI,ESI
004a7249  7d 26                    JGE 0x004a7271
004a724b  f7 de                    NEG ESI
004a724d  80 7d 10 00              CMP byte ptr [EBP + 0x10],0x0
004a7251  75 05                    JNZ 0x004a7258
004a7253  39 75 0c                 CMP dword ptr [EBP + 0xc],ESI
004a7256  7c 03                    JL 0x004a725b
004a7258  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004a725b  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004a725e  8b c3                    MOV EAX,EBX
004a7260  e8 41 fe ff ff           CALL 0x004a70a6
004a7265  57                       PUSH EDI
004a7266  6a 30                    PUSH 0x30
004a7268  53                       PUSH EBX
004a7269  e8 22 2f 00 00           CALL 0x004aa190
004a726e  83 c4 0c                 ADD ESP,0xc
004a7271  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a7274  5f                       POP EDI
004a7275  5e                       POP ESI
004a7276  5b                       POP EBX
004a7277  5d                       POP EBP
004a7278  c3                       RET
