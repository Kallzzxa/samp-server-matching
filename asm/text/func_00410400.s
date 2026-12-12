; FUN_00410400 @ 0x00410400, 65 bytes
00410400  8b 4f 34                 MOV ECX,dword ptr [EDI + 0x34]
00410403  33 c0                    XOR EAX,EAX
00410405  85 c9                    TEST ECX,ECX
00410407  89 47 34                 MOV dword ptr [EDI + 0x34],EAX
0041040a  74 34                    JZ 0x00410440
0041040c  55                       PUSH EBP
0041040d  56                       PUSH ESI
0041040e  8b ff                    MOV EDI,EDI
00410410  8b 11                    MOV EDX,dword ptr [ECX]
00410412  3b 54 24 0c              CMP EDX,dword ptr [ESP + 0xc]
00410416  8b 71 10                 MOV ESI,dword ptr [ECX + 0x10]
00410419  75 0e                    JNZ 0x00410429
0041041b  89 4f 34                 MOV dword ptr [EDI + 0x34],ECX
0041041e  8b c1                    MOV EAX,ECX
00410420  c7 41 10 00 00 00 00     MOV dword ptr [ECX + 0x10],0x0
00410427  eb 0f                    JMP 0x00410438
00410429  8b aa 30 01 00 00        MOV EBP,dword ptr [EDX + 0x130]
0041042f  89 69 10                 MOV dword ptr [ECX + 0x10],EBP
00410432  89 8a 30 01 00 00        MOV dword ptr [EDX + 0x130],ECX
00410438  85 f6                    TEST ESI,ESI
0041043a  8b ce                    MOV ECX,ESI
0041043c  75 d2                    JNZ 0x00410410
0041043e  5e                       POP ESI
0041043f  5d                       POP EBP
00410440  c3                       RET
