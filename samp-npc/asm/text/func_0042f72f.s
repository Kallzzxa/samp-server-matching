; FUN_0042f72f @ 0x0042f72f, 93 bytes
0042f72f  6a 10                    push 0x10
0042f731  68 c8 ae 43 00           push 0x43aec8
0042f736  e8 a1 8e ff ff           call 0x4285dc
0042f73b  a1 b4 70 47 00           mov eax, dword ptr [0x4770b4]
0042f740  85 c0                    test eax, eax
0042f742  75 37                    jne 0x42f77b
0042f744  83 3d c8 6c 47 00 01     cmp dword ptr [0x476cc8], 1
0042f74b  74 24                    je 0x42f771
0042f74d  68 94 6d 43 00           push 0x436d94
0042f752  ff 15 e4 50 43 00        call dword ptr [0x4350e4]
0042f758  85 c0                    test eax, eax
0042f75a  74 15                    je 0x42f771
0042f75c  68 9c ae 43 00           push 0x43ae9c
0042f761  50                       push eax
0042f762  ff 15 28 50 43 00        call dword ptr [0x435028]
0042f768  a3 b4 70 47 00           mov dword ptr [0x4770b4], eax
0042f76d  85 c0                    test eax, eax
0042f76f  75 0a                    jne 0x42f77b
0042f771  b8 1f f7 42 00           mov eax, 0x42f71f
0042f776  a3 b4 70 47 00           mov dword ptr [0x4770b4], eax
0042f77b  83 65 fc 00              and dword ptr [ebp - 4], 0
0042f77f  ff 75 0c                 push dword ptr [ebp + 0xc]
0042f782  ff 75 08                 push dword ptr [ebp + 8]
0042f785  ff d0                    call eax
0042f787  89 45 e0                 mov dword ptr [ebp - 0x20], eax
0042f78a  eb 24                    jmp 0x42f7b0
