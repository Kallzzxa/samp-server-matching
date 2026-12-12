; FUN_00404d4e @ 0x00404d4e, 217 bytes
00404d4e  6a 1c                    push 0x1c
00404d50  68 e8 7c 40 00           push 0x407ce8
00404d55  e8 76 ed ff ff           call 0x403ad0
00404d5a  33 f6                    xor esi, esi
00404d5c  39 35 60 98 40 00        cmp dword ptr [0x409860], esi
00404d62  75 35                    jne 0x404d99
00404d64  8d 45 e4                 lea eax, [ebp - 0x1c]
00404d67  50                       push eax
00404d68  33 ff                    xor edi, edi
00404d6a  47                       inc edi
00404d6b  57                       push edi
00404d6c  68 e4 7c 40 00           push 0x407ce4
00404d71  57                       push edi
00404d72  ff 15 a0 70 40 00        call dword ptr [0x4070a0]
00404d78  85 c0                    test eax, eax
00404d7a  74 08                    je 0x404d84
00404d7c  89 3d 60 98 40 00        mov dword ptr [0x409860], edi
00404d82  eb 15                    jmp 0x404d99
00404d84  ff 15 40 70 40 00        call dword ptr [0x407040]
00404d8a  83 f8 78                 cmp eax, 0x78
00404d8d  75 0a                    jne 0x404d99
00404d8f  c7 05 60 98 40 00 02 00 00 00 mov dword ptr [0x409860], 2
00404d99  a1 60 98 40 00           mov eax, dword ptr [0x409860]
00404d9e  83 f8 02                 cmp eax, 2
00404da1  0f 84 ea 00 00 00        je 0x404e91
00404da7  3b c6                    cmp eax, esi
00404da9  0f 84 e2 00 00 00        je 0x404e91
00404daf  83 f8 01                 cmp eax, 1
00404db2  0f 85 ff 00 00 00        jne 0x404eb7
00404db8  89 75 dc                 mov dword ptr [ebp - 0x24], esi
00404dbb  89 75 e0                 mov dword ptr [ebp - 0x20], esi
00404dbe  39 75 18                 cmp dword ptr [ebp + 0x18], esi
00404dc1  75 08                    jne 0x404dcb
00404dc3  a1 e4 98 40 00           mov eax, dword ptr [0x4098e4]
00404dc8  89 45 18                 mov dword ptr [ebp + 0x18], eax
00404dcb  56                       push esi
00404dcc  56                       push esi
00404dcd  ff 75 10                 push dword ptr [ebp + 0x10]
00404dd0  ff 75 0c                 push dword ptr [ebp + 0xc]
00404dd3  33 c0                    xor eax, eax
00404dd5  39 75 20                 cmp dword ptr [ebp + 0x20], esi
00404dd8  0f 95 c0                 setne al
00404ddb  8d 04 c5 01 00 00 00     lea eax, [eax*8 + 1]
00404de2  50                       push eax
00404de3  ff 75 18                 push dword ptr [ebp + 0x18]
00404de6  ff 15 9c 70 40 00        call dword ptr [0x40709c]
00404dec  8b f8                    mov edi, eax
00404dee  89 7d d8                 mov dword ptr [ebp - 0x28], edi
00404df1  85 ff                    test edi, edi
00404df3  0f 84 be 00 00 00        je 0x404eb7
00404df9  83 65 fc 00              and dword ptr [ebp - 4], 0
00404dfd  8d 1c 3f                 lea ebx, [edi + edi]
00404e00  8b c3                    mov eax, ebx
00404e02  83 c0 03                 add eax, 3
00404e05  83 e0 fc                 and eax, 0xfffffffc
00404e08  e8 73 d1 ff ff           call 0x401f80
00404e0d  89 65 e8                 mov dword ptr [ebp - 0x18], esp
00404e10  8b f4                    mov esi, esp
00404e12  89 75 d4                 mov dword ptr [ebp - 0x2c], esi
00404e15  53                       push ebx
00404e16  6a 00                    push 0
00404e18  56                       push esi
00404e19  e8 e2 16 00 00           call 0x406500
00404e1e  83 c4 0c                 add esp, 0xc
00404e21  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00404e25  eb 15                    jmp 0x404e3c
