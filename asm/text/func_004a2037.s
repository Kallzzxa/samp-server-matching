; strtoxl @ 0x004a2037, 447 bytes
004a2037  55                       PUSH EBP
004a2038  8b ec                    MOV EBP,ESP
004a203a  51                       PUSH ECX
004a203b  53                       PUSH EBX
004a203c  56                       PUSH ESI
004a203d  57                       PUSH EDI
004a203e  e8 3a 37 00 00           CALL 0x004a577d
004a2043  8b 70 64                 MOV ESI,dword ptr [EAX + 0x64]
004a2046  3b 35 9c c3 4e 00        CMP ESI,dword ptr [0x004ec39c]
004a204c  74 07                    JZ 0x004a2055
004a204e  e8 b6 36 00 00           CALL 0x004a5709
004a2053  8b f0                    MOV ESI,EAX
004a2055  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a2058  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a205c  8a 19                    MOV BL,byte ptr [ECX]
004a205e  8d 79 01                 LEA EDI,[ECX + 0x1]
004a2061  83 7e 28 01              CMP dword ptr [ESI + 0x28],0x1
004a2065  0f b6 c3                 MOVZX EAX,BL
004a2068  7e 11                    JLE 0x004a207b
004a206a  6a 08                    PUSH 0x8
004a206c  50                       PUSH EAX
004a206d  56                       PUSH ESI
004a206e  e8 8e 34 00 00           CALL 0x004a5501
004a2073  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a2076  83 c4 0c                 ADD ESP,0xc
004a2079  eb 0a                    JMP 0x004a2085
004a207b  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
004a207e  0f b6 04 42              MOVZX EAX,byte ptr [EDX + EAX*0x2]
004a2082  83 e0 08                 AND EAX,0x8
004a2085  85 c0                    TEST EAX,EAX
004a2087  74 05                    JZ 0x004a208e
004a2089  8a 1f                    MOV BL,byte ptr [EDI]
004a208b  47                       INC EDI
004a208c  eb d3                    JMP 0x004a2061
004a208e  80 fb 2d                 CMP BL,0x2d
004a2091  75 06                    JNZ 0x004a2099
004a2093  83 4d 14 02              OR dword ptr [EBP + 0x14],0x2
004a2097  eb 05                    JMP 0x004a209e
004a2099  80 fb 2b                 CMP BL,0x2b
004a209c  75 03                    JNZ 0x004a20a1
004a209e  8a 1f                    MOV BL,byte ptr [EDI]
004a20a0  47                       INC EDI
004a20a1  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a20a4  85 c0                    TEST EAX,EAX
004a20a6  0f 8c 3a 01 00 00        JL 0x004a21e6
004a20ac  83 f8 01                 CMP EAX,0x1
004a20af  0f 84 31 01 00 00        JZ 0x004a21e6
004a20b5  83 f8 24                 CMP EAX,0x24
004a20b8  0f 8f 28 01 00 00        JG 0x004a21e6
004a20be  85 c0                    TEST EAX,EAX
004a20c0  6a 10                    PUSH 0x10
004a20c2  59                       POP ECX
004a20c3  75 24                    JNZ 0x004a20e9
004a20c5  80 fb 30                 CMP BL,0x30
004a20c8  74 09                    JZ 0x004a20d3
004a20ca  c7 45 10 0a 00 00 00     MOV dword ptr [EBP + 0x10],0xa
004a20d1  eb 2e                    JMP 0x004a2101
004a20d3  8a 07                    MOV AL,byte ptr [EDI]
004a20d5  3c 78                    CMP AL,0x78
004a20d7  74 0d                    JZ 0x004a20e6
004a20d9  3c 58                    CMP AL,0x58
004a20db  74 09                    JZ 0x004a20e6
004a20dd  c7 45 10 08 00 00 00     MOV dword ptr [EBP + 0x10],0x8
004a20e4  eb 1b                    JMP 0x004a2101
004a20e6  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
004a20e9  39 4d 10                 CMP dword ptr [EBP + 0x10],ECX
004a20ec  75 13                    JNZ 0x004a2101
004a20ee  80 fb 30                 CMP BL,0x30
004a20f1  75 0e                    JNZ 0x004a2101
004a20f3  8a 07                    MOV AL,byte ptr [EDI]
004a20f5  3c 78                    CMP AL,0x78
004a20f7  74 04                    JZ 0x004a20fd
004a20f9  3c 58                    CMP AL,0x58
004a20fb  75 04                    JNZ 0x004a2101
004a20fd  47                       INC EDI
004a20fe  8a 1f                    MOV BL,byte ptr [EDI]
004a2100  47                       INC EDI
004a2101  83 c8 ff                 OR EAX,0xffffffff
004a2104  33 d2                    XOR EDX,EDX
004a2106  f7 75 10                 DIV dword ptr [EBP + 0x10]
004a2109  8b 35 50 c8 4e 00        MOV ESI,dword ptr [0x004ec850]
004a210f  0f b6 cb                 MOVZX ECX,BL
004a2112  66 8b 0c 4e              MOV CX,word ptr [ESI + ECX*0x2]
004a2116  f6 c1 04                 TEST CL,0x4
004a2119  74 08                    JZ 0x004a2123
004a211b  0f be cb                 MOVSX ECX,BL
004a211e  83 e9 30                 SUB ECX,0x30
004a2121  eb 1f                    JMP 0x004a2142
004a2123  66 f7 c1 03 01           TEST CX,0x103
004a2128  74 43                    JZ 0x004a216d
004a212a  80 fb 61                 CMP BL,0x61
004a212d  7c 0d                    JL 0x004a213c
004a212f  80 fb 7a                 CMP BL,0x7a
004a2132  7f 08                    JG 0x004a213c
004a2134  0f be cb                 MOVSX ECX,BL
004a2137  83 e9 20                 SUB ECX,0x20
004a213a  eb 03                    JMP 0x004a213f
004a213c  0f be cb                 MOVSX ECX,BL
004a213f  83 c1 c9                 ADD ECX,-0x37
004a2142  3b 4d 10                 CMP ECX,dword ptr [EBP + 0x10]
004a2145  73 26                    JNC 0x004a216d
004a2147  83 4d 14 08              OR dword ptr [EBP + 0x14],0x8
004a214b  39 45 fc                 CMP dword ptr [EBP + -0x4],EAX
004a214e  72 0c                    JC 0x004a215c
004a2150  75 04                    JNZ 0x004a2156
004a2152  3b ca                    CMP ECX,EDX
004a2154  76 06                    JBE 0x004a215c
004a2156  83 4d 14 04              OR dword ptr [EBP + 0x14],0x4
004a215a  eb 0c                    JMP 0x004a2168
004a215c  8b 75 fc                 MOV ESI,dword ptr [EBP + -0x4]
004a215f  0f af 75 10              IMUL ESI,dword ptr [EBP + 0x10]
004a2163  03 f1                    ADD ESI,ECX
004a2165  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004a2168  8a 1f                    MOV BL,byte ptr [EDI]
004a216a  47                       INC EDI
004a216b  eb 9c                    JMP 0x004a2109
004a216d  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004a2170  4f                       DEC EDI
004a2171  a8 08                    TEST AL,0x8
004a2173  75 0f                    JNZ 0x004a2184
004a2175  83 7d 0c 00              CMP dword ptr [EBP + 0xc],0x0
004a2179  74 03                    JZ 0x004a217e
004a217b  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a217e  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a2182  eb 4b                    JMP 0x004a21cf
004a2184  a8 04                    TEST AL,0x4
004a2186  be ff ff ff 7f           MOV ESI,0x7fffffff
004a218b  75 1b                    JNZ 0x004a21a8
004a218d  a8 01                    TEST AL,0x1
004a218f  75 3e                    JNZ 0x004a21cf
004a2191  83 e0 02                 AND EAX,0x2
004a2194  74 09                    JZ 0x004a219f
004a2196  81 7d fc 00 00 00 80     CMP dword ptr [EBP + -0x4],0x80000000
004a219d  77 09                    JA 0x004a21a8
004a219f  85 c0                    TEST EAX,EAX
004a21a1  75 2c                    JNZ 0x004a21cf
004a21a3  39 75 fc                 CMP dword ptr [EBP + -0x4],ESI
004a21a6  76 27                    JBE 0x004a21cf
004a21a8  e8 ee 3d 00 00           CALL 0x004a5f9b
004a21ad  f6 45 14 01              TEST byte ptr [EBP + 0x14],0x1
004a21b1  c7 00 22 00 00 00        MOV dword ptr [EAX],0x22
004a21b7  74 06                    JZ 0x004a21bf
004a21b9  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a21bd  eb 10                    JMP 0x004a21cf
004a21bf  8a 45 14                 MOV AL,byte ptr [EBP + 0x14]
004a21c2  24 02                    AND AL,0x2
004a21c4  f6 d8                    NEG AL
004a21c6  1b c0                    SBB EAX,EAX
004a21c8  f7 d8                    NEG EAX
004a21ca  03 c6                    ADD EAX,ESI
004a21cc  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a21cf  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a21d2  85 c0                    TEST EAX,EAX
004a21d4  74 02                    JZ 0x004a21d8
004a21d6  89 38                    MOV dword ptr [EAX],EDI
004a21d8  f6 45 14 02              TEST byte ptr [EBP + 0x14],0x2
004a21dc  74 03                    JZ 0x004a21e1
004a21de  f7 5d fc                 NEG dword ptr [EBP + -0x4]
004a21e1  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a21e4  eb 0b                    JMP 0x004a21f1
004a21e6  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a21e9  85 c0                    TEST EAX,EAX
004a21eb  74 02                    JZ 0x004a21ef
004a21ed  89 08                    MOV dword ptr [EAX],ECX
004a21ef  33 c0                    XOR EAX,EAX
004a21f1  5f                       POP EDI
004a21f2  5e                       POP ESI
004a21f3  5b                       POP EBX
004a21f4  c9                       LEAVE
004a21f5  c3                       RET
