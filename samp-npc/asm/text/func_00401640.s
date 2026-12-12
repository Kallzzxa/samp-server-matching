; FUN_00401640 @ 0x00401640, 51 bytes
00401640  56                       push esi
00401641  6a 01                    push 1
00401643  8b f1                    mov esi, ecx
00401645  e8 a6 fd ff ff           call 0x4013f0
0040164a  8b 06                    mov eax, dword ptr [esi]
0040164c  8b c8                    mov ecx, eax
0040164e  c1 f8 03                 sar eax, 3
00401651  83 e1 07                 and ecx, 7
00401654  75 0b                    jne 0x401661
00401656  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00401659  c6 04 08 80              mov byte ptr [eax + ecx], 0x80
0040165d  ff 06                    inc dword ptr [esi]
0040165f  5e                       pop esi
00401660  c3                       ret
00401661  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
00401664  03 c2                    add eax, edx
00401666  ba 80 00 00 00           mov edx, 0x80
0040166b  d3 fa                    sar edx, cl
0040166d  08 10                    or byte ptr [eax], dl
0040166f  ff 06                    inc dword ptr [esi]
00401671  5e                       pop esi
00401672  c3                       ret
