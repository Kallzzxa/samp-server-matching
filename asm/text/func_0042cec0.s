; FUN_0042cec0 @ 0x0042cec0, 509 bytes
0042cec0  83 ec 2c                 SUB ESP,0x2c
0042cec3  55                       PUSH EBP
0042cec4  56                       PUSH ESI
0042cec5  57                       PUSH EDI
0042cec6  8b f8                    MOV EDI,EAX
0042cec8  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0042cecb  85 c0                    TEST EAX,EAX
0042cecd  8b 0f                    MOV ECX,dword ptr [EDI]
0042cecf  8b af 04 02 00 00        MOV EBP,dword ptr [EDI + 0x204]
0042ced5  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0042ced9  c7 87 04 02 00 00 00 00 00 00 MOV dword ptr [EDI + 0x204],0x0
0042cee3  0f 85 b1 01 00 00        JNZ 0x0042d09a
0042cee9  85 ed                    TEST EBP,EBP
0042ceeb  0f 84 a9 01 00 00        JZ 0x0042d09a
0042cef1  8b 45 00                 MOV EAX,dword ptr [EBP]
0042cef4  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
0042cef7  53                       PUSH EBX
0042cef8  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042cefc  e8 2f 2d fe ff           CALL 0x0040fc30
0042cf01  8b d8                    MOV EBX,EAX
0042cf03  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0042cf07  85 c0                    TEST EAX,EAX
0042cf09  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0042cf0d  89 45 1c                 MOV dword ptr [EBP + 0x1c],EAX
0042cf10  74 14                    JZ 0x0042cf26
0042cf12  eb 04                    JMP 0x0042cf18
0042cf14  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0042cf18  89 68 04                 MOV dword ptr [EAX + 0x4],EBP
0042cf1b  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
0042cf1e  85 c0                    TEST EAX,EAX
0042cf20  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0042cf24  75 ee                    JNZ 0x0042cf14
0042cf26  8b 4d 00                 MOV ECX,dword ptr [EBP]
0042cf29  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0042cf2d  e8 4e b4 fd ff           CALL 0x00408380
0042cf32  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0042cf36  51                       PUSH ECX
0042cf37  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0042cf3b  68 74 6b 4b 00           PUSH 0x4b6b74
0042cf40  8b c3                    MOV EAX,EBX
0042cf42  8b f7                    MOV ESI,EDI
0042cf44  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0042cf48  e8 63 1d fe ff           CALL 0x0040ecb0
0042cf4d  83 c4 08                 ADD ESP,0x8
0042cf50  85 c0                    TEST EAX,EAX
0042cf52  74 16                    JZ 0x0042cf6a
0042cf54  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
0042cf57  8b d9                    MOV EBX,ECX
0042cf59  e8 22 da fe ff           CALL 0x0041a980
0042cf5e  85 c0                    TEST EAX,EAX
0042cf60  0f 85 33 01 00 00        JNZ 0x0042d099
0042cf66  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0042cf6a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042cf6e  8a 42 7c                 MOV AL,byte ptr [EDX + 0x7c]
0042cf71  84 c0                    TEST AL,AL
0042cf73  0f 85 b4 00 00 00        JNZ 0x0042d02d
0042cf79  e8 a2 f7 fe ff           CALL 0x0041c720
0042cf7e  85 c0                    TEST EAX,EAX
0042cf80  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042cf84  0f 84 0f 01 00 00        JZ 0x0042d099
0042cf8a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042cf8e  6a 00                    PUSH 0x0
0042cf90  8b c7                    MOV EAX,EDI
0042cf92  e8 19 fe ff ff           CALL 0x0042cdb0
0042cf97  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0042cf9b  8b 58 04                 MOV EBX,dword ptr [EAX + 0x4]
0042cf9e  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0042cfa2  8b 00                    MOV EAX,dword ptr [EAX]
0042cfa4  83 c4 04                 ADD ESP,0x4
0042cfa7  8b d6                    MOV EDX,ESI
0042cfa9  e8 02 5b fe ff           CALL 0x00412ab0
0042cfae  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042cfb2  83 f9 01                 CMP ECX,0x1
0042cfb5  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042cfb9  ba 80 73 4b 00           MOV EDX,0x4b7380
0042cfbe  74 05                    JZ 0x0042cfc5
0042cfc0  ba 70 73 4b 00           MOV EDX,0x4b7370
0042cfc5  50                       PUSH EAX
0042cfc6  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0042cfc9  50                       PUSH EAX
0042cfca  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042cfce  50                       PUSH EAX
0042cfcf  52                       PUSH EDX
0042cfd0  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0042cfd3  c1 e1 04                 SHL ECX,0x4
0042cfd6  8b 04 11                 MOV EAX,dword ptr [ECX + EDX*0x1]
0042cfd9  50                       PUSH EAX
0042cfda  68 08 7e 4b 00           PUSH 0x4b7e08
0042cfdf  8b df                    MOV EBX,EDI
0042cfe1  e8 0a dc fe ff           CALL 0x0041abf0
0042cfe6  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0042cfea  51                       PUSH ECX
0042cfeb  56                       PUSH ESI
0042cfec  e8 3f b1 fd ff           CALL 0x00408130
0042cff1  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0042cff5  52                       PUSH EDX
0042cff6  e8 c5 94 fe ff           CALL 0x004164c0
0042cffb  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0042cfff  83 c4 24                 ADD ESP,0x24
0042d002  6a ff                    PUSH -0x1
0042d004  50                       PUSH EAX
0042d005  68 e8 7d 4b 00           PUSH 0x4b7de8
0042d00a  e8 11 b9 fe ff           CALL 0x00418920
0042d00f  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042d013  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0042d017  83 c4 08                 ADD ESP,0x8
0042d01a  50                       PUSH EAX
0042d01b  6a 63                    PUSH 0x63
0042d01d  33 c0                    XOR EAX,EAX
0042d01f  33 c9                    XOR ECX,ECX
0042d021  e8 9a c7 fe ff           CALL 0x004197c0
0042d026  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0042d02a  83 c4 0c                 ADD ESP,0xc
0042d02d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042d031  8a 41 7c                 MOV AL,byte ptr [ECX + 0x7c]
0042d034  84 c0                    TEST AL,AL
0042d036  74 61                    JZ 0x0042d099
0042d038  8b d1                    MOV EDX,ECX
0042d03a  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0042d03d  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042d041  c1 e3 04                 SHL EBX,0x4
0042d044  8b 74 03 0c              MOV ESI,dword ptr [EBX + EAX*0x1 + 0xc]
0042d048  8b fd                    MOV EDI,EBP
0042d04a  55                       PUSH EBP
0042d04b  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0042d04f  83 c6 24                 ADD ESI,0x24
0042d052  e8 29 b3 fd ff           CALL 0x00408380
0042d057  51                       PUSH ECX
0042d058  8b ce                    MOV ECX,ESI
0042d05a  e8 e1 5e fe ff           CALL 0x00412f40
0042d05f  8b e8                    MOV EBP,EAX
0042d061  83 c4 08                 ADD ESP,0x8
0042d064  85 ed                    TEST EBP,EBP
0042d066  74 0a                    JZ 0x0042d072
0042d068  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042d06c  c6 41 1e 01              MOV byte ptr [ECX + 0x1e],0x1
0042d070  eb 27                    JMP 0x0042d099
0042d072  8b 77 18                 MOV ESI,dword ptr [EDI + 0x18]
0042d075  39 77 14                 CMP dword ptr [EDI + 0x14],ESI
0042d078  75 1f                    JNZ 0x0042d099
0042d07a  8b 7f 04                 MOV EDI,dword ptr [EDI + 0x4]
0042d07d  8b cf                    MOV ECX,EDI
0042d07f  e8 fc b2 fd ff           CALL 0x00408380
0042d084  83 c6 04                 ADD ESI,0x4
0042d087  e8 e4 c0 fd ff           CALL 0x00409170
0042d08c  8b 50 40                 MOV EDX,dword ptr [EAX + 0x40]
0042d08f  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042d093  89 51 20                 MOV dword ptr [ECX + 0x20],EDX
0042d096  89 48 40                 MOV dword ptr [EAX + 0x40],ECX
0042d099  5b                       POP EBX
0042d09a  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0042d09e  8b fd                    MOV EDI,EBP
0042d0a0  8b c6                    MOV EAX,ESI
0042d0a2  e8 89 9b fe ff           CALL 0x00416c30
0042d0a7  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0042d0ab  50                       PUSH EAX
0042d0ac  8b c6                    MOV EAX,ESI
0042d0ae  e8 1d 9b fe ff           CALL 0x00416bd0
0042d0b3  83 c4 04                 ADD ESP,0x4
0042d0b6  5f                       POP EDI
0042d0b7  5e                       POP ESI
0042d0b8  5d                       POP EBP
0042d0b9  83 c4 2c                 ADD ESP,0x2c
0042d0bc  c3                       RET
