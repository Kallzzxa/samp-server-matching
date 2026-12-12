; FUN_00419f00 @ 0x00419f00, 241 bytes
00419f00  83 ec 08                 SUB ESP,0x8
00419f03  55                       PUSH EBP
00419f04  56                       PUSH ESI
00419f05  33 f6                    XOR ESI,ESI
00419f07  85 db                    TEST EBX,EBX
00419f09  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
00419f0d  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
00419f11  74 2c                    JZ 0x00419f3f
00419f13  81 7c 24 18 81 00 00 00  CMP dword ptr [ESP + 0x18],0x81
00419f1b  75 18                    JNZ 0x00419f35
00419f1d  8b 03                    MOV EAX,dword ptr [EBX]
00419f1f  85 c0                    TEST EAX,EAX
00419f21  74 12                    JZ 0x00419f35
00419f23  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00419f27  51                       PUSH ECX
00419f28  50                       PUSH EAX
00419f29  e8 32 ec fe ff           CALL 0x00408b60
00419f2e  83 c4 08                 ADD ESP,0x8
00419f31  85 c0                    TEST EAX,EAX
00419f33  75 0a                    JNZ 0x00419f3f
00419f35  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00419f38  40                       INC EAX
00419f39  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00419f3d  8b f0                    MOV ESI,EAX
00419f3f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00419f43  8d 46 30                 LEA EAX,[ESI + 0x30]
00419f46  e8 25 dc ff ff           CALL 0x00417b70
00419f4b  8b e8                    MOV EBP,EAX
00419f4d  85 ed                    TEST EBP,EBP
00419f4f  0f 84 94 00 00 00        JZ 0x00419fe9
00419f55  85 db                    TEST EBX,EBX
00419f57  8a 54 24 18              MOV DL,byte ptr [ESP + 0x18]
00419f5b  88 55 00                 MOV byte ptr [EBP],DL
00419f5e  66 c7 45 1e ff ff        MOV word ptr [EBP + 0x1e],0xffff
00419f64  74 7c                    JZ 0x00419fe2
00419f66  85 f6                    TEST ESI,ESI
00419f68  75 1a                    JNZ 0x00419f84
00419f6a  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00419f6e  80 4d 03 04              OR byte ptr [EBP + 0x3],0x4
00419f72  89 45 04                 MOV dword ptr [EBP + 0x4],EAX
00419f75  5e                       POP ESI
00419f76  c7 45 2c 01 00 00 00     MOV dword ptr [EBP + 0x2c],0x1
00419f7d  8b c5                    MOV EAX,EBP
00419f7f  5d                       POP EBP
00419f80  83 c4 08                 ADD ESP,0x8
00419f83  c3                       RET
00419f84  57                       PUSH EDI
00419f85  8d 7d 30                 LEA EDI,[EBP + 0x30]
00419f88  89 7d 04                 MOV dword ptr [EBP + 0x4],EDI
00419f8b  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00419f8e  8b 33                    MOV ESI,dword ptr [EBX]
00419f90  8b d1                    MOV EDX,ECX
00419f92  c1 e9 02                 SHR ECX,0x2
00419f95  f3 a5                    MOVSD.REP ES:EDI,ESI
00419f97  8b ca                    MOV ECX,EDX
00419f99  83 e1 03                 AND ECX,0x3
00419f9c  f3 a4                    MOVSB.REP ES:EDI,ESI
00419f9e  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00419fa1  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00419fa4  c6 04 08 00              MOV byte ptr [EAX + ECX*0x1],0x0
00419fa8  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00419fac  85 c0                    TEST EAX,EAX
00419fae  74 31                    JZ 0x00419fe1
00419fb0  83 7c 24 0c 03           CMP dword ptr [ESP + 0xc],0x3
00419fb5  7c 2a                    JL 0x00419fe1
00419fb7  8b 13                    MOV EDX,dword ptr [EBX]
00419fb9  0f be 32                 MOVSX ESI,byte ptr [EDX]
00419fbc  83 fe 27                 CMP ESI,0x27
00419fbf  74 0f                    JZ 0x00419fd0
00419fc1  83 fe 22                 CMP ESI,0x22
00419fc4  74 0a                    JZ 0x00419fd0
00419fc6  83 fe 5b                 CMP ESI,0x5b
00419fc9  74 05                    JZ 0x00419fd0
00419fcb  83 fe 60                 CMP ESI,0x60
00419fce  75 11                    JNZ 0x00419fe1
00419fd0  8b 7d 04                 MOV EDI,dword ptr [EBP + 0x4]
00419fd3  e8 c8 e3 fe ff           CALL 0x004083a0
00419fd8  83 fe 22                 CMP ESI,0x22
00419fdb  75 04                    JNZ 0x00419fe1
00419fdd  80 4d 02 40              OR byte ptr [EBP + 0x2],0x40
00419fe1  5f                       POP EDI
00419fe2  c7 45 2c 01 00 00 00     MOV dword ptr [EBP + 0x2c],0x1
00419fe9  5e                       POP ESI
00419fea  8b c5                    MOV EAX,EBP
00419fec  5d                       POP EBP
00419fed  83 c4 08                 ADD ESP,0x8
00419ff0  c3                       RET
