; FUN_00405a40 @ 0x00405a40, 160 bytes
00405a40  55                       PUSH EBP
00405a41  8b ec                    MOV EBP,ESP
00405a43  81 ec 08 01 00 00        SUB ESP,0x108
00405a49  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00405a4c  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00405a4f  53                       PUSH EBX
00405a50  56                       PUSH ESI
00405a51  57                       PUSH EDI
00405a52  8d 45 0c                 LEA EAX,[EBP + 0xc]
00405a55  50                       PUSH EAX
00405a56  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00405a59  52                       PUSH EDX
00405a5a  50                       PUSH EAX
00405a5b  bb 01 00 00 00           MOV EBX,0x1
00405a60  e8 9b d6 ff ff           CALL 0x00403100
00405a65  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00405a68  8d 4d fc                 LEA ECX,[EBP + -0x4]
00405a6b  51                       PUSH ECX
00405a6c  52                       PUSH EDX
00405a6d  e8 5e d7 ff ff           CALL 0x004031d0
00405a72  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00405a75  83 c4 14                 ADD ESP,0x14
00405a78  85 c0                    TEST EAX,EAX
00405a7a  7e 50                    JLE 0x00405acc
00405a7c  8d 78 01                 LEA EDI,[EAX + 0x1]
00405a7f  8b c7                    MOV EAX,EDI
00405a81  83 c0 03                 ADD EAX,0x3
00405a84  83 e0 fc                 AND EAX,0xfffffffc
00405a87  e8 e4 9a 09 00           CALL 0x0049f570
00405a8c  8b f4                    MOV ESI,ESP
00405a8e  85 f6                    TEST ESI,ESI
00405a90  74 3a                    JZ 0x00405acc
00405a92  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00405a95  57                       PUSH EDI
00405a96  6a 00                    PUSH 0x0
00405a98  50                       PUSH EAX
00405a99  56                       PUSH ESI
00405a9a  e8 b1 d8 ff ff           CALL 0x00403350
00405a9f  8d 8d f8 fe ff ff        LEA ECX,[EBP + 0xfffffef8]
00405aa5  68 04 01 00 00           PUSH 0x104
00405aaa  51                       PUSH ECX
00405aab  8b c6                    MOV EAX,ESI
00405aad  e8 1e f9 ff ff           CALL 0x004053d0
00405ab2  83 c4 18                 ADD ESP,0x18
00405ab5  85 c0                    TEST EAX,EAX
00405ab7  74 13                    JZ 0x00405acc
00405ab9  8d 95 f8 fe ff ff        LEA EDX,[EBP + 0xfffffef8]
00405abf  6a 00                    PUSH 0x0
00405ac1  52                       PUSH EDX
00405ac2  e8 34 10 0a 00           CALL 0x004a6afb
00405ac7  83 c4 08                 ADD ESP,0x8
00405aca  8b d8                    MOV EBX,EAX
00405acc  33 c0                    XOR EAX,EAX
00405ace  85 db                    TEST EBX,EBX
00405ad0  0f 94 c0                 SETZ AL
00405ad3  8d a5 ec fe ff ff        LEA ESP,[EBP + 0xfffffeec]
00405ad9  5f                       POP EDI
00405ada  5e                       POP ESI
00405adb  5b                       POP EBX
00405adc  8b e5                    MOV ESP,EBP
00405ade  5d                       POP EBP
00405adf  c3                       RET
