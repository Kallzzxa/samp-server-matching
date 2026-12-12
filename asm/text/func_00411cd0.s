; FUN_00411cd0 @ 0x00411cd0, 1626 bytes
00411cd0  55                       PUSH EBP
00411cd1  8b ec                    MOV EBP,ESP
00411cd3  83 e4 f8                 AND ESP,0xfffffff8
00411cd6  83 ec 68                 SUB ESP,0x68
00411cd9  56                       PUSH ESI
00411cda  57                       PUSH EDI
00411cdb  8d 7c 24 20              LEA EDI,[ESP + 0x20]
00411cdf  33 f6                    XOR ESI,ESI
00411ce1  c7 44 24 08 01 00 00 00  MOV dword ptr [ESP + 0x8],0x1
00411ce9  2b f8                    SUB EDI,EAX
00411ceb  eb 03                    JMP 0x00411cf0
00411ced  8d 49 00                 ; alignment pad
00411cf0  8a 08                    MOV CL,byte ptr [EAX]
00411cf2  84 c9                    TEST CL,CL
00411cf4  74 13                    JZ 0x00411d09
00411cf6  0f b6 c9                 MOVZX ECX,CL
00411cf9  8a 91 c8 28 4b 00        MOV DL,byte ptr [ECX + 0x4b28c8]
00411cff  46                       INC ESI
00411d00  88 14 07                 MOV byte ptr [EDI + EAX*0x1],DL
00411d03  40                       INC EAX
00411d04  83 fe 1d                 CMP ESI,0x1d
00411d07  7c e7                    JL 0x00411cf0
00411d09  c6 44 34 20 00           MOV byte ptr [ESP + ESI*0x1 + 0x20],0x0
00411d0e  0f be 44 24 20           MOVSX EAX,byte ptr [ESP + 0x20]
00411d13  83 c0 d5                 ADD EAX,-0x2b
00411d16  83 f8 4c                 CMP EAX,0x4c
00411d19  0f 87 e8 05 00 00        JA 0x00412307
00411d1f  0f b6 80 44 23 41 00     MOVZX EAX,byte ptr [EAX + 0x412344]
00411d26  ff 24 85 2c 23 41 00     JMP dword ptr [EAX*0x4 + 0x41232c]
00411d2d  bf 6c 6c 4b 00           MOV EDI,0x4b6c6c
00411d32  8d 74 24 20              LEA ESI,[ESP + 0x20]
00411d36  b9 0a 00 00 00           MOV ECX,0xa
00411d3b  33 d2                    XOR EDX,EDX
00411d3d  f3 a6                    CMPSB.REPE ES:EDI,ESI
00411d3f  0f 85 c2 05 00 00        JNZ 0x00412307
00411d45  8b f3                    MOV ESI,EBX
00411d47  e8 64 59 ff ff           CALL 0x004076b0
00411d4c  8b c3                    MOV EAX,EBX
00411d4e  e8 4d fe ff ff           CALL 0x00411ba0
00411d53  8b 0b                    MOV ECX,dword ptr [EBX]
00411d55  03 c8                    ADD ECX,EAX
00411d57  11 53 04                 ADC dword ptr [EBX + 0x4],EDX
00411d5a  8b c3                    MOV EAX,EBX
00411d5c  89 0b                    MOV dword ptr [EBX],ECX
00411d5e  e8 3d 5d ff ff           CALL 0x00407aa0
00411d63  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
00411d6b  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00411d6f  5f                       POP EDI
00411d70  5e                       POP ESI
00411d71  8b e5                    MOV ESP,EBP
00411d73  5d                       POP EBP
00411d74  c3                       RET
00411d75  bf 60 6c 4b 00           MOV EDI,0x4b6c60
00411d7a  8d 74 24 20              LEA ESI,[ESP + 0x20]
00411d7e  b9 0a 00 00 00           MOV ECX,0xa
00411d83  33 c0                    XOR EAX,EAX
00411d85  f3 a6                    CMPSB.REPE ES:EDI,ESI
00411d87  75 4c                    JNZ 0x00411dd5
00411d89  8a 43 2a                 MOV AL,byte ptr [EBX + 0x2a]
00411d8c  84 c0                    TEST AL,AL
00411d8e  74 45                    JZ 0x00411dd5
00411d90  8b 0b                    MOV ECX,dword ptr [EBX]
00411d92  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
00411d95  6a 00                    PUSH 0x0
00411d97  81 c1 c0 a8 00 00        ADD ECX,0xa8c0
00411d9d  68 80 51 01 00           PUSH 0x15180
00411da2  83 d2 00                 ADC EDX,0x0
00411da5  52                       PUSH EDX
00411da6  51                       PUSH ECX
00411da7  e8 64 ef 08 00           CALL 0x004a0d10
00411dac  05 00 22 53 3e           ADD EAX,0x3e532200
00411db1  81 d2 c8 bf 00 00        ADC EDX,0xbfc8
00411db7  89 03                    MOV dword ptr [EBX],EAX
00411db9  8b c3                    MOV EAX,EBX
00411dbb  89 53 04                 MOV dword ptr [EBX + 0x4],EDX
00411dbe  e8 dd 5c ff ff           CALL 0x00407aa0
00411dc3  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
00411dcb  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00411dcf  5f                       POP EDI
00411dd0  5e                       POP ESI
00411dd1  8b e5                    MOV ESP,EBP
00411dd3  5d                       POP EBP
00411dd4  c3                       RET
00411dd5  bf 5c 6c 4b 00           MOV EDI,0x4b6c5c
00411dda  8d 74 24 20              LEA ESI,[ESP + 0x20]
00411dde  b9 04 00 00 00           MOV ECX,0x4
00411de3  33 c0                    XOR EAX,EAX
00411de5  f3 a6                    CMPSB.REPE ES:EDI,ESI
00411de7  0f 85 1a 05 00 00        JNZ 0x00412307
00411ded  8b f3                    MOV ESI,EBX
00411def  e8 bc 58 ff ff           CALL 0x004076b0
00411df4  8b c3                    MOV EAX,EBX
00411df6  e8 a5 fd ff ff           CALL 0x00411ba0
00411dfb  8b f0                    MOV ESI,EAX
00411dfd  8b 03                    MOV EAX,dword ptr [EBX]
00411dff  8b fa                    MOV EDI,EDX
00411e01  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
00411e04  2b c6                    SUB EAX,ESI
00411e06  89 03                    MOV dword ptr [EBX],EAX
00411e08  1b d7                    SBB EDX,EDI
00411e0a  8b c3                    MOV EAX,EBX
00411e0c  89 53 04                 MOV dword ptr [EBX + 0x4],EDX
00411e0f  e8 8c 5c ff ff           CALL 0x00407aa0
00411e14  e8 87 fd ff ff           CALL 0x00411ba0
00411e19  8b 0b                    MOV ECX,dword ptr [EBX]
00411e1b  2b f0                    SUB ESI,EAX
00411e1d  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00411e20  1b fa                    SBB EDI,EDX
00411e22  03 ce                    ADD ECX,ESI
00411e24  13 c7                    ADC EAX,EDI
00411e26  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
00411e2e  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
00411e31  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00411e35  89 0b                    MOV dword ptr [EBX],ECX
00411e37  5f                       POP EDI
00411e38  5e                       POP ESI
00411e39  8b e5                    MOV ESP,EBP
00411e3b  5d                       POP EBP
00411e3c  c3                       RET
00411e3d  6a 08                    PUSH 0x8
00411e3f  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00411e43  68 50 6c 4b 00           PUSH 0x4b6c50
00411e48  51                       PUSH ECX
00411e49  e8 92 f0 08 00           CALL 0x004a0ee0
00411e4e  83 c4 0c                 ADD ESP,0xc
00411e51  85 c0                    TEST EAX,EAX
00411e53  0f 85 ae 04 00 00        JNZ 0x00412307
00411e59  8d 54 24 10              LEA EDX,[ESP + 0x10]
00411e5d  52                       PUSH EDX
00411e5e  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00411e62  e8 69 67 ff ff           CALL 0x004085d0
00411e67  83 c4 04                 ADD ESP,0x4
00411e6a  85 c0                    TEST EAX,EAX
00411e6c  0f 8e 95 04 00 00        JLE 0x00412307
00411e72  dd 44 24 10              FLD double ptr [ESP + 0x10]
00411e76  e8 c5 e6 08 00           CALL 0x004a0540
00411e7b  8b c8                    MOV ECX,EAX
00411e7d  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00411e81  db 44 24 0c              FILD dword ptr [ESP + 0xc]
00411e85  dd 44 24 10              FLD double ptr [ESP + 0x10]
00411e89  da e9                    FUCOMPP
00411e8b  df e0                    FNSTSW AX
00411e8d  f6 c4 44                 TEST AH,0x44
00411e90  0f 8a 71 04 00 00        JP 0x00412307
00411e96  85 c9                    TEST ECX,ECX
00411e98  0f 8c 69 04 00 00        JL 0x00412307
00411e9e  dd 44 24 10              FLD double ptr [ESP + 0x10]
00411ea2  dc 1d 48 6c 4b 00        FCOMP double ptr [0x004b6c48]
00411ea8  df e0                    FNSTSW AX
00411eaa  f6 c4 05                 TEST AH,0x5
00411ead  0f 8a 54 04 00 00        JP 0x00412307
00411eb3  8b f3                    MOV ESI,EBX
00411eb5  e8 d6 5b ff ff           CALL 0x00407a90
00411eba  c6 43 2b 00              MOV byte ptr [EBX + 0x2b],0x0
00411ebe  c6 43 2a 00              MOV byte ptr [EBX + 0x2a],0x0
00411ec2  e8 e9 57 ff ff           CALL 0x004076b0
00411ec7  8b 33                    MOV ESI,dword ptr [EBX]
00411ec9  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00411ecc  6a 00                    PUSH 0x0
00411ece  8b ce                    MOV ECX,ESI
00411ed0  81 c1 00 8a b9 07        ADD ECX,0x7b98a00
00411ed6  68 00 5c 26 05           PUSH 0x5265c00
00411edb  83 d0 00                 ADC EAX,0x0
00411ede  50                       PUSH EAX
00411edf  51                       PUSH ECX
00411ee0  e8 2b ee 08 00           CALL 0x004a0d10
00411ee5  6a 00                    PUSH 0x0
00411ee7  6a 07                    PUSH 0x7
00411ee9  52                       PUSH EDX
00411eea  50                       PUSH EAX
00411eeb  e8 d0 ee 08 00           CALL 0x004a0dc0
00411ef0  8b f8                    MOV EDI,EAX
00411ef2  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00411ef6  8b ca                    MOV ECX,EDX
00411ef8  99                       CDQ
00411ef9  3b ca                    CMP ECX,EDX
00411efb  7c 0c                    JL 0x00411f09
00411efd  7f 04                    JG 0x00411f03
00411eff  3b f8                    CMP EDI,EAX
00411f01  76 06                    JBE 0x00411f09
00411f03  83 c7 f9                 ADD EDI,-0x7
00411f06  83 d1 ff                 ADC ECX,-0x1
00411f09  6a 00                    PUSH 0x0
00411f0b  2b c7                    SUB EAX,EDI
00411f0d  68 00 5c 26 05           PUSH 0x5265c00
00411f12  1b d1                    SBB EDX,ECX
00411f14  52                       PUSH EDX
00411f15  50                       PUSH EAX
00411f16  e8 65 ef 08 00           CALL 0x004a0e80
00411f1b  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00411f1e  03 c6                    ADD EAX,ESI
00411f20  13 d1                    ADC EDX,ECX
00411f22  e9 90 fe ff ff           JMP 0x00411db7
00411f27  6a 09                    PUSH 0x9
00411f29  8d 54 24 24              LEA EDX,[ESP + 0x24]
00411f2d  68 3c 6c 4b 00           PUSH 0x4b6c3c
00411f32  52                       PUSH EDX
00411f33  e8 a8 ef 08 00           CALL 0x004a0ee0
00411f38  83 c4 0c                 ADD ESP,0xc
00411f3b  85 c0                    TEST EAX,EAX
00411f3d  0f 85 c4 03 00 00        JNZ 0x00412307
00411f43  53                       PUSH EBX
00411f44  e8 77 59 ff ff           CALL 0x004078c0
00411f49  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
00411f4f  33 c0                    XOR EAX,EAX
00411f51  dd 5b 20                 FSTP double ptr [EBX + 0x20]
00411f54  83 c4 04                 ADD ESP,0x4
00411f57  bf 34 6c 4b 00           MOV EDI,0x4b6c34
00411f5c  8d 74 24 29              LEA ESI,[ESP + 0x29]
00411f60  b9 06 00 00 00           MOV ECX,0x6
00411f65  33 d2                    XOR EDX,EDX
00411f67  c6 43 29 01              MOV byte ptr [EBX + 0x29],0x1
00411f6b  89 43 18                 MOV dword ptr [EBX + 0x18],EAX
00411f6e  89 43 14                 MOV dword ptr [EBX + 0x14],EAX
00411f71  88 43 2b                 MOV byte ptr [EBX + 0x2b],AL
00411f74  88 43 2a                 MOV byte ptr [EBX + 0x2a],AL
00411f77  f3 a6                    CMPSB.REPE ES:EDI,ESI
00411f79  75 11                    JNZ 0x00411f8c
00411f7b  c7 43 10 01 00 00 00     MOV dword ptr [EBX + 0x10],0x1
00411f82  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00411f86  5f                       POP EDI
00411f87  5e                       POP ESI
00411f88  8b e5                    MOV ESP,EBP
00411f8a  5d                       POP EBP
00411f8b  c3                       RET
00411f8c  bf 2c 6c 4b 00           MOV EDI,0x4b6c2c
00411f91  8d 74 24 29              LEA ESI,[ESP + 0x29]
00411f95  b9 05 00 00 00           MOV ECX,0x5
00411f9a  33 d2                    XOR EDX,EDX
00411f9c  f3 a6                    CMPSB.REPE ES:EDI,ESI
00411f9e  75 26                    JNZ 0x00411fc6
00411fa0  53                       PUSH EBX
00411fa1  e8 1a 59 ff ff           CALL 0x004078c0
00411fa6  b8 01 00 00 00           MOV EAX,0x1
00411fab  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
00411fb3  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
00411fb6  89 43 10                 MOV dword ptr [EBX + 0x10],EAX
00411fb9  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00411fbd  83 c4 04                 ADD ESP,0x4
00411fc0  5f                       POP EDI
00411fc1  5e                       POP ESI
00411fc2  8b e5                    MOV ESP,EBP
00411fc4  5d                       POP EBP
00411fc5  c3                       RET
00411fc6  bf 28 6c 4b 00           MOV EDI,0x4b6c28
00411fcb  8d 74 24 29              LEA ESI,[ESP + 0x29]
00411fcf  b9 04 00 00 00           MOV ECX,0x4
00411fd4  33 d2                    XOR EDX,EDX
00411fd6  f3 a6                    CMPSB.REPE ES:EDI,ESI
00411fd8  0f 85 29 03 00 00        JNZ 0x00412307
00411fde  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00411fe2  5f                       POP EDI
00411fe3  5e                       POP ESI
00411fe4  8b e5                    MOV ESP,EBP
00411fe6  5d                       POP EBP
00411fe7  c3                       RET
00411fe8  8d 44 24 10              LEA EAX,[ESP + 0x10]
00411fec  50                       PUSH EAX
00411fed  8d 44 24 24              LEA EAX,[ESP + 0x24]
00411ff1  e8 da 65 ff ff           CALL 0x004085d0
00411ff6  8d 4c 04 24              LEA ECX,[ESP + EAX*0x1 + 0x24]
00411ffa  8a 01                    MOV AL,byte ptr [ECX]
00411ffc  83 c4 04                 ADD ESP,0x4
00411fff  3c 3a                    CMP AL,0x3a
00412001  0f 85 b7 00 00 00        JNZ 0x004120be
00412007  0f b6 4c 24 20           MOVZX ECX,byte ptr [ESP + 0x20]
0041200c  f6 81 c8 29 4b 00 04     TEST byte ptr [ECX + 0x4b29c8],0x4
00412013  8d 54 24 20              LEA EDX,[ESP + 0x20]
00412017  75 04                    JNZ 0x0041201d
00412019  8d 54 24 21              LEA EDX,[ESP + 0x21]
0041201d  33 c0                    XOR EAX,EAX
0041201f  b9 0c 00 00 00           MOV ECX,0xc
00412024  8d 7c 24 40              LEA EDI,[ESP + 0x40]
00412028  f3 ab                    STOSD.REP ES:EDI
0041202a  8d 7c 24 40              LEA EDI,[ESP + 0x40]
0041202e  8b c2                    MOV EAX,EDX
00412030  e8 4b 55 ff ff           CALL 0x00407580
00412035  85 c0                    TEST EAX,EAX
00412037  0f 85 ca 02 00 00        JNZ 0x00412307
0041203d  8b f7                    MOV ESI,EDI
0041203f  e8 6c 56 ff ff           CALL 0x004076b0
00412044  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
00412048  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0041204c  6a ff                    PUSH -0x1
0041204e  81 c7 00 d2 6c fd        ADD EDI,0xfd6cd200
00412054  68 00 a4 d9 fa           PUSH 0xfad9a400
00412059  83 d6 ff                 ADC ESI,-0x1
0041205c  56                       PUSH ESI
0041205d  57                       PUSH EDI
0041205e  e8 ad ec 08 00           CALL 0x004a0d10
00412063  6a 00                    PUSH 0x0
00412065  68 00 5c 26 05           PUSH 0x5265c00
0041206a  52                       PUSH EDX
0041206b  50                       PUSH EAX
0041206c  e8 0f ee 08 00           CALL 0x004a0e80
00412071  03 f8                    ADD EDI,EAX
00412073  8a 44 24 20              MOV AL,byte ptr [ESP + 0x20]
00412077  13 f2                    ADC ESI,EDX
00412079  3c 2d                    CMP AL,0x2d
0041207b  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
0041207f  75 0b                    JNZ 0x0041208c
00412081  f7 df                    NEG EDI
00412083  83 d6 00                 ADC ESI,0x0
00412086  f7 de                    NEG ESI
00412088  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
0041208c  8b f3                    MOV ESI,EBX
0041208e  e8 1d 56 ff ff           CALL 0x004076b0
00412093  8b c3                    MOV EAX,EBX
00412095  e8 06 5a ff ff           CALL 0x00407aa0
0041209a  8b 0b                    MOV ECX,dword ptr [EBX]
0041209c  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0041209f  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
004120a3  03 cf                    ADD ECX,EDI
004120a5  13 c2                    ADC EAX,EDX
004120a7  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
004120af  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
004120b2  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004120b6  89 0b                    MOV dword ptr [EBX],ECX
004120b8  5f                       POP EDI
004120b9  5e                       POP ESI
004120ba  8b e5                    MOV ESP,EBP
004120bc  5d                       POP EBP
004120bd  c3                       RET
004120be  0f b6 01                 MOVZX EAX,byte ptr [ECX]
004120c1  f6 80 c8 29 4b 00 01     TEST byte ptr [EAX + 0x4b29c8],0x1
004120c8  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
004120cc  74 15                    JZ 0x004120e3
004120ce  8b ff                    MOV EDI,EDI
004120d0  0f b6 51 01              MOVZX EDX,byte ptr [ECX + 0x1]
004120d4  8a 82 c8 29 4b 00        MOV AL,byte ptr [EDX + 0x4b29c8]
004120da  41                       INC ECX
004120db  a8 01                    TEST AL,0x1
004120dd  75 f1                    JNZ 0x004120d0
004120df  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
004120e3  e8 98 62 ff ff           CALL 0x00408380
004120e8  8b f8                    MOV EDI,EAX
004120ea  83 ff 0a                 CMP EDI,0xa
004120ed  0f 8f 14 02 00 00        JG 0x00412307
004120f3  83 ff 03                 CMP EDI,0x3
004120f6  0f 8c 0b 02 00 00        JL 0x00412307
004120fc  80 7c 0f ff 73           CMP byte ptr [EDI + ECX*0x1 + -0x1],0x73
00412101  75 06                    JNZ 0x00412109
00412103  c6 44 0f ff 00           MOV byte ptr [EDI + ECX*0x1 + -0x1],0x0
00412108  4f                       DEC EDI
00412109  8b f3                    MOV ESI,EBX
0041210b  e8 a0 55 ff ff           CALL 0x004076b0
00412110  dd 44 24 10              FLD double ptr [ESP + 0x10]
00412114  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
0041211a  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
00412122  df e0                    FNSTSW AX
00412124  f6 c4 05                 TEST AH,0x5
00412127  7a 08                    JP 0x00412131
00412129  dd 05 20 6c 4b 00        FLD double ptr [0x004b6c20]
0041212f  eb 06                    JMP 0x00412137
00412131  dd 05 f8 26 4b 00        FLD double ptr [0x004b26f8]
00412137  83 ff 03                 CMP EDI,0x3
0041213a  dd 5c 24 18              FSTP double ptr [ESP + 0x18]
0041213e  75 45                    JNZ 0x00412185
00412140  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00412144  bf 28 6c 4b 00           MOV EDI,0x4b6c28
00412149  b9 04 00 00 00           MOV ECX,0x4
0041214e  33 c0                    XOR EAX,EAX
00412150  f3 a6                    CMPSB.REPE ES:EDI,ESI
00412152  0f 85 b9 01 00 00        JNZ 0x00412311
00412158  dd 44 24 10              FLD double ptr [ESP + 0x10]
0041215c  dc 0d 18 6a 4b 00        FMUL double ptr [0x004b6a18]
00412162  dc 44 24 18              FADD double ptr [ESP + 0x18]
00412166  e8 d5 e3 08 00           CALL 0x004a0540
0041216b  8b 0b                    MOV ECX,dword ptr [EBX]
0041216d  03 c8                    ADD ECX,EAX
0041216f  11 53 04                 ADC dword ptr [EBX + 0x4],EDX
00412172  8b c3                    MOV EAX,EBX
00412174  89 0b                    MOV dword ptr [EBX],ECX
00412176  e8 25 59 ff ff           CALL 0x00407aa0
0041217b  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041217f  5f                       POP EDI
00412180  5e                       POP ESI
00412181  8b e5                    MOV ESP,EBP
00412183  5d                       POP EBP
00412184  c3                       RET
00412185  83 ff 04                 CMP EDI,0x4
00412188  75 26                    JNZ 0x004121b0
0041218a  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041218e  bf 18 6c 4b 00           MOV EDI,0x4b6c18
00412193  8b f0                    MOV ESI,EAX
00412195  b9 05 00 00 00           MOV ECX,0x5
0041219a  33 d2                    XOR EDX,EDX
0041219c  f3 a6                    CMPSB.REPE ES:EDI,ESI
0041219e  0f 85 f0 00 00 00        JNZ 0x00412294
004121a4  dd 44 24 10              FLD double ptr [ESP + 0x10]
004121a8  dc 0d 10 6c 4b 00        FMUL double ptr [0x004b6c10]
004121ae  eb b2                    JMP 0x00412162
004121b0  83 ff 06                 CMP EDI,0x6
004121b3  75 47                    JNZ 0x004121fc
004121b5  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004121b9  bf 08 6c 4b 00           MOV EDI,0x4b6c08
004121be  8b f0                    MOV ESI,EAX
004121c0  b9 07 00 00 00           MOV ECX,0x7
004121c5  33 d2                    XOR EDX,EDX
004121c7  f3 a6                    CMPSB.REPE ES:EDI,ESI
004121c9  75 0c                    JNZ 0x004121d7
004121cb  dd 44 24 10              FLD double ptr [ESP + 0x10]
004121cf  dc 0d 00 6c 4b 00        FMUL double ptr [0x004b6c00]
004121d5  eb 8b                    JMP 0x00412162
004121d7  8b f0                    MOV ESI,EAX
004121d9  bf f8 6b 4b 00           MOV EDI,0x4b6bf8
004121de  b9 07 00 00 00           MOV ECX,0x7
004121e3  33 c0                    XOR EAX,EAX
004121e5  f3 a6                    CMPSB.REPE ES:EDI,ESI
004121e7  0f 85 24 01 00 00        JNZ 0x00412311
004121ed  dd 44 24 10              FLD double ptr [ESP + 0x10]
004121f1  dc 0d f0 6b 4b 00        FMUL double ptr [0x004b6bf0]
004121f7  e9 66 ff ff ff           JMP 0x00412162
004121fc  83 ff 05                 CMP EDI,0x5
004121ff  0f 85 0c 01 00 00        JNZ 0x00412311
00412205  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00412209  bf 34 6c 4b 00           MOV EDI,0x4b6c34
0041220e  b9 06 00 00 00           MOV ECX,0x6
00412213  33 d2                    XOR EDX,EDX
00412215  f3 a6                    CMPSB.REPE ES:EDI,ESI
00412217  0f 85 f4 00 00 00        JNZ 0x00412311
0041221d  8b f3                    MOV ESI,EBX
0041221f  e8 6c 58 ff ff           CALL 0x00407a90
00412224  dd 44 24 10              FLD double ptr [ESP + 0x10]
00412228  e8 13 e3 08 00           CALL 0x004a0540
0041222d  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00412230  8b f8                    MOV EDI,EAX
00412232  03 cf                    ADD ECX,EDI
00412234  85 c9                    TEST ECX,ECX
00412236  89 4b 0c                 MOV dword ptr [EBX + 0xc],ECX
00412239  b8 ab aa aa 2a           MOV EAX,0x2aaaaaab
0041223e  8d 51 ff                 LEA EDX,[ECX + -0x1]
00412241  7f 03                    JG 0x00412246
00412243  8d 51 f4                 LEA EDX,[ECX + -0xc]
00412246  f7 ea                    IMUL EDX
00412248  d1 fa                    SAR EDX,0x1
0041224a  8b c2                    MOV EAX,EDX
0041224c  c1 e8 1f                 SHR EAX,0x1f
0041224f  03 c2                    ADD EAX,EDX
00412251  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00412254  03 d0                    ADD EDX,EAX
00412256  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
00412259  c1 e0 02                 SHL EAX,0x2
0041225c  2b c8                    SUB ECX,EAX
0041225e  8b f3                    MOV ESI,EBX
00412260  89 53 08                 MOV dword ptr [EBX + 0x8],EDX
00412263  89 4b 0c                 MOV dword ptr [EBX + 0xc],ECX
00412266  c6 43 2a 00              MOV byte ptr [EBX + 0x2a],0x0
0041226a  e8 41 54 ff ff           CALL 0x004076b0
0041226f  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
00412273  db 44 24 0c              FILD dword ptr [ESP + 0xc]
00412277  dd 44 24 10              FLD double ptr [ESP + 0x10]
0041227b  d9 c1                    FLD ST1
0041227d  da e9                    FUCOMPP
0041227f  df e0                    FNSTSW AX
00412281  f6 c4 44                 TEST AH,0x44
00412284  7b 78                    JNP 0x004122fe
00412286  dd 44 24 10              FLD double ptr [ESP + 0x10]
0041228a  d8 e1                    FSUB ST0,ST1
0041228c  dc 0d e8 6b 4b 00        FMUL double ptr [0x004b6be8]
00412292  eb 53                    JMP 0x004122e7
00412294  bf 2c 6c 4b 00           MOV EDI,0x4b6c2c
00412299  8b f0                    MOV ESI,EAX
0041229b  b9 05 00 00 00           MOV ECX,0x5
004122a0  33 d2                    XOR EDX,EDX
004122a2  f3 a6                    CMPSB.REPE ES:EDI,ESI
004122a4  75 6b                    JNZ 0x00412311
004122a6  dd 44 24 10              FLD double ptr [ESP + 0x10]
004122aa  e8 91 e2 08 00           CALL 0x004a0540
004122af  8b f8                    MOV EDI,EAX
004122b1  8b f3                    MOV ESI,EBX
004122b3  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
004122b7  e8 d4 57 ff ff           CALL 0x00407a90
004122bc  01 7b 08                 ADD dword ptr [EBX + 0x8],EDI
004122bf  c6 43 2a 00              MOV byte ptr [EBX + 0x2a],0x0
004122c3  e8 e8 53 ff ff           CALL 0x004076b0
004122c8  db 44 24 0c              FILD dword ptr [ESP + 0xc]
004122cc  dd 44 24 10              FLD double ptr [ESP + 0x10]
004122d0  d9 c1                    FLD ST1
004122d2  da e9                    FUCOMPP
004122d4  df e0                    FNSTSW AX
004122d6  f6 c4 44                 TEST AH,0x44
004122d9  7b 23                    JNP 0x004122fe
004122db  dd 44 24 10              FLD double ptr [ESP + 0x10]
004122df  d8 e1                    FSUB ST0,ST1
004122e1  dc 0d e0 6b 4b 00        FMUL double ptr [0x004b6be0]
004122e7  dc 44 24 18              FADD double ptr [ESP + 0x18]
004122eb  e8 50 e2 08 00           CALL 0x004a0540
004122f0  8b 0b                    MOV ECX,dword ptr [EBX]
004122f2  03 c8                    ADD ECX,EAX
004122f4  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
004122f7  13 c2                    ADC EAX,EDX
004122f9  89 0b                    MOV dword ptr [EBX],ECX
004122fb  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
004122fe  8b c3                    MOV EAX,EBX
00412300  dd d8                    FSTP ST0
00412302  e8 99 57 ff ff           CALL 0x00407aa0
00412307  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041230b  5f                       POP EDI
0041230c  5e                       POP ESI
0041230d  8b e5                    MOV ESP,EBP
0041230f  5d                       POP EBP
00412310  c3                       RET
00412311  8b c3                    MOV EAX,EBX
00412313  c7 44 24 08 01 00 00 00  MOV dword ptr [ESP + 0x8],0x1
0041231b  e8 80 57 ff ff           CALL 0x00407aa0
00412320  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00412324  5f                       POP EDI
00412325  5e                       POP ESI
00412326  8b e5                    MOV ESP,EBP
00412328  5d                       POP EBP
00412329  c3                       RET
; COMDAT tail: 131 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
0041232a  8b ff e8 1f 41 00 2d 1d 41 00 27 1f 41 00 75 1d 
0041233a  41 00 3d 1e 41 00 07 23 41 00 00 05 00 05 05 00 
0041234a  00 00 00 00 00 00 00 00 00 05 05 05 05 05 05 05 
0041235a  05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 
0041236a  05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 
0041237a  05 05 05 05 05 05 05 05 05 05 05 01 05 05 05 05 
0041238a  05 05 02 05 03 05 04 cc cc cc cc cc cc cc cc cc 
0041239a  cc cc cc cc cc cc 56 57 8b f0 e8 07 57 ff ff 56 
004123aa  8b f8 e8 
