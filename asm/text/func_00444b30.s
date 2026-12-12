; FUN_00444b30 @ 0x00444b30, 942 bytes
00444b30  83 ec 24                 SUB ESP,0x24
00444b33  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00444b37  53                       PUSH EBX
00444b38  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
00444b3c  55                       PUSH EBP
00444b3d  8b 2b                    MOV EBP,dword ptr [EBX]
00444b3f  56                       PUSH ESI
00444b40  8b f0                    MOV ESI,EAX
00444b42  33 c0                    XOR EAX,EAX
00444b44  3b c8                    CMP ECX,EAX
00444b46  57                       PUSH EDI
00444b47  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00444b4b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00444b4f  74 28                    JZ 0x00444b79
00444b51  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00444b55  39 41 04                 CMP dword ptr [ECX + 0x4],EAX
00444b58  76 14                    JBE 0x00444b6e
00444b5a  68 88 92 4b 00           PUSH 0x4b9288
00444b5f  8b fb                    MOV EDI,EBX
00444b61  e8 9a 3f fd ff           CALL 0x00418b00
00444b66  83 c4 04                 ADD ESP,0x4
00444b69  e9 1f 03 00 00           JMP 0x00444e8d
00444b6e  bf 01 00 00 00           MOV EDI,0x1
00444b73  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00444b77  eb 19                    JMP 0x00444b92
00444b79  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00444b7d  8d 54 24 14              LEA EDX,[ESP + 0x14]
00444b81  8b cb                    MOV ECX,EBX
00444b83  e8 d8 61 fd ff           CALL 0x0041ad60
00444b88  8b f8                    MOV EDI,EAX
00444b8a  85 ff                    TEST EDI,EDI
00444b8c  0f 8c fb 02 00 00        JL 0x00444e8d
00444b92  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00444b96  85 c0                    TEST EAX,EAX
00444b98  0f 84 ef 02 00 00        JZ 0x00444e8d
00444b9e  8a 4d 1e                 MOV CL,byte ptr [EBP + 0x1e]
00444ba1  84 c9                    TEST CL,CL
00444ba3  0f 85 e4 02 00 00        JNZ 0x00444e8d
00444ba9  53                       PUSH EBX
00444baa  e8 c1 e2 ff ff           CALL 0x00442e70
00444baf  8a 4d 7c                 MOV CL,byte ptr [EBP + 0x7c]
00444bb2  83 c4 04                 ADD ESP,0x4
00444bb5  84 c9                    TEST CL,CL
00444bb7  75 1f                    JNZ 0x00444bd8
00444bb9  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00444bbd  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00444bc0  85 c9                    TEST ECX,ECX
00444bc2  75 14                    JNZ 0x00444bd8
00444bc4  85 c0                    TEST EAX,EAX
00444bc6  74 10                    JZ 0x00444bd8
00444bc8  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00444bcb  8b 50 44                 MOV EDX,dword ptr [EAX + 0x44]
00444bce  3b 51 1c                 CMP EDX,dword ptr [ECX + 0x1c]
00444bd1  75 05                    JNZ 0x00444bd8
00444bd3  bf 01 00 00 00           MOV EDI,0x1
00444bd8  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
00444bdb  84 c0                    TEST AL,AL
00444bdd  0f 85 aa 02 00 00        JNZ 0x00444e8d
00444be3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00444be7  50                       PUSH EAX
00444be8  68 74 6b 4b 00           PUSH 0x4b6b74
00444bed  8b c7                    MOV EAX,EDI
00444bef  8b f3                    MOV ESI,EBX
00444bf1  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00444bf5  e8 b6 a0 fc ff           CALL 0x0040ecb0
00444bfa  83 c4 08                 ADD ESP,0x8
00444bfd  85 c0                    TEST EAX,EAX
00444bff  74 1a                    JZ 0x00444c1b
00444c01  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00444c05  51                       PUSH ECX
00444c06  8d 54 24 28              LEA EDX,[ESP + 0x28]
00444c0a  52                       PUSH EDX
00444c0b  e8 20 bd fd ff           CALL 0x00420930
00444c10  83 c4 08                 ADD ESP,0x8
00444c13  85 c0                    TEST EAX,EAX
00444c15  0f 85 72 02 00 00        JNZ 0x00444e8d
00444c1b  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00444c1f  53                       PUSH EBX
00444c20  e8 4b e2 ff ff           CALL 0x00442e70
00444c25  83 c4 04                 ADD ESP,0x4
00444c28  85 c0                    TEST EAX,EAX
00444c2a  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00444c2e  75 13                    JNZ 0x00444c43
00444c30  83 7d 74 01              CMP dword ptr [EBP + 0x74],0x1
00444c34  0f 85 53 02 00 00        JNZ 0x00444e8d
00444c3a  c6 45 7d 01              MOV byte ptr [EBP + 0x7d],0x1
00444c3e  e9 4a 02 00 00           JMP 0x00444e8d
00444c43  f6 40 22 10              TEST byte ptr [EAX + 0x22],0x10
00444c47  74 14                    JZ 0x00444c5d
00444c49  68 5c 92 4b 00           PUSH 0x4b925c
00444c4e  8b fb                    MOV EDI,EBX
00444c50  e8 ab 3e fd ff           CALL 0x00418b00
00444c55  83 c4 04                 ADD ESP,0x4
00444c58  e9 30 02 00 00           JMP 0x00444e8d
00444c5d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00444c61  8b d5                    MOV EDX,EBP
00444c63  e8 c8 17 fd ff           CALL 0x00416430
00444c68  85 c0                    TEST EAX,EAX
00444c6a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00444c6e  0f 84 19 02 00 00        JZ 0x00444e8d
00444c74  8b f0                    MOV ESI,EAX
00444c76  8b c3                    MOV EAX,EBX
00444c78  e8 53 61 fd ff           CALL 0x0041add0
00444c7d  85 c0                    TEST EAX,EAX
00444c7f  0f 85 08 02 00 00        JNZ 0x00444e8d
00444c85  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00444c89  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
00444c8c  c1 e7 04                 SHL EDI,0x4
00444c8f  8b f7                    MOV ESI,EDI
00444c91  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
00444c95  e8 e6 36 fc ff           CALL 0x00408380
00444c9a  8b 74 1e 0c              MOV ESI,dword ptr [ESI + EBX*0x1 + 0xc]
00444c9e  83 c6 24                 ADD ESI,0x24
00444ca1  8b f9                    MOV EDI,ECX
00444ca3  e8 c8 44 fc ff           CALL 0x00409170
00444ca8  85 c0                    TEST EAX,EAX
00444caa  74 27                    JZ 0x00444cd3
00444cac  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00444cb0  85 c0                    TEST EAX,EAX
00444cb2  0f 85 d5 01 00 00        JNZ 0x00444e8d
00444cb8  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00444cbc  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00444cc0  50                       PUSH EAX
00444cc1  68 40 92 4b 00           PUSH 0x4b9240
00444cc6  e8 35 3e fd ff           CALL 0x00418b00
00444ccb  83 c4 08                 ADD ESP,0x8
00444cce  e9 ba 01 00 00           JMP 0x00444e8d
00444cd3  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00444cd7  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00444cda  6a 07                    PUSH 0x7
00444cdc  68 f0 6f 4b 00           PUSH 0x4b6ff0
00444ce1  50                       PUSH EAX
00444ce2  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00444ce6  e8 b5 37 fc ff           CALL 0x004084a0
00444ceb  83 c4 0c                 ADD ESP,0xc
00444cee  85 c0                    TEST EAX,EAX
00444cf0  75 1d                    JNZ 0x00444d0f
00444cf2  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00444cf6  68 18 92 4b 00           PUSH 0x4b9218
00444cfb  e8 00 3e fd ff           CALL 0x00418b00
00444d00  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
00444d03  83 c4 04                 ADD ESP,0x4
00444d06  40                       INC EAX
00444d07  89 47 40                 MOV dword ptr [EDI + 0x40],EAX
00444d0a  e9 7e 01 00 00           JMP 0x00444e8d
00444d0f  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00444d12  85 c0                    TEST EAX,EAX
00444d14  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00444d18  74 36                    JZ 0x00444d50
00444d1a  83 f9 30                 CMP ECX,0x30
00444d1d  74 2d                    JZ 0x00444d4c
00444d1f  83 f9 22                 CMP ECX,0x22
00444d22  b8 10 92 4b 00           MOV EAX,0x4b9210
00444d27  74 05                    JZ 0x00444d2e
00444d29  b8 08 92 4b 00           MOV EAX,0x4b9208
00444d2e  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00444d32  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00444d36  6a 00                    PUSH 0x0
00444d38  51                       PUSH ECX
00444d39  50                       PUSH EAX
00444d3a  68 e0 91 4b 00           PUSH 0x4b91e0
00444d3f  e8 bc 3d fd ff           CALL 0x00418b00
00444d44  83 c4 10                 ADD ESP,0x10
00444d47  e9 41 01 00 00           JMP 0x00444e8d
00444d4c  85 c0                    TEST EAX,EAX
00444d4e  75 22                    JNZ 0x00444d72
00444d50  83 f9 30                 CMP ECX,0x30
00444d53  75 1d                    JNZ 0x00444d72
00444d55  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
00444d59  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00444d5d  6a 00                    PUSH 0x0
00444d5f  52                       PUSH EDX
00444d60  68 b0 91 4b 00           PUSH 0x4b91b0
00444d65  e8 96 3d fd ff           CALL 0x00418b00
00444d6a  83 c4 0c                 ADD ESP,0xc
00444d6d  e9 1b 01 00 00           JMP 0x00444e8d
00444d72  8b 76 44                 MOV ESI,dword ptr [ESI + 0x44]
00444d75  8b cd                    MOV ECX,EBP
00444d77  e8 b4 ae fc ff           CALL 0x0040fc30
00444d7c  8b f0                    MOV ESI,EAX
00444d7e  8b ce                    MOV ECX,ESI
00444d80  c1 e1 04                 SHL ECX,0x4
00444d83  8b 3c 19                 MOV EDI,dword ptr [ECX + EBX*0x1]
00444d86  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00444d8a  85 c9                    TEST ECX,ECX
00444d8c  b8 07 00 00 00           MOV EAX,0x7
00444d91  74 05                    JZ 0x00444d98
00444d93  8b 5b 10                 MOV EBX,dword ptr [EBX + 0x10]
00444d96  eb 02                    JMP 0x00444d9a
00444d98  8b df                    MOV EBX,EDI
00444d9a  83 fe 01                 CMP ESI,0x1
00444d9d  74 04                    JZ 0x00444da3
00444d9f  85 c9                    TEST ECX,ECX
00444da1  74 05                    JZ 0x00444da8
00444da3  b8 05 00 00 00           MOV EAX,0x5
00444da8  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00444dac  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00444db0  53                       PUSH EBX
00444db1  52                       PUSH EDX
00444db2  51                       PUSH ECX
00444db3  50                       PUSH EAX
00444db4  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00444db8  e8 a3 5d fd ff           CALL 0x0041ab60
00444dbd  83 c4 10                 ADD ESP,0x10
00444dc0  85 c0                    TEST EAX,EAX
00444dc2  0f 85 c5 00 00 00        JNZ 0x00444e8d
00444dc8  83 fe 01                 CMP ESI,0x1
00444dcb  b8 80 73 4b 00           MOV EAX,0x4b7380
00444dd0  74 05                    JZ 0x00444dd7
00444dd2  b8 70 73 4b 00           MOV EAX,0x4b7370
00444dd7  57                       PUSH EDI
00444dd8  6a 00                    PUSH 0x0
00444dda  50                       PUSH EAX
00444ddb  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00444ddf  6a 12                    PUSH 0x12
00444de1  e8 7a 5d fd ff           CALL 0x0041ab60
00444de6  83 c4 10                 ADD ESP,0x10
00444de9  85 c0                    TEST EAX,EAX
00444deb  0f 85 9c 00 00 00        JNZ 0x00444e8d
00444df1  83 7c 24 40 30           CMP dword ptr [ESP + 0x40],0x30
00444df6  bf 22 00 00 00           MOV EDI,0x22
00444dfb  75 04                    JNZ 0x00444e01
00444dfd  89 7c 24 40              MOV dword ptr [ESP + 0x40],EDI
00444e01  b8 24 00 00 00           MOV EAX,0x24
00444e06  8b d5                    MOV EDX,EBP
00444e08  e8 63 2d fd ff           CALL 0x00417b70
00444e0d  85 c0                    TEST EAX,EAX
00444e0f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00444e13  74 78                    JZ 0x00444e8d
00444e15  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00444e19  8b f0                    MOV ESI,EAX
00444e1b  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00444e1f  89 16                    MOV dword ptr [ESI],EDX
00444e21  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
00444e24  55                       PUSH EBP
00444e25  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00444e2d  e8 3e dc fc ff           CALL 0x00412a70
00444e32  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00444e36  8b 5c 24 44              MOV EBX,dword ptr [ESP + 0x44]
00444e3a  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00444e3d  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00444e40  8b 44 11 0c              MOV EAX,dword ptr [ECX + EDX*0x1 + 0xc]
00444e44  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00444e48  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00444e4b  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
00444e4e  8a 44 24 48              MOV AL,byte ptr [ESP + 0x48]
00444e52  89 56 18                 MOV dword ptr [ESI + 0x18],EDX
00444e55  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
00444e59  3b df                    CMP EBX,EDI
00444e5b  6a 01                    PUSH 0x1
00444e5d  0f 95 c1                 SETNZ CL
00444e60  52                       PUSH EDX
00444e61  fe c1                    INC CL
00444e63  55                       PUSH EBP
00444e64  88 46 08                 MOV byte ptr [ESI + 0x8],AL
00444e67  88 4e 09                 MOV byte ptr [ESI + 0x9],CL
00444e6a  e8 a1 b4 fd ff           CALL 0x00420310
00444e6f  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00444e72  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00444e76  50                       PUSH EAX
00444e77  55                       PUSH EBP
00444e78  e8 c3 0b fd ff           CALL 0x00415a40
00444e7d  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00444e81  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00444e84  83 c4 18                 ADD ESP,0x18
00444e87  89 b1 04 02 00 00        MOV dword ptr [ECX + 0x204],ESI
00444e8d  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00444e91  52                       PUSH EDX
00444e92  55                       PUSH EBP
00444e93  e8 98 32 fc ff           CALL 0x00408130
00444e98  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00444e9c  50                       PUSH EAX
00444e9d  8b c5                    MOV EAX,EBP
00444e9f  e8 9c a3 fc ff           CALL 0x0040f240
00444ea4  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
00444ea8  8b dd                    MOV EBX,EBP
00444eaa  e8 a1 a2 fc ff           CALL 0x0040f150
00444eaf  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
00444eb3  51                       PUSH ECX
00444eb4  55                       PUSH EBP
00444eb5  e8 16 0a fd ff           CALL 0x004158d0
00444eba  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
00444ebe  8b 82 04 02 00 00        MOV EAX,dword ptr [EDX + 0x204]
00444ec4  83 c4 14                 ADD ESP,0x14
00444ec7  85 c0                    TEST EAX,EAX
00444ec9  75 0b                    JNZ 0x00444ed6
00444ecb  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00444ecf  8b c5                    MOV EAX,EBP
00444ed1  e8 5a 1d fd ff           CALL 0x00416c30
00444ed6  5f                       POP EDI
00444ed7  5e                       POP ESI
00444ed8  5d                       POP EBP
00444ed9  5b                       POP EBX
00444eda  83 c4 24                 ADD ESP,0x24
00444edd  c3                       RET
