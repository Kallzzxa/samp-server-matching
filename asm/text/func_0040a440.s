; FUN_0040a440 @ 0x0040a440, 91 bytes
0040a440  57                       PUSH EDI
0040a441  8b f8                    MOV EDI,EAX
0040a443  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0040a446  85 c0                    TEST EAX,EAX
0040a448  74 4f                    JZ 0x0040a499
0040a44a  8b 03                    MOV EAX,dword ptr [EBX]
0040a44c  85 c0                    TEST EAX,EAX
0040a44e  74 15                    JZ 0x0040a465
0040a450  56                       PUSH ESI
0040a451  39 78 0c                 CMP dword ptr [EAX + 0xc],EDI
0040a454  8b 70 1c                 MOV ESI,dword ptr [EAX + 0x1c]
0040a457  76 05                    JBE 0x0040a45e
0040a459  e8 32 ff ff ff           CALL 0x0040a390
0040a45e  85 f6                    TEST ESI,ESI
0040a460  8b c6                    MOV EAX,ESI
0040a462  75 ed                    JNZ 0x0040a451
0040a464  5e                       POP ESI
0040a465  85 ff                    TEST EDI,EDI
0040a467  75 21                    JNZ 0x0040a48a
0040a469  8b 53 2c                 MOV EDX,dword ptr [EBX + 0x2c]
0040a46c  85 d2                    TEST EDX,EDX
0040a46e  74 1a                    JZ 0x0040a48a
0040a470  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0040a473  8b 3a                    MOV EDI,dword ptr [EDX]
0040a475  8b d1                    MOV EDX,ECX
0040a477  c1 e9 02                 SHR ECX,0x2
0040a47a  33 c0                    XOR EAX,EAX
0040a47c  f3 ab                    STOSD.REP ES:EDI
0040a47e  8b ca                    MOV ECX,EDX
0040a480  83 e1 03                 AND ECX,0x3
0040a483  f3 aa                    STOSB.REP ES:EDI
0040a485  bf 01 00 00 00           MOV EDI,0x1
0040a48a  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0040a48d  47                       INC EDI
0040a48e  57                       PUSH EDI
0040a48f  50                       PUSH EAX
0040a490  ff 15 a8 a1 4c 00        CALL dword ptr [0x004ca1a8]
0040a496  83 c4 08                 ADD ESP,0x8
0040a499  5f                       POP EDI
0040a49a  c3                       RET
