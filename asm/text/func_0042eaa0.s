; FUN_0042eaa0 @ 0x0042eaa0, 626 bytes
0042eaa0  81 ec bc 00 00 00        SUB ESP,0xbc
0042eaa6  8b 84 24 c0 00 00 00     MOV EAX,dword ptr [ESP + 0xc0]
0042eaad  53                       PUSH EBX
0042eaae  55                       PUSH EBP
0042eaaf  8b ac 24 cc 00 00 00     MOV EBP,dword ptr [ESP + 0xcc]
0042eab6  56                       PUSH ESI
0042eab7  8b 30                    MOV ESI,dword ptr [EAX]
0042eab9  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
0042eabc  57                       PUSH EDI
0042eabd  51                       PUSH ECX
0042eabe  ba 64 00 00 00           MOV EDX,0x64
0042eac3  8d 4c 24 6c              LEA ECX,[ESP + 0x6c]
0042eac7  8d 44 24 28              LEA EAX,[ESP + 0x28]
0042eacb  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0042ead3  bf 01 00 00 00           MOV EDI,0x1
0042ead8  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0042eadc  e8 df 96 fd ff           CALL 0x004081c0
0042eae1  8a 45 00                 MOV AL,byte ptr [EBP]
0042eae4  83 c4 04                 ADD ESP,0x4
0042eae7  84 c0                    TEST AL,AL
0042eae9  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0042eaed  0f 84 0b 02 00 00        JZ 0x0042ecfe
0042eaf3  eb 0b                    JMP 0x0042eb00
0042eaf5  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0042eaf9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0042eb00  8d 5c 24 1c              LEA EBX,[ESP + 0x1c]
0042eb04  8b c5                    MOV EAX,EBP
0042eb06  e8 b5 6a fe ff           CALL 0x004155c0
0042eb0b  8b f0                    MOV ESI,EAX
0042eb0d  56                       PUSH ESI
0042eb0e  55                       PUSH EBP
0042eb0f  8d 5c 24 2c              LEA EBX,[ESP + 0x2c]
0042eb13  e8 d8 3f fe ff           CALL 0x00412af0
0042eb18  03 ee                    ADD EBP,ESI
0042eb1a  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0042eb1e  83 c4 08                 ADD ESP,0x8
0042eb21  85 f6                    TEST ESI,ESI
0042eb23  0f 84 d5 01 00 00        JZ 0x0042ecfe
0042eb29  80 7d 00 3f              CMP byte ptr [EBP],0x3f
0042eb2d  75 21                    JNZ 0x0042eb50
0042eb2f  83 fe 01                 CMP ESI,0x1
0042eb32  7e 14                    JLE 0x0042eb48
0042eb34  8d 54 24 10              LEA EDX,[ESP + 0x10]
0042eb38  52                       PUSH EDX
0042eb39  8d 45 01                 LEA EAX,[EBP + 0x1]
0042eb3c  50                       PUSH EAX
0042eb3d  e8 1e a0 fd ff           CALL 0x00408b60
0042eb42  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042eb46  eb 1a                    JMP 0x0042eb62
0042eb48  8b c7                    MOV EAX,EDI
0042eb4a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042eb4e  eb 15                    JMP 0x0042eb65
0042eb50  8b 84 24 d0 00 00 00     MOV EAX,dword ptr [ESP + 0xd0]
0042eb57  56                       PUSH ESI
0042eb58  55                       PUSH EBP
0042eb59  e8 42 f4 fd ff           CALL 0x0040dfa0
0042eb5e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042eb62  83 c4 08                 ADD ESP,0x8
0042eb65  8d 48 01                 LEA ECX,[EAX + 0x1]
0042eb68  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0042eb6b  8b 84 24 d0 00 00 00     MOV EAX,dword ptr [ESP + 0xd0]
0042eb72  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0042eb76  8b 48 3c                 MOV ECX,dword ptr [EAX + 0x3c]
0042eb79  66 8b 44 d1 f4           MOV AX,word ptr [ECX + EDX*0x8 + -0xc]
0042eb7e  03 ee                    ADD EBP,ESI
0042eb80  a8 01                    TEST AL,0x1
0042eb82  8d 74 d1 d8              LEA ESI,[ECX + EDX*0x8 + -0x28]
0042eb86  74 0c                    JZ 0x0042eb94
0042eb88  6a 04                    PUSH 0x4
0042eb8a  68 90 6c 4b 00           PUSH 0x4b6c90
0042eb8f  e9 54 01 00 00           JMP 0x0042ece8
0042eb94  a8 04                    TEST AL,0x4
0042eb96  74 1d                    JZ 0x0042ebb5
0042eb98  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0042eb9b  8b 06                    MOV EAX,dword ptr [ESI]
0042eb9d  52                       PUSH EDX
0042eb9e  50                       PUSH EAX
0042eb9f  68 a8 6d 4b 00           PUSH 0x4b6da8
0042eba4  8d 54 24 30              LEA EDX,[ESP + 0x30]
0042eba8  e8 33 9f fe ff           CALL 0x00418ae0
0042ebad  83 c4 0c                 ADD ESP,0xc
0042ebb0  e9 3f 01 00 00           JMP 0x0042ecf4
0042ebb5  a8 08                    TEST AL,0x8
0042ebb7  74 1f                    JZ 0x0042ebd8
0042ebb9  dd 46 08                 FLD double ptr [ESI + 0x8]
0042ebbc  83 ec 08                 SUB ESP,0x8
0042ebbf  dd 1c 24                 FSTP double ptr [ESP]
0042ebc2  68 4c 75 4b 00           PUSH 0x4b754c
0042ebc7  8d 54 24 30              LEA EDX,[ESP + 0x30]
0042ebcb  e8 10 9f fe ff           CALL 0x00418ae0
0042ebd0  83 c4 0c                 ADD ESP,0xc
0042ebd3  e9 1c 01 00 00           JMP 0x0042ecf4
0042ebd8  a8 02                    TEST AL,0x2
0042ebda  0f 84 a9 00 00 00        JZ 0x0042ec89
0042ebe0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042ebe4  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0042ebe7  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0042ebea  8a 40 49                 MOV AL,byte ptr [EAX + 0x49]
0042ebed  3c 01                    CMP AL,0x1
0042ebef  88 44 24 18              MOV byte ptr [ESP + 0x18],AL
0042ebf3  74 79                    JZ 0x0042ec6e
0042ebf5  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042ebf9  33 d2                    XOR EDX,EDX
0042ebfb  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
0042ebff  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
0042ec03  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
0042ec07  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
0042ec0b  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
0042ec0f  89 54 24 54              MOV dword ptr [ESP + 0x54],EDX
0042ec13  89 54 24 58              MOV dword ptr [ESP + 0x58],EDX
0042ec17  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
0042ec1b  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0042ec1e  50                       PUSH EAX
0042ec1f  89 54 24 60              MOV dword ptr [ESP + 0x60],EDX
0042ec23  89 54 24 64              MOV dword ptr [ESP + 0x64],EDX
0042ec27  51                       PUSH ECX
0042ec28  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0042ec2b  33 c0                    XOR EAX,EAX
0042ec2d  8d 5c 24 48              LEA EBX,[ESP + 0x48]
0042ec31  89 54 24 6c              MOV dword ptr [ESP + 0x6c],EDX
0042ec35  e8 26 f8 ff ff           CALL 0x0042e460
0042ec3a  b9 01 00 00 00           MOV ECX,0x1
0042ec3f  8b c3                    MOV EAX,EBX
0042ec41  e8 aa 0f ff ff           CALL 0x0041fbf0
0042ec46  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
0042ec4a  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
0042ec4e  52                       PUSH EDX
0042ec4f  50                       PUSH EAX
0042ec50  68 e4 7e 4b 00           PUSH 0x4b7ee4
0042ec55  8d 54 24 38              LEA EDX,[ESP + 0x38]
0042ec59  e8 82 9e fe ff           CALL 0x00418ae0
0042ec5e  8b cb                    MOV ECX,EBX
0042ec60  51                       PUSH ECX
0042ec61  e8 ea e5 fd ff           CALL 0x0040d250
0042ec66  83 c4 18                 ADD ESP,0x18
0042ec69  e9 86 00 00 00           JMP 0x0042ecf4
0042ec6e  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0042ec71  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0042ec74  52                       PUSH EDX
0042ec75  50                       PUSH EAX
0042ec76  68 e4 7e 4b 00           PUSH 0x4b7ee4
0042ec7b  8d 54 24 30              LEA EDX,[ESP + 0x30]
0042ec7f  e8 5c 9e fe ff           CALL 0x00418ae0
0042ec84  83 c4 0c                 ADD ESP,0xc
0042ec87  eb 6b                    JMP 0x0042ecf4
0042ec89  f6 c4 40                 TEST AH,0x40
0042ec8c  74 13                    JZ 0x0042eca1
0042ec8e  8b 0e                    MOV ECX,dword ptr [ESI]
0042ec90  51                       PUSH ECX
0042ec91  68 d4 7e 4b 00           PUSH 0x4b7ed4
0042ec96  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0042ec9a  e8 41 9e fe ff           CALL 0x00418ae0
0042ec9f  eb 50                    JMP 0x0042ecf1
0042eca1  6a 02                    PUSH 0x2
0042eca3  68 d0 7e 4b 00           PUSH 0x4b7ed0
0042eca8  8d 5c 24 2c              LEA EBX,[ESP + 0x2c]
0042ecac  e8 3f 3e fe ff           CALL 0x00412af0
0042ecb1  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0042ecb4  83 c4 08                 ADD ESP,0x8
0042ecb7  33 ff                    XOR EDI,EDI
0042ecb9  85 c0                    TEST EAX,EAX
0042ecbb  7e 24                    JLE 0x0042ece1
0042ecbd  8d 49 00                 LEA ECX,[ECX]
0042ecc0  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0042ecc3  0f b6 04 3a              MOVZX EAX,byte ptr [EDX + EDI*0x1]
0042ecc7  50                       PUSH EAX
0042ecc8  68 c8 7e 4b 00           PUSH 0x4b7ec8
0042eccd  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0042ecd1  e8 0a 9e fe ff           CALL 0x00418ae0
0042ecd6  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0042ecd9  83 c4 08                 ADD ESP,0x8
0042ecdc  47                       INC EDI
0042ecdd  3b f8                    CMP EDI,EAX
0042ecdf  7c df                    JL 0x0042ecc0
0042ece1  6a 01                    PUSH 0x1
0042ece3  68 c4 7e 4b 00           PUSH 0x4b7ec4
0042ece8  8d 5c 24 2c              LEA EBX,[ESP + 0x2c]
0042ecec  e8 ff 3d fe ff           CALL 0x00412af0
0042ecf1  83 c4 08                 ADD ESP,0x8
0042ecf4  80 7d 00 00              CMP byte ptr [EBP],0x0
0042ecf8  0f 85 f7 fd ff ff        JNZ 0x0042eaf5
0042ecfe  8d 5c 24 24              LEA EBX,[ESP + 0x24]
0042ed02  e8 d9 3e fe ff           CALL 0x00412be0
0042ed07  5f                       POP EDI
0042ed08  5e                       POP ESI
0042ed09  5d                       POP EBP
0042ed0a  5b                       POP EBX
0042ed0b  81 c4 bc 00 00 00        ADD ESP,0xbc
0042ed11  c3                       RET
