; FUN_00473110 @ 0x00473110, 39 bytes
00473110  51                       PUSH ECX
00473111  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00473115  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00473119  8d 04 24                 LEA EAX,[ESP]
0047311c  50                       PUSH EAX
0047311d  6a 01                    PUSH 0x1
0047311f  51                       PUSH ECX
00473120  52                       PUSH EDX
00473121  e8 da cb ff ff           CALL 0x0046fd00
00473126  50                       PUSH EAX
00473127  68 ac 23 4b 00           PUSH 0x4b23ac
0047312c  e8 6f ee 01 00           CALL 0x00491fa0
00473131  33 c0                    XOR EAX,EAX
00473133  83 c4 1c                 ADD ESP,0x1c
00473136  c3                       RET
