; FUN_00493c10 @ 0x00493c10, 136 bytes
00493c10  83 ec 08                 SUB ESP,0x8
00493c13  53                       PUSH EBX
00493c14  55                       PUSH EBP
00493c15  56                       PUSH ESI
00493c16  8b f1                    MOV ESI,ECX
00493c18  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00493c1b  85 c9                    TEST ECX,ECX
00493c1d  57                       PUSH EDI
00493c1e  74 6e                    JZ 0x00493c8e
00493c20  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00493c24  80 fb 03                 CMP BL,0x3
00493c27  bf 09 00 00 00           MOV EDI,0x9
00493c2c  75 05                    JNZ 0x00493c33
00493c2e  bf 08 00 00 00           MOV EDI,0x8
00493c33  66 8b 44 24 24           MOV AX,word ptr [ESP + 0x24]
00493c38  66 3d e8 03              CMP AX,0x3e8
00493c3c  73 50                    JNC 0x00493c8e
00493c3e  0f b7 c0                 MOVZX EAX,AX
00493c41  8b 94 81 e4 4d 02 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0x24de4]
00493c48  85 d2                    TEST EDX,EDX
00493c4a  74 42                    JZ 0x00493c8e
00493c4c  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493c4f  8b 11                    MOV EDX,dword ptr [ECX]
00493c51  50                       PUSH EAX
00493c52  8d 44 24 16              LEA EAX,[ESP + 0x16]
00493c56  50                       PUSH EAX
00493c57  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
00493c5d  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493c60  8b 11                    MOV EDX,dword ptr [ECX]
00493c62  8b 28                    MOV EBP,dword ptr [EAX]
00493c64  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00493c68  6a 00                    PUSH 0x0
00493c6a  6a 00                    PUSH 0x0
00493c6c  83 ec 08                 SUB ESP,0x8
00493c6f  8b cc                    MOV ECX,ESP
00493c71  53                       PUSH EBX
00493c72  89 29                    MOV dword ptr [ECX],EBP
00493c74  57                       PUSH EDI
00493c75  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00493c79  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00493c7d  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00493c81  6a 01                    PUSH 0x1
00493c83  51                       PUSH ECX
00493c84  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493c87  50                       PUSH EAX
00493c88  ff 92 80 00 00 00        CALL dword ptr [EDX + 0x80]
00493c8e  5f                       POP EDI
00493c8f  5e                       POP ESI
00493c90  5d                       POP EBP
00493c91  5b                       POP EBX
00493c92  83 c4 08                 ADD ESP,0x8
00493c95  c2 10 00                 RET 0x10
