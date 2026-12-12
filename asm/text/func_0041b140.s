; FUN_0041b140 @ 0x0041b140, 790 bytes
0041b140  83 ec 1c                 SUB ESP,0x1c
0041b143  53                       PUSH EBX
0041b144  55                       PUSH EBP
0041b145  57                       PUSH EDI
0041b146  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0041b14a  8b af 00 02 00 00        MOV EBP,dword ptr [EDI + 0x200]
0041b150  8b 07                    MOV EAX,dword ptr [EDI]
0041b152  33 db                    XOR EBX,EBX
0041b154  85 ed                    TEST EBP,EBP
0041b156  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0041b15a  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0041b15e  0f 84 cb 02 00 00        JZ 0x0041b42f
0041b164  8a 87 14 02 00 00        MOV AL,byte ptr [EDI + 0x214]
0041b16a  84 c0                    TEST AL,AL
0041b16c  0f 85 bd 02 00 00        JNZ 0x0041b42f
0041b172  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0041b176  85 c9                    TEST ECX,ECX
0041b178  75 42                    JNZ 0x0041b1bc
0041b17a  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0041b17d  48                       DEC EAX
0041b17e  0f 88 ab 02 00 00        JS 0x0041b42f
0041b184  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0041b188  85 c9                    TEST ECX,ECX
0041b18a  74 26                    JZ 0x0041b1b2
0041b18c  83 39 01                 CMP dword ptr [ECX],0x1
0041b18f  74 21                    JZ 0x0041b1b2
0041b191  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0041b195  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
0041b198  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0041b19b  51                       PUSH ECX
0041b19c  8b 0c d0                 MOV ECX,dword ptr [EAX + EDX*0x8]
0041b19f  51                       PUSH ECX
0041b1a0  68 e8 70 4b 00           PUSH 0x4b70e8
0041b1a5  e8 56 d9 ff ff           CALL 0x00418b00
0041b1aa  83 c4 0c                 ADD ESP,0xc
0041b1ad  e9 7d 02 00 00           JMP 0x0041b42f
0041b1b2  c7 44 24 0c 01 00 00 00  MOV dword ptr [ESP + 0xc],0x1
0041b1ba  eb 26                    JMP 0x0041b1e2
0041b1bc  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0041b1c0  85 c0                    TEST EAX,EAX
0041b1c2  74 18                    JZ 0x0041b1dc
0041b1c4  8b 10                    MOV EDX,dword ptr [EAX]
0041b1c6  3b 11                    CMP EDX,dword ptr [ECX]
0041b1c8  74 12                    JZ 0x0041b1dc
0041b1ca  68 88 70 4b 00           PUSH 0x4b7088
0041b1cf  e8 2c d9 ff ff           CALL 0x00418b00
0041b1d4  83 c4 04                 ADD ESP,0x4
0041b1d7  e9 53 02 00 00           JMP 0x0041b42f
0041b1dc  8b 01                    MOV EAX,dword ptr [ECX]
0041b1de  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0041b1e2  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
0041b1e6  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0041b1e9  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0041b1ed  8d 5c d1 25              LEA EBX,[ECX + EDX*0x8 + 0x25]
0041b1f1  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0041b1f5  85 c9                    TEST ECX,ECX
0041b1f7  56                       PUSH ESI
0041b1f8  74 2f                    JZ 0x0041b229
0041b1fa  8b 01                    MOV EAX,dword ptr [ECX]
0041b1fc  85 c0                    TEST EAX,EAX
0041b1fe  7e 29                    JLE 0x0041b229
0041b200  8b 71 0c                 MOV ESI,dword ptr [ECX + 0xc]
0041b203  83 c6 04                 ADD ESI,0x4
0041b206  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0041b20a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0041b210  8b 0e                    MOV ECX,dword ptr [ESI]
0041b212  e8 69 d1 fe ff           CALL 0x00408380
0041b217  8d 5c 03 01              LEA EBX,[EBX + EAX*0x1 + 0x1]
0041b21b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041b21f  83 c6 14                 ADD ESI,0x14
0041b222  48                       DEC EAX
0041b223  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0041b227  75 e7                    JNZ 0x0041b210
0041b229  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0041b22d  8b c3                    MOV EAX,EBX
0041b22f  e8 3c c9 ff ff           CALL 0x00417b70
0041b234  8b d8                    MOV EBX,EAX
0041b236  85 db                    TEST EBX,EBX
0041b238  0f 84 f0 01 00 00        JZ 0x0041b42e
0041b23e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041b242  89 2b                    MOV dword ptr [EBX],EBP
0041b244  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
0041b247  8d 6c cb 24              LEA EBP,[EBX + ECX*0x8 + 0x24]
0041b24b  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0041b24e  89 6b 08                 MOV dword ptr [EBX + 0x8],EBP
0041b251  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0041b254  8b 37                    MOV ESI,dword ptr [EDI]
0041b256  8b d1                    MOV EDX,ECX
0041b258  c1 e9 02                 SHR ECX,0x2
0041b25b  8b fd                    MOV EDI,EBP
0041b25d  f3 a5                    MOVSD.REP ES:EDI,ESI
0041b25f  8b ca                    MOV ECX,EDX
0041b261  83 e1 03                 AND ECX,0x3
0041b264  f3 a4                    MOVSB.REP ES:EDI,ESI
0041b266  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0041b26a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0041b26d  8b fd                    MOV EDI,EBP
0041b26f  c6 04 28 00              MOV byte ptr [EAX + EBP*0x1],0x0
0041b273  e8 28 d1 fe ff           CALL 0x004083a0
0041b278  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0041b27b  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0041b27f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041b283  8d 6c 29 01              LEA EBP,[ECX + EBP*0x1 + 0x1]
0041b287  33 c9                    XOR ECX,ECX
0041b289  3b d1                    CMP EDX,ECX
0041b28b  89 43 14                 MOV dword ptr [EBX + 0x14],EAX
0041b28e  75 35                    JNZ 0x0041b2c5
0041b290  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041b294  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
0041b297  49                       DEC ECX
0041b298  89 4b 24                 MOV dword ptr [EBX + 0x24],ECX
0041b29b  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
0041b29f  85 ff                    TEST EDI,EDI
0041b2a1  0f 84 3d 01 00 00        JZ 0x0041b3e4
0041b2a7  85 c0                    TEST EAX,EAX
0041b2a9  0f 8e 35 01 00 00        JLE 0x0041b3e4
0041b2af  33 f6                    XOR ESI,ESI
0041b2b1  8d 4b 28                 LEA ECX,[EBX + 0x28]
0041b2b4  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0041b2b8  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0041b2bc  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0041b2c0  e9 cb 00 00 00           JMP 0x0041b390
0041b2c5  3b c1                    CMP EAX,ECX
0041b2c7  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0041b2cb  7e ce                    JLE 0x0041b29b
0041b2cd  8d 53 24                 LEA EDX,[EBX + 0x24]
0041b2d0  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0041b2d4  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0041b2d8  eb 06                    JMP 0x0041b2e0
0041b2da  8d 9b 00 00 00 00        ; alignment pad
0041b2e0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041b2e4  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0041b2e7  33 f6                    XOR ESI,ESI
0041b2e9  85 d2                    TEST EDX,EDX
0041b2eb  7e 40                    JLE 0x0041b32d
0041b2ed  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0041b2f1  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0041b2f4  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041b2f8  8b 54 02 04              MOV EDX,dword ptr [EDX + EAX*0x1 + 0x4]
0041b2fc  8b 79 10                 MOV EDI,dword ptr [ECX + 0x10]
0041b2ff  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0041b303  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041b307  8b 0f                    MOV ECX,dword ptr [EDI]
0041b309  e8 42 d1 fe ff           CALL 0x00408450
0041b30e  85 c0                    TEST EAX,EAX
0041b310  74 11                    JZ 0x0041b323
0041b312  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041b316  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0041b319  46                       INC ESI
0041b31a  83 c7 18                 ADD EDI,0x18
0041b31d  3b f1                    CMP ESI,ECX
0041b31f  7c e2                    JL 0x0041b303
0041b321  eb 06                    JMP 0x0041b329
0041b323  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041b327  89 31                    MOV dword ptr [ECX],ESI
0041b329  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041b32d  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041b331  3b 72 0c                 CMP ESI,dword ptr [EDX + 0xc]
0041b334  7d 28                    JGE 0x0041b35e
0041b336  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041b33a  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041b33e  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0041b342  41                       INC ECX
0041b343  83 c7 14                 ADD EDI,0x14
0041b346  83 c6 08                 ADD ESI,0x8
0041b349  3b c8                    CMP ECX,EAX
0041b34b  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0041b34f  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0041b353  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0041b357  7c 87                    JL 0x0041b2e0
0041b359  e9 3d ff ff ff           JMP 0x0041b29b
0041b35e  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0041b362  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041b366  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0041b369  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
0041b36d  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0041b370  8b 44 82 04              MOV EAX,dword ptr [EDX + EAX*0x4 + 0x4]
0041b374  50                       PUSH EAX
0041b375  68 54 70 4b 00           PUSH 0x4b7054
0041b37a  e8 81 d7 ff ff           CALL 0x00418b00
0041b37f  83 c4 08                 ADD ESP,0x8
0041b382  e9 a7 00 00 00           JMP 0x0041b42e
0041b387  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
0041b38b  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0041b38f  90                       NOP
0041b390  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0041b393  8b 4c 16 04              MOV ECX,dword ptr [ESI + EDX*0x1 + 0x4]
0041b397  e8 e4 cf fe ff           CALL 0x00408380
0041b39c  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0041b3a0  89 29                    MOV dword ptr [ECX],EBP
0041b3a2  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0041b3a5  8b 74 16 04              MOV ESI,dword ptr [ESI + EDX*0x1 + 0x4]
0041b3a9  8b c8                    MOV ECX,EAX
0041b3ab  8b d1                    MOV EDX,ECX
0041b3ad  c1 e9 02                 SHR ECX,0x2
0041b3b0  8b fd                    MOV EDI,EBP
0041b3b2  f3 a5                    MOVSD.REP ES:EDI,ESI
0041b3b4  8b ca                    MOV ECX,EDX
0041b3b6  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0041b3ba  83 e1 03                 AND ECX,0x3
0041b3bd  f3 a4                    MOVSB.REP ES:EDI,ESI
0041b3bf  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041b3c3  c6 04 28 00              MOV byte ptr [EAX + EBP*0x1],0x0
0041b3c7  8d 6c 28 01              LEA EBP,[EAX + EBP*0x1 + 0x1]
0041b3cb  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041b3cf  83 c2 08                 ADD EDX,0x8
0041b3d2  83 c1 14                 ADD ECX,0x14
0041b3d5  48                       DEC EAX
0041b3d6  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0041b3da  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0041b3de  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0041b3e2  75 a3                    JNZ 0x0041b387
0041b3e4  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0041b3e8  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0041b3eb  88 43 19                 MOV byte ptr [EBX + 0x19],AL
0041b3ee  c1 f8 08                 SAR EAX,0x8
0041b3f1  53                       PUSH EBX
0041b3f2  c6 43 18 00              MOV byte ptr [EBX + 0x18],0x0
0041b3f6  88 43 1a                 MOV byte ptr [EBX + 0x1a],AL
0041b3f9  e8 82 cf fe ff           CALL 0x00408380
0041b3fe  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0041b402  51                       PUSH ECX
0041b403  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
0041b406  83 c1 34                 ADD ECX,0x34
0041b409  e8 32 7b ff ff           CALL 0x00412f40
0041b40e  83 c4 08                 ADD ESP,0x8
0041b411  3b c3                    CMP EAX,EBX
0041b413  75 0a                    JNZ 0x0041b41f
0041b415  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041b419  c6 40 1e 01              MOV byte ptr [EAX + 0x1e],0x1
0041b41d  eb 0f                    JMP 0x0041b42e
0041b41f  85 c0                    TEST EAX,EAX
0041b421  74 06                    JZ 0x0041b429
0041b423  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
0041b426  89 58 10                 MOV dword ptr [EAX + 0x10],EBX
0041b429  89 5e 24                 MOV dword ptr [ESI + 0x24],EBX
0041b42c  33 db                    XOR EBX,EBX
0041b42e  5e                       POP ESI
0041b42f  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0041b433  53                       PUSH EBX
0041b434  57                       PUSH EDI
0041b435  e8 f6 cc fe ff           CALL 0x00408130
0041b43a  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0041b43e  83 c4 08                 ADD ESP,0x8
0041b441  e8 3a 31 ff ff           CALL 0x0040e580
0041b446  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0041b44a  e8 31 31 ff ff           CALL 0x0040e580
0041b44f  5f                       POP EDI
0041b450  5d                       POP EBP
0041b451  5b                       POP EBX
0041b452  83 c4 1c                 ADD ESP,0x1c
0041b455  c3                       RET
