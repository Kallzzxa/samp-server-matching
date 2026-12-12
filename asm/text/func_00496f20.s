; FUN_00496f20 @ 0x00496f20, 59 bytes
00496f20  53                       PUSH EBX
00496f21  56                       PUSH ESI
00496f22  8b b1 09 01 00 00        MOV ESI,dword ptr [ECX + 0x109]
00496f28  33 d2                    XOR EDX,EDX
00496f2a  85 f6                    TEST ESI,ESI
00496f2c  57                       PUSH EDI
00496f2d  74 24                    JZ 0x00496f53
00496f2f  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00496f33  8b fe                    MOV EDI,ESI
00496f35  3b d7                    CMP EDX,EDI
00496f37  72 04                    JC 0x00496f3d
00496f39  33 c0                    XOR EAX,EAX
00496f3b  eb 09                    JMP 0x00496f46
00496f3d  8b 81 05 01 00 00        MOV EAX,dword ptr [ECX + 0x105]
00496f43  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
00496f46  3b 98 1b 02 00 00        CMP EBX,dword ptr [EAX + 0x21b]
00496f4c  74 07                    JZ 0x00496f55
00496f4e  42                       INC EDX
00496f4f  3b d6                    CMP EDX,ESI
00496f51  75 e2                    JNZ 0x00496f35
00496f53  33 c0                    XOR EAX,EAX
00496f55  5f                       POP EDI
00496f56  5e                       POP ESI
00496f57  5b                       POP EBX
00496f58  c2 04 00                 RET 0x4
