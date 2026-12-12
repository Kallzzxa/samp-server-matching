; FUN_0048f9e0 @ 0x0048f9e0, 475 bytes
0048f9e0  55                       PUSH EBP
0048f9e1  8b ec                    MOV EBP,ESP
0048f9e3  83 e4 f8                 AND ESP,0xfffffff8
0048f9e6  6a ff                    PUSH -0x1
0048f9e8  68 3b 19 4b 00           PUSH 0x4b193b
0048f9ed  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048f9f3  50                       PUSH EAX
0048f9f4  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048f9fb  81 ec 20 02 00 00        SUB ESP,0x220
0048fa01  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048fa06  85 c0                    TEST EAX,EAX
0048fa08  53                       PUSH EBX
0048fa09  56                       PUSH ESI
0048fa0a  57                       PUSH EDI
0048fa0b  0f 84 95 01 00 00        JZ 0x0048fba6
0048fa11  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0048fa14  85 ff                    TEST EDI,EDI
0048fa16  0f 84 8a 01 00 00        JZ 0x0048fba6
0048fa1c  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
0048fa1f  85 f6                    TEST ESI,ESI
0048fa21  0f 84 7f 01 00 00        JZ 0x0048fba6
0048fa27  68 38 a8 4e 00           PUSH 0x4ea838
0048fa2c  8d 4d 10                 LEA ECX,[EBP + 0x10]
0048fa2f  e8 8c f4 fb ff           CALL 0x0044eec0
0048fa34  84 c0                    TEST AL,AL
0048fa36  0f 85 6a 01 00 00        JNZ 0x0048fba6
0048fa3c  6a 00                    PUSH 0x0
0048fa3e  56                       PUSH ESI
0048fa3f  57                       PUSH EDI
0048fa40  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048fa44  e8 e7 de fb ff           CALL 0x0044d930
0048fa49  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
0048fa4c  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0048fa52  83 ec 08                 SUB ESP,0x8
0048fa55  8b d4                    MOV EDX,ESP
0048fa57  89 32                    MOV dword ptr [EDX],ESI
0048fa59  66 8b 75 14              MOV SI,word ptr [EBP + 0x14]
0048fa5d  c6 44 24 17 00           MOV byte ptr [ESP + 0x17],0x0
0048fa62  8b 01                    MOV EAX,dword ptr [ECX]
0048fa64  c7 84 24 3c 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x23c],0x0
0048fa6f  66 89 72 04              MOV word ptr [EDX + 0x4],SI
0048fa73  ff 90 90 00 00 00        CALL dword ptr [EAX + 0x90]
0048fa79  8b d8                    MOV EBX,EAX
0048fa7b  85 db                    TEST EBX,EBX
0048fa7d  0f 84 0f 01 00 00        JZ 0x0048fb92
0048fa83  33 c0                    XOR EAX,EAX
0048fa85  6a 01                    PUSH 0x1
0048fa87  b9 40 00 00 00           MOV ECX,0x40
0048fa8c  8d bc 24 2c 01 00 00     LEA EDI,[ESP + 0x12c]
0048fa93  f3 ab                    STOSD.REP ES:EDI
0048fa95  6a 08                    PUSH 0x8
0048fa97  8d 44 24 17              LEA EAX,[ESP + 0x17]
0048fa9b  50                       PUSH EAX
0048fa9c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048faa0  c6 44 24 1a 00           MOV byte ptr [ESP + 0x1a],0x0
0048faa5  e8 c6 df fb ff           CALL 0x0044da70
0048faaa  6a 01                    PUSH 0x1
0048faac  6a 08                    PUSH 0x8
0048faae  8d 4c 24 16              LEA ECX,[ESP + 0x16]
0048fab2  51                       PUSH ECX
0048fab3  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048fab7  e8 b4 df fb ff           CALL 0x0044da70
0048fabc  0f b6 54 24 0e           MOVZX EDX,byte ptr [ESP + 0xe]
0048fac1  52                       PUSH EDX
0048fac2  8d 84 24 2c 01 00 00     LEA EAX,[ESP + 0x12c]
0048fac9  50                       PUSH EAX
0048faca  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048face  e8 2d e3 fb ff           CALL 0x0044de00
0048fad3  bf 1c f2 4b 00           MOV EDI,0x4bf21c
0048fad8  8d b4 24 28 01 00 00     LEA ESI,[ESP + 0x128]
0048fadf  b9 04 00 00 00           MOV ECX,0x4
0048fae4  33 d2                    XOR EDX,EDX
0048fae6  f3 a6                    CMPSB.REPE ES:EDI,ESI
0048fae8  75 3d                    JNZ 0x0048fb27
0048faea  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0048faf0  68 14 f2 4b 00           PUSH 0x4bf214
0048faf5  e8 86 11 00 00           CALL 0x00490c80
0048fafa  8b f0                    MOV ESI,EAX
0048fafc  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048fb01  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0048fb04  85 c9                    TEST ECX,ECX
0048fb06  0f 84 7c 00 00 00        JZ 0x0048fb88
0048fb0c  e8 cf 64 fd ff           CALL 0x00465fe0
0048fb11  3b c6                    CMP EAX,ESI
0048fb13  7d 73                    JGE 0x0048fb88
0048fb15  53                       PUSH EBX
0048fb16  c6 83 b5 0c 00 00 02     MOV byte ptr [EBX + 0xcb5],0x2
0048fb1d  e8 7e fd ff ff           CALL 0x0048f8a0
0048fb22  83 c4 04                 ADD ESP,0x4
0048fb25  eb 6b                    JMP 0x0048fb92
0048fb27  8a 83 b4 0c 00 00        MOV AL,byte ptr [EBX + 0xcb4]
0048fb2d  0f b6 c0                 MOVZX EAX,AL
0048fb30  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0048fb33  c1 e0 05                 SHL EAX,0x5
0048fb36  8d b4 24 28 01 00 00     LEA ESI,[ESP + 0x128]
0048fb3d  05 58 48 4e 00           ADD EAX,0x4e4858
0048fb42  8a 10                    MOV DL,byte ptr [EAX]
0048fb44  8a ca                    MOV CL,DL
0048fb46  3a 16                    CMP DL,byte ptr [ESI]
0048fb48  75 1c                    JNZ 0x0048fb66
0048fb4a  84 c9                    TEST CL,CL
0048fb4c  74 14                    JZ 0x0048fb62
0048fb4e  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
0048fb51  8a ca                    MOV CL,DL
0048fb53  3a 56 01                 CMP DL,byte ptr [ESI + 0x1]
0048fb56  75 0e                    JNZ 0x0048fb66
0048fb58  83 c0 02                 ADD EAX,0x2
0048fb5b  83 c6 02                 ADD ESI,0x2
0048fb5e  84 c9                    TEST CL,CL
0048fb60  75 e0                    JNZ 0x0048fb42
0048fb62  33 c0                    XOR EAX,EAX
0048fb64  eb 05                    JMP 0x0048fb6b
0048fb66  1b c0                    SBB EAX,EAX
0048fb68  83 d8 ff                 SBB EAX,-0x1
0048fb6b  85 c0                    TEST EAX,EAX
0048fb6d  75 12                    JNZ 0x0048fb81
0048fb6f  53                       PUSH EBX
0048fb70  c6 83 b5 0c 00 00 01     MOV byte ptr [EBX + 0xcb5],0x1
0048fb77  e8 24 fd ff ff           CALL 0x0048f8a0
0048fb7c  83 c4 04                 ADD ESP,0x4
0048fb7f  eb 11                    JMP 0x0048fb92
0048fb81  c6 83 b5 0c 00 00 00     MOV byte ptr [EBX + 0xcb5],0x0
0048fb88  c7 83 b0 0c 00 00 02 00 00 00 MOV dword ptr [EBX + 0xcb0],0x2
0048fb92  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0048fb96  c7 84 24 34 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x234],0xffffffff
0048fba1  e8 0a de fb ff           CALL 0x0044d9b0
0048fba6  8b 8c 24 2c 02 00 00     MOV ECX,dword ptr [ESP + 0x22c]
0048fbad  5f                       POP EDI
0048fbae  5e                       POP ESI
0048fbaf  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048fbb6  5b                       POP EBX
0048fbb7  8b e5                    MOV ESP,EBP
0048fbb9  5d                       POP EBP
0048fbba  c3                       RET
