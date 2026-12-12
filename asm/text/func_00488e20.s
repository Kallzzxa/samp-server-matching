; FUN_00488e20 @ 0x00488e20, 90 bytes
00488e20  56                       PUSH ESI
00488e21  57                       PUSH EDI
00488e22  83 ce ff                 OR ESI,0xffffffff
00488e25  b8 02 00 00 00           MOV EAX,0x2
00488e2a  8d 91 a4 be 00 00        LEA EDX,[ECX + 0xbea4]
00488e30  8b 7a fc                 MOV EDI,dword ptr [EDX + -0x4]
00488e33  85 ff                    TEST EDI,EDI
00488e35  74 03                    JZ 0x00488e3a
00488e37  8d 70 fe                 LEA ESI,[EAX + -0x2]
00488e3a  83 3a 00                 CMP dword ptr [EDX],0x0
00488e3d  74 03                    JZ 0x00488e42
00488e3f  8d 70 ff                 LEA ESI,[EAX + -0x1]
00488e42  8b 7a 04                 MOV EDI,dword ptr [EDX + 0x4]
00488e45  85 ff                    TEST EDI,EDI
00488e47  74 02                    JZ 0x00488e4b
00488e49  8b f0                    MOV ESI,EAX
00488e4b  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
00488e4e  85 ff                    TEST EDI,EDI
00488e50  74 03                    JZ 0x00488e55
00488e52  8d 70 01                 LEA ESI,[EAX + 0x1]
00488e55  8b 7a 0c                 MOV EDI,dword ptr [EDX + 0xc]
00488e58  85 ff                    TEST EDI,EDI
00488e5a  74 03                    JZ 0x00488e5f
00488e5c  8d 70 02                 LEA ESI,[EAX + 0x2]
00488e5f  83 c0 05                 ADD EAX,0x5
00488e62  8d 78 fe                 LEA EDI,[EAX + -0x2]
00488e65  83 c2 14                 ADD EDX,0x14
00488e68  81 ff 20 03 00 00        CMP EDI,0x320
00488e6e  7c c0                    JL 0x00488e30
00488e70  46                       INC ESI
00488e71  5f                       POP EDI
00488e72  89 b1 20 cb 00 00        MOV dword ptr [ECX + 0xcb20],ESI
00488e78  5e                       POP ESI
00488e79  c3                       RET
