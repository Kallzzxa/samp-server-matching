; FUN_00442b50 @ 0x00442b50, 461 bytes
00442b50  83 ec 14                 SUB ESP,0x14
00442b53  53                       PUSH EBX
00442b54  57                       PUSH EDI
00442b55  8b f8                    MOV EDI,EAX
00442b57  8b 1f                    MOV EBX,dword ptr [EDI]
00442b59  8a 43 1e                 MOV AL,byte ptr [EBX + 0x1e]
00442b5c  84 c0                    TEST AL,AL
00442b5e  89 5c 24 08              MOV dword ptr [ESP + 0x8],EBX
00442b62  0f 85 a0 01 00 00        JNZ 0x00442d08
00442b68  e8 c3 f5 ff ff           CALL 0x00442130
00442b6d  85 c0                    TEST EAX,EAX
00442b6f  0f 85 93 01 00 00        JNZ 0x00442d08
00442b75  55                       PUSH EBP
00442b76  56                       PUSH ESI
00442b77  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00442b7b  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00442b7e  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00442b81  50                       PUSH EAX
00442b82  51                       PUSH ECX
00442b83  8b c3                    MOV EAX,EBX
00442b85  e8 d6 c2 fc ff           CALL 0x0040ee60
00442b8a  8b e8                    MOV EBP,EAX
00442b8c  83 c4 08                 ADD ESP,0x8
00442b8f  85 ed                    TEST EBP,EBP
00442b91  75 20                    JNZ 0x00442bb3
00442b93  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00442b97  85 c0                    TEST EAX,EAX
00442b99  75 0f                    JNZ 0x00442baa
00442b9b  55                       PUSH EBP
00442b9c  56                       PUSH ESI
00442b9d  68 ec 90 4b 00           PUSH 0x4b90ec
00442ba2  e8 59 5f fd ff           CALL 0x00418b00
00442ba7  83 c4 0c                 ADD ESP,0xc
00442baa  c6 47 12 01              MOV byte ptr [EDI + 0x12],0x1
00442bae  e9 53 01 00 00           JMP 0x00442d06
00442bb3  8a 45 19                 MOV AL,byte ptr [EBP + 0x19]
00442bb6  84 c0                    TEST AL,AL
00442bb8  74 14                    JZ 0x00442bce
00442bba  6a 00                    PUSH 0x0
00442bbc  68 a0 90 4b 00           PUSH 0x4b90a0
00442bc1  e8 3a 5f fd ff           CALL 0x00418b00
00442bc6  83 c4 08                 ADD ESP,0x8
00442bc9  e9 38 01 00 00           JMP 0x00442d06
00442bce  8b 75 24                 MOV ESI,dword ptr [EBP + 0x24]
00442bd1  8b cb                    MOV ECX,EBX
00442bd3  e8 58 d0 fc ff           CALL 0x0040fc30
00442bd8  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
00442bdb  8b d8                    MOV EBX,EAX
00442bdd  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00442be1  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00442be4  8b f3                    MOV ESI,EBX
00442be6  c1 e6 04                 SHL ESI,0x4
00442be9  83 fb 01                 CMP EBX,0x1
00442bec  8b 0c 0e                 MOV ECX,dword ptr [ESI + ECX*0x1]
00442bef  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00442bf3  c7 44 24 14 0a 00 00 00  MOV dword ptr [ESP + 0x14],0xa
00442bfb  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00442bff  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00442c03  b8 80 73 4b 00           MOV EAX,0x4b7380
00442c08  74 05                    JZ 0x00442c0f
00442c0a  b8 70 73 4b 00           MOV EAX,0x4b7370
00442c0f  51                       PUSH ECX
00442c10  6a 00                    PUSH 0x0
00442c12  50                       PUSH EAX
00442c13  6a 09                    PUSH 0x9
00442c15  8b c7                    MOV EAX,EDI
00442c17  e8 44 7f fd ff           CALL 0x0041ab60
00442c1c  83 c4 10                 ADD ESP,0x10
00442c1f  85 c0                    TEST EAX,EAX
00442c21  0f 85 db 00 00 00        JNZ 0x00442d02
00442c27  85 db                    TEST EBX,EBX
00442c29  b8 0c 00 00 00           MOV EAX,0xc
00442c2e  75 04                    JNZ 0x00442c34
00442c30  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00442c34  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00442c38  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00442c3c  52                       PUSH EDX
00442c3d  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00442c40  8b 4d 00                 MOV ECX,dword ptr [EBP]
00442c43  52                       PUSH EDX
00442c44  51                       PUSH ECX
00442c45  50                       PUSH EAX
00442c46  8b c7                    MOV EAX,EDI
00442c48  e8 13 7f fd ff           CALL 0x0041ab60
00442c4d  83 c4 10                 ADD ESP,0x10
00442c50  85 c0                    TEST EAX,EAX
00442c52  0f 85 aa 00 00 00        JNZ 0x00442d02
00442c58  e8 c3 9a fd ff           CALL 0x0041c720
00442c5d  85 c0                    TEST EAX,EAX
00442c5f  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00442c63  0f 84 99 00 00 00        JZ 0x00442d02
00442c69  6a 01                    PUSH 0x1
00442c6b  8b cb                    MOV ECX,EBX
00442c6d  8b c7                    MOV EAX,EDI
00442c6f  e8 3c a1 fe ff           CALL 0x0042cdb0
00442c74  83 c4 04                 ADD ESP,0x4
00442c77  83 fb 01                 CMP EBX,0x1
00442c7a  b8 80 73 4b 00           MOV EAX,0x4b7380
00442c7f  74 05                    JZ 0x00442c86
00442c81  b8 70 73 4b 00           MOV EAX,0x4b7370
00442c86  8b 55 00                 MOV EDX,dword ptr [EBP]
00442c89  52                       PUSH EDX
00442c8a  50                       PUSH EAX
00442c8b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00442c8f  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00442c92  8b 14 0e                 MOV EDX,dword ptr [ESI + ECX*0x1]
00442c95  52                       PUSH EDX
00442c96  68 7c 90 4b 00           PUSH 0x4b907c
00442c9b  8b df                    MOV EBX,EDI
00442c9d  e8 4e 7f fd ff           CALL 0x0041abf0
00442ca2  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00442ca6  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00442ca9  8b 34 0e                 MOV ESI,dword ptr [ESI + ECX*0x1]
00442cac  56                       PUSH ESI
00442cad  68 b0 63 4b 00           PUSH 0x4b63b0
00442cb2  50                       PUSH EAX
00442cb3  e8 18 c1 fc ff           CALL 0x0040edd0
00442cb8  83 c4 1c                 ADD ESP,0x1c
00442cbb  85 c0                    TEST EAX,EAX
00442cbd  74 12                    JZ 0x00442cd1
00442cbf  8b 55 00                 MOV EDX,dword ptr [EBP]
00442cc2  52                       PUSH EDX
00442cc3  56                       PUSH ESI
00442cc4  68 50 90 4b 00           PUSH 0x4b9050
00442cc9  e8 22 7f fd ff           CALL 0x0041abf0
00442cce  83 c4 0c                 ADD ESP,0xc
00442cd1  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00442cd5  56                       PUSH ESI
00442cd6  e8 e5 37 fd ff           CALL 0x004164c0
00442cdb  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00442cde  50                       PUSH EAX
00442cdf  8b c6                    MOV EAX,ESI
00442ce1  8b cf                    MOV ECX,EDI
00442ce3  e8 a8 df fd ff           CALL 0x00420c90
00442ce8  8b 4d 00                 MOV ECX,dword ptr [EBP]
00442ceb  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00442cef  6a 00                    PUSH 0x0
00442cf1  51                       PUSH ECX
00442cf2  6a 66                    PUSH 0x66
00442cf4  33 c0                    XOR EAX,EAX
00442cf6  33 c9                    XOR ECX,ECX
00442cf8  8b d6                    MOV EDX,ESI
00442cfa  e8 c1 6a fd ff           CALL 0x004197c0
00442cff  83 c4 14                 ADD ESP,0x14
00442d02  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00442d06  5e                       POP ESI
00442d07  5d                       POP EBP
00442d08  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00442d0c  52                       PUSH EDX
00442d0d  8b c3                    MOV EAX,EBX
00442d0f  e8 2c c5 fc ff           CALL 0x0040f240
00442d14  83 c4 04                 ADD ESP,0x4
00442d17  5f                       POP EDI
00442d18  5b                       POP EBX
00442d19  83 c4 14                 ADD ESP,0x14
00442d1c  c3                       RET
