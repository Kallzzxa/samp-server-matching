; FUN_004528c0 @ 0x004528c0, 323 bytes
004528c0  83 ec 20                 SUB ESP,0x20
004528c3  53                       PUSH EBX
004528c4  55                       PUSH EBP
004528c5  8b 6c 24 34              MOV EBP,dword ptr [ESP + 0x34]
004528c9  56                       PUSH ESI
004528ca  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
004528ce  57                       PUSH EDI
004528cf  b9 08 00 00 00           MOV ECX,0x8
004528d4  8d 7c 24 10              LEA EDI,[ESP + 0x10]
004528d8  f3 a5                    MOVSD.REP ES:EDI,ESI
004528da  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
004528de  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004528e2  b9 08 00 00 00           MOV ECX,0x8
004528e7  8b fd                    MOV EDI,EBP
004528e9  f3 a5                    MOVSD.REP ES:EDI,ESI
004528eb  be 00 00 00 80           MOV ESI,0x80000000
004528f0  85 c6                    TEST ESI,EAX
004528f2  bb 01 00 00 00           MOV EBX,0x1
004528f7  0f 85 ec 00 00 00        JNZ 0x004529e9
004528fd  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452901  50                       PUSH EAX
00452902  55                       PUSH EBP
00452903  e8 b8 e9 ff ff           CALL 0x004512c0
00452908  83 c4 08                 ADD ESP,0x8
0045290b  84 c0                    TEST AL,AL
0045290d  0f 84 d6 00 00 00        JZ 0x004529e9
00452913  b8 07 00 00 00           MOV EAX,0x7
00452918  83 7c 85 00 00           CMP dword ptr [EBP + EAX*0x4],0x0
0045291d  75 03                    JNZ 0x00452922
0045291f  48                       DEC EAX
00452920  79 f6                    JNS 0x00452918
00452922  85 c0                    TEST EAX,EAX
00452924  8b c8                    MOV ECX,EAX
00452926  7c 25                    JL 0x0045294d
00452928  8b 54 8c 10              MOV EDX,dword ptr [ESP + ECX*0x4 + 0x10]
0045292c  85 d2                    TEST EDX,EDX
0045292e  75 03                    JNZ 0x00452933
00452930  49                       DEC ECX
00452931  79 f5                    JNS 0x00452928
00452933  3b c1                    CMP EAX,ECX
00452935  74 16                    JZ 0x0045294d
00452937  2b c1                    SUB EAX,ECX
00452939  c1 e0 05                 SHL EAX,0x5
0045293c  8b d8                    MOV EBX,EAX
0045293e  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452942  53                       PUSH EBX
00452943  51                       PUSH ECX
00452944  e8 97 e8 ff ff           CALL 0x004511e0
00452949  83 c4 08                 ADD ESP,0x8
0045294c  43                       INC EBX
0045294d  85 74 24 2c              TEST dword ptr [ESP + 0x2c],ESI
00452951  75 28                    JNZ 0x0045297b
00452953  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452957  52                       PUSH EDX
00452958  55                       PUSH EBP
00452959  e8 62 e9 ff ff           CALL 0x004512c0
0045295e  83 c4 08                 ADD ESP,0x8
00452961  84 c0                    TEST AL,AL
00452963  74 16                    JZ 0x0045297b
00452965  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452969  50                       PUSH EAX
0045296a  e8 c1 eb ff ff           CALL 0x00451530
0045296f  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00452973  83 c4 04                 ADD ESP,0x4
00452976  43                       INC EBX
00452977  85 c6                    TEST ESI,EAX
00452979  74 d8                    JZ 0x00452953
0045297b  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0045297f  55                       PUSH EBP
00452980  51                       PUSH ECX
00452981  e8 3a e9 ff ff           CALL 0x004512c0
00452986  83 c4 08                 ADD ESP,0x8
00452989  84 c0                    TEST AL,AL
0045298b  74 20                    JZ 0x004529ad
0045298d  8d 49 00                 LEA ECX,[ECX]
00452990  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452994  52                       PUSH EDX
00452995  e8 06 ec ff ff           CALL 0x004515a0
0045299a  8d 44 24 14              LEA EAX,[ESP + 0x14]
0045299e  55                       PUSH EBP
0045299f  50                       PUSH EAX
004529a0  4b                       DEC EBX
004529a1  e8 1a e9 ff ff           CALL 0x004512c0
004529a6  83 c4 0c                 ADD ESP,0xc
004529a9  84 c0                    TEST AL,AL
004529ab  75 e3                    JNZ 0x00452990
004529ad  85 db                    TEST EBX,EBX
004529af  74 30                    JZ 0x004529e1
004529b1  8d 54 24 10              LEA EDX,[ESP + 0x10]
004529b5  55                       PUSH EBP
004529b6  52                       PUSH EDX
004529b7  e8 04 e9 ff ff           CALL 0x004512c0
004529bc  83 c4 08                 ADD ESP,0x8
004529bf  84 c0                    TEST AL,AL
004529c1  75 0e                    JNZ 0x004529d1
004529c3  8d 44 24 10              LEA EAX,[ESP + 0x10]
004529c7  50                       PUSH EAX
004529c8  55                       PUSH EBP
004529c9  e8 72 e9 ff ff           CALL 0x00451340
004529ce  83 c4 08                 ADD ESP,0x8
004529d1  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004529d5  51                       PUSH ECX
004529d6  e8 c5 eb ff ff           CALL 0x004515a0
004529db  83 c4 04                 ADD ESP,0x4
004529de  4b                       DEC EBX
004529df  75 d0                    JNZ 0x004529b1
004529e1  5f                       POP EDI
004529e2  5e                       POP ESI
004529e3  5d                       POP EBP
004529e4  5b                       POP EBX
004529e5  83 c4 20                 ADD ESP,0x20
004529e8  c3                       RET
004529e9  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004529ed  55                       PUSH EBP
004529ee  51                       PUSH ECX
004529ef  e8 cc e8 ff ff           CALL 0x004512c0
004529f4  83 c4 08                 ADD ESP,0x8
004529f7  84 c0                    TEST AL,AL
004529f9  74 b6                    JZ 0x004529b1
004529fb  5f                       POP EDI
004529fc  5e                       POP ESI
004529fd  5d                       POP EBP
004529fe  5b                       POP EBX
004529ff  83 c4 20                 ADD ESP,0x20
00452a02  c3                       RET
