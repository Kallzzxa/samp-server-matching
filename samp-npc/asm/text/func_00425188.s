; FUN_00425188 @ 0x00425188, 74 bytes
00425188  6a 10                    push 0x10
0042518a  68 d0 68 43 00           push 0x4368d0
0042518f  e8 48 34 00 00           call 0x4285dc
00425194  33 c0                    xor eax, eax
00425196  89 45 e0                 mov dword ptr [ebp - 0x20], eax
00425199  89 45 fc                 mov dword ptr [ebp - 4], eax
0042519c  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042519f  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
004251a2  3b 45 10                 cmp eax, dword ptr [ebp + 0x10]
004251a5  7d 13                    jge 0x4251ba
004251a7  8b 75 08                 mov esi, dword ptr [ebp + 8]
004251aa  8b ce                    mov ecx, esi
004251ac  ff 55 14                 call dword ptr [ebp + 0x14]
004251af  03 75 0c                 add esi, dword ptr [ebp + 0xc]
004251b2  89 75 08                 mov dword ptr [ebp + 8], esi
004251b5  ff 45 e4                 inc dword ptr [ebp - 0x1c]
004251b8  eb e5                    jmp 0x42519f
004251ba  c7 45 e0 01 00 00 00     mov dword ptr [ebp - 0x20], 1
004251c1  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004251c5  e8 08 00 00 00           call 0x4251d2
004251ca  e8 48 34 00 00           call 0x428617
004251cf  c2 14 00                 ret 0x14
