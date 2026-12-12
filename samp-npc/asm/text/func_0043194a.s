; FUN_0043194a @ 0x0043194a, 54 bytes
0043194a  83 7d bc 00              cmp dword ptr [ebp - 0x44], 0
0043194e  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00431951  89 38                    mov dword ptr [eax], edi
00431953  0f 84 50 01 00 00        je 0x431aa9
00431959  6a 18                    push 0x18
0043195b  58                       pop eax
0043195c  39 45 c8                 cmp dword ptr [ebp - 0x38], eax
0043195f  76 10                    jbe 0x431971
00431961  80 7d e7 05              cmp byte ptr [ebp - 0x19], 5
00431965  7c 03                    jl 0x43196a
00431967  fe 45 e7                 inc byte ptr [ebp - 0x19]
0043196a  4e                       dec esi
0043196b  ff 45 c4                 inc dword ptr [ebp - 0x3c]
0043196e  89 45 c8                 mov dword ptr [ebp - 0x38], eax
00431971  83 7d c8 00              cmp dword ptr [ebp - 0x38], 0
00431975  0f 86 55 01 00 00        jbe 0x431ad0
0043197b  e9 c5 00 00 00           jmp 0x431a45
