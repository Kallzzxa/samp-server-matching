; FUN_00462fd0 @ 0x00462fd0, 226 bytes
00462fd0  6a ff                    PUSH -0x1
00462fd2  68 8b 12 4b 00           PUSH 0x4b128b
00462fd7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00462fdd  50                       PUSH EAX
00462fde  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00462fe5  51                       PUSH ECX
00462fe6  53                       PUSH EBX
00462fe7  8b d9                    MOV EBX,ECX
00462fe9  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00462fec  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
00462fef  56                       PUSH ESI
00462ff0  75 76                    JNZ 0x00463068
00462ff2  55                       PUSH EBP
00462ff3  33 ed                    XOR EBP,EBP
00462ff5  3b c5                    CMP EAX,EBP
00462ff7  57                       PUSH EDI
00462ff8  75 09                    JNZ 0x00463003
00462ffa  c7 43 08 10 00 00 00     MOV dword ptr [EBX + 0x8],0x10
00463001  eb 05                    JMP 0x00463008
00463003  03 c0                    ADD EAX,EAX
00463005  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
00463008  8b 7b 08                 MOV EDI,dword ptr [EBX + 0x8]
0046300b  8d 0c fd 00 00 00 00     LEA ECX,[EDI*0x8 + 0x0]
00463012  51                       PUSH ECX
00463013  e8 d9 e2 03 00           CALL 0x004a12f1
00463018  8b f0                    MOV ESI,EAX
0046301a  83 c4 04                 ADD ESP,0x4
0046301d  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00463021  3b f5                    CMP ESI,EBP
00463023  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00463027  74 10                    JZ 0x00463039
00463029  68 30 b7 45 00           PUSH 0x45b730
0046302e  57                       PUSH EDI
0046302f  6a 08                    PUSH 0x8
00463031  56                       PUSH ESI
00463032  e8 a9 b8 fe ff           CALL 0x0044e8e0
00463037  8b ee                    MOV EBP,ESI
00463039  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0046303c  8b 33                    MOV ESI,dword ptr [EBX]
0046303e  c1 e1 03                 SHL ECX,0x3
00463041  8b d1                    MOV EDX,ECX
00463043  c1 e9 02                 SHR ECX,0x2
00463046  8b fd                    MOV EDI,EBP
00463048  f3 a5                    MOVSD.REP ES:EDI,ESI
0046304a  8b ca                    MOV ECX,EDX
0046304c  83 e1 03                 AND ECX,0x3
0046304f  f3 a4                    MOVSB.REP ES:EDI,ESI
00463051  8b 03                    MOV EAX,dword ptr [EBX]
00463053  50                       PUSH EAX
00463054  c7 44 24 20 ff ff ff ff  MOV dword ptr [ESP + 0x20],0xffffffff
0046305c  e8 07 e3 03 00           CALL 0x004a1368
00463061  83 c4 04                 ADD ESP,0x4
00463064  5f                       POP EDI
00463065  89 2b                    MOV dword ptr [EBX],EBP
00463067  5d                       POP EBP
00463068  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0046306c  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0046306f  8b 0b                    MOV ECX,dword ptr [EBX]
00463071  2b d6                    SUB EDX,ESI
00463073  c1 e2 03                 SHL EDX,0x3
00463076  8d 04 f1                 LEA EAX,[ECX + ESI*0x8]
00463079  52                       PUSH EDX
0046307a  50                       PUSH EAX
0046307b  83 c0 08                 ADD EAX,0x8
0046307e  50                       PUSH EAX
0046307f  e8 cc d7 03 00           CALL 0x004a0850
00463084  8b 03                    MOV EAX,dword ptr [EBX]
00463086  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046308a  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0046308e  89 0c f0                 MOV dword ptr [EAX + ESI*0x8],ECX
00463091  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00463095  89 54 f0 04              MOV dword ptr [EAX + ESI*0x8 + 0x4],EDX
00463099  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0046309c  83 c4 0c                 ADD ESP,0xc
0046309f  40                       INC EAX
004630a0  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
004630a3  5e                       POP ESI
004630a4  5b                       POP EBX
004630a5  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004630ac  83 c4 10                 ADD ESP,0x10
004630af  c2 0c 00                 RET 0xc
