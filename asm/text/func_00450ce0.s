; FUN_00450ce0 @ 0x00450ce0, 101 bytes
00450ce0  56                       PUSH ESI
00450ce1  8b f1                    MOV ESI,ECX
00450ce3  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450ce6  8b 41 30                 MOV EAX,dword ptr [ECX + 0x30]
00450ce9  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00450cec  8b 41 30                 MOV EAX,dword ptr [ECX + 0x30]
00450cef  3b c1                    CMP EAX,ECX
00450cf1  ba 01 00 00 00           MOV EDX,0x1
00450cf6  74 2f                    JZ 0x00450d27
00450cf8  8b 40 30                 MOV EAX,dword ptr [EAX + 0x30]
00450cfb  42                       INC EDX
00450cfc  3b c1                    CMP EAX,ECX
00450cfe  75 f8                    JNZ 0x00450cf8
00450d00  83 fa 08                 CMP EDX,0x8
00450d03  7e 22                    JLE 0x00450d27
00450d05  53                       PUSH EBX
00450d06  57                       PUSH EDI
00450d07  8d 5a f8                 LEA EBX,[EDX + -0x8]
00450d0a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00450d10  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00450d13  8b 78 30                 MOV EDI,dword ptr [EAX + 0x30]
00450d16  50                       PUSH EAX
00450d17  e8 4c 06 05 00           CALL 0x004a1368
00450d1c  83 c4 04                 ADD ESP,0x4
00450d1f  4b                       DEC EBX
00450d20  89 7e 0c                 MOV dword ptr [ESI + 0xc],EDI
00450d23  75 eb                    JNZ 0x00450d10
00450d25  5f                       POP EDI
00450d26  5b                       POP EBX
00450d27  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00450d2a  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450d2d  89 51 30                 MOV dword ptr [ECX + 0x30],EDX
00450d30  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00450d33  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00450d36  89 06                    MOV dword ptr [ESI],EAX
00450d38  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00450d3b  33 c0                    XOR EAX,EAX
00450d3d  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00450d40  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00450d43  5e                       POP ESI
00450d44  c3                       RET
