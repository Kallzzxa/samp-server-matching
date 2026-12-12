; FUN_0041f1c0 @ 0x0041f1c0, 420 bytes
0041f1c0  83 ec 20                 SUB ESP,0x20
0041f1c3  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0041f1c7  8b 4a 3c                 MOV ECX,dword ptr [EDX + 0x3c]
0041f1ca  8b 01                    MOV EAX,dword ptr [ECX]
0041f1cc  53                       PUSH EBX
0041f1cd  55                       PUSH EBP
0041f1ce  56                       PUSH ESI
0041f1cf  57                       PUSH EDI
0041f1d0  e8 8b c4 fe ff           CALL 0x0040b660
0041f1d5  0f b7 72 0c              MOVZX ESI,word ptr [EDX + 0xc]
0041f1d9  8b 6a 40                 MOV EBP,dword ptr [EDX + 0x40]
0041f1dc  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0041f1e0  0f b7 72 10              MOVZX ESI,word ptr [EDX + 0x10]
0041f1e4  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0041f1e8  0f b7 71 18              MOVZX ESI,word ptr [ECX + 0x18]
0041f1ec  33 c9                    XOR ECX,ECX
0041f1ee  8b d8                    MOV EBX,EAX
0041f1f0  0f b6 42 05              MOVZX EAX,byte ptr [EDX + 0x5]
0041f1f4  8a 6c 28 05              MOV CH,byte ptr [EAX + EBP*0x1 + 0x5]
0041f1f8  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0041f1fc  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
0041f200  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0041f204  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
0041f20c  8a 4c 28 06              MOV CL,byte ptr [EAX + EBP*0x1 + 0x6]
0041f210  8b f9                    MOV EDI,ECX
0041f212  8b ce                    MOV ECX,ESI
0041f214  2b cf                    SUB ECX,EDI
0041f216  8d 34 2f                 LEA ESI,[EDI + EBP*0x1]
0041f219  03 fb                    ADD EDI,EBX
0041f21b  8b d9                    MOV EBX,ECX
0041f21d  c1 e9 02                 SHR ECX,0x2
0041f220  f3 a5                    MOVSD.REP ES:EDI,ESI
0041f222  8b cb                    MOV ECX,EBX
0041f224  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0041f228  83 e1 03                 AND ECX,0x3
0041f22b  f3 a4                    MOVSB.REP ES:EDI,ESI
0041f22d  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0041f231  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041f235  85 c9                    TEST ECX,ECX
0041f237  8d 3c 4e                 LEA EDI,[ESI + ECX*0x2]
0041f23a  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0041f23e  0f 8e a4 00 00 00        JLE 0x0041f2e8
0041f244  03 f5                    ADD ESI,EBP
0041f246  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0041f24a  eb 04                    JMP 0x0041f250
0041f24c  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0041f250  33 c0                    XOR EAX,EAX
0041f252  8a 26                    MOV AH,byte ptr [ESI]
0041f254  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
0041f257  8b f0                    MOV ESI,EAX
0041f259  3b f7                    CMP ESI,EDI
0041f25b  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0041f25f  0f 8c e5 00 00 00        JL 0x0041f34a
0041f265  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041f269  83 c0 fc                 ADD EAX,-0x4
0041f26c  3b f0                    CMP ESI,EAX
0041f26e  0f 8f d6 00 00 00        JG 0x0041f34a
0041f274  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041f278  03 f1                    ADD ESI,ECX
0041f27a  56                       PUSH ESI
0041f27b  8b c2                    MOV EAX,EDX
0041f27d  e8 ce d6 fe ff           CALL 0x0040c950
0041f282  0f b7 c8                 MOVZX ECX,AX
0041f285  2b d9                    SUB EBX,ECX
0041f287  83 c4 04                 ADD ESP,0x4
0041f28a  3b df                    CMP EBX,EDI
0041f28c  0f 8c a4 00 00 00        JL 0x0041f336
0041f292  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041f296  8d 04 11                 LEA EAX,[ECX + EDX*0x1]
0041f299  3b 44 24 10              CMP EAX,dword ptr [ESP + 0x10]
0041f29d  0f 8f 93 00 00 00        JG 0x0041f336
0041f2a3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041f2a7  8b d1                    MOV EDX,ECX
0041f2a9  c1 e9 02                 SHR ECX,0x2
0041f2ac  8d 3c 2b                 LEA EDI,[EBX + EBP*0x1]
0041f2af  f3 a5                    MOVSD.REP ES:EDI,ESI
0041f2b1  8b ca                    MOV ECX,EDX
0041f2b3  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0041f2b7  83 e1 03                 AND ECX,0x3
0041f2ba  f3 a4                    MOVSB.REP ES:EDI,ESI
0041f2bc  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0041f2c0  8b cb                    MOV ECX,EBX
0041f2c2  c1 f9 08                 SAR ECX,0x8
0041f2c5  88 08                    MOV byte ptr [EAX],CL
0041f2c7  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041f2cb  88 58 01                 MOV byte ptr [EAX + 0x1],BL
0041f2ce  83 c0 02                 ADD EAX,0x2
0041f2d1  41                       INC ECX
0041f2d2  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041f2d6  3b 4c 24 1c              CMP ECX,dword ptr [ESP + 0x1c]
0041f2da  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0041f2de  0f 8c 68 ff ff ff        JL 0x0041f24c
0041f2e4  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0041f2e8  88 5c 28 06              MOV byte ptr [EAX + EBP*0x1 + 0x6],BL
0041f2ec  8b cb                    MOV ECX,EBX
0041f2ee  c1 f9 08                 SAR ECX,0x8
0041f2f1  88 4c 28 05              MOV byte ptr [EAX + EBP*0x1 + 0x5],CL
0041f2f5  2b df                    SUB EBX,EDI
0041f2f7  c6 44 28 01 00           MOV byte ptr [EAX + EBP*0x1 + 0x1],0x0
0041f2fc  c6 44 28 02 00           MOV byte ptr [EAX + EBP*0x1 + 0x2],0x0
0041f301  c6 44 28 07 00           MOV byte ptr [EAX + EBP*0x1 + 0x7],0x0
0041f306  8b cb                    MOV ECX,EBX
0041f308  8b f1                    MOV ESI,ECX
0041f30a  03 fd                    ADD EDI,EBP
0041f30c  c1 e9 02                 SHR ECX,0x2
0041f30f  33 c0                    XOR EAX,EAX
0041f311  f3 ab                    STOSD.REP ES:EDI
0041f313  8b ce                    MOV ECX,ESI
0041f315  83 e1 03                 AND ECX,0x3
0041f318  f3 aa                    STOSB.REP ES:EDI
0041f31a  0f b7 52 0e              MOVZX EDX,word ptr [EDX + 0xe]
0041f31e  5f                       POP EDI
0041f31f  5e                       POP ESI
0041f320  5d                       POP EBP
0041f321  3b da                    CMP EBX,EDX
0041f323  5b                       POP EBX
0041f324  74 38                    JZ 0x0041f35e
0041f326  83 c4 20                 ADD ESP,0x20
0041f329  c7 44 24 04 ff ae 00 00  MOV dword ptr [ESP + 0x4],0xaeff
0041f331  e9 5a e4 ff ff           JMP 0x0041d790
0041f336  5f                       POP EDI
0041f337  5e                       POP ESI
0041f338  5d                       POP EBP
0041f339  5b                       POP EBX
0041f33a  83 c4 20                 ADD ESP,0x20
0041f33d  c7 44 24 04 ee ae 00 00  MOV dword ptr [ESP + 0x4],0xaeee
0041f345  e9 46 e4 ff ff           JMP 0x0041d790
0041f34a  5f                       POP EDI
0041f34b  5e                       POP ESI
0041f34c  5d                       POP EBP
0041f34d  5b                       POP EBX
0041f34e  83 c4 20                 ADD ESP,0x20
0041f351  c7 44 24 04 e2 ae 00 00  MOV dword ptr [ESP + 0x4],0xaee2
0041f359  e9 32 e4 ff ff           JMP 0x0041d790
0041f35e  33 c0                    XOR EAX,EAX
0041f360  83 c4 20                 ADD ESP,0x20
0041f363  c3                       RET
