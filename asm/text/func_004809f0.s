; FUN_004809f0 @ 0x004809f0, 894 bytes (true entry, batch 17)
004809f0  55 8d 6c 24 90 
004809f5  6a ff                    PUSH -0x1
004809f7  68 9b 16 4b 00           PUSH 0x4b169b
004809fc  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00480a02  50                       PUSH EAX
00480a03  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00480a0a  81 ec 3c 01 00 00        SUB ESP,0x13c
00480a10  53                       PUSH EBX
00480a11  56                       PUSH ESI
00480a12  57                       PUSH EDI
00480a13  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480a19  e8 82 ce fc ff           CALL 0x0044d8a0
00480a1e  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00480a23  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00480a26  85 c9                    TEST ECX,ECX
00480a28  c7 45 6c 00 00 00 00     MOV dword ptr [EBP + 0x6c],0x0
00480a2f  0f 84 0b 03 00 00        JZ 0x00480d40
00480a35  8b 75 7c                 MOV ESI,dword ptr [EBP + 0x7c]
00480a38  33 c0                    XOR EAX,EAX
00480a3a  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
00480a3e  66 3d e8 03              CMP AX,0x3e8
00480a42  89 45 3c                 MOV dword ptr [EBP + 0x3c],EAX
00480a45  0f 83 f5 02 00 00        JNC 0x00480d40
00480a4b  0f b7 d0                 MOVZX EDX,AX
00480a4e  8b 84 91 e4 4d 02 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x24de4]
00480a55  85 c0                    TEST EAX,EAX
00480a57  0f 84 e3 02 00 00        JZ 0x00480d40
00480a5d  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
00480a61  8a 4e 0c                 MOV CL,byte ptr [ESI + 0xc]
00480a64  8d 55 54                 LEA EDX,[EBP + 0x54]
00480a67  66 89 45 44              MOV word ptr [EBP + 0x44],AX
00480a6b  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00480a6e  52                       PUSH EDX
00480a6f  88 4d 60                 MOV byte ptr [EBP + 0x60],CL
00480a72  8b 4d 78                 MOV ECX,dword ptr [EBP + 0x78]
00480a75  50                       PUSH EAX
00480a76  51                       PUSH ECX
00480a77  e8 84 26 f8 ff           CALL 0x00403100
00480a7c  8b 45 54                 MOV EAX,dword ptr [EBP + 0x54]
00480a7f  8d 55 58                 LEA EDX,[EBP + 0x58]
00480a82  52                       PUSH EDX
00480a83  50                       PUSH EAX
00480a84  e8 47 27 f8 ff           CALL 0x004031d0
00480a89  8b 45 58                 MOV EAX,dword ptr [EBP + 0x58]
00480a8c  83 c4 14                 ADD ESP,0x14
00480a8f  85 c0                    TEST EAX,EAX
00480a91  7e 2b                    JLE 0x00480abe
00480a93  8d 58 01                 LEA EBX,[EAX + 0x1]
00480a96  8b c3                    MOV EAX,EBX
00480a98  83 c0 03                 ADD EAX,0x3
00480a9b  83 e0 fc                 AND EAX,0xfffffffc
00480a9e  e8 cd ea 01 00           CALL 0x0049f570
00480aa3  8b fc                    MOV EDI,ESP
00480aa5  85 ff                    TEST EDI,EDI
00480aa7  89 7d 50                 MOV dword ptr [EBP + 0x50],EDI
00480aaa  74 12                    JZ 0x00480abe
00480aac  8b 4d 54                 MOV ECX,dword ptr [EBP + 0x54]
00480aaf  53                       PUSH EBX
00480ab0  6a 00                    PUSH 0x0
00480ab2  51                       PUSH ECX
00480ab3  57                       PUSH EDI
00480ab4  e8 97 28 f8 ff           CALL 0x00403350
00480ab9  83 c4 10                 ADD ESP,0x10
00480abc  eb 0a                    JMP 0x00480ac8
00480abe  c7 45 50 00 c4 4f 00     MOV dword ptr [EBP + 0x50],0x4fc400
00480ac5  8b 7d 50                 MOV EDI,dword ptr [EBP + 0x50]
00480ac8  8b c7                    MOV EAX,EDI
00480aca  8d 50 01                 LEA EDX,[EAX + 0x1]
00480acd  8d 49 00                 LEA ECX,[ECX]
00480ad0  8a 08                    MOV CL,byte ptr [EAX]
00480ad2  40                       INC EAX
00480ad3  84 c9                    TEST CL,CL
00480ad5  75 f9                    JNZ 0x00480ad0
00480ad7  8b 4d 78                 MOV ECX,dword ptr [EBP + 0x78]
00480ada  2b c2                    SUB EAX,EDX
00480adc  8d 55 5c                 LEA EDX,[EBP + 0x5c]
00480adf  89 45 40                 MOV dword ptr [EBP + 0x40],EAX
00480ae2  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00480ae5  52                       PUSH EDX
00480ae6  50                       PUSH EAX
00480ae7  51                       PUSH ECX
00480ae8  e8 13 26 f8 ff           CALL 0x00403100
00480aed  8b 45 5c                 MOV EAX,dword ptr [EBP + 0x5c]
00480af0  8d 55 58                 LEA EDX,[EBP + 0x58]
00480af3  52                       PUSH EDX
00480af4  50                       PUSH EAX
00480af5  e8 d6 26 f8 ff           CALL 0x004031d0
00480afa  8b 45 58                 MOV EAX,dword ptr [EBP + 0x58]
00480afd  83 c4 14                 ADD ESP,0x14
00480b00  85 c0                    TEST EAX,EAX
00480b02  7e 2b                    JLE 0x00480b2f
00480b04  8d 58 01                 LEA EBX,[EAX + 0x1]
00480b07  8b c3                    MOV EAX,EBX
00480b09  83 c0 03                 ADD EAX,0x3
00480b0c  83 e0 fc                 AND EAX,0xfffffffc
00480b0f  e8 5c ea 01 00           CALL 0x0049f570
00480b14  8b fc                    MOV EDI,ESP
00480b16  85 ff                    TEST EDI,EDI
00480b18  89 7d 54                 MOV dword ptr [EBP + 0x54],EDI
00480b1b  74 12                    JZ 0x00480b2f
00480b1d  8b 4d 5c                 MOV ECX,dword ptr [EBP + 0x5c]
00480b20  53                       PUSH EBX
00480b21  6a 00                    PUSH 0x0
00480b23  51                       PUSH ECX
00480b24  57                       PUSH EDI
00480b25  e8 26 28 f8 ff           CALL 0x00403350
00480b2a  83 c4 10                 ADD ESP,0x10
00480b2d  eb 0a                    JMP 0x00480b39
00480b2f  c7 45 54 00 c4 4f 00     MOV dword ptr [EBP + 0x54],0x4fc400
00480b36  8b 7d 54                 MOV EDI,dword ptr [EBP + 0x54]
00480b39  8b c7                    MOV EAX,EDI
00480b3b  8d 50 01                 LEA EDX,[EAX + 0x1]
00480b3e  8b ff                    MOV EDI,EDI
00480b40  8a 08                    MOV CL,byte ptr [EAX]
00480b42  40                       INC EAX
00480b43  84 c9                    TEST CL,CL
00480b45  75 f9                    JNZ 0x00480b40
00480b47  8b 4d 78                 MOV ECX,dword ptr [EBP + 0x78]
00480b4a  2b c2                    SUB EAX,EDX
00480b4c  8d 55 5c                 LEA EDX,[EBP + 0x5c]
00480b4f  89 45 58                 MOV dword ptr [EBP + 0x58],EAX
00480b52  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00480b55  52                       PUSH EDX
00480b56  50                       PUSH EAX
00480b57  51                       PUSH ECX
00480b58  e8 a3 25 f8 ff           CALL 0x00403100
00480b5d  8b 45 5c                 MOV EAX,dword ptr [EBP + 0x5c]
00480b60  8d 55 48                 LEA EDX,[EBP + 0x48]
00480b63  52                       PUSH EDX
00480b64  50                       PUSH EAX
00480b65  e8 66 26 f8 ff           CALL 0x004031d0
00480b6a  8b 5d 48                 MOV EBX,dword ptr [EBP + 0x48]
00480b6d  83 c4 14                 ADD ESP,0x14
00480b70  85 db                    TEST EBX,EBX
00480b72  7e 26                    JLE 0x00480b9a
00480b74  43                       INC EBX
00480b75  8b c3                    MOV EAX,EBX
00480b77  83 c0 03                 ADD EAX,0x3
00480b7a  83 e0 fc                 AND EAX,0xfffffffc
00480b7d  e8 ee e9 01 00           CALL 0x0049f570
00480b82  8b fc                    MOV EDI,ESP
00480b84  85 ff                    TEST EDI,EDI
00480b86  74 12                    JZ 0x00480b9a
00480b88  8b 4d 5c                 MOV ECX,dword ptr [EBP + 0x5c]
00480b8b  53                       PUSH EBX
00480b8c  6a 00                    PUSH 0x0
00480b8e  51                       PUSH ECX
00480b8f  57                       PUSH EDI
00480b90  e8 bb 27 f8 ff           CALL 0x00403350
00480b95  83 c4 10                 ADD ESP,0x10
00480b98  eb 05                    JMP 0x00480b9f
00480b9a  bf 00 c4 4f 00           MOV EDI,0x4fc400
00480b9f  8b c7                    MOV EAX,EDI
00480ba1  8d 50 01                 LEA EDX,[EAX + 0x1]
00480ba4  8a 08                    MOV CL,byte ptr [EAX]
00480ba6  40                       INC EAX
00480ba7  84 c9                    TEST CL,CL
00480ba9  75 f9                    JNZ 0x00480ba4
00480bab  8b 4d 78                 MOV ECX,dword ptr [EBP + 0x78]
00480bae  2b c2                    SUB EAX,EDX
00480bb0  8d 55 5c                 LEA EDX,[EBP + 0x5c]
00480bb3  8b d8                    MOV EBX,EAX
00480bb5  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00480bb8  52                       PUSH EDX
00480bb9  50                       PUSH EAX
00480bba  51                       PUSH ECX
00480bbb  e8 40 25 f8 ff           CALL 0x00403100
00480bc0  8b 45 5c                 MOV EAX,dword ptr [EBP + 0x5c]
00480bc3  8d 55 48                 LEA EDX,[EBP + 0x48]
00480bc6  52                       PUSH EDX
00480bc7  50                       PUSH EAX
00480bc8  e8 03 26 f8 ff           CALL 0x004031d0
00480bcd  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
00480bd0  83 c4 14                 ADD ESP,0x14
00480bd3  85 c0                    TEST EAX,EAX
00480bd5  7e 2a                    JLE 0x00480c01
00480bd7  40                       INC EAX
00480bd8  89 45 4c                 MOV dword ptr [EBP + 0x4c],EAX
00480bdb  83 c0 03                 ADD EAX,0x3
00480bde  83 e0 fc                 AND EAX,0xfffffffc
00480be1  e8 8a e9 01 00           CALL 0x0049f570
00480be6  8b f4                    MOV ESI,ESP
00480be8  85 f6                    TEST ESI,ESI
00480bea  74 15                    JZ 0x00480c01
00480bec  8b 4d 4c                 MOV ECX,dword ptr [EBP + 0x4c]
00480bef  8b 55 5c                 MOV EDX,dword ptr [EBP + 0x5c]
00480bf2  51                       PUSH ECX
00480bf3  6a 00                    PUSH 0x0
00480bf5  52                       PUSH EDX
00480bf6  56                       PUSH ESI
00480bf7  e8 54 27 f8 ff           CALL 0x00403350
00480bfc  83 c4 10                 ADD ESP,0x10
00480bff  eb 05                    JMP 0x00480c06
00480c01  be 00 c4 4f 00           MOV ESI,0x4fc400
00480c06  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
00480c09  6a 01                    PUSH 0x1
00480c0b  6a 10                    PUSH 0x10
00480c0d  8d 4d 4c                 LEA ECX,[EBP + 0x4c]
00480c10  51                       PUSH ECX
00480c11  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480c17  89 45 4c                 MOV dword ptr [EBP + 0x4c],EAX
00480c1a  e8 21 d3 fc ff           CALL 0x0044df40
00480c1f  8a 55 60                 MOV DL,byte ptr [EBP + 0x60]
00480c22  6a 01                    PUSH 0x1
00480c24  6a 08                    PUSH 0x8
00480c26  8d 45 60                 LEA EAX,[EBP + 0x60]
00480c29  50                       PUSH EAX
00480c2a  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480c30  88 55 60                 MOV byte ptr [EBP + 0x60],DL
00480c33  e8 08 d3 fc ff           CALL 0x0044df40
00480c38  8a 4d 40                 MOV CL,byte ptr [EBP + 0x40]
00480c3b  6a 01                    PUSH 0x1
00480c3d  6a 08                    PUSH 0x8
00480c3f  8d 55 60                 LEA EDX,[EBP + 0x60]
00480c42  88 4d 60                 MOV byte ptr [EBP + 0x60],CL
00480c45  52                       PUSH EDX
00480c46  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480c4c  e8 ef d2 fc ff           CALL 0x0044df40
00480c51  0f b6 45 40              MOVZX EAX,byte ptr [EBP + 0x40]
00480c55  8b 4d 50                 MOV ECX,dword ptr [EBP + 0x50]
00480c58  50                       PUSH EAX
00480c59  51                       PUSH ECX
00480c5a  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480c60  e8 8b d3 fc ff           CALL 0x0044dff0
00480c65  8a 55 58                 MOV DL,byte ptr [EBP + 0x58]
00480c68  6a 01                    PUSH 0x1
00480c6a  6a 08                    PUSH 0x8
00480c6c  8d 45 60                 LEA EAX,[EBP + 0x60]
00480c6f  50                       PUSH EAX
00480c70  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480c76  88 55 60                 MOV byte ptr [EBP + 0x60],DL
00480c79  e8 c2 d2 fc ff           CALL 0x0044df40
00480c7e  0f b6 4d 58              MOVZX ECX,byte ptr [EBP + 0x58]
00480c82  8b 55 54                 MOV EDX,dword ptr [EBP + 0x54]
00480c85  51                       PUSH ECX
00480c86  52                       PUSH EDX
00480c87  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480c8d  e8 5e d3 fc ff           CALL 0x0044dff0
00480c92  6a 01                    PUSH 0x1
00480c94  6a 08                    PUSH 0x8
00480c96  8d 45 60                 LEA EAX,[EBP + 0x60]
00480c99  50                       PUSH EAX
00480c9a  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480ca0  88 5d 60                 MOV byte ptr [EBP + 0x60],BL
00480ca3  e8 98 d2 fc ff           CALL 0x0044df40
00480ca8  0f b6 cb                 MOVZX ECX,BL
00480cab  51                       PUSH ECX
00480cac  57                       PUSH EDI
00480cad  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480cb3  e8 38 d3 fc ff           CALL 0x0044dff0
00480cb8  8b c6                    MOV EAX,ESI
00480cba  8d 48 01                 LEA ECX,[EAX + 0x1]
00480cbd  8d 49 00                 LEA ECX,[ECX]
00480cc0  8a 10                    MOV DL,byte ptr [EAX]
00480cc2  40                       INC EAX
00480cc3  84 d2                    TEST DL,DL
00480cc5  75 f9                    JNZ 0x00480cc0
00480cc7  6a 00                    PUSH 0x0
00480cc9  2b c1                    SUB EAX,ECX
00480ccb  8d 95 28 ff ff ff        LEA EDX,[EBP + 0xffffff28]
00480cd1  52                       PUSH EDX
00480cd2  40                       INC EAX
00480cd3  50                       PUSH EAX
00480cd4  56                       PUSH ESI
00480cd5  e8 f6 20 fe ff           CALL 0x00462dd0
00480cda  8b c8                    MOV ECX,EAX
00480cdc  e8 3f 25 fe ff           CALL 0x00463220
00480ce1  8b 75 3c                 MOV ESI,dword ptr [EBP + 0x3c]
00480ce4  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00480cea  6a 02                    PUSH 0x2
00480cec  56                       PUSH ESI
00480ced  8d 85 28 ff ff ff        LEA EAX,[EBP + 0xffffff28]
00480cf3  50                       PUSH EAX
00480cf4  68 98 e9 4b 00           PUSH 0x4be998
00480cf9  e8 12 2f 01 00           CALL 0x00493c10
00480cfe  66 81 fe e8 03           CMP SI,0x3e8
00480d03  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00480d09  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00480d0c  73 19                    JNC 0x00480d27
00480d0e  0f b7 d6                 MOVZX EDX,SI
00480d11  8b 84 90 84 5d 02 00     MOV EAX,dword ptr [EAX + EDX*0x4 + 0x25d84]
00480d18  85 c0                    TEST EAX,EAX
00480d1a  74 0b                    JZ 0x00480d27
00480d1c  66 8b 4d 44              MOV CX,word ptr [EBP + 0x44]
00480d20  66 89 88 45 2d 00 00     MOV word ptr [EAX + 0x2d45],CX
00480d27  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480d2d  c7 45 6c ff ff ff ff     MOV dword ptr [EBP + 0x6c],0xffffffff
00480d34  e8 77 cc fc ff           CALL 0x0044d9b0
00480d39  b8 01 00 00 00           MOV EAX,0x1
00480d3e  eb 14                    JMP 0x00480d54
00480d40  8d 8d 28 ff ff ff        LEA ECX,[EBP + 0xffffff28]
00480d46  c7 45 6c ff ff ff ff     MOV dword ptr [EBP + 0x6c],0xffffffff
00480d4d  e8 5e cc fc ff           CALL 0x0044d9b0
00480d52  33 c0                    XOR EAX,EAX
00480d54  8d a5 1c ff ff ff        LEA ESP,[EBP + 0xffffff1c]
00480d5a  8b 4d 64                 MOV ECX,dword ptr [EBP + 0x64]
00480d5d  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00480d64  5f                       POP EDI
00480d65  5e                       POP ESI
00480d66  5b                       POP EBX
00480d67  83 c5 70                 ADD EBP,0x70
00480d6a  8b e5                    MOV ESP,EBP
00480d6c  5d                       POP EBP
00480d6d  c3                       RET
