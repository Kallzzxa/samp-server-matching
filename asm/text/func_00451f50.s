; FUN_00451f50 @ 0x00451f50, 69 bytes
00451f50  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00451f54  85 c0                    TEST EAX,EAX
00451f56  53                       PUSH EBX
00451f57  8b d9                    MOV EBX,ECX
00451f59  74 36                    JZ 0x00451f91
00451f5b  56                       PUSH ESI
00451f5c  57                       PUSH EDI
00451f5d  8d b3 b8 03 00 00        LEA ESI,[EBX + 0x3b8]
00451f63  50                       PUSH EAX
00451f64  8b ce                    MOV ECX,ESI
00451f66  e8 f5 e9 ff ff           CALL 0x00450960
00451f6b  8b f8                    MOV EDI,EAX
00451f6d  83 ff ff                 CMP EDI,-0x1
00451f70  74 1d                    JZ 0x00451f8f
00451f72  8b 06                    MOV EAX,dword ptr [ESI]
00451f74  8b 0c b8                 MOV ECX,dword ptr [EAX + EDI*0x4]
00451f77  8b 11                    MOV EDX,dword ptr [ECX]
00451f79  53                       PUSH EBX
00451f7a  ff 52 04                 CALL dword ptr [EDX + 0x4]
00451f7d  8b 06                    MOV EAX,dword ptr [ESI]
00451f7f  8b 8b bc 03 00 00        MOV ECX,dword ptr [EBX + 0x3bc]
00451f85  8b 54 88 fc              MOV EDX,dword ptr [EAX + ECX*0x4 + -0x4]
00451f89  89 14 b8                 MOV dword ptr [EAX + EDI*0x4],EDX
00451f8c  ff 4e 04                 DEC dword ptr [ESI + 0x4]
00451f8f  5f                       POP EDI
00451f90  5e                       POP ESI
00451f91  5b                       POP EBX
00451f92  c2 04 00                 RET 0x4
