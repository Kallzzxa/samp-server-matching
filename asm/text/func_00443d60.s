; FUN_00443d60 @ 0x00443d60, 3532 bytes
00443d60  81 ec c8 00 00 00        SUB ESP,0xc8
00443d66  55                       PUSH EBP
00443d67  8b ac 24 d0 00 00 00     MOV EBP,dword ptr [ESP + 0xd0]
00443d6e  8b 45 00                 MOV EAX,dword ptr [EBP]
00443d71  56                       PUSH ESI
00443d72  8b b4 24 d8 00 00 00     MOV ESI,dword ptr [ESP + 0xd8]
00443d79  85 f6                    TEST ESI,ESI
00443d7b  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00443d83  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00443d87  0f 84 91 0d 00 00        JZ 0x00444b1e
00443d8d  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00443d90  84 c9                    TEST CL,CL
00443d92  0f 85 86 0d 00 00        JNZ 0x00444b1e
00443d98  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
00443d9b  85 c0                    TEST EAX,EAX
00443d9d  0f 85 7b 0d 00 00        JNZ 0x00444b1e
00443da3  6a 00                    PUSH 0x0
00443da5  6a 00                    PUSH 0x0
00443da7  6a 00                    PUSH 0x0
00443da9  6a 15                    PUSH 0x15
00443dab  8b c5                    MOV EAX,EBP
00443dad  e8 ae 6d fd ff           CALL 0x0041ab60
00443db2  83 c4 10                 ADD ESP,0x10
00443db5  85 c0                    TEST EAX,EAX
00443db7  0f 85 61 0d 00 00        JNZ 0x00444b1e
00443dbd  53                       PUSH EBX
00443dbe  57                       PUSH EDI
00443dbf  b9 0b 00 00 00           MOV ECX,0xb
00443dc4  8d 7c 24 70              LEA EDI,[ESP + 0x70]
00443dc8  f3 ab                    STOSD.REP ES:EDI
00443dca  8b 84 24 e4 00 00 00     MOV EAX,dword ptr [ESP + 0xe4]
00443dd1  80 38 04                 CMP byte ptr [EAX],0x4
00443dd4  77 17                    JA 0x00443ded
00443dd6  8b 5e 18                 MOV EBX,dword ptr [ESI + 0x18]
00443dd9  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00443ddd  e8 9e a7 fc ff           CALL 0x0040e580
00443de2  80 66 06 fe              AND byte ptr [ESI + 0x6],0xfe
00443de6  c7 46 18 00 00 00 00     MOV dword ptr [ESI + 0x18],0x0
00443ded  6a 00                    PUSH 0x0
00443def  56                       PUSH ESI
00443df0  55                       PUSH EBP
00443df1  e8 0a ff ff ff           CALL 0x00443d00
00443df6  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
00443df9  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00443dfc  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00443dff  83 c4 0c                 ADD ESP,0xc
00443e02  85 c0                    TEST EAX,EAX
00443e04  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00443e08  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00443e0c  0f 85 da 0c 00 00        JNZ 0x00444aec
00443e12  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00443e16  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00443e19  84 c9                    TEST CL,CL
00443e1b  0f 85 cb 0c 00 00        JNZ 0x00444aec
00443e21  33 c9                    XOR ECX,ECX
00443e23  8a 4e 06                 MOV CL,byte ptr [ESI + 0x6]
00443e26  8b fd                    MOV EDI,EBP
00443e28  c1 e9 02                 SHR ECX,0x2
00443e2b  83 e1 01                 AND ECX,0x1
00443e2e  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00443e32  e8 e9 88 fd ff           CALL 0x0041c720
00443e37  85 c0                    TEST EAX,EAX
00443e39  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00443e3d  0f 84 a9 0c 00 00        JZ 0x00444aec
00443e43  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00443e46  85 c0                    TEST EAX,EAX
00443e48  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00443e50  0f 85 06 01 00 00        JNZ 0x00443f5c
00443e56  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00443e5a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00443e60  0f bf 10                 MOVSX EDX,word ptr [EAX]
00443e63  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00443e67  3b ca                    CMP ECX,EDX
00443e69  0f 8d ed 00 00 00        JGE 0x00443f5c
00443e6f  6b c9 38                 IMUL ECX,ECX,0x38
00443e72  8b 7c 01 18              MOV EDI,dword ptr [ECX + EAX*0x1 + 0x18]
00443e76  85 ff                    TEST EDI,EDI
00443e78  8d 5c 01 08              LEA EBX,[ECX + EAX*0x1 + 0x8]
00443e7c  0f 84 c6 00 00 00        JZ 0x00443f48
00443e82  8a 4b 14                 MOV CL,byte ptr [EBX + 0x14]
00443e85  84 c9                    TEST CL,CL
00443e87  0f 85 bb 00 00 00        JNZ 0x00443f48
00443e8d  8b c6                    MOV EAX,ESI
00443e8f  e8 dc a5 fc ff           CALL 0x0040e470
00443e94  8b 95 20 02 00 00        MOV EDX,dword ptr [EBP + 0x220]
00443e9a  03 d0                    ADD EDX,EAX
00443e9c  33 c0                    XOR EAX,EAX
00443e9e  89 95 20 02 00 00        MOV dword ptr [EBP + 0x220],EDX
00443ea4  8a 47 06                 MOV AL,byte ptr [EDI + 0x6]
00443ea7  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00443eab  c1 e8 02                 SHR EAX,0x2
00443eae  83 e0 01                 AND EAX,0x1
00443eb1  50                       PUSH EAX
00443eb2  52                       PUSH EDX
00443eb3  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00443eb7  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00443ebb  50                       PUSH EAX
00443ebc  56                       PUSH ESI
00443ebd  55                       PUSH EBP
00443ebe  e8 5d e5 fd ff           CALL 0x00422420
00443ec3  83 c4 14                 ADD ESP,0x14
00443ec6  85 c0                    TEST EAX,EAX
00443ec8  74 1e                    JZ 0x00443ee8
00443eca  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00443ece  85 c0                    TEST EAX,EAX
00443ed0  74 0c                    JZ 0x00443ede
00443ed2  80 4e 06 04              OR byte ptr [ESI + 0x6],0x4
00443ed6  c7 44 24 34 01 00 00 00  MOV dword ptr [ESP + 0x34],0x1
00443ede  c7 44 24 18 ff ff ff ff  MOV dword ptr [ESP + 0x18],0xffffffff
00443ee6  eb 22                    JMP 0x00443f0a
00443ee8  8b 53 18                 MOV EDX,dword ptr [EBX + 0x18]
00443eeb  6a 09                    PUSH 0x9
00443eed  8d 84 24 cc 00 00 00     LEA EAX,[ESP + 0xcc]
00443ef4  e8 c7 bd fc ff           CALL 0x0040fcc0
00443ef9  8b c8                    MOV ECX,EAX
00443efb  51                       PUSH ECX
00443efc  57                       PUSH EDI
00443efd  55                       PUSH EBP
00443efe  e8 5d fe ff ff           CALL 0x00443d60
00443f03  83 c4 10                 ADD ESP,0x10
00443f06  c6 43 14 01              MOV byte ptr [EBX + 0x14],0x1
00443f0a  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00443f0e  8a 42 1e                 MOV AL,byte ptr [EDX + 0x1e]
00443f11  84 c0                    TEST AL,AL
00443f13  0f 85 d3 0b 00 00        JNZ 0x00444aec
00443f19  8b c6                    MOV EAX,ESI
00443f1b  e8 50 a5 fc ff           CALL 0x0040e470
00443f20  8b bd 20 02 00 00        MOV EDI,dword ptr [EBP + 0x220]
00443f26  8b 8c 24 e4 00 00 00     MOV ECX,dword ptr [ESP + 0xe4]
00443f2d  2b f8                    SUB EDI,EAX
00443f2f  89 bd 20 02 00 00        MOV dword ptr [EBP + 0x220],EDI
00443f35  80 39 04                 CMP byte ptr [ECX],0x4
00443f38  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00443f3b  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00443f3f  76 07                    JBE 0x00443f48
00443f41  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
00443f44  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00443f48  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00443f4c  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
00443f4f  42                       INC EDX
00443f50  85 c9                    TEST ECX,ECX
00443f52  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00443f56  0f 84 04 ff ff ff        JZ 0x00443e60
00443f5c  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00443f5f  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00443f62  8b 06                    MOV EAX,dword ptr [ESI]
00443f64  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00443f68  33 d2                    XOR EDX,EDX
00443f6a  8a 56 06                 MOV DL,byte ptr [ESI + 0x6]
00443f6d  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
00443f71  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00443f74  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
00443f78  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
00443f7b  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00443f7f  83 e2 01                 AND EDX,0x1
00443f82  85 c9                    TEST ECX,ECX
00443f84  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00443f88  74 68                    JZ 0x00443ff2
00443f8a  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00443f8d  85 c0                    TEST EAX,EAX
00443f8f  75 44                    JNZ 0x00443fd5
00443f91  33 c9                    XOR ECX,ECX
00443f93  33 d2                    XOR EDX,EDX
00443f95  8b c6                    MOV EAX,ESI
00443f97  89 48 20                 MOV dword ptr [EAX + 0x20],ECX
00443f9a  89 70 24                 MOV dword ptr [EAX + 0x24],ESI
00443f9d  8b c8                    MOV ECX,EAX
00443f9f  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
00443fa2  42                       INC EDX
00443fa3  85 c0                    TEST EAX,EAX
00443fa5  75 f0                    JNZ 0x00443f97
00443fa7  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00443fab  8b 40 58                 MOV EAX,dword ptr [EAX + 0x58]
00443fae  85 c0                    TEST EAX,EAX
00443fb0  74 23                    JZ 0x00443fd5
00443fb2  3b d0                    CMP EDX,EAX
00443fb4  7e 1f                    JLE 0x00443fd5
00443fb6  68 8c 91 4b 00           PUSH 0x4b918c
00443fbb  8b fd                    MOV EDI,EBP
00443fbd  e8 3e 4b fd ff           CALL 0x00418b00
00443fc2  83 c4 04                 ADD ESP,0x4
00443fc5  5f                       POP EDI
00443fc6  5b                       POP EBX
00443fc7  5e                       POP ESI
00443fc8  b8 01 00 00 00           MOV EAX,0x1
00443fcd  5d                       POP EBP
00443fce  81 c4 c8 00 00 00        ADD ESP,0xc8
00443fd4  c3                       RET
00443fd5  8b 8c 24 e4 00 00 00     MOV ECX,dword ptr [ESP + 0xe4]
00443fdc  51                       PUSH ECX
00443fdd  56                       PUSH ESI
00443fde  55                       PUSH EBP
00443fdf  e8 1c 23 ff ff           CALL 0x00436300
00443fe4  83 c4 0c                 ADD ESP,0xc
00443fe7  5f                       POP EDI
00443fe8  5b                       POP EBX
00443fe9  5e                       POP ESI
00443fea  5d                       POP EBP
00443feb  81 c4 c8 00 00 00        ADD ESP,0xc8
00443ff1  c3                       RET
00443ff2  8b 08                    MOV ECX,dword ptr [EAX]
00443ff4  8b 84 24 e4 00 00 00     MOV EAX,dword ptr [ESP + 0xe4]
00443ffb  8b fd                    MOV EDI,EBP
00443ffd  e8 5e 82 fd ff           CALL 0x0041c260
00444002  85 c0                    TEST EAX,EAX
00444004  0f 85 e2 0a 00 00        JNZ 0x00444aec
0044400a  8a 56 06                 MOV DL,byte ptr [ESI + 0x6]
0044400d  80 e2 05                 AND DL,0x5
00444010  80 fa 01                 CMP DL,0x1
00444013  75 24                    JNZ 0x00444039
00444015  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00444019  50                       PUSH EAX
0044401a  8b 06                    MOV EAX,dword ptr [ESI]
0044401c  50                       PUSH EAX
0044401d  51                       PUSH ECX
0044401e  e8 2d 19 fd ff           CALL 0x00415950
00444023  83 c4 0c                 ADD ESP,0xc
00444026  80 66 06 fe              AND byte ptr [ESI + 0x6],0xfe
0044402a  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0044402d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00444031  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00444039  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0044403d  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
00444040  e8 3b ab fc ff           CALL 0x0040eb80
00444045  85 c0                    TEST EAX,EAX
00444047  0f 85 94 00 00 00        JNZ 0x004440e1
0044404d  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00444051  f6 42 0c 20              TEST byte ptr [EDX + 0xc],0x20
00444055  0f 85 86 00 00 00        JNZ 0x004440e1
0044405b  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
00444063  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00444067  c7 44 24 30 ff ff ff ff  MOV dword ptr [ESP + 0x30],0xffffffff
0044406f  8b 8c 24 e4 00 00 00     MOV ECX,dword ptr [ESP + 0xe4]
00444076  80 39 09                 CMP byte ptr [ECX],0x9
00444079  75 17                    JNZ 0x00444092
0044407b  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0044407f  8b 02                    MOV EAX,dword ptr [EDX]
00444081  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
00444084  53                       PUSH EBX
00444085  ba 29 00 00 00           MOV EDX,0x29
0044408a  e8 e1 0d fd ff           CALL 0x00414e70
0044408f  83 c4 04                 ADD ESP,0x4
00444092  8b c3                    MOV EAX,EBX
00444094  e8 f7 0d fd ff           CALL 0x00414e90
00444099  50                       PUSH EAX
0044409a  89 84 24 a0 00 00 00     MOV dword ptr [ESP + 0xa0],EAX
004440a1  56                       PUSH ESI
004440a2  8b c5                    MOV EAX,EBP
004440a4  e8 a7 86 fd ff           CALL 0x0041c750
004440a9  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004440ad  83 c4 08                 ADD ESP,0x8
004440b0  85 c0                    TEST EAX,EAX
004440b2  74 72                    JZ 0x00444126
004440b4  8b 7d 44                 MOV EDI,dword ptr [EBP + 0x44]
004440b7  8d 47 01                 LEA EAX,[EDI + 0x1]
004440ba  89 45 44                 MOV dword ptr [EBP + 0x44],EAX
004440bd  8b 0e                    MOV ECX,dword ptr [ESI]
004440bf  51                       PUSH ECX
004440c0  55                       PUSH EBP
004440c1  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
004440c5  e8 06 db fe ff           CALL 0x00431bd0
004440ca  6a f0                    PUSH -0x10
004440cc  50                       PUSH EAX
004440cd  8b d7                    MOV EDX,EDI
004440cf  6a 29                    PUSH 0x29
004440d1  33 c0                    XOR EAX,EAX
004440d3  33 c9                    XOR ECX,ECX
004440d5  8b fb                    MOV EDI,EBX
004440d7  e8 e4 56 fd ff           CALL 0x004197c0
004440dc  83 c4 14                 ADD ESP,0x14
004440df  eb 4d                    JMP 0x0044412e
004440e1  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004440e5  85 ff                    TEST EDI,EDI
004440e7  0f 84 76 ff ff ff        JZ 0x00444063
004440ed  57                       PUSH EDI
004440ee  55                       PUSH EBP
004440ef  e8 dc da fe ff           CALL 0x00431bd0
004440f4  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
004440f7  89 4f 08                 MOV dword ptr [EDI + 0x8],ECX
004440fa  ff 45 44                 INC dword ptr [EBP + 0x44]
004440fd  8b 0f                    MOV ECX,dword ptr [EDI]
004440ff  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00444102  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00444106  6a f0                    PUSH -0x10
00444108  50                       PUSH EAX
00444109  83 c1 02                 ADD ECX,0x2
0044410c  6a 29                    PUSH 0x29
0044410e  33 c0                    XOR EAX,EAX
00444110  8b fb                    MOV EDI,EBX
00444112  e8 a9 56 fd ff           CALL 0x004197c0
00444117  83 c4 14                 ADD ESP,0x14
0044411a  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0044411e  89 46 40                 MOV dword ptr [ESI + 0x40],EAX
00444121  e9 49 ff ff ff           JMP 0x0044406f
00444126  c7 44 24 3c ff ff ff ff  MOV dword ptr [ESP + 0x3c],0xffffffff
0044412e  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00444132  85 c0                    TEST EAX,EAX
00444134  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00444138  0f 85 87 00 00 00        JNZ 0x004441c5
0044413e  85 ff                    TEST EDI,EDI
00444140  0f 85 83 00 00 00        JNZ 0x004441c9
00444146  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0044414a  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0044414e  57                       PUSH EDI
0044414f  8d 54 24 28              LEA EDX,[ESP + 0x28]
00444153  52                       PUSH EDX
00444154  50                       PUSH EAX
00444155  51                       PUSH ECX
00444156  55                       PUSH EBP
00444157  e8 94 c9 ff ff           CALL 0x00440af0
0044415c  8b f8                    MOV EDI,EAX
0044415e  83 c4 14                 ADD ESP,0x14
00444161  85 ff                    TEST EDI,EDI
00444163  0f 84 83 09 00 00        JZ 0x00444aec
00444169  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044416d  85 c0                    TEST EAX,EAX
0044416f  7c 1f                    JL 0x00444190
00444171  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00444175  85 c0                    TEST EAX,EAX
00444177  75 17                    JNZ 0x00444190
00444179  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0044417d  b8 01 00 00 00           MOV EAX,0x1
00444182  8b d3                    MOV EDX,EBX
00444184  e8 37 0f fd ff           CALL 0x004150c0
00444189  c7 46 40 ff ff ff ff     MOV dword ptr [ESI + 0x40],0xffffffff
00444190  8b 57 14                 MOV EDX,dword ptr [EDI + 0x14]
00444193  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
00444196  8b 8c 24 e4 00 00 00     MOV ECX,dword ptr [ESP + 0xe4]
0044419d  52                       PUSH EDX
0044419e  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004441a2  50                       PUSH EAX
004441a3  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
004441a7  51                       PUSH ECX
004441a8  6a ff                    PUSH -0x1
004441aa  52                       PUSH EDX
004441ab  6a 00                    PUSH 0x0
004441ad  6a 00                    PUSH 0x0
004441af  50                       PUSH EAX
004441b0  56                       PUSH ESI
004441b1  55                       PUSH EBP
004441b2  e8 59 dd fd ff           CALL 0x00421f10
004441b7  57                       PUSH EDI
004441b8  e8 03 33 fd ff           CALL 0x004174c0
004441bd  83 c4 2c                 ADD ESP,0x2c
004441c0  e9 d0 08 00 00           JMP 0x00444a95
004441c5  85 ff                    TEST EDI,EDI
004441c7  74 32                    JZ 0x004441fb
004441c9  8b 06                    MOV EAX,dword ptr [ESI]
004441cb  8b 08                    MOV ECX,dword ptr [EAX]
004441cd  85 c9                    TEST ECX,ECX
004441cf  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
004441d2  7e 0e                    JLE 0x004441e2
004441d4  83 c0 10                 ADD EAX,0x10
004441d7  66 c7 00 00 00           MOV word ptr [EAX],0x0
004441dc  83 c0 14                 ADD EAX,0x14
004441df  49                       DEC ECX
004441e0  75 f5                    JNZ 0x004441d7
004441e2  8b 0f                    MOV ECX,dword ptr [EDI]
004441e4  85 c9                    TEST ECX,ECX
004441e6  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004441e9  7e 10                    JLE 0x004441fb
004441eb  83 c0 10                 ADD EAX,0x10
004441ee  8b ff                    MOV EDI,EDI
004441f0  66 c7 00 00 00           MOV word ptr [EAX],0x0
004441f5  83 c0 14                 ADD EAX,0x14
004441f8  49                       DEC ECX
004441f9  75 f5                    JNZ 0x004441f0
004441fb  8b c3                    MOV EAX,EBX
004441fd  e8 8e 0c fd ff           CALL 0x00414e90
00444202  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00444206  33 c9                    XOR ECX,ECX
00444208  85 ff                    TEST EDI,EDI
0044420a  89 8c 24 a4 00 00 00     MOV dword ptr [ESP + 0xa4],ECX
00444211  89 8c 24 a8 00 00 00     MOV dword ptr [ESP + 0xa8],ECX
00444218  89 8c 24 ac 00 00 00     MOV dword ptr [ESP + 0xac],ECX
0044421f  89 8c 24 b0 00 00 00     MOV dword ptr [ESP + 0xb0],ECX
00444226  89 8c 24 b4 00 00 00     MOV dword ptr [ESP + 0xb4],ECX
0044422d  89 8c 24 b8 00 00 00     MOV dword ptr [ESP + 0xb8],ECX
00444234  89 8c 24 bc 00 00 00     MOV dword ptr [ESP + 0xbc],ECX
0044423b  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
0044423f  89 8c 24 c0 00 00 00     MOV dword ptr [ESP + 0xc0],ECX
00444246  8d 44 24 70              LEA EAX,[ESP + 0x70]
0044424a  89 8c 24 c4 00 00 00     MOV dword ptr [ESP + 0xc4],ECX
00444251  89 ac 24 a4 00 00 00     MOV dword ptr [ESP + 0xa4],EBP
00444258  89 94 24 a8 00 00 00     MOV dword ptr [ESP + 0xa8],EDX
0044425f  89 84 24 c0 00 00 00     MOV dword ptr [ESP + 0xc0],EAX
00444266  74 09                    JZ 0x00444271
00444268  8b 0f                    MOV ECX,dword ptr [EDI]
0044426a  41                       INC ECX
0044426b  89 4c 24 7c              MOV dword ptr [ESP + 0x7c],ECX
0044426f  eb 08                    JMP 0x00444279
00444271  c7 44 24 7c 00 00 00 00  MOV dword ptr [ESP + 0x7c],0x0
00444279  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0044427d  8b 5c 24 48              MOV EBX,dword ptr [ESP + 0x48]
00444281  8d 84 24 a4 00 00 00     LEA EAX,[ESP + 0xa4]
00444288  50                       PUSH EAX
00444289  89 54 24 7c              MOV dword ptr [ESP + 0x7c],EDX
0044428d  e8 be c3 fd ff           CALL 0x00420650
00444292  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00444296  8d 8c 24 a8 00 00 00     LEA ECX,[ESP + 0xa8]
0044429d  51                       PUSH ECX
0044429e  e8 ad c3 fd ff           CALL 0x00420650
004442a3  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
004442a7  83 c4 08                 ADD ESP,0x8
004442aa  85 c9                    TEST ECX,ECX
004442ac  74 0c                    JZ 0x004442ba
004442ae  8d 84 24 a4 00 00 00     LEA EAX,[ESP + 0xa4]
004442b5  e8 66 c3 fd ff           CALL 0x00420620
004442ba  8b 84 24 94 00 00 00     MOV EAX,dword ptr [ESP + 0x94]
004442c1  85 c0                    TEST EAX,EAX
004442c3  8b 94 24 84 00 00 00     MOV EDX,dword ptr [ESP + 0x84]
004442ca  89 94 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],EDX
004442d1  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
004442d9  7e 39                    JLE 0x00444314
004442db  33 ff                    XOR EDI,EDI
004442dd  8d 49 00                 LEA ECX,[ECX]
004442e0  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
004442e7  8b 0c 07                 MOV ECX,dword ptr [EDI + EAX*0x1]
004442ea  8b 59 10                 MOV EBX,dword ptr [ECX + 0x10]
004442ed  8d 94 24 a4 00 00 00     LEA EDX,[ESP + 0xa4]
004442f4  52                       PUSH EDX
004442f5  e8 56 c3 fd ff           CALL 0x00420650
004442fa  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004442fe  8b 8c 24 98 00 00 00     MOV ECX,dword ptr [ESP + 0x98]
00444305  83 c4 04                 ADD ESP,0x4
00444308  40                       INC EAX
00444309  83 c7 10                 ADD EDI,0x10
0044430c  3b c1                    CMP EAX,ECX
0044430e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00444312  7c cc                    JL 0x004442e0
00444314  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00444318  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
0044431b  84 c9                    TEST CL,CL
0044431d  0f 85 c9 07 00 00        JNZ 0x00444aec
00444323  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00444327  33 ff                    XOR EDI,EDI
00444329  3b c7                    CMP EAX,EDI
0044432b  0f 84 1f 05 00 00        JZ 0x00444850
00444331  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
00444334  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00444338  89 44 24 74              MOV dword ptr [ESP + 0x74],EAX
0044433c  51                       PUSH ECX
0044433d  40                       INC EAX
0044433e  55                       PUSH EBP
0044433f  89 45 44                 MOV dword ptr [EBP + 0x44],EAX
00444342  e8 89 d8 fe ff           CALL 0x00431bd0
00444347  8b 8c 24 84 00 00 00     MOV ECX,dword ptr [ESP + 0x84]
0044434e  8b 54 24 7c              MOV EDX,dword ptr [ESP + 0x7c]
00444352  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00444356  6a f0                    PUSH -0x10
00444358  50                       PUSH EAX
00444359  89 84 24 b0 00 00 00     MOV dword ptr [ESP + 0xb0],EAX
00444360  6a 29                    PUSH 0x29
00444362  33 c0                    XOR EAX,EAX
00444364  e8 57 54 fd ff           CALL 0x004197c0
00444369  89 44 24 74              MOV dword ptr [ESP + 0x74],EAX
0044436d  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
00444370  40                       INC EAX
00444371  8d 58 01                 LEA EBX,[EAX + 0x1]
00444374  89 44 24 78              MOV dword ptr [ESP + 0x78],EAX
00444378  8d 43 01                 LEA EAX,[EBX + 0x1]
0044437b  89 45 48                 MOV dword ptr [EBP + 0x48],EAX
0044437e  8b c7                    MOV EAX,EDI
00444380  89 5c 24 7c              MOV dword ptr [ESP + 0x7c],EBX
00444384  e8 07 0b fd ff           CALL 0x00414e90
00444389  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
0044438d  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
00444390  40                       INC EAX
00444391  8b d0                    MOV EDX,EAX
00444393  89 45 48                 MOV dword ptr [EBP + 0x48],EAX
00444396  8b c7                    MOV EAX,EDI
00444398  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0044439c  e8 ef 0a fd ff           CALL 0x00414e90
004443a1  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
004443a5  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
004443a8  8d 48 01                 LEA ECX,[EAX + 0x1]
004443ab  89 4c 24 6c              MOV dword ptr [ESP + 0x6c],ECX
004443af  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004443b3  8b 11                    MOV EDX,dword ptr [ECX]
004443b5  03 c2                    ADD EAX,EDX
004443b7  89 45 48                 MOV dword ptr [EBP + 0x48],EAX
004443ba  8b 09                    MOV ECX,dword ptr [ECX]
004443bc  8d 50 01                 LEA EDX,[EAX + 0x1]
004443bf  03 c8                    ADD ECX,EAX
004443c1  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
004443c5  89 4d 48                 MOV dword ptr [EBP + 0x48],ECX
004443c8  57                       PUSH EDI
004443c9  8b c3                    MOV EAX,EBX
004443cb  33 c9                    XOR ECX,ECX
004443cd  ba 07 00 00 00           MOV EDX,0x7
004443d2  e8 99 0a fd ff           CALL 0x00414e70
004443d7  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
004443db  57                       PUSH EDI
004443dc  33 c9                    XOR ECX,ECX
004443de  ba 07 00 00 00           MOV EDX,0x7
004443e3  e8 88 0a fd ff           CALL 0x00414e70
004443e8  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
004443ec  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004443f0  57                       PUSH EDI
004443f1  ba 02 00 00 00           MOV EDX,0x2
004443f6  e8 75 0a fd ff           CALL 0x00414e70
004443fb  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
004443ff  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00444403  6a 00                    PUSH 0x0
00444405  8d 54 24 38              LEA EDX,[ESP + 0x38]
00444409  52                       PUSH EDX
0044440a  50                       PUSH EAX
0044440b  51                       PUSH ECX
0044440c  55                       PUSH EBP
0044440d  e8 de c6 ff ff           CALL 0x00440af0
00444412  83 c4 34                 ADD ESP,0x34
00444415  85 c0                    TEST EAX,EAX
00444417  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0044441b  0f 84 cb 06 00 00        JZ 0x00444aec
00444421  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00444425  85 c0                    TEST EAX,EAX
00444427  75 10                    JNZ 0x00444439
00444429  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0044442c  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00444430  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00444434  e9 7d 01 00 00           JMP 0x004445b6
00444439  8b 38                    MOV EDI,dword ptr [EAX]
0044443b  8b 8c 24 84 00 00 00     MOV ECX,dword ptr [ESP + 0x84]
00444442  85 c9                    TEST ECX,ECX
00444444  8d 47 01                 LEA EAX,[EDI + 0x1]
00444447  8b f0                    MOV ESI,EAX
00444449  c7 44 24 40 01 00 00 00  MOV dword ptr [ESP + 0x40],0x1
00444451  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00444455  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00444459  7e 1a                    JLE 0x00444475
0044445b  8b 94 24 80 00 00 00     MOV EDX,dword ptr [ESP + 0x80]
00444462  83 c2 0c                 ADD EDX,0xc
00444465  39 02                    CMP dword ptr [EDX],EAX
00444467  7c 02                    JL 0x0044446b
00444469  46                       INC ESI
0044446a  40                       INC EAX
0044446b  83 c2 18                 ADD EDX,0x18
0044446e  49                       DEC ECX
0044446f  75 f4                    JNZ 0x00444465
00444471  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00444475  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00444479  8b cd                    MOV ECX,EBP
0044447b  e8 e0 a7 fc ff           CALL 0x0040ec60
00444480  8b d8                    MOV EBX,EAX
00444482  8b c5                    MOV EAX,EBP
00444484  89 5c 24 6c              MOV dword ptr [ESP + 0x6c],EBX
00444488  e8 73 a6 fc ff           CALL 0x0040eb00
0044448d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00444491  6a 00                    PUSH 0x0
00444493  53                       PUSH EBX
00444494  8b cd                    MOV ECX,EBP
00444496  e8 95 be fd ff           CALL 0x00420330
0044449b  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
0044449f  8d 04 3b                 LEA EAX,[EBX + EDI*0x1]
004444a2  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004444a6  57                       PUSH EDI
004444a7  ba 35 00 00 00           MOV EDX,0x35
004444ac  e8 bf 09 fd ff           CALL 0x00414e70
004444b1  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
004444b8  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004444bc  83 c4 0c                 ADD ESP,0xc
004444bf  85 c0                    TEST EAX,EAX
004444c1  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
004444c5  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
004444cd  7e 77                    JLE 0x00444546
004444cf  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
004444d6  8d 3c 0b                 LEA EDI,[EBX + ECX*0x1]
004444d9  33 f6                    XOR ESI,ESI
004444db  eb 03                    JMP 0x004444e0
004444dd  8d 49 00                 ; alignment pad
004444e0  39 4c 06 0c              CMP dword ptr [ESI + EAX*0x1 + 0xc],ECX
004444e4  7c 48                    JL 0x0044452e
004444e6  8b 4c 06 04              MOV ECX,dword ptr [ESI + EAX*0x1 + 0x4]
004444ea  8b 54 06 08              MOV EDX,dword ptr [ESI + EAX*0x1 + 0x8]
004444ee  8b 04 06                 MOV EAX,dword ptr [ESI + EAX*0x1]
004444f1  57                       PUSH EDI
004444f2  51                       PUSH ECX
004444f3  52                       PUSH EDX
004444f4  50                       PUSH EAX
004444f5  8b dd                    MOV EBX,EBP
004444f7  e8 94 31 ff ff           CALL 0x00437690
004444fc  8b c8                    MOV ECX,EAX
004444fe  83 c4 10                 ADD ESP,0x10
00444501  3b f9                    CMP EDI,ECX
00444503  74 14                    JZ 0x00444519
00444505  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00444509  52                       PUSH EDX
0044450a  8b c7                    MOV EAX,EDI
0044450c  ba 0f 00 00 00           MOV EDX,0xf
00444511  e8 5a 09 fd ff           CALL 0x00414e70
00444516  83 c4 04                 ADD ESP,0x4
00444519  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0044451d  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
00444524  8b 5c 24 6c              MOV EBX,dword ptr [ESP + 0x6c]
00444528  41                       INC ECX
00444529  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0044452d  47                       INC EDI
0044452e  ff 44 24 18              INC dword ptr [ESP + 0x18]
00444532  8b 94 24 84 00 00 00     MOV EDX,dword ptr [ESP + 0x84]
00444539  83 c6 18                 ADD ESI,0x18
0044453c  39 54 24 18              CMP dword ptr [ESP + 0x18],EDX
00444540  7c 9e                    JL 0x004444e0
00444542  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00444546  8b c5                    MOV EAX,EBP
00444548  e8 b3 a6 fc ff           CALL 0x0040ec00
0044454d  8b f0                    MOV ESI,EAX
0044454f  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00444553  56                       PUSH ESI
00444554  50                       PUSH EAX
00444555  53                       PUSH EBX
00444556  6a 1e                    PUSH 0x1e
00444558  8b c7                    MOV EAX,EDI
0044455a  e8 71 08 fd ff           CALL 0x00414dd0
0044455f  8b 8c 24 84 00 00 00     MOV ECX,dword ptr [ESP + 0x84]
00444566  57                       PUSH EDI
00444567  8b c6                    MOV EAX,ESI
00444569  ba 46 00 00 00           MOV EDX,0x46
0044456e  e8 fd 08 fd ff           CALL 0x00414e70
00444573  8b d5                    MOV EDX,EBP
00444575  e8 a6 a6 fc ff           CALL 0x0040ec20
0044457a  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0044457e  8b cb                    MOV ECX,EBX
00444580  8b c5                    MOV EAX,EBP
00444582  e8 09 a7 fc ff           CALL 0x0040ec90
00444587  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
0044458b  51                       PUSH ECX
0044458c  e8 2f 2f fd ff           CALL 0x004174c0
00444591  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00444595  8b 8c 24 8c 00 00 00     MOV ECX,dword ptr [ESP + 0x8c]
0044459c  57                       PUSH EDI
0044459d  ba 40 00 00 00           MOV EDX,0x40
004445a2  e8 c9 08 fd ff           CALL 0x00414e70
004445a7  83 c4 1c                 ADD ESP,0x1c
004445aa  8b c5                    MOV EAX,EBP
004445ac  c6 44 24 71 01           MOV byte ptr [ESP + 0x71],0x1
004445b1  e8 4a a5 fc ff           CALL 0x0040eb00
004445b6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004445ba  e8 01 90 fc ff           CALL 0x0040d5c0
004445bf  89 44 24 6c              MOV dword ptr [ESP + 0x6c],EAX
004445c3  8b c5                    MOV EAX,EBP
004445c5  e8 36 a5 fc ff           CALL 0x0040eb00
004445ca  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004445ce  8b 02                    MOV EAX,dword ptr [EDX]
004445d0  33 db                    XOR EBX,EBX
004445d2  3b c3                    CMP EAX,EBX
004445d4  7e 5d                    JLE 0x00444633
004445d6  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
004445da  8d 9b 00 00 00 00        LEA EBX,[EBX]
004445e0  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004445e4  85 c0                    TEST EAX,EAX
004445e6  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004445ea  74 1a                    JZ 0x00444606
004445ec  8b 54 24 74              MOV EDX,dword ptr [ESP + 0x74]
004445f0  8d 0c 03                 LEA ECX,[EBX + EAX*0x1]
004445f3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004445f7  51                       PUSH ECX
004445f8  53                       PUSH EBX
004445f9  52                       PUSH EDX
004445fa  6a 1c                    PUSH 0x1c
004445fc  e8 cf 07 fd ff           CALL 0x00414dd0
00444601  83 c4 10                 ADD ESP,0x10
00444604  eb 1d                    JMP 0x00444623
00444606  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044460a  c6 44 24 70 01           MOV byte ptr [ESP + 0x70],0x1
0044460f  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00444612  8d 34 03                 LEA ESI,[EBX + EAX*0x1]
00444615  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00444619  8b 04 02                 MOV EAX,dword ptr [EDX + EAX*0x1]
0044461c  8b fd                    MOV EDI,EBP
0044461e  e8 9d 17 fd ff           CALL 0x00415dc0
00444623  83 44 24 20 14           ADD dword ptr [ESP + 0x20],0x14
00444628  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044462c  8b 01                    MOV EAX,dword ptr [ECX]
0044462e  43                       INC EBX
0044462f  3b d8                    CMP EBX,EAX
00444631  7c ad                    JL 0x004445e0
00444633  8b 94 24 a0 00 00 00     MOV EDX,dword ptr [ESP + 0xa0]
0044463a  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0044463e  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00444642  8b 03                    MOV EAX,dword ptr [EBX]
00444644  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00444648  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044464c  6a fa                    PUSH -0x6
0044464e  52                       PUSH EDX
0044464f  6a 18                    PUSH 0x18
00444651  8b d6                    MOV EDX,ESI
00444653  e8 68 51 fd ff           CALL 0x004197c0
00444658  8b c7                    MOV EAX,EDI
0044465a  e8 61 8f fc ff           CALL 0x0040d5c0
0044465f  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
00444663  40                       INC EAX
00444664  50                       PUSH EAX
00444665  6a 00                    PUSH 0x0
00444667  50                       PUSH EAX
00444668  6a 19                    PUSH 0x19
0044466a  8b c7                    MOV EAX,EDI
0044466c  e8 5f 07 fd ff           CALL 0x00414dd0
00444671  8b 03                    MOV EAX,dword ptr [EBX]
00444673  8b fe                    MOV EDI,ESI
00444675  8b 74 24 50              MOV ESI,dword ptr [ESP + 0x50]
00444679  50                       PUSH EAX
0044467a  8b dd                    MOV EBX,EBP
0044467c  e8 af 15 fd ff           CALL 0x00415c30
00444681  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00444685  8b 8c 24 88 00 00 00     MOV ECX,dword ptr [ESP + 0x88]
0044468c  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
00444690  56                       PUSH ESI
00444691  41                       INC ECX
00444692  ba 02 00 00 00           MOV EDX,0x2
00444697  e8 d4 07 fd ff           CALL 0x00414e70
0044469c  8b 44 24 70              MOV EAX,dword ptr [ESP + 0x70]
004446a0  8b 8c 24 8c 00 00 00     MOV ECX,dword ptr [ESP + 0x8c]
004446a7  56                       PUSH ESI
004446a8  ba 71 00 00 00           MOV EDX,0x71
004446ad  e8 be 07 fd ff           CALL 0x00414e70
004446b2  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
004446b6  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
004446ba  56                       PUSH ESI
004446bb  ba 02 00 00 00           MOV EDX,0x2
004446c0  e8 ab 07 fd ff           CALL 0x00414e70
004446c5  8b 8c 24 84 00 00 00     MOV ECX,dword ptr [ESP + 0x84]
004446cc  51                       PUSH ECX
004446cd  8b ce                    MOV ECX,ESI
004446cf  e8 ac 8f fc ff           CALL 0x0040d680
004446d4  8d 94 24 a0 00 00 00     LEA EDX,[ESP + 0xa0]
004446db  52                       PUSH EDX
004446dc  8b c5                    MOV EAX,EBP
004446de  e8 bd e0 fe ff           CALL 0x004327a0
004446e3  8b 84 24 98 00 00 00     MOV EAX,dword ptr [ESP + 0x98]
004446ea  56                       PUSH ESI
004446eb  b9 01 00 00 00           MOV ECX,0x1
004446f0  ba 07 00 00 00           MOV EDX,0x7
004446f5  e8 76 07 fd ff           CALL 0x00414e70
004446fa  8b 44 24 78              MOV EAX,dword ptr [ESP + 0x78]
004446fe  83 c4 38                 ADD ESP,0x38
00444701  85 c0                    TEST EAX,EAX
00444703  74 18                    JZ 0x0044471d
00444705  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
00444709  8b 4c 24 74              MOV ECX,dword ptr [ESP + 0x74]
0044470d  56                       PUSH ESI
0044470e  ba 43 00 00 00           MOV EDX,0x43
00444713  e8 58 07 fd ff           CALL 0x00414e70
00444718  83 c4 04                 ADD ESP,0x4
0044471b  eb 23                    JMP 0x00444740
0044471d  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00444721  50                       PUSH EAX
00444722  e8 99 2d fd ff           CALL 0x004174c0
00444727  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
0044472b  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0044472f  83 c4 04                 ADD ESP,0x4
00444732  b8 01 00 00 00           MOV EAX,0x1
00444737  e8 84 09 fd ff           CALL 0x004150c0
0044473c  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00444740  8b 5c 24 68              MOV EBX,dword ptr [ESP + 0x68]
00444744  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00444748  8d 7b 01                 LEA EDI,[EBX + 0x1]
0044474b  56                       PUSH ESI
0044474c  8b cf                    MOV ECX,EDI
0044474e  ba 02 00 00 00           MOV EDX,0x2
00444753  e8 18 07 fd ff           CALL 0x00414e70
00444758  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0044475c  56                       PUSH ESI
0044475d  33 c9                    XOR ECX,ECX
0044475f  ba 01 00 00 00           MOV EDX,0x1
00444764  e8 07 07 fd ff           CALL 0x00414e70
00444769  8b c6                    MOV EAX,ESI
0044476b  e8 50 8e fc ff           CALL 0x0040d5c0
00444770  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
00444774  56                       PUSH ESI
00444775  8b c3                    MOV EAX,EBX
00444777  b9 01 00 00 00           MOV ECX,0x1
0044477c  ba 07 00 00 00           MOV EDX,0x7
00444781  e8 ea 06 fd ff           CALL 0x00414e70
00444786  56                       PUSH ESI
00444787  8b c7                    MOV EAX,EDI
00444789  b9 03 00 00 00           MOV ECX,0x3
0044478e  e8 bd 06 fd ff           CALL 0x00414e50
00444793  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
00444797  8b ce                    MOV ECX,ESI
00444799  e8 42 8d fc ff           CALL 0x0040d4e0
0044479e  8b c6                    MOV EAX,ESI
004447a0  e8 1b 8e fc ff           CALL 0x0040d5c0
004447a5  8b 4c 24 74              MOV ECX,dword ptr [ESP + 0x74]
004447a9  8b d8                    MOV EBX,EAX
004447ab  8d 43 02                 LEA EAX,[EBX + 0x2]
004447ae  56                       PUSH ESI
004447af  ba 71 00 00 00           MOV EDX,0x71
004447b4  e8 b7 06 fd ff           CALL 0x00414e70
004447b9  56                       PUSH ESI
004447ba  8b c7                    MOV EAX,EDI
004447bc  b9 03 00 00 00           MOV ECX,0x3
004447c1  e8 8a 06 fd ff           CALL 0x00414e50
004447c6  8d 8c 24 88 00 00 00     LEA ECX,[ESP + 0x88]
004447cd  51                       PUSH ECX
004447ce  8b c5                    MOV EAX,EBP
004447d0  e8 eb 83 fd ff           CALL 0x0041cbc0
004447d5  8b 54 24 78              MOV EDX,dword ptr [ESP + 0x78]
004447d9  6a 08                    PUSH 0x8
004447db  43                       INC EBX
004447dc  53                       PUSH EBX
004447dd  52                       PUSH EDX
004447de  55                       PUSH EBP
004447df  e8 dc 09 ff ff           CALL 0x004351c0
004447e4  8b 84 24 8c 00 00 00     MOV EAX,dword ptr [ESP + 0x8c]
004447eb  8b 8c 24 10 01 00 00     MOV ECX,dword ptr [ESP + 0x110]
004447f2  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
004447f6  50                       PUSH EAX
004447f7  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
004447fb  53                       PUSH EBX
004447fc  51                       PUSH ECX
004447fd  52                       PUSH EDX
004447fe  50                       PUSH EAX
004447ff  8b 84 24 20 01 00 00     MOV EAX,dword ptr [ESP + 0x120]
00444806  8b 08                    MOV ECX,dword ptr [EAX]
00444808  6a 00                    PUSH 0x0
0044480a  6a 00                    PUSH 0x0
0044480c  51                       PUSH ECX
0044480d  50                       PUSH EAX
0044480e  55                       PUSH EBP
0044480f  e8 fc d6 fd ff           CALL 0x00421f10
00444814  83 c4 54                 ADD ESP,0x54
00444817  56                       PUSH ESI
00444818  8b c7                    MOV EAX,EDI
0044481a  b9 03 00 00 00           MOV ECX,0x3
0044481f  e8 2c 06 fd ff           CALL 0x00414e50
00444824  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
00444828  8b ce                    MOV ECX,ESI
0044482a  e8 b1 8c fc ff           CALL 0x0040d4e0
0044482f  55                       PUSH EBP
00444830  8d 5c 24 78              LEA EBX,[ESP + 0x78]
00444834  e8 97 de fe ff           CALL 0x004326d0
00444839  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044483d  56                       PUSH ESI
0044483e  b9 03 00 00 00           MOV ECX,0x3
00444843  e8 08 06 fd ff           CALL 0x00414e50
00444848  83 c4 0c                 ADD ESP,0xc
0044484b  e9 2f 02 00 00           JMP 0x00444a7f
00444850  8d 54 24 70              LEA EDX,[ESP + 0x70]
00444854  52                       PUSH EDX
00444855  8b c6                    MOV EAX,ESI
00444857  89 7c 24 48              MOV dword ptr [ESP + 0x48],EDI
0044485b  e8 90 b8 fc ff           CALL 0x004100f0
00444860  8b d8                    MOV EBX,EAX
00444862  83 c4 04                 ADD ESP,0x4
00444865  3b df                    CMP EBX,EDI
00444867  0f 84 e7 00 00 00        JZ 0x00444954
0044486d  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
00444870  8b 4d 00                 MOV ECX,dword ptr [EBP]
00444873  e8 b8 b3 fc ff           CALL 0x0040fc30
00444878  8b f0                    MOV ESI,EAX
0044487a  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0044487d  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00444881  40                       INC EAX
00444882  89 45 44                 MOV dword ptr [EBP + 0x44],EAX
00444885  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
00444888  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0044488c  33 ff                    XOR EDI,EDI
0044488e  8b c5                    MOV EAX,EBP
00444890  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
00444894  e8 97 84 fe ff           CALL 0x0042cd30
00444899  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0044489c  8b 53 18                 MOV EDX,dword ptr [EBX + 0x18]
0044489f  51                       PUSH ECX
004448a0  57                       PUSH EDI
004448a1  52                       PUSH EDX
004448a2  56                       PUSH ESI
004448a3  8b c5                    MOV EAX,EBP
004448a5  e8 86 19 fd ff           CALL 0x00416230
004448aa  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
004448ad  83 c4 10                 ADD ESP,0x10
004448b0  85 c0                    TEST EAX,EAX
004448b2  74 36                    JZ 0x004448ea
004448b4  85 ff                    TEST EDI,EDI
004448b6  74 08                    JZ 0x004448c0
004448b8  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004448bb  3b 4f 04                 CMP ECX,dword ptr [EDI + 0x4]
004448be  7d 02                    JGE 0x004448c2
004448c0  8b f8                    MOV EDI,EAX
004448c2  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
004448c5  85 c0                    TEST EAX,EAX
004448c7  75 eb                    JNZ 0x004448b4
004448c9  85 ff                    TEST EDI,EDI
004448cb  74 1d                    JZ 0x004448ea
004448cd  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
004448d0  3b 53 0c                 CMP EDX,dword ptr [EBX + 0xc]
004448d3  7d 15                    JGE 0x004448ea
004448d5  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
004448d8  57                       PUSH EDI
004448d9  55                       PUSH EBP
004448da  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
004448de  e8 7d c0 fe ff           CALL 0x00430960
004448e3  83 c4 08                 ADD ESP,0x8
004448e6  8b f8                    MOV EDI,EAX
004448e8  eb 04                    JMP 0x004448ee
004448ea  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
004448ee  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
004448f2  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004448f6  56                       PUSH ESI
004448f7  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004448fb  51                       PUSH ECX
004448fc  52                       PUSH EDX
004448fd  6a 26                    PUSH 0x26
004448ff  8b c6                    MOV EAX,ESI
00444901  e8 ca 04 fd ff           CALL 0x00414dd0
00444906  83 c4 10                 ADD ESP,0x10
00444909  85 ff                    TEST EDI,EDI
0044490b  74 13                    JZ 0x00444920
0044490d  56                       PUSH ESI
0044490e  b9 f0 ff ff ff           MOV ECX,0xfffffff0
00444913  8b d7                    MOV EDX,EDI
00444915  83 c8 ff                 OR EAX,0xffffffff
00444918  e8 f3 07 fd ff           CALL 0x00415110
0044491d  83 c4 04                 ADD ESP,0x4
00444920  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
00444927  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0044492b  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0044492e  56                       PUSH ESI
0044492f  8b cf                    MOV ECX,EDI
00444931  ba 1f 00 00 00           MOV EDX,0x1f
00444936  e8 35 05 fd ff           CALL 0x00414e70
0044493b  56                       PUSH ESI
0044493c  8b c7                    MOV EAX,EDI
0044493e  b9 2b 00 00 00           MOV ECX,0x2b
00444943  e8 08 05 fd ff           CALL 0x00414e50
00444948  8b b4 24 e8 00 00 00     MOV ESI,dword ptr [ESP + 0xe8]
0044494f  e9 de 00 00 00           JMP 0x00444a32
00444954  8b c6                    MOV EAX,ESI
00444956  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0044495a  e8 31 b7 fc ff           CALL 0x00410090
0044495f  8a d8                    MOV BL,AL
00444961  84 db                    TEST BL,BL
00444963  88 5c 24 2f              MOV byte ptr [ESP + 0x2f],BL
00444967  74 40                    JZ 0x004449a9
00444969  8b 0e                    MOV ECX,dword ptr [ESI]
0044496b  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0044496e  8b 02                    MOV EAX,dword ptr [EDX]
00444970  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00444973  57                       PUSH EDI
00444974  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00444978  51                       PUSH ECX
00444979  57                       PUSH EDI
0044497a  e8 d1 0f fd ff           CALL 0x00415950
0044497f  83 c4 0c                 ADD ESP,0xc
00444982  85 c0                    TEST EAX,EAX
00444984  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00444988  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0044498c  74 1b                    JZ 0x004449a9
0044498e  8a 4f 1e                 MOV CL,byte ptr [EDI + 0x1e]
00444991  84 c9                    TEST CL,CL
00444993  75 14                    JNZ 0x004449a9
00444995  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00444998  80 fb 01                 CMP BL,0x1
0044499b  0f 95 c2                 SETNZ DL
0044499e  88 51 0c                 MOV byte ptr [ECX + 0xc],DL
004449a1  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004449a4  8b 02                    MOV EAX,dword ptr [EDX]
004449a6  c6 00 98                 MOV byte ptr [EAX],0x98
004449a9  55                       PUSH EBP
004449aa  8d 5c 24 74              LEA EBX,[ESP + 0x74]
004449ae  e8 1d dd fe ff           CALL 0x004326d0
004449b3  66 0f b6 4c 24 33        MOVZX CX,byte ptr [ESP + 0x33]
004449b9  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
004449bd  8d 54 24 20              LEA EDX,[ESP + 0x20]
004449c1  51                       PUSH ECX
004449c2  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
004449c6  52                       PUSH EDX
004449c7  50                       PUSH EAX
004449c8  51                       PUSH ECX
004449c9  55                       PUSH EBP
004449ca  e8 21 c1 ff ff           CALL 0x00440af0
004449cf  8b d8                    MOV EBX,EAX
004449d1  83 c4 18                 ADD ESP,0x18
004449d4  85 db                    TEST EBX,EBX
004449d6  75 12                    JNZ 0x004449ea
004449d8  8b 5c 24 44              MOV EBX,dword ptr [ESP + 0x44]
004449dc  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
004449e0  e8 9b 9b fc ff           CALL 0x0040e580
004449e5  e9 02 01 00 00           JMP 0x00444aec
004449ea  8d 54 24 70              LEA EDX,[ESP + 0x70]
004449ee  52                       PUSH EDX
004449ef  8b c5                    MOV EAX,EBP
004449f1  e8 aa dd fe ff           CALL 0x004327a0
004449f6  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004449fa  83 c4 04                 ADD ESP,0x4
004449fd  85 c0                    TEST EAX,EAX
004449ff  75 1f                    JNZ 0x00444a20
00444a01  8a 44 24 2f              MOV AL,byte ptr [ESP + 0x2f]
00444a05  84 c0                    TEST AL,AL
00444a07  74 17                    JZ 0x00444a20
00444a09  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00444a0d  50                       PUSH EAX
00444a0e  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00444a11  33 c9                    XOR ECX,ECX
00444a13  ba 01 00 00 00           MOV EDX,0x1
00444a18  e8 53 04 fd ff           CALL 0x00414e70
00444a1d  83 c4 04                 ADD ESP,0x4
00444a20  53                       PUSH EBX
00444a21  e8 9a 2a fd ff           CALL 0x004174c0
00444a26  8d 4c 24 74              LEA ECX,[ESP + 0x74]
00444a2a  51                       PUSH ECX
00444a2b  8b c5                    MOV EAX,EBP
00444a2d  e8 8e 81 fd ff           CALL 0x0041cbc0
00444a32  8b 7c 24 54              MOV EDI,dword ptr [ESP + 0x54]
00444a36  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
00444a3a  83 c4 08                 ADD ESP,0x8
00444a3d  6a 08                    PUSH 0x8
00444a3f  57                       PUSH EDI
00444a40  52                       PUSH EDX
00444a41  55                       PUSH EBP
00444a42  c7 44 24 34 00 00 00 00  MOV dword ptr [ESP + 0x34],0x0
00444a4a  e8 71 07 ff ff           CALL 0x004351c0
00444a4f  8b 84 24 f4 00 00 00     MOV EAX,dword ptr [ESP + 0xf4]
00444a56  8b 0e                    MOV ECX,dword ptr [ESI]
00444a58  57                       PUSH EDI
00444a59  57                       PUSH EDI
00444a5a  50                       PUSH EAX
00444a5b  6a ff                    PUSH -0x1
00444a5d  6a 00                    PUSH 0x0
00444a5f  6a 00                    PUSH 0x0
00444a61  6a 00                    PUSH 0x0
00444a63  51                       PUSH ECX
00444a64  56                       PUSH ESI
00444a65  55                       PUSH EBP
00444a66  e8 a5 d4 fd ff           CALL 0x00421f10
00444a6b  8b 5c 24 7c              MOV EBX,dword ptr [ESP + 0x7c]
00444a6f  8b 7c 24 60              MOV EDI,dword ptr [ESP + 0x60]
00444a73  83 c4 38                 ADD ESP,0x38
00444a76  e8 05 9b fc ff           CALL 0x0040e580
00444a7b  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00444a7f  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
00444a83  8b ce                    MOV ECX,ESI
00444a85  e8 56 8a fc ff           CALL 0x0040d4e0
00444a8a  8b b4 24 e0 00 00 00     MOV ESI,dword ptr [ESP + 0xe0]
00444a91  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00444a95  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00444a99  85 c0                    TEST EAX,EAX
00444a9b  74 1a                    JZ 0x00444ab7
00444a9d  8b 94 24 e4 00 00 00     MOV EDX,dword ptr [ESP + 0xe4]
00444aa4  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00444aa8  8b 08                    MOV ECX,dword ptr [EAX]
00444aaa  52                       PUSH EDX
00444aab  51                       PUSH ECX
00444aac  53                       PUSH EBX
00444aad  56                       PUSH ESI
00444aae  55                       PUSH EBP
00444aaf  e8 dc 77 fd ff           CALL 0x0041c290
00444ab4  83 c4 14                 ADD ESP,0x14
00444ab7  8b 94 24 9c 00 00 00     MOV EDX,dword ptr [ESP + 0x9c]
00444abe  8b cb                    MOV ECX,EBX
00444ac0  e8 1b 8a fc ff           CALL 0x0040d4e0
00444ac5  8b 94 24 e4 00 00 00     MOV EDX,dword ptr [ESP + 0xe4]
00444acc  80 3a 05                 CMP byte ptr [EDX],0x5
00444acf  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
00444ad7  75 13                    JNZ 0x00444aec
00444ad9  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00444add  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00444ae1  50                       PUSH EAX
00444ae2  51                       PUSH ECX
00444ae3  55                       PUSH EBP
00444ae4  e8 87 ab fe ff           CALL 0x0042f670
00444ae9  83 c4 0c                 ADD ESP,0xc
00444aec  8b 94 24 80 00 00 00     MOV EDX,dword ptr [ESP + 0x80]
00444af3  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00444af7  52                       PUSH EDX
00444af8  56                       PUSH ESI
00444af9  e8 32 36 fc ff           CALL 0x00408130
00444afe  8b 84 24 98 00 00 00     MOV EAX,dword ptr [ESP + 0x98]
00444b05  50                       PUSH EAX
00444b06  56                       PUSH ESI
00444b07  e8 24 36 fc ff           CALL 0x00408130
00444b0c  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00444b10  83 c4 10                 ADD ESP,0x10
00444b13  5f                       POP EDI
00444b14  5b                       POP EBX
00444b15  5e                       POP ESI
00444b16  5d                       POP EBP
00444b17  81 c4 c8 00 00 00        ADD ESP,0xc8
00444b1d  c3                       RET
00444b1e  5e                       POP ESI
00444b1f  b8 01 00 00 00           MOV EAX,0x1
00444b24  5d                       POP EBP
00444b25  81 c4 c8 00 00 00        ADD ESP,0xc8
00444b2b  c3                       RET
