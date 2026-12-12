; FUN_00452770 @ 0x00452770, 323 bytes
00452770  83 ec 40                 SUB ESP,0x40
00452773  53                       PUSH EBX
00452774  55                       PUSH EBP
00452775  8b 6c 24 54              MOV EBP,dword ptr [ESP + 0x54]
00452779  56                       PUSH ESI
0045277a  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
0045277e  57                       PUSH EDI
0045277f  b9 10 00 00 00           MOV ECX,0x10
00452784  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00452788  f3 a5                    MOVSD.REP ES:EDI,ESI
0045278a  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
0045278e  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00452792  b9 10 00 00 00           MOV ECX,0x10
00452797  8b fd                    MOV EDI,EBP
00452799  f3 a5                    MOVSD.REP ES:EDI,ESI
0045279b  be 00 00 00 80           MOV ESI,0x80000000
004527a0  85 c6                    TEST ESI,EAX
004527a2  bb 01 00 00 00           MOV EBX,0x1
004527a7  0f 85 ec 00 00 00        JNZ 0x00452899
004527ad  8d 44 24 10              LEA EAX,[ESP + 0x10]
004527b1  50                       PUSH EAX
004527b2  55                       PUSH EBP
004527b3  e8 e8 eb ff ff           CALL 0x004513a0
004527b8  83 c4 08                 ADD ESP,0x8
004527bb  84 c0                    TEST AL,AL
004527bd  0f 84 d6 00 00 00        JZ 0x00452899
004527c3  b8 0f 00 00 00           MOV EAX,0xf
004527c8  83 7c 85 00 00           CMP dword ptr [EBP + EAX*0x4],0x0
004527cd  75 03                    JNZ 0x004527d2
004527cf  48                       DEC EAX
004527d0  79 f6                    JNS 0x004527c8
004527d2  85 c0                    TEST EAX,EAX
004527d4  8b c8                    MOV ECX,EAX
004527d6  7c 25                    JL 0x004527fd
004527d8  8b 54 8c 10              MOV EDX,dword ptr [ESP + ECX*0x4 + 0x10]
004527dc  85 d2                    TEST EDX,EDX
004527de  75 03                    JNZ 0x004527e3
004527e0  49                       DEC ECX
004527e1  79 f5                    JNS 0x004527d8
004527e3  3b c1                    CMP EAX,ECX
004527e5  74 16                    JZ 0x004527fd
004527e7  2b c1                    SUB EAX,ECX
004527e9  c1 e0 05                 SHL EAX,0x5
004527ec  8b d8                    MOV EBX,EAX
004527ee  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004527f2  53                       PUSH EBX
004527f3  51                       PUSH ECX
004527f4  e8 e7 eb ff ff           CALL 0x004513e0
004527f9  83 c4 08                 ADD ESP,0x8
004527fc  43                       INC EBX
004527fd  85 74 24 4c              TEST dword ptr [ESP + 0x4c],ESI
00452801  75 28                    JNZ 0x0045282b
00452803  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452807  52                       PUSH EDX
00452808  55                       PUSH EBP
00452809  e8 92 eb ff ff           CALL 0x004513a0
0045280e  83 c4 08                 ADD ESP,0x8
00452811  84 c0                    TEST AL,AL
00452813  74 16                    JZ 0x0045282b
00452815  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452819  50                       PUSH EAX
0045281a  e8 51 ec ff ff           CALL 0x00451470
0045281f  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00452823  83 c4 04                 ADD ESP,0x4
00452826  43                       INC EBX
00452827  85 c6                    TEST ESI,EAX
00452829  74 d8                    JZ 0x00452803
0045282b  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0045282f  55                       PUSH EBP
00452830  51                       PUSH ECX
00452831  e8 6a eb ff ff           CALL 0x004513a0
00452836  83 c4 08                 ADD ESP,0x8
00452839  84 c0                    TEST AL,AL
0045283b  74 20                    JZ 0x0045285d
0045283d  8d 49 00                 LEA ECX,[ECX]
00452840  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452844  52                       PUSH EDX
00452845  e8 56 ec ff ff           CALL 0x004514a0
0045284a  8d 44 24 14              LEA EAX,[ESP + 0x14]
0045284e  55                       PUSH EBP
0045284f  50                       PUSH EAX
00452850  4b                       DEC EBX
00452851  e8 4a eb ff ff           CALL 0x004513a0
00452856  83 c4 0c                 ADD ESP,0xc
00452859  84 c0                    TEST AL,AL
0045285b  75 e3                    JNZ 0x00452840
0045285d  85 db                    TEST EBX,EBX
0045285f  74 30                    JZ 0x00452891
00452861  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452865  55                       PUSH EBP
00452866  52                       PUSH EDX
00452867  e8 34 eb ff ff           CALL 0x004513a0
0045286c  83 c4 08                 ADD ESP,0x8
0045286f  84 c0                    TEST AL,AL
00452871  75 0e                    JNZ 0x00452881
00452873  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452877  50                       PUSH EAX
00452878  55                       PUSH EBP
00452879  e8 52 ec ff ff           CALL 0x004514d0
0045287e  83 c4 08                 ADD ESP,0x8
00452881  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452885  51                       PUSH ECX
00452886  e8 15 ec ff ff           CALL 0x004514a0
0045288b  83 c4 04                 ADD ESP,0x4
0045288e  4b                       DEC EBX
0045288f  75 d0                    JNZ 0x00452861
00452891  5f                       POP EDI
00452892  5e                       POP ESI
00452893  5d                       POP EBP
00452894  5b                       POP EBX
00452895  83 c4 40                 ADD ESP,0x40
00452898  c3                       RET
00452899  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0045289d  55                       PUSH EBP
0045289e  51                       PUSH ECX
0045289f  e8 fc ea ff ff           CALL 0x004513a0
004528a4  83 c4 08                 ADD ESP,0x8
004528a7  84 c0                    TEST AL,AL
004528a9  74 b6                    JZ 0x00452861
004528ab  5f                       POP EDI
004528ac  5e                       POP ESI
004528ad  5d                       POP EBP
004528ae  5b                       POP EBX
004528af  83 c4 40                 ADD ESP,0x40
004528b2  c3                       RET
