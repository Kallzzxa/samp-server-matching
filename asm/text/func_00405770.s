; FUN_00405770 @ 0x00405770, 185 bytes
00405770  55                       PUSH EBP
00405771  8b ec                    MOV EBP,ESP
00405773  51                       PUSH ECX
00405774  53                       PUSH EBX
00405775  56                       PUSH ESI
00405776  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00405779  8b 5e 0c                 MOV EBX,dword ptr [ESI + 0xc]
0040577c  85 db                    TEST EBX,EBX
0040577e  57                       PUSH EDI
0040577f  0f 8e 98 00 00 00        JLE 0x0040581d
00405785  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00405788  85 c0                    TEST EAX,EAX
0040578a  74 03                    JZ 0x0040578f
0040578c  c1 e3 02                 SHL EBX,0x2
0040578f  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00405792  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00405795  8d 45 0c                 LEA EAX,[EBP + 0xc]
00405798  50                       PUSH EAX
00405799  51                       PUSH ECX
0040579a  52                       PUSH EDX
0040579b  e8 60 d9 ff ff           CALL 0x00403100
004057a0  8b c3                    MOV EAX,EBX
004057a2  83 c0 03                 ADD EAX,0x3
004057a5  83 c4 0c                 ADD ESP,0xc
004057a8  83 e0 fc                 AND EAX,0xfffffffc
004057ab  e8 c0 9d 09 00           CALL 0x0049f570
004057b0  8b fc                    MOV EDI,ESP
004057b2  85 ff                    TEST EDI,EDI
004057b4  74 59                    JZ 0x0040580f
004057b6  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004057b9  85 c0                    TEST EAX,EAX
004057bb  74 52                    JZ 0x0040580f
004057bd  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004057c0  85 c9                    TEST ECX,ECX
004057c2  74 30                    JZ 0x004057f4
004057c4  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004057c7  57                       PUSH EDI
004057c8  50                       PUSH EAX
004057c9  8b c3                    MOV EAX,EBX
004057cb  e8 70 fb ff ff           CALL 0x00405340
004057d0  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004057d3  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004057d6  53                       PUSH EBX
004057d7  6a 00                    PUSH 0x0
004057d9  51                       PUSH ECX
004057da  57                       PUSH EDI
004057db  52                       PUSH EDX
004057dc  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004057df  e8 6c da ff ff           CALL 0x00403250
004057e4  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004057e7  83 c4 1c                 ADD ESP,0x1c
004057ea  8d 65 f0                 LEA ESP,[EBP + -0x10]
004057ed  5f                       POP EDI
004057ee  5e                       POP ESI
004057ef  5b                       POP EBX
004057f0  8b e5                    MOV ESP,EBP
004057f2  5d                       POP EBP
004057f3  c3                       RET
004057f4  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004057f7  6a 01                    PUSH 0x1
004057f9  53                       PUSH EBX
004057fa  51                       PUSH ECX
004057fb  8b f8                    MOV EDI,EAX
004057fd  e8 ee f6 ff ff           CALL 0x00404ef0
00405802  83 c4 0c                 ADD ESP,0xc
00405805  8d 65 f0                 LEA ESP,[EBP + -0x10]
00405808  5f                       POP EDI
00405809  5e                       POP ESI
0040580a  5b                       POP EBX
0040580b  8b e5                    MOV ESP,EBP
0040580d  5d                       POP EBP
0040580e  c3                       RET
0040580f  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00405812  6a 0a                    PUSH 0xa
00405814  52                       PUSH EDX
00405815  e8 d6 d8 ff ff           CALL 0x004030f0
0040581a  83 c4 08                 ADD ESP,0x8
0040581d  33 c0                    XOR EAX,EAX
0040581f  8d 65 f0                 LEA ESP,[EBP + -0x10]
00405822  5f                       POP EDI
00405823  5e                       POP ESI
00405824  5b                       POP EBX
00405825  8b e5                    MOV ESP,EBP
00405827  5d                       POP EBP
00405828  c3                       RET
