; FUN_00493e50 @ 0x00493e50, 247 bytes
00493e50  83 ec 0c                 SUB ESP,0xc
00493e53  53                       PUSH EBX
00493e54  55                       PUSH EBP
00493e55  56                       PUSH ESI
00493e56  8b f1                    MOV ESI,ECX
00493e58  57                       PUSH EDI
00493e59  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
00493e5c  33 ed                    XOR EBP,EBP
00493e5e  85 ff                    TEST EDI,EDI
00493e60  0f 84 d7 00 00 00        JZ 0x00493f3d
00493e66  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00493e69  85 c9                    TEST ECX,ECX
00493e6b  0f 84 cc 00 00 00        JZ 0x00493f3d
00493e71  66 8b 44 24 24           MOV AX,word ptr [ESP + 0x24]
00493e76  66 3d d0 07              CMP AX,0x7d0
00493e7a  72 04                    JC 0x00493e80
00493e7c  33 d2                    XOR EDX,EDX
00493e7e  eb 0a                    JMP 0x00493e8a
00493e80  0f b7 d0                 MOVZX EDX,AX
00493e83  8b 94 91 54 3f 00 00     MOV EDX,dword ptr [ECX + EDX*0x4 + 0x3f54]
00493e8a  66 3d d0 07              CMP AX,0x7d0
00493e8e  0f 83 a9 00 00 00        JNC 0x00493f3d
00493e94  0f b7 c0                 MOVZX EAX,AX
00493e97  8b 9c 81 14 20 00 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x2014]
00493e9e  85 db                    TEST EBX,EBX
00493ea0  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00493ea4  0f 84 93 00 00 00        JZ 0x00493f3d
00493eaa  85 d2                    TEST EDX,EDX
00493eac  0f 84 8b 00 00 00        JZ 0x00493f3d
00493eb2  8b bf 50 0d 03 00        MOV EDI,dword ptr [EDI + 0x30d50]
00493eb8  85 ff                    TEST EDI,EDI
00493eba  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00493ebe  7c 7d                    JL 0x00493f3d
00493ec0  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00493ec4  33 c0                    XOR EAX,EAX
00493ec6  66 81 fd e8 03           CMP BP,0x3e8
00493ecb  73 68                    JNC 0x00493f35
00493ecd  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00493ed0  8b 94 81 e4 4d 02 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0x24de4]
00493ed7  85 d2                    TEST EDX,EDX
00493ed9  74 5a                    JZ 0x00493f35
00493edb  66 3b 6c 24 28           CMP BP,word ptr [ESP + 0x28]
00493ee0  74 53                    JZ 0x00493f35
00493ee2  8b 8c 81 84 5d 02 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00493ee9  85 c9                    TEST ECX,ECX
00493eeb  74 48                    JZ 0x00493f35
00493eed  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00493ef1  80 bc 0a 3d 05 00 00 00  CMP byte ptr [EDX + ECX*0x1 + 0x53d],0x0
00493ef9  74 3a                    JZ 0x00493f35
00493efb  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493efe  8b 11                    MOV EDX,dword ptr [ECX]
00493f00  50                       PUSH EAX
00493f01  8d 44 24 1a              LEA EAX,[ESP + 0x1a]
00493f05  50                       PUSH EAX
00493f06  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
00493f0c  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493f0f  8b 11                    MOV EDX,dword ptr [ECX]
00493f11  8b 38                    MOV EDI,dword ptr [EAX]
00493f13  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00493f17  6a 00                    PUSH 0x0
00493f19  83 ec 08                 SUB ESP,0x8
00493f1c  8b cc                    MOV ECX,ESP
00493f1e  6a 01                    PUSH 0x1
00493f20  6a 07                    PUSH 0x7
00493f22  89 39                    MOV dword ptr [ECX],EDI
00493f24  6a 01                    PUSH 0x1
00493f26  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00493f2a  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493f2d  53                       PUSH EBX
00493f2e  ff 52 1c                 CALL dword ptr [EDX + 0x1c]
00493f31  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00493f35  45                       INC EBP
00493f36  0f b7 c5                 MOVZX EAX,BP
00493f39  3b c7                    CMP EAX,EDI
00493f3b  7e 89                    JLE 0x00493ec6
00493f3d  5f                       POP EDI
00493f3e  5e                       POP ESI
00493f3f  5d                       POP EBP
00493f40  5b                       POP EBX
00493f41  83 c4 0c                 ADD ESP,0xc
00493f44  c2 0c 00                 RET 0xc
