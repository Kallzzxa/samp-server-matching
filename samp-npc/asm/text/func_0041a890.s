; FUN_0041a890 @ 0x0041a890, 22 bytes
0041a890  8b d1                    mov edx, ecx
0041a892  57                       push edi
0041a893  33 c0                    xor eax, eax
0041a895  8d ba d0 84 00 00        lea edi, [edx + 0x84d0]
0041a89b  b9 d0 07 00 00           mov ecx, 0x7d0
0041a8a0  f3 ab                    rep stosd dword ptr es:[edi], eax
0041a8a2  8b c2                    mov eax, edx
0041a8a4  5f                       pop edi
0041a8a5  c3                       ret
