; FUN_0042458d @ 0x0042458d, 83 bytes
0042458d  6a 0c                    push 0xc
0042458f  68 80 68 43 00           push 0x436880
00424594  e8 43 40 00 00           call 0x4285dc
00424599  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042459c  85 f6                    test esi, esi
0042459e  74 58                    je 0x4245f8
004245a0  83 3d 40 75 47 00 03     cmp dword ptr [0x477540], 3
004245a7  75 40                    jne 0x4245e9
004245a9  6a 04                    push 4
004245ab  e8 6a 34 00 00           call 0x427a1a
004245b0  59                       pop ecx
004245b1  83 65 fc 00              and dword ptr [ebp - 4], 0
004245b5  56                       push esi
004245b6  e8 43 35 00 00           call 0x427afe
004245bb  59                       pop ecx
004245bc  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
004245bf  85 c0                    test eax, eax
004245c1  74 09                    je 0x4245cc
004245c3  56                       push esi
004245c4  50                       push eax
004245c5  e8 5f 35 00 00           call 0x427b29
004245ca  59                       pop ecx
004245cb  59                       pop ecx
004245cc  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004245d0  e8 0b 00 00 00           call 0x4245e0
004245d5  83 7d e4 00              cmp dword ptr [ebp - 0x1c], 0
004245d9  75 1d                    jne 0x4245f8
004245db  ff 75 08                 push dword ptr [ebp + 8]
004245de  eb 0a                    jmp 0x4245ea
