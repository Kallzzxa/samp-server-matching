; FUN_0047d490 @ 0x0047d490, 778 bytes (true entry; inventory fragment was 0x47d495)
0047d490  55 8d 6c 24 90 
0047d495  6a ff                    PUSH -0x1
0047d497  68 9b 16 4b 00           PUSH 0x4b169b
0047d49c  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047d4a2  50                       PUSH EAX
0047d4a3  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047d4aa  81 ec 3c 01 00 00        SUB ESP,0x13c
0047d4b0  53                       PUSH EBX
0047d4b1  56                       PUSH ESI
0047d4b2  57                       PUSH EDI
0047d4b3  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d4b9  e8 e2 03 fd ff           CALL 0x0044d8a0
0047d4be  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047d4c3  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047d4c6  85 c9                    TEST ECX,ECX
0047d4c8  c7 45 6c 00 00 00 00     MOV dword ptr [EBP + 0x6c],0x0
0047d4cf  89 4d 3c                 MOV dword ptr [EBP + 0x3c],ECX
0047d4d2  0f 84 91 02 00 00        JZ 0x0047d769
0047d4d8  8b 75 7c                 MOV ESI,dword ptr [EBP + 0x7c]
0047d4db  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
0047d4df  66 3d e8 03              CMP AX,0x3e8
0047d4e3  0f 83 80 02 00 00        JNC 0x0047d769
0047d4e9  0f b7 d0                 MOVZX EDX,AX
0047d4ec  8b 84 91 e4 4d 02 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x24de4]
0047d4f3  85 c0                    TEST EAX,EAX
0047d4f5  0f 84 6e 02 00 00        JZ 0x0047d769
0047d4fb  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0047d4fe  8b 5d 78                 MOV EBX,dword ptr [EBP + 0x78]
0047d501  8d 45 50                 LEA EAX,[EBP + 0x50]
0047d504  50                       PUSH EAX
0047d505  51                       PUSH ECX
0047d506  53                       PUSH EBX
0047d507  e8 f4 5b f8 ff           CALL 0x00403100
0047d50c  8b 45 50                 MOV EAX,dword ptr [EBP + 0x50]
0047d50f  8d 55 44                 LEA EDX,[EBP + 0x44]
0047d512  52                       PUSH EDX
0047d513  50                       PUSH EAX
0047d514  e8 b7 5c f8 ff           CALL 0x004031d0
0047d519  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0047d51c  83 c4 14                 ADD ESP,0x14
0047d51f  85 c0                    TEST EAX,EAX
0047d521  7e 2b                    JLE 0x0047d54e
0047d523  8d 78 01                 LEA EDI,[EAX + 0x1]
0047d526  8b c7                    MOV EAX,EDI
0047d528  83 c0 03                 ADD EAX,0x3
0047d52b  83 e0 fc                 AND EAX,0xfffffffc
0047d52e  e8 3d 20 02 00           CALL 0x0049f570
0047d533  8b c4                    MOV EAX,ESP
0047d535  85 c0                    TEST EAX,EAX
0047d537  89 45 48                 MOV dword ptr [EBP + 0x48],EAX
0047d53a  74 12                    JZ 0x0047d54e
0047d53c  8b 4d 50                 MOV ECX,dword ptr [EBP + 0x50]
0047d53f  57                       PUSH EDI
0047d540  6a 00                    PUSH 0x0
0047d542  51                       PUSH ECX
0047d543  50                       PUSH EAX
0047d544  e8 07 5e f8 ff           CALL 0x00403350
0047d549  83 c4 10                 ADD ESP,0x10
0047d54c  eb 07                    JMP 0x0047d555
0047d54e  c7 45 48 00 00 00 00     MOV dword ptr [EBP + 0x48],0x0
0047d555  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0047d558  8d 55 4c                 LEA EDX,[EBP + 0x4c]
0047d55b  52                       PUSH EDX
0047d55c  50                       PUSH EAX
0047d55d  53                       PUSH EBX
0047d55e  e8 9d 5b f8 ff           CALL 0x00403100
0047d563  8b 55 4c                 MOV EDX,dword ptr [EBP + 0x4c]
0047d566  8d 4d 58                 LEA ECX,[EBP + 0x58]
0047d569  51                       PUSH ECX
0047d56a  52                       PUSH EDX
0047d56b  e8 60 5c f8 ff           CALL 0x004031d0
0047d570  8b 45 58                 MOV EAX,dword ptr [EBP + 0x58]
0047d573  83 c4 14                 ADD ESP,0x14
0047d576  85 c0                    TEST EAX,EAX
0047d578  7e 28                    JLE 0x0047d5a2
0047d57a  8d 58 01                 LEA EBX,[EAX + 0x1]
0047d57d  8b c3                    MOV EAX,EBX
0047d57f  83 c0 03                 ADD EAX,0x3
0047d582  83 e0 fc                 AND EAX,0xfffffffc
0047d585  e8 e6 1f 02 00           CALL 0x0049f570
0047d58a  8b fc                    MOV EDI,ESP
0047d58c  85 ff                    TEST EDI,EDI
0047d58e  74 12                    JZ 0x0047d5a2
0047d590  8b 45 4c                 MOV EAX,dword ptr [EBP + 0x4c]
0047d593  53                       PUSH EBX
0047d594  6a 00                    PUSH 0x0
0047d596  50                       PUSH EAX
0047d597  57                       PUSH EDI
0047d598  e8 b3 5d f8 ff           CALL 0x00403350
0047d59d  83 c4 10                 ADD ESP,0x10
0047d5a0  eb 02                    JMP 0x0047d5a4
0047d5a2  33 ff                    XOR EDI,EDI
0047d5a4  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
0047d5a7  8d 50 01                 LEA EDX,[EAX + 0x1]
0047d5aa  8d 9b 00 00 00 00        LEA EBX,[EBX]
0047d5b0  8a 08                    MOV CL,byte ptr [EAX]
0047d5b2  40                       INC EAX
0047d5b3  84 c9                    TEST CL,CL
0047d5b5  75 f9                    JNZ 0x0047d5b0
0047d5b7  2b c2                    SUB EAX,EDX
0047d5b9  89 45 50                 MOV dword ptr [EBP + 0x50],EAX
0047d5bc  8b c7                    MOV EAX,EDI
0047d5be  8d 48 01                 LEA ECX,[EAX + 0x1]
0047d5c1  8a 10                    MOV DL,byte ptr [EAX]
0047d5c3  40                       INC EAX
0047d5c4  84 d2                    TEST DL,DL
0047d5c6  75 f9                    JNZ 0x0047d5c1
0047d5c8  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0047d5cb  2b c1                    SUB EAX,ECX
0047d5cd  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0047d5d0  8b d8                    MOV EBX,EAX
0047d5d2  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0047d5d5  85 c0                    TEST EAX,EAX
0047d5d7  8b 46 20                 MOV EAX,dword ptr [ESI + 0x20]
0047d5da  0f 95 45 57              SETNZ byte ptr [EBP + 0x57]
0047d5de  85 d2                    TEST EDX,EDX
0047d5e0  8b 56 24                 MOV EDX,dword ptr [ESI + 0x24]
0047d5e3  89 4d 44                 MOV dword ptr [EBP + 0x44],ECX
0047d5e6  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
0047d5e9  0f 95 45 5f              SETNZ byte ptr [EBP + 0x5f]
0047d5ed  85 c9                    TEST ECX,ECX
0047d5ef  0f 95 45 5e              SETNZ byte ptr [EBP + 0x5e]
0047d5f3  85 c0                    TEST EAX,EAX
0047d5f5  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0047d5f8  0f 95 45 5d              SETNZ byte ptr [EBP + 0x5d]
0047d5fc  33 c9                    XOR ECX,ECX
0047d5fe  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
0047d602  6a 01                    PUSH 0x1
0047d604  89 55 4c                 MOV dword ptr [EBP + 0x4c],EDX
0047d607  6a 10                    PUSH 0x10
0047d609  8d 55 58                 LEA EDX,[EBP + 0x58]
0047d60c  52                       PUSH EDX
0047d60d  89 45 40                 MOV dword ptr [EBP + 0x40],EAX
0047d610  89 4d 58                 MOV dword ptr [EBP + 0x58],ECX
0047d613  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d619  e8 22 09 fd ff           CALL 0x0044df40
0047d61e  8a 45 50                 MOV AL,byte ptr [EBP + 0x50]
0047d621  6a 01                    PUSH 0x1
0047d623  6a 08                    PUSH 0x8
0047d625  8d 4d 60                 LEA ECX,[EBP + 0x60]
0047d628  51                       PUSH ECX
0047d629  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d62f  88 45 60                 MOV byte ptr [EBP + 0x60],AL
0047d632  e8 09 09 fd ff           CALL 0x0044df40
0047d637  0f b6 55 50              MOVZX EDX,byte ptr [EBP + 0x50]
0047d63b  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
0047d63e  52                       PUSH EDX
0047d63f  50                       PUSH EAX
0047d640  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d646  e8 a5 09 fd ff           CALL 0x0044dff0
0047d64b  6a 01                    PUSH 0x1
0047d64d  6a 08                    PUSH 0x8
0047d64f  8d 4d 60                 LEA ECX,[EBP + 0x60]
0047d652  51                       PUSH ECX
0047d653  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d659  88 5d 60                 MOV byte ptr [EBP + 0x60],BL
0047d65c  e8 df 08 fd ff           CALL 0x0044df40
0047d661  0f b6 d3                 MOVZX EDX,BL
0047d664  52                       PUSH EDX
0047d665  57                       PUSH EDI
0047d666  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d66c  e8 7f 09 fd ff           CALL 0x0044dff0
0047d671  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0047d674  6a 01                    PUSH 0x1
0047d676  6a 20                    PUSH 0x20
0047d678  8d 4d 58                 LEA ECX,[EBP + 0x58]
0047d67b  51                       PUSH ECX
0047d67c  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d682  89 45 58                 MOV dword ptr [EBP + 0x58],EAX
0047d685  e8 b6 08 fd ff           CALL 0x0044df40
0047d68a  8a 45 57                 MOV AL,byte ptr [EBP + 0x57]
0047d68d  84 c0                    TEST AL,AL
0047d68f  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d695  74 07                    JZ 0x0047d69e
0047d697  e8 f4 07 fd ff           CALL 0x0044de90
0047d69c  eb 05                    JMP 0x0047d6a3
0047d69e  e8 cd 07 fd ff           CALL 0x0044de70
0047d6a3  8a 45 5f                 MOV AL,byte ptr [EBP + 0x5f]
0047d6a6  84 c0                    TEST AL,AL
0047d6a8  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d6ae  74 07                    JZ 0x0047d6b7
0047d6b0  e8 db 07 fd ff           CALL 0x0044de90
0047d6b5  eb 05                    JMP 0x0047d6bc
0047d6b7  e8 b4 07 fd ff           CALL 0x0044de70
0047d6bc  8a 45 5e                 MOV AL,byte ptr [EBP + 0x5e]
0047d6bf  84 c0                    TEST AL,AL
0047d6c1  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d6c7  74 07                    JZ 0x0047d6d0
0047d6c9  e8 c2 07 fd ff           CALL 0x0044de90
0047d6ce  eb 05                    JMP 0x0047d6d5
0047d6d0  e8 9b 07 fd ff           CALL 0x0044de70
0047d6d5  8a 45 5d                 MOV AL,byte ptr [EBP + 0x5d]
0047d6d8  84 c0                    TEST AL,AL
0047d6da  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d6e0  74 07                    JZ 0x0047d6e9
0047d6e2  e8 a9 07 fd ff           CALL 0x0044de90
0047d6e7  eb 05                    JMP 0x0047d6ee
0047d6e9  e8 82 07 fd ff           CALL 0x0044de70
0047d6ee  8b 55 4c                 MOV EDX,dword ptr [EBP + 0x4c]
0047d6f1  6a 01                    PUSH 0x1
0047d6f3  6a 20                    PUSH 0x20
0047d6f5  8d 45 58                 LEA EAX,[EBP + 0x58]
0047d6f8  50                       PUSH EAX
0047d6f9  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d6ff  89 55 58                 MOV dword ptr [EBP + 0x58],EDX
0047d702  e8 39 08 fd ff           CALL 0x0044df40
0047d707  8b 7d 40                 MOV EDI,dword ptr [EBP + 0x40]
0047d70a  85 ff                    TEST EDI,EDI
0047d70c  75 12                    JNZ 0x0047d720
0047d70e  0f b7 4e 04              MOVZX ECX,word ptr [ESI + 0x4]
0047d712  8b 55 3c                 MOV EDX,dword ptr [EBP + 0x3c]
0047d715  8b 84 8a 6c de 02 00     MOV EAX,dword ptr [EDX + ECX*0x4 + 0x2de6c]
0047d71c  85 c0                    TEST EAX,EAX
0047d71e  74 29                    JZ 0x0047d749
0047d720  33 c0                    XOR EAX,EAX
0047d722  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
0047d726  6a 02                    PUSH 0x2
0047d728  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d72e  50                       PUSH EAX
0047d72f  51                       PUSH ECX
0047d730  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047d736  68 40 e9 4b 00           PUSH 0x4be940
0047d73b  e8 00 63 01 00           CALL 0x00493a40
0047d740  85 ff                    TEST EDI,EDI
0047d742  74 05                    JZ 0x0047d749
0047d744  83 ff 01                 CMP EDI,0x1
0047d747  75 20                    JNZ 0x0047d769
0047d749  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047d74f  33 d2                    XOR EDX,EDX
0047d751  66 8b 56 04              MOV DX,word ptr [ESI + 0x4]
0047d755  6a 02                    PUSH 0x2
0047d757  8d 85 28 ff ff ff        LEA EAX,[EBP + 0xffffff28]
0047d75d  52                       PUSH EDX
0047d75e  50                       PUSH EAX
0047d75f  68 40 e9 4b 00           PUSH 0x4be940
0047d764  e8 a7 64 01 00           CALL 0x00493c10
0047d769  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
0047d76f  c7 45 6c ff ff ff ff     MOV dword ptr [EBP + 0x6c],0xffffffff
0047d776  e8 35 02 fd ff           CALL 0x0044d9b0
0047d77b  b8 01 00 00 00           MOV EAX,0x1
0047d780  8d a5 1c ff ff ff        LEA ESP,[EBP + 0xffffff1c]
0047d786  8b 4d 64                 MOV ECX,dword ptr [EBP + 0x64]
0047d789  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047d790  5f                       POP EDI
0047d791  5e                       POP ESI
0047d792  5b                       POP EBX
0047d793  83 c5 70                 ADD EBP,0x70
0047d796  8b e5                    MOV ESP,EBP
0047d798  5d                       POP EBP
0047d799  c3                       RET
