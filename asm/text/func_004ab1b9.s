; __raise_exc @ 0x004ab1b9, 677 bytes
004ab1b9  55                       PUSH EBP
004ab1ba  8b ec                    MOV EBP,ESP
004ab1bc  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004ab1bf  33 c0                    XOR EAX,EAX
004ab1c1  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004ab1c4  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004ab1c7  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004ab1ca  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004ab1cd  53                       PUSH EBX
004ab1ce  33 db                    XOR EBX,EBX
004ab1d0  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
004ab1d3  8a 4d 10                 MOV CL,byte ptr [EBP + 0x10]
004ab1d6  56                       PUSH ESI
004ab1d7  43                       INC EBX
004ab1d8  f6 c1 10                 TEST CL,0x10
004ab1db  57                       PUSH EDI
004ab1dc  74 0d                    JZ 0x004ab1eb
004ab1de  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab1e1  09 58 04                 OR dword ptr [EAX + 0x4],EBX
004ab1e4  c7 45 10 8f 00 00 c0     MOV dword ptr [EBP + 0x10],0xc000008f
004ab1eb  f6 c1 02                 TEST CL,0x2
004ab1ee  74 0e                    JZ 0x004ab1fe
004ab1f0  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab1f3  83 48 04 02              OR dword ptr [EAX + 0x4],0x2
004ab1f7  c7 45 10 93 00 00 c0     MOV dword ptr [EBP + 0x10],0xc0000093
004ab1fe  84 cb                    TEST BL,CL
004ab200  74 0e                    JZ 0x004ab210
004ab202  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab205  83 48 04 04              OR dword ptr [EAX + 0x4],0x4
004ab209  c7 45 10 91 00 00 c0     MOV dword ptr [EBP + 0x10],0xc0000091
004ab210  f6 c1 04                 TEST CL,0x4
004ab213  74 0e                    JZ 0x004ab223
004ab215  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab218  83 48 04 08              OR dword ptr [EAX + 0x4],0x8
004ab21c  c7 45 10 8e 00 00 c0     MOV dword ptr [EBP + 0x10],0xc000008e
004ab223  f6 c1 08                 TEST CL,0x8
004ab226  74 0e                    JZ 0x004ab236
004ab228  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab22b  83 48 04 10              OR dword ptr [EAX + 0x4],0x10
004ab22f  c7 45 10 90 00 00 c0     MOV dword ptr [EBP + 0x10],0xc0000090
004ab236  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004ab239  8b 0e                    MOV ECX,dword ptr [ESI]
004ab23b  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab23e  c1 e1 04                 SHL ECX,0x4
004ab241  f7 d1                    NOT ECX
004ab243  33 48 08                 XOR ECX,dword ptr [EAX + 0x8]
004ab246  6a 02                    PUSH 0x2
004ab248  83 e1 10                 AND ECX,0x10
004ab24b  31 48 08                 XOR dword ptr [EAX + 0x8],ECX
004ab24e  8b 0e                    MOV ECX,dword ptr [ESI]
004ab250  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab253  d1 e1                    SHL ECX,0x1
004ab255  f7 d1                    NOT ECX
004ab257  33 48 08                 XOR ECX,dword ptr [EAX + 0x8]
004ab25a  5f                       POP EDI
004ab25b  83 e1 08                 AND ECX,0x8
004ab25e  31 48 08                 XOR dword ptr [EAX + 0x8],ECX
004ab261  8b 0e                    MOV ECX,dword ptr [ESI]
004ab263  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab266  d1 e9                    SHR ECX,0x1
004ab268  f7 d1                    NOT ECX
004ab26a  33 48 08                 XOR ECX,dword ptr [EAX + 0x8]
004ab26d  83 e1 04                 AND ECX,0x4
004ab270  31 48 08                 XOR dword ptr [EAX + 0x8],ECX
004ab273  8b 0e                    MOV ECX,dword ptr [ESI]
004ab275  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab278  c1 e9 03                 SHR ECX,0x3
004ab27b  f7 d1                    NOT ECX
004ab27d  33 48 08                 XOR ECX,dword ptr [EAX + 0x8]
004ab280  23 cf                    AND ECX,EDI
004ab282  31 48 08                 XOR dword ptr [EAX + 0x8],ECX
004ab285  8b 0e                    MOV ECX,dword ptr [ESI]
004ab287  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab28a  c1 e9 05                 SHR ECX,0x5
004ab28d  f7 d1                    NOT ECX
004ab28f  33 48 08                 XOR ECX,dword ptr [EAX + 0x8]
004ab292  23 cb                    AND ECX,EBX
004ab294  31 48 08                 XOR dword ptr [EAX + 0x8],ECX
004ab297  e8 e4 05 00 00           CALL 0x004ab880
004ab29c  84 c3                    TEST BL,AL
004ab29e  74 07                    JZ 0x004ab2a7
004ab2a0  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004ab2a3  83 49 0c 10              OR dword ptr [ECX + 0xc],0x10
004ab2a7  a8 04                    TEST AL,0x4
004ab2a9  74 07                    JZ 0x004ab2b2
004ab2ab  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004ab2ae  83 49 0c 08              OR dword ptr [ECX + 0xc],0x8
004ab2b2  a8 08                    TEST AL,0x8
004ab2b4  74 07                    JZ 0x004ab2bd
004ab2b6  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004ab2b9  83 49 0c 04              OR dword ptr [ECX + 0xc],0x4
004ab2bd  a8 10                    TEST AL,0x10
004ab2bf  74 06                    JZ 0x004ab2c7
004ab2c1  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004ab2c4  09 79 0c                 OR dword ptr [ECX + 0xc],EDI
004ab2c7  a8 20                    TEST AL,0x20
004ab2c9  74 06                    JZ 0x004ab2d1
004ab2cb  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab2ce  09 58 0c                 OR dword ptr [EAX + 0xc],EBX
004ab2d1  8b 06                    MOV EAX,dword ptr [ESI]
004ab2d3  b9 00 0c 00 00           MOV ECX,0xc00
004ab2d8  23 c1                    AND EAX,ECX
004ab2da  74 34                    JZ 0x004ab310
004ab2dc  3d 00 04 00 00           CMP EAX,0x400
004ab2e1  74 1f                    JZ 0x004ab302
004ab2e3  3d 00 08 00 00           CMP EAX,0x800
004ab2e8  74 0c                    JZ 0x004ab2f6
004ab2ea  3b c1                    CMP EAX,ECX
004ab2ec  75 28                    JNZ 0x004ab316
004ab2ee  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab2f1  83 08 03                 OR dword ptr [EAX],0x3
004ab2f4  eb 20                    JMP 0x004ab316
004ab2f6  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab2f9  8b 08                    MOV ECX,dword ptr [EAX]
004ab2fb  83 e1 fe                 AND ECX,0xfffffffe
004ab2fe  0b cf                    OR ECX,EDI
004ab300  eb 0a                    JMP 0x004ab30c
004ab302  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab305  8b 08                    MOV ECX,dword ptr [EAX]
004ab307  83 e1 fd                 AND ECX,0xfffffffd
004ab30a  0b cb                    OR ECX,EBX
004ab30c  89 08                    MOV dword ptr [EAX],ECX
004ab30e  eb 06                    JMP 0x004ab316
004ab310  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab313  83 20 fc                 AND dword ptr [EAX],0xfffffffc
004ab316  8b 06                    MOV EAX,dword ptr [ESI]
004ab318  b9 00 03 00 00           MOV ECX,0x300
004ab31d  23 c1                    AND EAX,ECX
004ab31f  74 20                    JZ 0x004ab341
004ab321  3d 00 02 00 00           CMP EAX,0x200
004ab326  74 0c                    JZ 0x004ab334
004ab328  3b c1                    CMP EAX,ECX
004ab32a  75 22                    JNZ 0x004ab34e
004ab32c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab32f  83 20 e3                 AND dword ptr [EAX],0xffffffe3
004ab332  eb 1a                    JMP 0x004ab34e
004ab334  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab337  8b 08                    MOV ECX,dword ptr [EAX]
004ab339  83 e1 e7                 AND ECX,0xffffffe7
004ab33c  83 c9 04                 OR ECX,0x4
004ab33f  eb 0b                    JMP 0x004ab34c
004ab341  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab344  8b 08                    MOV ECX,dword ptr [EAX]
004ab346  83 e1 eb                 AND ECX,0xffffffeb
004ab349  83 c9 08                 OR ECX,0x8
004ab34c  89 08                    MOV dword ptr [EAX],ECX
004ab34e  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab351  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
004ab354  c1 e1 05                 SHL ECX,0x5
004ab357  33 08                    XOR ECX,dword ptr [EAX]
004ab359  81 e1 e0 ff 01 00        AND ECX,0x1ffe0
004ab35f  31 08                    XOR dword ptr [EAX],ECX
004ab361  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab364  09 58 20                 OR dword ptr [EAX + 0x20],EBX
004ab367  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab36a  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
004ab36d  83 e1 e3                 AND ECX,0xffffffe3
004ab370  0b cf                    OR ECX,EDI
004ab372  89 48 20                 MOV dword ptr [EAX + 0x20],ECX
004ab375  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004ab378  dd 00                    FLD double ptr [EAX]
004ab37a  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab37d  dd 58 10                 FSTP double ptr [EAX + 0x10]
004ab380  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab383  09 58 60                 OR dword ptr [EAX + 0x60],EBX
004ab386  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab389  8b 48 60                 MOV ECX,dword ptr [EAX + 0x60]
004ab38c  83 e1 e3                 AND ECX,0xffffffe3
004ab38f  0b cf                    OR ECX,EDI
004ab391  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
004ab394  89 48 60                 MOV dword ptr [EAX + 0x60],ECX
004ab397  dd 07                    FLD double ptr [EDI]
004ab399  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab39c  dd 58 50                 FSTP double ptr [EAX + 0x50]
004ab39f  e8 e7 04 00 00           CALL 0x004ab88b
004ab3a4  8d 45 08                 LEA EAX,[EBP + 0x8]
004ab3a7  50                       PUSH EAX
004ab3a8  53                       PUSH EBX
004ab3a9  6a 00                    PUSH 0x0
004ab3ab  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004ab3ae  ff 15 c0 21 4b 00        CALL dword ptr [0x004b21c0]
004ab3b4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab3b7  f6 40 08 10              TEST byte ptr [EAX + 0x8],0x10
004ab3bb  74 03                    JZ 0x004ab3c0
004ab3bd  83 26 fe                 AND dword ptr [ESI],0xfffffffe
004ab3c0  f6 40 08 08              TEST byte ptr [EAX + 0x8],0x8
004ab3c4  74 03                    JZ 0x004ab3c9
004ab3c6  83 26 fb                 AND dword ptr [ESI],0xfffffffb
004ab3c9  f6 40 08 04              TEST byte ptr [EAX + 0x8],0x4
004ab3cd  74 03                    JZ 0x004ab3d2
004ab3cf  83 26 f7                 AND dword ptr [ESI],0xfffffff7
004ab3d2  f6 40 08 02              TEST byte ptr [EAX + 0x8],0x2
004ab3d6  74 03                    JZ 0x004ab3db
004ab3d8  83 26 ef                 AND dword ptr [ESI],0xffffffef
004ab3db  84 58 08                 TEST byte ptr [EAX + 0x8],BL
004ab3de  74 03                    JZ 0x004ab3e3
004ab3e0  83 26 df                 AND dword ptr [ESI],0xffffffdf
004ab3e3  8b 08                    MOV ECX,dword ptr [EAX]
004ab3e5  83 e1 03                 AND ECX,0x3
004ab3e8  83 e9 00                 SUB ECX,0x0
004ab3eb  ba ff f3 ff ff           MOV EDX,0xfffff3ff
004ab3f0  74 31                    JZ 0x004ab423
004ab3f2  49                       DEC ECX
004ab3f3  74 1c                    JZ 0x004ab411
004ab3f5  49                       DEC ECX
004ab3f6  74 09                    JZ 0x004ab401
004ab3f8  49                       DEC ECX
004ab3f9  75 2a                    JNZ 0x004ab425
004ab3fb  80 4e 01 0c              OR byte ptr [ESI + 0x1],0xc
004ab3ff  eb 24                    JMP 0x004ab425
004ab401  8b 0e                    MOV ECX,dword ptr [ESI]
004ab403  81 e1 ff fb ff ff        AND ECX,0xfffffbff
004ab409  81 c9 00 08 00 00        OR ECX,0x800
004ab40f  eb 0e                    JMP 0x004ab41f
004ab411  8b 0e                    MOV ECX,dword ptr [ESI]
004ab413  81 e1 ff f7 ff ff        AND ECX,0xfffff7ff
004ab419  81 c9 00 04 00 00        OR ECX,0x400
004ab41f  89 0e                    MOV dword ptr [ESI],ECX
004ab421  eb 02                    JMP 0x004ab425
004ab423  21 16                    AND dword ptr [ESI],EDX
004ab425  8b 08                    MOV ECX,dword ptr [EAX]
004ab427  c1 e9 02                 SHR ECX,0x2
004ab42a  83 e1 07                 AND ECX,0x7
004ab42d  83 e9 00                 SUB ECX,0x0
004ab430  74 16                    JZ 0x004ab448
004ab432  49                       DEC ECX
004ab433  74 07                    JZ 0x004ab43c
004ab435  49                       DEC ECX
004ab436  75 1c                    JNZ 0x004ab454
004ab438  21 16                    AND dword ptr [ESI],EDX
004ab43a  eb 18                    JMP 0x004ab454
004ab43c  8b 0e                    MOV ECX,dword ptr [ESI]
004ab43e  23 ca                    AND ECX,EDX
004ab440  81 c9 00 02 00 00        OR ECX,0x200
004ab446  eb 0a                    JMP 0x004ab452
004ab448  8b 0e                    MOV ECX,dword ptr [ESI]
004ab44a  23 ca                    AND ECX,EDX
004ab44c  81 c9 00 03 00 00        OR ECX,0x300
004ab452  89 0e                    MOV dword ptr [ESI],ECX
004ab454  dd 40 50                 FLD double ptr [EAX + 0x50]
004ab457  dd 1f                    FSTP double ptr [EDI]
004ab459  5f                       POP EDI
004ab45a  5e                       POP ESI
004ab45b  5b                       POP EBX
004ab45c  5d                       POP EBP
004ab45d  c3                       RET
