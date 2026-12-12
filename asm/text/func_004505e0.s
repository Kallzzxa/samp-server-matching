; FUN_004505e0 @ 0x004505e0, 61 bytes
004505e0  51                       PUSH ECX
004505e1  8b 81 e8 07 00 00        MOV EAX,dword ptr [ECX + 0x7e8]
004505e7  85 c0                    TEST EAX,EAX
004505e9  76 2a                    JBE 0x00450615
004505eb  8b 89 f0 07 00 00        MOV ECX,dword ptr [ECX + 0x7f0]
004505f1  85 c9                    TEST ECX,ECX
004505f3  89 0c 24                 MOV dword ptr [ESP],ECX
004505f6  db 04 24                 FILD dword ptr [ESP]
004505f9  7d 06                    JGE 0x00450601
004505fb  d8 05 e0 a5 4b 00        FADD float ptr [0x004ba5e0]
00450601  85 c0                    TEST EAX,EAX
00450603  89 04 24                 MOV dword ptr [ESP],EAX
00450606  db 04 24                 FILD dword ptr [ESP]
00450609  7d 06                    JGE 0x00450611
0045060b  d8 05 e0 a5 4b 00        FADD float ptr [0x004ba5e0]
00450611  de f9                    FDIVP
00450613  59                       POP ECX
00450614  c3                       RET
00450615  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
0045061b  59                       POP ECX
0045061c  c3                       RET
