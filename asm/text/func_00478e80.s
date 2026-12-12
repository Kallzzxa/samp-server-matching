; FUN_00478e80 @ 0x00478e80, 146 bytes
00478e80  55                       PUSH EBP
00478e81  8b ec                    MOV EBP,ESP
00478e83  51                       PUSH ECX
00478e84  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00478e87  53                       PUSH EBX
00478e88  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00478e8b  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00478e8e  56                       PUSH ESI
00478e8f  57                       PUSH EDI
00478e90  8d 45 0c                 LEA EAX,[EBP + 0xc]
00478e93  50                       PUSH EAX
00478e94  51                       PUSH ECX
00478e95  52                       PUSH EDX
00478e96  e8 65 a2 f8 ff           CALL 0x00403100
00478e9b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00478e9e  8d 45 fc                 LEA EAX,[EBP + -0x4]
00478ea1  50                       PUSH EAX
00478ea2  51                       PUSH ECX
00478ea3  e8 28 a3 f8 ff           CALL 0x004031d0
00478ea8  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478eab  83 c4 14                 ADD ESP,0x14
00478eae  85 c0                    TEST EAX,EAX
00478eb0  7e 35                    JLE 0x00478ee7
00478eb2  8d 78 01                 LEA EDI,[EAX + 0x1]
00478eb5  8b c7                    MOV EAX,EDI
00478eb7  83 c0 03                 ADD EAX,0x3
00478eba  83 e0 fc                 AND EAX,0xfffffffc
00478ebd  e8 ae 66 02 00           CALL 0x0049f570
00478ec2  8b f4                    MOV ESI,ESP
00478ec4  85 f6                    TEST ESI,ESI
00478ec6  74 1f                    JZ 0x00478ee7
00478ec8  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00478ecb  57                       PUSH EDI
00478ecc  6a 00                    PUSH 0x0
00478ece  52                       PUSH EDX
00478ecf  56                       PUSH ESI
00478ed0  e8 7b a4 f8 ff           CALL 0x00403350
00478ed5  83 c4 10                 ADD ESP,0x10
00478ed8  56                       PUSH ESI
00478ed9  b9 80 c4 4f 00           MOV ECX,0x4fc480
00478ede  e8 5d 61 02 00           CALL 0x0049f040
00478ee3  85 c0                    TEST EAX,EAX
00478ee5  75 0c                    JNZ 0x00478ef3
00478ee7  33 c0                    XOR EAX,EAX
00478ee9  8d 65 f0                 LEA ESP,[EBP + -0x10]
00478eec  5f                       POP EDI
00478eed  5e                       POP ESI
00478eee  5b                       POP EBX
00478eef  8b e5                    MOV ESP,EBP
00478ef1  5d                       POP EBP
00478ef2  c3                       RET
00478ef3  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00478ef6  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00478ef9  51                       PUSH ECX
00478efa  50                       PUSH EAX
00478efb  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478efe  52                       PUSH EDX
00478eff  50                       PUSH EAX
00478f00  e8 ab 6d ff ff           CALL 0x0046fcb0
00478f05  83 c4 10                 ADD ESP,0x10
00478f08  8d 65 f0                 LEA ESP,[EBP + -0x10]
00478f0b  5f                       POP EDI
00478f0c  5e                       POP ESI
00478f0d  5b                       POP EBX
00478f0e  8b e5                    MOV ESP,EBP
00478f10  5d                       POP EBP
00478f11  c3                       RET
