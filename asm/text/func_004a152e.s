; TranslatorGuardHandler @ 0x004a152e, 178 bytes
004a152e  55                       PUSH EBP
004a152f  8b ec                    MOV EBP,ESP
004a1531  51                       PUSH ECX
004a1532  53                       PUSH EBX
004a1533  fc                       CLD
004a1534  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a1537  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
004a153a  3b 05 b4 c7 4e 00        CMP EAX,dword ptr [0x004ec7b4]
004a1540  74 17                    JZ 0x004a1559
004a1542  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a1545  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004a1548  83 c8 08                 OR EAX,0x8
004a154b  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a154e  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004a1551  33 c0                    XOR EAX,EAX
004a1553  40                       INC EAX
004a1554  e9 84 00 00 00           JMP 0x004a15dd
004a1559  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a155c  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004a155f  83 e0 66                 AND EAX,0x66
004a1562  74 0f                    JZ 0x004a1573
004a1564  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a1567  c7 40 24 01 00 00 00     MOV dword ptr [EAX + 0x24],0x1
004a156e  33 c0                    XOR EAX,EAX
004a1570  40                       INC EAX
004a1571  eb 6a                    JMP 0x004a15dd
004a1573  6a 01                    PUSH 0x1
004a1575  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a1578  ff 70 18                 PUSH dword ptr [EAX + 0x18]
004a157b  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a157e  ff 70 14                 PUSH dword ptr [EAX + 0x14]
004a1581  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a1584  ff 70 0c                 PUSH dword ptr [EAX + 0xc]
004a1587  6a 00                    PUSH 0x0
004a1589  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a158c  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a158f  ff 70 10                 PUSH dword ptr [EAX + 0x10]
004a1592  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a1595  e8 1c 88 00 00           CALL 0x004a9db6
004a159a  83 c4 20                 ADD ESP,0x20
004a159d  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a15a0  83 78 24 00              CMP dword ptr [EAX + 0x24],0x0
004a15a4  75 0b                    JNZ 0x004a15b1
004a15a6  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a15a9  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a15ac  e8 f3 fd ff ff           CALL 0x004a13a4
004a15b1  6a 00                    PUSH 0x0
004a15b3  6a 00                    PUSH 0x0
004a15b5  6a 00                    PUSH 0x0
004a15b7  6a 00                    PUSH 0x0
004a15b9  6a 00                    PUSH 0x0
004a15bb  8d 45 fc                 LEA EAX,[EBP + -0x4]
004a15be  50                       PUSH EAX
004a15bf  68 23 01 00 00           PUSH 0x123
004a15c4  e8 9e fe ff ff           CALL 0x004a1467
004a15c9  83 c4 1c                 ADD ESP,0x1c
004a15cc  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a15cf  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004a15d2  8b 63 1c                 MOV ESP,dword ptr [EBX + 0x1c]
004a15d5  8b 6b 20                 MOV EBP,dword ptr [EBX + 0x20]
004a15d8  ff e0                    JMP EAX
004a15da  33 c0 40                 ; alignment pad
004a15dd  5b                       POP EBX
004a15de  c9                       LEAVE
004a15df  c3                       RET
