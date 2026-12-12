; FUN_00417bf0 @ 0x00417bf0, 3160 bytes
00417bf0  55                       PUSH EBP
00417bf1  8b ec                    MOV EBP,ESP
00417bf3  83 e4 f8                 AND ESP,0xfffffff8
00417bf6  81 ec ac 01 00 00        SUB ESP,0x1ac
00417bfc  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00417bff  0f be 00                 MOVSX EAX,byte ptr [EAX]
00417c02  85 c0                    TEST EAX,EAX
00417c04  53                       PUSH EBX
00417c05  56                       PUSH ESI
00417c06  57                       PUSH EDI
00417c07  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00417c0f  0f 84 ea 0a 00 00        JZ 0x004186ff
00417c15  83 f8 25                 CMP EAX,0x25
00417c18  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
00417c1b  74 39                    JZ 0x00417c56
00417c1d  0f be 7e 01              MOVSX EDI,byte ptr [ESI + 0x1]
00417c21  8b ce                    MOV ECX,ESI
00417c23  46                       INC ESI
00417c24  83 ff 25                 CMP EDI,0x25
00417c27  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00417c2b  b8 01 00 00 00           MOV EAX,0x1
00417c30  74 0f                    JZ 0x00417c41
00417c32  85 ff                    TEST EDI,EDI
00417c34  74 0b                    JZ 0x00417c41
00417c36  0f be 7e 01              MOVSX EDI,byte ptr [ESI + 0x1]
00417c3a  40                       INC EAX
00417c3b  46                       INC ESI
00417c3c  83 ff 25                 CMP EDI,0x25
00417c3f  75 f1                    JNZ 0x00417c32
00417c41  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
00417c44  50                       PUSH EAX
00417c45  51                       PUSH ECX
00417c46  e8 a5 ae ff ff           CALL 0x00412af0
00417c4b  83 c4 08                 ADD ESP,0x8
00417c4e  85 ff                    TEST EDI,EDI
00417c50  0f 84 a9 0a 00 00        JZ 0x004186ff
00417c56  0f be 46 01              MOVSX EAX,byte ptr [ESI + 0x1]
00417c5a  46                       INC ESI
00417c5b  85 c0                    TEST EAX,EAX
00417c5d  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
00417c60  0f 84 c9 0b 00 00        JZ 0x0041882f
00417c66  c6 44 24 23 00           MOV byte ptr [ESP + 0x23],0x0
00417c6b  c6 44 24 22 00           MOV byte ptr [ESP + 0x22],0x0
00417c70  c6 44 24 21 00           MOV byte ptr [ESP + 0x21],0x0
00417c75  c6 44 24 17 00           MOV byte ptr [ESP + 0x17],0x0
00417c7a  c6 44 24 20 00           MOV byte ptr [ESP + 0x20],0x0
00417c7f  c6 44 24 1e 00           MOV byte ptr [ESP + 0x1e],0x0
00417c84  8d 48 e0                 LEA ECX,[EAX + -0x20]
00417c87  83 f9 10                 CMP ECX,0x10
00417c8a  77 3f                    JA 0x00417ccb
00417c8c  0f b6 89 64 88 41 00     MOVZX ECX,byte ptr [ECX + 0x418864]
00417c93  ff 24 8d 48 88 41 00     JMP dword ptr [ECX*0x4 + 0x418848]
00417c9a  c6 44 24 1e 01           MOV byte ptr [ESP + 0x1e],0x1
00417c9f  eb 21                    JMP 0x00417cc2
00417ca1  c6 44 24 20 01           MOV byte ptr [ESP + 0x20],0x1
00417ca6  eb 1a                    JMP 0x00417cc2
00417ca8  c6 44 24 17 01           MOV byte ptr [ESP + 0x17],0x1
00417cad  eb 13                    JMP 0x00417cc2
00417caf  c6 44 24 21 01           MOV byte ptr [ESP + 0x21],0x1
00417cb4  eb 0c                    JMP 0x00417cc2
00417cb6  c6 44 24 22 01           MOV byte ptr [ESP + 0x22],0x1
00417cbb  eb 05                    JMP 0x00417cc2
00417cbd  c6 44 24 23 01           MOV byte ptr [ESP + 0x23],0x1
00417cc2  0f be 46 01              MOVSX EAX,byte ptr [ESI + 0x1]
00417cc6  46                       INC ESI
00417cc7  85 c0                    TEST EAX,EAX
00417cc9  75 b9                    JNZ 0x00417c84
00417ccb  83 f8 2a                 CMP EAX,0x2a
00417cce  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
00417cd1  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
00417cd9  75 28                    JNZ 0x00417d03
00417cdb  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00417cde  8b 01                    MOV EAX,dword ptr [ECX]
00417ce0  83 c1 04                 ADD ECX,0x4
00417ce3  85 c0                    TEST EAX,EAX
00417ce5  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
00417ce8  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00417cec  7d 0b                    JGE 0x00417cf9
00417cee  f7 d8                    NEG EAX
00417cf0  c6 44 24 1e 01           MOV byte ptr [ESP + 0x1e],0x1
00417cf5  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00417cf9  0f be 46 01              MOVSX EAX,byte ptr [ESI + 0x1]
00417cfd  46                       INC ESI
00417cfe  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
00417d01  eb 30                    JMP 0x00417d33
00417d03  83 f8 30                 CMP EAX,0x30
00417d06  7c 3e                    JL 0x00417d46
00417d08  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
00417d0b  eb 03                    JMP 0x00417d10
00417d0d  8d 49 00                 ; alignment pad
00417d10  83 f8 39                 CMP EAX,0x39
00417d13  7f 18                    JG 0x00417d2d
00417d15  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00417d19  8d 14 92                 LEA EDX,[EDX + EDX*0x4]
00417d1c  8d 44 50 d0              LEA EAX,[EAX + EDX*0x2 + -0x30]
00417d20  41                       INC ECX
00417d21  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00417d25  0f be 01                 MOVSX EAX,byte ptr [ECX]
00417d28  83 f8 30                 CMP EAX,0x30
00417d2b  7d e3                    JGE 0x00417d10
00417d2d  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
00417d30  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00417d33  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00417d37  ba 54 01 00 00           MOV EDX,0x154
00417d3c  3b f2                    CMP ESI,EDX
00417d3e  7e 09                    JLE 0x00417d49
00417d40  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00417d44  eb 03                    JMP 0x00417d49
00417d46  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00417d49  83 f8 2e                 CMP EAX,0x2e
00417d4c  75 67                    JNZ 0x00417db5
00417d4e  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
00417d51  0f be 42 01              MOVSX EAX,byte ptr [EDX + 0x1]
00417d55  42                       INC EDX
00417d56  83 f8 2a                 CMP EAX,0x2a
00417d59  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00417d61  89 55 10                 MOV dword ptr [EBP + 0x10],EDX
00417d64  75 20                    JNZ 0x00417d86
00417d66  8b 01                    MOV EAX,dword ptr [ECX]
00417d68  83 c1 04                 ADD ECX,0x4
00417d6b  85 c0                    TEST EAX,EAX
00417d6d  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
00417d70  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00417d74  7d 06                    JGE 0x00417d7c
00417d76  f7 d8                    NEG EAX
00417d78  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00417d7c  0f be 42 01              MOVSX EAX,byte ptr [EDX + 0x1]
00417d80  42                       INC EDX
00417d81  89 55 10                 MOV dword ptr [EBP + 0x10],EDX
00417d84  eb 37                    JMP 0x00417dbd
00417d86  83 f8 30                 CMP EAX,0x30
00417d89  7c 32                    JL 0x00417dbd
00417d8b  eb 03                    JMP 0x00417d90
00417d8d  8d 49 00                 ; alignment pad
00417d90  83 f8 39                 CMP EAX,0x39
00417d93  7f 28                    JG 0x00417dbd
00417d95  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00417d99  8d 14 92                 LEA EDX,[EDX + EDX*0x4]
00417d9c  8d 44 50 d0              LEA EAX,[EAX + EDX*0x2 + -0x30]
00417da0  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00417da4  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00417da7  40                       INC EAX
00417da8  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00417dab  0f be 00                 MOVSX EAX,byte ptr [EAX]
00417dae  83 f8 30                 CMP EAX,0x30
00417db1  7d dd                    JGE 0x00417d90
00417db3  eb 08                    JMP 0x00417dbd
00417db5  c7 44 24 18 ff ff ff ff  MOV dword ptr [ESP + 0x18],0xffffffff
00417dbd  83 f8 6c                 CMP EAX,0x6c
00417dc0  75 24                    JNZ 0x00417de6
00417dc2  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
00417dc5  0f be 42 01              MOVSX EAX,byte ptr [EDX + 0x1]
00417dc9  42                       INC EDX
00417dca  83 f8 6c                 CMP EAX,0x6c
00417dcd  c6 44 24 1f 01           MOV byte ptr [ESP + 0x1f],0x1
00417dd2  89 55 10                 MOV dword ptr [EBP + 0x10],EDX
00417dd5  75 14                    JNZ 0x00417deb
00417dd7  0f be 42 01              MOVSX EAX,byte ptr [EDX + 0x1]
00417ddb  42                       INC EDX
00417ddc  c6 44 24 0e 01           MOV byte ptr [ESP + 0xe],0x1
00417de1  89 55 10                 MOV dword ptr [EBP + 0x10],EDX
00417de4  eb 0a                    JMP 0x00417df0
00417de6  c6 44 24 1f 00           MOV byte ptr [ESP + 0x1f],0x0
00417deb  c6 44 24 0e 00           MOV byte ptr [ESP + 0xe],0x0
00417df0  bb 08 2c 4b 00           MOV EBX,0x4b2c08
00417df5  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
00417df9  c6 44 24 0f 00           MOV byte ptr [ESP + 0xf],0x0
00417dfe  33 ff                    XOR EDI,EDI
00417e00  8b f3                    MOV ESI,EBX
00417e02  0f be 16                 MOVSX EDX,byte ptr [ESI]
00417e05  3b c2                    CMP EAX,EDX
00417e07  74 0e                    JZ 0x00417e17
00417e09  83 c6 06                 ADD ESI,0x6
00417e0c  47                       INC EDI
00417e0d  81 fe 92 2c 4b 00        CMP ESI,0x4b2c92
00417e13  7c ed                    JL 0x00417e02
00417e15  eb 2a                    JMP 0x00417e41
00417e17  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00417e1a  85 d2                    TEST EDX,EDX
00417e1c  8d 04 7f                 LEA EAX,[EDI + EDI*0x2]
00417e1f  8d 04 45 08 2c 4b 00     LEA EAX,[EAX*0x2 + 0x4b2c08]
00417e26  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00417e2a  75 0a                    JNZ 0x00417e36
00417e2c  f6 40 02 02              TEST byte ptr [EAX + 0x2],0x2
00417e30  0f 85 c9 08 00 00        JNZ 0x004186ff
00417e36  8a 40 03                 MOV AL,byte ptr [EAX + 0x3]
00417e39  8b 5c 24 34              MOV EBX,dword ptr [ESP + 0x34]
00417e3d  88 44 24 0f              MOV byte ptr [ESP + 0xf],AL
00417e41  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00417e45  81 fa 36 01 00 00        CMP EDX,0x136
00417e4b  c7 44 24 4c 00 00 00 00  MOV dword ptr [ESP + 0x4c],0x0
00417e53  7e 12                    JLE 0x00417e67
00417e55  f6 43 02 04              TEST byte ptr [EBX + 0x2],0x4
00417e59  75 0c                    JNZ 0x00417e67
00417e5b  c7 44 24 18 36 01 00 00  MOV dword ptr [ESP + 0x18],0x136
00417e63  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00417e67  0f b6 44 24 0f           MOVZX EAX,byte ptr [ESP + 0xf]
00417e6c  48                       DEC EAX
00417e6d  83 f8 0f                 CMP EAX,0xf
00417e70  0f 87 89 08 00 00        JA 0x004186ff
00417e76  ff 24 85 78 88 41 00     JMP dword ptr [EAX*0x4 + 0x418878]
00417e7d  32 c0                    XOR AL,AL
00417e7f  b2 01                    MOV DL,0x1
00417e81  eb 08                    JMP 0x00417e8b
00417e83  8a 44 24 0e              MOV AL,byte ptr [ESP + 0xe]
00417e87  8a 54 24 1f              MOV DL,byte ptr [ESP + 0x1f]
00417e8b  f6 43 02 01              TEST byte ptr [EBX + 0x2],0x1
00417e8f  74 5c                    JZ 0x00417eed
00417e91  84 c0                    TEST AL,AL
00417e93  74 0a                    JZ 0x00417e9f
00417e95  8b 01                    MOV EAX,dword ptr [ECX]
00417e97  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00417e9a  83 c1 08                 ADD ECX,0x8
00417e9d  eb 08                    JMP 0x00417ea7
00417e9f  8b 01                    MOV EAX,dword ptr [ECX]
00417ea1  83 c1 04                 ADD ECX,0x4
00417ea4  84 d2                    TEST DL,DL
00417ea6  99                       CDQ
00417ea7  85 d2                    TEST EDX,EDX
00417ea9  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
00417eac  7f 18                    JG 0x00417ec6
00417eae  7c 04                    JL 0x00417eb4
00417eb0  85 c0                    TEST EAX,EAX
00417eb2  73 12                    JNC 0x00417ec6
00417eb4  f7 d8                    NEG EAX
00417eb6  83 d2 00                 ADC EDX,0x0
00417eb9  f7 da                    NEG EDX
00417ebb  8b f0                    MOV ESI,EAX
00417ebd  8b fa                    MOV EDI,EDX
00417ebf  c6 44 24 0e 2d           MOV byte ptr [ESP + 0xe],0x2d
00417ec4  eb 44                    JMP 0x00417f0a
00417ec6  8b f0                    MOV ESI,EAX
00417ec8  8a 44 24 20              MOV AL,byte ptr [ESP + 0x20]
00417ecc  84 c0                    TEST AL,AL
00417ece  8b fa                    MOV EDI,EDX
00417ed0  74 07                    JZ 0x00417ed9
00417ed2  c6 44 24 0e 2b           MOV byte ptr [ESP + 0xe],0x2b
00417ed7  eb 31                    JMP 0x00417f0a
00417ed9  8a 5c 24 17              MOV BL,byte ptr [ESP + 0x17]
00417edd  84 db                    TEST BL,BL
00417edf  0f 94 c0                 SETZ AL
00417ee2  fe c8                    DEC AL
00417ee4  83 e0 20                 AND EAX,0x20
00417ee7  88 44 24 0e              MOV byte ptr [ESP + 0xe],AL
00417eeb  eb 1d                    JMP 0x00417f0a
00417eed  84 c0                    TEST AL,AL
00417eef  74 0a                    JZ 0x00417efb
00417ef1  8b 31                    MOV ESI,dword ptr [ECX]
00417ef3  8b 79 04                 MOV EDI,dword ptr [ECX + 0x4]
00417ef6  83 c1 08                 ADD ECX,0x8
00417ef9  eb 07                    JMP 0x00417f02
00417efb  8b 31                    MOV ESI,dword ptr [ECX]
00417efd  83 c1 04                 ADD ECX,0x4
00417f00  33 ff                    XOR EDI,EDI
00417f02  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
00417f05  c6 44 24 0e 00           MOV byte ptr [ESP + 0xe],0x0
00417f0a  8b ce                    MOV ECX,ESI
00417f0c  0b cf                    OR ECX,EDI
00417f0e  75 05                    JNZ 0x00417f15
00417f10  c6 44 24 21 00           MOV byte ptr [ESP + 0x21],0x0
00417f15  8a 44 24 23              MOV AL,byte ptr [ESP + 0x23]
00417f19  84 c0                    TEST AL,AL
00417f1b  74 1d                    JZ 0x00417f3a
00417f1d  8a 44 24 0e              MOV AL,byte ptr [ESP + 0xe]
00417f21  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00417f25  33 d2                    XOR EDX,EDX
00417f27  84 c0                    TEST AL,AL
00417f29  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00417f2d  0f 95 c2                 SETNZ DL
00417f30  2b c2                    SUB EAX,EDX
00417f32  3b c8                    CMP ECX,EAX
00417f34  7d 04                    JGE 0x00417f3a
00417f36  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00417f3a  8d 84 24 b5 01 00 00     LEA EAX,[ESP + 0x1b5]
00417f41  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00417f45  80 7c 24 0f 10           CMP byte ptr [ESP + 0xf],0x10
00417f4a  75 53                    JNZ 0x00417f9f
00417f4c  6a 00                    PUSH 0x0
00417f4e  6a 0a                    PUSH 0xa
00417f50  57                       PUSH EDI
00417f51  56                       PUSH ESI
00417f52  e8 49 90 08 00           CALL 0x004a0fa0
00417f57  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
00417f5b  8b d9                    MOV EBX,ECX
00417f5d  83 fb 04                 CMP EBX,0x4
00417f60  7d 14                    JGE 0x00417f76
00417f62  6a 00                    PUSH 0x0
00417f64  6a 0a                    PUSH 0xa
00417f66  52                       PUSH EDX
00417f67  50                       PUSH EAX
00417f68  e8 b3 8f 08 00           CALL 0x004a0f20
00417f6d  83 f8 01                 CMP EAX,0x1
00417f70  75 06                    JNZ 0x00417f78
00417f72  85 d2                    TEST EDX,EDX
00417f74  75 02                    JNZ 0x00417f78
00417f76  33 db                    XOR EBX,EBX
00417f78  8a 0c 5d b4 2c 4b 00     MOV CL,byte ptr [EBX*0x2 + 0x4b2cb4]
00417f7f  8a 14 5d b5 2c 4b 00     MOV DL,byte ptr [EBX*0x2 + 0x4b2cb5]
00417f86  8d 84 24 b3 01 00 00     LEA EAX,[ESP + 0x1b3]
00417f8d  88 8c 24 b3 01 00 00     MOV byte ptr [ESP + 0x1b3],CL
00417f94  88 94 24 b4 01 00 00     MOV byte ptr [ESP + 0x1b4],DL
00417f9b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00417f9f  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00417fa3  0f b6 41 04              MOVZX EAX,byte ptr [ECX + 0x4]
00417fa7  05 dc 2b 4b 00           ADD EAX,0x4b2bdc
00417fac  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00417fb0  0f b6 41 01              MOVZX EAX,byte ptr [ECX + 0x1]
00417fb4  99                       CDQ
00417fb5  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
00417fb9  89 54 24 54              MOV dword ptr [ESP + 0x54],EDX
00417fbd  8d 49 00                 LEA ECX,[ECX]
00417fc0  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00417fc4  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
00417fc8  49                       DEC ECX
00417fc9  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00417fcd  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00417fd1  51                       PUSH ECX
00417fd2  52                       PUSH EDX
00417fd3  57                       PUSH EDI
00417fd4  56                       PUSH ESI
00417fd5  e8 c6 8f 08 00           CALL 0x004a0fa0
00417fda  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
00417fde  8a 0c 31                 MOV CL,byte ptr [ECX + ESI*0x1]
00417fe1  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00417fe5  8b fa                    MOV EDI,EDX
00417fe7  85 ff                    TEST EDI,EDI
00417fe9  88 0e                    MOV byte ptr [ESI],CL
00417feb  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
00417fef  8b f0                    MOV ESI,EAX
00417ff1  77 cd                    JA 0x00417fc0
00417ff3  72 04                    JC 0x00417ff9
00417ff5  85 f6                    TEST ESI,ESI
00417ff7  77 c7                    JA 0x00417fc0
00417ff9  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00417ffd  8d 94 24 b5 01 00 00     LEA EDX,[ESP + 0x1b5]
00418004  2b c2                    SUB EAX,EDX
00418006  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041800a  03 c2                    ADD EAX,EDX
0041800c  85 c0                    TEST EAX,EAX
0041800e  7e 0b                    JLE 0x0041801b
00418010  4a                       DEC EDX
00418011  48                       DEC EAX
00418012  c6 02 30                 MOV byte ptr [EDX],0x30
00418015  75 f9                    JNZ 0x00418010
00418017  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0041801b  8a 44 24 0e              MOV AL,byte ptr [ESP + 0xe]
0041801f  84 c0                    TEST AL,AL
00418021  74 07                    JZ 0x0041802a
00418023  4a                       DEC EDX
00418024  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00418028  88 02                    MOV byte ptr [EDX],AL
0041802a  8a 44 24 21              MOV AL,byte ptr [ESP + 0x21]
0041802e  84 c0                    TEST AL,AL
00418030  74 2c                    JZ 0x0041805e
00418032  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00418036  8a 40 05                 MOV AL,byte ptr [EAX + 0x5]
00418039  84 c0                    TEST AL,AL
0041803b  74 21                    JZ 0x0041805e
0041803d  0f b6 c0                 MOVZX EAX,AL
00418040  05 00 2c 4b 00           ADD EAX,0x4b2c00
00418045  8a 08                    MOV CL,byte ptr [EAX]
00418047  84 c9                    TEST CL,CL
00418049  74 13                    JZ 0x0041805e
0041804b  eb 03                    JMP 0x00418050
0041804d  8d 49 00                 ; alignment pad
00418050  4a                       DEC EDX
00418051  40                       INC EAX
00418052  88 0a                    MOV byte ptr [EDX],CL
00418054  8a 08                    MOV CL,byte ptr [EAX]
00418056  84 c9                    TEST CL,CL
00418058  75 f6                    JNZ 0x00418050
0041805a  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0041805e  8d bc 24 b5 01 00 00     LEA EDI,[ESP + 0x1b5]
00418065  2b fa                    SUB EDI,EDX
00418067  e9 50 07 00 00           JMP 0x004187bc
0041806c  dd 01                    FLD double ptr [ECX]
0041806e  83 c1 08                 ADD ECX,0x8
00418071  85 d2                    TEST EDX,EDX
00418073  dd 5c 24 28              FSTP double ptr [ESP + 0x28]
00418077  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
0041807a  7d 0a                    JGE 0x00418086
0041807c  c7 44 24 18 06 00 00 00  MOV dword ptr [ESP + 0x18],0x6
00418084  eb 10                    JMP 0x00418096
00418086  81 fa a5 00 00 00        CMP EDX,0xa5
0041808c  7e 0c                    JLE 0x0041809a
0041808e  c7 44 24 18 a5 00 00 00  MOV dword ptr [ESP + 0x18],0xa5
00418096  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041809a  dd 44 24 28              FLD double ptr [ESP + 0x28]
0041809e  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004180a4  df e0                    FNSTSW AX
004180a6  f6 c4 05                 TEST AH,0x5
004180a9  7a 11                    JP 0x004180bc
004180ab  dd 44 24 28              FLD double ptr [ESP + 0x28]
004180af  c6 44 24 0e 2d           MOV byte ptr [ESP + 0xe],0x2d
004180b4  d9 e0                    FCHS
004180b6  dd 5c 24 28              FSTP double ptr [ESP + 0x28]
004180ba  eb 21                    JMP 0x004180dd
004180bc  8a 44 24 20              MOV AL,byte ptr [ESP + 0x20]
004180c0  84 c0                    TEST AL,AL
004180c2  74 07                    JZ 0x004180cb
004180c4  c6 44 24 0e 2b           MOV byte ptr [ESP + 0xe],0x2b
004180c9  eb 12                    JMP 0x004180dd
004180cb  8a 5c 24 17              MOV BL,byte ptr [ESP + 0x17]
004180cf  84 db                    TEST BL,BL
004180d1  0f 94 c0                 SETZ AL
004180d4  fe c8                    DEC AL
004180d6  83 e0 20                 AND EAX,0x20
004180d9  88 44 24 0e              MOV byte ptr [ESP + 0xe],AL
004180dd  8a 5c 24 0f              MOV BL,byte ptr [ESP + 0xf]
004180e1  80 fb 04                 CMP BL,0x4
004180e4  75 09                    JNZ 0x004180ef
004180e6  85 d2                    TEST EDX,EDX
004180e8  7e 05                    JLE 0x004180ef
004180ea  4a                       DEC EDX
004180eb  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
004180ef  83 fa 08                 CMP EDX,0x8
004180f2  dd 05 f8 26 4b 00        FLD double ptr [0x004b26f8]
004180f8  dd 54 24 40              FST double ptr [ESP + 0x40]
004180fc  8b ca                    MOV ECX,EDX
004180fe  7c 57                    JL 0x00418157
00418100  8d 42 f8                 LEA EAX,[EDX + -0x8]
00418103  c1 e8 03                 SHR EAX,0x3
00418106  40                       INC EAX
00418107  8d 0c c5 00 00 00 00     LEA ECX,[EAX*0x8 + 0x0]
0041810e  8b f1                    MOV ESI,ECX
00418110  8b ca                    MOV ECX,EDX
00418112  2b ce                    SUB ECX,ESI
00418114  eb 0a                    JMP 0x00418120
00418116  8d a4 24 00 00 00 00 8d 49 00 ; alignment pad
00418120  48                       DEC EAX
00418121  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
00418127  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
0041812d  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
00418133  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
00418139  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
0041813f  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
00418145  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
0041814b  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
00418151  75 cd                    JNZ 0x00418120
00418153  dd 54 24 40              FST double ptr [ESP + 0x40]
00418157  85 c9                    TEST ECX,ECX
00418159  7e 12                    JLE 0x0041816d
0041815b  eb 03                    JMP 0x00418160
0041815d  8d 49 00                 ; alignment pad
00418160  49                       DEC ECX
00418161  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
00418167  75 f7                    JNZ 0x00418160
00418169  dd 54 24 40              FST double ptr [ESP + 0x40]
0041816d  80 fb 02                 CMP BL,0x2
00418170  75 0a                    JNZ 0x0041817c
00418172  dc 44 24 28              FADD double ptr [ESP + 0x28]
00418176  dd 5c 24 28              FSTP double ptr [ESP + 0x28]
0041817a  eb 02                    JMP 0x0041817e
0041817c  dd d8                    FSTP ST0
0041817e  dd 44 24 28              FLD double ptr [ESP + 0x28]
00418182  83 ec 08                 SUB ESP,0x8
00418185  33 ff                    XOR EDI,EDI
00418187  dd 1c 24                 FSTP double ptr [ESP]
0041818a  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0041818e  e8 ad 01 ff ff           CALL 0x00408340
00418193  83 c4 08                 ADD ESP,0x8
00418196  85 c0                    TEST EAX,EAX
00418198  74 12                    JZ 0x004181ac
0041819a  c7 44 24 10 d0 6c 4b 00  MOV dword ptr [ESP + 0x10],0x4b6cd0
004181a2  bf 03 00 00 00           MOV EDI,0x3
004181a7  e9 10 06 00 00           JMP 0x004187bc
004181ac  dd 44 24 28              FLD double ptr [ESP + 0x28]
004181b0  dc 15 f0 26 4b 00        FCOM double ptr [0x004b26f0]
004181b6  df e0                    FNSTSW AX
004181b8  f6 c4 41                 TEST AH,0x41
004181bb  0f 85 40 01 00 00        JNZ 0x00418301
004181c1  dc 15 c8 6c 4b 00        FCOM double ptr [0x004b6cc8]
004181c7  df e0                    FNSTSW AX
004181c9  f6 c4 01                 TEST AH,0x1
004181cc  75 28                    JNZ 0x004181f6
004181ce  8b ff                    MOV EDI,EDI
004181d0  81 ff 5e 01 00 00        CMP EDI,0x15e
004181d6  7f 16                    JG 0x004181ee
004181d8  dc 0d c0 6c 4b 00        FMUL double ptr [0x004b6cc0]
004181de  83 c7 20                 ADD EDI,0x20
004181e1  dc 15 c8 6c 4b 00        FCOM double ptr [0x004b6cc8]
004181e7  df e0                    FNSTSW AX
004181e9  f6 c4 01                 TEST AH,0x1
004181ec  74 e2                    JZ 0x004181d0
004181ee  dd 54 24 28              FST double ptr [ESP + 0x28]
004181f2  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004181f6  dc 15 b8 6c 4b 00        FCOM double ptr [0x004b6cb8]
004181fc  df e0                    FNSTSW AX
004181fe  f6 c4 01                 TEST AH,0x1
00418201  75 26                    JNZ 0x00418229
00418203  81 ff 5e 01 00 00        CMP EDI,0x15e
00418209  7f 16                    JG 0x00418221
0041820b  dc 0d b0 6c 4b 00        FMUL double ptr [0x004b6cb0]
00418211  83 c7 08                 ADD EDI,0x8
00418214  dc 15 b8 6c 4b 00        FCOM double ptr [0x004b6cb8]
0041821a  df e0                    FNSTSW AX
0041821c  f6 c4 01                 TEST AH,0x1
0041821f  74 e2                    JZ 0x00418203
00418221  dd 54 24 28              FST double ptr [ESP + 0x28]
00418225  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00418229  dc 15 08 27 4b 00        FCOM double ptr [0x004b2708]
0041822f  df e0                    FNSTSW AX
00418231  f6 c4 01                 TEST AH,0x1
00418234  75 24                    JNZ 0x0041825a
00418236  81 ff 5e 01 00 00        CMP EDI,0x15e
0041823c  7f 14                    JG 0x00418252
0041823e  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
00418244  47                       INC EDI
00418245  dc 15 08 27 4b 00        FCOM double ptr [0x004b2708]
0041824b  df e0                    FNSTSW AX
0041824d  f6 c4 01                 TEST AH,0x1
00418250  74 e4                    JZ 0x00418236
00418252  dd 54 24 28              FST double ptr [ESP + 0x28]
00418256  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0041825a  dc 15 b0 6c 4b 00        FCOM double ptr [0x004b6cb0]
00418260  df e0                    FNSTSW AX
00418262  f6 c4 05                 TEST AH,0x5
00418265  7a 27                    JP 0x0041828e
00418267  eb 07                    JMP 0x00418270
00418269  8d a4 24 00 00 00 00     ; alignment pad
00418270  dc 0d b8 6c 4b 00        FMUL double ptr [0x004b6cb8]
00418276  83 ef 08                 SUB EDI,0x8
00418279  dc 15 b0 6c 4b 00        FCOM double ptr [0x004b6cb0]
0041827f  df e0                    FNSTSW AX
00418281  f6 c4 05                 TEST AH,0x5
00418284  7b ea                    JNP 0x00418270
00418286  dd 54 24 28              FST double ptr [ESP + 0x28]
0041828a  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0041828e  dc 15 08 6a 4b 00        FCOM double ptr [0x004b6a08]
00418294  df e0                    FNSTSW AX
00418296  f6 c4 05                 TEST AH,0x5
00418299  7a 21                    JP 0x004182bc
0041829b  eb 03                    JMP 0x004182a0
0041829d  8d 49 00                 ; alignment pad
004182a0  dc 0d 08 27 4b 00        FMUL double ptr [0x004b2708]
004182a6  4f                       DEC EDI
004182a7  dc 15 08 6a 4b 00        FCOM double ptr [0x004b6a08]
004182ad  df e0                    FNSTSW AX
004182af  f6 c4 05                 TEST AH,0x5
004182b2  7b ec                    JNP 0x004182a0
004182b4  dd 54 24 28              FST double ptr [ESP + 0x28]
004182b8  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004182bc  81 ff 5e 01 00 00        CMP EDI,0x15e
004182c2  7e 3d                    JLE 0x00418301
004182c4  8a 44 24 0e              MOV AL,byte ptr [ESP + 0xe]
004182c8  dd d8                    FSTP ST0
004182ca  3c 2d                    CMP AL,0x2d
004182cc  75 15                    JNZ 0x004182e3
004182ce  b9 a4 6c 4b 00           MOV ECX,0x4b6ca4
004182d3  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004182d7  e8 a4 00 ff ff           CALL 0x00408380
004182dc  8b f8                    MOV EDI,EAX
004182de  e9 d9 04 00 00           JMP 0x004187bc
004182e3  3c 2b                    CMP AL,0x2b
004182e5  b9 9c 6c 4b 00           MOV ECX,0x4b6c9c
004182ea  74 05                    JZ 0x004182f1
004182ec  b9 98 6c 4b 00           MOV ECX,0x4b6c98
004182f1  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004182f5  e8 86 00 ff ff           CALL 0x00408380
004182fa  8b f8                    MOV EDI,EAX
004182fc  e9 bb 04 00 00           JMP 0x004187bc
00418301  8a 4c 24 0f              MOV CL,byte ptr [ESP + 0xf]
00418305  80 f9 03                 CMP CL,0x3
00418308  0f 94 44 24 20           SETZ byte ptr [ESP + 0x20]
0041830d  80 f9 02                 CMP CL,0x2
00418310  8d 5c 24 58              LEA EBX,[ESP + 0x58]
00418314  74 32                    JZ 0x00418348
00418316  dd 44 24 40              FLD double ptr [ESP + 0x40]
0041831a  d8 c1                    FADD ST0,ST1
0041831c  dd 5c 24 28              FSTP double ptr [ESP + 0x28]
00418320  dd d8                    FSTP ST0
00418322  dd 44 24 28              FLD double ptr [ESP + 0x28]
00418326  dc 1d 08 27 4b 00        FCOMP double ptr [0x004b2708]
0041832c  df e0                    FNSTSW AX
0041832e  f6 c4 01                 TEST AH,0x1
00418331  75 17                    JNZ 0x0041834a
00418333  dd 44 24 28              FLD double ptr [ESP + 0x28]
00418337  47                       INC EDI
00418338  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
0041833e  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00418342  dd 5c 24 28              FSTP double ptr [ESP + 0x28]
00418346  eb 02                    JMP 0x0041834a
00418348  dd d8                    FSTP ST0
0041834a  80 f9 04                 CMP CL,0x4
0041834d  75 69                    JNZ 0x004183b8
0041834f  8a 4c 24 21              MOV CL,byte ptr [ESP + 0x21]
00418353  84 c9                    TEST CL,CL
00418355  0f 94 44 24 1f           SETZ byte ptr [ESP + 0x1f]
0041835a  83 ff fc                 CMP EDI,-0x4
0041835d  7c 4c                    JL 0x004183ab
0041835f  3b fa                    CMP EDI,EDX
00418361  7f 48                    JG 0x004183ab
00418363  2b d7                    SUB EDX,EDI
00418365  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00418369  c6 44 24 0f 02           MOV byte ptr [ESP + 0xf],0x2
0041836e  89 7c 24 38              MOV dword ptr [ESP + 0x38],EDI
00418372  8b f7                    MOV ESI,EDI
00418374  8a 4c 24 22              MOV CL,byte ptr [ESP + 0x22]
00418378  85 d2                    TEST EDX,EDX
0041837a  8a 54 24 21              MOV DL,byte ptr [ESP + 0x21]
0041837e  0f 9f c0                 SETG AL
00418381  0a c1                    OR AL,CL
00418383  0a c2                    OR AL,DL
00418385  88 44 24 17              MOV byte ptr [ESP + 0x17],AL
00418389  8a 44 24 0e              MOV AL,byte ptr [ESP + 0xe]
0041838d  84 c0                    TEST AL,AL
0041838f  c7 44 24 40 00 00 00 00  MOV dword ptr [ESP + 0x40],0x0
00418397  74 08                    JZ 0x004183a1
00418399  88 44 24 58              MOV byte ptr [ESP + 0x58],AL
0041839d  8d 5c 24 59              LEA EBX,[ESP + 0x59]
004183a1  85 f6                    TEST ESI,ESI
004183a3  7d 25                    JGE 0x004183ca
004183a5  c6 03 30                 MOV byte ptr [EBX],0x30
004183a8  43                       INC EBX
004183a9  eb 50                    JMP 0x004183fb
004183ab  33 f6                    XOR ESI,ESI
004183ad  c6 44 24 0f 03           MOV byte ptr [ESP + 0xf],0x3
004183b2  89 74 24 38              MOV dword ptr [ESP + 0x38],ESI
004183b6  eb bc                    JMP 0x00418374
004183b8  80 f9 03                 CMP CL,0x3
004183bb  c6 44 24 1f 00           MOV byte ptr [ESP + 0x1f],0x0
004183c0  75 ac                    JNZ 0x0041836e
004183c2  33 f6                    XOR ESI,ESI
004183c4  89 74 24 38              MOV dword ptr [ESP + 0x38],ESI
004183c8  eb aa                    JMP 0x00418374
004183ca  8d 46 01                 LEA EAX,[ESI + 0x1]
004183cd  2b f0                    SUB ESI,EAX
004183cf  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004183d3  89 74 24 38              MOV dword ptr [ESP + 0x38],ESI
004183d7  eb 07                    JMP 0x004183e0
004183d9  8d a4 24 00 00 00 00     ; alignment pad
004183e0  8d 4c 24 40              LEA ECX,[ESP + 0x40]
004183e4  8d 74 24 28              LEA ESI,[ESP + 0x28]
004183e8  e8 83 fd fe ff           CALL 0x00408170
004183ed  88 03                    MOV byte ptr [EBX],AL
004183ef  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004183f3  43                       INC EBX
004183f4  48                       DEC EAX
004183f5  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004183f9  75 e5                    JNZ 0x004183e0
004183fb  8a 44 24 17              MOV AL,byte ptr [ESP + 0x17]
004183ff  84 c0                    TEST AL,AL
00418401  74 04                    JZ 0x00418407
00418403  c6 03 2e                 MOV byte ptr [EBX],0x2e
00418406  43                       INC EBX
00418407  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0041840b  42                       INC EDX
0041840c  79 29                    JNS 0x00418437
0041840e  f7 da                    NEG EDX
00418410  8b ca                    MOV ECX,EDX
00418412  8b f1                    MOV ESI,ECX
00418414  c1 e9 02                 SHR ECX,0x2
00418417  8b fb                    MOV EDI,EBX
00418419  b8 30 30 30 30           MOV EAX,0x30303030
0041841e  f3 ab                    STOSD.REP ES:EDI
00418420  8b ce                    MOV ECX,ESI
00418422  83 e1 03                 AND ECX,0x3
00418425  f3 aa                    STOSB.REP ES:EDI
00418427  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041842b  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0041842f  03 da                    ADD EBX,EDX
00418431  2b c2                    SUB EAX,EDX
00418433  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00418437  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041843b  85 c0                    TEST EAX,EAX
0041843d  7e 2c                    JLE 0x0041846b
0041843f  8b d0                    MOV EDX,EAX
00418441  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
00418445  eb 09                    JMP 0x00418450
00418447  8d a4 24 00 00 00 00 8b ff ; alignment pad
00418450  8d 4c 24 40              LEA ECX,[ESP + 0x40]
00418454  8d 74 24 28              LEA ESI,[ESP + 0x28]
00418458  e8 13 fd fe ff           CALL 0x00408170
0041845d  88 03                    MOV byte ptr [EBX],AL
0041845f  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00418463  43                       INC EBX
00418464  48                       DEC EAX
00418465  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00418469  75 e5                    JNZ 0x00418450
0041846b  8a 44 24 1f              MOV AL,byte ptr [ESP + 0x1f]
0041846f  84 c0                    TEST AL,AL
00418471  74 30                    JZ 0x004184a3
00418473  8a 44 24 17              MOV AL,byte ptr [ESP + 0x17]
00418477  84 c0                    TEST AL,AL
00418479  74 28                    JZ 0x004184a3
0041847b  80 7b ff 30              CMP byte ptr [EBX + -0x1],0x30
0041847f  75 0a                    JNZ 0x0041848b
00418481  4b                       DEC EBX
00418482  c6 03 00                 MOV byte ptr [EBX],0x0
00418485  80 7b ff 30              CMP byte ptr [EBX + -0x1],0x30
00418489  74 f6                    JZ 0x00418481
0041848b  80 7b ff 2e              CMP byte ptr [EBX + -0x1],0x2e
0041848f  75 12                    JNZ 0x004184a3
00418491  8a 44 24 22              MOV AL,byte ptr [ESP + 0x22]
00418495  84 c0                    TEST AL,AL
00418497  74 06                    JZ 0x0041849f
00418499  c6 03 30                 MOV byte ptr [EBX],0x30
0041849c  43                       INC EBX
0041849d  eb 04                    JMP 0x004184a3
0041849f  4b                       DEC EBX
004184a0  c6 03 00                 MOV byte ptr [EBX],0x0
004184a3  8a 44 24 20              MOV AL,byte ptr [ESP + 0x20]
004184a7  84 c0                    TEST AL,AL
004184a9  75 07                    JNZ 0x004184b2
004184ab  80 7c 24 0f 03           CMP byte ptr [ESP + 0xf],0x3
004184b0  75 4c                    JNZ 0x004184fe
004184b2  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004184b6  0f b6 48 04              MOVZX ECX,byte ptr [EAX + 0x4]
004184ba  8a 91 dc 2b 4b 00        MOV DL,byte ptr [ECX + 0x4b2bdc]
004184c0  88 13                    MOV byte ptr [EBX],DL
004184c2  43                       INC EBX
004184c3  85 ff                    TEST EDI,EDI
004184c5  7d 08                    JGE 0x004184cf
004184c7  c6 03 2d                 MOV byte ptr [EBX],0x2d
004184ca  43                       INC EBX
004184cb  f7 df                    NEG EDI
004184cd  eb 04                    JMP 0x004184d3
004184cf  c6 03 2b                 MOV byte ptr [EBX],0x2b
004184d2  43                       INC EBX
004184d3  83 ff 64                 CMP EDI,0x64
004184d6  7c 11                    JL 0x004184e9
004184d8  8b c7                    MOV EAX,EDI
004184da  99                       CDQ
004184db  b9 64 00 00 00           MOV ECX,0x64
004184e0  f7 f9                    IDIV ECX
004184e2  04 30                    ADD AL,0x30
004184e4  88 03                    MOV byte ptr [EBX],AL
004184e6  43                       INC EBX
004184e7  8b fa                    MOV EDI,EDX
004184e9  8b c7                    MOV EAX,EDI
004184eb  99                       CDQ
004184ec  b9 0a 00 00 00           MOV ECX,0xa
004184f1  f7 f9                    IDIV ECX
004184f3  04 30                    ADD AL,0x30
004184f5  88 03                    MOV byte ptr [EBX],AL
004184f7  43                       INC EBX
004184f8  80 c2 30                 ADD DL,0x30
004184fb  88 13                    MOV byte ptr [EBX],DL
004184fd  43                       INC EBX
004184fe  8d 54 24 58              LEA EDX,[ESP + 0x58]
00418502  8b c2                    MOV EAX,EDX
00418504  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00418508  8a 44 24 23              MOV AL,byte ptr [ESP + 0x23]
0041850c  c6 03 00                 MOV byte ptr [EBX],0x0
0041850f  2b da                    SUB EBX,EDX
00418511  84 c0                    TEST AL,AL
00418513  8b fb                    MOV EDI,EBX
00418515  0f 84 a1 02 00 00        JZ 0x004187bc
0041851b  8a 44 24 1e              MOV AL,byte ptr [ESP + 0x1e]
0041851f  84 c0                    TEST AL,AL
00418521  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00418525  0f 85 ad 02 00 00        JNZ 0x004187d8
0041852b  3b fe                    CMP EDI,ESI
0041852d  0f 8d 95 02 00 00        JGE 0x004187c8
00418533  8b ce                    MOV ECX,ESI
00418535  2b cf                    SUB ECX,EDI
00418537  3b f1                    CMP ESI,ECX
00418539  8b c6                    MOV EAX,ESI
0041853b  7c 10                    JL 0x0041854d
0041853d  8b fa                    MOV EDI,EDX
0041853f  2b f9                    SUB EDI,ECX
00418541  8a 14 07                 MOV DL,byte ptr [EDI + EAX*0x1]
00418544  88 54 04 58              MOV byte ptr [ESP + EAX*0x1 + 0x58],DL
00418548  48                       DEC EAX
00418549  3b c1                    CMP EAX,ECX
0041854b  7d f4                    JGE 0x00418541
0041854d  8a 5c 24 0e              MOV BL,byte ptr [ESP + 0xe]
00418551  33 c0                    XOR EAX,EAX
00418553  84 db                    TEST BL,BL
00418555  0f 95 c0                 SETNZ AL
00418558  85 c9                    TEST ECX,ECX
0041855a  74 17                    JZ 0x00418573
0041855c  8b d1                    MOV EDX,ECX
0041855e  c1 e9 02                 SHR ECX,0x2
00418561  8d 7c 04 58              LEA EDI,[ESP + EAX*0x1 + 0x58]
00418565  b8 30 30 30 30           MOV EAX,0x30303030
0041856a  f3 ab                    STOSD.REP ES:EDI
0041856c  8b ca                    MOV ECX,EDX
0041856e  83 e1 03                 AND ECX,0x3
00418571  f3 aa                    STOSB.REP ES:EDI
00418573  8b fe                    MOV EDI,ESI
00418575  e9 4e 02 00 00           JMP 0x004187c8
0041857a  8b 01                    MOV EAX,dword ptr [ECX]
0041857c  83 c1 04                 ADD ECX,0x4
0041857f  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
00418582  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00418585  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00418588  89 10                    MOV dword ptr [EAX],EDX
0041858a  e9 27 02 00 00           JMP 0x004187b6
0041858f  8d 44 24 58              LEA EAX,[ESP + 0x58]
00418593  c6 44 24 58 25           MOV byte ptr [ESP + 0x58],0x25
00418598  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041859c  bf 01 00 00 00           MOV EDI,0x1
004185a1  e9 16 02 00 00           JMP 0x004187bc
004185a6  8b 01                    MOV EAX,dword ptr [ECX]
004185a8  83 c1 04                 ADD ECX,0x4
004185ab  85 d2                    TEST EDX,EDX
004185ad  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
004185b0  88 44 24 58              MOV byte ptr [ESP + 0x58],AL
004185b4  7c 35                    JL 0x004185eb
004185b6  83 fa 01                 CMP EDX,0x1
004185b9  7e 21                    JLE 0x004185dc
004185bb  8a d8                    MOV BL,AL
004185bd  8a fb                    MOV BH,BL
004185bf  8d 4a ff                 LEA ECX,[EDX + -0x1]
004185c2  8b f1                    MOV ESI,ECX
004185c4  c1 e9 02                 SHR ECX,0x2
004185c7  8d 7c 24 59              LEA EDI,[ESP + 0x59]
004185cb  8b c3                    MOV EAX,EBX
004185cd  c1 e0 10                 SHL EAX,0x10
004185d0  66 8b c3                 MOV AX,BX
004185d3  f3 ab                    STOSD.REP ES:EDI
004185d5  8b ce                    MOV ECX,ESI
004185d7  83 e1 03                 AND ECX,0x3
004185da  f3 aa                    STOSB.REP ES:EDI
004185dc  8d 4c 24 58              LEA ECX,[ESP + 0x58]
004185e0  8b fa                    MOV EDI,EDX
004185e2  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004185e6  e9 d1 01 00 00           JMP 0x004187bc
004185eb  8d 4c 24 58              LEA ECX,[ESP + 0x58]
004185ef  bf 01 00 00 00           MOV EDI,0x1
004185f4  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004185f8  e9 bf 01 00 00           JMP 0x004187bc
004185fd  83 c1 04                 ADD ECX,0x4
00418600  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
00418603  8b 49 fc                 MOV ECX,dword ptr [ECX + -0x4]
00418606  85 c9                    TEST ECX,ECX
00418608  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0041860c  75 0b                    JNZ 0x00418619
0041860e  b9 04 64 4b 00           MOV ECX,0x4b6404
00418613  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00418617  eb 0b                    JMP 0x00418624
00418619  80 7c 24 0f 07           CMP byte ptr [ESP + 0xf],0x7
0041861e  75 04                    JNZ 0x00418624
00418620  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
00418624  85 d2                    TEST EDX,EDX
00418626  0f 8c c9 fc ff ff        JL 0x004182f5
0041862c  33 ff                    XOR EDI,EDI
0041862e  85 d2                    TEST EDX,EDX
00418630  0f 8e 86 01 00 00        JLE 0x004187bc
00418636  eb 08                    JMP 0x00418640
00418638  8d a4 24 00 00 00 00 90  ; alignment pad
00418640  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00418644  80 3c 3a 00              CMP byte ptr [EDX + EDI*0x1],0x0
00418648  0f 84 6e 01 00 00        JZ 0x004187bc
0041864e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00418652  47                       INC EDI
00418653  3b f8                    CMP EDI,EAX
00418655  7c e9                    JL 0x00418640
00418657  e9 60 01 00 00           JMP 0x004187bc
0041865c  8a 44 24 0f              MOV AL,byte ptr [ESP + 0xf]
00418660  8b 31                    MOV ESI,dword ptr [ECX]
00418662  3c 0f                    CMP AL,0xf
00418664  0f 95 c3                 SETNZ BL
00418667  83 c1 04                 ADD ECX,0x4
0041866a  fe cb                    DEC BL
0041866c  80 e3 fb                 AND BL,0xfb
0041866f  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
00418672  33 c9                    XOR ECX,ECX
00418674  80 c3 27                 ADD BL,0x27
00418677  85 f6                    TEST ESI,ESI
00418679  0f 94 c1                 SETZ CL
0041867c  8b f9                    MOV EDI,ECX
0041867e  85 ff                    TEST EDI,EDI
00418680  74 0e                    JZ 0x00418690
00418682  3c 0b                    CMP AL,0xb
00418684  be 90 6c 4b 00           MOV ESI,0x4b6c90
00418689  74 05                    JZ 0x00418690
0041868b  be 88 6c 4b 00           MOV ESI,0x4b6c88
00418690  33 c9                    XOR ECX,ECX
00418692  85 d2                    TEST EDX,EDX
00418694  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00418698  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0041869c  74 19                    JZ 0x004186b7
0041869e  8b ff                    MOV EDI,EDI
004186a0  8a 04 31                 MOV AL,byte ptr [ECX + ESI*0x1]
004186a3  84 c0                    TEST AL,AL
004186a5  74 0c                    JZ 0x004186b3
004186a7  3a c3                    CMP AL,BL
004186a9  75 04                    JNZ 0x004186af
004186ab  ff 44 24 38              INC dword ptr [ESP + 0x38]
004186af  41                       INC ECX
004186b0  4a                       DEC EDX
004186b1  75 ed                    JNZ 0x004186a0
004186b3  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
004186b7  85 ff                    TEST EDI,EDI
004186b9  75 0e                    JNZ 0x004186c9
004186bb  80 7c 24 0f 0b           CMP byte ptr [ESP + 0xf],0xb
004186c0  75 07                    JNZ 0x004186c9
004186c2  b8 01 00 00 00           MOV EAX,0x1
004186c7  eb 02                    JMP 0x004186cb
004186c9  33 c0                    XOR EAX,EAX
004186cb  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004186cf  8d 14 41                 LEA EDX,[ECX + EAX*0x2]
004186d2  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004186d6  8d 44 10 01              LEA EAX,[EAX + EDX*0x1 + 0x1]
004186da  3d 5e 01 00 00           CMP EAX,0x15e
004186df  7e 25                    JLE 0x00418706
004186e1  50                       PUSH EAX
004186e2  e8 c9 9e ff ff           CALL 0x004125b0
004186e7  83 c4 04                 ADD ESP,0x4
004186ea  85 c0                    TEST EAX,EAX
004186ec  8b c8                    MOV ECX,EAX
004186ee  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
004186f2  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004186f6  75 16                    JNZ 0x0041870e
004186f8  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004186fb  c6 41 18 01              MOV byte ptr [ECX + 0x18],0x1
004186ff  5f                       POP EDI
00418700  5e                       POP ESI
00418701  5b                       POP EBX
00418702  8b e5                    MOV ESP,EBP
00418704  5d                       POP EBP
00418705  c3                       RET
00418706  8d 4c 24 58              LEA ECX,[ESP + 0x58]
0041870a  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0041870e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00418712  33 ff                    XOR EDI,EDI
00418714  85 c0                    TEST EAX,EAX
00418716  74 07                    JZ 0x0041871f
00418718  88 19                    MOV byte ptr [ECX],BL
0041871a  bf 01 00 00 00           MOV EDI,0x1
0041871f  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00418723  33 d2                    XOR EDX,EDX
00418725  85 c0                    TEST EAX,EAX
00418727  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0041872b  7e 1b                    JLE 0x00418748
0041872d  8d 49 00                 LEA ECX,[ECX]
00418730  8a 04 32                 MOV AL,byte ptr [EDX + ESI*0x1]
00418733  88 04 0f                 MOV byte ptr [EDI + ECX*0x1],AL
00418736  47                       INC EDI
00418737  3a c3                    CMP AL,BL
00418739  75 04                    JNZ 0x0041873f
0041873b  88 04 0f                 MOV byte ptr [EDI + ECX*0x1],AL
0041873e  47                       INC EDI
0041873f  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00418743  42                       INC EDX
00418744  3b d0                    CMP EDX,EAX
00418746  7c e8                    JL 0x00418730
00418748  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041874c  85 c0                    TEST EAX,EAX
0041874e  74 04                    JZ 0x00418754
00418750  88 1c 0f                 MOV byte ptr [EDI + ECX*0x1],BL
00418753  47                       INC EDI
00418754  c6 04 0f 00              MOV byte ptr [EDI + ECX*0x1],0x0
00418758  eb 62                    JMP 0x004187bc
0041875a  83 c1 04                 ADD ECX,0x4
0041875d  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
00418760  8b 49 fc                 MOV ECX,dword ptr [ECX + -0x4]
00418763  85 c9                    TEST ECX,ECX
00418765  74 4f                    JZ 0x004187b6
00418767  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0041876a  8b 01                    MOV EAX,dword ptr [ECX]
0041876c  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0041876f  52                       PUSH EDX
00418770  50                       PUSH EAX
00418771  eb 3b                    JMP 0x004187ae
00418773  8b 01                    MOV EAX,dword ptr [ECX]
00418775  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
00418778  83 c1 04                 ADD ECX,0x4
0041877b  83 c1 04                 ADD ECX,0x4
0041877e  89 4d 14                 MOV dword ptr [EBP + 0x14],ECX
00418781  8b 49 fc                 MOV ECX,dword ptr [ECX + -0x4]
00418784  6b c9 38                 IMUL ECX,ECX,0x38
00418787  8d 74 01 08              LEA ESI,[ECX + EAX*0x1 + 0x8]
0041878b  8b 06                    MOV EAX,dword ptr [ESI]
0041878d  85 c0                    TEST EAX,EAX
0041878f  74 17                    JZ 0x004187a8
00418791  6a ff                    PUSH -0x1
00418793  50                       PUSH EAX
00418794  e8 57 a3 ff ff           CALL 0x00412af0
00418799  6a 01                    PUSH 0x1
0041879b  68 84 6c 4b 00           PUSH 0x4b6c84
004187a0  e8 4b a3 ff ff           CALL 0x00412af0
004187a5  83 c4 10                 ADD ESP,0x10
004187a8  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
004187ab  6a ff                    PUSH -0x1
004187ad  52                       PUSH EDX
004187ae  e8 3d a3 ff ff           CALL 0x00412af0
004187b3  83 c4 08                 ADD ESP,0x8
004187b6  33 ff                    XOR EDI,EDI
004187b8  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
004187bc  8a 44 24 1e              MOV AL,byte ptr [ESP + 0x1e]
004187c0  84 c0                    TEST AL,AL
004187c2  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004187c6  75 10                    JNZ 0x004187d8
004187c8  8b c6                    MOV EAX,ESI
004187ca  2b c7                    SUB EAX,EDI
004187cc  85 c0                    TEST EAX,EAX
004187ce  7e 08                    JLE 0x004187d8
004187d0  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004187d3  e8 c8 f3 ff ff           CALL 0x00417ba0
004187d8  85 ff                    TEST EDI,EDI
004187da  7e 11                    JLE 0x004187ed
004187dc  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004187e0  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004187e3  57                       PUSH EDI
004187e4  50                       PUSH EAX
004187e5  e8 06 a3 ff ff           CALL 0x00412af0
004187ea  83 c4 08                 ADD ESP,0x8
004187ed  8a 44 24 1e              MOV AL,byte ptr [ESP + 0x1e]
004187f1  84 c0                    TEST AL,AL
004187f3  74 10                    JZ 0x00418805
004187f5  2b f7                    SUB ESI,EDI
004187f7  85 f6                    TEST ESI,ESI
004187f9  7e 0a                    JLE 0x00418805
004187fb  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004187fe  8b c6                    MOV EAX,ESI
00418800  e8 9b f3 ff ff           CALL 0x00417ba0
00418805  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00418809  85 c0                    TEST EAX,EAX
0041880b  74 09                    JZ 0x00418816
0041880d  50                       PUSH EAX
0041880e  e8 bd f8 fe ff           CALL 0x004080d0
00418813  83 c4 04                 ADD ESP,0x4
00418816  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00418819  40                       INC EAX
0041881a  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0041881d  0f be 00                 MOVSX EAX,byte ptr [EAX]
00418820  85 c0                    TEST EAX,EAX
00418822  0f 85 ed f3 ff ff        JNZ 0x00417c15
00418828  5f                       POP EDI
00418829  5e                       POP ESI
0041882a  5b                       POP EBX
0041882b  8b e5                    MOV ESP,EBP
0041882d  5d                       POP EBP
0041882e  c3                       RET
0041882f  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
00418832  6a 01                    PUSH 0x1
00418834  68 80 6c 4b 00           PUSH 0x4b6c80
00418839  e8 b2 a2 ff ff           CALL 0x00412af0
0041883e  83 c4 08                 ADD ESP,0x8
00418841  5f                       POP EDI
00418842  5e                       POP ESI
00418843  5b                       POP EBX
00418844  8b e5                    MOV ESP,EBP
00418846  5d                       POP EBP
00418847  c3                       RET
; COMDAT tail: 112 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
00418848  a8 7c 41 00 b6 7c 41 00 af 7c 41 00 a1 7c 41 00 
00418858  9a 7c 41 00 bd 7c 41 00 cb 7c 41 00 00 01 06 02 
00418868  06 06 06 06 06 06 06 03 06 04 06 06 05 8d 49 00 
00418878  83 7e 41 00 6c 80 41 00 6c 80 41 00 6c 80 41 00 
00418888  7a 85 41 00 fd 85 41 00 fd 85 41 00 8f 85 41 00 
00418898  a6 85 41 00 5c 86 41 00 5c 86 41 00 5a 87 41 00 
004188a8  73 87 41 00 7d 7e 41 00 5c 86 41 00 83 7e 41 00 
