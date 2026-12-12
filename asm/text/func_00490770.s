; FUN_00490770 @ 0x00490770, 518 bytes
00490770  81 ec 08 04 00 00        SUB ESP,0x408
00490776  53                       PUSH EBX
00490777  55                       PUSH EBP
00490778  56                       PUSH ESI
00490779  57                       PUSH EDI
0049077a  8b f9                    MOV EDI,ECX
0049077c  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0049077f  8b 06                    MOV EAX,dword ptr [ESI]
00490781  33 db                    XOR EBX,EBX
00490783  3b c6                    CMP EAX,ESI
00490785  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00490789  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0049078d  74 1c                    JZ 0x004907ab
0049078f  90                       NOP
00490790  8b 40 28                 MOV EAX,dword ptr [EAX + 0x28]
00490793  f6 40 04 04              TEST byte ptr [EAX + 0x4],0x4
00490797  74 01                    JZ 0x0049079a
00490799  43                       INC EBX
0049079a  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049079e  e8 9d fb ff ff           CALL 0x00490340
004907a3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004907a7  3b c6                    CMP EAX,ESI
004907a9  75 e5                    JNZ 0x00490790
004907ab  0f b7 cb                 MOVZX ECX,BX
004907ae  6b c9 3e                 IMUL ECX,ECX,0x3e
004907b1  83 c1 0d                 ADD ECX,0xd
004907b4  51                       PUSH ECX
004907b5  e8 9a ee 00 00           CALL 0x0049f654
004907ba  8b 94 24 24 04 00 00     MOV EDX,dword ptr [ESP + 0x424]
004907c1  8b 0a                    MOV ECX,dword ptr [EDX]
004907c3  8b e8                    MOV EBP,EAX
004907c5  89 08                    MOV dword ptr [EAX],ECX
004907c7  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004907ca  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004907cd  66 8b 4a 08              MOV CX,word ptr [EDX + 0x8]
004907d1  66 89 48 08              MOV word ptr [EAX + 0x8],CX
004907d5  8a 52 0a                 MOV DL,byte ptr [EDX + 0xa]
004907d8  8b f5                    MOV ESI,EBP
004907da  83 c5 0b                 ADD EBP,0xb
004907dd  88 50 0a                 MOV byte ptr [EAX + 0xa],DL
004907e0  66 89 5d 00              MOV word ptr [EBP],BX
004907e4  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004907e7  8b 18                    MOV EBX,dword ptr [EAX]
004907e9  83 c4 04                 ADD ESP,0x4
004907ec  83 c5 02                 ADD EBP,0x2
004907ef  3b d8                    CMP EBX,EAX
004907f1  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
004907f5  0f 84 41 01 00 00        JZ 0x0049093c
004907fb  eb 03                    JMP 0x00490800
004907fd  8d 49 00                 ; alignment pad
00490800  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
00490803  f6 40 04 04              TEST byte ptr [EAX + 0x4],0x4
00490807  0f 84 d3 00 00 00        JZ 0x004908e0
0049080d  83 7b 24 10              CMP dword ptr [EBX + 0x24],0x10
00490811  72 05                    JC 0x00490818
00490813  8b 73 10                 MOV ESI,dword ptr [EBX + 0x10]
00490816  eb 03                    JMP 0x0049081b
00490818  8d 73 10                 LEA ESI,[EBX + 0x10]
0049081b  8b 08                    MOV ECX,dword ptr [EAX]
0049081d  83 f9 03                 CMP ECX,0x3
00490820  77 59                    JA 0x0049087b
00490822  ff 24 8d 78 09 49 00     JMP dword ptr [ECX*0x4 + 0x490978]
00490829  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049082c  d9 00                    FLD float ptr [EAX]
0049082e  83 ec 08                 SUB ESP,0x8
00490831  dd 1c 24                 FSTP double ptr [ESP]
00490834  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00490838  68 20 f4 4b 00           PUSH 0x4bf420
0049083d  51                       PUSH ECX
0049083e  e8 cd ee 00 00           CALL 0x0049f710
00490843  83 c4 10                 ADD ESP,0x10
00490846  eb 33                    JMP 0x0049087b
00490848  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0049084b  8b 02                    MOV EAX,dword ptr [EDX]
0049084d  eb 06                    JMP 0x00490855
0049084f  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00490852  0f b6 02                 MOVZX EAX,byte ptr [EDX]
00490855  50                       PUSH EAX
00490856  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049085a  68 a4 6d 4b 00           PUSH 0x4b6da4
0049085f  51                       PUSH ECX
00490860  e8 ab ee 00 00           CALL 0x0049f710
00490865  83 c4 0c                 ADD ESP,0xc
00490868  eb 11                    JMP 0x0049087b
0049086a  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0049086d  8d 54 24 18              LEA EDX,[ESP + 0x18]
00490871  8a 01                    MOV AL,byte ptr [ECX]
00490873  41                       INC ECX
00490874  88 02                    MOV byte ptr [EDX],AL
00490876  42                       INC EDX
00490877  84 c0                    TEST AL,AL
00490879  75 f6                    JNZ 0x00490871
0049087b  8b c6                    MOV EAX,ESI
0049087d  8d 50 01                 LEA EDX,[EAX + 0x1]
00490880  8a 08                    MOV CL,byte ptr [EAX]
00490882  40                       INC EAX
00490883  84 c9                    TEST CL,CL
00490885  75 f9                    JNZ 0x00490880
00490887  2b c2                    SUB EAX,EDX
00490889  88 45 00                 MOV byte ptr [EBP],AL
0049088c  0f b6 c0                 MOVZX EAX,AL
0049088f  8b c8                    MOV ECX,EAX
00490891  8b d1                    MOV EDX,ECX
00490893  c1 e9 02                 SHR ECX,0x2
00490896  45                       INC EBP
00490897  8b fd                    MOV EDI,EBP
00490899  f3 a5                    MOVSD.REP ES:EDI,ESI
0049089b  8b ca                    MOV ECX,EDX
0049089d  83 e1 03                 AND ECX,0x3
004908a0  03 e8                    ADD EBP,EAX
004908a2  8d 44 24 18              LEA EAX,[ESP + 0x18]
004908a6  f3 a4                    MOVSB.REP ES:EDI,ESI
004908a8  8d 50 01                 LEA EDX,[EAX + 0x1]
004908ab  eb 03                    JMP 0x004908b0
004908ad  8d 49 00                 ; alignment pad
004908b0  8a 08                    MOV CL,byte ptr [EAX]
004908b2  40                       INC EAX
004908b3  84 c9                    TEST CL,CL
004908b5  75 f9                    JNZ 0x004908b0
004908b7  2b c2                    SUB EAX,EDX
004908b9  88 45 00                 MOV byte ptr [EBP],AL
004908bc  0f b6 c0                 MOVZX EAX,AL
004908bf  8b c8                    MOV ECX,EAX
004908c1  8b d1                    MOV EDX,ECX
004908c3  c1 e9 02                 SHR ECX,0x2
004908c6  45                       INC EBP
004908c7  8b fd                    MOV EDI,EBP
004908c9  8d 74 24 18              LEA ESI,[ESP + 0x18]
004908cd  f3 a5                    MOVSD.REP ES:EDI,ESI
004908cf  8b ca                    MOV ECX,EDX
004908d1  83 e1 03                 AND ECX,0x3
004908d4  f3 a4                    MOVSB.REP ES:EDI,ESI
004908d6  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004908da  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004908de  03 e8                    ADD EBP,EAX
004908e0  8a 43 2d                 MOV AL,byte ptr [EBX + 0x2d]
004908e3  84 c0                    TEST AL,AL
004908e5  75 4c                    JNZ 0x00490933
004908e7  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004908ea  8a 41 2d                 MOV AL,byte ptr [ECX + 0x2d]
004908ed  84 c0                    TEST AL,AL
004908ef  75 1e                    JNZ 0x0049090f
004908f1  8b 01                    MOV EAX,dword ptr [ECX]
004908f3  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
004908f6  84 d2                    TEST DL,DL
004908f8  75 11                    JNZ 0x0049090b
004908fa  8d 9b 00 00 00 00        LEA EBX,[EBX]
00490900  8b c8                    MOV ECX,EAX
00490902  8b 01                    MOV EAX,dword ptr [ECX]
00490904  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00490907  84 d2                    TEST DL,DL
00490909  74 f5                    JZ 0x00490900
0049090b  8b d9                    MOV EBX,ECX
0049090d  eb 24                    JMP 0x00490933
0049090f  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00490912  8a 48 2d                 MOV CL,byte ptr [EAX + 0x2d]
00490915  84 c9                    TEST CL,CL
00490917  75 18                    JNZ 0x00490931
00490919  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00490920  3b 58 08                 CMP EBX,dword ptr [EAX + 0x8]
00490923  75 0c                    JNZ 0x00490931
00490925  8b d8                    MOV EBX,EAX
00490927  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0049092a  8a 48 2d                 MOV CL,byte ptr [EAX + 0x2d]
0049092d  84 c9                    TEST CL,CL
0049092f  74 ef                    JZ 0x00490920
00490931  8b d8                    MOV EBX,EAX
00490933  3b 5f 04                 CMP EBX,dword ptr [EDI + 0x4]
00490936  0f 85 c4 fe ff ff        JNZ 0x00490800
0049093c  8b 84 24 28 04 00 00     MOV EAX,dword ptr [ESP + 0x428]
00490943  8b 8c 24 24 04 00 00     MOV ECX,dword ptr [ESP + 0x424]
0049094a  8b 94 24 1c 04 00 00     MOV EDX,dword ptr [ESP + 0x41c]
00490951  50                       PUSH EAX
00490952  51                       PUSH ECX
00490953  6a 00                    PUSH 0x0
00490955  2b ee                    SUB EBP,ESI
00490957  55                       PUSH EBP
00490958  56                       PUSH ESI
00490959  52                       PUSH EDX
0049095a  ff 15 64 22 4b 00        CALL dword ptr [0x004b2264]
00490960  56                       PUSH ESI
00490961  e8 00 ed 00 00           CALL 0x0049f666
00490966  83 c4 04                 ADD ESP,0x4
00490969  5f                       POP EDI
0049096a  5e                       POP ESI
0049096b  5d                       POP EBP
0049096c  5b                       POP EBX
0049096d  81 c4 08 04 00 00        ADD ESP,0x408
00490973  c2 10 00                 RET 0x10
