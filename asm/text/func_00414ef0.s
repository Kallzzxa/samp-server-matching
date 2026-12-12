; FUN_00414ef0 @ 0x00414ef0, 180 bytes
00414ef0  83 ec 08                 SUB ESP,0x8
00414ef3  53                       PUSH EBX
00414ef4  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00414ef8  56                       PUSH ESI
00414ef9  8b f0                    MOV ESI,EAX
00414efb  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00414efe  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00414f01  03 c3                    ADD EAX,EBX
00414f03  3b c1                    CMP EAX,ECX
00414f05  7e 11                    JLE 0x00414f18
00414f07  e8 64 fe ff ff           CALL 0x00414d70
00414f0c  85 c0                    TEST EAX,EAX
00414f0e  74 08                    JZ 0x00414f18
00414f10  5e                       POP ESI
00414f11  33 c0                    XOR EAX,EAX
00414f13  5b                       POP EBX
00414f14  83 c4 08                 ADD ESP,0x8
00414f17  c3                       RET
00414f18  57                       PUSH EDI
00414f19  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
00414f1c  33 c0                    XOR EAX,EAX
00414f1e  3b d8                    CMP EBX,EAX
00414f20  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00414f24  7e 75                    JLE 0x00414f9b
00414f26  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00414f2a  8d 3c bf                 LEA EDI,[EDI + EDI*0x4]
00414f2d  42                       INC EDX
00414f2e  c1 e7 02                 SHL EDI,0x2
00414f31  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
00414f35  55                       PUSH EBP
00414f36  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00414f39  8a 5a ff                 MOV BL,byte ptr [EDX + -0x1]
00414f3c  0f be 6a 01              MOVSX EBP,byte ptr [EDX + 0x1]
00414f40  03 cf                    ADD ECX,EDI
00414f42  3b e8                    CMP EBP,EAX
00414f44  88 19                    MOV byte ptr [ECX],BL
00414f46  0f be 1a                 MOVSX EBX,byte ptr [EDX]
00414f49  89 59 04                 MOV dword ptr [ECX + 0x4],EBX
00414f4c  7d 18                    JGE 0x00414f66
00414f4e  0f b6 19                 MOVZX EBX,byte ptr [ECX]
00414f51  f6 83 d8 2a 4b 00 01     TEST byte ptr [EBX + 0x4b2ad8],0x1
00414f58  74 0c                    JZ 0x00414f66
00414f5a  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00414f5e  2b dd                    SUB EBX,EBP
00414f60  4b                       DEC EBX
00414f61  89 59 08                 MOV dword ptr [ECX + 0x8],EBX
00414f64  eb 03                    JMP 0x00414f69
00414f66  89 69 08                 MOV dword ptr [ECX + 0x8],EBP
00414f69  0f be 5a 02              MOVSX EBX,byte ptr [EDX + 0x2]
00414f6d  89 59 0c                 MOV dword ptr [ECX + 0xc],EBX
00414f70  88 41 01                 MOV byte ptr [ECX + 0x1],AL
00414f73  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
00414f76  88 41 03                 MOV byte ptr [ECX + 0x3],AL
00414f79  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00414f7d  83 c7 14                 ADD EDI,0x14
00414f80  83 c2 04                 ADD EDX,0x4
00414f83  49                       DEC ECX
00414f84  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00414f88  75 ac                    JNZ 0x00414f36
00414f8a  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00414f8d  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00414f91  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00414f95  03 c3                    ADD EAX,EBX
00414f97  5d                       POP EBP
00414f98  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00414f9b  8b c7                    MOV EAX,EDI
00414f9d  5f                       POP EDI
00414f9e  5e                       POP ESI
00414f9f  5b                       POP EBX
00414fa0  83 c4 08                 ADD ESP,0x8
00414fa3  c3                       RET
