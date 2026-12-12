; FUN_00453fc0 @ 0x00453fc0, 415 bytes
00453fc0  81 ec 00 01 00 00        SUB ESP,0x100
00453fc6  53                       PUSH EBX
00453fc7  55                       PUSH EBP
00453fc8  56                       PUSH ESI
00453fc9  8b b4 24 10 01 00 00     MOV ESI,dword ptr [ESP + 0x110]
00453fd0  57                       PUSH EDI
00453fd1  b9 08 00 00 00           MOV ECX,0x8
00453fd6  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00453fda  f3 a5                    MOVSD.REP ES:EDI,ESI
00453fdc  8b b4 24 18 01 00 00     MOV ESI,dword ptr [ESP + 0x118]
00453fe3  b9 08 00 00 00           MOV ECX,0x8
00453fe8  8d bc 24 90 00 00 00     LEA EDI,[ESP + 0x90]
00453fef  f3 a5                    MOVSD.REP ES:EDI,ESI
00453ff1  8b b4 24 1c 01 00 00     MOV ESI,dword ptr [ESP + 0x11c]
00453ff8  33 c9                    XOR ECX,ECX
00453ffa  89 8c 24 b0 00 00 00     MOV dword ptr [ESP + 0xb0],ECX
00454001  89 8c 24 b4 00 00 00     MOV dword ptr [ESP + 0xb4],ECX
00454008  89 8c 24 b8 00 00 00     MOV dword ptr [ESP + 0xb8],ECX
0045400f  89 8c 24 bc 00 00 00     MOV dword ptr [ESP + 0xbc],ECX
00454016  89 8c 24 c0 00 00 00     MOV dword ptr [ESP + 0xc0],ECX
0045401d  33 c0                    XOR EAX,EAX
0045401f  89 8c 24 c4 00 00 00     MOV dword ptr [ESP + 0xc4],ECX
00454026  89 8c 24 c8 00 00 00     MOV dword ptr [ESP + 0xc8],ECX
0045402d  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00454031  33 d2                    XOR EDX,EDX
00454033  89 8c 24 cc 00 00 00     MOV dword ptr [ESP + 0xcc],ECX
0045403a  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0045403e  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00454042  b9 08 00 00 00           MOV ECX,0x8
00454047  8d 7c 24 50              LEA EDI,[ESP + 0x50]
0045404b  f3 a5                    MOVSD.REP ES:EDI,ESI
0045404d  89 54 24 70              MOV dword ptr [ESP + 0x70],EDX
00454051  89 54 24 74              MOV dword ptr [ESP + 0x74],EDX
00454055  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00454059  89 54 24 78              MOV dword ptr [ESP + 0x78],EDX
0045405d  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00454061  89 54 24 7c              MOV dword ptr [ESP + 0x7c],EDX
00454065  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00454069  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0045406d  89 94 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EDX
00454074  89 94 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EDX
0045407b  c7 84 24 d0 00 00 00 01 00 00 00 MOV dword ptr [ESP + 0xd0],0x1
00454086  b9 0f 00 00 00           MOV ECX,0xf
0045408b  8d bc 24 d4 00 00 00     LEA EDI,[ESP + 0xd4]
00454092  f3 ab                    STOSD.REP ES:EDI
00454094  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00454098  8d 44 24 10              LEA EAX,[ESP + 0x10]
0045409c  89 94 24 88 00 00 00     MOV dword ptr [ESP + 0x88],EDX
004540a3  50                       PUSH EAX
004540a4  8d 4c 24 54              LEA ECX,[ESP + 0x54]
004540a8  89 94 24 90 00 00 00     MOV dword ptr [ESP + 0x90],EDX
004540af  51                       PUSH ECX
004540b0  8b d0                    MOV EDX,EAX
004540b2  52                       PUSH EDX
004540b3  e8 b8 e6 ff ff           CALL 0x00452770
004540b8  83 c4 0c                 ADD ESP,0xc
004540bb  33 f6                    XOR ESI,ESI
004540bd  33 ed                    XOR EBP,EBP
004540bf  90                       NOP
004540c0  8b 9c ac 90 00 00 00     MOV EBX,dword ptr [ESP + EBP*0x4 + 0x90]
004540c7  85 db                    TEST EBX,EBX
004540c9  bf 20 00 00 00           MOV EDI,0x20
004540ce  74 67                    JZ 0x00454137
004540d0  f6 c3 01                 TEST BL,0x1
004540d3  74 5a                    JZ 0x0045412f
004540d5  85 f6                    TEST ESI,ESI
004540d7  74 29                    JZ 0x00454102
004540d9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004540e0  8d 44 24 10              LEA EAX,[ESP + 0x10]
004540e4  50                       PUSH EAX
004540e5  e8 b6 e9 ff ff           CALL 0x00452aa0
004540ea  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004540ee  51                       PUSH ECX
004540ef  8d 54 24 58              LEA EDX,[ESP + 0x58]
004540f3  52                       PUSH EDX
004540f4  8b c1                    MOV EAX,ECX
004540f6  50                       PUSH EAX
004540f7  e8 74 e6 ff ff           CALL 0x00452770
004540fc  83 c4 10                 ADD ESP,0x10
004540ff  4e                       DEC ESI
00454100  75 de                    JNZ 0x004540e0
00454102  8d 8c 24 d0 00 00 00     LEA ECX,[ESP + 0xd0]
00454109  51                       PUSH ECX
0045410a  8d 54 24 14              LEA EDX,[ESP + 0x14]
0045410e  52                       PUSH EDX
0045410f  8b c1                    MOV EAX,ECX
00454111  50                       PUSH EAX
00454112  e8 39 ea ff ff           CALL 0x00452b50
00454117  8d 8c 24 dc 00 00 00     LEA ECX,[ESP + 0xdc]
0045411e  51                       PUSH ECX
0045411f  8d 54 24 60              LEA EDX,[ESP + 0x60]
00454123  52                       PUSH EDX
00454124  8b c1                    MOV EAX,ECX
00454126  50                       PUSH EAX
00454127  e8 44 e6 ff ff           CALL 0x00452770
0045412c  83 c4 18                 ADD ESP,0x18
0045412f  d1 eb                    SHR EBX,0x1
00454131  46                       INC ESI
00454132  4f                       DEC EDI
00454133  85 db                    TEST EBX,EBX
00454135  75 99                    JNZ 0x004540d0
00454137  03 f7                    ADD ESI,EDI
00454139  45                       INC EBP
0045413a  83 fd 08                 CMP EBP,0x8
0045413d  72 81                    JC 0x004540c0
0045413f  8b bc 24 20 01 00 00     MOV EDI,dword ptr [ESP + 0x120]
00454146  b9 08 00 00 00           MOV ECX,0x8
0045414b  8d b4 24 d0 00 00 00     LEA ESI,[ESP + 0xd0]
00454152  f3 a5                    MOVSD.REP ES:EDI,ESI
00454154  5f                       POP EDI
00454155  5e                       POP ESI
00454156  5d                       POP EBP
00454157  5b                       POP EBX
00454158  81 c4 00 01 00 00        ADD ESP,0x100
0045415e  c3                       RET
