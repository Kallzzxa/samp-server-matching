; FUN_0040641c @ 0x0040641c, 227 bytes
0040641c  55                       push ebp
0040641d  8b ec                    mov ebp, esp
0040641f  83 ec 4c                 sub esp, 0x4c
00406422  53                       push ebx
00406423  56                       push esi
00406424  57                       push edi
00406425  6a 04                    push 4
00406427  58                       pop eax
00406428  e8 53 bb ff ff           call 0x401f80
0040642d  8b f4                    mov esi, esp
0040642f  6a 1c                    push 0x1c
00406431  8d 45 d8                 lea eax, [ebp - 0x28]
00406434  50                       push eax
00406435  56                       push esi
00406436  ff 15 c4 70 40 00        call dword ptr [0x4070c4]
0040643c  85 c0                    test eax, eax
0040643e  74 77                    je 0x4064b7
00406440  8b 5d dc                 mov ebx, dword ptr [ebp - 0x24]
00406443  8d 45 b4                 lea eax, [ebp - 0x4c]
00406446  50                       push eax
00406447  ff 15 0c 70 40 00        call dword ptr [0x40700c]
0040644d  8b 4d b8                 mov ecx, dword ptr [ebp - 0x48]
00406450  a1 f8 96 40 00           mov eax, dword ptr [0x4096f8]
00406455  8d 79 ff                 lea edi, [ecx - 1]
00406458  f7 d7                    not edi
0040645a  23 fe                    and edi, esi
0040645c  2b f9                    sub edi, ecx
0040645e  8b f0                    mov esi, eax
00406460  4e                       dec esi
00406461  f7 de                    neg esi
00406463  1b f6                    sbb esi, esi
00406465  83 e6 f1                 and esi, 0xfffffff1
00406468  83 c6 11                 add esi, 0x11
0040646b  0f af f1                 imul esi, ecx
0040646e  03 f3                    add esi, ebx
00406470  3b fe                    cmp edi, esi
00406472  89 4d f8                 mov dword ptr [ebp - 8], ecx
00406475  72 40                    jb 0x4064b7
00406477  83 f8 01                 cmp eax, 1
0040647a  74 5c                    je 0x4064d8
0040647c  89 5d fc                 mov dword ptr [ebp - 4], ebx
0040647f  bb 00 10 00 00           mov ebx, 0x1000
00406484  6a 1c                    push 0x1c
00406486  8d 45 d8                 lea eax, [ebp - 0x28]
00406489  50                       push eax
0040648a  ff 75 fc                 push dword ptr [ebp - 4]
0040648d  ff 15 c4 70 40 00        call dword ptr [0x4070c4]
00406493  85 c0                    test eax, eax
00406495  74 20                    je 0x4064b7
00406497  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0040649a  01 45 fc                 add dword ptr [ebp - 4], eax
0040649d  85 5d e8                 test dword ptr [ebp - 0x18], ebx
004064a0  74 e2                    je 0x406484
004064a2  f6 45 ed 01              test byte ptr [ebp - 0x13], 1
004064a6  8b 45 d8                 mov eax, dword ptr [ebp - 0x28]
004064a9  89 45 fc                 mov dword ptr [ebp - 4], eax
004064ac  74 05                    je 0x4064b3
004064ae  33 c0                    xor eax, eax
004064b0  40                       inc eax
004064b1  eb 44                    jmp 0x4064f7
004064b3  3b f8                    cmp edi, eax
004064b5  73 04                    jae 0x4064bb
004064b7  33 c0                    xor eax, eax
004064b9  eb 3c                    jmp 0x4064f7
004064bb  3b c6                    cmp eax, esi
004064bd  73 03                    jae 0x4064c2
004064bf  89 75 fc                 mov dword ptr [ebp - 4], esi
004064c2  6a 04                    push 4
004064c4  53                       push ebx
004064c5  ff 75 f8                 push dword ptr [ebp - 8]
004064c8  ff 75 fc                 push dword ptr [ebp - 4]
004064cb  ff 15 8c 70 40 00        call dword ptr [0x40708c]
004064d1  a1 f8 96 40 00           mov eax, dword ptr [0x4096f8]
004064d6  eb 03                    jmp 0x4064db
004064d8  89 7d fc                 mov dword ptr [ebp - 4], edi
004064db  48                       dec eax
004064dc  f7 d8                    neg eax
004064de  1b c0                    sbb eax, eax
004064e0  25 03 01 00 00           and eax, 0x103
004064e5  8d 4d f4                 lea ecx, [ebp - 0xc]
004064e8  51                       push ecx
004064e9  40                       inc eax
004064ea  50                       push eax
004064eb  ff 75 f8                 push dword ptr [ebp - 8]
004064ee  ff 75 fc                 push dword ptr [ebp - 4]
004064f1  ff 15 10 70 40 00        call dword ptr [0x407010]
004064f7  8d 65 a8                 lea esp, [ebp - 0x58]
004064fa  5f                       pop edi
004064fb  5e                       pop esi
004064fc  5b                       pop ebx
004064fd  c9                       leave
004064fe  c3                       ret
