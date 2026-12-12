; FUN_0042fd70 @ 0x0042fd70, 255 bytes
0042fd70  57                       PUSH EDI
0042fd71  8b f8                    MOV EDI,EAX
0042fd73  8b c6                    MOV EAX,ESI
0042fd75  e8 86 a0 fe ff           CALL 0x00419e00
0042fd7a  85 c0                    TEST EAX,EAX
0042fd7c  74 0f                    JZ 0x0042fd8d
0042fd7e  68 f0 e0 00 00           PUSH 0xe0f0
0042fd83  e8 38 da fe ff           CALL 0x0041d7c0
0042fd88  83 c4 04                 ADD ESP,0x4
0042fd8b  5f                       POP EDI
0042fd8c  c3                       RET
0042fd8d  8b 06                    MOV EAX,dword ptr [ESI]
0042fd8f  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042fd92  51                       PUSH ECX
0042fd93  e8 b8 80 fd ff           CALL 0x00407e50
0042fd98  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0042fd9b  83 c4 04                 ADD ESP,0x4
0042fd9e  3d a3 0d f2 bd           CMP EAX,0xbdf20da3
0042fda3  0f 85 8e 00 00 00        JNZ 0x0042fe37
0042fda9  8b 46 54                 MOV EAX,dword ptr [ESI + 0x54]
0042fdac  85 c0                    TEST EAX,EAX
0042fdae  0f 8d 83 00 00 00        JGE 0x0042fe37
0042fdb4  83 ff 01                 CMP EDI,0x1
0042fdb7  7c 5e                    JL 0x0042fe17
0042fdb9  0f bf 56 3a              MOVSX EDX,word ptr [ESI + 0x3a]
0042fdbd  3b fa                    CMP EDI,EDX
0042fdbf  7f 56                    JG 0x0042fe17
0042fdc1  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
0042fdc4  4f                       DEC EDI
0042fdc5  8d 04 bf                 LEA EAX,[EDI + EDI*0x4]
0042fdc8  55                       PUSH EBP
0042fdc9  8d 2c c1                 LEA EBP,[ECX + EAX*0x8]
0042fdcc  55                       PUSH EBP
0042fdcd  e8 7e d4 fd ff           CALL 0x0040d250
0042fdd2  66 c7 45 1c 01 00        MOV word ptr [EBP + 0x1c],0x1
0042fdd8  8b 06                    MOV EAX,dword ptr [ESI]
0042fdda  6a 00                    PUSH 0x0
0042fddc  6a 00                    PUSH 0x0
0042fdde  e8 ad fb ff ff           CALL 0x0042f990
0042fde3  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0042fde6  83 c4 0c                 ADD ESP,0xc
0042fde9  84 c0                    TEST AL,AL
0042fdeb  5d                       POP EBP
0042fdec  74 25                    JZ 0x0042fe13
0042fdee  83 ff 20                 CMP EDI,0x20
0042fdf1  7d 13                    JGE 0x0042fe06
0042fdf3  8b 86 e4 00 00 00        MOV EAX,dword ptr [ESI + 0xe4]
0042fdf9  ba 01 00 00 00           MOV EDX,0x1
0042fdfe  8b cf                    MOV ECX,EDI
0042fe00  d3 e2                    SHL EDX,CL
0042fe02  85 c2                    TEST EDX,EAX
0042fe04  75 09                    JNZ 0x0042fe0f
0042fe06  83 be e4 00 00 00 ff     CMP dword ptr [ESI + 0xe4],-0x1
0042fe0d  75 04                    JNZ 0x0042fe13
0042fe0f  c6 46 62 01              MOV byte ptr [ESI + 0x62],0x1
0042fe13  33 c0                    XOR EAX,EAX
0042fe15  5f                       POP EDI
0042fe16  c3                       RET
0042fe17  8b 06                    MOV EAX,dword ptr [ESI]
0042fe19  6a 00                    PUSH 0x0
0042fe1b  6a 19                    PUSH 0x19
0042fe1d  e8 6e fb ff ff           CALL 0x0042f990
0042fe22  8b 06                    MOV EAX,dword ptr [ESI]
0042fe24  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042fe27  51                       PUSH ECX
0042fe28  e8 63 80 fd ff           CALL 0x00407e90
0042fe2d  83 c4 0c                 ADD ESP,0xc
0042fe30  b8 19 00 00 00           MOV EAX,0x19
0042fe35  5f                       POP EDI
0042fe36  c3                       RET
0042fe37  8b 06                    MOV EAX,dword ptr [ESI]
0042fe39  6a 00                    PUSH 0x0
0042fe3b  6a 15                    PUSH 0x15
0042fe3d  e8 4e fb ff ff           CALL 0x0042f990
0042fe42  8b 16                    MOV EDX,dword ptr [ESI]
0042fe44  8b 42 44                 MOV EAX,dword ptr [EDX + 0x44]
0042fe47  50                       PUSH EAX
0042fe48  e8 43 80 fd ff           CALL 0x00407e90
0042fe4d  8b 8e bc 00 00 00        MOV ECX,dword ptr [ESI + 0xbc]
0042fe53  51                       PUSH ECX
0042fe54  68 04 80 4b 00           PUSH 0x4b8004
0042fe59  6a 15                    PUSH 0x15
0042fe5b  e8 50 8c fe ff           CALL 0x00418ab0
0042fe60  68 f8 e0 00 00           PUSH 0xe0f8
0042fe65  e8 56 d9 fe ff           CALL 0x0041d7c0
0042fe6a  83 c4 1c                 ADD ESP,0x1c
0042fe6d  5f                       POP EDI
0042fe6e  c3                       RET
