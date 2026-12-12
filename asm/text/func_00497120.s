; FUN_00497120 @ 0x00497120, 66 bytes
00497120  53                       PUSH EBX
00497121  56                       PUSH ESI
00497122  8b b1 09 01 00 00        MOV ESI,dword ptr [ECX + 0x109]
00497128  33 c0                    XOR EAX,EAX
0049712a  85 f6                    TEST ESI,ESI
0049712c  57                       PUSH EDI
0049712d  74 21                    JZ 0x00497150
0049712f  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00497133  8b fe                    MOV EDI,ESI
00497135  3b c7                    CMP EAX,EDI
00497137  72 04                    JC 0x0049713d
00497139  33 d2                    XOR EDX,EDX
0049713b  eb 09                    JMP 0x00497146
0049713d  8b 91 05 01 00 00        MOV EDX,dword ptr [ECX + 0x105]
00497143  8b 14 82                 MOV EDX,dword ptr [EDX + EAX*0x4]
00497146  39 5a 09                 CMP dword ptr [EDX + 0x9],EBX
00497149  74 0e                    JZ 0x00497159
0049714b  40                       INC EAX
0049714c  3b c6                    CMP EAX,ESI
0049714e  75 e5                    JNZ 0x00497135
00497150  5f                       POP EDI
00497151  5e                       POP ESI
00497152  83 c8 ff                 OR EAX,0xffffffff
00497155  5b                       POP EBX
00497156  c2 04 00                 RET 0x4
00497159  8b 42 05                 MOV EAX,dword ptr [EDX + 0x5]
0049715c  5f                       POP EDI
0049715d  5e                       POP ESI
0049715e  5b                       POP EBX
0049715f  c2 04 00                 RET 0x4
