; FUN_0042b0b0 @ 0x0042b0b0, 887 bytes
0042b0b0  83 ec 18                 SUB ESP,0x18
0042b0b3  53                       PUSH EBX
0042b0b4  55                       PUSH EBP
0042b0b5  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0042b0b9  80 7d 43 01              CMP byte ptr [EBP + 0x43],0x1
0042b0bd  56                       PUSH ESI
0042b0be  75 5e                    JNZ 0x0042b11e
0042b0c0  8a 45 42                 MOV AL,byte ptr [EBP + 0x42]
0042b0c3  84 c0                    TEST AL,AL
0042b0c5  74 57                    JZ 0x0042b11e
0042b0c7  8b 45 60                 MOV EAX,dword ptr [EBP + 0x60]
0042b0ca  8a 48 02                 MOV CL,byte ptr [EAX + 0x2]
0042b0cd  84 c9                    TEST CL,CL
0042b0cf  74 4d                    JZ 0x0042b11e
0042b0d1  8b 45 28                 MOV EAX,dword ptr [EBP + 0x28]
0042b0d4  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0042b0d8  3b c2                    CMP EAX,EDX
0042b0da  8b 4d 2c                 MOV ECX,dword ptr [EBP + 0x2c]
0042b0dd  75 19                    JNZ 0x0042b0f8
0042b0df  3b 4c 24 34              CMP ECX,dword ptr [ESP + 0x34]
0042b0e3  75 13                    JNZ 0x0042b0f8
0042b0e5  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0042b0e9  5e                       POP ESI
0042b0ea  5d                       POP EBP
0042b0eb  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
0042b0f1  33 c0                    XOR EAX,EAX
0042b0f3  5b                       POP EBX
0042b0f4  83 c4 18                 ADD ESP,0x18
0042b0f7  c3                       RET
0042b0f8  8a 5d 41                 MOV BL,byte ptr [EBP + 0x41]
0042b0fb  84 db                    TEST BL,BL
0042b0fd  74 1f                    JZ 0x0042b11e
0042b0ff  3b 4c 24 34              CMP ECX,dword ptr [ESP + 0x34]
0042b103  7f 19                    JG 0x0042b11e
0042b105  7c 04                    JL 0x0042b10b
0042b107  3b c2                    CMP EAX,EDX
0042b109  73 13                    JNC 0x0042b11e
0042b10b  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0042b10f  5e                       POP ESI
0042b110  5d                       POP EBP
0042b111  c7 02 ff ff ff ff        MOV dword ptr [EDX],0xffffffff
0042b117  33 c0                    XOR EAX,EAX
0042b119  5b                       POP EBX
0042b11a  83 c4 18                 ADD ESP,0x18
0042b11d  c3                       RET
0042b11e  8b c5                    MOV EAX,EBP
0042b120  e8 2b fd ff ff           CALL 0x0042ae50
0042b125  85 c0                    TEST EAX,EAX
0042b127  0f 85 f3 02 00 00        JNZ 0x0042b420
0042b12d  8a 45 43                 MOV AL,byte ptr [EBP + 0x43]
0042b130  84 c0                    TEST AL,AL
0042b132  75 13                    JNZ 0x0042b147
0042b134  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0042b138  5e                       POP ESI
0042b139  5d                       POP EBP
0042b13a  c7 00 ff ff ff ff        MOV dword ptr [EAX],0xffffffff
0042b140  33 c0                    XOR EAX,EAX
0042b142  5b                       POP EBX
0042b143  83 c4 18                 ADD ESP,0x18
0042b146  c3                       RET
0042b147  57                       PUSH EDI
0042b148  eb 06                    JMP 0x0042b150
0042b14a  8d 9b 00 00 00 00        ; alignment pad
0042b150  0f bf 4d 5c              MOVSX ECX,word ptr [EBP + 0x5c]
0042b154  8b 74 8d 60              MOV ESI,dword ptr [EBP + ECX*0x4 + 0x60]
0042b158  0f b7 46 10              MOVZX EAX,word ptr [ESI + 0x10]
0042b15c  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0042b160  48                       DEC EAX
0042b161  85 d2                    TEST EDX,EDX
0042b163  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0042b167  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0042b16f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042b173  75 05                    JNZ 0x0042b17a
0042b175  99                       CDQ
0042b176  2b c2                    SUB EAX,EDX
0042b178  d1 f8                    SAR EAX,0x1
0042b17a  66 89 84 4d b0 00 00 00  MOV word ptr [EBP + ECX*0x2 + 0xb0],AX
0042b182  0f bf 4d 5c              MOVSX ECX,word ptr [EBP + 0x5c]
0042b186  0f b7 8c 4d b0 00 00 00  MOVZX ECX,word ptr [EBP + ECX*0x2 + 0xb0]
0042b18e  66 c7 45 3e 00 00        MOV word ptr [EBP + 0x3e],0x0
0042b194  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
0042b197  0f b7 56 0c              MOVZX EDX,word ptr [ESI + 0xc]
0042b19b  0f b6 7e 06              MOVZX EDI,byte ptr [ESI + 0x6]
0042b19f  03 d0                    ADD EDX,EAX
0042b1a1  0f b6 5c 4a 01           MOVZX EBX,byte ptr [EDX + ECX*0x2 + 0x1]
0042b1a6  8a 3c 4a                 MOV BH,byte ptr [EDX + ECX*0x2]
0042b1a9  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0042b1ad  8d 0c 4a                 LEA ECX,[EDX + ECX*0x2]
0042b1b0  0f b7 4e 12              MOVZX ECX,word ptr [ESI + 0x12]
0042b1b4  23 d9                    AND EBX,ECX
0042b1b6  03 df                    ADD EBX,EDI
0042b1b8  03 d8                    ADD EBX,EAX
0042b1ba  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
0042b1bd  84 c0                    TEST AL,AL
0042b1bf  0f 84 8e 00 00 00        JZ 0x0042b253
0042b1c5  8a 46 04                 MOV AL,byte ptr [ESI + 0x4]
0042b1c8  84 c0                    TEST AL,AL
0042b1ca  74 23                    JZ 0x0042b1ef
0042b1cc  80 3b 80                 CMP byte ptr [EBX],0x80
0042b1cf  73 07                    JNC 0x0042b1d8
0042b1d1  b8 01 00 00 00           MOV EAX,0x1
0042b1d6  eb 12                    JMP 0x0042b1ea
0042b1d8  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0042b1dc  8b cb                    MOV ECX,EBX
0042b1de  e8 ed dc fd ff           CALL 0x00408ed0
0042b1e3  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0042b1e7  0f b6 c0                 MOVZX EAX,AL
0042b1ea  0f b6 d0                 MOVZX EDX,AL
0042b1ed  03 da                    ADD EBX,EDX
0042b1ef  8d 7c 24 20              LEA EDI,[ESP + 0x20]
0042b1f3  8b c3                    MOV EAX,EBX
0042b1f5  e8 56 db fd ff           CALL 0x00408d50
0042b1fa  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042b1fe  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0042b202  3b c2                    CMP EAX,EDX
0042b204  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0042b208  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0042b20c  75 15                    JNZ 0x0042b223
0042b20e  3b cf                    CMP ECX,EDI
0042b210  75 13                    JNZ 0x0042b225
0042b212  33 ff                    XOR EDI,EDI
0042b214  c6 45 42 01              MOV byte ptr [EBP + 0x42],0x1
0042b218  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
0042b21b  89 4d 2c                 MOV dword ptr [EBP + 0x2c],ECX
0042b21e  e9 dc 00 00 00           JMP 0x0042b2ff
0042b223  3b cf                    CMP ECX,EDI
0042b225  7f 18                    JG 0x0042b23f
0042b227  7c 04                    JL 0x0042b22d
0042b229  3b c2                    CMP EAX,EDX
0042b22b  73 12                    JNC 0x0042b23f
0042b22d  83 cf ff                 OR EDI,0xffffffff
0042b230  c6 45 42 01              MOV byte ptr [EBP + 0x42],0x1
0042b234  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
0042b237  89 4d 2c                 MOV dword ptr [EBP + 0x2c],ECX
0042b23a  e9 c0 00 00 00           JMP 0x0042b2ff
0042b23f  bf 01 00 00 00           MOV EDI,0x1
0042b244  c6 45 42 01              MOV byte ptr [EBP + 0x42],0x1
0042b248  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
0042b24b  89 4d 2c                 MOV dword ptr [EBP + 0x2c],ECX
0042b24e  e9 ac 00 00 00           JMP 0x0042b2ff
0042b253  0f b6 03                 MOVZX EAX,byte ptr [EBX]
0042b256  84 c0                    TEST AL,AL
0042b258  78 1f                    JS 0x0042b279
0042b25a  0f b7 4e 08              MOVZX ECX,word ptr [ESI + 0x8]
0042b25e  3b c1                    CMP EAX,ECX
0042b260  7f 17                    JG 0x0042b279
0042b262  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0042b266  52                       PUSH EDX
0042b267  43                       INC EBX
0042b268  53                       PUSH EBX
0042b269  50                       PUSH EAX
0042b26a  e8 21 8c ff ff           CALL 0x00423e90
0042b26f  83 c4 0c                 ADD ESP,0xc
0042b272  8b f8                    MOV EDI,EAX
0042b274  e9 86 00 00 00           JMP 0x0042b2ff
0042b279  8a 4b 01                 MOV CL,byte ptr [EBX + 0x1]
0042b27c  84 c9                    TEST CL,CL
0042b27e  78 29                    JS 0x0042b2a9
0042b280  0f b7 56 08              MOVZX EDX,word ptr [ESI + 0x8]
0042b284  83 e0 7f                 AND EAX,0x7f
0042b287  0f b6 c9                 MOVZX ECX,CL
0042b28a  c1 e0 07                 SHL EAX,0x7
0042b28d  03 c1                    ADD EAX,ECX
0042b28f  3b c2                    CMP EAX,EDX
0042b291  7f 16                    JG 0x0042b2a9
0042b293  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0042b297  51                       PUSH ECX
0042b298  83 c3 02                 ADD EBX,0x2
0042b29b  53                       PUSH EBX
0042b29c  50                       PUSH EAX
0042b29d  e8 ee 8b ff ff           CALL 0x00423e90
0042b2a2  83 c4 0c                 ADD ESP,0xc
0042b2a5  8b f8                    MOV EDI,EAX
0042b2a7  eb 56                    JMP 0x0042b2ff
0042b2a9  8d 55 20                 LEA EDX,[EBP + 0x20]
0042b2ac  52                       PUSH EDX
0042b2ad  2b df                    SUB EBX,EDI
0042b2af  53                       PUSH EBX
0042b2b0  56                       PUSH ESI
0042b2b1  e8 1a 15 fe ff           CALL 0x0040c7d0
0042b2b6  8b 7d 28                 MOV EDI,dword ptr [EBP + 0x28]
0042b2b9  57                       PUSH EDI
0042b2ba  e8 f1 72 fe ff           CALL 0x004125b0
0042b2bf  8b d8                    MOV EBX,EAX
0042b2c1  83 c4 10                 ADD ESP,0x10
0042b2c4  85 db                    TEST EBX,EBX
0042b2c6  0f 84 fa 00 00 00        JZ 0x0042b3c6
0042b2cc  6a 00                    PUSH 0x0
0042b2ce  53                       PUSH EBX
0042b2cf  57                       PUSH EDI
0042b2d0  33 c0                    XOR EAX,EAX
0042b2d2  8b cd                    MOV ECX,EBP
0042b2d4  e8 27 d1 ff ff           CALL 0x00428400
0042b2d9  83 c4 0c                 ADD ESP,0xc
0042b2dc  85 c0                    TEST EAX,EAX
0042b2de  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0042b2e2  0f 85 f2 00 00 00        JNZ 0x0042b3da
0042b2e8  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042b2ec  50                       PUSH EAX
0042b2ed  53                       PUSH EBX
0042b2ee  57                       PUSH EDI
0042b2ef  e8 9c 8b ff ff           CALL 0x00423e90
0042b2f4  53                       PUSH EBX
0042b2f5  8b f8                    MOV EDI,EAX
0042b2f7  e8 d4 cd fd ff           CALL 0x004080d0
0042b2fc  83 c4 10                 ADD ESP,0x10
0042b2ff  85 ff                    TEST EDI,EDI
0042b301  74 2d                    JZ 0x0042b330
0042b303  7d 0b                    JGE 0x0042b310
0042b305  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042b309  41                       INC ECX
0042b30a  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0042b30e  eb 09                    JMP 0x0042b319
0042b310  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042b314  4a                       DEC EDX
0042b315  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0042b319  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0042b31d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042b321  3b d8                    CMP EBX,EAX
0042b323  7f 2b                    JG 0x0042b350
0042b325  0f bf 4d 5c              MOVSX ECX,word ptr [EBP + 0x5c]
0042b329  03 c3                    ADD EAX,EBX
0042b32b  e9 45 fe ff ff           JMP 0x0042b175
0042b330  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
0042b333  84 c0                    TEST AL,AL
0042b335  0f 84 b4 00 00 00        JZ 0x0042b3ef
0042b33b  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
0042b33e  84 c0                    TEST AL,AL
0042b340  0f 85 a9 00 00 00        JNZ 0x0042b3ef
0042b346  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042b34a  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0042b34e  8b da                    MOV EBX,EDX
0042b350  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
0042b353  84 c0                    TEST AL,AL
0042b355  0f 85 b2 00 00 00        JNZ 0x0042b40d
0042b35b  0f b7 46 10              MOVZX EAX,word ptr [ESI + 0x10]
0042b35f  3b d8                    CMP EBX,EAX
0042b361  7c 0d                    JL 0x0042b370
0042b363  0f b6 4e 05              MOVZX ECX,byte ptr [ESI + 0x5]
0042b367  8b 56 40                 MOV EDX,dword ptr [ESI + 0x40]
0042b36a  8d 44 11 08              LEA EAX,[ECX + EDX*0x1 + 0x8]
0042b36e  eb 1c                    JMP 0x0042b38c
0042b370  0f b7 4e 0c              MOVZX ECX,word ptr [ESI + 0xc]
0042b374  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
0042b377  03 c8                    ADD ECX,EAX
0042b379  0f b6 54 59 01           MOVZX EDX,byte ptr [ECX + EBX*0x2 + 0x1]
0042b37e  8a 34 59                 MOV DH,byte ptr [ECX + EBX*0x2]
0042b381  8d 0c 59                 LEA ECX,[ECX + EBX*0x2]
0042b384  0f b7 4e 12              MOVZX ECX,word ptr [ESI + 0x12]
0042b388  23 d1                    AND EDX,ECX
0042b38a  03 c2                    ADD EAX,EDX
0042b38c  e8 ef db fd ff           CALL 0x00408f80
0042b391  85 c0                    TEST EAX,EAX
0042b393  74 78                    JZ 0x0042b40d
0042b395  0f bf 55 5c              MOVSX EDX,word ptr [EBP + 0x5c]
0042b399  66 89 9c 55 b0 00 00 00  MOV word ptr [EBP + EDX*0x2 + 0xb0],BX
0042b3a1  50                       PUSH EAX
0042b3a2  8b fd                    MOV EDI,EBP
0042b3a4  66 c7 45 3e 00 00        MOV word ptr [EBP + 0x3e],0x0
0042b3aa  c6 45 42 00              MOV byte ptr [EBP + 0x42],0x0
0042b3ae  e8 1d fa ff ff           CALL 0x0042add0
0042b3b3  83 c4 04                 ADD ESP,0x4
0042b3b6  85 c0                    TEST EAX,EAX
0042b3b8  0f 84 92 fd ff ff        JZ 0x0042b150
0042b3be  5f                       POP EDI
0042b3bf  5e                       POP ESI
0042b3c0  5d                       POP EBP
0042b3c1  5b                       POP EBX
0042b3c2  83 c4 18                 ADD ESP,0x18
0042b3c5  c3                       RET
0042b3c6  5f                       POP EDI
0042b3c7  5e                       POP ESI
0042b3c8  5d                       POP EBP
0042b3c9  c7 44 24 20 07 00 00 00  MOV dword ptr [ESP + 0x20],0x7
0042b3d1  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042b3d5  5b                       POP EBX
0042b3d6  83 c4 18                 ADD ESP,0x18
0042b3d9  c3                       RET
0042b3da  53                       PUSH EBX
0042b3db  e8 f0 cc fd ff           CALL 0x004080d0
0042b3e0  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042b3e4  83 c4 04                 ADD ESP,0x4
0042b3e7  5f                       POP EDI
0042b3e8  5e                       POP ESI
0042b3e9  5d                       POP EBP
0042b3ea  5b                       POP EBX
0042b3eb  83 c4 18                 ADD ESP,0x18
0042b3ee  c3                       RET
0042b3ef  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0042b3f3  5f                       POP EDI
0042b3f4  5e                       POP ESI
0042b3f5  5d                       POP EBP
0042b3f6  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0042b3fc  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
0042b404  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042b408  5b                       POP EBX
0042b409  83 c4 18                 ADD ESP,0x18
0042b40c  c3                       RET
0042b40d  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0042b411  89 39                    MOV dword ptr [ECX],EDI
0042b413  c7 44 24 2c 00 00 00 00  MOV dword ptr [ESP + 0x2c],0x0
0042b41b  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042b41f  5f                       POP EDI
0042b420  5e                       POP ESI
0042b421  5d                       POP EBP
0042b422  5b                       POP EBX
0042b423  83 c4 18                 ADD ESP,0x18
0042b426  c3                       RET
