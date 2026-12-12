; FUN_00450b20 @ 0x00450b20, 112 bytes
00450b20  56                       PUSH ESI
00450b21  8b f1                    MOV ESI,ECX
00450b23  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450b26  8b 81 20 01 00 00        MOV EAX,dword ptr [ECX + 0x120]
00450b2c  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00450b2f  8b 81 20 01 00 00        MOV EAX,dword ptr [ECX + 0x120]
00450b35  3b c1                    CMP EAX,ECX
00450b37  ba 01 00 00 00           MOV EDX,0x1
00450b3c  74 31                    JZ 0x00450b6f
00450b3e  8b ff                    MOV EDI,EDI
00450b40  8b 80 20 01 00 00        MOV EAX,dword ptr [EAX + 0x120]
00450b46  42                       INC EDX
00450b47  3b c1                    CMP EAX,ECX
00450b49  75 f5                    JNZ 0x00450b40
00450b4b  83 fa 08                 CMP EDX,0x8
00450b4e  7e 1f                    JLE 0x00450b6f
00450b50  53                       PUSH EBX
00450b51  57                       PUSH EDI
00450b52  8d 5a f8                 LEA EBX,[EDX + -0x8]
00450b55  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00450b58  8b b8 20 01 00 00        MOV EDI,dword ptr [EAX + 0x120]
00450b5e  50                       PUSH EAX
00450b5f  e8 04 08 05 00           CALL 0x004a1368
00450b64  83 c4 04                 ADD ESP,0x4
00450b67  4b                       DEC EBX
00450b68  89 7e 0c                 MOV dword ptr [ESI + 0xc],EDI
00450b6b  75 e8                    JNZ 0x00450b55
00450b6d  5f                       POP EDI
00450b6e  5b                       POP EBX
00450b6f  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00450b72  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450b75  89 91 20 01 00 00        MOV dword ptr [ECX + 0x120],EDX
00450b7b  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00450b7e  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00450b81  89 06                    MOV dword ptr [ESI],EAX
00450b83  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00450b86  33 c0                    XOR EAX,EAX
00450b88  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00450b8b  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00450b8e  5e                       POP ESI
00450b8f  c3                       RET
