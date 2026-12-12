; FUN_004338d3 @ 0x004338d3, 144 bytes
004338d3  55                       push ebp
004338d4  8b ec                    mov ebp, esp
004338d6  51                       push ecx
004338d7  51                       push ecx
004338d8  53                       push ebx
004338d9  56                       push esi
004338da  33 f6                    xor esi, esi
004338dc  57                       push edi
004338dd  8b 3d f0 6c 47 00        mov edi, dword ptr [0x476cf0]
004338e3  89 75 fc                 mov dword ptr [ebp - 4], esi
004338e6  8b 07                    mov eax, dword ptr [edi]
004338e8  3b c6                    cmp eax, esi
004338ea  74 62                    je 0x43394e
004338ec  8b 1d 5c 51 43 00        mov ebx, dword ptr [0x43515c]
004338f2  56                       push esi
004338f3  56                       push esi
004338f4  56                       push esi
004338f5  56                       push esi
004338f6  6a ff                    push -1
004338f8  50                       push eax
004338f9  56                       push esi
004338fa  56                       push esi
004338fb  ff d3                    call ebx
004338fd  3b c6                    cmp eax, esi
004338ff  89 45 f8                 mov dword ptr [ebp - 8], eax
00433902  74 5a                    je 0x43395e
00433904  50                       push eax
00433905  e8 71 0c ff ff           call 0x42457b
0043390a  3b c6                    cmp eax, esi
0043390c  59                       pop ecx
0043390d  89 45 fc                 mov dword ptr [ebp - 4], eax
00433910  74 4c                    je 0x43395e
00433912  56                       push esi
00433913  56                       push esi
00433914  ff 75 f8                 push dword ptr [ebp - 8]
00433917  50                       push eax
00433918  6a ff                    push -1
0043391a  ff 37                    push dword ptr [edi]
0043391c  56                       push esi
0043391d  56                       push esi
0043391e  ff d3                    call ebx
00433920  85 c0                    test eax, eax
00433922  74 31                    je 0x433955
00433924  8d 45 fc                 lea eax, [ebp - 4]
00433927  56                       push esi
00433928  50                       push eax
00433929  e8 83 04 00 00           call 0x433db1
0043392e  85 c0                    test eax, eax
00433930  59                       pop ecx
00433931  59                       pop ecx
00433932  7d 11                    jge 0x433945
00433934  39 75 fc                 cmp dword ptr [ebp - 4], esi
00433937  74 0c                    je 0x433945
00433939  ff 75 fc                 push dword ptr [ebp - 4]
0043393c  e8 4c 0c ff ff           call 0x42458d
00433941  59                       pop ecx
00433942  89 75 fc                 mov dword ptr [ebp - 4], esi
00433945  83 c7 04                 add edi, 4
00433948  8b 07                    mov eax, dword ptr [edi]
0043394a  3b c6                    cmp eax, esi
0043394c  75 a4                    jne 0x4338f2
0043394e  33 c0                    xor eax, eax
00433950  5f                       pop edi
00433951  5e                       pop esi
00433952  5b                       pop ebx
00433953  c9                       leave
00433954  c3                       ret
00433955  ff 75 fc                 push dword ptr [ebp - 4]
00433958  e8 30 0c ff ff           call 0x42458d
0043395d  59                       pop ecx
0043395e  83 c8 ff                 or eax, 0xffffffff
00433961  eb ed                    jmp 0x433950
