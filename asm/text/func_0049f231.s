; __fflush_lk @ 0x0049f231, 46 bytes
0049f231  56                       PUSH ESI
0049f232  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0049f236  56                       PUSH ESI
0049f237  e8 98 ff ff ff           CALL 0x0049f1d4
0049f23c  85 c0                    TEST EAX,EAX
0049f23e  59                       POP ECX
0049f23f  74 05                    JZ 0x0049f246
0049f241  83 c8 ff                 OR EAX,0xffffffff
0049f244  5e                       POP ESI
0049f245  c3                       RET
0049f246  f6 46 0d 40              TEST byte ptr [ESI + 0xd],0x40
0049f24a  74 0f                    JZ 0x0049f25b
0049f24c  ff 76 10                 PUSH dword ptr [ESI + 0x10]
0049f24f  e8 0c 46 00 00           CALL 0x004a3860
0049f254  59                       POP ECX
0049f255  f7 d8                    NEG EAX
0049f257  1b c0                    SBB EAX,EAX
0049f259  5e                       POP ESI
0049f25a  c3                       RET
0049f25b  33 c0                    XOR EAX,EAX
0049f25d  5e                       POP ESI
0049f25e  c3                       RET
