; FUN_00450960 @ 0x00450960, 35 bytes
00450960  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00450963  56                       PUSH ESI
00450964  33 c0                    XOR EAX,EAX
00450966  85 d2                    TEST EDX,EDX
00450968  76 12                    JBE 0x0045097c
0045096a  8b 09                    MOV ECX,dword ptr [ECX]
0045096c  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00450970  39 31                    CMP dword ptr [ECX],ESI
00450972  74 0b                    JZ 0x0045097f
00450974  40                       INC EAX
00450975  83 c1 04                 ADD ECX,0x4
00450978  3b c2                    CMP EAX,EDX
0045097a  72 f4                    JC 0x00450970
0045097c  83 c8 ff                 OR EAX,0xffffffff
0045097f  5e                       POP ESI
00450980  c2 04 00                 RET 0x4
