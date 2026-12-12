; FUN_00446aa0 @ 0x00446aa0, 3770 bytes
00446aa0  81 ec 98 00 00 00        SUB ESP,0x98
00446aa6  8b 84 24 a0 00 00 00     MOV EAX,dword ptr [ESP + 0xa0]
00446aad  33 d2                    XOR EDX,EDX
00446aaf  53                       PUSH EBX
00446ab0  89 54 24 68              MOV dword ptr [ESP + 0x68],EDX
00446ab4  55                       PUSH EBP
00446ab5  8b ac 24 a4 00 00 00     MOV EBP,dword ptr [ESP + 0xa4]
00446abc  8b 4d 00                 MOV ECX,dword ptr [EBP]
00446abf  89 54 24 70              MOV dword ptr [ESP + 0x70],EDX
00446ac3  89 54 24 74              MOV dword ptr [ESP + 0x74],EDX
00446ac7  56                       PUSH ESI
00446ac8  57                       PUSH EDI
00446ac9  33 ff                    XOR EDI,EDI
00446acb  89 94 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EDX
00446ad2  39 7d 40                 CMP dword ptr [EBP + 0x40],EDI
00446ad5  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00446ad9  89 7c 24 40              MOV dword ptr [ESP + 0x40],EDI
00446add  c7 44 24 20 ff ff ff ff  MOV dword ptr [ESP + 0x20],0xffffffff
00446ae5  89 7c 24 48              MOV dword ptr [ESP + 0x48],EDI
00446ae9  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
00446aed  89 7c 24 5c              MOV dword ptr [ESP + 0x5c],EDI
00446af1  89 7c 24 60              MOV dword ptr [ESP + 0x60],EDI
00446af5  89 7c 24 6c              MOV dword ptr [ESP + 0x6c],EDI
00446af9  89 7c 24 70              MOV dword ptr [ESP + 0x70],EDI
00446afd  89 7c 24 68              MOV dword ptr [ESP + 0x68],EDI
00446b01  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
00446b05  89 7c 24 58              MOV dword ptr [ESP + 0x58],EDI
00446b09  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00446b0d  0f 85 f3 0d 00 00        JNZ 0x00447906
00446b13  8a 51 1e                 MOV DL,byte ptr [ECX + 0x1e]
00446b16  84 d2                    TEST DL,DL
00446b18  0f 85 e8 0d 00 00        JNZ 0x00447906
00446b1e  39 78 0c                 CMP dword ptr [EAX + 0xc],EDI
00446b21  0f 84 df 0d 00 00        JZ 0x00447906
00446b27  55                       PUSH EBP
00446b28  e8 43 c3 ff ff           CALL 0x00442e70
00446b2d  8b d8                    MOV EBX,EAX
00446b2f  83 c4 04                 ADD ESP,0x4
00446b32  3b df                    CMP EBX,EDI
00446b34  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00446b38  0f 84 c8 0d 00 00        JZ 0x00447906
00446b3e  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
00446b41  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00446b45  e8 e6 90 fc ff           CALL 0x0040fc30
00446b4a  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00446b4e  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00446b51  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00446b55  c1 e0 04                 SHL EAX,0x4
00446b58  8b 04 10                 MOV EAX,dword ptr [EAX + EDX*0x1]
00446b5b  50                       PUSH EAX
00446b5c  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00446b5f  57                       PUSH EDI
00446b60  50                       PUSH EAX
00446b61  6a 12                    PUSH 0x12
00446b63  8b c5                    MOV EAX,EBP
00446b65  e8 f6 3f fd ff           CALL 0x0041ab60
00446b6a  83 c4 10                 ADD ESP,0x10
00446b6d  85 c0                    TEST EAX,EAX
00446b6f  0f 85 91 0d 00 00        JNZ 0x00447906
00446b75  8d 4c 24 50              LEA ECX,[ESP + 0x50]
00446b79  51                       PUSH ECX
00446b7a  57                       PUSH EDI
00446b7b  6a 69                    PUSH 0x69
00446b7d  55                       PUSH EBP
00446b7e  8b c3                    MOV EAX,EBX
00446b80  e8 0b 97 fc ff           CALL 0x00410290
00446b85  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
00446b89  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
00446b8c  33 d2                    XOR EDX,EDX
00446b8e  3b c7                    CMP EAX,EDI
00446b90  0f 95 c2                 SETNZ DL
00446b93  53                       PUSH EBX
00446b94  55                       PUSH EBP
00446b95  89 54 24 7c              MOV dword ptr [ESP + 0x7c],EDX
00446b99  e8 b2 fd ff ff           CALL 0x00446950
00446b9e  83 c4 18                 ADD ESP,0x18
00446ba1  85 c0                    TEST EAX,EAX
00446ba3  0f 85 5d 0d 00 00        JNZ 0x00447906
00446ba9  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00446bad  50                       PUSH EAX
00446bae  8b d3                    MOV EDX,EBX
00446bb0  8b c5                    MOV EAX,EBP
00446bb2  e8 19 4e fd ff           CALL 0x0041b9d0
00446bb7  83 c4 04                 ADD ESP,0x4
00446bba  85 c0                    TEST EAX,EAX
00446bbc  0f 85 44 0d 00 00        JNZ 0x00447906
00446bc2  8b fd                    MOV EDI,EBP
00446bc4  e8 57 5b fd ff           CALL 0x0041c720
00446bc9  8b f0                    MOV ESI,EAX
00446bcb  85 f6                    TEST ESI,ESI
00446bcd  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
00446bd1  0f 84 2f 0d 00 00        JZ 0x00447906
00446bd7  8a 45 13                 MOV AL,byte ptr [EBP + 0x13]
00446bda  84 c0                    TEST AL,AL
00446bdc  75 07                    JNZ 0x00446be5
00446bde  8b c6                    MOV EAX,ESI
00446be0  e8 db 70 fc ff           CALL 0x0040dcc0
00446be5  8b 84 24 b8 00 00 00     MOV EAX,dword ptr [ESP + 0xb8]
00446bec  85 c0                    TEST EAX,EAX
00446bee  75 0c                    JNZ 0x00446bfc
00446bf0  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00446bf4  85 c0                    TEST EAX,EAX
00446bf6  75 04                    JNZ 0x00446bfc
00446bf8  33 c0                    XOR EAX,EAX
00446bfa  eb 05                    JMP 0x00446c01
00446bfc  b8 01 00 00 00           MOV EAX,0x1
00446c01  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00446c05  50                       PUSH EAX
00446c06  8b cf                    MOV ECX,EDI
00446c08  8b c5                    MOV EAX,EBP
00446c0a  e8 a1 61 fe ff           CALL 0x0042cdb0
00446c0f  8b 84 24 c0 00 00 00     MOV EAX,dword ptr [ESP + 0xc0]
00446c16  83 c4 04                 ADD ESP,0x4
00446c19  85 c0                    TEST EAX,EAX
00446c1b  75 22                    JNZ 0x00446c3f
00446c1d  8b 8c 24 c0 00 00 00     MOV ECX,dword ptr [ESP + 0xc0]
00446c24  8b 84 24 b8 00 00 00     MOV EAX,dword ptr [ESP + 0xb8]
00446c2b  57                       PUSH EDI
00446c2c  51                       PUSH ECX
00446c2d  53                       PUSH EBX
00446c2e  55                       PUSH EBP
00446c2f  e8 ec c5 ff ff           CALL 0x00443220
00446c34  83 c4 10                 ADD ESP,0x10
00446c37  85 c0                    TEST EAX,EAX
00446c39  0f 85 60 0c 00 00        JNZ 0x0044789f
00446c3f  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00446c43  57                       PUSH EDI
00446c44  8b d5                    MOV EDX,EBP
00446c46  e8 a5 fe fc ff           CALL 0x00416af0
00446c4b  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00446c4f  8b 84 24 bc 00 00 00     MOV EAX,dword ptr [ESP + 0xbc]
00446c56  33 db                    XOR EBX,EBX
00446c58  83 c4 04                 ADD ESP,0x4
00446c5b  3b c3                    CMP EAX,EBX
00446c5d  0f 84 31 02 00 00        JZ 0x00446e94
00446c63  8b 75 48                 MOV ESI,dword ptr [EBP + 0x48]
00446c66  8b 7c 24 4c              MOV EDI,dword ptr [ESP + 0x4c]
00446c6a  46                       INC ESI
00446c6b  57                       PUSH EDI
00446c6c  8b c6                    MOV EAX,ESI
00446c6e  33 c9                    XOR ECX,ECX
00446c70  ba 07 00 00 00           MOV EDX,0x7
00446c75  89 75 48                 MOV dword ptr [EBP + 0x48],ESI
00446c78  89 74 24 40              MOV dword ptr [ESP + 0x40],ESI
00446c7c  e8 ef e1 fc ff           CALL 0x00414e70
00446c81  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
00446c84  40                       INC EAX
00446c85  8b d0                    MOV EDX,EAX
00446c87  89 45 48                 MOV dword ptr [EBP + 0x48],EAX
00446c8a  6a 0a                    PUSH 0xa
00446c8c  8d 44 24 7c              LEA EAX,[ESP + 0x7c]
00446c90  e8 2b 90 fc ff           CALL 0x0040fcc0
00446c95  8b c7                    MOV EAX,EDI
00446c97  e8 24 69 fc ff           CALL 0x0040d5c0
00446c9c  8b d8                    MOV EBX,EAX
00446c9e  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
00446ca5  83 c3 02                 ADD EBX,0x2
00446ca8  8d 4b ff                 LEA ECX,[EBX + -0x1]
00446cab  57                       PUSH EDI
00446cac  ba 07 00 00 00           MOV EDX,0x7
00446cb1  e8 ba e1 fc ff           CALL 0x00414e70
00446cb6  57                       PUSH EDI
00446cb7  33 c0                    XOR EAX,EAX
00446cb9  33 c9                    XOR ECX,ECX
00446cbb  ba 01 00 00 00           MOV EDX,0x1
00446cc0  e8 ab e1 fc ff           CALL 0x00414e70
00446cc5  8d 94 24 84 00 00 00     LEA EDX,[ESP + 0x84]
00446ccc  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00446cd0  8b 84 24 c8 00 00 00     MOV EAX,dword ptr [ESP + 0xc8]
00446cd7  52                       PUSH EDX
00446cd8  50                       PUSH EAX
00446cd9  55                       PUSH EBP
00446cda  e8 81 d0 ff ff           CALL 0x00443d60
00446cdf  83 c4 1c                 ADD ESP,0x1c
00446ce2  85 c0                    TEST EAX,EAX
00446ce4  0f 85 1c 0c 00 00        JNZ 0x00447906
00446cea  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
00446ced  85 c0                    TEST EAX,EAX
00446cef  0f 85 11 0c 00 00        JNZ 0x00447906
00446cf5  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00446cf9  8a 41 1e                 MOV AL,byte ptr [ECX + 0x1e]
00446cfc  84 c0                    TEST AL,AL
00446cfe  0f 85 02 0c 00 00        JNZ 0x00447906
00446d04  57                       PUSH EDI
00446d05  8b c6                    MOV EAX,ESI
00446d07  b9 01 00 00 00           MOV ECX,0x1
00446d0c  ba 07 00 00 00           MOV EDX,0x7
00446d11  e8 5a e1 fc ff           CALL 0x00414e70
00446d16  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
00446d1a  57                       PUSH EDI
00446d1b  b9 04 00 00 00           MOV ECX,0x4
00446d20  e8 2b e1 fc ff           CALL 0x00414e50
00446d25  b8 02 00 00 00           MOV EAX,0x2
00446d2a  57                       PUSH EDI
00446d2b  8b c8                    MOV ECX,EAX
00446d2d  ba 06 00 00 00           MOV EDX,0x6
00446d32  e8 39 e1 fc ff           CALL 0x00414e70
00446d37  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00446d3b  52                       PUSH EDX
00446d3c  8b cf                    MOV ECX,EDI
00446d3e  e8 3d 69 fc ff           CALL 0x0040d680
00446d43  8b 84 24 8c 00 00 00     MOV EAX,dword ptr [ESP + 0x8c]
00446d4a  8b 8c 24 c8 00 00 00     MOV ECX,dword ptr [ESP + 0xc8]
00446d51  8b 11                    MOV EDX,dword ptr [ECX]
00446d53  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
00446d5a  8b 02                    MOV EAX,dword ptr [EDX]
00446d5c  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00446d60  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00446d64  83 c4 10                 ADD ESP,0x10
00446d67  85 c0                    TEST EAX,EAX
00446d69  75 1e                    JNZ 0x00446d89
00446d6b  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00446d6f  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00446d73  51                       PUSH ECX
00446d74  52                       PUSH EDX
00446d75  8b c3                    MOV EAX,EBX
00446d77  8b cd                    MOV ECX,EBP
00446d79  e8 a2 a8 fd ff           CALL 0x00421620
00446d7e  83 c4 08                 ADD ESP,0x8
00446d81  85 c0                    TEST EAX,EAX
00446d83  0f 84 ca 00 00 00        JZ 0x00446e53
00446d89  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
00446d8c  8d 46 01                 LEA EAX,[ESI + 0x1]
00446d8f  89 45 44                 MOV dword ptr [EBP + 0x44],EAX
00446d92  8b c5                    MOV EAX,EBP
00446d94  c7 44 24 48 01 00 00 00  MOV dword ptr [ESP + 0x48],0x1
00446d9c  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
00446da0  e8 5b 7e fc ff           CALL 0x0040ec00
00446da5  8b d8                    MOV EBX,EAX
00446da7  8b c5                    MOV EAX,EBP
00446da9  e8 52 7e fc ff           CALL 0x0040ec00
00446dae  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00446db2  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00446db6  57                       PUSH EDI
00446db7  8b ce                    MOV ECX,ESI
00446db9  ba 29 00 00 00           MOV EDX,0x29
00446dbe  e8 ad e0 fc ff           CALL 0x00414e70
00446dc3  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
00446dc7  57                       PUSH EDI
00446dc8  b9 04 00 00 00           MOV ECX,0x4
00446dcd  e8 7e e0 fc ff           CALL 0x00414e50
00446dd2  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00446dd6  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00446dda  57                       PUSH EDI
00446ddb  b9 1a 00 00 00           MOV ECX,0x1a
00446de0  e8 6b e0 fc ff           CALL 0x00414e50
00446de5  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00446de9  8b 94 24 88 00 00 00     MOV EDX,dword ptr [ESP + 0x88]
00446df0  53                       PUSH EBX
00446df1  51                       PUSH ECX
00446df2  52                       PUSH EDX
00446df3  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00446df7  6a 1e                    PUSH 0x1e
00446df9  8b c7                    MOV EAX,EDI
00446dfb  e8 d0 df fc ff           CALL 0x00414dd0
00446e00  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00446e04  57                       PUSH EDI
00446e05  8b ce                    MOV ECX,ESI
00446e07  ba 36 00 00 00           MOV EDX,0x36
00446e0c  e8 5f e0 fc ff           CALL 0x00414e70
00446e11  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00446e15  50                       PUSH EAX
00446e16  53                       PUSH EBX
00446e17  56                       PUSH ESI
00446e18  6a 37                    PUSH 0x37
00446e1a  8b c7                    MOV EAX,EDI
00446e1c  e8 af df fc ff           CALL 0x00414dd0
00446e21  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00446e25  57                       PUSH EDI
00446e26  33 c9                    XOR ECX,ECX
00446e28  ba 01 00 00 00           MOV EDX,0x1
00446e2d  e8 3e e0 fc ff           CALL 0x00414e70
00446e32  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00446e36  51                       PUSH ECX
00446e37  8b cf                    MOV ECX,EDI
00446e39  e8 42 68 fc ff           CALL 0x0040d680
00446e3e  83 c4 38                 ADD ESP,0x38
00446e41  8b f3                    MOV ESI,EBX
00446e43  8b d5                    MOV EDX,EBP
00446e45  e8 d6 7d fc ff           CALL 0x0040ec20
00446e4a  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00446e4e  e8 cd 7d fc ff           CALL 0x0040ec20
00446e53  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00446e57  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00446e5b  f6 43 22 10              TEST byte ptr [EBX + 0x22],0x10
00446e5f  0f 84 e9 00 00 00        JZ 0x00446f4e
00446e65  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
00446e68  85 f6                    TEST ESI,ESI
00446e6a  0f 8e de 00 00 00        JLE 0x00446f4e
00446e70  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
00446e73  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00446e77  83 c0 17                 ADD EAX,0x17
00446e7a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00446e80  33 c9                    XOR ECX,ECX
00446e82  38 08                    CMP byte ptr [EAX],CL
00446e84  0f 95 c1                 SETNZ CL
00446e87  83 c0 18                 ADD EAX,0x18
00446e8a  03 f9                    ADD EDI,ECX
00446e8c  4e                       DEC ESI
00446e8d  75 f1                    JNZ 0x00446e80
00446e8f  e9 be 00 00 00           JMP 0x00446f52
00446e94  8b 84 24 b4 00 00 00     MOV EAX,dword ptr [ESP + 0xb4]
00446e9b  33 d2                    XOR EDX,EDX
00446e9d  3b c3                    CMP EAX,EBX
00446e9f  89 94 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EDX
00446ea6  89 94 24 88 00 00 00     MOV dword ptr [ESP + 0x88],EDX
00446ead  89 94 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],EDX
00446eb4  89 94 24 90 00 00 00     MOV dword ptr [ESP + 0x90],EDX
00446ebb  89 94 24 94 00 00 00     MOV dword ptr [ESP + 0x94],EDX
00446ec2  89 94 24 98 00 00 00     MOV dword ptr [ESP + 0x98],EDX
00446ec9  89 94 24 9c 00 00 00     MOV dword ptr [ESP + 0x9c],EDX
00446ed0  89 94 24 a0 00 00 00     MOV dword ptr [ESP + 0xa0],EDX
00446ed7  89 94 24 a4 00 00 00     MOV dword ptr [ESP + 0xa4],EDX
00446ede  89 ac 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EBP
00446ee5  c7 44 24 44 ff ff ff ff  MOV dword ptr [ESP + 0x44],0xffffffff
00446eed  74 04                    JZ 0x00446ef3
00446eef  8b 00                    MOV EAX,dword ptr [EAX]
00446ef1  eb 02                    JMP 0x00446ef5
00446ef3  33 c0                    XOR EAX,EAX
00446ef5  3b c3                    CMP EAX,EBX
00446ef7  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00446efb  0f 8e 52 ff ff ff        JLE 0x00446e53
00446f01  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00446f05  eb 09                    JMP 0x00446f10
00446f07  8d a4 24 00 00 00 00 8b ff ; alignment pad
00446f10  8b 84 24 b4 00 00 00     MOV EAX,dword ptr [ESP + 0xb4]
00446f17  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00446f1a  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00446f1e  8b 3c 11                 MOV EDI,dword ptr [ECX + EDX*0x1]
00446f21  8d b4 24 84 00 00 00     LEA ESI,[ESP + 0x84]
00446f28  e8 73 dc fd ff           CALL 0x00424ba0
00446f2d  85 c0                    TEST EAX,EAX
00446f2f  0f 85 d1 09 00 00        JNZ 0x00447906
00446f35  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00446f39  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00446f3d  43                       INC EBX
00446f3e  83 c1 14                 ADD ECX,0x14
00446f41  3b da                    CMP EBX,EDX
00446f43  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00446f47  7c c7                    JL 0x00446f10
00446f49  e9 09 ff ff ff           JMP 0x00446e57
00446f4e  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00446f52  8b 8c 24 bc 00 00 00     MOV ECX,dword ptr [ESP + 0xbc]
00446f59  85 c9                    TEST ECX,ECX
00446f5b  75 34                    JNZ 0x00446f91
00446f5d  85 d2                    TEST EDX,EDX
00446f5f  0f 84 47 01 00 00        JZ 0x004470ac
00446f65  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00446f68  2b c7                    SUB EAX,EDI
00446f6a  3b d0                    CMP EDX,EAX
00446f6c  0f 84 2f 01 00 00        JZ 0x004470a1
00446f72  52                       PUSH EDX
00446f73  8b 94 24 b4 00 00 00     MOV EDX,dword ptr [ESP + 0xb4]
00446f7a  50                       PUSH EAX
00446f7b  51                       PUSH ECX
00446f7c  52                       PUSH EDX
00446f7d  68 c4 96 4b 00           PUSH 0x4b96c4
00446f82  8b fd                    MOV EDI,EBP
00446f84  e8 77 1b fd ff           CALL 0x00418b00
00446f89  83 c4 14                 ADD ESP,0x14
00446f8c  e9 75 09 00 00           JMP 0x00447906
00446f91  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
00446f94  3b d6                    CMP EDX,ESI
00446f96  74 16                    JZ 0x00446fae
00446f98  56                       PUSH ESI
00446f99  52                       PUSH EDX
00446f9a  68 a8 96 4b 00           PUSH 0x4b96a8
00446f9f  8b fd                    MOV EDI,EBP
00446fa1  e8 5a 1b fd ff           CALL 0x00418b00
00446fa6  83 c4 0c                 ADD ESP,0xc
00446fa9  e9 58 09 00 00           JMP 0x00447906
00446fae  33 c0                    XOR EAX,EAX
00446fb0  85 f6                    TEST ESI,ESI
00446fb2  7e 11                    JLE 0x00446fc5
00446fb4  83 ca ff                 OR EDX,0xffffffff
00446fb7  8b 31                    MOV ESI,dword ptr [ECX]
00446fb9  89 54 c6 04              MOV dword ptr [ESI + EAX*0x8 + 0x4],EDX
00446fbd  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
00446fc0  40                       INC EAX
00446fc1  3b c6                    CMP EAX,ESI
00446fc3  7c f2                    JL 0x00446fb7
00446fc5  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00446fc8  85 c0                    TEST EAX,EAX
00446fca  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00446fd2  0f 8e d4 00 00 00        JLE 0x004470ac
00446fd8  eb 06                    JMP 0x00446fe0
00446fda  8d 9b 00 00 00 00        ; alignment pad
00446fe0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00446fe4  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
00446fe7  33 f6                    XOR ESI,ESI
00446fe9  85 db                    TEST EBX,EBX
00446feb  7e 54                    JLE 0x00447041
00446fed  8b 8c 24 bc 00 00 00     MOV ECX,dword ptr [ESP + 0xbc]
00446ff4  8b 11                    MOV EDX,dword ptr [ECX]
00446ff6  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00446ffa  8b 0c c2                 MOV ECX,dword ptr [EDX + EAX*0x8]
00446ffd  8d 04 c2                 LEA EAX,[EDX + EAX*0x8]
00447000  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00447004  8b 7a 10                 MOV EDI,dword ptr [EDX + 0x10]
00447007  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044700b  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0044700f  90                       NOP
00447010  8b 17                    MOV EDX,dword ptr [EDI]
00447012  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00447016  e8 35 14 fc ff           CALL 0x00408450
0044701b  85 c0                    TEST EAX,EAX
0044701d  74 0a                    JZ 0x00447029
0044701f  46                       INC ESI
00447020  83 c7 18                 ADD EDI,0x18
00447023  3b f3                    CMP ESI,EBX
00447025  7c e9                    JL 0x00447010
00447027  eb 18                    JMP 0x00447041
00447029  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0044702d  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00447031  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
00447034  3b 71 08                 CMP ESI,dword ptr [ECX + 0x8]
00447037  75 08                    JNZ 0x00447041
00447039  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0044703d  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00447041  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00447045  3b 70 0c                 CMP ESI,dword ptr [EAX + 0xc]
00447048  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0044704c  8b 9c 24 bc 00 00 00     MOV EBX,dword ptr [ESP + 0xbc]
00447053  7c 12                    JL 0x00447067
00447055  8b 0b                    MOV ECX,dword ptr [EBX]
00447057  8b 34 f9                 MOV ESI,dword ptr [ECX + EDI*0x8]
0044705a  e8 21 78 fc ff           CALL 0x0040e880
0044705f  85 c0                    TEST EAX,EAX
00447061  74 16                    JZ 0x00447079
00447063  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00447067  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0044706a  47                       INC EDI
0044706b  3b f8                    CMP EDI,EAX
0044706d  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
00447071  0f 8c 69 ff ff ff        JL 0x00446fe0
00447077  eb 33                    JMP 0x004470ac
00447079  8b 13                    MOV EDX,dword ptr [EBX]
0044707b  8b 04 fa                 MOV EAX,dword ptr [EDX + EDI*0x8]
0044707e  8b 8c 24 b0 00 00 00     MOV ECX,dword ptr [ESP + 0xb0]
00447085  50                       PUSH EAX
00447086  6a 00                    PUSH 0x0
00447088  51                       PUSH ECX
00447089  68 88 96 4b 00           PUSH 0x4b9688
0044708e  8b fd                    MOV EDI,EBP
00447090  e8 6b 1a fd ff           CALL 0x00418b00
00447095  83 c4 10                 ADD ESP,0x10
00447098  c6 45 12 01              MOV byte ptr [EBP + 0x12],0x1
0044709c  e9 65 08 00 00           JMP 0x00447906
004470a1  85 d2                    TEST EDX,EDX
004470a3  7e 07                    JLE 0x004470ac
004470a5  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
004470a8  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
004470ac  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004470b0  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004470b3  f6 c5 10                 TEST CH,0x10
004470b6  8b 5c 24 4c              MOV EBX,dword ptr [ESP + 0x4c]
004470ba  74 1d                    JZ 0x004470d9
004470bc  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
004470bf  42                       INC EDX
004470c0  8b c2                    MOV EAX,EDX
004470c2  89 55 48                 MOV dword ptr [EBP + 0x48],EDX
004470c5  53                       PUSH EBX
004470c6  33 c9                    XOR ECX,ECX
004470c8  ba 07 00 00 00           MOV EDX,0x7
004470cd  89 44 24 6c              MOV dword ptr [ESP + 0x6c],EAX
004470d1  e8 9a dd fc ff           CALL 0x00414e70
004470d6  83 c4 04                 ADD ESP,0x4
004470d9  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
004470dd  85 c0                    TEST EAX,EAX
004470df  75 4f                    JNZ 0x00447130
004470e1  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
004470e4  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004470e8  6a 27                    PUSH 0x27
004470ea  50                       PUSH EAX
004470eb  51                       PUSH ECX
004470ec  55                       PUSH EBP
004470ed  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
004470f1  e8 7a a9 fe ff           CALL 0x00431a70
004470f6  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
004470fa  8b f8                    MOV EDI,EAX
004470fc  83 c4 10                 ADD ESP,0x10
004470ff  8d 0c bd 04 00 00 00     LEA ECX,[EDI*0x4 + 0x4]
00447106  e8 25 b8 fc ff           CALL 0x00412930
0044710b  85 c0                    TEST EAX,EAX
0044710d  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
00447111  0f 84 ef 07 00 00        JZ 0x00447906
00447117  33 c0                    XOR EAX,EAX
00447119  85 ff                    TEST EDI,EDI
0044711b  7e 13                    JLE 0x00447130
0044711d  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00447121  8b 4d 48                 MOV ECX,dword ptr [EBP + 0x48]
00447124  41                       INC ECX
00447125  89 4d 48                 MOV dword ptr [EBP + 0x48],ECX
00447128  89 0c 82                 MOV dword ptr [EDX + EAX*0x4],ECX
0044712b  40                       INC EAX
0044712c  3b c7                    CMP EAX,EDI
0044712e  7c f1                    JL 0x00447121
00447130  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00447134  85 c0                    TEST EAX,EAX
00447136  74 23                    JZ 0x0044715b
00447138  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0044713c  53                       PUSH EBX
0044713d  b9 41 00 00 00           MOV ECX,0x41
00447142  e8 09 dd fc ff           CALL 0x00414e50
00447147  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
0044714b  83 c4 04                 ADD ESP,0x4
0044714e  8b c3                    MOV EAX,EBX
00447150  e8 6b 64 fc ff           CALL 0x0040d5c0
00447155  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
00447159  eb 34                    JMP 0x0044718f
0044715b  8b 84 24 b8 00 00 00     MOV EAX,dword ptr [ESP + 0xb8]
00447162  85 c0                    TEST EAX,EAX
00447164  74 29                    JZ 0x0044718f
00447166  8b 44 24 78              MOV EAX,dword ptr [ESP + 0x78]
0044716a  53                       PUSH EBX
0044716b  b9 04 00 00 00           MOV ECX,0x4
00447170  e8 db dc fc ff           CALL 0x00414e50
00447175  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
00447179  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0044717d  53                       PUSH EBX
0044717e  b9 1a 00 00 00           MOV ECX,0x1a
00447183  e8 c8 dc fc ff           CALL 0x00414e50
00447188  83 c4 08                 ADD ESP,0x8
0044718b  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0044718f  8b 75 48                 MOV ESI,dword ptr [EBP + 0x48]
00447192  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00447196  46                       INC ESI
00447197  89 75 48                 MOV dword ptr [EBP + 0x48],ESI
0044719a  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0044719d  8b c6                    MOV EAX,ESI
0044719f  8d 48 01                 LEA ECX,[EAX + 0x1]
004471a2  8d 44 02 01              LEA EAX,[EDX + EAX*0x1 + 0x1]
004471a6  89 45 48                 MOV dword ptr [EBP + 0x48],EAX
004471a9  f6 47 22 10              TEST byte ptr [EDI + 0x22],0x10
004471ad  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
004471b1  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
004471b5  74 09                    JZ 0x004471c0
004471b7  41                       INC ECX
004471b8  40                       INC EAX
004471b9  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
004471bd  89 45 48                 MOV dword ptr [EBP + 0x48],EAX
004471c0  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004471c4  46                       INC ESI
004471c5  8b c3                    MOV EAX,EBX
004471c7  89 74 24 3c              MOV dword ptr [ESP + 0x3c],ESI
004471cb  e8 c0 dc fc ff           CALL 0x00414e90
004471d0  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004471d4  f6 44 24 50 01           TEST byte ptr [ESP + 0x50],0x1
004471d9  0f 84 00 02 00 00        JZ 0x004473df
004471df  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
004471e2  46                       INC ESI
004471e3  8b cd                    MOV ECX,EBP
004471e5  e8 76 7a fc ff           CALL 0x0040ec60
004471ea  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004471ee  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004471f2  85 c0                    TEST EAX,EAX
004471f4  7d 1a                    JGE 0x00447210
004471f6  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004471fa  53                       PUSH EBX
004471fb  83 c9 ff                 OR ECX,0xffffffff
004471fe  ba 07 00 00 00           MOV EDX,0x7
00447203  e8 68 dc fc ff           CALL 0x00414e70
00447208  83 c4 04                 ADD ESP,0x4
0044720b  e9 85 00 00 00           JMP 0x00447295
00447210  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00447214  85 c0                    TEST EAX,EAX
00447216  74 1d                    JZ 0x00447235
00447218  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044721c  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00447220  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00447224  50                       PUSH EAX
00447225  51                       PUSH ECX
00447226  52                       PUSH EDX
00447227  6a 1c                    PUSH 0x1c
00447229  8b c3                    MOV EAX,EBX
0044722b  e8 a0 db fc ff           CALL 0x00414dd0
00447230  83 c4 10                 ADD ESP,0x10
00447233  eb 23                    JMP 0x00447258
00447235  8b 8c 24 b4 00 00 00     MOV ECX,dword ptr [ESP + 0xb4]
0044723c  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00447240  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00447243  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00447247  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0044724a  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
0044724d  8b fd                    MOV EDI,EBP
0044724f  e8 6c eb fc ff           CALL 0x00415dc0
00447254  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00447258  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044725c  53                       PUSH EBX
0044725d  b9 4a 00 00 00           MOV ECX,0x4a
00447262  e8 e9 db fc ff           CALL 0x00414e50
00447267  8b f0                    MOV ESI,EAX
00447269  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044726d  53                       PUSH EBX
0044726e  83 c9 ff                 OR ECX,0xffffffff
00447271  ba 07 00 00 00           MOV EDX,0x7
00447276  e8 f5 db fc ff           CALL 0x00414e70
0044727b  56                       PUSH ESI
0044727c  8b cb                    MOV ECX,EBX
0044727e  e8 fd 63 fc ff           CALL 0x0040d680
00447283  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00447287  53                       PUSH EBX
00447288  b9 15 00 00 00           MOV ECX,0x15
0044728d  e8 be db fc ff           CALL 0x00414e50
00447292  83 c4 10                 ADD ESP,0x10
00447295  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00447298  33 c0                    XOR EAX,EAX
0044729a  3b c8                    CMP ECX,EAX
0044729c  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004472a0  0f 8e d3 00 00 00        JLE 0x00447379
004472a6  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004472aa  46                       INC ESI
004472ab  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
004472af  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
004472b3  8b 8c 24 bc 00 00 00     MOV ECX,dword ptr [ESP + 0xbc]
004472ba  85 c9                    TEST ECX,ECX
004472bc  74 22                    JZ 0x004472e0
004472be  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004472c1  33 c0                    XOR EAX,EAX
004472c3  85 d2                    TEST EDX,EDX
004472c5  7e 19                    JLE 0x004472e0
004472c7  8b 09                    MOV ECX,dword ptr [ECX]
004472c9  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004472cd  83 c1 04                 ADD ECX,0x4
004472d0  39 31                    CMP dword ptr [ECX],ESI
004472d2  74 08                    JZ 0x004472dc
004472d4  40                       INC EAX
004472d5  83 c1 08                 ADD ECX,0x8
004472d8  3b c2                    CMP EAX,EDX
004472da  7c f4                    JL 0x004472d0
004472dc  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
004472e0  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
004472e4  85 d2                    TEST EDX,EDX
004472e6  75 0b                    JNZ 0x004472f3
004472e8  8b 8c 24 b4 00 00 00     MOV ECX,dword ptr [ESP + 0xb4]
004472ef  85 c9                    TEST ECX,ECX
004472f1  74 10                    JZ 0x00447303
004472f3  8b 8c 24 bc 00 00 00     MOV ECX,dword ptr [ESP + 0xbc]
004472fa  85 c9                    TEST ECX,ECX
004472fc  74 1d                    JZ 0x0044731b
004472fe  3b 41 04                 CMP EAX,dword ptr [ECX + 0x4]
00447301  7c 18                    JL 0x0044731b
00447303  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00447307  8b 42 10                 MOV EAX,dword ptr [EDX + 0x10]
0044730a  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0044730e  8b 44 08 04              MOV EAX,dword ptr [EAX + ECX*0x1 + 0x4]
00447312  8b fd                    MOV EDI,EBP
00447314  e8 a7 ea fc ff           CALL 0x00415dc0
00447319  eb 36                    JMP 0x00447351
0044731b  85 d2                    TEST EDX,EDX
0044731d  74 15                    JZ 0x00447334
0044731f  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00447323  56                       PUSH ESI
00447324  50                       PUSH EAX
00447325  52                       PUSH EDX
00447326  6a 1c                    PUSH 0x1c
00447328  8b c3                    MOV EAX,EBX
0044732a  e8 a1 da fc ff           CALL 0x00414dd0
0044732f  83 c4 10                 ADD ESP,0x10
00447332  eb 21                    JMP 0x00447355
00447334  8b 8c 24 b4 00 00 00     MOV ECX,dword ptr [ESP + 0xb4]
0044733b  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0044733e  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00447341  8b 1c 82                 MOV EBX,dword ptr [EDX + EAX*0x4]
00447344  8b ce                    MOV ECX,ESI
00447346  8b c5                    MOV EAX,EBP
00447348  e8 a3 ea fc ff           CALL 0x00415df0
0044734d  8b 5c 24 4c              MOV EBX,dword ptr [ESP + 0x4c]
00447351  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00447355  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00447359  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044735d  83 c1 18                 ADD ECX,0x18
00447360  40                       INC EAX
00447361  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
00447365  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00447368  46                       INC ESI
00447369  3b c1                    CMP EAX,ECX
0044736b  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044736f  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00447373  0f 8c 3a ff ff ff        JL 0x004472b3
00447379  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0044737d  85 c0                    TEST EAX,EAX
0044737f  75 1e                    JNZ 0x0044739f
00447381  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00447385  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00447388  41                       INC ECX
00447389  53                       PUSH EBX
0044738a  ba 1d 00 00 00           MOV EDX,0x1d
0044738f  e8 dc da fc ff           CALL 0x00414e70
00447394  53                       PUSH EBX
00447395  8b f7                    MOV ESI,EDI
00447397  e8 d4 f6 fc ff           CALL 0x00416a70
0044739c  83 c4 08                 ADD ESP,0x8
0044739f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004473a3  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
004473a6  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004473aa  8b 8c 24 c0 00 00 00     MOV ECX,dword ptr [ESP + 0xc0]
004473b1  50                       PUSH EAX
004473b2  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
004473b6  51                       PUSH ECX
004473b7  2b d6                    SUB EDX,ESI
004473b9  4a                       DEC EDX
004473ba  52                       PUSH EDX
004473bb  57                       PUSH EDI
004473bc  6a 01                    PUSH 0x1
004473be  6a 00                    PUSH 0x0
004473c0  6a 69                    PUSH 0x69
004473c2  50                       PUSH EAX
004473c3  55                       PUSH EBP
004473c4  e8 37 37 00 00           CALL 0x0044ab00
004473c9  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
004473cc  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004473d0  83 c4 24                 ADD ESP,0x24
004473d3  46                       INC ESI
004473d4  8b c5                    MOV EAX,EBP
004473d6  e8 b5 78 fc ff           CALL 0x0040ec90
004473db  8b 74 24 3c              MOV ESI,dword ptr [ESP + 0x3c]
004473df  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
004473e3  85 c0                    TEST EAX,EAX
004473e5  0f 85 ab 03 00 00        JNZ 0x00447796
004473eb  f6 47 22 10              TEST byte ptr [EDI + 0x22],0x10
004473ef  74 14                    JZ 0x00447405
004473f1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004473f5  53                       PUSH EBX
004473f6  33 c9                    XOR ECX,ECX
004473f8  ba 0a 00 00 00           MOV EDX,0xa
004473fd  e8 6e da fc ff           CALL 0x00414e70
00447402  83 c4 04                 ADD ESP,0x4
00447405  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00447409  85 c0                    TEST EAX,EAX
0044740b  0f 8c 29 01 00 00        JL 0x0044753a
00447411  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00447415  85 c0                    TEST EAX,EAX
00447417  74 60                    JZ 0x00447479
00447419  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0044741d  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00447421  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00447425  51                       PUSH ECX
00447426  52                       PUSH EDX
00447427  50                       PUSH EAX
00447428  6a 1c                    PUSH 0x1c
0044742a  8b c3                    MOV EAX,EBX
0044742c  e8 9f d9 fc ff           CALL 0x00414dd0
00447431  83 c4 10                 ADD ESP,0x10
00447434  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00447438  f6 40 22 10              TEST byte ptr [EAX + 0x22],0x10
0044743c  0f 85 c4 00 00 00        JNZ 0x00447506
00447442  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00447446  53                       PUSH EBX
00447447  8b c6                    MOV EAX,ESI
00447449  b9 4a 00 00 00           MOV ECX,0x4a
0044744e  e8 fd d9 fc ff           CALL 0x00414e50
00447453  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00447457  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0044745b  51                       PUSH ECX
0044745c  56                       PUSH ESI
0044745d  52                       PUSH EDX
0044745e  8b f8                    MOV EDI,EAX
00447460  6a 36                    PUSH 0x36
00447462  8b c3                    MOV EAX,EBX
00447464  e8 67 d9 fc ff           CALL 0x00414dd0
00447469  57                       PUSH EDI
0044746a  8b cb                    MOV ECX,EBX
0044746c  e8 0f 62 fc ff           CALL 0x0040d680
00447471  83 c4 18                 ADD ESP,0x18
00447474  e9 ab 00 00 00           JMP 0x00447524
00447479  8b 84 24 b8 00 00 00     MOV EAX,dword ptr [ESP + 0xb8]
00447480  85 c0                    TEST EAX,EAX
00447482  74 1e                    JZ 0x004474a2
00447484  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00447488  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
0044748c  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00447490  03 ca                    ADD ECX,EDX
00447492  53                       PUSH EBX
00447493  ba 0f 00 00 00           MOV EDX,0xf
00447498  e8 d3 d9 fc ff           CALL 0x00414e70
0044749d  83 c4 04                 ADD ESP,0x4
004474a0  eb 92                    JMP 0x00447434
004474a2  8b 8c 24 b4 00 00 00     MOV ECX,dword ptr [ESP + 0xb4]
004474a9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004474ad  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
004474b0  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004474b4  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
004474b7  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
004474ba  8b fd                    MOV EDI,EBP
004474bc  e8 ff e8 fc ff           CALL 0x00415dc0
004474c1  83 c8 ff                 OR EAX,0xffffffff
004474c4  8b cb                    MOV ECX,EBX
004474c6  e8 25 62 fc ff           CALL 0x0040d6f0
004474cb  85 c0                    TEST EAX,EAX
004474cd  0f 84 61 ff ff ff        JZ 0x00447434
004474d3  80 38 0a                 CMP byte ptr [EAX],0xa
004474d6  0f 85 58 ff ff ff        JNZ 0x00447434
004474dc  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004474e0  f6 41 22 10              TEST byte ptr [ECX + 0x22],0x10
004474e4  0f 85 4a ff ff ff        JNZ 0x00447434
004474ea  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
004474ee  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004474f2  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004474f5  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
004474f9  8b ce                    MOV ECX,ESI
004474fb  c6 00 36                 MOV byte ptr [EAX],0x36
004474fe  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00447501  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
00447504  eb 6b                    JMP 0x00447571
00447506  8b c3                    MOV EAX,EBX
00447508  e8 b3 60 fc ff           CALL 0x0040d5c0
0044750d  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00447511  83 c0 02                 ADD EAX,0x2
00447514  53                       PUSH EBX
00447515  8b ce                    MOV ECX,ESI
00447517  ba 49 00 00 00           MOV EDX,0x49
0044751c  e8 4f d9 fc ff           CALL 0x00414e70
00447521  83 c4 04                 ADD ESP,0x4
00447524  53                       PUSH EBX
00447525  8b c6                    MOV EAX,ESI
00447527  b9 15 00 00 00           MOV ECX,0x15
0044752c  e8 1f d9 fc ff           CALL 0x00414e50
00447531  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00447535  83 c4 04                 ADD ESP,0x4
00447538  eb 3f                    JMP 0x00447579
0044753a  f6 47 22 10              TEST byte ptr [EDI + 0x22],0x10
0044753e  74 16                    JZ 0x00447556
00447540  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00447544  53                       PUSH EBX
00447545  33 c9                    XOR ECX,ECX
00447547  ba 0a 00 00 00           MOV EDX,0xa
0044754c  e8 1f d9 fc ff           CALL 0x00414e70
00447551  83 c4 04                 ADD ESP,0x4
00447554  eb 23                    JMP 0x00447579
00447556  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044755a  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0044755e  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00447562  50                       PUSH EAX
00447563  51                       PUSH ECX
00447564  52                       PUSH EDX
00447565  6a 36                    PUSH 0x36
00447567  8b c3                    MOV EAX,EBX
00447569  e8 62 d8 fc ff           CALL 0x00414dd0
0044756e  83 c4 10                 ADD ESP,0x10
00447571  c7 44 24 6c 01 00 00 00  MOV dword ptr [ESP + 0x6c],0x1
00447579  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044757d  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00447581  50                       PUSH EAX
00447582  8b c5                    MOV EAX,EBP
00447584  e8 d7 f5 fc ff           CALL 0x00416b60
00447589  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0044758c  33 c0                    XOR EAX,EAX
0044758e  83 c4 04                 ADD ESP,0x4
00447591  3b c8                    CMP ECX,EAX
00447593  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00447597  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044759b  7e 7c                    JLE 0x00447619
0044759d  8b 74 24 3c              MOV ESI,dword ptr [ESP + 0x3c]
004475a1  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
004475a5  3b 47 08                 CMP EAX,dword ptr [EDI + 0x8]
004475a8  75 14                    JNZ 0x004475be
004475aa  53                       PUSH EBX
004475ab  8b c6                    MOV EAX,ESI
004475ad  33 c9                    XOR ECX,ECX
004475af  ba 0a 00 00 00           MOV EDX,0xa
004475b4  e8 b7 d8 fc ff           CALL 0x00414e70
004475b9  83 c4 04                 ADD ESP,0x4
004475bc  eb 3f                    JMP 0x004475fd
004475be  8b 8c 24 bc 00 00 00     MOV ECX,dword ptr [ESP + 0xbc]
004475c5  85 c9                    TEST ECX,ECX
004475c7  0f 85 a5 00 00 00        JNZ 0x00447672
004475cd  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
004475d0  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
004475d4  80 7c 11 17 00           CMP byte ptr [ECX + EDX*0x1 + 0x17],0x0
004475d9  0f 84 8d 00 00 00        JZ 0x0044766c
004475df  ff 44 24 14              INC dword ptr [ESP + 0x14]
004475e3  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004475e7  8b 42 10                 MOV EAX,dword ptr [EDX + 0x10]
004475ea  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
004475ee  8b 44 08 04              MOV EAX,dword ptr [EAX + ECX*0x1 + 0x4]
004475f2  8b fd                    MOV EDI,EBP
004475f4  e8 c7 e7 fc ff           CALL 0x00415dc0
004475f9  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004475fd  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00447601  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00447605  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00447608  40                       INC EAX
00447609  83 c2 18                 ADD EDX,0x18
0044760c  46                       INC ESI
0044760d  3b c1                    CMP EAX,ECX
0044760f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00447613  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
00447617  7c 8c                    JL 0x004475a5
00447619  f6 47 22 10              TEST byte ptr [EDI + 0x22],0x10
0044761d  0f 84 00 01 00 00        JZ 0x00447723
00447623  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00447627  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0044762b  8b c7                    MOV EAX,EDI
0044762d  e8 7e 8d fc ff           CALL 0x004103b0
00447632  8b f0                    MOV ESI,EAX
00447634  8b c5                    MOV EAX,EBP
00447636  e8 95 f8 fc ff           CALL 0x00416ed0
0044763b  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0044763e  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00447642  6a f6                    PUSH -0xa
00447644  56                       PUSH ESI
00447645  83 c1 02                 ADD ECX,0x2
00447648  68 85 00 00 00           PUSH 0x85
0044764d  ba 01 00 00 00           MOV EDX,0x1
00447652  8b fb                    MOV EDI,EBX
00447654  e8 67 21 fd ff           CALL 0x004197c0
00447659  83 c4 0c                 ADD ESP,0xc
0044765c  8b cd                    MOV ECX,EBP
0044765e  e8 cd 7c fc ff           CALL 0x0040f330
00447663  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00447667  e9 26 01 00 00           JMP 0x00447792
0044766c  2b 44 24 14              SUB EAX,dword ptr [ESP + 0x14]
00447670  eb 2e                    JMP 0x004476a0
00447672  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00447675  33 c0                    XOR EAX,EAX
00447677  85 d2                    TEST EDX,EDX
00447679  7e 34                    JLE 0x004476af
0044767b  8b 8c 24 bc 00 00 00     MOV ECX,dword ptr [ESP + 0xbc]
00447682  8b 09                    MOV ECX,dword ptr [ECX]
00447684  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00447688  83 c1 04                 ADD ECX,0x4
0044768b  eb 03                    JMP 0x00447690
0044768d  8d 49 00                 ; alignment pad
00447690  39 39                    CMP dword ptr [ECX],EDI
00447692  74 08                    JZ 0x0044769c
00447694  40                       INC EAX
00447695  83 c1 08                 ADD ECX,0x8
00447698  3b c2                    CMP EAX,EDX
0044769a  7c f4                    JL 0x00447690
0044769c  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004476a0  85 c0                    TEST EAX,EAX
004476a2  0f 8c 3b ff ff ff        JL 0x004475e3
004476a8  8b 8c 24 bc 00 00 00     MOV ECX,dword ptr [ESP + 0xbc]
004476af  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004476b3  85 d2                    TEST EDX,EDX
004476b5  0f 84 28 ff ff ff        JZ 0x004475e3
004476bb  85 c9                    TEST ECX,ECX
004476bd  74 09                    JZ 0x004476c8
004476bf  3b 41 04                 CMP EAX,dword ptr [ECX + 0x4]
004476c2  0f 8d 1b ff ff ff        JGE 0x004475e3
004476c8  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
004476cc  85 c9                    TEST ECX,ECX
004476ce  74 18                    JZ 0x004476e8
004476d0  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
004476d4  56                       PUSH ESI
004476d5  50                       PUSH EAX
004476d6  52                       PUSH EDX
004476d7  6a 1c                    PUSH 0x1c
004476d9  8b c3                    MOV EAX,EBX
004476db  e8 f0 d6 fc ff           CALL 0x00414dd0
004476e0  83 c4 10                 ADD ESP,0x10
004476e3  e9 15 ff ff ff           JMP 0x004475fd
004476e8  8b 8c 24 b8 00 00 00     MOV ECX,dword ptr [ESP + 0xb8]
004476ef  85 c9                    TEST ECX,ECX
004476f1  74 1b                    JZ 0x0044770e
004476f3  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
004476f7  03 c8                    ADD ECX,EAX
004476f9  53                       PUSH EBX
004476fa  8b c6                    MOV EAX,ESI
004476fc  ba 0f 00 00 00           MOV EDX,0xf
00447701  e8 6a d7 fc ff           CALL 0x00414e70
00447706  83 c4 04                 ADD ESP,0x4
00447709  e9 ef fe ff ff           JMP 0x004475fd
0044770e  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
00447711  8b 84 24 b4 00 00 00     MOV EAX,dword ptr [ESP + 0xb4]
00447718  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0044771b  8b 04 91                 MOV EAX,dword ptr [ECX + EDX*0x4]
0044771e  e9 cf fe ff ff           JMP 0x004475f2
00447723  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00447727  8b 8c 24 c0 00 00 00     MOV ECX,dword ptr [ESP + 0xc0]
0044772e  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
00447732  8d 54 24 28              LEA EDX,[ESP + 0x28]
00447736  52                       PUSH EDX
00447737  50                       PUSH EAX
00447738  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0044773c  33 d2                    XOR EDX,EDX
0044773e  51                       PUSH ECX
0044773f  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00447743  85 c0                    TEST EAX,EAX
00447745  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00447749  0f 9d c2                 SETGE DL
0044774c  6a 00                    PUSH 0x0
0044774e  52                       PUSH EDX
0044774f  50                       PUSH EAX
00447750  56                       PUSH ESI
00447751  51                       PUSH ECX
00447752  57                       PUSH EDI
00447753  55                       PUSH EBP
00447754  e8 87 8b ff ff           CALL 0x004402e0
00447759  56                       PUSH ESI
0044775a  6a 00                    PUSH 0x0
0044775c  57                       PUSH EDI
0044775d  55                       PUSH EBP
0044775e  e8 6d b7 ff ff           CALL 0x00442ed0
00447763  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00447767  8b 84 24 a4 00 00 00     MOV EAX,dword ptr [ESP + 0xa4]
0044776e  33 d2                    XOR EDX,EDX
00447770  85 c9                    TEST ECX,ECX
00447772  8b 8c 24 90 00 00 00     MOV ECX,dword ptr [ESP + 0x90]
00447779  0f 94 c2                 SETZ DL
0044777c  52                       PUSH EDX
0044777d  8b 54 24 7c              MOV EDX,dword ptr [ESP + 0x7c]
00447781  50                       PUSH EAX
00447782  6a 00                    PUSH 0x0
00447784  51                       PUSH ECX
00447785  56                       PUSH ESI
00447786  52                       PUSH EDX
00447787  55                       PUSH EBP
00447788  8b c7                    MOV EAX,EDI
0044778a  e8 e1 a1 fd ff           CALL 0x00421970
0044778f  83 c4 54                 ADD ESP,0x54
00447792  8b 74 24 3c              MOV ESI,dword ptr [ESP + 0x3c]
00447796  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0044779a  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0044779d  f6 c5 10                 TEST CH,0x10
004477a0  74 17                    JZ 0x004477b9
004477a2  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
004477a6  53                       PUSH EBX
004477a7  b8 01 00 00 00           MOV EAX,0x1
004477ac  ba 14 00 00 00           MOV EDX,0x14
004477b1  e8 ba d6 fc ff           CALL 0x00414e70
004477b6  83 c4 04                 ADD ESP,0x4
004477b9  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
004477bd  85 c0                    TEST EAX,EAX
004477bf  74 25                    JZ 0x004477e6
004477c1  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004477c5  8b 94 24 c0 00 00 00     MOV EDX,dword ptr [ESP + 0xc0]
004477cc  51                       PUSH ECX
004477cd  52                       PUSH EDX
004477ce  2b 77 0c                 SUB ESI,dword ptr [EDI + 0xc]
004477d1  83 ee 02                 SUB ESI,0x2
004477d4  56                       PUSH ESI
004477d5  57                       PUSH EDI
004477d6  6a 02                    PUSH 0x2
004477d8  6a 00                    PUSH 0x0
004477da  6a 69                    PUSH 0x69
004477dc  50                       PUSH EAX
004477dd  55                       PUSH EBP
004477de  e8 1d 33 00 00           CALL 0x0044ab00
004477e3  83 c4 24                 ADD ESP,0x24
004477e6  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004477ea  8b cb                    MOV ECX,EBX
004477ec  e8 ef 5c fc ff           CALL 0x0040d4e0
004477f1  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
004477f5  85 c0                    TEST EAX,EAX
004477f7  74 33                    JZ 0x0044782c
004477f9  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
004477fd  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00447801  53                       PUSH EBX
00447802  8b ce                    MOV ECX,ESI
00447804  ba 43 00 00 00           MOV EDX,0x43
00447809  e8 62 d6 fc ff           CALL 0x00414e70
0044780e  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00447812  51                       PUSH ECX
00447813  8b cb                    MOV ECX,EBX
00447815  e8 66 5e fc ff           CALL 0x0040d680
0044781a  53                       PUSH EBX
0044781b  8b c6                    MOV EAX,ESI
0044781d  b9 2b 00 00 00           MOV ECX,0x2b
00447822  e8 29 d6 fc ff           CALL 0x00414e50
00447827  83 c4 0c                 ADD ESP,0xc
0044782a  eb 2b                    JMP 0x00447857
0044782c  8b 84 24 b8 00 00 00     MOV EAX,dword ptr [ESP + 0xb8]
00447833  85 c0                    TEST EAX,EAX
00447835  74 20                    JZ 0x00447857
00447837  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
0044783b  53                       PUSH EBX
0044783c  33 c9                    XOR ECX,ECX
0044783e  ba 01 00 00 00           MOV EDX,0x1
00447843  e8 28 d6 fc ff           CALL 0x00414e70
00447848  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0044784c  52                       PUSH EDX
0044784d  8b cb                    MOV ECX,EBX
0044784f  e8 2c 5e fc ff           CALL 0x0040d680
00447854  83 c4 08                 ADD ESP,0x8
00447857  f6 47 22 10              TEST byte ptr [EDI + 0x22],0x10
0044785b  75 3e                    JNZ 0x0044789b
0044785d  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00447861  85 c0                    TEST EAX,EAX
00447863  75 36                    JNZ 0x0044789b
00447865  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00447869  53                       PUSH EBX
0044786a  b9 2b 00 00 00           MOV ECX,0x2b
0044786f  e8 dc d5 fc ff           CALL 0x00414e50
00447874  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
00447877  83 c4 04                 ADD ESP,0x4
0044787a  85 f6                    TEST ESI,ESI
0044787c  74 1d                    JZ 0x0044789b
0044787e  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
00447882  47                       INC EDI
00447883  53                       PUSH EBX
00447884  8b c7                    MOV EAX,EDI
00447886  b9 2b 00 00 00           MOV ECX,0x2b
0044788b  e8 c0 d5 fc ff           CALL 0x00414e50
00447890  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
00447893  83 c4 04                 ADD ESP,0x4
00447896  47                       INC EDI
00447897  85 f6                    TEST ESI,ESI
00447899  75 e8                    JNZ 0x00447883
0044789b  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
0044789f  8a 45 13                 MOV AL,byte ptr [EBP + 0x13]
004478a2  84 c0                    TEST AL,AL
004478a4  75 13                    JNZ 0x004478b9
004478a6  8b 85 ac 01 00 00        MOV EAX,dword ptr [EBP + 0x1ac]
004478ac  85 c0                    TEST EAX,EAX
004478ae  75 09                    JNZ 0x004478b9
004478b0  55                       PUSH EBP
004478b1  e8 3a 9f fd ff           CALL 0x004217f0
004478b6  83 c4 04                 ADD ESP,0x4
004478b9  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004478bd  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004478c0  f6 c5 10                 TEST CH,0x10
004478c3  74 41                    JZ 0x00447906
004478c5  8a 45 13                 MOV AL,byte ptr [EBP + 0x13]
004478c8  84 c0                    TEST AL,AL
004478ca  75 3a                    JNZ 0x00447906
004478cc  8b 85 ac 01 00 00        MOV EAX,dword ptr [EBP + 0x1ac]
004478d2  85 c0                    TEST EAX,EAX
004478d4  75 30                    JNZ 0x00447906
004478d6  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
004478da  56                       PUSH ESI
004478db  b8 01 00 00 00           MOV EAX,0x1
004478e0  ba 10 00 00 00           MOV EDX,0x10
004478e5  e8 86 d5 fc ff           CALL 0x00414e70
004478ea  6a 01                    PUSH 0x1
004478ec  e8 7f 24 fd ff           CALL 0x00419d70
004478f1  6a 00                    PUSH 0x0
004478f3  68 78 96 4b 00           PUSH 0x4b9678
004478f8  6a 00                    PUSH 0x0
004478fa  6a 00                    PUSH 0x0
004478fc  8b ce                    MOV ECX,ESI
004478fe  e8 0d 70 fe ff           CALL 0x0042e910
00447903  83 c4 18                 ADD ESP,0x18
00447906  8b 8c 24 b0 00 00 00     MOV ECX,dword ptr [ESP + 0xb0]
0044790d  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00447911  51                       PUSH ECX
00447912  8b c7                    MOV EAX,EDI
00447914  e8 27 79 fc ff           CALL 0x0040f240
00447919  8b 9c 24 b8 00 00 00     MOV EBX,dword ptr [ESP + 0xb8]
00447920  e8 5b 6c fc ff           CALL 0x0040e580
00447925  8b 94 24 bc 00 00 00     MOV EDX,dword ptr [ESP + 0xbc]
0044792c  52                       PUSH EDX
0044792d  57                       PUSH EDI
0044792e  e8 ad 83 fc ff           CALL 0x0040fce0
00447933  8b b4 24 c8 00 00 00     MOV ESI,dword ptr [ESP + 0xc8]
0044793a  8b df                    MOV EBX,EDI
0044793c  e8 0f 78 fc ff           CALL 0x0040f150
00447941  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00447945  50                       PUSH EAX
00447946  57                       PUSH EDI
00447947  e8 e4 07 fc ff           CALL 0x00408130
0044794c  83 c4 14                 ADD ESP,0x14
0044794f  5f                       POP EDI
00447950  5e                       POP ESI
00447951  5d                       POP EBP
00447952  5b                       POP EBX
00447953  81 c4 98 00 00 00        ADD ESP,0x98
00447959  c3                       RET
