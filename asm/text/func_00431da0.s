; FUN_00431da0 @ 0x00431da0, 2176 bytes
00431da0  83 ec 6c                 SUB ESP,0x6c
00431da3  55                       PUSH EBP
00431da4  8b 6c 24 74              MOV EBP,dword ptr [ESP + 0x74]
00431da8  56                       PUSH ESI
00431da9  8b 33                    MOV ESI,dword ptr [EBX]
00431dab  33 c0                    XOR EAX,EAX
00431dad  57                       PUSH EDI
00431dae  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
00431db1  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00431db5  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00431db9  8b c7                    MOV EAX,EDI
00431dbb  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
00431dbf  e8 cc 30 fe ff           CALL 0x00414e90
00431dc4  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00431dc8  8b c7                    MOV EAX,EDI
00431dca  e8 c1 30 fe ff           CALL 0x00414e90
00431dcf  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
00431dd2  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00431dd6  0f b6 45 04              MOVZX EAX,byte ptr [EBP + 0x4]
00431dda  83 f8 71                 CMP EAX,0x71
00431ddd  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00431de1  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00431de4  8b 11                    MOV EDX,dword ptr [ECX]
00431de6  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00431dea  89 4c 24 7c              MOV dword ptr [ESP + 0x7c],ECX
00431dee  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00431df2  0f 84 dc 00 00 00        JZ 0x00431ed4
00431df8  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00431dfb  84 c0                    TEST AL,AL
00431dfd  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
00431e05  0f 85 c9 00 00 00        JNZ 0x00431ed4
00431e0b  8d 04 92                 LEA EAX,[EDX + EDX*0x4]
00431e0e  c1 e0 02                 SHL EAX,0x2
00431e11  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00431e15  eb 09                    JMP 0x00431e20
00431e17  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
00431e1b  eb 03                    JMP 0x00431e20
00431e1d  8d 49 00                 ; alignment pad
00431e20  8b 45 00                 MOV EAX,dword ptr [EBP]
00431e23  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00431e27  3b 30                    CMP ESI,dword ptr [EAX]
00431e29  0f 8f a1 00 00 00        JG 0x00431ed0
00431e2f  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
00431e33  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00431e36  33 c0                    XOR EAX,EAX
00431e38  85 f6                    TEST ESI,ESI
00431e3a  7e 15                    JLE 0x00431e51
00431e3c  83 c1 0e                 ADD ECX,0xe
00431e3f  90                       NOP
00431e40  0f b7 31                 MOVZX ESI,word ptr [ECX]
00431e43  3b 74 24 10              CMP ESI,dword ptr [ESP + 0x10]
00431e47  74 08                    JZ 0x00431e51
00431e49  40                       INC EAX
00431e4a  83 c1 14                 ADD ECX,0x14
00431e4d  3b c2                    CMP EAX,EDX
00431e4f  7c ef                    JL 0x00431e40
00431e51  3b c2                    CMP EAX,EDX
00431e53  75 55                    JNZ 0x00431eaa
00431e55  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00431e59  68 81 00 00 00           PUSH 0x81
00431e5e  51                       PUSH ECX
00431e5f  33 c9                    XOR ECX,ECX
00431e61  e8 9a 81 fe ff           CALL 0x0041a000
00431e66  83 c4 08                 ADD ESP,0x8
00431e69  85 c0                    TEST EAX,EAX
00431e6b  74 57                    JZ 0x00431ec4
00431e6d  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00431e71  80 48 03 04              OR byte ptr [EAX + 0x3],0x4
00431e75  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
00431e79  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00431e7c  8b f0                    MOV ESI,EAX
00431e7e  8b c3                    MOV EAX,EBX
00431e80  e8 db 86 fe ff           CALL 0x0041a560
00431e85  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00431e88  66 8b 54 24 10           MOV DX,word ptr [ESP + 0x10]
00431e8d  89 44 24 7c              MOV dword ptr [ESP + 0x7c],EAX
00431e91  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00431e95  66 89 54 01 0e           MOV word ptr [ECX + EAX*0x1 + 0xe],DX
00431e9a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00431e9e  42                       INC EDX
00431e9f  83 c0 14                 ADD EAX,0x14
00431ea2  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00431ea6  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00431eaa  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00431eae  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00431eb2  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00431eb5  41                       INC ECX
00431eb6  84 c0                    TEST AL,AL
00431eb8  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00431ebc  0f 84 55 ff ff ff        JZ 0x00431e17
00431ec2  eb 10                    JMP 0x00431ed4
00431ec4  5f                       POP EDI
00431ec5  5e                       POP ESI
00431ec6  b8 07 00 00 00           MOV EAX,0x7
00431ecb  5d                       POP EBP
00431ecc  83 c4 6c                 ADD ESP,0x6c
00431ecf  c3                       RET
00431ed0  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00431ed4  8d 0c 95 00 00 00 00     LEA ECX,[EDX*0x4 + 0x0]
00431edb  e8 50 0a fe ff           CALL 0x00412930
00431ee0  33 c9                    XOR ECX,ECX
00431ee2  3b c1                    CMP EAX,ECX
00431ee4  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00431ee8  0f 84 de 00 00 00        JZ 0x00431fcc
00431eee  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00431ef2  85 f6                    TEST ESI,ESI
00431ef4  8b 54 24 7c              MOV EDX,dword ptr [ESP + 0x7c]
00431ef8  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
00431efb  7e 16                    JLE 0x00431f13
00431efd  83 c2 0e                 ADD EDX,0xe
00431f00  0f b7 32                 MOVZX ESI,word ptr [EDX]
00431f03  4e                       DEC ESI
00431f04  89 34 88                 MOV dword ptr [EAX + ECX*0x4],ESI
00431f07  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00431f0b  41                       INC ECX
00431f0c  83 c2 14                 ADD EDX,0x14
00431f0f  3b ce                    CMP ECX,ESI
00431f11  7c ed                    JL 0x00431f00
00431f13  8d 4c b6 10              LEA ECX,[ESI + ESI*0x4 + 0x10]
00431f17  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00431f1b  e8 10 0a fe ff           CALL 0x00412930
00431f20  85 c0                    TEST EAX,EAX
00431f22  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00431f26  0f 84 a4 00 00 00        JZ 0x00431fd0
00431f2c  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00431f30  8d 54 88 0c              LEA EDX,[EAX + ECX*0x4 + 0xc]
00431f34  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00431f37  66 89 48 06              MOV word ptr [EAX + 0x6],CX
00431f3b  8b d6                    MOV EDX,ESI
00431f3d  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
00431f40  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
00431f43  8a 52 49                 MOV DL,byte ptr [EDX + 0x49]
00431f46  33 f6                    XOR ESI,ESI
00431f48  85 c9                    TEST ECX,ECX
00431f4a  88 50 04                 MOV byte ptr [EAX + 0x4],DL
00431f4d  0f 8e 7d 00 00 00        JLE 0x00431fd0
00431f53  33 c9                    XOR ECX,ECX
00431f55  83 c0 0c                 ADD EAX,0xc
00431f58  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
00431f5c  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00431f60  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
00431f64  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00431f67  8b 04 11                 MOV EAX,dword ptr [ECX + EDX*0x1]
00431f6a  f6 40 03 01              TEST byte ptr [EAX + 0x3],0x1
00431f6e  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00431f72  74 05                    JZ 0x00431f79
00431f74  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
00431f77  eb 21                    JMP 0x00431f9a
00431f79  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00431f7d  8b 0c b0                 MOV ECX,dword ptr [EAX + ESI*0x4]
00431f80  51                       PUSH ECX
00431f81  55                       PUSH EBP
00431f82  53                       PUSH EBX
00431f83  e8 c8 fd ff ff           CALL 0x00431d50
00431f88  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00431f8c  83 c4 0c                 ADD ESP,0xc
00431f8f  80 49 03 01              OR byte ptr [ECX + 0x3],0x1
00431f93  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
00431f96  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00431f9a  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00431f9e  89 02                    MOV dword ptr [EDX],EAX
00431fa0  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
00431fa4  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00431fa7  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00431fab  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00431fae  8a 54 0a 0c              MOV DL,byte ptr [EDX + ECX*0x1 + 0xc]
00431fb2  88 14 06                 MOV byte ptr [ESI + EAX*0x1],DL
00431fb5  83 44 24 34 04           ADD dword ptr [ESP + 0x34],0x4
00431fba  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00431fbe  46                       INC ESI
00431fbf  83 c1 14                 ADD ECX,0x14
00431fc2  3b f0                    CMP ESI,EAX
00431fc4  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
00431fc8  7c 96                    JL 0x00431f60
00431fca  eb 04                    JMP 0x00431fd0
00431fcc  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
00431fd0  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
00431fd4  6a 00                    PUSH 0x0
00431fd6  50                       PUSH EAX
00431fd7  89 45 18                 MOV dword ptr [EBP + 0x18],EAX
00431fda  8b 03                    MOV EAX,dword ptr [EBX]
00431fdc  50                       PUSH EAX
00431fdd  e8 6e 39 fe ff           CALL 0x00415950
00431fe2  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00431fe6  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
00431fe9  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00431fed  83 c4 0c                 ADD ESP,0xc
00431ff0  83 f8 71                 CMP EAX,0x71
00431ff3  75 0d                    JNZ 0x00432002
00431ff5  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
00431ffd  e9 a2 00 00 00           JMP 0x004320a4
00432002  8b 4d 00                 MOV ECX,dword ptr [EBP]
00432005  8b 01                    MOV EAX,dword ptr [ECX]
00432007  8d 70 01                 LEA ESI,[EAX + 0x1]
0043200a  8b cb                    MOV ECX,EBX
0043200c  89 44 24 7c              MOV dword ptr [ESP + 0x7c],EAX
00432010  e8 4b cc fd ff           CALL 0x0040ec60
00432015  57                       PUSH EDI
00432016  33 c9                    XOR ECX,ECX
00432018  ba 07 00 00 00           MOV EDX,0x7
0043201d  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00432021  e8 4a 2e fe ff           CALL 0x00414e70
00432026  8b b4 24 80 00 00 00     MOV ESI,dword ptr [ESP + 0x80]
0043202d  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00432031  83 c4 04                 ADD ESP,0x4
00432034  8d 44 b6 10              LEA EAX,[ESI + ESI*0x4 + 0x10]
00432038  e8 33 5b fe ff           CALL 0x00417b70
0043203d  85 c0                    TEST EAX,EAX
0043203f  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00432043  74 5b                    JZ 0x004320a0
00432045  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00432049  8d 54 b0 0c              LEA EDX,[EAX + ESI*0x4 + 0xc]
0043204d  66 89 70 06              MOV word ptr [EAX + 0x6],SI
00432051  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00432054  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00432057  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
0043205a  8a 51 49                 MOV DL,byte ptr [ECX + 0x49]
0043205d  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
00432061  33 f6                    XOR ESI,ESI
00432063  85 c9                    TEST ECX,ECX
00432065  88 50 04                 MOV byte ptr [EAX + 0x4],DL
00432068  7e 36                    JLE 0x004320a0
0043206a  83 c0 0c                 ADD EAX,0xc
0043206d  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00432071  56                       PUSH ESI
00432072  55                       PUSH EBP
00432073  53                       PUSH EBX
00432074  e8 d7 fc ff ff           CALL 0x00431d50
00432079  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0043207d  89 01                    MOV dword ptr [ECX],EAX
0043207f  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00432083  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00432086  8b 84 24 88 00 00 00     MOV EAX,dword ptr [ESP + 0x88]
0043208d  83 c4 0c                 ADD ESP,0xc
00432090  c6 04 16 00              MOV byte ptr [ESI + EDX*0x1],0x0
00432094  46                       INC ESI
00432095  83 c1 04                 ADD ECX,0x4
00432098  3b f0                    CMP ESI,EAX
0043209a  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0043209e  7c d1                    JL 0x00432071
004320a0  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004320a4  33 c0                    XOR EAX,EAX
004320a6  68 1c 79 4b 00           PUSH 0x4b791c
004320ab  89 45 1c                 MOV dword ptr [EBP + 0x1c],EAX
004320ae  89 46 24                 MOV dword ptr [ESI + 0x24],EAX
004320b1  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004320b4  55                       PUSH EBP
004320b5  53                       PUSH EBX
004320b6  e8 35 2a ff ff           CALL 0x00424af0
004320bb  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004320be  83 c4 0c                 ADD ESP,0xc
004320c1  85 c0                    TEST EAX,EAX
004320c3  75 12                    JNZ 0x004320d7
004320c5  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004320c8  68 1c 79 4b 00           PUSH 0x4b791c
004320cd  56                       PUSH ESI
004320ce  53                       PUSH EBX
004320cf  e8 1c 2a ff ff           CALL 0x00424af0
004320d4  83 c4 0c                 ADD ESP,0xc
004320d7  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004320db  50                       PUSH EAX
004320dc  55                       PUSH EBP
004320dd  8b c3                    MOV EAX,EBX
004320df  e8 6c a6 fe ff           CALL 0x0041c750
004320e4  8b 4d 30                 MOV ECX,dword ptr [EBP + 0x30]
004320e7  33 c0                    XOR EAX,EAX
004320e9  83 c4 08                 ADD ESP,0x8
004320ec  3b c8                    CMP ECX,EAX
004320ee  74 49                    JZ 0x00432139
004320f0  83 7c 24 18 71           CMP dword ptr [ESP + 0x18],0x71
004320f5  75 42                    JNZ 0x00432139
004320f7  8b 73 48                 MOV ESI,dword ptr [EBX + 0x48]
004320fa  46                       INC ESI
004320fb  8d 46 01                 LEA EAX,[ESI + 0x1]
004320fe  89 43 48                 MOV dword ptr [EBX + 0x48],EAX
00432101  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00432105  8b 45 34                 MOV EAX,dword ptr [EBP + 0x34]
00432108  85 c0                    TEST EAX,EAX
0043210a  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
0043210e  8d 48 01                 LEA ECX,[EAX + 0x1]
00432111  75 03                    JNZ 0x00432116
00432113  8b 4d 30                 MOV ECX,dword ptr [EBP + 0x30]
00432116  57                       PUSH EDI
00432117  8b c6                    MOV EAX,ESI
00432119  ba 0e 00 00 00           MOV EDX,0xe
0043211e  e8 4d 2d fe ff           CALL 0x00414e70
00432123  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00432127  57                       PUSH EDI
00432128  8b ce                    MOV ECX,ESI
0043212a  ba 0e 00 00 00           MOV EDX,0xe
0043212f  e8 3c 2d fe ff           CALL 0x00414e70
00432134  83 c4 08                 ADD ESP,0x8
00432137  eb 08                    JMP 0x00432141
00432139  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043213d  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00432141  8b 4d 28                 MOV ECX,dword ptr [EBP + 0x28]
00432144  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00432148  51                       PUSH ECX
00432149  56                       PUSH ESI
0043214a  e8 81 37 fe ff           CALL 0x004158d0
0043214f  8b 55 2c                 MOV EDX,dword ptr [EBP + 0x2c]
00432152  52                       PUSH EDX
00432153  56                       PUSH ESI
00432154  c7 45 28 00 00 00 00     MOV dword ptr [EBP + 0x28],0x0
0043215b  e8 70 37 fe ff           CALL 0x004158d0
00432160  c7 45 2c 00 00 00 00     MOV dword ptr [EBP + 0x2c],0x0
00432167  8b 73 48                 MOV ESI,dword ptr [EBX + 0x48]
0043216a  46                       INC ESI
0043216b  8d 46 01                 LEA EAX,[ESI + 0x1]
0043216e  89 84 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],EAX
00432175  83 c0 02                 ADD EAX,0x2
00432178  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0043217c  83 c0 02                 ADD EAX,0x2
0043217f  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00432183  89 43 48                 MOV dword ptr [EBX + 0x48],EAX
00432186  6a 0a                    PUSH 0xa
00432188  8b d6                    MOV EDX,ESI
0043218a  8d 44 24 7c              LEA EAX,[ESP + 0x7c]
0043218e  e8 2d db fd ff           CALL 0x0040fcc0
00432193  8b 94 24 90 00 00 00     MOV EDX,dword ptr [ESP + 0x90]
0043219a  6a 0a                    PUSH 0xa
0043219c  42                       INC EDX
0043219d  8d 44 24 70              LEA EAX,[ESP + 0x70]
004321a1  e8 1a db fd ff           CALL 0x0040fcc0
004321a6  57                       PUSH EDI
004321a7  b8 01 00 00 00           MOV EAX,0x1
004321ac  e8 7f 2c fe ff           CALL 0x00414e30
004321b1  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
004321b5  8b c7                    MOV EAX,EDI
004321b7  e8 04 b4 fd ff           CALL 0x0040d5c0
004321bc  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
004321c0  8d 94 24 84 00 00 00     LEA EDX,[ESP + 0x84]
004321c7  89 44 24 6c              MOV dword ptr [ESP + 0x6c],EAX
004321cb  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004321cf  52                       PUSH EDX
004321d0  50                       PUSH EAX
004321d1  53                       PUSH EBX
004321d2  89 48 30                 MOV dword ptr [EAX + 0x30],ECX
004321d5  e8 86 1b 01 00           CALL 0x00443d60
004321da  8b 84 24 a4 00 00 00     MOV EAX,dword ptr [ESP + 0xa4]
004321e1  57                       PUSH EDI
004321e2  b9 01 00 00 00           MOV ECX,0x1
004321e7  ba 07 00 00 00           MOV EDX,0x7
004321ec  e8 7f 2c fe ff           CALL 0x00414e70
004321f1  57                       PUSH EDI
004321f2  8b c6                    MOV EAX,ESI
004321f4  b9 04 00 00 00           MOV ECX,0x4
004321f9  e8 52 2c fe ff           CALL 0x00414e50
004321fe  8b c7                    MOV EAX,EDI
00432200  e8 bb b3 fd ff           CALL 0x0040d5c0
00432205  8b 4d 34                 MOV ECX,dword ptr [EBP + 0x34]
00432208  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0043220c  89 84 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EAX
00432213  8b 45 30                 MOV EAX,dword ptr [EBP + 0x30]
00432216  89 44 24 74              MOV dword ptr [ESP + 0x74],EAX
0043221a  8d 84 24 88 00 00 00     LEA EAX,[ESP + 0x88]
00432221  50                       PUSH EAX
00432222  55                       PUSH EBP
00432223  53                       PUSH EBX
00432224  89 4c 24 68              MOV dword ptr [ESP + 0x68],ECX
00432228  89 55 30                 MOV dword ptr [EBP + 0x30],EDX
0043222b  c7 45 34 00 00 00 00     MOV dword ptr [EBP + 0x34],0x0
00432232  e8 29 1b 01 00           CALL 0x00443d60
00432237  8b 8c 24 80 00 00 00     MOV ECX,dword ptr [ESP + 0x80]
0043223e  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
00432242  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00432246  89 4d 30                 MOV dword ptr [EBP + 0x30],ECX
00432249  89 55 34                 MOV dword ptr [EBP + 0x34],EDX
0043224c  57                       PUSH EDI
0043224d  b9 01 00 00 00           MOV ECX,0x1
00432252  ba 07 00 00 00           MOV EDX,0x7
00432257  e8 14 2c fe ff           CALL 0x00414e70
0043225c  8b 84 24 bc 00 00 00     MOV EAX,dword ptr [ESP + 0xbc]
00432263  83 c4 40                 ADD ESP,0x40
00432266  57                       PUSH EDI
00432267  40                       INC EAX
00432268  b9 04 00 00 00           MOV ECX,0x4
0043226d  e8 de 2b fe ff           CALL 0x00414e50
00432272  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00432276  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0043227a  8b 94 24 84 00 00 00     MOV EDX,dword ptr [ESP + 0x84]
00432281  50                       PUSH EAX
00432282  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00432286  6a f0                    PUSH -0x10
00432288  51                       PUSH ECX
00432289  40                       INC EAX
0043228a  50                       PUSH EAX
0043228b  52                       PUSH EDX
0043228c  8d 84 24 80 00 00 00     LEA EAX,[ESP + 0x80]
00432293  50                       PUSH EAX
00432294  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00432298  55                       PUSH EBP
00432299  53                       PUSH EBX
0043229a  e8 11 a6 fe ff           CALL 0x0041c8b0
0043229f  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
004322a3  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004322a7  83 c4 24                 ADD ESP,0x24
004322aa  83 f8 71                 CMP EAX,0x71
004322ad  74 05                    JZ 0x004322b4
004322af  83 f8 70                 CMP EAX,0x70
004322b2  75 34                    JNZ 0x004322e8
004322b4  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004322b8  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004322bc  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004322c0  51                       PUSH ECX
004322c1  8b 8c 24 84 00 00 00     MOV ECX,dword ptr [ESP + 0x84]
004322c8  6a ef                    PUSH -0x11
004322ca  52                       PUSH EDX
004322cb  50                       PUSH EAX
004322cc  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004322d0  51                       PUSH ECX
004322d1  8d 54 24 6c              LEA EDX,[ESP + 0x6c]
004322d5  52                       PUSH EDX
004322d6  55                       PUSH EBP
004322d7  53                       PUSH EBX
004322d8  e8 d3 a5 fe ff           CALL 0x0041c8b0
004322dd  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
004322e1  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004322e5  83 c4 20                 ADD ESP,0x20
004322e8  83 f8 72                 CMP EAX,0x72
004322eb  74 58                    JZ 0x00432345
004322ed  83 f8 73                 CMP EAX,0x73
004322f0  74 53                    JZ 0x00432345
004322f2  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004322f6  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004322fa  57                       PUSH EDI
004322fb  ba 1a 00 00 00           MOV EDX,0x1a
00432300  e8 6b 2b fe ff           CALL 0x00414e70
00432305  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00432309  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0043230d  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00432311  57                       PUSH EDI
00432312  ba 02 00 00 00           MOV EDX,0x2
00432317  e8 54 2b fe ff           CALL 0x00414e70
0043231c  8b 84 24 84 00 00 00     MOV EAX,dword ptr [ESP + 0x84]
00432323  57                       PUSH EDI
00432324  40                       INC EAX
00432325  b9 04 00 00 00           MOV ECX,0x4
0043232a  e8 21 2b fe ff           CALL 0x00414e50
0043232f  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00432333  57                       PUSH EDI
00432334  33 c9                    XOR ECX,ECX
00432336  ba 01 00 00 00           MOV EDX,0x1
0043233b  e8 30 2b fe ff           CALL 0x00414e70
00432340  83 c4 10                 ADD ESP,0x10
00432343  eb 18                    JMP 0x0043235d
00432345  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00432349  57                       PUSH EDI
0043234a  33 c9                    XOR ECX,ECX
0043234c  ba 01 00 00 00           MOV EDX,0x1
00432351  e8 1a 2b fe ff           CALL 0x00414e70
00432356  83 c4 04                 ADD ESP,0x4
00432359  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0043235d  83 7c 24 18 73           CMP dword ptr [ESP + 0x18],0x73
00432362  75 0a                    JNZ 0x0043236e
00432364  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00432368  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043236c  eb 4c                    JMP 0x004323ba
0043236e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00432372  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
00432376  57                       PUSH EDI
00432377  ba 1a 00 00 00           MOV EDX,0x1a
0043237c  e8 ef 2a fe ff           CALL 0x00414e70
00432381  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00432385  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00432389  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043238d  57                       PUSH EDI
0043238e  41                       INC ECX
0043238f  ba 02 00 00 00           MOV EDX,0x2
00432394  e8 d7 2a fe ff           CALL 0x00414e70
00432399  57                       PUSH EDI
0043239a  8b c6                    MOV EAX,ESI
0043239c  b9 04 00 00 00           MOV ECX,0x4
004323a1  e8 aa 2a fe ff           CALL 0x00414e50
004323a6  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004323aa  57                       PUSH EDI
004323ab  33 c9                    XOR ECX,ECX
004323ad  ba 01 00 00 00           MOV EDX,0x1
004323b2  e8 b9 2a fe ff           CALL 0x00414e70
004323b7  83 c4 10                 ADD ESP,0x10
004323ba  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004323be  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
004323c2  57                       PUSH EDI
004323c3  41                       INC ECX
004323c4  ba 02 00 00 00           MOV EDX,0x2
004323c9  e8 a2 2a fe ff           CALL 0x00414e70
004323ce  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
004323d2  57                       PUSH EDI
004323d3  8b c6                    MOV EAX,ESI
004323d5  b9 04 00 00 00           MOV ECX,0x4
004323da  e8 71 2a fe ff           CALL 0x00414e50
004323df  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004323e3  8b 8c 24 84 00 00 00     MOV ECX,dword ptr [ESP + 0x84]
004323ea  57                       PUSH EDI
004323eb  ba 1a 00 00 00           MOV EDX,0x1a
004323f0  e8 7b 2a fe ff           CALL 0x00414e70
004323f5  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004323f9  57                       PUSH EDI
004323fa  33 c9                    XOR ECX,ECX
004323fc  ba 01 00 00 00           MOV EDX,0x1
00432401  e8 6a 2a fe ff           CALL 0x00414e70
00432406  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043240a  83 c4 10                 ADD ESP,0x10
0043240d  83 f9 71                 CMP ECX,0x71
00432410  75 0a                    JNZ 0x0043241c
00432412  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00432416  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
0043241a  eb 53                    JMP 0x0043246f
0043241c  83 f9 73                 CMP ECX,0x73
0043241f  75 0f                    JNZ 0x00432430
00432421  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00432425  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00432429  40                       INC EAX
0043242a  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043242e  eb 3f                    JMP 0x0043246f
00432430  57                       PUSH EDI
00432431  8b c6                    MOV EAX,ESI
00432433  b9 04 00 00 00           MOV ECX,0x4
00432438  e8 13 2a fe ff           CALL 0x00414e50
0043243d  8b 8c 24 80 00 00 00     MOV ECX,dword ptr [ESP + 0x80]
00432444  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00432448  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043244c  57                       PUSH EDI
0043244d  ba 1a 00 00 00           MOV EDX,0x1a
00432452  e8 19 2a fe ff           CALL 0x00414e70
00432457  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043245b  57                       PUSH EDI
0043245c  33 c9                    XOR ECX,ECX
0043245e  ba 01 00 00 00           MOV EDX,0x1
00432463  e8 08 2a fe ff           CALL 0x00414e70
00432468  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0043246c  83 c4 0c                 ADD ESP,0xc
0043246f  8b c7                    MOV EAX,EDI
00432471  e8 4a b1 fd ff           CALL 0x0040d5c0
00432476  83 f9 71                 CMP ECX,0x71
00432479  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0043247d  74 05                    JZ 0x00432484
0043247f  83 f9 70                 CMP ECX,0x70
00432482  75 16                    JNZ 0x0043249a
00432484  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00432488  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0043248c  57                       PUSH EDI
0043248d  ba 02 00 00 00           MOV EDX,0x2
00432492  e8 d9 29 fe ff           CALL 0x00414e70
00432497  83 c4 04                 ADD ESP,0x4
0043249a  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
0043249e  57                       PUSH EDI
0043249f  40                       INC EAX
004324a0  b9 04 00 00 00           MOV ECX,0x4
004324a5  e8 a6 29 fe ff           CALL 0x00414e50
004324aa  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004324ae  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004324b2  57                       PUSH EDI
004324b3  ba 1a 00 00 00           MOV EDX,0x1a
004324b8  e8 b3 29 fe ff           CALL 0x00414e70
004324bd  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004324c1  57                       PUSH EDI
004324c2  33 c9                    XOR ECX,ECX
004324c4  ba 01 00 00 00           MOV EDX,0x1
004324c9  e8 a2 29 fe ff           CALL 0x00414e70
004324ce  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
004324d2  50                       PUSH EAX
004324d3  8b cf                    MOV ECX,EDI
004324d5  e8 a6 b1 fd ff           CALL 0x0040d680
004324da  8b 84 24 8c 00 00 00     MOV EAX,dword ptr [ESP + 0x8c]
004324e1  57                       PUSH EDI
004324e2  33 c9                    XOR ECX,ECX
004324e4  ba 07 00 00 00           MOV EDX,0x7
004324e9  e8 82 29 fe ff           CALL 0x00414e70
004324ee  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004324f2  57                       PUSH EDI
004324f3  33 c9                    XOR ECX,ECX
004324f5  ba 07 00 00 00           MOV EDX,0x7
004324fa  e8 71 29 fe ff           CALL 0x00414e70
004324ff  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
00432503  57                       PUSH EDI
00432504  8b ce                    MOV ECX,ESI
00432506  ba 02 00 00 00           MOV EDX,0x2
0043250b  e8 60 29 fe ff           CALL 0x00414e70
00432510  8b 8c 24 98 00 00 00     MOV ECX,dword ptr [ESP + 0x98]
00432517  8b 44 24 70              MOV EAX,dword ptr [ESP + 0x70]
0043251b  57                       PUSH EDI
0043251c  41                       INC ECX
0043251d  ba 02 00 00 00           MOV EDX,0x2
00432522  e8 49 29 fe ff           CALL 0x00414e70
00432527  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043252b  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
00432532  57                       PUSH EDI
00432533  ba 1a 00 00 00           MOV EDX,0x1a
00432538  e8 33 29 fe ff           CALL 0x00414e70
0043253d  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00432541  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00432545  57                       PUSH EDI
00432546  ba 1a 00 00 00           MOV EDX,0x1a
0043254b  e8 20 29 fe ff           CALL 0x00414e70
00432550  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00432554  8b cf                    MOV ECX,EDI
00432556  e8 85 af fd ff           CALL 0x0040d4e0
0043255b  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
0043255f  6a f1                    PUSH -0xf
00432561  51                       PUSH ECX
00432562  6a 17                    PUSH 0x17
00432564  33 c0                    XOR EAX,EAX
00432566  33 c9                    XOR ECX,ECX
00432568  33 d2                    XOR EDX,EDX
0043256a  e8 51 72 fe ff           CALL 0x004197c0
0043256f  8b 54 24 74              MOV EDX,dword ptr [ESP + 0x74]
00432573  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
00432577  8b 8c 24 94 00 00 00     MOV ECX,dword ptr [ESP + 0x94]
0043257e  6a f0                    PUSH -0x10
00432580  52                       PUSH EDX
00432581  8b 94 24 ac 00 00 00     MOV EDX,dword ptr [ESP + 0xac]
00432588  6a 18                    PUSH 0x18
0043258a  8b c6                    MOV EAX,ESI
0043258c  e8 2f 72 fe ff           CALL 0x004197c0
00432591  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00432595  8b 8c 24 84 00 00 00     MOV ECX,dword ptr [ESP + 0x84]
0043259c  8b 54 24 74              MOV EDX,dword ptr [ESP + 0x74]
004325a0  83 c4 40                 ADD ESP,0x40
004325a3  50                       PUSH EAX
004325a4  51                       PUSH ECX
004325a5  52                       PUSH EDX
004325a6  6a 19                    PUSH 0x19
004325a8  8b c7                    MOV EAX,EDI
004325aa  e8 21 28 fe ff           CALL 0x00414dd0
004325af  83 c4 10                 ADD ESP,0x10
004325b2  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004325b6  85 c0                    TEST EAX,EAX
004325b8  74 0a                    JZ 0x004325c4
004325ba  8b c8                    MOV ECX,EAX
004325bc  46                       INC ESI
004325bd  8b c3                    MOV EAX,EBX
004325bf  e8 cc c6 fd ff           CALL 0x0040ec90
004325c4  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004325c8  8b cf                    MOV ECX,EDI
004325ca  e8 11 af fd ff           CALL 0x0040d4e0
004325cf  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
004325d6  80 38 05                 CMP byte ptr [EAX],0x5
004325d9  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004325dd  75 20                    JNZ 0x004325ff
004325df  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004325e2  85 c0                    TEST EAX,EAX
004325e4  8b ce                    MOV ECX,ESI
004325e6  74 09                    JZ 0x004325f1
004325e8  8b c8                    MOV ECX,EAX
004325ea  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
004325ed  85 c0                    TEST EAX,EAX
004325ef  75 f7                    JNZ 0x004325e8
004325f1  8b 09                    MOV ECX,dword ptr [ECX]
004325f3  51                       PUSH ECX
004325f4  6a 00                    PUSH 0x0
004325f6  53                       PUSH EBX
004325f7  e8 74 d0 ff ff           CALL 0x0042f670
004325fc  83 c4 0c                 ADD ESP,0xc
004325ff  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00432602  85 c0                    TEST EAX,EAX
00432604  74 0e                    JZ 0x00432614
00432606  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0043260a  50                       PUSH EAX
0043260b  52                       PUSH EDX
0043260c  e8 cf d6 fd ff           CALL 0x0040fce0
00432611  83 c4 08                 ADD ESP,0x8
00432614  5f                       POP EDI
00432615  89 75 1c                 MOV dword ptr [EBP + 0x1c],ESI
00432618  5e                       POP ESI
00432619  33 c0                    XOR EAX,EAX
0043261b  5d                       POP EBP
0043261c  83 c4 6c                 ADD ESP,0x6c
0043261f  c3                       RET
