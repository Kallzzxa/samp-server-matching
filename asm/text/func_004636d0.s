; FUN_004636d0 @ 0x004636d0, 127 bytes
004636d0  6a ff                    PUSH -0x1
004636d2  68 68 13 4b 00           PUSH 0x4b1368
004636d7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004636dd  50                       PUSH EAX
004636de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004636e5  51                       PUSH ECX
004636e6  56                       PUSH ESI
004636e7  57                       PUSH EDI
004636e8  8b f9                    MOV EDI,ECX
004636ea  89 7c 24 08              MOV dword ptr [ESP + 0x8],EDI
004636ee  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
004636f6  33 f6                    XOR ESI,ESI
004636f8  e8 03 7c ff ff           CALL 0x0045b300
004636fd  85 c0                    TEST EAX,EAX
004636ff  76 2e                    JBE 0x0046372f
00463701  56                       PUSH ESI
00463702  8b cf                    MOV ECX,EDI
00463704  e8 d7 f7 ff ff           CALL 0x00462ee0
00463709  8a 48 04                 MOV CL,byte ptr [EAX + 0x4]
0046370c  84 c9                    TEST CL,CL
0046370e  74 13                    JZ 0x00463723
00463710  56                       PUSH ESI
00463711  8b cf                    MOV ECX,EDI
00463713  e8 c8 f7 ff ff           CALL 0x00462ee0
00463718  8b 00                    MOV EAX,dword ptr [EAX]
0046371a  50                       PUSH EAX
0046371b  e8 48 dc 03 00           CALL 0x004a1368
00463720  83 c4 04                 ADD ESP,0x4
00463723  8b cf                    MOV ECX,EDI
00463725  46                       INC ESI
00463726  e8 d5 7b ff ff           CALL 0x0045b300
0046372b  3b f0                    CMP ESI,EAX
0046372d  72 d2                    JC 0x00463701
0046372f  8b cf                    MOV ECX,EDI
00463731  c7 44 24 14 ff ff ff ff  MOV dword ptr [ESP + 0x14],0xffffffff
00463739  e8 32 ff ff ff           CALL 0x00463670
0046373e  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00463742  5f                       POP EDI
00463743  5e                       POP ESI
00463744  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046374b  83 c4 10                 ADD ESP,0x10
0046374e  c3                       RET
