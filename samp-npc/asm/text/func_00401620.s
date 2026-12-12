; FUN_00401620 @ 0x00401620, 30 bytes
00401620  56                       push esi
00401621  6a 01                    push 1
00401623  8b f1                    mov esi, ecx
00401625  e8 c6 fd ff ff           call 0x4013f0
0040162a  8b 06                    mov eax, dword ptr [esi]
0040162c  a8 07                    test al, 7
0040162e  75 0a                    jne 0x40163a
00401630  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00401633  c1 f8 03                 sar eax, 3
00401636  c6 04 08 00              mov byte ptr [eax + ecx], 0
0040163a  ff 06                    inc dword ptr [esi]
0040163c  5e                       pop esi
0040163d  c3                       ret
