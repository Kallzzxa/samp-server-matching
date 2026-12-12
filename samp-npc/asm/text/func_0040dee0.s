; FUN_0040dee0 @ 0x0040dee0, 37 bytes
0040dee0  56                       push esi
0040dee1  8b f1                    mov esi, ecx
0040dee3  68 80 00 00 00           push 0x80
0040dee8  c7 46 0c 10 00 00 00     mov dword ptr [esi + 0xc], 0x10
0040deef  e8 33 69 01 00           call 0x424827
0040def4  89 06                    mov dword ptr [esi], eax
0040def6  33 c0                    xor eax, eax
0040def8  89 46 04                 mov dword ptr [esi + 4], eax
0040defb  89 46 08                 mov dword ptr [esi + 8], eax
0040defe  83 c4 04                 add esp, 4
0040df01  8b c6                    mov eax, esi
0040df03  5e                       pop esi
0040df04  c3                       ret
