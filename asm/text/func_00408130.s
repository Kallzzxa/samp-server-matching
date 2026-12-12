; FUN_00408130 @ 0x00408130, 55 bytes
00408130  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00408134  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00408138  8b c2                    MOV EAX,EDX
0040813a  e8 31 ff ff ff           CALL 0x00408070
0040813f  85 c0                    TEST EAX,EAX
00408141  74 1c                    JZ 0x0040815f
00408143  8b 81 f4 00 00 00        MOV EAX,dword ptr [ECX + 0xf4]
00408149  89 02                    MOV dword ptr [EDX],EAX
0040814b  8b 81 ec 00 00 00        MOV EAX,dword ptr [ECX + 0xec]
00408151  48                       DEC EAX
00408152  89 91 f4 00 00 00        MOV dword ptr [ECX + 0xf4],EDX
00408158  89 81 ec 00 00 00        MOV dword ptr [ECX + 0xec],EAX
0040815e  c3                       RET
0040815f  52                       PUSH EDX
00408160  e8 6b ff ff ff           CALL 0x004080d0
00408165  59                       POP ECX
00408166  c3                       RET
