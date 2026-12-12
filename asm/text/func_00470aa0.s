; FUN_00470aa0 @ 0x00470aa0, 142 bytes
00470aa0  55                       PUSH EBP
00470aa1  8b ec                    MOV EBP,ESP
00470aa3  83 ec 08                 SUB ESP,0x8
00470aa6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00470aab  85 c0                    TEST EAX,EAX
00470aad  53                       PUSH EBX
00470aae  56                       PUSH ESI
00470aaf  57                       PUSH EDI
00470ab0  74 70                    JZ 0x00470b22
00470ab2  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00470ab5  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00470ab8  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00470abb  8d 45 fc                 LEA EAX,[EBP + -0x4]
00470abe  50                       PUSH EAX
00470abf  51                       PUSH ECX
00470ac0  52                       PUSH EDX
00470ac1  e8 3a 26 f9 ff           CALL 0x00403100
00470ac6  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00470ac9  8d 45 f8                 LEA EAX,[EBP + -0x8]
00470acc  50                       PUSH EAX
00470acd  51                       PUSH ECX
00470ace  e8 fd 26 f9 ff           CALL 0x004031d0
00470ad3  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00470ad6  83 c4 14                 ADD ESP,0x14
00470ad9  85 c0                    TEST EAX,EAX
00470adb  7e 45                    JLE 0x00470b22
00470add  8d 78 01                 LEA EDI,[EAX + 0x1]
00470ae0  8b c7                    MOV EAX,EDI
00470ae2  83 c0 03                 ADD EAX,0x3
00470ae5  83 e0 fc                 AND EAX,0xfffffffc
00470ae8  e8 83 ea 02 00           CALL 0x0049f570
00470aed  8b f4                    MOV ESI,ESP
00470aef  85 f6                    TEST ESI,ESI
00470af1  74 2f                    JZ 0x00470b22
00470af3  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00470af6  57                       PUSH EDI
00470af7  6a 00                    PUSH 0x0
00470af9  52                       PUSH EDX
00470afa  56                       PUSH ESI
00470afb  e8 50 28 f9 ff           CALL 0x00403350
00470b00  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00470b03  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00470b09  83 c4 10                 ADD ESP,0x10
00470b0c  50                       PUSH EAX
00470b0d  56                       PUSH ESI
00470b0e  e8 ad 35 02 00           CALL 0x004940c0
00470b13  b8 01 00 00 00           MOV EAX,0x1
00470b18  8d 65 ec                 LEA ESP,[EBP + -0x14]
00470b1b  5f                       POP EDI
00470b1c  5e                       POP ESI
00470b1d  5b                       POP EBX
00470b1e  8b e5                    MOV ESP,EBP
00470b20  5d                       POP EBP
00470b21  c3                       RET
00470b22  33 c0                    XOR EAX,EAX
00470b24  8d 65 ec                 LEA ESP,[EBP + -0x14]
00470b27  5f                       POP EDI
00470b28  5e                       POP ESI
00470b29  5b                       POP EBX
00470b2a  8b e5                    MOV ESP,EBP
00470b2c  5d                       POP EBP
00470b2d  c3                       RET
