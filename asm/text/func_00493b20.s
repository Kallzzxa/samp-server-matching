; FUN_00493b20 @ 0x00493b20, 225 bytes
00493b20  83 ec 10                 SUB ESP,0x10
00493b23  53                       PUSH EBX
00493b24  55                       PUSH EBP
00493b25  56                       PUSH ESI
00493b26  8b f1                    MOV ESI,ECX
00493b28  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00493b2b  33 ed                    XOR EBP,EBP
00493b2d  85 c0                    TEST EAX,EAX
00493b2f  57                       PUSH EDI
00493b30  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00493b34  0f 84 bd 00 00 00        JZ 0x00493bf7
00493b3a  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00493b3d  85 c9                    TEST ECX,ECX
00493b3f  0f 84 b2 00 00 00        JZ 0x00493bf7
00493b45  8b 80 50 0d 03 00        MOV EAX,dword ptr [EAX + 0x30d50]
00493b4b  85 c0                    TEST EAX,EAX
00493b4d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00493b51  0f 8c a0 00 00 00        JL 0x00493bf7
00493b57  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00493b5b  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00493b5f  33 c0                    XOR EAX,EAX
00493b61  66 81 fd e8 03           CMP BP,0x3e8
00493b66  73 7b                    JNC 0x00493be3
00493b68  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00493b6b  83 bc 81 e4 4d 02 00 01  CMP dword ptr [ECX + EAX*0x4 + 0x24de4],0x1
00493b73  75 6e                    JNZ 0x00493be3
00493b75  66 3b 6c 24 30           CMP BP,word ptr [ESP + 0x30]
00493b7a  74 67                    JZ 0x00493be3
00493b7c  8b 8c 81 84 5d 02 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00493b83  85 c9                    TEST ECX,ECX
00493b85  74 5c                    JZ 0x00493be3
00493b87  66 8b 54 24 2c           MOV DX,word ptr [ESP + 0x2c]
00493b8c  66 81 fa d0 07           CMP DX,0x7d0
00493b91  73 50                    JNC 0x00493be3
00493b93  0f b7 d2                 MOVZX EDX,DX
00493b96  80 bc 0a 3d 05 00 00 00  CMP byte ptr [EDX + ECX*0x1 + 0x53d],0x0
00493b9e  74 43                    JZ 0x00493be3
00493ba0  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493ba3  8b 11                    MOV EDX,dword ptr [ECX]
00493ba5  50                       PUSH EAX
00493ba6  8d 44 24 1e              LEA EAX,[ESP + 0x1e]
00493baa  50                       PUSH EAX
00493bab  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
00493bb1  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493bb4  8b 11                    MOV EDX,dword ptr [ECX]
00493bb6  8b 28                    MOV EBP,dword ptr [EAX]
00493bb8  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00493bbc  6a 00                    PUSH 0x0
00493bbe  6a 00                    PUSH 0x0
00493bc0  83 ec 08                 SUB ESP,0x8
00493bc3  8b cc                    MOV ECX,ESP
00493bc5  89 29                    MOV dword ptr [ECX],EBP
00493bc7  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00493bcb  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00493bcf  51                       PUSH ECX
00493bd0  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493bd3  6a 09                    PUSH 0x9
00493bd5  6a 01                    PUSH 0x1
00493bd7  57                       PUSH EDI
00493bd8  53                       PUSH EBX
00493bd9  ff 92 80 00 00 00        CALL dword ptr [EDX + 0x80]
00493bdf  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00493be3  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00493be7  45                       INC EBP
00493be8  0f b7 c5                 MOVZX EAX,BP
00493beb  3b c1                    CMP EAX,ECX
00493bed  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00493bf1  0f 8e 6a ff ff ff        JLE 0x00493b61
00493bf7  5f                       POP EDI
00493bf8  5e                       POP ESI
00493bf9  5d                       POP EBP
00493bfa  5b                       POP EBX
00493bfb  83 c4 10                 ADD ESP,0x10
00493bfe  c2 14 00                 RET 0x14
