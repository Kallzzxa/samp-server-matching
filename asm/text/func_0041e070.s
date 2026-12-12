; FUN_0041e070 @ 0x0041e070, 476 bytes
0041e070  81 ec 18 01 00 00        SUB ESP,0x118
0041e076  8b 84 24 20 01 00 00     MOV EAX,dword ptr [ESP + 0x120]
0041e07d  85 c0                    TEST EAX,EAX
0041e07f  56                       PUSH ESI
0041e080  8b b4 24 28 01 00 00     MOV ESI,dword ptr [ESP + 0x128]
0041e087  57                       PUSH EDI
0041e088  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0041e08c  c7 46 08 ff ff ff ff     MOV dword ptr [ESI + 0x8],0xffffffff
0041e093  75 1f                    JNZ 0x0041e0b4
0041e095  68 05 01 00 00           PUSH 0x105
0041e09a  8d 7c 24 1c              LEA EDI,[ESP + 0x1c]
0041e09e  e8 fd aa ff ff           CALL 0x00418ba0
0041e0a3  83 c4 04                 ADD ESP,0x4
0041e0a6  85 c0                    TEST EAX,EAX
0041e0a8  0f 85 95 01 00 00        JNZ 0x0041e243
0041e0ae  8b c7                    MOV EAX,EDI
0041e0b0  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0041e0b4  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041e0b8  55                       PUSH EBP
0041e0b9  e8 f2 b9 fe ff           CALL 0x00409ab0
0041e0be  8b e8                    MOV EBP,EAX
0041e0c0  85 ed                    TEST EBP,EBP
0041e0c2  75 0f                    JNZ 0x0041e0d3
0041e0c4  5d                       POP EBP
0041e0c5  5f                       POP EDI
0041e0c6  b8 07 00 00 00           MOV EAX,0x7
0041e0cb  5e                       POP ESI
0041e0cc  81 c4 18 01 00 00        ADD ESP,0x118
0041e0d2  c3                       RET
0041e0d3  53                       PUSH EBX
0041e0d4  8b 9c 24 38 01 00 00     MOV EBX,dword ptr [ESP + 0x138]
0041e0db  8b fb                    MOV EDI,EBX
0041e0dd  83 e7 02                 AND EDI,0x2
0041e0e0  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0041e0e4  f7 df                    NEG EDI
0041e0e6  1b ff                    SBB EDI,EDI
0041e0e8  81 e7 00 00 00 40        AND EDI,0x40000000
0041e0ee  81 c7 00 00 00 80        ADD EDI,0x80000000
0041e0f4  f6 c3 10                 TEST BL,0x10
0041e0f7  74 0a                    JZ 0x0041e103
0041e0f9  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0041e101  eb 12                    JMP 0x0041e115
0041e103  8a cb                    MOV CL,BL
0041e105  80 e1 04                 AND CL,0x4
0041e108  f6 d9                    NEG CL
0041e10a  1b c9                    SBB ECX,ECX
0041e10c  f7 d9                    NEG ECX
0041e10e  83 c1 03                 ADD ECX,0x3
0041e111  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0041e115  8a d3                    MOV DL,BL
0041e117  80 e2 08                 AND DL,0x8
0041e11a  f6 da                    NEG DL
0041e11c  1b d2                    SBB EDX,EDX
0041e11e  81 e2 82 00 00 04        AND EDX,0x4000082
0041e124  81 c2 80 00 00 00        ADD EDX,0x80
0041e12a  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0041e12e  e8 8d b0 fe ff           CALL 0x004091c0
0041e133  85 c0                    TEST EAX,EAX
0041e135  6a 00                    PUSH 0x0
0041e137  74 18                    JZ 0x0041e151
0041e139  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041e13d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041e141  50                       PUSH EAX
0041e142  51                       PUSH ECX
0041e143  6a 00                    PUSH 0x0
0041e145  6a 03                    PUSH 0x3
0041e147  57                       PUSH EDI
0041e148  55                       PUSH EBP
0041e149  ff 15 f4 20 4b 00        CALL dword ptr [0x004b20f4]
0041e14f  eb 16                    JMP 0x0041e167
0041e151  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041e155  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041e159  52                       PUSH EDX
0041e15a  50                       PUSH EAX
0041e15b  6a 00                    PUSH 0x0
0041e15d  6a 03                    PUSH 0x3
0041e15f  57                       PUSH EDI
0041e160  55                       PUSH EBP
0041e161  ff 15 f0 20 4b 00        CALL dword ptr [0x004b20f0]
0041e167  83 f8 ff                 CMP EAX,-0x1
0041e16a  75 65                    JNZ 0x0041e1d1
0041e16c  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
0041e172  55                       PUSH EBP
0041e173  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0041e176  e8 eb 14 08 00           CALL 0x0049f666
0041e17b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041e17f  83 c4 04                 ADD ESP,0x4
0041e182  85 c0                    TEST EAX,EAX
0041e184  74 33                    JZ 0x0041e1b9
0041e186  8b 8c 24 3c 01 00 00     MOV ECX,dword ptr [ESP + 0x13c]
0041e18d  8b 94 24 30 01 00 00     MOV EDX,dword ptr [ESP + 0x130]
0041e194  8b 84 24 2c 01 00 00     MOV EAX,dword ptr [ESP + 0x12c]
0041e19b  51                       PUSH ECX
0041e19c  83 e3 fd                 AND EBX,0xfffffffd
0041e19f  83 cb 01                 OR EBX,0x1
0041e1a2  53                       PUSH EBX
0041e1a3  56                       PUSH ESI
0041e1a4  52                       PUSH EDX
0041e1a5  50                       PUSH EAX
0041e1a6  e8 c5 fe ff ff           CALL 0x0041e070
0041e1ab  83 c4 14                 ADD ESP,0x14
0041e1ae  5b                       POP EBX
0041e1af  5d                       POP EBP
0041e1b0  5f                       POP EDI
0041e1b1  5e                       POP ESI
0041e1b2  81 c4 18 01 00 00        ADD ESP,0x118
0041e1b8  c3                       RET
0041e1b9  68 11 79 00 00           PUSH 0x7911
0041e1be  e8 2d f6 ff ff           CALL 0x0041d7f0
0041e1c3  83 c4 04                 ADD ESP,0x4
0041e1c6  5b                       POP EBX
0041e1c7  5d                       POP EBP
0041e1c8  5f                       POP EDI
0041e1c9  5e                       POP ESI
0041e1ca  81 c4 18 01 00 00        ADD ESP,0x118
0041e1d0  c3                       RET
0041e1d1  8b 8c 24 3c 01 00 00     MOV ECX,dword ptr [ESP + 0x13c]
0041e1d8  33 ff                    XOR EDI,EDI
0041e1da  3b cf                    CMP ECX,EDI
0041e1dc  74 0e                    JZ 0x0041e1ec
0041e1de  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0041e1e2  33 d2                    XOR EDX,EDX
0041e1e4  3b df                    CMP EBX,EDI
0041e1e6  0f 95 c2                 SETNZ DL
0041e1e9  42                       INC EDX
0041e1ea  89 11                    MOV dword ptr [ECX],EDX
0041e1ec  33 c9                    XOR ECX,ECX
0041e1ee  8b d6                    MOV EDX,ESI
0041e1f0  89 0a                    MOV dword ptr [EDX],ECX
0041e1f2  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0041e1f5  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0041e1f8  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
0041e1fb  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
0041e1fe  89 4a 14                 MOV dword ptr [EDX + 0x14],ECX
0041e201  89 4a 18                 MOV dword ptr [EDX + 0x18],ECX
0041e204  89 4a 1c                 MOV dword ptr [EDX + 0x1c],ECX
0041e207  8b 94 24 2c 01 00 00     MOV EDX,dword ptr [ESP + 0x12c]
0041e20e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041e212  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0041e215  8b 84 24 30 01 00 00     MOV EAX,dword ptr [ESP + 0x130]
0041e21c  c7 06 48 2f 4b 00        MOV dword ptr [ESI],0x4b2f48
0041e222  89 7e 10                 MOV dword ptr [ESI + 0x10],EDI
0041e225  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0041e228  89 7e 18                 MOV dword ptr [ESI + 0x18],EDI
0041e22b  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
0041e22e  e8 bd ac ff ff           CALL 0x00418ef0
0041e233  55                       PUSH EBP
0041e234  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0041e237  e8 2a 14 08 00           CALL 0x0049f666
0041e23c  83 c4 04                 ADD ESP,0x4
0041e23f  5b                       POP EBX
0041e240  33 c0                    XOR EAX,EAX
0041e242  5d                       POP EBP
0041e243  5f                       POP EDI
0041e244  5e                       POP ESI
0041e245  81 c4 18 01 00 00        ADD ESP,0x118
0041e24b  c3                       RET
