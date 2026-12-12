; FUN_00440af0 @ 0x00440af0, 2234 bytes
00440af0  55                       PUSH EBP
00440af1  8b ec                    MOV EBP,ESP
00440af3  83 e4 f8                 AND ESP,0xfffffff8
00440af6  81 ec 9c 00 00 00        SUB ESP,0x9c
00440afc  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00440aff  53                       PUSH EBX
00440b00  56                       PUSH ESI
00440b01  57                       PUSH EDI
00440b02  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00440b05  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00440b08  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00440b0c  66 8b 01                 MOV AX,word ptr [ECX]
00440b0f  66 3d 40 00              CMP AX,0x40
00440b13  7e 18                    JLE 0x00440b2d
00440b15  6a 40                    PUSH 0x40
00440b17  68 40 8e 4b 00           PUSH 0x4b8e40
00440b1c  e8 df 7f fd ff           CALL 0x00418b00
00440b21  83 c4 08                 ADD ESP,0x8
00440b24  33 c0                    XOR EAX,EAX
00440b26  5f                       POP EDI
00440b27  5e                       POP ESI
00440b28  5b                       POP EBX
00440b29  8b e5                    MOV ESP,EBP
00440b2b  5d                       POP EBP
00440b2c  c3                       RET
00440b2d  8a 4d 18                 MOV CL,byte ptr [EBP + 0x18]
00440b30  84 c9                    TEST CL,CL
00440b32  bb 01 00 00 00           MOV EBX,0x1
00440b37  78 03                    JS 0x00440b3c
00440b39  0f bf d8                 MOVSX EBX,AX
00440b3c  8b 3f                    MOV EDI,dword ptr [EDI]
00440b3e  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00440b42  c1 e3 06                 SHL EBX,0x6
00440b45  83 c3 2f                 ADD EBX,0x2f
00440b48  83 e3 f8                 AND EBX,0xfffffff8
00440b4b  8d 83 64 02 00 00        LEA EAX,[EBX + 0x264]
00440b51  8b d7                    MOV EDX,EDI
00440b53  89 7c 24 2c              MOV dword ptr [ESP + 0x2c],EDI
00440b57  e8 14 70 fd ff           CALL 0x00417b70
00440b5c  8b f0                    MOV ESI,EAX
00440b5e  8a 47 1e                 MOV AL,byte ptr [EDI + 0x1e]
00440b61  84 c0                    TEST AL,AL
00440b63  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00440b67  74 13                    JZ 0x00440b7c
00440b69  56                       PUSH ESI
00440b6a  57                       PUSH EDI
00440b6b  e8 c0 75 fc ff           CALL 0x00408130
00440b70  83 c4 08                 ADD ESP,0x8
00440b73  33 c0                    XOR EAX,EAX
00440b75  5f                       POP EDI
00440b76  5e                       POP ESI
00440b77  5b                       POP EBX
00440b78  8b e5                    MOV ESP,EBP
00440b7a  5d                       POP EBP
00440b7b  c3                       RET
00440b7c  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00440b7f  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00440b83  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00440b86  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00440b89  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00440b8d  89 56 18                 MOV dword ptr [ESI + 0x18],EDX
00440b90  89 3e                    MOV dword ptr [ESI],EDI
00440b92  e8 f9 42 fd ff           CALL 0x00414e90
00440b97  66 8b 4d 18              MOV CX,word ptr [EBP + 0x18]
00440b9b  03 de                    ADD EBX,ESI
00440b9d  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00440ba0  66 89 4e 04              MOV word ptr [ESI + 0x4],CX
00440ba4  89 5e 1c                 MOV dword ptr [ESI + 0x1c],EBX
00440ba7  dd 87 c0 01 00 00        FLD double ptr [EDI + 0x1c0]
00440bad  8d 93 60 01 00 00        LEA EDX,[EBX + 0x160]
00440bb3  dd 5e 20                 FSTP double ptr [ESI + 0x20]
00440bb6  33 c0                    XOR EAX,EAX
00440bb8  8b fa                    MOV EDI,EDX
00440bba  b9 41 00 00 00           MOV ECX,0x41
00440bbf  f3 ab                    STOSD.REP ES:EDI
00440bc1  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00440bc4  8b c3                    MOV EAX,EBX
00440bc6  89 5c 24 40              MOV dword ptr [ESP + 0x40],EBX
00440bca  e8 b1 fa fc ff           CALL 0x00410680
00440bcf  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
00440bd2  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00440bd5  8b cf                    MOV ECX,EDI
00440bd7  e8 54 78 ff ff           CALL 0x00438430
00440bdc  6a 45                    PUSH 0x45
00440bde  57                       PUSH EDI
00440bdf  53                       PUSH EBX
00440be0  e8 ab 64 fd ff           CALL 0x00417090
00440be5  83 c4 0c                 ADD ESP,0xc
00440be8  85 ff                    TEST EDI,EDI
00440bea  74 26                    JZ 0x00440c12
00440bec  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00440bf0  85 c0                    TEST EAX,EAX
00440bf2  74 0b                    JZ 0x00440bff
00440bf4  8b cf                    MOV ECX,EDI
00440bf6  e8 b5 4f fd ff           CALL 0x00415bb0
00440bfb  85 c0                    TEST EAX,EAX
00440bfd  74 13                    JZ 0x00440c12
00440bff  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
00440c02  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00440c05  6a 08                    PUSH 0x8
00440c07  52                       PUSH EDX
00440c08  57                       PUSH EDI
00440c09  50                       PUSH EAX
00440c0a  e8 b1 45 ff ff           CALL 0x004351c0
00440c0f  83 c4 10                 ADD ESP,0x10
00440c12  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00440c15  33 ff                    XOR EDI,EDI
00440c17  66 39 3e                 CMP word ptr [ESI],DI
00440c1a  7e 4c                    JLE 0x00440c68
00440c1c  83 c6 14                 ADD ESI,0x14
00440c1f  90                       NOP
00440c20  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00440c23  8d 83 60 01 00 00        LEA EAX,[EBX + 0x160]
00440c29  e8 c2 fa fc ff           CALL 0x004106f0
00440c2e  8b 06                    MOV EAX,dword ptr [ESI]
00440c30  85 c0                    TEST EAX,EAX
00440c32  74 24                    JZ 0x00440c58
00440c34  f6 40 22 10              TEST byte ptr [EAX + 0x22],0x10
00440c38  74 1e                    JZ 0x00440c58
00440c3a  b8 01 00 00 00           MOV EAX,0x1
00440c3f  33 d2                    XOR EDX,EDX
00440c41  8b cf                    MOV ECX,EDI
00440c43  e8 78 02 06 00           CALL 0x004a0ec0
00440c48  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00440c4b  0b c8                    OR ECX,EAX
00440c4d  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00440c50  0b c2                    OR EAX,EDX
00440c52  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
00440c55  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
00440c58  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00440c5b  0f bf 11                 MOVSX EDX,word ptr [ECX]
00440c5e  47                       INC EDI
00440c5f  83 c6 38                 ADD ESI,0x38
00440c62  3b fa                    CMP EDI,EDX
00440c64  7c ba                    JL 0x00440c20
00440c66  8b f1                    MOV ESI,ECX
00440c68  53                       PUSH EBX
00440c69  56                       PUSH ESI
00440c6a  e8 51 fe ff ff           CALL 0x00440ac0
00440c6f  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00440c73  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00440c76  83 c4 08                 ADD ESP,0x8
00440c79  84 c9                    TEST CL,CL
00440c7b  0f 85 2f 04 00 00        JNZ 0x004410b0
00440c81  83 c8 ff                 OR EAX,0xffffffff
00440c84  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00440c88  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00440c8c  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00440c90  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00440c94  83 c0 28                 ADD EAX,0x28
00440c97  33 c9                    XOR ECX,ECX
00440c99  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00440c9d  39 4c 24 10              CMP dword ptr [ESP + 0x10],ECX
00440ca1  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00440ca5  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00440ca9  0f 8e fe 02 00 00        JLE 0x00440fad
00440caf  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
00440cb3  eb 0b                    JMP 0x00440cc0
00440cb5  8d a4 24 00 00 00 00 8d 64 24 00 ; alignment pad
00440cc0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00440cc4  dd 05 e8 80 4b 00        FLD double ptr [0x004b80e8]
00440cca  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00440cce  33 d2                    XOR EDX,EDX
00440cd0  8b ca                    MOV ECX,EDX
00440cd2  89 54 24 54              MOV dword ptr [ESP + 0x54],EDX
00440cd6  89 54 24 58              MOV dword ptr [ESP + 0x58],EDX
00440cda  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
00440cde  89 54 24 60              MOV dword ptr [ESP + 0x60],EDX
00440ce2  89 54 24 64              MOV dword ptr [ESP + 0x64],EDX
00440ce6  dd 5c 24 60              FSTP double ptr [ESP + 0x60]
00440cea  89 54 24 68              MOV dword ptr [ESP + 0x68],EDX
00440cee  89 54 24 6c              MOV dword ptr [ESP + 0x6c],EDX
00440cf2  48                       DEC EAX
00440cf3  89 54 24 70              MOV dword ptr [ESP + 0x70],EDX
00440cf7  3b f0                    CMP ESI,EAX
00440cf9  89 54 24 74              MOV dword ptr [ESP + 0x74],EDX
00440cfd  0f 9c c2                 SETL DL
00440d00  c7 44 24 3c ff ff ff ff  MOV dword ptr [ESP + 0x3c],0xffffffff
00440d08  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
00440d0c  8b c2                    MOV EAX,EDX
00440d0e  85 c0                    TEST EAX,EAX
00440d10  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00440d14  0f 8c ad 01 00 00        JL 0x00440ec7
00440d1a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00440d20  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00440d24  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00440d27  8b c8                    MOV ECX,EAX
00440d29  6b c9 38                 IMUL ECX,ECX,0x38
00440d2c  8d 5c 11 08              LEA EBX,[ECX + EDX*0x1 + 0x8]
00440d30  3b 44 24 10              CMP EAX,dword ptr [ESP + 0x10]
00440d34  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00440d38  0f 8d 7b 01 00 00        JGE 0x00440eb9
00440d3e  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00440d42  c1 e0 06                 SHL EAX,0x6
00440d45  8d 54 08 64              LEA EDX,[EAX + ECX*0x1 + 0x64]
00440d49  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
00440d4d  8d 49 00                 LEA ECX,[ECX]
00440d50  8a 43 15                 MOV AL,byte ptr [EBX + 0x15]
00440d53  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00440d57  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00440d5b  24 0a                    AND AL,0xa
00440d5d  f6 d8                    NEG AL
00440d5f  1b c0                    SBB EAX,EAX
00440d61  f7 d8                    NEG EAX
00440d63  3b d1                    CMP EDX,ECX
00440d65  89 44 24 7c              MOV dword ptr [ESP + 0x7c],EAX
00440d69  74 08                    JZ 0x00440d73
00440d6b  85 c0                    TEST EAX,EAX
00440d6d  0f 85 46 01 00 00        JNZ 0x00440eb9
00440d73  8b 73 18                 MOV ESI,dword ptr [EBX + 0x18]
00440d76  8d 97 60 01 00 00        LEA EDX,[EDI + 0x160]
00440d7c  e8 3f f9 fc ff           CALL 0x004106c0
00440d81  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00440d85  8b c8                    MOV ECX,EAX
00440d87  23 ce                    AND ECX,ESI
00440d89  8b f2                    MOV ESI,EDX
00440d8b  23 74 24 24              AND ESI,dword ptr [ESP + 0x24]
00440d8f  0b ce                    OR ECX,ESI
00440d91  75 1a                    JNZ 0x00440dad
00440d93  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00440d97  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00440d9b  3b d0                    CMP EDX,EAX
00440d9d  0f 85 f3 00 00 00        JNZ 0x00440e96
00440da3  40                       INC EAX
00440da4  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00440da8  e9 e9 00 00 00           JMP 0x00440e96
00440dad  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00440db1  85 c9                    TEST ECX,ECX
00440db3  75 08                    JNZ 0x00440dbd
00440db5  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00440db9  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00440dbd  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00440dc1  85 c9                    TEST ECX,ECX
00440dc3  75 0b                    JNZ 0x00440dd0
00440dc5  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00440dc8  85 c9                    TEST ECX,ECX
00440dca  74 04                    JZ 0x00440dd0
00440dcc  8b 09                    MOV ECX,dword ptr [ECX]
00440dce  eb 02                    JMP 0x00440dd2
00440dd0  33 c9                    XOR ECX,ECX
00440dd2  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
00440dd5  f6 46 22 10              TEST byte ptr [ESI + 0x22],0x10
00440dd9  74 20                    JZ 0x00440dfb
00440ddb  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
00440ddf  56                       PUSH ESI
00440de0  8d b4 24 84 00 00 00     LEA ESI,[ESP + 0x84]
00440de7  56                       PUSH ESI
00440de8  51                       PUSH ECX
00440de9  52                       PUSH EDX
00440dea  50                       PUSH EAX
00440deb  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00440dee  53                       PUSH EBX
00440def  57                       PUSH EDI
00440df0  50                       PUSH EAX
00440df1  e8 7a 63 ff ff           CALL 0x00437170
00440df6  83 c4 20                 ADD ESP,0x20
00440df9  eb 19                    JMP 0x00440e14
00440dfb  8d b4 24 80 00 00 00     LEA ESI,[ESP + 0x80]
00440e02  56                       PUSH ESI
00440e03  51                       PUSH ECX
00440e04  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00440e07  52                       PUSH EDX
00440e08  50                       PUSH EAX
00440e09  53                       PUSH EBX
00440e0a  57                       PUSH EDI
00440e0b  51                       PUSH ECX
00440e0c  e8 0f 1f ff ff           CALL 0x00432d20
00440e11  83 c4 1c                 ADD ESP,0x1c
00440e14  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00440e18  8b 84 24 a0 00 00 00     MOV EAX,dword ptr [ESP + 0xa0]
00440e1f  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00440e23  23 c1                    AND EAX,ECX
00440e25  8b 8c 24 a4 00 00 00     MOV ECX,dword ptr [ESP + 0xa4]
00440e2c  23 ce                    AND ECX,ESI
00440e2e  0b c1                    OR EAX,ECX
00440e30  75 5c                    JNZ 0x00440e8e
00440e32  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00440e36  85 c0                    TEST EAX,EAX
00440e38  7c 36                    JL 0x00440e70
00440e3a  dd 84 24 90 00 00 00     FLD double ptr [ESP + 0x90]
00440e41  dc 5c 24 60              FCOMP double ptr [ESP + 0x60]
00440e45  df e0                    FNSTSW AX
00440e47  f6 c4 05                 TEST AH,0x5
00440e4a  7b 24                    JNP 0x00440e70
00440e4c  dd 84 24 90 00 00 00     FLD double ptr [ESP + 0x90]
00440e53  dc 5c 24 60              FCOMP double ptr [ESP + 0x60]
00440e57  df e0                    FNSTSW AX
00440e59  f6 c4 41                 TEST AH,0x41
00440e5c  7a 30                    JP 0x00440e8e
00440e5e  dd 84 24 98 00 00 00     FLD double ptr [ESP + 0x98]
00440e65  dc 5c 24 68              FCOMP double ptr [ESP + 0x68]
00440e69  df e0                    FNSTSW AX
00440e6b  f6 c4 05                 TEST AH,0x5
00440e6e  7a 1e                    JP 0x00440e8e
00440e70  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00440e74  b9 0a 00 00 00           MOV ECX,0xa
00440e79  8d b4 24 80 00 00 00     LEA ESI,[ESP + 0x80]
00440e80  8d 7c 24 50              LEA EDI,[ESP + 0x50]
00440e84  f3 a5                    MOVSD.REP ES:EDI,ESI
00440e86  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
00440e8a  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
00440e8e  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
00440e92  85 c0                    TEST EAX,EAX
00440e94  75 23                    JNZ 0x00440eb9
00440e96  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00440e9a  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
00440e9e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00440ea2  40                       INC EAX
00440ea3  83 c6 40                 ADD ESI,0x40
00440ea6  83 c3 38                 ADD EBX,0x38
00440ea9  3b c1                    CMP EAX,ECX
00440eab  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00440eaf  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
00440eb3  0f 8c 97 fe ff ff        JL 0x00440d50
00440eb9  ff 4c 24 48              DEC dword ptr [ESP + 0x48]
00440ebd  0f 89 5d fe ff ff        JNS 0x00440d20
00440ec3  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00440ec7  f7 c1 00 00 00 01        TEST ECX,0x1000000
00440ecd  74 09                    JZ 0x00440ed8
00440ecf  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00440ed2  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
00440ed8  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
00440edc  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00440ee0  23 f1                    AND ESI,ECX
00440ee2  f7 c1 00 00 0f 20        TEST ECX,0x200f0000
00440ee8  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
00440eec  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
00440ef0  8b d0                    MOV EDX,EAX
00440ef2  89 0a                    MOV dword ptr [EDX],ECX
00440ef4  89 72 04                 MOV dword ptr [EDX + 0x4],ESI
00440ef7  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00440efb  89 72 08                 MOV dword ptr [EDX + 0x8],ESI
00440efe  74 0e                    JZ 0x00440f0e
00440f00  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00440f03  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
00440f06  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
00440f09  ff 41 44                 INC dword ptr [ECX + 0x44]
00440f0c  eb 07                    JMP 0x00440f15
00440f0e  c7 40 14 ff ff ff ff     MOV dword ptr [EAX + 0x14],0xffffffff
00440f15  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00440f19  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00440f1c  6b c0 38                 IMUL EAX,EAX,0x38
00440f1f  8b 74 08 20              MOV ESI,dword ptr [EAX + ECX*0x1 + 0x20]
00440f23  8d 1c 08                 LEA EBX,[EAX + ECX*0x1]
00440f26  8d 97 60 01 00 00        LEA EDX,[EDI + 0x160]
00440f2c  e8 8f f7 fc ff           CALL 0x004106c0
00440f31  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00440f35  dd 44 24 68              FLD double ptr [ESP + 0x68]
00440f39  f7 d0                    NOT EAX
00440f3b  dc 1d 08 6a 4b 00        FCOMP double ptr [0x004b6a08]
00440f41  23 c8                    AND ECX,EAX
00440f43  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00440f47  f7 d2                    NOT EDX
00440f49  23 c2                    AND EAX,EDX
00440f4b  8a 54 24 3c              MOV DL,byte ptr [ESP + 0x3c]
00440f4f  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00440f53  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00440f57  88 50 28                 MOV byte ptr [EAX + 0x28],DL
00440f5a  df e0                    FNSTSW AX
00440f5c  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00440f60  f6 c4 01                 TEST AH,0x1
00440f63  75 13                    JNZ 0x00440f78
00440f65  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00440f68  dd 44 24 68              FLD double ptr [ESP + 0x68]
00440f6c  dc 88 c0 01 00 00        FMUL double ptr [EAX + 0x1c0]
00440f72  dd 98 c0 01 00 00        FSTP double ptr [EAX + 0x1c0]
00440f78  8b 5b 3c                 MOV EBX,dword ptr [EBX + 0x3c]
00440f7b  85 db                    TEST EBX,EBX
00440f7d  74 0e                    JZ 0x00440f8d
00440f7f  f7 44 24 50 00 00 0f 00  TEST dword ptr [ESP + 0x50],0xf0000
00440f87  0f 84 10 01 00 00        JZ 0x0044109d
00440f8d  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00440f91  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00440f95  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00440f99  40                       INC EAX
00440f9a  83 c2 40                 ADD EDX,0x40
00440f9d  3b c1                    CMP EAX,ECX
00440f9f  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00440fa3  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00440fa7  0f 8c 13 fd ff ff        JL 0x00440cc0
00440fad  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00440fb0  8b 42 40                 MOV EAX,dword ptr [EDX + 0x40]
00440fb3  85 c0                    TEST EAX,EAX
00440fb5  0f 85 f5 00 00 00        JNZ 0x004410b0
00440fbb  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00440fbf  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00440fc2  84 c9                    TEST CL,CL
00440fc4  0f 85 e6 00 00 00        JNZ 0x004410b0
00440fca  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00440fce  81 e1 00 00 00 04        AND ECX,0x4000000
00440fd4  74 0d                    JZ 0x00440fe3
00440fd6  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00440fd9  85 c0                    TEST EAX,EAX
00440fdb  74 06                    JZ 0x00440fe3
00440fdd  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
00440fe3  f6 45 18 04              TEST byte ptr [EBP + 0x18],0x4
00440fe7  74 1a                    JZ 0x00441003
00440fe9  85 c9                    TEST ECX,ECX
00440feb  74 16                    JZ 0x00441003
00440fed  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00440ff1  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00440ff4  83 c0 28                 ADD EAX,0x28
00440ff7  c6 40 de 01              MOV byte ptr [EAX + -0x22],0x1
00440ffb  81 e1 ff ff 7f ff        AND ECX,0xff7fffff
00441001  89 08                    MOV dword ptr [EAX],ECX
00441003  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00441006  83 ce ff                 OR ESI,0xffffffff
00441009  8b c7                    MOV EAX,EDI
0044100b  e8 20 bd fe ff           CALL 0x0042cd30
00441010  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00441014  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00441018  83 c3 28                 ADD EBX,0x28
0044101b  85 c0                    TEST EAX,EAX
0044101d  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
00441021  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00441025  c7 44 24 34 00 00 00 00  MOV dword ptr [ESP + 0x34],0x0
0044102d  0f 8e 14 03 00 00        JLE 0x00441347
00441033  80 bf e8 01 00 00 02     CMP byte ptr [EDI + 0x1e8],0x2
0044103a  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0044103e  0f 85 41 01 00 00        JNZ 0x00441185
00441044  0f b6 4b 28              MOVZX ECX,byte ptr [EBX + 0x28]
00441048  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0044104b  6b c9 38                 IMUL ECX,ECX,0x38
0044104e  8b 44 11 0c              MOV EAX,dword ptr [ECX + EDX*0x1 + 0xc]
00441052  8d 7c 11 08              LEA EDI,[ECX + EDX*0x1 + 0x8]
00441056  50                       PUSH EAX
00441057  68 34 8e 4b 00           PUSH 0x4b8e34
0044105c  e8 bf 78 fd ff           CALL 0x00418920
00441061  8b 7f 08                 MOV EDI,dword ptr [EDI + 0x8]
00441064  83 c4 08                 ADD ESP,0x8
00441067  85 ff                    TEST EDI,EDI
00441069  74 12                    JZ 0x0044107d
0044106b  57                       PUSH EDI
0044106c  50                       PUSH EAX
0044106d  68 28 8e 4b 00           PUSH 0x4b8e28
00441072  50                       PUSH EAX
00441073  8b c6                    MOV EAX,ESI
00441075  e8 c6 78 fd ff           CALL 0x00418940
0044107a  83 c4 10                 ADD ESP,0x10
0044107d  8b 0b                    MOV ECX,dword ptr [EBX]
0044107f  f7 c1 00 00 00 20        TEST ECX,0x20000000
00441085  74 4f                    JZ 0x004410d6
00441087  50                       PUSH EAX
00441088  68 10 8e 4b 00           PUSH 0x4b8e10
0044108d  50                       PUSH EAX
0044108e  8b c6                    MOV EAX,ESI
00441090  e8 ab 78 fd ff           CALL 0x00418940
00441095  83 c4 0c                 ADD ESP,0xc
00441098  e9 b1 00 00 00           JMP 0x0044114e
0044109d  8b 0b                    MOV ECX,dword ptr [EBX]
0044109f  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004410a2  51                       PUSH ECX
004410a3  68 f8 8d 4b 00           PUSH 0x4b8df8
004410a8  e8 53 7a fd ff           CALL 0x00418b00
004410ad  83 c4 08                 ADD ESP,0x8
004410b0  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004410b4  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004410b8  dd 43 20                 FLD double ptr [EBX + 0x20]
004410bb  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004410be  50                       PUSH EAX
004410bf  dd 9a c0 01 00 00        FSTP double ptr [EDX + 0x1c0]
004410c5  e8 66 63 fd ff           CALL 0x00417430
004410ca  83 c4 04                 ADD ESP,0x4
004410cd  33 c0                    XOR EAX,EAX
004410cf  5f                       POP EDI
004410d0  5e                       POP ESI
004410d1  5b                       POP EBX
004410d2  8b e5                    MOV ESP,EBP
004410d4  5d                       POP EBP
004410d5  c3                       RET
004410d6  f7 c1 00 00 0f 00        TEST ECX,0xf0000
004410dc  74 19                    JZ 0x004410f7
004410de  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004410e1  8b 11                    MOV EDX,dword ptr [ECX]
004410e3  52                       PUSH EDX
004410e4  50                       PUSH EAX
004410e5  68 e4 8d 4b 00           PUSH 0x4b8de4
004410ea  50                       PUSH EAX
004410eb  8b c6                    MOV EAX,ESI
004410ed  e8 4e 78 fd ff           CALL 0x00418940
004410f2  83 c4 10                 ADD ESP,0x10
004410f5  eb 57                    JMP 0x0044114e
004410f7  f7 c1 00 00 00 10        TEST ECX,0x10000000
004410fd  74 13                    JZ 0x00441112
004410ff  50                       PUSH EAX
00441100  68 c8 8d 4b 00           PUSH 0x4b8dc8
00441105  50                       PUSH EAX
00441106  8b c6                    MOV EAX,ESI
00441108  e8 33 78 fd ff           CALL 0x00418940
0044110d  83 c4 0c                 ADD ESP,0xc
00441110  eb 3c                    JMP 0x0044114e
00441112  f6 c5 30                 TEST CH,0x30
00441115  74 13                    JZ 0x0044112a
00441117  50                       PUSH EAX
00441118  68 b0 8d 4b 00           PUSH 0x4b8db0
0044111d  50                       PUSH EAX
0044111e  8b c6                    MOV EAX,ESI
00441120  e8 1b 78 fd ff           CALL 0x00418940
00441125  83 c4 0c                 ADD ESP,0xc
00441128  eb 24                    JMP 0x0044114e
0044112a  f7 c1 00 00 00 08        TEST ECX,0x8000000
00441130  74 1c                    JZ 0x0044114e
00441132  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00441135  8b 51 18                 MOV EDX,dword ptr [ECX + 0x18]
00441138  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
0044113b  52                       PUSH EDX
0044113c  51                       PUSH ECX
0044113d  50                       PUSH EAX
0044113e  68 90 8d 4b 00           PUSH 0x4b8d90
00441143  50                       PUSH EAX
00441144  8b c6                    MOV EAX,ESI
00441146  e8 f5 77 fd ff           CALL 0x00418940
0044114b  83 c4 14                 ADD ESP,0x14
0044114e  f7 03 00 00 00 01        TEST dword ptr [EBX],0x1000000
00441154  74 11                    JZ 0x00441167
00441156  50                       PUSH EAX
00441157  68 84 8d 4b 00           PUSH 0x4b8d84
0044115c  50                       PUSH EAX
0044115d  8b c6                    MOV EAX,ESI
0044115f  e8 dc 77 fd ff           CALL 0x00418940
00441164  83 c4 0c                 ADD ESP,0xc
00441167  0f b6 4b 28              MOVZX ECX,byte ptr [EBX + 0x28]
0044116b  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0044116f  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00441173  6a ff                    PUSH -0x1
00441175  50                       PUSH EAX
00441176  68 89 00 00 00           PUSH 0x89
0044117b  33 c0                    XOR EAX,EAX
0044117d  e8 3e 86 fd ff           CALL 0x004197c0
00441182  83 c4 0c                 ADD ESP,0xc
00441185  0f b6 53 28              MOVZX EDX,byte ptr [EBX + 0x28]
00441189  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0044118c  6b d2 38                 IMUL EDX,EDX,0x38
0044118f  8b 4c 02 20              MOV ECX,dword ptr [EDX + EAX*0x1 + 0x20]
00441193  8b 7c 02 14              MOV EDI,dword ptr [EDX + EAX*0x1 + 0x14]
00441197  8d 44 02 08              LEA EAX,[EDX + EAX*0x1 + 0x8]
0044119b  89 4b 10                 MOV dword ptr [EBX + 0x10],ECX
0044119e  8b 77 44                 MOV ESI,dword ptr [EDI + 0x44]
004411a1  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004411a5  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004411a9  e8 82 ea fc ff           CALL 0x0040fc30
004411ae  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004411b2  f6 47 22 02              TEST byte ptr [EDI + 0x22],0x2
004411b6  0f 85 df 00 00 00        JNZ 0x0044129b
004411bc  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
004411bf  85 c0                    TEST EAX,EAX
004411c1  0f 85 d4 00 00 00        JNZ 0x0044129b
004411c7  8b 03                    MOV EAX,dword ptr [EBX]
004411c9  a9 00 00 00 08           TEST EAX,0x8000000
004411ce  74 2c                    JZ 0x004411fc
004411d0  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004411d4  6a f6                    PUSH -0xa
004411d6  8b c7                    MOV EAX,EDI
004411d8  e8 d3 f1 fc ff           CALL 0x004103b0
004411dd  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004411e1  8b 52 18                 MOV EDX,dword ptr [EDX + 0x18]
004411e4  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
004411e8  50                       PUSH EAX
004411e9  6a 7f                    PUSH 0x7f
004411eb  33 c0                    XOR EAX,EAX
004411ed  33 c9                    XOR ECX,ECX
004411ef  e8 cc 85 fd ff           CALL 0x004197c0
004411f4  83 c4 0c                 ADD ESP,0xc
004411f7  e9 9f 00 00 00           JMP 0x0044129b
004411fc  a9 00 00 80 00           TEST EAX,0x800000
00441201  75 7e                    JNZ 0x00441281
00441203  f6 45 18 10              TEST byte ptr [EBP + 0x18],0x10
00441207  75 78                    JNZ 0x00441281
00441209  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0044120d  8a 51 06                 MOV DL,byte ptr [ECX + 0x6]
00441210  33 c0                    XOR EAX,EAX
00441212  84 d2                    TEST DL,DL
00441214  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00441218  0f 95 c0                 SETNZ AL
0044121b  8b f7                    MOV ESI,EDI
0044121d  83 c0 26                 ADD EAX,0x26
00441220  50                       PUSH EAX
00441221  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00441225  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
00441228  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044122b  52                       PUSH EDX
0044122c  51                       PUSH ECX
0044122d  e8 8e 03 fe ff           CALL 0x004215c0
00441232  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00441236  8a 42 06                 MOV AL,byte ptr [EDX + 0x6]
00441239  83 c4 0c                 ADD ESP,0xc
0044123c  84 c0                    TEST AL,AL
0044123e  75 5b                    JNZ 0x0044129b
00441240  83 7f 0c 40              CMP dword ptr [EDI + 0xc],0x40
00441244  7d 55                    JGE 0x0044129b
00441246  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044124a  8b 41 28                 MOV EAX,dword ptr [ECX + 0x28]
0044124d  8b 49 2c                 MOV ECX,dword ptr [ECX + 0x2c]
00441250  8b f0                    MOV ESI,EAX
00441252  33 d2                    XOR EDX,EDX
00441254  0b f1                    OR ESI,ECX
00441256  74 0d                    JZ 0x00441265
00441258  0f ac c8 01              SHRD EAX,ECX,0x1
0044125c  d1 e9                    SHR ECX,0x1
0044125e  8b f0                    MOV ESI,EAX
00441260  42                       INC EDX
00441261  0b f1                    OR ESI,ECX
00441263  75 f3                    JNZ 0x00441258
00441265  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00441269  8b c1                    MOV EAX,ECX
0044126b  e8 50 c3 fc ff           CALL 0x0040d5c0
00441270  51                       PUSH ECX
00441271  48                       DEC EAX
00441272  b9 f2 ff ff ff           MOV ECX,0xfffffff2
00441277  e8 94 3e fd ff           CALL 0x00415110
0044127c  83 c4 04                 ADD ESP,0x4
0044127f  eb 1a                    JMP 0x0044129b
00441281  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00441284  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
00441287  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0044128b  50                       PUSH EAX
0044128c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044128f  6a 00                    PUSH 0x0
00441291  51                       PUSH ECX
00441292  52                       PUSH EDX
00441293  e8 98 4f fd ff           CALL 0x00416230
00441298  83 c4 10                 ADD ESP,0x10
0044129b  8b 03                    MOV EAX,dword ptr [EBX]
0044129d  a9 00 00 00 20           TEST EAX,0x20000000
004412a2  74 23                    JZ 0x004412c7
004412a4  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004412a8  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004412ac  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004412b0  53                       PUSH EBX
004412b1  50                       PUSH EAX
004412b2  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
004412b6  51                       PUSH ECX
004412b7  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004412ba  52                       PUSH EDX
004412bb  50                       PUSH EAX
004412bc  51                       PUSH ECX
004412bd  e8 7e 7c ff ff           CALL 0x00438f40
004412c2  83 c4 18                 ADD ESP,0x18
004412c5  eb 2f                    JMP 0x004412f6
004412c7  a9 00 00 0f 00           TEST EAX,0xf0000
004412cc  74 28                    JZ 0x004412f6
004412ce  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
004412d1  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004412d4  56                       PUSH ESI
004412d5  52                       PUSH EDX
004412d6  e8 85 f6 fe ff           CALL 0x00430960
004412db  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004412de  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
004412e1  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
004412e5  6a f0                    PUSH -0x10
004412e7  50                       PUSH EAX
004412e8  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004412ec  6a 26                    PUSH 0x26
004412ee  e8 cd 84 fd ff           CALL 0x004197c0
004412f3  83 c4 14                 ADD ESP,0x14
004412f6  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004412f9  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004412fd  8b c7                    MOV EAX,EDI
004412ff  e8 2c ba fe ff           CALL 0x0042cd30
00441304  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00441308  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0044130c  8b 70 18                 MOV ESI,dword ptr [EAX + 0x18]
0044130f  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00441312  e8 a9 f3 fc ff           CALL 0x004106c0
00441317  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0044131b  f7 d0                    NOT EAX
0044131d  23 c8                    AND ECX,EAX
0044131f  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00441323  f7 d2                    NOT EDX
00441325  23 c2                    AND EAX,EDX
00441327  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044132b  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0044132f  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00441333  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00441337  40                       INC EAX
00441338  83 c3 40                 ADD EBX,0x40
0044133b  3b c1                    CMP EAX,ECX
0044133d  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00441341  0f 8c ec fc ff ff        JL 0x00441033
00441347  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0044134b  e8 70 c2 fc ff           CALL 0x0040d5c0
00441350  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00441354  89 42 0c                 MOV dword ptr [EDX + 0xc],EAX
00441357  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0044135b  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
0044135e  84 c9                    TEST CL,CL
00441360  0f 85 4a fd ff ff        JNZ 0x004410b0
00441366  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044136a  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0044136e  83 c8 ff                 OR EAX,0xffffffff
00441371  83 ca ff                 OR EDX,0xffffffff
00441374  33 f6                    XOR ESI,ESI
00441376  85 c9                    TEST ECX,ECX
00441378  7e 27                    JLE 0x004413a1
0044137a  8d 5f 48                 LEA EBX,[EDI + 0x48]
0044137d  8d 49 00                 LEA ECX,[ECX]
00441380  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00441383  52                       PUSH EDX
00441384  50                       PUSH EAX
00441385  51                       PUSH ECX
00441386  56                       PUSH ESI
00441387  57                       PUSH EDI
00441388  e8 83 82 ff ff           CALL 0x00439610
0044138d  8b 0b                    MOV ECX,dword ptr [EBX]
0044138f  83 c4 14                 ADD ESP,0x14
00441392  89 4f 10                 MOV dword ptr [EDI + 0x10],ECX
00441395  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00441399  46                       INC ESI
0044139a  83 c3 40                 ADD EBX,0x40
0044139d  3b f1                    CMP ESI,ECX
0044139f  7c df                    JL 0x00441380
004413a1  8b c7                    MOV EAX,EDI
004413a3  5f                       POP EDI
004413a4  5e                       POP ESI
004413a5  5b                       POP EBX
004413a6  8b e5                    MOV ESP,EBP
004413a8  5d                       POP EBP
004413a9  c3                       RET
