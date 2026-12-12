; FUN_0041a300 @ 0x0041a300, 44 bytes
0041a300  56                       push esi
0041a301  8b f1                    mov esi, ecx
0041a303  e8 48 76 fe ff           call 0x401950
0041a308  a1 50 1d 44 00           mov eax, dword ptr [0x441d50]
0041a30d  35 cf a3 94 5e           xor eax, 0x5e94a3cf
0041a312  89 86 5e 02 00 00        mov dword ptr [esi + 0x25e], eax
0041a318  c1 e0 05                 shl eax, 5
0041a31b  89 86 5a 02 00 00        mov dword ptr [esi + 0x25a], eax
0041a321  c6 86 49 02 00 00 00     mov byte ptr [esi + 0x249], 0
0041a328  8b c6                    mov eax, esi
0041a32a  5e                       pop esi
0041a32b  c3                       ret
