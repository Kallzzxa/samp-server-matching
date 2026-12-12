; FUN_00467490 @ 0x00467490, 89 bytes
00467490  56                       PUSH ESI
00467491  57                       PUSH EDI
00467492  33 f6                    XOR ESI,ESI
00467494  b8 02 00 00 00           MOV EAX,0x2
00467499  8d 91 18 20 00 00        LEA EDX,[ECX + 0x2018]
0046749f  90                       NOP
004674a0  8b 7a fc                 MOV EDI,dword ptr [EDX + -0x4]
004674a3  85 ff                    TEST EDI,EDI
004674a5  74 03                    JZ 0x004674aa
004674a7  8d 70 fe                 LEA ESI,[EAX + -0x2]
004674aa  83 3a 00                 CMP dword ptr [EDX],0x0
004674ad  74 03                    JZ 0x004674b2
004674af  8d 70 ff                 LEA ESI,[EAX + -0x1]
004674b2  8b 7a 04                 MOV EDI,dword ptr [EDX + 0x4]
004674b5  85 ff                    TEST EDI,EDI
004674b7  74 02                    JZ 0x004674bb
004674b9  8b f0                    MOV ESI,EAX
004674bb  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
004674be  85 ff                    TEST EDI,EDI
004674c0  74 03                    JZ 0x004674c5
004674c2  8d 70 01                 LEA ESI,[EAX + 0x1]
004674c5  8b 7a 0c                 MOV EDI,dword ptr [EDX + 0xc]
004674c8  85 ff                    TEST EDI,EDI
004674ca  74 03                    JZ 0x004674cf
004674cc  8d 70 02                 LEA ESI,[EAX + 0x2]
004674cf  83 c0 05                 ADD EAX,0x5
004674d2  8d 78 fe                 LEA EDI,[EAX + -0x2]
004674d5  83 c2 14                 ADD EDX,0x14
004674d8  81 ff d0 07 00 00        CMP EDI,0x7d0
004674de  7c c0                    JL 0x004674a0
004674e0  5f                       POP EDI
004674e1  89 b1 94 5e 00 00        MOV dword ptr [ECX + 0x5e94],ESI
004674e7  5e                       POP ESI
004674e8  c3                       RET
