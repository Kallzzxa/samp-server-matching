; __chkstk @ 0x0049f570, 61 bytes
0049f570  3d 00 10 00 00           CMP EAX,0x1000
0049f575  73 0e                    JNC 0x0049f585
0049f577  f7 d8                    NEG EAX
0049f579  03 c4                    ADD EAX,ESP
0049f57b  83 c0 04                 ADD EAX,0x4
0049f57e  85 00                    TEST dword ptr [EAX],EAX
0049f580  94                       XCHG EAX,ESP
0049f581  8b 00                    MOV EAX,dword ptr [EAX]
0049f583  50                       PUSH EAX
0049f584  c3                       RET
0049f585  51                       PUSH ECX
0049f586  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0049f58a  81 e9 00 10 00 00        SUB ECX,0x1000
0049f590  2d 00 10 00 00           SUB EAX,0x1000
0049f595  85 01                    TEST dword ptr [ECX],EAX
0049f597  3d 00 10 00 00           CMP EAX,0x1000
0049f59c  73 ec                    JNC 0x0049f58a
0049f59e  2b c8                    SUB ECX,EAX
0049f5a0  8b c4                    MOV EAX,ESP
0049f5a2  85 01                    TEST dword ptr [ECX],EAX
0049f5a4  8b e1                    MOV ESP,ECX
0049f5a6  8b 08                    MOV ECX,dword ptr [EAX]
0049f5a8  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0049f5ab  50                       PUSH EAX
0049f5ac  c3                       RET
