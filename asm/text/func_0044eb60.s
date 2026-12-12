; FUN_0044eb60 @ 0x0044eb60, 21 bytes
0044eb60  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0044eb64  85 c0                    TEST EAX,EAX
0044eb66  74 0a                    JZ 0x0044eb72
0044eb68  8d 44 24 04              LEA EAX,[ESP + 0x4]
0044eb6c  50                       PUSH EAX
0044eb6d  e8 2e f7 ff ff           CALL 0x0044e2a0
0044eb72  c2 04 00                 RET 0x4
