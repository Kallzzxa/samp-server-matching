; FUN_00415a40 @ 0x00415a40, 163 bytes
00415a40  51                       PUSH ECX
00415a41  53                       PUSH EBX
00415a42  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00415a46  85 db                    TEST EBX,EBX
00415a48  75 05                    JNZ 0x00415a4f
00415a4a  33 c0                    XOR EAX,EAX
00415a4c  5b                       POP EBX
00415a4d  59                       POP ECX
00415a4e  c3                       RET
00415a4f  56                       PUSH ESI
00415a50  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00415a54  57                       PUSH EDI
00415a55  b9 0c 00 00 00           MOV ECX,0xc
00415a5a  e8 d1 ce ff ff           CALL 0x00412930
00415a5f  8b f8                    MOV EDI,EAX
00415a61  85 ff                    TEST EDI,EDI
00415a63  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
00415a67  74 24                    JZ 0x00415a8d
00415a69  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00415a6c  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
00415a6f  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
00415a72  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00415a75  c1 e1 03                 SHL ECX,0x3
00415a78  e8 b3 ce ff ff           CALL 0x00412930
00415a7d  85 c0                    TEST EAX,EAX
00415a7f  89 07                    MOV dword ptr [EDI],EAX
00415a81  75 11                    JNZ 0x00415a94
00415a83  57                       PUSH EDI
00415a84  56                       PUSH ESI
00415a85  e8 a6 26 ff ff           CALL 0x00408130
00415a8a  83 c4 08                 ADD ESP,0x8
00415a8d  5f                       POP EDI
00415a8e  5e                       POP ESI
00415a8f  33 c0                    XOR EAX,EAX
00415a91  5b                       POP EBX
00415a92  59                       POP ECX
00415a93  c3                       RET
00415a94  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00415a97  55                       PUSH EBP
00415a98  33 ed                    XOR EBP,EBP
00415a9a  85 c0                    TEST EAX,EAX
00415a9c  7e 3d                    JLE 0x00415adb
00415a9e  eb 04                    JMP 0x00415aa4
00415aa0  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00415aa4  8b 33                    MOV ESI,dword ptr [EBX]
00415aa6  8b 3f                    MOV EDI,dword ptr [EDI]
00415aa8  8d 04 ed 00 00 00 00     LEA EAX,[EBP*0x8 + 0x0]
00415aaf  8b 1c 06                 MOV EBX,dword ptr [ESI + EAX*0x1]
00415ab2  03 f0                    ADD ESI,EAX
00415ab4  03 f8                    ADD EDI,EAX
00415ab6  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00415aba  50                       PUSH EAX
00415abb  e8 b0 cf ff ff           CALL 0x00412a70
00415ac0  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00415ac4  89 07                    MOV dword ptr [EDI],EAX
00415ac6  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00415ac9  83 c4 04                 ADD ESP,0x4
00415acc  89 4f 04                 MOV dword ptr [EDI + 0x4],ECX
00415acf  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00415ad2  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00415ad6  45                       INC EBP
00415ad7  3b e8                    CMP EBP,EAX
00415ad9  7c c5                    JL 0x00415aa0
00415adb  5d                       POP EBP
00415adc  8b c7                    MOV EAX,EDI
00415ade  5f                       POP EDI
00415adf  5e                       POP ESI
00415ae0  5b                       POP EBX
00415ae1  59                       POP ECX
00415ae2  c3                       RET
