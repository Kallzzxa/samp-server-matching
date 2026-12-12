; FUN_00457a30 @ 0x00457a30, 620 bytes
00457a30  51                       PUSH ECX
00457a31  53                       PUSH EBX
00457a32  55                       PUSH EBP
00457a33  56                       PUSH ESI
00457a34  8b f1                    MOV ESI,ECX
00457a36  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00457a3a  33 c0                    XOR EAX,EAX
00457a3c  85 c9                    TEST ECX,ECX
00457a3e  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
00457a42  57                       PUSH EDI
00457a43  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00457a47  76 7f                    JBE 0x00457ac8
00457a49  0f b7 d8                 MOVZX EBX,AX
00457a4c  85 db                    TEST EBX,EBX
00457a4e  76 36                    JBE 0x00457a86
00457a50  33 ff                    XOR EDI,EDI
00457a52  8b eb                    MOV EBP,EBX
00457a54  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00457a58  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
00457a5e  50                       PUSH EAX
00457a5f  6a 00                    PUSH 0x0
00457a61  8d 54 39 01              LEA EDX,[ECX + EDI*0x1 + 0x1]
00457a65  8b 0a                    MOV ECX,dword ptr [EDX]
00457a67  66 8b 52 04              MOV DX,word ptr [EDX + 0x4]
00457a6b  83 ec 08                 SUB ESP,0x8
00457a6e  8b c4                    MOV EAX,ESP
00457a70  89 08                    MOV dword ptr [EAX],ECX
00457a72  8b ce                    MOV ECX,ESI
00457a74  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00457a78  e8 83 e0 ff ff           CALL 0x00455b00
00457a7d  81 c7 b8 0c 00 00        ADD EDI,0xcb8
00457a83  4d                       DEC EBP
00457a84  75 ce                    JNZ 0x00457a54
00457a86  e8 85 6e ff ff           CALL 0x0044e910
00457a8b  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00457a8f  85 ed                    TEST EBP,EBP
00457a91  8b f8                    MOV EDI,EAX
00457a93  76 33                    JBE 0x00457ac8
00457a95  33 c0                    XOR EAX,EAX
00457a97  85 db                    TEST EBX,EBX
00457a99  76 2d                    JBE 0x00457ac8
00457a9b  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
00457aa1  80 39 00                 CMP byte ptr [ECX],0x0
00457aa4  75 0d                    JNZ 0x00457ab3
00457aa6  40                       INC EAX
00457aa7  81 c1 b8 0c 00 00        ADD ECX,0xcb8
00457aad  3b c3                    CMP EAX,EBX
00457aaf  72 f0                    JC 0x00457aa1
00457ab1  eb 15                    JMP 0x00457ac8
00457ab3  6a 0f                    PUSH 0xf
00457ab5  e8 76 33 00 00           CALL 0x0045ae30
00457aba  83 c4 04                 ADD ESP,0x4
00457abd  e8 4e 6e ff ff           CALL 0x0044e910
00457ac2  2b c7                    SUB EAX,EDI
00457ac4  3b c5                    CMP EAX,EBP
00457ac6  72 cd                    JC 0x00457a95
00457ac8  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00457ace  33 ff                    XOR EDI,EDI
00457ad0  85 c0                    TEST EAX,EAX
00457ad2  76 1a                    JBE 0x00457aee
00457ad4  8b 86 b8 03 00 00        MOV EAX,dword ptr [ESI + 0x3b8]
00457ada  8b 0c b8                 MOV ECX,dword ptr [EAX + EDI*0x4]
00457add  8b 11                    MOV EDX,dword ptr [ECX]
00457adf  56                       PUSH ESI
00457ae0  ff 52 14                 CALL dword ptr [EDX + 0x14]
00457ae3  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00457ae9  47                       INC EDI
00457aea  3b f8                    CMP EDI,EAX
00457aec  72 e6                    JC 0x00457ad4
00457aee  8a 46 04                 MOV AL,byte ptr [ESI + 0x4]
00457af1  84 c0                    TEST AL,AL
00457af3  75 04                    JNZ 0x00457af9
00457af5  c6 46 04 01              MOV byte ptr [ESI + 0x4],0x1
00457af9  8a 46 05                 MOV AL,byte ptr [ESI + 0x5]
00457afc  84 c0                    TEST AL,AL
00457afe  74 11                    JZ 0x00457b11
00457b00  6a 0f                    PUSH 0xf
00457b02  e8 29 33 00 00           CALL 0x0045ae30
00457b07  8a 46 05                 MOV AL,byte ptr [ESI + 0x5]
00457b0a  83 c4 04                 ADD ESP,0x4
00457b0d  84 c0                    TEST AL,AL
00457b0f  75 ef                    JNZ 0x00457b00
00457b11  0f b7 5c 24 10           MOVZX EBX,word ptr [ESP + 0x10]
00457b16  85 db                    TEST EBX,EBX
00457b18  76 2a                    JBE 0x00457b44
00457b1a  33 ff                    XOR EDI,EDI
00457b1c  8d 64 24 00              LEA ESP,[ESP]
00457b20  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00457b26  c6 04 07 00              MOV byte ptr [EDI + EAX*0x1],0x0
00457b2a  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
00457b30  6a 00                    PUSH 0x0
00457b32  8d 4c 39 10              LEA ECX,[ECX + EDI*0x1 + 0x10]
00457b36  e8 05 8f 00 00           CALL 0x00460a40
00457b3b  81 c7 b8 0c 00 00        ADD EDI,0xcb8
00457b41  4b                       DEC EBX
00457b42  75 dc                    JNZ 0x00457b20
00457b44  8d 8e 40 03 00 00        LEA ECX,[ESI + 0x340]
00457b4a  e8 a1 b3 00 00           CALL 0x00462ef0
00457b4f  8d be d0 0d 00 00        LEA EDI,[ESI + 0xdd0]
00457b55  33 db                    XOR EBX,EBX
00457b57  8b cf                    MOV ECX,EDI
00457b59  66 89 5e 08              MOV word ptr [ESI + 0x8],BX
00457b5d  e8 fe 92 ff ff           CALL 0x00450e60
00457b62  3b c3                    CMP EAX,EBX
00457b64  74 1c                    JZ 0x00457b82
00457b66  8b 00                    MOV EAX,dword ptr [EAX]
00457b68  8b 16                    MOV EDX,dword ptr [ESI]
00457b6a  50                       PUSH EAX
00457b6b  8b ce                    MOV ECX,ESI
00457b6d  ff 52 3c                 CALL dword ptr [EDX + 0x3c]
00457b70  8b cf                    MOV ECX,EDI
00457b72  e8 09 93 ff ff           CALL 0x00450e80
00457b77  8b cf                    MOV ECX,EDI
00457b79  e8 e2 92 ff ff           CALL 0x00450e60
00457b7e  3b c3                    CMP EAX,EBX
00457b80  75 e4                    JNZ 0x00457b66
00457b82  8b cf                    MOV ECX,EDI
00457b84  e8 17 93 ff ff           CALL 0x00450ea0
00457b89  33 ff                    XOR EDI,EDI
00457b8b  eb 03                    JMP 0x00457b90
00457b8d  8d 49 00                 ; alignment pad
00457b90  8b 96 ec 0d 00 00        MOV EDX,dword ptr [ESI + 0xdec]
00457b96  8b 8e f0 0d 00 00        MOV ECX,dword ptr [ESI + 0xdf0]
00457b9c  3b d1                    CMP EDX,ECX
00457b9e  77 06                    JA 0x00457ba6
00457ba0  2b ca                    SUB ECX,EDX
00457ba2  8b c1                    MOV EAX,ECX
00457ba4  eb 0a                    JMP 0x00457bb0
00457ba6  8b 86 f4 0d 00 00        MOV EAX,dword ptr [ESI + 0xdf4]
00457bac  2b c2                    SUB EAX,EDX
00457bae  03 c1                    ADD EAX,ECX
00457bb0  3b f8                    CMP EDI,EAX
00457bb2  73 43                    JNC 0x00457bf7
00457bb4  8b 86 ec 0d 00 00        MOV EAX,dword ptr [ESI + 0xdec]
00457bba  8b 8e f4 0d 00 00        MOV ECX,dword ptr [ESI + 0xdf4]
00457bc0  8d 14 38                 LEA EDX,[EAX + EDI*0x1]
00457bc3  3b d1                    CMP EDX,ECX
00457bc5  72 1a                    JC 0x00457be1
00457bc7  8b 16                    MOV EDX,dword ptr [ESI]
00457bc9  2b c1                    SUB EAX,ECX
00457bcb  8b 8e e8 0d 00 00        MOV ECX,dword ptr [ESI + 0xde8]
00457bd1  03 c7                    ADD EAX,EDI
00457bd3  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
00457bd6  8b 00                    MOV EAX,dword ptr [EAX]
00457bd8  50                       PUSH EAX
00457bd9  8b ce                    MOV ECX,ESI
00457bdb  ff 52 3c                 CALL dword ptr [EDX + 0x3c]
00457bde  47                       INC EDI
00457bdf  eb af                    JMP 0x00457b90
00457be1  8b 86 e8 0d 00 00        MOV EAX,dword ptr [ESI + 0xde8]
00457be7  8d 04 90                 LEA EAX,[EAX + EDX*0x4]
00457bea  8b 00                    MOV EAX,dword ptr [EAX]
00457bec  8b 16                    MOV EDX,dword ptr [ESI]
00457bee  50                       PUSH EAX
00457bef  8b ce                    MOV ECX,ESI
00457bf1  ff 52 3c                 CALL dword ptr [EDX + 0x3c]
00457bf4  47                       INC EDI
00457bf5  eb 99                    JMP 0x00457b90
00457bf7  8b 86 f4 0d 00 00        MOV EAX,dword ptr [ESI + 0xdf4]
00457bfd  3b c3                    CMP EAX,EBX
00457bff  74 26                    JZ 0x00457c27
00457c01  83 f8 20                 CMP EAX,0x20
00457c04  76 15                    JBE 0x00457c1b
00457c06  8b 8e e8 0d 00 00        MOV ECX,dword ptr [ESI + 0xde8]
00457c0c  51                       PUSH ECX
00457c0d  e8 56 97 04 00           CALL 0x004a1368
00457c12  83 c4 04                 ADD ESP,0x4
00457c15  89 9e f4 0d 00 00        MOV dword ptr [ESI + 0xdf4],EBX
00457c1b  89 9e ec 0d 00 00        MOV dword ptr [ESI + 0xdec],EBX
00457c21  89 9e f0 0d 00 00        MOV dword ptr [ESI + 0xdf0],EBX
00457c27  8b 86 18 0c 00 00        MOV EAX,dword ptr [ESI + 0xc18]
00457c2d  83 f8 ff                 CMP EAX,-0x1
00457c30  c6 86 27 0c 00 00 00     MOV byte ptr [ESI + 0xc27],0x0
00457c37  74 11                    JZ 0x00457c4a
00457c39  50                       PUSH EAX
00457c3a  ff 15 68 22 4b 00        CALL dword ptr [0x004b2268]
00457c40  c7 86 18 0c 00 00 ff ff ff ff MOV dword ptr [ESI + 0xc18],0xffffffff
00457c4a  8b ce                    MOV ECX,ESI
00457c4c  e8 af a5 ff ff           CALL 0x00452200
00457c51  8b ce                    MOV ECX,ESI
00457c53  89 9e 6c 03 00 00        MOV dword ptr [ESI + 0x36c],EBX
00457c59  89 9e 68 03 00 00        MOV dword ptr [ESI + 0x368],EBX
00457c5f  e8 dc a5 ff ff           CALL 0x00452240
00457c64  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00457c6a  3b c3                    CMP EAX,EBX
00457c6c  89 9e 3c 03 00 00        MOV dword ptr [ESI + 0x33c],EBX
00457c72  74 20                    JZ 0x00457c94
00457c74  8b 50 fc                 MOV EDX,dword ptr [EAX + -0x4]
00457c77  8d 70 fc                 LEA ESI,[EAX + -0x4]
00457c7a  68 10 fe 44 00           PUSH 0x44fe10
00457c7f  52                       PUSH EDX
00457c80  68 b8 0c 00 00           PUSH 0xcb8
00457c85  50                       PUSH EAX
00457c86  e8 1d 9c 04 00           CALL 0x004a18a8
00457c8b  56                       PUSH ESI
00457c8c  e8 d7 96 04 00           CALL 0x004a1368
00457c91  83 c4 04                 ADD ESP,0x4
00457c94  5f                       POP EDI
00457c95  5e                       POP ESI
00457c96  5d                       POP EBP
00457c97  5b                       POP EBX
00457c98  59                       POP ECX
00457c99  c2 08 00                 RET 0x8
