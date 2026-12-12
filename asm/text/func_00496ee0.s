; FUN_00496ee0 @ 0x00496ee0, 59 bytes
00496ee0  53                       PUSH EBX
00496ee1  56                       PUSH ESI
00496ee2  8b b1 09 01 00 00        MOV ESI,dword ptr [ECX + 0x109]
00496ee8  33 d2                    XOR EDX,EDX
00496eea  85 f6                    TEST ESI,ESI
00496eec  57                       PUSH EDI
00496eed  74 24                    JZ 0x00496f13
00496eef  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00496ef3  8b fe                    MOV EDI,ESI
00496ef5  3b d7                    CMP EDX,EDI
00496ef7  72 04                    JC 0x00496efd
00496ef9  33 c0                    XOR EAX,EAX
00496efb  eb 09                    JMP 0x00496f06
00496efd  8b 81 05 01 00 00        MOV EAX,dword ptr [ECX + 0x105]
00496f03  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
00496f06  3b 98 17 02 00 00        CMP EBX,dword ptr [EAX + 0x217]
00496f0c  74 07                    JZ 0x00496f15
00496f0e  42                       INC EDX
00496f0f  3b d6                    CMP EDX,ESI
00496f11  75 e2                    JNZ 0x00496ef5
00496f13  33 c0                    XOR EAX,EAX
00496f15  5f                       POP EDI
00496f16  5e                       POP ESI
00496f17  5b                       POP EBX
00496f18  c2 04 00                 RET 0x4
