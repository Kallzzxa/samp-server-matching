; FUN_00431c70 @ 0x00431c70, 209 bytes
00431c70  83 ec 2c                 SUB ESP,0x2c
00431c73  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00431c77  53                       PUSH EBX
00431c78  8b 1a                    MOV EBX,dword ptr [EDX]
00431c7a  8a 53 1e                 MOV DL,byte ptr [EBX + 0x1e]
00431c7d  84 d2                    TEST DL,DL
00431c7f  89 5c 24 04              MOV dword ptr [ESP + 0x4],EBX
00431c83  0f 85 b3 00 00 00        JNZ 0x00431d3c
00431c89  33 d2                    XOR EDX,EDX
00431c8b  85 c0                    TEST EAX,EAX
00431c8d  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
00431c91  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00431c95  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00431c99  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00431c9d  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00431ca1  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00431ca5  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00431ca9  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00431cad  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00431cb1  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00431cb4  8b 09                    MOV ECX,dword ptr [ECX]
00431cb6  55                       PUSH EBP
00431cb7  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00431cbb  8b 69 0c                 MOV EBP,dword ptr [ECX + 0xc]
00431cbe  7e 7b                    JLE 0x00431d3b
00431cc0  56                       PUSH ESI
00431cc1  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
00431cc5  57                       PUSH EDI
00431cc6  83 c6 16                 ADD ESI,0x16
00431cc9  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00431ccd  eb 04                    JMP 0x00431cd3
00431ccf  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00431cd3  8b 7d 00                 MOV EDI,dword ptr [EBP]
00431cd6  6a 00                    PUSH 0x0
00431cd8  6a 00                    PUSH 0x0
00431cda  6a 00                    PUSH 0x0
00431cdc  8d 54 24 24              LEA EDX,[ESP + 0x24]
00431ce0  57                       PUSH EDI
00431ce1  52                       PUSH EDX
00431ce2  e8 e9 e0 fd ff           CALL 0x0040fdd0
00431ce7  53                       PUSH EBX
00431ce8  8b d8                    MOV EBX,EAX
00431cea  e8 81 0d fe ff           CALL 0x00412a70
00431cef  89 46 f6                 MOV dword ptr [ESI + -0xa],EAX
00431cf2  83 c4 18                 ADD ESP,0x18
00431cf5  8b c7                    MOV EAX,EDI
00431cf7  e8 b4 3a fe ff           CALL 0x004157b0
00431cfc  84 c0                    TEST AL,AL
00431cfe  88 06                    MOV byte ptr [ESI],AL
00431d00  75 03                    JNZ 0x00431d05
00431d02  c6 06 62                 MOV byte ptr [ESI],0x62
00431d05  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00431d09  57                       PUSH EDI
00431d0a  e8 e1 e3 ff ff           CALL 0x004300f0
00431d0f  83 c4 04                 ADD ESP,0x4
00431d12  85 c0                    TEST EAX,EAX
00431d14  74 12                    JZ 0x00431d28
00431d16  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00431d1a  8b 18                    MOV EBX,dword ptr [EAX]
00431d1c  51                       PUSH ECX
00431d1d  e8 4e 0d fe ff           CALL 0x00412a70
00431d22  83 c4 04                 ADD ESP,0x4
00431d25  89 46 fa                 MOV dword ptr [ESI + -0x6],EAX
00431d28  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00431d2c  83 c5 14                 ADD EBP,0x14
00431d2f  83 c6 18                 ADD ESI,0x18
00431d32  48                       DEC EAX
00431d33  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00431d37  75 96                    JNZ 0x00431ccf
00431d39  5f                       POP EDI
00431d3a  5e                       POP ESI
00431d3b  5d                       POP EBP
00431d3c  5b                       POP EBX
00431d3d  83 c4 2c                 ADD ESP,0x2c
00431d40  c3                       RET
