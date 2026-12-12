; FUN_00452ca0 @ 0x00452ca0, 411 bytes
00452ca0  83 ec 10                 SUB ESP,0x10
00452ca3  53                       PUSH EBX
00452ca4  55                       PUSH EBP
00452ca5  56                       PUSH ESI
00452ca6  57                       PUSH EDI
00452ca7  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00452cab  8b 08                    MOV ECX,dword ptr [EAX]
00452cad  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00452cb0  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00452cb4  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00452cb7  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
00452cbb  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00452cbf  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00452cc3  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00452cc7  8b 0a                    MOV ECX,dword ptr [EDX]
00452cc9  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
00452ccd  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
00452cd0  8b c3                    MOV EAX,EBX
00452cd2  89 08                    MOV dword ptr [EAX],ECX
00452cd4  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00452cd7  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00452cda  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00452cdd  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00452ce0  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
00452ce3  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
00452ce6  33 c0                    XOR EAX,EAX
00452ce8  85 f6                    TEST ESI,ESI
00452cea  8b cd                    MOV ECX,EBP
00452cec  89 01                    MOV dword ptr [ECX],EAX
00452cee  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00452cf1  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00452cf4  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00452cf8  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00452cfb  bf 01 00 00 00           MOV EDI,0x1
00452d00  0f 88 b9 00 00 00        JS 0x00452dbf
00452d06  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452d0a  52                       PUSH EDX
00452d0b  53                       PUSH EBX
00452d0c  e8 df e2 ff ff           CALL 0x00450ff0
00452d11  83 c4 08                 ADD ESP,0x8
00452d14  84 c0                    TEST AL,AL
00452d16  0f 84 a3 00 00 00        JZ 0x00452dbf
00452d1c  b8 03 00 00 00           MOV EAX,0x3
00452d21  83 3c 83 00              CMP dword ptr [EBX + EAX*0x4],0x0
00452d25  75 03                    JNZ 0x00452d2a
00452d27  48                       DEC EAX
00452d28  79 f7                    JNS 0x00452d21
00452d2a  85 c0                    TEST EAX,EAX
00452d2c  8b c8                    MOV ECX,EAX
00452d2e  7c 29                    JL 0x00452d59
00452d30  8b 54 8c 10              MOV EDX,dword ptr [ESP + ECX*0x4 + 0x10]
00452d34  85 d2                    TEST EDX,EDX
00452d36  75 03                    JNZ 0x00452d3b
00452d38  49                       DEC ECX
00452d39  79 f5                    JNS 0x00452d30
00452d3b  3b c1                    CMP EAX,ECX
00452d3d  74 1a                    JZ 0x00452d59
00452d3f  2b c1                    SUB EAX,ECX
00452d41  c1 e0 05                 SHL EAX,0x5
00452d44  8b f8                    MOV EDI,EAX
00452d46  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452d4a  57                       PUSH EDI
00452d4b  50                       PUSH EAX
00452d4c  e8 cf e9 ff ff           CALL 0x00451720
00452d51  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00452d55  83 c4 08                 ADD ESP,0x8
00452d58  47                       INC EDI
00452d59  85 f6                    TEST ESI,ESI
00452d5b  78 2b                    JS 0x00452d88
00452d5d  8d 49 00                 LEA ECX,[ECX]
00452d60  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452d64  51                       PUSH ECX
00452d65  53                       PUSH EBX
00452d66  e8 85 e2 ff ff           CALL 0x00450ff0
00452d6b  83 c4 08                 ADD ESP,0x8
00452d6e  84 c0                    TEST AL,AL
00452d70  74 16                    JZ 0x00452d88
00452d72  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452d76  52                       PUSH EDX
00452d77  e8 34 ea ff ff           CALL 0x004517b0
00452d7c  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00452d80  83 c4 04                 ADD ESP,0x4
00452d83  47                       INC EDI
00452d84  85 c0                    TEST EAX,EAX
00452d86  79 d8                    JNS 0x00452d60
00452d88  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452d8c  53                       PUSH EBX
00452d8d  50                       PUSH EAX
00452d8e  e8 5d e2 ff ff           CALL 0x00450ff0
00452d93  83 c4 08                 ADD ESP,0x8
00452d96  84 c0                    TEST AL,AL
00452d98  74 46                    JZ 0x00452de0
00452d9a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00452da0  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452da4  51                       PUSH ECX
00452da5  e8 56 e5 ff ff           CALL 0x00451300
00452daa  8d 54 24 14              LEA EDX,[ESP + 0x14]
00452dae  53                       PUSH EBX
00452daf  52                       PUSH EDX
00452db0  4f                       DEC EDI
00452db1  e8 3a e2 ff ff           CALL 0x00450ff0
00452db6  83 c4 0c                 ADD ESP,0xc
00452db9  84 c0                    TEST AL,AL
00452dbb  75 e3                    JNZ 0x00452da0
00452dbd  eb 21                    JMP 0x00452de0
00452dbf  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452dc3  53                       PUSH EBX
00452dc4  50                       PUSH EAX
00452dc5  e8 26 e2 ff ff           CALL 0x00450ff0
00452dca  83 c4 08                 ADD ESP,0x8
00452dcd  84 c0                    TEST AL,AL
00452dcf  74 0f                    JZ 0x00452de0
00452dd1  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452dd5  51                       PUSH ECX
00452dd6  e8 25 e5 ff ff           CALL 0x00451300
00452ddb  83 c4 04                 ADD ESP,0x4
00452dde  33 ff                    XOR EDI,EDI
00452de0  33 f6                    XOR ESI,ESI
00452de2  85 ff                    TEST EDI,EDI
00452de4  74 43                    JZ 0x00452e29
00452de6  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452dea  53                       PUSH EBX
00452deb  52                       PUSH EDX
00452dec  46                       INC ESI
00452ded  e8 fe e1 ff ff           CALL 0x00450ff0
00452df2  83 c4 08                 ADD ESP,0x8
00452df5  84 c0                    TEST AL,AL
00452df7  75 20                    JNZ 0x00452e19
00452df9  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452dfd  50                       PUSH EAX
00452dfe  53                       PUSH EBX
00452dff  e8 bc e2 ff ff           CALL 0x004510c0
00452e04  56                       PUSH ESI
00452e05  55                       PUSH EBP
00452e06  e8 15 e9 ff ff           CALL 0x00451720
00452e0b  8b 45 00                 MOV EAX,dword ptr [EBP]
00452e0e  83 c4 10                 ADD ESP,0x10
00452e11  33 f6                    XOR ESI,ESI
00452e13  83 c8 01                 OR EAX,0x1
00452e16  89 45 00                 MOV dword ptr [EBP],EAX
00452e19  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452e1d  51                       PUSH ECX
00452e1e  e8 dd e4 ff ff           CALL 0x00451300
00452e23  83 c4 04                 ADD ESP,0x4
00452e26  4f                       DEC EDI
00452e27  75 bd                    JNZ 0x00452de6
00452e29  56                       PUSH ESI
00452e2a  55                       PUSH EBP
00452e2b  e8 f0 e8 ff ff           CALL 0x00451720
00452e30  83 c4 08                 ADD ESP,0x8
00452e33  5f                       POP EDI
00452e34  5e                       POP ESI
00452e35  5d                       POP EBP
00452e36  5b                       POP EBX
00452e37  83 c4 10                 ADD ESP,0x10
00452e3a  c3                       RET
