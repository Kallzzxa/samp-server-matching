; FUN_00450630 @ 0x00450630, 25 bytes
00450630  8b 81 28 0c 00 00        MOV EAX,dword ptr [ECX + 0xc28]
00450636  3b 44 24 04              CMP EAX,dword ptr [ESP + 0x4]
0045063a  75 0a                    JNZ 0x00450646
0045063c  c7 81 28 0c 00 00 00 00 00 00 MOV dword ptr [ECX + 0xc28],0x0
00450646  c2 04 00                 RET 0x4
