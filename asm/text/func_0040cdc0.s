; FUN_0040cdc0 @ 0x0040cdc0, 42 bytes
0040cdc0  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040cdc3  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040cdc6  85 c0                    TEST EAX,EAX
0040cdc8  74 1f                    JZ 0x0040cde9
0040cdca  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0040cdce  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0040cdd2  57                       PUSH EDI
0040cdd3  8b 78 14                 MOV EDI,dword ptr [EAX + 0x14]
0040cdd6  3b 7e 14                 CMP EDI,dword ptr [ESI + 0x14]
0040cdd9  75 06                    JNZ 0x0040cde1
0040cddb  89 50 18                 MOV dword ptr [EAX + 0x18],EDX
0040cdde  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
0040cde1  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040cde4  85 c0                    TEST EAX,EAX
0040cde6  75 eb                    JNZ 0x0040cdd3
0040cde8  5f                       POP EDI
0040cde9  c3                       RET
