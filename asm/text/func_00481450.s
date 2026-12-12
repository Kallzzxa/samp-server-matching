; FUN_00481450 @ 0x00481450, 184 bytes
00481450  6a ff                    PUSH -0x1
00481452  68 31 17 4b 00           PUSH 0x4b1731
00481457  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048145d  50                       PUSH EAX
0048145e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00481465  83 ec 08                 SUB ESP,0x8
00481468  53                       PUSH EBX
00481469  56                       PUSH ESI
0048146a  8b f1                    MOV ESI,ECX
0048146c  33 db                    XOR EBX,EBX
0048146e  b8 0f 00 00 00           MOV EAX,0xf
00481473  89 46 28                 MOV dword ptr [ESI + 0x28],EAX
00481476  89 5e 24                 MOV dword ptr [ESI + 0x24],EBX
00481479  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
0048147d  88 5e 14                 MOV byte ptr [ESI + 0x14],BL
00481480  89 46 44                 MOV dword ptr [ESI + 0x44],EAX
00481483  89 5e 40                 MOV dword ptr [ESI + 0x40],EBX
00481486  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0048148a  88 5e 30                 MOV byte ptr [ESI + 0x30],BL
0048148d  68 30 73 00 00           PUSH 0x7330
00481492  c6 44 24 1c 01           MOV byte ptr [ESP + 0x1c],0x1
00481497  e8 55 fe 01 00           CALL 0x004a12f1
0048149c  83 c4 04                 ADD ESP,0x4
0048149f  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
004814a3  3b c3                    CMP EAX,EBX
004814a5  c6 44 24 18 02           MOV byte ptr [ESP + 0x18],0x2
004814aa  74 0e                    JZ 0x004814ba
004814ac  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004814b0  51                       PUSH ECX
004814b1  8b c8                    MOV ECX,EAX
004814b3  e8 78 6d fe ff           CALL 0x00468230
004814b8  eb 02                    JMP 0x004814bc
004814ba  33 c0                    XOR EAX,EAX
004814bc  89 06                    MOV dword ptr [ESI],EAX
004814be  89 5e 04                 MOV dword ptr [ESI + 0x4],EBX
004814c1  89 5e 08                 MOV dword ptr [ESI + 0x8],EBX
004814c4  89 5e 0c                 MOV dword ptr [ESI + 0xc],EBX
004814c7  c6 46 48 01              MOV byte ptr [ESI + 0x48],0x1
004814cb  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004814cf  33 d2                    XOR EDX,EDX
004814d1  8d 46 4d                 LEA EAX,[ESI + 0x4d]
004814d4  89 10                    MOV dword ptr [EAX],EDX
004814d6  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004814d9  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004814dc  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
004814df  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
004814e2  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
004814e5  89 50 18                 MOV dword ptr [EAX + 0x18],EDX
004814e8  89 50 1c                 MOV dword ptr [EAX + 0x1c],EDX
004814eb  89 50 20                 MOV dword ptr [EAX + 0x20],EDX
004814ee  89 50 24                 MOV dword ptr [EAX + 0x24],EDX
004814f1  89 5e 75                 MOV dword ptr [ESI + 0x75],EBX
004814f4  89 5e 79                 MOV dword ptr [ESI + 0x79],EBX
004814f7  8b c6                    MOV EAX,ESI
004814f9  5e                       POP ESI
004814fa  5b                       POP EBX
004814fb  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00481502  83 c4 14                 ADD ESP,0x14
00481505  c2 04 00                 RET 0x4
