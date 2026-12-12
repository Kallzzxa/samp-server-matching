; FUN_00464540 @ 0x00464540, 89 bytes
00464540  56                       PUSH ESI
00464541  57                       PUSH EDI
00464542  33 f6                    XOR ESI,ESI
00464544  b8 02 00 00 00           MOV EAX,0x2
00464549  8d 91 a4 0f 00 00        LEA EDX,[ECX + 0xfa4]
0046454f  90                       NOP
00464550  8b 7a fc                 MOV EDI,dword ptr [EDX + -0x4]
00464553  85 ff                    TEST EDI,EDI
00464555  74 03                    JZ 0x0046455a
00464557  8d 70 fe                 LEA ESI,[EAX + -0x2]
0046455a  83 3a 00                 CMP dword ptr [EDX],0x0
0046455d  74 03                    JZ 0x00464562
0046455f  8d 70 ff                 LEA ESI,[EAX + -0x1]
00464562  8b 7a 04                 MOV EDI,dword ptr [EDX + 0x4]
00464565  85 ff                    TEST EDI,EDI
00464567  74 02                    JZ 0x0046456b
00464569  8b f0                    MOV ESI,EAX
0046456b  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
0046456e  85 ff                    TEST EDI,EDI
00464570  74 03                    JZ 0x00464575
00464572  8d 70 01                 LEA ESI,[EAX + 0x1]
00464575  8b 7a 0c                 MOV EDI,dword ptr [EDX + 0xc]
00464578  85 ff                    TEST EDI,EDI
0046457a  74 03                    JZ 0x0046457f
0046457c  8d 70 02                 LEA ESI,[EAX + 0x2]
0046457f  83 c0 05                 ADD EAX,0x5
00464582  8d 78 fe                 LEA EDI,[EAX + -0x2]
00464585  83 c2 14                 ADD EDX,0x14
00464588  81 ff e8 03 00 00        CMP EDI,0x3e8
0046458e  7c c0                    JL 0x00464550
00464590  5f                       POP EDI
00464591  89 b1 e0 2e 00 00        MOV dword ptr [ECX + 0x2ee0],ESI
00464597  5e                       POP ESI
00464598  c3                       RET
