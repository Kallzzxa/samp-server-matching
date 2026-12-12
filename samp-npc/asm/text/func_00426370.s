; FUN_00426370 @ 0x00426370, 127 bytes
00426370  6a 0c                    push 0xc
00426372  68 a8 69 43 00           push 0x4369a8
00426377  e8 60 22 00 00           call 0x4285dc
0042637c  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042637f  89 75 e4                 mov dword ptr [ebp - 0x1c], esi
00426382  8b 7e 10                 mov edi, dword ptr [esi + 0x10]
00426385  56                       push esi
00426386  e8 d2 05 00 00           call 0x42695d
0042638b  59                       pop ecx
0042638c  33 db                    xor ebx, ebx
0042638e  89 5d fc                 mov dword ptr [ebp - 4], ebx
00426391  56                       push esi
00426392  e8 50 03 00 00           call 0x4266e7
00426397  59                       pop ecx
00426398  83 66 0c cf              and dword ptr [esi + 0xc], 0xffffffcf
0042639c  83 ff ff                 cmp edi, -1
0042639f  74 19                    je 0x4263ba
004263a1  8b cf                    mov ecx, edi
004263a3  c1 f9 05                 sar ecx, 5
004263a6  8b c7                    mov eax, edi
004263a8  83 e0 1f                 and eax, 0x1f
004263ab  8d 04 c0                 lea eax, [eax + eax*8]
004263ae  8b 0c 8d 20 74 47 00     mov ecx, dword ptr [ecx*4 + 0x477420]
004263b5  8d 04 81                 lea eax, [ecx + eax*4]
004263b8  eb 05                    jmp 0x4263bf
004263ba  b8 30 29 44 00           mov eax, 0x442930
004263bf  8a 48 04                 mov cl, byte ptr [eax + 4]
004263c2  80 e1 fd                 and cl, 0xfd
004263c5  88 48 04                 mov byte ptr [eax + 4], cl
004263c8  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
004263cb  84 c0                    test al, al
004263cd  79 06                    jns 0x4263d5
004263cf  83 e0 fc                 and eax, 0xfffffffc
004263d2  89 46 0c                 mov dword ptr [esi + 0xc], eax
004263d5  53                       push ebx
004263d6  53                       push ebx
004263d7  57                       push edi
004263d8  e8 e6 4c 00 00           call 0x42b0c3
004263dd  83 c4 0c                 add esp, 0xc
004263e0  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004263e4  e8 06 00 00 00           call 0x4263ef
004263e9  e8 29 22 00 00           call 0x428617
004263ee  c3                       ret
