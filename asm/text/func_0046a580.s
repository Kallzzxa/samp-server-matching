; FUN_0046a580 @ 0x0046a580, 77 bytes
0046a580  56                       PUSH ESI
0046a581  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0046a584  85 f6                    TEST ESI,ESI
0046a586  75 04                    JNZ 0x0046a58c
0046a588  33 d2                    XOR EDX,EDX
0046a58a  eb 08                    JMP 0x0046a594
0046a58c  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0046a58f  2b d6                    SUB EDX,ESI
0046a591  c1 fa 02                 SAR EDX,0x2
0046a594  85 f6                    TEST ESI,ESI
0046a596  74 21                    JZ 0x0046a5b9
0046a598  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0046a59b  2b c6                    SUB EAX,ESI
0046a59d  c1 f8 02                 SAR EAX,0x2
0046a5a0  3b d0                    CMP EDX,EAX
0046a5a2  73 15                    JNC 0x0046a5b9
0046a5a4  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0046a5a7  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0046a5ab  8b 12                    MOV EDX,dword ptr [EDX]
0046a5ad  89 10                    MOV dword ptr [EAX],EDX
0046a5af  83 c0 04                 ADD EAX,0x4
0046a5b2  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0046a5b5  5e                       POP ESI
0046a5b6  c2 04 00                 RET 0x4
0046a5b9  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0046a5bd  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0046a5c0  52                       PUSH EDX
0046a5c1  6a 01                    PUSH 0x1
0046a5c3  50                       PUSH EAX
0046a5c4  e8 f7 fb ff ff           CALL 0x0046a1c0
0046a5c9  5e                       POP ESI
0046a5ca  c2 04 00                 RET 0x4
