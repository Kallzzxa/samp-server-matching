; FUN_00454160 @ 0x00454160, 219 bytes
00454160  83 ec 60                 SUB ESP,0x60
00454163  33 c0                    XOR EAX,EAX
00454165  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00454169  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0045416d  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00454171  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00454175  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00454179  53                       PUSH EBX
0045417a  8b 5c 24 6c              MOV EBX,dword ptr [ESP + 0x6c]
0045417e  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00454182  55                       PUSH EBP
00454183  8b 6c 24 6c              MOV EBP,dword ptr [ESP + 0x6c]
00454187  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0045418b  56                       PUSH ESI
0045418c  33 c9                    XOR ECX,ECX
0045418e  c7 03 ff ff 00 00        MOV dword ptr [EBX],0xffff
00454194  33 d2                    XOR EDX,EDX
00454196  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0045419a  8d 73 04                 LEA ESI,[EBX + 0x4]
0045419d  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004541a1  8b c6                    MOV EAX,ESI
004541a3  89 10                    MOV dword ptr [EAX],EDX
004541a5  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004541a8  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004541ab  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
004541af  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
004541b2  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
004541b6  57                       PUSH EDI
004541b7  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
004541ba  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
004541be  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
004541c2  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
004541c5  55                       PUSH EBP
004541c6  53                       PUSH EBX
004541c7  c7 44 24 38 01 00 00 00  MOV dword ptr [ESP + 0x38],0x1
004541cf  c7 44 24 18 02 00 00 00  MOV dword ptr [ESP + 0x18],0x2
004541d7  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
004541db  89 50 18                 MOV dword ptr [EAX + 0x18],EDX
004541de  e8 dd d0 ff ff           CALL 0x004512c0
004541e3  83 c4 08                 ADD ESP,0x8
004541e6  84 c0                    TEST AL,AL
004541e8  74 1c                    JZ 0x00454206
004541ea  c7 03 03 00 00 00        MOV dword ptr [EBX],0x3
004541f0  33 c9                    XOR ECX,ECX
004541f2  89 0e                    MOV dword ptr [ESI],ECX
004541f4  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
004541f7  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
004541fa  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
004541fd  89 4e 10                 MOV dword ptr [ESI + 0x10],ECX
00454200  89 4e 14                 MOV dword ptr [ESI + 0x14],ECX
00454203  89 4e 18                 MOV dword ptr [ESI + 0x18],ECX
00454206  8d 54 24 10              LEA EDX,[ESP + 0x10]
0045420a  52                       PUSH EDX
0045420b  53                       PUSH EBX
0045420c  e8 6f cf ff ff           CALL 0x00451180
00454211  8d 44 24 58              LEA EAX,[ESP + 0x58]
00454215  50                       PUSH EAX
00454216  53                       PUSH EBX
00454217  55                       PUSH EBP
00454218  e8 c3 e9 ff ff           CALL 0x00452be0
0045421d  83 c4 14                 ADD ESP,0x14
00454220  b9 08 00 00 00           MOV ECX,0x8
00454225  8d 7c 24 30              LEA EDI,[ESP + 0x30]
00454229  8d 74 24 50              LEA ESI,[ESP + 0x50]
0045422d  33 d2                    XOR EDX,EDX
0045422f  f3 a7                    CMPSD.REPE ES:EDI,ESI
00454231  75 d3                    JNZ 0x00454206
00454233  5f                       POP EDI
00454234  5e                       POP ESI
00454235  5d                       POP EBP
00454236  5b                       POP EBX
00454237  83 c4 60                 ADD ESP,0x60
0045423a  c3                       RET
