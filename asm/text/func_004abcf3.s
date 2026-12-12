; parse_cmdline @ 0x004abcf3, 364 bytes
004abcf3  55                       PUSH EBP
004abcf4  8b ec                    MOV EBP,ESP
004abcf6  51                       PUSH ECX
004abcf7  53                       PUSH EBX
004abcf8  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004abcfb  33 d2                    XOR EDX,EDX
004abcfd  39 55 08                 CMP dword ptr [EBP + 0x8],EDX
004abd00  57                       PUSH EDI
004abd01  89 16                    MOV dword ptr [ESI],EDX
004abd03  8b f9                    MOV EDI,ECX
004abd05  c7 03 01 00 00 00        MOV dword ptr [EBX],0x1
004abd0b  74 09                    JZ 0x004abd16
004abd0d  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004abd10  83 45 08 04              ADD dword ptr [EBP + 0x8],0x4
004abd14  89 39                    MOV dword ptr [ECX],EDI
004abd16  80 38 22                 CMP byte ptr [EAX],0x22
004abd19  75 0e                    JNZ 0x004abd29
004abd1b  33 c9                    XOR ECX,ECX
004abd1d  85 d2                    TEST EDX,EDX
004abd1f  0f 94 c1                 SETZ CL
004abd22  40                       INC EAX
004abd23  8b d1                    MOV EDX,ECX
004abd25  b1 22                    MOV CL,0x22
004abd27  eb 2d                    JMP 0x004abd56
004abd29  ff 06                    INC dword ptr [ESI]
004abd2b  85 ff                    TEST EDI,EDI
004abd2d  74 05                    JZ 0x004abd34
004abd2f  8a 08                    MOV CL,byte ptr [EAX]
004abd31  88 0f                    MOV byte ptr [EDI],CL
004abd33  47                       INC EDI
004abd34  8a 08                    MOV CL,byte ptr [EAX]
004abd36  0f b6 d9                 MOVZX EBX,CL
004abd39  40                       INC EAX
004abd3a  f6 83 e1 c6 51 00 04     TEST byte ptr [EBX + 0x51c6e1],0x4
004abd41  74 0c                    JZ 0x004abd4f
004abd43  ff 06                    INC dword ptr [ESI]
004abd45  85 ff                    TEST EDI,EDI
004abd47  74 05                    JZ 0x004abd4e
004abd49  8a 18                    MOV BL,byte ptr [EAX]
004abd4b  88 1f                    MOV byte ptr [EDI],BL
004abd4d  47                       INC EDI
004abd4e  40                       INC EAX
004abd4f  84 c9                    TEST CL,CL
004abd51  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004abd54  74 32                    JZ 0x004abd88
004abd56  85 d2                    TEST EDX,EDX
004abd58  75 bc                    JNZ 0x004abd16
004abd5a  80 f9 20                 CMP CL,0x20
004abd5d  74 05                    JZ 0x004abd64
004abd5f  80 f9 09                 CMP CL,0x9
004abd62  75 b2                    JNZ 0x004abd16
004abd64  85 ff                    TEST EDI,EDI
004abd66  74 04                    JZ 0x004abd6c
004abd68  c6 47 ff 00              MOV byte ptr [EDI + -0x1],0x0
004abd6c  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004abd70  80 38 00                 CMP byte ptr [EAX],0x0
004abd73  0f 84 d6 00 00 00        JZ 0x004abe4f
004abd79  8a 08                    MOV CL,byte ptr [EAX]
004abd7b  80 f9 20                 CMP CL,0x20
004abd7e  74 05                    JZ 0x004abd85
004abd80  80 f9 09                 CMP CL,0x9
004abd83  75 06                    JNZ 0x004abd8b
004abd85  40                       INC EAX
004abd86  eb f1                    JMP 0x004abd79
004abd88  48                       DEC EAX
004abd89  eb e1                    JMP 0x004abd6c
004abd8b  80 38 00                 CMP byte ptr [EAX],0x0
004abd8e  0f 84 bb 00 00 00        JZ 0x004abe4f
004abd94  83 7d 08 00              CMP dword ptr [EBP + 0x8],0x0
004abd98  74 09                    JZ 0x004abda3
004abd9a  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004abd9d  83 45 08 04              ADD dword ptr [EBP + 0x8],0x4
004abda1  89 39                    MOV dword ptr [ECX],EDI
004abda3  ff 03                    INC dword ptr [EBX]
004abda5  33 db                    XOR EBX,EBX
004abda7  43                       INC EBX
004abda8  33 d2                    XOR EDX,EDX
004abdaa  eb 02                    JMP 0x004abdae
004abdac  40                       INC EAX
004abdad  42                       INC EDX
004abdae  80 38 5c                 CMP byte ptr [EAX],0x5c
004abdb1  74 f9                    JZ 0x004abdac
004abdb3  80 38 22                 CMP byte ptr [EAX],0x22
004abdb6  75 26                    JNZ 0x004abdde
004abdb8  f6 c2 01                 TEST DL,0x1
004abdbb  75 1f                    JNZ 0x004abddc
004abdbd  83 7d fc 00              CMP dword ptr [EBP + -0x4],0x0
004abdc1  74 0c                    JZ 0x004abdcf
004abdc3  8d 48 01                 LEA ECX,[EAX + 0x1]
004abdc6  80 39 22                 CMP byte ptr [ECX],0x22
004abdc9  75 04                    JNZ 0x004abdcf
004abdcb  8b c1                    MOV EAX,ECX
004abdcd  eb 02                    JMP 0x004abdd1
004abdcf  33 db                    XOR EBX,EBX
004abdd1  33 c9                    XOR ECX,ECX
004abdd3  39 4d fc                 CMP dword ptr [EBP + -0x4],ECX
004abdd6  0f 94 c1                 SETZ CL
004abdd9  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
004abddc  d1 ea                    SHR EDX,0x1
004abdde  85 d2                    TEST EDX,EDX
004abde0  74 0d                    JZ 0x004abdef
004abde2  85 ff                    TEST EDI,EDI
004abde4  74 04                    JZ 0x004abdea
004abde6  c6 07 5c                 MOV byte ptr [EDI],0x5c
004abde9  47                       INC EDI
004abdea  ff 06                    INC dword ptr [ESI]
004abdec  4a                       DEC EDX
004abded  75 f3                    JNZ 0x004abde2
004abdef  8a 08                    MOV CL,byte ptr [EAX]
004abdf1  84 c9                    TEST CL,CL
004abdf3  74 48                    JZ 0x004abe3d
004abdf5  83 7d fc 00              CMP dword ptr [EBP + -0x4],0x0
004abdf9  75 0a                    JNZ 0x004abe05
004abdfb  80 f9 20                 CMP CL,0x20
004abdfe  74 3d                    JZ 0x004abe3d
004abe00  80 f9 09                 CMP CL,0x9
004abe03  74 38                    JZ 0x004abe3d
004abe05  85 db                    TEST EBX,EBX
004abe07  74 2e                    JZ 0x004abe37
004abe09  85 ff                    TEST EDI,EDI
004abe0b  74 19                    JZ 0x004abe26
004abe0d  0f b6 d1                 MOVZX EDX,CL
004abe10  f6 82 e1 c6 51 00 04     TEST byte ptr [EDX + 0x51c6e1],0x4
004abe17  74 06                    JZ 0x004abe1f
004abe19  88 0f                    MOV byte ptr [EDI],CL
004abe1b  47                       INC EDI
004abe1c  40                       INC EAX
004abe1d  ff 06                    INC dword ptr [ESI]
004abe1f  8a 08                    MOV CL,byte ptr [EAX]
004abe21  88 0f                    MOV byte ptr [EDI],CL
004abe23  47                       INC EDI
004abe24  eb 0f                    JMP 0x004abe35
004abe26  0f b6 c9                 MOVZX ECX,CL
004abe29  f6 81 e1 c6 51 00 04     TEST byte ptr [ECX + 0x51c6e1],0x4
004abe30  74 03                    JZ 0x004abe35
004abe32  40                       INC EAX
004abe33  ff 06                    INC dword ptr [ESI]
004abe35  ff 06                    INC dword ptr [ESI]
004abe37  40                       INC EAX
004abe38  e9 68 ff ff ff           JMP 0x004abda5
004abe3d  85 ff                    TEST EDI,EDI
004abe3f  74 04                    JZ 0x004abe45
004abe41  c6 07 00                 MOV byte ptr [EDI],0x0
004abe44  47                       INC EDI
004abe45  ff 06                    INC dword ptr [ESI]
004abe47  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004abe4a  e9 21 ff ff ff           JMP 0x004abd70
004abe4f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004abe52  85 c0                    TEST EAX,EAX
004abe54  74 03                    JZ 0x004abe59
004abe56  83 20 00                 AND dword ptr [EAX],0x0
004abe59  ff 03                    INC dword ptr [EBX]
004abe5b  5f                       POP EDI
004abe5c  5b                       POP EBX
004abe5d  c9                       LEAVE
004abe5e  c3                       RET
