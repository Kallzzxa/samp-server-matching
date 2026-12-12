; __XcptFilter @ 0x004aa027, 356 bytes
004aa027  55                       PUSH EBP
004aa028  8b ec                    MOV EBP,ESP
004aa02a  51                       PUSH ECX
004aa02b  53                       PUSH EBX
004aa02c  56                       PUSH ESI
004aa02d  57                       PUSH EDI
004aa02e  e8 4a b7 ff ff           CALL 0x004a577d
004aa033  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004aa036  8b f0                    MOV ESI,EAX
004aa038  8b 56 54                 MOV EDX,dword ptr [ESI + 0x54]
004aa03b  a1 44 c8 4e 00           MOV EAX,[0x004ec844]
004aa040  8b ca                    MOV ECX,EDX
004aa042  39 39                    CMP dword ptr [ECX],EDI
004aa044  74 0d                    JZ 0x004aa053
004aa046  8d 1c 40                 LEA EBX,[EAX + EAX*0x2]
004aa049  83 c1 0c                 ADD ECX,0xc
004aa04c  8d 1c 9a                 LEA EBX,[EDX + EBX*0x4]
004aa04f  3b cb                    CMP ECX,EBX
004aa051  72 ef                    JC 0x004aa042
004aa053  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
004aa056  8d 04 82                 LEA EAX,[EDX + EAX*0x4]
004aa059  3b c8                    CMP ECX,EAX
004aa05b  73 04                    JNC 0x004aa061
004aa05d  39 39                    CMP dword ptr [ECX],EDI
004aa05f  74 02                    JZ 0x004aa063
004aa061  33 c9                    XOR ECX,ECX
004aa063  85 c9                    TEST ECX,ECX
004aa065  0f 84 12 01 00 00        JZ 0x004aa17d
004aa06b  8b 59 08                 MOV EBX,dword ptr [ECX + 0x8]
004aa06e  85 db                    TEST EBX,EBX
004aa070  89 5d 08                 MOV dword ptr [EBP + 0x8],EBX
004aa073  0f 84 04 01 00 00        JZ 0x004aa17d
004aa079  83 fb 05                 CMP EBX,0x5
004aa07c  75 0c                    JNZ 0x004aa08a
004aa07e  83 61 08 00              AND dword ptr [ECX + 0x8],0x0
004aa082  33 c0                    XOR EAX,EAX
004aa084  40                       INC EAX
004aa085  e9 fc 00 00 00           JMP 0x004aa186
004aa08a  83 fb 01                 CMP EBX,0x1
004aa08d  0f 84 e5 00 00 00        JZ 0x004aa178
004aa093  8b 46 58                 MOV EAX,dword ptr [ESI + 0x58]
004aa096  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004aa099  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004aa09c  89 46 58                 MOV dword ptr [ESI + 0x58],EAX
004aa09f  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
004aa0a2  83 f8 08                 CMP EAX,0x8
004aa0a5  0f 85 bf 00 00 00        JNZ 0x004aa16a
004aa0ab  8b 15 38 c8 4e 00        MOV EDX,dword ptr [0x004ec838]
004aa0b1  a1 3c c8 4e 00           MOV EAX,[0x004ec83c]
004aa0b6  03 c2                    ADD EAX,EDX
004aa0b8  3b d0                    CMP EDX,EAX
004aa0ba  7d 27                    JGE 0x004aa0e3
004aa0bc  8d 04 52                 LEA EAX,[EDX + EDX*0x2]
004aa0bf  c1 e0 02                 SHL EAX,0x2
004aa0c2  8b 7e 54                 MOV EDI,dword ptr [ESI + 0x54]
004aa0c5  83 64 38 08 00           AND dword ptr [EAX + EDI*0x1 + 0x8],0x0
004aa0ca  8b 3d 38 c8 4e 00        MOV EDI,dword ptr [0x004ec838]
004aa0d0  8b 1d 3c c8 4e 00        MOV EBX,dword ptr [0x004ec83c]
004aa0d6  42                       INC EDX
004aa0d7  03 df                    ADD EBX,EDI
004aa0d9  83 c0 0c                 ADD EAX,0xc
004aa0dc  3b d3                    CMP EDX,EBX
004aa0de  7c e2                    JL 0x004aa0c2
004aa0e0  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004aa0e3  8b 09                    MOV ECX,dword ptr [ECX]
004aa0e5  81 f9 8e 00 00 c0        CMP ECX,0xc000008e
004aa0eb  8b 7e 5c                 MOV EDI,dword ptr [ESI + 0x5c]
004aa0ee  75 09                    JNZ 0x004aa0f9
004aa0f0  c7 46 5c 83 00 00 00     MOV dword ptr [ESI + 0x5c],0x83
004aa0f7  eb 64                    JMP 0x004aa15d
004aa0f9  81 f9 90 00 00 c0        CMP ECX,0xc0000090
004aa0ff  75 09                    JNZ 0x004aa10a
004aa101  c7 46 5c 81 00 00 00     MOV dword ptr [ESI + 0x5c],0x81
004aa108  eb 53                    JMP 0x004aa15d
004aa10a  81 f9 91 00 00 c0        CMP ECX,0xc0000091
004aa110  75 09                    JNZ 0x004aa11b
004aa112  c7 46 5c 84 00 00 00     MOV dword ptr [ESI + 0x5c],0x84
004aa119  eb 42                    JMP 0x004aa15d
004aa11b  81 f9 93 00 00 c0        CMP ECX,0xc0000093
004aa121  75 09                    JNZ 0x004aa12c
004aa123  c7 46 5c 85 00 00 00     MOV dword ptr [ESI + 0x5c],0x85
004aa12a  eb 31                    JMP 0x004aa15d
004aa12c  81 f9 8d 00 00 c0        CMP ECX,0xc000008d
004aa132  75 09                    JNZ 0x004aa13d
004aa134  c7 46 5c 82 00 00 00     MOV dword ptr [ESI + 0x5c],0x82
004aa13b  eb 20                    JMP 0x004aa15d
004aa13d  81 f9 8f 00 00 c0        CMP ECX,0xc000008f
004aa143  75 09                    JNZ 0x004aa14e
004aa145  c7 46 5c 86 00 00 00     MOV dword ptr [ESI + 0x5c],0x86
004aa14c  eb 0f                    JMP 0x004aa15d
004aa14e  81 f9 92 00 00 c0        CMP ECX,0xc0000092
004aa154  75 07                    JNZ 0x004aa15d
004aa156  c7 46 5c 8a 00 00 00     MOV dword ptr [ESI + 0x5c],0x8a
004aa15d  ff 76 5c                 PUSH dword ptr [ESI + 0x5c]
004aa160  6a 08                    PUSH 0x8
004aa162  ff d3                    CALL EBX
004aa164  59                       POP ECX
004aa165  89 7e 5c                 MOV dword ptr [ESI + 0x5c],EDI
004aa168  eb 07                    JMP 0x004aa171
004aa16a  83 61 08 00              AND dword ptr [ECX + 0x8],0x0
004aa16e  50                       PUSH EAX
004aa16f  ff d3                    CALL EBX
004aa171  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004aa174  59                       POP ECX
004aa175  89 46 58                 MOV dword ptr [ESI + 0x58],EAX
004aa178  83 c8 ff                 OR EAX,0xffffffff
004aa17b  eb 09                    JMP 0x004aa186
004aa17d  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004aa180  ff 15 a4 21 4b 00        CALL dword ptr [0x004b21a4]
004aa186  5f                       POP EDI
004aa187  5e                       POP ESI
004aa188  5b                       POP EBX
004aa189  c9                       LEAVE
004aa18a  c3                       RET
