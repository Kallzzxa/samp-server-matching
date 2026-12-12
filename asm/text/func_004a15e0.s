; _GetRangeOfTrysToCheck @ 0x004a15e0, 122 bytes
004a15e0  55                       PUSH EBP
004a15e1  8b ec                    MOV EBP,ESP
004a15e3  51                       PUSH ECX
004a15e4  83 7d 0c 00              CMP dword ptr [EBP + 0xc],0x0
004a15e8  53                       PUSH EBX
004a15e9  56                       PUSH ESI
004a15ea  57                       PUSH EDI
004a15eb  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a15ee  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
004a15f1  8b 5f 10                 MOV EBX,dword ptr [EDI + 0x10]
004a15f4  8b c6                    MOV EAX,ESI
004a15f6  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a15f9  89 75 08                 MOV dword ptr [EBP + 0x8],ESI
004a15fc  7c 38                    JL 0x004a1636
004a15fe  83 fe ff                 CMP ESI,-0x1
004a1601  75 05                    JNZ 0x004a1608
004a1603  e8 85 88 00 00           CALL 0x004a9e8d
004a1608  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a160b  4e                       DEC ESI
004a160c  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
004a160f  8d 04 83                 LEA EAX,[EBX + EAX*0x4]
004a1612  39 48 04                 CMP dword ptr [EAX + 0x4],ECX
004a1615  7d 05                    JGE 0x004a161c
004a1617  3b 48 08                 CMP ECX,dword ptr [EAX + 0x8]
004a161a  7e 05                    JLE 0x004a1621
004a161c  83 fe ff                 CMP ESI,-0x1
004a161f  75 0c                    JNZ 0x004a162d
004a1621  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a1624  ff 4d 0c                 DEC dword ptr [EBP + 0xc]
004a1627  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a162a  89 75 08                 MOV dword ptr [EBP + 0x8],ESI
004a162d  83 7d 0c 00              CMP dword ptr [EBP + 0xc],0x0
004a1631  7d cb                    JGE 0x004a15fe
004a1633  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a1636  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
004a1639  46                       INC ESI
004a163a  89 31                    MOV dword ptr [ECX],ESI
004a163c  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
004a163f  89 01                    MOV dword ptr [ECX],EAX
004a1641  3b 47 0c                 CMP EAX,dword ptr [EDI + 0xc]
004a1644  77 04                    JA 0x004a164a
004a1646  3b f0                    CMP ESI,EAX
004a1648  76 05                    JBE 0x004a164f
004a164a  e8 3e 88 00 00           CALL 0x004a9e8d
004a164f  5f                       POP EDI
004a1650  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
004a1653  5e                       POP ESI
004a1654  8d 04 83                 LEA EAX,[EBX + EAX*0x4]
004a1657  5b                       POP EBX
004a1658  c9                       LEAVE
004a1659  c3                       RET
