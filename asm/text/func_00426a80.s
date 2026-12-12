; FUN_00426a80 @ 0x00426a80, 230 bytes
00426a80  83 ec 0c                 SUB ESP,0xc
00426a83  55                       PUSH EBP
00426a84  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00426a88  85 ed                    TEST EBP,EBP
00426a8a  75 07                    JNZ 0x00426a93
00426a8c  33 c0                    XOR EAX,EAX
00426a8e  5d                       POP EBP
00426a8f  83 c4 0c                 ADD ESP,0xc
00426a92  c3                       RET
00426a93  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00426a97  8b 08                    MOV ECX,dword ptr [EAX]
00426a99  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00426a9d  8b 11                    MOV EDX,dword ptr [ECX]
00426a9f  8b 08                    MOV ECX,dword ptr [EAX]
00426aa1  8b 45 00                 MOV EAX,dword ptr [EBP]
00426aa4  53                       PUSH EBX
00426aa5  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00426aa8  56                       PUSH ESI
00426aa9  33 f6                    XOR ESI,ESI
00426aab  85 c0                    TEST EAX,EAX
00426aad  57                       PUSH EDI
00426aae  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00426ab2  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00426ab6  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00426aba  7e 68                    JLE 0x00426b24
00426abc  8d 64 24 00              LEA ESP,[ESP]
00426ac0  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00426ac4  8b 3b                    MOV EDI,dword ptr [EBX]
00426ac6  8b 0a                    MOV ECX,dword ptr [EDX]
00426ac8  8b c7                    MOV EAX,EDI
00426aca  e8 71 78 fe ff           CALL 0x0040e340
00426acf  85 c0                    TEST EAX,EAX
00426ad1  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00426ad5  7e 06                    JLE 0x00426add
00426ad7  66 89 43 0e              MOV word ptr [EBX + 0xe],AX
00426adb  eb 38                    JMP 0x00426b15
00426add  8d 44 24 28              LEA EAX,[ESP + 0x28]
00426ae1  50                       PUSH EAX
00426ae2  57                       PUSH EDI
00426ae3  e8 f8 7b fe ff           CALL 0x0040e6e0
00426ae8  83 c4 08                 ADD ESP,0x8
00426aeb  85 c0                    TEST EAX,EAX
00426aed  74 0f                    JZ 0x00426afe
00426aef  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00426af3  83 f8 01                 CMP EAX,0x1
00426af6  7c 4d                    JL 0x00426b45
00426af8  66 89 43 0e              MOV word ptr [EBX + 0xe],AX
00426afc  eb 17                    JMP 0x00426b15
00426afe  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00426b02  66 c7 43 0e 00 00        MOV word ptr [EBX + 0xe],0x0
00426b08  e8 93 e0 ff ff           CALL 0x00424ba0
00426b0d  85 c0                    TEST EAX,EAX
00426b0f  75 48                    JNZ 0x00426b59
00426b11  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00426b15  8b 45 00                 MOV EAX,dword ptr [EBP]
00426b18  46                       INC ESI
00426b19  83 c3 14                 ADD EBX,0x14
00426b1c  3b f0                    CMP ESI,EAX
00426b1e  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00426b22  7c 9c                    JL 0x00426ac0
00426b24  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00426b28  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00426b2c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00426b30  51                       PUSH ECX
00426b31  52                       PUSH EDX
00426b32  50                       PUSH EAX
00426b33  8b c5                    MOV EAX,EBP
00426b35  e8 b6 df ff ff           CALL 0x00424af0
00426b3a  83 c4 0c                 ADD ESP,0xc
00426b3d  5f                       POP EDI
00426b3e  5e                       POP ESI
00426b3f  5b                       POP EBX
00426b40  5d                       POP EBP
00426b41  83 c4 0c                 ADD ESP,0xc
00426b44  c3                       RET
00426b45  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00426b49  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00426b4d  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00426b51  8d 56 01                 LEA EDX,[ESI + 0x1]
00426b54  e8 37 33 ff ff           CALL 0x00419e90
00426b59  5f                       POP EDI
00426b5a  5e                       POP ESI
00426b5b  5b                       POP EBX
00426b5c  b8 01 00 00 00           MOV EAX,0x1
00426b61  5d                       POP EBP
00426b62  83 c4 0c                 ADD ESP,0xc
00426b65  c3                       RET
