; FUN_00463500 @ 0x00463500, 125 bytes
00463500  6a ff                    PUSH -0x1
00463502  68 28 13 4b 00           PUSH 0x4b1328
00463507  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046350d  50                       PUSH EAX
0046350e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00463515  51                       PUSH ECX
00463516  53                       PUSH EBX
00463517  8b d9                    MOV EBX,ECX
00463519  57                       PUSH EDI
0046351a  89 5c 24 08              MOV dword ptr [ESP + 0x8],EBX
0046351e  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00463526  33 ff                    XOR EDI,EDI
00463528  e8 b3 90 ff ff           CALL 0x0045c5e0
0046352d  85 c0                    TEST EAX,EAX
0046352f  76 2c                    JBE 0x0046355d
00463531  56                       PUSH ESI
00463532  57                       PUSH EDI
00463533  8b cb                    MOV ECX,EBX
00463535  e8 16 fc ff ff           CALL 0x00463150
0046353a  8b 30                    MOV ESI,dword ptr [EAX]
0046353c  85 f6                    TEST ESI,ESI
0046353e  74 10                    JZ 0x00463550
00463540  8b ce                    MOV ECX,ESI
00463542  e8 a9 b1 fe ff           CALL 0x0044e6f0
00463547  56                       PUSH ESI
00463548  e8 1b de 03 00           CALL 0x004a1368
0046354d  83 c4 04                 ADD ESP,0x4
00463550  8b cb                    MOV ECX,EBX
00463552  47                       INC EDI
00463553  e8 88 90 ff ff           CALL 0x0045c5e0
00463558  3b f8                    CMP EDI,EAX
0046355a  72 d6                    JC 0x00463532
0046355c  5e                       POP ESI
0046355d  8b cb                    MOV ECX,EBX
0046355f  c7 44 24 14 ff ff ff ff  MOV dword ptr [ESP + 0x14],0xffffffff
00463567  e8 f4 fd ff ff           CALL 0x00463360
0046356c  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00463570  5f                       POP EDI
00463571  5b                       POP EBX
00463572  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00463579  83 c4 10                 ADD ESP,0x10
0046357c  c3                       RET
