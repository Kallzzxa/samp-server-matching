; FUN_0040a110 @ 0x0040a110, 56 bytes
0040a110  57                       PUSH EDI
0040a111  33 c0                    XOR EAX,EAX
0040a113  b9 0c 00 00 00           MOV ECX,0xc
0040a118  8b fa                    MOV EDI,EDX
0040a11a  f3 ab                    STOSD.REP ES:EDI
0040a11c  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040a120  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040a124  89 42 14                 MOV dword ptr [EDX + 0x14],EAX
0040a127  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040a12b  89 4a 18                 MOV dword ptr [EDX + 0x18],ECX
0040a12e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040a132  89 42 1c                 MOV dword ptr [EDX + 0x1c],EAX
0040a135  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040a139  89 4a 20                 MOV dword ptr [EDX + 0x20],ECX
0040a13c  89 42 24                 MOV dword ptr [EDX + 0x24],EAX
0040a13f  c7 42 10 64 00 00 00     MOV dword ptr [EDX + 0x10],0x64
0040a146  5f                       POP EDI
0040a147  c3                       RET
