; FUN_00482b20 @ 0x00482b20, 696 bytes
00482b20  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00482b26  6a ff                    PUSH -0x1
00482b28  68 88 17 4b 00           PUSH 0x4b1788
00482b2d  50                       PUSH EAX
00482b2e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00482b32  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00482b39  83 ec 48                 SUB ESP,0x48
00482b3c  55                       PUSH EBP
00482b3d  8b e9                    MOV EBP,ECX
00482b3f  8a 48 15                 MOV CL,byte ptr [EAX + 0x15]
00482b42  84 c9                    TEST CL,CL
00482b44  56                       PUSH ESI
00482b45  74 4c                    JZ 0x00482b93
00482b47  6a 1b                    PUSH 0x1b
00482b49  33 f6                    XOR ESI,ESI
00482b4b  68 04 ee 4b 00           PUSH 0x4bee04
00482b50  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00482b54  c7 44 24 2c 0f 00 00 00  MOV dword ptr [ESP + 0x2c],0xf
00482b5c  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00482b60  c6 44 24 18 00           MOV byte ptr [ESP + 0x18],0x0
00482b65  e8 c6 72 fe ff           CALL 0x00469e30
00482b6a  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00482b6e  50                       PUSH EAX
00482b6f  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00482b73  89 74 24 5c              MOV dword ptr [ESP + 0x5c],ESI
00482b77  e8 84 74 fe ff           CALL 0x0046a000
00482b7c  68 e4 78 4c 00           PUSH 0x4c78e4
00482b81  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00482b85  51                       PUSH ECX
00482b86  c7 44 24 30 64 53 4c 00  MOV dword ptr [ESP + 0x30],0x4c5364
00482b8e  e8 6d f7 01 00           CALL 0x004a2300
00482b93  53                       PUSH EBX
00482b94  8b d8                    MOV EBX,EAX
00482b96  57                       PUSH EDI
00482b97  8d 4c 24 6c              LEA ECX,[ESP + 0x6c]
00482b9b  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00482b9f  e8 6c fa ff ff           CALL 0x00482610
00482ba4  8b 03                    MOV EAX,dword ptr [EBX]
00482ba6  8a 48 15                 MOV CL,byte ptr [EAX + 0x15]
00482ba9  84 c9                    TEST CL,CL
00482bab  74 05                    JZ 0x00482bb2
00482bad  8b 7b 08                 MOV EDI,dword ptr [EBX + 0x8]
00482bb0  eb 19                    JMP 0x00482bcb
00482bb2  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00482bb5  8a 4a 15                 MOV CL,byte ptr [EDX + 0x15]
00482bb8  84 c9                    TEST CL,CL
00482bba  74 04                    JZ 0x00482bc0
00482bbc  8b f8                    MOV EDI,EAX
00482bbe  eb 0b                    JMP 0x00482bcb
00482bc0  8b 4c 24 6c              MOV ECX,dword ptr [ESP + 0x6c]
00482bc4  3b cb                    CMP ECX,EBX
00482bc6  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
00482bc9  75 6e                    JNZ 0x00482c39
00482bcb  8a 47 15                 MOV AL,byte ptr [EDI + 0x15]
00482bce  84 c0                    TEST AL,AL
00482bd0  8b 73 04                 MOV ESI,dword ptr [EBX + 0x4]
00482bd3  75 03                    JNZ 0x00482bd8
00482bd5  89 77 04                 MOV dword ptr [EDI + 0x4],ESI
00482bd8  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00482bdb  39 58 04                 CMP dword ptr [EAX + 0x4],EBX
00482bde  75 05                    JNZ 0x00482be5
00482be0  89 78 04                 MOV dword ptr [EAX + 0x4],EDI
00482be3  eb 0b                    JMP 0x00482bf0
00482be5  39 1e                    CMP dword ptr [ESI],EBX
00482be7  75 04                    JNZ 0x00482bed
00482be9  89 3e                    MOV dword ptr [ESI],EDI
00482beb  eb 03                    JMP 0x00482bf0
00482bed  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
00482bf0  8b 5d 04                 MOV EBX,dword ptr [EBP + 0x4]
00482bf3  8b 03                    MOV EAX,dword ptr [EBX]
00482bf5  3b 44 24 10              CMP EAX,dword ptr [ESP + 0x10]
00482bf9  75 16                    JNZ 0x00482c11
00482bfb  8a 47 15                 MOV AL,byte ptr [EDI + 0x15]
00482bfe  84 c0                    TEST AL,AL
00482c00  74 04                    JZ 0x00482c06
00482c02  8b c6                    MOV EAX,ESI
00482c04  eb 09                    JMP 0x00482c0f
00482c06  57                       PUSH EDI
00482c07  e8 84 f9 ff ff           CALL 0x00482590
00482c0c  83 c4 04                 ADD ESP,0x4
00482c0f  89 03                    MOV dword ptr [EBX],EAX
00482c11  8b 5d 04                 MOV EBX,dword ptr [EBP + 0x4]
00482c14  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00482c18  39 4b 08                 CMP dword ptr [EBX + 0x8],ECX
00482c1b  75 74                    JNZ 0x00482c91
00482c1d  8a 47 15                 MOV AL,byte ptr [EDI + 0x15]
00482c20  84 c0                    TEST AL,AL
00482c22  74 07                    JZ 0x00482c2b
00482c24  8b c6                    MOV EAX,ESI
00482c26  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
00482c29  eb 66                    JMP 0x00482c91
00482c2b  57                       PUSH EDI
00482c2c  e8 3f f9 ff ff           CALL 0x00482570
00482c31  83 c4 04                 ADD ESP,0x4
00482c34  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
00482c37  eb 58                    JMP 0x00482c91
00482c39  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00482c3c  8b 13                    MOV EDX,dword ptr [EBX]
00482c3e  89 11                    MOV dword ptr [ECX],EDX
00482c40  3b 4b 08                 CMP ECX,dword ptr [EBX + 0x8]
00482c43  75 04                    JNZ 0x00482c49
00482c45  8b f1                    MOV ESI,ECX
00482c47  eb 1b                    JMP 0x00482c64
00482c49  8a 47 15                 MOV AL,byte ptr [EDI + 0x15]
00482c4c  84 c0                    TEST AL,AL
00482c4e  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
00482c51  75 03                    JNZ 0x00482c56
00482c53  89 77 04                 MOV dword ptr [EDI + 0x4],ESI
00482c56  89 3e                    MOV dword ptr [ESI],EDI
00482c58  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00482c5b  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00482c5e  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00482c61  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00482c64  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00482c67  39 58 04                 CMP dword ptr [EAX + 0x4],EBX
00482c6a  75 05                    JNZ 0x00482c71
00482c6c  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00482c6f  eb 0e                    JMP 0x00482c7f
00482c71  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00482c74  39 18                    CMP dword ptr [EAX],EBX
00482c76  75 04                    JNZ 0x00482c7c
00482c78  89 08                    MOV dword ptr [EAX],ECX
00482c7a  eb 03                    JMP 0x00482c7f
00482c7c  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00482c7f  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00482c82  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00482c85  8a 53 14                 MOV DL,byte ptr [EBX + 0x14]
00482c88  8a 41 14                 MOV AL,byte ptr [ECX + 0x14]
00482c8b  88 51 14                 MOV byte ptr [ECX + 0x14],DL
00482c8e  88 43 14                 MOV byte ptr [EBX + 0x14],AL
00482c91  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00482c95  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
00482c98  b3 01                    MOV BL,0x1
00482c9a  3a cb                    CMP CL,BL
00482c9c  0f 85 ff 00 00 00        JNZ 0x00482da1
00482ca2  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00482ca5  3b 79 04                 CMP EDI,dword ptr [ECX + 0x4]
00482ca8  0f 84 f0 00 00 00        JZ 0x00482d9e
00482cae  8b ff                    MOV EDI,EDI
00482cb0  38 5f 14                 CMP byte ptr [EDI + 0x14],BL
00482cb3  0f 85 e5 00 00 00        JNZ 0x00482d9e
00482cb9  8b 06                    MOV EAX,dword ptr [ESI]
00482cbb  3b f8                    CMP EDI,EAX
00482cbd  75 67                    JNZ 0x00482d26
00482cbf  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00482cc2  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
00482cc5  84 c9                    TEST CL,CL
00482cc7  75 12                    JNZ 0x00482cdb
00482cc9  88 58 14                 MOV byte ptr [EAX + 0x14],BL
00482ccc  56                       PUSH ESI
00482ccd  8b cd                    MOV ECX,EBP
00482ccf  c6 46 14 00              MOV byte ptr [ESI + 0x14],0x0
00482cd3  e8 f8 f9 ff ff           CALL 0x004826d0
00482cd8  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00482cdb  8a 48 15                 MOV CL,byte ptr [EAX + 0x15]
00482cde  84 c9                    TEST CL,CL
00482ce0  75 76                    JNZ 0x00482d58
00482ce2  8b 10                    MOV EDX,dword ptr [EAX]
00482ce4  38 5a 14                 CMP byte ptr [EDX + 0x14],BL
00482ce7  75 08                    JNZ 0x00482cf1
00482ce9  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00482cec  38 59 14                 CMP byte ptr [ECX + 0x14],BL
00482cef  74 63                    JZ 0x00482d54
00482cf1  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00482cf4  38 59 14                 CMP byte ptr [ECX + 0x14],BL
00482cf7  75 14                    JNZ 0x00482d0d
00482cf9  8b 10                    MOV EDX,dword ptr [EAX]
00482cfb  88 5a 14                 MOV byte ptr [EDX + 0x14],BL
00482cfe  50                       PUSH EAX
00482cff  8b cd                    MOV ECX,EBP
00482d01  c6 40 14 00              MOV byte ptr [EAX + 0x14],0x0
00482d05  e8 a6 f8 ff ff           CALL 0x004825b0
00482d0a  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00482d0d  8a 4e 14                 MOV CL,byte ptr [ESI + 0x14]
00482d10  88 48 14                 MOV byte ptr [EAX + 0x14],CL
00482d13  88 5e 14                 MOV byte ptr [ESI + 0x14],BL
00482d16  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00482d19  56                       PUSH ESI
00482d1a  8b cd                    MOV ECX,EBP
00482d1c  88 5a 14                 MOV byte ptr [EDX + 0x14],BL
00482d1f  e8 ac f9 ff ff           CALL 0x004826d0
00482d24  eb 78                    JMP 0x00482d9e
00482d26  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
00482d29  84 c9                    TEST CL,CL
00482d2b  75 11                    JNZ 0x00482d3e
00482d2d  88 58 14                 MOV byte ptr [EAX + 0x14],BL
00482d30  56                       PUSH ESI
00482d31  8b cd                    MOV ECX,EBP
00482d33  c6 46 14 00              MOV byte ptr [ESI + 0x14],0x0
00482d37  e8 74 f8 ff ff           CALL 0x004825b0
00482d3c  8b 06                    MOV EAX,dword ptr [ESI]
00482d3e  8a 48 15                 MOV CL,byte ptr [EAX + 0x15]
00482d41  84 c9                    TEST CL,CL
00482d43  75 13                    JNZ 0x00482d58
00482d45  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00482d48  38 5a 14                 CMP byte ptr [EDX + 0x14],BL
00482d4b  75 20                    JNZ 0x00482d6d
00482d4d  8b 08                    MOV ECX,dword ptr [EAX]
00482d4f  38 59 14                 CMP byte ptr [ECX + 0x14],BL
00482d52  75 19                    JNZ 0x00482d6d
00482d54  c6 40 14 00              MOV byte ptr [EAX + 0x14],0x0
00482d58  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
00482d5b  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00482d5e  8b fe                    MOV EDI,ESI
00482d60  3b f8                    CMP EDI,EAX
00482d62  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
00482d65  0f 85 45 ff ff ff        JNZ 0x00482cb0
00482d6b  eb 31                    JMP 0x00482d9e
00482d6d  8b 08                    MOV ECX,dword ptr [EAX]
00482d6f  38 59 14                 CMP byte ptr [ECX + 0x14],BL
00482d72  75 14                    JNZ 0x00482d88
00482d74  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00482d77  88 5a 14                 MOV byte ptr [EDX + 0x14],BL
00482d7a  50                       PUSH EAX
00482d7b  8b cd                    MOV ECX,EBP
00482d7d  c6 40 14 00              MOV byte ptr [EAX + 0x14],0x0
00482d81  e8 4a f9 ff ff           CALL 0x004826d0
00482d86  8b 06                    MOV EAX,dword ptr [ESI]
00482d88  8a 4e 14                 MOV CL,byte ptr [ESI + 0x14]
00482d8b  88 48 14                 MOV byte ptr [EAX + 0x14],CL
00482d8e  88 5e 14                 MOV byte ptr [ESI + 0x14],BL
00482d91  8b 10                    MOV EDX,dword ptr [EAX]
00482d93  56                       PUSH ESI
00482d94  8b cd                    MOV ECX,EBP
00482d96  88 5a 14                 MOV byte ptr [EDX + 0x14],BL
00482d99  e8 12 f8 ff ff           CALL 0x004825b0
00482d9e  88 5f 14                 MOV byte ptr [EDI + 0x14],BL
00482da1  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00482da5  50                       PUSH EAX
00482da6  e8 bd e5 01 00           CALL 0x004a1368
00482dab  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00482dae  83 c4 04                 ADD ESP,0x4
00482db1  85 c0                    TEST EAX,EAX
00482db3  5f                       POP EDI
00482db4  5b                       POP EBX
00482db5  76 04                    JBE 0x00482dbb
00482db7  48                       DEC EAX
00482db8  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
00482dbb  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
00482dbf  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00482dc3  89 08                    MOV dword ptr [EAX],ECX
00482dc5  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00482dc9  5e                       POP ESI
00482dca  5d                       POP EBP
00482dcb  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00482dd2  83 c4 54                 ADD ESP,0x54
00482dd5  c2 08 00                 RET 0x8
