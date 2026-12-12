; FUN_0043b030 @ 0x0043b030, 19567 bytes
0043b030  55                       PUSH EBP
0043b031  8b ec                    MOV EBP,ESP
0043b033  83 e4 f8                 AND ESP,0xfffffff8
0043b036  81 ec 14 01 00 00        SUB ESP,0x114
0043b03c  53                       PUSH EBX
0043b03d  56                       PUSH ESI
0043b03e  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0043b041  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0043b044  57                       PUSH EDI
0043b045  8b 3e                    MOV EDI,dword ptr [ESI]
0043b047  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0043b04a  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0043b04d  8b 4e 4c                 MOV ECX,dword ptr [ESI + 0x4c]
0043b050  33 db                    XOR EBX,EBX
0043b052  89 84 24 00 01 00 00     MOV dword ptr [ESP + 0x100],EAX
0043b059  8a 42 49                 MOV AL,byte ptr [EDX + 0x49]
0043b05c  88 84 24 ec 00 00 00     MOV byte ptr [ESP + 0xec],AL
0043b063  8b c6                    MOV EAX,ESI
0043b065  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0043b069  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0043b06d  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0043b071  88 9c 24 f7 00 00 00     MOV byte ptr [ESP + 0xf7],BL
0043b078  89 9c 24 f8 00 00 00     MOV dword ptr [ESP + 0xf8],EBX
0043b07f  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0043b083  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0043b087  89 9c 24 fc 00 00 00     MOV dword ptr [ESP + 0xfc],EBX
0043b08e  89 9c 24 04 01 00 00     MOV dword ptr [ESP + 0x104],EBX
0043b095  e8 c6 27 fd ff           CALL 0x0040d860
0043b09a  83 7e 58 07              CMP dword ptr [ESI + 0x58],0x7
0043b09e  0f 84 8a 04 00 00        JZ 0x0043b52e
0043b0a4  89 5e 58                 MOV dword ptr [ESI + 0x58],EBX
0043b0a7  89 5e 2c                 MOV dword ptr [ESI + 0x2c],EBX
0043b0aa  39 9f e0 00 00 00        CMP dword ptr [EDI + 0xe0],EBX
0043b0b0  89 9f a8 01 00 00        MOV dword ptr [EDI + 0x1a8],EBX
0043b0b6  0f 85 b5 4b 00 00        JNZ 0x0043fc71
0043b0bc  8b 87 08 01 00 00        MOV EAX,dword ptr [EDI + 0x108]
0043b0c2  33 d2                    XOR EDX,EDX
0043b0c4  3b c3                    CMP EAX,EBX
0043b0c6  8b 46 54                 MOV EAX,dword ptr [ESI + 0x54]
0043b0c9  0f 95 c2                 SETNZ DL
0043b0cc  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043b0d0  89 94 24 0c 01 00 00     MOV dword ptr [ESP + 0x10c],EDX
0043b0d7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043b0db  8a 41 1e                 MOV AL,byte ptr [ECX + 0x1e]
0043b0de  84 c0                    TEST AL,AL
0043b0e0  0f 85 48 04 00 00        JNZ 0x0043b52e
0043b0e6  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043b0ea  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043b0ed  8b 84 24 00 01 00 00     MOV EAX,dword ptr [ESP + 0x100]
0043b0f4  8d 34 90                 LEA ESI,[EAX + EDX*0x4]
0043b0f7  8b 84 24 0c 01 00 00     MOV EAX,dword ptr [ESP + 0x10c]
0043b0fe  85 c0                    TEST EAX,EAX
0043b100  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0043b104  74 35                    JZ 0x0043b13b
0043b106  8b 91 10 01 00 00        MOV EDX,dword ptr [ECX + 0x110]
0043b10c  3b 94 24 f8 00 00 00     CMP EDX,dword ptr [ESP + 0xf8]
0043b113  75 1f                    JNZ 0x0043b134
0043b115  8b 81 0c 01 00 00        MOV EAX,dword ptr [ECX + 0x10c]
0043b11b  50                       PUSH EAX
0043b11c  ff 91 08 01 00 00        CALL dword ptr [ECX + 0x108]
0043b122  83 c4 04                 ADD ESP,0x4
0043b125  85 c0                    TEST EAX,EAX
0043b127  0f 85 79 49 00 00        JNZ 0x0043faa6
0043b12d  89 84 24 f8 00 00 00     MOV dword ptr [ESP + 0xf8],EAX
0043b134  ff 84 24 f8 00 00 00     INC dword ptr [ESP + 0xf8]
0043b13b  f6 46 02 02              TEST byte ptr [ESI + 0x2],0x2
0043b13f  74 1e                    JZ 0x0043b15f
0043b141  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043b144  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043b148  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043b14b  8d 3c ca                 LEA EDI,[EDX + ECX*0x8]
0043b14e  8b c7                    MOV EAX,EDI
0043b150  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0043b154  e8 87 20 fd ff           CALL 0x0040d1e0
0043b159  66 c7 47 1c 04 00        MOV word ptr [EDI + 0x1c],0x4
0043b15f  0f b6 06                 MOVZX EAX,byte ptr [ESI]
0043b162  48                       DEC EAX
0043b163  3d 90 00 00 00           CMP EAX,0x90
0043b168  0f 87 1e 49 00 00        JA 0x0043fa8c
0043b16e  ff 24 85 a0 fc 43 00     JMP dword ptr [EAX*0x4 + 0x43fca0]
0043b175  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043b179  8b 88 e0 00 00 00        MOV ECX,dword ptr [EAX + 0xe0]
0043b17f  85 c9                    TEST ECX,ECX
0043b181  0f 85 ea 4a 00 00        JNZ 0x0043fc71
0043b187  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043b18a  4e                       DEC ESI
0043b18b  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043b18f  e9 f8 48 00 00           JMP 0x0043fa8c
0043b194  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043b197  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043b19b  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043b19e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043b1a2  8d 0c ca                 LEA ECX,[EDX + ECX*0x8]
0043b1a5  99                       CDQ
0043b1a6  89 01                    MOV dword ptr [ECX],EAX
0043b1a8  66 c7 41 1c 04 00        MOV word ptr [ECX + 0x1c],0x4
0043b1ae  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0043b1b1  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043b1b4  48                       DEC EAX
0043b1b5  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043b1b9  e9 ce 48 00 00           JMP 0x0043fa8c
0043b1be  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043b1c1  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043b1c5  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0043b1c8  8b 04 ca                 MOV EAX,dword ptr [EDX + ECX*0x8]
0043b1cb  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043b1cf  e9 b8 48 00 00           JMP 0x0043fa8c
0043b1d4  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043b1d7  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043b1db  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0043b1de  8b 04 ca                 MOV EAX,dword ptr [EDX + ECX*0x8]
0043b1e1  8d 0c ca                 LEA ECX,[EDX + ECX*0x8]
0043b1e4  66 c7 41 1c 04 00        MOV word ptr [ECX + 0x1c],0x4
0043b1ea  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043b1ee  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043b1f2  99                       CDQ
0043b1f3  89 01                    MOV dword ptr [ECX],EAX
0043b1f5  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0043b1f8  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043b1fc  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0043b200  e9 87 48 00 00           JMP 0x0043fa8c
0043b205  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043b208  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043b20b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043b20f  f6 44 d0 1c 01           TEST byte ptr [EAX + EDX*0x8 + 0x1c],0x1
0043b214  0f 84 72 48 00 00        JZ 0x0043fa8c
0043b21a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043b21d  85 c0                    TEST EAX,EAX
0043b21f  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0043b222  0f 85 8b 48 00 00        JNZ 0x0043fab3
0043b228  8b bb dc 00 00 00        MOV EDI,dword ptr [EBX + 0xdc]
0043b22e  85 ff                    TEST EDI,EDI
0043b230  0f 84 7d 48 00 00        JZ 0x0043fab3
0043b236  8b 4f 3c                 MOV ECX,dword ptr [EDI + 0x3c]
0043b239  8b 93 e0 00 00 00        MOV EDX,dword ptr [EBX + 0xe0]
0043b23f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043b243  89 8b dc 00 00 00        MOV dword ptr [EBX + 0xdc],ECX
0043b249  8b 4b 6c                 MOV ECX,dword ptr [EBX + 0x6c]
0043b24c  4a                       DEC EDX
0043b24d  89 93 e0 00 00 00        MOV dword ptr [EBX + 0xe0],EDX
0043b253  e8 58 2a fd ff           CALL 0x0040dcb0
0043b258  8b c7                    MOV EAX,EDI
0043b25a  e8 91 25 fd ff           CALL 0x0040d7f0
0043b25f  83 7e 08 04              CMP dword ptr [ESI + 0x8],0x4
0043b263  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043b267  75 0f                    JNZ 0x0043b278
0043b269  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043b26c  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
0043b26f  8b 4c 90 08              MOV ECX,dword ptr [EAX + EDX*0x4 + 0x8]
0043b273  49                       DEC ECX
0043b274  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0043b278  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
0043b27b  8b 43 4c                 MOV EAX,dword ptr [EBX + 0x4c]
0043b27e  89 94 24 00 01 00 00     MOV dword ptr [ESP + 0x100],EDX
0043b285  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0043b289  e9 fe 47 00 00           JMP 0x0043fa8c
0043b28e  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043b291  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043b295  99                       CDQ
0043b296  89 01                    MOV dword ptr [ECX],EAX
0043b298  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0043b29b  e9 ec 47 00 00           JMP 0x0043fa8c
0043b2a0  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043b2a3  8b 11                    MOV EDX,dword ptr [ECX]
0043b2a5  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043b2a9  89 10                    MOV dword ptr [EAX],EDX
0043b2ab  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0043b2ae  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0043b2b1  e9 d6 47 00 00           JMP 0x0043fa8c
0043b2b6  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043b2ba  66 c7 40 1c 08 00        MOV word ptr [EAX + 0x1c],0x8
0043b2c0  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043b2c3  dd 02                    FLD double ptr [EDX]
0043b2c5  dd 58 08                 FSTP double ptr [EAX + 0x8]
0043b2c8  e9 bf 47 00 00           JMP 0x0043fa8c
0043b2cd  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043b2d0  c6 06 09                 MOV byte ptr [ESI],0x9
0043b2d3  e8 a8 d0 fc ff           CALL 0x00408380
0043b2d8  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0043b2dc  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0043b2df  80 bc 24 ec 00 00 00 01  CMP byte ptr [ESP + 0xec],0x1
0043b2e7  74 6f                    JZ 0x0043b358
0043b2e9  6a 01                    PUSH 0x1
0043b2eb  6a ff                    PUSH -0x1
0043b2ed  33 c0                    XOR EAX,EAX
0043b2ef  8b df                    MOV EBX,EDI
0043b2f1  e8 6a 31 ff ff           CALL 0x0042e460
0043b2f6  83 c4 08                 ADD ESP,0x8
0043b2f9  83 f8 12                 CMP EAX,0x12
0043b2fc  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043b300  74 66                    JZ 0x0043b368
0043b302  0f b6 8c 24 ec 00 00 00  MOVZX ECX,byte ptr [ESP + 0xec]
0043b30a  8b c7                    MOV EAX,EDI
0043b30c  e8 df 48 fe ff           CALL 0x0041fbf0
0043b311  85 c0                    TEST EAX,EAX
0043b313  0f 85 15 02 00 00        JNZ 0x0043b52e
0043b319  89 47 24                 MOV dword ptr [EDI + 0x24],EAX
0043b31c  33 c0                    XOR EAX,EAX
0043b31e  66 8b 47 1c              MOV AX,word ptr [EDI + 0x1c]
0043b322  80 cb ff                 OR BL,0xff
0043b325  25 ff fb 00 00           AND EAX,0xfbff
0043b32a  0d 00 08 00 00           OR EAX,0x800
0043b32f  66 89 47 1c              MOV word ptr [EDI + 0x1c],AX
0043b333  38 5e 01                 CMP byte ptr [ESI + 0x1],BL
0043b336  75 11                    JNZ 0x0043b349
0043b338  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043b33b  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043b33f  51                       PUSH ECX
0043b340  52                       PUSH EDX
0043b341  e8 ea cd fc ff           CALL 0x00408130
0043b346  83 c4 08                 ADD ESP,0x8
0043b349  88 5e 01                 MOV byte ptr [ESI + 0x1],BL
0043b34c  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
0043b34f  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0043b352  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
0043b355  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
0043b358  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043b35c  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043b35f  3b 50 48                 CMP EDX,dword ptr [EAX + 0x48]
0043b362  0f 8e 99 00 00 00        JLE 0x0043b401
0043b368  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043b36b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043b36f  68 60 5e 4b 00           PUSH 0x4b5e60
0043b374  83 c7 5c                 ADD EDI,0x5c
0043b377  e8 d4 27 fe ff           CALL 0x0041db50
0043b37c  c7 44 24 14 12 00 00 00  MOV dword ptr [ESP + 0x14],0x12
0043b384  83 c4 04                 ADD ESP,0x4
0043b387  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0043b38a  8b 56 5c                 MOV EDX,dword ptr [ESI + 0x5c]
0043b38d  8b 86 bc 00 00 00        MOV EAX,dword ptr [ESI + 0xbc]
0043b393  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043b397  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0043b39b  52                       PUSH EDX
0043b39c  50                       PUSH EAX
0043b39d  51                       PUSH ECX
0043b39e  68 90 8c 4b 00           PUSH 0x4b8c90
0043b3a3  57                       PUSH EDI
0043b3a4  89 7e 58                 MOV dword ptr [ESI + 0x58],EDI
0043b3a7  e8 04 d7 fd ff           CALL 0x00418ab0
0043b3ac  56                       PUSH ESI
0043b3ad  e8 6e 29 ff ff           CALL 0x0042dd20
0043b3b2  83 c4 18                 ADD ESP,0x18
0043b3b5  81 ff 0a 0c 00 00        CMP EDI,0xc0a
0043b3bb  75 08                    JNZ 0x0043b3c5
0043b3bd  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043b3c1  c6 42 1e 01              MOV byte ptr [EDX + 0x1e],0x1
0043b3c5  8a 84 24 f7 00 00 00     MOV AL,byte ptr [ESP + 0xf7]
0043b3cc  84 c0                    TEST AL,AL
0043b3ce  be 01 00 00 00           MOV ESI,0x1
0043b3d3  74 0e                    JZ 0x0043b3e3
0043b3d5  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043b3d9  6a 00                    PUSH 0x0
0043b3db  e8 70 56 fe ff           CALL 0x00420a50
0043b3e0  83 c4 04                 ADD ESP,0x4
0043b3e3  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043b3e6  05 80 00 00 00           ADD EAX,0x80
0043b3eb  50                       PUSH EAX
0043b3ec  e8 2f 11 fd ff           CALL 0x0040c520
0043b3f1  83 c4 04                 ADD ESP,0x4
0043b3f4  5f                       POP EDI
0043b3f5  8b c6                    MOV EAX,ESI
0043b3f7  5e                       POP ESI
0043b3f8  5b                       POP EBX
0043b3f9  8b e5                    MOV ESP,EBP
0043b3fb  5d                       POP EBP
0043b3fc  c3                       RET
0043b3fd  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0043b401  8a 84 24 ec 00 00 00     MOV AL,byte ptr [ESP + 0xec]
0043b408  66 c7 47 1c 02 0a        MOV word ptr [EDI + 0x1c],0xa02
0043b40e  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043b411  89 4f 14                 MOV dword ptr [EDI + 0x14],ECX
0043b414  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043b417  89 57 18                 MOV dword ptr [EDI + 0x18],EDX
0043b41a  88 47 1f                 MOV byte ptr [EDI + 0x1f],AL
0043b41d  e9 6a 46 00 00           JMP 0x0043fa8c
0043b422  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043b425  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043b428  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0043b42c  6a 00                    PUSH 0x0
0043b42e  52                       PUSH EDX
0043b42f  33 c0                    XOR EAX,EAX
0043b431  e8 2a 30 ff ff           CALL 0x0042e460
0043b436  8a 84 24 f4 00 00 00     MOV AL,byte ptr [ESP + 0xf4]
0043b43d  83 c4 08                 ADD ESP,0x8
0043b440  88 43 1f                 MOV byte ptr [EBX + 0x1f],AL
0043b443  e9 44 46 00 00           JMP 0x0043fa8c
0043b448  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043b44b  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043b44e  8b 42 3c                 MOV EAX,dword ptr [EDX + 0x3c]
0043b451  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0043b454  8d 74 c8 d8              LEA ESI,[EAX + ECX*0x8 + -0x28]
0043b458  8b ce                    MOV ECX,ESI
0043b45a  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0043b45e  e8 2d 1f fd ff           CALL 0x0040d390
0043b463  85 c0                    TEST EAX,EAX
0043b465  0f 85 fd fe ff ff        JNZ 0x0043b368
0043b46b  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0043b46f  68 00 08 00 00           PUSH 0x800
0043b474  56                       PUSH ESI
0043b475  e8 46 1f fd ff           CALL 0x0040d3c0
0043b47a  83 c4 08                 ADD ESP,0x8
0043b47d  e9 0a 46 00 00           JMP 0x0043fa8c
0043b482  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043b485  85 c0                    TEST EAX,EAX
0043b487  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043b48b  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043b48e  8d 14 89                 LEA EDX,[ECX + ECX*0x4]
0043b491  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043b495  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043b498  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043b49c  8d 1c d1                 LEA EBX,[ECX + EDX*0x8]
0043b49f  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043b4a2  89 74 24 34              MOV dword ptr [ESP + 0x34],ESI
0043b4a6  8d 34 d1                 LEA ESI,[ECX + EDX*0x8]
0043b4a9  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0043b4ad  74 34                    JZ 0x0043b4e3
0043b4af  90                       NOP
0043b4b0  48                       DEC EAX
0043b4b1  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043b4b5  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0043b4b8  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043b4bc  8b c6                    MOV EAX,ESI
0043b4be  c7 46 24 00 00 00 00     MOV dword ptr [ESI + 0x24],0x0
0043b4c5  e8 36 1f fd ff           CALL 0x0040d400
0043b4ca  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043b4ce  89 4b 24                 MOV dword ptr [EBX + 0x24],ECX
0043b4d1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043b4d5  83 c3 28                 ADD EBX,0x28
0043b4d8  83 c6 28                 ADD ESI,0x28
0043b4db  85 c0                    TEST EAX,EAX
0043b4dd  75 d1                    JNZ 0x0043b4b0
0043b4df  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0043b4e3  48                       DEC EAX
0043b4e4  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043b4e8  e9 9f 45 00 00           JMP 0x0043fa8c
0043b4ed  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043b4f0  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043b4f3  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043b4f6  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043b4fa  8d 1c d0                 LEA EBX,[EAX + EDX*0x8]
0043b4fd  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0043b500  8d 14 c8                 LEA EDX,[EAX + ECX*0x8]
0043b503  68 00 10 00 00           PUSH 0x1000
0043b508  52                       PUSH EDX
0043b509  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0043b50d  e8 ae 1e fd ff           CALL 0x0040d3c0
0043b512  83 c4 08                 ADD ESP,0x8
0043b515  f6 43 1d 10              TEST byte ptr [EBX + 0x1d],0x10
0043b519  0f 84 6d 45 00 00        JZ 0x0043fa8c
0043b51f  8b c3                    MOV EAX,EBX
0043b521  e8 8a e1 fd ff           CALL 0x004196b0
0043b526  85 c0                    TEST EAX,EAX
0043b528  0f 84 5e 45 00 00        JZ 0x0043fa8c
0043b52e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043b532  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043b535  68 64 5f 4b 00           PUSH 0x4b5f64
0043b53a  83 c7 5c                 ADD EDI,0x5c
0043b53d  c6 40 1e 01              MOV byte ptr [EAX + 0x1e],0x1
0043b541  e8 0a 26 fe ff           CALL 0x0041db50
0043b546  c7 44 24 14 07 00 00 00  MOV dword ptr [ESP + 0x14],0x7
0043b54e  e9 31 fe ff ff           JMP 0x0043b384
0043b553  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043b556  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043b559  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043b55c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043b560  8d 1c c8                 LEA EBX,[EAX + ECX*0x8]
0043b563  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043b566  8d 04 d0                 LEA EAX,[EAX + EDX*0x8]
0043b569  68 00 10 00 00           PUSH 0x1000
0043b56e  50                       PUSH EAX
0043b56f  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0043b573  e8 48 1e fd ff           CALL 0x0040d3c0
0043b578  83 c4 08                 ADD ESP,0x8
0043b57b  e9 0c 45 00 00           JMP 0x0043fa8c
0043b580  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0043b583  33 d2                    XOR EDX,EDX
0043b585  8b cb                    MOV ECX,EBX
0043b587  e8 84 49 fe ff           CALL 0x0041ff10
0043b58c  85 c0                    TEST EAX,EAX
0043b58e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043b592  0f 85 f4 44 00 00        JNZ 0x0043fa8c
0043b598  6a 01                    PUSH 0x1
0043b59a  53                       PUSH EBX
0043b59b  e8 f0 b0 fe ff           CALL 0x00426690
0043b5a0  83 c4 08                 ADD ESP,0x8
0043b5a3  85 c0                    TEST EAX,EAX
0043b5a5  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043b5a9  0f 85 dd 44 00 00        JNZ 0x0043fa8c
0043b5af  8b 4b 50                 MOV ECX,dword ptr [EBX + 0x50]
0043b5b2  83 c1 02                 ADD ECX,0x2
0043b5b5  83 c9 01                 OR ECX,0x1
0043b5b8  89 4b 50                 MOV dword ptr [EBX + 0x50],ECX
0043b5bb  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043b5be  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043b5c1  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043b5c5  8d 04 d0                 LEA EAX,[EAX + EDX*0x8]
0043b5c8  89 43 2c                 MOV dword ptr [EBX + 0x2c],EAX
0043b5cb  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043b5cf  33 c0                    XOR EAX,EAX
0043b5d1  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043b5d5  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0043b5d8  85 c9                    TEST ECX,ECX
0043b5da  7e 38                    JLE 0x0043b614
0043b5dc  8d 64 24 00              LEA ESP,[ESP]
0043b5e0  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043b5e4  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043b5e7  8d 34 ca                 LEA ESI,[EDX + ECX*0x8]
0043b5ea  e8 c1 96 fd ff           CALL 0x00414cb0
0043b5ef  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043b5f3  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043b5f7  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043b5fa  8d 0c c1                 LEA ECX,[ECX + EAX*0x8]
0043b5fd  e8 4e 2b fd ff           CALL 0x0040e150
0043b602  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043b606  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043b60a  40                       INC EAX
0043b60b  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043b60f  3b 42 08                 CMP EAX,dword ptr [EDX + 0x8]
0043b612  7c cc                    JL 0x0043b5e0
0043b614  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043b618  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
0043b61b  84 c9                    TEST CL,CL
0043b61d  0f 85 0b ff ff ff        JNZ 0x0043b52e
0043b623  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043b627  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043b62a  41                       INC ECX
0043b62b  89 4a 54                 MOV dword ptr [EDX + 0x54],ECX
0043b62e  be 64 00 00 00           MOV ESI,0x64
0043b633  e9 ab fd ff ff           JMP 0x0043b3e3
0043b638  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043b63b  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0043b63f  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043b642  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043b645  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0043b648  8d 0c cb                 LEA ECX,[EBX + ECX*0x8]
0043b64b  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043b64e  8d 3c d3                 LEA EDI,[EBX + EDX*0x8]
0043b651  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0043b654  8d 1c c3                 LEA EBX,[EBX + EAX*0x8]
0043b657  66 8b 41 1c              MOV AX,word ptr [ECX + 0x1c]
0043b65b  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0043b65f  8a 4f 1c                 MOV CL,byte ptr [EDI + 0x1c]
0043b662  0a c8                    OR CL,AL
0043b664  f6 c1 01                 TEST CL,0x1
0043b667  89 bc 24 f0 00 00 00     MOV dword ptr [ESP + 0xf0],EDI
0043b66e  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0043b672  74 0e                    JZ 0x0043b682
0043b674  53                       PUSH EBX
0043b675  e8 66 2d ff ff           CALL 0x0042e3e0
0043b67a  83 c4 04                 ADD ESP,0x4
0043b67d  e9 0a 44 00 00           JMP 0x0043fa8c
0043b682  f6 c4 40                 TEST AH,0x40
0043b685  74 11                    JZ 0x0043b698
0043b687  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043b68b  e8 c0 95 fd ff           CALL 0x00414c50
0043b690  85 c0                    TEST EAX,EAX
0043b692  0f 85 96 fe ff ff        JNZ 0x0043b52e
0043b698  f6 47 1d 40              TEST byte ptr [EDI + 0x1d],0x40
0043b69c  74 0f                    JZ 0x0043b6ad
0043b69e  8b f7                    MOV ESI,EDI
0043b6a0  e8 ab 95 fd ff           CALL 0x00414c50
0043b6a5  85 c0                    TEST EAX,EAX
0043b6a7  0f 85 81 fe ff ff        JNZ 0x0043b52e
0043b6ad  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043b6b1  f6 42 1c 12              TEST byte ptr [EDX + 0x1c],0x12
0043b6b5  75 1b                    JNZ 0x0043b6d2
0043b6b7  0f b6 84 24 ec 00 00 00  MOVZX EAX,byte ptr [ESP + 0xec]
0043b6bf  50                       PUSH EAX
0043b6c0  8b f2                    MOV ESI,EDX
0043b6c2  e8 49 45 fe ff           CALL 0x0041fc10
0043b6c7  83 c4 04                 ADD ESP,0x4
0043b6ca  85 c0                    TEST EAX,EAX
0043b6cc  0f 85 5c fe ff ff        JNZ 0x0043b52e
0043b6d2  f6 47 1c 12              TEST byte ptr [EDI + 0x1c],0x12
0043b6d6  75 1b                    JNZ 0x0043b6f3
0043b6d8  0f b6 8c 24 ec 00 00 00  MOVZX ECX,byte ptr [ESP + 0xec]
0043b6e0  51                       PUSH ECX
0043b6e1  8b f7                    MOV ESI,EDI
0043b6e3  e8 28 45 fe ff           CALL 0x0041fc10
0043b6e8  83 c4 04                 ADD ESP,0x4
0043b6eb  85 c0                    TEST EAX,EAX
0043b6ed  0f 85 3b fe ff ff        JNZ 0x0043b52e
0043b6f3  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043b6f7  8b 4a 18                 MOV ECX,dword ptr [EDX + 0x18]
0043b6fa  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
0043b6fd  03 c1                    ADD EAX,ECX
0043b6ff  99                       CDQ
0043b700  8b f0                    MOV ESI,EAX
0043b702  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043b706  8b ca                    MOV ECX,EDX
0043b708  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0043b70c  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043b710  8b 40 48                 MOV EAX,dword ptr [EAX + 0x48]
0043b713  99                       CDQ
0043b714  3b ca                    CMP ECX,EDX
0043b716  0f 8f 4c fc ff ff        JG 0x0043b368
0043b71c  7c 08                    JL 0x0043b726
0043b71e  3b f0                    CMP ESI,EAX
0043b720  0f 87 42 fc ff ff        JA 0x0043b368
0043b726  8b b4 24 f0 00 00 00     MOV ESI,dword ptr [ESP + 0xf0]
0043b72d  33 c9                    XOR ECX,ECX
0043b72f  66 8b 4b 1c              MOV CX,word ptr [EBX + 0x1c]
0043b733  33 c0                    XOR EAX,EAX
0043b735  53                       PUSH EBX
0043b736  81 e1 02 bf 00 00        AND ECX,0xbf02
0043b73c  83 c9 02                 OR ECX,0x2
0043b73f  3b de                    CMP EBX,ESI
0043b741  0f 94 c0                 SETZ AL
0043b744  66 89 4b 1c              MOV word ptr [EBX + 0x1c],CX
0043b748  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043b74c  83 c1 02                 ADD ECX,0x2
0043b74f  e8 2c 94 fd ff           CALL 0x00414b80
0043b754  83 c4 04                 ADD ESP,0x4
0043b757  85 c0                    TEST EAX,EAX
0043b759  0f 85 cf fd ff ff        JNZ 0x0043b52e
0043b75f  3b de                    CMP EBX,ESI
0043b761  8b d6                    MOV EDX,ESI
0043b763  74 17                    JZ 0x0043b77c
0043b765  8b 4a 18                 MOV ECX,dword ptr [EDX + 0x18]
0043b768  8b 72 14                 MOV ESI,dword ptr [EDX + 0x14]
0043b76b  8b 7b 14                 MOV EDI,dword ptr [EBX + 0x14]
0043b76e  8b c1                    MOV EAX,ECX
0043b770  c1 e9 02                 SHR ECX,0x2
0043b773  f3 a5                    MOVSD.REP ES:EDI,ESI
0043b775  8b c8                    MOV ECX,EAX
0043b777  83 e1 03                 AND ECX,0x3
0043b77a  f3 a4                    MOVSB.REP ES:EDI,ESI
0043b77c  8b 7a 18                 MOV EDI,dword ptr [EDX + 0x18]
0043b77f  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
0043b782  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043b786  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
0043b789  8b 70 14                 MOV ESI,dword ptr [EAX + 0x14]
0043b78c  03 fa                    ADD EDI,EDX
0043b78e  8b d1                    MOV EDX,ECX
0043b790  c1 e9 02                 SHR ECX,0x2
0043b793  f3 a5                    MOVSD.REP ES:EDI,ESI
0043b795  8b ca                    MOV ECX,EDX
0043b797  83 e1 03                 AND ECX,0x3
0043b79a  f3 a4                    MOVSB.REP ES:EDI,ESI
0043b79c  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043b7a0  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
0043b7a3  c6 04 01 00              MOV byte ptr [ECX + EAX*0x1],0x0
0043b7a7  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043b7ab  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
0043b7ae  c6 44 02 01 00           MOV byte ptr [EDX + EAX*0x1 + 0x1],0x0
0043b7b3  80 4b 1d 02              OR byte ptr [EBX + 0x1d],0x2
0043b7b7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043b7bb  8a 94 24 ec 00 00 00     MOV DL,byte ptr [ESP + 0xec]
0043b7c2  89 4b 18                 MOV dword ptr [EBX + 0x18],ECX
0043b7c5  88 53 1f                 MOV byte ptr [EBX + 0x1f],DL
0043b7c8  e9 bf 42 00 00           JMP 0x0043fa8c
0043b7cd  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043b7d0  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043b7d4  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043b7d7  8d 1c c1                 LEA EBX,[ECX + EAX*0x8]
0043b7da  8b fb                    MOV EDI,EBX
0043b7dc  e8 af 47 ff ff           CALL 0x0042ff90
0043b7e1  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043b7e4  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043b7e7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043b7eb  8d 3c d0                 LEA EDI,[EAX + EDX*0x8]
0043b7ee  e8 9d 47 ff ff           CALL 0x0042ff90
0043b7f3  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043b7f6  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043b7fa  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043b7fd  0f b7 47 1c              MOVZX EAX,word ptr [EDI + 0x1c]
0043b801  8d 14 ca                 LEA EDX,[EDX + ECX*0x8]
0043b804  0f b7 4b 1c              MOVZX ECX,word ptr [EBX + 0x1c]
0043b808  0b c1                    OR EAX,ECX
0043b80a  a8 01                    TEST AL,0x1
0043b80c  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0043b810  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043b814  0f 85 dd 01 00 00        JNZ 0x0043b9f7
0043b81a  8a 47 1c                 MOV AL,byte ptr [EDI + 0x1c]
0043b81d  22 43 1c                 AND AL,byte ptr [EBX + 0x1c]
0043b820  a8 04                    TEST AL,0x4
0043b822  0f 84 df 00 00 00        JZ 0x0043b907
0043b828  8b 0b                    MOV ECX,dword ptr [EBX]
0043b82a  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043b82e  8b 5b 04                 MOV EBX,dword ptr [EBX + 0x4]
0043b831  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
0043b835  8b 07                    MOV EAX,dword ptr [EDI]
0043b837  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0043b83b  8b 7f 04                 MOV EDI,dword ptr [EDI + 0x4]
0043b83e  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
0043b842  0f b6 36                 MOVZX ESI,byte ptr [ESI]
0043b845  83 c6 aa                 ADD ESI,-0x56
0043b848  83 fe 03                 CMP ESI,0x3
0043b84b  77 62                    JA 0x0043b8af
0043b84d  ff 24 b5 e4 fe 43 00     JMP dword ptr [ESI*0x4 + 0x43fee4]
0043b854  03 c1                    ADD EAX,ECX
0043b856  13 fb                    ADC EDI,EBX
0043b858  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
0043b85c  e9 81 00 00 00           JMP 0x0043b8e2
0043b861  2b c1                    SUB EAX,ECX
0043b863  1b fb                    SBB EDI,EBX
0043b865  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
0043b869  eb 77                    JMP 0x0043b8e2
0043b86b  53                       PUSH EBX
0043b86c  51                       PUSH ECX
0043b86d  57                       PUSH EDI
0043b86e  50                       PUSH EAX
0043b86f  e8 0c 56 06 00           CALL 0x004a0e80
0043b874  eb 64                    JMP 0x0043b8da
0043b876  8b f1                    MOV ESI,ECX
0043b878  0b f3                    OR ESI,EBX
0043b87a  0f 84 77 01 00 00        JZ 0x0043b9f7
0043b880  8b d1                    MOV EDX,ECX
0043b882  23 d3                    AND EDX,EBX
0043b884  83 fa ff                 CMP EDX,-0x1
0043b887  75 1b                    JNZ 0x0043b8a4
0043b889  85 c0                    TEST EAX,EAX
0043b88b  75 17                    JNZ 0x0043b8a4
0043b88d  81 ff 00 00 00 80        CMP EDI,0x80000000
0043b893  75 0f                    JNZ 0x0043b8a4
0043b895  b9 01 00 00 00           MOV ECX,0x1
0043b89a  33 db                    XOR EBX,EBX
0043b89c  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043b8a0  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
0043b8a4  53                       PUSH EBX
0043b8a5  51                       PUSH ECX
0043b8a6  57                       PUSH EDI
0043b8a7  50                       PUSH EAX
0043b8a8  e8 63 54 06 00           CALL 0x004a0d10
0043b8ad  eb 2b                    JMP 0x0043b8da
0043b8af  8b f1                    MOV ESI,ECX
0043b8b1  0b f3                    OR ESI,EBX
0043b8b3  0f 84 3e 01 00 00        JZ 0x0043b9f7
0043b8b9  8b d1                    MOV EDX,ECX
0043b8bb  23 d3                    AND EDX,EBX
0043b8bd  83 fa ff                 CMP EDX,-0x1
0043b8c0  75 0f                    JNZ 0x0043b8d1
0043b8c2  b9 01 00 00 00           MOV ECX,0x1
0043b8c7  33 db                    XOR EBX,EBX
0043b8c9  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043b8cd  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
0043b8d1  53                       PUSH EBX
0043b8d2  51                       PUSH ECX
0043b8d3  57                       PUSH EDI
0043b8d4  50                       PUSH EAX
0043b8d5  e8 e6 54 06 00           CALL 0x004a0dc0
0043b8da  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0043b8de  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043b8e2  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0043b8e6  33 c9                    XOR ECX,ECX
0043b8e8  66 8b 4a 1c              MOV CX,word ptr [EDX + 0x1c]
0043b8ec  89 02                    MOV dword ptr [EDX],EAX
0043b8ee  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043b8f2  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
0043b8f5  81 e1 04 bf 00 00        AND ECX,0xbf04
0043b8fb  83 c9 04                 OR ECX,0x4
0043b8fe  66 89 4a 1c              MOV word ptr [EDX + 0x1c],CX
0043b902  e9 85 41 00 00           JMP 0x0043fa8c
0043b907  8b c3                    MOV EAX,EBX
0043b909  e8 12 44 fe ff           CALL 0x0041fd20
0043b90e  dd 5c 24 40              FSTP double ptr [ESP + 0x40]
0043b912  8b c7                    MOV EAX,EDI
0043b914  e8 07 44 fe ff           CALL 0x0041fd20
0043b919  dd 5c 24 48              FSTP double ptr [ESP + 0x48]
0043b91d  0f b6 06                 MOVZX EAX,byte ptr [ESI]
0043b920  83 c0 aa                 ADD EAX,-0x56
0043b923  83 f8 03                 CMP EAX,0x3
0043b926  77 4f                    JA 0x0043b977
0043b928  ff 24 85 f4 fe 43 00     JMP dword ptr [EAX*0x4 + 0x43fef4]
0043b92f  dd 44 24 48              FLD double ptr [ESP + 0x48]
0043b933  dc 44 24 40              FADD double ptr [ESP + 0x40]
0043b937  e9 9d 00 00 00           JMP 0x0043b9d9
0043b93c  dd 44 24 48              FLD double ptr [ESP + 0x48]
0043b940  dc 64 24 40              FSUB double ptr [ESP + 0x40]
0043b944  e9 90 00 00 00           JMP 0x0043b9d9
0043b949  dd 44 24 48              FLD double ptr [ESP + 0x48]
0043b94d  dc 4c 24 40              FMUL double ptr [ESP + 0x40]
0043b951  e9 83 00 00 00           JMP 0x0043b9d9
0043b956  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0043b95c  dd 44 24 40              FLD double ptr [ESP + 0x40]
0043b960  da e9                    FUCOMPP
0043b962  df e0                    FNSTSW AX
0043b964  f6 c4 44                 TEST AH,0x44
0043b967  0f 8b 86 00 00 00        JNP 0x0043b9f3
0043b96d  dd 44 24 48              FLD double ptr [ESP + 0x48]
0043b971  dc 74 24 40              FDIV double ptr [ESP + 0x40]
0043b975  eb 62                    JMP 0x0043b9d9
0043b977  dd 44 24 40              FLD double ptr [ESP + 0x40]
0043b97b  e8 c0 4b 06 00           CALL 0x004a0540
0043b980  dd 44 24 48              FLD double ptr [ESP + 0x48]
0043b984  8b f0                    MOV ESI,EAX
0043b986  8b fa                    MOV EDI,EDX
0043b988  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
0043b98c  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
0043b990  e8 ab 4b 06 00           CALL 0x004a0540
0043b995  8b ce                    MOV ECX,ESI
0043b997  0b cf                    OR ECX,EDI
0043b999  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0043b99d  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0043b9a1  74 50                    JZ 0x0043b9f3
0043b9a3  8b ce                    MOV ECX,ESI
0043b9a5  23 cf                    AND ECX,EDI
0043b9a7  83 f9 ff                 CMP ECX,-0x1
0043b9aa  75 0f                    JNZ 0x0043b9bb
0043b9ac  be 01 00 00 00           MOV ESI,0x1
0043b9b1  33 ff                    XOR EDI,EDI
0043b9b3  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
0043b9b7  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
0043b9bb  57                       PUSH EDI
0043b9bc  56                       PUSH ESI
0043b9bd  52                       PUSH EDX
0043b9be  50                       PUSH EAX
0043b9bf  e8 fc 53 06 00           CALL 0x004a0dc0
0043b9c4  89 84 24 18 01 00 00     MOV dword ptr [ESP + 0x118],EAX
0043b9cb  89 94 24 1c 01 00 00     MOV dword ptr [ESP + 0x11c],EDX
0043b9d2  df ac 24 18 01 00 00     FILD qword ptr [ESP + 0x118]
0043b9d9  dd 5c 24 48              FSTP double ptr [ESP + 0x48]
0043b9dd  83 ec 08                 SUB ESP,0x8
0043b9e0  dd 44 24 50              FLD double ptr [ESP + 0x50]
0043b9e4  dd 1c 24                 FSTP double ptr [ESP]
0043b9e7  e8 54 c9 fc ff           CALL 0x00408340
0043b9ec  83 c4 08                 ADD ESP,0x8
0043b9ef  85 c0                    TEST EAX,EAX
0043b9f1  74 12                    JZ 0x0043ba05
0043b9f3  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043b9f7  52                       PUSH EDX
0043b9f8  e8 e3 29 ff ff           CALL 0x0042e3e0
0043b9fd  83 c4 04                 ADD ESP,0x4
0043ba00  e9 87 40 00 00           JMP 0x0043fa8c
0043ba05  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043ba09  dd 44 24 48              FLD double ptr [ESP + 0x48]
0043ba0d  33 d2                    XOR EDX,EDX
0043ba0f  dd 58 08                 FSTP double ptr [EAX + 0x8]
0043ba12  66 8b 50 1c              MOV DX,word ptr [EAX + 0x1c]
0043ba16  81 e2 08 bf 00 00        AND EDX,0xbf08
0043ba1c  83 ca 08                 OR EDX,0x8
0043ba1f  66 89 50 1c              MOV word ptr [EAX + 0x1c],DX
0043ba23  f6 44 24 28 08           TEST byte ptr [ESP + 0x28],0x8
0043ba28  0f 85 5e 40 00 00        JNZ 0x0043fa8c
0043ba2e  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0043ba32  e8 99 18 fd ff           CALL 0x0040d2d0
0043ba37  e9 50 40 00 00           JMP 0x0043fa8c
0043ba3c  0f b6 4e 03              MOVZX ECX,byte ptr [ESI + 0x3]
0043ba40  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043ba43  8b 50 24                 MOV EDX,dword ptr [EAX + 0x24]
0043ba46  89 54 24 70              MOV dword ptr [ESP + 0x70],EDX
0043ba4a  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043ba4e  89 4c 24 74              MOV dword ptr [ESP + 0x74],ECX
0043ba52  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043ba55  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043ba58  8d 04 c2                 LEA EAX,[EDX + EAX*0x8]
0043ba5b  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043ba5f  33 c0                    XOR EAX,EAX
0043ba61  85 c9                    TEST ECX,ECX
0043ba63  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043ba67  7e 37                    JLE 0x0043baa0
0043ba69  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0043ba70  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043ba74  8b 54 24 70              MOV EDX,dword ptr [ESP + 0x70]
0043ba78  89 0c 82                 MOV dword ptr [EDX + EAX*0x4],ECX
0043ba7b  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043ba7f  e8 cc 26 fd ff           CALL 0x0040e150
0043ba84  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043ba88  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043ba8c  8b 4c 24 74              MOV ECX,dword ptr [ESP + 0x74]
0043ba90  40                       INC EAX
0043ba91  83 c2 28                 ADD EDX,0x28
0043ba94  3b c1                    CMP EAX,ECX
0043ba96  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043ba9a  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043ba9e  7c d0                    JL 0x0043ba70
0043baa0  80 7e 01 fb              CMP byte ptr [ESI + 0x1],0xfb
0043baa4  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043baa7  75 0c                    JNZ 0x0043bab5
0043baa9  33 c9                    XOR ECX,ECX
0043baab  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043baaf  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0043bab3  eb 0c                    JMP 0x0043bac1
0043bab5  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043bab9  8b 08                    MOV ECX,dword ptr [EAX]
0043babb  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043babf  33 c9                    XOR ECX,ECX
0043bac1  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043bac4  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043bac7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043bacb  8d 3c d0                 LEA EDI,[EAX + EDX*0x8]
0043bace  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043bad2  8b df                    MOV EBX,EDI
0043bad4  8d 44 24 38              LEA EAX,[ESP + 0x38]
0043bad8  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0043badc  66 c7 44 24 54 01 00     MOV word ptr [ESP + 0x54],0x1
0043bae3  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
0043bae7  89 4c 24 58              MOV dword ptr [ESP + 0x58],ECX
0043baeb  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0043baef  e8 0c 19 fd ff           CALL 0x0040d400
0043baf4  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0043baf8  25 01 bf 00 00           AND EAX,0xbf01
0043bafd  83 c8 01                 OR EAX,0x1
0043bb00  66 89 44 24 54           MOV word ptr [ESP + 0x54],AX
0043bb05  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043bb09  c7 44 24 64 00 00 00 00  MOV dword ptr [ESP + 0x64],0x0
0043bb11  f6 40 03 08              TEST byte ptr [EAX + 0x3],0x8
0043bb15  74 07                    JZ 0x0043bb1e
0043bb17  8b 4e fc                 MOV ECX,dword ptr [ESI + -0x4]
0043bb1a  89 4c 24 68              MOV dword ptr [ESP + 0x68],ECX
0043bb1e  8b 54 24 70              MOV EDX,dword ptr [ESP + 0x70]
0043bb22  8b 4c 24 74              MOV ECX,dword ptr [ESP + 0x74]
0043bb26  52                       PUSH EDX
0043bb27  51                       PUSH ECX
0043bb28  8d 54 24 38              LEA EDX,[ESP + 0x38]
0043bb2c  52                       PUSH EDX
0043bb2d  ff 50 0c                 CALL dword ptr [EAX + 0xc]
0043bb30  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043bb34  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
0043bb37  83 c4 0c                 ADD ESP,0xc
0043bb3a  84 c9                    TEST CL,CL
0043bb3c  0f 85 0b 40 00 00        JNZ 0x0043fb4d
0043bb42  8b 5c 24 34              MOV EBX,dword ptr [ESP + 0x34]
0043bb46  85 db                    TEST EBX,EBX
0043bb48  74 17                    JZ 0x0043bb61
0043bb4a  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043bb4d  51                       PUSH ECX
0043bb4e  e8 2d 1d fd ff           CALL 0x0040d880
0043bb53  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043bb57  83 c4 04                 ADD ESP,0x4
0043bb5a  89 56 10                 MOV dword ptr [ESI + 0x10],EDX
0043bb5d  c6 46 01 f9              MOV byte ptr [ESI + 0x1],0xf9
0043bb61  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0043bb65  85 c0                    TEST EAX,EAX
0043bb67  74 2e                    JZ 0x0043bb97
0043bb69  8d 44 24 38              LEA EAX,[ESP + 0x38]
0043bb6d  50                       PUSH EAX
0043bb6e  e8 3d 44 fe ff           CALL 0x0041ffb0
0043bb73  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043bb76  50                       PUSH EAX
0043bb77  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043bb7b  68 ac 23 4b 00           PUSH 0x4b23ac
0043bb80  83 c7 5c                 ADD EDI,0x5c
0043bb83  e8 c8 1f fe ff           CALL 0x0041db50
0043bb88  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
0043bb8c  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0043bb90  83 c4 0c                 ADD ESP,0xc
0043bb93  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0043bb97  0f b6 8c 24 ec 00 00 00  MOVZX ECX,byte ptr [ESP + 0xec]
0043bb9f  8d 44 24 38              LEA EAX,[ESP + 0x38]
0043bba3  e8 48 40 fe ff           CALL 0x0041fbf0
0043bba8  8d 5c 24 38              LEA EBX,[ESP + 0x38]
0043bbac  8b c7                    MOV EAX,EDI
0043bbae  e8 4d 18 fd ff           CALL 0x0040d400
0043bbb3  8b cf                    MOV ECX,EDI
0043bbb5  e8 d6 17 fd ff           CALL 0x0040d390
0043bbba  85 c0                    TEST EAX,EAX
0043bbbc  0f 85 a6 f7 ff ff        JNZ 0x0043b368
0043bbc2  e9 c5 3e 00 00           JMP 0x0043fa8c
0043bbc7  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043bbcb  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043bbce  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043bbd1  8d 3c c2                 LEA EDI,[EDX + EAX*0x8]
0043bbd4  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043bbd7  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043bbda  8d 04 ca                 LEA EAX,[EDX + ECX*0x8]
0043bbdd  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0043bbe0  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0043bbe3  8d 1c ca                 LEA EBX,[EDX + ECX*0x8]
0043bbe6  8a 50 1c                 MOV DL,byte ptr [EAX + 0x1c]
0043bbe9  0a 57 1c                 OR DL,byte ptr [EDI + 0x1c]
0043bbec  f6 c2 01                 TEST DL,0x1
0043bbef  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0043bbf3  74 0e                    JZ 0x0043bc03
0043bbf5  53                       PUSH EBX
0043bbf6  e8 e5 27 ff ff           CALL 0x0042e3e0
0043bbfb  83 c4 04                 ADD ESP,0x4
0043bbfe  e9 89 3e 00 00           JMP 0x0043fa8c
0043bc03  e8 88 40 fe ff           CALL 0x0041fc90
0043bc08  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043bc0c  8b c7                    MOV EAX,EDI
0043bc0e  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043bc12  e8 79 40 fe ff           CALL 0x0041fc90
0043bc17  8b c8                    MOV ECX,EAX
0043bc19  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043bc1d  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0043bc21  0f b6 06                 MOVZX EAX,byte ptr [ESI]
0043bc24  83 e8 52                 SUB EAX,0x52
0043bc27  74 3a                    JZ 0x0043bc63
0043bc29  48                       DEC EAX
0043bc2a  74 29                    JZ 0x0043bc55
0043bc2c  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043bc30  48                       DEC EAX
0043bc31  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043bc35  74 0f                    JZ 0x0043bc46
0043bc37  e8 94 56 06 00           CALL 0x004a12d0
0043bc3c  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043bc40  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043bc44  eb 31                    JMP 0x0043bc77
0043bc46  e8 75 52 06 00           CALL 0x004a0ec0
0043bc4b  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043bc4f  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043bc53  eb 22                    JMP 0x0043bc77
0043bc55  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0043bc59  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043bc5d  0b f1                    OR ESI,ECX
0043bc5f  0b c2                    OR EAX,EDX
0043bc61  eb 0c                    JMP 0x0043bc6f
0043bc63  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0043bc67  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043bc6b  23 f1                    AND ESI,ECX
0043bc6d  23 c2                    AND EAX,EDX
0043bc6f  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0043bc73  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043bc77  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043bc7b  33 d2                    XOR EDX,EDX
0043bc7d  66 8b 53 1c              MOV DX,word ptr [EBX + 0x1c]
0043bc81  89 03                    MOV dword ptr [EBX],EAX
0043bc83  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043bc87  89 4b 04                 MOV dword ptr [EBX + 0x4],ECX
0043bc8a  81 e2 04 bf 00 00        AND EDX,0xbf04
0043bc90  83 ca 04                 OR EDX,0x4
0043bc93  66 89 53 1c              MOV word ptr [EBX + 0x1c],DX
0043bc97  e9 f0 3d 00 00           JMP 0x0043fa8c
0043bc9c  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043bc9f  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043bca3  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0043bca6  8d 34 c1                 LEA ESI,[ECX + EAX*0x8]
0043bca9  e8 f2 40 fe ff           CALL 0x0041fda0
0043bcae  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043bcb2  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0043bcb5  8b 0e                    MOV ECX,dword ptr [ESI]
0043bcb7  99                       CDQ
0043bcb8  03 c8                    ADD ECX,EAX
0043bcba  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043bcbd  13 c2                    ADC EAX,EDX
0043bcbf  89 0e                    MOV dword ptr [ESI],ECX
0043bcc1  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0043bcc4  e9 c3 3d 00 00           JMP 0x0043fa8c
0043bcc9  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043bccc  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043bcd0  8b 94 24 ec 00 00 00     MOV EDX,dword ptr [ESP + 0xec]
0043bcd7  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043bcda  8d 1c c1                 LEA EBX,[ECX + EAX*0x8]
0043bcdd  52                       PUSH EDX
0043bcde  b0 63                    MOV AL,0x63
0043bce0  8b cb                    MOV ECX,EBX
0043bce2  e8 89 43 ff ff           CALL 0x00430070
0043bce7  66 8b 43 1c              MOV AX,word ptr [EBX + 0x1c]
0043bceb  83 c4 04                 ADD ESP,0x4
0043bcee  a8 04                    TEST AL,0x4
0043bcf0  75 15                    JNZ 0x0043bd07
0043bcf2  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043bcf5  85 f6                    TEST ESI,ESI
0043bcf7  0f 84 62 3e 00 00        JZ 0x0043fb5f
0043bcfd  4e                       DEC ESI
0043bcfe  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043bd02  e9 85 3d 00 00           JMP 0x0043fa8c
0043bd07  25 04 bf 00 00           AND EAX,0xbf04
0043bd0c  83 c8 04                 OR EAX,0x4
0043bd0f  66 89 43 1c              MOV word ptr [EBX + 0x1c],AX
0043bd13  e9 74 3d 00 00           JMP 0x0043fa8c
0043bd18  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043bd1b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043bd1f  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0043bd22  8d 34 c1                 LEA ESI,[ECX + EAX*0x8]
0043bd25  f6 46 1c 04              TEST byte ptr [ESI + 0x1c],0x4
0043bd29  0f 84 5d 3d 00 00        JZ 0x0043fa8c
0043bd2f  e8 9c 40 fe ff           CALL 0x0041fdd0
0043bd34  e9 53 3d 00 00           JMP 0x0043fa8c
0043bd39  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043bd3c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043bd40  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043bd43  8d 34 d0                 LEA ESI,[EAX + EDX*0x8]
0043bd46  33 c0                    XOR EAX,EAX
0043bd48  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
0043bd4c  a8 01                    TEST AL,0x1
0043bd4e  0f 85 38 3d 00 00        JNZ 0x0043fa8c
0043bd54  8b 94 24 ec 00 00 00     MOV EDX,dword ptr [ESP + 0xec]
0043bd5b  33 c9                    XOR ECX,ECX
0043bd5d  8a c8                    MOV CL,AL
0043bd5f  c0 e9 03                 SHR CL,0x3
0043bd62  52                       PUSH EDX
0043bd63  83 e1 02                 AND ECX,0x2
0043bd66  0b c8                    OR ECX,EAX
0043bd68  66 89 4e 1c              MOV word ptr [ESI + 0x1c],CX
0043bd6c  b0 61                    MOV AL,0x61
0043bd6e  8b ce                    MOV ECX,ESI
0043bd70  e8 fb 42 ff ff           CALL 0x00430070
0043bd75  83 c4 04                 ADD ESP,0x4
0043bd78  f6 46 1d 40              TEST byte ptr [ESI + 0x1d],0x40
0043bd7c  74 14                    JZ 0x0043bd92
0043bd7e  e8 cd 8e fd ff           CALL 0x00414c50
0043bd83  66 81 66 1c e3 bf        AND word ptr [ESI + 0x1c],0xbfe3
0043bd89  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043bd8d  e9 fa 3c 00 00           JMP 0x0043fa8c
0043bd92  66 81 66 1c e3 bf        AND word ptr [ESI + 0x1c],0xbfe3
0043bd98  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0043bda0  e9 e7 3c 00 00           JMP 0x0043fa8c
0043bda5  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043bda8  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043bdac  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0043bdaf  8d 34 c1                 LEA ESI,[ECX + EAX*0x8]
0043bdb2  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
0043bdb6  a8 01                    TEST AL,0x1
0043bdb8  0f 85 ce 3c 00 00        JNZ 0x0043fa8c
0043bdbe  a8 10                    TEST AL,0x10
0043bdc0  75 2b                    JNZ 0x0043bded
0043bdc2  8b 94 24 ec 00 00 00     MOV EDX,dword ptr [ESP + 0xec]
0043bdc9  52                       PUSH EDX
0043bdca  b0 61                    MOV AL,0x61
0043bdcc  8b ce                    MOV ECX,ESI
0043bdce  e8 9d 42 ff ff           CALL 0x00430070
0043bdd3  33 c0                    XOR EAX,EAX
0043bdd5  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
0043bdd9  83 c4 04                 ADD ESP,0x4
0043bddc  25 10 bf 00 00           AND EAX,0xbf10
0043bde1  83 c8 10                 OR EAX,0x10
0043bde4  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0043bde8  e9 9f 3c 00 00           JMP 0x0043fa8c
0043bded  25 10 ff 00 00           AND EAX,0xff10
0043bdf2  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0043bdf6  e9 91 3c 00 00           JMP 0x0043fa8c
0043bdfb  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043bdfe  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043be02  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0043be05  8d 04 ca                 LEA EAX,[EDX + ECX*0x8]
0043be08  f6 40 1c 0d              TEST byte ptr [EAX + 0x1c],0xd
0043be0c  0f 85 7a 3c 00 00        JNZ 0x0043fa8c
0043be12  e8 d9 3f fe ff           CALL 0x0041fdf0
0043be17  e9 70 3c 00 00           JMP 0x0043fa8c
0043be1c  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043be1f  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043be23  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0043be26  8d 34 c1                 LEA ESI,[ECX + EAX*0x8]
0043be29  f6 46 1c 01              TEST byte ptr [ESI + 0x1c],0x1
0043be2d  0f 85 59 3c 00 00        JNZ 0x0043fa8c
0043be33  e8 68 3f fe ff           CALL 0x0041fda0
0043be38  e9 4f 3c 00 00           JMP 0x0043fa8c
0043be3d  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043be40  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043be44  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043be47  8d 34 d0                 LEA ESI,[EAX + EDX*0x8]
0043be4a  f6 46 1c 01              TEST byte ptr [ESI + 0x1c],0x1
0043be4e  0f 85 38 3c 00 00        JNZ 0x0043fa8c
0043be54  e8 77 3f fe ff           CALL 0x0041fdd0
0043be59  e9 2e 3c 00 00           JMP 0x0043fa8c
0043be5e  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043be61  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0043be65  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043be68  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043be6b  8d 3c cb                 LEA EDI,[EBX + ECX*0x8]
0043be6e  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043be71  66 8b 47 1c              MOV AX,word ptr [EDI + 0x1c]
0043be75  8d 1c d3                 LEA EBX,[EBX + EDX*0x8]
0043be78  66 89 44 24 2e           MOV word ptr [ESP + 0x2e],AX
0043be7d  66 8b 4b 1c              MOV CX,word ptr [EBX + 0x1c]
0043be81  66 89 4c 24 30           MOV word ptr [ESP + 0x30],CX
0043be86  66 8b 43 1c              MOV AX,word ptr [EBX + 0x1c]
0043be8a  66 8b 4f 1c              MOV CX,word ptr [EDI + 0x1c]
0043be8e  8a d0                    MOV DL,AL
0043be90  0a d1                    OR DL,CL
0043be92  f6 c2 01                 TEST DL,0x1
0043be95  74 59                    JZ 0x0043bef0
0043be97  8a 56 03                 MOV DL,byte ptr [ESI + 0x3]
0043be9a  84 d2                    TEST DL,DL
0043be9c  79 0e                    JNS 0x0043beac
0043be9e  22 c1                    AND AL,CL
0043bea0  24 01                    AND AL,0x1
0043bea2  f6 d8                    NEG AL
0043bea4  1b c0                    SBB EAX,EAX
0043bea6  40                       INC EAX
0043bea7  e9 b1 00 00 00           JMP 0x0043bf5d
0043beac  f6 c2 10                 TEST DL,0x10
0043beaf  74 29                    JZ 0x0043beda
0043beb1  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043beb4  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043beb8  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0043bebb  8d 04 c1                 LEA EAX,[ECX + EAX*0x8]
0043bebe  33 d2                    XOR EDX,EDX
0043bec0  66 8b 50 1c              MOV DX,word ptr [EAX + 0x1c]
0043bec4  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0043bec8  81 e2 01 bf 00 00        AND EDX,0xbf01
0043bece  83 ca 01                 OR EDX,0x1
0043bed1  66 89 50 1c              MOV word ptr [EAX + 0x1c],DX
0043bed5  e9 b2 3b 00 00           JMP 0x0043fa8c
0043beda  f6 c2 08                 TEST DL,0x8
0043bedd  0f 84 a9 3b 00 00        JZ 0x0043fa8c
0043bee3  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043bee6  4e                       DEC ESI
0043bee7  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043beeb  e9 9c 3b 00 00           JMP 0x0043fa8c
0043bef0  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
0043bef3  24 67                    AND AL,0x67
0043bef5  88 44 24 2c              MOV byte ptr [ESP + 0x2c],AL
0043bef9  74 34                    JZ 0x0043bf2f
0043befb  8b 8c 24 ec 00 00 00     MOV ECX,dword ptr [ESP + 0xec]
0043bf02  51                       PUSH ECX
0043bf03  8b cf                    MOV ECX,EDI
0043bf05  e8 66 41 ff ff           CALL 0x00430070
0043bf0a  8b 94 24 f0 00 00 00     MOV EDX,dword ptr [ESP + 0xf0]
0043bf11  8a 44 24 30              MOV AL,byte ptr [ESP + 0x30]
0043bf15  52                       PUSH EDX
0043bf16  8b cb                    MOV ECX,EBX
0043bf18  e8 53 41 ff ff           CALL 0x00430070
0043bf1d  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043bf21  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
0043bf24  83 c4 08                 ADD ESP,0x8
0043bf27  84 c9                    TEST CL,CL
0043bf29  0f 85 ff f5 ff ff        JNZ 0x0043b52e
0043bf2f  f6 47 1d 40              TEST byte ptr [EDI + 0x1d],0x40
0043bf33  74 0b                    JZ 0x0043bf40
0043bf35  8b f7                    MOV ESI,EDI
0043bf37  e8 14 8d fd ff           CALL 0x00414c50
0043bf3c  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043bf40  f6 43 1d 40              TEST byte ptr [EBX + 0x1d],0x40
0043bf44  74 0b                    JZ 0x0043bf51
0043bf46  8b f3                    MOV ESI,EBX
0043bf48  e8 03 8d fd ff           CALL 0x00414c50
0043bf4d  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043bf51  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043bf54  8b cf                    MOV ECX,EDI
0043bf56  8b d3                    MOV EDX,EBX
0043bf58  e8 13 7d fe ff           CALL 0x00423c70
0043bf5d  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043bf61  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
0043bf64  83 c1 b5                 ADD ECX,-0x4b
0043bf67  83 f9 04                 CMP ECX,0x4
0043bf6a  77 3a                    JA 0x0043bfa6
0043bf6c  ff 24 8d 04 ff 43 00     JMP dword ptr [ECX*0x4 + 0x43ff04]
0043bf73  33 c9                    XOR ECX,ECX
0043bf75  85 c0                    TEST EAX,EAX
0043bf77  0f 94 c1                 SETZ CL
0043bf7a  8b c1                    MOV EAX,ECX
0043bf7c  eb 31                    JMP 0x0043bfaf
0043bf7e  33 d2                    XOR EDX,EDX
0043bf80  85 c0                    TEST EAX,EAX
0043bf82  0f 95 c2                 SETNZ DL
0043bf85  eb 26                    JMP 0x0043bfad
0043bf87  33 c9                    XOR ECX,ECX
0043bf89  85 c0                    TEST EAX,EAX
0043bf8b  0f 9c c1                 SETL CL
0043bf8e  8b c1                    MOV EAX,ECX
0043bf90  eb 1d                    JMP 0x0043bfaf
0043bf92  33 d2                    XOR EDX,EDX
0043bf94  85 c0                    TEST EAX,EAX
0043bf96  0f 9e c2                 SETLE DL
0043bf99  eb 12                    JMP 0x0043bfad
0043bf9b  33 c9                    XOR ECX,ECX
0043bf9d  85 c0                    TEST EAX,EAX
0043bf9f  0f 9f c1                 SETG CL
0043bfa2  8b c1                    MOV EAX,ECX
0043bfa4  eb 09                    JMP 0x0043bfaf
0043bfa6  33 d2                    XOR EDX,EDX
0043bfa8  85 c0                    TEST EAX,EAX
0043bfaa  0f 9d c2                 SETGE DL
0043bfad  8b c2                    MOV EAX,EDX
0043bfaf  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043bfb3  f6 46 03 10              TEST byte ptr [ESI + 0x3],0x10
0043bfb7  74 41                    JZ 0x0043bffa
0043bfb9  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043bfbc  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043bfc0  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0043bfc3  8d 0c c1                 LEA ECX,[ECX + EAX*0x8]
0043bfc6  33 d2                    XOR EDX,EDX
0043bfc8  66 8b 51 1c              MOV DX,word ptr [ECX + 0x1c]
0043bfcc  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0043bfd0  81 e2 04 bf 00 00        AND EDX,0xbf04
0043bfd6  83 ca 04                 OR EDX,0x4
0043bfd9  66 89 51 1c              MOV word ptr [ECX + 0x1c],DX
0043bfdd  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043bfe1  99                       CDQ
0043bfe2  89 01                    MOV dword ptr [ECX],EAX
0043bfe4  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0043bfe7  8a 44 24 2e              MOV AL,byte ptr [ESP + 0x2e]
0043bfeb  88 47 1c                 MOV byte ptr [EDI + 0x1c],AL
0043bfee  8a 4c 24 30              MOV CL,byte ptr [ESP + 0x30]
0043bff2  88 4b 1c                 MOV byte ptr [EBX + 0x1c],CL
0043bff5  e9 92 3a 00 00           JMP 0x0043fa8c
0043bffa  85 c0                    TEST EAX,EAX
0043bffc  74 08                    JZ 0x0043c006
0043bffe  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043c001  4e                       DEC ESI
0043c002  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043c006  8a 44 24 2e              MOV AL,byte ptr [ESP + 0x2e]
0043c00a  88 47 1c                 MOV byte ptr [EDI + 0x1c],AL
0043c00d  8a 4c 24 30              MOV CL,byte ptr [ESP + 0x30]
0043c011  88 4b 1c                 MOV byte ptr [EBX + 0x1c],CL
0043c014  e9 73 3a 00 00           JMP 0x0043fa8c
0043c019  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043c01c  89 94 24 04 01 00 00     MOV dword ptr [ESP + 0x104],EDX
0043c023  e9 64 3a 00 00           JMP 0x0043fa8c
0043c028  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043c02b  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043c02f  8b 5e 10                 MOV EBX,dword ptr [ESI + 0x10]
0043c032  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
0043c036  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043c039  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043c03d  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0043c040  33 c9                    XOR ECX,ECX
0043c042  85 c0                    TEST EAX,EAX
0043c044  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0043c048  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043c04c  0f 8e 94 00 00 00        JLE 0x0043c0e6
0043c052  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0043c056  8b bc 24 04 01 00 00     MOV EDI,dword ptr [ESP + 0x104]
0043c05d  eb 04                    JMP 0x0043c063
0043c05f  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0043c063  85 ff                    TEST EDI,EDI
0043c065  74 05                    JZ 0x0043c06c
0043c067  8b 14 8f                 MOV EDX,dword ptr [EDI + ECX*0x4]
0043c06a  eb 02                    JMP 0x0043c06e
0043c06c  8b d1                    MOV EDX,ECX
0043c06e  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0043c072  8b 44 8b 0c              MOV EAX,dword ptr [EBX + ECX*0x4 + 0xc]
0043c076  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0043c07a  8b 5b 08                 MOV EBX,dword ptr [EBX + 0x8]
0043c07d  0f b6 0c 0b              MOVZX ECX,byte ptr [EBX + ECX*0x1]
0043c081  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0043c085  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0043c089  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043c08d  03 ca                    ADD ECX,EDX
0043c08f  03 d3                    ADD EDX,EBX
0043c091  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0043c094  8d 14 92                 LEA EDX,[EDX + EDX*0x4]
0043c097  8d 0c ce                 LEA ECX,[ESI + ECX*0x8]
0043c09a  8d 14 d6                 LEA EDX,[ESI + EDX*0x8]
0043c09d  e8 ce 7b fe ff           CALL 0x00423c70
0043c0a2  85 c0                    TEST EAX,EAX
0043c0a4  89 84 24 fc 00 00 00     MOV dword ptr [ESP + 0xfc],EAX
0043c0ab  75 21                    JNZ 0x0043c0ce
0043c0ad  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043c0b1  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043c0b5  41                       INC ECX
0043c0b6  3b c8                    CMP ECX,EAX
0043c0b8  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043c0bc  7c a1                    JL 0x0043c05f
0043c0be  c7 84 24 04 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x104],0x0
0043c0c9  e9 be 39 00 00           JMP 0x0043fa8c
0043c0ce  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0043c0d2  85 c0                    TEST EAX,EAX
0043c0d4  74 10                    JZ 0x0043c0e6
0043c0d6  8b 84 24 fc 00 00 00     MOV EAX,dword ptr [ESP + 0xfc]
0043c0dd  f7 d8                    NEG EAX
0043c0df  89 84 24 fc 00 00 00     MOV dword ptr [ESP + 0xfc],EAX
0043c0e6  c7 84 24 04 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x104],0x0
0043c0f1  e9 96 39 00 00           JMP 0x0043fa8c
0043c0f6  8b 84 24 fc 00 00 00     MOV EAX,dword ptr [ESP + 0xfc]
0043c0fd  85 c0                    TEST EAX,EAX
0043c0ff  7d 0d                    JGE 0x0043c10e
0043c101  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043c104  4e                       DEC ESI
0043c105  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043c109  e9 7e 39 00 00           JMP 0x0043fa8c
0043c10e  75 0d                    JNZ 0x0043c11d
0043c110  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043c113  4e                       DEC ESI
0043c114  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043c118  e9 6f 39 00 00           JMP 0x0043fa8c
0043c11d  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0043c120  4e                       DEC ESI
0043c121  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043c125  e9 62 39 00 00           JMP 0x0043fa8c
0043c12a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043c12d  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0043c131  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043c134  8d 04 cf                 LEA EAX,[EDI + ECX*0x8]
0043c137  8a 48 1c                 MOV CL,byte ptr [EAX + 0x1c]
0043c13a  bb 01 00 00 00           MOV EBX,0x1
0043c13f  84 cb                    TEST BL,CL
0043c141  74 07                    JZ 0x0043c14a
0043c143  b9 02 00 00 00           MOV ECX,0x2
0043c148  eb 0f                    JMP 0x0043c159
0043c14a  e8 41 3b fe ff           CALL 0x0041fc90
0043c14f  0b c2                    OR EAX,EDX
0043c151  74 04                    JZ 0x0043c157
0043c153  8b cb                    MOV ECX,EBX
0043c155  eb 02                    JMP 0x0043c159
0043c157  33 c9                    XOR ECX,ECX
0043c159  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043c15d  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043c160  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043c163  8d 04 d7                 LEA EAX,[EDI + EDX*0x8]
0043c166  84 58 1c                 TEST byte ptr [EAX + 0x1c],BL
0043c169  74 07                    JZ 0x0043c172
0043c16b  b8 02 00 00 00           MOV EAX,0x2
0043c170  eb 13                    JMP 0x0043c185
0043c172  e8 19 3b fe ff           CALL 0x0041fc90
0043c177  0b c2                    OR EAX,EDX
0043c179  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043c17d  74 04                    JZ 0x0043c183
0043c17f  8b c3                    MOV EAX,EBX
0043c181  eb 02                    JMP 0x0043c185
0043c183  33 c0                    XOR EAX,EAX
0043c185  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043c189  80 3e 45                 CMP byte ptr [ESI],0x45
0043c18c  75 0d                    JNZ 0x0043c19b
0043c18e  8d 04 48                 LEA EAX,[EAX + ECX*0x2]
0043c191  0f b6 84 01 50 30 4b 00  MOVZX EAX,byte ptr [ECX + EAX*0x1 + 0x4b3050]
0043c199  eb 0b                    JMP 0x0043c1a6
0043c19b  8d 14 48                 LEA EDX,[EAX + ECX*0x2]
0043c19e  0f b6 84 11 5c 30 4b 00  MOVZX EAX,byte ptr [ECX + EDX*0x1 + 0x4b305c]
0043c1a6  83 f8 02                 CMP EAX,0x2
0043c1a9  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043c1ad  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0043c1b0  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0043c1b3  8d 0c cf                 LEA ECX,[EDI + ECX*0x8]
0043c1b6  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0043c1ba  75 17                    JNZ 0x0043c1d3
0043c1bc  33 d2                    XOR EDX,EDX
0043c1be  66 8b 51 1c              MOV DX,word ptr [ECX + 0x1c]
0043c1c2  81 e2 01 bf 00 00        AND EDX,0xbf01
0043c1c8  0b d3                    OR EDX,EBX
0043c1ca  66 89 51 1c              MOV word ptr [ECX + 0x1c],DX
0043c1ce  e9 b9 38 00 00           JMP 0x0043fa8c
0043c1d3  99                       CDQ
0043c1d4  89 01                    MOV dword ptr [ECX],EAX
0043c1d6  33 c0                    XOR EAX,EAX
0043c1d8  66 8b 41 1c              MOV AX,word ptr [ECX + 0x1c]
0043c1dc  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0043c1df  25 04 bf 00 00           AND EAX,0xbf04
0043c1e4  83 c8 04                 OR EAX,0x4
0043c1e7  66 89 41 1c              MOV word ptr [ECX + 0x1c],AX
0043c1eb  e9 9c 38 00 00           JMP 0x0043fa8c
0043c1f0  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043c1f3  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043c1f7  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043c1fa  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043c1fd  8d 04 d1                 LEA EAX,[ECX + EDX*0x8]
0043c200  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043c203  8d 34 d1                 LEA ESI,[ECX + EDX*0x8]
0043c206  f6 40 1c 01              TEST byte ptr [EAX + 0x1c],0x1
0043c20a  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0043c20e  74 0e                    JZ 0x0043c21e
0043c210  56                       PUSH ESI
0043c211  e8 ca 21 ff ff           CALL 0x0042e3e0
0043c216  83 c4 04                 ADD ESP,0x4
0043c219  e9 6e 38 00 00           JMP 0x0043fa8c
0043c21e  e8 6d 3a fe ff           CALL 0x0041fc90
0043c223  0b c2                    OR EAX,EDX
0043c225  75 15                    JNZ 0x0043c23c
0043c227  b8 01 00 00 00           MOV EAX,0x1
0043c22c  99                       CDQ
0043c22d  52                       PUSH EDX
0043c22e  50                       PUSH EAX
0043c22f  e8 2c 11 fd ff           CALL 0x0040d360
0043c234  83 c4 08                 ADD ESP,0x8
0043c237  e9 50 38 00 00           JMP 0x0043fa8c
0043c23c  33 c0                    XOR EAX,EAX
0043c23e  99                       CDQ
0043c23f  52                       PUSH EDX
0043c240  50                       PUSH EAX
0043c241  e8 1a 11 fd ff           CALL 0x0040d360
0043c246  83 c4 08                 ADD ESP,0x8
0043c249  e9 3e 38 00 00           JMP 0x0043fa8c
0043c24e  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043c251  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043c255  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043c258  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043c25b  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043c25e  8d 04 c1                 LEA EAX,[ECX + EAX*0x8]
0043c261  8d 34 d1                 LEA ESI,[ECX + EDX*0x8]
0043c264  f6 40 1c 01              TEST byte ptr [EAX + 0x1c],0x1
0043c268  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0043c26c  74 0e                    JZ 0x0043c27c
0043c26e  56                       PUSH ESI
0043c26f  e8 6c 21 ff ff           CALL 0x0042e3e0
0043c274  83 c4 04                 ADD ESP,0x4
0043c277  e9 10 38 00 00           JMP 0x0043fa8c
0043c27c  e8 0f 3a fe ff           CALL 0x0041fc90
0043c281  f7 d2                    NOT EDX
0043c283  f7 d0                    NOT EAX
0043c285  52                       PUSH EDX
0043c286  50                       PUSH EAX
0043c287  e8 d4 10 fd ff           CALL 0x0040d360
0043c28c  83 c4 08                 ADD ESP,0x8
0043c28f  e9 f8 37 00 00           JMP 0x0043fa8c
0043c294  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043c297  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043c29b  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043c29e  8d 04 c1                 LEA EAX,[ECX + EAX*0x8]
0043c2a1  f6 40 1c 01              TEST byte ptr [EAX + 0x1c],0x1
0043c2a5  74 05                    JZ 0x0043c2ac
0043c2a7  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043c2aa  eb 2f                    JMP 0x0043c2db
0043c2ac  e8 6f 3a fe ff           CALL 0x0041fd20
0043c2b1  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0043c2b7  da e9                    FUCOMPP
0043c2b9  df e0                    FNSTSW AX
0043c2bb  f6 c4 44                 TEST AH,0x44
0043c2be  7b 07                    JNP 0x0043c2c7
0043c2c0  b8 01 00 00 00           MOV EAX,0x1
0043c2c5  eb 02                    JMP 0x0043c2c9
0043c2c7  33 c0                    XOR EAX,EAX
0043c2c9  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043c2cd  80 3e 1b                 CMP byte ptr [ESI],0x1b
0043c2d0  75 0d                    JNZ 0x0043c2df
0043c2d2  33 d2                    XOR EDX,EDX
0043c2d4  85 c0                    TEST EAX,EAX
0043c2d6  0f 94 c2                 SETZ DL
0043c2d9  8b c2                    MOV EAX,EDX
0043c2db  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043c2df  85 c0                    TEST EAX,EAX
0043c2e1  0f 84 a5 37 00 00        JZ 0x0043fa8c
0043c2e7  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043c2ea  4e                       DEC ESI
0043c2eb  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043c2ef  e9 98 37 00 00           JMP 0x0043fa8c
0043c2f4  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043c2f7  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043c2fb  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043c2fe  f6 44 c1 1c 01           TEST byte ptr [ECX + EAX*0x8 + 0x1c],0x1
0043c303  0f 84 83 37 00 00        JZ 0x0043fa8c
0043c309  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043c30c  4e                       DEC ESI
0043c30d  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043c311  e9 76 37 00 00           JMP 0x0043fa8c
0043c316  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043c319  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043c31c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043c320  f6 44 d0 1c 01           TEST byte ptr [EAX + EDX*0x8 + 0x1c],0x1
0043c325  0f 85 61 37 00 00        JNZ 0x0043fa8c
0043c32b  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043c32e  4e                       DEC ESI
0043c32f  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043c333  e9 54 37 00 00           JMP 0x0043fa8c
0043c338  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043c33b  33 c0                    XOR EAX,EAX
0043c33d  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
0043c341  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0043c344  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
0043c348  89 44 24 6c              MOV dword ptr [ESP + 0x6c],EAX
0043c34c  89 44 24 70              MOV dword ptr [ESP + 0x70],EAX
0043c350  89 44 24 74              MOV dword ptr [ESP + 0x74],EAX
0043c354  89 44 24 78              MOV dword ptr [ESP + 0x78],EAX
0043c358  89 44 24 7c              MOV dword ptr [ESP + 0x7c],EAX
0043c35c  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
0043c363  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043c366  89 84 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EAX
0043c36d  89 84 24 88 00 00 00     MOV dword ptr [ESP + 0x88],EAX
0043c374  89 84 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],EAX
0043c37b  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0043c37f  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043c383  33 db                    XOR EBX,EBX
0043c385  89 5c 24 40              MOV dword ptr [ESP + 0x40],EBX
0043c389  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043c38c  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043c38f  8d 04 ca                 LEA EAX,[EDX + ECX*0x8]
0043c392  33 c9                    XOR ECX,ECX
0043c394  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
0043c398  66 8b 48 1c              MOV CX,word ptr [EAX + 0x1c]
0043c39c  81 e1 01 bf 00 00        AND ECX,0xbf01
0043c3a2  83 c9 01                 OR ECX,0x1
0043c3a5  66 89 48 1c              MOV word ptr [EAX + 0x1c],CX
0043c3a9  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043c3ad  8b 47 34                 MOV EAX,dword ptr [EDI + 0x34]
0043c3b0  89 5c 24 44              MOV dword ptr [ESP + 0x44],EBX
0043c3b4  8b 04 88                 MOV EAX,dword ptr [EAX + ECX*0x4]
0043c3b7  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0043c3bb  8b 08                    MOV ECX,dword ptr [EAX]
0043c3bd  3b cb                    CMP ECX,EBX
0043c3bf  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
0043c3c3  74 7b                    JZ 0x0043c440
0043c3c5  8b f8                    MOV EDI,EAX
0043c3c7  e8 e4 1b ff ff           CALL 0x0042dfb0
0043c3cc  85 c0                    TEST EAX,EAX
0043c3ce  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043c3d2  0f 85 52 38 00 00        JNZ 0x0043fc2a
0043c3d8  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043c3dc  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
0043c3df  84 c9                    TEST CL,CL
0043c3e1  74 09                    JZ 0x0043c3ec
0043c3e3  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0043c3e7  e9 a0 36 00 00           JMP 0x0043fa8c
0043c3ec  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043c3ef  8b 50 44                 MOV EDX,dword ptr [EAX + 0x44]
0043c3f2  3b 51 50                 CMP EDX,dword ptr [ECX + 0x50]
0043c3f5  75 10                    JNZ 0x0043c407
0043c3f7  8b 50 48                 MOV EDX,dword ptr [EAX + 0x48]
0043c3fa  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043c3fe  8b 48 54                 MOV ECX,dword ptr [EAX + 0x54]
0043c401  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0043c405  eb 73                    JMP 0x0043c47a
0043c407  8a 48 17                 MOV CL,byte ptr [EAX + 0x17]
0043c40a  84 c9                    TEST CL,CL
0043c40c  74 1b                    JZ 0x0043c429
0043c40e  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043c412  8d 7c 24 30              LEA EDI,[ESP + 0x30]
0043c416  e8 15 0a fd ff           CALL 0x0040ce30
0043c41b  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043c41f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043c423  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043c427  eb 4d                    JMP 0x0043c476
0043c429  8d 44 24 28              LEA EAX,[ESP + 0x28]
0043c42d  50                       PUSH EAX
0043c42e  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0043c432  e8 29 0a fd ff           CALL 0x0040ce60
0043c437  83 c4 04                 ADD ESP,0x4
0043c43a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043c43e  eb 36                    JMP 0x0043c476
0043c440  8b 48 24                 MOV ECX,dword ptr [EAX + 0x24]
0043c443  3b cb                    CMP ECX,EBX
0043c445  0f 8e 5f 13 00 00        JLE 0x0043d7aa
0043c44b  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0043c44e  8d 0c ca                 LEA ECX,[EDX + ECX*0x8]
0043c451  89 8c 24 a8 00 00 00     MOV dword ptr [ESP + 0xa8],ECX
0043c458  8b 51 18                 MOV EDX,dword ptr [ECX + 0x18]
0043c45b  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043c45f  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
0043c462  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0043c466  f6 46 03 20              TEST byte ptr [ESI + 0x3],0x20
0043c46a  74 04                    JZ 0x0043c470
0043c46c  33 c9                    XOR ECX,ECX
0043c46e  eb 03                    JMP 0x0043c473
0043c470  8b 4f 50                 MOV ECX,dword ptr [EDI + 0x50]
0043c473  89 48 44                 MOV dword ptr [EAX + 0x44],ECX
0043c476  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043c47a  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043c47e  85 c9                    TEST ECX,ECX
0043c480  0f 84 06 36 00 00        JZ 0x0043fa8c
0043c486  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043c48a  3b 4a 48                 CMP ECX,dword ptr [EDX + 0x48]
0043c48d  0f 87 d5 ee ff ff        JA 0x0043b368
0043c493  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
0043c496  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043c499  89 54 24 54              MOV dword ptr [ESP + 0x54],EDX
0043c49d  8b 48 4c                 MOV ECX,dword ptr [EAX + 0x4c]
0043c4a0  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
0043c4a4  8b 58 44                 MOV EBX,dword ptr [EAX + 0x44]
0043c4a7  3b 5f 50                 CMP EBX,dword ptr [EDI + 0x50]
0043c4aa  75 0c                    JNZ 0x0043c4b8
0043c4ac  8b 40 50                 MOV EAX,dword ptr [EAX + 0x50]
0043c4af  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0043c4b3  e9 7d 02 00 00           JMP 0x0043c735
0043c4b8  8d 0c 91                 LEA ECX,[ECX + EDX*0x4]
0043c4bb  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
0043c4bf  c7 84 24 a4 00 00 00 00 00 00 00 MOV dword ptr [ESP + 0xa4],0x0
0043c4ca  89 48 50                 MOV dword ptr [EAX + 0x50],ECX
0043c4cd  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043c4d1  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043c4d5  89 51 48                 MOV dword ptr [ECX + 0x48],EDX
0043c4d8  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043c4dc  8b 47 50                 MOV EAX,dword ptr [EDI + 0x50]
0043c4df  89 41 44                 MOV dword ptr [ECX + 0x44],EAX
0043c4e2  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0043c4e6  85 c9                    TEST ECX,ECX
0043c4e8  74 06                    JZ 0x0043c4f0
0043c4ea  89 4c 24 60              MOV dword ptr [ESP + 0x60],ECX
0043c4ee  eb 4f                    JMP 0x0043c53f
0043c4f0  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0043c4f4  8a 42 17                 MOV AL,byte ptr [EDX + 0x17]
0043c4f7  84 c0                    TEST AL,AL
0043c4f9  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043c4fd  8d 9c 24 a4 00 00 00     LEA EBX,[ESP + 0xa4]
0043c504  74 07                    JZ 0x0043c50d
0043c506  e8 d5 09 fd ff           CALL 0x0040cee0
0043c50b  eb 05                    JMP 0x0043c512
0043c50d  e8 ee 09 fd ff           CALL 0x0040cf00
0043c512  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043c516  3b 8c 24 a4 00 00 00     CMP ECX,dword ptr [ESP + 0xa4]
0043c51d  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
0043c521  77 0d                    JA 0x0043c530
0043c523  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0043c527  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0043c52b  89 42 54                 MOV dword ptr [EDX + 0x54],EAX
0043c52e  eb 0b                    JMP 0x0043c53b
0043c530  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043c534  c7 40 54 00 00 00 00     MOV dword ptr [EAX + 0x54],0x0
0043c53b  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0043c53f  8a 01                    MOV AL,byte ptr [ECX]
0043c541  3c 80                    CMP AL,0x80
0043c543  73 11                    JNC 0x0043c556
0043c545  0f b6 d0                 MOVZX EDX,AL
0043c548  89 94 24 98 00 00 00     MOV dword ptr [ESP + 0x98],EDX
0043c54f  b8 01 00 00 00           MOV EAX,0x1
0043c554  eb 1e                    JMP 0x0043c574
0043c556  8d b4 24 98 00 00 00     LEA ESI,[ESP + 0x98]
0043c55d  e8 6e c9 fc ff           CALL 0x00408ed0
0043c562  8b 94 24 98 00 00 00     MOV EDX,dword ptr [ESP + 0x98]
0043c569  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0043c56d  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043c571  0f b6 c0                 MOVZX EAX,AL
0043c574  81 fa 03 80 01 00        CMP EDX,0x18003
0043c57a  0f b6 c0                 MOVZX EAX,AL
0043c57d  89 84 24 a0 00 00 00     MOV dword ptr [ESP + 0xa0],EAX
0043c584  76 16                    JBE 0x0043c59c
0043c586  68 48 ed 00 00           PUSH 0xed48
0043c58b  e8 00 12 fe ff           CALL 0x0041d790
0043c590  83 c4 04                 ADD ESP,0x4
0043c593  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043c597  e9 f0 34 00 00           JMP 0x0043fa8c
0043c59c  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0043c5a0  8d 7c 80 03              LEA EDI,[EAX + EAX*0x4 + 0x3]
0043c5a4  3b fa                    CMP EDI,EDX
0043c5a6  89 7c 24 58              MOV dword ptr [ESP + 0x58],EDI
0043c5aa  7e 06                    JLE 0x0043c5b2
0043c5ac  8b fa                    MOV EDI,EDX
0043c5ae  89 7c 24 58              MOV dword ptr [ESP + 0x58],EDI
0043c5b2  8b 5c 24 44              MOV EBX,dword ptr [ESP + 0x44]
0043c5b6  85 db                    TEST EBX,EBX
0043c5b8  75 59                    JNZ 0x0043c613
0043c5ba  39 bc 24 a4 00 00 00     CMP dword ptr [ESP + 0xa4],EDI
0043c5c1  7d 50                    JGE 0x0043c613
0043c5c3  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043c5c7  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043c5cb  33 db                    XOR EBX,EBX
0043c5cd  66 89 9c 24 84 00 00 00  MOV word ptr [ESP + 0x84],BX
0043c5d5  89 5c 24 78              MOV dword ptr [ESP + 0x78],EBX
0043c5d9  0f b6 51 17              MOVZX EDX,byte ptr [ECX + 0x17]
0043c5dd  52                       PUSH EDX
0043c5de  53                       PUSH EBX
0043c5df  50                       PUSH EAX
0043c5e0  8d 74 24 74              LEA ESI,[ESP + 0x74]
0043c5e4  e8 97 15 ff ff           CALL 0x0042db80
0043c5e9  83 c4 0c                 ADD ESP,0xc
0043c5ec  3b c3                    CMP EAX,EBX
0043c5ee  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043c5f2  0f 85 94 34 00 00        JNZ 0x0043fa8c
0043c5f8  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
0043c5fc  8b 94 24 98 00 00 00     MOV EDX,dword ptr [ESP + 0x98]
0043c603  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0043c607  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
0043c60b  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043c60f  89 4c 24 60              MOV dword ptr [ESP + 0x60],ECX
0043c613  03 f9                    ADD EDI,ECX
0043c615  89 bc 24 94 00 00 00     MOV dword ptr [ESP + 0x94],EDI
0043c61c  8b bc 24 a0 00 00 00     MOV EDI,dword ptr [ESP + 0xa0]
0043c623  03 f9                    ADD EDI,ECX
0043c625  33 c9                    XOR ECX,ECX
0043c627  85 c0                    TEST EAX,EAX
0043c629  89 bc 24 90 00 00 00     MOV dword ptr [ESP + 0x90],EDI
0043c630  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0043c634  0f 8e ab 00 00 00        JLE 0x0043c6e5
0043c63a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0043c640  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
0043c647  3b 84 24 94 00 00 00     CMP EAX,dword ptr [ESP + 0x94]
0043c64e  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0043c652  0f 83 1b 01 00 00        JNC 0x0043c773
0043c658  89 14 88                 MOV dword ptr [EAX + ECX*0x4],EDX
0043c65b  8b 8c 24 90 00 00 00     MOV ECX,dword ptr [ESP + 0x90]
0043c662  8a 01                    MOV AL,byte ptr [ECX]
0043c664  3c 80                    CMP AL,0x80
0043c666  73 15                    JNC 0x0043c67d
0043c668  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0043c66c  0f b6 c8                 MOVZX ECX,AL
0043c66f  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0043c673  89 0c 82                 MOV dword ptr [EDX + EAX*0x4],ECX
0043c676  b8 01 00 00 00           MOV EAX,0x1
0043c67b  eb 17                    JMP 0x0043c694
0043c67d  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
0043c681  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0043c685  8d 34 90                 LEA ESI,[EAX + EDX*0x4]
0043c688  e8 43 c8 fc ff           CALL 0x00408ed0
0043c68d  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043c691  0f b6 c0                 MOVZX EAX,AL
0043c694  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0043c698  0f b6 c8                 MOVZX ECX,AL
0043c69b  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
0043c6a2  03 c1                    ADD EAX,ECX
0043c6a4  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0043c6a8  89 84 24 90 00 00 00     MOV dword ptr [ESP + 0x90],EAX
0043c6af  8b 04 8a                 MOV EAX,dword ptr [EDX + ECX*0x4]
0043c6b2  e8 e9 12 fd ff           CALL 0x0040d9a0
0043c6b7  8b 94 24 98 00 00 00     MOV EDX,dword ptr [ESP + 0x98]
0043c6be  03 d0                    ADD EDX,EAX
0043c6c0  3b d0                    CMP EDX,EAX
0043c6c2  89 84 24 9c 00 00 00     MOV dword ptr [ESP + 0x9c],EAX
0043c6c9  89 94 24 98 00 00 00     MOV dword ptr [ESP + 0x98],EDX
0043c6d0  0f 83 af 00 00 00        JNC 0x0043c785
0043c6d6  8b 8c 24 94 00 00 00     MOV ECX,dword ptr [ESP + 0x94]
0043c6dd  41                       INC ECX
0043c6de  89 8c 24 90 00 00 00     MOV dword ptr [ESP + 0x90],ECX
0043c6e5  8d 54 24 68              LEA EDX,[ESP + 0x68]
0043c6e9  52                       PUSH EDX
0043c6ea  e8 61 0b fd ff           CALL 0x0040d250
0043c6ef  8b 84 24 94 00 00 00     MOV EAX,dword ptr [ESP + 0x94]
0043c6f6  8b 8c 24 98 00 00 00     MOV ECX,dword ptr [ESP + 0x98]
0043c6fd  83 c4 04                 ADD ESP,0x4
0043c700  3b c1                    CMP EAX,ECX
0043c702  66 c7 84 24 84 00 00 00 01 00 MOV word ptr [ESP + 0x84],0x1
0043c70c  0f 87 65 01 00 00        JA 0x0043c877
0043c712  8b 94 24 98 00 00 00     MOV EDX,dword ptr [ESP + 0x98]
0043c719  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
0043c71d  3b d7                    CMP EDX,EDI
0043c71f  0f 87 52 01 00 00        JA 0x0043c877
0043c725  3b c1                    CMP EAX,ECX
0043c727  75 08                    JNZ 0x0043c731
0043c729  3b d7                    CMP EDX,EDI
0043c72b  0f 85 46 01 00 00        JNZ 0x0043c877
0043c731  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0043c735  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043c739  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0043c73d  83 3c 82 00              CMP dword ptr [EDX + EAX*0x4],0x0
0043c741  0f 84 cf 00 00 00        JZ 0x0043c816
0043c747  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0043c74b  85 d2                    TEST EDX,EDX
0043c74d  74 4c                    JZ 0x0043c79b
0043c74f  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0043c753  e8 88 0a fd ff           CALL 0x0040d1e0
0043c758  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043c75c  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0043c760  8b 0c 81                 MOV ECX,dword ptr [ECX + EAX*0x4]
0043c763  03 4c 24 44              ADD ECX,dword ptr [ESP + 0x44]
0043c767  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0043c76b  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
0043c76e  e9 8a 00 00 00           JMP 0x0043c7fd
0043c773  c7 04 88 00 00 00 00     MOV dword ptr [EAX + ECX*0x4],0x0
0043c77a  8b 94 24 98 00 00 00     MOV EDX,dword ptr [ESP + 0x98]
0043c781  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0043c785  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0043c789  41                       INC ECX
0043c78a  3b c8                    CMP ECX,EAX
0043c78c  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0043c790  0f 8c aa fe ff ff        JL 0x0043c640
0043c796  e9 4a ff ff ff           JMP 0x0043c6e5
0043c79b  8b 04 81                 MOV EAX,dword ptr [ECX + EAX*0x4]
0043c79e  e8 fd 11 fd ff           CALL 0x0040d9a0
0043c7a3  8b 5c 24 64              MOV EBX,dword ptr [ESP + 0x64]
0043c7a7  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
0043c7ab  8d 44 24 68              LEA EAX,[ESP + 0x68]
0043c7af  e8 4c 0c fd ff           CALL 0x0040d400
0043c7b4  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043c7b8  0f b6 48 17              MOVZX ECX,byte ptr [EAX + 0x17]
0043c7bc  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0043c7c0  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043c7c4  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
0043c7c8  51                       PUSH ECX
0043c7c9  8b 0c 82                 MOV ECX,dword ptr [EDX + EAX*0x4]
0043c7cc  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0043c7d0  51                       PUSH ECX
0043c7d1  52                       PUSH EDX
0043c7d2  8d 74 24 74              LEA ESI,[ESP + 0x74]
0043c7d6  e8 a5 13 ff ff           CALL 0x0042db80
0043c7db  83 c4 0c                 ADD ESP,0xc
0043c7de  85 c0                    TEST EAX,EAX
0043c7e0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043c7e4  0f 85 a2 32 00 00        JNZ 0x0043fa8c
0043c7ea  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
0043c7ee  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0043c7f2  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0043c7f6  89 4c 24 60              MOV dword ptr [ESP + 0x60],ECX
0043c7fa  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
0043c7fd  8b 74 24 64              MOV ESI,dword ptr [ESP + 0x64]
0043c801  e8 6a 12 fd ff           CALL 0x0040da70
0043c806  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0043c80a  8a 8c 24 ec 00 00 00     MOV CL,byte ptr [ESP + 0xec]
0043c811  88 48 1f                 MOV byte ptr [EAX + 0x1f],CL
0043c814  eb 1b                    JMP 0x0043c831
0043c816  80 7e 01 f8              CMP byte ptr [ESI + 0x1],0xf8
0043c81a  75 15                    JNZ 0x0043c831
0043c81c  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043c81f  8b 5c 24 64              MOV EBX,dword ptr [ESP + 0x64]
0043c823  68 00 08 00 00           PUSH 0x800
0043c828  52                       PUSH EDX
0043c829  e8 92 0b fd ff           CALL 0x0040d3c0
0043c82e  83 c4 08                 ADD ESP,0x8
0043c831  8b 84 24 8c 00 00 00     MOV EAX,dword ptr [ESP + 0x8c]
0043c838  85 c0                    TEST EAX,EAX
0043c83a  74 29                    JZ 0x0043c865
0043c83c  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0043c840  80 60 1d e7              AND byte ptr [EAX + 0x1d],0xe7
0043c844  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0043c848  80 48 1d 02              OR byte ptr [EAX + 0x1d],0x2
0043c84c  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0043c850  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
0043c854  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
0043c857  8b 94 24 8c 00 00 00     MOV EDX,dword ptr [ESP + 0x8c]
0043c85e  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0043c862  89 50 24                 MOV dword ptr [EAX + 0x24],EDX
0043c865  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0043c869  e8 42 ce fd ff           CALL 0x004196b0
0043c86e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043c872  e9 15 32 00 00           JMP 0x0043fa8c
0043c877  68 92 ed 00 00           PUSH 0xed92
0043c87c  e8 0f 0f fe ff           CALL 0x0041d790
0043c881  83 c4 04                 ADD ESP,0x4
0043c884  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043c888  e9 ff 31 00 00           JMP 0x0043fa8c
0043c88d  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043c890  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043c894  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043c898  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043c89b  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043c89e  8d 34 d0                 LEA ESI,[EAX + EDX*0x8]
0043c8a1  8a 01                    MOV AL,byte ptr [ECX]
0043c8a3  84 c0                    TEST AL,AL
0043c8a5  88 44 24 2c              MOV byte ptr [ESP + 0x2c],AL
0043c8a9  74 3c                    JZ 0x0043c8e7
0043c8ab  eb 03                    JMP 0x0043c8b0
0043c8ad  8d 49 00                 ; alignment pad
0043c8b0  41                       INC ECX
0043c8b1  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043c8b5  f6 46 1d 40              TEST byte ptr [ESI + 0x1d],0x40
0043c8b9  74 09                    JZ 0x0043c8c4
0043c8bb  e8 90 83 fd ff           CALL 0x00414c50
0043c8c0  8a 44 24 2c              MOV AL,byte ptr [ESP + 0x2c]
0043c8c4  8b 8c 24 ec 00 00 00     MOV ECX,dword ptr [ESP + 0xec]
0043c8cb  51                       PUSH ECX
0043c8cc  8b ce                    MOV ECX,ESI
0043c8ce  e8 9d 37 ff ff           CALL 0x00430070
0043c8d3  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043c8d7  8a 01                    MOV AL,byte ptr [ECX]
0043c8d9  83 c4 04                 ADD ESP,0x4
0043c8dc  83 c6 28                 ADD ESI,0x28
0043c8df  84 c0                    TEST AL,AL
0043c8e1  88 44 24 2c              MOV byte ptr [ESP + 0x2c],AL
0043c8e5  75 c9                    JNZ 0x0043c8b0
0043c8e7  41                       INC ECX
0043c8e8  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043c8ec  e9 9b 31 00 00           JMP 0x0043fa8c
0043c8f1  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043c8f5  33 c0                    XOR EAX,EAX
0043c8f7  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043c8fb  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043c8ff  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0043c903  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0043c907  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0043c90b  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0043c90f  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043c912  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0043c916  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043c919  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043c91c  8d 1c c1                 LEA EBX,[ECX + EAX*0x8]
0043c91f  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043c922  89 54 24 60              MOV dword ptr [ESP + 0x60],EDX
0043c926  89 5c 24 54              MOV dword ptr [ESP + 0x54],EBX
0043c92a  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043c92d  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043c930  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0043c934  8d 44 d3 d8              LEA EAX,[EBX + EDX*0x8 + -0x28]
0043c938  3b d8                    CMP EBX,EAX
0043c93a  0f b6 51 64              MOVZX EDX,byte ptr [ECX + 0x64]
0043c93e  8b fb                    MOV EDI,EBX
0043c940  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
0043c944  89 54 24 64              MOV dword ptr [ESP + 0x64],EDX
0043c948  89 7c 24 2c              MOV dword ptr [ESP + 0x2c],EDI
0043c94c  0f 87 cf 00 00 00        JA 0x0043ca21
0043c952  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
0043c956  85 c0                    TEST EAX,EAX
0043c958  74 36                    JZ 0x0043c990
0043c95a  8b 84 24 ec 00 00 00     MOV EAX,dword ptr [ESP + 0xec]
0043c961  50                       PUSH EAX
0043c962  8b cf                    MOV ECX,EDI
0043c964  2b cb                    SUB ECX,EBX
0043c966  b8 67 66 66 66           MOV EAX,0x66666667
0043c96b  f7 e9                    IMUL ECX
0043c96d  c1 fa 04                 SAR EDX,0x4
0043c970  8b ca                    MOV ECX,EDX
0043c972  c1 e9 1f                 SHR ECX,0x1f
0043c975  03 ca                    ADD ECX,EDX
0043c977  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0043c97b  8a 04 11                 MOV AL,byte ptr [ECX + EDX*0x1]
0043c97e  8b cf                    MOV ECX,EDI
0043c980  e8 eb 36 ff ff           CALL 0x00430070
0043c985  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
0043c989  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
0043c98d  83 c4 04                 ADD ESP,0x4
0043c990  f6 47 1d 40              TEST byte ptr [EDI + 0x1d],0x40
0043c994  74 1a                    JZ 0x0043c9b0
0043c996  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
0043c999  85 c0                    TEST EAX,EAX
0043c99b  7e 13                    JLE 0x0043c9b0
0043c99d  8b f7                    MOV ESI,EDI
0043c99f  e8 ac 82 fd ff           CALL 0x00414c50
0043c9a4  8b 5c 24 54              MOV EBX,dword ptr [ESP + 0x54]
0043c9a8  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0043c9ac  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043c9b0  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0043c9b4  8b cf                    MOV ECX,EDI
0043c9b6  e8 15 0f fd ff           CALL 0x0040d8d0
0043c9bb  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0043c9bf  e8 dc 0f fd ff           CALL 0x0040d9a0
0043c9c4  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043c9c8  89 44 24 6c              MOV dword ptr [ESP + 0x6c],EAX
0043c9cc  99                       CDQ
0043c9cd  03 c8                    ADD ECX,EAX
0043c9cf  11 54 24 34              ADC dword ptr [ESP + 0x34],EDX
0043c9d3  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0043c9d7  6a 00                    PUSH 0x0
0043c9d9  50                       PUSH EAX
0043c9da  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
0043c9de  e8 6d c5 fc ff           CALL 0x00408f50
0043c9e3  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043c9e7  03 c8                    ADD ECX,EAX
0043c9e9  83 c4 08                 ADD ESP,0x8
0043c9ec  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
0043c9f0  f6 47 1d 40              TEST byte ptr [EDI + 0x1d],0x40
0043c9f4  74 08                    JZ 0x0043c9fe
0043c9f6  8b 0f                    MOV ECX,dword ptr [EDI]
0043c9f8  01 4c 24 48              ADD dword ptr [ESP + 0x48],ECX
0043c9fc  eb 10                    JMP 0x0043ca0e
0043c9fe  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
0043ca02  85 c0                    TEST EAX,EAX
0043ca04  74 08                    JZ 0x0043ca0e
0043ca06  c7 44 24 48 00 00 00 00  MOV dword ptr [ESP + 0x48],0x0
0043ca0e  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
0043ca12  83 c7 28                 ADD EDI,0x28
0043ca15  3b f8                    CMP EDI,EAX
0043ca17  89 7c 24 2c              MOV dword ptr [ESP + 0x2c],EDI
0043ca1b  0f 86 31 ff ff ff        JBE 0x0043c952
0043ca21  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0043ca25  8b c7                    MOV EAX,EDI
0043ca27  99                       CDQ
0043ca28  52                       PUSH EDX
0043ca29  50                       PUSH EAX
0043ca2a  e8 21 c5 fc ff           CALL 0x00408f50
0043ca2f  8b d8                    MOV EBX,EAX
0043ca31  03 fb                    ADD EDI,EBX
0043ca33  8b c7                    MOV EAX,EDI
0043ca35  99                       CDQ
0043ca36  52                       PUSH EDX
0043ca37  50                       PUSH EAX
0043ca38  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
0043ca3c  89 7c 24 48              MOV dword ptr [ESP + 0x48],EDI
0043ca40  e8 0b c5 fc ff           CALL 0x00408f50
0043ca45  83 c4 10                 ADD ESP,0x10
0043ca48  3b d8                    CMP EBX,EAX
0043ca4a  7d 05                    JGE 0x0043ca51
0043ca4c  47                       INC EDI
0043ca4d  89 7c 24 38              MOV dword ptr [ESP + 0x38],EDI
0043ca51  8b c7                    MOV EAX,EDI
0043ca53  99                       CDQ
0043ca54  8b c8                    MOV ECX,EAX
0043ca56  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043ca5a  8b fa                    MOV EDI,EDX
0043ca5c  99                       CDQ
0043ca5d  2b c8                    SUB ECX,EAX
0043ca5f  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043ca63  1b fa                    SBB EDI,EDX
0043ca65  03 4c 24 30              ADD ECX,dword ptr [ESP + 0x30]
0043ca69  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043ca6d  13 f8                    ADC EDI,EAX
0043ca6f  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043ca73  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
0043ca77  8b 42 48                 MOV EAX,dword ptr [EDX + 0x48]
0043ca7a  99                       CDQ
0043ca7b  3b fa                    CMP EDI,EDX
0043ca7d  0f 8f e5 e8 ff ff        JG 0x0043b368
0043ca83  7c 08                    JL 0x0043ca8d
0043ca85  3b c8                    CMP ECX,EAX
0043ca87  0f 87 db e8 ff ff        JA 0x0043b368
0043ca8d  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0043ca90  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043ca94  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0043ca97  8d 3c c2                 LEA EDI,[EDX + EAX*0x8]
0043ca9a  57                       PUSH EDI
0043ca9b  33 c0                    XOR EAX,EAX
0043ca9d  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0043caa1  e8 da 80 fd ff           CALL 0x00414b80
0043caa6  83 c4 04                 ADD ESP,0x4
0043caa9  85 c0                    TEST EAX,EAX
0043caab  0f 85 7d ea ff ff        JNZ 0x0043b52e
0043cab1  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043cab5  3d 80 00 00 00           CMP EAX,0x80
0043caba  8b 4f 14                 MOV ECX,dword ptr [EDI + 0x14]
0043cabd  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043cac1  73 09                    JNC 0x0043cacc
0043cac3  88 01                    MOV byte ptr [ECX],AL
0043cac5  b8 01 00 00 00           MOV EAX,0x1
0043caca  eb 05                    JMP 0x0043cad1
0043cacc  e8 4f c2 fc ff           CALL 0x00408d20
0043cad1  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0043cad5  0f b6 f0                 MOVZX ESI,AL
0043cad8  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0043cadc  3b c2                    CMP EAX,EDX
0043cade  8b c8                    MOV ECX,EAX
0043cae0  89 74 24 68              MOV dword ptr [ESP + 0x68],ESI
0043cae4  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043cae8  77 59                    JA 0x0043cb43
0043caea  8d 9b 00 00 00 00        LEA EBX,[EBX]
0043caf0  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0043caf4  e8 d7 0d fd ff           CALL 0x0040d8d0
0043caf9  3d 80 00 00 00           CMP EAX,0x80
0043cafe  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0043cb02  73 10                    JNC 0x0043cb14
0043cb04  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043cb08  8a c8                    MOV CL,AL
0043cb0a  88 0c 16                 MOV byte ptr [ESI + EDX*0x1],CL
0043cb0d  b8 01 00 00 00           MOV EAX,0x1
0043cb12  eb 0b                    JMP 0x0043cb1f
0043cb14  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043cb18  03 ce                    ADD ECX,ESI
0043cb1a  e8 01 c2 fc ff           CALL 0x00408d20
0043cb1f  8b 74 24 68              MOV ESI,dword ptr [ESP + 0x68]
0043cb23  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043cb27  0f b6 d0                 MOVZX EDX,AL
0043cb2a  03 f2                    ADD ESI,EDX
0043cb2c  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0043cb30  83 c1 28                 ADD ECX,0x28
0043cb33  3b ca                    CMP ECX,EDX
0043cb35  89 74 24 68              MOV dword ptr [ESP + 0x68],ESI
0043cb39  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043cb3d  76 b1                    JBE 0x0043caf0
0043cb3f  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0043cb43  3b c2                    CMP EAX,EDX
0043cb45  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043cb49  77 3c                    JA 0x0043cb87
0043cb4b  eb 03                    JMP 0x0043cb50
0043cb4d  8d 49 00                 ; alignment pad
0043cb50  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043cb54  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043cb58  2b ce                    SUB ECX,ESI
0043cb5a  03 f2                    ADD ESI,EDX
0043cb5c  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0043cb60  51                       PUSH ECX
0043cb61  56                       PUSH ESI
0043cb62  e8 59 0e fd ff           CALL 0x0040d9c0
0043cb67  8b 74 24 70              MOV ESI,dword ptr [ESP + 0x70]
0043cb6b  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0043cb6f  03 f0                    ADD ESI,EAX
0043cb71  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043cb75  83 c0 28                 ADD EAX,0x28
0043cb78  83 c4 08                 ADD ESP,0x8
0043cb7b  3b c1                    CMP EAX,ECX
0043cb7d  89 74 24 68              MOV dword ptr [ESP + 0x68],ESI
0043cb81  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043cb85  76 c9                    JBE 0x0043cb50
0043cb87  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043cb8b  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
0043cb8e  66 c7 47 1c 10 04        MOV word ptr [EDI + 0x1c],0x410
0043cb94  c7 47 20 00 00 00 00     MOV dword ptr [EDI + 0x20],0x0
0043cb9b  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043cb9f  85 c0                    TEST EAX,EAX
0043cba1  74 08                    JZ 0x0043cbab
0043cba3  89 07                    MOV dword ptr [EDI],EAX
0043cba5  66 c7 47 1c 10 44        MOV word ptr [EDI + 0x1c],0x4410
0043cbab  c6 47 1f 01              MOV byte ptr [EDI + 0x1f],0x1
0043cbaf  e9 d8 2e 00 00           JMP 0x0043fa8c
0043cbb4  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043cbb7  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043cbba  8b 42 34                 MOV EAX,dword ptr [EDX + 0x34]
0043cbbd  8b 0c 88                 MOV ECX,dword ptr [EAX + ECX*0x4]
0043cbc0  8b 01                    MOV EAX,dword ptr [ECX]
0043cbc2  33 c9                    XOR ECX,ECX
0043cbc4  3b c1                    CMP EAX,ECX
0043cbc6  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043cbca  74 27                    JZ 0x0043cbf3
0043cbcc  8d 54 24 28              LEA EDX,[ESP + 0x28]
0043cbd0  52                       PUSH EDX
0043cbd1  e8 fa f7 fe ff           CALL 0x0042c3d0
0043cbd6  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043cbda  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0043cbde  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043cbe2  89 08                    MOV dword ptr [EAX],ECX
0043cbe4  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043cbe8  83 c4 04                 ADD ESP,0x4
0043cbeb  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0043cbee  e9 99 2e 00 00           JMP 0x0043fa8c
0043cbf3  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043cbf7  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043cbfb  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043cbff  89 08                    MOV dword ptr [EAX],ECX
0043cc01  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043cc05  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0043cc08  e9 7f 2e 00 00           JMP 0x0043fa8c
0043cc0d  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043cc10  85 c0                    TEST EAX,EAX
0043cc12  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043cc16  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043cc1a  8b 76 10                 MOV ESI,dword ptr [ESI + 0x10]
0043cc1d  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
0043cc21  0f 85 ab 00 00 00        JNZ 0x0043ccd2
0043cc27  8b 87 90 00 00 00        MOV EAX,dword ptr [EDI + 0x90]
0043cc2d  85 c0                    TEST EAX,EAX
0043cc2f  7e 0a                    JLE 0x0043cc3b
0043cc31  68 5c 8c 4b 00           PUSH 0x4b8c5c
0043cc36  e9 72 03 00 00           JMP 0x0043cfad
0043cc3b  8b ce                    MOV ECX,ESI
0043cc3d  e8 3e b7 fc ff           CALL 0x00408380
0043cc42  8d 48 19                 LEA ECX,[EAX + 0x19]
0043cc45  8b f7                    MOV ESI,EDI
0043cc47  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043cc4b  e8 e0 5c fd ff           CALL 0x00412930
0043cc50  85 c0                    TEST EAX,EAX
0043cc52  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043cc56  0f 84 30 2e 00 00        JZ 0x0043fa8c
0043cc5c  8d 48 18                 LEA ECX,[EAX + 0x18]
0043cc5f  89 08                    MOV dword ptr [EAX],ECX
0043cc61  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043cc65  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043cc69  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0043cc6d  8b 3a                    MOV EDI,dword ptr [EDX]
0043cc6f  41                       INC ECX
0043cc70  8b c1                    MOV EAX,ECX
0043cc72  c1 e9 02                 SHR ECX,0x2
0043cc75  f3 a5                    MOVSD.REP ES:EDI,ESI
0043cc77  8b c8                    MOV ECX,EAX
0043cc79  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043cc7d  83 e1 03                 AND ECX,0x3
0043cc80  f3 a4                    MOVSB.REP ES:EDI,ESI
0043cc82  8a 48 1c                 MOV CL,byte ptr [EAX + 0x1c]
0043cc85  84 c9                    TEST CL,CL
0043cc87  74 0d                    JZ 0x0043cc96
0043cc89  c6 40 1c 00              MOV byte ptr [EAX + 0x1c],0x0
0043cc8d  c6 80 dc 01 00 00 01     MOV byte ptr [EAX + 0x1dc],0x1
0043cc94  eb 06                    JMP 0x0043cc9c
0043cc96  ff 80 d4 01 00 00        INC dword ptr [EAX + 0x1d4]
0043cc9c  8b 88 d0 01 00 00        MOV ECX,dword ptr [EAX + 0x1d0]
0043cca2  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043cca6  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
0043cca9  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043ccad  8b 90 e0 01 00 00        MOV EDX,dword ptr [EAX + 0x1e0]
0043ccb3  89 88 d0 01 00 00        MOV dword ptr [EAX + 0x1d0],ECX
0043ccb9  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043ccbd  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0043ccc0  8b 90 e4 01 00 00        MOV EDX,dword ptr [EAX + 0x1e4]
0043ccc6  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043ccca  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0043cccd  e9 ba 2d 00 00           JMP 0x0043fa8c
0043ccd2  c7 44 24 40 00 00 00 00  MOV dword ptr [ESP + 0x40],0x0
0043ccda  8b 9f d0 01 00 00        MOV EBX,dword ptr [EDI + 0x1d0]
0043cce0  85 db                    TEST EBX,EBX
0043cce2  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
0043cce6  74 24                    JZ 0x0043cd0c
0043cce8  eb 06                    JMP 0x0043ccf0
0043ccea  8d 9b 00 00 00 00        ; alignment pad
0043ccf0  8b 0b                    MOV ECX,dword ptr [EBX]
0043ccf2  8b d6                    MOV EDX,ESI
0043ccf4  e8 57 b7 fc ff           CALL 0x00408450
0043ccf9  85 c0                    TEST EAX,EAX
0043ccfb  74 34                    JZ 0x0043cd31
0043ccfd  ff 44 24 40              INC dword ptr [ESP + 0x40]
0043cd01  8b 5b 10                 MOV EBX,dword ptr [EBX + 0x10]
0043cd04  85 db                    TEST EBX,EBX
0043cd06  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
0043cd0a  75 e4                    JNZ 0x0043ccf0
0043cd0c  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043cd0f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043cd13  56                       PUSH ESI
0043cd14  68 44 8c 4b 00           PUSH 0x4b8c44
0043cd19  83 c7 5c                 ADD EDI,0x5c
0043cd1c  e8 2f 0e fe ff           CALL 0x0041db50
0043cd21  83 c4 08                 ADD ESP,0x8
0043cd24  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0043cd2c  e9 5b 2d 00 00           JMP 0x0043fa8c
0043cd31  8b 87 90 00 00 00        MOV EAX,dword ptr [EDI + 0x90]
0043cd37  85 c0                    TEST EAX,EAX
0043cd39  0f 8f ca 01 00 00        JG 0x0043cf09
0043cd3f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043cd43  83 f8 02                 CMP EAX,0x2
0043cd46  75 0d                    JNZ 0x0043cd55
0043cd48  83 bf 8c 00 00 00 01     CMP dword ptr [EDI + 0x8c],0x1
0043cd4f  0f 8f bb 01 00 00        JG 0x0043cf10
0043cd55  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
0043cd58  85 c9                    TEST ECX,ECX
0043cd5a  0f 85 ea 00 00 00        JNZ 0x0043ce4a
0043cd60  8a 8f dc 01 00 00        MOV CL,byte ptr [EDI + 0x1dc]
0043cd66  84 c9                    TEST CL,CL
0043cd68  0f 84 dc 00 00 00        JZ 0x0043ce4a
0043cd6e  83 f8 01                 CMP EAX,0x1
0043cd71  c7 84 24 f0 00 00 00 01 00 00 00 MOV dword ptr [ESP + 0xf0],0x1
0043cd7c  0f 85 d3 00 00 00        JNZ 0x0043ce55
0043cd82  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0043cd85  8b d0                    MOV EDX,EAX
0043cd87  8b cb                    MOV ECX,EBX
0043cd89  e8 82 31 fe ff           CALL 0x0041ff10
0043cd8e  8b f0                    MOV ESI,EAX
0043cd90  85 f6                    TEST ESI,ESI
0043cd92  0f 85 4b e6 ff ff        JNZ 0x0043b3e3
0043cd98  53                       PUSH EBX
0043cd99  c6 47 1c 01              MOV byte ptr [EDI + 0x1c],0x1
0043cd9d  e8 7e 0f ff ff           CALL 0x0042dd20
0043cda2  83 c4 04                 ADD ESP,0x4
0043cda5  83 f8 05                 CMP EAX,0x5
0043cda8  0f 84 be 2d 00 00        JZ 0x0043fb6c
0043cdae  c6 87 dc 01 00 00 00     MOV byte ptr [EDI + 0x1dc],0x0
0043cdb5  8b 4b 58                 MOV ECX,dword ptr [EBX + 0x58]
0043cdb8  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0043cdbc  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0043cdc0  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043cdc4  39 9e d0 01 00 00        CMP dword ptr [ESI + 0x1d0],EBX
0043cdca  74 3e                    JZ 0x0043ce0a
0043cdcc  8d 64 24 00              LEA ESP,[ESP]
0043cdd0  8b 86 d0 01 00 00        MOV EAX,dword ptr [ESI + 0x1d0]
0043cdd6  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0043cdda  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0043cddd  89 8e d0 01 00 00        MOV dword ptr [ESI + 0x1d0],ECX
0043cde3  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0043cde7  52                       PUSH EDX
0043cde8  56                       PUSH ESI
0043cde9  e8 42 b3 fc ff           CALL 0x00408130
0043cdee  8b 8e d4 01 00 00        MOV ECX,dword ptr [ESI + 0x1d4]
0043cdf4  83 c4 08                 ADD ESP,0x8
0043cdf7  49                       DEC ECX
0043cdf8  89 8e d4 01 00 00        MOV dword ptr [ESI + 0x1d4],ECX
0043cdfe  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0043ce02  39 9e d0 01 00 00        CMP dword ptr [ESI + 0x1d0],EBX
0043ce08  75 c6                    JNZ 0x0043cdd0
0043ce0a  83 7c 24 28 01           CMP dword ptr [ESP + 0x28],0x1
0043ce0f  0f 85 dd 00 00 00        JNZ 0x0043cef2
0043ce15  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0043ce18  89 86 d0 01 00 00        MOV dword ptr [ESI + 0x1d0],EAX
0043ce1e  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043ce22  51                       PUSH ECX
0043ce23  56                       PUSH ESI
0043ce24  e8 07 b3 fc ff           CALL 0x00408130
0043ce29  8b 84 24 f8 00 00 00     MOV EAX,dword ptr [ESP + 0xf8]
0043ce30  83 c4 08                 ADD ESP,0x8
0043ce33  85 c0                    TEST EAX,EAX
0043ce35  0f 85 51 2c 00 00        JNZ 0x0043fa8c
0043ce3b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043ce3f  ff 88 d4 01 00 00        DEC dword ptr [EAX + 0x1d4]
0043ce45  e9 42 2c 00 00           JMP 0x0043fa8c
0043ce4a  c7 84 24 f0 00 00 00 00 00 00 00 MOV dword ptr [ESP + 0xf0],0x0
0043ce55  8b 8f d4 01 00 00        MOV ECX,dword ptr [EDI + 0x1d4]
0043ce5b  2b 4c 24 40              SUB ECX,dword ptr [ESP + 0x40]
0043ce5f  49                       DEC ECX
0043ce60  33 c0                    XOR EAX,EAX
0043ce62  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043ce66  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0043ce6a  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0043ce6d  85 d2                    TEST EDX,EDX
0043ce6f  7e 4a                    JLE 0x0043cebb
0043ce71  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043ce75  eb 09                    JMP 0x0043ce80
0043ce77  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043ce7b  eb 03                    JMP 0x0043ce80
0043ce7d  8d 49 00                 ; alignment pad
0043ce80  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0043ce83  51                       PUSH ECX
0043ce84  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043ce88  c1 e0 04                 SHL EAX,0x4
0043ce8b  8b 44 10 04              MOV EAX,dword ptr [EAX + EDX*0x1 + 0x4]
0043ce8f  51                       PUSH ECX
0043ce90  50                       PUSH EAX
0043ce91  e8 7a 97 fe ff           CALL 0x00426610
0043ce96  83 c4 0c                 ADD ESP,0xc
0043ce99  85 c0                    TEST EAX,EAX
0043ce9b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043ce9f  0f 85 85 2d 00 00        JNZ 0x0043fc2a
0043cea5  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0043cea9  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043cead  40                       INC EAX
0043ceae  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0043ceb2  3b 42 04                 CMP EAX,dword ptr [EDX + 0x4]
0043ceb5  7c c0                    JL 0x0043ce77
0043ceb7  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0043cebb  83 7c 24 28 02           CMP dword ptr [ESP + 0x28],0x2
0043cec0  0f 85 fa fe ff ff        JNZ 0x0043cdc0
0043cec6  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043ceca  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043cecd  f6 c4 02                 TEST AH,0x2
0043ced0  0f 84 ee fe ff ff        JZ 0x0043cdc4
0043ced6  8b c6                    MOV EAX,ESI
0043ced8  e8 f3 0d fd ff           CALL 0x0040dcd0
0043cedd  6a 00                    PUSH 0x0
0043cedf  8b c6                    MOV EAX,ESI
0043cee1  e8 6a 3b fe ff           CALL 0x00420a50
0043cee6  8b 5c 24 3c              MOV EBX,dword ptr [ESP + 0x3c]
0043ceea  83 c4 04                 ADD ESP,0x4
0043ceed  e9 d2 fe ff ff           JMP 0x0043cdc4
0043cef2  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0043cef5  89 96 e0 01 00 00        MOV dword ptr [ESI + 0x1e0],EDX
0043cefb  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0043cefe  89 86 e4 01 00 00        MOV dword ptr [ESI + 0x1e4],EAX
0043cf04  e9 83 2b 00 00           JMP 0x0043fa8c
0043cf09  83 7c 24 28 02           CMP dword ptr [ESP + 0x28],0x2
0043cf0e  75 07                    JNZ 0x0043cf17
0043cf10  b8 38 8c 4b 00           MOV EAX,0x4b8c38
0043cf15  eb 05                    JMP 0x0043cf1c
0043cf17  b8 30 8c 4b 00           MOV EAX,0x4b8c30
0043cf1c  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043cf1f  50                       PUSH EAX
0043cf20  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043cf24  68 fc 8b 4b 00           PUSH 0x4b8bfc
0043cf29  83 c7 5c                 ADD EDI,0x5c
0043cf2c  e8 1f 0c fe ff           CALL 0x0041db50
0043cf31  83 c4 08                 ADD ESP,0x8
0043cf34  c7 44 24 10 05 00 00 00  MOV dword ptr [ESP + 0x10],0x5
0043cf3c  e9 4b 2b 00 00           JMP 0x0043fa8c
0043cf41  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043cf44  85 c0                    TEST EAX,EAX
0043cf46  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043cf4a  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043cf4e  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043cf51  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
0043cf55  74 23                    JZ 0x0043cf7a
0043cf57  8a 4f 1c                 MOV CL,byte ptr [EDI + 0x1c]
0043cf5a  84 c9                    TEST CL,CL
0043cf5c  75 1c                    JNZ 0x0043cf7a
0043cf5e  85 f6                    TEST ESI,ESI
0043cf60  bb 01 00 00 00           MOV EBX,0x1
0043cf65  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0043cf69  74 33                    JZ 0x0043cf9e
0043cf6b  39 9f 8c 00 00 00        CMP dword ptr [EDI + 0x8c],EBX
0043cf71  7e 14                    JLE 0x0043cf87
0043cf73  68 c0 8b 4b 00           PUSH 0x4b8bc0
0043cf78  eb 33                    JMP 0x0043cfad
0043cf7a  c7 44 24 30 00 00 00 00  MOV dword ptr [ESP + 0x30],0x0
0043cf82  bb 01 00 00 00           MOV EBX,0x1
0043cf87  0f b6 4f 1c              MOVZX ECX,byte ptr [EDI + 0x1c]
0043cf8b  3b c1                    CMP EAX,ECX
0043cf8d  0f 85 f1 2b 00 00        JNZ 0x0043fb84
0043cf93  85 c0                    TEST EAX,EAX
0043cf95  75 35                    JNZ 0x0043cfcc
0043cf97  b8 90 8b 4b 00           MOV EAX,0x4b8b90
0043cf9c  eb 3c                    JMP 0x0043cfda
0043cf9e  8b 8f 90 00 00 00        MOV ECX,dword ptr [EDI + 0x90]
0043cfa4  85 c9                    TEST ECX,ECX
0043cfa6  7e df                    JLE 0x0043cf87
0043cfa8  68 58 8b 4b 00           PUSH 0x4b8b58
0043cfad  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043cfb0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043cfb4  83 c7 5c                 ADD EDI,0x5c
0043cfb7  e8 94 0b fe ff           CALL 0x0041db50
0043cfbc  83 c4 04                 ADD ESP,0x4
0043cfbf  c7 44 24 10 05 00 00 00  MOV dword ptr [ESP + 0x10],0x5
0043cfc7  e9 c0 2a 00 00           JMP 0x0043fa8c
0043cfcc  85 f6                    TEST ESI,ESI
0043cfce  b8 2c 8b 4b 00           MOV EAX,0x4b8b2c
0043cfd3  75 05                    JNZ 0x0043cfda
0043cfd5  b8 00 8b 4b 00           MOV EAX,0x4b8b00
0043cfda  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043cfdd  50                       PUSH EAX
0043cfde  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043cfe2  83 c7 5c                 ADD EDI,0x5c
0043cfe5  e8 66 0b fe ff           CALL 0x0041db50
0043cfea  83 c4 04                 ADD ESP,0x4
0043cfed  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0043cff1  e9 96 2a 00 00           JMP 0x0043fa8c
0043cff6  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043cff9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043cffd  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043d000  c1 e2 04                 SHL EDX,0x4
0043d003  8b 44 0a 04              MOV EAX,dword ptr [EDX + ECX*0x1 + 0x4]
0043d007  85 c0                    TEST EAX,EAX
0043d009  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043d00d  0f 84 79 2a 00 00        JZ 0x0043fa8c
0043d013  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0043d016  52                       PUSH EDX
0043d017  50                       PUSH EAX
0043d018  e8 63 ad fe ff           CALL 0x00427d80
0043d01d  83 c4 08                 ADD ESP,0x8
0043d020  83 f8 05                 CMP EAX,0x5
0043d023  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d027  0f 84 cb 2b 00 00        JZ 0x0043fbf8
0043d02d  85 c0                    TEST EAX,EAX
0043d02f  0f 85 f5 2b 00 00        JNZ 0x0043fc2a
0043d035  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043d038  85 c0                    TEST EAX,EAX
0043d03a  0f 84 4c 2a 00 00        JZ 0x0043fa8c
0043d040  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043d043  8a 47 66                 MOV AL,byte ptr [EDI + 0x66]
0043d046  84 c0                    TEST AL,AL
0043d048  0f 84 3e 2a 00 00        JZ 0x0043fa8c
0043d04e  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043d052  8a 46 1c                 MOV AL,byte ptr [ESI + 0x1c]
0043d055  84 c0                    TEST AL,AL
0043d057  74 0d                    JZ 0x0043d066
0043d059  83 be 8c 00 00 00 01     CMP dword ptr [ESI + 0x8c],0x1
0043d060  0f 8e 26 2a 00 00        JLE 0x0043fa8c
0043d066  8b 87 d8 00 00 00        MOV EAX,dword ptr [EDI + 0xd8]
0043d06c  85 c0                    TEST EAX,EAX
0043d06e  75 1d                    JNZ 0x0043d08d
0043d070  8b 9e d8 01 00 00        MOV EBX,dword ptr [ESI + 0x1d8]
0043d076  8b 8e d4 01 00 00        MOV ECX,dword ptr [ESI + 0x1d4]
0043d07c  43                       INC EBX
0043d07d  8b c3                    MOV EAX,EBX
0043d07f  03 c8                    ADD ECX,EAX
0043d081  89 9e d8 01 00 00        MOV dword ptr [ESI + 0x1d8],EBX
0043d087  89 8f d8 00 00 00        MOV dword ptr [EDI + 0xd8],ECX
0043d08d  8b 97 d8 00 00 00        MOV EDX,dword ptr [EDI + 0xd8]
0043d093  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d097  52                       PUSH EDX
0043d098  e8 23 7a fd ff           CALL 0x00414ac0
0043d09d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0043d0a1  8b 86 e0 01 00 00        MOV EAX,dword ptr [ESI + 0x1e0]
0043d0a7  89 87 d0 00 00 00        MOV dword ptr [EDI + 0xd0],EAX
0043d0ad  8b 8e e4 01 00 00        MOV ECX,dword ptr [ESI + 0x1e4]
0043d0b3  83 c4 04                 ADD ESP,0x4
0043d0b6  89 8f d4 00 00 00        MOV dword ptr [EDI + 0xd4],ECX
0043d0bc  e9 cb 29 00 00           JMP 0x0043fa8c
0043d0c1  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043d0c4  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043d0c8  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043d0cc  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0043d0cf  8d 54 24 28              LEA EDX,[ESP + 0x28]
0043d0d3  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
0043d0d7  52                       PUSH EDX
0043d0d8  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0043d0db  c1 e0 04                 SHL EAX,0x4
0043d0de  8b 44 10 04              MOV EAX,dword ptr [EAX + EDX*0x1 + 0x4]
0043d0e2  56                       PUSH ESI
0043d0e3  e8 08 ff fc ff           CALL 0x0040cff0
0043d0e8  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043d0ec  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043d0f0  99                       CDQ
0043d0f1  83 c4 08                 ADD ESP,0x8
0043d0f4  89 01                    MOV dword ptr [ECX],EAX
0043d0f6  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0043d0f9  e9 8e 29 00 00           JMP 0x0043fa8c
0043d0fe  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043d101  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043d105  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0043d108  c1 e0 04                 SHL EAX,0x4
0043d10b  03 c2                    ADD EAX,EDX
0043d10d  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043d111  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0043d114  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043d118  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043d11b  8d 34 d0                 LEA ESI,[EAX + EDX*0x8]
0043d11e  e8 7d 2c fe ff           CALL 0x0041fda0
0043d123  8b 0e                    MOV ECX,dword ptr [ESI]
0043d125  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0043d129  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0043d12c  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d130  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0043d133  51                       PUSH ECX
0043d134  52                       PUSH EDX
0043d135  e8 e6 68 fe ff           CALL 0x00423a20
0043d13a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0043d13e  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0043d141  83 c4 08                 ADD ESP,0x8
0043d144  83 f8 01                 CMP EAX,0x1
0043d147  75 18                    JNZ 0x0043d161
0043d149  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043d14d  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0043d150  8b 06                    MOV EAX,dword ptr [ESI]
0043d152  89 02                    MOV dword ptr [EDX],EAX
0043d154  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043d158  81 48 0c 00 02 00 00     OR dword ptr [EAX + 0xc],0x200
0043d15f  eb 11                    JMP 0x0043d172
0043d161  83 f8 02                 CMP EAX,0x2
0043d164  75 0c                    JNZ 0x0043d172
0043d166  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043d16a  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0043d16d  8a 06                    MOV AL,byte ptr [ESI]
0043d16f  88 42 48                 MOV byte ptr [EDX + 0x48],AL
0043d172  83 7f 04 01              CMP dword ptr [EDI + 0x4],0x1
0043d176  0f 85 10 29 00 00        JNZ 0x0043fa8c
0043d17c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043d180  e8 4b 0b fd ff           CALL 0x0040dcd0
0043d185  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043d188  c6 41 62 00              MOV byte ptr [ECX + 0x62],0x0
0043d18c  e9 fb 28 00 00           JMP 0x0043fa8c
0043d191  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043d194  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043d198  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043d19b  c1 e2 04                 SHL EDX,0x4
0043d19e  8b 44 0a 04              MOV EAX,dword ptr [EDX + ECX*0x1 + 0x4]
0043d1a2  85 c0                    TEST EAX,EAX
0043d1a4  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043d1a8  74 11                    JZ 0x0043d1bb
0043d1aa  8d 54 24 28              LEA EDX,[ESP + 0x28]
0043d1ae  52                       PUSH EDX
0043d1af  6a 01                    PUSH 0x1
0043d1b1  e8 3a fe fc ff           CALL 0x0040cff0
0043d1b6  83 c4 08                 ADD ESP,0x8
0043d1b9  eb 08                    JMP 0x0043d1c3
0043d1bb  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
0043d1c3  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d1c7  3b 46 08                 CMP EAX,dword ptr [ESI + 0x8]
0043d1ca  0f 84 bc 28 00 00        JZ 0x0043fa8c
0043d1d0  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043d1d3  8b 51 5c                 MOV EDX,dword ptr [ECX + 0x5c]
0043d1d6  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043d1da  52                       PUSH EDX
0043d1db  57                       PUSH EDI
0043d1dc  e8 4f af fc ff           CALL 0x00408130
0043d1e1  57                       PUSH EDI
0043d1e2  bb 78 5e 4b 00           MOV EBX,0x4b5e78
0043d1e7  e8 84 58 fd ff           CALL 0x00412a70
0043d1ec  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043d1ef  89 41 5c                 MOV dword ptr [ECX + 0x5c],EAX
0043d1f2  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043d1f5  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0043d1f8  8b d6                    MOV EDX,ESI
0043d1fa  c1 e2 04                 SHL EDX,0x4
0043d1fd  8b 4c 02 0c              MOV ECX,dword ptr [EDX + EAX*0x1 + 0xc]
0043d201  8b 11                    MOV EDX,dword ptr [ECX]
0043d203  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043d207  83 c4 0c                 ADD ESP,0xc
0043d20a  3b d0                    CMP EDX,EAX
0043d20c  74 0b                    JZ 0x0043d219
0043d20e  56                       PUSH ESI
0043d20f  8b c7                    MOV EAX,EDI
0043d211  e8 3a 38 fe ff           CALL 0x00420a50
0043d216  83 c4 04                 ADD ESP,0x4
0043d219  8b c7                    MOV EAX,EDI
0043d21b  e8 b0 0a fd ff           CALL 0x0040dcd0
0043d220  c7 44 24 10 11 00 00 00  MOV dword ptr [ESP + 0x10],0x11
0043d228  e9 5f 28 00 00           JMP 0x0043fa8c
0043d22d  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043d230  8a 48 62                 MOV CL,byte ptr [EAX + 0x62]
0043d233  84 c9                    TEST CL,CL
0043d235  74 0d                    JZ 0x0043d244
0043d237  c7 44 24 10 04 00 00 00  MOV dword ptr [ESP + 0x10],0x4
0043d23f  e9 48 28 00 00           JMP 0x0043fa8c
0043d244  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0043d248  33 d2                    XOR EDX,EDX
0043d24a  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043d24e  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043d252  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0043d255  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
0043d259  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0043d25c  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0043d260  c1 e1 04                 SHL ECX,0x4
0043d263  03 4b 08                 ADD ECX,dword ptr [EBX + 0x8]
0043d266  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0043d26a  8b 59 04                 MOV EBX,dword ptr [ECX + 0x4]
0043d26d  89 5c 24 3c              MOV dword ptr [ESP + 0x3c],EBX
0043d271  80 3e 27                 CMP byte ptr [ESI],0x27
0043d274  75 1a                    JNZ 0x0043d290
0043d276  8a 58 64                 MOV BL,byte ptr [EAX + 0x64]
0043d279  c7 44 24 38 01 00 00 00  MOV dword ptr [ESP + 0x38],0x1
0043d281  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
0043d284  8a 49 48                 MOV CL,byte ptr [ECX + 0x48]
0043d287  3a cb                    CMP CL,BL
0043d289  73 0d                    JNC 0x0043d298
0043d28b  88 48 64                 MOV byte ptr [EAX + 0x64],CL
0043d28e  eb 08                    JMP 0x0043d298
0043d290  c7 44 24 38 00 00 00 00  MOV dword ptr [ESP + 0x38],0x0
0043d298  8a 4e 03                 MOV CL,byte ptr [ESI + 0x3]
0043d29b  84 c9                    TEST CL,CL
0043d29d  74 29                    JZ 0x0043d2c8
0043d29f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043d2a3  8d 14 bf                 LEA EDX,[EDI + EDI*0x4]
0043d2a6  8d 34 d0                 LEA ESI,[EAX + EDX*0x8]
0043d2a9  e8 f2 2a fe ff           CALL 0x0041fda0
0043d2ae  8b 36                    MOV ESI,dword ptr [ESI]
0043d2b0  83 fe 02                 CMP ESI,0x2
0043d2b3  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
0043d2b7  0f 8c 52 29 00 00        JL 0x0043fc0f
0043d2bd  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043d2c1  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043d2c4  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043d2c8  8a 4e 01                 MOV CL,byte ptr [ESI + 0x1]
0043d2cb  80 f9 fa                 CMP CL,0xfa
0043d2ce  75 20                    JNZ 0x0043d2f0
0043d2d0  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043d2d3  8b 10                    MOV EDX,dword ptr [EAX]
0043d2d5  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043d2d9  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0043d2dc  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
0043d2df  8a 52 49                 MOV DL,byte ptr [EDX + 0x49]
0043d2e2  88 51 04                 MOV byte ptr [ECX + 0x4],DL
0043d2e5  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043d2e9  0f b7 51 06              MOVZX EDX,word ptr [ECX + 0x6]
0043d2ed  42                       INC EDX
0043d2ee  eb 08                    JMP 0x0043d2f8
0043d2f0  80 f9 f2                 CMP CL,0xf2
0043d2f3  75 07                    JNZ 0x0043d2fc
0043d2f5  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043d2f8  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043d2fc  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043d300  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0043d303  6a 01                    PUSH 0x1
0043d305  51                       PUSH ECX
0043d306  52                       PUSH EDX
0043d307  e8 34 0f ff ff           CALL 0x0042e240
0043d30c  83 c4 0c                 ADD ESP,0xc
0043d30f  85 c0                    TEST EAX,EAX
0043d311  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0043d315  0f 84 13 e2 ff ff        JZ 0x0043b52e
0043d31b  c6 40 14 01              MOV byte ptr [EAX + 0x14],0x1
0043d31f  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0043d323  8b 02                    MOV EAX,dword ptr [EDX]
0043d325  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043d329  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043d32d  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0043d331  50                       PUSH EAX
0043d332  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043d336  51                       PUSH ECX
0043d337  52                       PUSH EDX
0043d338  e8 33 fa fc ff           CALL 0x0040cd70
0043d33d  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0043d341  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043d345  83 c4 0c                 ADD ESP,0xc
0043d348  83 f8 10                 CMP EAX,0x10
0043d34b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d34f  89 51 28                 MOV dword ptr [ECX + 0x28],EDX
0043d352  75 12                    JNZ 0x0043d366
0043d354  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043d358  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0043d35e  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0043d366  80 7e 01 fa              CMP byte ptr [ESI + 0x1],0xfa
0043d36a  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0043d36e  0f 95 c1                 SETNZ CL
0043d371  88 4a 16                 MOV byte ptr [EDX + 0x16],CL
0043d374  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043d378  8a 48 16                 MOV CL,byte ptr [EAX + 0x16]
0043d37b  84 c9                    TEST CL,CL
0043d37d  0f 94 c1                 SETZ CL
0043d380  88 48 17                 MOV byte ptr [EAX + 0x17],CL
0043d383  e9 04 27 00 00           JMP 0x0043fa8c
0043d388  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0043d38b  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043d38e  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0043d391  6a 01                    PUSH 0x1
0043d393  6a ff                    PUSH -0x1
0043d395  52                       PUSH EDX
0043d396  8b c7                    MOV EAX,EDI
0043d398  e8 a3 0e ff ff           CALL 0x0042e240
0043d39d  83 c4 0c                 ADD ESP,0xc
0043d3a0  85 c0                    TEST EAX,EAX
0043d3a2  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043d3a6  0f 84 82 e1 ff ff        JZ 0x0043b52e
0043d3ac  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043d3b0  bb 01 00 00 00           MOV EBX,0x1
0043d3b5  88 58 14                 MOV byte ptr [EAX + 0x14],BL
0043d3b8  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d3bc  83 c0 20                 ADD EAX,0x20
0043d3bf  50                       PUSH EAX
0043d3c0  68 f4 01 00 00           PUSH 0x1f4
0043d3c5  6a 00                    PUSH 0x0
0043d3c7  ba 1e 04 00 00           MOV EDX,0x41e
0043d3cc  8b c3                    MOV EAX,EBX
0043d3ce  e8 cd d2 fe ff           CALL 0x0042a6a0
0043d3d3  83 c4 0c                 ADD ESP,0xc
0043d3d6  85 c0                    TEST EAX,EAX
0043d3d8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d3dc  0f 85 c3 00 00 00        JNZ 0x0043d4a5
0043d3e2  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043d3e6  8b 51 20                 MOV EDX,dword ptr [ECX + 0x20]
0043d3e9  53                       PUSH EBX
0043d3ea  52                       PUSH EDX
0043d3eb  e8 90 a9 fe ff           CALL 0x00427d80
0043d3f0  83 c4 08                 ADD ESP,0x8
0043d3f3  85 c0                    TEST EAX,EAX
0043d3f5  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d3f9  0f 85 a6 00 00 00        JNZ 0x0043d4a5
0043d3ff  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043d402  85 c0                    TEST EAX,EAX
0043d404  74 7e                    JZ 0x0043d484
0043d406  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043d40a  8d 84 24 08 01 00 00     LEA EAX,[ESP + 0x108]
0043d411  6a 02                    PUSH 0x2
0043d413  50                       PUSH EAX
0043d414  8b 41 20                 MOV EAX,dword ptr [ECX + 0x20]
0043d417  e8 44 c6 fe ff           CALL 0x00429a60
0043d41c  83 c4 08                 ADD ESP,0x8
0043d41f  85 c0                    TEST EAX,EAX
0043d421  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d425  75 41                    JNZ 0x0043d468
0043d427  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d42b  8b 10                    MOV EDX,dword ptr [EAX]
0043d42d  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043d430  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
0043d433  52                       PUSH EDX
0043d434  8b 94 24 0c 01 00 00     MOV EDX,dword ptr [ESP + 0x10c]
0043d43b  51                       PUSH ECX
0043d43c  52                       PUSH EDX
0043d43d  e8 2e f9 fc ff           CALL 0x0040cd70
0043d442  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043d446  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043d44a  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043d44d  89 41 28                 MOV dword ptr [ECX + 0x28],EAX
0043d450  8b 17                    MOV EDX,dword ptr [EDI]
0043d452  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0043d455  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0043d458  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043d45c  8b 42 28                 MOV EAX,dword ptr [EDX + 0x28]
0043d45f  8a 49 49                 MOV CL,byte ptr [ECX + 0x49]
0043d462  83 c4 0c                 ADD ESP,0xc
0043d465  88 48 04                 MOV byte ptr [EAX + 0x4],CL
0043d468  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043d46c  c6 42 16 00              MOV byte ptr [EDX + 0x16],0x0
0043d470  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d474  8a 48 16                 MOV CL,byte ptr [EAX + 0x16]
0043d477  84 c9                    TEST CL,CL
0043d479  0f 94 c1                 SETZ CL
0043d47c  88 48 17                 MOV byte ptr [EAX + 0x17],CL
0043d47f  e9 08 26 00 00           JMP 0x0043fa8c
0043d484  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d488  8b 08                    MOV ECX,dword ptr [EAX]
0043d48a  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
0043d48d  51                       PUSH ECX
0043d48e  6a 00                    PUSH 0x0
0043d490  53                       PUSH EBX
0043d491  e8 da f8 fc ff           CALL 0x0040cd70
0043d496  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043d49a  83 c4 0c                 ADD ESP,0xc
0043d49d  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d4a1  c6 42 16 01              MOV byte ptr [EDX + 0x16],0x1
0043d4a5  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d4a9  8a 48 16                 MOV CL,byte ptr [EAX + 0x16]
0043d4ac  84 c9                    TEST CL,CL
0043d4ae  0f 94 c1                 SETZ CL
0043d4b1  88 48 17                 MOV byte ptr [EAX + 0x17],CL
0043d4b4  e9 d3 25 00 00           JMP 0x0043fa8c
0043d4b9  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0043d4bc  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0043d4bf  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043d4c2  6a 00                    PUSH 0x0
0043d4c4  6a ff                    PUSH -0x1
0043d4c6  52                       PUSH EDX
0043d4c7  e8 74 0d ff ff           CALL 0x0042e240
0043d4cc  83 c4 0c                 ADD ESP,0xc
0043d4cf  85 c0                    TEST EAX,EAX
0043d4d1  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043d4d5  0f 84 53 e0 ff ff        JZ 0x0043b52e
0043d4db  b1 01                    MOV CL,0x1
0043d4dd  88 48 14                 MOV byte ptr [EAX + 0x14],CL
0043d4e0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043d4e3  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043d4e7  89 42 24                 MOV dword ptr [EDX + 0x24],EAX
0043d4ea  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d4ee  88 48 16                 MOV byte ptr [EAX + 0x16],CL
0043d4f1  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043d4f5  c6 41 17 00              MOV byte ptr [ECX + 0x17],0x0
0043d4f9  e9 8e 25 00 00           JMP 0x0043fa8c
0043d4fe  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043d501  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043d504  8b 47 34                 MOV EAX,dword ptr [EDI + 0x34]
0043d507  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
0043d50a  e8 41 07 ff ff           CALL 0x0042dc50
0043d50f  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043d512  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
0043d515  c7 04 8a 00 00 00 00     MOV dword ptr [EDX + ECX*0x4],0x0
0043d51c  e9 6b 25 00 00           JMP 0x0043fa8c
0043d521  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043d524  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043d527  8b 51 34                 MOV EDX,dword ptr [ECX + 0x34]
0043d52a  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
0043d52d  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043d531  83 38 00                 CMP dword ptr [EAX],0x0
0043d534  0f 84 12 1a 00 00        JZ 0x0043ef4c
0043d53a  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
0043d53d  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043d541  c6 40 14 00              MOV byte ptr [EAX + 0x14],0x0
0043d545  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043d549  8a 41 16                 MOV AL,byte ptr [ECX + 0x16]
0043d54c  84 c0                    TEST AL,AL
0043d54e  0f 84 b5 01 00 00        JZ 0x0043d709
0043d554  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043d557  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043d55a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043d55e  8d 3c d0                 LEA EDI,[EAX + EDX*0x8]
0043d561  e8 2a 2a ff ff           CALL 0x0042ff90
0043d566  8b c7                    MOV EAX,EDI
0043d568  e8 23 27 fe ff           CALL 0x0041fc90
0043d56d  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043d571  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
0043d575  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
0043d579  c6 41 11 00              MOV byte ptr [ECX + 0x11],0x0
0043d57d  66 8b 47 1c              MOV AX,word ptr [EDI + 0x1c]
0043d581  a8 04                    TEST AL,0x4
0043d583  0f 85 28 01 00 00        JNZ 0x0043d6b1
0043d589  a8 08                    TEST AL,0x8
0043d58b  75 0d                    JNZ 0x0043d59a
0043d58d  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043d590  4e                       DEC ESI
0043d591  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043d595  e9 f2 24 00 00           JMP 0x0043fa8c
0043d59a  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
0043d59e  33 db                    XOR EBX,EBX
0043d5a0  3b c3                    CMP EAX,EBX
0043d5a2  0f 85 ad 00 00 00        JNZ 0x0043d655
0043d5a8  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0043d5ac  b8 00 00 00 80           MOV EAX,0x80000000
0043d5b1  3b c8                    CMP ECX,EAX
0043d5b3  0f 85 9c 00 00 00        JNZ 0x0043d655
0043d5b9  89 84 24 14 01 00 00     MOV dword ptr [ESP + 0x114],EAX
0043d5c0  89 9c 24 10 01 00 00     MOV dword ptr [ESP + 0x110],EBX
0043d5c7  df ac 24 10 01 00 00     FILD qword ptr [ESP + 0x110]
0043d5ce  dc 5f 08                 FCOMP double ptr [EDI + 0x8]
0043d5d1  df e0                    FNSTSW AX
0043d5d3  f6 c4 41                 TEST AH,0x41
0043d5d6  74 10                    JZ 0x0043d5e8
0043d5d8  dd 47 08                 FLD double ptr [EDI + 0x8]
0043d5db  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
0043d5e1  df e0                    FNSTSW AX
0043d5e3  f6 c4 41                 TEST AH,0x41
0043d5e6  75 6d                    JNZ 0x0043d655
0043d5e8  c7 44 24 28 01 00 00 00  MOV dword ptr [ESP + 0x28],0x1
0043d5f0  dd 47 08                 FLD double ptr [EDI + 0x8]
0043d5f3  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
0043d5f9  df e0                    FNSTSW AX
0043d5fb  f6 c4 05                 TEST AH,0x5
0043d5fe  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043d602  7a 16                    JP 0x0043d61a
0043d604  83 f8 2e                 CMP EAX,0x2e
0043d607  7c 3f                    JL 0x0043d648
0043d609  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043d60d  8b 32                    MOV ESI,dword ptr [EDX]
0043d60f  8d 7c 24 28              LEA EDI,[ESP + 0x28]
0043d613  e8 28 da fe ff           CALL 0x0042b040
0043d618  eb 14                    JMP 0x0043d62e
0043d61a  83 f8 2d                 CMP EAX,0x2d
0043d61d  7f 29                    JG 0x0043d648
0043d61f  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043d623  8b 30                    MOV ESI,dword ptr [EAX]
0043d625  8d 7c 24 28              LEA EDI,[ESP + 0x28]
0043d629  e8 42 da fe ff           CALL 0x0042b070
0043d62e  3b c3                    CMP EAX,EBX
0043d630  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d634  0f 85 f0 25 00 00        JNZ 0x0043fc2a
0043d63a  39 5c 24 28              CMP dword ptr [ESP + 0x28],EBX
0043d63e  0f 84 48 24 00 00        JZ 0x0043fa8c
0043d644  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043d648  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043d64b  4e                       DEC ESI
0043d64c  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043d650  e9 37 24 00 00           JMP 0x0043fa8c
0043d655  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043d659  83 f8 2c                 CMP EAX,0x2c
0043d65c  74 2e                    JZ 0x0043d68c
0043d65e  83 f8 2e                 CMP EAX,0x2e
0043d661  74 29                    JZ 0x0043d68c
0043d663  df 6c 24 58              FILD qword ptr [ESP + 0x58]
0043d667  dc 5f 08                 FCOMP double ptr [EDI + 0x8]
0043d66a  df e0                    FNSTSW AX
0043d66c  f6 c4 41                 TEST AH,0x41
0043d66f  75 42                    JNZ 0x0043d6b3
0043d671  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0043d675  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0043d679  b8 ff ff ff ff           MOV EAX,0xffffffff
0043d67e  03 d0                    ADD EDX,EAX
0043d680  13 c8                    ADC ECX,EAX
0043d682  89 54 24 58              MOV dword ptr [ESP + 0x58],EDX
0043d686  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0043d68a  eb 27                    JMP 0x0043d6b3
0043d68c  df 6c 24 58              FILD qword ptr [ESP + 0x58]
0043d690  dc 5f 08                 FCOMP double ptr [EDI + 0x8]
0043d693  df e0                    FNSTSW AX
0043d695  f6 c4 05                 TEST AH,0x5
0043d698  7a 19                    JP 0x0043d6b3
0043d69a  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0043d69e  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0043d6a2  83 c1 01                 ADD ECX,0x1
0043d6a5  13 c3                    ADC EAX,EBX
0043d6a7  89 4c 24 58              MOV dword ptr [ESP + 0x58],ECX
0043d6ab  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0043d6af  eb 02                    JMP 0x0043d6b3
0043d6b1  33 db                    XOR EBX,EBX
0043d6b3  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
0043d6b7  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
0043d6bb  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0043d6bf  51                       PUSH ECX
0043d6c0  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043d6c4  53                       PUSH EBX
0043d6c5  52                       PUSH EDX
0043d6c6  8b 11                    MOV EDX,dword ptr [ECX]
0043d6c8  50                       PUSH EAX
0043d6c9  53                       PUSH EBX
0043d6ca  52                       PUSH EDX
0043d6cb  e8 e0 d9 fe ff           CALL 0x0042b0b0
0043d6d0  83 c4 18                 ADD ESP,0x18
0043d6d3  3b c3                    CMP EAX,EBX
0043d6d5  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d6d9  0f 85 4b 25 00 00        JNZ 0x0043fc2a
0043d6df  39 5c 24 28              CMP dword ptr [ESP + 0x28],EBX
0043d6e3  0f 85 9a 00 00 00        JNZ 0x0043d783
0043d6e9  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043d6ed  c6 40 11 01              MOV byte ptr [EAX + 0x11],0x1
0043d6f1  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0043d6f5  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043d6f9  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0043d6fc  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0043d700  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043d704  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0043d707  eb 7a                    JMP 0x0043d783
0043d709  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043d70c  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
0043d710  8b 41 28                 MOV EAX,dword ptr [ECX + 0x28]
0043d713  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0043d717  33 c0                    XOR EAX,EAX
0043d719  8a 44 24 2c              MOV AL,byte ptr [ESP + 0x2c]
0043d71d  66 89 54 24 3c           MOV word ptr [ESP + 0x3c],DX
0043d722  83 e0 01                 AND EAX,0x1
0043d725  c1 e0 03                 SHL EAX,0x3
0043d728  66 89 44 24 3e           MOV word ptr [ESP + 0x3e],AX
0043d72d  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043d730  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043d733  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043d737  8d 04 d0                 LEA EAX,[EAX + EDX*0x8]
0043d73a  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0043d73e  f6 40 1d 40              TEST byte ptr [EAX + 0x1d],0x40
0043d742  74 0f                    JZ 0x0043d753
0043d744  8b f0                    MOV ESI,EAX
0043d746  e8 05 75 fd ff           CALL 0x00414c50
0043d74b  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043d74f  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043d753  8b 09                    MOV ECX,dword ptr [ECX]
0043d755  8d 54 24 28              LEA EDX,[ESP + 0x28]
0043d759  52                       PUSH EDX
0043d75a  6a 00                    PUSH 0x0
0043d75c  6a 00                    PUSH 0x0
0043d75e  6a 00                    PUSH 0x0
0043d760  8d 44 24 48              LEA EAX,[ESP + 0x48]
0043d764  50                       PUSH EAX
0043d765  51                       PUSH ECX
0043d766  e8 45 d9 fe ff           CALL 0x0042b0b0
0043d76b  83 c4 18                 ADD ESP,0x18
0043d76e  85 c0                    TEST EAX,EAX
0043d770  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d774  0f 85 b0 24 00 00        JNZ 0x0043fc2a
0043d77a  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043d77e  88 42 11                 MOV byte ptr [EDX + 0x11],AL
0043d781  33 db                    XOR EBX,EBX
0043d783  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043d787  c6 40 15 00              MOV byte ptr [EAX + 0x15],0x0
0043d78b  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043d78f  89 59 44                 MOV dword ptr [ECX + 0x44],EBX
0043d792  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043d796  83 f9 2e                 CMP ECX,0x2e
0043d799  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d79d  7c 3e                    JL 0x0043d7dd
0043d79f  3b c3                    CMP EAX,EBX
0043d7a1  7c 10                    JL 0x0043d7b3
0043d7a3  75 05                    JNZ 0x0043d7aa
0043d7a5  83 f9 2f                 CMP ECX,0x2f
0043d7a8  74 09                    JZ 0x0043d7b3
0043d7aa  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0043d7ae  e9 d9 22 00 00           JMP 0x0043fa8c
0043d7b3  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043d7b7  8b 08                    MOV ECX,dword ptr [EAX]
0043d7b9  8d 54 24 28              LEA EDX,[ESP + 0x28]
0043d7bd  52                       PUSH EDX
0043d7be  51                       PUSH ECX
0043d7bf  e8 ec fc fe ff           CALL 0x0042d4b0
0043d7c4  83 c4 08                 ADD ESP,0x8
0043d7c7  3b c3                    CMP EAX,EBX
0043d7c9  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d7cd  0f 85 57 24 00 00        JNZ 0x0043fc2a
0043d7d3  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043d7d7  c6 42 11 00              MOV byte ptr [EDX + 0x11],0x0
0043d7db  eb 44                    JMP 0x0043d821
0043d7dd  3b c3                    CMP EAX,EBX
0043d7df  7f 18                    JG 0x0043d7f9
0043d7e1  75 05                    JNZ 0x0043d7e8
0043d7e3  83 f9 2c                 CMP ECX,0x2c
0043d7e6  74 11                    JZ 0x0043d7f9
0043d7e8  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043d7ec  8b 08                    MOV ECX,dword ptr [EAX]
0043d7ee  e8 2d f7 fc ff           CALL 0x0040cf20
0043d7f3  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043d7f7  eb 28                    JMP 0x0043d821
0043d7f9  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043d7fd  8b 02                    MOV EAX,dword ptr [EDX]
0043d7ff  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0043d803  51                       PUSH ECX
0043d804  50                       PUSH EAX
0043d805  e8 c6 fd fe ff           CALL 0x0042d5d0
0043d80a  83 c4 08                 ADD ESP,0x8
0043d80d  3b c3                    CMP EAX,EBX
0043d80f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043d813  0f 85 11 24 00 00        JNZ 0x0043fc2a
0043d819  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043d81d  c6 41 11 00              MOV byte ptr [ECX + 0x11],0x0
0043d821  39 5c 24 28              CMP dword ptr [ESP + 0x28],EBX
0043d825  0f 84 61 22 00 00        JZ 0x0043fa8c
0043d82b  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043d82e  4e                       DEC ESI
0043d82f  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043d833  e9 54 22 00 00           JMP 0x0043fa8c
0043d838  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043d83b  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043d83e  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0043d841  8b 04 91                 MOV EAX,dword ptr [ECX + EDX*0x4]
0043d844  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043d848  83 38 00                 CMP dword ptr [EAX],0x0
0043d84b  0f 84 3b 22 00 00        JZ 0x0043fa8c
0043d851  c6 40 14 00              MOV byte ptr [EAX + 0x14],0x0
0043d855  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043d858  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043d85c  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043d85f  8d 04 d0                 LEA EAX,[EAX + EDX*0x8]
0043d862  e8 29 24 fe ff           CALL 0x0041fc90
0043d867  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043d86b  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
0043d86e  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043d872  89 50 1c                 MOV dword ptr [EAX + 0x1c],EDX
0043d875  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043d879  c6 41 11 00              MOV byte ptr [ECX + 0x11],0x0
0043d87d  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043d881  c6 42 15 01              MOV byte ptr [EDX + 0x15],0x1
0043d885  e9 02 22 00 00           JMP 0x0043fa8c
0043d88a  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043d88d  8b 49 34                 MOV ECX,dword ptr [ECX + 0x34]
0043d890  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0043d894  33 d2                    XOR EDX,EDX
0043d896  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043d89a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043d89d  8b 04 81                 MOV EAX,dword ptr [ECX + EAX*0x4]
0043d8a0  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043d8a4  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0043d8a7  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0043d8aa  8d 1c cf                 LEA EBX,[EDI + ECX*0x8]
0043d8ad  83 38 00                 CMP dword ptr [EAX],0x0
0043d8b0  0f 84 d3 00 00 00        JZ 0x0043d989
0043d8b6  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043d8b9  85 c9                    TEST ECX,ECX
0043d8bb  7e 25                    JLE 0x0043d8e2
0043d8bd  8b 50 28                 MOV EDX,dword ptr [EAX + 0x28]
0043d8c0  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0043d8c4  66 8b 4e 10              MOV CX,word ptr [ESI + 0x10]
0043d8c8  8d 54 24 38              LEA EDX,[ESP + 0x38]
0043d8cc  66 89 4c 24 3c           MOV word ptr [ESP + 0x3c],CX
0043d8d1  89 5c 24 48              MOV dword ptr [ESP + 0x48],EBX
0043d8d5  66 c7 44 24 3e 10 00     MOV word ptr [ESP + 0x3e],0x10
0043d8dc  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0043d8e0  eb 46                    JMP 0x0043d928
0043d8e2  f6 43 1d 40              TEST byte ptr [EBX + 0x1d],0x40
0043d8e6  74 0f                    JZ 0x0043d8f7
0043d8e8  8b f3                    MOV ESI,EBX
0043d8ea  e8 61 73 fd ff           CALL 0x00414c50
0043d8ef  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043d8f3  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043d8f7  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0043d8fa  8b 53 18                 MOV EDX,dword ptr [EBX + 0x18]
0043d8fd  8b 40 28                 MOV EAX,dword ptr [EAX + 0x28]
0043d900  51                       PUSH ECX
0043d901  52                       PUSH EDX
0043d902  50                       PUSH EAX
0043d903  ba 97 00 00 00           MOV EDX,0x97
0043d908  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
0043d90c  e8 df 79 fd ff           CALL 0x004152f0
0043d911  83 c4 0c                 ADD ESP,0xc
0043d914  85 c0                    TEST EAX,EAX
0043d916  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043d91a  0f 84 0e dc ff ff        JZ 0x0043b52e
0043d920  80 48 06 10              OR byte ptr [EAX + 0x6],0x10
0043d924  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043d928  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043d92c  8b 00                    MOV EAX,dword ptr [EAX]
0043d92e  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0043d932  51                       PUSH ECX
0043d933  6a 00                    PUSH 0x0
0043d935  6a 00                    PUSH 0x0
0043d937  6a 00                    PUSH 0x0
0043d939  52                       PUSH EDX
0043d93a  50                       PUSH EAX
0043d93b  e8 70 d7 fe ff           CALL 0x0042b0b0
0043d940  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043d944  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043d947  83 c4 18                 ADD ESP,0x18
0043d94a  85 c0                    TEST EAX,EAX
0043d94c  75 09                    JNZ 0x0043d957
0043d94e  8b 5c 24 34              MOV EBX,dword ptr [ESP + 0x34]
0043d952  e8 09 03 fd ff           CALL 0x0040dc60
0043d957  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0043d95b  85 c0                    TEST EAX,EAX
0043d95d  0f 85 29 21 00 00        JNZ 0x0043fa8c
0043d963  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043d967  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043d96b  33 c9                    XOR ECX,ECX
0043d96d  85 c0                    TEST EAX,EAX
0043d96f  0f 94 c1                 SETZ CL
0043d972  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043d976  c6 42 15 00              MOV byte ptr [EDX + 0x15],0x0
0043d97a  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043d97e  c7 40 44 00 00 00 00     MOV dword ptr [EAX + 0x44],0x0
0043d985  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043d989  80 3e 32                 CMP byte ptr [ESI],0x32
0043d98c  75 15                    JNZ 0x0043d9a3
0043d98e  85 d2                    TEST EDX,EDX
0043d990  0f 84 f6 20 00 00        JZ 0x0043fa8c
0043d996  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043d999  4e                       DEC ESI
0043d99a  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043d99e  e9 e9 20 00 00           JMP 0x0043fa8c
0043d9a3  85 d2                    TEST EDX,EDX
0043d9a5  0f 85 e1 20 00 00        JNZ 0x0043fa8c
0043d9ab  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043d9ae  4e                       DEC ESI
0043d9af  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043d9b3  e9 d4 20 00 00           JMP 0x0043fa8c
0043d9b8  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043d9bb  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043d9bf  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043d9c2  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043d9c5  8d 1c d1                 LEA EBX,[ECX + EDX*0x8]
0043d9c8  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043d9cb  8d 0c c1                 LEA ECX,[ECX + EAX*0x8]
0043d9ce  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043d9d1  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
0043d9d5  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043d9d8  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0043d9db  8b 04 91                 MOV EAX,dword ptr [ECX + EDX*0x4]
0043d9de  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043d9e2  33 ff                    XOR EDI,EDI
0043d9e4  89 78 40                 MOV dword ptr [EAX + 0x40],EDI
0043d9e7  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043d9eb  89 7a 44                 MOV dword ptr [EDX + 0x44],EDI
0043d9ee  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043d9f2  8b 01                    MOV EAX,dword ptr [ECX]
0043d9f4  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043d9f8  8b 51 28                 MOV EDX,dword ptr [ECX + 0x28]
0043d9fb  66 8b 52 06              MOV DX,word ptr [EDX + 0x6]
0043d9ff  66 33 c0                 XOR AX,AX
0043da02  66 3b d7                 CMP DX,DI
0043da05  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0043da09  66 89 54 24 34           MOV word ptr [ESP + 0x34],DX
0043da0e  66 89 44 24 28           MOV word ptr [ESP + 0x28],AX
0043da13  76 1f                    JBE 0x0043da34
0043da15  0f b7 d0                 MOVZX EDX,AX
0043da18  8d 14 92                 LEA EDX,[EDX + EDX*0x4]
0043da1b  f6 44 d7 1c 01           TEST byte ptr [EDI + EDX*0x8 + 0x1c],0x1
0043da20  0f 85 98 00 00 00        JNZ 0x0043dabe
0043da26  66 40                    INC AX
0043da28  66 3b 44 24 34           CMP AX,word ptr [ESP + 0x34]
0043da2d  66 89 44 24 28           MOV word ptr [ESP + 0x28],AX
0043da32  72 e1                    JC 0x0043da15
0043da34  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043da38  85 c0                    TEST EAX,EAX
0043da3a  0f 84 4c 20 00 00        JZ 0x0043fa8c
0043da40  8b 41 28                 MOV EAX,dword ptr [ECX + 0x28]
0043da43  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043da47  41                       INC ECX
0043da48  8b f3                    MOV ESI,EBX
0043da4a  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0043da4e  66 89 4c 24 44           MOV word ptr [ESP + 0x44],CX
0043da53  66 c7 44 24 46 20 00     MOV word ptr [ESP + 0x46],0x20
0043da5a  89 7c 24 50              MOV dword ptr [ESP + 0x50],EDI
0043da5e  e8 3d 23 fe ff           CALL 0x0041fda0
0043da63  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043da67  8b 13                    MOV EDX,dword ptr [EBX]
0043da69  83 c1 40                 ADD ECX,0x40
0043da6c  51                       PUSH ECX
0043da6d  6a 00                    PUSH 0x0
0043da6f  89 54 24 60              MOV dword ptr [ESP + 0x60],EDX
0043da73  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0043da76  6a 00                    PUSH 0x0
0043da78  6a 00                    PUSH 0x0
0043da7a  8d 54 24 50              LEA EDX,[ESP + 0x50]
0043da7e  89 44 24 6c              MOV dword ptr [ESP + 0x6c],EAX
0043da82  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043da86  52                       PUSH EDX
0043da87  50                       PUSH EAX
0043da88  e8 23 d6 fe ff           CALL 0x0042b0b0
0043da8d  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043da91  8a 44 24 5e              MOV AL,byte ptr [ESP + 0x5e]
0043da95  83 c4 18                 ADD ESP,0x18
0043da98  a8 20                    TEST AL,0x20
0043da9a  75 37                    JNZ 0x0043dad3
0043da9c  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043daa0  3b 44 24 58              CMP EAX,dword ptr [ESP + 0x58]
0043daa4  75 0a                    JNZ 0x0043dab0
0043daa6  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0043daaa  3b 4c 24 5c              CMP ECX,dword ptr [ESP + 0x5c]
0043daae  74 23                    JZ 0x0043dad3
0043dab0  89 03                    MOV dword ptr [EBX],EAX
0043dab2  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0043dab6  89 53 04                 MOV dword ptr [EBX + 0x4],EDX
0043dab9  e9 ce 1f 00 00           JMP 0x0043fa8c
0043dabe  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043dac1  4e                       DEC ESI
0043dac2  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043dac6  c7 44 24 30 00 00 00 00  MOV dword ptr [ESP + 0x30],0x0
0043dace  e9 b9 1f 00 00           JMP 0x0043fa8c
0043dad3  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043dad7  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0043dada  48                       DEC EAX
0043dadb  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043dadf  e9 a8 1f 00 00           JMP 0x0043fa8c
0043dae4  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043dae7  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043daeb  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043daee  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043daf1  8d 1c ca                 LEA EBX,[EDX + ECX*0x8]
0043daf4  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043daf7  8b 51 34                 MOV EDX,dword ptr [ECX + 0x34]
0043dafa  8b 0c 82                 MOV ECX,dword ptr [EDX + EAX*0x4]
0043dafd  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043db01  8b 01                    MOV EAX,dword ptr [ECX]
0043db03  33 d2                    XOR EDX,EDX
0043db05  3b c2                    CMP EAX,EDX
0043db07  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043db0b  0f 84 83 00 00 00        JZ 0x0043db94
0043db11  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043db15  8b 0b                    MOV ECX,dword ptr [EBX]
0043db17  8d 7c 24 30              LEA EDI,[ESP + 0x30]
0043db1b  57                       PUSH EDI
0043db1c  6a 00                    PUSH 0x0
0043db1e  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043db22  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0043db25  52                       PUSH EDX
0043db26  51                       PUSH ECX
0043db27  6a 00                    PUSH 0x0
0043db29  50                       PUSH EAX
0043db2a  89 54 24 54              MOV dword ptr [ESP + 0x54],EDX
0043db2e  e8 7d d5 fe ff           CALL 0x0042b0b0
0043db33  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043db37  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043db3b  8b 03                    MOV EAX,dword ptr [EBX]
0043db3d  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0043db40  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0043db43  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043db47  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0043db4a  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0043db4e  83 c4 18                 ADD ESP,0x18
0043db51  85 d2                    TEST EDX,EDX
0043db53  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043db57  0f 94 c1                 SETZ CL
0043db5a  88 4a 11                 MOV byte ptr [EDX + 0x11],CL
0043db5d  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043db61  c6 40 14 00              MOV byte ptr [EAX + 0x14],0x0
0043db65  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043db69  c7 41 44 00 00 00 00     MOV dword ptr [ECX + 0x44],0x0
0043db70  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043db74  c6 42 15 00              MOV byte ptr [EDX + 0x15],0x0
0043db78  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043db7c  85 c0                    TEST EAX,EAX
0043db7e  74 08                    JZ 0x0043db88
0043db80  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043db83  4e                       DEC ESI
0043db84  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043db88  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043db8c  89 41 40                 MOV dword ptr [ECX + 0x40],EAX
0043db8f  e9 f8 1e 00 00           JMP 0x0043fa8c
0043db94  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043db97  4e                       DEC ESI
0043db98  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043db9c  89 51 40                 MOV dword ptr [ECX + 0x40],EDX
0043db9f  e9 e8 1e 00 00           JMP 0x0043fa8c
0043dba4  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043dba7  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043dbaa  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0043dbad  8b 14 91                 MOV EDX,dword ptr [ECX + EDX*0x4]
0043dbb0  8b 7a 30                 MOV EDI,dword ptr [EDX + 0x30]
0043dbb3  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043dbb7  89 39                    MOV dword ptr [ECX],EDI
0043dbb9  8b 52 34                 MOV EDX,dword ptr [EDX + 0x34]
0043dbbc  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0043dbbf  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043dbc2  8b 50 34                 MOV EDX,dword ptr [EAX + 0x34]
0043dbc5  8b 04 8a                 MOV EAX,dword ptr [EDX + ECX*0x4]
0043dbc8  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
0043dbcb  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0043dbce  83 c2 01                 ADD EDX,0x1
0043dbd1  83 d1 00                 ADC ECX,0x0
0043dbd4  89 50 30                 MOV dword ptr [EAX + 0x30],EDX
0043dbd7  89 48 34                 MOV dword ptr [EAX + 0x34],ECX
0043dbda  e9 ad 1e 00 00           JMP 0x0043fa8c
0043dbdf  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043dbe2  8b 52 34                 MOV EDX,dword ptr [EDX + 0x34]
0043dbe5  33 c0                    XOR EAX,EAX
0043dbe7  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043dbeb  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043dbef  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043dbf3  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043dbf6  8b 1c 8a                 MOV EBX,dword ptr [EDX + ECX*0x4]
0043dbf9  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0043dbfd  39 03                    CMP dword ptr [EBX],EAX
0043dbff  0f 84 56 02 00 00        JZ 0x0043de5b
0043dc05  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0043dc09  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
0043dc0c  84 c0                    TEST AL,AL
0043dc0e  0f 85 65 01 00 00        JNZ 0x0043dd79
0043dc14  8b 0b                    MOV ECX,dword ptr [EBX]
0043dc16  e8 d5 f1 fc ff           CALL 0x0040cdf0
0043dc1b  8b c8                    MOV ECX,EAX
0043dc1d  0b ca                    OR ECX,EDX
0043dc1f  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043dc23  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043dc27  75 74                    JNZ 0x0043dc9d
0043dc29  8b 33                    MOV ESI,dword ptr [EBX]
0043dc2b  8d 7c 24 34              LEA EDI,[ESP + 0x34]
0043dc2f  e8 3c d4 fe ff           CALL 0x0042b070
0043dc34  85 c0                    TEST EAX,EAX
0043dc36  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043dc3a  0f 85 ea 1f 00 00        JNZ 0x0043fc2a
0043dc40  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043dc44  85 c0                    TEST EAX,EAX
0043dc46  74 09                    JZ 0x0043dc51
0043dc48  b8 01 00 00 00           MOV EAX,0x1
0043dc4d  33 d2                    XOR EDX,EDX
0043dc4f  eb 40                    JMP 0x0043dc91
0043dc51  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043dc55  8b 02                    MOV EAX,dword ptr [EDX]
0043dc57  8d 7c 24 28              LEA EDI,[ESP + 0x28]
0043dc5b  e8 d0 f1 fc ff           CALL 0x0040ce30
0043dc60  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043dc64  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043dc68  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043dc6c  83 f8 ff                 CMP EAX,-0x1
0043dc6f  75 1a                    JNZ 0x0043dc8b
0043dc71  81 fa ff ff ff 7f        CMP EDX,0x7fffffff
0043dc77  75 12                    JNZ 0x0043dc8b
0043dc79  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043dc7d  c6 40 13 01              MOV byte ptr [EAX + 0x13],0x1
0043dc81  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043dc85  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043dc89  eb 0e                    JMP 0x0043dc99
0043dc8b  83 c0 01                 ADD EAX,0x1
0043dc8e  83 d2 00                 ADC EDX,0x0
0043dc91  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043dc95  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043dc99  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043dc9d  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
0043dca0  85 ff                    TEST EDI,EDI
0043dca2  0f 84 a6 00 00 00        JZ 0x0043dd4e
0043dca8  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043dcab  8b 89 dc 00 00 00        MOV ECX,dword ptr [ECX + 0xdc]
0043dcb1  85 c9                    TEST ECX,ECX
0043dcb3  74 26                    JZ 0x0043dcdb
0043dcb5  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043dcb9  8b 41 3c                 MOV EAX,dword ptr [ECX + 0x3c]
0043dcbc  85 c0                    TEST EAX,EAX
0043dcbe  74 0d                    JZ 0x0043dccd
0043dcc0  8b c8                    MOV ECX,EAX
0043dcc2  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043dcc6  8b 41 3c                 MOV EAX,dword ptr [ECX + 0x3c]
0043dcc9  85 c0                    TEST EAX,EAX
0043dccb  75 f3                    JNZ 0x0043dcc0
0043dccd  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0043dcd0  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
0043dcd3  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043dcd6  8d 34 d0                 LEA ESI,[EAX + EDX*0x8]
0043dcd9  eb 0a                    JMP 0x0043dce5
0043dcdb  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043dcdf  8d 0c bf                 LEA ECX,[EDI + EDI*0x4]
0043dce2  8d 34 ca                 LEA ESI,[EDX + ECX*0x8]
0043dce5  89 74 24 3c              MOV dword ptr [ESP + 0x3c],ESI
0043dce9  e8 b2 20 fe ff           CALL 0x0041fda0
0043dcee  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0043dcf2  8b 02                    MOV EAX,dword ptr [EDX]
0043dcf4  83 f8 ff                 CMP EAX,-0x1
0043dcf7  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0043dcfa  75 0c                    JNZ 0x0043dd08
0043dcfc  81 f9 ff ff ff 7f        CMP ECX,0x7fffffff
0043dd02  0f 84 1a 1f 00 00        JZ 0x0043fc22
0043dd08  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0043dd0c  8a 5e 13                 MOV BL,byte ptr [ESI + 0x13]
0043dd0f  84 db                    TEST BL,BL
0043dd11  0f 85 0b 1f 00 00        JNZ 0x0043fc22
0043dd17  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0043dd1b  83 c0 01                 ADD EAX,0x1
0043dd1e  83 d1 00                 ADC ECX,0x0
0043dd21  3b f1                    CMP ESI,ECX
0043dd23  7f 10                    JG 0x0043dd35
0043dd25  7c 06                    JL 0x0043dd2d
0043dd27  39 44 24 28              CMP dword ptr [ESP + 0x28],EAX
0043dd2b  73 08                    JNC 0x0043dd35
0043dd2d  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043dd31  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043dd35  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043dd39  89 02                    MOV dword ptr [EDX],EAX
0043dd3b  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0043dd3f  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043dd43  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0043dd46  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043dd4a  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043dd4e  81 fa ff ff ff 7f        CMP EDX,0x7fffffff
0043dd54  7f 0f                    JG 0x0043dd65
0043dd56  7c 05                    JL 0x0043dd5d
0043dd58  83 f8 ff                 CMP EAX,-0x1
0043dd5b  73 08                    JNC 0x0043dd65
0043dd5d  83 c0 01                 ADD EAX,0x1
0043dd60  83 d2 00                 ADC EDX,0x0
0043dd63  eb 04                    JMP 0x0043dd69
0043dd65  33 c0                    XOR EAX,EAX
0043dd67  33 d2                    XOR EDX,EDX
0043dd69  52                       PUSH EDX
0043dd6a  50                       PUSH EAX
0043dd6b  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043dd6f  8b 30                    MOV ESI,dword ptr [EAX]
0043dd71  e8 4a f0 fc ff           CALL 0x0040cdc0
0043dd76  83 c4 08                 ADD ESP,0x8
0043dd79  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043dd7d  8a 41 13                 MOV AL,byte ptr [ECX + 0x13]
0043dd80  84 c0                    TEST AL,AL
0043dd82  0f 84 b8 00 00 00        JZ 0x0043de40
0043dd88  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043dd8c  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
0043dd8f  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043dd93  8b 40 34                 MOV EAX,dword ptr [EAX + 0x34]
0043dd96  33 c9                    XOR ECX,ECX
0043dd98  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043dd9c  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
0043dda0  33 f6                    XOR ESI,ESI
0043dda2  3b ce                    CMP ECX,ESI
0043dda4  75 28                    JNZ 0x0043ddce
0043dda6  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043ddaa  8b c2                    MOV EAX,EDX
0043ddac  25 ff ff ff 00           AND EAX,0xffffff
0043ddb1  33 c9                    XOR ECX,ECX
0043ddb3  3b c2                    CMP EAX,EDX
0043ddb5  75 17                    JNZ 0x0043ddce
0043ddb7  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043ddbb  3b c8                    CMP ECX,EAX
0043ddbd  75 0f                    JNZ 0x0043ddce
0043ddbf  83 c2 01                 ADD EDX,0x1
0043ddc2  13 c6                    ADC EAX,ESI
0043ddc4  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043ddc8  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043ddcc  eb 24                    JMP 0x0043ddf2
0043ddce  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0043ddd2  51                       PUSH ECX
0043ddd3  6a 08                    PUSH 0x8
0043ddd5  e8 06 50 fd ff           CALL 0x00412de0
0043ddda  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043ddde  83 c4 08                 ADD ESP,0x8
0043dde1  83 f8 05                 CMP EAX,0x5
0043dde4  7d 0c                    JGE 0x0043ddf2
0043dde6  81 64 24 28 ff ff ff 00  AND dword ptr [ESP + 0x28],0xffffff
0043ddee  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
0043ddf2  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043ddf6  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043ddfa  8d 54 24 34              LEA EDX,[ESP + 0x34]
0043ddfe  52                       PUSH EDX
0043ddff  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043de03  56                       PUSH ESI
0043de04  50                       PUSH EAX
0043de05  8b 02                    MOV EAX,dword ptr [EDX]
0043de07  51                       PUSH ECX
0043de08  56                       PUSH ESI
0043de09  50                       PUSH EAX
0043de0a  e8 a1 d2 fe ff           CALL 0x0042b0b0
0043de0f  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0043de13  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0043de17  83 c4 18                 ADD ESP,0x18
0043de1a  41                       INC ECX
0043de1b  83 f9 64                 CMP ECX,0x64
0043de1e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043de22  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
0043de26  7d 0c                    JGE 0x0043de34
0043de28  3b c6                    CMP EAX,ESI
0043de2a  75 14                    JNZ 0x0043de40
0043de2c  3b d6                    CMP EDX,ESI
0043de2e  0f 84 6e ff ff ff        JZ 0x0043dda2
0043de34  3b c6                    CMP EAX,ESI
0043de36  75 08                    JNZ 0x0043de40
0043de38  3b d6                    CMP EDX,ESI
0043de3a  0f 84 e2 1d 00 00        JZ 0x0043fc22
0043de40  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043de44  c6 41 11 00              MOV byte ptr [ECX + 0x11],0x0
0043de48  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043de4c  c6 42 15 00              MOV byte ptr [EDX + 0x15],0x0
0043de50  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043de54  c7 40 44 00 00 00 00     MOV dword ptr [EAX + 0x44],0x0
0043de5b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043de5f  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043de63  89 08                    MOV dword ptr [EAX],ECX
0043de65  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043de69  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0043de6c  e9 1b 1c 00 00           JMP 0x0043fa8c
0043de71  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043de74  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043de78  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0043de7b  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043de7e  8d 3c c1                 LEA EDI,[ECX + EAX*0x8]
0043de81  8b 43 34                 MOV EAX,dword ptr [EBX + 0x34]
0043de84  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
0043de88  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043de8b  8b 14 90                 MOV EDX,dword ptr [EAX + EDX*0x4]
0043de8e  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0043de92  80 3e 37                 CMP byte ptr [ESI],0x37
0043de95  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043de98  75 19                    JNZ 0x0043deb3
0043de9a  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043de9d  8d 0c c1                 LEA ECX,[ECX + EAX*0x8]
0043dea0  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043dea4  8b 01                    MOV EAX,dword ptr [ECX]
0043dea6  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043deaa  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0043dead  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0043deb1  eb 09                    JMP 0x0043debc
0043deb3  99                       CDQ
0043deb4  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043deb8  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0043debc  8a 4e 03                 MOV CL,byte ptr [ESI + 0x3]
0043debf  b2 01                    MOV DL,0x1
0043dec1  84 ca                    TEST DL,CL
0043dec3  74 03                    JZ 0x0043dec8
0043dec5  ff 43 6c                 INC dword ptr [EBX + 0x6c]
0043dec8  f6 46 03 02              TEST byte ptr [ESI + 0x3],0x2
0043decc  74 12                    JZ 0x0043dee0
0043dece  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043ded2  89 41 30                 MOV dword ptr [ECX + 0x30],EAX
0043ded5  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043ded9  89 41 34                 MOV dword ptr [ECX + 0x34],EAX
0043dedc  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
0043dee0  8a 47 1c                 MOV AL,byte ptr [EDI + 0x1c]
0043dee3  33 db                    XOR EBX,EBX
0043dee5  84 c2                    TEST DL,AL
0043dee7  74 0e                    JZ 0x0043def7
0043dee9  89 5f 14                 MOV dword ptr [EDI + 0x14],EBX
0043deec  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043def0  89 59 18                 MOV dword ptr [ECX + 0x18],EBX
0043def3  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
0043def7  f6 46 03 10              TEST byte ptr [ESI + 0x3],0x10
0043defb  74 0d                    JZ 0x0043df0a
0043defd  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043df01  8b 42 40                 MOV EAX,dword ptr [EDX + 0x40]
0043df04  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0043df08  eb 04                    JMP 0x0043df0e
0043df0a  89 5c 24 40              MOV dword ptr [ESP + 0x40],EBX
0043df0e  f6 47 1d 40              TEST byte ptr [EDI + 0x1d],0x40
0043df12  74 08                    JZ 0x0043df1c
0043df14  8b 0f                    MOV ECX,dword ptr [EDI]
0043df16  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
0043df1a  eb 04                    JMP 0x0043df20
0043df1c  89 5c 24 3c              MOV dword ptr [ESP + 0x3c],EBX
0043df20  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043df24  8b 32                    MOV ESI,dword ptr [EDX]
0043df26  53                       PUSH EBX
0043df27  53                       PUSH EBX
0043df28  e8 93 ee fc ff           CALL 0x0040cdc0
0043df2d  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0043df31  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0043df35  33 c0                    XOR EAX,EAX
0043df37  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
0043df3a  83 e0 08                 AND EAX,0x8
0043df3d  50                       PUSH EAX
0043df3e  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043df42  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
0043df45  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
0043df48  51                       PUSH ECX
0043df49  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0043df4d  52                       PUSH EDX
0043df4e  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0043df52  50                       PUSH EAX
0043df53  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0043df57  51                       PUSH ECX
0043df58  8b 08                    MOV ECX,dword ptr [EAX]
0043df5a  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0043df5e  52                       PUSH EDX
0043df5f  53                       PUSH EBX
0043df60  51                       PUSH ECX
0043df61  e8 9a f7 fe ff           CALL 0x0042d700
0043df66  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0043df6a  c6 42 11 00              MOV byte ptr [EDX + 0x11],0x0
0043df6e  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0043df72  c6 41 15 00              MOV byte ptr [ECX + 0x15],0x0
0043df76  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0043df7a  83 c4 28                 ADD ESP,0x28
0043df7d  3b c3                    CMP EAX,EBX
0043df7f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043df83  89 5a 44                 MOV dword ptr [EDX + 0x44],EBX
0043df86  0f 85 00 1b 00 00        JNZ 0x0043fa8c
0043df8c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043df90  39 98 b8 00 00 00        CMP dword ptr [EAX + 0xb8],EBX
0043df96  0f 84 f0 1a 00 00        JZ 0x0043fa8c
0043df9c  39 5e 10                 CMP dword ptr [ESI + 0x10],EBX
0043df9f  0f 84 e7 1a 00 00        JZ 0x0043fa8c
0043dfa5  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043dfa9  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0043dfac  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043dfb0  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043dfb3  c1 e2 04                 SHL EDX,0x4
0043dfb6  8b 0c 0a                 MOV ECX,dword ptr [EDX + ECX*0x1]
0043dfb9  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0043dfbd  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
0043dfc0  89 7c 24 48              MOV dword ptr [ESP + 0x48],EDI
0043dfc4  8a 56 03                 MOV DL,byte ptr [ESI + 0x3]
0043dfc7  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0043dfcb  80 e2 04                 AND DL,0x4
0043dfce  f6 da                    NEG DL
0043dfd0  56                       PUSH ESI
0043dfd1  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0043dfd5  56                       PUSH ESI
0043dfd6  57                       PUSH EDI
0043dfd7  51                       PUSH ECX
0043dfd8  1b d2                    SBB EDX,EDX
0043dfda  83 e2 05                 AND EDX,0x5
0043dfdd  83 c2 12                 ADD EDX,0x12
0043dfe0  52                       PUSH EDX
0043dfe1  89 54 24 60              MOV dword ptr [ESP + 0x60],EDX
0043dfe5  8b 90 b4 00 00 00        MOV EDX,dword ptr [EAX + 0xb4]
0043dfeb  52                       PUSH EDX
0043dfec  ff 90 b8 00 00 00        CALL dword ptr [EAX + 0xb8]
0043dff2  e9 92 1a 00 00           JMP 0x0043fa89
0043dff7  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043dffa  8b 52 34                 MOV EDX,dword ptr [EDX + 0x34]
0043dffd  33 c0                    XOR EAX,EAX
0043dfff  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043e003  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043e007  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043e00a  8b 3c 8a                 MOV EDI,dword ptr [EDX + ECX*0x4]
0043e00d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043e011  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
0043e015  39 81 b8 00 00 00        CMP dword ptr [ECX + 0xb8],EAX
0043e01b  74 13                    JZ 0x0043e030
0043e01d  39 46 10                 CMP dword ptr [ESI + 0x10],EAX
0043e020  74 0e                    JZ 0x0043e030
0043e022  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0043e025  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043e029  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0043e02c  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043e030  e8 7b ff fe ff           CALL 0x0042dfb0
0043e035  85 c0                    TEST EAX,EAX
0043e037  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e03b  0f 85 e9 1b 00 00        JNZ 0x0043fc2a
0043e041  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043e045  8b 31                    MOV ESI,dword ptr [ECX]
0043e047  50                       PUSH EAX
0043e048  50                       PUSH EAX
0043e049  e8 72 ed fc ff           CALL 0x0040cdc0
0043e04e  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043e052  8b 1a                    MOV EBX,dword ptr [EDX]
0043e054  83 c4 08                 ADD ESP,0x8
0043e057  e8 a4 f8 fe ff           CALL 0x0042d900
0043e05c  85 c0                    TEST EAX,EAX
0043e05e  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043e062  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e066  c7 41 44 00 00 00 00     MOV dword ptr [ECX + 0x44],0x0
0043e06d  75 43                    JNZ 0x0043e0b2
0043e06f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043e073  8b 8a b8 00 00 00        MOV ECX,dword ptr [EDX + 0xb8]
0043e079  85 c9                    TEST ECX,ECX
0043e07b  74 35                    JZ 0x0043e0b2
0043e07d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043e081  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
0043e084  85 c0                    TEST EAX,EAX
0043e086  74 2a                    JZ 0x0043e0b2
0043e088  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0043e08c  56                       PUSH ESI
0043e08d  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0043e091  56                       PUSH ESI
0043e092  8b 72 08                 MOV ESI,dword ptr [EDX + 0x8]
0043e095  8b 92 b4 00 00 00        MOV EDX,dword ptr [EDX + 0xb4]
0043e09b  50                       PUSH EAX
0043e09c  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043e0a0  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0043e0a3  c1 e0 04                 SHL EAX,0x4
0043e0a6  8b 04 30                 MOV EAX,dword ptr [EAX + ESI*0x1]
0043e0a9  50                       PUSH EAX
0043e0aa  6a 09                    PUSH 0x9
0043e0ac  52                       PUSH EDX
0043e0ad  ff d1                    CALL ECX
0043e0af  83 c4 18                 ADD ESP,0x18
0043e0b2  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043e0b6  f6 40 08 01              TEST byte ptr [EAX + 0x8],0x1
0043e0ba  0f 84 cc 19 00 00        JZ 0x0043fa8c
0043e0c0  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043e0c3  ff 40 6c                 INC dword ptr [EAX + 0x6c]
0043e0c6  e9 c1 19 00 00           JMP 0x0043fa8c
0043e0cb  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0043e0ce  8b 4e 6c                 MOV ECX,dword ptr [ESI + 0x6c]
0043e0d1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043e0d5  e8 d6 fb fc ff           CALL 0x0040dcb0
0043e0da  c7 46 6c 00 00 00 00     MOV dword ptr [ESI + 0x6c],0x0
0043e0e1  e9 a6 19 00 00           JMP 0x0043fa8c
0043e0e6  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043e0e9  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043e0ed  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043e0f0  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043e0f3  8d 1c ca                 LEA EBX,[EDX + ECX*0x8]
0043e0f6  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043e0f9  8b 51 34                 MOV EDX,dword ptr [ECX + 0x34]
0043e0fc  8b 3c 82                 MOV EDI,dword ptr [EDX + EAX*0x4]
0043e0ff  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
0043e103  8b 07                    MOV EAX,dword ptr [EDI]
0043e105  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0043e109  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043e10d  e8 9e fe fe ff           CALL 0x0042dfb0
0043e112  85 c0                    TEST EAX,EAX
0043e114  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e118  0f 85 0c 1b 00 00        JNZ 0x0043fc2a
0043e11e  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043e122  8a 41 17                 MOV AL,byte ptr [ECX + 0x17]
0043e125  84 c0                    TEST AL,AL
0043e127  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043e12b  74 31                    JZ 0x0043e15e
0043e12d  8d 7c 24 38              LEA EDI,[ESP + 0x38]
0043e131  e8 fa ec fc ff           CALL 0x0040ce30
0043e136  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043e13a  8b 42 48                 MOV EAX,dword ptr [EDX + 0x48]
0043e13d  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0043e141  99                       CDQ
0043e142  3b ca                    CMP ECX,EDX
0043e144  0f 8f 1e d2 ff ff        JG 0x0043b368
0043e14a  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043e14e  7c 08                    JL 0x0043e158
0043e150  3b c8                    CMP ECX,EAX
0043e152  0f 87 10 d2 ff ff        JA 0x0043b368
0043e158  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043e15c  eb 20                    JMP 0x0043e17e
0043e15e  8d 54 24 30              LEA EDX,[ESP + 0x30]
0043e162  52                       PUSH EDX
0043e163  e8 f8 ec fc ff           CALL 0x0040ce60
0043e168  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043e16c  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043e170  8b 50 48                 MOV EDX,dword ptr [EAX + 0x48]
0043e173  83 c4 04                 ADD ESP,0x4
0043e176  3b ca                    CMP ECX,EDX
0043e178  0f 87 ea d1 ff ff        JA 0x0043b368
0043e17e  53                       PUSH EBX
0043e17f  33 c0                    XOR EAX,EAX
0043e181  e8 fa 69 fd ff           CALL 0x00414b80
0043e186  83 c4 04                 ADD ESP,0x4
0043e189  85 c0                    TEST EAX,EAX
0043e18b  0f 85 9d d3 ff ff        JNZ 0x0043b52e
0043e191  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043e195  33 d2                    XOR EDX,EDX
0043e197  66 8b 53 1c              MOV DX,word ptr [EBX + 0x1c]
0043e19b  89 4b 18                 MOV dword ptr [EBX + 0x18],ECX
0043e19e  81 e2 10 bf 00 00        AND EDX,0xbf10
0043e1a4  83 ca 10                 OR EDX,0x10
0043e1a7  66 89 53 1c              MOV word ptr [EBX + 0x1c],DX
0043e1ab  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e1af  8a 48 17                 MOV CL,byte ptr [EAX + 0x17]
0043e1b2  84 c9                    TEST CL,CL
0043e1b4  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043e1b8  74 1f                    JZ 0x0043e1d9
0043e1ba  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
0043e1bd  6a 00                    PUSH 0x0
0043e1bf  51                       PUSH ECX
0043e1c0  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043e1c4  e8 f7 a4 fe ff           CALL 0x004286c0
0043e1c9  83 c4 08                 ADD ESP,0x8
0043e1cc  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e1d0  c6 43 1f 01              MOV byte ptr [EBX + 0x1f],0x1
0043e1d4  e9 b3 18 00 00           JMP 0x0043fa8c
0043e1d9  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
0043e1dc  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043e1e0  52                       PUSH EDX
0043e1e1  50                       PUSH EAX
0043e1e2  6a 00                    PUSH 0x0
0043e1e4  51                       PUSH ECX
0043e1e5  e8 86 f2 fe ff           CALL 0x0042d470
0043e1ea  83 c4 10                 ADD ESP,0x10
0043e1ed  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e1f1  c6 43 1f 01              MOV byte ptr [EBX + 0x1f],0x1
0043e1f5  e9 92 18 00 00           JMP 0x0043fa8c
0043e1fa  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043e1fd  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0043e200  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
0043e203  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
0043e206  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043e20a  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
0043e20d  84 c9                    TEST CL,CL
0043e20f  74 0f                    JZ 0x0043e220
0043e211  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043e215  66 c7 41 1c 01 00        MOV word ptr [ECX + 0x1c],0x1
0043e21b  e9 6c 18 00 00           JMP 0x0043fa8c
0043e220  8a 48 15                 MOV CL,byte ptr [EAX + 0x15]
0043e223  84 c9                    TEST CL,CL
0043e225  74 13                    JZ 0x0043e23a
0043e227  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
0043e22a  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043e22e  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
0043e231  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043e235  e9 84 00 00 00           JMP 0x0043e2be
0043e23a  8b 48 38                 MOV ECX,dword ptr [EAX + 0x38]
0043e23d  85 c9                    TEST ECX,ECX
0043e23f  74 40                    JZ 0x0043e281
0043e241  8b 09                    MOV ECX,dword ptr [ECX]
0043e243  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
0043e247  8b 09                    MOV ECX,dword ptr [ECX]
0043e249  8d 54 24 30              LEA EDX,[ESP + 0x30]
0043e24d  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
0043e251  8b 40 38                 MOV EAX,dword ptr [EAX + 0x38]
0043e254  52                       PUSH EDX
0043e255  50                       PUSH EAX
0043e256  ff 51 30                 CALL dword ptr [ECX + 0x30]
0043e259  8b 4e 5c                 MOV ECX,dword ptr [ESI + 0x5c]
0043e25c  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0043e260  51                       PUSH ECX
0043e261  52                       PUSH EDX
0043e262  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0043e266  e8 c5 9e fc ff           CALL 0x00408130
0043e26b  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043e26f  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043e272  89 4e 5c                 MOV dword ptr [ESI + 0x5c],ECX
0043e275  83 c4 10                 ADD ESP,0x10
0043e278  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0043e27f  eb 3d                    JMP 0x0043e2be
0043e281  8b f8                    MOV EDI,EAX
0043e283  e8 28 fd fe ff           CALL 0x0042dfb0
0043e288  85 c0                    TEST EAX,EAX
0043e28a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e28e  0f 85 96 19 00 00        JNZ 0x0043fc2a
0043e294  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e298  8a 48 11                 MOV CL,byte ptr [EAX + 0x11]
0043e29b  84 c9                    TEST CL,CL
0043e29d  74 10                    JZ 0x0043e2af
0043e29f  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0043e2a2  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043e2a6  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0043e2a9  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043e2ad  eb 0f                    JMP 0x0043e2be
0043e2af  8b 00                    MOV EAX,dword ptr [EAX]
0043e2b1  8d 7c 24 30              LEA EDI,[ESP + 0x30]
0043e2b5  e8 76 eb fc ff           CALL 0x0040ce30
0043e2ba  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e2be  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043e2c2  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043e2c6  89 08                    MOV dword ptr [EAX],ECX
0043e2c8  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043e2cc  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0043e2cf  e9 b8 17 00 00           JMP 0x0043fa8c
0043e2d4  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043e2d7  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043e2da  8b 51 34                 MOV EDX,dword ptr [ECX + 0x34]
0043e2dd  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
0043e2e0  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043e2e4  c6 40 14 01              MOV byte ptr [EAX + 0x14],0x1
0043e2e8  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e2ec  c6 40 11 00              MOV byte ptr [EAX + 0x11],0x0
0043e2f0  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043e2f4  8b 31                    MOV ESI,dword ptr [ECX]
0043e2f6  85 f6                    TEST ESI,ESI
0043e2f8  0f 84 8e 17 00 00        JZ 0x0043fa8c
0043e2fe  e8 1d e4 fc ff           CALL 0x0040c720
0043e303  e9 84 17 00 00           JMP 0x0043fa8c
0043e308  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043e30b  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043e30e  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0043e311  8b 04 91                 MOV EAX,dword ptr [ECX + EDX*0x4]
0043e314  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043e318  8b 08                    MOV ECX,dword ptr [EAX]
0043e31a  85 c9                    TEST ECX,ECX
0043e31c  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043e320  75 0a                    JNZ 0x0043e32c
0043e322  c7 44 24 30 01 00 00 00  MOV dword ptr [ESP + 0x30],0x1
0043e32a  eb 17                    JMP 0x0043e343
0043e32c  8d 7c 24 30              LEA EDI,[ESP + 0x30]
0043e330  8b f1                    MOV ESI,ECX
0043e332  e8 39 cd fe ff           CALL 0x0042b070
0043e337  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043e33b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e33f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e343  8a 54 24 30              MOV DL,byte ptr [ESP + 0x30]
0043e347  88 50 14                 MOV byte ptr [EAX + 0x14],DL
0043e34a  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e34e  c6 40 15 00              MOV byte ptr [EAX + 0x15],0x0
0043e352  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043e356  c6 41 11 00              MOV byte ptr [ECX + 0x11],0x0
0043e35a  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043e35e  c7 42 44 00 00 00 00     MOV dword ptr [EDX + 0x44],0x0
0043e365  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043e368  85 f6                    TEST ESI,ESI
0043e36a  0f 8e 1c 17 00 00        JLE 0x0043fa8c
0043e370  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043e374  85 c0                    TEST EAX,EAX
0043e376  0f 84 10 17 00 00        JZ 0x0043fa8c
0043e37c  4e                       DEC ESI
0043e37d  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043e381  e9 06 17 00 00           JMP 0x0043fa8c
0043e386  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043e389  ff 80 b4 00 00 00        INC dword ptr [EAX + 0xb4]
0043e38f  eb 03                    JMP 0x0043e394
0043e391  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043e394  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043e397  8b 50 34                 MOV EDX,dword ptr [EAX + 0x34]
0043e39a  8b 0c 8a                 MOV ECX,dword ptr [EDX + ECX*0x4]
0043e39d  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043e3a1  c7 44 24 30 01 00 00 00  MOV dword ptr [ESP + 0x30],0x1
0043e3a9  8b 01                    MOV EAX,dword ptr [ECX]
0043e3ab  85 c0                    TEST EAX,EAX
0043e3ad  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043e3b1  74 42                    JZ 0x0043e3f5
0043e3b3  8d 7c 24 30              LEA EDI,[ESP + 0x30]
0043e3b7  8b f0                    MOV ESI,EAX
0043e3b9  e8 82 cc fe ff           CALL 0x0042b040
0043e3be  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043e3c2  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043e3c6  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e3ca  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043e3ce  85 c0                    TEST EAX,EAX
0043e3d0  0f 94 c0                 SETZ AL
0043e3d3  88 41 12                 MOV byte ptr [ECX + 0x12],AL
0043e3d6  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043e3da  c6 42 15 00              MOV byte ptr [EDX + 0x15],0x0
0043e3de  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e3e2  c7 40 44 00 00 00 00     MOV dword ptr [EAX + 0x44],0x0
0043e3e9  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043e3ed  c6 41 11 00              MOV byte ptr [ECX + 0x11],0x0
0043e3f1  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043e3f5  8a 54 24 30              MOV DL,byte ptr [ESP + 0x30]
0043e3f9  88 51 14                 MOV byte ptr [ECX + 0x14],DL
0043e3fc  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043e400  85 c0                    TEST EAX,EAX
0043e402  0f 84 84 16 00 00        JZ 0x0043fa8c
0043e408  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043e40b  4e                       DEC ESI
0043e40c  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043e410  e9 77 16 00 00           JMP 0x0043fa8c
0043e415  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043e419  8b 88 e0 00 00 00        MOV ECX,dword ptr [EAX + 0xe0]
0043e41f  85 c9                    TEST ECX,ECX
0043e421  0f 85 4a 18 00 00        JNZ 0x0043fc71
0043e427  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043e42a  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043e42d  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
0043e430  8b 04 8a                 MOV EAX,dword ptr [EDX + ECX*0x4]
0043e433  85 c0                    TEST EAX,EAX
0043e435  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043e439  0f 84 4d 16 00 00        JZ 0x0043fa8c
0043e43f  8b 08                    MOV ECX,dword ptr [EAX]
0043e441  85 c9                    TEST ECX,ECX
0043e443  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043e447  75 09                    JNZ 0x0043e452
0043e449  c6 40 14 01              MOV byte ptr [EAX + 0x14],0x1
0043e44d  e9 3a 16 00 00           JMP 0x0043fa8c
0043e452  c7 44 24 30 01 00 00 00  MOV dword ptr [ESP + 0x30],0x1
0043e45a  80 3e 43                 CMP byte ptr [ESI],0x43
0043e45d  75 0d                    JNZ 0x0043e46c
0043e45f  8d 44 24 30              LEA EAX,[ESP + 0x30]
0043e463  50                       PUSH EAX
0043e464  51                       PUSH ECX
0043e465  e8 46 f0 fe ff           CALL 0x0042d4b0
0043e46a  eb 0b                    JMP 0x0043e477
0043e46c  8d 54 24 30              LEA EDX,[ESP + 0x30]
0043e470  52                       PUSH EDX
0043e471  51                       PUSH ECX
0043e472  e8 59 f1 fe ff           CALL 0x0042d5d0
0043e477  8a 4c 24 38              MOV CL,byte ptr [ESP + 0x38]
0043e47b  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0043e47f  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043e483  88 48 14                 MOV byte ptr [EAX + 0x14],CL
0043e486  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043e48a  c7 42 44 00 00 00 00     MOV dword ptr [EDX + 0x44],0x0
0043e491  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043e495  83 c4 08                 ADD ESP,0x8
0043e498  85 c0                    TEST EAX,EAX
0043e49a  75 23                    JNZ 0x0043e4bf
0043e49c  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043e49f  48                       DEC EAX
0043e4a0  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043e4a4  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
0043e4a7  84 c0                    TEST AL,AL
0043e4a9  74 14                    JZ 0x0043e4bf
0043e4ab  0f b6 c0                 MOVZX EAX,AL
0043e4ae  8b 8c 87 ac 00 00 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0xac]
0043e4b5  8d 84 87 ac 00 00 00     LEA EAX,[EDI + EAX*0x4 + 0xac]
0043e4bc  41                       INC ECX
0043e4bd  89 08                    MOV dword ptr [EAX],ECX
0043e4bf  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043e4c3  c6 41 11 00              MOV byte ptr [ECX + 0x11],0x0
0043e4c7  e9 c0 15 00 00           JMP 0x0043fa8c
0043e4cc  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043e4cf  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0043e4d2  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043e4d5  8b 14 91                 MOV EDX,dword ptr [ECX + EDX*0x4]
0043e4d8  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043e4dc  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0043e4e0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043e4e3  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043e4e6  8d 1c c1                 LEA EBX,[ECX + EAX*0x8]
0043e4e9  8b 0a                    MOV ECX,dword ptr [EDX]
0043e4eb  85 c9                    TEST ECX,ECX
0043e4ed  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043e4f1  0f 84 95 15 00 00        JZ 0x0043fa8c
0043e4f7  f6 43 1d 40              TEST byte ptr [EBX + 0x1d],0x40
0043e4fb  74 1f                    JZ 0x0043e51c
0043e4fd  8b f3                    MOV ESI,EBX
0043e4ff  e8 4c 67 fd ff           CALL 0x00414c50
0043e504  85 c0                    TEST EAX,EAX
0043e506  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e50a  0f 85 7c 15 00 00        JNZ 0x0043fa8c
0043e510  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043e514  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043e518  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043e51c  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0043e51f  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043e523  8b 5b 14                 MOV EBX,dword ptr [EBX + 0x14]
0043e526  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
0043e52a  f6 46 03 10              TEST byte ptr [ESI + 0x3],0x10
0043e52e  74 05                    JZ 0x0043e535
0043e530  8b 7a 40                 MOV EDI,dword ptr [EDX + 0x40]
0043e533  eb 02                    JMP 0x0043e537
0043e535  33 ff                    XOR EDI,EDI
0043e537  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0043e53a  52                       PUSH EDX
0043e53b  6a 00                    PUSH 0x0
0043e53d  6a 00                    PUSH 0x0
0043e53f  99                       CDQ
0043e540  68 04 64 4b 00           PUSH 0x4b6404
0043e545  52                       PUSH EDX
0043e546  50                       PUSH EAX
0043e547  53                       PUSH EBX
0043e548  51                       PUSH ECX
0043e549  8b c7                    MOV EAX,EDI
0043e54b  e8 b0 f1 fe ff           CALL 0x0042d700
0043e550  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043e554  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043e558  83 c4 20                 ADD ESP,0x20
0043e55b  c7 40 44 00 00 00 00     MOV dword ptr [EAX + 0x44],0x0
0043e562  e9 25 15 00 00           JMP 0x0043fa8c
0043e567  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043e56a  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043e56d  8b 42 34                 MOV EAX,dword ptr [EDX + 0x34]
0043e570  8b 04 88                 MOV EAX,dword ptr [EAX + ECX*0x4]
0043e573  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043e577  8b 08                    MOV ECX,dword ptr [EAX]
0043e579  85 c9                    TEST ECX,ECX
0043e57b  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043e57f  0f 84 07 15 00 00        JZ 0x0043fa8c
0043e585  8b 50 28                 MOV EDX,dword ptr [EAX + 0x28]
0043e588  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0043e58c  66 8b 46 0c              MOV AX,word ptr [ESI + 0xc]
0043e590  66 89 44 24 3c           MOV word ptr [ESP + 0x3c],AX
0043e595  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043e599  66 c7 44 24 3e 00 00     MOV word ptr [ESP + 0x3e],0x0
0043e5a0  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043e5a3  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043e5a6  8d 14 d0                 LEA EDX,[EAX + EDX*0x8]
0043e5a9  8d 44 24 30              LEA EAX,[ESP + 0x30]
0043e5ad  50                       PUSH EAX
0043e5ae  6a 00                    PUSH 0x0
0043e5b0  6a 00                    PUSH 0x0
0043e5b2  89 54 24 54              MOV dword ptr [ESP + 0x54],EDX
0043e5b6  6a 00                    PUSH 0x0
0043e5b8  8d 54 24 48              LEA EDX,[ESP + 0x48]
0043e5bc  52                       PUSH EDX
0043e5bd  51                       PUSH ECX
0043e5be  e8 ed ca fe ff           CALL 0x0042b0b0
0043e5c3  83 c4 18                 ADD ESP,0x18
0043e5c6  85 c0                    TEST EAX,EAX
0043e5c8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e5cc  75 15                    JNZ 0x0043e5e3
0043e5ce  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043e5d2  85 c0                    TEST EAX,EAX
0043e5d4  75 0d                    JNZ 0x0043e5e3
0043e5d6  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0043e5da  e8 21 f3 fe ff           CALL 0x0042d900
0043e5df  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e5e3  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e5e7  c7 40 44 00 00 00 00     MOV dword ptr [EAX + 0x44],0x0
0043e5ee  e9 99 14 00 00           JMP 0x0043fa8c
0043e5f3  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043e5f6  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043e5f9  8b 42 34                 MOV EAX,dword ptr [EDX + 0x34]
0043e5fc  8b 04 88                 MOV EAX,dword ptr [EAX + ECX*0x4]
0043e5ff  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043e603  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043e607  8b 08                    MOV ECX,dword ptr [EAX]
0043e609  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043e60d  66 c7 42 1c 01 00        MOV word ptr [EDX + 0x1c],0x1
0043e613  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e617  85 c0                    TEST EAX,EAX
0043e619  0f 84 6d 14 00 00        JZ 0x0043fa8c
0043e61f  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0043e623  e8 88 f9 fe ff           CALL 0x0042dfb0
0043e628  85 c0                    TEST EAX,EAX
0043e62a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e62e  0f 85 f6 15 00 00        JNZ 0x0043fc2a
0043e634  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043e638  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
0043e63b  84 c9                    TEST CL,CL
0043e63d  0f 85 49 14 00 00        JNZ 0x0043fa8c
0043e643  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e647  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0043e64b  51                       PUSH ECX
0043e64c  e8 ef f9 fe ff           CALL 0x0042e040
0043e651  83 c4 04                 ADD ESP,0x4
0043e654  85 c0                    TEST EAX,EAX
0043e656  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e65a  0f 85 ca 15 00 00        JNZ 0x0043fc2a
0043e660  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043e664  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043e668  89 10                    MOV dword ptr [EAX],EDX
0043e66a  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043e66e  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0043e671  66 c7 40 1c 04 00        MOV word ptr [EAX + 0x1c],0x4
0043e677  e9 10 14 00 00           JMP 0x0043fa8c
0043e67c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043e67f  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043e682  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0043e685  8b 04 91                 MOV EAX,dword ptr [ECX + EDX*0x4]
0043e688  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043e68c  83 38 00                 CMP dword ptr [EAX],0x0
0043e68f  0f 84 f7 13 00 00        JZ 0x0043fa8c
0043e695  8b 50 28                 MOV EDX,dword ptr [EAX + 0x28]
0043e698  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043e69c  66 8b 4e 10              MOV CX,word ptr [ESI + 0x10]
0043e6a0  66 89 4c 24 34           MOV word ptr [ESP + 0x34],CX
0043e6a5  8a 5e 03                 MOV BL,byte ptr [ESI + 0x3]
0043e6a8  33 d2                    XOR EDX,EDX
0043e6aa  84 db                    TEST BL,BL
0043e6ac  0f 95 c2                 SETNZ DL
0043e6af  8d 14 d5 04 00 00 00     LEA EDX,[EDX*0x8 + 0x4]
0043e6b6  66 89 54 24 36           MOV word ptr [ESP + 0x36],DX
0043e6bb  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0043e6be  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043e6c2  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0043e6c5  8d 0c ca                 LEA ECX,[EDX + ECX*0x8]
0043e6c8  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0043e6cc  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043e6d0  52                       PUSH EDX
0043e6d1  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0043e6d5  51                       PUSH ECX
0043e6d6  e8 85 fa fe ff           CALL 0x0042e160
0043e6db  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0043e6df  8a 06                    MOV AL,byte ptr [ESI]
0043e6e1  83 c4 08                 ADD ESP,0x8
0043e6e4  3c 51                    CMP AL,0x51
0043e6e6  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043e6ea  75 04                    JNZ 0x0043e6f0
0043e6ec  f7 d8                    NEG EAX
0043e6ee  eb 01                    JMP 0x0043e6f1
0043e6f0  40                       INC EAX
0043e6f1  85 c0                    TEST EAX,EAX
0043e6f3  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043e6f7  0f 8e 8f 13 00 00        JLE 0x0043fa8c
0043e6fd  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043e700  4e                       DEC ESI
0043e701  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043e705  e9 82 13 00 00           JMP 0x0043fa8c
0043e70a  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043e70e  c7 44 24 2c 00 00 00 00  MOV dword ptr [ESP + 0x2c],0x0
0043e716  8b 81 88 00 00 00        MOV EAX,dword ptr [ECX + 0x88]
0043e71c  85 c0                    TEST EAX,EAX
0043e71e  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043e722  74 25                    JZ 0x0043e749
0043e724  81 78 44 a3 0d f2 bd     CMP dword ptr [EAX + 0x44],0xbdf20da3
0043e72b  75 11                    JNZ 0x0043e73e
0043e72d  80 78 65 02              CMP byte ptr [EAX + 0x65],0x2
0043e731  73 0b                    JNC 0x0043e73e
0043e733  8b 50 54                 MOV EDX,dword ptr [EAX + 0x54]
0043e736  85 d2                    TEST EDX,EDX
0043e738  7c 04                    JL 0x0043e73e
0043e73a  ff 44 24 2c              INC dword ptr [ESP + 0x2c]
0043e73e  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0043e741  85 c0                    TEST EAX,EAX
0043e743  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043e747  75 db                    JNZ 0x0043e724
0043e749  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0043e74d  b8 01 00 00 00           MOV EAX,0x1
0043e752  66 89 47 1c              MOV word ptr [EDI + 0x1c],AX
0043e756  39 44 24 2c              CMP dword ptr [ESP + 0x2c],EAX
0043e75a  7e 14                    JLE 0x0043e770
0043e75c  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043e75f  c7 44 24 10 06 00 00 00  MOV dword ptr [ESP + 0x10],0x6
0043e767  c6 42 38 02              MOV byte ptr [EDX + 0x38],0x2
0043e76b  e9 1c 13 00 00           JMP 0x0043fa8c
0043e770  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043e773  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043e777  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0043e77a  8d 54 24 28              LEA EDX,[ESP + 0x28]
0043e77e  52                       PUSH EDX
0043e77f  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043e782  c1 e0 04                 SHL EAX,0x4
0043e785  8b 44 08 04              MOV EAX,dword ptr [EAX + ECX*0x1 + 0x4]
0043e789  52                       PUSH EDX
0043e78a  e8 11 dc fe ff           CALL 0x0042c3a0
0043e78f  8b c8                    MOV ECX,EAX
0043e791  66 c7 47 1c 04 00        MOV word ptr [EDI + 0x1c],0x4
0043e797  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043e79b  99                       CDQ
0043e79c  83 c4 08                 ADD ESP,0x8
0043e79f  85 c9                    TEST ECX,ECX
0043e7a1  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0043e7a5  89 07                    MOV dword ptr [EDI],EAX
0043e7a7  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
0043e7aa  0f 85 dc 12 00 00        JNZ 0x0043fa8c
0043e7b0  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043e7b4  85 d2                    TEST EDX,EDX
0043e7b6  0f 84 d0 12 00 00        JZ 0x0043fa8c
0043e7bc  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043e7c0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043e7c4  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
0043e7c7  c1 e0 04                 SHL EAX,0x4
0043e7ca  03 c7                    ADD EAX,EDI
0043e7cc  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0043e7cf  e8 bc 08 fd ff           CALL 0x0040f090
0043e7d4  c6 84 24 f7 00 00 00 01  MOV byte ptr [ESP + 0xf7],0x1
0043e7dc  e9 ab 12 00 00           JMP 0x0043fa8c
0043e7e1  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
0043e7e9  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0043e7ec  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043e7ef  f7 da                    NEG EDX
0043e7f1  1b d2                    SBB EDX,EDX
0043e7f3  8d 44 24 28              LEA EAX,[ESP + 0x28]
0043e7f7  23 d0                    AND EDX,EAX
0043e7f9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043e7fd  52                       PUSH EDX
0043e7fe  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0043e801  51                       PUSH ECX
0043e802  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043e805  c1 e2 04                 SHL EDX,0x4
0043e808  8b 5c 0a 04              MOV EBX,dword ptr [EDX + ECX*0x1 + 0x4]
0043e80c  e8 3f d9 fe ff           CALL 0x0042c150
0043e811  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0043e815  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043e818  83 c4 08                 ADD ESP,0x8
0043e81b  85 c0                    TEST EAX,EAX
0043e81d  0f 84 69 12 00 00        JZ 0x0043fa8c
0043e823  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043e826  8b 51 6c                 MOV EDX,dword ptr [ECX + 0x6c]
0043e829  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e82d  03 d0                    ADD EDX,EAX
0043e82f  89 51 6c                 MOV dword ptr [ECX + 0x6c],EDX
0043e832  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0043e835  85 f6                    TEST ESI,ESI
0043e837  0f 8e 4f 12 00 00        JLE 0x0043fa8c
0043e83d  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043e841  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043e844  8b 34 d1                 MOV ESI,dword ptr [ECX + EDX*0x8]
0043e847  8d 0c d1                 LEA ECX,[ECX + EDX*0x8]
0043e84a  99                       CDQ
0043e84b  03 f0                    ADD ESI,EAX
0043e84d  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0043e850  13 c2                    ADC EAX,EDX
0043e852  89 31                    MOV dword ptr [ECX],ESI
0043e854  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0043e857  e9 30 12 00 00           JMP 0x0043fa8c
0043e85c  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043e860  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
0043e868  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043e86b  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
0043e86e  c1 e0 04                 SHL EAX,0x4
0043e871  03 c1                    ADD EAX,ECX
0043e873  33 c9                    XOR ECX,ECX
0043e875  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043e879  80 3e 62                 CMP byte ptr [ESI],0x62
0043e87c  0f 95 c1                 SETNZ CL
0043e87f  49                       DEC ECX
0043e880  83 e1 03                 AND ECX,0x3
0043e883  83 c1 02                 ADD ECX,0x2
0043e886  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043e88a  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0043e88d  51                       PUSH ECX
0043e88e  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0043e892  51                       PUSH ECX
0043e893  e8 c8 b1 fe ff           CALL 0x00429a60
0043e898  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043e89c  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0043e8a0  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043e8a4  99                       CDQ
0043e8a5  83 c4 08                 ADD ESP,0x8
0043e8a8  89 01                    MOV dword ptr [ECX],EAX
0043e8aa  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0043e8ad  e9 da 11 00 00           JMP 0x0043fa8c
0043e8b2  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043e8b5  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0043e8b9  53                       PUSH EBX
0043e8ba  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043e8be  e8 bd da fc ff           CALL 0x0040c380
0043e8c3  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043e8c6  83 c4 04                 ADD ESP,0x4
0043e8c9  85 c0                    TEST EAX,EAX
0043e8cb  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043e8cf  75 16                    JNZ 0x0043e8e7
0043e8d1  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0043e8d4  8b c8                    MOV ECX,EAX
0043e8d6  c1 e1 04                 SHL ECX,0x4
0043e8d9  8b 4c 11 0c              MOV ECX,dword ptr [ECX + EDX*0x1 + 0xc]
0043e8dd  f6 41 4a 01              TEST byte ptr [ECX + 0x4a],0x1
0043e8e1  0f 84 a8 00 00 00        JZ 0x0043e98f
0043e8e7  83 f8 01                 CMP EAX,0x1
0043e8ea  b9 80 73 4b 00           MOV ECX,0x4b7380
0043e8ef  74 05                    JZ 0x0043e8f6
0043e8f1  b9 70 73 4b 00           MOV ECX,0x4b7370
0043e8f6  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043e8fa  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
0043e8fe  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043e901  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0043e905  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043e908  83 c2 5c                 ADD EDX,0x5c
0043e90b  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0043e90f  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043e912  52                       PUSH EDX
0043e913  51                       PUSH ECX
0043e914  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0043e917  c1 e0 04                 SHL EAX,0x4
0043e91a  8b 14 08                 MOV EDX,dword ptr [EAX + ECX*0x1]
0043e91d  52                       PUSH EDX
0043e91e  68 c0 8a 4b 00           PUSH 0x4b8ac0
0043e923  8b f3                    MOV ESI,EBX
0043e925  e8 f6 9f fd ff           CALL 0x00418920
0043e92a  83 c4 10                 ADD ESP,0x10
0043e92d  85 c0                    TEST EAX,EAX
0043e92f  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043e933  75 0a                    JNZ 0x0043e93f
0043e935  c7 44 24 10 07 00 00 00  MOV dword ptr [ESP + 0x10],0x7
0043e93d  eb 4c                    JMP 0x0043e98b
0043e93f  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043e943  6a 00                    PUSH 0x0
0043e945  8d 44 24 38              LEA EAX,[ESP + 0x38]
0043e949  50                       PUSH EAX
0043e94a  c6 46 7c 01              MOV byte ptr [ESI + 0x7c],0x1
0043e94e  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043e952  68 40 86 43 00           PUSH 0x438640
0043e957  51                       PUSH ECX
0043e958  56                       PUSH ESI
0043e959  c7 44 24 54 00 00 00 00  MOV dword ptr [ESP + 0x54],0x0
0043e961  e8 ca 30 00 00           CALL 0x00441a30
0043e966  83 c4 14                 ADD ESP,0x14
0043e969  85 c0                    TEST EAX,EAX
0043e96b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e96f  75 08                    JNZ 0x0043e979
0043e971  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0043e975  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0043e979  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043e97d  50                       PUSH EAX
0043e97e  56                       PUSH ESI
0043e97f  e8 ac 97 fc ff           CALL 0x00408130
0043e984  83 c4 08                 ADD ESP,0x8
0043e987  c6 46 7c 00              MOV byte ptr [ESI + 0x7c],0x0
0043e98b  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0043e98f  e8 9c da fc ff           CALL 0x0040c430
0043e994  83 7c 24 10 07           CMP dword ptr [ESP + 0x10],0x7
0043e999  0f 84 8f cb ff ff        JZ 0x0043b52e
0043e99f  e9 e8 10 00 00           JMP 0x0043fa8c
0043e9a4  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043e9a7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043e9ab  e8 a0 be fd ff           CALL 0x0041a850
0043e9b0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043e9b4  e9 d3 10 00 00           JMP 0x0043fa8c
0043e9b9  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043e9bc  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043e9bf  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043e9c3  e8 58 c3 fd ff           CALL 0x0041ad20
0043e9c8  e9 bf 10 00 00           JMP 0x0043fa8c
0043e9cd  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043e9d0  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043e9d3  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043e9d7  e8 54 79 fd ff           CALL 0x00416330
0043e9dc  e9 ab 10 00 00           JMP 0x0043fa8c
0043e9e1  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043e9e4  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043e9e7  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0043e9eb  e8 90 82 fd ff           CALL 0x00416c80
0043e9f0  e9 97 10 00 00           JMP 0x0043fa8c
0043e9f5  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043e9f8  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0043e9fc  8d 0c b5 04 00 00 00     LEA ECX,[ESI*0x4 + 0x4]
0043ea03  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043ea07  e8 24 3f fd ff           CALL 0x00412930
0043ea0c  85 c0                    TEST EAX,EAX
0043ea0e  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043ea12  0f 84 16 cb ff ff        JZ 0x0043b52e
0043ea18  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043ea1c  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0043ea1f  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0043ea23  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0043ea26  8d 14 cb                 LEA EDX,[EBX + ECX*0x8]
0043ea29  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0043ea2d  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043ea30  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043ea34  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0043ea37  8d 1c cb                 LEA EBX,[EBX + ECX*0x8]
0043ea3a  33 c9                    XOR ECX,ECX
0043ea3c  85 d2                    TEST EDX,EDX
0043ea3e  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043ea42  7e 2b                    JLE 0x0043ea6f
0043ea44  8d 14 89                 LEA EDX,[ECX + ECX*0x4]
0043ea47  8d 04 d3                 LEA EAX,[EBX + EDX*0x8]
0043ea4a  e8 41 12 fe ff           CALL 0x0041fc90
0043ea4f  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043ea53  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043ea57  89 04 8a                 MOV dword ptr [EDX + ECX*0x4],EAX
0043ea5a  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043ea5e  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043ea62  41                       INC ECX
0043ea63  3b c8                    CMP ECX,EAX
0043ea65  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043ea69  7c d9                    JL 0x0043ea44
0043ea6b  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043ea6f  c7 04 88 00 00 00 00     MOV dword ptr [EAX + ECX*0x4],0x0
0043ea76  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0043ea7a  8b 11                    MOV EDX,dword ptr [ECX]
0043ea7c  0f b6 4e 03              MOVZX ECX,byte ptr [ESI + 0x3]
0043ea80  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043ea84  8d 44 24 34              LEA EAX,[ESP + 0x34]
0043ea88  50                       PUSH EAX
0043ea89  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043ea8d  52                       PUSH EDX
0043ea8e  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0043ea91  50                       PUSH EAX
0043ea92  c1 e1 04                 SHL ECX,0x4
0043ea95  8b 44 11 04              MOV EAX,dword ptr [ECX + EDX*0x1 + 0x4]
0043ea99  50                       PUSH EAX
0043ea9a  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043ea9e  e8 ad b8 fe ff           CALL 0x0042a350
0043eaa3  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0043eaa7  51                       PUSH ECX
0043eaa8  56                       PUSH ESI
0043eaa9  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0043eaad  e8 7e 96 fc ff           CALL 0x00408130
0043eab2  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0043eab6  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
0043eaba  8b 39                    MOV EDI,dword ptr [ECX]
0043eabc  99                       CDQ
0043eabd  2b f8                    SUB EDI,EAX
0043eabf  89 39                    MOV dword ptr [ECX],EDI
0043eac1  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0043eac5  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0043eac8  1b f2                    SBB ESI,EDX
0043eaca  53                       PUSH EBX
0043eacb  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
0043eace  e8 0d f9 fe ff           CALL 0x0042e3e0
0043ead3  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0043ead7  83 c4 1c                 ADD ESP,0x1c
0043eada  85 c0                    TEST EAX,EAX
0043eadc  74 1d                    JZ 0x0043eafb
0043eade  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043eae2  85 c9                    TEST ECX,ECX
0043eae4  0f 84 44 ca ff ff        JZ 0x0043b52e
0043eaea  6a 01                    PUSH 0x1
0043eaec  6a ff                    PUSH -0x1
0043eaee  b8 d0 80 40 00           MOV EAX,0x4080d0
0043eaf3  e8 68 f9 fe ff           CALL 0x0042e460
0043eaf8  83 c4 08                 ADD ESP,0x8
0043eafb  0f b6 8c 24 ec 00 00 00  MOVZX ECX,byte ptr [ESP + 0xec]
0043eb03  8b c3                    MOV EAX,EBX
0043eb05  e8 e6 10 fe ff           CALL 0x0041fbf0
0043eb0a  e9 7d 0f 00 00           JMP 0x0043fa8c
0043eb0f  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043eb12  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043eb15  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043eb18  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043eb1c  8d 3c d0                 LEA EDI,[EAX + EDX*0x8]
0043eb1f  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0043eb22  8d 34 c8                 LEA ESI,[EAX + ECX*0x8]
0043eb25  8a 47 1c                 MOV AL,byte ptr [EDI + 0x1c]
0043eb28  b3 20                    MOV BL,0x20
0043eb2a  84 c3                    TEST BL,AL
0043eb2c  75 0e                    JNZ 0x0043eb3c
0043eb2e  e8 cd 61 fd ff           CALL 0x00414d00
0043eb33  84 5f 1c                 TEST byte ptr [EDI + 0x1c],BL
0043eb36  0f 84 f2 c9 ff ff        JZ 0x0043b52e
0043eb3c  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043eb3f  8b 06                    MOV EAX,dword ptr [ESI]
0043eb41  8b 3f                    MOV EDI,dword ptr [EDI]
0043eb43  52                       PUSH EDX
0043eb44  50                       PUSH EAX
0043eb45  e8 16 4d fd ff           CALL 0x00413860
0043eb4a  83 c4 08                 ADD ESP,0x8
0043eb4d  e9 3a 0f 00 00           JMP 0x0043fa8c
0043eb52  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043eb56  8b 81 e0 00 00 00        MOV EAX,dword ptr [ECX + 0xe0]
0043eb5c  85 c0                    TEST EAX,EAX
0043eb5e  0f 85 0d 11 00 00        JNZ 0x0043fc71
0043eb64  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043eb67  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0043eb6b  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043eb6e  8a 44 d3 1c              MOV AL,byte ptr [EBX + EDX*0x8 + 0x1c]
0043eb72  a8 20                    TEST AL,0x20
0043eb74  8d 3c d3                 LEA EDI,[EBX + EDX*0x8]
0043eb77  74 2f                    JZ 0x0043eba8
0043eb79  8b 0f                    MOV ECX,dword ptr [EDI]
0043eb7b  8d 44 24 28              LEA EAX,[ESP + 0x28]
0043eb7f  e8 bc c3 fc ff           CALL 0x0040af40
0043eb84  85 c0                    TEST EAX,EAX
0043eb86  74 20                    JZ 0x0043eba8
0043eb88  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0043eb8b  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043eb8f  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043eb93  50                       PUSH EAX
0043eb94  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043eb97  51                       PUSH ECX
0043eb98  8d 34 d3                 LEA ESI,[EBX + EDX*0x8]
0043eb9b  e8 c0 e7 fc ff           CALL 0x0040d360
0043eba0  83 c4 08                 ADD ESP,0x8
0043eba3  e9 e4 0e 00 00           JMP 0x0043fa8c
0043eba8  57                       PUSH EDI
0043eba9  e8 32 f8 fe ff           CALL 0x0042e3e0
0043ebae  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043ebb1  83 c4 04                 ADD ESP,0x4
0043ebb4  4e                       DEC ESI
0043ebb5  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043ebb9  e9 ce 0e 00 00           JMP 0x0043fa8c
0043ebbe  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043ebc1  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043ebc5  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043ebc8  8d 3c c1                 LEA EDI,[ECX + EAX*0x8]
0043ebcb  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043ebce  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043ebd1  8d 04 d1                 LEA EAX,[ECX + EDX*0x8]
0043ebd4  89 84 24 f0 00 00 00     MOV dword ptr [ESP + 0xf0],EAX
0043ebdb  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043ebde  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043ebe2  8a 4f 1c                 MOV CL,byte ptr [EDI + 0x1c]
0043ebe5  b3 20                    MOV BL,0x20
0043ebe7  84 cb                    TEST BL,CL
0043ebe9  75 12                    JNZ 0x0043ebfd
0043ebeb  e8 10 61 fd ff           CALL 0x00414d00
0043ebf0  84 5f 1c                 TEST byte ptr [EDI + 0x1c],BL
0043ebf3  0f 84 35 c9 ff ff        JZ 0x0043b52e
0043ebf9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043ebfd  85 c0                    TEST EAX,EAX
0043ebff  74 47                    JZ 0x0043ec48
0043ec01  7c 05                    JL 0x0043ec08
0043ec03  83 e0 0f                 AND EAX,0xf
0043ec06  eb 05                    JMP 0x0043ec0d
0043ec08  b8 ff 00 00 00           MOV EAX,0xff
0043ec0d  8b 8c 24 f0 00 00 00     MOV ECX,dword ptr [ESP + 0xf0]
0043ec14  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0043ec17  8b 09                    MOV ECX,dword ptr [ECX]
0043ec19  52                       PUSH EDX
0043ec1a  8a d8                    MOV BL,AL
0043ec1c  8b 07                    MOV EAX,dword ptr [EDI]
0043ec1e  51                       PUSH ECX
0043ec1f  e8 5c c3 fc ff           CALL 0x0040af80
0043ec24  83 c4 08                 ADD ESP,0x8
0043ec27  85 c0                    TEST EAX,EAX
0043ec29  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043ec2d  74 0d                    JZ 0x0043ec3c
0043ec2f  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043ec32  4e                       DEC ESI
0043ec33  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043ec37  e9 50 0e 00 00           JMP 0x0043fa8c
0043ec3c  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043ec40  85 c0                    TEST EAX,EAX
0043ec42  0f 8c 44 0e 00 00        JL 0x0043fa8c
0043ec48  8b 84 24 f0 00 00 00     MOV EAX,dword ptr [ESP + 0xf0]
0043ec4f  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0043ec52  8b 00                    MOV EAX,dword ptr [EAX]
0043ec54  8b 3f                    MOV EDI,dword ptr [EDI]
0043ec56  52                       PUSH EDX
0043ec57  50                       PUSH EAX
0043ec58  e8 03 4c fd ff           CALL 0x00413860
0043ec5d  83 c4 08                 ADD ESP,0x8
0043ec60  e9 27 0e 00 00           JMP 0x0043fa8c
0043ec65  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043ec68  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043ec6c  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043ec6f  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043ec72  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043ec76  8d 3c d0                 LEA EDI,[EAX + EDX*0x8]
0043ec79  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
0043ec7d  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
0043ec80  84 c0                    TEST AL,AL
0043ec82  74 30                    JZ 0x0043ecb4
0043ec84  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0043ec87  8b 86 dc 00 00 00        MOV EAX,dword ptr [ESI + 0xdc]
0043ec8d  85 c0                    TEST EAX,EAX
0043ec8f  8b 51 14                 MOV EDX,dword ptr [ECX + 0x14]
0043ec92  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
0043ec96  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0043ec9a  74 1b                    JZ 0x0043ecb7
0043ec9c  8d 64 24 00              LEA ESP,[ESP]
0043eca0  39 50 20                 CMP dword ptr [EAX + 0x20],EDX
0043eca3  0f 84 e3 0d 00 00        JZ 0x0043fa8c
0043eca9  8b 40 3c                 MOV EAX,dword ptr [EAX + 0x3c]
0043ecac  85 c0                    TEST EAX,EAX
0043ecae  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0043ecb2  75 ec                    JNZ 0x0043eca0
0043ecb4  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0043ecb7  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0043ecbb  8b 96 e0 00 00 00        MOV EDX,dword ptr [ESI + 0xe0]
0043ecc1  3b 53 70                 CMP EDX,dword ptr [EBX + 0x70]
0043ecc4  7c 22                    JL 0x0043ece8
0043ecc6  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043ecc9  68 98 8a 4b 00           PUSH 0x4b8a98
0043ecce  83 c7 5c                 ADD EDI,0x5c
0043ecd1  8b c3                    MOV EAX,EBX
0043ecd3  c7 44 24 14 01 00 00 00  MOV dword ptr [ESP + 0x14],0x1
0043ecdb  e8 70 ee fd ff           CALL 0x0041db50
0043ece0  83 c4 04                 ADD ESP,0x4
0043ece3  e9 a4 0d 00 00           JMP 0x0043fa8c
0043ece8  f6 47 1c 40              TEST byte ptr [EDI + 0x1c],0x40
0043ecec  0f 85 14 01 00 00        JNZ 0x0043ee06
0043ecf2  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0043ecf5  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0043ecf8  03 c2                    ADD EAX,EDX
0043ecfa  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043ecfe  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
0043ed01  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043ed04  8d 04 41                 LEA EAX,[ECX + EAX*0x2]
0043ed07  8d 04 85 40 00 00 00     LEA EAX,[EAX*0x4 + 0x40]
0043ed0e  8b d3                    MOV EDX,EBX
0043ed10  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043ed14  e8 57 8e fd ff           CALL 0x00417b70
0043ed19  85 c0                    TEST EAX,EAX
0043ed1b  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0043ed1f  0f 84 09 c8 ff ff        JZ 0x0043b52e
0043ed25  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043ed29  52                       PUSH EDX
0043ed2a  e8 21 e5 fc ff           CALL 0x0040d250
0043ed2f  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043ed33  66 c7 40 1c 40 00        MOV word ptr [EAX + 0x1c],0x40
0043ed39  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043ed3d  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043ed41  89 0a                    MOV dword ptr [EDX],ECX
0043ed43  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043ed47  89 30                    MOV dword ptr [EAX],ESI
0043ed49  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043ed4d  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043ed51  89 51 24                 MOV dword ptr [ECX + 0x24],EDX
0043ed54  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0043ed58  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0043ed5b  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0043ed5f  89 4a 28                 MOV dword ptr [EDX + 0x28],ECX
0043ed62  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043ed66  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043ed6a  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0043ed6d  8b 56 4c                 MOV EDX,dword ptr [ESI + 0x4c]
0043ed70  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043ed74  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
0043ed77  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0043ed7b  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
0043ed7e  89 4a 14                 MOV dword ptr [EDX + 0x14],ECX
0043ed81  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
0043ed84  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043ed88  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
0043ed8b  66 8b 56 32              MOV DX,word ptr [ESI + 0x32]
0043ed8f  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043ed93  66 89 50 1c              MOV word ptr [EAX + 0x1c],DX
0043ed97  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0043ed9a  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0043ed9e  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0043eda1  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043eda4  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043eda8  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0043edab  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0043edaf  8b 42 14                 MOV EAX,dword ptr [EDX + 0x14]
0043edb2  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043edb6  89 41 20                 MOV dword ptr [ECX + 0x20],EAX
0043edb9  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043edbd  8b 41 24                 MOV EAX,dword ptr [ECX + 0x24]
0043edc0  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043edc3  8d 54 d1 40              LEA EDX,[ECX + EDX*0x8 + 0x40]
0043edc7  8d 41 40                 LEA EAX,[ECX + 0x40]
0043edca  83 c4 04                 ADD ESP,0x4
0043edcd  3b c2                    CMP EAX,EDX
0043edcf  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0043edd3  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043edd7  74 33                    JZ 0x0043ee0c
0043edd9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0043ede0  66 c7 40 1c 01 00        MOV word ptr [EAX + 0x1c],0x1
0043ede6  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043edea  89 58 10                 MOV dword ptr [EAX + 0x10],EBX
0043eded  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043edf1  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043edf5  83 c0 28                 ADD EAX,0x28
0043edf8  3b c1                    CMP EAX,ECX
0043edfa  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043edfe  75 e0                    JNZ 0x0043ede0
0043ee00  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0043ee04  eb 06                    JMP 0x0043ee0c
0043ee06  8b 0f                    MOV ECX,dword ptr [EDI]
0043ee08  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
0043ee0c  8b be e0 00 00 00        MOV EDI,dword ptr [ESI + 0xe0]
0043ee12  8b 96 dc 00 00 00        MOV EDX,dword ptr [ESI + 0xdc]
0043ee18  47                       INC EDI
0043ee19  89 be e0 00 00 00        MOV dword ptr [ESI + 0xe0],EDI
0043ee1f  89 51 3c                 MOV dword ptr [ECX + 0x3c],EDX
0043ee22  8b 43 30                 MOV EAX,dword ptr [EBX + 0x30]
0043ee25  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0043ee29  89 41 30                 MOV dword ptr [ECX + 0x30],EAX
0043ee2c  8b 53 34                 MOV EDX,dword ptr [EBX + 0x34]
0043ee2f  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043ee33  89 50 34                 MOV dword ptr [EAX + 0x34],EDX
0043ee36  8b 4e 6c                 MOV ECX,dword ptr [ESI + 0x6c]
0043ee39  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0043ee3d  89 4a 38                 MOV dword ptr [EDX + 0x38],ECX
0043ee40  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043ee44  8d 48 18                 LEA ECX,[EAX + 0x18]
0043ee47  89 86 dc 00 00 00        MOV dword ptr [ESI + 0xdc],EAX
0043ee4d  89 4e 4c                 MOV dword ptr [ESI + 0x4c],ECX
0043ee50  c7 46 6c 00 00 00 00     MOV dword ptr [ESI + 0x6c],0x0
0043ee57  8b 50 24                 MOV EDX,dword ptr [EAX + 0x24]
0043ee5a  89 56 48                 MOV dword ptr [ESI + 0x48],EDX
0043ee5d  66 8b 40 28              MOV AX,word ptr [EAX + 0x28]
0043ee61  66 89 46 32              MOV word ptr [ESI + 0x32],AX
0043ee65  8b c2                    MOV EAX,EDX
0043ee67  40                       INC EAX
0043ee68  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043ee6b  8d 04 d1                 LEA EAX,[ECX + EDX*0x8]
0043ee6e  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0043ee72  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043ee76  89 46 34                 MOV dword ptr [ESI + 0x34],EAX
0043ee79  8b 01                    MOV EAX,dword ptr [ECX]
0043ee7b  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0043ee7e  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0043ee81  89 84 24 00 01 00 00     MOV dword ptr [ESP + 0x100],EAX
0043ee88  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
0043ee8b  c7 44 24 1c ff ff ff ff  MOV dword ptr [ESP + 0x1c],0xffffffff
0043ee93  e9 f4 0b 00 00           JMP 0x0043fa8c
0043ee98  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043ee9b  8b 8a dc 00 00 00        MOV ECX,dword ptr [EDX + 0xdc]
0043eea1  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0043eea5  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043eea9  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0043eeac  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0043eeaf  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0043eeb2  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
0043eeb5  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043eeb8  8b 44 82 04              MOV EAX,dword ptr [EDX + EAX*0x4 + 0x4]
0043eebc  03 c7                    ADD EAX,EDI
0043eebe  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043eec1  8d 04 c1                 LEA EAX,[ECX + EAX*0x8]
0043eec4  68 00 10 00 00           PUSH 0x1000
0043eec9  50                       PUSH EAX
0043eeca  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043eece  e8 ed e4 fc ff           CALL 0x0040d3c0
0043eed3  83 c4 08                 ADD ESP,0x8
0043eed6  e9 b1 0b 00 00           JMP 0x0043fa8c
0043eedb  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043eede  85 c0                    TEST EAX,EAX
0043eee0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043eee3  99                       CDQ
0043eee4  74 25                    JZ 0x0043ef0b
0043eee6  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043eeea  8b b1 e0 01 00 00        MOV ESI,dword ptr [ECX + 0x1e0]
0043eef0  03 f0                    ADD ESI,EAX
0043eef2  8b 81 e4 01 00 00        MOV EAX,dword ptr [ECX + 0x1e4]
0043eef8  13 c2                    ADC EAX,EDX
0043eefa  89 b1 e0 01 00 00        MOV dword ptr [ECX + 0x1e0],ESI
0043ef00  89 81 e4 01 00 00        MOV dword ptr [ECX + 0x1e4],EAX
0043ef06  e9 81 0b 00 00           JMP 0x0043fa8c
0043ef0b  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043ef0e  8b b1 c8 00 00 00        MOV ESI,dword ptr [ECX + 0xc8]
0043ef14  03 f0                    ADD ESI,EAX
0043ef16  8b 81 cc 00 00 00        MOV EAX,dword ptr [ECX + 0xcc]
0043ef1c  13 c2                    ADC EAX,EDX
0043ef1e  89 b1 c8 00 00 00        MOV dword ptr [ECX + 0xc8],ESI
0043ef24  89 81 cc 00 00 00        MOV dword ptr [ECX + 0xcc],EAX
0043ef2a  e9 5d 0b 00 00           JMP 0x0043fa8c
0043ef2f  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043ef32  85 c0                    TEST EAX,EAX
0043ef34  74 23                    JZ 0x0043ef59
0043ef36  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043ef3a  8b 90 e0 01 00 00        MOV EDX,dword ptr [EAX + 0x1e0]
0043ef40  0b 90 e4 01 00 00        OR EDX,dword ptr [EAX + 0x1e4]
0043ef46  0f 85 40 0b 00 00        JNZ 0x0043fa8c
0043ef4c  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043ef4f  4e                       DEC ESI
0043ef50  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043ef54  e9 33 0b 00 00           JMP 0x0043fa8c
0043ef59  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043ef5c  8b 88 c8 00 00 00        MOV ECX,dword ptr [EAX + 0xc8]
0043ef62  0b 88 cc 00 00 00        OR ECX,dword ptr [EAX + 0xcc]
0043ef68  0f 85 1e 0b 00 00        JNZ 0x0043fa8c
0043ef6e  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043ef71  4e                       DEC ESI
0043ef72  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043ef76  e9 11 0b 00 00           JMP 0x0043fa8c
0043ef7b  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043ef7e  8b 8a dc 00 00 00        MOV ECX,dword ptr [EDX + 0xdc]
0043ef84  85 c9                    TEST ECX,ECX
0043ef86  74 26                    JZ 0x0043efae
0043ef88  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043ef8c  8b 41 3c                 MOV EAX,dword ptr [ECX + 0x3c]
0043ef8f  85 c0                    TEST EAX,EAX
0043ef91  74 0d                    JZ 0x0043efa0
0043ef93  8b c8                    MOV ECX,EAX
0043ef95  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043ef99  8b 41 3c                 MOV EAX,dword ptr [ECX + 0x3c]
0043ef9c  85 c0                    TEST EAX,EAX
0043ef9e  75 f3                    JNZ 0x0043ef93
0043efa0  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043efa3  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
0043efa6  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
0043efa9  8d 34 c1                 LEA ESI,[ECX + EAX*0x8]
0043efac  eb 0d                    JMP 0x0043efbb
0043efae  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043efb1  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043efb5  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043efb8  8d 34 d0                 LEA ESI,[EAX + EDX*0x8]
0043efbb  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0043efbf  e8 dc 0d fe ff           CALL 0x0041fda0
0043efc4  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0043efc8  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0043efcb  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043efce  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043efd2  8d 34 d0                 LEA ESI,[EAX + EDX*0x8]
0043efd5  e8 c6 0d fe ff           CALL 0x0041fda0
0043efda  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043efde  8b 06                    MOV EAX,dword ptr [ESI]
0043efe0  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043efe3  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0043efe6  3b d6                    CMP EDX,ESI
0043efe8  0f 8f 9e 0a 00 00        JG 0x0043fa8c
0043efee  7c 0a                    JL 0x0043effa
0043eff0  8b 11                    MOV EDX,dword ptr [ECX]
0043eff2  3b d0                    CMP EDX,EAX
0043eff4  0f 83 92 0a 00 00        JNC 0x0043fa8c
0043effa  89 01                    MOV dword ptr [ECX],EAX
0043effc  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043f000  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
0043f003  e9 84 0a 00 00           JMP 0x0043fa8c
0043f008  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f00b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043f00f  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043f012  8b 54 c1 04              MOV EDX,dword ptr [ECX + EAX*0x8 + 0x4]
0043f016  85 d2                    TEST EDX,EDX
0043f018  0f 8c 6e 0a 00 00        JL 0x0043fa8c
0043f01e  7f 0c                    JG 0x0043f02c
0043f020  8b d1                    MOV EDX,ECX
0043f022  83 3c c2 00              CMP dword ptr [EDX + EAX*0x8],0x0
0043f026  0f 86 60 0a 00 00        JBE 0x0043fa8c
0043f02c  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043f02f  4e                       DEC ESI
0043f030  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043f034  e9 53 0a 00 00           JMP 0x0043fa8c
0043f039  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f03c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043f040  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043f043  8b 54 c1 04              MOV EDX,dword ptr [ECX + EAX*0x8 + 0x4]
0043f047  85 d2                    TEST EDX,EDX
0043f049  0f 8f 3d 0a 00 00        JG 0x0043fa8c
0043f04f  7c 0c                    JL 0x0043f05d
0043f051  8b d1                    MOV EDX,ECX
0043f053  83 3c c2 00              CMP dword ptr [EDX + EAX*0x8],0x0
0043f057  0f 83 2f 0a 00 00        JNC 0x0043fa8c
0043f05d  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043f060  4e                       DEC ESI
0043f061  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043f065  e9 22 0a 00 00           JMP 0x0043fa8c
0043f06a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f06d  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043f071  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043f074  8b 1c c1                 MOV EBX,dword ptr [ECX + EAX*0x8]
0043f077  8b 7c c1 04              MOV EDI,dword ptr [ECX + EAX*0x8 + 0x4]
0043f07b  8d 0c c1                 LEA ECX,[ECX + EAX*0x8]
0043f07e  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043f081  99                       CDQ
0043f082  03 d8                    ADD EBX,EAX
0043f084  13 fa                    ADC EDI,EDX
0043f086  8b d3                    MOV EDX,EBX
0043f088  8b c7                    MOV EAX,EDI
0043f08a  0b d0                    OR EDX,EAX
0043f08c  89 19                    MOV dword ptr [ECX],EBX
0043f08e  89 79 04                 MOV dword ptr [ECX + 0x4],EDI
0043f091  0f 85 f5 09 00 00        JNZ 0x0043fa8c
0043f097  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043f09a  4e                       DEC ESI
0043f09b  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043f09f  e9 e8 09 00 00           JMP 0x0043fa8c
0043f0a4  0f b6 4e 03              MOVZX ECX,byte ptr [ESI + 0x3]
0043f0a8  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043f0ac  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043f0b0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043f0b3  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043f0b6  8d 04 c2                 LEA EAX,[EDX + EAX*0x8]
0043f0b9  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043f0bc  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043f0c0  8b 42 24                 MOV EAX,dword ptr [EDX + 0x24]
0043f0c3  89 44 24 78              MOV dword ptr [ESP + 0x78],EAX
0043f0c7  33 c0                    XOR EAX,EAX
0043f0c9  85 c9                    TEST ECX,ECX
0043f0cb  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043f0cf  7e 30                    JLE 0x0043f101
0043f0d1  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043f0d5  8b 54 24 78              MOV EDX,dword ptr [ESP + 0x78]
0043f0d9  89 0c 82                 MOV dword ptr [EDX + EAX*0x4],ECX
0043f0dc  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043f0e0  e8 6b f0 fc ff           CALL 0x0040e150
0043f0e5  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043f0e9  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043f0ed  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043f0f1  40                       INC EAX
0043f0f2  83 c2 28                 ADD EDX,0x28
0043f0f5  3b c1                    CMP EAX,ECX
0043f0f7  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043f0fb  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0043f0ff  7c d0                    JL 0x0043f0d1
0043f101  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043f104  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043f108  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0043f10c  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0043f110  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043f113  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043f116  8d 04 ca                 LEA EAX,[EDX + ECX*0x8]
0043f119  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043f11d  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
0043f121  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
0043f124  33 ff                    XOR EDI,EDI
0043f126  42                       INC EDX
0043f127  89 50 18                 MOV dword ptr [EAX + 0x18],EDX
0043f12a  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043f12e  66 c7 44 24 5c 01 00     MOV word ptr [ESP + 0x5c],0x1
0043f135  89 7c 24 54              MOV dword ptr [ESP + 0x54],EDI
0043f139  89 7c 24 64              MOV dword ptr [ESP + 0x64],EDI
0043f13d  89 7c 24 60              MOV dword ptr [ESP + 0x60],EDI
0043f141  89 5c 24 50              MOV dword ptr [ESP + 0x50],EBX
0043f145  89 7c 24 6c              MOV dword ptr [ESP + 0x6c],EDI
0043f149  89 7c 24 70              MOV dword ptr [ESP + 0x70],EDI
0043f14d  f6 40 03 08              TEST byte ptr [EAX + 0x3],0x8
0043f151  74 07                    JZ 0x0043f15a
0043f153  8b 4e fc                 MOV ECX,dword ptr [ESI + -0x4]
0043f156  89 4c 24 70              MOV dword ptr [ESP + 0x70],ECX
0043f15a  8b 54 24 78              MOV EDX,dword ptr [ESP + 0x78]
0043f15e  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043f162  52                       PUSH EDX
0043f163  51                       PUSH ECX
0043f164  8d 54 24 40              LEA EDX,[ESP + 0x40]
0043f168  52                       PUSH EDX
0043f169  ff 50 10                 CALL dword ptr [EAX + 0x10]
0043f16c  8b 44 24 78              MOV EAX,dword ptr [ESP + 0x78]
0043f170  83 c4 0c                 ADD ESP,0xc
0043f173  3b c7                    CMP EAX,EDI
0043f175  74 28                    JZ 0x0043f19f
0043f177  8d 44 24 40              LEA EAX,[ESP + 0x40]
0043f17b  50                       PUSH EAX
0043f17c  e8 2f 0e fe ff           CALL 0x0041ffb0
0043f181  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043f184  50                       PUSH EAX
0043f185  68 ac 23 4b 00           PUSH 0x4b23ac
0043f18a  83 c7 5c                 ADD EDI,0x5c
0043f18d  8b c3                    MOV EAX,EBX
0043f18f  e8 bc e9 fd ff           CALL 0x0041db50
0043f194  8b 4c 24 78              MOV ECX,dword ptr [ESP + 0x78]
0043f198  83 c4 0c                 ADD ESP,0xc
0043f19b  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0043f19f  8d 54 24 40              LEA EDX,[ESP + 0x40]
0043f1a3  52                       PUSH EDX
0043f1a4  e8 a7 e0 fc ff           CALL 0x0040d250
0043f1a9  83 c4 04                 ADD ESP,0x4
0043f1ac  e9 db 08 00 00           JMP 0x0043fa8c
0043f1b1  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f1b4  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043f1b8  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0043f1bb  8d 1c c1                 LEA EBX,[ECX + EAX*0x8]
0043f1be  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0043f1c2  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043f1c5  e8 a6 df fc ff           CALL 0x0040d170
0043f1ca  85 c0                    TEST EAX,EAX
0043f1cc  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f1d0  74 22                    JZ 0x0043f1f4
0043f1d2  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043f1d6  52                       PUSH EDX
0043f1d7  e8 d4 0d fe ff           CALL 0x0041ffb0
0043f1dc  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043f1df  50                       PUSH EAX
0043f1e0  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043f1e4  68 ac 23 4b 00           PUSH 0x4b23ac
0043f1e9  83 c7 5c                 ADD EDI,0x5c
0043f1ec  e8 5f e9 fd ff           CALL 0x0041db50
0043f1f1  83 c4 0c                 ADD ESP,0xc
0043f1f4  0f b6 8c 24 ec 00 00 00  MOVZX ECX,byte ptr [ESP + 0xec]
0043f1fc  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043f200  e8 eb 09 fe ff           CALL 0x0041fbf0
0043f205  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043f209  e8 82 e1 fc ff           CALL 0x0040d390
0043f20e  85 c0                    TEST EAX,EAX
0043f210  0f 85 52 c1 ff ff        JNZ 0x0043b368
0043f216  e9 71 08 00 00           JMP 0x0043fa8c
0043f21b  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f21e  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0043f222  50                       PUSH EAX
0043f223  e8 88 5f fe ff           CALL 0x004251b0
0043f228  83 c4 04                 ADD ESP,0x4
0043f22b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f22f  e9 58 08 00 00           JMP 0x0043fa8c
0043f234  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043f237  8b 88 80 00 00 00        MOV ECX,dword ptr [EAX + 0x80]
0043f23d  85 c9                    TEST ECX,ECX
0043f23f  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0043f242  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043f246  75 19                    JNZ 0x0043f261
0043f248  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043f24b  8b f0                    MOV ESI,EAX
0043f24d  e8 ce e4 fc ff           CALL 0x0040d720
0043f252  8b c6                    MOV EAX,ESI
0043f254  e8 07 e6 fc ff           CALL 0x0040d860
0043f259  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043f25d  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043f261  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043f264  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043f268  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0043f26b  c1 e1 04                 SHL ECX,0x4
0043f26e  8b 44 01 04              MOV EAX,dword ptr [ECX + EAX*0x1 + 0x4]
0043f272  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043f276  e8 a5 dd fc ff           CALL 0x0040d020
0043f27b  8b d8                    MOV EBX,EAX
0043f27d  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
0043f281  e8 5a c7 fc ff           CALL 0x0040b9e0
0043f286  83 fa ff                 CMP EDX,-0x1
0043f289  8b f8                    MOV EDI,EAX
0043f28b  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
0043f28f  75 06                    JNZ 0x0043f297
0043f291  8b d7                    MOV EDX,EDI
0043f293  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043f297  8b c3                    MOV EAX,EBX
0043f299  e8 52 c7 fc ff           CALL 0x0040b9f0
0043f29e  85 c0                    TEST EAX,EAX
0043f2a0  75 06                    JNZ 0x0043f2a8
0043f2a2  8b d7                    MOV EDX,EDI
0043f2a4  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043f2a8  8b c3                    MOV EAX,EBX
0043f2aa  e8 c1 c6 fc ff           CALL 0x0040b970
0043f2af  83 fa 05                 CMP EDX,0x5
0043f2b2  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0043f2b6  75 27                    JNZ 0x0043f2df
0043f2b8  80 38 00                 CMP byte ptr [EAX],0x0
0043f2bb  74 0b                    JZ 0x0043f2c8
0043f2bd  8b c3                    MOV EAX,EBX
0043f2bf  e8 9c c7 fc ff           CALL 0x0040ba60
0043f2c4  85 c0                    TEST EAX,EAX
0043f2c6  75 17                    JNZ 0x0043f2df
0043f2c8  8b d7                    MOV EDX,EDI
0043f2ca  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043f2ce  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0043f2d2  85 c0                    TEST EAX,EAX
0043f2d4  0f 84 db 00 00 00        JZ 0x0043f3b5
0043f2da  e9 d0 00 00 00           JMP 0x0043f3af
0043f2df  3b d7                    CMP EDX,EDI
0043f2e1  74 eb                    JZ 0x0043f2ce
0043f2e3  83 ff 05                 CMP EDI,0x5
0043f2e6  74 05                    JZ 0x0043f2ed
0043f2e8  83 fa 05                 CMP EDX,0x5
0043f2eb  75 e1                    JNZ 0x0043f2ce
0043f2ed  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043f2f1  8a 48 1c                 MOV CL,byte ptr [EAX + 0x1c]
0043f2f4  84 c9                    TEST CL,CL
0043f2f6  0f 84 85 00 00 00        JZ 0x0043f381
0043f2fc  83 b8 8c 00 00 00 01     CMP dword ptr [EAX + 0x8c],0x1
0043f303  0f 8f 78 00 00 00        JG 0x0043f381
0043f309  83 ff 05                 CMP EDI,0x5
0043f30c  75 27                    JNZ 0x0043f335
0043f30e  8b f3                    MOV ESI,EBX
0043f310  e8 2b 72 fe ff           CALL 0x00426540
0043f315  85 c0                    TEST EAX,EAX
0043f317  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f31b  0f 85 82 00 00 00        JNZ 0x0043f3a3
0043f321  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043f325  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0043f329  51                       PUSH ECX
0043f32a  e8 51 71 fe ff           CALL 0x00426480
0043f32f  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0043f333  eb 0e                    JMP 0x0043f343
0043f335  83 ff 04                 CMP EDI,0x4
0043f338  75 18                    JNZ 0x0043f352
0043f33a  6a 02                    PUSH 0x2
0043f33c  8b fb                    MOV EDI,EBX
0043f33e  e8 3d 71 fe ff           CALL 0x00426480
0043f343  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0043f347  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043f34b  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0043f34f  83 c4 04                 ADD ESP,0x4
0043f352  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0043f356  85 c0                    TEST EAX,EAX
0043f358  75 55                    JNZ 0x0043f3af
0043f35a  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
0043f35e  33 db                    XOR EBX,EBX
0043f360  83 fa 05                 CMP EDX,0x5
0043f363  0f 94 c3                 SETZ BL
0043f366  43                       INC EBX
0043f367  e8 84 b2 fe ff           CALL 0x0042a5f0
0043f36c  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
0043f370  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0043f374  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0043f378  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f37c  e9 4d ff ff ff           JMP 0x0043f2ce
0043f381  83 fa 05                 CMP EDX,0x5
0043f384  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0043f38c  b8 90 8a 4b 00           MOV EAX,0x4b8a90
0043f391  74 05                    JZ 0x0043f398
0043f393  b8 88 8a 4b 00           MOV EAX,0x4b8a88
0043f398  50                       PUSH EAX
0043f399  68 54 8a 4b 00           PUSH 0x4b8a54
0043f39e  e9 2d 01 00 00           JMP 0x0043f4d0
0043f3a3  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
0043f3a7  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0043f3ab  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043f3af  8b d7                    MOV EDX,EDI
0043f3b1  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043f3b5  52                       PUSH EDX
0043f3b6  8b fb                    MOV EDI,EBX
0043f3b8  e8 c3 70 fe ff           CALL 0x00426480
0043f3bd  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043f3c1  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043f3c4  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043f3c8  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
0043f3cb  8d 34 d0                 LEA ESI,[EAX + EDX*0x8]
0043f3ce  66 c7 46 1c 02 0a        MOV word ptr [ESI + 0x1c],0xa02
0043f3d4  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043f3d8  83 c4 04                 ADD ESP,0x4
0043f3db  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0043f3df  e8 3c 08 fd ff           CALL 0x0040fc20
0043f3e4  8b c8                    MOV ECX,EAX
0043f3e6  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0043f3e9  e8 92 8f fc ff           CALL 0x00408380
0043f3ee  0f b6 8c 24 ec 00 00 00  MOVZX ECX,byte ptr [ESP + 0xec]
0043f3f6  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0043f3f9  8b c6                    MOV EAX,ESI
0043f3fb  c6 46 1f 01              MOV byte ptr [ESI + 0x1f],0x1
0043f3ff  e8 ec 07 fe ff           CALL 0x0041fbf0
0043f404  e9 83 06 00 00           JMP 0x0043fa8c
0043f409  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043f40d  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043f410  51                       PUSH ECX
0043f411  83 c0 5c                 ADD EAX,0x5c
0043f414  e8 c7 76 ff ff           CALL 0x00436ae0
0043f419  83 c4 04                 ADD ESP,0x4
0043f41c  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f420  e9 67 06 00 00           JMP 0x0043fa8c
0043f425  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043f428  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043f42c  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043f42f  c1 e2 04                 SHL EDX,0x4
0043f432  8b 44 0a 04              MOV EAX,dword ptr [EDX + ECX*0x1 + 0x4]
0043f436  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043f43a  e8 21 b6 fe ff           CALL 0x0042aa60
0043f43f  83 f8 65                 CMP EAX,0x65
0043f442  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f446  0f 85 40 06 00 00        JNZ 0x0043fa8c
0043f44c  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043f44f  4e                       DEC ESI
0043f450  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043f454  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0043f45c  e9 2b 06 00 00           JMP 0x0043fa8c
0043f461  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f464  85 c0                    TEST EAX,EAX
0043f466  75 0e                    JNZ 0x0043f476
0043f468  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043f46c  e8 5f e8 fc ff           CALL 0x0040dcd0
0043f471  e9 16 06 00 00           JMP 0x0043fa8c
0043f476  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043f479  c6 42 62 01              MOV byte ptr [EDX + 0x62],0x1
0043f47d  e9 0a 06 00 00           JMP 0x0043fa8c
0043f482  8a 4e 0c                 MOV CL,byte ptr [ESI + 0xc]
0043f485  84 c9                    TEST CL,CL
0043f487  75 11                    JNZ 0x0043f49a
0043f489  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043f48d  f7 40 0c 00 00 08 00     TEST dword ptr [EAX + 0xc],0x80000
0043f494  0f 85 f2 05 00 00        JNZ 0x0043fa8c
0043f49a  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0043f49d  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f4a0  52                       PUSH EDX
0043f4a1  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043f4a5  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0043f4a8  c1 e0 04                 SHL EAX,0x4
0043f4ab  8b 74 10 04              MOV ESI,dword ptr [EAX + EDX*0x1 + 0x4]
0043f4af  e8 7c 56 fd ff           CALL 0x00414b30
0043f4b4  83 c4 04                 ADD ESP,0x4
0043f4b7  3c 06                    CMP AL,0x6
0043f4b9  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f4bd  0f 85 c9 05 00 00        JNZ 0x0043fa8c
0043f4c3  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043f4c7  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0043f4ca  51                       PUSH ECX
0043f4cb  68 34 8a 4b 00           PUSH 0x4b8a34
0043f4d0  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043f4d3  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043f4d7  83 c7 5c                 ADD EDI,0x5c
0043f4da  e8 71 e6 fd ff           CALL 0x0041db50
0043f4df  83 c4 08                 ADD ESP,0x8
0043f4e2  e9 a5 05 00 00           JMP 0x0043fa8c
0043f4e7  8b 76 10                 MOV ESI,dword ptr [ESI + 0x10]
0043f4ea  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043f4ee  8b c6                    MOV EAX,ESI
0043f4f0  8b cf                    MOV ECX,EDI
0043f4f2  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0043f4f6  e8 65 79 fd ff           CALL 0x00416e60
0043f4fb  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f4ff  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043f503  85 c0                    TEST EAX,EAX
0043f505  0f 84 81 05 00 00        JZ 0x0043fa8c
0043f50b  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0043f50e  8b 56 5c                 MOV EDX,dword ptr [ESI + 0x5c]
0043f511  52                       PUSH EDX
0043f512  57                       PUSH EDI
0043f513  e8 18 8c fc ff           CALL 0x00408130
0043f518  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043f51c  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043f51f  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0043f522  89 56 5c                 MOV dword ptr [ESI + 0x5c],EDX
0043f525  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0043f528  83 c4 08                 ADD ESP,0x8
0043f52b  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0043f532  e9 55 05 00 00           JMP 0x0043fa8c
0043f537  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043f53a  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043f53d  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f540  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0043f544  83 c1 5c                 ADD ECX,0x5c
0043f547  51                       PUSH ECX
0043f548  52                       PUSH EDX
0043f549  e8 22 dd fd ff           CALL 0x0041d270
0043f54e  83 c4 08                 ADD ESP,0x8
0043f551  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f555  e9 32 05 00 00           JMP 0x0043fa8c
0043f55a  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043f55d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043f561  c6 47 65 02              MOV byte ptr [EDI + 0x65],0x2
0043f565  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043f568  50                       PUSH EAX
0043f569  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f56c  e8 9f 0f fd ff           CALL 0x00410510
0043f571  83 c4 04                 ADD ESP,0x4
0043f574  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f578  c6 47 65 00              MOV byte ptr [EDI + 0x65],0x0
0043f57c  e9 0b 05 00 00           JMP 0x0043fa8c
0043f581  33 c0                    XOR EAX,EAX
0043f583  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043f587  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043f58b  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043f58e  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0043f591  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0043f595  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043f599  8b 08                    MOV ECX,dword ptr [EAX]
0043f59b  52                       PUSH EDX
0043f59c  50                       PUSH EAX
0043f59d  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
0043f5a1  ff 51 18                 CALL dword ptr [ECX + 0x18]
0043f5a4  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043f5a7  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043f5ab  8b d8                    MOV EBX,EAX
0043f5ad  8b 47 5c                 MOV EAX,dword ptr [EDI + 0x5c]
0043f5b0  50                       PUSH EAX
0043f5b1  51                       PUSH ECX
0043f5b2  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0043f5b6  e8 75 8b fc ff           CALL 0x00408130
0043f5bb  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043f5bf  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0043f5c2  83 c4 10                 ADD ESP,0x10
0043f5c5  85 db                    TEST EBX,EBX
0043f5c7  89 57 5c                 MOV dword ptr [EDI + 0x5c],EDX
0043f5ca  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0043f5d1  0f 85 b5 04 00 00        JNZ 0x0043fa8c
0043f5d7  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043f5db  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043f5df  53                       PUSH EBX
0043f5e0  89 01                    MOV dword ptr [ECX],EAX
0043f5e2  6a ff                    PUSH -0x1
0043f5e4  53                       PUSH EBX
0043f5e5  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0043f5e8  8b c7                    MOV EAX,EDI
0043f5ea  e8 51 ec fe ff           CALL 0x0042e240
0043f5ef  83 c4 0c                 ADD ESP,0xc
0043f5f2  85 c0                    TEST EAX,EAX
0043f5f4  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043f5f8  74 1b                    JZ 0x0043f615
0043f5fa  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043f5fe  89 50 38                 MOV dword ptr [EAX + 0x38],EDX
0043f601  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043f605  8b 08                    MOV ECX,dword ptr [EAX]
0043f607  8b 11                    MOV EDX,dword ptr [ECX]
0043f609  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043f60d  89 50 3c                 MOV dword ptr [EAX + 0x3c],EDX
0043f610  e9 77 04 00 00           JMP 0x0043fa8c
0043f615  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043f619  c6 41 1e 01              MOV byte ptr [ECX + 0x1e],0x1
0043f61d  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043f621  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043f625  52                       PUSH EDX
0043f626  ff 50 1c                 CALL dword ptr [EAX + 0x1c]
0043f629  83 c4 04                 ADD ESP,0x4
0043f62c  e9 5b 04 00 00           JMP 0x0043fa8c
0043f631  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043f634  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043f638  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043f63b  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043f63e  8d 04 ca                 LEA EAX,[EDX + ECX*0x8]
0043f641  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
0043f644  8b 7f 24                 MOV EDI,dword ptr [EDI + 0x24]
0043f647  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043f64b  8d 58 28                 LEA EBX,[EAX + 0x28]
0043f64e  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
0043f652  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043f655  8b 0c 8a                 MOV ECX,dword ptr [EDX + ECX*0x4]
0043f658  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0043f65c  8b 51 38                 MOV EDX,dword ptr [ECX + 0x38]
0043f65f  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0043f663  8b 0a                    MOV ECX,dword ptr [EDX]
0043f665  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043f669  8b 09                    MOV ECX,dword ptr [ECX]
0043f66b  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043f66f  8b 0b                    MOV ECX,dword ptr [EBX]
0043f671  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043f675  8b 00                    MOV EAX,dword ptr [EAX]
0043f677  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043f67b  33 c0                    XOR EAX,EAX
0043f67d  85 c9                    TEST ECX,ECX
0043f67f  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0043f683  89 7c 24 50              MOV dword ptr [ESP + 0x50],EDI
0043f687  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
0043f68b  7e 39                    JLE 0x0043f6c6
0043f68d  eb 04                    JMP 0x0043f693
0043f68f  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0043f693  8d 4c 80 05              LEA ECX,[EAX + EAX*0x4 + 0x5]
0043f697  8d 14 cb                 LEA EDX,[EBX + ECX*0x8]
0043f69a  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0043f69e  89 14 81                 MOV dword ptr [ECX + EAX*0x4],EDX
0043f6a1  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0043f6a5  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0043f6a9  8b 0c 90                 MOV ECX,dword ptr [EAX + EDX*0x4]
0043f6ac  e8 9f ea fc ff           CALL 0x0040e150
0043f6b1  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0043f6b5  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043f6b9  40                       INC EAX
0043f6ba  3b c1                    CMP EAX,ECX
0043f6bc  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
0043f6c0  7c cd                    JL 0x0043f68f
0043f6c2  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0043f6c6  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0043f6ca  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043f6cd  50                       PUSH EAX
0043f6ce  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043f6d2  51                       PUSH ECX
0043f6d3  c6 47 65 01              MOV byte ptr [EDI + 0x65],0x1
0043f6d7  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043f6da  51                       PUSH ECX
0043f6db  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0043f6df  50                       PUSH EAX
0043f6e0  52                       PUSH EDX
0043f6e1  ff 51 20                 CALL dword ptr [ECX + 0x20]
0043f6e4  8b 57 5c                 MOV EDX,dword ptr [EDI + 0x5c]
0043f6e7  8b d8                    MOV EBX,EAX
0043f6e9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043f6ed  52                       PUSH EDX
0043f6ee  50                       PUSH EAX
0043f6ef  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
0043f6f3  c6 47 65 00              MOV byte ptr [EDI + 0x65],0x0
0043f6f7  e8 34 8a fc ff           CALL 0x00408130
0043f6fc  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0043f700  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043f703  83 c4 1c                 ADD ESP,0x1c
0043f706  85 db                    TEST EBX,EBX
0043f708  89 4f 5c                 MOV dword ptr [EDI + 0x5c],ECX
0043f70b  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0043f712  75 13                    JNZ 0x0043f727
0043f714  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0043f718  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043f71c  52                       PUSH EDX
0043f71d  ff 50 28                 CALL dword ptr [EAX + 0x28]
0043f720  83 c4 04                 ADD ESP,0x4
0043f723  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0043f727  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043f72b  85 c0                    TEST EAX,EAX
0043f72d  74 08                    JZ 0x0043f737
0043f72f  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043f732  4e                       DEC ESI
0043f733  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043f737  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0043f73b  c6 41 14 00              MOV byte ptr [ECX + 0x14],0x0
0043f73f  e9 48 03 00 00           JMP 0x0043fa8c
0043f744  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043f747  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0043f74a  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043f74d  8b 0c 91                 MOV ECX,dword ptr [ECX + EDX*0x4]
0043f750  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043f753  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043f756  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043f75a  8d 04 d0                 LEA EAX,[EAX + EDX*0x8]
0043f75d  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043f761  8a 51 14                 MOV DL,byte ptr [ECX + 0x14]
0043f764  84 d2                    TEST DL,DL
0043f766  89 8c 24 f0 00 00 00     MOV dword ptr [ESP + 0xf0],ECX
0043f76d  74 0e                    JZ 0x0043f77d
0043f76f  50                       PUSH EAX
0043f770  e8 6b ec fe ff           CALL 0x0042e3e0
0043f775  83 c4 04                 ADD ESP,0x4
0043f778  e9 0f 03 00 00           JMP 0x0043fa8c
0043f77d  8b 8c 24 f0 00 00 00     MOV ECX,dword ptr [ESP + 0xf0]
0043f784  8b 51 38                 MOV EDX,dword ptr [ECX + 0x38]
0043f787  8b 02                    MOV EAX,dword ptr [EDX]
0043f789  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043f78d  8b 00                    MOV EAX,dword ptr [EAX]
0043f78f  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043f793  33 c0                    XOR EAX,EAX
0043f795  b9 10 00 00 00           MOV ECX,0x10
0043f79a  8d 7c 24 38              LEA EDI,[ESP + 0x38]
0043f79e  f3 ab                    STOSD.REP ES:EDI
0043f7a0  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0043f7a4  8d 44 24 40              LEA EAX,[ESP + 0x40]
0043f7a8  e8 53 dc fc ff           CALL 0x0040d400
0043f7ad  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0043f7b1  81 e1 01 bf 00 00        AND ECX,0xbf01
0043f7b7  83 c9 01                 OR ECX,0x1
0043f7ba  66 89 4c 24 5c           MOV word ptr [ESP + 0x5c],CX
0043f7bf  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0043f7c2  8b 8c 24 f0 00 00 00     MOV ECX,dword ptr [ESP + 0xf0]
0043f7c9  52                       PUSH EDX
0043f7ca  8b 51 38                 MOV EDX,dword ptr [ECX + 0x38]
0043f7cd  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
0043f7d1  50                       PUSH EAX
0043f7d2  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043f7d6  52                       PUSH EDX
0043f7d7  ff 50 2c                 CALL dword ptr [EAX + 0x2c]
0043f7da  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0043f7dd  8b 4e 5c                 MOV ECX,dword ptr [ESI + 0x5c]
0043f7e0  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043f7e4  51                       PUSH ECX
0043f7e5  52                       PUSH EDX
0043f7e6  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0043f7ea  e8 41 89 fc ff           CALL 0x00408130
0043f7ef  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043f7f3  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043f7f6  89 4e 5c                 MOV dword ptr [ESI + 0x5c],ECX
0043f7f9  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0043f800  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
0043f807  83 c4 14                 ADD ESP,0x14
0043f80a  85 c0                    TEST EAX,EAX
0043f80c  74 04                    JZ 0x0043f812
0043f80e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043f812  0f b6 8c 24 ec 00 00 00  MOVZX ECX,byte ptr [ESP + 0xec]
0043f81a  8d 44 24 40              LEA EAX,[ESP + 0x40]
0043f81e  e8 cd 03 fe ff           CALL 0x0041fbf0
0043f823  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043f827  8d 5c 24 40              LEA EBX,[ESP + 0x40]
0043f82b  e8 d0 db fc ff           CALL 0x0040d400
0043f830  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043f834  e8 57 db fc ff           CALL 0x0040d390
0043f839  85 c0                    TEST EAX,EAX
0043f83b  0f 85 27 bb ff ff        JNZ 0x0043b368
0043f841  e9 46 02 00 00           JMP 0x0043fa8c
0043f846  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043f849  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0043f84c  c7 44 24 30 00 00 00 00  MOV dword ptr [ESP + 0x30],0x0
0043f854  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043f857  8b 04 91                 MOV EAX,dword ptr [ECX + EDX*0x4]
0043f85a  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043f85e  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
0043f861  84 c9                    TEST CL,CL
0043f863  0f 85 23 02 00 00        JNZ 0x0043fa8c
0043f869  8b 50 38                 MOV EDX,dword ptr [EAX + 0x38]
0043f86c  8b 0a                    MOV ECX,dword ptr [EDX]
0043f86e  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0043f871  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043f875  8b 09                    MOV ECX,dword ptr [ECX]
0043f877  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043f87b  c6 43 65 01              MOV byte ptr [EBX + 0x65],0x1
0043f87f  8b 40 38                 MOV EAX,dword ptr [EAX + 0x38]
0043f882  50                       PUSH EAX
0043f883  ff 51 24                 CALL dword ptr [ECX + 0x24]
0043f886  8b 4b 5c                 MOV ECX,dword ptr [EBX + 0x5c]
0043f889  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043f88d  51                       PUSH ECX
0043f88e  8b f8                    MOV EDI,EAX
0043f890  52                       PUSH EDX
0043f891  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0043f895  c6 43 65 00              MOV byte ptr [EBX + 0x65],0x0
0043f899  e8 92 88 fc ff           CALL 0x00408130
0043f89e  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043f8a2  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043f8a5  83 c4 0c                 ADD ESP,0xc
0043f8a8  85 ff                    TEST EDI,EDI
0043f8aa  89 4b 5c                 MOV dword ptr [EBX + 0x5c],ECX
0043f8ad  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0043f8b4  75 16                    JNZ 0x0043f8cc
0043f8b6  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043f8ba  8b 42 38                 MOV EAX,dword ptr [EDX + 0x38]
0043f8bd  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043f8c1  50                       PUSH EAX
0043f8c2  ff 51 28                 CALL dword ptr [ECX + 0x28]
0043f8c5  83 c4 04                 ADD ESP,0x4
0043f8c8  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043f8cc  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043f8d0  85 c0                    TEST EAX,EAX
0043f8d2  0f 85 b4 01 00 00        JNZ 0x0043fa8c
0043f8d8  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0043f8db  4e                       DEC ESI
0043f8dc  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043f8e0  e9 a7 01 00 00           JMP 0x0043fa8c
0043f8e5  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043f8e8  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0043f8eb  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043f8ef  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043f8f3  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0043f8f6  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0043f8f9  8d 0c ca                 LEA ECX,[EDX + ECX*0x8]
0043f8fc  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0043f900  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
0043f903  8b 10                    MOV EDX,dword ptr [EAX]
0043f905  51                       PUSH ECX
0043f906  50                       PUSH EAX
0043f907  ff 52 4c                 CALL dword ptr [EDX + 0x4c]
0043f90a  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0043f90d  8b 56 5c                 MOV EDX,dword ptr [ESI + 0x5c]
0043f910  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0043f914  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043f918  52                       PUSH EDX
0043f919  50                       PUSH EAX
0043f91a  e8 11 88 fc ff           CALL 0x00408130
0043f91f  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043f923  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043f926  89 4e 5c                 MOV dword ptr [ESI + 0x5c],ECX
0043f929  83 c4 10                 ADD ESP,0x10
0043f92c  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0043f933  e9 54 01 00 00           JMP 0x0043fa8c
0043f938  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0043f93b  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0043f93e  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043f942  8b 10                    MOV EDX,dword ptr [EAX]
0043f944  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043f948  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0043f94b  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043f94f  8b 4a 34                 MOV ECX,dword ptr [EDX + 0x34]
0043f952  85 c9                    TEST ECX,ECX
0043f954  0f 84 32 01 00 00        JZ 0x0043fa8c
0043f95a  85 c0                    TEST EAX,EAX
0043f95c  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0043f95f  8b 4b 24                 MOV ECX,dword ptr [EBX + 0x24]
0043f962  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0043f966  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043f96a  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0043f96d  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0043f970  8d 0c cf                 LEA ECX,[EDI + ECX*0x8]
0043f973  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0043f977  c7 44 24 34 00 00 00 00  MOV dword ptr [ESP + 0x34],0x0
0043f97f  7e 34                    JLE 0x0043f9b5
0043f981  e8 ca e7 fc ff           CALL 0x0040e150
0043f986  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0043f98a  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043f98e  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043f992  89 14 81                 MOV dword ptr [ECX + EAX*0x4],EDX
0043f995  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0043f999  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043f99d  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043f9a1  83 c1 28                 ADD ECX,0x28
0043f9a4  42                       INC EDX
0043f9a5  3b d0                    CMP EDX,EAX
0043f9a7  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0043f9ab  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0043f9af  7c d0                    JL 0x0043f981
0043f9b1  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043f9b5  8d 4c 24 38              LEA ECX,[ESP + 0x38]
0043f9b9  51                       PUSH ECX
0043f9ba  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0043f9be  51                       PUSH ECX
0043f9bf  50                       PUSH EAX
0043f9c0  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043f9c4  50                       PUSH EAX
0043f9c5  ff 52 34                 CALL dword ptr [EDX + 0x34]
0043f9c8  8b 4b 5c                 MOV ECX,dword ptr [EBX + 0x5c]
0043f9cb  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043f9cf  51                       PUSH ECX
0043f9d0  8b f8                    MOV EDI,EAX
0043f9d2  52                       PUSH EDX
0043f9d3  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
0043f9d7  e8 54 87 fc ff           CALL 0x00408130
0043f9dc  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043f9e0  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043f9e3  83 c4 18                 ADD ESP,0x18
0043f9e6  85 ff                    TEST EDI,EDI
0043f9e8  89 4b 5c                 MOV dword ptr [EBX + 0x5c],ECX
0043f9eb  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0043f9f2  75 19                    JNZ 0x0043fa0d
0043f9f4  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043f9f7  85 c0                    TEST EAX,EAX
0043f9f9  74 12                    JZ 0x0043fa0d
0043f9fb  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043f9ff  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043fa03  89 50 30                 MOV dword ptr [EAX + 0x30],EDX
0043fa06  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0043fa0a  89 48 34                 MOV dword ptr [EAX + 0x34],ECX
0043fa0d  ff 43 6c                 INC dword ptr [EBX + 0x6c]
0043fa10  e9 77 00 00 00           JMP 0x0043fa8c
0043fa15  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043fa19  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043fa1c  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0043fa1f  c1 e2 04                 SHL EDX,0x4
0043fa22  8b 44 0a 04              MOV EAX,dword ptr [EDX + ECX*0x1 + 0x4]
0043fa26  e8 75 d0 fc ff           CALL 0x0040caa0
0043fa2b  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043fa2f  89 01                    MOV dword ptr [ECX],EAX
0043fa31  c7 41 04 00 00 00 00     MOV dword ptr [ECX + 0x4],0x0
0043fa38  eb 52                    JMP 0x0043fa8c
0043fa3a  8b 76 10                 MOV ESI,dword ptr [ESI + 0x10]
0043fa3d  85 f6                    TEST ESI,ESI
0043fa3f  74 04                    JZ 0x0043fa45
0043fa41  8b c6                    MOV EAX,ESI
0043fa43  eb 09                    JMP 0x0043fa4e
0043fa45  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043fa48  8b 82 bc 00 00 00        MOV EAX,dword ptr [EDX + 0xbc]
0043fa4e  85 c0                    TEST EAX,EAX
0043fa50  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043fa54  74 36                    JZ 0x0043fa8c
0043fa56  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043fa5a  8b 91 94 00 00 00        MOV EDX,dword ptr [ECX + 0x94]
0043fa60  85 d2                    TEST EDX,EDX
0043fa62  74 28                    JZ 0x0043fa8c
0043fa64  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043fa67  50                       PUSH EAX
0043fa68  52                       PUSH EDX
0043fa69  e8 32 f0 fe ff           CALL 0x0042eaa0
0043fa6e  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0043fa72  8b f0                    MOV ESI,EAX
0043fa74  8b 87 98 00 00 00        MOV EAX,dword ptr [EDI + 0x98]
0043fa7a  56                       PUSH ESI
0043fa7b  50                       PUSH EAX
0043fa7c  ff 97 94 00 00 00        CALL dword ptr [EDI + 0x94]
0043fa82  56                       PUSH ESI
0043fa83  57                       PUSH EDI
0043fa84  e8 a7 86 fc ff           CALL 0x00408130
0043fa89  83 c4 18                 ADD ESP,0x18
0043fa8c  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043fa90  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0043fa94  41                       INC ECX
0043fa95  85 c0                    TEST EAX,EAX
0043fa97  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0043fa9b  0f 84 36 b6 ff ff        JZ 0x0043b0d7
0043faa1  e9 e1 b8 ff ff           JMP 0x0043b387
0043faa6  c7 44 24 10 09 00 00 00  MOV dword ptr [ESP + 0x10],0x9
0043faae  e9 d4 b8 ff ff           JMP 0x0043b387
0043fab3  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0043fab6  89 4b 58                 MOV dword ptr [EBX + 0x58],ECX
0043fab9  8a 56 08                 MOV DL,byte ptr [ESI + 0x8]
0043fabc  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043fac0  88 53 38                 MOV byte ptr [EBX + 0x38],DL
0043fac3  89 4b 54                 MOV dword ptr [EBX + 0x54],ECX
0043fac6  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043fac9  85 c0                    TEST EAX,EAX
0043facb  74 38                    JZ 0x0043fb05
0043facd  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0043fad0  50                       PUSH EAX
0043fad1  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043fad5  68 ac 23 4b 00           PUSH 0x4b23ac
0043fada  8d 7b 5c                 LEA EDI,[EBX + 0x5c]
0043fadd  e8 6e e0 fd ff           CALL 0x0041db50
0043fae2  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043fae5  8b 8b bc 00 00 00        MOV ECX,dword ptr [EBX + 0xbc]
0043faeb  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043faef  50                       PUSH EAX
0043faf0  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043faf3  51                       PUSH ECX
0043faf4  52                       PUSH EDX
0043faf5  68 1c 8a 4b 00           PUSH 0x4b8a1c
0043fafa  50                       PUSH EAX
0043fafb  e8 b0 8f fd ff           CALL 0x00418ab0
0043fb00  83 c4 1c                 ADD ESP,0x1c
0043fb03  eb 20                    JMP 0x0043fb25
0043fb05  8b 43 58                 MOV EAX,dword ptr [EBX + 0x58]
0043fb08  85 c0                    TEST EAX,EAX
0043fb0a  74 19                    JZ 0x0043fb25
0043fb0c  8b 93 bc 00 00 00        MOV EDX,dword ptr [EBX + 0xbc]
0043fb12  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043fb15  52                       PUSH EDX
0043fb16  51                       PUSH ECX
0043fb17  68 fc 89 4b 00           PUSH 0x4b89fc
0043fb1c  50                       PUSH EAX
0043fb1d  e8 8e 8f fd ff           CALL 0x00418ab0
0043fb22  83 c4 10                 ADD ESP,0x10
0043fb25  53                       PUSH EBX
0043fb26  e8 f5 e1 fe ff           CALL 0x0042dd20
0043fb2b  be 05 00 00 00           MOV ESI,0x5
0043fb30  83 c4 04                 ADD ESP,0x4
0043fb33  3b c6                    CMP EAX,ESI
0043fb35  0f 84 b5 00 00 00        JZ 0x0043fbf0
0043fb3b  8b 73 58                 MOV ESI,dword ptr [EBX + 0x58]
0043fb3e  f7 de                    NEG ESI
0043fb40  1b f6                    SBB ESI,ESI
0043fb42  83 e6 9c                 AND ESI,0xffffff9c
0043fb45  83 c6 65                 ADD ESI,0x65
0043fb48  e9 96 b8 ff ff           JMP 0x0043b3e3
0043fb4d  8d 44 24 38              LEA EAX,[ESP + 0x38]
0043fb51  50                       PUSH EAX
0043fb52  e8 f9 d6 fc ff           CALL 0x0040d250
0043fb57  83 c4 04                 ADD ESP,0x4
0043fb5a  e9 cf b9 ff ff           JMP 0x0043b52e
0043fb5f  c7 44 24 10 14 00 00 00  MOV dword ptr [ESP + 0x10],0x14
0043fb67  e9 be 00 00 00           JMP 0x0043fc2a
0043fb6c  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043fb70  89 4b 54                 MOV dword ptr [EBX + 0x54],ECX
0043fb73  be 05 00 00 00           MOV ESI,0x5
0043fb78  c6 47 1c 00              MOV byte ptr [EDI + 0x1c],0x0
0043fb7c  89 73 58                 MOV dword ptr [EBX + 0x58],ESI
0043fb7f  e9 5f b8 ff ff           JMP 0x0043b3e3
0043fb84  85 f6                    TEST ESI,ESI
0043fb86  74 27                    JZ 0x0043fbaf
0043fb88  8b c7                    MOV EAX,EDI
0043fb8a  e8 61 d6 fe ff           CALL 0x0042d1f0
0043fb8f  c6 47 1c 01              MOV byte ptr [EDI + 0x1c],0x1
0043fb93  8b f7                    MOV ESI,EDI
0043fb95  e8 56 19 fd ff           CALL 0x004114f0
0043fb9a  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043fb9d  8b 72 58                 MOV ESI,dword ptr [EDX + 0x58]
0043fba0  f7 de                    NEG ESI
0043fba2  1b f6                    SBB ESI,ESI
0043fba4  83 e6 9c                 AND ESI,0xffffff9c
0043fba7  83 c6 65                 ADD ESI,0x65
0043fbaa  e9 34 b8 ff ff           JMP 0x0043b3e3
0043fbaf  8b d3                    MOV EDX,EBX
0043fbb1  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0043fbb4  8b cb                    MOV ECX,EBX
0043fbb6  e8 55 03 fe ff           CALL 0x0041ff10
0043fbbb  8b f0                    MOV ESI,EAX
0043fbbd  85 f6                    TEST ESI,ESI
0043fbbf  0f 85 1e b8 ff ff        JNZ 0x0043b3e3
0043fbc5  8a 54 24 28              MOV DL,byte ptr [ESP + 0x28]
0043fbc9  53                       PUSH EBX
0043fbca  88 57 1c                 MOV byte ptr [EDI + 0x1c],DL
0043fbcd  e8 4e e1 fe ff           CALL 0x0042dd20
0043fbd2  be 05 00 00 00           MOV ESI,0x5
0043fbd7  83 c4 04                 ADD ESP,0x4
0043fbda  3b c6                    CMP EAX,ESI
0043fbdc  75 b5                    JNZ 0x0043fb93
0043fbde  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043fbe2  89 43 54                 MOV dword ptr [EBX + 0x54],EAX
0043fbe5  8a 44 24 28              MOV AL,byte ptr [ESP + 0x28]
0043fbe9  b1 01                    MOV CL,0x1
0043fbeb  2a c8                    SUB CL,AL
0043fbed  88 4f 1c                 MOV byte ptr [EDI + 0x1c],CL
0043fbf0  89 73 58                 MOV dword ptr [EBX + 0x58],ESI
0043fbf3  e9 eb b7 ff ff           JMP 0x0043b3e3
0043fbf8  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043fbfb  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043fbff  be 05 00 00 00           MOV ESI,0x5
0043fc04  89 48 54                 MOV dword ptr [EAX + 0x54],ECX
0043fc07  89 70 58                 MOV dword ptr [EAX + 0x58],ESI
0043fc0a  e9 d4 b7 ff ff           JMP 0x0043b3e3
0043fc0f  68 88 f0 00 00           PUSH 0xf088
0043fc14  e8 77 db fd ff           CALL 0x0041d790
0043fc19  83 c4 04                 ADD ESP,0x4
0043fc1c  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043fc20  eb 08                    JMP 0x0043fc2a
0043fc22  c7 44 24 10 0d 00 00 00  MOV dword ptr [ESP + 0x10],0xd
0043fc2a  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043fc2e  8a 41 1e                 MOV AL,byte ptr [ECX + 0x1e]
0043fc31  84 c0                    TEST AL,AL
0043fc33  74 0a                    JZ 0x0043fc3f
0043fc35  c7 44 24 10 07 00 00 00  MOV dword ptr [ESP + 0x10],0x7
0043fc3d  eb 0e                    JMP 0x0043fc4d
0043fc3f  81 7c 24 10 0a 0c 00 00  CMP dword ptr [ESP + 0x10],0xc0a
0043fc47  0f 84 3a b7 ff ff        JZ 0x0043b387
0043fc4d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0043fc51  e8 ea 18 fd ff           CALL 0x00411540
0043fc56  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0043fc59  50                       PUSH EAX
0043fc5a  68 ac 23 4b 00           PUSH 0x4b23ac
0043fc5f  83 c7 5c                 ADD EDI,0x5c
0043fc62  8b c1                    MOV EAX,ECX
0043fc64  e8 e7 de fd ff           CALL 0x0041db50
0043fc69  83 c4 08                 ADD ESP,0x8
0043fc6c  e9 16 b7 ff ff           JMP 0x0043b387
0043fc71  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043fc74  b8 09 00 00 00           MOV EAX,0x9
0043fc79  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043fc7d  89 41 58                 MOV dword ptr [ECX + 0x58],EAX
0043fc80  e8 bb 18 fd ff           CALL 0x00411540
0043fc85  50                       PUSH EAX
0043fc86  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043fc8a  68 ac 23 4b 00           PUSH 0x4b23ac
0043fc8f  8d 79 5c                 LEA EDI,[ECX + 0x5c]
0043fc92  e8 b9 de fd ff           CALL 0x0041db50
0043fc97  83 c4 08                 ADD ESP,0x8
0043fc9a  e9 e8 b6 ff ff           JMP 0x0043b387
; COMDAT tail: 633 bytes (jump table) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0043fc9f  90 75 b1 43 00 94 b1 43 00 be b1 43 00 d4 b1 43 
0043fcaf  00 05 b2 43 00 1a b2 43 00 8e b2 43 00 a0 b2 43 
0043fcbf  00 fd b3 43 00 11 e2 43 00 22 b4 43 00 48 b4 43 
0043fccf  00 82 b4 43 00 ed b4 43 00 53 b5 43 00 80 b5 43 
0043fcdf  00 8c fa 43 00 3c ba 43 00 f0 c1 43 00 9c bc 43 
0043fcef  00 c9 bc 43 00 18 bd 43 00 19 c0 43 00 28 c0 43 
0043fcff  00 f6 c0 43 00 94 c2 43 00 94 c2 43 00 38 c3 43 
0043fd0f  00 8d c8 43 00 f1 c8 43 00 b4 cb 43 00 0d cc 43 
0043fd1f  00 41 cf 43 00 f6 cf 43 00 c1 d0 43 00 fe d0 43 
0043fd2f  00 91 d1 43 00 2d d2 43 00 2d d2 43 00 88 d3 43 
0043fd3f  00 88 d3 43 00 b9 d4 43 00 fe d4 43 00 21 d5 43 
0043fd4f  00 21 d5 43 00 21 d5 43 00 21 d5 43 00 38 d8 43 
0043fd5f  00 8a d8 43 00 8a d8 43 00 b8 d9 43 00 e4 da 43 
0043fd6f  00 a4 db 43 00 df db 43 00 71 de 43 00 71 de 43 
0043fd7f  00 f7 df 43 00 cb e0 43 00 e6 e0 43 00 e6 e0 43 
0043fd8f  00 fa e1 43 00 d4 e2 43 00 08 e3 43 00 86 e3 43 
0043fd9f  00 91 e3 43 00 15 e4 43 00 15 e4 43 00 2a c1 43 
0043fdaf  00 2a c1 43 00 cc e4 43 00 67 e5 43 00 f3 e5 43 
0043fdbf  00 f4 c2 43 00 16 c3 43 00 5e be 43 00 5e be 43 
0043fdcf  00 5e be 43 00 5e be 43 00 5e be 43 00 5e be 43 
0043fddf  00 7c e6 43 00 c7 bb 43 00 c7 bb 43 00 c7 bb 43 
0043fdef  00 c7 bb 43 00 cd b7 43 00 cd b7 43 00 cd b7 43 
0043fdff  00 cd b7 43 00 cd b7 43 00 38 b6 43 00 7c e6 43 
0043fe0f  00 4e c2 43 00 cd b2 43 00 0a e7 43 00 e1 e7 43 
0043fe1f  00 5c e8 43 00 5c e8 43 00 b2 e8 43 00 a4 e9 43 
0043fe2f  00 b9 e9 43 00 cd e9 43 00 e1 e9 43 00 f5 e9 43 
0043fe3f  00 0f eb 43 00 52 eb 43 00 be eb 43 00 65 ec 43 
0043fe4f  00 98 ee 43 00 db ee 43 00 2f ef 43 00 7b ef 43 
0043fe5f  00 08 f0 43 00 39 f0 43 00 6a f0 43 00 a4 f0 43 
0043fe6f  00 b1 f1 43 00 1b f2 43 00 34 f2 43 00 09 f4 43 
0043fe7f  00 25 f4 43 00 61 f4 43 00 82 f4 43 00 e7 f4 43 
0043fe8f  00 37 f5 43 00 5a f5 43 00 81 f5 43 00 31 f6 43 
0043fe9f  00 44 f7 43 00 b6 b2 43 00 46 f8 43 00 e5 f8 43 
0043feaf  00 38 f9 43 00 15 fa 43 00 3a fa 43 00 8c fa 43 
0043febf  00 8c fa 43 00 8c fa 43 00 8c fa 43 00 8c fa 43 
0043fecf  00 39 bd 43 00 a5 bd 43 00 fb bd 43 00 1c be 43 
0043fedf  00 3d be 43 00 54 b8 43 00 61 b8 43 00 6b b8 43 
0043feef  00 76 b8 43 00 2f b9 43 00 3c b9 43 00 49 b9 43 
0043feff  00 56 b9 43 00 7e bf 43 00 73 bf 43 00 9b bf 43 
0043ff0f  00 92 bf 43 00 87 bf 43 00 
