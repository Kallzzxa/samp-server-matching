; FUN_004085d0 @ 0x004085d0, 1044 bytes
004085d0  83 ec 24                 SUB ESP,0x24
004085d3  53                       PUSH EBX
004085d4  55                       PUSH EBP
004085d5  56                       PUSH ESI
004085d6  8b f0                    MOV ESI,EAX
004085d8  b8 01 00 00 00           MOV EAX,0x1
004085dd  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004085e1  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004085e5  0f b6 06                 MOVZX EAX,byte ptr [ESI]
004085e8  8a 88 c8 29 4b 00        MOV CL,byte ptr [EAX + 0x4b29c8]
004085ee  57                       PUSH EDI
004085ef  33 ff                    XOR EDI,EDI
004085f1  33 ed                    XOR EBP,EBP
004085f3  33 db                    XOR EBX,EBX
004085f5  f6 c1 01                 TEST CL,0x1
004085f8  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
004085fc  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
00408600  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
00408604  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
00408608  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0040860c  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00408610  74 0f                    JZ 0x00408621
00408612  0f b6 4e 01              MOVZX ECX,byte ptr [ESI + 0x1]
00408616  8a 81 c8 29 4b 00        MOV AL,byte ptr [ECX + 0x4b29c8]
0040861c  46                       INC ESI
0040861d  a8 01                    TEST AL,0x1
0040861f  75 f1                    JNZ 0x00408612
00408621  8a 06                    MOV AL,byte ptr [ESI]
00408623  3c 2d                    CMP AL,0x2d
00408625  75 0a                    JNZ 0x00408631
00408627  c7 44 24 20 ff ff ff ff  MOV dword ptr [ESP + 0x20],0xffffffff
0040862f  eb 04                    JMP 0x00408635
00408631  3c 2b                    CMP AL,0x2b
00408633  75 01                    JNZ 0x00408636
00408635  46                       INC ESI
00408636  80 3e 30                 CMP byte ptr [ESI],0x30
00408639  75 12                    JNZ 0x0040864d
0040863b  eb 03                    JMP 0x00408640
0040863d  8d 49 00                 ; alignment pad
00408640  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
00408643  46                       INC ESI
00408644  43                       INC EBX
00408645  3c 30                    CMP AL,0x30
00408647  74 f7                    JZ 0x00408640
00408649  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040864d  8a 06                    MOV AL,byte ptr [ESI]
0040864f  0f b6 d0                 MOVZX EDX,AL
00408652  f6 82 c8 29 4b 00 04     TEST byte ptr [EDX + 0x4b29c8],0x4
00408659  74 61                    JZ 0x004086bc
0040865b  eb 03                    JMP 0x00408660
0040865d  8d 49 00                 ; alignment pad
00408660  81 ff cc cc cc 0c        CMP EDI,0xccccccc
00408666  7f 48                    JG 0x004086b0
00408668  7c 08                    JL 0x00408672
0040866a  81 fd cb cc cc cc        CMP EBP,0xcccccccb
00408670  73 3e                    JNC 0x004086b0
00408672  0f be c0                 MOVSX EAX,AL
00408675  6a 00                    PUSH 0x0
00408677  83 e8 30                 SUB EAX,0x30
0040867a  99                       CDQ
0040867b  6a 0a                    PUSH 0xa
0040867d  57                       PUSH EDI
0040867e  8b ca                    MOV ECX,EDX
00408680  55                       PUSH EBP
00408681  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00408685  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00408689  e8 f2 87 09 00           CALL 0x004a0e80
0040868e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00408692  03 c8                    ADD ECX,EAX
00408694  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00408698  13 c2                    ADC EAX,EDX
0040869a  46                       INC ESI
0040869b  8b f8                    MOV EDI,EAX
0040869d  8a 06                    MOV AL,byte ptr [ESI]
0040869f  8b e9                    MOV EBP,ECX
004086a1  0f b6 c8                 MOVZX ECX,AL
004086a4  8a 91 c8 29 4b 00        MOV DL,byte ptr [ECX + 0x4b29c8]
004086aa  43                       INC EBX
004086ab  f6 c2 04                 TEST DL,0x4
004086ae  75 b0                    JNZ 0x00408660
004086b0  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004086b4  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
004086b8  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
004086bc  0f b6 16                 MOVZX EDX,byte ptr [ESI]
004086bf  f6 82 c8 29 4b 00 04     TEST byte ptr [EDX + 0x4b29c8],0x4
004086c6  74 26                    JZ 0x004086ee
004086c8  eb 06                    JMP 0x004086d0
004086ca  8d 9b 00 00 00 00        ; alignment pad
004086d0  0f b6 46 01              MOVZX EAX,byte ptr [ESI + 0x1]
004086d4  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004086d8  8a 88 c8 29 4b 00        MOV CL,byte ptr [EAX + 0x4b29c8]
004086de  46                       INC ESI
004086df  43                       INC EBX
004086e0  42                       INC EDX
004086e1  f6 c1 04                 TEST CL,0x4
004086e4  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
004086e8  75 e6                    JNZ 0x004086d0
004086ea  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004086ee  80 3e 2e                 CMP byte ptr [ESI],0x2e
004086f1  0f 85 9d 00 00 00        JNZ 0x00408794
004086f7  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004086fa  46                       INC ESI
004086fb  0f b6 c8                 MOVZX ECX,AL
004086fe  f6 81 c8 29 4b 00 04     TEST byte ptr [ECX + 0x4b29c8],0x4
00408705  74 63                    JZ 0x0040876a
00408707  81 ff cc cc cc 0c        CMP EDI,0xccccccc
0040870d  7f 4f                    JG 0x0040875e
0040870f  7c 08                    JL 0x00408719
00408711  81 fd cb cc cc cc        CMP EBP,0xcccccccb
00408717  73 45                    JNC 0x0040875e
00408719  0f be c0                 MOVSX EAX,AL
0040871c  6a 00                    PUSH 0x0
0040871e  83 e8 30                 SUB EAX,0x30
00408721  99                       CDQ
00408722  6a 0a                    PUSH 0xa
00408724  57                       PUSH EDI
00408725  8b ca                    MOV ECX,EDX
00408727  55                       PUSH EBP
00408728  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0040872c  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00408730  e8 4b 87 09 00           CALL 0x004a0e80
00408735  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00408739  03 c8                    ADD ECX,EAX
0040873b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040873f  13 c2                    ADC EAX,EDX
00408741  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00408745  46                       INC ESI
00408746  43                       INC EBX
00408747  4a                       DEC EDX
00408748  8b f8                    MOV EDI,EAX
0040874a  8a 06                    MOV AL,byte ptr [ESI]
0040874c  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00408750  0f b6 d0                 MOVZX EDX,AL
00408753  8b e9                    MOV EBP,ECX
00408755  f6 82 c8 29 4b 00 04     TEST byte ptr [EDX + 0x4b29c8],0x4
0040875c  75 a9                    JNZ 0x00408707
0040875e  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00408762  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
00408766  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
0040876a  0f b6 06                 MOVZX EAX,byte ptr [ESI]
0040876d  f6 80 c8 29 4b 00 04     TEST byte ptr [EAX + 0x4b29c8],0x4
00408774  74 1e                    JZ 0x00408794
00408776  eb 08                    JMP 0x00408780
00408778  8d a4 24 00 00 00 00 90  ; alignment pad
00408780  0f b6 4e 01              MOVZX ECX,byte ptr [ESI + 0x1]
00408784  8a 81 c8 29 4b 00        MOV AL,byte ptr [ECX + 0x4b29c8]
0040878a  46                       INC ESI
0040878b  43                       INC EBX
0040878c  a8 04                    TEST AL,0x4
0040878e  75 f0                    JNZ 0x00408780
00408790  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00408794  8a 06                    MOV AL,byte ptr [ESI]
00408796  3c 65                    CMP AL,0x65
00408798  74 04                    JZ 0x0040879e
0040879a  3c 45                    CMP AL,0x45
0040879c  75 46                    JNZ 0x004087e4
0040879e  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004087a1  46                       INC ESI
004087a2  3c 2d                    CMP AL,0x2d
004087a4  75 0a                    JNZ 0x004087b0
004087a6  c7 44 24 14 ff ff ff ff  MOV dword ptr [ESP + 0x14],0xffffffff
004087ae  eb 04                    JMP 0x004087b4
004087b0  3c 2b                    CMP AL,0x2b
004087b2  75 01                    JNZ 0x004087b5
004087b4  46                       INC ESI
004087b5  8a 06                    MOV AL,byte ptr [ESI]
004087b7  0f b6 d0                 MOVZX EDX,AL
004087ba  f6 82 c8 29 4b 00 04     TEST byte ptr [EDX + 0x4b29c8],0x4
004087c1  74 21                    JZ 0x004087e4
004087c3  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004087c7  0f be d0                 MOVSX EDX,AL
004087ca  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
004087cd  8d 44 4a d0              LEA EAX,[EDX + ECX*0x2 + -0x30]
004087d1  46                       INC ESI
004087d2  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004087d6  8a 06                    MOV AL,byte ptr [ESI]
004087d8  0f b6 c8                 MOVZX ECX,AL
004087db  f6 81 c8 29 4b 00 04     TEST byte ptr [ECX + 0x4b29c8],0x4
004087e2  75 df                    JNZ 0x004087c3
004087e4  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
004087e8  0f af 5c 24 14           IMUL EBX,dword ptr [ESP + 0x14]
004087ed  03 5c 24 18              ADD EBX,dword ptr [ESP + 0x18]
004087f1  79 0c                    JNS 0x004087ff
004087f3  c7 44 24 14 ff ff ff ff  MOV dword ptr [ESP + 0x14],0xffffffff
004087fb  f7 db                    NEG EBX
004087fd  eb 08                    JMP 0x00408807
004087ff  c7 44 24 14 01 00 00 00  MOV dword ptr [ESP + 0x14],0x1
00408807  8b d5                    MOV EDX,EBP
00408809  0b d7                    OR EDX,EDI
0040880b  75 28                    JNZ 0x00408835
0040880d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00408811  85 c0                    TEST EAX,EAX
00408813  7d 04                    JGE 0x00408819
00408815  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00408819  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0040881f  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00408823  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00408827  dd 1a                    FSTP double ptr [EDX]
00408829  5f                       POP EDI
0040882a  8b c6                    MOV EAX,ESI
0040882c  5e                       POP ESI
0040882d  5d                       POP EBP
0040882e  2b c1                    SUB EAX,ECX
00408830  5b                       POP EBX
00408831  83 c4 24                 ADD ESP,0x24
00408834  c3                       RET
00408835  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00408839  85 c0                    TEST EAX,EAX
0040883b  7e 3b                    JLE 0x00408878
0040883d  81 ff cc cc cc 0c        CMP EDI,0xccccccc
00408843  7f 6d                    JG 0x004088b2
00408845  7c 09                    JL 0x00408850
00408847  81 fd cc cc cc cc        CMP EBP,0xcccccccc
0040884d  73 63                    JNC 0x004088b2
0040884f  90                       NOP
00408850  85 db                    TEST EBX,EBX
00408852  7e 56                    JLE 0x004088aa
00408854  6a 00                    PUSH 0x0
00408856  6a 0a                    PUSH 0xa
00408858  57                       PUSH EDI
00408859  55                       PUSH EBP
0040885a  4b                       DEC EBX
0040885b  e8 20 86 09 00           CALL 0x004a0e80
00408860  8b fa                    MOV EDI,EDX
00408862  81 ff cc cc cc 0c        CMP EDI,0xccccccc
00408868  8b e8                    MOV EBP,EAX
0040886a  7c e4                    JL 0x00408850
0040886c  7f 3c                    JG 0x004088aa
0040886e  81 fd cc cc cc cc        CMP EBP,0xcccccccc
00408874  72 da                    JC 0x00408850
00408876  eb 32                    JMP 0x004088aa
00408878  6a 00                    PUSH 0x0
0040887a  6a 0a                    PUSH 0xa
0040887c  57                       PUSH EDI
0040887d  55                       PUSH EBP
0040887e  e8 3d 85 09 00           CALL 0x004a0dc0
00408883  0b c2                    OR EAX,EDX
00408885  75 2b                    JNZ 0x004088b2
00408887  85 db                    TEST EBX,EBX
00408889  7e 1f                    JLE 0x004088aa
0040888b  6a 00                    PUSH 0x0
0040888d  6a 0a                    PUSH 0xa
0040888f  57                       PUSH EDI
00408890  55                       PUSH EBP
00408891  4b                       DEC EBX
00408892  e8 79 84 09 00           CALL 0x004a0d10
00408897  6a 00                    PUSH 0x0
00408899  6a 0a                    PUSH 0xa
0040889b  8b fa                    MOV EDI,EDX
0040889d  8b e8                    MOV EBP,EAX
0040889f  57                       PUSH EDI
004088a0  55                       PUSH EBP
004088a1  e8 1a 85 09 00           CALL 0x004a0dc0
004088a6  0b c2                    OR EAX,EDX
004088a8  74 dd                    JZ 0x00408887
004088aa  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
004088ae  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
004088b2  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004088b6  85 c0                    TEST EAX,EAX
004088b8  7d 0f                    JGE 0x004088c9
004088ba  f7 dd                    NEG EBP
004088bc  83 d7 00                 ADC EDI,0x0
004088bf  f7 df                    NEG EDI
004088c1  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
004088c5  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
004088c9  85 db                    TEST EBX,EBX
004088cb  0f 84 f9 00 00 00        JZ 0x004089ca
004088d1  81 fb 33 01 00 00        CMP EBX,0x133
004088d7  dd 05 08 6a 4b 00        FLD double ptr [0x004b6a08]
004088dd  7e 73                    JLE 0x00408952
004088df  81 fb 56 01 00 00        CMP EBX,0x156
004088e5  7d 6b                    JGE 0x00408952
004088e7  8b c3                    MOV EAX,EBX
004088e9  99                       CDQ
004088ea  b9 34 01 00 00           MOV ECX,0x134
004088ef  f7 f9                    IDIV ECX
004088f1  85 d2                    TEST EDX,EDX
004088f3  74 15                    JZ 0x0040890a
004088f5  4b                       DEC EBX
004088f6  dc 0d 08 27 4b 00        FMUL double ptr [0x004b2708]
004088fc  8b c3                    MOV EAX,EBX
004088fe  99                       CDQ
004088ff  b9 34 01 00 00           MOV ECX,0x134
00408904  f7 f9                    IDIV ECX
00408906  85 d2                    TEST EDX,EDX
00408908  75 eb                    JNZ 0x004088f5
0040890a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040890e  df 6c 24 2c              FILD qword ptr [ESP + 0x2c]
00408912  85 c0                    TEST EAX,EAX
00408914  7d 1e                    JGE 0x00408934
00408916  de f1                    FDIVRP
00408918  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0040891c  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00408920  5f                       POP EDI
00408921  8b c6                    MOV EAX,ESI
00408923  5e                       POP ESI
00408924  5d                       POP EBP
00408925  2b c1                    SUB EAX,ECX
00408927  5b                       POP EBX
00408928  dc 0d 70 6a 4b 00        FMUL double ptr [0x004b6a70]
0040892e  dd 1a                    FSTP double ptr [EDX]
00408930  83 c4 24                 ADD ESP,0x24
00408933  c3                       RET
00408934  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00408938  de c9                    FMULP
0040893a  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0040893e  5f                       POP EDI
0040893f  8b c6                    MOV EAX,ESI
00408941  dc 0d 68 6a 4b 00        FMUL double ptr [0x004b6a68]
00408947  5e                       POP ESI
00408948  5d                       POP EBP
00408949  dd 1a                    FSTP double ptr [EDX]
0040894b  2b c1                    SUB EAX,ECX
0040894d  5b                       POP EBX
0040894e  83 c4 24                 ADD ESP,0x24
00408951  c3                       RET
00408952  8b c3                    MOV EAX,EBX
00408954  99                       CDQ
00408955  b9 16 00 00 00           MOV ECX,0x16
0040895a  f7 f9                    IDIV ECX
0040895c  85 d2                    TEST EDX,EDX
0040895e  74 15                    JZ 0x00408975
00408960  4b                       DEC EBX
00408961  dc 0d 08 27 4b 00        FMUL double ptr [0x004b2708]
00408967  8b c3                    MOV EAX,EBX
00408969  99                       CDQ
0040896a  b9 16 00 00 00           MOV ECX,0x16
0040896f  f7 f9                    IDIV ECX
00408971  85 d2                    TEST EDX,EDX
00408973  75 eb                    JNZ 0x00408960
00408975  85 db                    TEST EBX,EBX
00408977  7e 15                    JLE 0x0040898e
00408979  4b                       DEC EBX
0040897a  b8 a3 8b 2e ba           MOV EAX,0xba2e8ba3
0040897f  f7 e3                    MUL EBX
00408981  c1 ea 04                 SHR EDX,0x4
00408984  42                       INC EDX
00408985  4a                       DEC EDX
00408986  dc 0d 60 6a 4b 00        FMUL double ptr [0x004b6a60]
0040898c  75 f7                    JNZ 0x00408985
0040898e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00408992  df 6c 24 2c              FILD qword ptr [ESP + 0x2c]
00408996  85 c0                    TEST EAX,EAX
00408998  7d 18                    JGE 0x004089b2
0040899a  de f1                    FDIVRP
0040899c  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004089a0  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004089a4  5f                       POP EDI
004089a5  8b c6                    MOV EAX,ESI
004089a7  5e                       POP ESI
004089a8  5d                       POP EBP
004089a9  2b c1                    SUB EAX,ECX
004089ab  5b                       POP EBX
004089ac  dd 1a                    FSTP double ptr [EDX]
004089ae  83 c4 24                 ADD ESP,0x24
004089b1  c3                       RET
004089b2  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004089b6  de c9                    FMULP
004089b8  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004089bc  5f                       POP EDI
004089bd  8b c6                    MOV EAX,ESI
004089bf  dd 1a                    FSTP double ptr [EDX]
004089c1  5e                       POP ESI
004089c2  5d                       POP EBP
004089c3  2b c1                    SUB EAX,ECX
004089c5  5b                       POP EBX
004089c6  83 c4 24                 ADD ESP,0x24
004089c9  c3                       RET
004089ca  df 6c 24 2c              FILD qword ptr [ESP + 0x2c]
004089ce  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004089d2  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004089d6  5f                       POP EDI
004089d7  8b c6                    MOV EAX,ESI
004089d9  dd 1a                    FSTP double ptr [EDX]
004089db  5e                       POP ESI
004089dc  5d                       POP EBP
004089dd  2b c1                    SUB EAX,ECX
004089df  5b                       POP EBX
004089e0  83 c4 24                 ADD ESP,0x24
004089e3  c3                       RET
