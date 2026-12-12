; FUN_004334e0 @ 0x004334e0, 605 bytes
004334e0  57                       PUSH EDI
004334e1  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
004334e5  85 ff                    TEST EDI,EDI
004334e7  75 04                    JNZ 0x004334ed
004334e9  33 c0                    XOR EAX,EAX
004334eb  5f                       POP EDI
004334ec  c3                       RET
004334ed  8b c7                    MOV EAX,EDI
004334ef  e8 7c 56 fe ff           CALL 0x00418b70
004334f4  85 c0                    TEST EAX,EAX
004334f6  75 0e                    JNZ 0x00433506
004334f8  5f                       POP EDI
004334f9  c7 44 24 04 52 92 01 00  MOV dword ptr [ESP + 0x4],0x19252
00433501  e9 ba a2 fe ff           JMP 0x0041d7c0
00433506  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
00433509  50                       PUSH EAX
0043350a  e8 41 49 fd ff           CALL 0x00407e50
0043350f  6a 00                    PUSH 0x0
00433511  8b c7                    MOV EAX,EDI
00433513  e8 38 d5 fe ff           CALL 0x00420a50
00433518  83 c4 08                 ADD ESP,0x8
0043351b  e8 40 d1 fd ff           CALL 0x00410660
00433520  8b 87 88 00 00 00        MOV EAX,dword ptr [EDI + 0x88]
00433526  85 c0                    TEST EAX,EAX
00433528  74 21                    JZ 0x0043354b
0043352a  68 24 81 4b 00           PUSH 0x4b8124
0043352f  6a 05                    PUSH 0x5
00433531  8b c7                    MOV EAX,EDI
00433533  e8 58 c4 ff ff           CALL 0x0042f990
00433538  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
0043353b  51                       PUSH ECX
0043353c  e8 4f 49 fd ff           CALL 0x00407e90
00433541  83 c4 0c                 ADD ESP,0xc
00433544  b8 05 00 00 00           MOV EAX,0x5
00433549  5f                       POP EDI
0043354a  c3                       RET
0043354b  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0043354e  53                       PUSH EBX
0043354f  33 db                    XOR EBX,EBX
00433551  85 c0                    TEST EAX,EAX
00433553  56                       PUSH ESI
00433554  7e 28                    JLE 0x0043357e
00433556  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
00433559  83 c6 04                 ADD ESI,0x4
0043355c  8d 64 24 00              LEA ESP,[ESP]
00433560  8b 0e                    MOV ECX,dword ptr [ESI]
00433562  85 c9                    TEST ECX,ECX
00433564  74 0d                    JZ 0x00433573
00433566  e8 15 9b fd ff           CALL 0x0040d080
0043356b  85 c0                    TEST EAX,EAX
0043356d  0f 85 a7 01 00 00        JNZ 0x0043371a
00433573  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00433576  43                       INC EBX
00433577  83 c6 10                 ADD ESI,0x10
0043357a  3b d8                    CMP EBX,EAX
0043357c  7c e2                    JL 0x00433560
0043357e  55                       PUSH EBP
0043357f  8b f7                    MOV ESI,EDI
00433581  e8 6a df fd ff           CALL 0x004114f0
00433586  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00433589  33 ed                    XOR EBP,EBP
0043358b  85 c0                    TEST EAX,EAX
0043358d  7e 36                    JLE 0x004335c5
0043358f  33 db                    XOR EBX,EBX
00433591  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
00433594  8b 44 1e 04              MOV EAX,dword ptr [ESI + EBX*0x1 + 0x4]
00433598  03 f3                    ADD ESI,EBX
0043359a  85 c0                    TEST EAX,EAX
0043359c  74 1c                    JZ 0x004335ba
0043359e  50                       PUSH EAX
0043359f  e8 0c 9e ff ff           CALL 0x0042d3b0
004335a4  83 c4 04                 ADD ESP,0x4
004335a7  83 fb 10                 CMP EBX,0x10
004335aa  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
004335b1  74 07                    JZ 0x004335ba
004335b3  c7 46 0c 00 00 00 00     MOV dword ptr [ESI + 0xc],0x0
004335ba  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004335bd  45                       INC EBP
004335be  83 c3 10                 ADD EBX,0x10
004335c1  3b e8                    CMP EBP,EAX
004335c3  7c cc                    JL 0x00433591
004335c5  6a 00                    PUSH 0x0
004335c7  8b c7                    MOV EAX,EDI
004335c9  e8 82 d4 fe ff           CALL 0x00420a50
004335ce  83 c4 04                 ADD ESP,0x4
004335d1  8d af 34 01 00 00        LEA EBP,[EDI + 0x134]
004335d7  c7 44 24 14 17 00 00 00  MOV dword ptr [ESP + 0x14],0x17
004335df  90                       NOP
004335e0  8b 45 00                 MOV EAX,dword ptr [EBP]
004335e3  85 c0                    TEST EAX,EAX
004335e5  74 22                    JZ 0x00433609
004335e7  8b 58 1c                 MOV EBX,dword ptr [EAX + 0x1c]
004335ea  8d 9b 00 00 00 00        LEA EBX,[EBX]
004335f0  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
004335f3  50                       PUSH EAX
004335f4  57                       PUSH EDI
004335f5  e8 36 4b fd ff           CALL 0x00408130
004335fa  83 c4 08                 ADD ESP,0x8
004335fd  85 f6                    TEST ESI,ESI
004335ff  8b c6                    MOV EAX,ESI
00433601  75 ed                    JNZ 0x004335f0
00433603  85 db                    TEST EBX,EBX
00433605  8b c3                    MOV EAX,EBX
00433607  75 de                    JNZ 0x004335e7
00433609  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043360d  83 c5 04                 ADD EBP,0x4
00433610  48                       DEC EAX
00433611  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00433615  75 c9                    JNZ 0x004335e0
00433617  8b 9f 98 01 00 00        MOV EBX,dword ptr [EDI + 0x198]
0043361d  85 db                    TEST EBX,EBX
0043361f  74 38                    JZ 0x00433659
00433621  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
00433624  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00433628  83 c6 10                 ADD ESI,0x10
0043362b  bd 03 00 00 00           MOV EBP,0x3
00433630  8b 06                    MOV EAX,dword ptr [ESI]
00433632  85 c0                    TEST EAX,EAX
00433634  74 09                    JZ 0x0043363f
00433636  8b 4e f8                 MOV ECX,dword ptr [ESI + -0x8]
00433639  51                       PUSH ECX
0043363a  ff d0                    CALL EAX
0043363c  83 c4 04                 ADD ESP,0x4
0043363f  83 c6 14                 ADD ESI,0x14
00433642  4d                       DEC EBP
00433643  75 eb                    JNZ 0x00433630
00433645  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00433649  52                       PUSH EDX
0043364a  57                       PUSH EDI
0043364b  e8 e0 4a fd ff           CALL 0x00408130
00433650  8b 1b                    MOV EBX,dword ptr [EBX]
00433652  83 c4 08                 ADD ESP,0x8
00433655  85 db                    TEST EBX,EBX
00433657  75 c8                    JNZ 0x00433621
00433659  8d 9f 90 01 00 00        LEA EBX,[EDI + 0x190]
0043365f  e8 8c 59 fd ff           CALL 0x00408ff0
00433664  8b b7 1c 01 00 00        MOV ESI,dword ptr [EDI + 0x11c]
0043366a  85 f6                    TEST ESI,ESI
0043366c  5d                       POP EBP
0043366d  74 24                    JZ 0x00433693
0043366f  90                       NOP
00433670  8b 5e 08                 MOV EBX,dword ptr [ESI + 0x8]
00433673  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00433676  85 c0                    TEST EAX,EAX
00433678  74 09                    JZ 0x00433683
0043367a  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0043367d  51                       PUSH ECX
0043367e  ff d0                    CALL EAX
00433680  83 c4 04                 ADD ESP,0x4
00433683  53                       PUSH EBX
00433684  57                       PUSH EDI
00433685  e8 a6 4a fd ff           CALL 0x00408130
0043368a  8b 36                    MOV ESI,dword ptr [ESI]
0043368c  83 c4 08                 ADD ESP,0x8
0043368f  85 f6                    TEST ESI,ESI
00433691  75 dd                    JNZ 0x00433670
00433693  8d 9f 14 01 00 00        LEA EBX,[EDI + 0x114]
00433699  e8 52 59 fd ff           CALL 0x00408ff0
0043369e  6a 00                    PUSH 0x0
004336a0  6a 00                    PUSH 0x0
004336a2  8b c7                    MOV EAX,EDI
004336a4  e8 e7 c2 ff ff           CALL 0x0042f990
004336a9  8b b7 d0 00 00 00        MOV ESI,dword ptr [EDI + 0xd0]
004336af  83 c4 08                 ADD ESP,0x8
004336b2  85 f6                    TEST ESI,ESI
004336b4  74 05                    JZ 0x004336bb
004336b6  e8 75 9d fd ff           CALL 0x0040d430
004336bb  8b f7                    MOV ESI,EDI
004336bd  e8 9e c3 fd ff           CALL 0x0040fa60
004336c2  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
004336c5  c7 47 38 30 79 35 b5     MOV dword ptr [EDI + 0x38],0xb5357930
004336cc  8b 42 1c                 MOV EAX,dword ptr [EDX + 0x1c]
004336cf  50                       PUSH EAX
004336d0  57                       PUSH EDI
004336d1  e8 5a 4a fd ff           CALL 0x00408130
004336d6  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
004336d9  51                       PUSH ECX
004336da  e8 b1 47 fd ff           CALL 0x00407e90
004336df  8b 57 44                 MOV EDX,dword ptr [EDI + 0x44]
004336e2  52                       PUSH EDX
004336e3  c7 47 38 33 2d 3c 9f     MOV dword ptr [EDI + 0x38],0x9f3c2d33
004336ea  e8 41 47 fd ff           CALL 0x00407e30
004336ef  8a 87 eb 00 00 00        MOV AL,byte ptr [EDI + 0xeb]
004336f5  83 c4 10                 ADD ESP,0x10
004336f8  84 c0                    TEST AL,AL
004336fa  74 0f                    JZ 0x0043370b
004336fc  8b 87 f8 00 00 00        MOV EAX,dword ptr [EDI + 0xf8]
00433702  50                       PUSH EAX
00433703  e8 c8 49 fd ff           CALL 0x004080d0
00433708  83 c4 04                 ADD ESP,0x4
0043370b  57                       PUSH EDI
0043370c  e8 bf 49 fd ff           CALL 0x004080d0
00433711  83 c4 04                 ADD ESP,0x4
00433714  5e                       POP ESI
00433715  5b                       POP EBX
00433716  33 c0                    XOR EAX,EAX
00433718  5f                       POP EDI
00433719  c3                       RET
0043371a  68 f0 80 4b 00           PUSH 0x4b80f0
0043371f  6a 05                    PUSH 0x5
00433721  8b c7                    MOV EAX,EDI
00433723  e8 68 c2 ff ff           CALL 0x0042f990
00433728  8b 57 44                 MOV EDX,dword ptr [EDI + 0x44]
0043372b  52                       PUSH EDX
0043372c  e8 5f 47 fd ff           CALL 0x00407e90
00433731  83 c4 0c                 ADD ESP,0xc
00433734  5e                       POP ESI
00433735  5b                       POP EBX
00433736  b8 05 00 00 00           MOV EAX,0x5
0043373b  5f                       POP EDI
0043373c  c3                       RET
