; __handle_exc @ 0x004ab45e, 548 bytes
004ab45e  55                       PUSH EBP
004ab45f  8b ec                    MOV EBP,ESP
004ab461  83 ec 10                 SUB ESP,0x10
004ab464  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ab467  53                       PUSH EBX
004ab468  56                       PUSH ESI
004ab469  33 db                    XOR EBX,EBX
004ab46b  8b f0                    MOV ESI,EAX
004ab46d  83 e6 1f                 AND ESI,0x1f
004ab470  43                       INC EBX
004ab471  a8 08                    TEST AL,0x8
004ab473  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004ab476  74 14                    JZ 0x004ab48c
004ab478  84 5d 10                 TEST byte ptr [EBP + 0x10],BL
004ab47b  74 0f                    JZ 0x004ab48c
004ab47d  53                       PUSH EBX
004ab47e  e8 38 04 00 00           CALL 0x004ab8bb
004ab483  59                       POP ECX
004ab484  83 e6 f7                 AND ESI,0xfffffff7
004ab487  e9 d4 01 00 00           JMP 0x004ab660
004ab48c  a8 04                    TEST AL,0x4
004ab48e  74 16                    JZ 0x004ab4a6
004ab490  f6 45 10 04              TEST byte ptr [EBP + 0x10],0x4
004ab494  74 10                    JZ 0x004ab4a6
004ab496  6a 04                    PUSH 0x4
004ab498  e8 1e 04 00 00           CALL 0x004ab8bb
004ab49d  59                       POP ECX
004ab49e  83 e6 fb                 AND ESI,0xfffffffb
004ab4a1  e9 ba 01 00 00           JMP 0x004ab660
004ab4a6  84 c3                    TEST BL,AL
004ab4a8  0f 84 d8 00 00 00        JZ 0x004ab586
004ab4ae  f6 45 10 08              TEST byte ptr [EBP + 0x10],0x8
004ab4b2  0f 84 ce 00 00 00        JZ 0x004ab586
004ab4b8  6a 08                    PUSH 0x8
004ab4ba  e8 fc 03 00 00           CALL 0x004ab8bb
004ab4bf  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004ab4c2  59                       POP ECX
004ab4c3  b9 00 0c 00 00           MOV ECX,0xc00
004ab4c8  23 c1                    AND EAX,ECX
004ab4ca  0f 84 8c 00 00 00        JZ 0x004ab55c
004ab4d0  3d 00 04 00 00           CMP EAX,0x400
004ab4d5  74 5b                    JZ 0x004ab532
004ab4d7  3d 00 08 00 00           CMP EAX,0x800
004ab4dc  74 2a                    JZ 0x004ab508
004ab4de  3b c1                    CMP EAX,ECX
004ab4e0  0f 85 98 00 00 00        JNZ 0x004ab57e
004ab4e6  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004ab4e9  dd 01                    FLD double ptr [ECX]
004ab4eb  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004ab4f1  dd 05 70 c8 4e 00        FLD double ptr [0x004ec870]
004ab4f7  df e0                    FNSTSW AX
004ab4f9  f6 c4 41                 TEST AH,0x41
004ab4fc  74 02                    JZ 0x004ab500
004ab4fe  d9 e0                    FCHS
004ab500  dd 5d f0                 FSTP double ptr [EBP + -0x10]
004ab503  dd 45 f0                 FLD double ptr [EBP + -0x10]
004ab506  eb 74                    JMP 0x004ab57c
004ab508  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004ab50b  dd 01                    FLD double ptr [ECX]
004ab50d  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004ab513  df e0                    FNSTSW AX
004ab515  f6 c4 41                 TEST AH,0x41
004ab518  75 08                    JNZ 0x004ab522
004ab51a  dd 05 60 c8 4e 00        FLD double ptr [0x004ec860]
004ab520  eb 08                    JMP 0x004ab52a
004ab522  dd 05 70 c8 4e 00        FLD double ptr [0x004ec870]
004ab528  d9 e0                    FCHS
004ab52a  dd 5d f0                 FSTP double ptr [EBP + -0x10]
004ab52d  dd 45 f0                 FLD double ptr [EBP + -0x10]
004ab530  eb 4a                    JMP 0x004ab57c
004ab532  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004ab535  dd 01                    FLD double ptr [ECX]
004ab537  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004ab53d  df e0                    FNSTSW AX
004ab53f  f6 c4 41                 TEST AH,0x41
004ab542  75 08                    JNZ 0x004ab54c
004ab544  dd 05 70 c8 4e 00        FLD double ptr [0x004ec870]
004ab54a  eb 08                    JMP 0x004ab554
004ab54c  dd 05 60 c8 4e 00        FLD double ptr [0x004ec860]
004ab552  d9 e0                    FCHS
004ab554  dd 5d f0                 FSTP double ptr [EBP + -0x10]
004ab557  dd 45 f0                 FLD double ptr [EBP + -0x10]
004ab55a  eb 20                    JMP 0x004ab57c
004ab55c  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004ab55f  dd 01                    FLD double ptr [ECX]
004ab561  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004ab567  dd 05 60 c8 4e 00        FLD double ptr [0x004ec860]
004ab56d  df e0                    FNSTSW AX
004ab56f  f6 c4 41                 TEST AH,0x41
004ab572  74 02                    JZ 0x004ab576
004ab574  d9 e0                    FCHS
004ab576  dd 5d f0                 FSTP double ptr [EBP + -0x10]
004ab579  dd 45 f0                 FLD double ptr [EBP + -0x10]
004ab57c  dd 19                    FSTP double ptr [ECX]
004ab57e  83 e6 fe                 AND ESI,0xfffffffe
004ab581  e9 da 00 00 00           JMP 0x004ab660
004ab586  a8 02                    TEST AL,0x2
004ab588  0f 84 d2 00 00 00        JZ 0x004ab660
004ab58e  f6 45 10 10              TEST byte ptr [EBP + 0x10],0x10
004ab592  0f 84 c8 00 00 00        JZ 0x004ab660
004ab598  33 f6                    XOR ESI,ESI
004ab59a  a8 10                    TEST AL,0x10
004ab59c  74 02                    JZ 0x004ab5a0
004ab59e  8b f3                    MOV ESI,EBX
004ab5a0  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
004ab5a6  57                       PUSH EDI
004ab5a7  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004ab5aa  dd 07                    FLD double ptr [EDI]
004ab5ac  da e9                    FUCOMPP
004ab5ae  df e0                    FNSTSW AX
004ab5b0  f6 c4 44                 TEST AH,0x44
004ab5b3  0f 8b 91 00 00 00        JNP 0x004ab64a
004ab5b9  dd 07                    FLD double ptr [EDI]
004ab5bb  8d 45 f8                 LEA EAX,[EBP + -0x8]
004ab5be  50                       PUSH EAX
004ab5bf  51                       PUSH ECX
004ab5c0  51                       PUSH ECX
004ab5c1  dd 1c 24                 FSTP double ptr [ESP]
004ab5c4  e8 34 fb ff ff           CALL 0x004ab0fd
004ab5c9  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004ab5cc  dd 5d f0                 FSTP double ptr [EBP + -0x10]
004ab5cf  dd 45 f0                 FLD double ptr [EBP + -0x10]
004ab5d2  81 c1 00 fa ff ff        ADD ECX,0xfffffa00
004ab5d8  83 c4 0c                 ADD ESP,0xc
004ab5db  81 f9 ce fb ff ff        CMP ECX,0xfffffbce
004ab5e1  7d 0a                    JGE 0x004ab5ed
004ab5e3  dc 0d f0 26 4b 00        FMUL double ptr [0x004b26f0]
004ab5e9  8b f3                    MOV ESI,EBX
004ab5eb  eb 53                    JMP 0x004ab640
004ab5ed  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004ab5f3  df e0                    FNSTSW AX
004ab5f5  f6 c4 05                 TEST AH,0x5
004ab5f8  7a 04                    JP 0x004ab5fe
004ab5fa  8b d3                    MOV EDX,EBX
004ab5fc  eb 02                    JMP 0x004ab600
004ab5fe  33 d2                    XOR EDX,EDX
004ab600  33 c0                    XOR EAX,EAX
004ab602  8a 45 f6                 MOV AL,byte ptr [EBP + -0xa]
004ab605  83 e0 0f                 AND EAX,0xf
004ab608  83 c8 10                 OR EAX,0x10
004ab60b  66 89 45 f6              MOV word ptr [EBP + -0xa],AX
004ab60f  b8 03 fc ff ff           MOV EAX,0xfffffc03
004ab614  3b c8                    CMP ECX,EAX
004ab616  7d 1f                    JGE 0x004ab637
004ab618  2b c1                    SUB EAX,ECX
004ab61a  84 5d f0                 TEST byte ptr [EBP + -0x10],BL
004ab61d  74 06                    JZ 0x004ab625
004ab61f  85 f6                    TEST ESI,ESI
004ab621  75 02                    JNZ 0x004ab625
004ab623  8b f3                    MOV ESI,EBX
004ab625  d1 6d f0                 SHR dword ptr [EBP + -0x10],0x1
004ab628  84 5d f4                 TEST byte ptr [EBP + -0xc],BL
004ab62b  74 04                    JZ 0x004ab631
004ab62d  80 4d f3 80              OR byte ptr [EBP + -0xd],0x80
004ab631  d1 6d f4                 SHR dword ptr [EBP + -0xc],0x1
004ab634  48                       DEC EAX
004ab635  75 e3                    JNZ 0x004ab61a
004ab637  85 d2                    TEST EDX,EDX
004ab639  74 08                    JZ 0x004ab643
004ab63b  dd 45 f0                 FLD double ptr [EBP + -0x10]
004ab63e  d9 e0                    FCHS
004ab640  dd 5d f0                 FSTP double ptr [EBP + -0x10]
004ab643  dd 45 f0                 FLD double ptr [EBP + -0x10]
004ab646  dd 1f                    FSTP double ptr [EDI]
004ab648  eb 02                    JMP 0x004ab64c
004ab64a  8b f3                    MOV ESI,EBX
004ab64c  85 f6                    TEST ESI,ESI
004ab64e  5f                       POP EDI
004ab64f  74 08                    JZ 0x004ab659
004ab651  6a 10                    PUSH 0x10
004ab653  e8 63 02 00 00           CALL 0x004ab8bb
004ab658  59                       POP ECX
004ab659  83 65 fc fd              AND dword ptr [EBP + -0x4],0xfffffffd
004ab65d  8b 75 fc                 MOV ESI,dword ptr [EBP + -0x4]
004ab660  f6 45 08 10              TEST byte ptr [EBP + 0x8],0x10
004ab664  74 11                    JZ 0x004ab677
004ab666  f6 45 10 20              TEST byte ptr [EBP + 0x10],0x20
004ab66a  74 0b                    JZ 0x004ab677
004ab66c  6a 20                    PUSH 0x20
004ab66e  e8 48 02 00 00           CALL 0x004ab8bb
004ab673  59                       POP ECX
004ab674  83 e6 ef                 AND ESI,0xffffffef
004ab677  33 c0                    XOR EAX,EAX
004ab679  85 f6                    TEST ESI,ESI
004ab67b  5e                       POP ESI
004ab67c  0f 94 c0                 SETZ AL
004ab67f  5b                       POP EBX
004ab680  c9                       LEAVE
004ab681  c3                       RET
