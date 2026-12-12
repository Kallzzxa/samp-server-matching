; FUN_0044d340 @ 0x0044d340, 933 bytes
0044d340  83 ec 18                 SUB ESP,0x18
0044d343  53                       PUSH EBX
0044d344  55                       PUSH EBP
0044d345  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0044d349  8b 5d 00                 MOV EBX,dword ptr [EBP]
0044d34c  8b 43 4c                 MOV EAX,dword ptr [EBX + 0x4c]
0044d34f  57                       PUSH EDI
0044d350  33 ff                    XOR EDI,EDI
0044d352  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0044d356  39 bb 8c 00 00 00        CMP dword ptr [EBX + 0x8c],EDI
0044d35c  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0044d360  c7 44 24 1c ff ff ff ff  MOV dword ptr [ESP + 0x1c],0xffffffff
0044d368  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0044d36c  75 06                    JNZ 0x0044d374
0044d36e  89 bb e0 00 00 00        MOV dword ptr [EBX + 0xe0],EDI
0044d374  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0044d378  68 b0 25 41 00           PUSH 0x4125b0
0044d37d  89 7d 04                 MOV dword ptr [EBP + 0x4],EDI
0044d380  89 8d fc 01 00 00        MOV dword ptr [EBP + 0x1fc],ECX
0044d386  e8 45 35 fc ff           CALL 0x004108d0
0044d38b  83 c4 04                 ADD ESP,0x4
0044d38e  3b c7                    CMP EAX,EDI
0044d390  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044d394  75 10                    JNZ 0x0044d3a6
0044d396  5f                       POP EDI
0044d397  5d                       POP EBP
0044d398  c6 43 1e 01              MOV byte ptr [EBX + 0x1e],0x1
0044d39c  b8 07 00 00 00           MOV EAX,0x7
0044d3a1  5b                       POP EBX
0044d3a2  83 c4 18                 ADD ESP,0x18
0044d3a5  c3                       RET
0044d3a6  39 bb f8 00 00 00        CMP dword ptr [EBX + 0xf8],EDI
0044d3ac  8a 93 ea 00 00 00        MOV DL,byte ptr [EBX + 0xea]
0044d3b2  88 54 24 28              MOV byte ptr [ESP + 0x28],DL
0044d3b6  74 07                    JZ 0x0044d3bf
0044d3b8  c6 83 ea 00 00 00 01     MOV byte ptr [EBX + 0xea],0x1
0044d3bf  8a 43 1e                 MOV AL,byte ptr [EBX + 0x1e]
0044d3c2  84 c0                    TEST AL,AL
0044d3c4  56                       PUSH ESI
0044d3c5  0f 85 ca 00 00 00        JNZ 0x0044d495
0044d3cb  eb 03                    JMP 0x0044d3d0
0044d3cd  8d 49 00                 ; alignment pad
0044d3d0  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044d3d4  8a 0c 38                 MOV CL,byte ptr [EAX + EDI*0x1]
0044d3d7  03 c7                    ADD EAX,EDI
0044d3d9  84 c9                    TEST CL,CL
0044d3db  0f 84 b0 00 00 00        JZ 0x0044d491
0044d3e1  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0044d3e5  51                       PUSH ECX
0044d3e6  89 85 f4 01 00 00        MOV dword ptr [EBP + 0x1f4],EAX
0044d3ec  e8 3f 36 fc ff           CALL 0x00410a30
0044d3f1  03 f8                    ADD EDI,EAX
0044d3f3  89 85 f8 01 00 00        MOV dword ptr [EBP + 0x1f8],EAX
0044d3f9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044d3fd  83 c4 04                 ADD ESP,0x4
0044d400  3b f8                    CMP EDI,EAX
0044d402  0f 8f 97 02 00 00        JG 0x0044d69f
0044d408  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0044d40c  8b c6                    MOV EAX,ESI
0044d40e  48                       DEC EAX
0044d40f  74 3c                    JZ 0x0044d44d
0044d411  2d 93 00 00 00           SUB EAX,0x93
0044d416  0f 84 8f 02 00 00        JZ 0x0044d6ab
0044d41c  48                       DEC EAX
0044d41d  75 3b                    JNZ 0x0044d45a
0044d41f  8b 83 e0 00 00 00        MOV EAX,dword ptr [EBX + 0xe0]
0044d425  85 c0                    TEST EAX,EAX
0044d427  74 5d                    JZ 0x0044d486
0044d429  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0044d42d  68 9c 9f 4b 00           PUSH 0x4b9f9c
0044d432  8b fd                    MOV EDI,EBP
0044d434  e8 c7 b6 fc ff           CALL 0x00418b00
0044d439  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0044d43d  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0044d441  83 c4 04                 ADD ESP,0x4
0044d444  c7 45 04 09 00 00 00     MOV dword ptr [EBP + 0x4],0x9
0044d44b  eb 48                    JMP 0x0044d495
0044d44d  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0044d451  8d 04 17                 LEA EAX,[EDI + EDX*0x1]
0044d454  89 85 fc 01 00 00        MOV dword ptr [EBP + 0x1fc],EAX
0044d45a  8b 8d f8 01 00 00        MOV ECX,dword ptr [EBP + 0x1f8]
0044d460  8b 95 f4 01 00 00        MOV EDX,dword ptr [EBP + 0x1f4]
0044d466  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0044d46a  55                       PUSH EBP
0044d46b  51                       PUSH ECX
0044d46c  52                       PUSH EDX
0044d46d  8b de                    MOV EBX,ESI
0044d46f  e8 fc fd ff ff           CALL 0x0044d270
0044d474  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044d477  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0044d47b  83 c4 0c                 ADD ESP,0xc
0044d47e  85 c0                    TEST EAX,EAX
0044d480  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0044d484  75 0b                    JNZ 0x0044d491
0044d486  8a 43 1e                 MOV AL,byte ptr [EBX + 0x1e]
0044d489  84 c0                    TEST AL,AL
0044d48b  0f 84 3f ff ff ff        JZ 0x0044d3d0
0044d491  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0044d495  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0044d499  8a 04 17                 MOV AL,byte ptr [EDI + EDX*0x1]
0044d49c  03 fa                    ADD EDI,EDX
0044d49e  84 c0                    TEST AL,AL
0044d4a0  75 5e                    JNZ 0x0044d500
0044d4a2  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044d4a6  85 c0                    TEST EAX,EAX
0044d4a8  75 56                    JNZ 0x0044d500
0044d4aa  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044d4ad  85 c0                    TEST EAX,EAX
0044d4af  75 4f                    JNZ 0x0044d500
0044d4b1  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0044d4b5  bb 01 00 00 00           MOV EBX,0x1
0044d4ba  3b c3                    CMP EAX,EBX
0044d4bc  74 21                    JZ 0x0044d4df
0044d4be  8b 85 f8 01 00 00        MOV EAX,dword ptr [EBP + 0x1f8]
0044d4c4  8b 8d f4 01 00 00        MOV ECX,dword ptr [EBP + 0x1f4]
0044d4ca  55                       PUSH EBP
0044d4cb  50                       PUSH EAX
0044d4cc  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044d4d0  51                       PUSH ECX
0044d4d1  e8 9a fd ff ff           CALL 0x0044d270
0044d4d6  83 c4 0c                 ADD ESP,0xc
0044d4d9  89 bd fc 01 00 00        MOV dword ptr [EBP + 0x1fc],EDI
0044d4df  8b 95 f8 01 00 00        MOV EDX,dword ptr [EBP + 0x1f8]
0044d4e5  8b 85 f4 01 00 00        MOV EAX,dword ptr [EBP + 0x1f4]
0044d4eb  55                       PUSH EBP
0044d4ec  52                       PUSH EDX
0044d4ed  50                       PUSH EAX
0044d4ee  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0044d4f2  33 db                    XOR EBX,EBX
0044d4f4  e8 77 fd ff ff           CALL 0x0044d270
0044d4f9  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0044d4fd  83 c4 0c                 ADD ESP,0xc
0044d500  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0044d504  68 d0 80 40 00           PUSH 0x4080d0
0044d509  e8 32 a4 fc ff           CALL 0x00417940
0044d50e  8a 43 1e                 MOV AL,byte ptr [EBX + 0x1e]
0044d511  8a 4c 24 30              MOV CL,byte ptr [ESP + 0x30]
0044d515  83 c4 04                 ADD ESP,0x4
0044d518  84 c0                    TEST AL,AL
0044d51a  88 8b ea 00 00 00        MOV byte ptr [EBX + 0xea],CL
0044d520  74 07                    JZ 0x0044d529
0044d522  c7 45 04 07 00 00 00     MOV dword ptr [EBP + 0x4],0x7
0044d529  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044d52c  85 c0                    TEST EAX,EAX
0044d52e  74 28                    JZ 0x0044d558
0044d530  83 f8 65                 CMP EAX,0x65
0044d533  74 23                    JZ 0x0044d558
0044d535  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0044d538  85 c9                    TEST ECX,ECX
0044d53a  8d 7d 08                 LEA EDI,[EBP + 0x8]
0044d53d  75 19                    JNZ 0x0044d558
0044d53f  e8 fc 3f fc ff           CALL 0x00411540
0044d544  50                       PUSH EAX
0044d545  68 ac 23 4b 00           PUSH 0x4b23ac
0044d54a  8b c3                    MOV EAX,EBX
0044d54c  e8 ff 05 fd ff           CALL 0x0041db50
0044d551  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0044d555  83 c4 08                 ADD ESP,0x8
0044d558  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044d55b  85 c0                    TEST EAX,EAX
0044d55d  74 28                    JZ 0x0044d587
0044d55f  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0044d563  50                       PUSH EAX
0044d564  89 02                    MOV dword ptr [EDX],EAX
0044d566  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044d569  68 ac 23 4b 00           PUSH 0x4b23ac
0044d56e  50                       PUSH EAX
0044d56f  e8 3c b5 fc ff           CALL 0x00418ab0
0044d574  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044d578  83 c4 0c                 ADD ESP,0xc
0044d57b  40                       INC EAX
0044d57c  c7 45 08 00 00 00 00     MOV dword ptr [EBP + 0x8],0x0
0044d583  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044d587  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
0044d58a  85 f6                    TEST ESI,ESI
0044d58c  74 1a                    JZ 0x0044d5a8
0044d58e  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
0044d591  85 c0                    TEST EAX,EAX
0044d593  7e 13                    JLE 0x0044d5a8
0044d595  8a 45 13                 MOV AL,byte ptr [EBP + 0x13]
0044d598  84 c0                    TEST AL,AL
0044d59a  75 31                    JNZ 0x0044d5cd
0044d59c  e8 af 7c fc ff           CALL 0x00415250
0044d5a1  c7 45 0c 00 00 00 00     MOV dword ptr [EBP + 0xc],0x0
0044d5a8  8a 45 13                 MOV AL,byte ptr [EBP + 0x13]
0044d5ab  84 c0                    TEST AL,AL
0044d5ad  75 1e                    JNZ 0x0044d5cd
0044d5af  8b 8d 94 01 00 00        MOV ECX,dword ptr [EBP + 0x194]
0044d5b5  51                       PUSH ECX
0044d5b6  53                       PUSH EBX
0044d5b7  e8 74 ab fb ff           CALL 0x00408130
0044d5bc  83 c4 08                 ADD ESP,0x8
0044d5bf  33 c0                    XOR EAX,EAX
0044d5c1  89 85 94 01 00 00        MOV dword ptr [EBP + 0x194],EAX
0044d5c7  89 85 90 01 00 00        MOV dword ptr [EBP + 0x190],EAX
0044d5cd  8b 95 1c 02 00 00        MOV EDX,dword ptr [EBP + 0x21c]
0044d5d3  52                       PUSH EDX
0044d5d4  53                       PUSH EBX
0044d5d5  e8 56 ab fb ff           CALL 0x00408130
0044d5da  8a 85 14 02 00 00        MOV AL,byte ptr [EBP + 0x214]
0044d5e0  83 c4 08                 ADD ESP,0x8
0044d5e3  84 c0                    TEST AL,AL
0044d5e5  75 0f                    JNZ 0x0044d5f6
0044d5e7  8b 85 00 02 00 00        MOV EAX,dword ptr [EBP + 0x200]
0044d5ed  50                       PUSH EAX
0044d5ee  e8 ad d6 fc ff           CALL 0x0041aca0
0044d5f3  83 c4 04                 ADD ESP,0x4
0044d5f6  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0044d5fa  8b bd 04 02 00 00        MOV EDI,dword ptr [EBP + 0x204]
0044d600  8b c6                    MOV EAX,ESI
0044d602  e8 29 96 fc ff           CALL 0x00416c30
0044d607  8b 8d d4 01 00 00        MOV ECX,dword ptr [EBP + 0x1d4]
0044d60d  51                       PUSH ECX
0044d60e  56                       PUSH ESI
0044d60f  e8 1c ab fb ff           CALL 0x00408130
0044d614  8b 95 e4 01 00 00        MOV EDX,dword ptr [EBP + 0x1e4]
0044d61a  52                       PUSH EDX
0044d61b  56                       PUSH ESI
0044d61c  e8 0f ab fb ff           CALL 0x00408130
0044d621  8b 85 a0 01 00 00        MOV EAX,dword ptr [EBP + 0x1a0]
0044d627  83 c4 10                 ADD ESP,0x10
0044d62a  85 c0                    TEST EAX,EAX
0044d62c  74 24                    JZ 0x0044d652
0044d62e  8b ff                    MOV EDI,EDI
0044d630  8b 85 a0 01 00 00        MOV EAX,dword ptr [EBP + 0x1a0]
0044d636  8b 08                    MOV ECX,dword ptr [EAX]
0044d638  50                       PUSH EAX
0044d639  56                       PUSH ESI
0044d63a  89 8d a0 01 00 00        MOV dword ptr [EBP + 0x1a0],ECX
0044d640  e8 eb aa fb ff           CALL 0x00408130
0044d645  8b 85 a0 01 00 00        MOV EAX,dword ptr [EBP + 0x1a0]
0044d64b  83 c4 08                 ADD ESP,0x8
0044d64e  85 c0                    TEST EAX,EAX
0044d650  75 de                    JNZ 0x0044d630
0044d652  8b 85 24 02 00 00        MOV EAX,dword ptr [EBP + 0x224]
0044d658  85 c0                    TEST EAX,EAX
0044d65a  5e                       POP ESI
0044d65b  74 25                    JZ 0x0044d682
0044d65d  8d 49 00                 LEA ECX,[ECX]
0044d660  8b 85 24 02 00 00        MOV EAX,dword ptr [EBP + 0x224]
0044d666  8b 50 48                 MOV EDX,dword ptr [EAX + 0x48]
0044d669  50                       PUSH EAX
0044d66a  89 95 24 02 00 00        MOV dword ptr [EBP + 0x224],EDX
0044d670  e8 2b d6 fc ff           CALL 0x0041aca0
0044d675  8b 85 24 02 00 00        MOV EAX,dword ptr [EBP + 0x224]
0044d67b  83 c4 04                 ADD ESP,0x4
0044d67e  85 c0                    TEST EAX,EAX
0044d680  75 de                    JNZ 0x0044d660
0044d682  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044d686  85 c0                    TEST EAX,EAX
0044d688  7e 0e                    JLE 0x0044d698
0044d68a  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044d68d  85 c9                    TEST ECX,ECX
0044d68f  75 07                    JNZ 0x0044d698
0044d691  c7 45 04 01 00 00 00     MOV dword ptr [EBP + 0x4],0x1
0044d698  5f                       POP EDI
0044d699  5d                       POP EBP
0044d69a  5b                       POP EBX
0044d69b  83 c4 18                 ADD ESP,0x18
0044d69e  c3                       RET
0044d69f  c7 45 04 12 00 00 00     MOV dword ptr [EBP + 0x4],0x12
0044d6a6  e9 e6 fd ff ff           JMP 0x0044d491
0044d6ab  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0044d6af  8b 08                    MOV ECX,dword ptr [EAX]
0044d6b1  51                       PUSH ECX
0044d6b2  53                       PUSH EBX
0044d6b3  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0044d6b7  e8 74 aa fb ff           CALL 0x00408130
0044d6bc  8d 95 f4 01 00 00        LEA EDX,[EBP + 0x1f4]
0044d6c2  52                       PUSH EDX
0044d6c3  68 80 9f 4b 00           PUSH 0x4b9f80
0044d6c8  8b f3                    MOV ESI,EBX
0044d6ca  e8 51 b2 fc ff           CALL 0x00418920
0044d6cf  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0044d6d3  83 c4 10                 ADD ESP,0x10
0044d6d6  89 01                    MOV dword ptr [ECX],EAX
0044d6d8  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
0044d6e0  e9 b0 fd ff ff           JMP 0x0044d495
