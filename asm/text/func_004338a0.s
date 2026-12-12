; FUN_004338a0 @ 0x004338a0, 322 bytes
004338a0  51                       PUSH ECX
004338a1  53                       PUSH EBX
004338a2  55                       PUSH EBP
004338a3  57                       PUSH EDI
004338a4  8b f8                    MOV EDI,EAX
004338a6  8b cf                    MOV ECX,EDI
004338a8  e8 d3 4a fd ff           CALL 0x00408380
004338ad  0f b6 5c 24 18           MOVZX EBX,byte ptr [ESP + 0x18]
004338b2  83 fb 04                 CMP EBX,0x4
004338b5  8b e8                    MOV EBP,EAX
004338b7  74 05                    JZ 0x004338be
004338b9  83 fb 08                 CMP EBX,0x8
004338bc  75 07                    JNZ 0x004338c5
004338be  bb 02 00 00 00           MOV EBX,0x2
004338c3  eb 12                    JMP 0x004338d7
004338c5  83 fb 01                 CMP EBX,0x1
004338c8  0f 8c 02 01 00 00        JL 0x004339d0
004338ce  83 fb 03                 CMP EBX,0x3
004338d1  0f 8f f9 00 00 00        JG 0x004339d0
004338d7  56                       PUSH ESI
004338d8  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004338dc  53                       PUSH EBX
004338dd  33 d2                    XOR EDX,EDX
004338df  8b c7                    MOV EAX,EDI
004338e1  8b ce                    MOV ECX,ESI
004338e3  e8 f8 7d fe ff           CALL 0x0041b6e0
004338e8  8b d0                    MOV EDX,EAX
004338ea  83 c4 04                 ADD ESP,0x4
004338ed  85 d2                    TEST EDX,EDX
004338ef  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
004338f3  0f 84 83 00 00 00        JZ 0x0043397c
004338f9  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
004338fc  85 c0                    TEST EAX,EAX
004338fe  0f 84 78 00 00 00        JZ 0x0043397c
00433904  8b 86 8c 00 00 00        MOV EAX,dword ptr [ESI + 0x8c]
0043390a  85 c0                    TEST EAX,EAX
0043390c  8b c6                    MOV EAX,ESI
0043390e  74 1a                    JZ 0x0043392a
00433910  68 98 81 4b 00           PUSH 0x4b8198
00433915  6a 05                    PUSH 0x5
00433917  e8 74 c0 ff ff           CALL 0x0042f990
0043391c  83 c4 08                 ADD ESP,0x8
0043391f  5e                       POP ESI
00433920  5f                       POP EDI
00433921  5d                       POP EBP
00433922  b8 05 00 00 00           MOV EAX,0x5
00433927  5b                       POP EBX
00433928  59                       POP ECX
00433929  c3                       RET
0043392a  e8 a1 a3 fd ff           CALL 0x0040dcd0
0043392f  0f b6 42 04              MOVZX EAX,byte ptr [EDX + 0x4]
00433933  83 e0 f7                 AND EAX,0xfffffff7
00433936  3b c3                    CMP EAX,EBX
00433938  75 42                    JNZ 0x0043397c
0043393a  81 c6 90 01 00 00        ADD ESI,0x190
00433940  8b c5                    MOV EAX,EBP
00433942  e8 29 58 fd ff           CALL 0x00409170
00433947  8d 70 10                 LEA ESI,[EAX + 0x10]
0043394a  bd 03 00 00 00           MOV EBP,0x3
0043394f  90                       NOP
00433950  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00433954  8a 4e f4                 MOV CL,byte ptr [ESI + -0xc]
00433957  3a 4a 04                 CMP CL,byte ptr [EDX + 0x4]
0043395a  75 16                    JNZ 0x00433972
0043395c  8b 06                    MOV EAX,dword ptr [ESI]
0043395e  85 c0                    TEST EAX,EAX
00433960  74 09                    JZ 0x0043396b
00433962  8b 4e f8                 MOV ECX,dword ptr [ESI + -0x8]
00433965  51                       PUSH ECX
00433966  ff d0                    CALL EAX
00433968  83 c4 04                 ADD ESP,0x4
0043396b  c7 46 fc 00 00 00 00     MOV dword ptr [ESI + -0x4],0x0
00433972  83 c6 14                 ADD ESI,0x14
00433975  4d                       DEC EBP
00433976  75 d8                    JNZ 0x00433950
00433978  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0043397c  53                       PUSH EBX
0043397d  ba 01 00 00 00           MOV EDX,0x1
00433982  8b c7                    MOV EAX,EDI
00433984  8b ce                    MOV ECX,ESI
00433986  e8 55 7d fe ff           CALL 0x0041b6e0
0043398b  83 c4 04                 ADD ESP,0x4
0043398e  85 c0                    TEST EAX,EAX
00433990  74 28                    JZ 0x004339ba
00433992  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00433996  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043399a  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0043399d  8a 4c 24 1c              MOV CL,byte ptr [ESP + 0x1c]
004339a1  80 e1 08                 AND CL,0x8
004339a4  0a cb                    OR CL,BL
004339a6  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
004339a9  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004339ad  88 48 04                 MOV byte ptr [EAX + 0x4],CL
004339b0  8a 4c 24 20              MOV CL,byte ptr [ESP + 0x20]
004339b4  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
004339b7  88 48 05                 MOV byte ptr [EAX + 0x5],CL
004339ba  6a 00                    PUSH 0x0
004339bc  6a 00                    PUSH 0x0
004339be  8b c6                    MOV EAX,ESI
004339c0  e8 cb bf ff ff           CALL 0x0042f990
004339c5  83 c4 08                 ADD ESP,0x8
004339c8  5e                       POP ESI
004339c9  5f                       POP EDI
004339ca  5d                       POP EBP
004339cb  33 c0                    XOR EAX,EAX
004339cd  5b                       POP EBX
004339ce  59                       POP ECX
004339cf  c3                       RET
004339d0  68 f7 95 01 00           PUSH 0x195f7
004339d5  e8 e6 9d fe ff           CALL 0x0041d7c0
004339da  83 c4 04                 ADD ESP,0x4
004339dd  5f                       POP EDI
004339de  5d                       POP EBP
004339df  5b                       POP EBX
004339e0  59                       POP ECX
004339e1  c3                       RET
