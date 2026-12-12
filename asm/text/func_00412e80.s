; FUN_00412e80 @ 0x00412e80, 187 bytes
00412e80  51                       PUSH ECX
00412e81  55                       PUSH EBP
00412e82  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00412e86  56                       PUSH ESI
00412e87  8b f0                    MOV ESI,EAX
00412e89  8d 04 f5 00 00 00 00     LEA EAX,[ESI*0x8 + 0x0]
00412e90  3d 00 04 00 00           CMP EAX,0x400
00412e95  76 05                    JBE 0x00412e9c
00412e97  be 80 00 00 00           MOV ESI,0x80
00412e9c  3b 75 00                 CMP ESI,dword ptr [EBP]
00412e9f  75 06                    JNZ 0x00412ea7
00412ea1  5e                       POP ESI
00412ea2  33 c0                    XOR EAX,EAX
00412ea4  5d                       POP EBP
00412ea5  59                       POP ECX
00412ea6  c3                       RET
00412ea7  57                       PUSH EDI
00412ea8  e8 e3 4e ff ff           CALL 0x00407d90
00412ead  8d 0c f5 00 00 00 00     LEA ECX,[ESI*0x8 + 0x0]
00412eb4  51                       PUSH ECX
00412eb5  e8 f6 f6 ff ff           CALL 0x004125b0
00412eba  8b f8                    MOV EDI,EAX
00412ebc  83 c4 04                 ADD ESP,0x4
00412ebf  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00412ec3  e8 d8 4e ff ff           CALL 0x00407da0
00412ec8  85 ff                    TEST EDI,EDI
00412eca  75 07                    JNZ 0x00412ed3
00412ecc  5f                       POP EDI
00412ecd  5e                       POP ESI
00412ece  33 c0                    XOR EAX,EAX
00412ed0  5d                       POP EBP
00412ed1  59                       POP ECX
00412ed2  c3                       RET
00412ed3  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00412ed6  53                       PUSH EBX
00412ed7  52                       PUSH EDX
00412ed8  e8 f3 51 ff ff           CALL 0x004080d0
00412edd  83 c4 04                 ADD ESP,0x4
00412ee0  8b c7                    MOV EAX,EDI
00412ee2  89 7d 0c                 MOV dword ptr [EBP + 0xc],EDI
00412ee5  e8 b6 51 ff ff           CALL 0x004080a0
00412eea  8b d8                    MOV EBX,EAX
00412eec  c1 eb 03                 SHR EBX,0x3
00412eef  33 c0                    XOR EAX,EAX
00412ef1  8d 0c 1b                 LEA ECX,[EBX + EBX*0x1]
00412ef4  89 5d 00                 MOV dword ptr [EBP],EBX
00412ef7  f3 ab                    STOSD.REP ES:EDI
00412ef9  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
00412efc  85 f6                    TEST ESI,ESI
00412efe  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
00412f01  74 2d                    JZ 0x00412f30
00412f03  8b 06                    MOV EAX,dword ptr [ESI]
00412f05  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00412f08  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00412f0b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00412f0f  e8 1c 61 ff ff           CALL 0x00409030
00412f14  33 d2                    XOR EDX,EDX
00412f16  f7 f3                    DIV EBX
00412f18  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00412f1c  8b c6                    MOV EAX,ESI
00412f1e  8b fd                    MOV EDI,EBP
00412f20  8d 14 d1                 LEA EDX,[ECX + EDX*0x8]
00412f23  e8 38 61 ff ff           CALL 0x00409060
00412f28  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00412f2c  85 f6                    TEST ESI,ESI
00412f2e  75 d3                    JNZ 0x00412f03
00412f30  5b                       POP EBX
00412f31  5f                       POP EDI
00412f32  5e                       POP ESI
00412f33  b8 01 00 00 00           MOV EAX,0x1
00412f38  5d                       POP EBP
00412f39  59                       POP ECX
00412f3a  c3                       RET
