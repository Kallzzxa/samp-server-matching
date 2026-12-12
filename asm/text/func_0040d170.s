; FUN_0040d170 @ 0x0040d170, 97 bytes
0040d170  83 ec 40                 SUB ESP,0x40
0040d173  33 c0                    XOR EAX,EAX
0040d175  85 d2                    TEST EDX,EDX
0040d177  74 54                    JZ 0x0040d1cd
0040d179  56                       PUSH ESI
0040d17a  8b 72 14                 MOV ESI,dword ptr [EDX + 0x14]
0040d17d  85 f6                    TEST ESI,ESI
0040d17f  74 4b                    JZ 0x0040d1cc
0040d181  57                       PUSH EDI
0040d182  b9 10 00 00 00           MOV ECX,0x10
0040d187  8d 7c 24 08              LEA EDI,[ESP + 0x8]
0040d18b  f3 ab                    STOSD.REP ES:EDI
0040d18d  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0040d190  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0040d194  51                       PUSH ECX
0040d195  66 c7 44 24 30 01 00     MOV word ptr [ESP + 0x30],0x1
0040d19c  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0040d1a0  89 5c 24 3c              MOV dword ptr [ESP + 0x3c],EBX
0040d1a4  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0040d1a8  ff d6                    CALL ESI
0040d1aa  8b 53 24                 MOV EDX,dword ptr [EBX + 0x24]
0040d1ad  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0040d1b0  52                       PUSH EDX
0040d1b1  50                       PUSH EAX
0040d1b2  e8 79 af ff ff           CALL 0x00408130
0040d1b7  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0040d1bb  b9 0a 00 00 00           MOV ECX,0xa
0040d1c0  8d 74 24 1c              LEA ESI,[ESP + 0x1c]
0040d1c4  8b fb                    MOV EDI,EBX
0040d1c6  83 c4 0c                 ADD ESP,0xc
0040d1c9  f3 a5                    MOVSD.REP ES:EDI,ESI
0040d1cb  5f                       POP EDI
0040d1cc  5e                       POP ESI
0040d1cd  83 c4 40                 ADD ESP,0x40
0040d1d0  c3                       RET
