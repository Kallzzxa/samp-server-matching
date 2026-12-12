; FUN_00432b70 @ 0x00432b70, 432 bytes
00432b70  83 ec 14                 SUB ESP,0x14
00432b73  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00432b77  8b 08                    MOV ECX,dword ptr [EAX]
00432b79  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00432b7d  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00432b80  53                       PUSH EBX
00432b81  55                       PUSH EBP
00432b82  33 db                    XOR EBX,EBX
00432b84  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00432b88  8b 08                    MOV ECX,dword ptr [EAX]
00432b8a  3b cb                    CMP ECX,EBX
00432b8c  56                       PUSH ESI
00432b8d  57                       PUSH EDI
00432b8e  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00432b92  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00432b96  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00432b9a  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00432b9e  0f 8e 1d 01 00 00        JLE 0x00432cc1
00432ba4  eb 0a                    JMP 0x00432bb0
00432ba6  8d a4 24 00 00 00 00 8d 49 00 ; alignment pad
00432bb0  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
00432bb4  3b 5f 04                 CMP EBX,dword ptr [EDI + 0x4]
00432bb7  0f 8f 08 01 00 00        JG 0x00432cc5
00432bbd  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00432bc1  8b 28                    MOV EBP,dword ptr [EAX]
00432bc3  80 7d 00 98              CMP byte ptr [EBP],0x98
00432bc7  0f 85 f8 00 00 00        JNZ 0x00432cc5
00432bcd  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00432bd0  3b 4c 24 34              CMP ECX,dword ptr [ESP + 0x34]
00432bd4  0f 85 eb 00 00 00        JNZ 0x00432cc5
00432bda  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00432bde  55                       PUSH EBP
00432bdf  e8 0c d5 ff ff           CALL 0x004300f0
00432be4  83 c4 04                 ADD ESP,0x4
00432be7  85 c0                    TEST EAX,EAX
00432be9  75 07                    JNZ 0x00432bf2
00432beb  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00432bef  8b 42 2c                 MOV EAX,dword ptr [EDX + 0x2c]
00432bf2  83 3f 00                 CMP dword ptr [EDI],0x0
00432bf5  74 29                    JZ 0x00432c20
00432bf7  3b 5f 04                 CMP EBX,dword ptr [EDI + 0x4]
00432bfa  7d 24                    JGE 0x00432c20
00432bfc  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00432bff  8b 34 99                 MOV ESI,dword ptr [ECX + EBX*0x4]
00432c02  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
00432c05  3b 72 08                 CMP ESI,dword ptr [EDX + 0x8]
00432c08  75 03                    JNZ 0x00432c0d
00432c0a  83 ce ff                 OR ESI,0xffffffff
00432c0d  8b 4f 28                 MOV ECX,dword ptr [EDI + 0x28]
00432c10  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00432c14  0f b6 3c 19              MOVZX EDI,byte ptr [ECX + EBX*0x1]
00432c18  8b 4a 2c                 MOV ECX,dword ptr [EDX + 0x2c]
00432c1b  8b 14 99                 MOV EDX,dword ptr [ECX + EBX*0x4]
00432c1e  eb 07                    JMP 0x00432c27
00432c20  8b 10                    MOV EDX,dword ptr [EAX]
00432c22  83 ce ff                 OR ESI,0xffffffff
00432c25  33 ff                    XOR EDI,EDI
00432c27  0f bf 4d 1c              MOVSX ECX,word ptr [EBP + 0x1c]
00432c2b  3b ce                    CMP ECX,ESI
00432c2d  75 70                    JNZ 0x00432c9f
00432c2f  8b 08                    MOV ECX,dword ptr [EAX]
00432c31  e8 1a 58 fd ff           CALL 0x00408450
00432c36  85 c0                    TEST EAX,EAX
00432c38  75 65                    JNZ 0x00432c9f
00432c3a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00432c3e  0f b6 42 0c              MOVZX EAX,byte ptr [EDX + 0xc]
00432c42  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00432c46  33 c7                    XOR EAX,EDI
00432c48  3b d9                    CMP EBX,ECX
00432c4a  7e 10                    JLE 0x00432c5c
00432c4c  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
00432c50  74 0e                    JZ 0x00432c60
00432c52  5f                       POP EDI
00432c53  5e                       POP ESI
00432c54  5d                       POP EBP
00432c55  33 c0                    XOR EAX,EAX
00432c57  5b                       POP EBX
00432c58  83 c4 14                 ADD ESP,0x14
00432c5b  c3                       RET
00432c5c  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00432c60  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00432c64  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00432c68  42                       INC EDX
00432c69  83 c1 14                 ADD ECX,0x14
00432c6c  85 f6                    TEST ESI,ESI
00432c6e  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00432c72  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00432c76  7d 2d                    JGE 0x00432ca5
00432c78  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00432c7c  8b c2                    MOV EAX,EDX
00432c7e  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00432c82  50                       PUSH EAX
00432c83  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00432c87  51                       PUSH ECX
00432c88  52                       PUSH EDX
00432c89  e8 52 45 fe ff           CALL 0x004171e0
00432c8e  83 c4 0c                 ADD ESP,0xc
00432c91  85 c0                    TEST EAX,EAX
00432c93  75 10                    JNZ 0x00432ca5
00432c95  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00432c99  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00432c9d  eb 06                    JMP 0x00432ca5
00432c9f  3b 5c 24 3c              CMP EBX,dword ptr [ESP + 0x3c]
00432ca3  7d 13                    JGE 0x00432cb8
00432ca5  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00432ca9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00432cad  43                       INC EBX
00432cae  3b c1                    CMP EAX,ECX
00432cb0  0f 8c fa fe ff ff        JL 0x00432bb0
00432cb6  eb 09                    JMP 0x00432cc1
00432cb8  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00432cbc  3b 5a 04                 CMP EBX,dword ptr [EDX + 0x4]
00432cbf  75 91                    JNZ 0x00432c52
00432cc1  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
00432cc5  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00432cc9  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00432ccd  33 c0                    XOR EAX,EAX
00432ccf  85 d2                    TEST EDX,EDX
00432cd1  0f 95 c0                 SETNZ AL
00432cd4  89 01                    MOV dword ptr [ECX],EAX
00432cd6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00432cda  3b 44 24 1c              CMP EAX,dword ptr [ESP + 0x1c]
00432cde  7d 33                    JGE 0x00432d13
00432ce0  8a 4f 18                 MOV CL,byte ptr [EDI + 0x18]
00432ce3  84 c9                    TEST CL,CL
00432ce5  0f 84 67 ff ff ff        JZ 0x00432c52
00432ceb  3b 5f 04                 CMP EBX,dword ptr [EDI + 0x4]
00432cee  0f 85 5e ff ff ff        JNZ 0x00432c52
00432cf4  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00432cf8  50                       PUSH EAX
00432cf9  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00432cfd  52                       PUSH EDX
00432cfe  50                       PUSH EAX
00432cff  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00432d03  e8 d8 44 fe ff           CALL 0x004171e0
00432d08  83 c4 0c                 ADD ESP,0xc
00432d0b  85 c0                    TEST EAX,EAX
00432d0d  0f 85 3f ff ff ff        JNZ 0x00432c52
00432d13  5f                       POP EDI
00432d14  5e                       POP ESI
00432d15  5d                       POP EBP
00432d16  b8 01 00 00 00           MOV EAX,0x1
00432d1b  5b                       POP EBX
00432d1c  83 c4 14                 ADD ESP,0x14
00432d1f  c3                       RET
