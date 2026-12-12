; FUN_00415110 @ 0x00415110, 317 bytes
00415110  53                       PUSH EBX
00415111  55                       PUSH EBP
00415112  56                       PUSH ESI
00415113  57                       PUSH EDI
00415114  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00415118  8b 6f 14                 MOV EBP,dword ptr [EDI + 0x14]
0041511b  85 ed                    TEST EBP,EBP
0041511d  8b f2                    MOV ESI,EDX
0041511f  8b 17                    MOV EDX,dword ptr [EDI]
00415121  8b d9                    MOV EBX,ECX
00415123  0f 84 0d 01 00 00        JZ 0x00415236
00415129  8a 4a 1e                 MOV CL,byte ptr [EDX + 0x1e]
0041512c  84 c9                    TEST CL,CL
0041512e  0f 85 02 01 00 00        JNZ 0x00415236
00415134  85 c0                    TEST EAX,EAX
00415136  7d 04                    JGE 0x0041513c
00415138  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0041513b  48                       DEC EAX
0041513c  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0041513f  8b 4c 85 10              MOV ECX,dword ptr [EBP + EAX*0x4 + 0x10]
00415143  8d 6c 85 00              LEA EBP,[EBP + EAX*0x4]
00415147  0f be 45 01              MOVSX EAX,byte ptr [EBP + 0x1]
0041514b  e8 60 fe ff ff           CALL 0x00414fb0
00415150  33 c0                    XOR EAX,EAX
00415152  83 fb f2                 CMP EBX,-0xe
00415155  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00415158  75 0b                    JNZ 0x00415165
0041515a  5f                       POP EDI
0041515b  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
0041515e  5e                       POP ESI
0041515f  88 5d 01                 MOV byte ptr [EBP + 0x1],BL
00415162  5d                       POP EBP
00415163  5b                       POP EBX
00415164  c3                       RET
00415165  3b f0                    CMP ESI,EAX
00415167  75 0c                    JNZ 0x00415175
00415169  5f                       POP EDI
0041516a  5e                       POP ESI
0041516b  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0041516e  c6 45 01 00              MOV byte ptr [EBP + 0x1],0x0
00415172  5d                       POP EBP
00415173  5b                       POP EBX
00415174  c3                       RET
00415175  83 fb fa                 CMP EBX,-0x6
00415178  75 66                    JNZ 0x004151e0
0041517a  0f b7 5e 06              MOVZX EBX,word ptr [ESI + 0x6]
0041517e  8d 7c 9b 0c              LEA EDI,[EBX + EBX*0x4 + 0xc]
00415182  57                       PUSH EDI
00415183  e8 28 d4 ff ff           CALL 0x004125b0
00415188  83 c4 04                 ADD ESP,0x4
0041518b  85 c0                    TEST EAX,EAX
0041518d  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00415190  74 3b                    JZ 0x004151cd
00415192  8b cf                    MOV ECX,EDI
00415194  2b cb                    SUB ECX,EBX
00415196  8b d1                    MOV EDX,ECX
00415198  c1 e9 02                 SHR ECX,0x2
0041519b  8b f8                    MOV EDI,EAX
0041519d  f3 a5                    MOVSD.REP ES:EDI,ESI
0041519f  8b ca                    MOV ECX,EDX
004151a1  83 e1 03                 AND ECX,0x3
004151a4  f3 a4                    MOVSB.REP ES:EDI,ESI
004151a6  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
004151a9  85 f6                    TEST ESI,ESI
004151ab  74 17                    JZ 0x004151c4
004151ad  8d 7c 98 0c              LEA EDI,[EAX + EBX*0x4 + 0xc]
004151b1  89 78 08                 MOV dword ptr [EAX + 0x8],EDI
004151b4  8b cb                    MOV ECX,EBX
004151b6  8b c1                    MOV EAX,ECX
004151b8  c1 e9 02                 SHR ECX,0x2
004151bb  f3 a5                    MOVSD.REP ES:EDI,ESI
004151bd  8b c8                    MOV ECX,EAX
004151bf  83 e1 03                 AND ECX,0x3
004151c2  f3 a4                    MOVSB.REP ES:EDI,ESI
004151c4  c6 45 01 fa              MOV byte ptr [EBP + 0x1],0xfa
004151c8  5f                       POP EDI
004151c9  5e                       POP ESI
004151ca  5d                       POP EBP
004151cb  5b                       POP EBX
004151cc  c3                       RET
004151cd  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004151d1  8b 11                    MOV EDX,dword ptr [ECX]
004151d3  5f                       POP EDI
004151d4  5e                       POP ESI
004151d5  c6 42 1e 01              MOV byte ptr [EDX + 0x1e],0x1
004151d9  c6 45 01 00              MOV byte ptr [EBP + 0x1],0x0
004151dd  5d                       POP EBP
004151de  5b                       POP EBX
004151df  c3                       RET
004151e0  83 fb f0                 CMP EBX,-0x10
004151e3  75 0c                    JNZ 0x004151f1
004151e5  5f                       POP EDI
004151e6  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
004151e9  5e                       POP ESI
004151ea  c6 45 01 fa              MOV byte ptr [EBP + 0x1],0xfa
004151ee  5d                       POP EBP
004151ef  5b                       POP EBX
004151f0  c3                       RET
004151f1  83 fb f6                 CMP EBX,-0xa
004151f4  75 11                    JNZ 0x00415207
004151f6  5f                       POP EDI
004151f7  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
004151fa  8b c6                    MOV EAX,ESI
004151fc  5e                       POP ESI
004151fd  88 5d 01                 MOV byte ptr [EBP + 0x1],BL
00415200  5d                       POP EBP
00415201  5b                       POP EBX
00415202  e9 99 b1 ff ff           JMP 0x004103a0
00415207  3b d8                    CMP EBX,EAX
00415209  7d 0b                    JGE 0x00415216
0041520b  5f                       POP EDI
0041520c  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
0041520f  5e                       POP ESI
00415210  88 5d 01                 MOV byte ptr [EBP + 0x1],BL
00415213  5d                       POP EBP
00415214  5b                       POP EBX
00415215  c3                       RET
00415216  75 09                    JNZ 0x00415221
00415218  8b ce                    MOV ECX,ESI
0041521a  e8 61 31 ff ff           CALL 0x00408380
0041521f  8b d8                    MOV EBX,EAX
00415221  8b 17                    MOV EDX,dword ptr [EDI]
00415223  8b c6                    MOV EAX,ESI
00415225  e8 86 d8 ff ff           CALL 0x00412ab0
0041522a  5f                       POP EDI
0041522b  5e                       POP ESI
0041522c  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0041522f  c6 45 01 ff              MOV byte ptr [EBP + 0x1],0xff
00415233  5d                       POP EBP
00415234  5b                       POP EBX
00415235  c3                       RET
00415236  83 fb fa                 CMP EBX,-0x6
00415239  74 8d                    JZ 0x004151c8
0041523b  83 fb f6                 CMP EBX,-0xa
0041523e  74 88                    JZ 0x004151c8
00415240  5f                       POP EDI
00415241  8b ce                    MOV ECX,ESI
00415243  5e                       POP ESI
00415244  5d                       POP EBP
00415245  8b c3                    MOV EAX,EBX
00415247  5b                       POP EBX
00415248  e9 63 fd ff ff           JMP 0x00414fb0
