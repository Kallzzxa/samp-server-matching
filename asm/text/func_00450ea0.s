; FUN_00450ea0 @ 0x00450ea0, 101 bytes
00450ea0  56                       PUSH ESI
00450ea1  8b f1                    MOV ESI,ECX
00450ea3  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450ea6  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00450ea9  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00450eac  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00450eaf  3b c1                    CMP EAX,ECX
00450eb1  ba 01 00 00 00           MOV EDX,0x1
00450eb6  74 2f                    JZ 0x00450ee7
00450eb8  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00450ebb  42                       INC EDX
00450ebc  3b c1                    CMP EAX,ECX
00450ebe  75 f8                    JNZ 0x00450eb8
00450ec0  83 fa 08                 CMP EDX,0x8
00450ec3  7e 22                    JLE 0x00450ee7
00450ec5  53                       PUSH EBX
00450ec6  57                       PUSH EDI
00450ec7  8d 5a f8                 LEA EBX,[EDX + -0x8]
00450eca  8d 9b 00 00 00 00        LEA EBX,[EBX]
00450ed0  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00450ed3  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
00450ed6  50                       PUSH EAX
00450ed7  e8 8c 04 05 00           CALL 0x004a1368
00450edc  83 c4 04                 ADD ESP,0x4
00450edf  4b                       DEC EBX
00450ee0  89 7e 0c                 MOV dword ptr [ESI + 0xc],EDI
00450ee3  75 eb                    JNZ 0x00450ed0
00450ee5  5f                       POP EDI
00450ee6  5b                       POP EBX
00450ee7  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00450eea  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450eed  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
00450ef0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00450ef3  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00450ef6  89 06                    MOV dword ptr [ESI],EAX
00450ef8  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00450efb  33 c0                    XOR EAX,EAX
00450efd  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00450f00  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00450f03  5e                       POP ESI
00450f04  c3                       RET
