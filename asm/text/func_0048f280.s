; FUN_0048f280 @ 0x0048f280, 33 bytes
0048f280  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048f284  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0048f288  89 81 bc 00 00 00        MOV dword ptr [ECX + 0xbc],EAX
0048f28e  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0048f292  89 91 c0 00 00 00        MOV dword ptr [ECX + 0xc0],EDX
0048f298  89 81 c4 00 00 00        MOV dword ptr [ECX + 0xc4],EAX
0048f29e  c2 0c 00                 RET 0xc
