; FUN_00434cf0 @ 0x00434cf0, 506 bytes
00434cf0  83 ec 10                 SUB ESP,0x10
00434cf3  53                       PUSH EBX
00434cf4  55                       PUSH EBP
00434cf5  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00434cf9  56                       PUSH ESI
00434cfa  57                       PUSH EDI
00434cfb  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00434cff  8b 5f 0c                 MOV EBX,dword ptr [EDI + 0xc]
00434d02  8d 44 24 14              LEA EAX,[ESP + 0x14]
00434d06  50                       PUSH EAX
00434d07  55                       PUSH EBP
00434d08  8b c7                    MOV EAX,EDI
00434d0a  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00434d12  e8 b9 fc ff ff           CALL 0x004349d0
00434d17  83 c4 08                 ADD ESP,0x8
00434d1a  8b f5                    MOV ESI,EBP
00434d1c  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00434d20  e8 1b 0b fe ff           CALL 0x00415840
00434d25  88 44 24 28              MOV byte ptr [ESP + 0x28],AL
00434d29  8b c7                    MOV EAX,EDI
00434d2b  e8 60 9d fd ff           CALL 0x0040ea90
00434d30  e8 cb 9e fd ff           CALL 0x0040ec00
00434d35  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00434d39  8b f0                    MOV ESI,EAX
00434d3b  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00434d3e  e8 7d 10 fe ff           CALL 0x00415dc0
00434d43  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00434d47  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00434d4b  3b f7                    CMP ESI,EDI
00434d4d  53                       PUSH EBX
00434d4e  75 17                    JNZ 0x00434d67
00434d50  8b c6                    MOV EAX,ESI
00434d52  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00434d56  8b ce                    MOV ECX,ESI
00434d58  ba 49 00 00 00           MOV EDX,0x49
00434d5d  e8 0e 01 fe ff           CALL 0x00414e70
00434d62  83 c4 04                 ADD ESP,0x4
00434d65  eb 44                    JMP 0x00434dab
00434d67  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00434d6b  b9 4a 00 00 00           MOV ECX,0x4a
00434d70  e8 db 00 fe ff           CALL 0x00414e50
00434d75  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00434d78  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00434d7c  53                       PUSH EBX
00434d7d  8b c7                    MOV EAX,EDI
00434d7f  ba 41 00 00 00           MOV EDX,0x41
00434d84  e8 e7 00 fe ff           CALL 0x00414e70
00434d89  53                       PUSH EBX
00434d8a  8b c6                    MOV EAX,ESI
00434d8c  33 c9                    XOR ECX,ECX
00434d8e  ba 01 00 00 00           MOV EDX,0x1
00434d93  e8 d8 00 fe ff           CALL 0x00414e70
00434d98  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00434d9c  51                       PUSH ECX
00434d9d  8b cb                    MOV ECX,EBX
00434d9f  e8 dc 88 fd ff           CALL 0x0040d680
00434da4  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00434da8  83 c4 10                 ADD ESP,0x10
00434dab  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00434daf  b9 01 00 00 00           MOV ECX,0x1
00434db4  3b c1                    CMP EAX,ECX
00434db6  75 26                    JNZ 0x00434dde
00434db8  53                       PUSH EBX
00434db9  8b c7                    MOV EAX,EDI
00434dbb  8b ce                    MOV ECX,ESI
00434dbd  ba 15 00 00 00           MOV EDX,0x15
00434dc2  e8 a9 00 fe ff           CALL 0x00414e70
00434dc7  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
00434dca  56                       PUSH ESI
00434dcb  57                       PUSH EDI
00434dcc  52                       PUSH EDX
00434dcd  6a 34                    PUSH 0x34
00434dcf  8b c3                    MOV EAX,EBX
00434dd1  e8 fa ff fd ff           CALL 0x00414dd0
00434dd6  83 c4 14                 ADD ESP,0x14
00434dd9  e9 ef 00 00 00           JMP 0x00434ecd
00434dde  51                       PUSH ECX
00434ddf  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00434de3  50                       PUSH EAX
00434de4  6a 1d                    PUSH 0x1d
00434de6  33 c0                    XOR EAX,EAX
00434de8  8b d6                    MOV EDX,ESI
00434dea  8b fb                    MOV EDI,EBX
00434dec  e8 cf 49 fe ff           CALL 0x004197c0
00434df1  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00434df5  83 c4 0c                 ADD ESP,0xc
00434df8  85 f6                    TEST ESI,ESI
00434dfa  0f 84 b0 00 00 00        JZ 0x00434eb0
00434e00  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00434e04  3b 4c 24 30              CMP ECX,dword ptr [ESP + 0x30]
00434e08  0f 84 a2 00 00 00        JZ 0x00434eb0
00434e0e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00434e12  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
00434e15  6a 01                    PUSH 0x1
00434e17  6a 32                    PUSH 0x32
00434e19  33 c9                    XOR ECX,ECX
00434e1b  e8 d0 49 fe ff           CALL 0x004197f0
00434e20  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00434e24  53                       PUSH EBX
00434e25  8b c6                    MOV EAX,ESI
00434e27  b9 4a 00 00 00           MOV ECX,0x4a
00434e2c  e8 1f 00 fe ff           CALL 0x00414e50
00434e31  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
00434e34  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00434e38  6a 01                    PUSH 0x1
00434e3a  6a 32                    PUSH 0x32
00434e3c  8b c6                    MOV EAX,ESI
00434e3e  33 c9                    XOR ECX,ECX
00434e40  e8 ab 49 fe ff           CALL 0x004197f0
00434e45  8b f8                    MOV EDI,EAX
00434e47  53                       PUSH EBX
00434e48  8b c6                    MOV EAX,ESI
00434e4a  83 c9 ff                 OR ECX,0xffffffff
00434e4d  ba 07 00 00 00           MOV EDX,0x7
00434e52  e8 19 00 fe ff           CALL 0x00414e70
00434e57  57                       PUSH EDI
00434e58  8b cb                    MOV ECX,EBX
00434e5a  e8 21 88 fd ff           CALL 0x0040d680
00434e5f  53                       PUSH EBX
00434e60  b8 01 00 00 00           MOV EAX,0x1
00434e65  8b ce                    MOV ECX,ESI
00434e67  ba 14 00 00 00           MOV EDX,0x14
00434e6c  e8 ff ff fd ff           CALL 0x00414e70
00434e71  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00434e75  52                       PUSH EDX
00434e76  8b cb                    MOV ECX,EBX
00434e78  e8 03 88 fd ff           CALL 0x0040d680
00434e7d  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00434e81  53                       PUSH EBX
00434e82  8b ce                    MOV ECX,ESI
00434e84  ba 1a 00 00 00           MOV EDX,0x1a
00434e89  e8 e2 ff fd ff           CALL 0x00414e70
00434e8e  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00434e92  53                       PUSH EBX
00434e93  33 c9                    XOR ECX,ECX
00434e95  ba 01 00 00 00           MOV EDX,0x1
00434e9a  e8 d1 ff fd ff           CALL 0x00414e70
00434e9f  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00434ea3  50                       PUSH EAX
00434ea4  8b cb                    MOV ECX,EBX
00434ea6  e8 d5 87 fd ff           CALL 0x0040d680
00434eab  83 c4 30                 ADD ESP,0x30
00434eae  eb 19                    JMP 0x00434ec9
00434eb0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00434eb4  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00434eb8  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
00434ebb  6a 01                    PUSH 0x1
00434ebd  6a 31                    PUSH 0x31
00434ebf  8b fb                    MOV EDI,EBX
00434ec1  e8 2a 49 fe ff           CALL 0x004197f0
00434ec6  83 c4 08                 ADD ESP,0x8
00434ec9  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00434ecd  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00434ed1  e8 4a 9d fd ff           CALL 0x0040ec20
00434ed6  b9 01 00 00 00           MOV ECX,0x1
00434edb  8b c2                    MOV EAX,EDX
00434edd  e8 be 9b fd ff           CALL 0x0040eaa0
00434ee2  5f                       POP EDI
00434ee3  5e                       POP ESI
00434ee4  5d                       POP EBP
00434ee5  5b                       POP EBX
00434ee6  83 c4 10                 ADD ESP,0x10
00434ee9  c3                       RET
