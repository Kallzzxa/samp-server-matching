; FUN_00427d80 @ 0x00427d80, 496 bytes
00427d80  53                       PUSH EBX
00427d81  55                       PUSH EBP
00427d82  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00427d86  56                       PUSH ESI
00427d87  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
00427d8a  57                       PUSH EDI
00427d8b  8b fd                    MOV EDI,EBP
00427d8d  33 db                    XOR EBX,EBX
00427d8f  e8 2c 45 fe ff           CALL 0x0040c2c0
00427d94  8a 45 08                 MOV AL,byte ptr [EBP + 0x8]
00427d97  3c 02                    CMP AL,0x2
00427d99  0f 84 a5 01 00 00        JZ 0x00427f44
00427d9f  3c 01                    CMP AL,0x1
00427da1  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00427da5  75 08                    JNZ 0x00427daf
00427da7  85 c0                    TEST EAX,EAX
00427da9  0f 84 b3 01 00 00        JZ 0x00427f62
00427daf  8a 4e 10                 MOV CL,byte ptr [ESI + 0x10]
00427db2  84 c9                    TEST CL,CL
00427db4  74 17                    JZ 0x00427dcd
00427db6  85 c0                    TEST EAX,EAX
00427db8  74 1d                    JZ 0x00427dd7
00427dba  8b c5                    MOV EAX,EBP
00427dbc  bb 08 00 00 00           MOV EBX,0x8
00427dc1  e8 7a 45 fe ff           CALL 0x0040c340
00427dc6  5f                       POP EDI
00427dc7  5e                       POP ESI
00427dc8  5d                       POP EBP
00427dc9  8b c3                    MOV EAX,EBX
00427dcb  5b                       POP EBX
00427dcc  c3                       RET
00427dcd  85 c0                    TEST EAX,EAX
00427dcf  74 06                    JZ 0x00427dd7
00427dd1  80 7e 22 02              CMP byte ptr [ESI + 0x22],0x2
00427dd5  74 07                    JZ 0x00427dde
00427dd7  8a 4e 4d                 MOV CL,byte ptr [ESI + 0x4d]
00427dda  84 c9                    TEST CL,CL
00427ddc  74 07                    JZ 0x00427de5
00427dde  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
00427de1  8b 00                    MOV EAX,dword ptr [EAX]
00427de3  eb 57                    JMP 0x00427e3c
00427de5  83 f8 01                 CMP EAX,0x1
00427de8  7e 12                    JLE 0x00427dfc
00427dea  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00427ded  85 c0                    TEST EAX,EAX
00427def  74 0b                    JZ 0x00427dfc
00427df1  39 28                    CMP dword ptr [EAX],EBP
00427df3  75 43                    JNZ 0x00427e38
00427df5  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00427df8  85 c0                    TEST EAX,EAX
00427dfa  75 f5                    JNZ 0x00427df1
00427dfc  b2 01                    MOV DL,0x1
00427dfe  bf 01 00 00 00           MOV EDI,0x1
00427e03  8b cd                    MOV ECX,EBP
00427e05  e8 56 47 fe ff           CALL 0x0040c560
00427e0a  8b d8                    MOV EBX,EAX
00427e0c  85 db                    TEST EBX,EBX
00427e0e  0f 85 4e 01 00 00        JNZ 0x00427f62
00427e14  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
00427e17  85 c0                    TEST EAX,EAX
00427e19  0f 94 c2                 SETZ DL
00427e1c  88 56 13                 MOV byte ptr [ESI + 0x13],DL
00427e1f  90                       NOP
00427e20  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00427e23  85 c0                    TEST EAX,EAX
00427e25  75 2c                    JNZ 0x00427e53
00427e27  56                       PUSH ESI
00427e28  e8 c3 fc ff ff           CALL 0x00427af0
00427e2d  8b d8                    MOV EBX,EAX
00427e2f  83 c4 04                 ADD ESP,0x4
00427e32  85 db                    TEST EBX,EBX
00427e34  74 ea                    JZ 0x00427e20
00427e36  eb 64                    JMP 0x00427e9c
00427e38  8b 08                    MOV ECX,dword ptr [EAX]
00427e3a  8b 01                    MOV EAX,dword ptr [ECX]
00427e3c  85 c0                    TEST EAX,EAX
00427e3e  74 bc                    JZ 0x00427dfc
00427e40  8b c5                    MOV EAX,EBP
00427e42  bb 06 01 00 00           MOV EBX,0x106
00427e47  e8 f4 44 fe ff           CALL 0x0040c340
00427e4c  5f                       POP EDI
00427e4d  5e                       POP ESI
00427e4e  5d                       POP EBP
00427e4f  8b c3                    MOV EAX,EBX
00427e51  5b                       POP EBX
00427e52  c3                       RET
00427e53  85 db                    TEST EBX,EBX
00427e55  75 45                    JNZ 0x00427e9c
00427e57  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00427e5b  85 ff                    TEST EDI,EDI
00427e5d  74 42                    JZ 0x00427ea1
00427e5f  8a 46 10                 MOV AL,byte ptr [ESI + 0x10]
00427e62  84 c0                    TEST AL,AL
00427e64  74 07                    JZ 0x00427e6d
00427e66  bb 08 00 00 00           MOV EBX,0x8
00427e6b  eb 2f                    JMP 0x00427e9c
00427e6d  8b 4d 00                 MOV ECX,dword ptr [EBP]
00427e70  e8 fb 99 fe ff           CALL 0x00411870
00427e75  50                       PUSH EAX
00427e76  33 c0                    XOR EAX,EAX
00427e78  83 ff 01                 CMP EDI,0x1
00427e7b  0f 9f c0                 SETG AL
00427e7e  50                       PUSH EAX
00427e7f  8b 06                    MOV EAX,dword ptr [ESI]
00427e81  e8 da c3 fe ff           CALL 0x00414260
00427e86  8b d8                    MOV EBX,EAX
00427e88  83 c4 08                 ADD ESP,0x8
00427e8b  85 db                    TEST EBX,EBX
00427e8d  75 0d                    JNZ 0x00427e9c
00427e8f  8b de                    MOV EBX,ESI
00427e91  e8 7a ba ff ff           CALL 0x00423910
00427e96  8b d8                    MOV EBX,EAX
00427e98  85 db                    TEST EBX,EBX
00427e9a  74 05                    JZ 0x00427ea1
00427e9c  e8 bf fe ff ff           CALL 0x00427d60
00427ea1  80 fb 05                 CMP BL,0x5
00427ea4  75 18                    JNZ 0x00427ebe
00427ea6  8a 46 22                 MOV AL,byte ptr [ESI + 0x22]
00427ea9  84 c0                    TEST AL,AL
00427eab  75 11                    JNZ 0x00427ebe
00427ead  56                       PUSH ESI
00427eae  e8 2d cb fe ff           CALL 0x004149e0
00427eb3  83 c4 04                 ADD ESP,0x4
00427eb6  85 c0                    TEST EAX,EAX
00427eb8  0f 85 62 ff ff ff        JNZ 0x00427e20
00427ebe  85 db                    TEST EBX,EBX
00427ec0  0f 85 9c 00 00 00        JNZ 0x00427f62
00427ec6  8a 45 08                 MOV AL,byte ptr [EBP + 0x8]
00427ec9  84 c0                    TEST AL,AL
00427ecb  75 1a                    JNZ 0x00427ee7
00427ecd  ff 46 24                 INC dword ptr [ESI + 0x24]
00427ed0  8a 45 09                 MOV AL,byte ptr [EBP + 0x9]
00427ed3  84 c0                    TEST AL,AL
00427ed5  74 10                    JZ 0x00427ee7
00427ed7  c6 45 24 01              MOV byte ptr [EBP + 0x24],0x1
00427edb  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
00427ede  8d 55 1c                 LEA EDX,[EBP + 0x1c]
00427ee1  89 4d 28                 MOV dword ptr [EBP + 0x28],ECX
00427ee4  89 56 44                 MOV dword ptr [ESI + 0x44],EDX
00427ee7  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00427eeb  85 c9                    TEST ECX,ECX
00427eed  0f 95 c0                 SETNZ AL
00427ef0  fe c0                    INC AL
00427ef2  88 45 08                 MOV byte ptr [EBP + 0x8],AL
00427ef5  3a 46 22                 CMP AL,byte ptr [ESI + 0x22]
00427ef8  76 03                    JBE 0x00427efd
00427efa  88 46 22                 MOV byte ptr [ESI + 0x22],AL
00427efd  85 c9                    TEST ECX,ECX
00427eff  74 61                    JZ 0x00427f62
00427f01  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00427f05  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
00427f08  83 f8 01                 CMP EAX,0x1
00427f0b  0f 9f c0                 SETG AL
00427f0e  88 46 4c                 MOV byte ptr [ESI + 0x4c],AL
00427f11  89 6e 48                 MOV dword ptr [ESI + 0x48],EBP
00427f14  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
00427f17  83 c0 1c                 ADD EAX,0x1c
00427f1a  e8 61 10 fe ff           CALL 0x00408f80
00427f1f  39 46 28                 CMP dword ptr [ESI + 0x28],EAX
00427f22  74 20                    JZ 0x00427f44
00427f24  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
00427f27  51                       PUSH ECX
00427f28  e8 23 b7 ff ff           CALL 0x00423650
00427f2d  8b d8                    MOV EBX,EAX
00427f2f  83 c4 04                 ADD ESP,0x4
00427f32  85 db                    TEST EBX,EBX
00427f34  75 2c                    JNZ 0x00427f62
00427f36  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
00427f39  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
00427f3c  83 c1 1c                 ADD ECX,0x1c
00427f3f  e8 5c 10 fe ff           CALL 0x00408fa0
00427f44  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00427f48  85 c0                    TEST EAX,EAX
00427f4a  74 16                    JZ 0x00427f62
00427f4c  8b 55 00                 MOV EDX,dword ptr [EBP]
00427f4f  8b 82 d4 01 00 00        MOV EAX,dword ptr [EDX + 0x1d4]
00427f55  50                       PUSH EAX
00427f56  8b 06                    MOV EAX,dword ptr [ESI]
00427f58  e8 13 c4 fe ff           CALL 0x00414370
00427f5d  83 c4 04                 ADD ESP,0x4
00427f60  8b d8                    MOV EBX,EAX
00427f62  8b c5                    MOV EAX,EBP
00427f64  e8 d7 43 fe ff           CALL 0x0040c340
00427f69  5f                       POP EDI
00427f6a  5e                       POP ESI
00427f6b  5d                       POP EBP
00427f6c  8b c3                    MOV EAX,EBX
00427f6e  5b                       POP EBX
00427f6f  c3                       RET
