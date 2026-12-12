; FUN_00410a30 @ 0x00410a30, 1455 bytes
00410a30  53                       PUSH EBX
00410a31  55                       PUSH EBP
00410a32  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00410a36  8b d8                    MOV EBX,EAX
00410a38  56                       PUSH ESI
00410a39  0f b6 33                 MOVZX ESI,byte ptr [EBX]
00410a3c  8d 46 f7                 LEA EAX,[ESI + -0x9]
00410a3f  83 f8 75                 CMP EAX,0x75
00410a42  57                       PUSH EDI
00410a43  0f 87 3e 05 00 00        JA 0x00410f87
00410a49  0f b6 80 48 10 41 00     MOVZX EAX,byte ptr [EAX + 0x411048]
00410a50  b1 04                    MOV CL,0x4
00410a52  ff 24 85 e0 0f 41 00     JMP dword ptr [EAX*0x4 + 0x410fe0]
00410a59  0f b6 4b 01              MOVZX ECX,byte ptr [EBX + 0x1]
00410a5d  8a 91 c8 29 4b 00        MOV DL,byte ptr [ECX + 0x4b29c8]
00410a63  b8 01 00 00 00           MOV EAX,0x1
00410a68  84 d0                    TEST AL,DL
00410a6a  74 15                    JZ 0x00410a81
00410a6c  8d 64 24 00              LEA ESP,[ESP]
00410a70  0f b6 54 18 01           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x1]
00410a75  8a 8a c8 29 4b 00        MOV CL,byte ptr [EDX + 0x4b29c8]
00410a7b  40                       INC EAX
00410a7c  f6 c1 01                 TEST CL,0x1
00410a7f  75 ef                    JNZ 0x00410a70
00410a81  5f                       POP EDI
00410a82  5e                       POP ESI
00410a83  c7 45 00 95 00 00 00     MOV dword ptr [EBP],0x95
00410a8a  5d                       POP EBP
00410a8b  5b                       POP EBX
00410a8c  c3                       RET
00410a8d  80 7b 01 2d              CMP byte ptr [EBX + 0x1],0x2d
00410a91  75 28                    JNZ 0x00410abb
00410a93  0f b6 4b 02              MOVZX ECX,byte ptr [EBX + 0x2]
00410a97  85 c9                    TEST ECX,ECX
00410a99  b8 02 00 00 00           MOV EAX,0x2
00410a9e  74 0f                    JZ 0x00410aaf
00410aa0  83 f9 0a                 CMP ECX,0xa
00410aa3  74 0a                    JZ 0x00410aaf
00410aa5  0f b6 4c 18 01           MOVZX ECX,byte ptr [EAX + EBX*0x1 + 0x1]
00410aaa  40                       INC EAX
00410aab  85 c9                    TEST ECX,ECX
00410aad  75 f1                    JNZ 0x00410aa0
00410aaf  5f                       POP EDI
00410ab0  5e                       POP ESI
00410ab1  c7 45 00 95 00 00 00     MOV dword ptr [EBP],0x95
00410ab8  5d                       POP EBP
00410ab9  5b                       POP EBX
00410aba  c3                       RET
00410abb  5f                       POP EDI
00410abc  5e                       POP ESI
00410abd  c7 45 00 57 00 00 00     MOV dword ptr [EBP],0x57
00410ac4  5d                       POP EBP
00410ac5  b8 01 00 00 00           MOV EAX,0x1
00410aca  5b                       POP EBX
00410acb  c3                       RET
00410acc  5f                       POP EDI
00410acd  5e                       POP ESI
00410ace  c7 45 00 16 00 00 00     MOV dword ptr [EBP],0x16
00410ad5  5d                       POP EBP
00410ad6  b8 01 00 00 00           MOV EAX,0x1
00410adb  5b                       POP EBX
00410adc  c3                       RET
00410add  5f                       POP EDI
00410ade  5e                       POP ESI
00410adf  c7 45 00 17 00 00 00     MOV dword ptr [EBP],0x17
00410ae6  5d                       POP EBP
00410ae7  b8 01 00 00 00           MOV EAX,0x1
00410aec  5b                       POP EBX
00410aed  c3                       RET
00410aee  5f                       POP EDI
00410aef  5e                       POP ESI
00410af0  c7 45 00 01 00 00 00     MOV dword ptr [EBP],0x1
00410af7  5d                       POP EBP
00410af8  b8 01 00 00 00           MOV EAX,0x1
00410afd  5b                       POP EBX
00410afe  c3                       RET
00410aff  5f                       POP EDI
00410b00  5e                       POP ESI
00410b01  c7 45 00 56 00 00 00     MOV dword ptr [EBP],0x56
00410b08  5d                       POP EBP
00410b09  b8 01 00 00 00           MOV EAX,0x1
00410b0e  5b                       POP EBX
00410b0f  c3                       RET
00410b10  5f                       POP EDI
00410b11  5e                       POP ESI
00410b12  c7 45 00 58 00 00 00     MOV dword ptr [EBP],0x58
00410b19  5d                       POP EBP
00410b1a  b8 01 00 00 00           MOV EAX,0x1
00410b1f  5b                       POP EBX
00410b20  c3                       RET
00410b21  80 7b 01 2a              CMP byte ptr [EBX + 0x1],0x2a
00410b25  75 32                    JNZ 0x00410b59
00410b27  8a 4b 02                 MOV CL,byte ptr [EBX + 0x2]
00410b2a  84 c9                    TEST CL,CL
00410b2c  74 2b                    JZ 0x00410b59
00410b2e  b8 03 00 00 00           MOV EAX,0x3
00410b33  0f b6 c9                 MOVZX ECX,CL
00410b36  83 f9 2a                 CMP ECX,0x2a
00410b39  75 06                    JNZ 0x00410b41
00410b3b  80 3c 18 2f              CMP byte ptr [EAX + EBX*0x1],0x2f
00410b3f  74 0b                    JZ 0x00410b4c
00410b41  0f b6 0c 18              MOVZX ECX,byte ptr [EAX + EBX*0x1]
00410b45  85 c9                    TEST ECX,ECX
00410b47  74 04                    JZ 0x00410b4d
00410b49  40                       INC EAX
00410b4a  eb ea                    JMP 0x00410b36
00410b4c  40                       INC EAX
00410b4d  5f                       POP EDI
00410b4e  5e                       POP ESI
00410b4f  c7 45 00 95 00 00 00     MOV dword ptr [EBP],0x95
00410b56  5d                       POP EBP
00410b57  5b                       POP EBX
00410b58  c3                       RET
00410b59  5f                       POP EDI
00410b5a  5e                       POP ESI
00410b5b  c7 45 00 59 00 00 00     MOV dword ptr [EBP],0x59
00410b62  5d                       POP EBP
00410b63  b8 01 00 00 00           MOV EAX,0x1
00410b68  5b                       POP EBX
00410b69  c3                       RET
00410b6a  5f                       POP EDI
00410b6b  5e                       POP ESI
00410b6c  c7 45 00 5a 00 00 00     MOV dword ptr [EBP],0x5a
00410b73  5d                       POP EBP
00410b74  b8 01 00 00 00           MOV EAX,0x1
00410b79  5b                       POP EBX
00410b7a  c3                       RET
00410b7b  c7 45 00 4c 00 00 00     MOV dword ptr [EBP],0x4c
00410b82  8a 53 01                 MOV DL,byte ptr [EBX + 0x1]
00410b85  33 c0                    XOR EAX,EAX
00410b87  80 fa 3d                 CMP DL,0x3d
00410b8a  0f 94 c0                 SETZ AL
00410b8d  5f                       POP EDI
00410b8e  5e                       POP ESI
00410b8f  5d                       POP EBP
00410b90  5b                       POP EBX
00410b91  40                       INC EAX
00410b92  c3                       RET
00410b93  0f b6 43 01              MOVZX EAX,byte ptr [EBX + 0x1]
00410b97  83 f8 3d                 CMP EAX,0x3d
00410b9a  75 11                    JNZ 0x00410bad
00410b9c  5f                       POP EDI
00410b9d  5e                       POP ESI
00410b9e  c7 45 00 4e 00 00 00     MOV dword ptr [EBP],0x4e
00410ba5  5d                       POP EBP
00410ba6  b8 02 00 00 00           MOV EAX,0x2
00410bab  5b                       POP EBX
00410bac  c3                       RET
00410bad  83 f8 3e                 CMP EAX,0x3e
00410bb0  75 11                    JNZ 0x00410bc3
00410bb2  5f                       POP EDI
00410bb3  5e                       POP ESI
00410bb4  c7 45 00 4b 00 00 00     MOV dword ptr [EBP],0x4b
00410bbb  5d                       POP EBP
00410bbc  b8 02 00 00 00           MOV EAX,0x2
00410bc1  5b                       POP EBX
00410bc2  c3                       RET
00410bc3  83 f8 3c                 CMP EAX,0x3c
00410bc6  75 11                    JNZ 0x00410bd9
00410bc8  5f                       POP EDI
00410bc9  5e                       POP ESI
00410bca  c7 45 00 54 00 00 00     MOV dword ptr [EBP],0x54
00410bd1  5d                       POP EBP
00410bd2  b8 02 00 00 00           MOV EAX,0x2
00410bd7  5b                       POP EBX
00410bd8  c3                       RET
00410bd9  5f                       POP EDI
00410bda  5e                       POP ESI
00410bdb  c7 45 00 4f 00 00 00     MOV dword ptr [EBP],0x4f
00410be2  5d                       POP EBP
00410be3  b8 01 00 00 00           MOV EAX,0x1
00410be8  5b                       POP EBX
00410be9  c3                       RET
00410bea  0f b6 43 01              MOVZX EAX,byte ptr [EBX + 0x1]
00410bee  83 f8 3d                 CMP EAX,0x3d
00410bf1  75 11                    JNZ 0x00410c04
00410bf3  5f                       POP EDI
00410bf4  5e                       POP ESI
00410bf5  c7 45 00 50 00 00 00     MOV dword ptr [EBP],0x50
00410bfc  5d                       POP EBP
00410bfd  b8 02 00 00 00           MOV EAX,0x2
00410c02  5b                       POP EBX
00410c03  c3                       RET
00410c04  83 f8 3e                 CMP EAX,0x3e
00410c07  75 11                    JNZ 0x00410c1a
00410c09  5f                       POP EDI
00410c0a  5e                       POP ESI
00410c0b  c7 45 00 55 00 00 00     MOV dword ptr [EBP],0x55
00410c12  5d                       POP EBP
00410c13  b8 02 00 00 00           MOV EAX,0x2
00410c18  5b                       POP EBX
00410c19  c3                       RET
00410c1a  5f                       POP EDI
00410c1b  5e                       POP ESI
00410c1c  c7 45 00 4d 00 00 00     MOV dword ptr [EBP],0x4d
00410c23  5d                       POP EBP
00410c24  b8 01 00 00 00           MOV EAX,0x1
00410c29  5b                       POP EBX
00410c2a  c3                       RET
00410c2b  80 7b 01 3d              CMP byte ptr [EBX + 0x1],0x3d
00410c2f  b8 02 00 00 00           MOV EAX,0x2
00410c34  0f 85 db 02 00 00        JNZ 0x00410f15
00410c3a  5f                       POP EDI
00410c3b  5e                       POP ESI
00410c3c  c7 45 00 4b 00 00 00     MOV dword ptr [EBP],0x4b
00410c43  5d                       POP EBP
00410c44  5b                       POP EBX
00410c45  c3                       RET
00410c46  80 7b 01 7c              CMP byte ptr [EBX + 0x1],0x7c
00410c4a  74 11                    JZ 0x00410c5d
00410c4c  5f                       POP EDI
00410c4d  5e                       POP ESI
00410c4e  c7 45 00 53 00 00 00     MOV dword ptr [EBP],0x53
00410c55  5d                       POP EBP
00410c56  b8 01 00 00 00           MOV EAX,0x1
00410c5b  5b                       POP EBX
00410c5c  c3                       RET
00410c5d  5f                       POP EDI
00410c5e  5e                       POP ESI
00410c5f  c7 45 00 5b 00 00 00     MOV dword ptr [EBP],0x5b
00410c66  5d                       POP EBP
00410c67  b8 02 00 00 00           MOV EAX,0x2
00410c6c  5b                       POP EBX
00410c6d  c3                       RET
00410c6e  5f                       POP EDI
00410c6f  5e                       POP ESI
00410c70  c7 45 00 19 00 00 00     MOV dword ptr [EBP],0x19
00410c77  5d                       POP EBP
00410c78  b8 01 00 00 00           MOV EAX,0x1
00410c7d  5b                       POP EBX
00410c7e  c3                       RET
00410c7f  5f                       POP EDI
00410c80  5e                       POP ESI
00410c81  c7 45 00 52 00 00 00     MOV dword ptr [EBP],0x52
00410c88  5d                       POP EBP
00410c89  b8 01 00 00 00           MOV EAX,0x1
00410c8e  5b                       POP EBX
00410c8f  c3                       RET
00410c90  5f                       POP EDI
00410c91  5e                       POP ESI
00410c92  c7 45 00 5d 00 00 00     MOV dword ptr [EBP],0x5d
00410c99  5d                       POP EBP
00410c9a  b8 01 00 00 00           MOV EAX,0x1
00410c9f  5b                       POP EBX
00410ca0  c3                       RET
00410ca1  0f b6 53 01              MOVZX EDX,byte ptr [EBX + 0x1]
00410ca5  85 d2                    TEST EDX,EDX
00410ca7  b8 01 00 00 00           MOV EAX,0x1
00410cac  74 1a                    JZ 0x00410cc8
00410cae  8b ff                    MOV EDI,EDI
00410cb0  3b d6                    CMP EDX,ESI
00410cb2  75 0a                    JNZ 0x00410cbe
00410cb4  0f b6 4c 03 01           MOVZX ECX,byte ptr [EBX + EAX*0x1 + 0x1]
00410cb9  3b ce                    CMP ECX,ESI
00410cbb  75 0b                    JNZ 0x00410cc8
00410cbd  40                       INC EAX
00410cbe  0f b6 54 18 01           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x1]
00410cc3  40                       INC EAX
00410cc4  85 d2                    TEST EDX,EDX
00410cc6  75 e8                    JNZ 0x00410cb0
00410cc8  83 fa 27                 CMP EDX,0x27
00410ccb  75 0d                    JNZ 0x00410cda
00410ccd  5f                       POP EDI
00410cce  5e                       POP ESI
00410ccf  c7 45 00 5e 00 00 00     MOV dword ptr [EBP],0x5e
00410cd6  5d                       POP EBP
00410cd7  40                       INC EAX
00410cd8  5b                       POP EBX
00410cd9  c3                       RET
00410cda  85 d2                    TEST EDX,EDX
00410cdc  0f 84 33 02 00 00        JZ 0x00410f15
00410ce2  5f                       POP EDI
00410ce3  5e                       POP ESI
00410ce4  c7 45 00 1a 00 00 00     MOV dword ptr [EBP],0x1a
00410ceb  5d                       POP EBP
00410cec  40                       INC EAX
00410ced  5b                       POP EBX
00410cee  c3                       RET
00410cef  0f b6 53 01              MOVZX EDX,byte ptr [EBX + 0x1]
00410cf3  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410cf9  75 11                    JNZ 0x00410d0c
00410cfb  5f                       POP EDI
00410cfc  5e                       POP ESI
00410cfd  c7 45 00 76 00 00 00     MOV dword ptr [EBP],0x76
00410d04  5d                       POP EBP
00410d05  b8 01 00 00 00           MOV EAX,0x1
00410d0a  5b                       POP EBX
00410d0b  c3                       RET
00410d0c  c7 45 00 81 00 00 00     MOV dword ptr [EBP],0x81
00410d13  0f b6 13                 MOVZX EDX,byte ptr [EBX]
00410d16  33 c0                    XOR EAX,EAX
00410d18  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410d1e  74 0e                    JZ 0x00410d2e
00410d20  0f b6 54 18 01           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x1]
00410d25  40                       INC EAX
00410d26  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410d2c  75 f2                    JNZ 0x00410d20
00410d2e  80 3c 18 2e              CMP byte ptr [EAX + EBX*0x1],0x2e
00410d32  75 23                    JNZ 0x00410d57
00410d34  0f b6 54 18 01           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x1]
00410d39  40                       INC EAX
00410d3a  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410d40  74 0e                    JZ 0x00410d50
00410d42  0f b6 54 18 01           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x1]
00410d47  40                       INC EAX
00410d48  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410d4e  75 f2                    JNZ 0x00410d42
00410d50  c7 45 00 82 00 00 00     MOV dword ptr [EBP],0x82
00410d57  8a 14 18                 MOV DL,byte ptr [EAX + EBX*0x1]
00410d5a  80 fa 65                 CMP DL,0x65
00410d5d  74 05                    JZ 0x00410d64
00410d5f  80 fa 45                 CMP DL,0x45
00410d62  75 51                    JNZ 0x00410db5
00410d64  8a 54 18 01              MOV DL,byte ptr [EAX + EBX*0x1 + 0x1]
00410d68  0f b6 f2                 MOVZX ESI,DL
00410d6b  84 8e c8 29 4b 00        TEST byte ptr [ESI + 0x4b29c8],CL
00410d71  75 17                    JNZ 0x00410d8a
00410d73  80 fa 2b                 CMP DL,0x2b
00410d76  74 05                    JZ 0x00410d7d
00410d78  80 fa 2d                 CMP DL,0x2d
00410d7b  75 38                    JNZ 0x00410db5
00410d7d  0f b6 54 18 02           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x2]
00410d82  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410d88  74 2b                    JZ 0x00410db5
00410d8a  0f b6 54 18 02           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x2]
00410d8f  83 c0 02                 ADD EAX,0x2
00410d92  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410d98  74 14                    JZ 0x00410dae
00410d9a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00410da0  0f b6 54 18 01           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x1]
00410da5  40                       INC EAX
00410da6  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410dac  75 f2                    JNZ 0x00410da0
00410dae  c7 45 00 82 00 00 00     MOV dword ptr [EBP],0x82
00410db5  0f b6 0c 18              MOVZX ECX,byte ptr [EAX + EBX*0x1]
00410db9  b2 46                    MOV DL,0x46
00410dbb  84 91 c8 29 4b 00        TEST byte ptr [ECX + 0x4b29c8],DL
00410dc1  0f 84 13 02 00 00        JZ 0x00410fda
00410dc7  eb 07                    JMP 0x00410dd0
00410dc9  8d a4 24 00 00 00 00     ; alignment pad
00410dd0  40                       INC EAX
00410dd1  c7 45 00 94 00 00 00     MOV dword ptr [EBP],0x94
00410dd8  0f b6 0c 18              MOVZX ECX,byte ptr [EAX + EBX*0x1]
00410ddc  84 91 c8 29 4b 00        TEST byte ptr [ECX + 0x4b29c8],DL
00410de2  75 ec                    JNZ 0x00410dd0
00410de4  5f                       POP EDI
00410de5  5e                       POP ESI
00410de6  5d                       POP EBP
00410de7  5b                       POP EBX
00410de8  c3                       RET
00410de9  8b ce                    MOV ECX,ESI
00410deb  83 f9 5d                 CMP ECX,0x5d
00410dee  b8 01 00 00 00           MOV EAX,0x1
00410df3  74 0e                    JZ 0x00410e03
00410df5  0f b6 0c 18              MOVZX ECX,byte ptr [EAX + EBX*0x1]
00410df9  85 c9                    TEST ECX,ECX
00410dfb  74 06                    JZ 0x00410e03
00410dfd  40                       INC EAX
00410dfe  83 f9 5d                 CMP ECX,0x5d
00410e01  75 f2                    JNZ 0x00410df5
00410e03  33 d2                    XOR EDX,EDX
00410e05  83 f9 5d                 CMP ECX,0x5d
00410e08  0f 95 c2                 SETNZ DL
00410e0b  5f                       POP EDI
00410e0c  5e                       POP ESI
00410e0d  4a                       DEC EDX
00410e0e  83 e2 86                 AND EDX,0xffffff86
00410e11  81 c2 94 00 00 00        ADD EDX,0x94
00410e17  89 55 00                 MOV dword ptr [EBP],EDX
00410e1a  5d                       POP EBP
00410e1b  5b                       POP EBX
00410e1c  c3                       RET
00410e1d  c7 45 00 85 00 00 00     MOV dword ptr [EBP],0x85
00410e24  0f b6 53 01              MOVZX EDX,byte ptr [EBX + 0x1]
00410e28  b1 04                    MOV CL,0x4
00410e2a  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410e30  b8 01 00 00 00           MOV EAX,0x1
00410e35  0f 84 9f 01 00 00        JZ 0x00410fda
00410e3b  eb 03                    JMP 0x00410e40
00410e3d  8d 49 00                 ; alignment pad
00410e40  0f b6 54 18 01           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x1]
00410e45  40                       INC EAX
00410e46  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410e4c  75 f2                    JNZ 0x00410e40
00410e4e  5f                       POP EDI
00410e4f  5e                       POP ESI
00410e50  5d                       POP EBP
00410e51  5b                       POP EBX
00410e52  c3                       RET
00410e53  0f b6 53 01              MOVZX EDX,byte ptr [EBX + 0x1]
00410e57  b1 04                    MOV CL,0x4
00410e59  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410e5f  b8 01 00 00 00           MOV EAX,0x1
00410e64  74 29                    JZ 0x00410e8f
00410e66  eb 08                    JMP 0x00410e70
00410e68  8d a4 24 00 00 00 00 90  ; alignment pad
00410e70  0f b6 54 18 01           MOVZX EDX,byte ptr [EAX + EBX*0x1 + 0x1]
00410e75  40                       INC EAX
00410e76  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00410e7c  75 f2                    JNZ 0x00410e70
00410e7e  83 f8 01                 CMP EAX,0x1
00410e81  7e 0c                    JLE 0x00410e8f
00410e83  5f                       POP EDI
00410e84  5e                       POP ESI
00410e85  c7 45 00 84 00 00 00     MOV dword ptr [EBP],0x84
00410e8c  5d                       POP EBP
00410e8d  5b                       POP EBX
00410e8e  c3                       RET
00410e8f  c7 45 00 85 00 00 00     MOV dword ptr [EBP],0x85
00410e96  0f b6 4b 01              MOVZX ECX,byte ptr [EBX + 0x1]
00410e9a  33 f6                    XOR ESI,ESI
00410e9c  85 c9                    TEST ECX,ECX
00410e9e  b8 01 00 00 00           MOV EAX,0x1
00410ea3  74 70                    JZ 0x00410f15
00410ea5  b2 46                    MOV DL,0x46
00410ea7  eb 07                    JMP 0x00410eb0
00410ea9  8d a4 24 00 00 00 00     ; alignment pad
00410eb0  0f b6 f9                 MOVZX EDI,CL
00410eb3  84 97 c8 29 4b 00        TEST byte ptr [EDI + 0x4b29c8],DL
00410eb9  74 03                    JZ 0x00410ebe
00410ebb  46                       INC ESI
00410ebc  eb 12                    JMP 0x00410ed0
00410ebe  83 f9 28                 CMP ECX,0x28
00410ec1  74 19                    JZ 0x00410edc
00410ec3  83 f9 3a                 CMP ECX,0x3a
00410ec6  75 45                    JNZ 0x00410f0d
00410ec8  80 7c 03 01 3a           CMP byte ptr [EBX + EAX*0x1 + 0x1],0x3a
00410ecd  75 3e                    JNZ 0x00410f0d
00410ecf  40                       INC EAX
00410ed0  0f b6 4c 18 01           MOVZX ECX,byte ptr [EAX + EBX*0x1 + 0x1]
00410ed5  40                       INC EAX
00410ed6  85 c9                    TEST ECX,ECX
00410ed8  75 d6                    JNZ 0x00410eb0
00410eda  eb 31                    JMP 0x00410f0d
00410edc  85 f6                    TEST ESI,ESI
00410ede  7e 2f                    JLE 0x00410f0f
00410ee0  0f b6 4c 18 01           MOVZX ECX,byte ptr [EAX + EBX*0x1 + 0x1]
00410ee5  40                       INC EAX
00410ee6  85 c9                    TEST ECX,ECX
00410ee8  74 14                    JZ 0x00410efe
00410eea  0f b6 d1                 MOVZX EDX,CL
00410eed  f6 82 c8 29 4b 00 01     TEST byte ptr [EDX + 0x4b29c8],0x1
00410ef4  75 08                    JNZ 0x00410efe
00410ef6  83 f9 29                 CMP ECX,0x29
00410ef9  75 e5                    JNZ 0x00410ee0
00410efb  40                       INC EAX
00410efc  eb 0f                    JMP 0x00410f0d
00410efe  83 f9 29                 CMP ECX,0x29
00410f01  75 03                    JNZ 0x00410f06
00410f03  40                       INC EAX
00410f04  eb 07                    JMP 0x00410f0d
00410f06  c7 45 00 94 00 00 00     MOV dword ptr [EBP],0x94
00410f0d  85 f6                    TEST ESI,ESI
00410f0f  0f 85 c5 00 00 00        JNZ 0x00410fda
00410f15  5f                       POP EDI
00410f16  5e                       POP ESI
00410f17  c7 45 00 94 00 00 00     MOV dword ptr [EBP],0x94
00410f1e  5d                       POP EBP
00410f1f  5b                       POP EBX
00410f20  c3                       RET
00410f21  80 7b 01 27              CMP byte ptr [EBX + 0x1],0x27
00410f25  75 60                    JNZ 0x00410f87
00410f27  c7 45 00 83 00 00 00     MOV dword ptr [EBP],0x83
00410f2e  0f b6 4b 02              MOVZX ECX,byte ptr [EBX + 0x2]
00410f32  85 c9                    TEST ECX,ECX
00410f34  b8 02 00 00 00           MOV EAX,0x2
00410f39  74 26                    JZ 0x00410f61
00410f3b  b2 08                    MOV DL,0x8
00410f3d  8d 49 00                 LEA ECX,[ECX]
00410f40  83 f9 27                 CMP ECX,0x27
00410f43  74 1c                    JZ 0x00410f61
00410f45  0f b6 c9                 MOVZX ECX,CL
00410f48  84 91 c8 29 4b 00        TEST byte ptr [ECX + 0x4b29c8],DL
00410f4e  75 07                    JNZ 0x00410f57
00410f50  c7 45 00 94 00 00 00     MOV dword ptr [EBP],0x94
00410f57  0f b6 4c 18 01           MOVZX ECX,byte ptr [EAX + EBX*0x1 + 0x1]
00410f5c  40                       INC EAX
00410f5d  85 c9                    TEST ECX,ECX
00410f5f  75 df                    JNZ 0x00410f40
00410f61  8b d0                    MOV EDX,EAX
00410f63  81 e2 01 00 00 80        AND EDX,0x80000001
00410f69  79 05                    JNS 0x00410f70
00410f6b  4a                       DEC EDX
00410f6c  83 ca fe                 OR EDX,0xfffffffe
00410f6f  42                       INC EDX
00410f70  75 04                    JNZ 0x00410f76
00410f72  85 c9                    TEST ECX,ECX
00410f74  75 0b                    JNZ 0x00410f81
00410f76  85 c9                    TEST ECX,ECX
00410f78  c7 45 00 94 00 00 00     MOV dword ptr [EBP],0x94
00410f7f  74 59                    JZ 0x00410fda
00410f81  5f                       POP EDI
00410f82  5e                       POP ESI
00410f83  5d                       POP EBP
00410f84  40                       INC EAX
00410f85  5b                       POP EBX
00410f86  c3                       RET
00410f87  8a 86 c8 29 4b 00        MOV AL,byte ptr [ESI + 0x4b29c8]
00410f8d  b2 46                    MOV DL,0x46
00410f8f  84 c2                    TEST DL,AL
00410f91  75 11                    JNZ 0x00410fa4
00410f93  5f                       POP EDI
00410f94  5e                       POP ESI
00410f95  c7 45 00 94 00 00 00     MOV dword ptr [EBP],0x94
00410f9c  5d                       POP EBP
00410f9d  b8 01 00 00 00           MOV EAX,0x1
00410fa2  5b                       POP EBX
00410fa3  c3                       RET
00410fa4  0f b6 43 01              MOVZX EAX,byte ptr [EBX + 0x1]
00410fa8  84 90 c8 29 4b 00        TEST byte ptr [EAX + 0x4b29c8],DL
00410fae  bf 01 00 00 00           MOV EDI,0x1
00410fb3  74 1b                    JZ 0x00410fd0
00410fb5  eb 09                    JMP 0x00410fc0
00410fb7  8d a4 24 00 00 00 00 8b ff ; alignment pad
00410fc0  0f b6 4c 1f 01           MOVZX ECX,byte ptr [EDI + EBX*0x1 + 0x1]
00410fc5  8a 81 c8 29 4b 00        MOV AL,byte ptr [ECX + 0x4b29c8]
00410fcb  47                       INC EDI
00410fcc  84 c2                    TEST DL,AL
00410fce  75 f0                    JNZ 0x00410fc0
00410fd0  e8 bb f9 ff ff           CALL 0x00410990
00410fd5  89 45 00                 MOV dword ptr [EBP],EAX
00410fd8  8b c7                    MOV EAX,EDI
00410fda  5f                       POP EDI
00410fdb  5e                       POP ESI
00410fdc  5d                       POP EBP
00410fdd  5b                       POP EBX
00410fde  c3                       RET
; COMDAT tail: 255 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
00410fdf  90 59 0a 41 00 2b 0c 41 00 a1 0c 41 00 53 0e 41 
00410fef  00 8f 0e 41 00 6a 0b 41 00 7f 0c 41 00 cc 0a 41 
00410fff  00 dd 0a 41 00 10 0b 41 00 ff 0a 41 00 6e 0c 41 
0041100f  00 8d 0a 41 00 ef 0c 41 00 21 0b 41 00 0c 0d 41 
0041101f  00 ee 0a 41 00 93 0b 41 00 7b 0b 41 00 ea 0b 41 
0041102f  00 1d 0e 41 00 21 0f 41 00 e9 0d 41 00 46 0c 41 
0041103f  00 90 0c 41 00 87 0f 41 00 00 00 19 00 00 19 19 
0041104f  19 19 19 19 19 19 19 19 19 19 19 19 19 19 19 19 
0041105f  00 01 02 03 04 05 06 02 07 08 09 0a 0b 0c 0d 0e 
0041106f  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 04 10 11 12 13 14 
0041107f  04 19 19 19 19 19 19 19 19 19 19 19 19 19 19 19 
0041108f  19 19 19 19 19 19 19 19 15 19 19 16 19 19 19 19 
0041109f  02 19 19 19 19 19 19 19 19 19 19 19 19 19 19 19 
004110af  19 19 19 19 19 19 19 19 15 19 19 19 17 19 18 cc 
004110bf  cc 51 53 56 8b 74 24 10 8a 06 84 c0 57 c6 44 24 
004110cf  0f 00 74 79 b3 46 0f be d0 8d 4a f7 83 f9 57 
