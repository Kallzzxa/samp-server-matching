; FUN_00433819 @ 0x00433819, 108 bytes
00433819  8b 44 24 04              mov eax, dword ptr [esp + 4]
0043381d  8b c8                    mov ecx, eax
0043381f  c1 f9 05                 sar ecx, 5
00433822  83 e0 1f                 and eax, 0x1f
00433825  8d 14 8d 20 74 47 00     lea edx, [ecx*4 + 0x477420]
0043382c  8d 0c c0                 lea ecx, [eax + eax*8]
0043382f  8b 02                    mov eax, dword ptr [edx]
00433831  c1 e1 02                 shl ecx, 2
00433834  0f b6 44 08 04           movzx eax, byte ptr [eax + ecx + 4]
00433839  56                       push esi
0043383a  be 00 80 00 00           mov esi, 0x8000
0043383f  25 80 00 00 00           and eax, 0x80
00433844  39 74 24 0c              cmp dword ptr [esp + 0xc], esi
00433848  75 0b                    jne 0x433855
0043384a  8b 12                    mov edx, dword ptr [edx]
0043384c  8d 4c 0a 04              lea ecx, [edx + ecx + 4]
00433850  80 21 7f                 and byte ptr [ecx], 0x7f
00433853  eb 13                    jmp 0x433868
00433855  81 7c 24 0c 00 40 00 00  cmp dword ptr [esp + 0xc], 0x4000
0043385d  75 16                    jne 0x433875
0043385f  8b 12                    mov edx, dword ptr [edx]
00433861  8d 4c 0a 04              lea ecx, [edx + ecx + 4]
00433865  80 09 80                 or byte ptr [ecx], 0x80
00433868  f7 d8                    neg eax
0043386a  1b c0                    sbb eax, eax
0043386c  25 00 c0 ff ff           and eax, 0xffffc000
00433871  03 c6                    add eax, esi
00433873  5e                       pop esi
00433874  c3                       ret
00433875  e8 62 6c ff ff           call 0x42a4dc
0043387a  c7 00 16 00 00 00        mov dword ptr [eax], 0x16
00433880  83 c8 ff                 or eax, 0xffffffff
00433883  5e                       pop esi
00433884  c3                       ret
