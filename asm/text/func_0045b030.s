; FUN_0045b030 @ 0x0045b030, 31 bytes
0045b030  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045b034  81 c1 84 04 00 00        ADD ECX,0x484
0045b03a  85 c0                    TEST EAX,EAX
0045b03c  74 09                    JZ 0x0045b047
0045b03e  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0045b042  e9 d9 87 00 00           JMP 0x00463820
0045b047  e8 e4 87 00 00           CALL 0x00463830
0045b04c  c2 04 00                 RET 0x4
