; FUN_00430960 @ 0x00430960, 161 bytes
00430960  51                       PUSH ECX
00430961  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00430965  53                       PUSH EBX
00430966  55                       PUSH EBP
00430967  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0043096b  8b 5d 04                 MOV EBX,dword ptr [EBP + 0x4]
0043096e  56                       PUSH ESI
0043096f  8b 30                    MOV ESI,dword ptr [EAX]
00430971  57                       PUSH EDI
00430972  8d 44 9b 0c              LEA EAX,[EBX + EBX*0x4 + 0xc]
00430976  8b d6                    MOV EDX,ESI
00430978  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0043097c  e8 ef 71 fe ff           CALL 0x00417b70
00430981  8b f8                    MOV EDI,EAX
00430983  85 ff                    TEST EDI,EDI
00430985  74 55                    JZ 0x004309dc
00430987  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043098b  8b 11                    MOV EDX,dword ptr [ECX]
0043098d  8d 44 9f 0c              LEA EAX,[EDI + EBX*0x4 + 0xc]
00430991  33 f6                    XOR ESI,ESI
00430993  85 db                    TEST EBX,EBX
00430995  89 17                    MOV dword ptr [EDI],EDX
00430997  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
0043099a  7e 38                    JLE 0x004309d4
0043099c  8d 4f 0c                 LEA ECX,[EDI + 0xc]
0043099f  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
004309a3  8b 55 2c                 MOV EDX,dword ptr [EBP + 0x2c]
004309a6  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004309aa  8b 04 b2                 MOV EAX,dword ptr [EDX + ESI*0x4]
004309ad  51                       PUSH ECX
004309ae  e8 3d ff ff ff           CALL 0x004308f0
004309b3  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004309b7  89 01                    MOV dword ptr [ECX],EAX
004309b9  8b 55 28                 MOV EDX,dword ptr [EBP + 0x28]
004309bc  8a 14 16                 MOV DL,byte ptr [ESI + EDX*0x1]
004309bf  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004309c2  83 c4 04                 ADD ESP,0x4
004309c5  88 14 06                 MOV byte ptr [ESI + EAX*0x1],DL
004309c8  46                       INC ESI
004309c9  83 c1 04                 ADD ECX,0x4
004309cc  3b f3                    CMP ESI,EBX
004309ce  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
004309d2  7c cf                    JL 0x004309a3
004309d4  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004309d8  66 89 5f 06              MOV word ptr [EDI + 0x6],BX
004309dc  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004309e0  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
004309e3  85 c9                    TEST ECX,ECX
004309e5  74 12                    JZ 0x004309f9
004309e7  57                       PUSH EDI
004309e8  56                       PUSH ESI
004309e9  e8 42 77 fd ff           CALL 0x00408130
004309ee  83 c4 08                 ADD ESP,0x8
004309f1  5f                       POP EDI
004309f2  5e                       POP ESI
004309f3  5d                       POP EBP
004309f4  33 c0                    XOR EAX,EAX
004309f6  5b                       POP EBX
004309f7  59                       POP ECX
004309f8  c3                       RET
004309f9  8b c7                    MOV EAX,EDI
004309fb  5f                       POP EDI
004309fc  5e                       POP ESI
004309fd  5d                       POP EBP
004309fe  5b                       POP EBX
004309ff  59                       POP ECX
00430a00  c3                       RET
