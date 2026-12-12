; FUN_004144a0 @ 0x004144a0, 151 bytes
004144a0  51                       PUSH ECX
004144a1  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004144a4  33 c0                    XOR EAX,EAX
004144a6  3b cb                    CMP ECX,EBX
004144a8  89 04 24                 MOV dword ptr [ESP],EAX
004144ab  7f 59                    JG 0x00414506
004144ad  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004144b0  8d 04 9d 04 00 00 00     LEA EAX,[EBX*0x4 + 0x4]
004144b7  50                       PUSH EAX
004144b8  51                       PUSH ECX
004144b9  e8 22 e4 ff ff           CALL 0x004128e0
004144be  8b d0                    MOV EDX,EAX
004144c0  83 c4 08                 ADD ESP,0x8
004144c3  85 d2                    TEST EDX,EDX
004144c5  75 0d                    JNZ 0x004144d4
004144c7  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004144cb  89 02                    MOV dword ptr [EDX],EAX
004144cd  b8 07 00 00 00           MOV EAX,0x7
004144d2  59                       POP ECX
004144d3  c3                       RET
004144d4  55                       PUSH EBP
004144d5  57                       PUSH EDI
004144d6  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
004144d9  8b c3                    MOV EAX,EBX
004144db  2b c7                    SUB EAX,EDI
004144dd  8d 0c 85 04 00 00 00     LEA ECX,[EAX*0x4 + 0x4]
004144e4  8b e9                    MOV EBP,ECX
004144e6  c1 e9 02                 SHR ECX,0x2
004144e9  33 c0                    XOR EAX,EAX
004144eb  8d 3c ba                 LEA EDI,[EDX + EDI*0x4]
004144ee  f3 ab                    STOSD.REP ES:EDI
004144f0  8b cd                    MOV ECX,EBP
004144f2  83 e1 03                 AND ECX,0x3
004144f5  f3 aa                    STOSB.REP ES:EDI
004144f7  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004144fb  8d 4b 01                 LEA ECX,[EBX + 0x1]
004144fe  5f                       POP EDI
004144ff  89 56 14                 MOV dword ptr [ESI + 0x14],EDX
00414502  89 4e 10                 MOV dword ptr [ESI + 0x10],ECX
00414505  5d                       POP EBP
00414506  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
00414509  8b 0c 9a                 MOV ECX,dword ptr [EDX + EBX*0x4]
0041450c  85 c9                    TEST ECX,ECX
0041450e  8d 14 9a                 LEA EDX,[EDX + EBX*0x4]
00414511  75 16                    JNZ 0x00414529
00414513  0f b6 46 1d              MOVZX EAX,byte ptr [ESI + 0x1d]
00414517  50                       PUSH EAX
00414518  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0041451b  68 00 80 00 00           PUSH 0x8000
00414520  53                       PUSH EBX
00414521  e8 da 36 ff ff           CALL 0x00407c00
00414526  83 c4 0c                 ADD ESP,0xc
00414529  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0041452c  8b 14 99                 MOV EDX,dword ptr [ECX + EBX*0x4]
0041452f  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00414533  89 11                    MOV dword ptr [ECX],EDX
00414535  59                       POP ECX
00414536  c3                       RET
