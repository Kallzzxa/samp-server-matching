; FUN_00424cc0 @ 0x00424cc0, 357 bytes
00424cc0  83 ec 28                 SUB ESP,0x28
00424cc3  53                       PUSH EBX
00424cc4  8b d8                    MOV EBX,EAX
00424cc6  33 c0                    XOR EAX,EAX
00424cc8  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00424ccc  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00424cd0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00424cd4  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00424cd8  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00424cdc  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00424ce0  56                       PUSH ESI
00424ce1  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00424ce5  57                       PUSH EDI
00424ce6  8b f9                    MOV EDI,ECX
00424ce8  8b 37                    MOV ESI,dword ptr [EDI]
00424cea  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00424cee  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00424cf2  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00424cf6  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00424cfa  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
00424cfe  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00424d02  e8 69 ff ff ff           CALL 0x00424c70
00424d07  85 c0                    TEST EAX,EAX
00424d09  0f 85 11 01 00 00        JNZ 0x00424e20
00424d0f  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00424d13  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00424d17  e8 54 ff ff ff           CALL 0x00424c70
00424d1c  85 c0                    TEST EAX,EAX
00424d1e  0f 85 fc 00 00 00        JNZ 0x00424e20
00424d24  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00424d28  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00424d2c  e8 3f ff ff ff           CALL 0x00424c70
00424d31  85 c0                    TEST EAX,EAX
00424d33  0f 85 e7 00 00 00        JNZ 0x00424e20
00424d39  85 db                    TEST EBX,EBX
00424d3b  74 27                    JZ 0x00424d64
00424d3d  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00424d40  85 c0                    TEST EAX,EAX
00424d42  0f 84 ad 00 00 00        JZ 0x00424df5
00424d48  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00424d4c  6a 00                    PUSH 0x0
00424d4e  6a 00                    PUSH 0x0
00424d50  50                       PUSH EAX
00424d51  51                       PUSH ECX
00424d52  8b c7                    MOV EAX,EDI
00424d54  e8 07 5e ff ff           CALL 0x0041ab60
00424d59  83 c4 10                 ADD ESP,0x10
00424d5c  85 c0                    TEST EAX,EAX
00424d5e  0f 85 91 00 00 00        JNZ 0x00424df5
00424d64  55                       PUSH EBP
00424d65  e8 b6 79 ff ff           CALL 0x0041c720
00424d6a  be 04 00 00 00           MOV ESI,0x4
00424d6f  8b cf                    MOV ECX,EDI
00424d71  8b e8                    MOV EBP,EAX
00424d73  e8 e8 9e fe ff           CALL 0x0040ec60
00424d78  8b d8                    MOV EBX,EAX
00424d7a  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00424d7e  8b f3                    MOV ESI,EBX
00424d80  e8 3b 10 ff ff           CALL 0x00415dc0
00424d85  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00424d89  8d 73 01                 LEA ESI,[EBX + 0x1]
00424d8c  e8 2f 10 ff ff           CALL 0x00415dc0
00424d91  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00424d95  8d 73 02                 LEA ESI,[EBX + 0x2]
00424d98  e8 23 10 ff ff           CALL 0x00415dc0
00424d9d  85 ed                    TEST EBP,EBP
00424d9f  74 4f                    JZ 0x00424df0
00424da1  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
00424da5  0f bf 06                 MOVSX EAX,word ptr [ESI]
00424da8  8d 53 03                 LEA EDX,[EBX + 0x3]
00424dab  2b d8                    SUB EBX,EAX
00424dad  52                       PUSH EDX
00424dae  83 c3 03                 ADD EBX,0x3
00424db1  53                       PUSH EBX
00424db2  6a 00                    PUSH 0x0
00424db4  6a 12                    PUSH 0x12
00424db6  8b c5                    MOV EAX,EBP
00424db8  e8 13 00 ff ff           CALL 0x00414dd0
00424dbd  8a 16                    MOV DL,byte ptr [ESI]
00424dbf  8b c5                    MOV EAX,EBP
00424dc1  e8 9a 88 fe ff           CALL 0x0040d660
00424dc6  55                       PUSH EBP
00424dc7  b9 fb ff ff ff           MOV ECX,0xfffffffb
00424dcc  8b d6                    MOV EDX,ESI
00424dce  83 c8 ff                 OR EAX,0xffffffff
00424dd1  e8 3a 03 ff ff           CALL 0x00415110
00424dd6  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
00424dda  33 c0                    XOR EAX,EAX
00424ddc  83 fa 18                 CMP EDX,0x18
00424ddf  0f 94 c0                 SETZ AL
00424de2  55                       PUSH EBP
00424de3  b9 7a 00 00 00           MOV ECX,0x7a
00424de8  e8 63 00 ff ff           CALL 0x00414e50
00424ded  83 c4 18                 ADD ESP,0x18
00424df0  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00424df4  5d                       POP EBP
00424df5  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00424df9  51                       PUSH ECX
00424dfa  56                       PUSH ESI
00424dfb  e8 d0 0a ff ff           CALL 0x004158d0
00424e00  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
00424e04  52                       PUSH EDX
00424e05  56                       PUSH ESI
00424e06  e8 c5 0a ff ff           CALL 0x004158d0
00424e0b  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00424e0f  50                       PUSH EAX
00424e10  56                       PUSH ESI
00424e11  e8 ba 0a ff ff           CALL 0x004158d0
00424e16  83 c4 18                 ADD ESP,0x18
00424e19  5f                       POP EDI
00424e1a  5e                       POP ESI
00424e1b  5b                       POP EBX
00424e1c  83 c4 28                 ADD ESP,0x28
00424e1f  c3                       RET
00424e20  ff 47 40                 INC dword ptr [EDI + 0x40]
00424e23  eb d0                    JMP 0x00424df5
