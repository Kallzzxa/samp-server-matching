; FUN_00451050 @ 0x00451050, 79 bytes
00451050  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00451054  33 d2                    XOR EDX,EDX
00451056  83 c0 08                 ADD EAX,0x8
00451059  56                       PUSH ESI
0045105a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00451060  8b 48 f8                 MOV ECX,dword ptr [EAX + -0x8]
00451063  85 c9                    TEST ECX,ECX
00451065  8d 71 ff                 LEA ESI,[ECX + -0x1]
00451068  89 70 f8                 MOV dword ptr [EAX + -0x8],ESI
0045106b  75 30                    JNZ 0x0045109d
0045106d  8b 48 fc                 MOV ECX,dword ptr [EAX + -0x4]
00451070  85 c9                    TEST ECX,ECX
00451072  8d 71 ff                 LEA ESI,[ECX + -0x1]
00451075  89 70 fc                 MOV dword ptr [EAX + -0x4],ESI
00451078  75 23                    JNZ 0x0045109d
0045107a  8b 08                    MOV ECX,dword ptr [EAX]
0045107c  85 c9                    TEST ECX,ECX
0045107e  8d 71 ff                 LEA ESI,[ECX + -0x1]
00451081  89 30                    MOV dword ptr [EAX],ESI
00451083  75 18                    JNZ 0x0045109d
00451085  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00451088  85 c9                    TEST ECX,ECX
0045108a  8d 71 ff                 LEA ESI,[ECX + -0x1]
0045108d  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
00451090  75 0b                    JNZ 0x0045109d
00451092  83 c2 04                 ADD EDX,0x4
00451095  83 c0 10                 ADD EAX,0x10
00451098  83 fa 10                 CMP EDX,0x10
0045109b  72 c3                    JC 0x00451060
0045109d  5e                       POP ESI
0045109e  c3                       RET
