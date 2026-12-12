; FUN_00430228 @ 0x00430228, 217 bytes
00430228  6a 1c                    push 0x1c
0043022a  68 30 b5 43 00           push 0x43b530
0043022f  e8 a8 83 ff ff           call 0x4285dc
00430234  33 f6                    xor esi, esi
00430236  39 35 58 71 47 00        cmp dword ptr [0x477158], esi
0043023c  75 35                    jne 0x430273
0043023e  8d 45 e4                 lea eax, [ebp - 0x1c]
00430241  50                       push eax
00430242  33 ff                    xor edi, edi
00430244  47                       inc edi
00430245  57                       push edi
00430246  68 dc b3 43 00           push 0x43b3dc
0043024b  57                       push edi
0043024c  ff 15 a0 50 43 00        call dword ptr [0x4350a0]
00430252  85 c0                    test eax, eax
00430254  74 08                    je 0x43025e
00430256  89 3d 58 71 47 00        mov dword ptr [0x477158], edi
0043025c  eb 15                    jmp 0x430273
0043025e  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
00430264  83 f8 78                 cmp eax, 0x78
00430267  75 0a                    jne 0x430273
00430269  c7 05 58 71 47 00 02 00 00 00 mov dword ptr [0x477158], 2
00430273  a1 58 71 47 00           mov eax, dword ptr [0x477158]
00430278  83 f8 02                 cmp eax, 2
0043027b  0f 84 ea 00 00 00        je 0x43036b
00430281  3b c6                    cmp eax, esi
00430283  0f 84 e2 00 00 00        je 0x43036b
00430289  83 f8 01                 cmp eax, 1
0043028c  0f 85 ff 00 00 00        jne 0x430391
00430292  89 75 dc                 mov dword ptr [ebp - 0x24], esi
00430295  89 75 e0                 mov dword ptr [ebp - 0x20], esi
00430298  39 75 18                 cmp dword ptr [ebp + 0x18], esi
0043029b  75 08                    jne 0x4302a5
0043029d  a1 50 71 47 00           mov eax, dword ptr [0x477150]
004302a2  89 45 18                 mov dword ptr [ebp + 0x18], eax
004302a5  56                       push esi
004302a6  56                       push esi
004302a7  ff 75 10                 push dword ptr [ebp + 0x10]
004302aa  ff 75 0c                 push dword ptr [ebp + 0xc]
004302ad  33 c0                    xor eax, eax
004302af  39 75 20                 cmp dword ptr [ebp + 0x20], esi
004302b2  0f 95 c0                 setne al
004302b5  8d 04 c5 01 00 00 00     lea eax, [eax*8 + 1]
004302bc  50                       push eax
004302bd  ff 75 18                 push dword ptr [ebp + 0x18]
004302c0  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
004302c6  8b f8                    mov edi, eax
004302c8  89 7d d8                 mov dword ptr [ebp - 0x28], edi
004302cb  85 ff                    test edi, edi
004302cd  0f 84 be 00 00 00        je 0x430391
004302d3  83 65 fc 00              and dword ptr [ebp - 4], 0
004302d7  8d 1c 3f                 lea ebx, [edi + edi]
004302da  8b c3                    mov eax, ebx
004302dc  83 c0 03                 add eax, 3
004302df  83 e0 fc                 and eax, 0xfffffffc
004302e2  e8 89 56 ff ff           call 0x425970
004302e7  89 65 e8                 mov dword ptr [ebp - 0x18], esp
004302ea  8b f4                    mov esi, esp
004302ec  89 75 d4                 mov dword ptr [ebp - 0x2c], esi
004302ef  53                       push ebx
004302f0  6a 00                    push 0
004302f2  56                       push esi
004302f3  e8 98 b9 ff ff           call 0x42bc90
004302f8  83 c4 0c                 add esp, 0xc
004302fb  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004302ff  eb 15                    jmp 0x430316
