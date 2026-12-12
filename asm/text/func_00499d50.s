; FUN_00499d50 @ 0x00499d50, 529 bytes
00499d50  55                       PUSH EBP
00499d51  8b ec                    MOV EBP,ESP
00499d53  83 e4 f8                 AND ESP,0xfffffff8
00499d56  6a ff                    PUSH -0x1
00499d58  68 4b 1c 4b 00           PUSH 0x4b1c4b
00499d5d  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00499d63  50                       PUSH EAX
00499d64  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00499d6b  81 ec 38 02 00 00        SUB ESP,0x238
00499d71  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00499d74  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00499d7a  8b 11                    MOV EDX,dword ptr [ECX]
00499d7c  53                       PUSH EBX
00499d7d  56                       PUSH ESI
00499d7e  8b 30                    MOV ESI,dword ptr [EAX]
00499d80  57                       PUSH EDI
00499d81  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
00499d84  83 c0 08                 ADD EAX,0x8
00499d87  8b 18                    MOV EBX,dword ptr [EAX]
00499d89  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00499d8d  83 ec 08                 SUB ESP,0x8
00499d90  8b cc                    MOV ECX,ESP
00499d92  89 19                    MOV dword ptr [ECX],EBX
00499d94  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00499d98  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00499d9e  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
00499da4  85 f6                    TEST ESI,ESI
00499da6  8b d8                    MOV EBX,EAX
00499da8  0f 84 8d 01 00 00        JZ 0x00499f3b
00499dae  85 ff                    TEST EDI,EDI
00499db0  0f 84 85 01 00 00        JZ 0x00499f3b
00499db6  8b c7                    MOV EAX,EDI
00499db8  99                       CDQ
00499db9  83 e2 07                 AND EDX,0x7
00499dbc  03 c2                    ADD EAX,EDX
00499dbe  c1 f8 03                 SAR EAX,0x3
00499dc1  6a 00                    PUSH 0x0
00499dc3  40                       INC EAX
00499dc4  50                       PUSH EAX
00499dc5  56                       PUSH ESI
00499dc6  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00499dca  e8 61 3b fb ff           CALL 0x0044d930
00499dcf  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00499dd5  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
00499dd8  85 f6                    TEST ESI,ESI
00499dda  c7 84 24 4c 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x24c],0x0
00499de5  0f 84 27 01 00 00        JZ 0x00499f12
00499deb  66 81 fb e8 03           CMP BX,0x3e8
00499df0  0f 83 1c 01 00 00        JNC 0x00499f12
00499df6  0f b7 c3                 MOVZX EAX,BX
00499df9  8b 8c 86 e4 4d 02 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x24de4]
00499e00  85 c9                    TEST ECX,ECX
00499e02  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00499e06  0f 84 06 01 00 00        JZ 0x00499f12
00499e0c  53                       PUSH EBX
00499e0d  8b ce                    MOV ECX,ESI
00499e0f  e8 0c c3 fc ff           CALL 0x00466120
00499e14  84 c0                    TEST AL,AL
00499e16  0f 84 f6 00 00 00        JZ 0x00499f12
00499e1c  33 c0                    XOR EAX,EAX
00499e1e  b9 40 00 00 00           MOV ECX,0x40
00499e23  8d bc 24 38 01 00 00     LEA EDI,[ESP + 0x138]
00499e2a  f3 ab                    STOSD.REP ES:EDI
00499e2c  6a 01                    PUSH 0x1
00499e2e  6a 10                    PUSH 0x10
00499e30  8d 54 24 20              LEA EDX,[ESP + 0x20]
00499e34  52                       PUSH EDX
00499e35  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00499e39  aa                       STOSB ES:EDI
00499e3a  c6 44 24 1e 00           MOV byte ptr [ESP + 0x1e],0x0
00499e3f  e8 2c 3c fb ff           CALL 0x0044da70
00499e44  6a 01                    PUSH 0x1
00499e46  6a 08                    PUSH 0x8
00499e48  8d 44 24 1b              LEA EAX,[ESP + 0x1b]
00499e4c  50                       PUSH EAX
00499e4d  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00499e51  e8 1a 3c fb ff           CALL 0x0044da70
00499e56  6a 01                    PUSH 0x1
00499e58  6a 10                    PUSH 0x10
00499e5a  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00499e5e  51                       PUSH ECX
00499e5f  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00499e63  e8 08 3c fb ff           CALL 0x0044da70
00499e68  6a 01                    PUSH 0x1
00499e6a  6a 08                    PUSH 0x8
00499e6c  8d 54 24 1a              LEA EDX,[ESP + 0x1a]
00499e70  52                       PUSH EDX
00499e71  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00499e75  e8 f6 3b fb ff           CALL 0x0044da70
00499e7a  8a 44 24 12              MOV AL,byte ptr [ESP + 0x12]
00499e7e  84 c0                    TEST AL,AL
00499e80  74 19                    JZ 0x00499e9b
00499e82  3c 80                    CMP AL,0x80
00499e84  77 15                    JA 0x00499e9b
00499e86  0f b6 c0                 MOVZX EAX,AL
00499e89  50                       PUSH EAX
00499e8a  8d 8c 24 3c 01 00 00     LEA ECX,[ESP + 0x13c]
00499e91  51                       PUSH ECX
00499e92  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00499e96  e8 65 3f fb ff           CALL 0x0044de00
00499e9b  53                       PUSH EBX
00499e9c  8b ce                    MOV ECX,ESI
00499e9e  e8 dd 9e fc ff           CALL 0x00463d80
00499ea3  85 c0                    TEST EAX,EAX
00499ea5  74 6b                    JZ 0x00499f12
00499ea7  66 8b 54 24 18           MOV DX,word ptr [ESP + 0x18]
00499eac  66 39 90 45 2d 00 00     CMP word ptr [EAX + 0x2d45],DX
00499eb3  75 5d                    JNZ 0x00499f12
00499eb5  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00499eba  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00499ebd  85 c9                    TEST ECX,ECX
00499ebf  8b 30                    MOV ESI,dword ptr [EAX]
00499ec1  74 27                    JZ 0x00499eea
00499ec3  8d 84 24 38 01 00 00     LEA EAX,[ESP + 0x138]
00499eca  50                       PUSH EAX
00499ecb  0f bf 44 24 18           MOVSX EAX,word ptr [ESP + 0x18]
00499ed0  50                       PUSH EAX
00499ed1  0f b6 44 24 1b           MOVZX EAX,byte ptr [ESP + 0x1b]
00499ed6  50                       PUSH EAX
00499ed7  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00499edb  0f b7 d2                 MOVZX EDX,DX
00499ede  52                       PUSH EDX
00499edf  50                       PUSH EAX
00499ee0  e8 bb 23 fd ff           CALL 0x0046c2a0
00499ee5  66 8b 54 24 18           MOV DX,word ptr [ESP + 0x18]
00499eea  85 f6                    TEST ESI,ESI
00499eec  74 24                    JZ 0x00499f12
00499eee  0f bf 44 24 14           MOVSX EAX,word ptr [ESP + 0x14]
00499ef3  8d 8c 24 38 01 00 00     LEA ECX,[ESP + 0x138]
00499efa  51                       PUSH ECX
00499efb  0f b6 4c 24 17           MOVZX ECX,byte ptr [ESP + 0x17]
00499f00  50                       PUSH EAX
00499f01  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00499f05  51                       PUSH ECX
00499f06  0f b7 d2                 MOVZX EDX,DX
00499f09  52                       PUSH EDX
00499f0a  50                       PUSH EAX
00499f0b  8b ce                    MOV ECX,ESI
00499f0d  e8 4e 4f fd ff           CALL 0x0046ee60
00499f12  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00499f16  c7 84 24 4c 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x24c],0xffffffff
00499f21  e8 8a 3a fb ff           CALL 0x0044d9b0
00499f26  8b 8c 24 44 02 00 00     MOV ECX,dword ptr [ESP + 0x244]
00499f2d  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00499f34  5f                       POP EDI
00499f35  5e                       POP ESI
00499f36  5b                       POP EBX
00499f37  8b e5                    MOV ESP,EBP
00499f39  5d                       POP EBP
00499f3a  c3                       RET
00499f3b  0f b7 cb                 MOVZX ECX,BX
00499f3e  51                       PUSH ECX
00499f3f  68 d4 01 4c 00           PUSH 0x4c01d4
00499f44  e8 57 80 ff ff           CALL 0x00491fa0
00499f49  8b 8c 24 4c 02 00 00     MOV ECX,dword ptr [ESP + 0x24c]
00499f50  83 c4 08                 ADD ESP,0x8
00499f53  5f                       POP EDI
00499f54  5e                       POP ESI
00499f55  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00499f5c  5b                       POP EBX
00499f5d  8b e5                    MOV ESP,EBP
00499f5f  5d                       POP EBP
00499f60  c3                       RET
