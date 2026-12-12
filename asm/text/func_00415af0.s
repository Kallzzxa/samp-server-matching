; FUN_00415af0 @ 0x00415af0, 61 bytes
00415af0  85 c9                    TEST ECX,ECX
00415af2  74 38                    JZ 0x00415b2c
00415af4  8b 01                    MOV EAX,dword ptr [ECX]
00415af6  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00415af9  53                       PUSH EBX
00415afa  8b 5a 04                 MOV EBX,dword ptr [EDX + 0x4]
00415afd  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00415b00  56                       PUSH ESI
00415b01  8d 74 81 ec              LEA ESI,[ECX + EAX*0x4 + -0x14]
00415b05  8b 02                    MOV EAX,dword ptr [EDX]
00415b07  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00415b0b  8b 12                    MOV EDX,dword ptr [EDX]
00415b0d  e8 9e cf ff ff           CALL 0x00412ab0
00415b12  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00415b16  85 c9                    TEST ECX,ECX
00415b18  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00415b1b  5e                       POP ESI
00415b1c  5b                       POP EBX
00415b1d  74 0d                    JZ 0x00415b2c
00415b1f  85 c0                    TEST EAX,EAX
00415b21  74 09                    JZ 0x00415b2c
00415b23  57                       PUSH EDI
00415b24  8b f8                    MOV EDI,EAX
00415b26  e8 75 28 ff ff           CALL 0x004083a0
00415b2b  5f                       POP EDI
00415b2c  c3                       RET
