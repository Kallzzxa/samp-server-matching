; FUN_00463e20 @ 0x00463e20, 346 bytes
00463e20  53                       PUSH EBX
00463e21  55                       PUSH EBP
00463e22  8b e9                    MOV EBP,ECX
00463e24  33 db                    XOR EBX,EBX
00463e26  0f b7 c3                 MOVZX EAX,BX
00463e29  83 7c 85 00 00           CMP dword ptr [EBP + EAX*0x4],0x0
00463e2e  74 08                    JZ 0x00463e38
00463e30  43                       INC EBX
00463e31  66 81 fb 00 04           CMP BX,0x400
00463e36  72 ee                    JC 0x00463e26
00463e38  66 81 fb 00 04           CMP BX,0x400
00463e3d  75 09                    JNZ 0x00463e48
00463e3f  5d                       POP EBP
00463e40  66 0d ff ff              OR AX,0xffff
00463e44  5b                       POP EBX
00463e45  c2 20 00                 RET 0x20
00463e48  56                       PUSH ESI
00463e49  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00463e4d  8b c6                    MOV EAX,ESI
00463e4f  57                       PUSH EDI
00463e50  8d 50 01                 LEA EDX,[EAX + 0x1]
00463e53  8a 08                    MOV CL,byte ptr [EAX]
00463e55  40                       INC EAX
00463e56  84 c9                    TEST CL,CL
00463e58  75 f9                    JNZ 0x00463e53
00463e5a  2b c2                    SUB EAX,EDX
00463e5c  40                       INC EAX
00463e5d  50                       PUSH EAX
00463e5e  6a 01                    PUSH 0x1
00463e60  e8 17 e1 03 00           CALL 0x004a1f7c
00463e65  0f b7 d3                 MOVZX EDX,BX
00463e68  8b ca                    MOV ECX,EDX
00463e6a  6b c9 21                 IMUL ECX,ECX,0x21
00463e6d  83 c4 08                 ADD ESP,0x8
00463e70  03 cd                    ADD ECX,EBP
00463e72  89 81 00 10 00 00        MOV dword ptr [ECX + 0x1000],EAX
00463e78  8b f8                    MOV EDI,EAX
00463e7a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00463e80  8a 06                    MOV AL,byte ptr [ESI]
00463e82  46                       INC ESI
00463e83  88 07                    MOV byte ptr [EDI],AL
00463e85  47                       INC EDI
00463e86  84 c0                    TEST AL,AL
00463e88  75 f6                    JNZ 0x00463e80
00463e8a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00463e8e  89 81 04 10 00 00        MOV dword ptr [ECX + 0x1004],EAX
00463e94  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00463e98  89 81 08 10 00 00        MOV dword ptr [ECX + 0x1008],EAX
00463e9e  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00463ea2  89 81 0c 10 00 00        MOV dword ptr [ECX + 0x100c],EAX
00463ea8  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00463eac  89 81 10 10 00 00        MOV dword ptr [ECX + 0x1010],EAX
00463eb2  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00463eb6  89 81 14 10 00 00        MOV dword ptr [ECX + 0x1014],EAX
00463ebc  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00463ec0  89 81 19 10 00 00        MOV dword ptr [ECX + 0x1019],EAX
00463ec6  8a 44 24 30              MOV AL,byte ptr [ESP + 0x30]
00463eca  88 81 18 10 00 00        MOV byte ptr [ECX + 0x1018],AL
00463ed0  8d 42 7d                 LEA EAX,[EDX + 0x7d]
00463ed3  6b c0 21                 IMUL EAX,EAX,0x21
00463ed6  66 c7 04 28 ff ff        MOV word ptr [EAX + EBP*0x1],0xffff
00463edc  66 c7 81 1f 10 00 00 ff ff MOV word ptr [ECX + 0x101f],0xffff
00463ee5  c7 44 95 00 01 00 00 00  MOV dword ptr [EBP + EDX*0x4],0x1
00463eed  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00463ef3  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
00463ef6  85 ff                    TEST EDI,EDI
00463ef8  74 76                    JZ 0x00463f70
00463efa  8b 87 50 0d 03 00        MOV EAX,dword ptr [EDI + 0x30d50]
00463f00  33 ed                    XOR EBP,EBP
00463f02  85 c0                    TEST EAX,EAX
00463f04  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00463f08  7c 66                    JL 0x00463f70
00463f0a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00463f10  66 81 fd e8 03           CMP BP,0x3e8
00463f15  73 50                    JNC 0x00463f67
00463f17  0f b7 c5                 MOVZX EAX,BP
00463f1a  8b 8c 87 e4 4d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00463f21  85 c9                    TEST ECX,ECX
00463f23  74 42                    JZ 0x00463f67
00463f25  8b b4 87 84 5d 02 00     MOV ESI,dword ptr [EDI + EAX*0x4 + 0x25d84]
00463f2c  85 f6                    TEST ESI,ESI
00463f2e  74 37                    JZ 0x00463f67
00463f30  8a 86 95 2f 00 00        MOV AL,byte ptr [ESI + 0x2f95]
00463f36  84 c0                    TEST AL,AL
00463f38  74 2d                    JZ 0x00463f67
00463f3a  3c 09                    CMP AL,0x9
00463f3c  74 29                    JZ 0x00463f67
00463f3e  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00463f42  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00463f46  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00463f4a  52                       PUSH EDX
00463f4b  50                       PUSH EAX
00463f4c  51                       PUSH ECX
00463f4d  8b ce                    MOV ECX,ESI
00463f4f  e8 9c 01 02 00           CALL 0x004840f0
00463f54  d8 5c 24 28              FCOMP float ptr [ESP + 0x28]
00463f58  df e0                    FNSTSW AX
00463f5a  f6 c4 41                 TEST AH,0x41
00463f5d  7a 08                    JP 0x00463f67
00463f5f  53                       PUSH EBX
00463f60  8b ce                    MOV ECX,ESI
00463f62  e8 29 fd 01 00           CALL 0x00483c90
00463f67  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00463f6b  45                       INC EBP
00463f6c  3b e8                    CMP EBP,EAX
00463f6e  7e a0                    JLE 0x00463f10
00463f70  5f                       POP EDI
00463f71  5e                       POP ESI
00463f72  5d                       POP EBP
00463f73  66 8b c3                 MOV AX,BX
00463f76  5b                       POP EBX
00463f77  c2 20 00                 RET 0x20
