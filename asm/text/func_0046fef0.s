; FUN_0046fef0 @ 0x0046fef0, 119 bytes
0046fef0  55                       PUSH EBP
0046fef1  8b ec                    MOV EBP,ESP
0046fef3  51                       PUSH ECX
0046fef4  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0046fef7  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0046fefa  56                       PUSH ESI
0046fefb  57                       PUSH EDI
0046fefc  8d 45 0c                 LEA EAX,[EBP + 0xc]
0046feff  50                       PUSH EAX
0046ff00  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0046ff03  52                       PUSH EDX
0046ff04  50                       PUSH EAX
0046ff05  e8 f6 31 f9 ff           CALL 0x00403100
0046ff0a  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0046ff0d  8d 4d fc                 LEA ECX,[EBP + -0x4]
0046ff10  51                       PUSH ECX
0046ff11  52                       PUSH EDX
0046ff12  e8 b9 32 f9 ff           CALL 0x004031d0
0046ff17  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0046ff1a  83 c4 14                 ADD ESP,0x14
0046ff1d  85 c0                    TEST EAX,EAX
0046ff1f  7e 28                    JLE 0x0046ff49
0046ff21  8d 78 01                 LEA EDI,[EAX + 0x1]
0046ff24  8b c7                    MOV EAX,EDI
0046ff26  83 c0 03                 ADD EAX,0x3
0046ff29  83 e0 fc                 AND EAX,0xfffffffc
0046ff2c  e8 3f f6 02 00           CALL 0x0049f570
0046ff31  8b f4                    MOV ESI,ESP
0046ff33  85 f6                    TEST ESI,ESI
0046ff35  74 12                    JZ 0x0046ff49
0046ff37  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0046ff3a  57                       PUSH EDI
0046ff3b  6a 00                    PUSH 0x0
0046ff3d  50                       PUSH EAX
0046ff3e  56                       PUSH ESI
0046ff3f  e8 0c 34 f9 ff           CALL 0x00403350
0046ff44  83 c4 10                 ADD ESP,0x10
0046ff47  eb 02                    JMP 0x0046ff4b
0046ff49  33 f6                    XOR ESI,ESI
0046ff4b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0046ff51  56                       PUSH ESI
0046ff52  68 d0 e4 4b 00           PUSH 0x4be4d0
0046ff57  e8 64 0c 02 00           CALL 0x00490bc0
0046ff5c  33 c0                    XOR EAX,EAX
0046ff5e  8d 65 f4                 LEA ESP,[EBP + -0xc]
0046ff61  5f                       POP EDI
0046ff62  5e                       POP ESI
0046ff63  8b e5                    MOV ESP,EBP
0046ff65  5d                       POP EBP
0046ff66  c3                       RET
