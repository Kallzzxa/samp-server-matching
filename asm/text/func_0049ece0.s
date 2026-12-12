; FUN_0049ece0 @ 0x0049ece0, 90 bytes
0049ece0  56                       PUSH ESI
0049ece1  57                       PUSH EDI
0049ece2  83 ce ff                 OR ESI,0xffffffff
0049ece5  b8 02 00 00 00           MOV EAX,0x2
0049ecea  8d 91 94 dc 01 00        LEA EDX,[ECX + 0x1dc94]
0049ecf0  8b 7a fc                 MOV EDI,dword ptr [EDX + -0x4]
0049ecf3  85 ff                    TEST EDI,EDI
0049ecf5  74 03                    JZ 0x0049ecfa
0049ecf7  8d 70 fe                 LEA ESI,[EAX + -0x2]
0049ecfa  83 3a 00                 CMP dword ptr [EDX],0x0
0049ecfd  74 03                    JZ 0x0049ed02
0049ecff  8d 70 ff                 LEA ESI,[EAX + -0x1]
0049ed02  8b 7a 04                 MOV EDI,dword ptr [EDX + 0x4]
0049ed05  85 ff                    TEST EDI,EDI
0049ed07  74 02                    JZ 0x0049ed0b
0049ed09  8b f0                    MOV ESI,EAX
0049ed0b  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
0049ed0e  85 ff                    TEST EDI,EDI
0049ed10  74 03                    JZ 0x0049ed15
0049ed12  8d 70 01                 LEA ESI,[EAX + 0x1]
0049ed15  8b 7a 0c                 MOV EDI,dword ptr [EDX + 0xc]
0049ed18  85 ff                    TEST EDI,EDI
0049ed1a  74 03                    JZ 0x0049ed1f
0049ed1c  8d 70 02                 LEA ESI,[EAX + 0x2]
0049ed1f  83 c0 05                 ADD EAX,0x5
0049ed22  8d 78 fe                 LEA EDI,[EAX + -0x2]
0049ed25  83 c2 14                 ADD EDX,0x14
0049ed28  81 ff d0 07 00 00        CMP EDI,0x7d0
0049ed2e  7c c0                    JL 0x0049ecf0
0049ed30  46                       INC ESI
0049ed31  5f                       POP EDI
0049ed32  89 b1 d0 fb 01 00        MOV dword ptr [ECX + 0x1fbd0],ESI
0049ed38  5e                       POP ESI
0049ed39  c3                       RET
