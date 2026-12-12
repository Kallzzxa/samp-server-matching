; FUN_00432f74 @ 0x00432f74, 46 bytes
00432f74  8b 0d f4 29 44 00        mov ecx, dword ptr [0x4429f4]
00432f7a  8b c2                    mov eax, edx
00432f7c  57                       push edi
00432f7d  39 70 04                 cmp dword ptr [eax + 4], esi
00432f80  74 0d                    je 0x432f8f
00432f82  8d 3c 49                 lea edi, [ecx + ecx*2]
00432f85  83 c0 0c                 add eax, 0xc
00432f88  8d 3c ba                 lea edi, [edx + edi*4]
00432f8b  3b c7                    cmp eax, edi
00432f8d  72 ee                    jb 0x432f7d
00432f8f  8d 0c 49                 lea ecx, [ecx + ecx*2]
00432f92  8d 0c 8a                 lea ecx, [edx + ecx*4]
00432f95  3b c1                    cmp eax, ecx
00432f97  5f                       pop edi
00432f98  73 05                    jae 0x432f9f
00432f9a  39 70 04                 cmp dword ptr [eax + 4], esi
00432f9d  74 02                    je 0x432fa1
00432f9f  33 c0                    xor eax, eax
00432fa1  c3                       ret
