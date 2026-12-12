; FUN_004389f0 @ 0x004389f0, 1353 bytes
004389f0  83 ec 38                 SUB ESP,0x38
004389f3  33 c0                    XOR EAX,EAX
004389f5  55                       PUSH EBP
004389f6  8b 6c 24 44              MOV EBP,dword ptr [ESP + 0x44]
004389fa  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
004389fe  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00438a02  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00438a06  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00438a0a  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00438a0e  8b 45 00                 MOV EAX,dword ptr [EBP]
00438a11  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00438a15  8b 00                    MOV EAX,dword ptr [EAX]
00438a17  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00438a1a  84 c9                    TEST CL,CL
00438a1c  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00438a20  0f 85 0e 05 00 00        JNZ 0x00438f34
00438a26  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00438a2a  53                       PUSH EBX
00438a2b  56                       PUSH ESI
00438a2c  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
00438a2f  57                       PUSH EDI
00438a30  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
00438a33  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00438a36  c1 e0 03                 SHL EAX,0x3
00438a39  8b 1c 07                 MOV EBX,dword ptr [EDI + EAX*0x1]
00438a3c  03 f8                    ADD EDI,EAX
00438a3e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00438a42  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00438a45  50                       PUSH EAX
00438a46  56                       PUSH ESI
00438a47  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
00438a4b  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
00438a4f  e8 8c e6 fd ff           CALL 0x004170e0
00438a54  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00438a58  0f b6 03                 MOVZX EAX,byte ptr [EBX]
00438a5b  83 c4 08                 ADD ESP,0x8
00438a5e  83 f8 48                 CMP EAX,0x48
00438a61  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
00438a65  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00438a69  75 20                    JNZ 0x00438a8b
00438a6b  f6 43 03 08              TEST byte ptr [EBX + 0x3],0x8
00438a6f  74 0e                    JZ 0x00438a7f
00438a71  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
00438a74  56                       PUSH ESI
00438a75  e8 86 7c fd ff           CALL 0x00410700
00438a7a  83 c4 04                 ADD ESP,0x4
00438a7d  eb 25                    JMP 0x00438aa4
00438a7f  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
00438a82  51                       PUSH ECX
00438a83  56                       PUSH ESI
00438a84  e8 e7 e6 fd ff           CALL 0x00417170
00438a89  eb 16                    JMP 0x00438aa1
00438a8b  83 f8 49                 CMP EAX,0x49
00438a8e  75 07                    JNZ 0x00438a97
00438a90  33 c0                    XOR EAX,EAX
00438a92  89 47 1c                 MOV dword ptr [EDI + 0x1c],EAX
00438a95  eb 10                    JMP 0x00438aa7
00438a97  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
00438a9a  52                       PUSH EDX
00438a9b  56                       PUSH ESI
00438a9c  e8 3f e6 fd ff           CALL 0x004170e0
00438aa1  83 c4 08                 ADD ESP,0x8
00438aa4  89 57 1c                 MOV dword ptr [EDI + 0x1c],EDX
00438aa7  53                       PUSH EBX
00438aa8  56                       PUSH ESI
00438aa9  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
00438aac  e8 2f e6 fd ff           CALL 0x004170e0
00438ab1  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00438ab5  8a 43 02                 MOV AL,byte ptr [EBX + 0x2]
00438ab8  83 c4 08                 ADD ESP,0x8
00438abb  a8 01                    TEST AL,0x1
00438abd  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00438ac1  74 2f                    JZ 0x00438af2
00438ac3  0f bf 73 20              MOVSX ESI,word ptr [EBX + 0x20]
00438ac7  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00438acb  e8 f0 7b fd ff           CALL 0x004106c0
00438ad0  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00438ad4  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00438ad8  0b f0                    OR ESI,EAX
00438ada  0b ca                    OR ECX,EDX
00438adc  83 c0 ff                 ADD EAX,-0x1
00438adf  83 d2 ff                 ADC EDX,-0x1
00438ae2  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00438ae6  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00438aea  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00438aee  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
00438af2  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00438af6  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00438afa  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00438afe  89 47 20                 MOV dword ptr [EDI + 0x20],EAX
00438b01  83 c8 ff                 OR EAX,0xffffffff
00438b04  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
00438b07  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
00438b0a  33 d2                    XOR EDX,EDX
00438b0c  8b c6                    MOV EAX,ESI
00438b0e  89 4f 24                 MOV dword ptr [EDI + 0x24],ECX
00438b11  66 89 57 10              MOV word ptr [EDI + 0x10],DX
00438b15  e8 56 7c fd ff           CALL 0x00410770
00438b1a  85 c0                    TEST EAX,EAX
00438b1c  0f 84 1a 01 00 00        JZ 0x00438c3c
00438b22  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00438b26  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
00438b29  23 c1                    AND EAX,ECX
00438b2b  8b 4f 1c                 MOV ECX,dword ptr [EDI + 0x1c]
00438b2e  23 4c 24 44              AND ECX,dword ptr [ESP + 0x44]
00438b32  0b c1                    OR EAX,ECX
00438b34  0f 85 02 01 00 00        JNZ 0x00438c3c
00438b3a  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00438b3d  80 38 98                 CMP byte ptr [EAX],0x98
00438b40  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
00438b43  75 18                    JNZ 0x00438b5d
00438b45  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
00438b48  89 4f 08                 MOV dword ptr [EDI + 0x8],ECX
00438b4b  0f bf 40 1c              MOVSX EAX,word ptr [EAX + 0x1c]
00438b4f  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
00438b52  8b c6                    MOV EAX,ESI
00438b54  e8 37 7c fd ff           CALL 0x00410790
00438b59  66 89 47 10              MOV word ptr [EDI + 0x10],AX
00438b5d  85 d2                    TEST EDX,EDX
00438b5f  0f 84 ad 01 00 00        JZ 0x00438d12
00438b65  80 3a 98                 CMP byte ptr [EDX],0x98
00438b68  0f 85 a4 01 00 00        JNZ 0x00438d12
00438b6e  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00438b71  85 c0                    TEST EAX,EAX
00438b73  7c 6b                    JL 0x00438be0
00438b75  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00438b79  6a 00                    PUSH 0x0
00438b7b  53                       PUSH EBX
00438b7c  51                       PUSH ECX
00438b7d  e8 8e 77 fe ff           CALL 0x00420310
00438b82  8b f0                    MOV ESI,EAX
00438b84  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00438b88  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00438b8b  83 c4 0c                 ADD ESP,0xc
00438b8e  84 c9                    TEST CL,CL
00438b90  74 12                    JZ 0x00438ba4
00438b92  56                       PUSH ESI
00438b93  50                       PUSH EAX
00438b94  e8 37 cd fd ff           CALL 0x004158d0
00438b99  83 c4 08                 ADD ESP,0x8
00438b9c  5f                       POP EDI
00438b9d  5e                       POP ESI
00438b9e  5b                       POP EBX
00438b9f  5d                       POP EBP
00438ba0  83 c4 38                 ADD ESP,0x38
00438ba3  c3                       RET
00438ba4  6a 03                    PUSH 0x3
00438ba6  56                       PUSH ESI
00438ba7  55                       PUSH EBP
00438ba8  e8 13 e4 fd ff           CALL 0x00416fc0
00438bad  83 c4 0c                 ADD ESP,0xc
00438bb0  85 c0                    TEST EAX,EAX
00438bb2  0f 84 79 03 00 00        JZ 0x00438f31
00438bb8  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00438bbc  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
00438bbf  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00438bc2  8d 1c d0                 LEA EBX,[EAX + EDX*0x8]
00438bc5  89 4b 04                 MOV dword ptr [EBX + 0x4],ECX
00438bc8  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
00438bcb  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00438bcf  8a 44 0f 12              MOV AL,byte ptr [EDI + ECX*0x1 + 0x12]
00438bd3  03 f9                    ADD EDI,ECX
00438bd5  0c 08                    OR AL,0x8
00438bd7  c6 47 13 01              MOV byte ptr [EDI + 0x13],0x1
00438bdb  88 47 12                 MOV byte ptr [EDI + 0x12],AL
00438bde  eb 04                    JMP 0x00438be4
00438be0  8b f3                    MOV ESI,EBX
00438be2  8b df                    MOV EBX,EDI
00438be4  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00438be8  52                       PUSH EDX
00438be9  e8 a2 9d ff ff           CALL 0x00432990
00438bee  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00438bf1  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
00438bf4  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
00438bf7  0f bf 50 1c              MOVSX EDX,word ptr [EAX + 0x1c]
00438bfb  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00438bff  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00438c03  0b c1                    OR EAX,ECX
00438c05  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00438c09  89 53 0c                 MOV dword ptr [EBX + 0xc],EDX
00438c0c  0b 4c 24 40              OR ECX,dword ptr [ESP + 0x40]
00438c10  89 43 18                 MOV dword ptr [EBX + 0x18],EAX
00438c13  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00438c17  89 4b 1c                 MOV dword ptr [EBX + 0x1c],ECX
00438c1a  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00438c1e  89 43 20                 MOV dword ptr [EBX + 0x20],EAX
00438c21  89 4b 24                 MOV dword ptr [EBX + 0x24],ECX
00438c24  0f b6 06                 MOVZX EAX,byte ptr [ESI]
00438c27  83 c4 04                 ADD ESP,0x4
00438c2a  e8 61 7b fd ff           CALL 0x00410790
00438c2f  66 89 43 10              MOV word ptr [EBX + 0x10],AX
00438c33  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00438c37  e9 d6 00 00 00           JMP 0x00438d12
00438c3c  8a 03                    MOV AL,byte ptr [EBX]
00438c3e  3c 47                    CMP AL,0x47
00438c40  0f 85 ac 00 00 00        JNZ 0x00438cf2
00438c46  80 7d 10 45              CMP byte ptr [EBP + 0x10],0x45
00438c4a  0f 85 a2 00 00 00        JNZ 0x00438cf2
00438c50  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
00438c53  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00438c57  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00438c5b  33 db                    XOR EBX,EBX
00438c5d  8d 49 00                 LEA ECX,[ECX]
00438c60  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00438c64  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00438c67  8b 04 13                 MOV EAX,dword ptr [EBX + EDX*0x1]
00438c6a  8b 74 24 50              MOV ESI,dword ptr [ESP + 0x50]
00438c6e  6a 00                    PUSH 0x0
00438c70  50                       PUSH EAX
00438c71  56                       PUSH ESI
00438c72  e8 99 76 fe ff           CALL 0x00420310
00438c77  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00438c7b  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00438c7e  6a 00                    PUSH 0x0
00438c80  52                       PUSH EDX
00438c81  56                       PUSH ESI
00438c82  8b f8                    MOV EDI,EAX
00438c84  e8 87 76 fe ff           CALL 0x00420310
00438c89  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00438c8d  50                       PUSH EAX
00438c8e  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00438c92  0f b6 80 08 37 4b 00     MOVZX EAX,byte ptr [EAX + 0x4b3708]
00438c99  51                       PUSH ECX
00438c9a  33 d2                    XOR EDX,EDX
00438c9c  e8 ff 13 fe ff           CALL 0x0041a0a0
00438ca1  6a 03                    PUSH 0x3
00438ca3  50                       PUSH EAX
00438ca4  55                       PUSH EBP
00438ca5  e8 16 e3 fd ff           CALL 0x00416fc0
00438caa  8b 54 24 78              MOV EDX,dword ptr [ESP + 0x78]
00438cae  8b f0                    MOV ESI,EAX
00438cb0  56                       PUSH ESI
00438cb1  55                       PUSH EBP
00438cb2  52                       PUSH EDX
00438cb3  e8 38 fd ff ff           CALL 0x004389f0
00438cb8  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00438cbb  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00438cbf  8d 3c 08                 LEA EDI,[EAX + ECX*0x1]
00438cc2  8b 8c 24 8c 00 00 00     MOV ECX,dword ptr [ESP + 0x8c]
00438cc9  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
00438ccc  89 4c d0 04              MOV dword ptr [EAX + EDX*0x8 + 0x4],ECX
00438cd0  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
00438cd4  83 c4 38                 ADD ESP,0x38
00438cd7  42                       INC EDX
00438cd8  83 c3 14                 ADD EBX,0x14
00438cdb  83 fb 28                 CMP EBX,0x28
00438cde  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00438ce2  0f 8c 78 ff ff ff        JL 0x00438c60
00438ce8  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00438cec  c6 47 13 02              MOV byte ptr [EDI + 0x13],0x2
00438cf0  eb 20                    JMP 0x00438d12
00438cf2  3c 44                    CMP AL,0x44
00438cf4  75 1c                    JNZ 0x00438d12
00438cf6  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
00438cfa  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00438cfe  52                       PUSH EDX
00438cff  55                       PUSH EBP
00438d00  50                       PUSH EAX
00438d01  e8 3a 9d fe ff           CALL 0x00422a40
00438d06  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
00438d09  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00438d0d  83 c4 0c                 ADD ESP,0xc
00438d10  03 f8                    ADD EDI,EAX
00438d12  80 7d 10 45              CMP byte ptr [EBP + 0x10],0x45
00438d16  0f 85 30 01 00 00        JNZ 0x00438e4c
00438d1c  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00438d20  51                       PUSH ECX
00438d21  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00438d25  8d 54 24 24              LEA EDX,[ESP + 0x24]
00438d29  52                       PUSH EDX
00438d2a  8d 44 24 30              LEA EAX,[ESP + 0x30]
00438d2e  50                       PUSH EAX
00438d2f  51                       PUSH ECX
00438d30  8b c3                    MOV EAX,EBX
00438d32  e8 69 fa ff ff           CALL 0x004387a0
00438d37  83 c4 10                 ADD ESP,0x10
00438d3a  85 c0                    TEST EAX,EAX
00438d3c  0f 84 0a 01 00 00        JZ 0x00438e4c
00438d42  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
00438d45  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00438d48  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00438d4c  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00438d4f  8b 7c 24 50              MOV EDI,dword ptr [ESP + 0x50]
00438d53  6a 00                    PUSH 0x0
00438d55  56                       PUSH ESI
00438d56  57                       PUSH EDI
00438d57  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00438d5b  e8 b0 75 fe ff           CALL 0x00420310
00438d60  8a 4f 1e                 MOV CL,byte ptr [EDI + 0x1e]
00438d63  83 c4 0c                 ADD ESP,0xc
00438d66  84 c9                    TEST CL,CL
00438d68  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00438d6c  75 2f                    JNZ 0x00438d9d
00438d6e  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00438d71  e8 0a f6 fc ff           CALL 0x00408380
00438d76  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00438d7a  85 d2                    TEST EDX,EDX
00438d7c  8d 4c 08 ff              LEA ECX,[EAX + ECX*0x1 + -0x1]
00438d80  8a 01                    MOV AL,byte ptr [ECX]
00438d82  74 15                    JZ 0x00438d99
00438d84  3c 40                    CMP AL,0x40
00438d86  75 08                    JNZ 0x00438d90
00438d88  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
00438d90  0f b6 d0                 MOVZX EDX,AL
00438d93  8a 82 c8 28 4b 00        MOV AL,byte ptr [EDX + 0x4b28c8]
00438d99  fe c0                    INC AL
00438d9b  88 01                    MOV byte ptr [ECX],AL
00438d9d  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00438da1  6a 00                    PUSH 0x0
00438da3  50                       PUSH EAX
00438da4  57                       PUSH EDI
00438da5  e8 66 75 fe ff           CALL 0x00420310
00438daa  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00438dae  50                       PUSH EAX
00438daf  51                       PUSH ECX
00438db0  33 d2                    XOR EDX,EDX
00438db2  8b fe                    MOV EDI,ESI
00438db4  b8 50 00 00 00           MOV EAX,0x50
00438db9  e8 e2 12 fe ff           CALL 0x0041a0a0
00438dbe  6a 03                    PUSH 0x3
00438dc0  50                       PUSH EAX
00438dc1  55                       PUSH EBP
00438dc2  e8 f9 e1 fd ff           CALL 0x00416fc0
00438dc7  8b 54 24 6c              MOV EDX,dword ptr [ESP + 0x6c]
00438dcb  8b f0                    MOV ESI,EAX
00438dcd  56                       PUSH ESI
00438dce  55                       PUSH EBP
00438dcf  52                       PUSH EDX
00438dd0  e8 1b fc ff ff           CALL 0x004389f0
00438dd5  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00438dd9  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
00438ddd  6a 00                    PUSH 0x0
00438ddf  50                       PUSH EAX
00438de0  51                       PUSH ECX
00438de1  e8 2a 75 fe ff           CALL 0x00420310
00438de6  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
00438dea  8b 7c 24 68              MOV EDI,dword ptr [ESP + 0x68]
00438dee  50                       PUSH EAX
00438def  52                       PUSH EDX
00438df0  33 d2                    XOR EDX,EDX
00438df2  b8 4f 00 00 00           MOV EAX,0x4f
00438df7  e8 a4 12 fe ff           CALL 0x0041a0a0
00438dfc  83 c4 40                 ADD ESP,0x40
00438dff  6a 03                    PUSH 0x3
00438e01  50                       PUSH EAX
00438e02  55                       PUSH EBP
00438e03  e8 b8 e1 fd ff           CALL 0x00416fc0
00438e08  50                       PUSH EAX
00438e09  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00438e0d  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00438e11  55                       PUSH EBP
00438e12  50                       PUSH EAX
00438e13  e8 d8 fb ff ff           CALL 0x004389f0
00438e18  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
00438e1b  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00438e1f  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00438e23  83 c4 18                 ADD ESP,0x18
00438e26  03 f9                    ADD EDI,ECX
00438e28  85 c0                    TEST EAX,EAX
00438e2a  74 20                    JZ 0x00438e4c
00438e2c  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00438e2f  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00438e33  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
00438e36  89 4c d0 04              MOV dword ptr [EAX + EDX*0x8 + 0x4],ECX
00438e3a  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00438e3e  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
00438e41  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00438e44  89 4c d0 04              MOV dword ptr [EAX + EDX*0x8 + 0x4],ECX
00438e48  c6 47 13 02              MOV byte ptr [EDI + 0x13],0x2
00438e4c  8b f3                    MOV ESI,EBX
00438e4e  e8 6d 79 fd ff           CALL 0x004107c0
00438e53  85 c0                    TEST EAX,EAX
00438e55  0f 84 be 00 00 00        JZ 0x00438f19
00438e5b  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
00438e5e  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00438e61  8b 18                    MOV EBX,dword ptr [EAX]
00438e63  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00438e67  8b 70 14                 MOV ESI,dword ptr [EAX + 0x14]
00438e6a  53                       PUSH EBX
00438e6b  52                       PUSH EDX
00438e6c  e8 6f e2 fd ff           CALL 0x004170e0
00438e71  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00438e75  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00438e79  56                       PUSH ESI
00438e7a  50                       PUSH EAX
00438e7b  89 54 24 54              MOV dword ptr [ESP + 0x54],EDX
00438e7f  e8 5c e2 fd ff           CALL 0x004170e0
00438e84  23 44 24 50              AND EAX,dword ptr [ESP + 0x50]
00438e88  23 54 24 54              AND EDX,dword ptr [ESP + 0x54]
00438e8c  83 c4 10                 ADD ESP,0x10
00438e8f  0b c2                    OR EAX,EDX
00438e91  0f 85 82 00 00 00        JNZ 0x00438f19
00438e97  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00438e9b  6a 00                    PUSH 0x0
00438e9d  53                       PUSH EBX
00438e9e  51                       PUSH ECX
00438e9f  e8 6c 74 fe ff           CALL 0x00420310
00438ea4  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00438ea8  6a 00                    PUSH 0x0
00438eaa  52                       PUSH EDX
00438eab  8b f8                    MOV EDI,EAX
00438ead  33 d2                    XOR EDX,EDX
00438eaf  b8 32 00 00 00           MOV EAX,0x32
00438eb4  e8 e7 11 fe ff           CALL 0x0041a0a0
00438eb9  6a 03                    PUSH 0x3
00438ebb  50                       PUSH EAX
00438ebc  55                       PUSH EBP
00438ebd  e8 fe e0 fd ff           CALL 0x00416fc0
00438ec2  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
00438ec5  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
00438ec9  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00438ecc  8d 04 c1                 LEA EAX,[ECX + EAX*0x8]
00438ecf  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
00438ed3  89 50 18                 MOV dword ptr [EAX + 0x18],EDX
00438ed6  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
00438ed9  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
00438edc  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00438edf  0f bf 4e 1c              MOVSX ECX,word ptr [ESI + 0x1c]
00438ee3  8b 54 24 74              MOV EDX,dword ptr [ESP + 0x74]
00438ee7  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00438eea  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00438eed  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00438ef1  66 c7 40 10 40 00        MOV word ptr [EAX + 0x10],0x40
00438ef7  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
00438efa  8a 4c 17 12              MOV CL,byte ptr [EDI + EDX*0x1 + 0x12]
00438efe  03 fa                    ADD EDI,EDX
00438f00  83 c4 20                 ADD ESP,0x20
00438f03  80 c9 08                 OR CL,0x8
00438f06  88 4f 12                 MOV byte ptr [EDI + 0x12],CL
00438f09  8b 4f 20                 MOV ECX,dword ptr [EDI + 0x20]
00438f0c  c6 47 13 01              MOV byte ptr [EDI + 0x13],0x1
00438f10  89 48 20                 MOV dword ptr [EAX + 0x20],ECX
00438f13  8b 57 24                 MOV EDX,dword ptr [EDI + 0x24]
00438f16  89 50 24                 MOV dword ptr [EAX + 0x24],EDX
00438f19  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00438f1d  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
00438f20  0b c8                    OR ECX,EAX
00438f22  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
00438f25  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00438f28  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00438f2c  0b c1                    OR EAX,ECX
00438f2e  89 47 1c                 MOV dword ptr [EDI + 0x1c],EAX
00438f31  5f                       POP EDI
00438f32  5e                       POP ESI
00438f33  5b                       POP EBX
00438f34  5d                       POP EBP
00438f35  83 c4 38                 ADD ESP,0x38
00438f38  c3                       RET
