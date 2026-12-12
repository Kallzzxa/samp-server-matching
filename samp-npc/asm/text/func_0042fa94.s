; FUN_0042fa94 @ 0x0042fa94, 246 bytes
0042fa94  6a 38                    push 0x38
0042fa96  68 e0 b3 43 00           push 0x43b3e0
0042fa9b  e8 3c 8b ff ff           call 0x4285dc
0042faa0  33 db                    xor ebx, ebx
0042faa2  39 1d 04 71 47 00        cmp dword ptr [0x477104], ebx
0042faa8  75 38                    jne 0x42fae2
0042faaa  53                       push ebx
0042faab  53                       push ebx
0042faac  33 f6                    xor esi, esi
0042faae  46                       inc esi
0042faaf  56                       push esi
0042fab0  68 dc b3 43 00           push 0x43b3dc
0042fab5  68 00 01 00 00           push 0x100
0042faba  53                       push ebx
0042fabb  ff 15 b0 50 43 00        call dword ptr [0x4350b0]
0042fac1  85 c0                    test eax, eax
0042fac3  74 08                    je 0x42facd
0042fac5  89 35 04 71 47 00        mov dword ptr [0x477104], esi
0042facb  eb 15                    jmp 0x42fae2
0042facd  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042fad3  83 f8 78                 cmp eax, 0x78
0042fad6  75 0a                    jne 0x42fae2
0042fad8  c7 05 04 71 47 00 02 00 00 00 mov dword ptr [0x477104], 2
0042fae2  39 5d 14                 cmp dword ptr [ebp + 0x14], ebx
0042fae5  7e 1b                    jle 0x42fb02
0042fae7  8b 4d 14                 mov ecx, dword ptr [ebp + 0x14]
0042faea  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042faed  49                       dec ecx
0042faee  38 18                    cmp byte ptr [eax], bl
0042faf0  74 08                    je 0x42fafa
0042faf2  40                       inc eax
0042faf3  3b cb                    cmp ecx, ebx
0042faf5  75 f6                    jne 0x42faed
0042faf7  83 c9 ff                 or ecx, 0xffffffff
0042fafa  83 c8 ff                 or eax, 0xffffffff
0042fafd  2b c1                    sub eax, ecx
0042faff  01 45 14                 add dword ptr [ebp + 0x14], eax
0042fb02  a1 04 71 47 00           mov eax, dword ptr [0x477104]
0042fb07  83 f8 02                 cmp eax, 2
0042fb0a  0f 84 dc 01 00 00        je 0x42fcec
0042fb10  3b c3                    cmp eax, ebx
0042fb12  0f 84 d4 01 00 00        je 0x42fcec
0042fb18  83 f8 01                 cmp eax, 1
0042fb1b  0f 85 fe 01 00 00        jne 0x42fd1f
0042fb21  33 ff                    xor edi, edi
0042fb23  89 7d d4                 mov dword ptr [ebp - 0x2c], edi
0042fb26  89 5d c8                 mov dword ptr [ebp - 0x38], ebx
0042fb29  89 5d cc                 mov dword ptr [ebp - 0x34], ebx
0042fb2c  39 5d 20                 cmp dword ptr [ebp + 0x20], ebx
0042fb2f  75 08                    jne 0x42fb39
0042fb31  a1 50 71 47 00           mov eax, dword ptr [0x477150]
0042fb36  89 45 20                 mov dword ptr [ebp + 0x20], eax
0042fb39  53                       push ebx
0042fb3a  53                       push ebx
0042fb3b  ff 75 14                 push dword ptr [ebp + 0x14]
0042fb3e  ff 75 10                 push dword ptr [ebp + 0x10]
0042fb41  33 c0                    xor eax, eax
0042fb43  39 5d 24                 cmp dword ptr [ebp + 0x24], ebx
0042fb46  0f 95 c0                 setne al
0042fb49  8d 04 c5 01 00 00 00     lea eax, [eax*8 + 1]
0042fb50  50                       push eax
0042fb51  ff 75 20                 push dword ptr [ebp + 0x20]
0042fb54  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
0042fb5a  8b f0                    mov esi, eax
0042fb5c  89 75 d0                 mov dword ptr [ebp - 0x30], esi
0042fb5f  3b f3                    cmp esi, ebx
0042fb61  0f 84 b8 01 00 00        je 0x42fd1f
0042fb67  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
0042fb6e  8d 04 36                 lea eax, [esi + esi]
0042fb71  83 c0 03                 add eax, 3
0042fb74  83 e0 fc                 and eax, 0xfffffffc
0042fb77  e8 f4 5d ff ff           call 0x425970
0042fb7c  89 65 e8                 mov dword ptr [ebp - 0x18], esp
0042fb7f  8b c4                    mov eax, esp
0042fb81  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042fb84  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042fb88  eb 1b                    jmp 0x42fba5
