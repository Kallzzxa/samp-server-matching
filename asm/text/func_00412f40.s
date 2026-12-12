; FUN_00412f40 @ 0x00412f40, 246 bytes
00412f40  51                       PUSH ECX
00412f41  53                       PUSH EBX
00412f42  55                       PUSH EBP
00412f43  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00412f47  56                       PUSH ESI
00412f48  57                       PUSH EDI
00412f49  8b f9                    MOV EDI,ECX
00412f4b  8b 37                    MOV ESI,dword ptr [EDI]
00412f4d  85 f6                    TEST ESI,ESI
00412f4f  8b d8                    MOV EBX,EAX
00412f51  74 15                    JZ 0x00412f68
00412f53  8b d3                    MOV EDX,EBX
00412f55  8b cd                    MOV ECX,EBP
00412f57  e8 d4 60 ff ff           CALL 0x00409030
00412f5c  33 d2                    XOR EDX,EDX
00412f5e  f7 f6                    DIV ESI
00412f60  8b f2                    MOV ESI,EDX
00412f62  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00412f66  eb 0c                    JMP 0x00412f74
00412f68  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00412f70  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00412f74  55                       PUSH EBP
00412f75  8b d6                    MOV EDX,ESI
00412f77  8b cf                    MOV ECX,EDI
00412f79  e8 42 61 ff ff           CALL 0x004090c0
00412f7e  83 c4 04                 ADD ESP,0x4
00412f81  85 c0                    TEST EAX,EAX
00412f83  74 2a                    JZ 0x00412faf
00412f85  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00412f89  85 c9                    TEST ECX,ECX
00412f8b  8b 58 08                 MOV EBX,dword ptr [EAX + 0x8]
00412f8e  75 11                    JNZ 0x00412fa1
00412f90  8b d6                    MOV EDX,ESI
00412f92  8b cf                    MOV ECX,EDI
00412f94  e8 77 61 ff ff           CALL 0x00409110
00412f99  5f                       POP EDI
00412f9a  5e                       POP ESI
00412f9b  5d                       POP EBP
00412f9c  8b c3                    MOV EAX,EBX
00412f9e  5b                       POP EBX
00412f9f  59                       POP ECX
00412fa0  c3                       RET
00412fa1  5f                       POP EDI
00412fa2  5e                       POP ESI
00412fa3  89 68 0c                 MOV dword ptr [EAX + 0xc],EBP
00412fa6  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00412fa9  5d                       POP EBP
00412faa  8b c3                    MOV EAX,EBX
00412fac  5b                       POP EBX
00412fad  59                       POP ECX
00412fae  c3                       RET
00412faf  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00412fb3  85 c0                    TEST EAX,EAX
00412fb5  74 77                    JZ 0x0041302e
00412fb7  6a 14                    PUSH 0x14
00412fb9  e8 f2 f5 ff ff           CALL 0x004125b0
00412fbe  8b f0                    MOV ESI,EAX
00412fc0  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00412fc4  83 c4 04                 ADD ESP,0x4
00412fc7  85 f6                    TEST ESI,ESI
00412fc9  74 65                    JZ 0x00413030
00412fcb  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00412fce  89 6e 0c                 MOV dword ptr [ESI + 0xc],EBP
00412fd1  89 5e 10                 MOV dword ptr [ESI + 0x10],EBX
00412fd4  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00412fd7  42                       INC EDX
00412fd8  8b c2                    MOV EAX,EDX
00412fda  83 f8 0a                 CMP EAX,0xa
00412fdd  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
00412fe0  72 26                    JC 0x00413008
00412fe2  8b 0f                    MOV ECX,dword ptr [EDI]
00412fe4  d1 e1                    SHL ECX,0x1
00412fe6  3b c1                    CMP EAX,ECX
00412fe8  76 1e                    JBE 0x00413008
00412fea  03 c0                    ADD EAX,EAX
00412fec  57                       PUSH EDI
00412fed  e8 8e fe ff ff           CALL 0x00412e80
00412ff2  83 c4 04                 ADD ESP,0x4
00412ff5  85 c0                    TEST EAX,EAX
00412ff7  74 0f                    JZ 0x00413008
00412ff9  8b d3                    MOV EDX,EBX
00412ffb  8b cd                    MOV ECX,EBP
00412ffd  e8 2e 60 ff ff           CALL 0x00409030
00413002  33 d2                    XOR EDX,EDX
00413004  f7 37                    DIV dword ptr [EDI]
00413006  eb 04                    JMP 0x0041300c
00413008  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041300c  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0041300f  85 c0                    TEST EAX,EAX
00413011  74 12                    JZ 0x00413025
00413013  8d 14 d0                 LEA EDX,[EAX + EDX*0x8]
00413016  8b c6                    MOV EAX,ESI
00413018  e8 43 60 ff ff           CALL 0x00409060
0041301d  5f                       POP EDI
0041301e  5e                       POP ESI
0041301f  5d                       POP EBP
00413020  33 c0                    XOR EAX,EAX
00413022  5b                       POP EBX
00413023  59                       POP ECX
00413024  c3                       RET
00413025  33 d2                    XOR EDX,EDX
00413027  8b c6                    MOV EAX,ESI
00413029  e8 32 60 ff ff           CALL 0x00409060
0041302e  33 c0                    XOR EAX,EAX
00413030  5f                       POP EDI
00413031  5e                       POP ESI
00413032  5d                       POP EBP
00413033  5b                       POP EBX
00413034  59                       POP ECX
00413035  c3                       RET
