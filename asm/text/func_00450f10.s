; FUN_00450f10 @ 0x00450f10, 221 bytes
00450f10  56                       PUSH ESI
00450f11  8b f1                    MOV ESI,ECX
00450f13  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00450f16  85 c9                    TEST ECX,ECX
00450f18  75 2d                    JNZ 0x00450f47
00450f1a  6a 40                    PUSH 0x40
00450f1c  e8 d0 03 05 00           CALL 0x004a12f1
00450f21  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00450f25  89 06                    MOV dword ptr [ESI],EAX
00450f27  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
00450f2e  c7 46 08 01 00 00 00     MOV dword ptr [ESI + 0x8],0x1
00450f35  8b 11                    MOV EDX,dword ptr [ECX]
00450f37  83 c4 04                 ADD ESP,0x4
00450f3a  89 10                    MOV dword ptr [EAX],EDX
00450f3c  c7 46 0c 10 00 00 00     MOV dword ptr [ESI + 0xc],0x10
00450f43  5e                       POP ESI
00450f44  c2 08 00                 RET 0x8
00450f47  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450f4a  85 c0                    TEST EAX,EAX
00450f4c  75 06                    JNZ 0x00450f54
00450f4e  49                       DEC ECX
00450f4f  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00450f52  eb 04                    JMP 0x00450f58
00450f54  48                       DEC EAX
00450f55  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00450f58  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00450f5c  33 c0                    XOR EAX,EAX
00450f5e  85 d2                    TEST EDX,EDX
00450f60  57                       PUSH EDI
00450f61  76 14                    JBE 0x00450f77
00450f63  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00450f66  8b 3e                    MOV EDI,dword ptr [ESI]
00450f68  03 c8                    ADD ECX,EAX
00450f6a  8d 0c 8f                 LEA ECX,[EDI + ECX*0x4]
00450f6d  8b 79 04                 MOV EDI,dword ptr [ECX + 0x4]
00450f70  40                       INC EAX
00450f71  3b c2                    CMP EAX,EDX
00450f73  89 39                    MOV dword ptr [ECX],EDI
00450f75  72 ec                    JC 0x00450f63
00450f77  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00450f7a  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00450f7e  8b 09                    MOV ECX,dword ptr [ECX]
00450f80  03 d0                    ADD EDX,EAX
00450f82  8b 06                    MOV EAX,dword ptr [ESI]
00450f84  89 0c 90                 MOV dword ptr [EAX + EDX*0x4],ECX
00450f87  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00450f8a  3b 56 04                 CMP EDX,dword ptr [ESI + 0x4]
00450f8d  75 59                    JNZ 0x00450fe8
00450f8f  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00450f92  c1 e0 03                 SHL EAX,0x3
00450f95  50                       PUSH EAX
00450f96  e8 56 03 05 00           CALL 0x004a12f1
00450f9b  8b f8                    MOV EDI,EAX
00450f9d  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00450fa0  83 c4 04                 ADD ESP,0x4
00450fa3  33 c9                    XOR ECX,ECX
00450fa5  85 c0                    TEST EAX,EAX
00450fa7  76 20                    JBE 0x00450fc9
00450fa9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00450fb0  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450fb3  03 c1                    ADD EAX,ECX
00450fb5  33 d2                    XOR EDX,EDX
00450fb7  f7 76 0c                 DIV dword ptr [ESI + 0xc]
00450fba  8b 06                    MOV EAX,dword ptr [ESI]
00450fbc  41                       INC ECX
00450fbd  8b 14 90                 MOV EDX,dword ptr [EAX + EDX*0x4]
00450fc0  89 54 8f fc              MOV dword ptr [EDI + ECX*0x4 + -0x4],EDX
00450fc4  3b 4e 0c                 CMP ECX,dword ptr [ESI + 0xc]
00450fc7  72 e7                    JC 0x00450fb0
00450fc9  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00450fcc  8b 0e                    MOV ECX,dword ptr [ESI]
00450fce  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00450fd1  03 c0                    ADD EAX,EAX
00450fd3  51                       PUSH ECX
00450fd4  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
00450fdb  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00450fde  e8 85 03 05 00           CALL 0x004a1368
00450fe3  83 c4 04                 ADD ESP,0x4
00450fe6  89 3e                    MOV dword ptr [ESI],EDI
00450fe8  5f                       POP EDI
00450fe9  5e                       POP ESI
00450fea  c2 08 00                 RET 0x8
