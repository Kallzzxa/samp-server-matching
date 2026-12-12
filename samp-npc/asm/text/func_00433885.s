; FUN_00433885 @ 0x00433885, 78 bytes
00433885  55                       push ebp
00433886  8b ec                    mov ebp, esp
00433888  e8 86 5e ff ff           call 0x429713
0043388d  8b 40 60                 mov eax, dword ptr [eax + 0x60]
00433890  3b 05 cc 71 47 00        cmp eax, dword ptr [0x4771cc]
00433896  74 05                    je 0x43389d
00433898  e8 70 cd ff ff           call 0x43060d
0043389d  83 7d 10 00              cmp dword ptr [ebp + 0x10], 0
004338a1  75 04                    jne 0x4338a7
004338a3  33 c0                    xor eax, eax
004338a5  5d                       pop ebp
004338a6  c3                       ret
004338a7  ff 70 04                 push dword ptr [eax + 4]
004338aa  ff 75 10                 push dword ptr [ebp + 0x10]
004338ad  ff 75 0c                 push dword ptr [ebp + 0xc]
004338b0  ff 75 10                 push dword ptr [ebp + 0x10]
004338b3  ff 75 08                 push dword ptr [ebp + 8]
004338b6  6a 01                    push 1
004338b8  ff 70 0c                 push dword ptr [eax + 0xc]
004338bb  e8 bf 00 00 00           call 0x43397f
004338c0  83 c4 1c                 add esp, 0x1c
004338c3  85 c0                    test eax, eax
004338c5  75 07                    jne 0x4338ce
004338c7  b8 ff ff ff 7f           mov eax, 0x7fffffff
004338cc  5d                       pop ebp
004338cd  c3                       ret
004338ce  83 c0 fe                 add eax, -2
004338d1  5d                       pop ebp
004338d2  c3                       ret
